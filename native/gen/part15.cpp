#include "game.hpp"
// put5 7961
Value f37(Value got_6395, Value c2_6368, bool big3_6381, double w_6375, Value line8_6378) { Globals& G = *now_; 
if (!truthy(lengthOf(got_6395, SITE(357)))) {
return undefined;
}
Value l_6429 = ({ const Value t493 = got_6395; ({ const Value t494[] = {Value(0.0)}; invoke(t493, NM(87), SITE(358), t494, uint32_t(1)); }); }); Value cols_6430 = ({ const Value t500 = ({ Arr* t495 = array(1); spread(t495, ({ const Value t496[] = {({ const Value t499 = ({ const Value t497 = l_6429; ({ const Value t498[] = {Value(function(w39, "", 1, {}, 2))}; invoke(t497, NM(41), SITE(359), t498, uint32_t(1)); }); }); invoke(t499, NM(160), SITE(360), nullptr, uint32_t(0)); })}; construct(global(NM(161), SITE(361)), t496, uint32_t(1)); })); Value{t495}; }); invoke(t500, NM(160), SITE(362), nullptr, uint32_t(0)); });
(void)({ const Value t501[] = {Value(function(w40, "", 0, {Value(big3_6381), l_6429, Value(w_6375), line8_6378, c2_6368, cols_6430}, 2))}; call(G.plain_236, undefined, t501, uint32_t(1)); });
return undefined;
}
// caps 7963
Value f38(Value l2_6431, double more7_6432, double least_6433, Value c2_6368) { Globals& G = *now_; 
(void)({ const Value t502 = c2_6368; invoke(t502, NM(148), SITE(363), nullptr, uint32_t(0)); });
for (Walk t503(l2_6431); t503.next();) { const Value t504 = listOf(t503.now()); Value p_6434 = element(t504, 0.0); Value T4_6435 = element(t504, 1.0);
{
double r_6436 = (num(({ const Value t505[] = {add(T4_6435, Value(more7_6432)), Value(least_6433)}; call(G.max_241, undefined, t505, uint32_t(2)); })) / 2.0);
{ double i_6437 = 0.0;
for (; ({ double t508 = i_6437; less(Value(t508), ({ const Value t507[] = {Value(1.0), Value((num(lengthOf(p_6434, SITE(364))) - 1.0))}; call(G.max_241, undefined, t507, uint32_t(2)); }), 0); }); (i_6437 = (i_6437 + 1.0))) {
{
const Value t509 = listOf(element(p_6434, i_6437)); Value x02_6438 = element(t509, 0.0); Value y02_6439 = element(t509, 1.0); const Value t511 = listOf(({ const Value t510 = element(p_6434, (i_6437 + 1.0)); truthy(t510) ? t510 : element(p_6434, i_6437); })); Value x12_6440 = element(t511, 0.0); Value y12_6441 = element(t511, 1.0); double t2_6442 = ({ double t512 = (num(y12_6441) - num(y02_6439)); std::atan2(t512, (num(x12_6440) - num(x02_6438))); });
(void)({ const Value t513 = c2_6368; ({ const Value t514[] = {add(x12_6440, Value((r_6436 * num(({ const Value t515[] = {Value(t2_6442)}; call(G.sin_238, undefined, t515, uint32_t(1)); }))))), Value((num(y12_6441) - (r_6436 * num(({ const Value t516[] = {Value(t2_6442)}; call(G.cos_239, undefined, t516, uint32_t(1)); })))))}; invoke(t513, NM(149), SITE(365), t514, uint32_t(2)); }); });
(void)({ const Value t517 = c2_6368; ({ const Value t518[] = {x12_6440, y12_6441, Value(r_6436), Value((t2_6442 - (num(G.PI2_243) / 2.0))), Value((t2_6442 + (num(G.PI2_243) / 2.0)))}; invoke(t517, NM(162), SITE(366), t518, uint32_t(5)); }); });
(void)({ const Value t519 = c2_6368; ({ const Value t520[] = {x02_6438, y02_6439, Value(r_6436), Value((t2_6442 + (num(G.PI2_243) / 2.0))), Value((t2_6442 + (num(G.PI2_243) * 1.5)))}; invoke(t519, NM(162), SITE(367), t520, uint32_t(5)); }); });
(void)({ const Value t521 = c2_6368; invoke(t521, NM(158), SITE(368), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// bone2 7995
Value f44(Value p_6449, Value T4_6450, Value col_6451, Box* few_6394, Value got_6395, Value c2_6368, bool big3_6381, Value line8_6378, double w_6375) { Globals& G = *now_; 
if (truthy(few_6394->v)) {
return ({ ({ const Value t531 = got_6395; ({ const Value t532[] = {listed({p_6449, T4_6450, col_6451, Value(true)})}; invoke(t531, NM(5), SITE(375), t532, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t533 = c2_6368; invoke(t533, NM(148), SITE(376), nullptr, uint32_t(0)); });
(void)({ const Value t534 = p_6449; ({ const Value t535[] = {Value(function(w45, "", 2, {c2_6368}, 2))}; invoke(t534, NM(12), SITE(377), t535, uint32_t(1)); }); });
if (big3_6381) {
{
(void)({ const Value t536 = line8_6378; set(c2_6368, NM(146), t536, SITE(378)); t536; });
(void)({ const Value t537 = add(T4_6450, Value((1.3 * w_6375))); set(c2_6368, NM(147), t537, SITE(379)); t537; });
(void)({ const Value t538 = c2_6368; invoke(t538, NM(150), SITE(380), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t539 = col_6451; set(c2_6368, NM(146), t539, SITE(381)); t539; });
(void)({ const Value t541 = ({ const Value t540[] = {T4_6450, Value((1.1 * w_6375))}; call(G.max_241, undefined, t540, uint32_t(2)); }); set(c2_6368, NM(147), t541, SITE(382)); t541; });
(void)({ const Value t542 = c2_6368; invoke(t542, NM(150), SITE(383), nullptr, uint32_t(0)); });
return undefined;
}
Value w44(const Call& c) { (void)c; Box* few_6394 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_6395 = c.fn->held_()[1]; const Value c2_6368 = c.fn->held_()[2]; const bool big3_6381 = truthy(c.fn->held_()[3]); const Value line8_6378 = c.fn->held_()[4]; const double w_6375 = num(c.fn->held_()[5]); return Value(f44(c[0], c[1], c[2], few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375)); }
// function 8119
Value w56(const Call& c) { (void)c;   const Value kit5_6402 = c.fn->held_()[0]; const Value o_6372 = c.fn->held_()[1]; const Value R3_6407 = c.fn->held_()[2]; const Value L2_6408 = c.fn->held_()[3];   
return f61(kit5_6402, get(o_6372, NM(10), SITE(430)), R3_6407, false, L2_6408);
}
// pad 8613
Value w138(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
(void)({ double t1182 = (num(x_6528) - 0.02); double t1183 = (num(y_6529) - 0.06); f62(Value(t1182), Value(t1183), 0.24, 0.17, ({ const Value t1181[] = {TX(154)}; call(tint4_6520, undefined, t1181, uint32_t(1)); }), undefined, area5_6523); });
(void)({ double t1185 = (num(y_6529) - 0.04); f62(x_6528, Value(t1185), 0.2, 0.13, ({ const Value t1184[] = {TX(155)}; call(tint4_6520, undefined, t1184, uint32_t(1)); }), Value(false), area5_6523); });
return undefined;
}
// function 9495
Value w204(const Call& c) { (void)c;   const Value D9_6951 = c.fn->held_()[0]; const Value ground4_6954 = c.fn->held_()[1]; const Value o_6953 = c.fn->held_()[2]; const Value z_6955 = c.fn->held_()[3]; const double high4_6963 = num(c.fn->held_()[4]); const Value prof_6958 = c.fn->held_()[5]; const double near11_6959 = num(c.fn->held_()[6]); const double reach5_6960 = num(c.fn->held_()[7]); const Value q2_6962 = c.fn->held_()[8]; const double k_6961 = num(c.fn->held_()[9]); const Value S37_6952 = c.fn->held_()[10];  Value e_6968 = c[0]; 
return ({ Value t1907 = get(o_6953, NM(300), SITE(1187)); Value t1908 = get(o_6953, NM(349), SITE(1188)); double t1909 = ((num(e_6968) * num(get(S37_6952, NM(334), SITE(1189)))) * 0.5); f200(D9_6951, ground4_6954, t1907, t1908, z_6955, high4_6963, prof_6958, near11_6959, reach5_6960, q2_6962, k_6961, t1909, ((num(e_6968) * num(get(S37_6952, NM(335), SITE(1190)))) / 2.0)); });
}
// tube 9954
Value w247(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7200 = num(c.fn->held_()[1]); const Value css11_7196 = c.fn->held_()[2]; const Value L2_7198 = c.fn->held_()[3]; const Value c2_7195 = c.fn->held_()[4];  Value a2_7313 = c[0]; Value b_7314 = c[1]; Value w_7315 = c[2]; Value h4_7316 = c[3]; Value q2_7317 = c[4]; Value t2346 = c[5]; if (t2346.undef()) t2346 = w_7315; Value w1_7318 = t2346; 
double e_7319 = ((num(w_7315) - num(w1_7318)) / 2.0);
(void)({ const Value t2347 = P14_7213->v; ({ const Value t2348[] = {f248(0.0, 1.0, a2_7313, w_7315, b_7314, e_7319, w1_7318, h4_7316), q2_7317, Value(false)}; invoke(t2347, NM(129), SITE(1386), t2348, uint32_t(3)); }); });
if (((m3_7200 * num(w_7315)) > 2.0)) {
{
(void)({ const Value t2349 = P14_7213->v; ({ const Value t2350[] = {f248(0.62, 1.0, a2_7313, w_7315, b_7314, e_7319, w1_7318, h4_7316), Value(0.16)}; invoke(t2349, NM(376), SITE(1387), t2350, uint32_t(2)); }); });
(void)({ const Value t2351 = P14_7213->v; ({ const Value t2352[] = {f248(0.84, 1.0, a2_7313, w_7315, b_7314, e_7319, w1_7318, h4_7316), Value(0.16)}; invoke(t2351, NM(376), SITE(1388), t2352, uint32_t(2)); }); });
(void)({ const Value t2353 = P14_7213->v; ({ const Value t2354[] = {f248(0.1, 0.28, a2_7313, w_7315, b_7314, e_7319, w1_7318, h4_7316)}; invoke(t2353, NM(371), SITE(1389), t2354, uint32_t(1)); }); });
(void)({ const Value t2356 = ({ const Value t2355[] = {G.WHITE2_339, Value((0.12 * num(get(L2_7198, NM(389), SITE(1390)))))}; call(css11_7196, undefined, t2355, uint32_t(2)); }); set(c2_7195, NM(49), t2356, SITE(1391)); t2356; });
(void)({ const Value t2357 = c2_7195; invoke(t2357, NM(74), SITE(1392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2358 = P14_7213->v; ({ const Value t2359[] = {listed({listed({listed({a2_7313, b_7314}), listed({add(a2_7313, Value(e_7319)), add(b_7314, h4_7316)}), listed({Value((num(add(a2_7313, w_7315)) - e_7319)), add(b_7314, h4_7316)}), listed({add(a2_7313, w_7315), b_7314})})})}; invoke(t2358, NM(372), SITE(1393), t2359, uint32_t(1)); }); });
return undefined;
}
// shine 9995
Value w254(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7198 = c.fn->held_()[0]; const Value c2_7195 = c.fn->held_()[1]; const Value X_7206 = c.fn->held_()[2]; const Value Y_7207 = c.fn->held_()[3]; const double m3_7200 = num(c.fn->held_()[4]); const Value css11_7196 = c.fn->held_()[5]; const Value x_7202 = c.fn->held_()[6]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7201 = c.fn->held_()[8]; const double y_7203 = num(c.fn->held_()[9]);  Value a2_7357 = c[0]; Value b_7358 = c[1]; Value R3_7359 = c[2]; Value t2409 = c[3]; if (t2409.undef()) t2409 = G.WARM2_340; Value q2_7360 = t2409; Value t2410 = c[4]; if (t2410.undef()) t2410 = Value(0.3); Value al_7361 = t2410; Value t2411 = c[5]; if (t2411.undef()) t2411 = Value(0.4); Value p_7362 = t2411; 
double v_7363 = (num(({ const Value t2412 = L2_7198; ({ const Value t2413[] = {p_7362, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t2412, NM(84), SITE(1410), t2413, uint32_t(4)); }); })) * num(al_7361));
if ((v_7363 < 0.01)) {
return undefined;
}
Value g_7364 = ({ const Value t2414 = c2_7195; ({ const Value t2415[] = {f229(a2_7357, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7358, y_7203, m3_7200)), Value(0.0), f229(a2_7357, x_7202, ox_7212, m3_7200, dir_7201), Value(f230(b_7358, y_7203, m3_7200)), Value((num(R3_7359) * m3_7200))}; invoke(t2414, NM(282), SITE(1411), t2415, uint32_t(6)); }); });
(void)({ const Value t2416 = g_7364; ({ const Value t2417[] = {Value(0.0), ({ const Value t2418[] = {q2_7360, Value(v_7363)}; call(css11_7196, undefined, t2418, uint32_t(2)); })}; invoke(t2416, NM(68), SITE(1412), t2417, uint32_t(2)); }); });
(void)({ const Value t2419 = g_7364; ({ const Value t2420[] = {Value(1.0), ({ const Value t2421[] = {q2_7360, Value(0.0)}; call(css11_7196, undefined, t2421, uint32_t(2)); })}; invoke(t2419, NM(68), SITE(1413), t2420, uint32_t(2)); }); });
(void)({ const Value t2422 = g_7364; set(c2_7195, NM(49), t2422, SITE(1414)); t2422; });
double lo_7365 = (less(b_7358, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7358, Value(0.4))) / num(R3_7359))) : 1.0);
if ((lo_7365 > 0.98)) {
{
(void)({ const Value t2423 = c2_7195; ({ const Value t2424[] = {Value(({ Value t2425 = f229(a2_7357, x_7202, ox_7212, m3_7200, dir_7201); (num(t2425) - (num(R3_7359) * m3_7200)); })), Value(({ double t2426 = f230(b_7358, y_7203, m3_7200); (t2426 - (num(R3_7359) * m3_7200)); })), Value(((2.0 * num(R3_7359)) * m3_7200)), Value(((2.0 * num(R3_7359)) * m3_7200))}; invoke(t2423, NM(73), SITE(1415), t2424, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t2427 = c2_7195; ({ const Value t2428[] = {Value(({ Value t2429 = f229(a2_7357, x_7202, ox_7212, m3_7200, dir_7201); (num(t2429) - (num(R3_7359) * m3_7200)); })), Value(({ double t2430 = f230(b_7358, y_7203, m3_7200); (t2430 - (num(R3_7359) * m3_7200)); })), Value(((2.0 * num(R3_7359)) * m3_7200)), Value((num(R3_7359) * m3_7200))}; invoke(t2427, NM(73), SITE(1416), t2428, uint32_t(4)); }); });
(void)({ const Value t2431 = c2_7195; invoke(t2431, NM(54), SITE(1417), nullptr, uint32_t(0)); });
(void)({ const Value t2432 = c2_7195; ({ const Value t2433[] = {Value(0.0), Value(f230(b_7358, y_7203, m3_7200))}; invoke(t2432, NM(120), SITE(1418), t2433, uint32_t(2)); }); });
(void)({ const Value t2434 = c2_7195; ({ const Value t2435[] = {Value(1.0), Value(lo_7365)}; invoke(t2434, NM(122), SITE(1419), t2435, uint32_t(2)); }); });
(void)({ const Value t2436 = c2_7195; ({ const Value t2437[] = {Value(0.0), Value((-f230(b_7358, y_7203, m3_7200)))}; invoke(t2436, NM(120), SITE(1420), t2437, uint32_t(2)); }); });
(void)({ const Value t2438 = c2_7195; ({ const Value t2439[] = {Value(({ Value t2440 = f229(a2_7357, x_7202, ox_7212, m3_7200, dir_7201); (num(t2440) - (num(R3_7359) * m3_7200)); })), Value(f230(b_7358, y_7203, m3_7200)), Value(((2.0 * num(R3_7359)) * m3_7200)), Value((num(R3_7359) * m3_7200))}; invoke(t2438, NM(73), SITE(1421), t2439, uint32_t(4)); }); });
(void)({ const Value t2441 = c2_7195; invoke(t2441, NM(61), SITE(1422), nullptr, uint32_t(0)); });
return undefined;
}
// X 12291
Value f329(Value a2_8114, Value x_8079, Value m3_8081) { 
return add(x_8079, Value((num(a2_8114) * num(m3_8081))));
}
// at11 19039
Value f554(Value x_9418, Value s2_9398, Value dir_9399, Value mid6_9402) { 
return add(s2_9398, Value((num(dir_9399) * (num(x_9418) - num(mid6_9402)))));
}
// X 22661
Value f588(double i_9727, Value x02_9687, double SP_9688) { 
return add(x02_9687, Value((i_9727 * SP_9688)));
}
// trunk3 24542
Value f650(Value a2_10292, Value b_10293, Value c2_10258, Value bx2_10290, Value ct_10299, Value st4_10300, double by2_10297) { 
Value A3_10401 = f642(a2_10292, Value(0.0), bx2_10290, ct_10299, st4_10300, by2_10297); Value Z5_10402 = f642(Value((-num(a2_10292))), Value(0.0), bx2_10290, ct_10299, st4_10300, by2_10297); Value t_10403 = f642(Value(0.0), Value((num(b_10293) * 1.32)), bx2_10290, ct_10299, st4_10300, by2_10297); Value u_10404 = f642(Value(0.0), Value(((-num(b_10293)) * 1.32)), bx2_10290, ct_10299, st4_10300, by2_10297); Value a1_10405 = f642(a2_10292, Value((num(b_10293) * 1.05)), bx2_10290, ct_10299, st4_10300, by2_10297); Value a22_10406 = ({ double t9909 = (-num(a2_10292)); f642(Value(t9909), Value((num(b_10293) * 0.75)), bx2_10290, ct_10299, st4_10300, by2_10297); }); Value a3_10407 = f642(a2_10292, Value(((-num(b_10293)) * 1.1)), bx2_10290, ct_10299, st4_10300, by2_10297); Value a4_10408 = ({ double t9910 = (-num(a2_10292)); f642(Value(t9910), Value(((-num(b_10293)) * 0.75)), bx2_10290, ct_10299, st4_10300, by2_10297); });
(void)({ t_10403; undefined; });
(void)({ u_10404; undefined; });
(void)({ const Value t9911 = c2_10258; ({ Arr* t9912 = array(1); spread(t9912, A3_10401); const Value t9912r = invoke(t9911, NM(149), SITE(6411), t9912->a, uint32_t(t9912->n)); keep(t9912); t9912r; }); });
(void)({ const Value t9913 = c2_10258; ({ Arr* t9914 = array(4); t9914->push(element(a1_10405, 0.0)); t9914->push(element(a1_10405, 1.0)); spread(t9914, ({ double t9915 = (num(a2_10292) * 0.3); f642(Value(t9915), Value((num(b_10293) * 1.1)), bx2_10290, ct_10299, st4_10300, by2_10297); })); spread(t9914, f642(Value(((-num(a2_10292)) * 0.1)), b_10293, bx2_10290, ct_10299, st4_10300, by2_10297)); const Value t9914r = invoke(t9913, NM(477), SITE(6412), t9914->a, uint32_t(t9914->n)); keep(t9914); t9914r; }); });
(void)({ const Value t9916 = c2_10258; ({ Arr* t9917 = array(4); spread(t9917, ({ double t9918 = ((-num(a2_10292)) * 0.5); f642(Value(t9918), Value((num(b_10293) * 0.9)), bx2_10290, ct_10299, st4_10300, by2_10297); })); t9917->push(element(a22_10406, 0.0)); t9917->push(element(a22_10406, 1.0)); spread(t9917, Z5_10402); const Value t9917r = invoke(t9916, NM(477), SITE(6413), t9917->a, uint32_t(t9917->n)); keep(t9917); t9917r; }); });
(void)({ const Value t9919 = c2_10258; ({ Arr* t9920 = array(4); t9920->push(element(a4_10408, 0.0)); t9920->push(element(a4_10408, 1.0)); spread(t9920, ({ double t9921 = ((-num(a2_10292)) * 0.4); f642(Value(t9921), Value(((-num(b_10293)) * 1.05)), bx2_10290, ct_10299, st4_10300, by2_10297); })); spread(t9920, ({ double t9922 = (num(a2_10292) * 0.1); f642(Value(t9922), Value((-num(b_10293))), bx2_10290, ct_10299, st4_10300, by2_10297); })); const Value t9920r = invoke(t9919, NM(477), SITE(6414), t9920->a, uint32_t(t9920->n)); keep(t9920); t9920r; }); });
(void)({ const Value t9923 = c2_10258; ({ Arr* t9924 = array(4); spread(t9924, ({ double t9925 = (num(a2_10292) * 0.55); f642(Value(t9925), Value((-num(b_10293))), bx2_10290, ct_10299, st4_10300, by2_10297); })); t9924->push(element(a3_10407, 0.0)); t9924->push(element(a3_10407, 1.0)); spread(t9924, A3_10401); const Value t9924r = invoke(t9923, NM(477), SITE(6415), t9924->a, uint32_t(t9924->n)); keep(t9924); t9924r; }); });
(void)({ const Value t9926 = c2_10258; invoke(t9926, NM(158), SITE(6416), nullptr, uint32_t(0)); });
return undefined;
}
// kit 24842
Value f651(Value c2_10437_p, Value x_10438, Value y_10439, Value m0_10440, Value o_10441) { Globals& G = *now_; Box* c2_10437 = box(c2_10437_p); 
double m3_10442 = (num(m0_10440) * num(({ const Value t9927 = get(o_10441, NM(88), SITE(6417)); truthy(t9927) ? t9927 : Value(1.0); }))); Value id_10443 = ({ const Value t9928[] = {o_10441}; call(G.seedOf_751, undefined, t9928, uint32_t(1)); }); Value T4_10444 = ({ const Value t9930 = get(o_10441, NM(90), SITE(6418)); !t9930.none() ? t9930 : Value((num(({ const Value t9929 = get(o_10441, NM(730), SITE(6419)); truthy(t9929) ? t9929 : Value(0.0); })) / 1.4)); }); Value base9_10445 = get(o_10441, NM(74), SITE(6420)); Value paint4_10446 = ({ const Value t9932 = ({ const Value t9931 = get(o_10441, NM(393), SITE(6421)); truthy(t9931) ? t9931 : get(o_10441, NM(91), SITE(6422)); }); truthy(t9932) ? t9932 : Value(function(w652, "", 1, {base9_10445}, 2)); }); Value al_10447 = get(c2_10437->v, NM(72), SITE(6423)); double lw_10448 = (num(({ const Value t9933 = get(o_10441, NM(32), SITE(6424)); truthy(t9933) ? t9933 : Value(0.8); })) / m3_10442); bool near11_10449 = (m3_10442 > 38.0); bool fine_10450 = (m3_10442 > 13.0); double edge5_10451 = (0.72 * num(({ const Value t9934[] = {Value(1.0), Value(((m3_10442 - 11.0) / 9.0))}; call(G.min4_766, undefined, t9934, uint32_t(2)); }))); bool close3_10452 = (m3_10442 > 75.0); Value calm2_10453 = ({ const Value t9937 = ({ const Value t9935 = get(o_10441, NM(736), SITE(6425)); truthy(t9935) ? t9935 : Value(!fine_10450); }); truthy(t9937) ? t9937 : Value(({ Value t9936 = get(o_10441, NM(93), SITE(6426)); !equal(t9936, ({ 0.0; undefined; })); })); });
(void)({ const Value t9938 = c2_10437->v; invoke(t9938, NM(54), SITE(6427), nullptr, uint32_t(0)); });
(void)({ const Value t9939 = c2_10437->v; ({ const Value t9940[] = {x_10438, y_10439}; invoke(t9939, NM(120), SITE(6428), t9940, uint32_t(2)); }); });
if (truthy(get(o_10441, NM(323), SITE(6429)))) {
(void)({ const Value t9941 = c2_10437->v; ({ const Value t9942[] = {Value((-num(get(o_10441, NM(323), SITE(6430)))))}; invoke(t9941, NM(124), SITE(6431), t9942, uint32_t(1)); }); });
}
(void)({ const Value t9943 = c2_10437->v; ({ const Value t9944[] = {Value((num(({ const Value t9945 = get(o_10441, NM(121), SITE(6432)); truthy(t9945) ? t9945 : Value(1.0); })) * m3_10442)), Value((-m3_10442))}; invoke(t9943, NM(122), SITE(6433), t9944, uint32_t(2)); }); });
(void)({ Value t9948 = c2_10437->v; ({ const Value t9947 = ({ const Value t9946 = TX(51); set(c2_10437->v, NM(126), t9946, SITE(6434)); t9946; }); set(t9948, NM(125), t9947, SITE(6435)); t9947; }); });
return made(SHAPE(78), {Value(function(w653, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_10437), 0)}, 0)), Value(edge5_10451), Value(m3_10442), id_10443, T4_10444, base9_10445, paint4_10446, al_10447, Value(lw_10448), Value(near11_10449), Value(fine_10450), Value(close3_10452), calm2_10453, ({ const Value t9949[] = {base9_10445, TX(470), Value(0.34)}; call(G.blend2_725, undefined, t9949, uint32_t(3)); }), ({ const Value t9950[] = {base9_10445, TX(459), Value(0.7)}; call(G.blend2_725, undefined, t9950, uint32_t(3)); }), ({ const Value t9951[] = {base9_10445, TX(460), Value(0.5)}; call(G.blend2_725, undefined, t9951, uint32_t(3)); }), ({ const Value t9952 = get(o_10441, NM(92), SITE(6436)); truthy(t9952) ? t9952 : TX(580); }), Value(less(({ const Value t9953 = get(o_10441, NM(88), SITE(6437)); truthy(t9953) ? t9953 : Value(1.0); }), Value(0.75), 0)), Value((near11_10449 && (Jmod(({ double t9954 = (num(T4_10444) * 0.29); (t9954 + (num(id_10443) * 0.173)); }), 1.0) < 0.034))), ({ const Value t9955[] = {({ const Value t9956 = get(o_10441, NM(737), SITE(6438)); truthy(t9956) ? t9956 : Value(0.0); })}; call(G.clamp_24, undefined, t9955, uint32_t(1)); }), Value(function(w654, "ring", 0, {Value(fine_10450), al_10447, Value(edge5_10451), Value(reinterpret_cast<uint64_t>(c2_10437), 0), o_10441, Value(lw_10448)}, 0)), Value(function(w655, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_10437), 0)}, 0)), Value(function(w656, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_10437), 0), Value(m3_10442)}, 0)), Value(function(w657, "veil", 1, {Value(fine_10450), Value(reinterpret_cast<uint64_t>(c2_10437), 0)}, 0)), Value(function(w658, "eye", 4, {Value(m3_10442), Value(reinterpret_cast<uint64_t>(c2_10437), 0), Value(close3_10452)}, 0))});
}
// wear 26398
Value f698(Value id_10899, Value o_10900) { Globals& G = *now_; if (missing(o_10900)) o_10900 = Value(object()); 
bool kid3_10901 = less(({ const Value t11394 = get(o_10900, NM(88), SITE(7343)); truthy(t11394) ? t11394 : Value(1.0); }), Value(0.8), 0); double cut3_10902 = std::floor((num(({ const Value t11395[] = {id_10899, Value(8101.0)}; call(G.hash_28, undefined, t11395, uint32_t(2)); })) * 6.0)); Value top2_10903 = (equal(get(o_10900, NM(9), SITE(7345)), TX(645)) ? TX(644) : ({ const Value t11397 = get(o_10900, NM(38), SITE(7344)); truthy(t11397) ? t11397 : ({ const Value t11396[] = {(kid3_10901 ? G.KIDS_869 : G.TOPS_867), id_10899, Value(8102.0)}; call(G.q_872, undefined, t11396, uint32_t(3)); }); })); Value legs_10904 = ((kid3_10901 && less(({ const Value t11399[] = {id_10899, Value(8103.0)}; call(G.hash_28, undefined, t11399, uint32_t(2)); }), Value(0.5), 0)) ? top2_10903 : ((cut3_10902 == 0.0) ? top2_10903 : ({ const Value t11398[] = {G.LEGS5_868, id_10899, Value(8104.0)}; call(G.q_872, undefined, t11398, uint32_t(3)); })));
return made(SHAPE(83), {top2_10903, legs_10904, ({ const Value t11400[] = {G.BOOTS_870, id_10899, Value(8105.0)}; call(G.q_872, undefined, t11400, uint32_t(3)); }), ({ const Value t11401[] = {G.PACKS_871, id_10899, Value(8106.0)}; call(G.q_872, undefined, t11401, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11402 = get(o_10900, NM(152), SITE(7346)); truthy(t11402) ? t11402 : ((cut3_10902 == 1.0) ? TX(646) : Value(0.0)); }), ({ const Value t11403 = get(o_10900, NM(154), SITE(7347)); truthy(t11403) ? t11403 : Value(0.0); }), get(o_10900, NM(269), SITE(7348)), Value((truthy(({ const Value t11406 = get(o_10900, NM(316), SITE(7349)); !truthy(t11406) ? t11406 : Value(less(({ const Value t11405[] = {id_10899, Value(8107.0)}; call(G.hash_28, undefined, t11405, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11404[] = {id_10899, Value(8108.0)}; call(G.hash_28, undefined, t11404, uint32_t(2)); })))) : 0.0)), ({ const Value t11407[] = {(kid3_10901 ? G.KIDS_869 : G.TOPS_867), id_10899, Value(8109.0)}; call(G.q_872, undefined, t11407, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11409 = ({ const Value t11408 = get(o_10900, NM(173), SITE(7350)); truthy(t11408) ? t11408 : get(o_10900, NM(171), SITE(7351)); }); truthy(t11409) ? t11409 : Value(0.0); }), ({ const Value t11410 = get(o_10900, NM(169), SITE(7352)); truthy(t11410) ? t11410 : Value(0.0); }), made(SHAPE(84), {(less(({ const Value t11412[] = {id_10899, Value(8110.0)}; call(G.hash_28, undefined, t11412, uint32_t(2)); }), Value(0.5), 0) ? legs_10904 : ({ const Value t11411[] = {G.BOOTS_870, id_10899, Value(8111.0)}; call(G.q_872, undefined, t11411, uint32_t(3)); })), (((cut3_10902 == 2.0) || kid3_10901) ? ({ const Value t11413[] = {listed({TX(647), TX(648), TX(95), TX(649)}), id_10899, Value(8112.0)}; call(G.q_872, undefined, t11413, uint32_t(3)); }) : Value(0.0)), ((cut3_10902 == 3.0) ? ({ const Value t11414[] = {G.TOPS_867, id_10899, Value(8113.0)}; call(G.q_872, undefined, t11414, uint32_t(3)); }) : Value(0.0)), Value((((cut3_10902 == 1.0) || (cut3_10902 == 4.0)) || (cut3_10902 == 5.0))), Value((cut3_10902 == 4.0))})});
}
// function 26753
Value w712(const Call& c) { (void)c;   const Value c2_10951 = c.fn->held_()[0];  const Value t11935 = listOf(c[0]); Value V3_11009 = element(t11935, 0.0); Value x_11010 = element(t11935, 1.0); Value y_11011 = element(t11935, 2.0); Value e_11012 = c[1]; 
return ({ const Value t11936 = c2_10951; const Value t11937 = element(t11936, (truthy(e_11012) ? TX(56) : TX(57))); ({ const Value t11938[] = {({ const Value t11939 = V3_11009; ({ const Value t11940[] = {x_11010}; invoke(t11939, NM(300), SITE(7658), t11940, uint32_t(1)); }); }), ({ const Value t11941 = V3_11009; ({ const Value t11942[] = {y_11011, x_11010}; invoke(t11941, NM(367), SITE(7659), t11942, uint32_t(2)); }); })}; call(t11937, t11936, t11938, uint32_t(2)); }); });
}
// function 26838
Value w725(const Call& c) { (void)c;   const Value x_11053 = c.fn->held_()[0]; const double y02_11062 = num(c.fn->held_()[1]); const double h4_11063 = num(c.fn->held_()[2]); const bool till2_11061 = truthy(c.fn->held_()[3]); const Value w_11054 = c.fn->held_()[4];  Value e_11065 = c[0]; 
return listed({listed({x_11053, Value((y02_11062 + ((num(e_11065) * h4_11063) / (till2_11061 ? 4.0 : 5.0))))}), listed({add(x_11053, w_11054), Value((y02_11062 + ((num(e_11065) * h4_11063) / (till2_11061 ? 4.0 : 5.0))))})});
}
// function 27824
Value w793(const Call& c) { (void)c;   const Value i_11407 = c.fn->held_()[0]; const Value ink_11415 = c.fn->held_()[1]; const Value z_11433 = c.fn->held_()[2];  Value K2_11444 = c[0]; 
return ({ const Value t12661 = f745(K2_11444, i_11407, ink_11415); ({ const Value t12662[] = {z_11433}; call(t12661, undefined, t12662, uint32_t(1)); }); });
}
// function 28497
Value w863(const Call& c) { (void)c;   const Value S37_11695 = c.fn->held_()[0];   
return ({ const Value t13730 = get(S37_11695, NM(330), SITE(8741)); ({ const Value t13731[] = {Value(function(w864, "", 1, {}, 2))}; invoke(t13730, NM(426), SITE(8742), t13731, uint32_t(1)); }); });
}
// function 29542
static Sleeper g1045(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12068 = c[0]; 
const Value t16041 = listOf(({ const Value t16040[] = {S37_12068, Value(function(w1046, "", 2, {}, 2)), Value(2.0)}; call(G.group2_946, undefined, t16040, uint32_t(3)); })); Value w_12069 = element(t16041, 0.0); Value m3_12070 = element(t16041, 1.0);
(void)(co_await Each{({ const Value t16042 = S37_12068; ({ const Value t16043[] = {({ const Value t16044 = w_12069; ({ const Value t16045[] = {add(get(S37_12068, NM(0), SITE(10279)), Value(0.5)), get(S37_12068, NM(298), SITE(10280))}; invoke(t16044, NM(895), SITE(10281), t16045, uint32_t(2)); }); }), ({ const Value t16046 = m3_12070; ({ const Value t16047[] = {Value((num(get(S37_12068, NM(0), SITE(10282))) - 0.5)), get(S37_12068, NM(298), SITE(10283))}; invoke(t16046, NM(895), SITE(10284), t16047, uint32_t(2)); }); })}; invoke(t16042, NM(396), SITE(10285), t16043, uint32_t(2)); }); })});
(void)({ const double t16048 = (-1.0); set(w_12069, NM(121), Value(t16048), SITE(10286)); t16048; });
(void)({ const double t16049 = 1.0; set(m3_12070, NM(121), Value(t16049), SITE(10287)); t16049; });
(void)(co_await Each{({ const Value t16050 = m3_12070; ({ const Value t16051[] = {TX(999), Value(2.0)}; invoke(t16050, NM(899), SITE(10288), t16051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16052 = S37_12068; ({ const Value t16053[] = {({ const Value t16054 = m3_12070; ({ const Value t16055[] = {TX(1126), Value(5.0), made(SHAPE(94), {TX(1054)})}; invoke(t16054, NM(899), SITE(10289), t16055, uint32_t(3)); }); }), ({ const Value t16056 = w_12069; ({ const Value t16057[] = {TX(937), Value(5.0)}; invoke(t16056, NM(899), SITE(10290), t16057, uint32_t(2)); }); })}; invoke(t16052, NM(396), SITE(10291), t16053, uint32_t(2)); }); })});
if (truthy(({ const Value t16058 = S37_12068; ({ const Value t16059[] = {Value(0.8)}; invoke(t16058, NM(702), SITE(10292), t16059, uint32_t(1)); }); }))) {
{
(void)({ const Value t16060 = S37_12068; ({ const Value t16061[] = {TX(802), Value((-16.0)), w_12069}; invoke(t16060, NM(879), SITE(10293), t16061, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16062 = S37_12068; ({ const Value t16063[] = {({ const Value t16064 = m3_12070; ({ const Value t16065[] = {TX(802), Value(2.0)}; invoke(t16064, NM(899), SITE(10294), t16065, uint32_t(2)); }); }), ({ const Value t16066 = w_12069; ({ const Value t16067[] = {TX(961), Value(2.0)}; invoke(t16066, NM(899), SITE(10295), t16067, uint32_t(2)); }); })}; invoke(t16062, NM(396), SITE(10296), t16063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16068 = w_12069; ({ const Value t16069[] = {Value((num(get(S37_12068, NM(0), SITE(10297))) - 0.1)), get(S37_12068, NM(298), SITE(10298)), made(SHAPE(181), {Value(true)})}; invoke(t16068, NM(895), SITE(10299), t16069, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16070 = S37_12068; ({ const Value t16071[] = {({ const Value t16072 = m3_12070; ({ const Value t16073[] = {TX(1127), Value(4.0)}; invoke(t16072, NM(899), SITE(10300), t16073, uint32_t(2)); }); }), ({ const Value t16074 = w_12069; ({ const Value t16075[] = {TX(1127), Value(4.0)}; invoke(t16074, NM(899), SITE(10301), t16075, uint32_t(2)); }); })}; invoke(t16070, NM(396), SITE(10302), t16071, uint32_t(2)); }); })});
(void)({ const Value t16076 = S37_12068; ({ const Value t16077[] = {TX(976), Value((-18.0)), m3_12070}; invoke(t16076, NM(879), SITE(10303), t16077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16078 = S37_12068; ({ const Value t16079[] = {({ const Value t16080 = w_12069; ({ const Value t16081[] = {Value(1.0)}; invoke(t16080, NM(901), SITE(10304), t16081, uint32_t(1)); }); }), ({ const Value t16082 = m3_12070; ({ const Value t16083[] = {Value(1.0)}; invoke(t16082, NM(901), SITE(10305), t16083, uint32_t(1)); }); })}; invoke(t16078, NM(396), SITE(10306), t16079, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16084 = w_12069; ({ const Value t16085[] = {TX(803), Value(2.4)}; invoke(t16084, NM(899), SITE(10307), t16085, uint32_t(2)); }); })});
(void)({ const Value t16086 = S37_12068; ({ const Value t16087[] = {({ const Value t16088 = w_12069; ({ const Value t16089[] = {Value(1.0), made(SHAPE(171), {Value(1.9)})}; invoke(t16088, NM(901), SITE(10308), t16089, uint32_t(2)); }); })}; invoke(t16086, NM(86), SITE(10309), t16087, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16090 = m3_12070; ({ const Value t16091[] = {TX(1126), Value(3.0)}; invoke(t16090, NM(899), SITE(10310), t16091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16092 = m3_12070; ({ const Value t16093[] = {TX(877), Value(0.1)}; invoke(t16092, NM(899), SITE(10311), t16093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16094 = m3_12070; ({ const Value t16095[] = {TX(1128), Value(4.0)}; invoke(t16094, NM(899), SITE(10312), t16095, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16096 = m3_12070; ({ const Value t16097[] = {TX(697), Value(2.0)}; invoke(t16096, NM(899), SITE(10313), t16097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16098 = m3_12070; ({ const Value t16099[] = {Value(12.0)}; invoke(t16098, NM(474), SITE(10314), t16099, uint32_t(1)); }); })});
(void)({ const Value t16100 = TX(705); set(m3_12070, NM(10), t16100, SITE(10315)); t16100; });
(void)(co_await Each{({ const Value t16101 = m3_12070; ({ const Value t16102[] = {TX(686), Value(6.0), made(SHAPE(94), {TX(705)})}; invoke(t16101, NM(899), SITE(10316), t16102, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16103 = m3_12070; ({ const Value t16104[] = {Value((-1.0))}; invoke(t16103, NM(901), SITE(10317), t16104, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29778
Value w1069(const Call& c) { (void)c;   const Value a2_12133 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12133, NM(928), SITE(10664))) && !truthy(get(a2_12133, NM(546), SITE(10665)))));
}
// function 31732
Value w1292(const Call& c) { (void)c;     Value a2_12714 = c[0]; 
return ({ const Value t20678 = a2_12714; ({ const Value t20679[] = {Value((-1.0)), made(SHAPE(171), {Value(1.2)})}; invoke(t20678, NM(901), SITE(13371), t20679, uint32_t(2)); }); });
}
// function 33332
static Sleeper g1346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12912 = c[0]; 
Value l_12913 = ({ const Value t21855[] = {S37_12912, listed({TX(684), TX(897), TX(690)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_972, undefined, t21855, uint32_t(5)); });
(void)(co_await Each{({ const Value t21856 = S37_12912; ({ Arr* t21857 = array(1); spread(t21857, ({ const Value t21858 = l_12913; ({ const Value t21859[] = {Value(function(w1347, "", 2, {S37_12912}, 2))}; invoke(t21858, NM(41), SITE(14130), t21859, uint32_t(1)); }); })); const Value t21857r = invoke(t21856, NM(396), SITE(14131), t21857->a, uint32_t(t21857->n)); keep(t21857); t21857r; }); })});
(void)(co_await Each{({ const Value t21860 = element(l_12913, 0.0); ({ const Value t21861[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t21860, NM(899), SITE(14132), t21861, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21862 = S37_12912; ({ Arr* t21863 = array(1); spread(t21863, ({ const Value t21864 = l_12913; ({ const Value t21865[] = {Value(function(w1348, "", 1, {}, 2))}; invoke(t21864, NM(41), SITE(14133), t21865, uint32_t(1)); }); })); const Value t21863r = invoke(t21862, NM(396), SITE(14134), t21863->a, uint32_t(t21863->n)); keep(t21863); t21863r; }); })});
(void)(co_await Each{({ const Value t21866 = S37_12912; ({ const Value t21867[] = {({ const Value t21868 = element(l_12913, 0.0); ({ const Value t21869[] = {TX(484), Value(3.0)}; invoke(t21868, NM(899), SITE(14135), t21869, uint32_t(2)); }); }), ({ const Value t21870 = element(l_12913, 1.0); ({ const Value t21871[] = {TX(635), Value(5.0), made(SHAPE(94), {TX(639)})}; invoke(t21870, NM(899), SITE(14136), t21871, uint32_t(3)); }); }), ({ const Value t21872 = element(l_12913, 2.0); ({ const Value t21873[] = {TX(803), Value(3.0)}; invoke(t21872, NM(899), SITE(14137), t21873, uint32_t(2)); }); })}; invoke(t21866, NM(396), SITE(14138), t21867, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21874 = S37_12912; ({ Arr* t21875 = array(1); spread(t21875, ({ const Value t21876 = l_12913; ({ const Value t21877[] = {Value(function(w1349, "", 1, {}, 2))}; invoke(t21876, NM(41), SITE(14139), t21877, uint32_t(1)); }); })); const Value t21875r = invoke(t21874, NM(396), SITE(14140), t21875->a, uint32_t(t21875->n)); keep(t21875); t21875r; }); })});
(void)(co_await Each{({ const Value t21878[] = {S37_12912, element(l_12913, 0.0), element(l_12913, 1.0), Value(9.0)}; call(G.chat_5344, undefined, t21878, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21879 = S37_12912; ({ Arr* t21880 = array(1); spread(t21880, ({ const Value t21881 = l_12913; ({ const Value t21882[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21881, NM(41), SITE(14141), t21882, uint32_t(1)); }); })); const Value t21880r = invoke(t21879, NM(396), SITE(14142), t21880->a, uint32_t(t21880->n)); keep(t21880); t21880r; }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37623
Value w1466(const Call& c) { (void)c;     Value p_13491 = c[0]; 
return element(p_13491, 1.0);
}
// function 41617
Value w1578(const Call& c) { (void)c;   const Value ctx_14329 = c.fn->held_()[0]; const Value tone3_14347 = c.fn->held_()[1];  Value r_14421 = c[0]; 
Value g_14422 = ({ const Value t25522 = ctx_14329; ({ const Value t25523[] = {Value(0.0), r_14421, Value(0.0), Value((-num(r_14421)))}; invoke(t25522, NM(66), SITE(16840), t25523, uint32_t(4)); }); });
(void)({ const Value t25524 = g_14422; ({ const Value t25525[] = {Value(0.0), ({ const Value t25526[] = {TX(1499)}; call(tone3_14347, undefined, t25526, uint32_t(1)); })}; invoke(t25524, NM(68), SITE(16841), t25525, uint32_t(2)); }); });
(void)({ const Value t25527 = g_14422; ({ const Value t25528[] = {Value(0.35), ({ const Value t25529[] = {TX(1500)}; call(tone3_14347, undefined, t25529, uint32_t(1)); })}; invoke(t25527, NM(68), SITE(16842), t25528, uint32_t(2)); }); });
(void)({ const Value t25530 = g_14422; ({ const Value t25531[] = {Value(1.0), ({ const Value t25532[] = {TX(1501)}; call(tone3_14347, undefined, t25532, uint32_t(1)); })}; invoke(t25530, NM(68), SITE(16843), t25531, uint32_t(2)); }); });
return g_14422;
}
// shine3 41831
Value f1592(Value S37_14497, Value c2_14498, Value night10_14381, Value ctx_14329, Value tone3_14347) { Globals& G = *now_; 
if (equal(get(c2_14498, NM(341), SITE(17069)), night10_14381)) {
return get(c2_14498, NM(362), SITE(17070));
}
Value g_14499 = ({ const Value t25806 = ctx_14329; ({ Arr* t25807 = array(2); spread(t25807, get(c2_14498, NM(320), SITE(17071))); spread(t25807, get(c2_14498, NM(618), SITE(17072))); const Value t25807r = invoke(t25806, NM(66), SITE(17073), t25807->a, uint32_t(t25807->n)); keep(t25807); t25807r; }); }); Value l_14500 = ({ const Value t25813 = ({ Value t25809; t25809 = ({ const Value t25810 = element(G.STUFF_1127, S37_14497); if (t25810.none()) goto L25808; element(t25810, 0.0); }); L25808: t25809; }); truthy(t25813) ? t25813 : listed({({ const Value t25811[] = {S37_14497, TX(403), Value(0.18)}; call(G.mix5_1145, undefined, t25811, uint32_t(3)); }), S37_14497, ({ const Value t25812[] = {S37_14497, TX(1503), Value(0.45)}; call(G.mix5_1145, undefined, t25812, uint32_t(3)); })}); });
(void)({ const Value t25814 = l_14500; ({ const Value t25815[] = {Value(function(w1593, "", 2, {g_14499, l_14500, tone3_14347}, 2))}; invoke(t25814, NM(12), SITE(17074), t25815, uint32_t(1)); }); });
(void)({ const Value t25816 = night10_14381; set(c2_14498, NM(341), t25816, SITE(17075)); t25816; });
return ({ const Value t25817 = g_14499; set(c2_14498, NM(362), t25817, SITE(17076)); t25817; });
}
// function 42875
Value w1634(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0];  Value X_14786 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t27083[] = {sd_14759, Value(1011.0), Value((num(X_14786) / 5.0))}; call(G.noise_29, undefined, t27083, uint32_t(3)); })))));
}
// function 44372
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_15596 = truthy(c.fn->held_()[0]); const double X02_15601 = num(c.fn->held_()[1]); const double soft9_15592 = num(c.fn->held_()[2]); const double W6_15599 = num(c.fn->held_()[3]); const Value hx7_15597 = c.fn->held_()[4]; const double Y02_15602 = num(c.fn->held_()[5]); const double Hh_15600 = num(c.fn->held_()[6]); const Value css11_15564 = c.fn->held_()[7]; const Value mixc12_15565 = c.fn->held_()[8]; const Value BLACK22_15570 = c.fn->held_()[9]; const Value c2_15560 = c.fn->held_()[10]; const double r_15603 = num(c.fn->held_()[11]); const Value L2_15566 = c.fn->held_()[12]; const Value now3_15580 = c.fn->held_()[13];  Value k_15604 = c[0]; Value n3_15605 = c[1]; 
Value cx_15606 = (flat9_15596 ? Value(((X02_15601 + (soft9_15592 / 2.0)) + ((W6_15599 * num(add(n3_15605, Value(0.5)))) / 3.0))) : hx7_15597); double cy_15607 = (flat9_15596 ? (Y02_15602 + (Hh_15600 / 2.0)) : (Y02_15602 + ((Hh_15600 * num(add(n3_15605, Value(0.5)))) / 3.0))); bool on13_15608 = f1768(k_15604, now3_15580);
(void)({ const Value t28155 = (on13_15608 ? ({ const Value t28152[] = {element(G.LAMP3_1206, k_15604)}; call(css11_15564, undefined, t28152, uint32_t(1)); }) : ({ const Value t28153[] = {({ const Value t28154[] = {element(G.LAMP3_1206, k_15604), BLACK22_15570, Value(0.82)}; call(mixc12_15565, undefined, t28154, uint32_t(3)); })}; call(css11_15564, undefined, t28153, uint32_t(1)); })); set(c2_15560, NM(49), t28155, SITE(18669)); t28155; });
(void)({ const Value t28156 = c2_15560; invoke(t28156, NM(148), SITE(18670), nullptr, uint32_t(0)); });
(void)({ const Value t28157 = c2_15560; ({ const Value t28158[] = {cx_15606, Value(cy_15607), Value(r_15603), Value(0.0), Value(7.0)}; invoke(t28157, NM(162), SITE(18671), t28158, uint32_t(5)); }); });
(void)({ const Value t28159 = c2_15560; invoke(t28159, NM(74), SITE(18672), nullptr, uint32_t(0)); });
if (on13_15608) {
{
double R3_15609 = (r_15603 * (3.0 + (4.5 * num(get(L2_15566, NM(79), SITE(18673)))))); Value g_15610 = ({ const Value t28160 = c2_15560; ({ const Value t28161[] = {cx_15606, Value(cy_15607), Value(0.0), cx_15606, Value(cy_15607), Value(R3_15609)}; invoke(t28160, NM(282), SITE(18674), t28161, uint32_t(6)); }); });
(void)({ const Value t28162 = g_15610; ({ const Value t28163[] = {Value(0.0), ({ const Value t28164[] = {element(G.LAMP3_1206, k_15604), Value(0.55)}; call(css11_15564, undefined, t28164, uint32_t(2)); })}; invoke(t28162, NM(68), SITE(18675), t28163, uint32_t(2)); }); });
(void)({ const Value t28165 = g_15610; ({ const Value t28166[] = {Value(0.4), ({ const Value t28167[] = {element(G.LAMP3_1206, k_15604), Value(0.2)}; call(css11_15564, undefined, t28167, uint32_t(2)); })}; invoke(t28165, NM(68), SITE(18676), t28166, uint32_t(2)); }); });
(void)({ const Value t28168 = g_15610; ({ const Value t28169[] = {Value(1.0), ({ const Value t28170[] = {element(G.LAMP3_1206, k_15604), Value(0.0)}; call(css11_15564, undefined, t28170, uint32_t(2)); })}; invoke(t28168, NM(68), SITE(18677), t28169, uint32_t(2)); }); });
(void)({ const Value t28171 = g_15610; set(c2_15560, NM(49), t28171, SITE(18678)); t28171; });
(void)({ const Value t28172 = c2_15560; ({ const Value t28173[] = {Value((num(cx_15606) - R3_15609)), Value((cy_15607 - R3_15609)), Value((2.0 * R3_15609)), Value((2.0 * R3_15609))}; invoke(t28172, NM(73), SITE(18679), t28173, uint32_t(4)); }); });
}
}
return undefined;
}
// function 44775
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15825 = c.fn->held_()[0]; const Value cx_15830 = c.fn->held_()[1]; const double ar_15841 = num(c.fn->held_()[2]); const double al_15840 = num(c.fn->held_()[3]); const Value ice_15838 = c.fn->held_()[4]; const Value s1_15836 = c.fn->held_()[5]; const Value s2_15837 = c.fn->held_()[6]; const Value k_15832 = c.fn->held_()[7]; const Value gone2_15839 = c.fn->held_()[8]; const Value ph_15828 = c.fn->held_()[9]; const Value wa_15831 = c.fn->held_()[10]; const Value top0_15842 = c.fn->held_()[11]; const double dome3_15843 = num(c.fn->held_()[12]); const Value thin2_15845 = c.fn->held_()[13]; const Value droop_15844 = c.fn->held_()[14]; const Value foot7_15833 = c.fn->held_()[15]; const double rain2_15846 = num(c.fn->held_()[16]); const double rx_15847 = num(c.fn->held_()[17]); const double rw_15848 = num(c.fn->held_()[18]);  Value X_15849 = c[0]; Value Y_15850 = c[1]; Value o_15851 = c[2]; 
(void)({ const Value t28513[] = {X_15849, Y_15850, o_15851}; call(body3_15825, undefined, t28513, uint32_t(3)); });
Value a2_15852 = G.A_1221; Value h4_15853 = G.H2_1222; Value q2_15854 = G.O_1223; Value v__15855 = G.F__1224;
double d_15856 = (num(X_15849) - num(cx_15830)); double D9_15857 = std::sqrt(((d_15856 * d_15856) + 0.0025)); double lee_15858 = (0.5 - (0.5 * std::tanh((d_15856 / 0.07)))); Value reach5_15859 = ({ const Value t28514[] = {Value(ar_15841), Value(al_15840), Value(lee_15858)}; call(G.mix_25, undefined, t28514, uint32_t(3)); }); double side7_15860 = (D9_15857 / num(reach5_15859)); double soft9_15861 = (num(({ const Value t28515[] = {Y_15850, Value(0.46), Value(0.8)}; call(G.ease_27, undefined, t28515, uint32_t(3)); })) * num(ice_15838));
if (((soft9_15861 > 0.0) && less(a2_15852, Value(0.0), 1))) {
{
Value v_15862 = ({ const Value t28516[] = {({ Value t28518 = add(Value((num(X_15849) * 1.5)), s1_15836); add(t28518, Value((0.1 * num(({ const Value t28517[] = {Value((num(X_15849) * 3.0)), Value((num(Y_15850) * 2.0))}; call(G.fb_1219, undefined, t28517, uint32_t(2)); }))))); }), add(Value((num(Y_15850) * 0.42)), s2_15837)}; call(G.fb_1219, undefined, t28516, uint32_t(2)); });
(void)(h4_15853 = ({ const Value t28519[] = {h4_15853, Value(({ double t28520 = ((0.5 * num(h4_15853)) + 0.1); (t28520 + (0.05 * num(v_15862))); })), Value((0.8 * soft9_15861))}; call(G.mix_25, undefined, t28519, uint32_t(3)); }));
(void)(q2_15854 = ({ const Value t28521[] = {q2_15854, Value((0.1 + (0.22 * num(({ const Value t28522[] = {Value((0.4 - num(v_15862)))}; call(G.clamp_24, undefined, t28522, uint32_t(1)); }))))), Value((0.55 * soft9_15861))}; call(G.mix_25, undefined, t28521, uint32_t(3)); }));
(void)(a2_15852 = Value(({ Value t28524 = a2_15852; (num(t28524) * (1.0 - ((0.25 * soft9_15861) * num(({ const Value t28523[] = {Value((0.16 - num(v_15862))), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t28523, uint32_t(3)); }))))); })));
(void)(v__15855 = Value((num(v__15855) * (1.0 - (0.72 * soft9_15861)))));
(void)(a2_15852 = Value(({ Value t28526 = a2_15852; (num(t28526) * (1.0 - (num(ice_15838) * num(({ const Value t28525[] = {Y_15850, Value((num(k_15832) - 0.13)), add(k_15832, Value(0.01))}; call(G.ease_27, undefined, t28525, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15839, Value(0.0), 1)) {
(void)(a2_15852 = Value(({ Value t28530 = a2_15852; (num(t28530) * (1.0 - (num(gone2_15839) * num(({ const Value t28527[] = {Value(({ double t28529 = (1.12 - num(Y_15850)); (t28529 + (0.5 * num(({ const Value t28528[] = {add(Value((num(X_15849) * 0.8)), s1_15836), add(Value((num(Y_15850) * 0.8)), s2_15837)}; call(G.fb_1219, undefined, t28528, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_27, undefined, t28527, uint32_t(3)); }))))); })));
}
if (((less(ice_15838, Value(0.0), 1) && less(Y_15850, Value(0.5), 1)) && (side7_15860 < 1.4))) {
{
Value m3_15863 = ({ const Value t28531[] = {add(Value((num(X_15849) * 0.22)), s1_15836), Value(({ double t28532 = (num(Y_15850) * 0.5); (t28532 + (num(ph_15828) * 0.01)); }))}; call(G.fb_1219, undefined, t28531, uint32_t(2)); }); Value m22_15864 = ({ const Value t28533[] = {add(Value((num(X_15849) * 0.8)), s2_15837), add(Value((num(Y_15850) * 1.1)), s1_15836)}; call(G.fb_1219, undefined, t28533, uint32_t(2)); }); double up6_15865 = std::exp((-Jpow((d_15856 / (num(wa_15831) * 0.6)), 2.0))); double top2_15866 = ({ double t28538 = ({ double t28536 = ({ double t28535 = (num(top0_15842) - ((num(({ const Value t28534[] = {Value(0.05), Value(0.022), Value(lee_15858)}; call(G.mix_25, undefined, t28534, uint32_t(3)); })) * side7_15860) * side7_15860)); (t28535 - (0.016 * num(m3_15863))); }); (t28536 + (0.012 * num(m22_15864))); }); (t28538 + ((dome3_15843 * up6_15865) * (0.7 + (0.9 * num(({ const Value t28537[] = {add(Value((num(X_15849) * 1.2)), s1_15836), Value((num(Y_15850) * 1.2))}; call(G.wo_1220, undefined, t28537, uint32_t(2)); })))))); }); double bell5_15867 = std::exp(({ double t28540 = (-Jmax(0.0, (D9_15857 - (num(wa_15831) * 0.62)))); (t28540 / num(({ const Value t28539[] = {Value(0.05), Value(0.1), Value(lee_15858)}; call(G.mix_25, undefined, t28539, uint32_t(3)); }))); })); double thick_15868 = ({ Value t28541 = add(add(thin2_15845, Value((0.055 * (1.0 - Jmin(1.0, side7_15860))))), Value((0.16 * bell5_15867))); (num(t28541) * (1.0 - (0.35 * num(gone2_15839)))); }); double low9_15869 = ({ double t28543 = ({ double t28542 = ((top2_15866 - thick_15868) - ((num(droop_15844) * side7_15860) * lee_15858)); (t28542 + (0.034 * num(m22_15864))); }); (t28543 + (0.02 * num(m3_15863))); }); Value t_15870 = ({ const Value t28544[] = {Value(((num(Y_15850) - low9_15869) / Jmax(0.01, thick_15868)))}; call(G.clamp_24, undefined, t28544, uint32_t(1)); });
Value fan3_15871 = ({ const Value t28545[] = {add(Value((d_15856 * 0.2)), s1_15836), add(Value((({ double t28546 = (num(t_15870) * 0.22); (t28546 + (0.1 * num(m3_15863))); }) * (1.0 + (0.4 * side7_15860)))), s2_15837)}; call(G.fb_1219, undefined, t28545, uint32_t(2)); }); Value fine_15872 = ({ const Value t28547[] = {add(Value((d_15856 * 0.42)), s2_15837), add(Value(({ double t28548 = (num(t_15870) * 0.62); (t28548 + (0.08 * num(m22_15864))); })), s1_15836)}; call(G.fb_1219, undefined, t28547, uint32_t(2)); }); double rag_15873 = ({ double t28550 = ({ double t28549 = (side7_15860 + (0.34 * num(m3_15863))); (t28549 + (0.3 * num(fan3_15871))); }); (t28550 + (0.12 * num(m22_15864))); }); double e_15874 = (({ double t28560 = ({ double t28555 = ({ Value t28553 = ({ const Value t28551[] = {Y_15850, Value(((low9_15869 - 0.03) - (0.045 * side7_15860))), Value((low9_15869 + 0.06))}; call(G.ease_27, undefined, t28551, uint32_t(3)); }); (num(t28553) * (1.0 - num(({ const Value t28552[] = {Y_15850, Value((top2_15866 - 0.022)), Value((top2_15866 + 0.014))}; call(G.ease_27, undefined, t28552, uint32_t(3)); })))); }); (t28555 * (1.0 - num(({ const Value t28554[] = {Value(rag_15873), Value(0.42), Value(1.12)}; call(G.ease_27, undefined, t28554, uint32_t(3)); })))); }); (t28560 * num(({ const Value t28556[] = {Value((1.02 + ({ double t28559 = ({ double t28557 = (0.7 * num(fan3_15871)); (t28557 + (0.55 * num(fine_15872))); }); (t28559 * num(({ const Value t28558[] = {Value(side7_15860), Value(0.05), Value(0.8)}; call(G.ease_27, undefined, t28558, uint32_t(3)); }))); })))}; call(G.clamp_24, undefined, t28556, uint32_t(1)); }))); }) * num(ice_15838));
if ((e_15874 > 0.004)) {
{
double e__15875 = ({ Value t28562 = ({ const Value t28561[] = {Value(e_15874), Value(0.0), Value(0.9)}; call(G.ease_27, undefined, t28561, uint32_t(3)); }); (num(t28562) * (1.0 - ((0.55 * up6_15865) * num(a2_15852)))); }); double w_15876 = (e__15875 / ((e__15875 + (num(a2_15852) * (1.0 - e__15875))) + 0.001)); Value a0_15877 = a2_15852;
(void)(v__15855 = ({ const Value t28563[] = {v__15855, Value(0.3), ({ const Value t28564[] = {Value(e_15874), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t28564, uint32_t(3)); })}; call(G.mix_25, undefined, t28563, uint32_t(3)); }));
(void)(h4_15853 = ({ const Value t28565[] = {h4_15853, Value(({ double t28567 = ({ double t28566 = (0.26 + (0.07 * num(t_15870))); (t28566 + (0.018 * num(fan3_15871))); }); (t28567 + (0.005 * num(fine_15872))); })), Value(w_15876)}; call(G.mix_25, undefined, t28565, uint32_t(3)); }));
(void)(q2_15854 = ({ const Value t28568[] = {q2_15854, Value(({ double t28574 = ({ double t28572 = (({ double t28570 = (0.5 * (1.0 - (0.9 * num(a0_15877)))); (t28570 * (1.0 - num(({ const Value t28569[] = {t_15870, Value(0.02), Value(0.75)}; call(G.ease_27, undefined, t28569, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15860)))); (t28572 + (0.26 * num(({ const Value t28571[] = {Value((0.35 - num(fan3_15871)))}; call(G.clamp_24, undefined, t28571, uint32_t(1)); })))); }); (t28574 + (0.2 * num(({ const Value t28573[] = {Value((0.3 - num(fine_15872)))}; call(G.clamp_24, undefined, t28573, uint32_t(1)); })))); })), Value(w_15876)}; call(G.mix_25, undefined, t28568, uint32_t(3)); }));
(void)(a2_15852 = Value((1.0 - ({ double t28577 = (1.0 - num(a2_15852)); (t28577 * (1.0 - ({ Value t28576 = ({ const Value t28575[] = {Value(e_15874)}; call(G.clamp_24, undefined, t28575, uint32_t(1)); }); (num(t28576) * ((0.96 - (0.34 * Jmin(1.0, side7_15860))) - (0.28 * num(gone2_15839)))); }))); }))));
}
}
}
}
if ((less(Y_15850, add(foot7_15833, Value(0.05)), 0) && (rain2_15846 > 0.0))) {
{
double u_15878 = (({ double t28578 = (num(X_15849) - rx_15847); (t28578 + ((num(Y_15850) - num(foot7_15833)) * 0.5)); }) / rw_15848); Value st4_15879 = ({ const Value t28579[] = {add(Value(({ double t28580 = (num(X_15849) * 1.1); (t28580 + (num(Y_15850) * 0.55)); })), s1_15836), Value((num(Y_15850) * 0.05))}; call(G.fb_1219, undefined, t28579, uint32_t(2)); }); double v_15880 = ({ double t28585 = ({ double t28583 = (((std::exp((((-u_15878) * u_15878) * 1.3)) * num(({ const Value t28581[] = {Value((0.7 + (0.7 * num(st4_15879))))}; call(G.clamp_24, undefined, t28581, uint32_t(1)); }))) * rain2_15846) * 0.78); (t28583 * num(({ const Value t28582[] = {Y_15850, Value((-0.05)), Value(0.05)}; call(G.ease_27, undefined, t28582, uint32_t(3)); }))); }); (t28585 * (1.0 - num(({ const Value t28584[] = {Y_15850, Value((num(foot7_15833) - 0.02)), add(foot7_15833, Value(0.05))}; call(G.ease_27, undefined, t28584, uint32_t(3)); })))); });
if ((v_15880 > 0.003)) {
{
(void)(v__15855 = Value(({ Value t28587 = v__15855; (num(t28587) * (1.0 - ({ double t28586 = (v_15880 * (1.0 - num(a2_15852))); (t28586 / (1.0 - ((1.0 - num(a2_15852)) * (1.0 - v_15880)))); }))); })));
(void)(h4_15853 = ({ const Value t28588[] = {h4_15853, Value(0.2), Value((v_15880 * (1.0 - num(a2_15852))))}; call(G.mix_25, undefined, t28588, uint32_t(3)); }));
(void)(q2_15854 = ({ const Value t28589[] = {q2_15854, Value(0.62), Value((v_15880 * (1.0 - num(a2_15852))))}; call(G.mix_25, undefined, t28589, uint32_t(3)); }));
(void)(a2_15852 = Value((1.0 - ((1.0 - num(a2_15852)) * (1.0 - v_15880)))));
}
}
}
}
(void)(G.A_1221 = Value(({ Value t28592 = a2_15852; (num(t28592) * num(({ const Value t28590[] = {Value(0.62), Value(1.0), ({ const Value t28591[] = {Y_15850, Value(0.06), Value(0.34)}; call(G.ease_27, undefined, t28591, uint32_t(3)); })}; call(G.mix_25, undefined, t28590, uint32_t(3)); }))); })));
(void)(G.H2_1222 = h4_15853);
(void)(G.O_1223 = ({ const Value t28593[] = {q2_15854}; call(G.clamp_24, undefined, t28593, uint32_t(1)); }));
(void)(G.F__1224 = v__15855);
return undefined;
}
// mean 45298
double f1793(double i_16085, double j_16086, double r__16038, Value Q_16037) { Globals& G = *now_; 
double a3_16087 = Jmax(0.0, (i_16085 - r__16038)); double b_16088 = Jmin(G.GW_1245, ((i_16085 + r__16038) + 1.0)); double e_16089 = Jmax(0.0, (j_16086 - r__16038)); double g_16090 = Jmin(G.GH_1246, ((j_16086 + r__16038) + 1.0)); double W__16091 = (G.GW_1245 + 1.0);
return (num(({ double t29101 = ({ double t29100 = ({ Value t29099 = element(Q_16037, ((g_16090 * W__16091) + b_16088)); (num(t29099) - num(element(Q_16037, ((e_16089 * W__16091) + b_16088)))); }); (t29100 - num(element(Q_16037, ((g_16090 * W__16091) + a3_16087)))); }); add(Value(t29101), element(Q_16037, ((e_16089 * W__16091) + a3_16087))); })) / ((b_16088 - a3_16087) * (g_16090 - e_16089)));
}
// r 51752
Value f1973(Value n3_18139, Value a2_18140, Value i_18122) { Globals& G = *now_; if (missing(a2_18140)) a2_18140 = Value(0.0); 
return ({ const Value t34521[] = {get(i_18122, NM(296), SITE(22290)), n3_18139, a2_18140}; call(G.hash_28, undefined, t34521, uint32_t(3)); });
}
Value w1973(const Call& c) { (void)c; const Value i_18122 = c.fn->held_()[0]; return Value(f1973(c[0], c[1], i_18122)); }
// now3 50166
Value f2116(Value q2_19164, Box* doy_17209) { 
return (equal(Value(kindOf(q2_19164)), TX(252)) ? ({ const Value t36936[] = {doy_17209->v}; call(q2_19164, undefined, t36936, uint32_t(1)); }) : q2_19164);
}
Value w2116(const Call& c) { (void)c; Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2116(c[0], doy_17209)); }
// function 50666
Value w2150(const Call& c) { (void)c;   Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19307 = c[0]; 
return Value(((equal(get(i_19307, NM(9), SITE(23807)), TX(211)) && less(get(i_19307, NM(283), SITE(23808)), X12_17296->v, 0)) && less(get(i_19307, NM(85), SITE(23809)), X02_17295->v, 1)));
}
// function 54522
Value w2249(const Call& c) { (void)c;   const double n3_19841 = num(c.fn->held_()[0]); const Value top2_19838 = c.fn->held_()[1];  Value __19850 = c[0]; Value i_19851 = c[1]; 
double v_19852 = 1000000000.0;
{ Value e_19853 = i_19851;
for (; ({ Value t37841 = e_19853; less(t37841, add(i_19851, Value(n3_19841)), 0); }); (e_19853 = Value((num(e_19853) + 1.0)))) {
(void)(v_19852 = ({ double t37843 = v_19852; Jmin(t37843, num(element(top2_19838, ({ Value t37842 = e_19853; Jmin(num(t37842), (num(lengthOf(top2_19838, SITE(24318))) - 1.0)); })))); }));
} }
return Value(v_19852);
}
// ok2 56615
bool f2356(double X_20719, Value K_20700) { 
return less(({ const Value t39417 = get(K_20700, NM(308), SITE(25147)); ({ const Value t39418[] = {Value(X_20719), Value(function(w2357, "", 1, {}, 2))}; invoke(t39417, NM(424), SITE(25148), t39418, uint32_t(2)); }); }), Value(0.5), 1);
}
// hi 58989
Value f2389(double X_21070, Value dx_21047, Value i0_21044, Value N8_21045, Value Y_21049) { Globals& G = *now_; 
Value u_21071 = ({ const Value t40345[] = {Value(((X_21070 / num(dx_21047)) - num(i0_21044))), Value(0.0), Value((num(N8_21045) - 1.001))}; call(G.clamp_24, undefined, t40345, uint32_t(3)); }); double j_21072 = double(i32(num(u_21071)) | i32(0.0));
return ({ const Value t40346[] = {element(Y_21049, j_21072), element(Y_21049, (j_21072 + 1.0)), Value((num(u_21071) - j_21072))}; call(G.mix_25, undefined, t40346, uint32_t(3)); });
}
// back4 60088
double f2502(double Zf_21849) { 
return Zf_21849;
}
Value w2502(const Call& c) { (void)c; const double Zf_21849 = num(c.fn->held_()[0]); return Value(f2502(Zf_21849)); }
// seen2 63008
bool f2629(Value X_22874, Value z_22875, Value pad2_22876, Value K_22856, Value Q_22857) { if (missing(pad2_22876)) pad2_22876 = Value(9.0); 
Value x_22877 = ({ const Value t44520 = K_22856; ({ const Value t44521[] = {X_22874, z_22875}; invoke(t44520, NM(419), SITE(28182), t44521, uint32_t(2)); }); });
return (((less(x_22877, Value(({ Value t44523 = get(get(K_22856, NM(259), SITE(28183)), NM(0), SITE(28184)); (num(t44523) - ({ double t44522 = (num(pad2_22876) * num(get(K_22856, NM(101), SITE(28185)))); (t44522 / num(add(z_22875, get(K_22856, NM(409), SITE(28186))))); })); })), 1) && less(x_22877, ({ Value t44525 = get(K_22856, NM(422), SITE(28187)); add(t44525, Value(({ double t44524 = (num(pad2_22876) * num(get(K_22856, NM(101), SITE(28188)))); (t44524 / num(add(z_22875, get(K_22856, NM(409), SITE(28189))))); }))); }), 0)) && less(X_22874, add(({ const Value t44526 = Q_22857; ({ const Value t44527[] = {z_22875}; invoke(t44526, NM(80), SITE(28190), t44527, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_22874, Value((num(({ const Value t44528 = Q_22857; ({ const Value t44529[] = {z_22875}; invoke(t44528, NM(343), SITE(28191), t44529, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w2629(const Call& c) { (void)c; const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; return Value(f2629(c[0], c[1], c[2], K_22856, Q_22857)); }
// function 63138
Value w2649(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_22868 = c.fn->held_()[0]; const double X_22944 = num(c.fn->held_()[1]); const double z_22946 = num(c.fn->held_()[2]); const Value K_22856 = c.fn->held_()[3]; const Value c2_22859 = c.fn->held_()[4]; const Value time_22861 = c.fn->held_()[5]; const Value Q_22857 = c.fn->held_()[6]; const Value seen2_22866 = c.fn->held_()[7];   
(void)f2632(TX(1881), Value(X_22944), Value(z_22946), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_1886, seen2_22866, K_22856, Q_22857);
double m3_22958 = ({ Value t44687 = get(K_22856, NM(101), SITE(28268)); (num(t44687) / num(add(Value(z_22946), get(K_22856, NM(409), SITE(28269))))); });
(void)({ const Value t44690 = ({ const Value t44688 = K_22856; ({ const Value t44689[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t44688, NM(359), SITE(28270), t44689, uint32_t(2)); }); }); set(c2_22859, NM(146), t44690, SITE(28271)); t44690; });
(void)({ const double t44691 = 1.0; set(c2_22859, NM(147), Value(t44691), SITE(28272)); t44691; });
(void)({ const Value t44692 = c2_22859; invoke(t44692, NM(148), SITE(28273), nullptr, uint32_t(0)); });
{ double e_22959 = 0.0;
for (; (e_22959 < 7.0); (e_22959 = (e_22959 + 1.0))) {
{
double a2_22960 = ({ double t44695 = ((e_22959 - 3.0) * 0.4); (t44695 * (0.9 + (0.1 * std::sin(({ double t44694 = (num(time_22861) * 3.0); (t44694 + e_22959); }))))); }); Value x_22961 = ({ const Value t44696 = K_22856; ({ const Value t44697[] = {Value(X_22944), Value(z_22946)}; invoke(t44696, NM(419), SITE(28274), t44697, uint32_t(2)); }); }); Value y_22962 = ({ const Value t44698 = K_22856; ({ const Value t44699[] = {add(({ const Value t44700 = Q_22857; ({ const Value t44701[] = {Value(X_22944)}; invoke(t44700, NM(479), SITE(28275), t44701, uint32_t(1)); }); }), Value(2.3)), Value(z_22946)}; invoke(t44698, NM(420), SITE(28276), t44699, uint32_t(2)); }); });
(void)({ const Value t44702 = c2_22859; ({ const Value t44703[] = {x_22961, y_22962}; invoke(t44702, NM(149), SITE(28277), t44703, uint32_t(2)); }); });
(void)({ const Value t44704 = c2_22859; ({ const Value t44705[] = {add(x_22961, Value(((a2_22960 * 0.7) * m3_22958))), Value((num(y_22962) - (1.3 * m3_22958))), add(x_22961, Value(((a2_22960 * 1.9) * m3_22958))), add(y_22962, Value((1.6 * m3_22958)))}; invoke(t44704, NM(157), SITE(28278), t44705, uint32_t(4)); }); });
}
} }
(void)({ const Value t44706 = c2_22859; invoke(t44706, NM(150), SITE(28279), nullptr, uint32_t(0)); });
return undefined;
}
// function 63166
Value w2657(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; Box* e_22967 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_22863 = c.fn->held_()[3];   
return ({ double t44718 = (40.0 + (num(e_22967->v) * 0.7)); double t44719 = (3.0 + (num(e_22967->v) * 0.35)); double t44720 = (0.7 * num(busy3_22863)); Value t44721 = add(Value(10.0), e_22967->v); f2620(K_22856, Q_22857, t44718, t44719, 34.0, t44720, num(t44721), made(SHAPE(456), {Value(true), Value(0.4), Value(0.0), Value(function(w2658, "look", 1, {}, 2))})); });
}
// at11 64137
double f2760(double n3_23663, Box* i_23654, Value Q_23649) { 
return Jmod(({ double t46486 = f2759(num(i_23654->v), n3_23663, Q_23649); (t46486 + (({ double t46485 = f2759(num(i_23654->v), n3_23663, Q_23649); (t46485 == f2759((num(i_23654->v) - 1.0), n3_23663, Q_23649)); }) ? 1.0 : 0.0)); }), n3_23663);
}
// mat5 66541
Value f2870(Value q2_24487, Value K_24469, Box* mat5_24486) { 
return ({ const Value t48103 = K_24469; ({ const Value t48104[] = {({ const Value t48105 = mat5_24486->v; ({ const Value t48106[] = {q2_24487}; invoke(t48105, NM(1574), SITE(30452), t48106, uint32_t(1)); }); })}; invoke(t48103, NM(359), SITE(30453), t48104, uint32_t(1)); }); });
}
Value w2870(const Call& c) { (void)c; const Value K_24469 = c.fn->held_()[0]; Box* mat5_24486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2870(c[0], K_24469, mat5_24486)); }
// steps2 68755
Value f2942(Value s2_24953) { Globals& G = *now_; 
if (truthy(({ const Value t49395 = ({ const Value t49394 = get(s2_24953, NM(1587), SITE(31404)); !truthy(t49394) ? t49394 : Value(equal(get(s2_24953, NM(9), SITE(31405)), TX(1958))); }); !truthy(t49395) ? t49395 : Value(less(get(s2_24953, NM(836), SITE(31406)), Value(3.0), 1)); }))) {
{
double m4_24964 = (num(({ Value t49396 = get(s2_24953, NM(442), SITE(31407)); add(t49396, get(s2_24953, NM(727), SITE(31408))); })) / 2.0); Value a3_24965 = add(get(s2_24953, NM(442), SITE(31409)), Value(0.06)); double b2_24966 = (num(get(s2_24953, NM(727), SITE(31410))) - 0.06);
double y2_24967 = (num(get(s2_24953, NM(729), SITE(31411))) - 0.5);
for (Walk t49397(get(s2_24953, NM(702), SITE(31412))); t49397.next();) { const Value t49398 = listOf(t49397.now()); Value x_24969 = element(t49398, 0.0); Value v_24970 = element(t49398, 1.0);
{
double e_24971 = ({ double t49399 = (num(x_24969) - num(a3_24965)); Jmin(t49399, (b2_24966 - num(x_24969))); });
if (((e_24971 > 0.3) && (e_24971 < ((m4_24964 - num(a3_24965)) - 0.2)))) {
(void)(y2_24967 = ({ double t49403 = y2_24967; Jmin(t49403, num(({ Value t49402 = get(s2_24953, NM(728), SITE(31413)); add(t49402, Value((({ double t49401 = Jmax(0.1, ({ double t49400 = (num(v_24970) - 0.12); (t49400 - num(get(s2_24953, NM(728), SITE(31414)))); })); (t49401 * (m4_24964 - num(a3_24965))); }) / e_24971))); }))); }));
}
}
}
if (({ double t49404 = y2_24967; less(Value(t49404), add(get(s2_24953, NM(728), SITE(31415)), Value(0.5)), 0); })) {
return null;
}
Value D10_24968 = get(s2_24953, NM(836), SITE(31416));
(void)({ const double t49405 = 0.45; set(s2_24953, NM(836), Value(t49405), SITE(31417)); t49405; });
(void)({ const double t49406 = 1.0; set(s2_24953, NM(457), Value(t49406), SITE(31418)); t49406; });
return ({ Obj* t49407 = object(15); copyInto(t49407, s2_24953); t49407->put(NM(702), listed({listed({a3_24965, get(s2_24953, NM(728), SITE(31419))}), listed({Value(b2_24966), get(s2_24953, NM(728), SITE(31420))}), listed({Value(m4_24964), Value(y2_24967)})})); t49407->put(NM(442), a3_24965); t49407->put(NM(727), Value(b2_24966)); t49407->put(NM(729), Value(y2_24967)); t49407->put(NM(103), Value(({ double t49408 = y2_24967; (t49408 - num(get(s2_24953, NM(728), SITE(31421)))); }))); t49407->put(NM(38), Value(0.0)); t49407->put(NM(565), Value((b2_24966 - num(a3_24965)))); t49407->put(NM(343), add(get(s2_24953, NM(343), SITE(31422)), Value(0.3))); t49407->put(NM(836), Value((num(D10_24968) - 0.3))); t49407->put(NM(304), Value((num(get(s2_24953, NM(304), SITE(31423))) - 0.5))); t49407->put(NM(1590), Value(1.0)); t49407->put(NM(457), Value(0.0)); t49407->put(NM(1587), Value(0.0)); t49407->put(NM(380), Value(array())); Value{t49407}; });
}
}
if (truthy(({ const Value t49417 = ({ const Value t49416 = ({ const Value t49415 = ({ const Value t49414 = ({ const Value t49413 = ({ const Value t49411 = ({ const Value t49410 = ({ const bool t49409 = !equal(get(s2_24953, NM(9), SITE(31424)), TX(1958)); t49409 ? Value(t49409) : get(s2_24953, NM(375), SITE(31425)); }); truthy(t49410) ? t49410 : get(s2_24953, NM(1183), SITE(31426)); }); truthy(t49411) ? t49411 : Value(equal(get(s2_24953, NM(1584), SITE(31427)), TX(1956))); }); truthy(t49413) ? t49413 : Value(({ Value t49412 = get(s2_24953, NM(38), SITE(31428)); less(t49412, Value((0.5 * num(get(s2_24953, NM(565), SITE(31429))))), 1); })); }); truthy(t49414) ? t49414 : Value(less(lengthOf(get(s2_24953, NM(702), SITE(31430)), SITE(31431)), Value(8.0), 0)); }); truthy(t49415) ? t49415 : Value(less(get(s2_24953, NM(32), SITE(31432)), Value(3.0), 0)); }); truthy(t49416) ? t49416 : Value(less(get(s2_24953, NM(32), SITE(31433)), Value(30.0), 1)); }); truthy(t49417) ? t49417 : Value(less(get(s2_24953, NM(836), SITE(31434)), Value(3.0), 0)); }))) {
return null;
}
Value p_24954 = ({ const Value t49418[] = {get(s2_24953, NM(702), SITE(31435))}; call(G.ccw_2096, undefined, t49418, uint32_t(1)); });
double n3_24955 = 0.0;
{ double i_24972 = 0.0;
for (; ({ double t49420 = i_24972; less(Value(t49420), lengthOf(p_24954, SITE(31436)), 0); }); (i_24972 = (i_24972 + 1.0))) {
{
Value a3_24973 = element(p_24954, i_24972); Value b2_24974 = element(p_24954, ({ double t49421 = (i_24972 + 1.0); Jmod(t49421, num(lengthOf(p_24954, SITE(31437)))); }));
if (((less(({ const Value t49422[] = {Value(({ Value t49423 = element(a3_24973, 1.0); (num(t49423) - num(element(b2_24974, 1.0))); }))}; call(G.abs10_2081, undefined, t49422, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t49424[] = {Value(({ Value t49425 = element(a3_24973, 0.0); (num(t49425) - num(element(b2_24974, 0.0))); }))}; call(G.abs10_2081, undefined, t49424, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t49426 = element(a3_24973, 1.0); less(t49426, add(get(s2_24953, NM(728), SITE(31438)), Value(0.1)), 1); }))) {
(n3_24955 = (n3_24955 + 1.0));
}
}
} }
if ((n3_24955 < 4.0)) {
return null;
}
double ya_24956 = (-1000000000.0); double yb_24957 = (-1000000000.0);
for (Walk t49427(p_24954); t49427.next();) { Value q2_24975 = t49427.now();
{
if (less(({ const Value t49428[] = {Value(({ Value t49429 = element(q2_24975, 0.0); (num(t49429) - num(get(s2_24953, NM(442), SITE(31439)))); }))}; call(G.abs10_2081, undefined, t49428, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_24956 = ({ double t49430 = ya_24956; Jmax(t49430, num(element(q2_24975, 1.0))); }));
}
if (less(({ const Value t49431[] = {Value(({ Value t49432 = element(q2_24975, 0.0); (num(t49432) - num(get(s2_24953, NM(727), SITE(31440)))); }))}; call(G.abs10_2081, undefined, t49431, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_24957 = ({ double t49433 = yb_24957; Jmax(t49433, num(element(q2_24975, 1.0))); }));
}
}
}
double y_24958 = (({ double t49434 = ya_24956; Jmin(t49434, yb_24957); }) - 0.25); double m3_24959 = (num(({ Value t49435 = get(s2_24953, NM(442), SITE(31441)); add(t49435, get(s2_24953, NM(727), SITE(31442))); })) / 2.0); Value a2_24960 = add(get(s2_24953, NM(442), SITE(31443)), Value(0.06)); double b_24961 = (num(get(s2_24953, NM(727), SITE(31444))) - 0.06);
if ((less(Value(y_24958), add(get(s2_24953, NM(728), SITE(31445)), Value(0.05)), 0) || (y_24958 > (num(get(s2_24953, NM(729), SITE(31446))) - 1.0)))) {
return null;
}
Value D9_24962 = get(s2_24953, NM(836), SITE(31447));
(void)({ const double t49436 = 0.5; set(s2_24953, NM(836), Value(t49436), SITE(31448)); t49436; });
(void)({ const double t49437 = 1.0; set(s2_24953, NM(457), Value(t49437), SITE(31449)); t49437; });
Value h4_24963 = ({ Obj* t49438 = object(10); copyInto(t49438, s2_24953); t49438->put(NM(702), listed({listed({a2_24960, get(s2_24953, NM(728), SITE(31450))}), listed({Value(b_24961), get(s2_24953, NM(728), SITE(31451))}), listed({Value(b_24961), Value(y_24958)}), listed({Value(m3_24959), Value((num(get(s2_24953, NM(729), SITE(31452))) - 0.55))}), listed({a2_24960, Value(y_24958)})})); t49438->put(NM(442), a2_24960); t49438->put(NM(727), Value(b_24961)); t49438->put(NM(729), Value((num(get(s2_24953, NM(729), SITE(31453))) - 0.55))); t49438->put(NM(343), add(get(s2_24953, NM(343), SITE(31454)), Value(0.3))); t49438->put(NM(836), Value((num(D9_24962) - 0.3))); t49438->put(NM(304), Value((num(get(s2_24953, NM(304), SITE(31455))) - 0.5))); t49438->put(NM(1590), Value(1.0)); t49438->put(NM(457), Value(0.0)); Value{t49438}; });
return h4_24963;
}
// function 69370
Value w3051(const Call& c) { (void)c;   const Value g_25468 = c.fn->held_()[0]; const Value card2_25459 = c.fn->held_()[1]; const double k_25465 = num(c.fn->held_()[2]);  const Value t50350 = listOf(c[0]); Value x_25482 = element(t50350, 0.0); Value y_25483 = element(t50350, 1.0); Value i_25484 = c[1]; 
return ({ const Value t50351 = g_25468; const Value t50352 = element(t50351, (truthy(i_25484) ? TX(56) : TX(57))); ({ const Value t50353[] = {Value(((num(x_25482) - num(get(card2_25459, NM(442), SITE(32244)))) * k_25465)), Value(((num(get(card2_25459, NM(729), SITE(32245))) - num(y_25483)) * k_25465))}; call(t50352, t50351, t50353, uint32_t(2)); }); });
}
// limb6 69744
Value f3103(Value p_25827, double w_25828, Value col_25829, Value L2_25807) { 
return ({ const Value t50715 = L2_25807; ({ const Value t50716[] = {listed({Value(0.0), p_25827, Value(w_25828), col_25829})}; invoke(t50715, NM(5), SITE(32547), t50716, uint32_t(1)); }); });
}
// y 69798
double f3109(double t_25861, Value a2_25853, Value b_25854) { 
return (num(({ Value t50725 = element(a2_25853, 1.0); add(t50725, Value((({ Value t50724 = element(b_25854, 1.0); (num(t50724) - num(element(a2_25853, 1.0))); }) * t_25861))); })) - (0.08 * std::sin((t_25861 * M_PI))));
}
// height 70208
Value f3121(Value X_25940, Value H0_25935, Value w_25932, Value m3_25933) { Globals& G = *now_; 
Value u_25941 = f3120(X_25940, m3_25933);
return (less(u_25941, Value(0.0), 2) ? H0_25935 : ({ const Value t50841[] = {H0_25935, ({ const Value t50842 = w_25932; ({ const Value t50843[] = {X_25940}; invoke(t50842, NM(481), SITE(32611), t50843, uint32_t(1)); }); }), u_25941}; call(G.mix_25, undefined, t50841, uint32_t(3)); }));
}
Value w3121(const Call& c) { (void)c; const Value H0_25935 = c.fn->held_()[0]; const Value w_25932 = c.fn->held_()[1]; const Value m3_25933 = c.fn->held_()[2]; return Value(f3121(c[0], H0_25935, w_25932, m3_25933)); }
// dim6 70251
Value f3138(Value c2_26000, double f3_26001) { 
return listed({Value((num(element(c2_26000, 0.0)) * f3_26001)), Value((num(element(c2_26000, 1.0)) * f3_26001)), Value((num(element(c2_26000, 2.0)) * f3_26001))});
}
// slab2 70252
Value f3142(double X02_26012, Value X12_26013, double o0_26014, Value o1_26015, double y_26016, Value c2_26017, double k_26018, Value L2_25952, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { if (missing(k_26018)) k_26018 = 3.0; 
return ({ const Value t51067 = L2_25952; ({ const Value t51068[] = {f3137(Value(X02_26012), Value(o0_26014), Value(y_26016), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(Value(X02_26012), o1_26015, Value(y_26016), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(X12_26013, o1_26015, Value(y_26016), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(X12_26013, Value(o0_26014), Value(y_26016), out7_25953, cache2_25958, sc_25951, S03_25955), c2_26017, Value(k_26018)}; invoke(t51067, NM(1481), SITE(32661), t51068, uint32_t(6)); }); });
}
// h4 74130
Value f3194(double q2_26421, Value K_26398, Value o_26402) { Globals& G = *now_; 
return ({ const Value t51742[] = {get(get(K_26398, NM(308), SITE(33096)), NM(296), SITE(33097)), Value((763.0 + q2_26421)), get(o_26402, NM(302), SITE(33098)), get(o_26402, NM(304), SITE(33099))}; call(G.hash_28, undefined, t51742, uint32_t(4)); });
}
// faint 75889
Value f3234(Value f3_26680, Value steep2_26677, Value c2_26673) { 
if (less(steep2_26677, Value(0.02), 0)) {
return undefined;
}
Value was_26681 = get(c2_26673, NM(72), SITE(33478));
(void)({ const double t52301 = (num(was_26681) * num(steep2_26677)); set(c2_26673, NM(72), Value(t52301), SITE(33479)); t52301; });
(void)call(f3_26680, undefined, nullptr, uint32_t(0));
(void)({ const Value t52302 = was_26681; set(c2_26673, NM(72), t52302, SITE(33480)); t52302; });
return undefined;
}
// r 77452
Value f3287(double q3_27052, Value sd_27035, Box* j_27042, Value n3_27024) { Globals& G = *now_; 
return ({ const Value t53013[] = {sd_27035, Value((1795.0 + q3_27052)), j_27042->v, n3_27024}; call(G.hash_28, undefined, t53013, uint32_t(4)); });
}
// function 77533
Value w3295(const Call& c) { (void)c;   const Value d_27135 = c.fn->held_()[0];  Value i_27138 = c[0]; 
return Value(less(element(d_27135, i_27138), Value(0.03), 1));
}
// function 77771
Value w3313(const Call& c) { Globals& G = *now_; (void)c;   const double C3_27221 = num(c.fn->held_()[0]); const Value k_27215 = c.fn->held_()[1]; const Value W6_27213 = c.fn->held_()[2]; const Value H5_27214 = c.fn->held_()[3]; const Value tops2_27223 = c.fn->held_()[4];  Value K2_27261 = c[0]; Value P15_27262 = c[1]; 
return f3311(K2_27261, P15_27262, ({ const Value t53367[] = {K2_27261, Value(C3_27221)}; call(G.hue_2452, undefined, t53367, uint32_t(2)); }), k_27215, W6_27213, H5_27214, tops2_27223);
}
// function 82440
Value w3378(const Call& c) { (void)c;     Value a2_27673 = c[0]; Value b_27674 = c[1]; 
return Value(({ Value t54415 = lengthOf(b_27674, SITE(34692)); (num(t54415) - num(lengthOf(a2_27673, SITE(34693)))); }));
}
// water4 84997
Value f3454(Value K_28117) { Globals& G = *now_; 
const Value t55373 = K_28117; needObject(t55373); Value c2_28118 = get(t55373, NM(127), SITE(35321)); Value css11_28119 = get(t55373, NM(359), SITE(35322)); Value mixc12_28120 = get(t55373, NM(360), SITE(35323)); Value L2_28121 = get(t55373, NM(97), SITE(35324)); Value PX_28122 = get(t55373, NM(419), SITE(35325)); Value PY_28123 = get(t55373, NM(420), SITE(35326)); Value f3_28124 = get(t55373, NM(101), SITE(35327)); Value dz_28125 = get(t55373, NM(409), SITE(35328)); Value box10_28126 = get(t55373, NM(259), SITE(35329)); Value right_28127 = get(t55373, NM(422), SITE(35330)); Value world_28128 = get(t55373, NM(308), SITE(35331)); Value tone3_28129 = get(t55373, NM(408), SITE(35332)); Value sd_28130 = get(world_28128, NM(296), SITE(35333)); Value top2_28132 = Value(array()); double step3_28133 = 12.0;
bool any2_28134 = false;
{ double x_28147 = (num(get(box10_28126, NM(0), SITE(35334))) - 6.0);
for (; ({ double t55375 = x_28147; less(Value(t55375), add(add(right_28127, Value(6.0)), Value(step3_28133)), 2); }); (void)(x_28147 = (x_28147 + step3_28133))) {
{
Value zf_28148 = Value(330.0); Value X_28149 = Value(0.0);
{ double e_28150 = 0.0;
for (; (e_28150 < 3.0); (e_28150 = (e_28150 + 1.0))) {
{
(void)(X_28149 = ({ Value t55380 = get(K_28117, NM(283), SITE(35335)); add(t55380, Value((({ double t55379 = ({ double t55378 = x_28147; (t55378 - num(({ const Value t55377[] = {get(K_28117, NM(283), SITE(35336)), Value(30.0)}; call(PX_28122, undefined, t55377, uint32_t(2)); }))); }); (t55379 * num(add(zf_28148, dz_28125))); }) / num(f3_28124)))); }));
(void)(zf_28148 = element(f3455(X_28149, sd_28130, world_28128), 1.0));
}
} }
if (less(zf_28148, Value(100.0), 1)) {
(void)(any2_28134 = true);
}
(void)({ const Value t55381 = top2_28132; ({ const Value t55382[] = {listed({Value(x_28147), ({ const Value t55383[] = {Value(G.RIVER2_2659), zf_28148}; call(PY_28123, undefined, t55383, uint32_t(2)); }), X_28149, zf_28148})}; invoke(t55381, NM(5), SITE(35337), t55382, uint32_t(1)); }); });
}
} }
if (!any2_28134) {
return undefined;
}
Value y12_28135 = ({ const Value t55384[] = {Value(G.RIVER2_2659), Value(74.0)}; call(PY_28123, undefined, t55384, uint32_t(2)); }); double y02_28136 = num(({ const Value t55385 = global(NM(39), SITE(35338)); ({ Arr* t55386 = array(1); spread(t55386, ({ const Value t55387 = top2_28132; ({ const Value t55388[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t55387, NM(41), SITE(35339), t55388, uint32_t(1)); }); })); const Value t55386r = invoke(t55385, NM(411), SITE(35340), t55386->a, uint32_t(t55386->n)); keep(t55386); t55386r; }); })); Value g_28137 = ({ const Value t55389 = c2_28118; ({ const Value t55390[] = {Value(0.0), Value(y02_28136), Value(0.0), Value(Jmax(num(y12_28135), (y02_28136 + 4.0)))}; invoke(t55389, NM(66), SITE(35341), t55390, uint32_t(4)); }); }); Value trees2_28138 = ({ const Value t55391[] = {({ const Value t55392[] = {Value(480.0), ({ const Value t55393 = L2_28121; ({ const Value t55394[] = {listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t55393, NM(393), SITE(35342), t55394, uint32_t(1)); }); })}; call(tone3_28129, undefined, t55392, uint32_t(2)); }), get(L2_28121, NM(287), SITE(35343)), Value(0.3)}; call(mixc12_28120, undefined, t55391, uint32_t(3)); }); Value sky2_28139 = ({ const Value t55395[] = {get(L2_28121, NM(38), SITE(35344)), get(L2_28121, NM(399), SITE(35345)), Value(0.6)}; call(mixc12_28120, undefined, t55395, uint32_t(3)); }); Value mud_28140 = ({ const Value t55396[] = {sky2_28139, ({ const Value t55397 = L2_28121; ({ const Value t55398[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t55397, NM(393), SITE(35346), t55398, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_28120, undefined, t55396, uint32_t(3)); });
(void)({ const Value t55399 = g_28137; ({ const Value t55400[] = {Value(0.0), ({ const Value t55401[] = {({ const Value t55402[] = {trees2_28138, mud_28140, Value(0.2)}; call(mixc12_28120, undefined, t55402, uint32_t(3)); })}; call(css11_28119, undefined, t55401, uint32_t(1)); })}; invoke(t55399, NM(68), SITE(35347), t55400, uint32_t(2)); }); });
(void)({ const Value t55403 = g_28137; ({ const Value t55404[] = {Value(0.22), ({ const Value t55405[] = {({ const Value t55406[] = {trees2_28138, mud_28140, Value(0.75)}; call(mixc12_28120, undefined, t55406, uint32_t(3)); })}; call(css11_28119, undefined, t55405, uint32_t(1)); })}; invoke(t55403, NM(68), SITE(35348), t55404, uint32_t(2)); }); });
(void)({ const Value t55407 = g_28137; ({ const Value t55408[] = {Value(0.7), ({ const Value t55409[] = {mud_28140}; call(css11_28119, undefined, t55409, uint32_t(1)); })}; invoke(t55407, NM(68), SITE(35349), t55408, uint32_t(2)); }); });
(void)({ const Value t55410 = g_28137; ({ const Value t55411[] = {Value(1.0), ({ const Value t55412[] = {({ const Value t55413[] = {mud_28140, get(L2_28121, NM(287), SITE(35350)), Value(0.3)}; call(mixc12_28120, undefined, t55413, uint32_t(3)); })}; call(css11_28119, undefined, t55412, uint32_t(1)); })}; invoke(t55410, NM(68), SITE(35351), t55411, uint32_t(2)); }); });

(void)f3458(c2_28118, top2_28132, y12_28135);
(void)({ const Value t55414 = g_28137; set(c2_28118, NM(49), t55414, SITE(35352)); t55414; });
(void)({ const Value t55415 = c2_28118; invoke(t55415, NM(74), SITE(35353), nullptr, uint32_t(0)); });
(void)f274(K_28117, 0.7);
(void)({ const Value t55416 = c2_28118; invoke(t55416, NM(54), SITE(35354), nullptr, uint32_t(0)); });
(void)f3458(c2_28118, top2_28132, y12_28135);
(void)({ const Value t55417 = c2_28118; invoke(t55417, NM(414), SITE(35355), nullptr, uint32_t(0)); });
(void)({ const Value t55418 = c2_28118; invoke(t55418, NM(148), SITE(35356), nullptr, uint32_t(0)); });
(void)({ const Value t55419 = top2_28132; ({ const Value t55420[] = {Value(function(w3459, "", 2, {c2_28118}, 2))}; invoke(t55419, NM(12), SITE(35357), t55420, uint32_t(1)); }); });
(void)({ const Value t55425 = ({ const Value t55421[] = {({ const Value t55422[] = {Value(330.0), ({ const Value t55423 = L2_28121; ({ const Value t55424[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t55423, NM(393), SITE(35358), t55424, uint32_t(1)); }); })}; call(tone3_28129, undefined, t55422, uint32_t(2)); }), Value(0.8)}; call(css11_28119, undefined, t55421, uint32_t(2)); }); set(c2_28118, NM(146), t55425, SITE(35359)); t55425; });
(void)({ const double t55426 = 2.4; set(c2_28118, NM(147), Value(t55426), SITE(35360)); t55426; });
(void)({ const Value t55427 = c2_28118; invoke(t55427, NM(150), SITE(35361), nullptr, uint32_t(0)); });
{ double j_28157 = std::floor(((num(get(K_28117, NM(283), SITE(35362))) - 300.0) / 420.0));
for (; ({ double t55429 = j_28157; (t55429 <= (num(add(get(K_28117, NM(283), SITE(35363)), Value(500.0))) / 420.0)); }); (j_28157 = (j_28157 + 1.0))) {
{
if (less(({ const Value t55430[] = {sd_28130, Value(1840.0), Value(j_28157)}; call(G.hash_28, undefined, t55430, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_28158 = (num(({ double t55432 = j_28157; add(Value(t55432), ({ const Value t55431[] = {sd_28130, Value(1841.0), Value(j_28157)}; call(G.hash_28, undefined, t55431, uint32_t(3)); })); })) * 420.0); const Value t55433 = listOf(f3455(Value(X_28158), sd_28130, world_28128)); Value a2_28159 = element(t55433, 0.0); Value b_28160 = element(t55433, 1.0);
if (less(b_28160, Value(200.0), 0)) {
continue;
}
Value z_28161 = ({ const Value t55434[] = {a2_28159, b_28160, Value((0.35 + (0.4 * num(({ const Value t55435[] = {sd_28130, Value(1842.0), Value(j_28157)}; call(G.hash_28, undefined, t55435, uint32_t(3)); })))))}; call(G.mix_25, undefined, t55434, uint32_t(3)); }); double m3_28162 = (num(f3_28124) / num(add(z_28161, dz_28125))); double w_28163 = ((18.0 + (26.0 * num(({ const Value t55436[] = {sd_28130, Value(1843.0), Value(j_28157)}; call(G.hash_28, undefined, t55436, uint32_t(3)); })))) * m3_28162); Value x_28164 = ({ const Value t55437[] = {Value(X_28158), z_28161}; call(PX_28122, undefined, t55437, uint32_t(2)); }); Value y_28165 = ({ const Value t55438[] = {Value(G.RIVER2_2659), z_28161}; call(PY_28123, undefined, t55438, uint32_t(2)); });
(void)({ const Value t55439 = c2_28118; invoke(t55439, NM(148), SITE(35364), nullptr, uint32_t(0)); });
(void)({ const Value t55440 = c2_28118; ({ const Value t55441[] = {x_28164, y_28165, Value(w_28163), Value(Jmax(1.3, (0.9 * m3_28162))), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t55440, NM(170), SITE(35365), t55441, uint32_t(7)); }); });
(void)({ const Value t55446 = ({ const Value t55442[] = {({ const Value t55443[] = {z_28161, ({ const Value t55444 = L2_28121; ({ const Value t55445[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t55444, NM(393), SITE(35366), t55445, uint32_t(1)); }); })}; call(tone3_28129, undefined, t55443, uint32_t(2)); }), Value(0.95)}; call(css11_28119, undefined, t55442, uint32_t(2)); }); set(c2_28118, NM(49), t55446, SITE(35367)); t55446; });
(void)({ const Value t55447 = c2_28118; invoke(t55447, NM(74), SITE(35368), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55448[] = {K_28117, made(SHAPE(409), {Value(G.RIVER2_2659), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5232, undefined, t55448, uint32_t(2)); });
(void)({ const Value t55449 = c2_28118; invoke(t55449, NM(61), SITE(35369), nullptr, uint32_t(0)); });
return undefined;
}
// function 85239
Value w3471(const Call& c) { (void)c;   const Value c2_28271 = c.fn->held_()[0]; const Value PX_28275 = c.fn->held_()[1]; const Value PY_28276 = c.fn->held_()[2]; const Value world_28277 = c.fn->held_()[3];  const Value t55790 = listOf(c[0]); Value X_28318 = element(t55790, 0.0); Value z_28319 = element(t55790, 1.0); Value i_28320 = c[1]; 
return ({ const Value t55791 = c2_28271; const Value t55792 = element(t55791, (truthy(i_28320) ? TX(56) : TX(57))); ({ const Value t55793[] = {({ const Value t55794[] = {X_28318, z_28319}; call(PX_28275, undefined, t55794, uint32_t(2)); }), f3469(X_28318, z_28319, PY_28276, world_28277)}; call(t55792, t55791, t55793, uint32_t(2)); }); });
}
// tarp2 85478
Value w3481(const Call& c) { (void)c;     Value S37_28402 = c[0]; Value x_28403 = c[1]; Value w_28404 = c[2]; Value h4_28405 = c[3]; Value col_28406 = c[4]; Value t55906 = c[5]; if (t55906.undef()) t55906 = Value(object()); const Value t55907 = t55906; needObject(t55907); Value stripe_28407 = get(t55907, NM(164), SITE(35696)); Value t55908 = get(t55907, NM(533), SITE(35697)); if (t55908.undef()) t55908 = Value(0.25); Value slope2_28408 = t55908; 
const Value t55909 = S37_28402; needObject(t55909); Value P14_28409 = get(t55909, NM(99), SITE(35698)); Value mat5_28410 = get(t55909, NM(366), SITE(35699)); Value r_28411 = get(t55909, NM(313), SITE(35700));
(void)({ const Value t55910 = P14_28409; ({ const Value t55911[] = {listed({listed({listed({Value(((num(x_28403) - (num(w_28404) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_28403) - (num(w_28404) / 2.0)) + 0.1)), h4_28405})}), listed({listed({Value((num(add(x_28403, Value((num(w_28404) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_28403, Value((num(w_28404) / 2.0)))) - 0.1)), add(h4_28405, slope2_28408)})})}), get(S37_28402, NM(714), SITE(35701)), get(S37_28402, NM(790), SITE(35702))}; invoke(t55910, NM(372), SITE(35703), t55911, uint32_t(3)); }); });
Value top2_28412 = listed({listed({Value(((num(x_28403) - (num(w_28404) / 2.0)) - 0.3)), Value((num(h4_28405) - 0.16))}), listed({Value((num(x_28403) - (num(w_28404) / 2.0))), add(h4_28405, Value(0.12))}), listed({add(x_28403, Value((num(w_28404) * 0.1))), Value((num(add(h4_28405, Value((num(slope2_28408) * 0.6)))) - 0.05))}), listed({add(add(x_28403, Value((num(w_28404) / 2.0))), Value(0.1)), add(add(h4_28405, slope2_28408), Value(0.12))}), listed({add(add(x_28403, Value((num(w_28404) / 2.0))), Value(0.35)), Value((num(add(h4_28405, slope2_28408)) - 0.2))})}); Value low9_28413 = Value(array());
{ double e_28414 = 6.0;
for (; (e_28414 >= 0.0); (e_28414 = (e_28414 - 1.0))) {
(void)({ const Value t55913 = low9_28413; ({ const Value t55914[] = {listed({Value(({ double t55916 = ((num(x_28403) - (num(w_28404) / 2.0)) - 0.3); (t55916 + (({ Value t55915 = add(w_28404, Value(0.65)); (num(t55915) * e_28414); }) / 6.0)); })), Value(({ double t55920 = ({ double t55918 = ({ double t55917 = (num(h4_28405) - 0.18); (t55917 + (((num(slope2_28408) * e_28414) / 6.0) * 0.9)); }); (t55918 - (truthy(double(i32(e_28414) & i32(1.0))) ? 0.0 : 0.13)); }); (t55920 - (0.04 * num(({ const Value t55919[] = {Value((40.0 + e_28414))}; call(r_28411, undefined, t55919, uint32_t(1)); })))); }))})}; invoke(t55913, NM(5), SITE(35704), t55914, uint32_t(1)); }); });
} }
(void)({ const Value t55921 = P14_28409; ({ const Value t55922[] = {({ Arr* t55923 = array(2); spread(t55923, top2_28412); spread(t55923, low9_28413); Value{t55923}; }), ({ const Value t55924[] = {col_28406}; call(mat5_28410, undefined, t55924, uint32_t(1)); })}; invoke(t55921, NM(129), SITE(35705), t55922, uint32_t(2)); }); });
if (truthy(stripe_28407)) {
{ double e_28415 = 0.0;
for (; (e_28415 < 3.0); (e_28415 = (e_28415 + 1.0))) {
{
double a2_28416 = ({ double t55926 = (num(x_28403) - (num(w_28404) / 2.0)); (t55926 + (num(w_28404) * (0.08 + (e_28415 * 0.33)))); }); double b_28417 = (num(w_28404) * 0.15); Value y_28418 = add(h4_28405, Value((num(slope2_28408) * (0.08 + (e_28415 * 0.33)))));
(void)({ const Value t55927 = P14_28409; ({ const Value t55928[] = {listed({listed({Value(a2_28416), add(y_28418, Value(0.08))}), listed({Value((a2_28416 + b_28417)), add(y_28418, Value(0.1))}), listed({Value(((a2_28416 + b_28417) + 0.06)), Value((num(y_28418) - 0.24))}), listed({Value((a2_28416 - 0.04)), Value((num(y_28418) - 0.24))})}), ({ const Value t55929[] = {stripe_28407}; call(mat5_28410, undefined, t55929, uint32_t(1)); }), Value(false)}; invoke(t55927, NM(129), SITE(35706), t55928, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// done2 92177
Value f3621(Box* l_29577, Value c2_29564, Value base9_29574, Value css11_29565, Value col_29575, Value K_29555, Value L2_29566, Value z_29557, Value foot_2_29576, double m3_29572) { Globals& G = *now_; 
if (less(lengthOf(l_29577->v, SITE(37037)), Value(1.0), 1)) {
{
(void)({ const Value t58346 = c2_29564; invoke(t58346, NM(148), SITE(37038), nullptr, uint32_t(0)); });
(void)({ const Value t58347 = c2_29564; ({ const Value t58348[] = {Value((num(element(element(l_29577->v, 0.0), 0.0)) - 2.0)), base9_29574}; invoke(t58347, NM(149), SITE(37039), t58348, uint32_t(2)); }); });
for (Walk t58349(l_29577->v); t58349.next();) { Value p_29579 = t58349.now();
(void)({ const Value t58350 = c2_29564; ({ const Value t58351[] = {element(p_29579, 0.0), element(p_29579, 1.0)}; invoke(t58350, NM(62), SITE(37040), t58351, uint32_t(2)); }); });
}
(void)({ const Value t58352 = c2_29564; ({ const Value t58353[] = {add(element(({ const Value t58354 = l_29577->v; ({ const Value t58355[] = {Value((-1.0))}; invoke(t58354, NM(6), SITE(37041), t58355, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_29574}; invoke(t58352, NM(62), SITE(37042), t58353, uint32_t(2)); }); });
(void)({ const Value t58356 = c2_29564; invoke(t58356, NM(158), SITE(37043), nullptr, uint32_t(0)); });
(void)({ const Value t58358 = ({ const Value t58357[] = {col_29575}; call(css11_29565, undefined, t58357, uint32_t(1)); }); set(c2_29564, NM(49), t58358, SITE(37044)); t58358; });
(void)({ const Value t58359 = c2_29564; invoke(t58359, NM(74), SITE(37045), nullptr, uint32_t(0)); });
(void)({ const Value t58365 = ({ const Value t58360[] = {({ const Value t58361 = K_29555; ({ const Value t58362[] = {get(K_29555, NM(92), SITE(37046)), get(L2_29566, NM(399), SITE(37047)), Value((num(({ const Value t58363 = K_29555; ({ const Value t58364[] = {z_29557}; invoke(t58363, NM(415), SITE(37048), t58364, uint32_t(1)); }); })) * 0.8))}; invoke(t58361, NM(360), SITE(37049), t58362, uint32_t(3)); }); }), Value(0.5)}; call(css11_29565, undefined, t58360, uint32_t(2)); }); set(c2_29564, NM(146), t58365, SITE(37050)); t58365; });
(void)({ const double t58366 = 0.8; set(c2_29564, NM(147), Value(t58366), SITE(37051)); t58366; });
(void)({ const Value t58367 = c2_29564; invoke(t58367, NM(150), SITE(37052), nullptr, uint32_t(0)); });
(void)({ const Value t58369 = ({ const Value t58368[] = {foot_2_29576, Value(0.8)}; call(css11_29565, undefined, t58368, uint32_t(2)); }); set(c2_29564, NM(49), t58369, SITE(37053)); t58369; });
(void)({ const Value t58370 = c2_29564; ({ const Value t58371[] = {element(element(l_29577->v, 0.0), 0.0), Value((num(base9_29574) - (0.9 * m3_29572))), Value(({ Value t58374 = element(({ const Value t58372 = l_29577->v; ({ const Value t58373[] = {Value((-1.0))}; invoke(t58372, NM(6), SITE(37054), t58373, uint32_t(1)); }); }), 0.0); (num(t58374) - num(element(element(l_29577->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29572)))}; invoke(t58370, NM(73), SITE(37055), t58371, uint32_t(4)); }); });
(void)({ const Value t58378 = ({ const Value t58375[] = {({ const Value t58376 = K_29555; ({ const Value t58377[] = {get(L2_29566, NM(92), SITE(37056)), G.WHITE26_2860, Value((0.7 * num(get(L2_29566, NM(389), SITE(37057)))))}; invoke(t58376, NM(360), SITE(37058), t58377, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L2_29566, NM(389), SITE(37059))))))}; call(css11_29565, undefined, t58375, uint32_t(2)); }); set(c2_29564, NM(49), t58378, SITE(37060)); t58378; });
(void)({ const Value t58379 = c2_29564; ({ const Value t58380[] = {Value((num(element(element(l_29577->v, 0.0), 0.0)) - 2.0)), base9_29574, Value((({ Value t58383 = element(({ const Value t58381 = l_29577->v; ({ const Value t58382[] = {Value((-1.0))}; invoke(t58381, NM(6), SITE(37061), t58382, uint32_t(1)); }); }), 0.0); (num(t58383) - num(element(element(l_29577->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t58379, NM(73), SITE(37062), t58380, uint32_t(4)); }); });
}
}
(void)(l_29577->v = Value(array()));
return undefined;
}
// nakamise 98583
Value f3768(Value K_30931, Value i_30932, Value T4_30933) { Globals& G = *now_; 
Value P14_30934 = ({ const Value t61608[] = {K_30931, T4_30933}; call(G.at6_3053, undefined, t61608, uint32_t(2)); }); Value f3_30935 = ({ const Value t61609[] = {K_30931}; call(G.near6_1563, undefined, t61609, uint32_t(1)); }); const Value t61610 = K_30931; needObject(t61610); Value L2_30936 = get(t61610, NM(97), SITE(38687)); Value s2_30937 = get(i_30932, NM(296), SITE(38688)); double n3_30938 = 6.0; double w_30939 = 3.6; Value GOODS4_30940 = listed({listed({TX(2232), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2233), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2234), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2235), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2236), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2237), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2238), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2239), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30941 = ({ const Value t61611[] = {K_30931}; call(G.hourOf_1641, undefined, t61611, uint32_t(1)); }); bool open10_30942 = (less(t_30941, Value(9.0), 1) && less(t_30941, Value(19.5), 0));
{ double e_30943 = 0.0;
for (; (e_30943 < n3_30938); (e_30943 = (e_30943 + 1.0))) {
{
double a2_30944 = ((e_30943 - (n3_30938 / 2.0)) * w_30939); const Value t61614 = listOf(element(GOODS4_30940, ({ const Value t61613[] = {add(s2_30937, Value(e_30943)), Value(8.0)}; call(G.mod2_1706, undefined, t61613, uint32_t(2)); }))); Value name_30945 = element(t61614, 0.0); Value q2_30946 = element(t61614, 1.0);
(void)({ const Value t61615 = P14_30934; ({ const Value t61616[] = {Value(a2_30944), Value(0.0), Value(w_30939), Value(4.4), ({ const Value t61617[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30935, undefined, t61617, uint32_t(1)); })}; invoke(t61615, NM(259), SITE(38689), t61616, uint32_t(5)); }); });
if (open10_30942) {
{
(void)({ const Value t61618 = P14_30934; ({ const Value t61619[] = {Value((a2_30944 + 0.25)), Value(0.0), Value((w_30939 - 0.5)), Value(2.6), ({ const Value t61620 = K_30931; ({ const Value t61621[] = {({ const Value t61622 = K_30931; ({ const Value t61623[] = {({ const Value t61624 = L2_30936; ({ const Value t61625[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61624, NM(393), SITE(38690), t61625, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61626[] = {K_30931}; call(G.eve_1652, undefined, t61626, uint32_t(1)); })))))}; invoke(t61622, NM(360), SITE(38691), t61623, uint32_t(3)); }); })}; invoke(t61620, NM(359), SITE(38692), t61621, uint32_t(1)); }); })}; invoke(t61618, NM(259), SITE(38693), t61619, uint32_t(5)); }); });
{ double k_30947 = 0.0;
for (; (k_30947 < 10.0); (k_30947 = (k_30947 + 1.0))) {
(void)({ const Value t61628 = P14_30934; ({ const Value t61629[] = {Value(((a2_30944 + 0.35) + (Jmod(k_30947, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30947 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61630[] = {({ const Value t61631 = K_30931; ({ const Value t61632[] = {q2_30946, ({ Value t61635 = G.BAND2_1639; element(t61635, ({ const Value t61633[] = {Value(({ double t61634 = k_30947; (t61634 + e_30943); })), Value(8.0)}; call(G.mod2_1706, undefined, t61633, uint32_t(2)); })); }), Value(0.35)}; invoke(t61631, NM(360), SITE(38694), t61632, uint32_t(3)); }); })}; call(f3_30935, undefined, t61630, uint32_t(1)); }), Value(false)}; invoke(t61628, NM(259), SITE(38695), t61629, uint32_t(6)); }); });
} }
(void)({ const Value t61636 = P14_30934; ({ const Value t61637[] = {Value((a2_30944 + 0.2)), Value(0.1), Value((w_30939 - 0.4)), Value(0.5), ({ const Value t61638[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30935, undefined, t61638, uint32_t(1)); })}; invoke(t61636, NM(259), SITE(38696), t61637, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61639 = P14_30934; ({ const Value t61640[] = {Value((a2_30944 + 0.2)), Value(0.0), Value((w_30939 - 0.4)), Value(2.7), ({ const Value t61641[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30935, undefined, t61641, uint32_t(1)); })}; invoke(t61639, NM(259), SITE(38697), t61640, uint32_t(5)); }); });
(void)({ const Value t61642 = P14_30934; ({ const Value t61643[] = {({ const Value t61644 = global(NM(319), SITE(38698)); ({ const Value t61645[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w3769, "", 2, {Value(a2_30944), Value(w_30939)}, 2))}; invoke(t61644, NM(320), SITE(38699), t61645, uint32_t(2)); }); }), ({ const Value t61646[] = {K_30931, Value(0.2)}; call(G.shade3_1660, undefined, t61646, uint32_t(2)); }), Value(0.8)}; invoke(t61642, NM(372), SITE(38700), t61643, uint32_t(3)); }); });
}
}
(void)({ const Value t61647[] = {K_30931, P14_30934, Value((a2_30944 + 0.2)), Value(2.8), Value((w_30939 - 0.4)), Value(0.8), name_30945, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(421), {Value((open10_30942 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate2_1658, undefined, t61647, uint32_t(9)); });
(void)({ const Value t61648 = P14_30934; ({ const Value t61649[] = {listed({listed({Value((a2_30944 - 0.1)), Value(4.3)}), listed({Value((a2_30944 + 0.2)), Value(5.1)}), listed({Value(((a2_30944 + w_30939) - 0.2)), Value(5.1)}), listed({Value(((a2_30944 + w_30939) + 0.1)), Value(4.3)})}), ({ const Value t61650[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30935, undefined, t61650, uint32_t(1)); })}; invoke(t61648, NM(129), SITE(38701), t61649, uint32_t(2)); }); });
(void)({ const Value t61651[] = {K_30931, P14_30934, Value((a2_30944 + (w_30939 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_1665, undefined, t61651, uint32_t(7)); });
}
} }
if (open10_30942) {
{ double e_30950 = 0.0;
for (; (e_30950 < 5.0); (e_30950 = (e_30950 + 1.0))) {
(void)({ const Value t61653[] = {K_30931, get(i_30932, NM(283), SITE(38702)), Value((num(get(i_30932, NM(298), SITE(38703))) - 0.7)), Value(({ double t61654 = (num(s2_30937) * 11.0); (t61654 + e_30950); })), Value(26.0), Value((0.6 + (0.1 * e_30950))), (truthy(Jmod(e_30950, 2.0)) ? Value(object()) : made(SHAPE(155), {({ Value t61655 = listed({TX(2240), TX(2241), TX(2242)}); element(t61655, Jmod(e_30950, 3.0)); }), ({ Value t61656 = listed({TX(2240), TX(2241), TX(2242)}); element(t61656, Jmod(e_30950, 3.0)); })}))}; call(G.goes_3057, undefined, t61653, uint32_t(7)); });
} }
}
return undefined;
}
Value w3768(const Call& c) { (void)c;  return Value(f3768(c[0], c[1], c[2])); }
// gamehall 98650
Value f3774(Value K_30984, Value i_30985, Value T4_30986) { Globals& G = *now_; 
Value P14_30987 = ({ const Value t61757[] = {K_30984, T4_30986}; call(G.at6_3053, undefined, t61757, uint32_t(2)); }); const Value t61758 = K_30984; needObject(t61758); Value L2_30988 = get(t61758, NM(97), SITE(38740)); Value f3_30989 = ({ const Value t61759[] = {K_30984}; call(G.near6_1563, undefined, t61759, uint32_t(1)); }); Value s2_30990 = get(i_30985, NM(296), SITE(38741)); Value q2_30991 = ({ Value t61761 = G.BAND2_1639; element(t61761, ({ const Value t61760[] = {s2_30990, Value(7.0)}; call(G.mod2_1706, undefined, t61760, uint32_t(2)); })); }); Value q22_30992 = ({ Value t61763 = G.BAND2_1639; element(t61763, ({ const Value t61762[] = {add(s2_30990, Value(3.0)), Value(7.0)}; call(G.mod2_1706, undefined, t61762, uint32_t(2)); })); });
(void)({ const Value t61764 = P14_30987; ({ const Value t61765[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t61766[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30989, undefined, t61766, uint32_t(1)); })}; invoke(t61764, NM(259), SITE(38742), t61765, uint32_t(5)); }); });
(void)({ const Value t61767 = P14_30987; ({ const Value t61768[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t61769[] = {K_30984, q2_30991, Value(0.9)}; call(G.lit3_1654, undefined, t61769, uint32_t(3)); })}; invoke(t61767, NM(259), SITE(38743), t61768, uint32_t(5)); }); });
(void)({ const Value t61770 = P14_30987; ({ const Value t61771[] = {TX(2255), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t61772 = K_30984; ({ const Value t61773[] = {G.WHITE12_1632, Value(0.97)}; invoke(t61772, NM(359), SITE(38744), t61773, uint32_t(2)); }); })}; invoke(t61770, NM(60), SITE(38745), t61771, uint32_t(5)); }); });
(void)({ const Value t61774 = P14_30987; ({ const Value t61775[] = {({ Value t61777 = listed({TX(2212), TX(2256), TX(2257)}); element(t61777, ({ const Value t61776[] = {s2_30990, Value(3.0)}; call(G.mod2_1706, undefined, t61776, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t61778 = K_30984; ({ const Value t61779[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t61778, NM(359), SITE(38746), t61779, uint32_t(2)); }); })}; invoke(t61774, NM(60), SITE(38747), t61775, uint32_t(5)); }); });
(void)({ const Value t61780 = P14_30987; ({ const Value t61781[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t61782 = K_30984; ({ const Value t61783[] = {({ const Value t61784 = K_30984; ({ const Value t61785[] = {({ const Value t61786 = L2_30988; ({ const Value t61787[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t61786, NM(393), SITE(38748), t61787, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t61788[] = {K_30984}; call(G.eve_1652, undefined, t61788, uint32_t(1)); })))))}; invoke(t61784, NM(360), SITE(38749), t61785, uint32_t(3)); }); })}; invoke(t61782, NM(359), SITE(38750), t61783, uint32_t(1)); }); })}; invoke(t61780, NM(259), SITE(38751), t61781, uint32_t(5)); }); });
(void)({ const Value t61789 = P14_30987; ({ const Value t61790[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t61791[] = {K_30984, q22_30992, Value(0.7)}; call(G.lit3_1654, undefined, t61791, uint32_t(3)); })}; invoke(t61789, NM(259), SITE(38752), t61790, uint32_t(5)); }); });
Value l_30993 = Value(array());
{ double e_30995 = 0.0;
for (; (e_30995 <= 26.0); (e_30995 = (e_30995 + 1.0))) {
(void)({ const Value t61793 = l_30993; ({ const Value t61794[] = {listed({Value(((-19.0) + ((e_30995 * 38.0) / 26.0))), Value(11.2)})}; invoke(t61793, NM(5), SITE(38753), t61794, uint32_t(1)); }); });
} }
(void)({ const Value t61795[] = {K_30984, P14_30987, l_30993, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t61796[] = {K_30984}; call(G.eve_1652, undefined, t61796, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1616, undefined, t61795, uint32_t(6)); });
Value l2_30994 = Value(array());
{ double e_30996 = 0.0;
for (; (e_30996 <= 14.0); (e_30996 = (e_30996 + 1.0))) {
(void)({ const Value t61798 = l2_30994; ({ const Value t61799[] = {listed({Value(((-8.0) + ((e_30996 * 16.0) / 14.0))), Value(7.0)})}; invoke(t61798, NM(5), SITE(38754), t61799, uint32_t(1)); }); });
} }
(void)({ const Value t61800[] = {K_30984, P14_30987, l2_30994, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t61801[] = {K_30984}; call(G.eve_1652, undefined, t61801, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1616, undefined, t61800, uint32_t(6)); });
(void)({ const Value t61802[] = {K_30984, P14_30987, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30991}; call(G.pole_3059, undefined, t61802, uint32_t(8)); });
(void)({ const Value t61803[] = {K_30984, P14_30987, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1451), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(570), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate2_1658, undefined, t61803, uint32_t(9)); });
(void)({ const Value t61804[] = {K_30984, P14_30987, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2258), q22_30992}; call(G.plate2_1658, undefined, t61804, uint32_t(8)); });
{ double e_30997 = 0.0;
for (; (e_30997 < 5.0); (e_30997 = (e_30997 + 1.0))) {
if (less(({ const Value t61806 = T4_30986; ({ const Value t61807[] = {Value((10.0 + e_30997))}; invoke(t61806, NM(313), SITE(38755), t61807, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t61808[] = {K_30984, Value(({ double t61809 = (num(get(i_30985, NM(283), SITE(38756))) - 15.0); (t61809 + (e_30997 * 6.4)); })), Value((num(get(i_30985, NM(298), SITE(38757))) - 4.0)), ({ Value t61811 = listed({TX(1831), TX(1832), TX(1762), TX(1834), TX(1760)}); element(t61811, ({ const Value t61810[] = {add(s2_30990, Value((e_30997 * 3.0))), Value(5.0)}; call(G.mod2_1706, undefined, t61810, uint32_t(2)); })); }), Value((truthy(double(i32(e_30997) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30990, Value(e_30997))}; call(G.park3_3056, undefined, t61808, uint32_t(6)); });
}
} }
return undefined;
}
Value w3774(const Call& c) { (void)c;  return Value(f3774(c[0], c[1], c[2])); }
// dress4 101197
Value f3821(Value K_31405, Value o_31406, Value z_31407, Value H5_31408) { Globals& G = *now_; 
if (!truthy(({ const Value t62981 = G.DRESSED3_3118; ({ const Value t62982[] = {get(o_31406, NM(88), SITE(39373))}; invoke(t62981, NM(10), SITE(39374), t62982, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31409 = ({ const Value t62983 = K_31405; ({ const Value t62984[] = {get(o_31406, NM(283), SITE(39375)), z_31407}; invoke(t62983, NM(419), SITE(39376), t62984, uint32_t(2)); }); }); double m3_31410 = ({ Value t62985 = get(K_31405, NM(101), SITE(39377)); (num(t62985) / num(add(z_31407, get(K_31405, NM(409), SITE(39378))))); }); Value y_31411 = ({ const Value t62986 = K_31405; ({ const Value t62987[] = {({ const Value t62988[] = {get(o_31406, NM(283), SITE(39379))}; call(H5_31408, undefined, t62988, uint32_t(1)); }), z_31407}; invoke(t62986, NM(420), SITE(39380), t62987, uint32_t(2)); }); }); const Value t62989 = K_31405; needObject(t62989); Value c2_31412 = get(t62989, NM(127), SITE(39381)); Value L2_31413 = get(t62989, NM(97), SITE(39382)); Value time_31414 = get(t62989, NM(90), SITE(39383));
if (((less(x_31409, Value((num(get(get(K_31405, NM(259), SITE(39384)), NM(0), SITE(39385))) - (9.0 * m3_31410))), 0) || less(x_31409, add(get(K_31405, NM(422), SITE(39386)), Value((9.0 * m3_31410))), 1)) || (m3_31410 < 4.0))) {
return undefined;
}
double id_31415 = double(i32(std::fabs(num(({ const Value t62990 = get(o_31406, NM(1), SITE(39387)); !t62990.none() ? t62990 : Value(Jround(num(get(o_31406, NM(283), SITE(39388))))); })))) | i32(0.0));
(void)({ const Value t62991 = c2_31412; invoke(t62991, NM(54), SITE(39389), nullptr, uint32_t(0)); });
(void)({ const Value t62992 = c2_31412; ({ const Value t62993[] = {x_31409, y_31411}; invoke(t62992, NM(120), SITE(39390), t62993, uint32_t(2)); }); });
(void)({ const Value t62994 = c2_31412; ({ const Value t62995[] = {Value((-std::atan((({ Value t62998 = ({ const Value t62996[] = {add(get(o_31406, NM(283), SITE(39391)), Value(1.0))}; call(H5_31408, undefined, t62996, uint32_t(1)); }); (num(t62998) - num(({ const Value t62997[] = {Value((num(get(o_31406, NM(283), SITE(39392))) - 1.0))}; call(H5_31408, undefined, t62997, uint32_t(1)); }))); }) / 2.0))))}; invoke(t62994, NM(124), SITE(39393), t62995, uint32_t(1)); }); });
Value P14_31417 = ({ const Value t62999[] = {K_31405, Value(0.0), Value(0.0), Value(m3_31410), ({ const Value t63000 = K_31405; ({ const Value t63001[] = {get(K_31405, NM(92), SITE(39394)), Value(0.7)}; invoke(t63000, NM(359), SITE(39395), t63001, uint32_t(2)); }); }), get(o_31406, NM(121), SITE(39396))}; call(G.pen4_1643, undefined, t62999, uint32_t(6)); }); Value on13_31419 = (truthy(get(o_31406, NM(829), SITE(39397))) ? Value(0.0) : ({ const Value t63002[] = {K_31405}; call(G.eve_1652, undefined, t63002, uint32_t(1)); }));
(void)({ const double t63003 = 0.8; set(c2_31412, NM(147), Value(t63003), SITE(39398)); t63003; });
if (equal(get(o_31406, NM(88), SITE(39399)), TX(2223))) {
{
(void)({ const Value t63004 = P14_31417; ({ const Value t63005[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31419, Value(0.05), 1) ? ({ const Value t63006 = K_31405; ({ const Value t63007[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31419))))}; invoke(t63006, NM(359), SITE(39400), t63007, uint32_t(2)); }); }) : f3823(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31405))}; invoke(t63004, NM(259), SITE(39401), t63005, uint32_t(5)); }); });
if (less(on13_31419, Value(0.1), 1)) {
(void)({ const Value t63008[] = {K_31405, ({ const Value t63009 = P14_31417; ({ const Value t63010[] = {Value(0.0)}; invoke(t63009, NM(300), SITE(39402), t63010, uint32_t(1)); }); }), ({ const Value t63011 = P14_31417; ({ const Value t63012[] = {Value(1.86)}; invoke(t63011, NM(367), SITE(39403), t63012, uint32_t(1)); }); }), Value((1.1 * m3_31410)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31419)))}; call(G.glow_1567, undefined, t63008, uint32_t(6)); });
}
(void)({ const Value t63013 = P14_31417; ({ const Value t63014[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63015 = K_31405; ({ const Value t63016[] = {(less(f3822(1.0, id_31415), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31419))))}; invoke(t63015, NM(359), SITE(39404), t63016, uint32_t(2)); }); }), Value(false)}; invoke(t63013, NM(259), SITE(39405), t63014, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31406, NM(88), SITE(39406)), TX(2275))) {
{
Value q2_31423 = element(G.LINER_3117, Jmod(id_31415, 4.0));
(void)({ const Value t63017 = P14_31417; ({ const Value t63018[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3823(q2_31423, MISSING, K_31405), Value(false)}; invoke(t63017, NM(259), SITE(39407), t63018, uint32_t(6)); }); });
(void)({ const Value t63019 = P14_31417; ({ const Value t63020[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3823(q2_31423, MISSING, K_31405), Value(false)}; invoke(t63019, NM(259), SITE(39408), t63020, uint32_t(6)); }); });
(void)({ const Value t63021 = P14_31417; ({ const Value t63022[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3823(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31405)}; invoke(t63021, NM(259), SITE(39409), t63022, uint32_t(5)); }); });
(void)({ const Value t63023 = P14_31417; ({ const Value t63024[] = {add(element(listed({TX(2276), TX(2277), TX(2278), TX(2279), TX(2280)}), Jmod(id_31415, 5.0)), TX(2281)), Value((less(get(o_31406, NM(121), SITE(39410)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63025 = K_31405; ({ const Value t63026[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31419))))}; invoke(t63025, NM(359), SITE(39411), t63026, uint32_t(2)); }); })}; invoke(t63023, NM(60), SITE(39412), t63024, uint32_t(5)); }); });
if (less(on13_31419, Value(0.05), 1)) {
{
Value lit6_31424 = ({ const Value t63027 = K_31405; ({ const Value t63028[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31419)))}; invoke(t63027, NM(359), SITE(39413), t63028, uint32_t(2)); }); });
for (Walk t63029(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63029.next();) { const Value t63030 = listOf(t63029.now()); Value a2_31425 = element(t63030, 0.0); Value b_31426 = element(t63030, 1.0);
(void)({ const Value t63031 = P14_31417; ({ const Value t63032[] = {a2_31425, Value(1.36), Value((num(b_31426) - num(a2_31425))), Value(1.04), lit6_31424, Value(false)}; invoke(t63031, NM(259), SITE(39414), t63032, uint32_t(6)); }); });
}
for (Walk t63033(listed({Value((-0.28)), Value(0.37)})); t63033.next();) { Value a2_31427 = t63033.now();
(void)({ const Value t63034 = P14_31417; ({ const Value t63035[] = {a2_31427, Value(0.56), Value(0.57), Value(1.94), lit6_31424, Value(false)}; invoke(t63034, NM(259), SITE(39415), t63035, uint32_t(6)); }); });
}
{ double e_31428 = 0.0;
for (; (e_31428 < 6.0); (e_31428 = (e_31428 + 1.0))) {
if (less(f3822((10.0 + e_31428), id_31415), Value(0.7), 0)) {
{
Value x2_31429 = ({ Value t63037 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63037, e_31428); }); Value q3_31430 = ({ const Value t63038 = K_31405; ({ const Value t63039[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31419)))}; invoke(t63038, NM(359), SITE(39416), t63039, uint32_t(2)); }); });
(void)({ const Value t63040 = P14_31417; ({ const Value t63041[] = {x2_31429, Value(1.84), Value(0.13), q3_31430, Value(false)}; invoke(t63040, NM(130), SITE(39417), t63041, uint32_t(5)); }); });
(void)({ const Value t63042 = P14_31417; ({ const Value t63043[] = {listed({listed({Value((num(x2_31429) - 0.24)), Value(1.36)}), listed({Value((num(x2_31429) - 0.17)), Value(1.68)}), listed({add(x2_31429, Value(0.17)), Value(1.68)}), listed({add(x2_31429, Value(0.24)), Value(1.36)})}), q3_31430, Value(false)}; invoke(t63042, NM(129), SITE(39418), t63043, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31406, NM(88), SITE(39419)), TX(2282))) {
{
Value q2_31431 = element(G.LINER_3117, Jmod(id_31415, 5.0));
(void)({ const Value t63044 = P14_31417; ({ const Value t63045[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3823(q2_31431, MISSING, K_31405), Value(false)}; invoke(t63044, NM(259), SITE(39420), t63045, uint32_t(6)); }); });
(void)({ const Value t63046 = P14_31417; ({ const Value t63047[] = {element(listed({TX(2283), TX(2284), TX(2285), TX(2286), TX(2287)}), Jmod(id_31415, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3823(G.WHITE12_1632, 0.05, K_31405)}; invoke(t63046, NM(60), SITE(39421), t63047, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31406, NM(88), SITE(39422)), TX(1831)) || equal(get(o_31406, NM(88), SITE(39423)), TX(1834))) || equal(get(o_31406, NM(88), SITE(39424)), TX(2260)))) {
{
if ((m3_31410 > 7.0)) {
(void)({ const Value t63048 = P14_31417; ({ const Value t63049[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3823(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31405), Value(false)}; invoke(t63048, NM(259), SITE(39425), t63049, uint32_t(6)); }); });
}
if (((equal(get(o_31406, NM(88), SITE(39426)), TX(2260)) && !truthy(get(o_31406, NM(155), SITE(39427)))) && less(f3822(1.0, id_31415), Value(0.62), 0))) {
{
Value u_31432 = f3822(2.0, id_31415);
if (less(u_31432, Value(0.3), 0)) {
{
{ double e_31433 = 0.0;
for (; (e_31433 < 4.0); (e_31433 = (e_31433 + 1.0))) {
(void)({ const Value t63051 = P14_31417; ({ const Value t63052[] = {Value(((-1.6) + (e_31433 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63053[] = {Value(id_31415), Value(e_31433)}; call(G.hash_28, undefined, t63053, uint32_t(2)); }))))), f3823(({ Value t63054 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63054, Jmod(e_31433, 3.0)); }), MISSING, K_31405)}; invoke(t63051, NM(259), SITE(39428), t63052, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31432, Value(0.55), 0)) {
{
(void)({ const Value t63055 = P14_31417; ({ const Value t63056[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3823(listed({Value(110.0), Value(142.0), Value(72.0)}), MISSING, K_31405)}; invoke(t63055, NM(129), SITE(39429), t63056, uint32_t(2)); }); });
}
} else {
if (less(u_31432, Value(0.8), 0)) {
{
(void)({ const Value t63057 = P14_31417; ({ const Value t63058[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3823(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31405), Value(1.3)}; invoke(t63057, NM(372), SITE(39430), t63058, uint32_t(3)); }); });
(void)({ const Value t63059 = P14_31417; ({ const Value t63060[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3823(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31405)}; invoke(t63059, NM(259), SITE(39431), t63060, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63061 = P14_31417; ({ const Value t63062[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3823(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31405)}; invoke(t63061, NM(259), SITE(39432), t63062, uint32_t(5)); }); });
(void)({ const Value t63063 = P14_31417; ({ const Value t63064[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63065 = K_31405; ({ const Value t63066[] = {G.BLACK8_1635, Value(0.3)}; invoke(t63065, NM(359), SITE(39433), t63066, uint32_t(2)); }); }), Value(0.7)}; invoke(t63063, NM(372), SITE(39434), t63064, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31406, NM(88), SITE(39435)), TX(2288))) {
{
Value a2_31434 = ({ const Value t63067 = K_31405; ({ const Value t63068[] = {add(TX(2289), Value(Jmod(id_31415, 40.0))), Value(1.4)}; invoke(t63067, NM(478), SITE(39436), t63068, uint32_t(2)); }); });
(void)({ const Value t63069 = c2_31412; invoke(t63069, NM(148), SITE(39437), nullptr, uint32_t(0)); });
{ double e_31435 = 0.0;
for (; (e_31435 < 4.0); (e_31435 = (e_31435 + 1.0))) {
{
double u_31436 = Jmod((Jmod(num(add(a2_31434, Value((e_31435 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63071 = c2_31412; ({ const Value t63072[] = {({ const Value t63073 = P14_31417; ({ const Value t63074[] = {Value((((-3.4) + (u_31436 * 1.2)) + e_31435))}; invoke(t63073, NM(300), SITE(39438), t63074, uint32_t(1)); }); }), ({ const Value t63075 = P14_31417; ({ const Value t63076[] = {Value(1.6)}; invoke(t63075, NM(367), SITE(39439), t63076, uint32_t(1)); }); })}; invoke(t63071, NM(149), SITE(39440), t63072, uint32_t(2)); }); });
(void)({ const Value t63077 = c2_31412; ({ const Value t63078[] = {({ const Value t63079 = P14_31417; ({ const Value t63080[] = {Value((((-2.4) + u_31436) + e_31435))}; invoke(t63079, NM(300), SITE(39441), t63080, uint32_t(1)); }); }), ({ const Value t63081 = P14_31417; ({ const Value t63082[] = {Value(2.4)}; invoke(t63081, NM(367), SITE(39442), t63082, uint32_t(1)); }); }), ({ const Value t63083 = P14_31417; ({ const Value t63084[] = {Value((((-2.2) + (u_31436 * 1.2)) + e_31435))}; invoke(t63083, NM(300), SITE(39443), t63084, uint32_t(1)); }); }), ({ const Value t63085 = P14_31417; ({ const Value t63086[] = {Value(3.3)}; invoke(t63085, NM(367), SITE(39444), t63086, uint32_t(1)); }); })}; invoke(t63077, NM(157), SITE(39445), t63078, uint32_t(4)); }); });
}
} }
(void)({ const Value t63087 = f3823(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31405); set(c2_31412, NM(146), t63087, SITE(39446)); t63087; });
(void)({ const double t63088 = 1.4; set(c2_31412, NM(147), Value(t63088), SITE(39447)); t63088; });
(void)({ const Value t63089 = c2_31412; invoke(t63089, NM(150), SITE(39448), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31437 = element(G.BAND2_1639, Jmod(id_31415, 7.0));
(void)({ const Value t63090 = P14_31417; ({ const Value t63091[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3823(({ const Value t63092 = K_31405; ({ const Value t63093[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31437, Value(0.3)}; invoke(t63092, NM(360), SITE(39449), t63093, uint32_t(3)); }); }), 0.1, K_31405)}; invoke(t63090, NM(259), SITE(39450), t63091, uint32_t(5)); }); });
(void)({ const Value t63094 = P14_31417; ({ const Value t63095[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3823(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31405), Value(false)}; invoke(t63094, NM(596), SITE(39451), t63095, uint32_t(3)); }); });
(void)({ const Value t63096 = P14_31417; ({ const Value t63097[] = {Value(1.7), Value(2.5), Value(0.56), f3823(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31405), Value(false)}; invoke(t63096, NM(130), SITE(39452), t63097, uint32_t(5)); }); });
(void)({ const Value t63098 = P14_31417; ({ const Value t63099[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3823(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31405), Value(false)}; invoke(t63098, NM(129), SITE(39453), t63099, uint32_t(3)); }); });
if (less(on13_31419, Value(0.05), 1)) {
{
Value cols_31438 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31439 = std::floor((num(time_31414) * 1.6));
for (Walk t63100(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63100.next();) { const Value t63101 = listOf(t63100.now()); Value yy_31440 = element(t63101, 0.0); Value a2_31441 = element(t63101, 1.0); Value b_31442 = element(t63101, 2.0); Value n3_31443 = element(t63101, 3.0); Value s2_31444 = element(t63101, 4.0);
(void)({ const Value t63102[] = {K_31405, P14_31417, ({ const Value t63103 = global(NM(319), SITE(39454)); ({ const Value t63104[] = {made(SHAPE(14), {n3_31443}), Value(function(w3824, "", 2, {a2_31441, b_31442, n3_31443, yy_31440}, 2))}; invoke(t63103, NM(320), SITE(39455), t63104, uint32_t(2)); }); }), element(cols_31438, Jmod(num(add(s2_31444, Value(k_31439))), 4.0)), on13_31419, Value(1.3)}; call(G.lampRow_1616, undefined, t63102, uint32_t(6)); });
}
(void)({ const Value t63105 = c2_31412; invoke(t63105, NM(54), SITE(39456), nullptr, uint32_t(0)); });
(void)({ const Value t63106 = c2_31412; ({ const Value t63107[] = {Value(1.0), Value(0.22)}; invoke(t63106, NM(122), SITE(39457), t63107, uint32_t(2)); }); });
(void)({ const Value t63108[] = {K_31405, Value(0.0), Value(0.0), Value((7.0 * m3_31410)), element(cols_31438, Jmod(k_31439, 4.0)), Value((0.5 * num(on13_31419)))}; call(G.glow_1567, undefined, t63108, uint32_t(6)); });
(void)({ const Value t63109 = c2_31412; invoke(t63109, NM(61), SITE(39458), nullptr, uint32_t(0)); });
(void)({ const Value t63110[] = {K_31405, P14_31417, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31438, Jmod((k_31439 + 2.0), 4.0)), Value(1.3), on13_31419}; call(G.tube3_1568, undefined, t63110, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63111 = c2_31412; invoke(t63111, NM(61), SITE(39459), nullptr, uint32_t(0)); });
return undefined;
}
Value w3821(const Call& c) { (void)c;  return Value(f3821(c[0], c[1], c[2], c[3])); }
// function 103264
Value w3922(const Call& c) { (void)c;   const Value wideH_31874 = c.fn->held_()[0]; const Value Lh_31866 = c.fn->held_()[1]; const double zH_31867 = num(c.fn->held_()[2]); const Value E2_31837 = c.fn->held_()[3]; const Value w_31846 = c.fn->held_()[4]; const Value len_31848 = c.fn->held_()[5]; const Value Ol_31856 = c.fn->held_()[6];  Value __31934 = c[0]; Value y_31935 = c[1]; 
return Value(f3920(Value(Jmin(num(y_31935), (num(Lh_31866) - 2.0))), zH_31867, E2_31837, w_31846, len_31848, Ol_31856));
}
// function 103746
Value w4034(const Call& c) { (void)c;   const double z_32581 = num(c.fn->held_()[0]);  Value q2_32582 = c[0]; 
return made(SHAPE(594), {get(q2_32582, NM(9), SITE(40284)), Value((num(({ Value t64699 = element(get(q2_32582, NM(259), SITE(40285)), 0.0); add(t64699, element(get(q2_32582, NM(259), SITE(40286)), 2.0)); })) / 200.0)), Value((num(({ Value t64700 = element(get(q2_32582, NM(259), SITE(40287)), 1.0); add(t64700, element(get(q2_32582, NM(259), SITE(40288)), 3.0)); })) / 200.0)), Value((({ double t64703 = ({ Value t64701 = element(get(q2_32582, NM(259), SITE(40289)), 2.0); (num(t64701) - num(element(get(q2_32582, NM(259), SITE(40290)), 0.0))); }); Jmax(t64703, ({ Value t64702 = element(get(q2_32582, NM(259), SITE(40291)), 3.0); (num(t64702) - num(element(get(q2_32582, NM(259), SITE(40292)), 1.0))); })); }) / 200.0)), Value(z_32581)});
}
// function 103851
Value w4044(const Call& c) { (void)c;   const Value r_32612 = c.fn->held_()[0];  Value q2_32618 = c[0]; 
return ({ Arr* t64780 = array(2); spread(t64780, q2_32618); t64780->push(add(r_32612, Value(1.5))); Value{t64780}; });
}
// eye2 103872
Value f4053(Value P14_32644, Value d_32645, Value y02_32646, Value y12_32647, Value x_32648, Value y_32649, double r_32650, Value col_32651) { Globals& G = *now_; if (missing(col_32651)) col_32651 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t64803 = P14_32644; ({ const Value t64804[] = {TX(318), d_32645, col_32651}; invoke(t64803, NM(383), SITE(40329), t64804, uint32_t(3)); }); });
if (truthy(({ const Value t64805[] = {P14_32644}; call(G.dim4_3213, undefined, t64805, uint32_t(1)); }))) {
{
(void)({ const Value t64806 = P14_32644; ({ const Value t64807[] = {d_32645, y02_32646, y12_32647, listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(0.85), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t64806, NM(1711), SITE(40330), t64807, uint32_t(4)); }); });
if (truthy(r_32650)) {
{
(void)({ const Value t64808 = P14_32644; ({ const Value t64809[] = {({ const Value t64810[] = {x_32648, y_32649, Value(r_32650)}; call(G.ov_3205, undefined, t64810, uint32_t(3)); }), TX(1618), Value(0.8)}; invoke(t64808, NM(343), SITE(40331), t64809, uint32_t(3)); }); });
(void)({ const Value t64811 = P14_32644; ({ const Value t64812[] = {({ const Value t64813[] = {x_32648, y_32649, Value(r_32650)}; call(G.ov_3205, undefined, t64813, uint32_t(3)); }), Value(0.6), TX(2304), Value(0.7)}; invoke(t64811, NM(1710), SITE(40332), t64812, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64814 = P14_32644; ({ const Value t64815[] = {d_32645, Value(0.8), TX(1435), Value(0.85)}; invoke(t64814, NM(1710), SITE(40333), t64815, uint32_t(4)); }); });
return undefined;
}
// steer 121571
Value f4116(Value g_32971, Value S37_32972, Value Y_32973, Value dir_32974, double b_32975, Value dt_32976, double pull2_32977, Value a2_32978, Value two6_32979, Value trailer2_32980) { Globals& G = *now_; if (missing(pull2_32977)) pull2_32977 = 0.0; if (missing(a2_32978)) a2_32978 = Value(0.0); if (missing(two6_32979)) two6_32979 = Value(false); if (missing(trailer2_32980)) trailer2_32980 = null; 
double ds_32981 = ((num(S37_32972) - num(get(g_32971, NM(131), SITE(40857)))) * num(dir_32974)); double dy_32982 = ((num(Y_32973) - num(get(g_32971, NM(367), SITE(40858)))) * num(dir_32974));
if (!((std::fabs(ds_32981) < 8.0) && (std::fabs(dy_32982) < 1.6))) {
(void)({ const Value t65928 = global(NM(2), SITE(40859)); ({ const Value t65929[] = {g_32971, made(SHAPE(603), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t65928, NM(542), SITE(40860), t65929, uint32_t(2)); }); });
} else {
if (less(dt_32976, Value(0.0), 1)) {
{
if ((ds_32981 >= 0.0)) {
(void)({ const Value t65932 = ({ const Value t65930[] = {Value(({ double t65931 = ((b_32975 * std::sin(num(get(g_32971, NM(828), SITE(40861))))) + dy_32982); std::atan2(t65931, ((b_32975 * std::cos(num(get(g_32971, NM(828), SITE(40862))))) + ds_32981)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_24, undefined, t65930, uint32_t(3)); }); set(g_32971, NM(828), t65932, SITE(40863)); t65932; });
} else {
(void)({ const Value t65933 = g_32971; const Value t65935 = get(t65933, NM(828), SITE(40864)); const double t65936 = (num(t65935) * std::exp((ds_32981 / 2.0))); set(t65933, NM(828), Value(t65936), SITE(40865)); t65936; });
}
Value vy_32983 = ({ const Value t65937[] = {Value((dy_32982 / num(dt_32976))), Value((-9.0)), Value(9.0)}; call(G.clamp_24, undefined, t65937, uint32_t(3)); }); Value v2_32984 = ({ Value t65939 = get(g_32971, NM(1730), SITE(40866)); add(t65939, Value(({ double t65938 = (num(vy_32983) - num(get(g_32971, NM(1730), SITE(40867)))); (t65938 * Jmin(1.0, (num(dt_32976) * 12.0))); }))); });
(void)({ const Value t65940 = g_32971; const Value t65942 = get(t65940, NM(1731), SITE(40868)); const Value t65943 = add(t65942, Value(({ double t65946 = ({ Value t65945 = ({ const Value t65944[] = {Value(((num(v2_32984) - num(get(g_32971, NM(1730), SITE(40869)))) / num(dt_32976))), Value((-9.0)), Value(9.0)}; call(G.clamp_24, undefined, t65944, uint32_t(3)); }); (num(t65945) - num(get(g_32971, NM(1731), SITE(40870)))); }); (t65946 * Jmin(1.0, (num(dt_32976) * 10.0))); }))); set(t65940, NM(1731), t65943, SITE(40871)); t65943; });
(void)({ const Value t65947 = v2_32984; set(g_32971, NM(1730), t65947, SITE(40872)); t65947; });
Value side7_32985 = ({ Value t65949 = get(g_32971, NM(1731), SITE(40873)); add(t65949, ({ const Value t65948[] = {Value(pull2_32977), Value((-8.0)), Value(8.0)}; call(G.clamp_24, undefined, t65948, uint32_t(3)); })); });
(void)({ const Value t65950 = g_32971; const Value t65952 = get(t65950, NM(652), SITE(40874)); const Value t65953 = add(t65952, Value(({ double t65957 = ({ Value t65956 = (truthy(two6_32979) ? Value((-num(({ const Value t65954[] = {Value(std::atan((num(side7_32985) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_24, undefined, t65954, uint32_t(3)); })))) : ({ const Value t65955[] = {Value((num(side7_32985) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_24, undefined, t65955, uint32_t(3)); })); (num(t65956) - num(get(g_32971, NM(652), SITE(40875)))); }); (t65957 * Jmin(1.0, (num(dt_32976) * (truthy(two6_32979) ? 9.0 : 7.0)))); }))); set(t65950, NM(652), t65953, SITE(40876)); t65953; });
(void)({ const Value t65958 = g_32971; const Value t65960 = get(t65958, NM(110), SITE(40877)); const Value t65961 = add(t65960, Value(({ double t65965 = ({ double t65964 = ({ Value t65963 = ({ const Value t65962[] = {Value((num(a2_32978) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_24, undefined, t65962, uint32_t(3)); }); (num(t65963) * (truthy(two6_32979) ? 0.6 : 1.0)); }); (t65964 - num(get(g_32971, NM(110), SITE(40878)))); }); (t65965 * Jmin(1.0, (num(dt_32976) * 6.0))); }))); set(t65958, NM(110), t65961, SITE(40879)); t65961; });
if (truthy(trailer2_32980)) {
{
double h4_32986 = Jmax(1.0, (b_32975 * 1.8)); double L2_32987 = (num(get(trailer2_32980, NM(11), SITE(40880))) * 0.75); double y12_32988 = ((-std::sin(num(get(g_32971, NM(828), SITE(40881))))) * h4_32986); Value y02_32989 = ({ const Value t65966 = get(g_32971, NM(1732), SITE(40882)); !t65966.none() ? t65966 : Value(y12_32988); }); double dh_32990 = ((dy_32982 + y12_32988) - num(y02_32989));
(void)({ const double t65967 = y12_32988; set(g_32971, NM(1732), Value(t65967), SITE(40883)); t65967; });
if ((ds_32981 >= 0.0)) {
(void)({ const Value t65970 = ({ const Value t65968[] = {Value(({ double t65969 = ((L2_32987 * std::sin(num(get(g_32971, NM(1729), SITE(40884))))) + dh_32990); std::atan2(t65969, ((L2_32987 * std::cos(num(get(g_32971, NM(1729), SITE(40885))))) + ds_32981)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_24, undefined, t65968, uint32_t(3)); }); set(g_32971, NM(1729), t65970, SITE(40886)); t65970; });
} else {
(void)({ const Value t65971 = g_32971; const Value t65973 = get(t65971, NM(1729), SITE(40887)); const double t65974 = (num(t65973) * std::exp((ds_32981 / 4.0))); set(t65971, NM(1729), Value(t65974), SITE(40888)); t65974; });
}
(void)({ const double t65976 = (y12_32988 - (({ double t65975 = std::sin(num(get(g_32971, NM(1729), SITE(40889)))); (t65975 * num(get(trailer2_32980, NM(11), SITE(40890)))); }) / 2.0)); set(g_32971, NM(171), Value(t65976), SITE(40891)); t65976; });
}
}
}
}
}
(void)({ const Value t65977 = S37_32972; set(g_32971, NM(131), t65977, SITE(40892)); t65977; });
(void)({ const Value t65978 = Y_32973; set(g_32971, NM(367), t65978, SITE(40893)); t65978; });
return g_32971;
}
// function 127003
Value w4151(const Call& c) { (void)c;   const double lo_33222 = num(c.fn->held_()[0]); const double hi_33223 = num(c.fn->held_()[1]);  Value p2_33226 = c[0]; 
return ({ const Value t66533 = p2_33226; ({ const Value t66534[] = {Value((-0.13)), Value(lo_33222), Value(0.26), Value((hi_33223 - lo_33222)), TX(2449), Value(0.0), Value(0.02)}; invoke(t66533, NM(313), SITE(41190), t66534, uint32_t(7)); }); });
}
// week2 139389
Value f4264(Value s2_33960, Box* stamp3_33828, Box* die2_33834, Box* own8_33829, Box* fell_33884, Box* note2_33821, Box* cap3_33846, Box* RIVALS2_33820, Box* he2_33844, Box* his2_33845, Box* a2_33842) { Globals& G = *now_; 
Value now3_33961 = ({ const Value t67970[] = {s2_33960}; call(stamp3_33828->v, undefined, t67970, uint32_t(1)); }); Value f3_33962 = get(s2_33960, NM(1815), SITE(42193)); Value d_33963 = get(f3_33962, NM(1818), SITE(42194));
if (truthy(d_33963)) {
{
Value D9_33967 = ({ Value t67971 = G.DOOMED_159; element(t67971, get(d_33963, NM(88), SITE(42195))); }); Value c2_33968 = ({ const Value t67972[] = {s2_33960, get(d_33963, NM(1), SITE(42196))}; call(own8_33829->v, undefined, t67972, uint32_t(2)); });
if (truthy(({ const Value t67977 = ({ const Value t67976 = ({ Value t67974; t67974 = ({ const Value t67975 = c2_33968; if (t67975.none()) goto L67973; get(t67975, NM(1818), SITE(42197)); }); L67973: t67974; }); !truthy(t67976) ? t67976 : Value(equal(get(d_33963, NM(275), SITE(42198)), TX(203))); }); !truthy(t67977) ? t67977 : Value((less(get(c2_33968, NM(1780), SITE(42199)), Value(0.0), 2) || less(get(c2_33968, NM(1800), SITE(42200)), Value(0.0), 2))); }))) {
(void)f4257(s2_33960, c2_33968, TX(2607), stamp3_33828, note2_33821);
}
if ((!truthy(c2_33968) && !equal(get(d_33963, NM(275), SITE(42201)), TX(2603)))) {
{
if ((equal(get(d_33963, NM(275), SITE(42202)), TX(203)) || equal(get(d_33963, NM(275), SITE(42203)), TX(2573)))) {
(void)f4258(s2_33960, get(d_33963, NM(88), SITE(42204)));
} else {
(void)({ const Value t67978 = null; set(f3_33962, NM(1818), t67978, SITE(42205)); t67978; });
}
}
} else {
if (equal(get(d_33963, NM(275), SITE(42206)), TX(2573))) {
(void)({ const Value t67979 = made(SHAPE(628), {TX(2602), get(d_33963, NM(88), SITE(42207)), get(D9_33967, NM(1831), SITE(42208)), get(D9_33967, NM(1832), SITE(42209)), listed({TX(2608), TX(2609)}), listed({TX(2610), TX(2611)})}); set(s2_33960, NM(745), t67979, SITE(42210)); t67979; });
} else {
if (truthy(({ const bool t67980 = ((equal(get(d_33963, NM(275), SITE(42211)), TX(2612)) && less(get(d_33963, NM(6), SITE(42212)), now3_33961, 2)) && !truthy(get(s2_33960, NM(745), SITE(42213)))); !t67980 ? Value(t67980) : f4351(s2_33960, own8_33829, stamp3_33828); }))) {
(void)({ const Value t67981 = made(SHAPE(628), {TX(2587), get(d_33963, NM(88), SITE(42214)), (equal(get(D9_33967, NM(1752), SITE(42215)), TX(2615)) ? TX(2613) : TX(2614)), get(D9_33967, NM(1833), SITE(42216)), listed({TX(2616), get(D9_33967, NM(1834), SITE(42217))}), listed({TX(2617), TX(2618)})}); set(s2_33960, NM(745), t67981, SITE(42218)); t67981; });
} else {
if ((equal(get(d_33963, NM(275), SITE(42219)), TX(2603)) && less(get(d_33963, NM(6), SITE(42220)), now3_33961, 2))) {
{
Value l_33969 = ({ const Value t67984 = ({ const Value t67982 = global(NM(2), SITE(42221)); ({ const Value t67983[] = {get(s2_33960, NM(1835), SITE(42222))}; invoke(t67982, NM(1122), SITE(42223), t67983, uint32_t(1)); }); }); invoke(t67984, NM(106), SITE(42224), nullptr, uint32_t(0)); }); Value n3_33970 = ({ const Value t67989 = ({ Value t67986; t67986 = ({ const Value t67988 = element(l_33969, std::floor(({ Value t67987 = f4265(Value(5.0), die2_33834, s2_33960, now3_33961); (num(t67987) * num(lengthOf(l_33969, SITE(42225)))); }))); if (t67988.none()) goto L67985; get(t67988, NM(304), SITE(42226)); }); L67985: t67986; }); truthy(t67989) ? t67989 : TX(2619); });
(void)({ const Value t67990[] = {s2_33960, glue({TX(2620), n3_33970, TX(2582), ({ const Value t67991[] = {get(D9_33967, NM(165), SITE(42227))}; call(cap3_33846->v, undefined, t67991, uint32_t(1)); }), TX(335), get(D9_33967, NM(1836), SITE(42228)), TX(2621)})}; call(note2_33821->v, undefined, t67990, uint32_t(2)); });
(void)f4258(s2_33960, get(d_33963, NM(88), SITE(42229)));
}
}
}
}
}
}
}
Value t_33965 = ({ Value t67993; t67993 = ({ const Value t67994 = get(f3_33962, NM(1826), SITE(42230)); if (t67994.none()) goto L67992; ({ const Value t67995[] = {Value(function(w4266, "", 1, {now3_33961}, 2))}; invoke(t67994, NM(469), SITE(42231), t67995, uint32_t(1)); }); }); L67992: t67993; });
if (truthy(t_33965)) {
{
(void)({ const Value t67996[] = {s2_33960, ({ Value t68002 = get(({ Value t67997 = G.DOOMED_159; element(t67997, get(t_33965, NM(88), SITE(42232))); }), NM(1837), SITE(42233)); element(t68002, ({ const Value t67998 = t_33965; const double t68000 = num(get(t67998, NM(304), SITE(42234))); const double t68001 = (t68000 + 1.0); set(t67998, NM(304), Value(t68001), SITE(42235)); t68000; })); })}; call(note2_33821->v, undefined, t67996, uint32_t(2)); });
(void)({ const Value t68004 = ({ Value t68003 = add(now3_33961, Value(5.0)); add(t68003, Value(std::floor((num(f4265(Value(6.0), die2_33834, s2_33960, now3_33961)) * 6.0)))); }); set(t_33965, NM(6), t68004, SITE(42236)); t68004; });
}
}
if ((!truthy(get(s2_33960, NM(745), SITE(42237))) && less(now3_33961, Value(3.0), 1))) {
for (Keys t68005(G.KITS_158); t68005.next();) { Value k_33972 = t68005.now();
{
if (truthy(({ const Value t68012 = ({ const Value t68010 = element(f4299(s2_33960), k_33972); truthy(t68010) ? t68010 : Value(less(({ const Value t68009 = ({ Value t68007; t68007 = ({ const Value t68008 = get(f3_33962, NM(1828), SITE(42238)); if (t68008.none()) goto L68006; element(t68008, k_33972); }); L68006: t68007; }); truthy(t68009) ? t68009 : Value(0.0); }), now3_33961, 1)); }); truthy(t68012) ? t68012 : Value(({ Value t68011 = get(s2_33960, NM(18), SITE(42239)); less(t68011, Value((12.0 * num(get(element(G.KITS_158, k_33972), NM(1838), SITE(42240))))), 0); })); }))) {
continue;
}
Value mine4_33973 = ({ const Value t68013 = get(s2_33960, NM(1371), SITE(42241)); ({ const Value t68014[] = {Value(function(w4267, "", 1, {k_33972}, 2))}; invoke(t68013, NM(8), SITE(42242), t68014, uint32_t(1)); }); });
if (({ Value t68017 = f4265(get(element(G.KITS_158, k_33972), NM(31), SITE(42243)), die2_33834, s2_33960, now3_33961); less(t68017, Value((truthy(mine4_33973) ? 0.4 : (0.25 / num(lengthOf(({ const Value t68015 = global(NM(2), SITE(42244)); ({ const Value t68016[] = {G.KITS_158}; invoke(t68015, NM(557), SITE(42245), t68016, uint32_t(1)); }); }), SITE(42246)))))), 1); })) {
continue;
}
Value r_33974 = ({ const Value t68020 = ({ const Value t68018 = global(NM(2), SITE(42247)); ({ const Value t68019[] = {RIVALS2_33820->v}; invoke(t68018, NM(557), SITE(42248), t68019, uint32_t(1)); }); }); ({ const Value t68021[] = {Value(function(w4268, "", 1, {s2_33960}, 2))}; invoke(t68020, NM(4), SITE(42249), t68021, uint32_t(1)); }); }); Value ways2_33975 = ({ Arr* t68022 = array(4); t68022->push(TX(1964)); spread(t68022, (less(get(get(s2_33960, NM(1839), SITE(42250)), NM(1840), SITE(42251)), Value(0.0), 0) ? listed({TX(1147)}) : Value(array()))); spread(t68022, (truthy(lengthOf(get(s2_33960, NM(1371), SITE(42252)), SITE(42253))) ? listed({TX(342)}) : Value(array()))); spread(t68022, (truthy(lengthOf(r_33974, SITE(42254))) ? listed({TX(2622)}) : Value(array()))); Value{t68022}; }); Value w_33976 = element(ways2_33975, std::floor(({ Value t68023 = f4265(Value(9.0), die2_33834, s2_33960, now3_33961); (num(t68023) * num(lengthOf(ways2_33975, SITE(42255)))); }))); Value R3_33977 = element(RIVALS2_33820->v, element(r_33974, std::floor(({ Value t68024 = f4265(Value(11.0), die2_33834, s2_33960, now3_33961); (num(t68024) * num(lengthOf(r_33974, SITE(42256)))); })))); const Value t68025 = listOf(element(get(element(G.KITS_158, k_33972), NM(1784), SITE(42257)), w_33976)); Value title_33979 = element(t68025, 0.0); Value text2_33980 = element(t68025, 1.0);
(void)({ const Value t68027 = made(SHAPE(630), {TX(2583), k_33972, f4269(title_33979, R3_33977, he2_33844, his2_33845), f4269(text2_33980, R3_33977, he2_33844, his2_33845), listed({TX(2623), (truthy(mine4_33973) ? TX(2624) : glue({TX(2625), ({ const Value t68026[] = {get(element(G.KITS_158, k_33972), NM(31), SITE(42258))}; call(a2_33842->v, undefined, t68026, uint32_t(1)); }), TX(2621)}))}), listed({TX(2626), TX(2627)})}); set(s2_33960, NM(745), t68027, SITE(42259)); t68027; });
break;
}
}
}
return undefined;
}
Value w4264(const Call& c) { (void)c; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_33834 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_33884 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_33820 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_33844 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_33845 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_33842 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4264(c[0], stamp3_33828, die2_33834, own8_33829, fell_33884, note2_33821, cap3_33846, RIVALS2_33820, he2_33844, his2_33845, a2_33842)); }
// function 139181
Value w4327(const Call& c) { (void)c;   const Value eid_34136 = c.fn->held_()[0];  Value x_34140 = c[0]; 
return Value(({ Value t68477 = get(x_34140, NM(1), SITE(42710)); equal(t68477, Value(num(eid_34136))); }));
}
// function 140241
Value w4440(const Call& c) { (void)c;     Value h4_34484 = c[0]; 
return Value(less(get(h4_34484, NM(389), SITE(43683)), Value(90.0), 2));
}
// function 142086
Value w4540(const Call& c) { Globals& G = *now_; (void)c;     Value p_34881 = c[0]; 
return (equal(get(p_34881, NM(906), SITE(45403)), Value(1.0)) ? glue({get(({ Value t71258 = G.CLASSES_4161; element(t71258, get(p_34881, NM(1925), SITE(45395))); }), NM(18), SITE(45396)), TX(3305), get(p_34881, NM(1895), SITE(45397)), TX(3306)}) : glue({({ const Value t71259[] = {({ const Value t71260[] = {get(p_34881, NM(906), SITE(45398))}; call(G.nth_4314, undefined, t71260, uint32_t(1)); })}; call(G.cap2_4188, undefined, t71259, uint32_t(1)); }), TX(3203), get(({ Value t71261 = G.CLASSES_4161; element(t71261, get(p_34881, NM(1925), SITE(45399))); }), NM(18), SITE(45400)), TX(3307), get(p_34881, NM(1895), SITE(45401)), TX(3308), get(p_34881, NM(572), SITE(45402)), TX(3309)}));
}
// P14 142830
Value f4600(Value x_35020, double y_35021, double at11_35008, double S37_34997, double g_35009) { 
return listed({Value((at11_35008 + (num(x_35020) * S37_34997))), Value((g_35009 + (y_35021 * S37_34997)))});
}
// function 143205
Value w4638(const Call& c) { (void)c;     Value p2_35209 = c[0]; 
return ({ const Value t72158 = p2_35209; ({ const Value t72159[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3544)}; invoke(t72158, NM(313), SITE(46061), t72159, uint32_t(5)); }); });
}
// function 144175
Value w4729(const Call& c) { (void)c;   const bool old2_35511 = truthy(c.fn->held_()[0]); const Value i1_35497 = c.fn->held_()[1]; const Value i2_35498 = c.fn->held_()[2];  Value p2_35520 = c[0]; 
return f4139(p2_35520, (old2_35511 ? i1_35497 : i2_35498), made(SHAPE(745), {Value(0.0)}));
}
// function 144429
Value w4739(const Call& c) { (void)c;   const Value w_35554 = c.fn->held_()[0]; const Value k_35551 = c.fn->held_()[1]; const double top2_35559 = num(c.fn->held_()[2]); const Value X_35552 = c.fn->held_()[3]; const Value P14_35549 = c.fn->held_()[4];  Value p2_35572 = c[0]; 
double L2_35573 = (num(w_35554) / num(k_35551)); double up6_35574 = (top2_35559 / num(k_35551));
{ double a2_35575 = (Jmod((num(({ const Value t72925[] = {get(P14_35549, NM(127), SITE(46546))}; call(X_35552, undefined, t72925, uint32_t(1)); })) / num(k_35551)), 1.5) - 1.5);
for (; (a2_35575 < L2_35573); (void)(a2_35575 = (a2_35575 + 1.5))) {
{
(void)({ const Value t72926 = p2_35572; ({ const Value t72927[] = {Value(a2_35575), Value(0.0), Value(0.12), Value(up6_35574), TX(3679), Value(0.0)}; invoke(t72926, NM(313), SITE(46547), t72927, uint32_t(6)); }); });
if ((up6_35574 > 0.5)) {
(void)({ const Value t72928 = p2_35572; ({ const Value t72929[] = {listed({listed({Value((a2_35575 + 0.06)), Value(0.0)}), listed({Value((a2_35575 + 0.8)), Value(Jmin(up6_35574, 0.8))}), listed({Value((a2_35575 + 1.56)), Value(0.0)})}), TX(3680), Value(0.06)}; invoke(t72928, NM(330), SITE(46548), t72929, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 144979
Value w4788(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35718 = c[0]; 
return ({ const Value t73311[] = {p3_35718, Value(0.14), TX(3787)}; call(G.spanner_3736, undefined, t73311, uint32_t(3)); });
}
// function 145023
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35734 = c.fn->held_()[0]; const double down5_35743 = num(c.fn->held_()[1]);  Value p2_35753 = c[0]; 
return ({ const Value t73373[] = {p2_35753, made(SHAPE(760), {get(G14_35734, NM(305), SITE(46775)), Value((down5_35743 > 0.5))})}; call(G.gearbox_3723, undefined, t73373, uint32_t(2)); });
}
// function 146604
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p4_36144 = c[0]; 
return ({ const Value t74708[] = {p4_36144, made(SHAPE(687), {t_36122})}; call(G.mouse_3754, undefined, t74708, uint32_t(2)); });
}
// function 147360
Value w4954(const Call& c) { (void)c;     Value p2_36240 = c[0]; 
return f4935(p2_36240, undefined);
}
// function 147478
Value w4987(const Call& c) { (void)c;   const Value p2_36318 = c.fn->held_()[0];  Value s2_36319 = c[0]; Value n3_36320 = c[1]; 
return ({ const Value t75218 = p2_36318; ({ const Value t75219[] = {s2_36319, Value(0.0), Value((0.2 - (num(n3_36320) * 0.045))), Value(0.036), TX(4108)}; invoke(t75218, NM(89), SITE(47742), t75219, uint32_t(5)); }); });
}
// view 147533
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const double x02_36327 = num(c.fn->held_()[0]); const double mid6_36329 = num(c.fn->held_()[1]);  Value t_36330 = c[0]; 
return (truthy(({ const Value t75225[] = {t_36330, Value(7.4), Value(10.6)}; call(G.on6_4557, undefined, t75225, uint32_t(3)); })) ? listed({Value((x02_36327 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t75221[] = {Value((mid6_36329 - 0.45)), Value(mid6_36329), ({ const Value t75222[] = {t_36330, Value(4.0), Value(5.4)}; call(G.S19_4556, undefined, t75222, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75221, uint32_t(3)); }), Value(1.15), ({ const Value t75223[] = {Value(1.12), Value(1.3), ({ const Value t75224[] = {t_36330, Value(4.0), Value(5.4)}; call(G.S19_4556, undefined, t75224, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75223, uint32_t(3)); })}));
}
// function 147708
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36536 = c[0]; 
return ({ const Value t75523[] = {p2_36536, Value(1.0)}; call(G.shadesOn_4563, undefined, t75523, uint32_t(2)); });
}
// function 148004
Value w5128(const Call& c) { (void)c;   const Value X_36795 = c.fn->held_()[0]; const double py2_36796 = num(c.fn->held_()[1]); const Value hot3_36794 = c.fn->held_()[2];  Value x_36802 = c[0]; Value V3_36803 = c[1]; Value X__36804 = c[2]; 
(void)({ const Value t75975 = x_36802; invoke(t75975, NM(54), SITE(48300), nullptr, uint32_t(0)); });
(void)({ const Value t75976 = TX(434); set(x_36802, NM(65), t75976, SITE(48301)); t75976; });
Value cx_36805 = ({ const Value t75977[] = {Value((num(X_36795) - 1.05))}; call(X__36804, undefined, t75977, uint32_t(1)); }); double y_36806 = ({ Value t75978 = get(V3_36803, NM(33), SITE(48302)); (num(t75978) - ((py2_36796 - 0.3) * num(get(V3_36803, NM(88), SITE(48303))))); });
(void)({ double t75979 = (0.85 * num(get(V3_36803, NM(88), SITE(48304)))); double t75980 = (0.5 * num(get(V3_36803, NM(88), SITE(48305)))); Value t75981 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1835(x_36802, cx_36805, Value(y_36806), Value(t75979), Value(t75980), t75981, Value((0.4 * num(hot3_36794)))); });
(void)({ double t75983 = ({ Value t75982 = get(V3_36803, NM(33), SITE(48306)); (num(t75982) - ((py2_36796 - 0.06) * num(get(V3_36803, NM(88), SITE(48307))))); }); double t75984 = (0.55 * num(get(V3_36803, NM(88), SITE(48308)))); double t75985 = (0.12 * num(get(V3_36803, NM(88), SITE(48309)))); Value t75986 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1835(x_36802, cx_36805, Value(t75983), Value(t75984), Value(t75985), t75986, Value((0.55 * num(hot3_36794)))); });
(void)({ const Value t75987 = x_36802; invoke(t75987, NM(61), SITE(48310), nullptr, uint32_t(0)); });
return undefined;
}
// wheels 148110
Value f5135(Value c2_36850) { 
const Value t76126 = c2_36850; needObject(t76126); Value G14_36851 = get(t76126, NM(540), SITE(48384)); Value n3_36852 = get(G14_36851, NM(650), SITE(48385)); Value w_36853 = get(G14_36851, NM(473), SITE(48386)); Value up6_36854 = ({ const Value t76127 = get(c2_36850, NM(104), SITE(48387)); !t76127.none() ? t76127 : Value((equal(get(c2_36850, NM(886), SITE(48388)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36855 = get(w_36853, NM(0), SITE(48389)); Value hy2_36856 = add(up6_36854, get(w_36853, NM(313), SITE(48390))); Value r_36857 = get(w_36853, NM(313), SITE(48391)); Value mx_36858 = ({ Value t76128 = add(hx7_36855, r_36857); add(t76128, Value((equal(get(c2_36850, NM(886), SITE(48392)), TX(2707)) ? 0.3 : 0.22))); }); Value pose3_36859 = (equal(get(c2_36850, NM(886), SITE(48393)), TX(2707)) ? TX(318) : TX(4210)); double wait_36860 = ((num(hx7_36855) - (num(r_36857) * 2.0)) - 0.32);
bool one7_36861 = equal(get(G14_36851, NM(9), SITE(48394)), TX(1239)); bool marta_36862 = equal(get(c2_36850, NM(886), SITE(48395)), TX(2707)); double from3_36863 = 3.02; Value light4_36864 = (truthy(get(G14_36851, NM(1148), SITE(48396))) ? TX(4129) : TX(4117)); Value gun_36865 = made(SHAPE(97), {TX(4210), TX(3782)}); double CLICK_36866 = 4.62;
return made(SHAPE(758), {TX(2863), listed({add(hx7_36855, Value(0.1)), Value((0.95 + (num(up6_36854) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_36850, NM(886), SITE(48397)), TX(2863)})}), ({ Arr* t76129 = array(5); spread(t76129, (one7_36861 ? listed({listed({Value(0.03), TX(4211)})}) : ({ const Value t76130 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76131[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t76130, NM(41), SITE(48398), t76131, uint32_t(1)); }); }))); t76129->push(listed({Value(1.3), light4_36864, Value((-2.0))})); t76129->push(listed({Value(1.4), TX(4088), Value((-2.0)), Value(0.4), Value((marta_36862 ? 2.18 : 2.97))})); t76129->push(listed({Value(2.95), TX(4129), Value((-7.0))})); spread(t76129, (marta_36862 ? listed({listed({Value(4.05), TX(4212)}), listed({Value(CLICK_36866), TX(4120)})}) : (one7_36861 ? listed({listed({Value((from3_36863 + 0.02)), TX(4211)})}) : ({ const Value t76132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76133[] = {Value(function(w5137, "", 1, {Value(from3_36863)}, 2))}; invoke(t76132, NM(41), SITE(48399), t76133, uint32_t(1)); }); })))); Value{t76129}; }), Value(function(w5138, "at", 1, {hx7_36855, Value(marta_36862), mx_36858, hy2_36856, r_36857, Value(wait_36860), Value(from3_36863), Value(one7_36861), c2_36850, pose3_36859, gun_36865, Value(CLICK_36866), up6_36854, n3_36852, G14_36851}, 0))});
}
Value w5135(const Call& c) { (void)c;  return Value(f5135(c[0])); }
// at 151075
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37540 = c.fn->held_()[0]; const Value b_37541 = c.fn->held_()[1]; const double cut3_37542 = num(c.fn->held_()[2]); const Value e_37539 = c.fn->held_()[3];  Value t_37545 = c[0]; 
double j_37546 = (0.006 * std::sin((num(t_37545) * 88.0))); Value men_37547 = listed({made(SHAPE(831), {TX(2701), a2_37540, Value((-1.0)), (less(t_37545, Value(4.0), 0) ? TX(952) : TX(827)), t_37545}), made(SHAPE(831), {TX(4050), add(a2_37540, Value(1.2)), Value((-1.0)), (less(t_37545, Value(3.2), 0) ? TX(773) : TX(4075)), t_37545})});
if (!equal(b_37541, TX(2701))) {
(void)({ const Value t77359 = men_37547; ({ const Value t77360[] = {made(SHAPE(921), {b_37541, add(a2_37540, Value(0.56)), Value((-1.0)), (less(t_37545, Value(3.4), 0) ? TX(952) : TX(827)), Value(Jmax(0.0, (num(t_37545) - 3.4))), Value(1.0)})}; invoke(t77359, NM(5), SITE(49205), t77360, uint32_t(1)); }); });
}
return made(SHAPE(924), {made(SHAPE(925), {Value(1.0), Value(true), Value(j_37546)}), men_37547, made(SHAPE(807), {({ const Value t77361[] = {t_37545, Value((cut3_37542 - 0.4)), Value((cut3_37542 + 1.0))}; call(G.S35_4726, undefined, t77361, uint32_t(3)); })}), Value(function(w5308, "fx", 2, {t_37545, e_37539}, 2))});
}
// function 156071
Value w5364(const Call& c) { (void)c;   const Value d_37776 = c.fn->held_()[0];  Value r_37783 = c[0]; Value k_37784 = c[1]; 
return Value((((num(element(get(d_37776, NM(29), SITE(49520)), k_37784)) * num(r_37783)) * M_PI) / 30000.0));
}
// fault 122
Value w5472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38053 = c[0]; Value t_38054 = c[1]; 
(void)(t_38054 = ({ const Value t79422 = Value(toStr(t_38054)); ({ const Value t79423[] = {Value(0.0), Value(900.0)}; invoke(t79422, NM(358), SITE(51401), t79423, uint32_t(2)); }); }));
Value id_38055 = ({ const Value t79424 = t_38054; ({ const Value t79425[] = {Value(0.0), Value(120.0)}; invoke(t79424, NM(358), SITE(51402), t79425, uint32_t(2)); }); }); Value n3_38056 = add(({ const Value t79428 = ({ const Value t79426 = get(self, NM(2201), SITE(51403)); ({ const Value t79427[] = {id_38055}; invoke(t79426, NM(325), SITE(51404), t79427, uint32_t(1)); }); }); truthy(t79428) ? t79428 : Value(0.0); }), Value(1.0));
(void)({ const Value t79429 = get(self, NM(2201), SITE(51405)); ({ const Value t79430[] = {id_38055, n3_38056}; invoke(t79429, NM(328), SITE(51406), t79430, uint32_t(2)); }); });
if ((((equal(n3_38056, Value(1.0)) || equal(n3_38056, Value(10.0))) || equal(n3_38056, Value(100.0))) || equal(n3_38056, Value(1000.0)))) {
(void)({ const Value t79431 = self; ({ const Value t79432[] = {k_38053, made(SHAPE(971), {n3_38056, t_38054})}; invoke(t79431, NM(1899), SITE(51407), t79432, uint32_t(2)); }); });
}
return undefined;
}
// draw 2009
Value w5685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39074 = c[0]; Value ratios_39075 = c[1]; Value shiftAt_39076 = c[2]; Value trap_39077 = c[3]; 
Value x_39078 = ({ const Value t81738 = get(self, NM(283), SITE(53442)); invoke(t81738, NM(1201), SITE(53443), nullptr, uint32_t(0)); });
if (!truthy(x_39078)) {
return undefined;
}
const Value t81739 = get(self, NM(283), SITE(53444)); needObject(t81739); Value w_39079 = get(t81739, NM(32), SITE(53445)); Value h4_39080 = get(t81739, NM(103), SITE(53446)); double end_39081 = (num(trap_39077) * num(get(G.U_106, NM(88), SITE(53447)))); double foot7_39082 = 18.0; Value red_39083 = get(car3_39074, NM(1749), SITE(53448)); double vmax_39085 = (f5686(red_39083, element(ratios_39075, (num(lengthOf(ratios_39075, SITE(53449))) - 1.0))) * 1.04);
double step3_39088 = ((vmax_39085 > 160.0) ? 50.0 : 20.0);
{ double v_39094 = step3_39088;
for (; (v_39094 < vmax_39085); (void)(v_39094 = (v_39094 + step3_39088))) {
{
(void)({ const Value t81741 = TX(1496); set(x_39078, NM(49), t81741, SITE(53450)); t81741; });
(void)({ const Value t81742 = x_39078; ({ const Value t81743[] = {Value(f5687(v_39094, vmax_39085, w_39079)), Value(0.0), Value(1.0), Value((num(h4_39080) - foot7_39082))}; invoke(t81742, NM(73), SITE(53451), t81743, uint32_t(4)); }); });
(void)({ const Value t81744[] = {x_39078, Value(toStr(Value(v_39094))), Value(f5687(v_39094, vmax_39085, w_39079)), Value((num(h4_39080) - 4.0)), Value(11.0), get(G.C_112, NM(376), SITE(53452)), TX(34)}; call(G.label_129, undefined, t81744, uint32_t(7)); });
}
} }
(void)({ const Value t81745 = TX(4738); set(x_39078, NM(49), t81745, SITE(53453)); t81745; });
(void)({ const Value t81746 = x_39078; ({ const Value t81747[] = {Value(0.0), Value(f5688(red_39083, h4_39080, foot7_39082, red_39083)), w_39079, Value(1.0)}; invoke(t81746, NM(73), SITE(53454), t81747, uint32_t(4)); }); });
if (truthy(trap_39077)) {
{
(void)({ const Value t81748 = get(G.C_112, NM(876), SITE(53455)); set(x_39078, NM(49), t81748, SITE(53456)); t81748; });
(void)({ const Value t81749 = x_39078; ({ const Value t81750[] = {Value(f5687(Jmin(end_39081, vmax_39085), vmax_39085, w_39079)), Value(0.0), Value(1.0), Value((num(h4_39080) - foot7_39082))}; invoke(t81749, NM(73), SITE(53457), t81750, uint32_t(4)); }); });
(void)({ const Value t81751[] = {x_39078, TX(4740), Value((f5687(Jmin(end_39081, vmax_39085), vmax_39085, w_39079) - 4.0)), Value(((num(h4_39080) - foot7_39082) - 5.0)), Value(11.0), get(G.C_112, NM(59), SITE(53458)), TX(32)}; call(G.label_129, undefined, t81751, uint32_t(7)); });
}
}
Box* from3_39089 = box(Value(0.0));
(void)({ const Value t81752 = ratios_39075; ({ const Value t81753[] = {Value(function(w5689, "", 2, {shiftAt_39076, red_39083, ratios_39075, x_39078, Value(reinterpret_cast<uint64_t>(from3_39089), 0), Value(vmax_39085), w_39079, h4_39080, Value(foot7_39082)}, 2))}; invoke(t81752, NM(12), SITE(53459), t81753, uint32_t(1)); }); });
return undefined;
}
// back 3319
Value w5795(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39840 = c[0]; Value S37_39841 = c[1]; Value D9_39842 = c[2]; 
Value W6_39843 = TX(5207); Value st4_39844 = made(SHAPE(995), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t83661 = p_39840; ({ const Value t83662[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t83663 = p_39840; ({ const Value t83664[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5208), TX(3849), TX(2477)}; invoke(t83663, NM(1040), SITE(54579), t83664, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t83661, NM(402), SITE(54580), t83662, uint32_t(5)); }); });
(void)({ const Value t83665 = p_39840; ({ const Value t83666[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4883), TX(4905), Value(1.0)}; invoke(t83665, NM(402), SITE(54581), t83666, uint32_t(5)); }); });
(void)({ const Value t83667[] = {p_39840, Value((-58.0)), Value(2.0), Value(55.0), Value(f5692(D9_39842)), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_39844, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_39129, undefined, t83667, uint32_t(6)); });
(void)({ const Value t83668 = p_39840; ({ const Value t83669[] = {get(U2_39112, NM(304), SITE(54582)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5209)}; invoke(t83668, NM(696), SITE(54583), t83669, uint32_t(5)); }); });
(void)({ const Value t83670 = p_39840; ({ const Value t83671[] = {S37_39841, get(S37_39841, NM(278), SITE(54584)), get(S37_39841, NM(412), SITE(54585)), Value(52.6), Value(3.8), TX(5210)}; invoke(t83670, NM(878), SITE(54586), t83671, uint32_t(6)); }); });
(void)({ const Value t83672 = p_39840; ({ const Value t83673[] = {S37_39841, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W6_39843, W6_39843, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t83672, NM(2430), SITE(54587), t83673, uint32_t(3)); }); });
(void)({ const Value t83674 = p_39840; ({ const Value t83675[] = {S37_39841, Value(40.0), Value(11.2), W6_39843, made(SHAPE(1021), {st4_39844, TX(5053)})}; invoke(t83674, NM(2431), SITE(54588), t83675, uint32_t(5)); }); });
(void)({ const Value t83676 = p_39840; ({ const Value t83677[] = {add(add(TX(4794), get(S37_39841, NM(2432), SITE(54589))), TX(5212)), Value(58.0), Value((-20.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83676, NM(696), SITE(54590), t83677, uint32_t(6)); }); });
{ double k_39845 = 0.0;
for (; (k_39845 <= 4.0); (k_39845 = (k_39845 + 1.0))) {
{
Value w_39846 = ({ const Value t83679[] = {Value((212.0 - (16.0 * k_39845)))}; call(clk2_39101, undefined, t83679, uint32_t(1)); }); double c2_39847 = std::cos(num(w_39846)); double s2_39848 = std::sin(num(w_39846));
(void)({ const Value t83680 = p_39840; ({ const Value t83681[] = {((k_39845 > 3.0) ? TX(5213) : W6_39843), Value((truthy(Jmod(k_39845, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_39847 * 55.0))), Value((2.0 + (s2_39848 * 55.0))), Value((58.0 + (c2_39847 * 50.5))), Value((2.0 + (s2_39848 * 50.5)))}; invoke(t83680, NM(92), SITE(54591), t83681, uint32_t(6)); }); });
}
} }
(void)({ const Value t83682 = p_39840; ({ const Value t83683[] = {TX(2805), Value(58.0), Value(64.0), Value(5.4), TX(5209), made(SHAPE(98), {Value(5.0)})}; invoke(t83682, NM(696), SITE(54592), t83683, uint32_t(6)); }); });
for (Walk t83684(get(self, NM(1129), SITE(54593))); t83684.next();) { const Value t83685 = listOf(t83684.now()); Value X_39849 = element(t83685, 0.0); Value y_39850 = element(t83685, 1.0);
for (Walk t83686(listed({Value((-1.0)), Value(1.0)})); t83686.next();) { Value d_39851 = t83686.now();
{
{ double k_39852 = 0.0;
for (; (k_39852 <= 4.0); (k_39852 = (k_39852 + 1.0))) {
{
Value w_39853 = ({ const Value t83688[] = {Value((num(d_39851) * (130.0 - (20.0 * k_39852))))}; call(clk2_39101, undefined, t83688, uint32_t(1)); }); double c2_39854 = std::cos(num(w_39853)); double s2_39855 = std::sin(num(w_39853)); bool hot3_39856 = (less(X_39849, Value(0.0), 0) ? (less(d_39851, Value(0.0), 0) ? (k_39852 == 4.0) : (k_39852 == 0.0)) : (k_39852 == 0.0));
(void)({ const Value t83689 = p_39840; ({ const Value t83690[] = {(hot3_39856 ? TX(5213) : W6_39843), Value((truthy(Jmod(k_39852, 2.0)) ? 1.0 : 2.0)), add(X_39849, Value((c2_39854 * 27.0))), add(y_39850, Value((s2_39855 * 27.0))), add(X_39849, Value((c2_39854 * (truthy(Jmod(k_39852, 2.0)) ? 23.4 : 21.0)))), add(y_39850, Value((s2_39855 * (truthy(Jmod(k_39852, 2.0)) ? 23.4 : 21.0))))}; invoke(t83689, NM(92), SITE(54594), t83690, uint32_t(6)); }); });
}
} }
(void)({ const Value t83691 = p_39840; ({ const Value t83692[] = {(less(X_39849, Value(0.0), 0) ? (less(d_39851, Value(0.0), 0) ? TX(4754) : TX(4751)) : (less(d_39851, Value(0.0), 0) ? TX(3546) : TX(2390))), add(X_39849, Value((num(d_39851) * 11.0))), Value((num(y_39850) - 28.0)), Value(5.2), TX(5209), made(SHAPE(1038), {Value(20.0), Value(5.0)})}; invoke(t83691, NM(696), SITE(54595), t83692, uint32_t(6)); }); });
}
}
}
return undefined;
}
// tape2 3438
Value f5806(Value s2_39925, double x_39926, double y_39927, double w_39928, Value p_39920) { 
(void)({ const Value t83909 = p_39920; ({ const Value t83910[] = {Value((x_39926 - (w_39928 / 2.0))), Value((y_39927 - 6.0)), Value(w_39928), Value(12.0), Value(1.0), TX(5257), TX(4875), Value(0.5)}; invoke(t83909, NM(259), SITE(54716), t83910, uint32_t(8)); }); });
(void)({ const Value t83911 = p_39920; ({ const Value t83912[] = {s2_39925, Value(x_39926), Value(y_39927), Value(8.4), TX(5241), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39928 - 4.0)), Value(4.5)})}; invoke(t83911, NM(696), SITE(54717), t83912, uint32_t(6)); }); });
return undefined;
}
// function 3719
Value w5831(const Call& c) { (void)c;   const Value p_40100 = c.fn->held_()[0];  const Value t84320 = listOf(c[0]); Value c2_40111 = element(t84320, 0.0); Value on13_40112 = element(t84320, 1.0); Value i_40113 = c[1]; 
return ({ const Value t84321 = p_40100; ({ const Value t84322[] = {Value(((-20.0) + (num(i_40113) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_40112) ? c2_40111 : TX(4799))}; invoke(t84321, NM(259), SITE(54946), t84322, uint32_t(6)); }); });
}
// max 3796
Value w5838(const Call& c) { (void)c;     Value r_40153 = c[0]; 
return Value((std::ceil(((num(r_40153) * 1.1) / 1000.0)) * 1000.0));
}
// live 4047
Value w5864(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value SANS3_39114 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_40340 = c[0]; Value S37_40341 = c[1]; Value D9_40342 = c[2]; Value v_40343 = c[3]; 
Value t_40344 = get(v_40343, NM(89), SITE(55220)); Value N8_40345 = TX(5362); Value hub2_40346 = TX(2477);
(void)({ const Value t84795 = listed({({ const Value t84793[] = {t_40344, D9_40342}; call(fuel2_39107, undefined, t84793, uint32_t(2)); }), ({ const Value t84794[] = {t_40344}; call(water5_39106, undefined, t84794, uint32_t(1)); })}); ({ const Value t84796[] = {Value(function(w5865, "", 2, {p_40340, clk2_39101, clamp50_39103, N8_40345, hub2_40346, self}, 2))}; invoke(t84795, NM(12), SITE(55221), t84796, uint32_t(1)); }); });
(void)({ const Value t84802 = listed({listed({TX(5092), ({ const Value t84797 = get(v_40343, NM(84), SITE(55222)); !truthy(t84797) ? t84797 : Value(!truthy(get(t_40344, NM(2178), SITE(55223)))); })}), listed({TX(5092), ({ const Value t84800 = ({ const Value t84798 = get(v_40343, NM(84), SITE(55224)); !truthy(t84798) ? t84798 : get(t_40344, NM(2178), SITE(55225)); }); !truthy(t84800) ? t84800 : Value(less(({ const Value t84799 = get(t_40344, NM(2418), SITE(55226)); truthy(t84799) ? t84799 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84801 = get(v_40343, NM(84), SITE(55227)); !truthy(t84801) ? t84801 : Value(!!truthy(get(t_40344, NM(2444), SITE(55228)))); })}), listed({TX(5092), Value(!!truthy(get(t_40344, NM(657), SITE(55229))))})}); ({ const Value t84803[] = {Value(function(w5866, "", 2, {p_40340}, 2))}; invoke(t84802, NM(12), SITE(55230), t84803, uint32_t(1)); }); });
(void)f5691(p_40340, get(v_40343, NM(876), SITE(55231)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84804 = p_40340; ({ const Value t84805[] = {get(v_40343, NM(57), SITE(55232)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t84806 = v_40343; ({ const Value t84807[] = {TX(5358), TX(5103)}; invoke(t84806, NM(365), SITE(55233), t84807, uint32_t(2)); }); }), ({ Obj* t84808 = object(2); copyInto(t84808, SANS3_39114); t84808->put(NM(2399), Value(14.0)); Value{t84808}; })}; invoke(t84804, NM(2429), SITE(55234), t84805, uint32_t(6)); }); });
for (Walk t84809(listed({listed({Value((-62.0)), ({ const Value t84811[] = {Value(((-110.0) + (220.0 * num(f5696(v_40343, 240.0, clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84811, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t84812 = p_40340; ({ const Value t84813[] = {S37_40341, get(v_40343, NM(28), SITE(55235))}; invoke(t84812, NM(1361), SITE(55236), t84813, uint32_t(2)); }); })})})); t84809.next();) { const Value t84810 = listOf(t84809.now()); Value X_40355 = element(t84810, 0.0); Value w_40356 = element(t84810, 1.0);
{
(void)({ const Value t84814 = p_40340; ({ const Value t84815[] = {X_40355, Value(14.0), w_40356, TX(4826), Value(52.0), Value(2.6), N8_40345, Value(0.0)}; invoke(t84814, NM(657), SITE(55237), t84815, uint32_t(8)); }); });
(void)({ const Value t84816 = p_40340; ({ const Value t84817[] = {X_40355, Value(14.0), Value(10.5), hub2_40346}; invoke(t84816, NM(130), SITE(55238), t84817, uint32_t(4)); }); });
(void)({ const Value t84818 = p_40340; ({ const Value t84819[] = {X_40355, Value(14.0), Value(10.5), Value(0.8), TX(4980)}; invoke(t84818, NM(450), SITE(55239), t84819, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5388
Value w5952(const Call& c) { (void)c; Value self = c.self;    Value p_40861 = c[0]; Value S37_40862 = c[1]; Value D9_40863 = c[2]; Value v_40864 = c[3]; 
{ double i_40865 = 0.0;
for (; (i_40865 < 9.0); (i_40865 = (i_40865 + 1.0))) {
{
Value c2_40866 = ((i_40865 < 3.0) ? TX(5490) : ((i_40865 < 6.0) ? TX(5491) : TX(5492))); Value on13_40867 = ({ const bool t85933 = ({ Value t85932 = get(v_40864, NM(74), SITE(55962)); less(t85932, Value(((i_40865 + 0.5) / 9.0)), 1); }); t85933 ? Value(t85933) : get(v_40864, NM(369), SITE(55963)); });
(void)({ const Value t85934 = p_40861; ({ const Value t85935[] = {Value(((-72.0) + (i_40865 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_40867) ? c2_40866 : TX(5493))}; invoke(t85934, NM(130), SITE(55964), t85935, uint32_t(4)); }); });
if (truthy(on13_40867)) {
(void)({ const Value t85936 = p_40861; ({ const Value t85937[] = {Value(((-73.4) + (i_40865 * 18.0))), Value((-83.6)), Value(2.0), TX(61)}; invoke(t85936, NM(130), SITE(55965), t85937, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t85938 = TX(5494); set(get(p_40861, NM(0), SITE(55966)), NM(49), t85938, SITE(55967)); t85938; });
{ double i_40868 = 0.0;
for (; (i_40868 < 44.0); (i_40868 = (i_40868 + 1.0))) {
if (truthy(({ const Value t85940 = v_40864; ({ const Value t85941[] = {Value(({ double t85942 = ((i_40868 + 0.5) / 44.0); (t85942 * num(get(S37_40862, NM(412), SITE(55968)))); }))}; invoke(t85940, NM(351), SITE(55969), t85941, uint32_t(1)); }); }))) {
(void)({ const Value t85943 = get(p_40861, NM(0), SITE(55970)); ({ const Value t85944[] = {({ const Value t85945 = self; ({ const Value t85946[] = {Value((i_40868 / 44.0))}; invoke(t85945, NM(300), SITE(55971), t85946, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t85943, NM(73), SITE(55972), t85944, uint32_t(4)); }); });
}
} }
(void)({ const Value t85947 = p_40861; ({ const Value t85948[] = {get(v_40864, NM(57), SITE(55973)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t85949 = v_40864; ({ const Value t85950[] = {TX(5494), TX(5495)}; invoke(t85949, NM(365), SITE(55974), t85950, uint32_t(2)); }); }), TX(5496), made(SHAPE(1024), {Value(44.0)})}; invoke(t85947, NM(2437), SITE(55975), t85948, uint32_t(7)); }); });
(void)({ const Value t85951 = p_40861; ({ const Value t85952[] = {get(v_40864, NM(876), SITE(55976)), Value((-55.0)), Value(2.0), Value(22.0), TX(5494), TX(5496), made(SHAPE(1025), {Value(3.0), Value(48.0)})}; invoke(t85951, NM(2437), SITE(55977), t85952, uint32_t(7)); }); });
(void)({ const Value t85953 = p_40861; ({ const Value t85954[] = {get(v_40864, NM(2454), SITE(55978)), Value(54.0), Value(2.0), Value(17.0), TX(5494), TX(5496), made(SHAPE(1025), {Value(5.0), Value(50.0)})}; invoke(t85953, NM(2437), SITE(55979), t85954, uint32_t(7)); }); });
return undefined;
}
// back 5711
Value w5968(const Call& c) { (void)c; Value self = c.self;    Value p_40978 = c[0]; Value S37_40979 = c[1]; 
(void)({ const Value t86431 = p_40978; ({ const Value t86432[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(4782), TX(5465), Value(1.4)}; invoke(t86431, NM(402), SITE(56266), t86432, uint32_t(5)); }); });
(void)({ const Value t86433 = p_40978; ({ const Value t86434[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1574), TX(5599)}; invoke(t86433, NM(259), SITE(56267), t86434, uint32_t(7)); }); });
{ Value v_40980 = Value(0.0);
for (; ({ Value t86437 = v_40980; less(t86437, get(S37_40979, NM(412), SITE(56269)), 2); }); (void)(v_40980 = ({ Value t86435 = v_40980; add(t86435, get(S37_40979, NM(2451), SITE(56268))); }))) {
{
double f3_40981 = ({ Value t86438 = v_40980; (num(t86438) / num(get(S37_40979, NM(412), SITE(56270)))); }); Value q2_40982 = ({ const Value t86439 = self; ({ const Value t86440[] = {Value(f3_40981)}; invoke(t86439, NM(38), SITE(56271), t86440, uint32_t(1)); }); });
(void)({ const Value t86441 = p_40978; ({ const Value t86442[] = {Value(toStr(Value(({ Value t86443 = v_40980; (num(t86443) / num(get(S37_40979, NM(2432), SITE(56272)))); })))), ({ const Value t86444 = self; ({ const Value t86445[] = {Value(f3_40981)}; invoke(t86444, NM(300), SITE(56273), t86445, uint32_t(1)); }); }), Value(((num(q2_40982) - 10.0) + 1.0)), Value(10.4), (({ Value t86446 = v_40980; less(t86446, get(S37_40979, NM(278), SITE(56274)), 3); }) ? TX(1461) : TX(403)), made(SHAPE(1075), {Value(700.0), Value(1.0)})}; invoke(t86441, NM(60), SITE(56275), t86442, uint32_t(6)); }); });
(void)({ const Value t86447 = p_40978; ({ const Value t86448[] = {(({ Value t86449 = v_40980; less(t86449, get(S37_40979, NM(278), SITE(56276)), 3); }) ? TX(1461) : TX(403)), Value(1.4), ({ const Value t86450 = self; ({ const Value t86451[] = {Value(f3_40981)}; invoke(t86450, NM(300), SITE(56277), t86451, uint32_t(1)); }); }), Value((num(q2_40982) - 3.0)), ({ const Value t86452 = self; ({ const Value t86453[] = {Value(f3_40981)}; invoke(t86452, NM(300), SITE(56278), t86453, uint32_t(1)); }); }), q2_40982}; invoke(t86447, NM(92), SITE(56279), t86448, uint32_t(6)); }); });
}
} }
(void)({ const Value t86454 = self; ({ const Value t86455[] = {p_40978, Value(0.0), Value(1.0), TX(5600)}; invoke(t86454, NM(671), SITE(56280), t86455, uint32_t(4)); }); });
(void)({ const Value t86456 = self; ({ const Value t86457[] = {p_40978, Value(({ Value t86458 = get(S37_40979, NM(278), SITE(56281)); (num(t86458) / num(get(S37_40979, NM(412), SITE(56282)))); })), Value(1.0), TX(5601)}; invoke(t86456, NM(671), SITE(56283), t86457, uint32_t(4)); }); });
(void)({ const Value t86459 = p_40978; ({ const Value t86460[] = {add(add(TX(5514), get(S37_40979, NM(2432), SITE(56284))), TX(4808)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86459, NM(696), SITE(56285), t86460, uint32_t(6)); }); });
(void)({ const Value t86461 = p_40978; ({ const Value t86462[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5599)}; invoke(t86461, NM(391), SITE(56286), t86462, uint32_t(5)); }); });
(void)({ const Value t86463 = p_40978; ({ const Value t86464[] = {TX(5603), Value((-91.0)), Value(52.0), Value(8.0), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86463, NM(696), SITE(56287), t86464, uint32_t(6)); }); });
(void)({ const Value t86465 = p_40978; ({ const Value t86466[] = {TX(3825), Value(15.0), Value(52.0), Value(8.0), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86465, NM(696), SITE(56288), t86466, uint32_t(6)); }); });
(void)({ const Value t86467 = p_40978; ({ const Value t86468[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5604)}; invoke(t86467, NM(391), SITE(56289), t86468, uint32_t(5)); }); });
(void)({ const Value t86469 = p_40978; ({ const Value t86470[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5604)}; invoke(t86469, NM(391), SITE(56290), t86470, uint32_t(5)); }); });
return undefined;
}
// back 5774
Value w5974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41010 = c[0]; Value S37_41011 = c[1]; 
Value x_41012 = get(p_41010, NM(0), SITE(56335));
(void)({ const Value t86532 = p_41010; ({ const Value t86533[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t86534 = p_41010; ({ const Value t86535[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5613), TX(5614), TX(5615)}; invoke(t86534, NM(1040), SITE(56336), t86535, uint32_t(7)); }); })}; invoke(t86532, NM(259), SITE(56337), t86533, uint32_t(6)); }); });
for (Walk t86536(listed({Value((-1.0)), Value(1.0)})); t86536.next();) { Value m3_41015 = t86536.now();
{
(void)({ const Value t86537 = p_41010; ({ const Value t86538[] = {Value(((num(m3_41015) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5241), TX(5142)}; invoke(t86537, NM(259), SITE(56338), t86538, uint32_t(7)); }); });
(void)({ const Value t86539 = p_41010; ({ const Value t86540[] = {Value((num(m3_41015) * 74.0)), Value((-84.0)), Value(4.6), m3_41015}; invoke(t86539, NM(2445), SITE(56339), t86540, uint32_t(4)); }); });
}
}
(void)({ const Value t86541 = p_41010; ({ const Value t86542[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5616)}; invoke(t86541, NM(402), SITE(56340), t86542, uint32_t(3)); }); });
(void)({ const Value t86543 = p_41010; ({ const Value t86544[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5617), TX(4777), Value(1.4)}; invoke(t86543, NM(402), SITE(56341), t86544, uint32_t(5)); }); });
(void)({ const Value t86545 = p_41010; ({ const Value t86546[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3726)}; invoke(t86545, NM(2441), SITE(56342), t86546, uint32_t(5)); }); });
for (Walk t86547(listed({listed({Value((-88.0)), TX(5618)}), listed({Value(88.0), TX(5619)})})); t86547.next();) { const Value t86548 = listOf(t86547.now()); Value px3_41016 = element(t86548, 0.0); Value n4_41017 = element(t86548, 1.0);
{
(void)({ const Value t86549 = p_41010; ({ const Value t86550[] = {px3_41016, Value((-36.0)), Value(11.5), TX(4777)}; invoke(t86549, NM(130), SITE(56343), t86550, uint32_t(4)); }); });
{ double i_41018 = 0.0;
for (; (i_41018 < 14.0); (i_41018 = (i_41018 + 1.0))) {
{
double a2_41019 = (({ double t86552 = i_41018; (t86552 * G.TAU3_163); }) / 14.0);
(void)({ const Value t86553 = p_41010; ({ const Value t86554[] = {TX(4835), Value(1.6), add(px3_41016, Value((std::cos(a2_41019) * 7.0))), Value(((-36.0) + (std::sin(a2_41019) * 7.0))), add(px3_41016, Value((std::cos(a2_41019) * 10.8))), Value(((-36.0) + (std::sin(a2_41019) * 10.8)))}; invoke(t86553, NM(92), SITE(56344), t86554, uint32_t(6)); }); });
}
} }
(void)({ const Value t86555 = p_41010; ({ const Value t86556[] = {px3_41016, Value((-36.0)), Value(7.0), TX(5125)}; invoke(t86555, NM(130), SITE(56345), t86556, uint32_t(4)); }); });
(void)({ const Value t86557 = p_41010; ({ const Value t86558[] = {n4_41017, px3_41016, Value((-15.0)), Value(8.0), TX(5620), made(SHAPE(98), {Value(6.8)})}; invoke(t86557, NM(696), SITE(56346), t86558, uint32_t(6)); }); });
}
}
(void)({ const Value t86559 = p_41010; ({ const Value t86560[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(4812), TX(5107), Value(1.2)}; invoke(t86559, NM(259), SITE(56347), t86560, uint32_t(8)); }); });
(void)({ const Value t86561 = p_41010; ({ const Value t86562[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t86563 = p_41010; ({ const Value t86564[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5621), TX(5622)}; invoke(t86563, NM(1040), SITE(56348), t86564, uint32_t(6)); }); })}; invoke(t86561, NM(259), SITE(56349), t86562, uint32_t(6)); }); });
(void)({ const Value t86565 = p_41010; ({ const Value t86566[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(4812), TX(5107), Value(1.2)}; invoke(t86565, NM(259), SITE(56350), t86566, uint32_t(8)); }); });
(void)({ const Value t86567 = p_41010; ({ const Value t86568[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t86569 = p_41010; ({ const Value t86570[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5621), TX(5622)}; invoke(t86569, NM(1040), SITE(56351), t86570, uint32_t(6)); }); })}; invoke(t86567, NM(259), SITE(56352), t86568, uint32_t(6)); }); });
{ double i_41020 = 0.0;
for (; (i_41020 < 40.0); (i_41020 = (i_41020 + 1.0))) {
(void)({ const Value t86572 = p_41010; ({ const Value t86573[] = {({ const Value t86574 = self; ({ const Value t86575[] = {Value((i_41020 / 40.0))}; invoke(t86574, NM(300), SITE(56353), t86575, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t86576 = self; ({ const Value t86577[] = {Value((i_41020 / 40.0))}; invoke(t86576, NM(104), SITE(56354), t86577, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t86578 = self; ({ const Value t86579[] = {Value((i_41020 / 40.0))}; invoke(t86578, NM(104), SITE(56355), t86579, uint32_t(1)); }); })))), TX(5622)}; invoke(t86572, NM(391), SITE(56356), t86573, uint32_t(5)); }); });
} }
double n3_41013 = ({ Value t86580 = get(S37_41011, NM(412), SITE(56357)); (num(t86580) / num(get(S37_41011, NM(2451), SITE(56358)))); }); Value e_41014 = ({ const Value t86581 = p_41010; ({ const Value t86582[] = {S37_41011, Value((196.0 / n3_41013)), Value(9.6), Value(1.0)}; invoke(t86581, NM(426), SITE(56359), t86582, uint32_t(4)); }); });
{ Value i_41021 = Value(0.0);
for (; less(i_41021, Value(n3_41013), 2); (void)(i_41021 = add(i_41021, e_41014))) {
(void)({ const Value t86584 = p_41010; ({ const Value t86585[] = {Value(toStr(Value(({ double t86587 = ({ Value t86586 = i_41021; (num(t86586) * num(get(S37_41011, NM(2451), SITE(56360)))); }); (t86587 / num(get(S37_41011, NM(2432), SITE(56361)))); })))), ({ const Value t86588[] = {({ const Value t86589 = self; ({ const Value t86590[] = {Value((num(i_41021) / n3_41013))}; invoke(t86589, NM(300), SITE(56362), t86590, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_164, undefined, t86588, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5623), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86584, NM(60), SITE(56363), t86585, uint32_t(6)); }); });
} }
{ Value q2_41022 = ({ const Value t86592 = self; ({ const Value t86593[] = {Value(({ Value t86594 = get(S37_41011, NM(278), SITE(56364)); (num(t86594) / num(get(S37_41011, NM(412), SITE(56365)))); }))}; invoke(t86592, NM(300), SITE(56366), t86593, uint32_t(1)); }); });
for (; less(q2_41022, Value(97.0), 0); (void)(q2_41022 = add(q2_41022, Value(5.0)))) {
(void)({ const Value t86595 = p_41010; ({ const Value t86596[] = {TX(5623), Value(2.2), q2_41022, Value(50.6), add(q2_41022, Value(2.6)), Value(46.6)}; invoke(t86595, NM(92), SITE(56367), t86596, uint32_t(6)); }); });
} }
(void)({ const Value t86597 = p_41010; ({ const Value t86598[] = {add(add(TX(4794), get(S37_41011, NM(2432), SITE(56368))), TX(5534)), Value(0.0), Value(69.6), Value(7.4), TX(5623), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86597, NM(696), SITE(56369), t86598, uint32_t(6)); }); });
(void)({ const Value t86599 = p_41010; ({ const Value t86600[] = {get(G.U_106, NM(304), SITE(56370)), Value(53.0), Value((-21.4)), Value(7.0), TX(5623), made(SHAPE(1079), {TX(32), Value(700.0), Value(21.0)})}; invoke(t86599, NM(60), SITE(56371), t86600, uint32_t(6)); }); });
return undefined;
}
// back 5865
Value w5981(const Call& c) { Globals& G = *now_; (void)c;     Value p_41045 = c[0]; Value S37_41046 = c[1]; 
double q2_41047 = 97.0; double c2_41048 = 44.0; Value O2_41049 = listed({Value((-c2_41048)), Value((-q2_41047)), Value(c2_41048), Value((-q2_41047)), Value(q2_41047), Value((-c2_41048)), Value(q2_41047), Value(c2_41048), Value(c2_41048), Value(q2_41047), Value((-c2_41048)), Value(q2_41047), Value((-q2_41047)), Value(c2_41048), Value((-q2_41047)), Value((-c2_41048))});
(void)({ const Value t86690 = p_41045; ({ const Value t86691[] = {O2_41049, Value(7.0), TX(5082), TX(5285), Value(1.4)}; invoke(t86690, NM(402), SITE(56427), t86691, uint32_t(5)); }); });
(void)({ const Value t86692 = p_41045; ({ const Value t86693[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5638)}; invoke(t86692, NM(2441), SITE(56428), t86693, uint32_t(5)); }); });
for (Walk t86694(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86694.next();) { const Value t86695 = listOf(t86694.now()); Value a2_41050 = element(t86695, 0.0); Value b_41051 = element(t86695, 1.0);
{
(void)({ const Value t86696 = p_41045; ({ const Value t86697[] = {Value((num(a2_41050) * 68.0)), Value((num(b_41051) * 68.0)), Value(8.6), TX(5573)}; invoke(t86696, NM(130), SITE(56429), t86697, uint32_t(4)); }); });
(void)({ const Value t86698 = p_41045; ({ const Value t86699[] = {Value((num(a2_41050) * 68.0)), Value((num(b_41051) * 68.0)), Value(6.4), Value(((num(a2_41050) * num(b_41051)) * 0.8))}; invoke(t86698, NM(2445), SITE(56430), t86699, uint32_t(4)); }); });
}
}
(void)({ const Value t86700 = p_41045; ({ const Value t86701[] = {Value(0.0), Value(0.0), Value(87.0), TX(4777)}; invoke(t86700, NM(130), SITE(56431), t86701, uint32_t(4)); }); });
(void)({ const Value t86702 = p_41045; ({ const Value t86703[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5031)}; invoke(t86702, NM(450), SITE(56432), t86703, uint32_t(5)); }); });
(void)({ const Value t86704 = p_41045; ({ const Value t86705[] = {Value(0.0), Value(0.0), Value(83.0), TX(5639), TX(5640)}; invoke(t86704, NM(196), SITE(56433), t86705, uint32_t(5)); }); });
(void)({ const Value t86706 = p_41045; ({ const Value t86707[] = {S37_41046, Value(77.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5641), Value(0.0), TX(5642)})})}; invoke(t86706, NM(2430), SITE(56434), t86707, uint32_t(3)); }); });
(void)({ const Value t86708 = p_41045; ({ const Value t86709[] = {S37_41046, Value(50.0), Value(18.0), TX(5641), made(SHAPE(1034), {G.AIR2_191})}; invoke(t86708, NM(2431), SITE(56435), t86709, uint32_t(5)); }); });
(void)({ const Value t86710 = p_41045; ({ const Value t86711[] = {TX(5643), Value((-4.0)), Value(27.0), Value(10.5), TX(5641), made(SHAPE(1062), {TX(5235), Value(700.0), Value(44.0)})}; invoke(t86710, NM(60), SITE(56436), t86711, uint32_t(6)); }); });
(void)({ const Value t86712 = p_41045; ({ const Value t86713[] = {(equal(get(S37_41046, NM(2432), SITE(56437)), Value(100.0)) ? TX(5644) : TX(5645)), Value((-5.0)), Value(38.5), Value(6.4), TX(5642), made(SHAPE(1081), {TX(5235), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t86712, NM(696), SITE(56438), t86713, uint32_t(6)); }); });
(void)({ const Value t86714 = p_41045; ({ const Value t86715[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4266), TX(5646)}; invoke(t86714, NM(259), SITE(56439), t86715, uint32_t(7)); }); });
return undefined;
}
// back 5911
Value w5987(const Call& c) { Globals& G = *now_; (void)c;     Value p_41068 = c[0]; Value S37_41069 = c[1]; 
Value x_41070 = get(p_41068, NM(0), SITE(56462));
(void)({ const Value t86747 = TX(4874); set(x_41070, NM(49), t86747, SITE(56463)); t86747; });
(void)({ const Value t86748 = TX(5655); set(x_41070, NM(146), t86748, SITE(56464)); t86748; });
(void)({ const double t86749 = 1.6; set(x_41070, NM(147), Value(t86749), SITE(56465)); t86749; });
for (Walk t86750(listed({Value(1.0), Value(0.0)})); t86750.next();) { Value w_41071 = t86750.now();
{
(void)({ const Value t86751 = x_41070; invoke(t86751, NM(148), SITE(56466), nullptr, uint32_t(0)); });
for (Walk t86752(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86752.next();) { const Value t86753 = listOf(t86752.now()); Value a2_41072 = element(t86753, 0.0); Value b_41073 = element(t86753, 1.0);
{
(void)({ const Value t86754 = x_41070; ({ const Value t86755[] = {Value(((num(a2_41072) * 78.0) + 20.0)), Value((num(b_41073) * 78.0))}; invoke(t86754, NM(149), SITE(56467), t86755, uint32_t(2)); }); });
(void)({ const Value t86756 = x_41070; ({ const Value t86757[] = {Value((num(a2_41072) * 78.0)), Value((num(b_41073) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_163)}; invoke(t86756, NM(162), SITE(56468), t86757, uint32_t(5)); }); });
}
}
if (truthy(w_41071)) { (void)({ const Value t86758 = x_41070; invoke(t86758, NM(150), SITE(56469), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t86759 = x_41070; invoke(t86759, NM(74), SITE(56470), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t86760 = p_41068; ({ const Value t86761[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(4874)}; invoke(t86760, NM(130), SITE(56471), t86761, uint32_t(4)); }); });
(void)({ const Value t86762 = p_41068; ({ const Value t86763[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5655)}; invoke(t86762, NM(450), SITE(56472), t86763, uint32_t(5)); }); });
(void)({ const Value t86764 = p_41068; ({ const Value t86765[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(4874)}; invoke(t86764, NM(391), SITE(56473), t86765, uint32_t(5)); }); });
for (Walk t86766(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86766.next();) { const Value t86767 = listOf(t86766.now()); Value a2_41074 = element(t86767, 0.0); Value b_41075 = element(t86767, 1.0);
(void)({ const Value t86768 = p_41068; ({ const Value t86769[] = {Value((num(a2_41074) * 80.0)), Value((num(b_41075) * 80.0)), Value(7.5), Value((((num(a2_41074) * num(b_41075)) * 0.9) + 0.2))}; invoke(t86768, NM(2445), SITE(56474), t86769, uint32_t(4)); }); });
}
(void)({ const Value t86770 = p_41068; ({ const Value t86771[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(4864)}; invoke(t86770, NM(130), SITE(56475), t86771, uint32_t(4)); }); });
(void)({ const Value t86772 = p_41068; ({ const Value t86773[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(4779)}; invoke(t86772, NM(450), SITE(56476), t86773, uint32_t(5)); }); });
(void)({ const Value t86774 = p_41068; ({ const Value t86775[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5656), TX(5573)}; invoke(t86774, NM(196), SITE(56477), t86775, uint32_t(5)); }); });
(void)({ const Value t86776 = p_41068; ({ const Value t86777[] = {S37_41069, Value(75.0), made(SHAPE(1082), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5657), TX(5657), TX(5658)}), Value((truthy(get(S37_41069, NM(553), SITE(56478))) ? 800.0 : 0.0))})}; invoke(t86776, NM(2430), SITE(56479), t86777, uint32_t(3)); }); });
(void)({ const Value t86778 = p_41068; ({ const Value t86779[] = {S37_41069, Value(43.0), Value(18.5), TX(5657), made(SHAPE(1083), {G.RAF_181, Value((truthy(get(S37_41069, NM(553), SITE(56480))) ? 500.0 : 0.0))})}; invoke(t86778, NM(2431), SITE(56481), t86779, uint32_t(5)); }); });
(void)({ const Value t86780 = p_41068; ({ const Value t86781[] = {TX(5643), Value(0.0), Value((-28.0)), Value(9.6), TX(5657), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86780, NM(60), SITE(56482), t86781, uint32_t(6)); }); });
(void)({ const Value t86782 = p_41068; ({ const Value t86783[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4266), TX(1577)}; invoke(t86782, NM(259), SITE(56483), t86783, uint32_t(7)); }); });
return undefined;
}
// function 6830
Value w6084(const Call& c) { (void)c;   const Value p_41491 = c.fn->held_()[0]; const Value f3_41495 = c.fn->held_()[1];  Value i_41498 = c[0]; Value q2_41499 = c[1]; 
return ({ const Value t88058 = p_41491; ({ const Value t88059[] = {Value((78.0 + (num(i_41498) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_41499, f3_41495, 0) ? TX(5892) : TX(5886))}; invoke(t88058, NM(391), SITE(57315), t88059, uint32_t(5)); }); });
}
// pee 7767
Value w6196(const Call& c) { Globals& G = *now_; (void)c;     Value t_41879 = c[0]; 
return made(SHAPE(1102), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t88909[] = {t_41879, Value(7.0), Value(1.2)}; call(G.tog_249, undefined, t88909, uint32_t(3)); })))))});
}
// sitguitar 7790
Value w6204(const Call& c) { Globals& G = *now_; (void)c;     Value t_41892 = c[0]; 
return made(SHAPE(1112), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t88938[] = {Value((num(t_41892) * 9.0))}; call(G.sin_238, undefined, t88938, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t88939[] = {Value((num(t_41892) * 2.0))}; call(G.sin_238, undefined, t88939, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t88940[] = {Value(0.0), ({ const Value t88941[] = {Value((num(t_41892) * 9.0))}; call(G.sin_238, undefined, t88941, uint32_t(1)); })}; call(G.max_241, undefined, t88940, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t88942[] = {Value((num(t_41892) * 4.5))}; call(G.sin_238, undefined, t88942, uint32_t(1)); })))))});
}
// scratch 7866
Value w6256(const Call& c) { Globals& G = *now_; (void)c;     Value t_41947 = c[0]; 
return made(SHAPE(1129), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t89031[] = {Value((num(t_41947) * 13.0))}; call(G.sin_238, undefined, t89031, uint32_t(1)); })))))}), G.E_252, Value(0.12), Value(0.02)});
}
// strandkorb 11256
Value w6428(const Call& c) { Globals& G = *now_; (void)c;     Value K_42699 = c[0]; Value q2_42700 = c[1]; Value T4_42701 = c[2]; 
if (less(get(get(K_42699, NM(309), SITE(59018)), NM(294), SITE(59019)), Value(9.0), 0)) {
return undefined;
}
double n3_42702 = (5.0 + double(i32((num(({ const Value t90565 = T4_42701; ({ const Value t90566[] = {Value(1.0)}; invoke(t90565, NM(313), SITE(59020), t90566, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42703 = 0.0;
for (; (e_42703 < n3_42702); (e_42703 = (e_42703 + 1.0))) {
{
Value X_42704 = ({ Value t90570 = ({ Value t90568 = get(T4_42701, NM(300), SITE(59021)); add(t90568, Value(((e_42703 - (n3_42702 / 2.0)) * 4.4))); }); add(t90570, Value((2.0 * num(({ const Value t90569[] = {get(q2_42700, NM(302), SITE(59022)), Value(e_42703)}; call(G.hash_28, undefined, t90569, uint32_t(2)); }))))); }); const Value t90573 = listOf(({ const Value t90571 = T4_42701; ({ const Value t90572[] = {X_42704}; invoke(t90571, NM(6), SITE(59023), t90572, uint32_t(1)); }); })); Value x_42705 = element(t90573, 0.0); Value y_42706 = element(t90573, 1.0); double m3_42707 = (num(get(T4_42701, NM(361), SITE(59024))) * 1.1); Value P14_42708 = ({ const Value t90574[] = {K_42699, x_42705, y_42706, Value(m3_42707), get(T4_42701, NM(365), SITE(59025)), Value((less(({ const Value t90575[] = {get(q2_42700, NM(302), SITE(59026)), Value(e_42703), Value(1.0)}; call(G.hash_28, undefined, t90575, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_376, undefined, t90574, uint32_t(6)); }); Value stripe_42709 = ({ Value t90577 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t90577, double(i32((num(({ const Value t90576[] = {get(q2_42700, NM(302), SITE(59027)), Value(e_42703), Value(2.0)}; call(G.hash_28, undefined, t90576, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t90578 = 0.8; set(get(K_42699, NM(127), SITE(59028)), NM(147), Value(t90578), SITE(59029)); t90578; });
(void)({ const Value t90579 = P14_42708; ({ const Value t90580[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t90581 = T4_42701; ({ const Value t90582[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t90581, NM(74), SITE(59030), t90582, uint32_t(1)); }); })}; invoke(t90579, NM(129), SITE(59031), t90580, uint32_t(2)); }); });
(void)({ const Value t90583 = P14_42708; ({ const Value t90584[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t90585 = T4_42701; ({ const Value t90586[] = {stripe_42709}; invoke(t90585, NM(74), SITE(59032), t90586, uint32_t(1)); }); })}; invoke(t90583, NM(129), SITE(59033), t90584, uint32_t(2)); }); });
}
} }
return undefined;
}
// rib 11920
Value f6504(Value X_43061, Value col_43062, double w_43063, Value cut3_43045, double N8_43047, Value H5_43035, Value c2_43030, double z0_43033, Value B8_43032, Value K_43026) { Globals& G = *now_; 
{ double a2_43064 = 0.0;
for (; (a2_43064 < 3.0); (a2_43064 = (a2_43064 + 1.0))) {
{
Value u0_43065 = element(cut3_43045, a2_43064); Value u1_43066 = element(cut3_43045, (a2_43064 + 1.0)); double rise_43067 = ((a2_43064 == 1.0) ? 15.0 : 11.0); Value up6_43068 = Value(array()); Value lo_43069 = Value(array()); Value bars5_43070 = Value(array());
{ double e_43071 = 0.0;
for (; (e_43071 <= N8_43047); (e_43071 = (e_43071 + 1.0))) {
{
double v_43072 = (e_43071 / N8_43047); Value z_43073 = f6503(({ const Value t91547[] = {u0_43065, u1_43066, Value(v_43072)}; call(G.mix_25, undefined, t91547, uint32_t(3)); }), z0_43033, B8_43032); double h4_43074 = (((4.0 * v_43072) * (1.0 - v_43072)) * rise_43067);
(void)({ const Value t91548 = up6_43068; ({ const Value t91549[] = {f6500(X_43061, add(add(H5_43035, Value(h4_43074)), Value(1.6)), z_43073, K_43026)}; invoke(t91548, NM(5), SITE(59584), t91549, uint32_t(1)); }); });
(void)({ const Value t91550 = lo_43069; ({ const Value t91551[] = {f6500(X_43061, Value((num(add(H5_43035, Value((h4_43074 * 0.9)))) - 0.2)), z_43073, K_43026)}; invoke(t91550, NM(5), SITE(59585), t91551, uint32_t(1)); }); });
if (truthy(({ const double t91552 = e_43071; !truthy(t91552) ? Value(t91552) : Value((e_43071 < N8_43047)); }))) {
(void)({ const Value t91553 = bars5_43070; ({ const Value t91554[] = {listed({f6500(X_43061, H5_43035, z_43073, K_43026), f6500(X_43061, add(H5_43035, Value(h4_43074)), z_43073, K_43026)})}; invoke(t91553, NM(5), SITE(59586), t91554, uint32_t(1)); }); });
}
}
} }
(void)f6501(({ Arr* t91555 = array(2); spread(t91555, up6_43068); spread(t91555, ({ const Value t91556 = lo_43069; invoke(t91556, NM(160), SITE(59587), nullptr, uint32_t(0)); })); Value{t91555}; }), col_43062, undefined, c2_43030, K_43026);
(void)({ const Value t91557 = c2_43030; invoke(t91557, NM(148), SITE(59588), nullptr, uint32_t(0)); });
for (Walk t91558(bars5_43070); t91558.next();) { const Value t91559 = listOf(t91558.now()); Value s2_43075 = element(t91559, 0.0); Value t_43076 = element(t91559, 1.0);
{
(void)({ const Value t91560 = c2_43030; ({ Arr* t91561 = array(1); spread(t91561, s2_43075); const Value t91561r = invoke(t91560, NM(149), SITE(59589), t91561->a, uint32_t(t91561->n)); keep(t91561); t91561r; }); });
(void)({ const Value t91562 = c2_43030; ({ Arr* t91563 = array(1); spread(t91563, t_43076); const Value t91563r = invoke(t91562, NM(62), SITE(59590), t91563->a, uint32_t(t91563->n)); keep(t91563); t91563r; }); });
}
}
(void)({ const Value t91564 = col_43062; set(c2_43030, NM(146), t91564, SITE(59591)); t91564; });
(void)({ const double t91565 = w_43063; set(c2_43030, NM(147), Value(t91565), SITE(59592)); t91565; });
(void)({ const Value t91566 = c2_43030; invoke(t91566, NM(150), SITE(59593), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 12495
Value f6524(Value a2_43258, Value x_43247, Value m3_43249) { 
return add(x_43247, Value((num(a2_43258) * num(m3_43249))));
}
// peakcable 12707
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value K_43391 = c[0]; Value i_43392 = c[1]; Value T4_43393 = c[2]; 
Value P14_43394 = f228(K_43391, T4_43393, made(SHAPE(173), {Value((less(({ const Value t92354 = T4_43393; ({ const Value t92355[] = {Value(1.0)}; invoke(t92354, NM(313), SITE(60149), t92355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_43395 = (215.0 + (60.0 * num(({ const Value t92356 = T4_43393; ({ const Value t92357[] = {Value(2.0)}; invoke(t92356, NM(313), SITE(60150), t92357, uint32_t(1)); }); })))); double W6_43396 = 230.0; double peak3_43397 = 330.0; Value l_43400 = Value(array());
{ double a3_43414 = (peak3_43397 - W6_43396);
for (; (a3_43414 <= ((peak3_43397 + W6_43396) + 0.1)); (void)(a3_43414 = (a3_43414 + (W6_43396 / 20.0)))) {
(void)({ const Value t92359 = l_43400; ({ const Value t92360[] = {listed({Value(a3_43414), Value(f6547(a3_43414, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394))})}; invoke(t92359, NM(5), SITE(60151), t92360, uint32_t(1)); }); });
} }
Value foot7_43401 = Value(array());
{ double a3_43415 = (peak3_43397 + W6_43396);
for (; (a3_43415 >= ((peak3_43397 - W6_43396) - 0.1)); (void)(a3_43415 = (a3_43415 - (W6_43396 / 6.0)))) {
(void)({ const Value t92362 = foot7_43401; ({ const Value t92363[] = {listed({Value(a3_43415), Value((f6546(Value(a3_43415), K_43391, i_43392, P14_43394) - 2.0))})}; invoke(t92362, NM(5), SITE(60152), t92363, uint32_t(1)); }); });
} }
(void)({ const Value t92364 = P14_43394; ({ const Value t92365[] = {({ Arr* t92366 = array(2); spread(t92366, l_43400); spread(t92366, foot7_43401); Value{t92366}; }), ({ const Value t92367 = K_43391; ({ const Value t92368[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t92367, NM(405), SITE(60153), t92368, uint32_t(2)); }); })}; invoke(t92364, NM(129), SITE(60154), t92365, uint32_t(2)); }); });
(void)({ const Value t92369 = P14_43394; ({ const Value t92370[] = {({ Arr* t92371 = array(5); t92371->push(listed({Value(peak3_43397), Value(f6547(peak3_43397, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394))})); spread(t92371, ({ const Value t92372 = l_43400; ({ const Value t92373[] = {Value(function(w6548, "", 1, {Value(peak3_43397)}, 2))}; invoke(t92372, NM(4), SITE(60155), t92373, uint32_t(1)); }); })); t92371->push(listed({Value((peak3_43397 + W6_43396)), Value((f6546(Value((peak3_43397 + W6_43396)), K_43391, i_43392, P14_43394) - 1.0))})); t92371->push(listed({Value((peak3_43397 + 60.0)), Value((f6546(Value((peak3_43397 + 60.0)), K_43391, i_43392, P14_43394) - 1.0))})); t92371->push(listed({Value((peak3_43397 + 26.0)), Value((h4_43395 * 0.5))})); Value{t92371}; }), Value(0.16)}; invoke(t92369, NM(376), SITE(60156), t92370, uint32_t(2)); }); });
Value v_43402 = Value(array());
{ double e_43417 = 0.0;
for (; (e_43417 < 16.0); (e_43417 = (e_43417 + 1.0))) {
{
double a3_43418 = (peak3_43397 + (((num(({ const Value t92375 = T4_43393; ({ const Value t92376[] = {Value(3.0), Value(e_43417)}; invoke(t92375, NM(313), SITE(60157), t92376, uint32_t(2)); }); })) - 0.5) * W6_43396) * 1.5)); double b_43419 = ({ double t92379 = f6547(a3_43418, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394); (t92379 * (0.35 + (0.6 * num(({ const Value t92377 = T4_43393; ({ const Value t92378[] = {Value(4.0), Value(e_43417)}; invoke(t92377, NM(313), SITE(60158), t92378, uint32_t(2)); }); }))))); });
if ((b_43419 > (f6546(Value(a3_43418), K_43391, i_43392, P14_43394) + 20.0))) {
(void)({ const Value t92380 = v_43402; ({ const Value t92381[] = {listed({listed({Value(a3_43418), Value(b_43419)}), listed({Value((a3_43418 + 2.0)), Value((b_43419 - 9.0))}), listed({Value((a3_43418 + (6.0 * (num(({ const Value t92382 = T4_43393; ({ const Value t92383[] = {Value(5.0), Value(e_43417)}; invoke(t92382, NM(313), SITE(60159), t92383, uint32_t(2)); }); })) - 0.3)))), Value((b_43419 - 20.0))})})}; invoke(t92380, NM(5), SITE(60160), t92381, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92384 = P14_43394; ({ const Value t92385[] = {v_43402, ({ const Value t92386 = K_43391; ({ const Value t92387[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t92386, NM(359), SITE(60161), t92387, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_43394, NM(361), SITE(60162))))))}; invoke(t92384, NM(372), SITE(60163), t92385, uint32_t(3)); }); });
if (less(get(K_43391, NM(445), SITE(60164)), Value(0.3), 1)) {
(void)({ const Value t92388[] = {K_43391, P14_43394, ({ const Value t92389 = l_43400; ({ const Value t92390[] = {Value(function(w6549, "", 1, {K_43391, i_43392, P14_43394}, 2))}; invoke(t92389, NM(4), SITE(60165), t92390, uint32_t(1)); }); }), Value(function(w6550, "", 1, {T4_43393, K_43391, i_43392, P14_43394}, 2))}; call(G.cap_465, undefined, t92388, uint32_t(4)); });
}
{ double e_43422 = 0.0;
for (; (e_43422 < 22.0); (e_43422 = (e_43422 + 1.0))) {
{
double a3_43423 = ((peak3_43397 - W6_43396) + (((2.0 * W6_43396) * ({ double t92394 = e_43422; (t92394 + (0.8 * num(({ const Value t92392 = T4_43393; ({ const Value t92393[] = {Value(6.0), Value(e_43422)}; invoke(t92392, NM(313), SITE(60166), t92393, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t92395 = P14_43394; ({ const Value t92396[] = {Value(a3_43423), Value(({ double t92401 = (f6546(Value(a3_43423), K_43391, i_43392, P14_43394) - 0.5); (t92401 + ({ double t92400 = (({ double t92397 = f6547(a3_43423, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394); (t92397 - f6546(Value(a3_43423), K_43391, i_43392, P14_43394)); }) * 0.12); (t92400 * num(({ const Value t92398 = T4_43393; ({ const Value t92399[] = {Value(7.0), Value(e_43422)}; invoke(t92398, NM(313), SITE(60167), t92399, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t92402 = T4_43393; ({ const Value t92403[] = {Value(8.0), Value(e_43422)}; invoke(t92402, NM(313), SITE(60168), t92403, uint32_t(2)); }); }))))), TX(246), Value(e_43422)}; invoke(t92395, NM(387), SITE(60169), t92396, uint32_t(5)); }); });
}
} }
double mast4_43403 = 178.0; double top2_43404 = (h4_43395 - 1.0); Value a0_43405 = listed({Value(6.0), Value(8.0)}); Value a1_43406 = listed({Value(mast4_43403), Value((f6547(mast4_43403, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394) + 26.0))}); Value a2_43407 = listed({Value((peak3_43397 - 10.0)), Value((top2_43404 + 6.0))});
(void)({ const Value t92404 = P14_43394; ({ const Value t92405[] = {Value((peak3_43397 - 14.0)), Value((h4_43395 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t92404, NM(259), SITE(60170), t92405, uint32_t(5)); }); });
(void)({ const Value t92406 = P14_43394; ({ const Value t92407[] = {listed({listed({Value((peak3_43397 - 16.0)), Value((h4_43395 + 2.0))}), listed({Value((peak3_43397 - 14.0)), Value((h4_43395 + 7.0))}), listed({Value((peak3_43397 + 14.0)), Value((h4_43395 + 4.5))}), listed({Value((peak3_43397 + 17.0)), Value((h4_43395 + 1.5))})}), ({ const Value t92408 = P14_43394; ({ const Value t92409[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t92408, NM(375), SITE(60171), t92409, uint32_t(1)); }); })}; invoke(t92406, NM(129), SITE(60172), t92407, uint32_t(2)); }); });
(void)({ const Value t92410 = P14_43394; ({ const Value t92411[] = {Value((peak3_43397 - 10.0)), Value((h4_43395 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_43392, NM(296), SITE(60173)), made(SHAPE(435), {Value(1.0)})}; invoke(t92410, NM(380), SITE(60174), t92411, uint32_t(10)); }); });
(void)({ const Value t92412 = P14_43394; ({ const Value t92413[] = {listed({listed({Value((mast4_43403 - 4.0)), Value((f6547(mast4_43403, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394) - 4.0))}), listed({Value((mast4_43403 - 1.2)), element(a1_43406, 1.0)}), listed({Value((mast4_43403 + 1.2)), element(a1_43406, 1.0)}), listed({Value((mast4_43403 + 4.0)), Value((f6547(mast4_43403, peak3_43397, W6_43396, h4_43395, i_43392, K_43391, P14_43394) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t92412, NM(129), SITE(60175), t92413, uint32_t(2)); }); });
(void)({ const Value t92414 = P14_43394; ({ const Value t92415[] = {listed({listed({listed({Value((mast4_43403 - 5.0)), element(a1_43406, 1.0)}), listed({Value((mast4_43403 + 5.0)), element(a1_43406, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_43394, NM(361), SITE(60176))))))}; invoke(t92414, NM(372), SITE(60177), t92415, uint32_t(3)); }); });
for (Walk t92416(listed({Value(0.0), Value(2.4)})); t92416.next();) { Value o_43429 = t92416.now();
{
Value q2_43430 = Value(array());
{ double e_43431 = 0.0;
for (; (e_43431 <= 26.0); (e_43431 = (e_43431 + 1.0))) {
{
const Value t92418 = listOf(f6552((e_43431 / 26.0), a0_43405, a1_43406, a2_43407)); Value a3_43432 = element(t92418, 0.0); Value b_43433 = element(t92418, 1.0);
(void)({ const Value t92419 = q2_43430; ({ const Value t92420[] = {listed({a3_43432, Value((num(b_43433) - num(o_43429)))})}; invoke(t92419, NM(5), SITE(60178), t92420, uint32_t(1)); }); });
}
} }
(void)({ const Value t92421 = P14_43394; ({ const Value t92422[] = {listed({q2_43430}), get(P14_43394, NM(365), SITE(60179)), Value(0.7)}; invoke(t92421, NM(372), SITE(60180), t92422, uint32_t(3)); }); });
}
}
double u_43410 = ((1.0 - std::cos(num(({ double t92423 = (num(get(K_43391, NM(90), SITE(60181))) / 42.0); add(Value(t92423), get(i_43392, NM(296), SITE(60182))); })))) / 2.0);
if (less(get(get(K_43391, NM(97), SITE(60183)), NM(465), SITE(60184)), Value((-5.0)), 1)) {
for (Walk t92424(listed({listed({Value(u_43410), Value(0.0)}), listed({Value((1.0 - u_43410)), Value(2.4)})})); t92424.next();) { const Value t92425 = listOf(t92424.now()); Value q2_43434 = element(t92425, 0.0); Value o_43435 = element(t92425, 1.0);
{
const Value t92426 = listOf(f6552((0.03 + (0.94 * num(q2_43434))), a0_43405, a1_43406, a2_43407)); Value a3_43436 = element(t92426, 0.0); Value b_43437 = element(t92426, 1.0); double s2_43438 = Jmax(1.0, (1.5 / num(get(P14_43394, NM(361), SITE(60185)))));
(void)({ const Value t92427 = P14_43394; ({ const Value t92428[] = {listed({listed({listed({a3_43436, Value((num(b_43437) - num(o_43435)))}), listed({a3_43436, Value(((num(b_43437) - num(o_43435)) - (3.4 * s2_43438)))})})}), get(P14_43394, NM(365), SITE(60186)), Value(0.8)}; invoke(t92427, NM(372), SITE(60187), t92428, uint32_t(3)); }); });
(void)({ const Value t92429 = P14_43394; ({ const Value t92430[] = {Value((num(a3_43436) - (3.0 * s2_43438))), Value(((num(b_43437) - num(o_43435)) - (6.4 * s2_43438))), Value((6.0 * s2_43438)), Value((3.2 * s2_43438)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t92429, NM(259), SITE(60188), t92430, uint32_t(5)); }); });
(void)({ Value t92433 = get(P14_43394, NM(127), SITE(60189)); ({ const Value t92432 = ({ const Value t92431[] = {K_43391, Value(0.8)}; call(G.css__466, undefined, t92431, uint32_t(2)); }); set(t92433, NM(49), t92432, SITE(60190)); t92432; }); });
(void)({ const Value t92434 = get(P14_43394, NM(127), SITE(60191)); ({ const Value t92435[] = {Value(({ Value t92440 = ({ const Value t92436 = P14_43394; ({ const Value t92437[] = {Value((num(a3_43436) - (2.5 * s2_43438)))}; invoke(t92436, NM(300), SITE(60192), t92437, uint32_t(1)); }); }); Jmin(num(t92440), num(({ const Value t92438 = P14_43394; ({ const Value t92439[] = {add(a3_43436, Value((2.5 * s2_43438)))}; invoke(t92438, NM(300), SITE(60193), t92439, uint32_t(1)); }); }))); })), ({ const Value t92441 = P14_43394; ({ const Value t92442[] = {Value(((num(b_43437) - num(o_43435)) - (3.7 * s2_43438)))}; invoke(t92441, NM(367), SITE(60194), t92442, uint32_t(1)); }); }), Value(((5.0 * s2_43438) * num(get(P14_43394, NM(361), SITE(60195))))), Value(((1.3 * s2_43438) * num(get(P14_43394, NM(361), SITE(60196)))))}; invoke(t92434, NM(73), SITE(60197), t92435, uint32_t(4)); }); });
}
}
}
(void)({ const Value t92443 = P14_43394; ({ const Value t92444[] = {Value((-20.0)), Value((f6546(Value((-20.0)), K_43391, i_43392, P14_43394) - 2.0)), Value(28.0), Value((11.0 - f6546(Value((-20.0)), K_43391, i_43392, P14_43394))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t92443, NM(259), SITE(60198), t92444, uint32_t(5)); }); });
(void)({ const Value t92445 = P14_43394; ({ const Value t92446[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t92447 = P14_43394; ({ const Value t92448[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t92447, NM(375), SITE(60199), t92448, uint32_t(1)); }); })}; invoke(t92445, NM(129), SITE(60200), t92446, uint32_t(2)); }); });
(void)({ const Value t92449 = P14_43394; ({ const Value t92450[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_43392, NM(296), SITE(60201)), Value(1.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t92449, NM(380), SITE(60202), t92450, uint32_t(10)); }); });
(void)({ const Value t92451 = P14_43394; ({ const Value t92452[] = {Value(3.4), Value((f6546(Value(4.0), K_43391, i_43392, P14_43394) - 1.0)), Value(2.0), Value((3.0 - (f6546(Value(4.0), K_43391, i_43392, P14_43394) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t92451, NM(259), SITE(60203), t92452, uint32_t(5)); }); });
return undefined;
}
// chamois 13156
Value w6583(const Call& c) { (void)c;     Value K_43619 = c[0]; Value q2_43620 = c[1]; 
(void)({ const Value t92929 = K_43619; ({ const Value t92930[] = {q2_43620, TX(1704), made(SHAPE(1173), {Value(12.0), (less(get(K_43619, NM(445), SITE(60539)), Value(0.4), 1) ? listed({listed({TX(6036)})}) : listed({listed({TX(6037)})}))})}; invoke(t92929, NM(1427), SITE(60540), t92930, uint32_t(3)); }); });
return undefined;
}
// function 18968
Value w6937(const Call& c) { (void)c;     Value x_45830 = c[0]; 
return listed({x_45830, Value(1.3), x_45830, Value(3.66), Value(0.13), TX(5480)});
}
// function 20316
Value w7021(const Call& c) { (void)c;   const Value s2_46131 = c.fn->held_()[0];  Value o_46149 = c[0]; 
return Value((less(get(o_46149, NM(283), SITE(65452)), s2_46131, 0) && ({ Value t100043 = get(o_46149, NM(283), SITE(65453)); less(t100043, Value((num(s2_46131) - 130.0)), 1); })));
}
// constructor 21119
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46612 = c[0]; 
(void)({ const Value t101112 = T4_46612; set(self, NM(807), t101112, SITE(66539)); t101112; });
(void)({ const bool t101113 = false; set(self, NM(84), Value(t101113), SITE(66540)); t101113; });
(void)({ const double t101114 = 0.0; set(self, NM(330), Value(t101114), SITE(66541)); t101114; });
(void)({ const Value t101115 = null; set(self, NM(88), t101115, SITE(66542)); t101115; });
(void)({ const double t101116 = 1.0; set(self, NM(304), Value(t101116), SITE(66543)); t101116; });
(void)({ const Value t101117 = null; set(self, NM(659), t101117, SITE(66544)); t101117; });
(void)({ const Value t101118 = made(SHAPE(1263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t101118, SITE(66545)); t101118; });
(void)({ const Value t101119 = null; set(self, NM(425), t101119, SITE(66546)); t101119; });
(void)({ const double t101120 = 0.0; set(self, NM(2078), Value(t101120), SITE(66547)); t101120; });
(void)({ const Value t101121 = null; set(self, NM(1284), t101121, SITE(66548)); t101121; });
(void)({ const Value t101123 = ({ const Value t101122[] = {T4_46612}; construct(G.Strips_681, t101122, uint32_t(1)); }); set(self, NM(131), t101123, SITE(66549)); t101123; });
(void)({ Value t101125 = get(self, NM(131), SITE(66550)); ({ const Value t101124 = Value(function(w7111, "", 1, {self}, 2)); set(t101125, NM(2380), t101124, SITE(66551)); t101124; }); });
(void)({ const Value t101127 = ({ const Value t101126[] = {Value((G.SEE_683 + 1.0))}; construct(global(NM(624), SITE(66552)), t101126, uint32_t(1)); }); set(self, NM(1413), t101127, SITE(66553)); t101127; });
(void)({ const Value t101128 = construct(global(NM(511), SITE(66554)), nullptr, uint32_t(0)); set(self, NM(2442), t101128, SITE(66555)); t101128; });
(void)({ const Value t101129 = null; set(self, NM(251), t101129, SITE(66556)); t101129; });
(void)({ const bool t101130 = false; set(self, NM(499), Value(t101130), SITE(66557)); t101130; });
(void)({ const double t101131 = 0.0; set(self, NM(2551), Value(t101131), SITE(66558)); t101131; });
(void)({ const Value t101132 = null; set(self, NM(1802), t101132, SITE(66559)); t101132; });
return self;
}
// function 21922
Value w7175(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46990 = c[0]; 
return Value((((less(get(q2_46990, NM(121), SITE(67795)), Value(0.0), 1) && !truthy(get(q2_46990, NM(636), SITE(67796)))) && less(get(q2_46990, NM(6), SITE(67797)), Value(0.6), 0)) && (std::fabs(({ Value t102286 = get(q2_46990, NM(283), SITE(67798)); (num(t102286) - num(get(self, NM(283), SITE(67799)))); })) < 45.0)));
}
// M 23113
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47355 = c[0]; 
return (G.DOM3_721 ? ({ const Value t103443[] = {s2_47355}; construct(global(NM(485), SITE(69225)), t103443, uint32_t(1)); }) : s2_47355);
}
// beside 26212
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value d_47735 = c[0]; 
return Value((1.0 - num(({ const Value t104151[] = {({ const Value t104152[] = {d_47735}; call(G.abs4_831, undefined, t104152, uint32_t(1)); }), Value((num(get(G.STOP_570, NM(320), SITE(69679))) - 14.0)), add(get(G.STOP_570, NM(320), SITE(69680)), Value(32.0))}; call(G.ease_27, undefined, t104151, uint32_t(3)); }))));
}
// width 26233
Value w7305(const Call& c) { Globals& G = *now_; (void)c;     Value o_47745 = c[0]; 
return ({ const Value t104177 = o_47745; Value t104176 = get(t104177, NM(2612), SITE(69690)); if (t104176.none()) { t104176 = ({ const Value t104179 = ({ Value t104178 = G.WIDTH_849; element(t104178, get(o_47745, NM(88), SITE(69692))); }); truthy(t104179) ? t104179 : Value((less(get(o_47745, NM(11), SITE(69695)), Value(2.7), 0) ? 0.8 : (less(get(o_47745, NM(11), SITE(69694)), Value(5.4), 0) ? 1.8 : (less(get(o_47745, NM(11), SITE(69693)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t104177, NM(2612), t104176, SITE(69691)); } t104176; });
}
// function 26490
Value w7334(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47828 = c.fn->held_()[0]; const Value x12_47830 = c.fn->held_()[1];  Value p_47837 = c[0]; Value q2_47838 = c[1]; 
return Value(({ double t104355 = ({ Value t104353 = ({ Value t104351 = ({ const Value t104349[] = {Value((num(x02_47828) - num(p_47837)))}; call(G.abs5_881, undefined, t104349, uint32_t(1)); }); add(t104351, ({ const Value t104350[] = {Value((num(x12_47830) - num(p_47837)))}; call(G.abs5_881, undefined, t104350, uint32_t(1)); })); }); (num(t104353) - num(({ const Value t104352[] = {Value((num(x02_47828) - num(q2_47838)))}; call(G.abs5_881, undefined, t104352, uint32_t(1)); }))); }); (t104355 - num(({ const Value t104354[] = {Value((num(x12_47830) - num(q2_47838)))}; call(G.abs5_881, undefined, t104354, uint32_t(1)); }))); }));
}
// glow 27138
Value w7368(const Call& c) { (void)c;   const Value css11_47923 = c.fn->held_()[0]; const Value L2_47925 = c.fn->held_()[1];  Value t104781 = c[0]; if (t104781.undef()) t104781 = Value(1.0); Value al_47929 = t104781; 
return ({ const Value t104782[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_47925, NM(79), SITE(70217))))) * num(al_47929)))}; call(css11_47923, undefined, t104782, uint32_t(2)); });
}
// move 27453
Value w7411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48080 = c[0]; Value i_48081 = c[1]; Value st4_48082 = c[2]; Value f3_48083 = c[3]; Value dt_48084 = c[4]; Value n3_48085 = c[5]; Value walkers4_48086 = c[6]; 
if (truthy(({ const Value t105342 = get(g_48080, NM(2619), SITE(70651)); truthy(t105342) ? t105342 : Value(!truthy(dt_48084)); }))) {
return undefined;
}
double hot3_48087 = (truthy(get(g_48080, NM(925), SITE(70652))) ? 2.6 : 1.0); bool still11_48088 = (less(get(g_48080, NM(89), SITE(70653)), Value(0.0), 3) && !truthy(get(g_48080, NM(905), SITE(70654)))); double d_48089 = ({ Value t105343 = get(g_48080, NM(283), SITE(70655)); (num(t105343) - num(get(i_48081, NM(283), SITE(70656)))); }); bool rest5_48090 = equal(get(i_48081, NM(9), SITE(70657)), TX(18)); Value home2_48091 = (rest5_48090 ? TX(38) : get(g_48080, NM(562), SITE(70658)));
if (still11_48088) {
{
(void)({ const Value t105344 = g_48080; const Value t105346 = get(t105344, NM(89), SITE(70659)); const Value t105347 = add(t105346, dt_48084); set(t105344, NM(89), t105347, SITE(70660)); t105347; });
(void)({ const bool t105348 = (!truthy(get(g_48080, NM(936), SITE(70661))) && less(get(g_48080, NM(89), SITE(70662)), Value(0.8), 1)); set(g_48080, NM(155), Value(t105348), SITE(70663)); t105348; });
if ((!truthy(get(g_48080, NM(98), SITE(70664))) && ({ Value t105349 = get(g_48080, NM(89), SITE(70665)); less(t105349, get(g_48080, NM(85), SITE(70666)), 1); }))) {
{
(void)({ const bool t105350 = true; set(g_48080, NM(905), Value(t105350), SITE(70667)); t105350; });
(void)({ const bool t105351 = false; set(g_48080, NM(155), Value(t105351), SITE(70668)); t105351; });
(void)({ const double t105355 = ({ const double t105354 = ({ const double t105353 = ({ const double t105352 = 0.0; set(g_48080, NM(830), Value(t105352), SITE(70669)); t105352; }); set(g_48080, NM(1591), Value(t105353), SITE(70670)); t105353; }); set(g_48080, NM(2622), Value(t105354), SITE(70671)); t105354; }); set(g_48080, NM(831), Value(t105355), SITE(70672)); t105355; });
}
}
(void)({ const double t105356 = 0.0; set(g_48080, NM(321), Value(t105356), SITE(70673)); t105356; });
(void)({ const double t105357 = (less(get(g_48080, NM(89), SITE(70674)), Value(0.8), 0) ? 1.0 : 0.0); set(g_48080, NM(647), Value(t105357), SITE(70675)); t105357; });
(void)({ const bool t105358 = false; set(g_48080, NM(496), Value(t105358), SITE(70676)); t105358; });
return undefined;
}
}
Value bodies6_48092 = ({ Arr* t105359 = array(1); spread(t105359, get(self, NM(732), SITE(70677))); Value{t105359}; }); Value own8_48093 = Value(array());
double ahead2_48094 = 1000000000.0;
for (Walk t105360(get(self, NM(330), SITE(70678))); t105360.next();) { Value q2_48110 = t105360.now();
{
if (equal(q2_48110, g_48080)) {
continue;
}
Value same_48111 = ({ const bool t105361 = ((std::fabs(d_48089) > 60.0) && !truthy(get(q2_48110, NM(2619), SITE(70679)))); !t105361 ? Value(t105361) : ((d_48089 > 0.0) ? get(q2_48110, NM(905), SITE(70680)) : Value((!truthy(get(q2_48110, NM(905), SITE(70681))) && less(get(q2_48110, NM(89), SITE(70682)), Value(0.0), 0)))); }); bool first3_48112 = (({ Value t105362 = get(q2_48110, NM(283), SITE(70683)); less(t105362, get(g_48080, NM(283), SITE(70684)), 1); }) || (({ Value t105363 = get(q2_48110, NM(283), SITE(70685)); equal(t105363, get(g_48080, NM(283), SITE(70686))); }) && ({ Value t105364 = get(q2_48110, NM(296), SITE(70687)); less(t105364, get(g_48080, NM(296), SITE(70688)), 1); })));
if (truthy(({ const Value t105365 = same_48111; !truthy(t105365) ? t105365 : Value(first3_48112); }))) {
(void)(ahead2_48094 = ({ double t105369 = ahead2_48094; Jmin(t105369, (({ double t105368 = ({ Value t105366 = get(q2_48110, NM(283), SITE(70689)); (num(t105366) - num(get(g_48080, NM(283), SITE(70690)))); }); (t105368 - (num(({ Value t105367 = get(q2_48110, NM(11), SITE(70691)); add(t105367, get(g_48080, NM(11), SITE(70692))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t105371 = ({ const Value t105370 = same_48111; !truthy(t105370) ? t105370 : Value(!first3_48112); }); !truthy(t105371) ? t105371 : Value(!less(get(g_48080, NM(107), SITE(70693)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t105372 = bodies6_48092; ({ const Value t105373[] = {q2_48110}; invoke(t105372, NM(5), SITE(70694), t105373, uint32_t(1)); }); });
if (truthy(get(q2_48110, NM(478), SITE(70695)))) {
for (Walk t105374(get(get(q2_48110, NM(478), SITE(70696)), NM(330), SITE(70697))); t105374.next();) { Value e_48113 = t105374.now();
(void)({ const Value t105375 = own8_48093; ({ const Value t105376[] = {e_48113}; invoke(t105375, NM(5), SITE(70698), t105376, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(824), SITE(70699)))) {
(void)({ const Value t105377 = bodies6_48092; ({ const Value t105378[] = {get(self, NM(824), SITE(70700))}; invoke(t105377, NM(5), SITE(70701), t105378, uint32_t(1)); }); });
}
Value all6_48095 = ({ Arr* t105379 = array(2); spread(t105379, bodies6_48092); spread(t105379, walkers4_48086); Value{t105379}; }); Value U2_48096 = ({ Value t105380 = G.YARD_839; element(t105380, get(g_48080, NM(618), SITE(70702))); }); bool straight3_48097 = ((!truthy(get(g_48080, NM(478), SITE(70703))) && (std::fabs((num(get(g_48080, NM(829), SITE(70704))) - num(U2_48096))) < 0.21)) && (std::fabs(num(get(g_48080, NM(828), SITE(70705)))) < 0.065)); Value goal_48098 = (truthy(get(g_48080, NM(905), SITE(70709))) ? add(({ Value t105381 = get(i_48081, NM(283), SITE(70706)); add(t105381, get(G.STOP_570, NM(320), SITE(70707))); }), Value(300.0)) : get(g_48080, NM(891), SITE(70708))); double near11_48099 = Jmax(0.0, (num(goal_48098) - num(get(g_48080, NM(283), SITE(70710)))));
if (less(get(g_48080, NM(107), SITE(70711)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t105382 = self; ({ const Value t105383[] = {g_48080, i_48081, all6_48095, Value(0.7)}; invoke(t105382, NM(1359), SITE(70712), t105383, uint32_t(4)); }); }))) {
{
(void)({ const double t105384 = 0.0; set(g_48080, NM(107), Value(t105384), SITE(70713)); t105384; });
(void)({ const double t105385 = 0.0; set(g_48080, NM(321), Value(t105385), SITE(70714)); t105385; });
(void)({ const double t105386 = 0.3; set(g_48080, NM(2623), Value(t105386), SITE(70715)); t105386; });
}
} else {
{
(void)({ const double t105389 = ({ double t105388 = ({ Value t105387 = get(g_48080, NM(321), SITE(70716)); (num(t105387) - (1.2 * num(dt_48084))); }); Jmax(Jmax((-1.1), t105388), (-std::sqrt(((2.0 * 0.9) * num(get(g_48080, NM(107), SITE(70717))))))); }); set(g_48080, NM(321), Value(t105389), SITE(70718)); t105389; });
double q2_48114 = (num(get(g_48080, NM(321), SITE(70719))) * num(dt_48084));
(void)({ const Value t105390 = g_48080; const Value t105392 = get(t105390, NM(107), SITE(70720)); const Value t105393 = add(t105392, Value(q2_48114)); set(t105390, NM(107), t105393, SITE(70721)); t105393; });
(void)({ const double t105394 = 0.0; set(g_48080, NM(647), Value(t105394), SITE(70722)); t105394; });
if (!truthy(({ const Value t105395 = self; ({ const Value t105396[] = {g_48080, get(g_48080, NM(829), SITE(70723)), Value(q2_48114), Value(1.0), i_48081, all6_48095, dt_48084}; invoke(t105395, NM(563), SITE(70724), t105396, uint32_t(7)); }); }))) {
{
(void)({ const double t105397 = 0.0; set(g_48080, NM(107), Value(t105397), SITE(70725)); t105397; });
(void)({ const double t105398 = 0.0; set(g_48080, NM(321), Value(t105398), SITE(70726)); t105398; });
(void)({ const double t105399 = 0.4; set(g_48080, NM(2623), Value(t105399), SITE(70727)); t105399; });
return undefined;
}
}
if (less(get(g_48080, NM(107), SITE(70728)), Value(0.03), 0)) {
{
(void)({ const double t105400 = 0.0; set(g_48080, NM(107), Value(t105400), SITE(70729)); t105400; });
(void)({ const double t105401 = 0.0; set(g_48080, NM(321), Value(t105401), SITE(70730)); t105401; });
(void)({ const double t105402 = 0.0; set(g_48080, NM(2623), Value(t105402), SITE(70731)); t105402; });
}
}
return undefined;
}
}
}
}
Value p_48100 = (truthy(get(g_48080, NM(478), SITE(70740))) ? ({ Value t105403 = get(i_48081, NM(283), SITE(70732)); f695(g_48080, U2_48096, t105403, all6_48095, Value(9.0), 0.0, get(get(g_48080, NM(478), SITE(70733)), NM(2439), SITE(70734)), null, Value(true)); }) : (straight3_48097 ? ({ Value t105407 = get(i_48081, NM(283), SITE(70735)); Value t105408 = ({ Arr* t105404 = array(3); spread(t105404, bodies6_48092); spread(t105404, own8_48093); spread(t105404, walkers4_48086); Value{t105404}; }); Value t105409 = ({ const Value t105405[] = {Value(((({ Value t105406 = get(g_48080, NM(321), SITE(70736)); (num(t105406) * num(get(g_48080, NM(321), SITE(70737)))); }) / (3.0 * hot3_48087)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_24, undefined, t105405, uint32_t(3)); }); Value t105410 = ({ 0.0; undefined; }); f695(g_48080, U2_48096, t105407, t105408, t105409, 0.0, t105410, null, Value(less(get(g_48080, NM(830), SITE(70738)), Value(3.0), 1))); }) : made(SHAPE(1297), {Value(0.0), ({ const Value t105411 = get(g_48080, NM(832), SITE(70739)); truthy(t105411) ? t105411 : null; })})));
Value hit2_48101 = get(p_48100, NM(832), SITE(70741)); Value stands4_48102 = ({ const Value t105413 = hit2_48101; !truthy(t105413) ? t105413 : Value((std::fabs(num(({ const Value t105412 = get(hit2_48101, NM(321), SITE(70742)); truthy(t105412) ? t105412 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t105414 = get(p_48100, NM(586), SITE(70743)); set(g_48080, NM(586), t105414, SITE(70744)); t105414; });
(void)({ const Value t105415 = hit2_48101; set(g_48080, NM(832), t105415, SITE(70745)); t105415; });
(void)({ const Value t105420 = (truthy(({ const bool t105419 = !straight3_48097; t105419 ? Value(t105419) : ({ const Value t105418 = ({ const Value t105417 = hit2_48101; !truthy(t105417) ? t105417 : Value(less(get(p_48100, NM(586), SITE(70747)), Value(Jmin(near11_48099, 26.0)), 0)); }); !truthy(t105418) ? t105418 : stands4_48102; }); })) ? add(({ const Value t105416 = get(g_48080, NM(1591), SITE(70746)); truthy(t105416) ? t105416 : Value(0.0); }), dt_48084) : Value(0.0)); set(g_48080, NM(1591), t105420, SITE(70748)); t105420; });
(void)({ const double t105422 = (num(({ const Value t105421 = get(g_48080, NM(2623), SITE(70749)); truthy(t105421) ? t105421 : Value(0.0); })) - num(dt_48084)); set(g_48080, NM(2623), Value(t105422), SITE(70750)); t105422; });
if ((less(get(g_48080, NM(1591), SITE(70751)), Value(0.1), 1) && less(get(g_48080, NM(321), SITE(70752)), Value(0.5), 0))) {
{
(void)({ const Value t105424 = add(({ const Value t105423 = get(g_48080, NM(830), SITE(70753)); truthy(t105423) ? t105423 : Value(0.0); }), dt_48084); set(g_48080, NM(830), t105424, SITE(70754)); t105424; });
(void)({ const Value t105426 = g_48080; Value t105425 = get(t105426, NM(2624), SITE(70755)); if (t105425.none()) { t105425 = get(g_48080, NM(652), SITE(70757)); set(t105426, NM(2624), t105425, SITE(70756)); } t105425; });
}
} else {
if ((({ Value t105427 = get(g_48080, NM(2624), SITE(70758)); equal(t105427, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t105428 = get(g_48080, NM(652), SITE(70759)); (num(t105428) - num(get(g_48080, NM(2624), SITE(70760)))); })) > 3.0))) {
{
(void)({ const double t105429 = 0.0; set(g_48080, NM(830), Value(t105429), SITE(70761)); t105429; });
(void)({ const Value t105430 = ({ 0.0; undefined; }); set(g_48080, NM(2624), t105430, SITE(70762)); t105430; });
}
}
}
if (truthy(get(g_48080, NM(478), SITE(70763)))) {
{
if (truthy(({ const Value t105436 = ({ const Value t105432 = ({ const bool t105431 = less(get(g_48080, NM(321), SITE(70764)), Value(0.05), 0); !t105431 ? Value(t105431) : stands4_48102; }); !truthy(t105432) ? t105432 : Value(!truthy(get(hit2_48101, NM(59), SITE(70765)))); }); !truthy(t105436) ? t105436 : Value(less(({ Value t105435 = get(g_48080, NM(478), SITE(70768)); ({ const Value t105434 = add(({ const Value t105433 = get(get(g_48080, NM(478), SITE(70766)), NM(1424), SITE(70767)); truthy(t105433) ? t105433 : Value(0.0); }), dt_48084); set(t105435, NM(1424), t105434, SITE(70769)); t105434; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t105437 = null; set(g_48080, NM(478), t105437, SITE(70770)); t105437; });
(void)({ const double t105438 = 0.0; set(g_48080, NM(2623), Value(t105438), SITE(70771)); t105438; });
}
}
}
} else {
if (((less(get(g_48080, NM(2623), SITE(70772)), Value(0.0), 2) && less(get(g_48080, NM(321), SITE(70773)), Value(3.4), 0)) && (std::fabs(d_48089) < 170.0))) {
{
(void)({ const double t105439 = 0.2; set(g_48080, NM(2623), Value(t105439), SITE(70774)); t105439; });
(void)({ const Value t105440 = null; set(g_48080, NM(2538), t105440, SITE(70775)); t105440; });
Value solid3_48115 = ({ Arr* t105441 = array(2); spread(t105441, bodies6_48092); spread(t105441, own8_48093); Value{t105441}; }); Value l_48116 = (rest5_48090 ? listed({TX(38), TX(2295)}) : (equal(get(g_48080, NM(562), SITE(70778)), TX(6196)) ? listed({TX(6196), TX(1527)}) : ((equal(get(g_48080, NM(562), SITE(70776)), TX(943)) && !truthy(get(g_48080, NM(905), SITE(70777)))) ? listed({TX(943)}) : listed({TX(1119), TX(943)}))));
if (truthy(({ const Value t105444 = ({ const Value t105443 = ({ const bool t105442 = (std::fabs(d_48089) > (num(get(G.STOP_570, NM(618), SITE(70779))) - 20.0)); !t105442 ? Value(t105442) : get(g_48080, NM(905), SITE(70780)); }); !truthy(t105443) ? t105443 : Value(!rest5_48090); }); truthy(t105444) ? t105444 : Value((rest5_48090 && (d_48089 > 30.0))); }))) {
(void)({ const Value t105445 = l_48116; ({ const Value t105446[] = {TX(6196), TX(1527)}; invoke(t105445, NM(5), SITE(70781), t105446, uint32_t(2)); }); });
}
if ((less(get(g_48080, NM(2622), SITE(70782)), Value(11.0), 1) && (equal(get(g_48080, NM(562), SITE(70783)), TX(6196)) || (std::fabs(d_48089) > (num(get(G.STOP_570, NM(618), SITE(70784))) - 20.0))))) {
(void)({ const bool t105447 = true; set(g_48080, NM(334), Value(t105447), SITE(70785)); t105447; });
}
if (truthy(get(g_48080, NM(334), SITE(70786)))) {
(void)({ const Value t105448 = l_48116; ({ const Value t105449[] = {TX(2409), TX(6223)}; invoke(t105448, NM(5), SITE(70787), t105449, uint32_t(2)); }); });
}

Box* plan8_48118 = box(null);
double far__48119 = Jmax(24.0, (3.5 * num(get(g_48080, NM(11), SITE(70788)))));
if ((!truthy(get(g_48080, NM(905), SITE(70789))) && !equal(get(g_48080, NM(618), SITE(70790)), home2_48091))) {
{
Value q2_48126 = f7412(home2_48091, 40.0, 0.0, undefined, g_48080, i_48081, solid3_48115);
if (truthy(({ const Value t105456 = ({ const Value t105451 = q2_48126; !truthy(t105451) ? t105451 : Value(({ Value t105450 = get(get(q2_48126, NM(330), SITE(70791)), NM(85), SITE(70792)); less(t105450, add(get(g_48080, NM(891), SITE(70793)), Value(1.2)), 2); })); }); !truthy(t105456) ? t105456 : Value(!truthy(({ const Value t105455 = get(q2_48126, NM(832), SITE(70794)); !truthy(t105455) ? t105455 : Value(({ Value t105454 = get(q2_48126, NM(586), SITE(70795)); less(t105454, Value(({ double t105453 = ({ Value t105452 = get(g_48080, NM(891), SITE(70796)); Jmax(num(t105452), num(get(get(q2_48126, NM(330), SITE(70797)), NM(85), SITE(70798)))); }); (t105453 - num(get(g_48080, NM(283), SITE(70799)))); })), 0); })); }))); }))) {
{
(void)(plan8_48118->v = q2_48126);
(void)({ Value t105459 = plan8_48118->v; ({ const double t105458 = ({ Value t105457 = get(g_48080, NM(891), SITE(70800)); Jmax(num(t105457), num(add(get(get(q2_48126, NM(330), SITE(70801)), NM(85), SITE(70802)), Value(0.1)))); }); set(t105459, NM(891), Value(t105458), SITE(70803)); t105458; }); });
}
}
}
}
if ((!truthy(plan8_48118->v) && ((!straight3_48097 || less(get(g_48080, NM(1591), SITE(70804)), Value(0.5), 1)) || less(get(g_48080, NM(2622), SITE(70805)), Value(3.0), 1)))) {
{
Value tights_48128 = (less(get(g_48080, NM(830), SITE(70807)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t105460[] = {get(g_48080, NM(11), SITE(70806))}; call(G.tight_853, undefined, t105460, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach5_48129 = (truthy(({ const bool t105464 = less(get(g_48080, NM(321), SITE(70808)), Value(0.1), 0); !t105464 ? Value(t105464) : ({ const Value t105463 = ({ const Value t105462 = ({ const Value t105461 = get(g_48080, NM(905), SITE(70809)); truthy(t105461) ? t105461 : Value(!straight3_48097); }); truthy(t105462) ? t105462 : Value(!equal(get(g_48080, NM(618), SITE(70810)), home2_48091)); }); truthy(t105463) ? t105463 : Value(less(get(g_48080, NM(1591), SITE(70811)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_48131 = box(Value(0.0));
for (bool t105465 = false;; t105465 = true) { if (t105465) { r_48131 = box(r_48131->v); (void)(r_48131->v = add(r_48131->v, Value(0.4)));
 } if (!(less(r_48131->v, Value(reach5_48129), 0) && !truthy(plan8_48118->v))) break;
{
if (truthy(({ const Value t105468 = r_48131->v; !truthy(t105468) ? t105468 : Value(!truthy(({ const Value t105466 = self; ({ const Value t105467[] = {g_48080, i_48081, all6_48095, add(r_48131->v, Value(0.5))}; invoke(t105466, NM(1359), SITE(70812), t105467, uint32_t(4)); }); }))); }))) {
{
Value q2_48132 = ({ const bool t105471 = (less(r_48131->v, Value(2.0), 0) && less(get(g_48080, NM(830), SITE(70813)), Value(8.0), 1)); !t105471 ? Value(t105471) : ({ const Value t105469 = get(self, NM(330), SITE(70814)); ({ const Value t105470[] = {Value(function(w7414, "", 1, {g_48080, i_48081, Value(reinterpret_cast<uint64_t>(r_48131), 0), self}, 2))}; invoke(t105469, NM(469), SITE(70815), t105470, uint32_t(1)); }); }); });
if (truthy(({ const Value t105477 = q2_48132; !truthy(t105477) ? t105477 : ({ const Value t105472 = self; ({ const Value t105473[] = {q2_48132, i_48081, ({ Arr* t105474 = array(4); spread(t105474, get(self, NM(732), SITE(70816))); spread(t105474, ({ const Value t105475 = get(self, NM(330), SITE(70817)); ({ const Value t105476[] = {Value(function(w7415, "", 1, {q2_48132}, 2))}; invoke(t105475, NM(4), SITE(70818), t105476, uint32_t(1)); }); })); spread(t105474, walkers4_48086); spread(t105474, (truthy(get(self, NM(824), SITE(70820))) ? listed({get(self, NM(824), SITE(70819))}) : Value(array()))); Value{t105474}; }), Value(2.2)}; invoke(t105472, NM(1359), SITE(70821), t105473, uint32_t(4)); }); }); }))) {
{
(void)({ const double t105478 = 1.7; set(q2_48132, NM(107), Value(t105478), SITE(70822)); t105478; });
(void)({ const double t105479 = 0.0; set(q2_48132, NM(321), Value(t105479), SITE(70823)); t105479; });
}
}
break;
}
}
for (Walk t105480(({ const Value t105481[] = {l_48116}; construct(global(NM(161), SITE(70824)), t105481, uint32_t(1)); })); t105480.next();) { Value V3_48135 = t105480.now();
{
if ((equal(V3_48135, get(g_48080, NM(618), SITE(70825))) && straight3_48097)) {
continue;
}
for (Walk t105482(tights_48128); t105482.next();) { Value T4_48136 = t105482.now();
if (!truthy(plan8_48118->v)) {
{
Value q2_48137 = f7412(V3_48135, far__48119, num(r_48131->v), T4_48136, g_48080, i_48081, solid3_48115);
if (truthy(({ const Value t105486 = ({ const Value t105483 = q2_48137; !truthy(t105483) ? t105483 : Value(f7413(q2_48137, hit2_48101, g_48080)); }); !truthy(t105486) ? t105486 : ({ const Value t105484 = self; ({ const Value t105485[] = {g_48080, element(G.YARD_839, V3_48135)}; invoke(t105484, NM(425), SITE(70826), t105485, uint32_t(2)); }); }); }))) {
(void)(plan8_48118->v = q2_48137);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_48118->v) && !straight3_48097)) {
{
for (Walk t105487(({ const Value t105488[] = {l_48116}; construct(global(NM(161), SITE(70827)), t105488, uint32_t(1)); })); t105487.next();) { Value V3_48138 = t105487.now();
if (!truthy(plan8_48118->v)) {
{
Value q2_48139 = f7412(V3_48138, far__48119, 0.0, undefined, g_48080, i_48081, solid3_48115);
if (truthy(({ const Value t105494 = ({ const Value t105491 = q2_48139; !truthy(t105491) ? t105491 : Value((!truthy(get(q2_48139, NM(832), SITE(70828))) || ({ Value t105490 = get(q2_48139, NM(586), SITE(70829)); less(t105490, add(({ Value t105489 = get(q2_48139, NM(834), SITE(70830)); add(t105489, Value(G.KEEP3_841)); }), Value(0.6)), 1); }))); }); !truthy(t105494) ? t105494 : ({ const Value t105492 = self; ({ const Value t105493[] = {g_48080, element(G.YARD_839, V3_48138)}; invoke(t105492, NM(425), SITE(70831), t105493, uint32_t(2)); }); }); }))) {
(void)(plan8_48118->v = q2_48139);
}
}
}
}
}
}
}
}
if (truthy(plan8_48118->v)) {
{
Value on13_48140 = ({ const Value t105495 = walkers4_48086; ({ const Value t105496[] = {Value(function(w7416, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_48118), 0), g_48080}, 2))}; invoke(t105495, NM(4), SITE(70832), t105496, uint32_t(1)); }); });
for (Walk t105497(on13_48140); t105497.next();) { Value t_48143 = t105497.now();
(void)({ Value t105499; t105499 = ({ const Value t105500 = self; const Value t105501 = get(t105500, NM(2096), SITE(70833)); if (t105501.none()) goto L105498; ({ const Value t105502[] = {get(t_48143, NM(80), SITE(70834)), Value((30.0 - num(({ const Value t105503[] = {Value(d_48089), ({ Value t105504 = G.YARD_839; element(t105504, get(plan8_48118->v, NM(618), SITE(70835))); })}; call(G.lat_844, undefined, t105503, uint32_t(2)); })))), Value(0.2), Value(less(get(g_48080, NM(830), SITE(70836)), Value(6.0), 1)), Value((30.0 - num(({ const Value t105505[] = {Value(d_48089), get(g_48080, NM(829), SITE(70837))}; call(G.lat_844, undefined, t105505, uint32_t(2)); }))))}; call(t105501, t105500, t105502, uint32_t(5)); }); }); L105498: t105499; });
}
if (truthy(({ const Value t105506 = lengthOf(on13_48140, SITE(70838)); !truthy(t105506) ? t105506 : Value(less(get(g_48080, NM(830), SITE(70839)), Value(15.0), 0)); }))) {
{
(void)({ const Value t105507 = plan8_48118->v; set(g_48080, NM(2538), t105507, SITE(70840)); t105507; });
(void)({ const Value t105508 = element(on13_48140, 0.0); set(g_48080, NM(2017), t105508, SITE(70841)); t105508; });
}
} else {
if (truthy(get(plan8_48118->v, NM(107), SITE(70842)))) {
(void)({ const Value t105509 = get(plan8_48118->v, NM(107), SITE(70843)); set(g_48080, NM(107), t105509, SITE(70844)); t105509; });
} else {
{
(void)({ const Value t105510 = made(SHAPE(1298), {get(plan8_48118->v, NM(330), SITE(70845)), get(plan8_48118->v, NM(2439), SITE(70846)), get(g_48080, NM(652), SITE(70847))}); set(g_48080, NM(478), t105510, SITE(70848)); t105510; });
(void)({ const Value t105511 = get(plan8_48118->v, NM(618), SITE(70849)); set(g_48080, NM(618), t105511, SITE(70850)); t105511; });
if (truthy(get(plan8_48118->v, NM(891), SITE(70851)))) {
(void)({ const Value t105512 = get(plan8_48118->v, NM(891), SITE(70852)); set(g_48080, NM(891), t105512, SITE(70853)); t105512; });
}
(void)({ const double t105513 = 0.0; set(g_48080, NM(1591), Value(t105513), SITE(70854)); t105513; });
(void)({ const double t105514 = 0.0; set(g_48080, NM(830), Value(t105514), SITE(70855)); t105514; });
(void)({ const Value t105515 = ({ 0.0; undefined; }); set(g_48080, NM(2624), t105515, SITE(70856)); t105515; });
(void)(p_48100 = ({ Value t105517 = ({ Value t105516 = G.YARD_839; element(t105516, get(g_48080, NM(618), SITE(70857))); }); Value t105518 = get(i_48081, NM(283), SITE(70858)); f695(g_48080, t105517, t105518, all6_48095, Value(9.0), 0.0, get(plan8_48118->v, NM(2439), SITE(70859)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_48103 = (!truthy(get(p_48100, NM(832), SITE(70876))) ? 0.0 : (truthy(get(get(p_48100, NM(832), SITE(70874)), NM(59), SITE(70875))) ? 0.6 : (truthy(({ const Value t105526 = get(g_48080, NM(478), SITE(70871)); truthy(t105526) ? t105526 : get(get(p_48100, NM(832), SITE(70872)), NM(454), SITE(70873)); })) ? 0.1 : (truthy(({ const Value t105525 = ({ const bool t105523 = less(get(get(p_48100, NM(832), SITE(70863)), NM(89), SITE(70864)), Value(0.0), 3); t105523 ? Value(t105523) : get(get(p_48100, NM(832), SITE(70865)), NM(824), SITE(70866)); }); truthy(t105525) ? t105525 : Value((!truthy(get(get(p_48100, NM(832), SITE(70867)), NM(478), SITE(70868))) && (std::fabs(num(({ const Value t105524 = get(get(p_48100, NM(832), SITE(70869)), NM(321), SITE(70870)); truthy(t105524) ? t105524 : Value(0.0); }))) < 0.3))); })) ? ({ double t105522 = ({ double t105521 = ({ double t105520 = G.KEEP3_841; Jmax(t105520, num(add(({ const Value t105519[] = {get(g_48080, NM(11), SITE(70860))}; call(G.need_862, undefined, t105519, uint32_t(1)); }), Value(0.1)))); }); (t105521 + (truthy(get(g_48080, NM(905), SITE(70861))) ? 0.5 : 0.0)); }); (t105522 + ((std::fabs(d_48089) > 60.0) ? (0.7 * num(get(g_48080, NM(11), SITE(70862)))) : 0.0)); }) : 1.6))));
double left_48104 = ({ double t105528 = (truthy(({ const Value t105527 = get(g_48080, NM(478), SITE(70877)); truthy(t105527) ? t105527 : Value(!equal(get(g_48080, NM(618), SITE(70878)), home2_48091)); })) ? 1000000000.0 : near11_48099); double t105529 = (num(get(p_48100, NM(586), SITE(70879))) - keep4_48103); Jmin(Jmin(t105528, t105529), ahead2_48094); });
if (truthy(({ const Value t105534 = ({ const Value t105533 = ({ const Value t105532 = ({ const Value t105531 = ({ const Value t105530 = get(g_48080, NM(905), SITE(70880)); !truthy(t105530) ? t105530 : Value(!truthy(get(g_48080, NM(478), SITE(70881)))); }); !truthy(t105531) ? t105531 : Value(less(get(g_48080, NM(321), SITE(70882)), Value(0.1), 0)); }); !truthy(t105532) ? t105532 : stands4_48102; }); !truthy(t105533) ? t105533 : Value(!truthy(get(hit2_48101, NM(59), SITE(70883)))); }); !truthy(t105534) ? t105534 : Value((left_48104 < 2.0)); }))) {
(void)(left_48104 = 0.0);
}
if (truthy(({ const bool t105537 = !truthy(get(g_48080, NM(478), SITE(70884))); !t105537 ? Value(t105537) : ({ const bool t105536 = !straight3_48097; t105536 ? Value(t105536) : ({ const Value t105535 = get(g_48080, NM(2538), SITE(70885)); !truthy(t105535) ? t105535 : stands4_48102; }); }); }))) {
(void)(left_48104 = 0.0);
}
if (truthy(({ const Value t105541 = ({ const Value t105538 = get(g_48080, NM(905), SITE(70886)); !truthy(t105538) ? t105538 : Value((d_48089 > 120.0)); }); !truthy(t105541) ? t105541 : Value(equal(({ const Value t105539 = self; ({ const Value t105540[] = {g_48080, i_48081, dt_48084}; invoke(t105539, NM(2625), SITE(70887), t105540, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_48104 = ({ double t105551 = left_48104; Jmin(t105551, ({ double t105550 = ({ Value t105549 = add(get(i_48081, NM(283), SITE(70888)), Value(152.0)); Jmin(num(t105549), (truthy(({ const Value t105548 = ({ const Value t105546 = get(self, NM(824), SITE(70895)); !truthy(t105546) ? t105546 : Value(({ Value t105545 = get(get(self, NM(824), SITE(70896)), NM(283), SITE(70897)); less(t105545, add(get(i_48081, NM(283), SITE(70898)), Value(100.0)), 1); })); }); !truthy(t105548) ? t105548 : Value(({ Value t105547 = get(get(self, NM(824), SITE(70899)), NM(283), SITE(70900)); less(t105547, get(g_48080, NM(283), SITE(70901)), 1); })); })) ? (({ double t105544 = ({ Value t105543 = get(get(self, NM(824), SITE(70889)), NM(283), SITE(70890)); (num(t105543) - (num(({ Value t105542 = get(get(self, NM(824), SITE(70891)), NM(11), SITE(70892)); add(t105542, get(g_48080, NM(11), SITE(70893))); })) / 2.0)); }); (t105544 - (1.3 * num(get(g_48080, NM(11), SITE(70894))))); }) - 3.0) : 1000000000000.0)); }); (t105550 - num(get(g_48080, NM(283), SITE(70902)))); })); }));
}
Value slow4_48105 = ({ const Value t105556 = ({ const Value t105552 = get(g_48080, NM(478), SITE(70903)); truthy(t105552) ? t105552 : Value((!truthy(get(g_48080, NM(905), SITE(70904))) && !equal(get(g_48080, NM(618), SITE(70905)), home2_48091))); }); truthy(t105556) ? t105556 : ({ const Value t105555 = ({ const Value t105554 = ({ const Value t105553 = hit2_48101; !truthy(t105553) ? t105553 : stands4_48102; }); !truthy(t105554) ? t105554 : Value(!truthy(get(hit2_48101, NM(59), SITE(70906)))); }); !truthy(t105555) ? t105555 : Value((d_48089 > (-num(get(G.STOP_570, NM(618), SITE(70907)))))); }); }); double top2_48106 = ({ double t105562 = (truthy(({ const bool t105560 = (d_48089 < (-num(get(G.STOP_570, NM(618), SITE(70910))))); t105560 ? Value(t105560) : ({ const Value t105559 = get(g_48080, NM(905), SITE(70911)); !truthy(t105559) ? t105559 : Value((d_48089 > 20.0)); }); })) ? ({ double t105558 = (truthy(({ const Value t105557 = get(g_48080, NM(905), SITE(70908)); !truthy(t105557) ? t105557 : Value((d_48089 > 150.0)); })) ? 24.0 : 15.0); (t105558 * (truthy(get(g_48080, NM(925), SITE(70909))) ? 1.7 : 1.0)); }) : (5.5 * hot3_48087)); double t105563 = (truthy(({ const Value t105561 = slow4_48105; !truthy(t105561) ? t105561 : Value((std::fabs(d_48089) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_48080, NM(11), SITE(70912))))) : 99.0); Jmin(Jmin(t105562, t105563), std::sqrt((((2.0 * 1.6) * hot3_48087) * Jmax(0.0, left_48104)))); }); Value was_48107 = get(g_48080, NM(321), SITE(70913));
(void)({ const double t105569 = Jmax(0.0, num(({ Value t105568 = get(g_48080, NM(321), SITE(70914)); add(t105568, ({ const Value t105564[] = {Value((top2_48106 - num(get(g_48080, NM(321), SITE(70915))))), Value((((-(({ Value t105566 = get(p_48100, NM(586), SITE(70916)); less(t105566, Value((1.0 + (({ Value t105565 = get(g_48080, NM(321), SITE(70917)); (num(t105565) * num(get(g_48080, NM(321), SITE(70918)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_48087) * num(dt_48084))), Value((((truthy(({ const Value t105567 = get(g_48080, NM(905), SITE(70919)); !truthy(t105567) ? t105567 : Value((d_48089 > 150.0)); })) ? 2.6 : 1.7) * hot3_48087) * num(dt_48084)))}; call(G.clamp_24, undefined, t105564, uint32_t(3)); })); }))); set(g_48080, NM(321), Value(t105569), SITE(70920)); t105569; });
if ((left_48104 < 0.05)) {
(void)({ const double t105570 = 0.0; set(g_48080, NM(321), Value(t105570), SITE(70921)); t105570; });
}
double go4_48108 = ({ double t105571 = (num(get(g_48080, NM(321), SITE(70922))) * num(dt_48084)); Jmin(t105571, Jmax(0.0, num(get(p_48100, NM(586), SITE(70923))))); });
if (((go4_48108 > 0.0) && !truthy(({ const Value t105572 = self; ({ const Value t105573[] = {g_48080, ({ Value t105574 = G.YARD_839; element(t105574, get(g_48080, NM(618), SITE(70924))); }), Value(go4_48108), get(g_48080, NM(321), SITE(70925)), i_48081, all6_48095, dt_48084}; invoke(t105572, NM(563), SITE(70926), t105573, uint32_t(7)); }); })))) {
(void)({ const double t105575 = 0.0; set(g_48080, NM(321), Value(t105575), SITE(70927)); t105575; });
}
(void)({ const double t105577 = ((({ Value t105576 = get(g_48080, NM(321), SITE(70928)); less(t105576, Value((num(was_48107) - (0.4 * num(dt_48084)))), 0); }) || (!truthy(get(g_48080, NM(905), SITE(70929))) && less(get(g_48080, NM(321), SITE(70930)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_48080, NM(647), Value(t105577), SITE(70931)); t105577; });
(void)({ const Value t105581 = ({ const Value t105580 = ({ const bool t105579 = (d_48089 < ((-num(get(G.STOP_570, NM(618), SITE(70932)))) - 20.0)); t105579 ? Value(t105579) : ({ const Value t105578 = get(g_48080, NM(905), SITE(70933)); !truthy(t105578) ? t105578 : Value(less(Value(d_48089), get(G.STOP_570, NM(618), SITE(70934)), 1)); }); }); truthy(t105580) ? t105580 : Value(!!truthy(get(g_48080, NM(478), SITE(70935)))); }); set(g_48080, NM(496), t105581, SITE(70936)); t105581; });
if (truthy(get(g_48080, NM(478), SITE(70937)))) {
{
double gone2_48144 = ({ Value t105582 = get(g_48080, NM(652), SITE(70938)); (num(t105582) - num(get(get(g_48080, NM(478), SITE(70939)), NM(320), SITE(70940)))); });
(void)({ Value t105586 = get(g_48080, NM(478), SITE(70944)); ({ const Value t105585 = ({ const Value t105583 = get(get(g_48080, NM(478), SITE(70941)), NM(330), SITE(70942)); ({ const Value t105584[] = {Value(function(w7418, "", 1, {Value(gone2_48144)}, 2))}; invoke(t105583, NM(4), SITE(70943), t105584, uint32_t(1)); }); }); set(t105586, NM(330), t105585, SITE(70945)); t105585; }); });
if (truthy(({ const Value t105587[] = {Value(({ Value t105589 = get(g_48080, NM(829), SITE(70946)); (num(t105589) - num(({ Value t105588 = G.YARD_839; element(t105588, get(g_48080, NM(618), SITE(70947))); }))); })), get(g_48080, NM(828), SITE(70948))}; call(G.inLane_858, undefined, t105587, uint32_t(2)); }))) {
(void)({ const Value t105590 = null; set(g_48080, NM(478), t105590, SITE(70949)); t105590; });
}
}
}
bool waits_48109 = less(get(g_48080, NM(321), SITE(70950)), Value(0.1), 0);
(void)({ const Value t105592 = (waits_48109 ? add(({ const Value t105591 = get(g_48080, NM(831), SITE(70951)); truthy(t105591) ? t105591 : Value(0.0); }), dt_48084) : Value(0.0)); set(g_48080, NM(831), t105592, SITE(70952)); t105592; });
(void)({ const Value t105601 = (truthy(({ const bool t105600 = waits_48109; !t105600 ? Value(t105600) : ({ Value t105598; t105598 = ({ const Value t105599 = get(p_48100, NM(832), SITE(70956)); if (t105599.none()) goto L105597; get(t105599, NM(824), SITE(70957)); }); L105597: t105598; }); })) ? add(({ const Value t105593 = get(g_48080, NM(2622), SITE(70953)); truthy(t105593) ? t105593 : Value(0.0); }), dt_48084) : (waits_48109 ? ({ const Value t105594 = get(g_48080, NM(2622), SITE(70954)); truthy(t105594) ? t105594 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t105596 = ({ const Value t105595 = get(g_48080, NM(2622), SITE(70955)); truthy(t105595) ? t105595 : Value(0.0); }); (num(t105596) - (num(dt_48084) * 0.5)); }))))); set(g_48080, NM(2622), t105601, SITE(70958)); t105601; });
if (truthy(({ const Value t105613 = ({ const Value t105612 = ({ const Value t105610 = ({ const Value t105606 = ({ const Value t105605 = ({ Value t105603; t105603 = ({ const Value t105604 = get(p_48100, NM(832), SITE(70959)); if (t105604.none()) goto L105602; get(t105604, NM(824), SITE(70960)); }); L105602: t105603; }); !truthy(t105605) ? t105605 : Value(waits_48109); }); !truthy(t105606) ? t105606 : Value(!truthy(get(g_48080, NM(2626), SITE(70961)))); }); !truthy(t105610) ? t105610 : Value(({ Value t105609 = get(g_48080, NM(2622), SITE(70962)); less(t105609, ({ const Value t105608 = ({ Value t105607 = G.PATIENCE_915; element(t105607, get(get(get(self, NM(32), SITE(70963)), NM(287), SITE(70964)), NM(1), SITE(70965))); }); truthy(t105608) ? t105608 : Value(4.0); }), 1); })); }); !truthy(t105612) ? t105612 : Value(({ Value t105611 = get(self, NM(90), SITE(70966)); less(t105611, get(self, NM(1971), SITE(70967)), 1); })); }); !truthy(t105613) ? t105613 : Value((std::fabs(num(get(get(self, NM(824), SITE(70968)), NM(321), SITE(70969)))) < 0.5)); }))) {
{
if (!equal(({ Value t105615; t105615 = ({ const Value t105616 = self; const Value t105617 = get(t105616, NM(763), SITE(70970)); if (t105617.none()) goto L105614; ({ const Value t105618[] = {g_48080, Value((30.0 - num(({ const Value t105619[] = {Value(d_48089), get(g_48080, NM(829), SITE(70971))}; call(G.lat_844, undefined, t105619, uint32_t(2)); }))))}; call(t105617, t105616, t105618, uint32_t(2)); }); }); L105614: t105615; }), Value(false))) {
{
(void)({ const bool t105620 = true; set(g_48080, NM(2626), Value(t105620), SITE(70972)); t105620; });
(void)({ const Value t105621 = add(get(self, NM(90), SITE(70973)), Value(9.0)); set(self, NM(1971), t105621, SITE(70974)); t105621; });
}
}
}
}
if (waits_48109) {
{
for (Walk t105622(walkers4_48086); t105622.next();) { Value t_48146 = t105622.now();
if (({ Value t105623 = get(g_48080, NM(259), SITE(70975)); f693(t105623, get(t_48146, NM(259), SITE(70976)), Value((-0.1)), undefined); })) {
(void)({ Value t105625; t105625 = ({ const Value t105626 = self; const Value t105627 = get(t105626, NM(2096), SITE(70977)); if (t105627.none()) goto L105624; ({ const Value t105628[] = {get(t_48146, NM(80), SITE(70978)), Value((30.0 - num(({ const Value t105629[] = {Value(d_48089), get(g_48080, NM(829), SITE(70979))}; call(G.lat_844, undefined, t105629, uint32_t(2)); })))), dt_48084, Value(true)}; call(t105627, t105626, t105628, uint32_t(4)); }); }); L105624: t105625; });
}
}
if (truthy(({ const Value t105635 = ({ const Value t105634 = ({ Value t105631; t105631 = ({ const Value t105632 = get(p_48100, NM(832), SITE(70980)); if (t105632.none()) goto L105630; get(t105632, NM(59), SITE(70981)); }); L105630: t105631; }); !truthy(t105634) ? t105634 : Value(({ Value t105633 = get(g_48080, NM(831), SITE(70982)); less(t105633, Value((truthy(get(g_48080, NM(478), SITE(70983))) ? 0.3 : 2.5)), 1); })); }); !truthy(t105635) ? t105635 : get(get(p_48100, NM(832), SITE(70984)), NM(80), SITE(70985)); }))) {
(void)({ Value t105637; t105637 = ({ const Value t105638 = self; const Value t105639 = get(t105638, NM(2096), SITE(70986)); if (t105639.none()) goto L105636; ({ const Value t105640[] = {get(get(p_48100, NM(832), SITE(70987)), NM(80), SITE(70988)), Value((30.0 - num(({ const Value t105641[] = {Value(d_48089), ({ Value t105642 = G.YARD_839; element(t105642, get(g_48080, NM(618), SITE(70989))); })}; call(G.lat_844, undefined, t105641, uint32_t(2)); })))), dt_48084, Value(less(get(g_48080, NM(830), SITE(70990)), Value(8.0), 1)), Value((30.0 - num(({ const Value t105643[] = {Value(d_48089), get(g_48080, NM(829), SITE(70991))}; call(G.lat_844, undefined, t105643, uint32_t(2)); }))))}; call(t105639, t105638, t105640, uint32_t(5)); }); }); L105636: t105637; });
}
}
}
if ((!truthy(get(g_48080, NM(905), SITE(70992))) && !truthy(get(g_48080, NM(478), SITE(70993))))) {
{
bool row7_48147 = (equal(get(g_48080, NM(618), SITE(70994)), home2_48091) && straight3_48097);
if (((row7_48147 && less(get(g_48080, NM(321), SITE(70995)), Value(0.05), 0)) && (({ Value t105644 = get(g_48080, NM(891), SITE(70996)); (num(t105644) - num(get(g_48080, NM(283), SITE(70997)))); }) < 0.4))) {
{
(void)({ const double t105645 = 0.0; set(g_48080, NM(89), Value(t105645), SITE(70998)); t105645; });
(void)({ const bool t105646 = false; set(g_48080, NM(925), Value(t105646), SITE(70999)); t105646; });
(void)({ const double t105647 = 0.0; set(g_48080, NM(831), Value(t105647), SITE(71000)); t105647; });
}
} else {
if ((!equal(get(g_48080, NM(632), SITE(71001)), TX(943)) && ((!equal(get(g_48080, NM(618), SITE(71002)), home2_48091) && (near11_48099 < 2.5)) || less(get(g_48080, NM(831), SITE(71003)), Value(3.0), 1)))) {
{
Value q2_48149 = ({ const Value t105648 = self; ({ const Value t105649[] = {get(g_48080, NM(632), SITE(71004)), get(g_48080, NM(11), SITE(71005)), Value(true), g_48080}; invoke(t105648, NM(2621), SITE(71006), t105649, uint32_t(4)); }); });
if ((row7_48147 && (std::fabs(({ Value t105650 = get(g_48080, NM(891), SITE(71007)); (num(t105650) - num(get(g_48080, NM(283), SITE(71008)))); })) < 2.4))) {
(void)({ const Value t105651 = get(g_48080, NM(283), SITE(71009)); set(g_48080, NM(891), t105651, SITE(71010)); t105651; });
} else {
if (truthy(({ const Value t105658 = ({ const Value t105656 = q2_48149; !truthy(t105656) ? t105656 : Value(({ Value t105655 = get(q2_48149, NM(891), SITE(71011)); less(t105655, ({ Value t105654 = get(g_48080, NM(283), SITE(71012)); add(t105654, (row7_48147 ? Value((-0.3)) : ({ Value t105653 = get(g_48080, NM(11), SITE(71013)); add(t105653, ({ const Value t105652[] = {get(g_48080, NM(11), SITE(71014))}; call(G.into_860, undefined, t105652, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t105658) ? t105658 : Value((std::fabs(({ Value t105657 = get(q2_48149, NM(891), SITE(71015)); (num(t105657) - num(get(g_48080, NM(891), SITE(71016)))); })) > 0.3)); }))) {
{
(void)({ const Value t105659 = get(q2_48149, NM(891), SITE(71017)); set(g_48080, NM(891), t105659, SITE(71018)); t105659; });
(void)({ const Value t105660 = get(q2_48149, NM(859), SITE(71019)); set(g_48080, NM(859), t105660, SITE(71020)); t105660; });
}
} else {
if ((!equal(get(g_48080, NM(618), SITE(71021)), home2_48091) || less(get(g_48080, NM(831), SITE(71022)), Value(25.0), 1))) {
(void)f7419(g_48080);
}
}
}
}
} else {
if ((equal(get(g_48080, NM(632), SITE(71023)), TX(943)) && less(get(g_48080, NM(831), SITE(71024)), Value(25.0), 1))) {
(void)({ const Value t105661 = get(g_48080, NM(283), SITE(71025)); set(g_48080, NM(891), t105661, SITE(71026)); t105661; });
}
}
}
(void)({ const bool t105662 = false; set(g_48080, NM(155), Value(t105662), SITE(71027)); t105662; });
}
}
if (({ Value t105664 = get(g_48080, NM(283), SITE(71028)); less(t105664, add(({ Value t105663 = get(i_48081, NM(283), SITE(71029)); add(t105663, get(G.STOP_570, NM(320), SITE(71030))); }), Value(90.0)), 1); })) {
(void)({ const Value t105665 = get(self, NM(330), SITE(71031)); ({ const Value t105666[] = {n3_48085, Value(1.0)}; invoke(t105665, NM(87), SITE(71032), t105666, uint32_t(2)); }); });
}
return undefined;
}
// low2 27880
Value w7436(const Call& c) { (void)c;     Value g_48198 = c[0]; 
double y_48199 = 1.0;
for (Walk t105792((truthy(get(g_48198, NM(355), SITE(71174))) ? ({ const Value t105794 = get(g_48198, NM(355), SITE(71172)); invoke(t105794, NM(106), SITE(71173), nullptr, uint32_t(0)); }) : g_48198)); t105792.next();) { const Value t105793 = listOf(t105792.now()); Value a2_48200 = element(t105793, 0.0); Value b_48201 = element(t105793, 1.0);
if ((std::fabs(num(a2_48200)) > 0.035)) {
(void)(y_48199 = Jmin(y_48199, num(b_48201)));
}
}
return Value(y_48199);
}
// function 30810
Value w7492(const Call& c) { (void)c;   const Value S37_48364 = c.fn->held_()[0];  Value g_48365 = c[0]; 
return ({ const Value t106531 = get(g_48365, NM(2619), SITE(71710)); !truthy(t106531) ? t106531 : Value(({ Value t106530 = get(g_48365, NM(283), SITE(71711)); less(t106530, get(get(S37_48364, NM(906), SITE(71712)), NM(283), SITE(71713)), 1); })); });
}
// into 34334
static Sleeper g7659(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_48875 = c.fn->held_()[0]; const Value g_48874 = c.fn->held_()[1]; Value a2_48882 = c[0]; Value t109280 = c[1]; if (t109280.undef()) t109280 = Value(0.0); Value seat3_48883 = t109280; 
(void)(co_await Each{({ const Value t109281 = a2_48882; ({ const Value t109282[] = {Value(({ Value t109283 = add(get(self, NM(0), SITE(73758)), Value(0.3)); (num(t109283) - (num(seat3_48883) * 0.9)); })), ({ Value t109284 = get(self, NM(301), SITE(73759)); add(t109284, Value((num(seat3_48883) * 0.05))); })}; invoke(t109281, NM(895), SITE(73760), t109282, uint32_t(2)); }); })});
(void)({ const Value t109285 = L2_48875; ({ const Value t109286[] = {(truthy(({ const Value t109287 = L2_48875; ({ const Value t109288[] = {Value(0.5)}; invoke(t109287, NM(702), SITE(73761), t109288, uint32_t(1)); }); })) ? TX(1077) : TX(1178)), Value((-14.0)), self}; invoke(t109285, NM(879), SITE(73762), t109286, uint32_t(3)); }); });
(void)({ const bool t109289 = true; set(a2_48882, NM(905), Value(t109289), SITE(73763)); t109289; });
if (!truthy(seat3_48883)) {
(void)({ const bool t109290 = true; set(g_48874, NM(936), Value(t109290), SITE(73764)); t109290; });
}
co_return undefined;
}
Value w7659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34386
Value w7668(const Call& c) { (void)c;     Value a2_48898 = c[0]; 
return Value(!truthy(get(a2_48898, NM(905), SITE(73841))));
}
// poly 34950
Value w7770(const Call& c) { (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value line8_49227 = c.fn->held_()[3]; const Value x_49224 = c.fn->held_()[4]; const Value m3_49226 = c.fn->held_()[5]; const Value d_49229 = c.fn->held_()[6]; const Value y_49225 = c.fn->held_()[7];  Value p_49240 = c[0]; Value col_49241 = c[1]; Value t110285 = c[2]; if (t110285.undef()) t110285 = Value(true); Value ink_49242 = t110285; 
(void)({ const Value t110286 = c2_49228; invoke(t110286, NM(148), SITE(74709), nullptr, uint32_t(0)); });
(void)({ const Value t110287 = p_49240; ({ const Value t110288[] = {Value(function(w7771, "", 2, {c2_49228, X_49230, Y_49231, x_49224, m3_49226, d_49229, y_49225}, 2))}; invoke(t110287, NM(12), SITE(74710), t110288, uint32_t(1)); }); });
(void)({ const Value t110289 = c2_49228; invoke(t110289, NM(158), SITE(74711), nullptr, uint32_t(0)); });
if (truthy(col_49241)) {
{
(void)({ const Value t110290 = col_49241; set(c2_49228, NM(49), t110290, SITE(74712)); t110290; });
(void)({ const Value t110291 = c2_49228; invoke(t110291, NM(74), SITE(74713), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_49242)) {
{
(void)({ const Value t110292 = line8_49227; set(c2_49228, NM(146), t110292, SITE(74714)); t110292; });
(void)({ const double t110293 = 0.8; set(c2_49228, NM(147), Value(t110293), SITE(74715)); t110293; });
(void)({ const Value t110294 = c2_49228; invoke(t110294, NM(150), SITE(74716), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lineTo 36886
Value w7901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50085 = c[0]; Value y_50086 = c[1]; 
if (!truthy(get(self, NM(659), SITE(75956)))) {
return ({ const Value t112030 = self; ({ const Value t112031[] = {x_50085, y_50086}; invoke(t112030, NM(149), SITE(75957), t112031, uint32_t(2)); }); });
}
const Value t112032 = listOf(get(self, NM(6), SITE(75958))); Value a2_50087 = element(t112032, 0.0); Value b_50088 = element(t112032, 1.0); double n3_50089 = Jmax(1.0, std::ceil((({ double t112033 = (num(x_50085) - num(a2_50087)); Jhypot(t112033, (num(y_50086) - num(b_50088))); }) / 3.0)));
{ double e_50090 = 1.0;
for (; (e_50090 <= n3_50089); (e_50090 = (e_50090 + 1.0))) {
(void)({ const Value t112035 = get(self, NM(659), SITE(75959)); ({ const Value t112036[] = {listed({add(a2_50087, Value((({ double t112037 = (num(x_50085) - num(a2_50087)); (t112037 * e_50090); }) / n3_50089))), add(b_50088, Value((({ double t112038 = (num(y_50086) - num(b_50088)); (t112038 * e_50090); }) / n3_50089)))})}; invoke(t112035, NM(5), SITE(75960), t112036, uint32_t(1)); }); });
} }
return undefined;
}
// function 38164
Value w7923(const Call& c) { (void)c;   const Value r_50202 = c.fn->held_()[0];   
return listed({Value((num(call(r_50202, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_50202, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_50202, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_50202, undefined, nullptr, uint32_t(0)))});
}
// function 41541
Value w7992(const Call& c) { (void)c;   const Value y_50473 = c.fn->held_()[0]; const Value t_50470 = c.fn->held_()[1];  Value v_50476 = c[0]; Value n3_50477 = c[1]; 
return ({ const Value t112765 = ({ const Value t112763 = Value(Jround(num(add(v_50476, Value(((num(element(y_50473, n3_50477)) - num(v_50476)) * num(t_50470))))))); ({ const Value t112764[] = {Value(16.0)}; invoke(t112763, NM(963), SITE(76328), t112764, uint32_t(1)); }); }); ({ const Value t112766[] = {Value(2.0), TX(33)}; invoke(t112765, NM(964), SITE(76329), t112766, uint32_t(2)); }); });
}
// function 41556
Value w7996(const Call& c) { (void)c;     Value a2_50489 = c[0]; Value b2_50490 = c[1]; 
return add(a2_50489, element(b2_50490, 1.0));
}
// constructor 43269
Value w8012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112869 = Value(array()); set(self, NM(330), t112869, SITE(76380)); t112869; });
(void)({ const Value t112870 = null; set(self, NM(89), t112870, SITE(76381)); t112870; });
(void)({ const Value t112871 = construct(global(NM(511), SITE(76382)), nullptr, uint32_t(0)); set(self, NM(2563), t112871, SITE(76383)); t112871; });
(void)({ const double t112872 = 0.0; set(self, NM(304), Value(t112872), SITE(76384)); t112872; });
(void)({ const Value t112874 = ({ const Value t112873[] = {Value(5370791.0)}; call(G.dice3_1161, undefined, t112873, uint32_t(1)); }); set(self, NM(1282), t112874, SITE(76385)); t112874; });
return self;
}
// function 43502
Value w8047(const Call& c) { (void)c;   const double x_50677 = num(c.fn->held_()[0]);  Value t_50696 = c[0]; 
return Value((less(Value(x_50677), get(t_50696, NM(283), SITE(76698)), 1) && less(Value(x_50677), get(t_50696, NM(85), SITE(76699)), 0)));
}
// free4 43599
Value w8069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50804 = c[0]; Value b_50805 = c[1]; 
Value p_50806 = ({ const Value t113461 = self; ({ const Value t113462[] = {a2_50804}; invoke(t113461, NM(494), SITE(76840), t113462, uint32_t(1)); }); }); Value q2_50807 = ({ const Value t113463 = self; ({ const Value t113464[] = {b_50805}; invoke(t113463, NM(494), SITE(76841), t113464, uint32_t(1)); }); });
return (({ Value t113465 = get(p_50806, NM(341), SITE(76842)); equal(t113465, get(q2_50807, NM(341), SITE(76843))); }) ? p_50806 : null);
}
// function 43833
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value v_51056 = c[0]; Value i_51057 = c[1]; 
return ({ const Value t113913[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_51057)) / num(v_51056))), Value(0.8), Value(1.5)}; call(G.clamp_24, undefined, t113913, uint32_t(3)); });
}
// bank2 44690
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value l_51242 = c[0]; Value r_51243 = c[1]; Value x02_51244 = c[2]; Value x12_51245 = c[3]; Value foot7_51246 = c[4]; Value tall_51247 = c[5]; Value n3_51248 = c[6]; 
{ double i_51249 = 0.0;
for (; less(Value(i_51249), n3_51248, 0); (i_51249 = (i_51249 + 1.0))) {
{
double u_51250 = (num(({ double t114128 = i_51249; add(Value(t114128), ({ const Value t114127[] = {Value(0.1), Value(0.9)}; call(r_51243, undefined, t114127, uint32_t(2)); })); })) / num(n3_51248)); double e_51251 = Jpow(std::sin((M_PI * num(({ const Value t114129[] = {Value(u_51250)}; call(G.clamp_24, undefined, t114129, uint32_t(1)); })))), 0.55); double R3_51252 = ((num(tall_51247) * (0.25 + (0.75 * Jpow(num(call(r_51243, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_51251)));
(void)({ const Value t114130 = l_51242; ({ const Value t114131[] = {listed({({ const Value t114132[] = {x02_51244, x12_51245, Value(u_51250)}; call(G.mix_25, undefined, t114132, uint32_t(3)); }), add(foot7_51246, Value((R3_51252 * num(({ const Value t114133[] = {Value(0.15), Value(0.55)}; call(r_51243, undefined, t114133, uint32_t(2)); }))))), ({ const Value t114134[] = {Value((-0.05)), Value(0.12)}; call(r_51243, undefined, t114134, uint32_t(2)); }), Value(R3_51252)})}; invoke(t114130, NM(5), SITE(77030), t114131, uint32_t(1)); }); });
}
} }
return undefined;
}
// day_ 45500
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51769 = c[0]; 
return Value(({ Value t114826 = ({ const Value t114824[] = {h4_51769, Value(8.4), Value(12.2)}; call(G.ease_27, undefined, t114824, uint32_t(3)); }); (num(t114826) * (1.0 - num(({ const Value t114825[] = {h4_51769, Value(17.6), Value(20.4)}; call(G.ease_27, undefined, t114825, uint32_t(3)); })))); }));
}
// tell 46714
Value w8256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_52099 = c[0]; Value t116027 = c[1]; if (t116027.undef()) t116027 = Value(object()); const Value t116028 = t116027; needObject(t116028); Value t116029 = get(t116028, NM(375), SITE(78294)); if (t116029.undef()) t116029 = Value(0.0); Value roof4_52100 = t116029; Value t116030 = get(t116028, NM(2705), SITE(78295)); if (t116030.undef()) t116030 = Value(false); Value easy2_52101 = t116030; Value volume_52102 = get(t116028, NM(2188), SITE(78296)); Value t116031 = get(t116028, NM(2026), SITE(78297)); if (t116031.undef()) t116031 = null; Value as_52103 = t116031; 
Value o_52104 = ({ const Value t116032 = as_52103; truthy(t116032) ? t116032 : get(self, NM(1284), SITE(78298)); });
if (!truthy(o_52104)) {
return undefined;
}
Value L2_52105 = listed({listed({Value(90.0), ({ const Value t116033 = get(o_52104, NM(2698), SITE(78299)); truthy(t116033) ? t116033 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t116034 = get(o_52104, NM(2678), SITE(78300)); truthy(t116034) ? t116034 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t116035 = (truthy(as_52103) ? get(as_52103, NM(2514), SITE(78301)) : get(self, NM(2701), SITE(78302))); truthy(t116035) ? t116035 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t116038 = ({ const Value t116036 = get(o_52104, NM(293), SITE(78303)); truthy(t116036) ? t116036 : Value(0.0); }); (num(t116038) * (1.0 - num(({ const Value t116037 = get(o_52104, NM(865), SITE(78304)); truthy(t116037) ? t116037 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t116039 = get(o_52104, NM(1268), SITE(78305)); truthy(t116039) ? t116039 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t116040 = get(o_52104, NM(337), SITE(78306)); truthy(t116040) ? t116040 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t116041 = get(o_52104, NM(301), SITE(78307)); truthy(t116041) ? t116041 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t116042[] = {Value(({ Value t116046 = ({ const Value t116043 = get(o_52104, NM(1269), SITE(78308)); truthy(t116043) ? t116043 : Value(0.0); }); (num(t116046) * num(({ const Value t116044[] = {Value((num(({ const Value t116045 = get(o_52104, NM(430), SITE(78309)); truthy(t116045) ? t116045 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_24, undefined, t116044, uint32_t(3)); }))); }))}; call(G.clamp_24, undefined, t116042, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_52104, NM(569), SITE(78310))) ? Value(1.0) : roof4_52100), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_52101) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_52103) ? Value(0.0) : ({ const Value t116047 = self; invoke(t116047, NM(2704), SITE(78311), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t116050 = ({ const Value t116048 = get(o_52104, NM(293), SITE(78312)); truthy(t116048) ? t116048 : Value(0.0); }); (num(t116050) * num(({ const Value t116049 = get(o_52104, NM(865), SITE(78313)); truthy(t116049) ? t116049 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(136), SITE(78315))) ? Value(0.0) : ({ const Value t116051 = get(o_52104, NM(430), SITE(78314)); truthy(t116051) ? t116051 : Value(0.0); })), Value(0.3)})});
if (truthy(as_52103)) {
(void)({ const Value t116052 = L2_52105; ({ const Value t116053[] = {listed({Value(102.0), ({ const Value t116054 = get(as_52103, NM(651), SITE(78316)); truthy(t116054) ? t116054 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t116055 = get(as_52103, NM(605), SITE(78317)); !t116055.none() ? t116055 : Value(20.0); }), Value(0.5)})}; invoke(t116052, NM(5), SITE(78318), t116053, uint32_t(2)); }); });
}
if (!equal(volume_52102, ({ 0.0; undefined; }))) {
(void)({ const Value t116056 = L2_52105; ({ const Value t116057[] = {listed({Value(98.0), volume_52102, Value(0.01)})}; invoke(t116056, NM(5), SITE(78319), t116057, uint32_t(1)); }); });
}
for (Walk t116058(L2_52105); t116058.next();) { const Value t116059 = listOf(t116058.now()); Value k_52106 = element(t116059, 0.0); Value v_52107 = element(t116059, 1.0); Value e_52108 = element(t116059, 2.0);
if (((({ Value t116060 = element(G.TOLD_1303, k_52106); equal(t116060, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1303, k_52106)) - num(v_52107)))), e_52108, 3)) || (equal(v_52107, Value(0.0)) && !equal(element(G.TOLD_1303, k_52106), Value(0.0))))) {
{
(void)({ const Value t116061 = v_52107; put(G.TOLD_1303, k_52106, t116061); t116061; });
(void)({ const Value t116062[] = {k_52106, Value(num(({ const Value t116063 = v_52107; ({ const Value t116064[] = {Value(3.0)}; invoke(t116063, NM(81), SITE(78320), t116064, uint32_t(1)); }); })))}; call(send2_52099, undefined, t116062, uint32_t(2)); });
}
}
}
return undefined;
}
// hat 46955
Value w8283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52189 = c[0]; Value e_52190 = c[1]; Value c2_52191 = c[2]; Value P14_52192 = c[3]; Value t_52193 = c[4]; 
(void)({ const Value t116302 = c2_52191; ({ const Value t116303[] = {Value(0.0), Value(0.16)}; invoke(t116302, NM(120), SITE(78560), t116303, uint32_t(2)); }); });
(void)({ const Value t116304 = c2_52191; ({ const Value t116305[] = {Value(({ double t116306 = ((-num(t_52193)) * 7.0); (t116306 * Jsign(num(get(e_52190, NM(2710), SITE(78561))))); }))}; invoke(t116304, NM(124), SITE(78562), t116305, uint32_t(1)); }); });
(void)({ const Value t116308 = ({ const Value t116307[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_52192, undefined, t116307, uint32_t(1)); }); set(c2_52191, NM(49), t116308, SITE(78563)); t116308; });
(void)({ const Value t116309 = c2_52191; invoke(t116309, NM(148), SITE(78564), nullptr, uint32_t(0)); });
(void)({ const Value t116310 = c2_52191; ({ const Value t116311[] = {Value((-0.25)), Value((-0.05))}; invoke(t116310, NM(149), SITE(78565), t116311, uint32_t(2)); }); });
(void)({ const Value t116312 = c2_52191; ({ const Value t116313[] = {Value(0.25), Value((-0.05))}; invoke(t116312, NM(62), SITE(78566), t116313, uint32_t(2)); }); });
(void)({ const Value t116314 = c2_52191; ({ const Value t116315[] = {Value(0.13), Value((-0.02))}; invoke(t116314, NM(62), SITE(78567), t116315, uint32_t(2)); }); });
(void)({ const Value t116316 = c2_52191; ({ const Value t116317[] = {Value(0.1), Value(0.15)}; invoke(t116316, NM(62), SITE(78568), t116317, uint32_t(2)); }); });
(void)({ const Value t116318 = c2_52191; ({ const Value t116319[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t116318, NM(157), SITE(78569), t116319, uint32_t(4)); }); });
(void)({ const Value t116320 = c2_52191; ({ const Value t116321[] = {Value((-0.13)), Value((-0.02))}; invoke(t116320, NM(62), SITE(78570), t116321, uint32_t(2)); }); });
(void)({ const Value t116322 = c2_52191; invoke(t116322, NM(158), SITE(78571), nullptr, uint32_t(0)); });
(void)({ const Value t116323 = c2_52191; invoke(t116323, NM(74), SITE(78572), nullptr, uint32_t(0)); });
(void)({ const Value t116324 = c2_52191; invoke(t116324, NM(150), SITE(78573), nullptr, uint32_t(0)); });
return undefined;
}
// between 47942
Value w8359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52641 = c[0]; Value was_52642 = c[1]; Value z_52643 = c[2]; 
if (less(get(get(K_52641, NM(309), SITE(79666)), NM(331), SITE(79667)), Value(1800.0), 0)) {
{
for (Walk t117734(listed({Value(700.0), Value(150.0)})); t117734.next();) { Value q2_52645 = t117734.now();
if ((less(was_52642, q2_52645, 3) && less(z_52643, q2_52645, 0))) {
(void)({ const Value t117735 = self; ({ const Value t117736[] = {K_52641, q2_52645}; invoke(t117735, NM(2727), SITE(79668), t117736, uint32_t(2)); }); });
}
}
}
}
Value t_52644 = get(get(self, NM(746), SITE(79669)), NM(2689), SITE(79670));
if (truthy(({ const Value t117738 = ({ const Value t117737 = t_52644; !truthy(t117737) ? t117737 : Value(less(was_52642, get(t_52644, NM(298), SITE(79671)), 3)); }); !truthy(t117738) ? t117738 : Value(less(z_52643, get(t_52644, NM(298), SITE(79672)), 0)); }))) {
(void)({ const Value t117739 = get(self, NM(1019), SITE(79673)); ({ const Value t117740[] = {K_52641}; invoke(t117739, NM(2688), SITE(79674), t117740, uint32_t(1)); }); });
}
(void)f1815(K_52641, was_52642, z_52643);
return undefined;
}
// glass 47973
Value w8365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52665 = c[0]; 
Value key7_52666 = (truthy(get(o_52665, NM(1373), SITE(79704))) ? add(TX(1444), get(o_52665, NM(88), SITE(79701))) : ({ Value t117763 = get(o_52665, NM(88), SITE(79702)); add(t117763, ({ const Value t117762 = get(o_52665, NM(660), SITE(79703)); truthy(t117762) ? t117762 : TX(26); })); }));
Value g_52667 = ({ const Value t117764 = G.GLASS2_1324; ({ const Value t117765[] = {key7_52666}; invoke(t117764, NM(325), SITE(79705), t117765, uint32_t(1)); }); });
if (({ Value t117766 = g_52667; !equal(t117766, ({ 0.0; undefined; })); })) {
return g_52667;
}
(void)(g_52667 = null);
if (truthy(get(o_52665, NM(1373), SITE(79706)))) {
{
Value a2_52668 = ({ Value t117767 = G.ART_1142; element(t117767, get(o_52665, NM(88), SITE(79707))); });
if (truthy(a2_52668)) {
{
double mid6_52669 = (num(({ Value t117768 = get(a2_52668, NM(646), SITE(79708)); add(t117768, get(a2_52668, NM(171), SITE(79709))); })) / 2.0); Value P14_52670 = Value(array());
for (Walk t117769(({ const Value t117770 = Value(array()); ({ const Value t117771[] = {({ const Value t117772 = get(a2_52668, NM(392), SITE(79710)); truthy(t117772) ? t117772 : Value(array()); })}; invoke(t117770, NM(503), SITE(79711), t117771, uint32_t(1)); }); })); t117769.next();) { Value t_52671 = t117769.now();
(void)({ const Value t117773 = P14_52670; ({ const Value t117774[] = {({ const Value t117777 = ({ const Value t117775 = t_52671; ({ const Value t117776[] = {regex(TX(1410), "g")}; invoke(t117775, NM(1023), SITE(79712), t117776, uint32_t(1)); }); }); ({ const Value t117778[] = {Value(function(w8366, "", 1, {}, 2))}; invoke(t117777, NM(41), SITE(79713), t117778, uint32_t(1)); }); })}; invoke(t117773, NM(5), SITE(79714), t117774, uint32_t(1)); }); });
}
(void)(g_52667 = made(SHAPE(1428), {f1836(P14_52670, Value(mid6_52669)), listed({Value((num(get(get(a2_52668, NM(684), SITE(79715)), NM(0), SITE(79716))) - mid6_52669)), Value((num(get(get(a2_52668, NM(684), SITE(79717)), NM(33), SITE(79718))) - 0.12))}), listed({Value(((num(get(a2_52668, NM(646), SITE(79719))) - mid6_52669) - 0.12))})}));
}
}
}
} else {
{
Value q2_52674 = ({ Value t117779 = get(o_52665, NM(88), SITE(79720)); f551(t117779, get(o_52665, NM(660), SITE(79721))); }); Value F6_52675 = ({ Value t117781; t117781 = ({ const Value t117782 = q2_52674; if (t117782.none()) goto L117780; get(t117782, NM(473), SITE(79722)); }); L117780: t117781; }); Value last3_52676 = ({ Value t117784; t117784 = ({ Value t117786 = ({ const Value t117785 = q2_52674; if (t117785.none()) goto L117783; get(t117785, NM(645), SITE(79723)); }); element(t117786, (num(lengthOf(get(q2_52674, NM(645), SITE(79724)), SITE(79725))) - 1.0)); }); L117783: t117784; });
if (truthy(F6_52675)) {
{
Value P14_52677 = Value(array());
Value x_52678 = Value(0.0); Value y_52679 = Value(0.0);
for (Walk t117787(({ const Value t117790 = ({ const Value t117789 = get(F6_52675, NM(2490), SITE(79726)); truthy(t117789) ? t117789 : TX(26); }); ({ const Value t117791[] = {regex(TX(6202), "g")}; invoke(t117790, NM(2138), SITE(79727), t117791, uint32_t(1)); }); })); t117787.next();) { const Value t117788 = listOf(t117787.now()); Value k_52681 = element(t117788, 1.0); Value n3_52682 = element(t117788, 2.0);
{
Value v_52683 = ({ const Value t117795 = ({ const Value t117794 = ({ const Value t117792 = n3_52682; ({ const Value t117793[] = {regex(TX(6458), "g")}; invoke(t117792, NM(1023), SITE(79728), t117793, uint32_t(1)); }); }); truthy(t117794) ? t117794 : Value(array()); }); ({ const Value t117796[] = {global(NM(1021), SITE(79729))}; invoke(t117795, NM(41), SITE(79730), t117796, uint32_t(1)); }); });
if (equal(k_52681, TX(2295))) {
(void)({ const Value t117797 = P14_52677; ({ const Value t117798[] = {Value(array())}; invoke(t117797, NM(5), SITE(79731), t117798, uint32_t(1)); }); });
}
if (equal(k_52681, TX(2001))) {
(void)(x_52678 = element(v_52683, 0.0));
} else {
if (equal(k_52681, TX(2390))) {
(void)(y_52679 = element(v_52683, 0.0));
} else {
{
(void)(x_52678 = element(v_52683, (num(lengthOf(v_52683, SITE(79732))) - 2.0)));
(void)(y_52679 = element(v_52683, (num(lengthOf(v_52683, SITE(79733))) - 1.0)));
}
}
}
(void)({ Value t117800; t117800 = ({ const Value t117801 = element(P14_52677, (num(lengthOf(P14_52677, SITE(79734))) - 1.0)); if (t117801.none()) goto L117799; ({ const Value t117802[] = {listed({x_52678, y_52679})}; invoke(t117801, NM(5), SITE(79735), t117802, uint32_t(1)); }); }); L117799: t117800; });
}
}
Value off3_52680 = (!equal(last3_52676, F6_52675) ? element(get(F6_52675, NM(551), SITE(79736)), 0.0) : Value(0.0));
(void)(g_52667 = made(SHAPE(1428), {f1836(P14_52677, get(q2_52674, NM(658), SITE(79737))), ({ const Value t117804 = get(last3_52676, NM(171), SITE(79738)); !truthy(t117804) ? t117804 : listed({Value(({ Value t117803 = add(element(get(last3_52676, NM(171), SITE(79739)), 0.0), off3_52680); (num(t117803) - num(get(q2_52674, NM(658), SITE(79740)))); })), Value((num(element(get(last3_52676, NM(171), SITE(79741)), 1.0)) - 0.12))}); }), listed({Value((({ Value t117805 = get(F6_52675, NM(646), SITE(79742)); (num(t117805) - num(get(q2_52674, NM(658), SITE(79743)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t117806 = G.GLASS2_1324; ({ const Value t117807[] = {key7_52666, g_52667}; invoke(t117806, NM(328), SITE(79744), t117807, uint32_t(2)); }); });
return g_52667;
}
// function 48065
Value w8374(const Call& c) { (void)c;     Value a2_52758 = c[0]; Value b_52759 = c[1]; 
return add(a2_52758, b_52759);
}
// run9 54303
Value w8539(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at11_54006 = c.fn->held_()[0]; Box* leaf4_54017 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_54016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_54015 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_54007 = c.fn->held_()[4]; Box* notes_54014 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_54044 = c[0]; Value W7_54045 = c[1]; Value H6_54046 = c[2]; Value m4_54047 = c[3]; Value ox2_54048 = c[4]; Value oy2_54049 = c[5]; Value k2_54050 = c[6]; Value t120315 = c[7]; if (t120315.undef()) t120315 = k2_54050; Value k22_54051 = t120315; Value see3_54052 = c[8]; 
double f3_54053 = (num(m4_54047) * num(get(at11_54006, NM(298), SITE(81555)))); double low9_54054 = 0.5;
(void)({ const Value t120316 = c3_54044; ({ const Value t120317[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t120316, NM(1017), SITE(81556), t120317, uint32_t(6)); }); });
(void)({ const Value t120318 = c3_54044; ({ const Value t120319[] = {Value(0.0), Value(0.0), get(get(c3_54044, NM(1468), SITE(81557)), NM(51), SITE(81558)), get(get(c3_54044, NM(1468), SITE(81559)), NM(481), SITE(81560))}; invoke(t120318, NM(1628), SITE(81561), t120319, uint32_t(4)); }); });
(void)({ const Value t120320 = c3_54044; ({ const Value t120321[] = {k2_54050, Value(0.0), Value(0.0), k22_54051, Value(0.0), Value(0.0)}; invoke(t120320, NM(1017), SITE(81562), t120321, uint32_t(6)); }); });
(void)({ const Value t120322 = self; ({ const Value t120323[] = {c3_54044, Value(4000.0), Value(3000.0), made(SHAPE(1441), {get(at11_54006, NM(283), SITE(81563)), Value((f3_54053 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w8540, "", 1, {at11_54006, c3_54044, k2_54050, k22_54051, ox2_54048, oy2_54049, see3_54052, Value(reinterpret_cast<uint64_t>(leaf4_54017), 0), Value(reinterpret_cast<uint64_t>(hue2_54016), 0), Value(reinterpret_cast<uint64_t>(tone3_54015), 0), draw4_54007, m4_54047, Value(reinterpret_cast<uint64_t>(notes_54014), 0), self}, 2))}; invoke(t120322, NM(2539), SITE(81564), t120323, uint32_t(5)); }); });
return undefined;
}
// function 54988
Value w8599(const Call& c) { (void)c;   const Value s2_54306 = c.fn->held_()[0];  Value g_54307 = c[0]; 
return Value((less(s2_54306, get(g_54307, NM(283), SITE(82107)), 1) && less(s2_54306, get(g_54307, NM(85), SITE(82108)), 0)));
}
// wet6 55119
bool f8610(Value z_54358, double a2_54351, Value b_54352, Value c2_54349) { 
{ double X_54359 = a2_54351;
for (; less(Value(X_54359), b_54352, 2); (void)(X_54359 = (X_54359 + 150.0))) {
{
Value p_54360 = ({ Obj* t121015 = object(2); t121015->put(NM(283), Value(X_54359)); copyInto(t121015, ({ const Value t121016 = get(c2_54349, NM(89), SITE(82184)); ({ const Value t121017[] = {Value(X_54359), Value(object())}; invoke(t121016, NM(958), SITE(82185), t121017, uint32_t(2)); }); })); Value{t121015}; }); Value h4_54361 = ({ const Value t121018 = c2_54349; ({ const Value t121019[] = {Value(X_54359), z_54358}; invoke(t121018, NM(37), SITE(82186), t121019, uint32_t(2)); }); });
(void)({ p_54360; undefined; });
if (!equal(({ const Value t121020 = c2_54349; ({ const Value t121021[] = {Value(X_54359), z_54358, h4_54361}; invoke(t121020, NM(1447), SITE(82187), t121021, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// frost 55144
Value f8615(Value q2_54389, Value c2_54382) { 
return ({ const Value t121161 = c2_54382; ({ const Value t121162[] = {q2_54389}; invoke(t121161, NM(405), SITE(82276), t121162, uint32_t(1)); }); });
}
// function 55144
Value w8618(const Call& c) { (void)c;   const double k_54392 = num(c.fn->held_()[0]);  Value v_54393 = c[0]; 
return Value((num(v_54393) * k_54392));
}
// quad 55148
Value f8620(Value o0_54408, Value h0_54409, Value k0_54410, Value o1_54411, Value h1_54412, Value k1_54413, Value col_54414, double k_54415, Value L2_54375, Value at11_54377, Value a2_54395, Value b_54396, Value o_54385) { if (missing(k_54415)) k_54415 = 3.0; 
return ({ const Value t121166 = L2_54375; ({ const Value t121167[] = {({ const Value t121168[] = {a2_54395, o0_54408, h0_54409}; call(at11_54377, undefined, t121168, uint32_t(3)); }), ({ const Value t121169[] = {b_54396, o1_54411, h1_54412}; call(at11_54377, undefined, t121169, uint32_t(3)); }), ({ const Value t121170[] = {b_54396, element(k1_54413, 0.0), element(k1_54413, 1.0)}; call(at11_54377, undefined, t121170, uint32_t(3)); }), ({ const Value t121171[] = {a2_54395, element(k0_54410, 0.0), element(k0_54410, 1.0)}; call(at11_54377, undefined, t121171, uint32_t(3)); }), col_54414, Value(k_54415), f8619(a2_54395, o_54385), f8619(b_54396, o_54385), f8619(b_54396, o_54385), f8619(a2_54395, o_54385)}; invoke(t121166, NM(1481), SITE(82281), t121167, uint32_t(10)); }); });
}
// a2 55567
Value f8657(Value s2_54677, Value o_54678, Value h4_54679, Value sc_54671, Value out7_54674, Value at11_54673) { 
Value p_54680 = ({ const Value t121405 = sc_54671; ({ const Value t121406[] = {s2_54677, out7_54674}; invoke(t121405, NM(368), SITE(82451), t121406, uint32_t(2)); }); });
return ({ const Value t121407[] = {p_54680, o_54678, add(get(p_54680, NM(349), SITE(82452)), h4_54679)}; call(at11_54673, undefined, t121407, uint32_t(3)); });
}
Value w8657(const Call& c) { (void)c; const Value sc_54671 = c.fn->held_()[0]; const Value out7_54674 = c.fn->held_()[1]; const Value at11_54673 = c.fn->held_()[2]; return Value(f8657(c[0], c[1], c[2], sc_54671, out7_54674, at11_54673)); }
// flat 55573
Value w8659(const Call& c) { (void)c;   const Value L2_54672 = c.fn->held_()[0]; const Value a2_54675 = c.fn->held_()[1]; const Value sc_54671 = c.fn->held_()[2]; const Value out7_54674 = c.fn->held_()[3]; const Value at11_54673 = c.fn->held_()[4];  Value s0_54684 = c[0]; Value s1_54685 = c[1]; Value o0_54686 = c[2]; Value o1_54687 = c[3]; Value c2_54688 = c[4]; Value t121408 = c[5]; if (t121408.undef()) t121408 = Value(0.03); Value h4_54689 = t121408; Value t121409 = c[6]; if (t121409.undef()) t121409 = Value(3.0); Value k_54690 = t121409; Value t121410 = c[7]; if (t121410.undef()) t121410 = o0_54686; Value o2_54691 = t121410; Value t121411 = c[8]; if (t121411.undef()) t121411 = o1_54687; Value o3_54692 = t121411; 
return ({ const Value t121412 = L2_54672; ({ const Value t121413[] = {f8657(s0_54684, o0_54686, h4_54689, sc_54671, out7_54674, at11_54673), f8657(s0_54684, o1_54687, h4_54689, sc_54671, out7_54674, at11_54673), f8657(s1_54685, o3_54692, h4_54689, sc_54671, out7_54674, at11_54673), f8657(s1_54685, o2_54691, h4_54689, sc_54671, out7_54674, at11_54673), c2_54688, k_54690}; invoke(t121412, NM(1481), SITE(82453), t121413, uint32_t(6)); }); });
}
// tube3 55891
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value K_54788 = c[0]; Value P14_54789 = c[1]; Value l_54790 = c[2]; Value col_54791 = c[3]; Value t121539 = c[4]; if (t121539.undef()) t121539 = Value(1.3); Value w_54792 = t121539; Value t121540 = c[5]; if (t121540.undef()) t121540 = Value(1.0); Value on13_54793 = t121540; 
double n3_54794 = (num(get(get(K_54788, NM(97), SITE(82530)), NM(79), SITE(82531))) * num(on13_54793)); Value b_54795 = ({ const Value t121541[] = {Value(n3_54794), Value(0.02), Value(0.4)}; call(G.ease_27, undefined, t121541, uint32_t(3)); });
if ((n3_54794 > 0.02)) {
(void)({ const Value t121542 = P14_54789; ({ const Value t121543[] = {l_54790, ({ const Value t121544 = K_54788; ({ const Value t121545[] = {col_54791, Value((0.26 * n3_54794))}; invoke(t121544, NM(359), SITE(82532), t121545, uint32_t(2)); }); }), Value((num(w_54792) * 3.4))}; invoke(t121542, NM(372), SITE(82533), t121543, uint32_t(3)); }); });
}
(void)({ const Value t121546 = P14_54789; ({ const Value t121547[] = {l_54790, ({ const Value t121548 = K_54788; ({ const Value t121549[] = {({ const Value t121550 = K_54788; ({ const Value t121551[] = {({ const Value t121552 = K_54788; ({ const Value t121553[] = {({ const Value t121554 = get(K_54788, NM(97), SITE(82534)); ({ const Value t121555[] = {col_54791}; invoke(t121554, NM(393), SITE(82535), t121555, uint32_t(1)); }); }), get(get(K_54788, NM(97), SITE(82536)), NM(287), SITE(82537)), Value(0.28)}; invoke(t121552, NM(360), SITE(82538), t121553, uint32_t(3)); }); }), ({ const Value t121556 = K_54788; ({ const Value t121557[] = {col_54791, G.WHITE11_1556, Value(0.35)}; invoke(t121556, NM(360), SITE(82539), t121557, uint32_t(3)); }); }), b_54795}; invoke(t121550, NM(360), SITE(82540), t121551, uint32_t(3)); }); }), Value((1.0 - ((num(b_54795) * 0.65) * (1.0 - n3_54794))))}; invoke(t121548, NM(359), SITE(82541), t121549, uint32_t(2)); }); }), w_54792}; invoke(t121546, NM(372), SITE(82542), t121547, uint32_t(3)); }); });
return undefined;
}
// karaoke 57353
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55436 = c[0]; Value i_55437 = c[1]; Value T4_55438 = c[2]; 
const Value t123281 = T4_55438; needObject(t123281); Value r_55439 = get(t123281, NM(313), SITE(83593)); Value P14_55440 = ({ const Value t123282[] = {K_55436, i_55437, T4_55438, Value(12.0)}; call(G.street2_1614, undefined, t123282, uint32_t(4)); }); Value mat5_55441 = ({ const Value t123283[] = {K_55436}; call(G.near6_1563, undefined, t123283, uint32_t(1)); }); const Value t123284 = K_55436; needObject(t123284); Value c2_55442 = get(t123284, NM(127), SITE(83594)); Value L2_55443 = get(t123284, NM(97), SITE(83595)); double a0_55444 = (num(get(K_55436, NM(90), SITE(83596))) * 1.4);
(void)({ const double t123285 = 0.9; set(c2_55442, NM(147), Value(t123285), SITE(83597)); t123285; });
(void)({ const Value t123286 = P14_55440; ({ const Value t123287[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t123288[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_55441, undefined, t123288, uint32_t(1)); })}; invoke(t123286, NM(259), SITE(83598), t123287, uint32_t(5)); }); });
{ double y_55445 = 0.0;
for (; (y_55445 < 4.0); (y_55445 = (y_55445 + 1.0))) {
{ double e_55446 = 0.0;
for (; (e_55446 < 5.0); (e_55446 = (e_55446 + 1.0))) {
{
Value q2_55447 = ({ Value t123293 = G.NEON2_1561; element(t123293, ({ Value t123292 = G.COLS2_1562; element(t123292, Jmod((({ double t123291 = e_55446; (t123291 + y_55445); }) + std::floor(a0_55444)), 7.0)); })); });
(void)({ const Value t123294 = P14_55440; ({ const Value t123295[] = {Value(((-6.2) + (e_55446 * 2.6))), Value((3.8 + (y_55445 * 2.7))), Value(2.0), Value(1.8), ({ const Value t123296 = K_55436; ({ const Value t123297[] = {({ const Value t123298 = K_55436; ({ const Value t123299[] = {({ const Value t123300 = L2_55443; ({ const Value t123301[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t123300, NM(393), SITE(83599), t123301, uint32_t(1)); }); }), q2_55447, Value(({ double t123304 = (0.35 + (0.5 * num(({ const Value t123302[] = {Value(e_55446), Value(y_55445), Value(std::floor(a0_55444))}; call(G.hash_28, undefined, t123302, uint32_t(3)); })))); (t123304 * num(({ const Value t123303[] = {get(L2_55443, NM(79), SITE(83600)), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t123303, uint32_t(3)); }))); }))}; invoke(t123298, NM(360), SITE(83601), t123299, uint32_t(3)); }); })}; invoke(t123296, NM(359), SITE(83602), t123297, uint32_t(1)); }); }), Value(false)}; invoke(t123294, NM(259), SITE(83603), t123295, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t123305 = P14_55440; ({ const Value t123306[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t123307 = K_55436; ({ const Value t123308[] = {({ const Value t123309 = K_55436; ({ const Value t123310[] = {({ const Value t123311 = L2_55443; ({ const Value t123312[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t123311, NM(393), SITE(83604), t123312, uint32_t(1)); }); }), get(G.NEON2_1561, NM(784), SITE(83605)), Value((0.5 * num(get(L2_55443, NM(79), SITE(83606)))))}; invoke(t123309, NM(360), SITE(83607), t123310, uint32_t(3)); }); })}; invoke(t123307, NM(359), SITE(83608), t123308, uint32_t(1)); }); })}; invoke(t123305, NM(259), SITE(83609), t123306, uint32_t(5)); }); });
(void)({ const Value t123313 = P14_55440; ({ const Value t123314[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t123315[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_55441, undefined, t123315, uint32_t(1)); }), Value(0.9)}; invoke(t123313, NM(372), SITE(83610), t123314, uint32_t(3)); }); });
for (Walk t123316(listed({Value((-1.0)), Value(1.0)})); t123316.next();) { Value d_55448 = t123316.now();
(void)({ const Value t123317 = P14_55440; ({ const Value t123318[] = {Value(((num(d_55448) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t123319 = K_55436; ({ const Value t123320[] = {({ const Value t123321 = K_55436; ({ const Value t123322[] = {({ const Value t123323 = L2_55443; ({ const Value t123324[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t123323, NM(393), SITE(83611), t123324, uint32_t(1)); }); }), G.WARM7_1557, Value((0.6 * num(get(L2_55443, NM(79), SITE(83612)))))}; invoke(t123321, NM(360), SITE(83613), t123322, uint32_t(3)); }); })}; invoke(t123319, NM(359), SITE(83614), t123320, uint32_t(1)); }); })}; invoke(t123317, NM(259), SITE(83615), t123318, uint32_t(5)); }); });
}
(void)({ const Value t123325 = P14_55440; ({ const Value t123326[] = {({ const Value t123327 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t123328[] = {Value(function(w8766, "", 1, {}, 2))}; invoke(t123327, NM(41), SITE(83616), t123328, uint32_t(1)); }); }), ({ const Value t123329[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_55441, undefined, t123329, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_55438, NM(361), SITE(83617))))))}; invoke(t123325, NM(372), SITE(83618), t123326, uint32_t(3)); }); });
(void)({ const Value t123330[] = {K_55436, P14_55440, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON2_1561, NM(2781), SITE(83619)), Value(1.6)}; call(G.tube3_1568, undefined, t123330, uint32_t(5)); });
(void)({ const Value t123331[] = {K_55436, P14_55440, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON2_1561, NM(1654), SITE(83620)), Value(1.4)}; call(G.tube3_1568, undefined, t123331, uint32_t(5)); });
(void)({ const Value t123332 = P14_55440; ({ const Value t123333[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t123334[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_55441, undefined, t123334, uint32_t(1)); })}; invoke(t123332, NM(259), SITE(83621), t123333, uint32_t(5)); }); });
(void)({ const Value t123335[] = {K_55436, P14_55440, TX(6479), Value(0.0), Value(16.0), Value(2.0), get(G.NEON2_1561, NM(784), SITE(83622)), Value(1.0)}; call(G.neonText_1569, undefined, t123335, uint32_t(8)); });
(void)({ const Value t123336[] = {K_55436, ({ const Value t123337 = P14_55440; ({ const Value t123338[] = {Value(0.0)}; invoke(t123337, NM(300), SITE(83623), t123338, uint32_t(1)); }); }), ({ const Value t123339 = P14_55440; ({ const Value t123340[] = {Value(9.0)}; invoke(t123339, NM(367), SITE(83624), t123340, uint32_t(1)); }); }), Value((16.0 * num(get(T4_55438, NM(361), SITE(83625))))), get(G.NEON2_1561, NM(2781), SITE(83626)), Value((0.3 * num(get(L2_55443, NM(79), SITE(83627)))))}; call(G.glow_1567, undefined, t123336, uint32_t(6)); });
{ double e_55450 = 0.0;
for (; (e_55450 < 6.0); (e_55450 = (e_55450 + 1.0))) {
(void)({ const Value t123342 = K_55436; ({ const Value t123343[] = {made(SHAPE(1458), {TX(1173), Value(({ double t123345 = ({ double t123344 = (num(get(i_55437, NM(283), SITE(83628))) - 9.0); (t123344 + (e_55450 * 1.1)); }); (t123345 - ((e_55450 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t123346 = listed({TX(6480), TX(6481), TX(6482), TX(6483), TX(6484), TX(6485)}); element(t123346, e_55450); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_55437, NM(298), SITE(83629))) - 2.0)), (truthy(get(({ const Value t123347 = get(K_55436, NM(308), SITE(83632)); ({ const Value t123348[] = {get(i_55437, NM(283), SITE(83633)), Value(12.0)}; invoke(t123347, NM(6), SITE(83634), t123348, uint32_t(2)); }); }), NM(290), SITE(83635))) ? get(get(K_55436, NM(308), SITE(83630)), NM(481), SITE(83631)) : Value(function(w8767, "", 1, {K_55436, i_55437}, 2)))}; invoke(t123342, NM(1450), SITE(83636), t123343, uint32_t(3)); }); });
} }
(void)({ r_55439; undefined; });
return undefined;
}
// buffaloking 57720
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_55716 = c[0]; Value q2_55717 = c[1]; Value T4_55718 = c[2]; 
(void)({ const Value t124115 = K_55716; ({ const Value t124116[] = {TX(1117), get(q2_55717, NM(283), SITE(84131)), get(q2_55717, NM(298), SITE(84132)), made(SHAPE(1463), {Value(1.0), Value(0.1), TX(6506), get(K_55716, NM(90), SITE(84133)), TX(6507)})}; invoke(t124115, NM(923), SITE(84134), t124116, uint32_t(4)); }); });
Value P14_55719 = ({ const Value t124117[] = {K_55716, get(T4_55718, NM(0), SITE(84135)), get(T4_55718, NM(33), SITE(84136)), get(T4_55718, NM(361), SITE(84137)), get(T4_55718, NM(365), SITE(84138))}; call(G.pen3_1566, undefined, t124117, uint32_t(5)); });
(void)({ const Value t124118 = P14_55719; ({ const Value t124119[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t124120 = T4_55718; ({ const Value t124121[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t124120, NM(74), SITE(84139), t124121, uint32_t(1)); }); })}; invoke(t124118, NM(596), SITE(84140), t124119, uint32_t(2)); }); });
(void)({ const Value t124122 = P14_55719; ({ const Value t124123[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t124124 = T4_55718; ({ const Value t124125[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t124124, NM(74), SITE(84141), t124125, uint32_t(1)); }); })}; invoke(t124122, NM(596), SITE(84142), t124123, uint32_t(3)); }); });
{ double e_55720 = 0.0;
for (; (e_55720 < 5.0); (e_55720 = (e_55720 + 1.0))) {
(void)({ const Value t124127 = K_55716; ({ const Value t124128[] = {({ Value t124130 = get(q2_55717, NM(283), SITE(84143)); add(t124130, ({ Value t124129 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t124129, e_55720); })); }), Value((num(get(q2_55717, NM(298), SITE(84144))) - 0.5)), ({ Obj* t124131 = object(5); copyInto(t124131, ({ const Value t124132 = K_55716; ({ const Value t124133[] = {({ Value t124134 = get(q2_55717, NM(302), SITE(84145)); add(t124134, Value(e_55720)); })}; invoke(t124132, NM(466), SITE(84146), t124133, uint32_t(1)); }); })); t124131->put(NM(121), Value(((e_55720 < 2.0) ? 1.0 : (-1.0)))); t124131->put(NM(94), ((e_55720 == 3.0) ? TX(208) : TX(970))); t124131->put(NM(10), ((e_55720 == 3.0) ? TX(639) : ({ 0.0; undefined; }))); t124131->put(NM(88), Value(((e_55720 == 4.0) ? 0.66 : 1.0))); Value{t124131}; })}; invoke(t124127, NM(312), SITE(84147), t124128, uint32_t(3)); }); });
} }
return undefined;
}
// pipes 61599
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57313 = c[0]; Value w_57314 = c[1]; Value h4_57315 = c[2]; Value sd_57316 = c[3]; 
{ double i_57317 = 0.0;
for (; (i_57317 < 5.0); (i_57317 = (i_57317 + 1.0))) {
{
double y_57318 = (num(h4_57315) * (0.15 + (0.16 * i_57317))); Value q2_57319 = ({ Value t127181 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t127181, Jmod(num(add(sd_57316, Value(i_57317))), 3.0)); });
(void)({ const Value t127182 = B8_57313; ({ const Value t127183[] = {listed({listed({Value(((-num(w_57314)) / 2.0)), Value(y_57318)}), listed({Value((num(w_57314) / 2.0)), Value(y_57318)})}), q2_57319, Value((num(h4_57315) * 0.07))}; invoke(t127182, NM(92), SITE(86021), t127183, uint32_t(3)); }); });
(void)({ const Value t127184 = B8_57313; ({ const Value t127185[] = {listed({listed({Value(((-num(w_57314)) / 2.0)), Value((y_57318 + (num(h4_57315) * 0.02)))}), listed({Value((num(w_57314) / 2.0)), Value((y_57318 + (num(h4_57315) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_57315) * 0.012)), Value(0.6)}; invoke(t127184, NM(92), SITE(86022), t127185, uint32_t(4)); }); });
}
} }
{ double x_57320 = (((-num(w_57314)) / 2.0) + 3.0);
for (; ({ double t127188 = x_57320; (t127188 < (num(w_57314) / 2.0)); }); (void)(x_57320 = ({ double t127186 = x_57320; (t127186 + (num(w_57314) / 5.0)); }))) {
{
(void)({ const Value t127189 = B8_57313; ({ const Value t127190[] = {listed({listed({Value(x_57320), Value(0.0)}), listed({Value(x_57320), h4_57315})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t127189, NM(92), SITE(86023), t127190, uint32_t(3)); }); });
(void)({ const Value t127191 = B8_57313; ({ const Value t127192[] = {listed({listed({Value(x_57320), Value((num(h4_57315) * 0.9))}), listed({Value(({ double t127193 = x_57320; (t127193 + (num(w_57314) / 5.0)); })), Value((num(h4_57315) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t127191, NM(92), SITE(86024), t127192, uint32_t(3)); }); });
}
} }
(void)({ const Value t127194 = B8_57313; ({ const Value t127195[] = {Value(((-num(w_57314)) * 0.14)), Value((num(h4_57315) * 0.9)), Value((num(w_57314) * 0.3)), Value((num(h4_57315) * 0.16)), element(G.STONE3_1809, 3.0)}; invoke(t127194, NM(259), SITE(86025), t127195, uint32_t(5)); }); });
(void)({ const Value t127196 = B8_57313; ({ const Value t127197[] = {Value(((-num(w_57314)) * 0.12)), Value((num(h4_57315) * 0.93)), Value((num(w_57314) * 0.26)), Value((num(h4_57315) * 0.08)), ({ const Value t127198 = B8_57313; ({ const Value t127199[] = {G.WARM9_1802, Value(0.9), Value(0.3)}; invoke(t127198, NM(84), SITE(86026), t127199, uint32_t(3)); }); }), Value(0.0)}; invoke(t127196, NM(259), SITE(86027), t127197, uint32_t(6)); }); });
return undefined;
}
// function 62005
Value w9154(const Call& c) { (void)c;     Value p_57591 = c[0]; Value i_57592 = c[1]; 
return (equal(i_57592, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_57591);
}
// half5 64177
double f9275(Value z_57987, Value q2_57971) { 
return std::sqrt(Jmax(0.0, ({ double t128639 = ({ Value t128637 = get(q2_57971, NM(96), SITE(86862)); (num(t128637) * num(get(q2_57971, NM(96), SITE(86863)))); }); (t128639 - Jpow(({ double t128638 = (60.0 - num(z_57987)); (t128638 - num(get(q2_57971, NM(1567), SITE(86864)))); }), 2.0)); })));
}
// set 64181
Value w9283(const Call& c) { (void)c;      
return Value(true);
}
// add2 65118
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value name_58249 = c[0]; Value q2_58250 = c[1]; Value can5_58251 = c[2]; 
for (Walk t129405(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t129405.next();) { Value k_58252 = t129405.now();
if (equal(Value(kindOf(element(q2_58250, k_58252))), TX(40))) {
(void)({ const Value t129407 = ({ const Value t129406[] = {element(q2_58250, k_58252)}; call(G.P23_1909, undefined, t129406, uint32_t(1)); }); put(q2_58250, k_58252, t129407); t129407; });
}
}
(void)({ const Value t129409 = G.CARS_617; const Value t129410 = name_58249; Value t129408 = element(t129409, t129410); if (!truthy(t129408)) { t129408 = q2_58250; put(t129409, t129410, t129408); } t129408; });
(void)({ const Value t129412 = G.CAN_649; const Value t129413 = name_58249; Value t129411 = element(t129412, t129413); if (!truthy(t129411)) { t129411 = can5_58251; put(t129412, t129413, t129411); } t129411; });
return undefined;
}
// function 65322
Value w9335(const Call& c) { (void)c;     Value v_58325 = c[0]; 
return Value(Jmin(255.0, (num(v_58325) * 1.25)));
}
// begin 65691
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value K_58485 = c[0]; Value i_58486 = c[1]; Value T4_58487 = c[2]; 
(void)({ const double t130117 = 0.9; set(get(K_58485, NM(127), SITE(87732)), NM(147), Value(t130117), SITE(87733)); t130117; });
return ({ const Value t130118[] = {K_58485, get(T4_58487, NM(300), SITE(87734)), add(get(T4_58487, NM(33), SITE(87735)), Value(1.0)), get(T4_58487, NM(361), SITE(87736)), get(T4_58487, NM(92), SITE(87737))}; call(G.pen3_1566, undefined, t130118, uint32_t(5)); });
}
// mixc 67308
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59073 = c[0]; Value b_59074 = c[1]; Value t_59075 = c[2]; 
return listed({({ const Value t131601[] = {element(a2_59073, 0.0), element(b_59074, 0.0), t_59075}; call(G.mix_25, undefined, t131601, uint32_t(3)); }), ({ const Value t131602[] = {element(a2_59073, 1.0), element(b_59074, 1.0), t_59075}; call(G.mix_25, undefined, t131602, uint32_t(3)); }), ({ const Value t131603[] = {element(a2_59073, 2.0), element(b_59074, 2.0), t_59075}; call(G.mix_25, undefined, t131603, uint32_t(3)); })});
}
// function 67341
Value w9485(const Call& c) { (void)c;   const double k_59093 = num(c.fn->held_()[0]); const Value B8_59090 = c.fn->held_()[1];  Value q2_59094 = c[0]; 
return listed({Value((num(element(q2_59094, 0.0)) * k_59093)), Value((num(element(q2_59094, 1.0)) * k_59093)), Value(({ Value t131627 = element(q2_59094, 2.0); (num(t131627) * (k_59093 + (0.06 * num(get(B8_59090, NM(304), SITE(88621)))))); }))});
}
// function 67585
Value w9537(const Call& c) { Globals& G = *now_; (void)c;   const Value col_59306 = c.fn->held_()[0]; const Value sh2_59314 = c.fn->held_()[1]; const Value fine_59304 = c.fn->held_()[2];  Value f3_59319 = c[0]; 
return f9532(f3_59319, ({ const Value t132024[] = {col_59306, sh2_59314}; call(G.dim3_2061, undefined, t132024, uint32_t(2)); }), fine_59304);
}
// function 67894
Value w9624(const Call& c) { (void)c;   const Value f3_59776 = c.fn->held_()[0];  Value q2_59779 = c[0]; 
return Value((({ Value t132628 = get(f3_59776, NM(283), SITE(89183)); less(t132628, Value((num(get(q2_59779, NM(80), SITE(89184))) - 0.05)), 1); }) && ({ Value t132629 = get(f3_59776, NM(283), SITE(89185)); less(t132629, add(get(q2_59779, NM(343), SITE(89186)), Value(0.05)), 0); })));
}
// function 68003
Value w9667(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0];  Value f3_59950 = c[0]; 
return Value((num(({ const Value t132869[] = {f3_59950}; call(o_59944, undefined, t132869, uint32_t(1)); })) - 0.9));
}
// function 68345
Value w9729(const Call& c) { (void)c;     Value e_60254 = c[0]; 
return Value((({ Value t133301 = element(e_60254, 1.0); (num(t133301) - num(element(e_60254, 0.0))); }) > 1.8));
}
// quad 68433
Value f9742(Value p_60330, Value q2_60331, Value r_60332, Value w_60333, Value F6_60315) { 
for (Walk t133443(listed({p_60330, q2_60331, r_60332, p_60330, r_60332, w_60333})); t133443.next();) { Value e2_60334 = t133443.now();
(void)({ Arr* t133444 = array(1); spread(t133444, e2_60334); const Value t133444r = call(F6_60315, undefined, t133444->a, uint32_t(t133444->n)); keep(t133444); t133444r; });
}
return undefined;
}
// leafy 70832
Value w9879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60892 = c[0]; 
const Value t134536 = listOf(({ const Value t134534 = get(self, NM(32), SITE(90679)); ({ const Value t134535[] = {X_60892}; invoke(t134534, NM(515), SITE(90680), t134535, uint32_t(1)); }); })); Value a2_60893 = element(t134536, 0.0); Value b_60894 = element(t134536, 1.0); Value t_60895 = element(t134536, 2.0); Value A3_60896 = get(element(get(get(self, NM(287), SITE(90681)), NM(487), SITE(90682)), a2_60893), NM(152), SITE(90683)); Value B8_60897 = get(element(get(get(self, NM(287), SITE(90684)), NM(487), SITE(90685)), b_60894), NM(152), SITE(90686)); Value F6_60898 = (less(t_60895, Value(0.5), 0) ? ({ const Value t134537 = A3_60896; truthy(t134537) ? t134537 : B8_60897; }) : ({ const Value t134538 = B8_60897; truthy(t134538) ? t134538 : A3_60896; }));
return (truthy(F6_60898) ? ({ const Value t134539 = self; ({ const Value t134540[] = {element(F6_60898, 2.0)}; invoke(t134539, NM(916), SITE(90687), t134540, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 70842
Value w9882(const Call& c) { (void)c;     Value i_60937 = c[0]; 
return Value(equal(get(i_60937, NM(9), SITE(90907)), TX(212)));
}
// function 71426
Value w9996(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0]; const bool shop2_61514 = truthy(c.fn->held_()[1]);  Value K_61523 = c[0]; 
(void)f758(K_61523, get(i_61478, NM(302), SITE(92167)), shop2_61514);
return undefined;
}
// function 71506
Value w10011(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];  Value t_61579 = c[0]; 
return Value((((equal(get(t_61579, NM(9), SITE(92215)), TX(253)) && !truthy(get(t_61579, NM(1123), SITE(92216)))) && ({ Value t136050 = get(i_61478, NM(300), SITE(92217)); less(t136050, add(get(t_61579, NM(283), SITE(92218)), Value(70.0)), 1); })) && ({ Value t136051 = get(i_61478, NM(300), SITE(92219)); less(t136051, Value((num(get(t_61579, NM(85), SITE(92220))) - 120.0)), 0); })));
}
// rise 71627
Value w10025(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_61708 = c.fn->held_()[0]; const Value out7_61700 = c.fn->held_()[1]; const double lat2_61707 = num(c.fn->held_()[2]); const Value sg_61706 = c.fn->held_()[3]; const Value i_61699 = c.fn->held_()[4];  Value X_61719 = c[0]; 
(void)(X_61719 = Value(Jround(num(X_61719))));
Value v_61720 = ({ const Value t136252 = hs_61708; ({ const Value t136253[] = {X_61719}; invoke(t136252, NM(325), SITE(92444), t136253, uint32_t(1)); }); });
if (({ Value t136254 = v_61720; equal(t136254, ({ 0.0; undefined; })); })) {
{
Value p_61721 = ({ const Value t136255 = self; ({ const Value t136256[] = {X_61719, out7_61700}; invoke(t136255, NM(368), SITE(92445), t136256, uint32_t(2)); }); }); double o_61722 = std::fabs(lat2_61707);
(void)(v_61720 = Value(({ Value t136268 = ({ const Value t136257 = self; ({ const Value t136258[] = {({ Obj* t136259 = object(2); copyInto(t136259, p_61721); t136259->put(NM(283), X_61719); Value{t136259}; }), sg_61706, Value(o_61722), ({ const Value t136260 = self; ({ const Value t136261[] = {p_61721, Value(lat2_61707)}; invoke(t136260, NM(2775), SITE(92446), t136261, uint32_t(2)); }); })}; invoke(t136257, NM(736), SITE(92447), t136258, uint32_t(4)); }); }); (num(t136268) - num(({ const Value t136262 = get(self, NM(2772), SITE(92448)); ({ const Value t136263[] = {({ Value t136267 = get(i_61699, NM(2874), SITE(92449)); add(t136267, Value(({ double t136266 = ({ double t136265 = ({ Value t136264 = X_61719; (num(t136264) - num(get(i_61699, NM(300), SITE(92450)))); }); (t136265 - (num(get(i_61699, NM(746), SITE(92451))) / 2.0)); }); (t136266 * (-num(sg_61706))); }))); }), get(i_61699, NM(298), SITE(92452))}; invoke(t136262, NM(6), SITE(92453), t136263, uint32_t(2)); }); }))); })));
(void)({ const Value t136269 = hs_61708; ({ const Value t136270[] = {X_61719, v_61720}; invoke(t136269, NM(328), SITE(92454), t136270, uint32_t(2)); }); });
}
}
return v_61720;
}
// function 71898
Value w10071(const Call& c) { (void)c;     Value c2_62045 = c[0]; 
return Value((num(c2_62045) / 255.0));
}
// pools 72291
Value w10108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62287 = c[0]; Value K_62288 = c[1]; Value s2_62289 = c[2]; 
Value dark4_62290 = ({ const Value t137322 = get(get(K_62288, NM(97), SITE(93276)), NM(79), SITE(93277)); truthy(t137322) ? t137322 : Value(0.0); });
if (truthy(({ const bool t137327 = less(dark4_62290, Value(0.06), 0); t137327 ? Value(t137327) : ({ const bool t137326 = !truthy(get(A3_62287, NM(436), SITE(93278))); !t137326 ? Value(t137326) : ({ const Value t137325 = get(K_62288, NM(311), SITE(93279)); truthy(t137325) ? t137325 : Value((!truthy(({ const Value t137323[] = {get(A3_62287, NM(32), SITE(93280)), add(s2_62289, Value(60.0))}; call(G.glowOf_289, undefined, t137323, uint32_t(2)); })) && !truthy(({ const Value t137324[] = {get(A3_62287, NM(32), SITE(93281)), s2_62289}; call(G.glowOf_289, undefined, t137324, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_62291 = (truthy(get(A3_62287, NM(436), SITE(93284))) ? ({ Value t137328 = get(A3_62287, NM(32), SITE(93282)); double t137329 = (num(s2_62289) - 4.0); f3174(t137328, t137329, add(s2_62289, Value(260.0))); }) : ({ Value t137330 = get(A3_62287, NM(32), SITE(93283)); double t137331 = (num(s2_62289) - 4.0); f176(t137330, t137331, add(s2_62289, Value(260.0))); }));
if (!truthy(lengthOf(l_62291, SITE(93285)))) {
return undefined;
}
const Value t137332 = self; needObject(t137332); Value gl_62292 = get(t137332, NM(75), SITE(93286)); Value g_62293 = get(gl_62292, NM(362), SITE(93287)); Value w_62294 = get(A3_62287, NM(32), SITE(93288)); const Value t137333 = A3_62287; needObject(t137333); Value T4_62295 = get(t137333, NM(1413), SITE(93289)); Value eye3_62296 = get(t137333, NM(781), SITE(93290)); Value F6_62297 = ({ const Value t137335 = self; Value t137334 = get(t137335, NM(284), SITE(93291)); if (!truthy(t137334)) { t137334 = ({ const Value t137336[] = {Value((54.0 * 96.0))}; construct(global(NM(624), SITE(93293)), t137336, uint32_t(1)); }); set(t137335, NM(284), t137334, SITE(93292)); } t137334; });
Box* n3_62298 = box(Value(0.0));

for (Walk t137337(l_62291); t137337.next();) { Value q2_62310 = t137337.now();
{
if (less(n3_62298->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t137338(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t137338.next();) { const Value t137339 = listOf(t137338.now()); Value u_62311 = element(t137339, 0.0); Value v_62312 = element(t137339, 1.0);
(void)({ Value t137342 = ({ Value t137340 = get(q2_62310, NM(300), SITE(93294)); add(t137340, Value((num(u_62311) * num(get(q2_62310, NM(313), SITE(93295)))))); }); Value t137343 = ({ Value t137341 = get(q2_62310, NM(133), SITE(93296)); add(t137341, Value((num(v_62312) * num(get(q2_62310, NM(314), SITE(93297)))))); }); Value t137344 = get(q2_62310, NM(127), SITE(93298)); f10109(t137342, t137343, u_62311, v_62312, t137344, get(q2_62310, NM(80), SITE(93299)), T4_62295, n3_62298, eye3_62296, F6_62297, w_62294, dark4_62290); });
}
}
}
Value cull_62300 = ({ const Value t137345 = g_62293; ({ const Value t137346[] = {get(g_62293, NM(2894), SITE(93300))}; invoke(t137345, NM(2895), SITE(93301), t137346, uint32_t(1)); }); });
(void)({ const Value t137347 = g_62293; ({ const Value t137348[] = {get(g_62293, NM(2894), SITE(93302))}; invoke(t137347, NM(2896), SITE(93303), t137348, uint32_t(1)); }); });
(void)({ const Value t137349 = g_62293; ({ const Value t137350[] = {Value(false)}; invoke(t137349, NM(1618), SITE(93304), t137350, uint32_t(1)); }); });
(void)({ const Value t137351 = g_62293; ({ const Value t137352[] = {get(g_62293, NM(2897), SITE(93305)), get(g_62293, NM(2898), SITE(93306))}; invoke(t137351, NM(2899), SITE(93307), t137352, uint32_t(2)); }); });
(void)({ const Value t137353 = gl_62292; ({ const Value t137354[] = {TX(6697)}; invoke(t137353, NM(699), SITE(93308), t137354, uint32_t(1)); }); });
(void)({ const Value t137355 = g_62293; ({ const Value t137356[] = {element(get(get(get(get(gl_62292, NM(702), SITE(93309)), NM(78), SITE(93310)), NM(827), SITE(93311)), NM(6), SITE(93312)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t137355, NM(1619), SITE(93313), t137356, uint32_t(4)); }); });
(void)({ const Value t137357 = gl_62292; ({ const Value t137358[] = {TX(6697), F6_62297, Value((num(n3_62298->v) * 9.0))}; invoke(t137357, NM(766), SITE(93314), t137358, uint32_t(3)); }); });
(void)({ const Value t137359 = g_62293; ({ const Value t137360[] = {Value(true)}; invoke(t137359, NM(1618), SITE(93315), t137360, uint32_t(1)); }); });
(void)({ const Value t137361 = g_62293; ({ const Value t137362[] = {get(g_62293, NM(2897), SITE(93316)), get(g_62293, NM(2900), SITE(93317))}; invoke(t137361, NM(2899), SITE(93318), t137362, uint32_t(2)); }); });
if (truthy(cull_62300)) {
(void)({ const Value t137363 = g_62293; ({ const Value t137364[] = {get(g_62293, NM(2894), SITE(93319))}; invoke(t137363, NM(1617), SITE(93320), t137364, uint32_t(1)); }); });
}
(void)({ const Value t137365 = gl_62292; ({ const Value t137366[] = {TX(1964)}; invoke(t137365, NM(699), SITE(93321), t137366, uint32_t(1)); }); });
return undefined;
}
// palm2 72766
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62489 = c[0]; Value a2_62490 = c[1]; Value b_62491 = c[2]; Value h4_62492 = c[3]; Value t137812 = c[4]; if (t137812.undef()) t137812 = Value(0.0); Value n3_62493 = t137812; 
double lean4_62494 = ((num(({ const Value t137813[] = {n3_62493, Value(71.0)}; call(G.hash_28, undefined, t137813, uint32_t(2)); })) - 0.5) * 0.5); Value X_62495 = add(a2_62490, Value(lean4_62494)); Value Y_62496 = add(b_62491, h4_62492); bool near11_62497 = less(get(P14_62489, NM(361), SITE(93714)), Value(3.0), 1); Value bark2_62498 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t137814 = P14_62489; ({ const Value t137815[] = {listed({listed({Value((num(a2_62490) - 0.27)), b_62491}), listed({Value((num(add(a2_62490, Value((lean4_62494 * 0.5)))) - 0.19)), add(b_62491, Value((num(h4_62492) * 0.5)))}), listed({Value((num(X_62495) - 0.17)), Y_62496}), listed({add(X_62495, Value(0.17)), Y_62496}), listed({add(add(a2_62490, Value((lean4_62494 * 0.5))), Value(0.19)), add(b_62491, Value((num(h4_62492) * 0.5)))}), listed({add(a2_62490, Value(0.27)), b_62491})}), bark2_62498, Value(near11_62497)}; invoke(t137814, NM(129), SITE(93715), t137815, uint32_t(3)); }); });
if (less(get(P14_62489, NM(361), SITE(93716)), Value(9.0), 1)) {
(void)({ const Value t137816 = P14_62489; ({ const Value t137817[] = {({ const Value t137818 = global(NM(319), SITE(93717)); ({ const Value t137819[] = {made(SHAPE(14), {Value(double(i32((num(h4_62492) * 2.2)) | i32(0.0)))}), Value(function(w10132, "", 2, {h4_62492, a2_62490, Value(lean4_62494), b_62491}, 2))}; invoke(t137818, NM(320), SITE(93718), t137819, uint32_t(2)); }); }), ({ const Value t137820 = get(P14_62489, NM(965), SITE(93719)); ({ const Value t137821[] = {G.BLACK2_341, Value(0.28)}; invoke(t137820, NM(359), SITE(93720), t137821, uint32_t(2)); }); }), Value(0.8)}; invoke(t137816, NM(372), SITE(93721), t137817, uint32_t(3)); }); });
}

{ double e_62516 = 0.0;
for (; (e_62516 < 8.0); (e_62516 = (e_62516 + 1.0))) {
(void)({ double t137826 = ((-0.2) + ((1.4 * ({ double t137824 = e_62516; (t137824 + (0.5 * num(({ const Value t137823[] = {n3_62493, Value(e_62516), Value(3.0)}; call(G.hash_28, undefined, t137823, uint32_t(3)); })))); })) / 7.5)); double t137827 = (1.7 + (0.35 * num(({ const Value t137825[] = {n3_62493, Value(e_62516)}; call(G.hash_28, undefined, t137825, uint32_t(2)); })))); f10133(t137826, t137827, listed({Value(58.0), Value(84.0), Value(50.0)}), X_62495, Y_62496, P14_62489); });
} }
(void)({ const Value t137828 = P14_62489; ({ const Value t137829[] = {listed({listed({Value((num(X_62495) - 0.18)), Value((num(Y_62496) - 1.05))}), listed({Value((num(X_62495) - 0.42)), Value((num(Y_62496) - 0.3))}), listed({Value((num(X_62495) - 0.3)), add(Y_62496, Value(0.12))}), listed({add(X_62495, Value(0.3)), add(Y_62496, Value(0.12))}), listed({add(X_62495, Value(0.42)), Value((num(Y_62496) - 0.3))}), listed({add(X_62495, Value(0.18)), Value((num(Y_62496) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near11_62497)}; invoke(t137828, NM(129), SITE(93722), t137829, uint32_t(3)); }); });
{ double e_62517 = 0.0;
for (; (e_62517 < 9.0); (e_62517 = (e_62517 + 1.0))) {
(void)({ double t137834 = ((-0.12) + ((1.24 * ({ double t137832 = e_62517; (t137832 + (0.5 * num(({ const Value t137831[] = {n3_62493, Value(e_62517), Value(4.0)}; call(G.hash_28, undefined, t137831, uint32_t(3)); })))); })) / 8.5)); double t137835 = (1.9 + (0.4 * num(({ const Value t137833[] = {n3_62493, Value(e_62517), Value(1.0)}; call(G.hash_28, undefined, t137833, uint32_t(3)); })))); f10133(t137834, t137835, listed({Value(78.0), Value(108.0), Value(62.0)}), X_62495, Y_62496, P14_62489); });
} }
return undefined;
}
// function 73814
Value w10226(const Call& c) { (void)c;   const Value a2_63159 = c.fn->held_()[0];  Value __63160 = c[0]; Value e_63161 = c[1]; 
return listed({listed({({ Value t139720 = add(a2_63159, Value(0.3)); add(t139720, Value((num(e_63161) * 0.27))); }), Value(0.0)}), listed({({ Value t139721 = add(a2_63159, Value(0.2)); add(t139721, Value((num(e_63161) * 0.28))); }), Value(1.72)})});
}
// function 74050
Value w10266(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63341 = c.fn->held_()[0];  Value K_63342 = c[0]; Value n3_63343 = c[1]; Value z_63344 = c[2]; Value i0_63345 = c[3]; Value N8_63346 = c[4]; Value x02_63347 = c[5]; Value dx_63348 = c[6]; Value SP_63349 = c[7]; Value Y_63350 = c[8]; 
(void)({ const Value t140061[] = {K_63342, n3_63343, z_63344, i0_63345, N8_63346, x02_63347, dx_63348, SP_63349, Y_63350}; call(first3_63341, undefined, t140061, uint32_t(9)); });
Value sd_63351 = get(get(K_63342, NM(308), SITE(95087)), NM(296), SITE(95088)); const Value t140062 = K_63342; needObject(t140062); Value c2_63352 = get(t140062, NM(127), SITE(95089)); Value css11_63353 = get(t140062, NM(359), SITE(95090)); double m3_63354 = ({ Value t140063 = get(K_63342, NM(101), SITE(95091)); (num(t140063) / num(add(z_63344, get(K_63342, NM(409), SITE(95092))))); });
if (truthy(({ const Value t140065 = ({ const Value t140064[] = {K_63342, TX(1617)}; call(G.has3_2306, undefined, t140064, uint32_t(2)); }); !truthy(t140065) ? t140065 : Value((equal(z_63344, Value(900.0)) || equal(z_63344, Value(1800.0)))); }))) {
(void)f259(K_63342, n3_63343, z_63344, i0_63345, N8_63346, x02_63347, dx_63348, SP_63349, Y_63350, made(SHAPE(1206), {Value(function(w10267, "share", 2, {K_63342, sd_63351, n3_63343}, 2)), Value((equal(z_63344, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_63344, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t140067 = ({ const Value t140066[] = {K_63342, TX(1630)}; call(G.has3_2306, undefined, t140066, uint32_t(2)); }); !truthy(t140067) ? t140067 : Value(equal(z_63344, Value(1800.0))); }))) {
(void)f259(K_63342, n3_63343, z_63344, i0_63345, N8_63346, x02_63347, dx_63348, SP_63349, Y_63350, made(SHAPE(1206), {Value(function(w10269, "share", 1, {sd_63351, K_63342}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t140070 = ({ const Value t140069 = ({ const Value t140068[] = {K_63342, TX(1630)}; call(G.has3_2306, undefined, t140068, uint32_t(2)); }); !truthy(t140069) ? t140069 : Value(less(get(K_63342, NM(445), SITE(95093)), Value(0.5), 0)); }); !truthy(t140070) ? t140070 : Value((((equal(z_63344, Value(260.0)) || equal(z_63344, Value(480.0))) || equal(z_63344, Value(900.0))) || equal(z_63344, Value(1800.0)))); }))) {
{
double G14_63361 = (num(z_63344) * 0.2); double a2_63362 = (std::floor(((num(i0_63345) * num(dx_63348)) / G14_63361)) - 1.0); double b_63363 = (std::ceil(((num(add(i0_63345, N8_63346)) * num(dx_63348)) / G14_63361)) + 1.0); Value y02_63364 = ({ Value t140071 = get(get(K_63342, NM(259), SITE(95094)), NM(33), SITE(95095)); add(t140071, get(get(K_63342, NM(259), SITE(95096)), NM(103), SITE(95097))); });
(void)({ const Value t140072 = c2_63352; invoke(t140072, NM(148), SITE(95098), nullptr, uint32_t(0)); });
double any2_63365 = 0.0;
{ Box* g_63366 = box(Value(a2_63362));
for (bool t140073 = false;; t140073 = true) { if (t140073) { g_63366 = box(g_63366->v); (g_63366->v = Value((num(g_63366->v) + 1.0)));
 } if (!less(g_63366->v, Value(b_63363), 2)) break;
{
double X_63368 = (num(({ Value t140074 = g_63366->v; add(t140074, f10271(1.0, sd_63351, g_63366, n3_63343)); })) * G14_63361);
if ((less(f10271(0.0, sd_63351, g_63366, n3_63343), Value(0.5), 1) || less(({ const Value t140075 = get(K_63342, NM(308), SITE(95099)); ({ const Value t140076[] = {Value(X_63368), Value(function(w10272, "", 1, {}, 2))}; invoke(t140075, NM(424), SITE(95100), t140076, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_63369 = ({ const Value t140077 = K_63342; ({ const Value t140078[] = {Value(X_63368), z_63344}; invoke(t140077, NM(419), SITE(95101), t140078, uint32_t(2)); }); }); Value y_63370 = ({ Value t140083 = ({ const Value t140079 = K_63342; ({ const Value t140080[] = {({ const Value t140081 = get(K_63342, NM(287), SITE(95102)); ({ const Value t140082[] = {Value(X_63368), z_63344}; invoke(t140081, NM(6), SITE(95103), t140082, uint32_t(2)); }); }), z_63344}; invoke(t140079, NM(420), SITE(95104), t140080, uint32_t(2)); }); }); add(t140083, Value(((num(z_63344) * (0.02 + (0.045 * num(f10271(2.0, sd_63351, g_63366, n3_63343))))) * m3_63354))); }); double w_63371 = ((num(z_63344) * (0.03 + (0.05 * num(f10271(3.0, sd_63351, g_63366, n3_63343))))) * m3_63354); double h4_63372 = (w_63371 * (0.1 + (0.1 * num(f10271(4.0, sd_63351, g_63366, n3_63343)))));
if ((less(y_63370, y02_63364, 1) || (h4_63372 < 0.8))) {
continue;
}
(void)(any2_63365 = 1.0);
{ double e_63375 = 0.0;
for (; (e_63375 <= 9.0); (e_63375 = (e_63375 + 1.0))) {
{
double t_63376 = ({ double t140085 = (e_63375 / 9.0); (t140085 * G.TAU8_338); }); double k_63377 = (0.8 + (0.35 * num(({ const Value t140086[] = {sd_63351, g_63366->v, Value(Jmod(e_63375, 9.0))}; call(G.hash_28, undefined, t140086, uint32_t(3)); }))));
(void)({ const Value t140087 = c2_63352; const Value t140088 = element(t140087, (truthy(e_63375) ? TX(56) : TX(57))); ({ const Value t140089[] = {add(add(x_63369, Value(((std::cos(t_63376) * w_63371) * k_63377))), Value((h4_63372 * std::sin(t_63376)))), add(y_63370, Value(((std::sin(t_63376) * h4_63372) * k_63377)))}; call(t140088, t140087, t140089, uint32_t(2)); }); });
}
} }
(void)({ const Value t140090 = c2_63352; invoke(t140090, NM(158), SITE(95105), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_63365)) {
{
(void)({ const Value t140096 = ({ const Value t140091[] = {({ const Value t140092 = K_63342; ({ const Value t140093[] = {z_63344, ({ const Value t140094 = get(K_63342, NM(97), SITE(95106)); ({ const Value t140095[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t140094, NM(393), SITE(95107), t140095, uint32_t(1)); }); })}; invoke(t140092, NM(408), SITE(95108), t140093, uint32_t(2)); }); }), Value(0.85)}; call(css11_63353, undefined, t140091, uint32_t(2)); }); set(c2_63352, NM(49), t140096, SITE(95109)); t140096; });
(void)({ const Value t140097 = c2_63352; invoke(t140097, NM(74), SITE(95110), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t140099 = ({ const Value t140098[] = {K_63342, TX(6733)}; call(G.has3_2306, undefined, t140098, uint32_t(2)); }); !truthy(t140099) ? t140099 : Value((((equal(z_63344, Value(260.0)) || equal(z_63344, Value(480.0))) || equal(z_63344, Value(900.0))) || equal(z_63344, Value(1800.0)))); }))) {
{
Value l_63378 = Value(array()); double gap3_63379 = (num(element(made(SHAPE(1621), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_63344)) * m3_63354); double rows2_63380 = (equal(z_63344, Value(260.0)) ? 5.0 : 7.0);
{ double q2_63381 = 0.0;
for (; (q2_63381 < rows2_63380); (q2_63381 = (q2_63381 + 1.0))) {
{
double G14_63382 = 14.0;
bool on13_63383 = false;
{ double i_63384 = 0.0;
for (; less(Value(i_63384), N8_63346, 0); (i_63384 = (i_63384 + 1.0))) {
{
double X_63385 = (num(add(i0_63345, Value(i_63384))) * num(dx_63348)); double g_63386 = std::floor((num(add(i0_63345, Value(i_63384))) / G14_63382)); bool yes_63387 = (less(({ const Value t140102[] = {sd_63351, Value((1680.0 + q2_63381)), Value(g_63386), n3_63343}; call(G.hash_28, undefined, t140102, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t140103 = get(K_63342, NM(308), SITE(95111)); ({ const Value t140104[] = {Value(X_63385), Value(function(w10273, "", 1, {}, 2))}; invoke(t140103, NM(424), SITE(95112), t140104, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_63387) {
{
(void)(on13_63383 = false);
continue;
}
}
Value x_63388 = add(x02_63347, Value((i_63384 * num(SP_63349)))); Value y_63389 = ({ Value t140109 = ({ Value t140107 = element(Y_63350, i_63384); add(t140107, Value((gap3_63379 * ({ double t140106 = (q2_63381 + 0.6); (t140106 + (0.3 * num(({ const Value t140105[] = {sd_63351, Value(1685.0), Value(g_63386), Value(q2_63381)}; call(G.hash_28, undefined, t140105, uint32_t(4)); })))); })))); }); add(t140109, Value((1.6 * num(({ const Value t140108[] = {sd_63351, Value((1690.0 + q2_63381)), Value((X_63385 / (num(z_63344) * 0.1)))}; call(G.noise_29, undefined, t140108, uint32_t(3)); }))))); });
(void)({ const Value t140110 = l_63378; ({ const Value t140111[] = {listed({x_63388, y_63389, Value(on13_63383)})}; invoke(t140110, NM(5), SITE(95113), t140111, uint32_t(1)); }); });
(void)(on13_63383 = true);
}
} }
}
} }
(void)({ const Value t140112 = c2_63352; invoke(t140112, NM(148), SITE(95114), nullptr, uint32_t(0)); });
for (Walk t140113(l_63378); t140113.next();) { const Value t140114 = listOf(t140113.now()); Value x_63391 = element(t140114, 0.0); Value y_63392 = element(t140114, 1.0); Value on13_63393 = element(t140114, 2.0);
(void)({ const Value t140115 = c2_63352; const Value t140116 = element(t140115, (truthy(on13_63393) ? TX(56) : TX(57))); ({ const Value t140117[] = {x_63391, y_63392}; call(t140116, t140115, t140117, uint32_t(2)); }); });
}
(void)({ const Value t140125 = ({ const Value t140118[] = {({ const Value t140119 = K_63342; ({ const Value t140120[] = {z_63344, ({ const Value t140121 = K_63342; ({ const Value t140122[] = {({ const Value t140123 = get(K_63342, NM(97), SITE(95115)); ({ const Value t140124[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t140123, NM(393), SITE(95116), t140124, uint32_t(1)); }); }), Value(0.5)}; invoke(t140121, NM(405), SITE(95117), t140122, uint32_t(2)); }); })}; invoke(t140119, NM(408), SITE(95118), t140120, uint32_t(2)); }); }), Value(0.62)}; call(css11_63353, undefined, t140118, uint32_t(2)); }); set(c2_63352, NM(146), t140125, SITE(95119)); t140125; });
(void)({ const double t140126 = Jmax(0.7, (1.1 * m3_63354)); set(c2_63352, NM(147), Value(t140126), SITE(95120)); t140126; });
(void)({ const Value t140127 = c2_63352; invoke(t140127, NM(150), SITE(95121), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t140129 = ({ const Value t140128[] = {K_63342, TX(6733)}; call(G.has3_2306, undefined, t140128, uint32_t(2)); }); !truthy(t140129) ? t140129 : Value((equal(z_63344, Value(260.0)) || equal(z_63344, Value(150.0)))); }))) {
for (Walk t140130(({ const Value t140132 = (equal(z_63344, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t140132, NM(3), SITE(95122), nullptr, uint32_t(0)); })); t140130.next();) { const Value t140131 = listOf(t140130.now()); Value e_63394 = element(t140131, 0.0); Value zz_63395 = element(t140131, 1.0);
(void)f262(K_63342, made(SHAPE(1205), {zz_63395, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_63395) / 46.0)) | i32(0.0)))), Value(function(w10274, "has", 1, {}, 2)), G.strip_2310}));
}
}
if (truthy(({ const Value t140134 = ({ const Value t140133[] = {K_63342, TX(6733)}; call(G.has3_2306, undefined, t140133, uint32_t(2)); }); !truthy(t140134) ? t140134 : Value((equal(z_63344, Value(95.0)) || equal(z_63344, Value(68.0)))); }))) {
for (Walk t140135((equal(z_63344, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t140135.next();) { Value zz_63397 = t140135.now();
(void)f262(K_63342, made(SHAPE(1205), {zz_63397, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_63344, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10275, "has", 1, {}, 2)), G.strip_2310}));
}
}
if (truthy(({ const Value t140137 = ({ const Value t140136[] = {K_63342, TX(2292)}; call(G.has3_2306, undefined, t140136, uint32_t(2)); }); !truthy(t140137) ? t140137 : Value(((equal(z_63344, Value(480.0)) || equal(z_63344, Value(900.0))) || equal(z_63344, Value(1800.0)))); }))) {
{
Value d_63400 = Value(array());
{ double i_63405 = 0.0;
for (; less(Value(i_63405), N8_63346, 0); (i_63405 = (i_63405 + 1.0))) {
{
double X_63406 = (num(add(i0_63345, Value(i_63405))) * num(dx_63348)); Value w_63407 = f10276(X_63406, K_63342);
(void)({ const Value t140139 = d_63400; ({ const Value t140140[] = {Value((truthy(w_63407) ? Jmax(0.0, (num(add(({ Value t140143 = ({ const Value t140141[] = {sd_63351, add(Value(1700.0), n3_63343), Value((X_63406 / (num(z_63344) * 0.34)))}; call(G.noise_29, undefined, t140141, uint32_t(3)); }); add(t140143, Value((0.5 * num(({ const Value t140142[] = {sd_63351, add(Value(1705.0), n3_63343), Value((X_63406 / (num(z_63344) * 0.1)))}; call(G.noise_29, undefined, t140142, uint32_t(3)); }))))); }), w_63407)) - 0.42)) : 0.0))}; invoke(t140139, NM(5), SITE(95123), t140140, uint32_t(1)); }); });
}
} }
Value q2_63401 = ({ const Value t140144 = K_63342; ({ const Value t140145[] = {z_63344, ({ const Value t140146 = K_63342; ({ const Value t140147[] = {({ const Value t140148 = get(K_63342, NM(97), SITE(95124)); ({ const Value t140149[] = {(truthy(({ const Value t140154[] = {K_63342, TX(6734)}; call(G.has3_2306, undefined, t140154, uint32_t(2)); })) ? ({ const Value t140150 = K_63342; ({ const Value t140151[] = {listed({Value(70.0), Value(92.0), Value(54.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_63342, NM(404), SITE(95125))) * 0.7))}; invoke(t140150, NM(360), SITE(95126), t140151, uint32_t(3)); }); }) : ({ const Value t140152 = K_63342; ({ const Value t140153[] = {listed({Value(50.0), Value(74.0), Value(52.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_63342, NM(404), SITE(95127))) * 0.35))}; invoke(t140152, NM(360), SITE(95128), t140153, uint32_t(3)); }); }))}; invoke(t140148, NM(393), SITE(95129), t140149, uint32_t(1)); }); }), Value(0.45)}; invoke(t140146, NM(405), SITE(95130), t140147, uint32_t(2)); }); })}; invoke(t140144, NM(408), SITE(95131), t140145, uint32_t(2)); }); });
double a2_63402 = (-1.0);
(void)({ const Value t140155 = c2_63352; invoke(t140155, NM(148), SITE(95132), nullptr, uint32_t(0)); });
{ double i_63408 = 0.0;
for (; less(Value(i_63408), N8_63346, 2); (i_63408 = (i_63408 + 1.0))) {
{
bool on13_63409 = (less(Value(i_63408), N8_63346, 0) && less(element(d_63400, i_63408), Value(0.03), 1));
if ((on13_63409 && (a2_63402 < 0.0))) {
(void)(a2_63402 = i_63408);
}
if ((on13_63409 || (a2_63402 < 0.0))) {
continue;
}
if ((({ double t140157 = i_63408; (t140157 - a2_63402); }) > 2.0)) {
{
{ double e_63410 = a2_63402;
for (; ({ double t140159 = e_63410; (t140159 < i_63408); }); (e_63410 = (e_63410 + 1.0))) {
(void)({ const Value t140160 = c2_63352; const Value t140161 = element(t140160, (({ double t140162 = e_63410; (t140162 == a2_63402); }) ? TX(57) : TX(56))); ({ const Value t140163[] = {add(x02_63347, Value((e_63410 * num(SP_63349)))), Value(({ Value t140166 = element(Y_63350, e_63410); (num(t140166) - (({ double t140165 = Jmin(1.0, (num(element(d_63400, e_63410)) * 5.0)); (t140165 * (6.0 + (9.0 * num(({ const Value t140164[] = {sd_63351, Value(1706.0), add(i0_63345, Value(e_63410))}; call(G.hash_28, undefined, t140164, uint32_t(3)); }))))); }) * m3_63354)); }))}; call(t140161, t140160, t140163, uint32_t(2)); }); });
} }
{ double e_63411 = (i_63408 - 1.0);
for (; ({ double t140168 = e_63411; (t140168 >= a2_63402); }); (e_63411 = (e_63411 - 1.0))) {
(void)({ const Value t140169 = c2_63352; ({ const Value t140170[] = {add(x02_63347, Value((e_63411 * num(SP_63349)))), ({ Value t140171 = element(Y_63350, e_63411); add(t140171, Value((((Jmin(1.0, (num(element(d_63400, e_63411)) * 1.9)) * num(z_63344)) * 0.07) * m3_63354))); })}; invoke(t140169, NM(62), SITE(95133), t140170, uint32_t(2)); }); });
} }
(void)({ const Value t140172 = c2_63352; invoke(t140172, NM(158), SITE(95134), nullptr, uint32_t(0)); });
}
}
(void)(a2_63402 = (-1.0));
}
} }
(void)({ const Value t140174 = ({ const Value t140173[] = {q2_63401}; call(css11_63353, undefined, t140173, uint32_t(1)); }); set(c2_63352, NM(49), t140174, SITE(95135)); t140174; });
(void)({ const Value t140175[] = {Value(function(w10278, "", 0, {c2_63352}, 2))}; call(G.row_233, undefined, t140175, uint32_t(1)); });
}
}
if (truthy(({ const Value t140177 = ({ const Value t140176[] = {K_63342, TX(6734)}; call(G.has3_2306, undefined, t140176, uint32_t(2)); }); !truthy(t140177) ? t140177 : Value(equal(z_63344, Value(53.0))); }))) {
(void)f262(K_63342, made(SHAPE(1160), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10279, "has", 1, {}, 2)), G.shore_2309}));
}
return undefined;
}
// function 74567
Value w10318(const Call& c) { (void)c;     Value e_63507 = c[0]; 
return Value(less(get(e_63507, NM(445), SITE(95289)), Value(0.5), 1));
}
// saguaro 75647
Value w10432(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141464[] = {Value(8.0), G.saguaro_2379}; call(G.set4_2374, undefined, t141464, uint32_t(2)); });
}
// yucca 75647
Value w10436(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141468[] = {Value(5.0), G.yucca_2383}; call(G.set4_2374, undefined, t141468, uint32_t(2)); });
}
// function 77289
Value w10577(const Call& c) { (void)c;   const Value k_64876 = c.fn->held_()[0];  Value R3_64878 = c[0]; 
return Value((truthy(element(R3_64878, k_64876)) ? 1.0 : 0.0));
}
// runs 77364
Value w10595(const Call& c) { (void)c;     Value N8_64938 = c[0]; Value on13_64939 = c[1]; Value f3_64940 = c[2]; 
double a2_64941 = (-1.0);
{ double i_64942 = 0.0;
for (; less(Value(i_64942), N8_64938, 2); (i_64942 = (i_64942 + 1.0))) {
{
Value q2_64943 = ({ const bool t143983 = less(Value(i_64942), N8_64938, 0); !t143983 ? Value(t143983) : ({ const Value t143982[] = {Value(i_64942)}; call(on13_64939, undefined, t143982, uint32_t(1)); }); });
if (truthy(({ const Value t143984 = q2_64943; !truthy(t143984) ? t143984 : Value((a2_64941 < 0.0)); }))) {
(void)(a2_64941 = i_64942);
}
if (truthy(({ const Value t143985 = q2_64943; truthy(t143985) ? t143985 : Value((a2_64941 < 0.0)); }))) {
continue;
}
if ((({ double t143986 = i_64942; (t143986 - a2_64941); }) > 2.0)) {
(void)({ const Value t143987[] = {Value(a2_64941), Value((i_64942 - 1.0))}; call(f3_64940, undefined, t143987, uint32_t(2)); });
}
(void)(a2_64941 = (-1.0));
}
} }
return undefined;
}
// function 79863
Value w10764(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65731 = c.fn->held_()[0]; const Value T4_65733 = c.fn->held_()[1]; const Value i_65732 = c.fn->held_()[2];   
Value P14_65734 = ({ const Value t145874[] = {K_65731, T4_65733}; call(G.kit3_2511, undefined, t145874, uint32_t(2)); }); Value log_65735 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t145875 = P14_65734; ({ const Value t145876[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_65735, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t145875, NM(169), SITE(98671), t145876, uint32_t(9)); }); });
(void)({ const Value t145877 = P14_65734; ({ const Value t145878[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_65735, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t145877, NM(379), SITE(98672), t145878, uint32_t(8)); }); });
(void)({ const Value t145879 = P14_65734; ({ const Value t145880[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t145881 = K_65731; ({ const Value t145882[] = {({ const Value t145883 = K_65731; ({ const Value t145884[] = {({ const Value t145885 = get(K_65731, NM(97), SITE(98673)); ({ const Value t145886[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t145885, NM(393), SITE(98674), t145886, uint32_t(1)); }); }), G.WARM2_340, Value((0.85 * num(({ const Value t145887 = get(K_65731, NM(97), SITE(98675)); ({ const Value t145888[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145887, NM(84), SITE(98676), t145888, uint32_t(4)); }); }))))}; invoke(t145883, NM(360), SITE(98677), t145884, uint32_t(3)); }); })}; invoke(t145881, NM(359), SITE(98678), t145882, uint32_t(1)); }); })}; invoke(t145879, NM(129), SITE(98679), t145880, uint32_t(2)); }); });
(void)({ const Value t145889 = P14_65734; ({ const Value t145890[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_65735, Value(1.4)}; invoke(t145889, NM(372), SITE(98680), t145890, uint32_t(3)); }); });
(void)({ const Value t145891 = P14_65734; ({ const Value t145892[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t145891, NM(259), SITE(98681), t145892, uint32_t(5)); }); });
(void)({ const Value t145893 = P14_65734; ({ const Value t145894[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_65732, NM(296), SITE(98682))}; invoke(t145893, NM(380), SITE(98683), t145894, uint32_t(9)); }); });
(void)({ const Value t145895 = P14_65734; ({ const Value t145896[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t145895, NM(386), SITE(98684), t145896, uint32_t(7)); }); });
(void)({ const Value t145897 = P14_65734; ({ const Value t145898[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t145897, NM(372), SITE(98685), t145898, uint32_t(3)); }); });
for (Walk t145899(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t145899.next();) { const Value t145900 = listOf(t145899.now()); Value a2_65736 = element(t145900, 0.0); Value h4_65737 = element(t145900, 1.0);
(void)({ const Value t145901 = P14_65734; ({ const Value t145902[] = {a2_65736, Value((-1.0)), h4_65737, TX(246), Value(double(i32(num(a2_65736)) & i32(7.0)))}; invoke(t145901, NM(387), SITE(98686), t145902, uint32_t(5)); }); });
}
return undefined;
}
// boneyard 80037
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_65828 = c[0]; Value i_65829 = c[1]; Value T4_65830 = c[2]; 
Value P14_65831 = ({ const Value t146157[] = {K_65828, T4_65830, made(SHAPE(1196), {({ const Value t146158 = K_65828; ({ const Value t146159[] = {Value(0.9), get(T4_65830, NM(361), SITE(98851))}; invoke(t146158, NM(492), SITE(98852), t146159, uint32_t(2)); }); }), Value((less(({ const Value t146160 = T4_65830; ({ const Value t146161[] = {Value(1.0)}; invoke(t146160, NM(313), SITE(98853), t146161, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146157, uint32_t(3)); }); Value C3_65832 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_65833 = 2.0;
for (; (q2_65833 >= 0.0); (q2_65833 = (q2_65833 - 1.0))) {
{ double e_65834 = 0.0;
for (; (e_65834 < 4.0); (e_65834 = (e_65834 + 1.0))) {
{
Value s2_65835 = ({ Value t146165 = ({ Value t146164 = get(i_65829, NM(296), SITE(98854)); add(t146164, Value((e_65834 * 3.0))); }); add(t146165, Value((q2_65833 * 7.0))); }); Value len_65836 = ({ Value t146166 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t146166, double(i32(double(i32(num(s2_65835)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t146167[] = {P14_65831, Value(({ double t146170 = ({ double t146168 = ((-118.0) + (e_65834 * 58.0)); (t146168 + (q2_65833 * 15.0)); }); (t146170 + (8.0 * num(({ const Value t146169[] = {s2_65835, Value(1.0)}; call(G.hash_28, undefined, t146169, uint32_t(2)); })))); })), Value(((q2_65833 * 5.4) - 1.0)), len_65836, element(C3_65832, Jmod(num(s2_65835), 7.0)), s2_65835, made(SHAPE(1672), {Value(true)})}; call(G.liner_2525, undefined, t146167, uint32_t(7)); });
}
} }
} }
(void)({ const Value t146171[] = {K_65828, i_65829, Value((num(get(i_65829, NM(298), SITE(98855))) - 1.0)), listed({listed({Value((-24.0)), TX(1297), TX(6123)})})}; call(G.cars2_2518, undefined, t146171, uint32_t(4)); });
return undefined;
}
// function 81778
Value w10984(const Call& c) { (void)c;   const Value n3_66972 = c.fn->held_()[0]; const Value a2_66968 = c.fn->held_()[1]; const Value d_66970 = c.fn->held_()[2]; const Value b_66969 = c.fn->held_()[3]; const Value e_66971 = c.fn->held_()[4]; const Value v_66975 = c.fn->held_()[5]; const Value r_66974 = c.fn->held_()[6]; const Value q2_66973 = c.fn->held_()[7];  Value K2_66976 = c[0]; Value P15_66977 = c[1]; 
return ({ const Value t149016 = P15_66977; ({ const Value t149017[] = {n3_66972, Value(function(w10985, "", 1, {n3_66972, a2_66968, d_66970, b_66969, e_66971, K2_66976, v_66975}, 2)), Value(Jmax(1.0, num(r_66974))), q2_66973}; invoke(t149016, NM(384), SITE(100634), t149017, uint32_t(4)); }); });
}
// lightball 81854
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_67036 = c[0]; Value i_67037 = c[1]; Value T4_67038 = c[2]; 
Value P14_67039 = ({ const Value t149145[] = {K_67036, T4_67038}; call(G.kit4_2553, undefined, t149145, uint32_t(2)); }); Value c2_67040 = get(K_67036, NM(127), SITE(100708)); double R3_67041 = 78.0; double h4_67042 = 34.0; Value d_67043 = get(get(K_67036, NM(97), SITE(100709)), NM(79), SITE(100710)); Value L2_67044 = get(K_67036, NM(97), SITE(100711)); Value x_67045 = ({ const Value t149146 = P14_67039; ({ const Value t149147[] = {Value(0.0)}; invoke(t149146, NM(300), SITE(100712), t149147, uint32_t(1)); }); }); Value y_67046 = ({ const Value t149148 = P14_67039; ({ const Value t149149[] = {Value(h4_67042)}; invoke(t149148, NM(367), SITE(100713), t149149, uint32_t(1)); }); }); double r_67047 = (R3_67041 * num(get(P14_67039, NM(361), SITE(100714)))); double lum2_67048 = (0.5 + (0.5 * num(d_67043))); double u_67049 = ({ double t149150 = (num(get(K_67036, NM(90), SITE(100715))) / 14.0); (t149150 + Jmod(num(get(i_67037, NM(296), SITE(100716))), 5.0)); }); double e0_67050 = std::floor(u_67049); Value f3_67051 = ({ const Value t149151[] = {Value((u_67049 - e0_67050)), Value(0.78), Value(1.0)}; call(G.ease_27, undefined, t149151, uint32_t(3)); });
(void)({ const Value t149152 = P14_67039; ({ const Value t149153[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t149152, NM(259), SITE(100717), t149153, uint32_t(5)); }); });
(void)({ const Value t149154 = P14_67039; ({ const Value t149155[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_67037, NM(296), SITE(100718)), made(SHAPE(525), {Value(1.0), Value(0.9)})}; invoke(t149154, NM(380), SITE(100719), t149155, uint32_t(10)); }); });
if (less(d_67043, Value(0.02), 1)) {
(void)({ const Value t149156[] = {K_67036, x_67045, Value((num(y_67046) - (r_67047 * 0.1))), Value((r_67047 * 1.9)), ({ const Value t149157[] = {K_67036, Value(Jmod(num(get(i_67037, NM(296), SITE(100720))), 7.0)), Value(14.0)}; call(G.hue_2452, undefined, t149157, uint32_t(3)); }), Value((0.3 * num(d_67043)))}; call(G.glow2_2370, undefined, t149156, uint32_t(6)); });
}
(void)({ const Value t149158 = c2_67040; invoke(t149158, NM(54), SITE(100721), nullptr, uint32_t(0)); });
(void)({ const Value t149159 = c2_67040; invoke(t149159, NM(148), SITE(100722), nullptr, uint32_t(0)); });
(void)({ const Value t149160 = c2_67040; ({ const Value t149161[] = {Value(((num(x_67045) - r_67047) - 2.0)), Value(((num(y_67046) - r_67047) - 2.0)), Value(((2.0 * r_67047) + 4.0)), Value(((r_67047 + 2.0) + (32.0 * num(get(P14_67039, NM(361), SITE(100723))))))}; invoke(t149160, NM(391), SITE(100724), t149161, uint32_t(4)); }); });
(void)({ const Value t149162 = c2_67040; invoke(t149162, NM(414), SITE(100725), nullptr, uint32_t(0)); });
(void)({ const Value t149163 = c2_67040; invoke(t149163, NM(148), SITE(100726), nullptr, uint32_t(0)); });
(void)({ const Value t149164 = c2_67040; ({ const Value t149165[] = {x_67045, y_67046, Value(r_67047), Value(0.0), Value(G.TAU8_338)}; invoke(t149164, NM(162), SITE(100727), t149165, uint32_t(5)); }); });
(void)({ const Value t149174 = ({ const Value t149166 = K_67036; ({ const Value t149167[] = {({ const Value t149168 = K_67036; ({ const Value t149169[] = {({ const Value t149170 = K_67036; ({ const Value t149171[] = {get(i_67037, NM(298), SITE(100728)), ({ const Value t149172 = L2_67044; ({ const Value t149173[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t149172, NM(393), SITE(100729), t149173, uint32_t(1)); }); })}; invoke(t149170, NM(408), SITE(100730), t149171, uint32_t(2)); }); }), get(L2_67044, NM(399), SITE(100731)), Value(0.1)}; invoke(t149168, NM(360), SITE(100732), t149169, uint32_t(3)); }); })}; invoke(t149166, NM(359), SITE(100733), t149167, uint32_t(1)); }); }); set(c2_67040, NM(49), t149174, SITE(100734)); t149174; });
(void)({ const Value t149175 = c2_67040; invoke(t149175, NM(74), SITE(100735), nullptr, uint32_t(0)); });
(void)({ const Value t149176 = c2_67040; invoke(t149176, NM(414), SITE(100736), nullptr, uint32_t(0)); });
(void)({ const Value t149177 = TX(51); set(c2_67040, NM(125), t149177, SITE(100737)); t149177; });
for (Walk t149178((less(f3_67051, Value(0.0), 1) ? listed({listed({Value(e0_67050), Value(1.0)}), listed({Value((e0_67050 + 1.0)), f3_67051})}) : listed({listed({Value(e0_67050), Value(1.0)})}))); t149178.next();) { const Value t149179 = listOf(t149178.now()); Value k_67091 = element(t149179, 0.0); Value al_67092 = element(t149179, 1.0);
{
(void)({ const double t149180 = (num(al_67092) * lum2_67048); set(c2_67040, NM(72), Value(t149180), SITE(100738)); t149180; });
(void)f10993(Jmod((Jmod(num(k_67091), 6.0) + 6.0), 6.0), K_67036, c2_67040, x_67045, r_67047, y_67046, i_67037, L2_67044, d_67043);
}
}
(void)({ const double t149181 = 1.0; set(c2_67040, NM(72), Value(t149181), SITE(100739)); t149181; });
Value g_67053 = ({ const Value t149182 = c2_67040; ({ const Value t149183[] = {Value((num(x_67045) - (r_67047 * 0.3))), Value((num(y_67046) - (r_67047 * 0.35))), Value((r_67047 * 0.2)), x_67045, y_67046, Value(r_67047)}; invoke(t149182, NM(282), SITE(100740), t149183, uint32_t(6)); }); });
(void)({ const Value t149184 = g_67053; ({ const Value t149185[] = {Value(0.0), ({ const Value t149186 = K_67036; ({ const Value t149187[] = {G.WHITE2_339, Value((0.1 * num(get(L2_67044, NM(389), SITE(100741)))))}; invoke(t149186, NM(359), SITE(100742), t149187, uint32_t(2)); }); })}; invoke(t149184, NM(68), SITE(100743), t149185, uint32_t(2)); }); });
(void)({ const Value t149188 = g_67053; ({ const Value t149189[] = {Value(0.7), ({ const Value t149190 = K_67036; ({ const Value t149191[] = {G.BLACK2_341, Value(0.0)}; invoke(t149190, NM(359), SITE(100744), t149191, uint32_t(2)); }); })}; invoke(t149188, NM(68), SITE(100745), t149189, uint32_t(2)); }); });
(void)({ const Value t149192 = g_67053; ({ const Value t149193[] = {Value(1.0), ({ const Value t149194 = K_67036; ({ const Value t149195[] = {G.BLACK2_341, Value(0.42)}; invoke(t149194, NM(359), SITE(100746), t149195, uint32_t(2)); }); })}; invoke(t149192, NM(68), SITE(100747), t149193, uint32_t(2)); }); });
(void)({ const Value t149196 = g_67053; set(c2_67040, NM(49), t149196, SITE(100748)); t149196; });
(void)({ const Value t149197 = c2_67040; ({ const Value t149198[] = {Value((num(x_67045) - r_67047)), Value((num(y_67046) - r_67047)), Value((2.0 * r_67047)), Value((2.0 * r_67047))}; invoke(t149197, NM(73), SITE(100749), t149198, uint32_t(4)); }); });
if ((r_67047 > 60.0)) {
{
(void)({ const Value t149201 = ({ const Value t149199 = K_67036; ({ const Value t149200[] = {G.BLACK2_341, Value(0.16)}; invoke(t149199, NM(359), SITE(100750), t149200, uint32_t(2)); }); }); set(c2_67040, NM(146), t149201, SITE(100751)); t149201; });
(void)({ const double t149202 = 0.7; set(c2_67040, NM(147), Value(t149202), SITE(100752)); t149202; });
(void)({ const Value t149203 = c2_67040; invoke(t149203, NM(148), SITE(100753), nullptr, uint32_t(0)); });
{ double e_67093 = 1.0;
for (; (e_67093 < 6.0); (e_67093 = (e_67093 + 1.0))) {
{
(void)({ const Value t149205 = c2_67040; ({ const Value t149206[] = {add(x_67045, Value((r_67047 * std::cos((e_67093 * 0.52))))), y_67046}; invoke(t149205, NM(149), SITE(100754), t149206, uint32_t(2)); }); });
(void)({ const Value t149207 = c2_67040; ({ const Value t149208[] = {x_67045, y_67046, Value(std::fabs((r_67047 * std::cos((e_67093 * 0.52))))), Value(r_67047), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t149207, NM(170), SITE(100755), t149208, uint32_t(7)); }); });
}
} }
{ double e_67094 = (-4.0);
for (; (e_67094 < 5.0); (e_67094 = (e_67094 + 1.0))) {
{
double q2_67095 = (std::sqrt((1.0 - Jpow((e_67094 / 5.0), 2.0))) * r_67047);
(void)({ const Value t149210 = c2_67040; ({ const Value t149211[] = {Value((num(x_67045) - q2_67095)), Value((num(y_67046) - ((e_67094 / 5.0) * r_67047)))}; invoke(t149210, NM(149), SITE(100756), t149211, uint32_t(2)); }); });
(void)({ const Value t149212 = c2_67040; ({ const Value t149213[] = {add(x_67045, Value(q2_67095)), Value((num(y_67046) - ((e_67094 / 5.0) * r_67047)))}; invoke(t149212, NM(62), SITE(100757), t149213, uint32_t(2)); }); });
}
} }
(void)({ const Value t149214 = c2_67040; invoke(t149214, NM(150), SITE(100758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149215 = c2_67040; invoke(t149215, NM(61), SITE(100759), nullptr, uint32_t(0)); });
(void)({ const Value t149216 = c2_67040; invoke(t149216, NM(148), SITE(100760), nullptr, uint32_t(0)); });
(void)({ const Value t149217 = c2_67040; ({ const Value t149218[] = {x_67045, y_67046, Value(r_67047), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t149217, NM(162), SITE(100761), t149218, uint32_t(5)); }); });
(void)({ const Value t149223 = ({ const Value t149219 = K_67036; ({ const Value t149220[] = {({ const Value t149221 = K_67036; ({ const Value t149222[] = {get(L2_67044, NM(287), SITE(100762)), get(L2_67044, NM(399), SITE(100763)), Value(0.4)}; invoke(t149221, NM(360), SITE(100764), t149222, uint32_t(3)); }); }), Value(0.7)}; invoke(t149219, NM(359), SITE(100765), t149220, uint32_t(2)); }); }); set(c2_67040, NM(146), t149223, SITE(100766)); t149223; });
(void)({ const double t149224 = 1.0; set(c2_67040, NM(147), Value(t149224), SITE(100767)); t149224; });
(void)({ const Value t149225 = c2_67040; invoke(t149225, NM(150), SITE(100768), nullptr, uint32_t(0)); });
for (Walk t149226(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t149226.next();) { Value a2_67096 = t149226.now();
(void)({ const Value t149227[] = {P14_67039, a2_67096, Value(0.0), Value((11.0 + double(i32(num(a2_67096)) & i32(3.0)))), Value(double(i32(num(a2_67096)) & i32(15.0)))}; call(G.palm2_2257, undefined, t149227, uint32_t(5)); });
}
return undefined;
}
// snow 82677
Value w11047(const Call& c) { (void)c;     Value d_67407 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_67407) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 82809
Value w11051(const Call& c) { (void)c;     Value q2_67411 = c[0]; 
return Value(!truthy(({ const Value t150206 = listed({TX(7070), TX(7179), TX(1694)}); ({ const Value t150207[] = {element(q2_67411, 0.0)}; invoke(t150206, NM(401), SITE(101351), t150207, uint32_t(1)); }); })));
}
// h4 83191
Value f11084(double n3_67593, Value s2_67589) { Globals& G = *now_; 
return ({ const Value t150421[] = {s2_67589, Value(n3_67593)}; call(G.hash_28, undefined, t150421, uint32_t(2)); });
}
// taxirank 84748
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_68632 = c[0]; Value i_68633 = c[1]; Value T4_68634 = c[2]; 
if (!truthy(({ const Value t153138[] = {K_68632, i_68633, Value((-30.0)), Value(30.0)}; call(G.wide2_2651, undefined, t153138, uint32_t(4)); }))) {
return undefined;
}
Value P14_68635 = ({ const Value t153139[] = {K_68632, i_68633, T4_68634}; call(G.at5_2650, undefined, t153139, uint32_t(3)); }); Value n3_68636 = ({ const Value t153140[] = {K_68632, get(i_68633, NM(296), SITE(103155))}; call(G.lamp5_2614, undefined, t153140, uint32_t(2)); });
{ double e_68637 = 0.0;
for (; (e_68637 < 7.0); (e_68637 = (e_68637 + 1.0))) {
(void)({ const Value t153142 = K_68632; ({ const Value t153143[] = {made(SHAPE(1773), {TX(1062), Value(({ double t153145 = ({ double t153144 = (num(get(i_68633, NM(283), SITE(103156))) - 21.0); (t153144 + (e_68637 * 6.4)); }); (t153145 + double(i32(e_68637) & i32(1.0))); })), Value(((Jmod(e_68637, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t153148 = listed({TX(7213), TX(7213), TX(7466), TX(7467)}); element(t153148, double(i32((num(({ const Value t153146 = T4_68634; ({ const Value t153147[] = {Value(e_68637)}; invoke(t153146, NM(313), SITE(103157), t153147, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t153149 = T4_68634; ({ const Value t153150[] = {Value((e_68637 + 10.0))}; invoke(t153149, NM(313), SITE(103158), t153150, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7443) : null)}), ({ Value t153151 = add(get(i_68633, NM(298), SITE(103159)), Value(1.0)); add(t153151, Value((Jmod(e_68637, 2.0) * 3.0))); }), get(get(K_68632, NM(308), SITE(103160)), NM(481), SITE(103161))}; invoke(t153142, NM(1450), SITE(103162), t153143, uint32_t(3)); }); });
} }
(void)({ const Value t153152 = P14_68635; ({ const Value t153153[] = {({ const Value t153154 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t153155[] = {Value(function(w11307, "", 1, {}, 2))}; invoke(t153154, NM(41), SITE(103163), t153155, uint32_t(1)); }); }), ({ const Value t153156 = T4_68634; ({ const Value t153157[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t153156, NM(366), SITE(103164), t153157, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_68635, NM(361), SITE(103165))))))}; invoke(t153152, NM(372), SITE(103166), t153153, uint32_t(3)); }); });
(void)({ const Value t153158 = P14_68635; ({ const Value t153159[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t153160 = T4_68634; ({ const Value t153161[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t153160, NM(366), SITE(103167), t153161, uint32_t(1)); }); })}; invoke(t153158, NM(129), SITE(103168), t153159, uint32_t(2)); }); });
if (less(n3_68636, Value(0.01), 1)) {
for (Walk t153162(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t153162.next();) { Value a2_68639 = t153162.now();
(void)({ const Value t153163[] = {K_68632, ({ const Value t153164 = P14_68635; ({ const Value t153165[] = {a2_68639}; invoke(t153164, NM(300), SITE(103169), t153165, uint32_t(1)); }); }), ({ const Value t153166 = P14_68635; ({ const Value t153167[] = {Value(4.1)}; invoke(t153166, NM(367), SITE(103170), t153167, uint32_t(1)); }); }), Value((4.0 * num(get(P14_68635, NM(361), SITE(103171))))), G.WARM14_2619, Value((0.4 * num(n3_68636)))}; call(G.glow2_2370, undefined, t153163, uint32_t(6)); });
}
}
(void)({ const Value t153168 = P14_68635; ({ const Value t153169[] = {TX(7468), Value(0.0), Value(4.5), Value(0.66), ({ const Value t153170 = K_68632; ({ const Value t153171[] = {G.WHITE22_2618, Value(0.9)}; invoke(t153170, NM(359), SITE(103172), t153171, uint32_t(2)); }); })}; invoke(t153168, NM(60), SITE(103173), t153169, uint32_t(5)); }); });
{ double j_68640 = 0.0;
for (; (j_68640 < 9.0); (j_68640 = (j_68640 + 1.0))) {
(void)({ const Value t153173 = K_68632; ({ const Value t153174[] = {Value(({ double t153178 = ({ double t153175 = (num(get(i_68633, NM(283), SITE(103174))) - 22.0); (t153175 + (j_68640 * 5.2)); }); (t153178 + (num(({ const Value t153176 = T4_68634; ({ const Value t153177[] = {Value((30.0 + j_68640))}; invoke(t153176, NM(313), SITE(103175), t153177, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_68633, NM(298), SITE(103176))) - 1.0)), ({ Obj* t153179 = object(4); copyInto(t153179, ({ const Value t153180 = K_68632; ({ const Value t153181[] = {Value(Jmod(num(({ Value t153182 = get(i_68633, NM(296), SITE(103177)); add(t153182, Value(j_68640)); })), 97.0))}; invoke(t153180, NM(466), SITE(103178), t153181, uint32_t(1)); }); })); t153179->put(NM(94), ({ Value t153183 = listed({TX(208), TX(970), TX(216), TX(208), TX(877)}); element(t153183, Jmod(j_68640, 5.0)); })); t153179->put(NM(10), ((Jmod(j_68640, 4.0) == 3.0) ? TX(228) : ({ 0.0; undefined; }))); t153179->put(NM(121), Value((truthy(double(i32(j_68640) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153179}; })}; invoke(t153173, NM(312), SITE(103179), t153174, uint32_t(3)); }); });
} }
return undefined;
}
// airstrip 84849
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value K_68705 = c[0]; Value i_68706 = c[1]; Value T4_68707 = c[2]; 
if (!truthy(({ const Value t153382[] = {K_68705, i_68706, Value((-30.0)), Value(30.0)}; call(G.wide2_2651, undefined, t153382, uint32_t(4)); }))) {
return undefined;
}
Value P14_68708 = ({ const Value t153383[] = {K_68705, i_68706, T4_68707, Value((-4.0))}; call(G.at5_2650, undefined, t153383, uint32_t(4)); }); Value w_68709 = ({ const Value t153384 = T4_68707; ({ const Value t153385[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t153384, NM(366), SITE(103291), t153385, uint32_t(1)); }); }); Value r_68710 = ({ const Value t153386 = T4_68707; ({ const Value t153387[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t153386, NM(366), SITE(103292), t153387, uint32_t(1)); }); });
(void)({ const Value t153388 = P14_68708; ({ const Value t153389[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_68707, NM(92), SITE(103293)), Value(1.4)}; invoke(t153388, NM(372), SITE(103294), t153389, uint32_t(3)); }); });
for (Walk t153390(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t153390.next();) { const Value t153391 = listOf(t153390.now()); Value a2_68712 = element(t153391, 0.0); Value b_68713 = element(t153391, 1.0);
(void)({ const Value t153392 = P14_68708; ({ const Value t153393[] = {a2_68712, b_68713, Value(0.3), ({ const Value t153394 = T4_68707; ({ const Value t153395[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153394, NM(366), SITE(103295), t153395, uint32_t(1)); }); }), Value(true)}; invoke(t153392, NM(130), SITE(103296), t153393, uint32_t(5)); }); });
}
(void)({ const Value t153396 = P14_68708; ({ const Value t153397[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_68709}; invoke(t153396, NM(129), SITE(103297), t153397, uint32_t(2)); }); });
(void)({ const Value t153398 = P14_68708; ({ const Value t153399[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t153400 = T4_68707; ({ const Value t153401[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t153400, NM(366), SITE(103298), t153401, uint32_t(1)); }); })}; invoke(t153398, NM(129), SITE(103299), t153399, uint32_t(2)); }); });
(void)({ const Value t153402 = P14_68708; ({ const Value t153403[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_68710}; invoke(t153402, NM(129), SITE(103300), t153403, uint32_t(2)); }); });
(void)({ const Value t153404 = P14_68708; ({ const Value t153405[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_68707, NM(92), SITE(103301)), Value(1.4)}; invoke(t153404, NM(372), SITE(103302), t153405, uint32_t(3)); }); });
(void)({ const Value t153406 = P14_68708; ({ const Value t153407[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_68707, NM(92), SITE(103303)), Value(1.2)}; invoke(t153406, NM(372), SITE(103304), t153407, uint32_t(3)); }); });
double s2_68711 = ({ double t153409 = Jsign(({ const double t153408 = (-num(get(get(K_68705, NM(309), SITE(103305)), NM(398), SITE(103306)))); truthy(t153408) ? t153408 : 1.0; })); (t153409 * Jmin(1.0, (num(get(get(K_68705, NM(309), SITE(103307)), NM(430), SITE(103308))) / 7.0))); });
(void)({ const Value t153410 = P14_68708; ({ const Value t153411[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_68711))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_68711)))))}), listed({Value((14.0 + (2.8 * s2_68711))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_68711)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t153412 = T4_68707; ({ const Value t153413[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t153412, NM(366), SITE(103309), t153413, uint32_t(1)); }); })}; invoke(t153410, NM(129), SITE(103310), t153411, uint32_t(2)); }); });
(void)({ const Value t153414[] = {K_68705, P14_68708, get(T4_68707, NM(366), SITE(103311)), get(i_68706, NM(296), SITE(103312)), made(SHAPE(1778), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5718, undefined, t153414, uint32_t(5)); });
return undefined;
}
// K_ 85516
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68913 = c[0]; Value a2_68914 = c[1]; 
return ({ const Value t153931 = get(S37_68913, NM(965), SITE(103647)); ({ const Value t153932[] = {G.BLACK15_2671, a2_68914}; invoke(t153931, NM(359), SITE(103648), t153932, uint32_t(2)); }); });
}
// shoes 85733
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69004 = c[0]; 
const Value t154227 = S37_69004; needObject(t154227); Value P14_69005 = get(t154227, NM(99), SITE(103829)); Value mat5_69006 = get(t154227, NM(366), SITE(103830)); Value r_69007 = get(t154227, NM(313), SITE(103831));
(void)({ const Value t154228 = P14_69005; ({ const Value t154229[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t154230[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_69006, undefined, t154230, uint32_t(1)); })}; invoke(t154228, NM(129), SITE(103832), t154229, uint32_t(2)); }); });
(void)({ const Value t154231 = S37_69004; ({ const Value t154232[] = {Value(function(w11400, "", 0, {P14_69005, mat5_69006, S37_69004}, 2))}; invoke(t154231, NM(1012), SITE(103833), t154232, uint32_t(1)); }); });
(void)({ const Value t154233[] = {S37_69004, Value((-0.7))}; call(G.seller_2687, undefined, t154233, uint32_t(2)); });
(void)({ const Value t154234[] = {S37_69004, listed({Value(1.2)})}; call(G.buyers_2688, undefined, t154234, uint32_t(2)); });
if (less(({ const Value t154235[] = {Value(9.0)}; call(r_69007, undefined, t154235, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154236[] = {S37_69004, Value(1.6), ({ const Value t154237 = S37_69004; ({ const Value t154238[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154237, NM(896), SITE(103834), t154238, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154236, uint32_t(3)); });
}
return undefined;
}
// function 85931
Value w11425(const Call& c) { (void)c;   const Value K_69091 = c.fn->held_()[0]; const Value S37_69088 = c.fn->held_()[1];   
(void)({ const Value t154535 = K_69091; ({ const Value t154536[] = {made(SHAPE(534), {TX(1884), add(get(S37_69088, NM(300), SITE(103989)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2074), Value(0.0), Value(1.0), Value(true)}), get(S37_69088, NM(298), SITE(103990)), get(get(K_69091, NM(308), SITE(103991)), NM(481), SITE(103992))}; invoke(t154535, NM(1450), SITE(103993), t154536, uint32_t(3)); }); });
(void)({ const Value t154537 = S37_69088; ({ const Value t154538[] = {Value(1.6), made(SHAPE(1789), {Value(0.2), TX(640), Value((-1.0))})}; invoke(t154537, NM(312), SITE(103994), t154538, uint32_t(2)); }); });
return undefined;
}
// r 86021
Value w11433(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69104 = c.fn->held_()[0]; Box* e_69115 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_69116 = c[0]; 
return ({ const Value t154610[] = {get(i_69104, NM(296), SITE(104038)), n3_69116, e_69115->v}; call(G.hash_28, undefined, t154610, uint32_t(3)); });
}
// lakes 87891
Value w11564(const Call& c) { (void)c;     Value sd_70090 = c[0]; Value X_70091 = c[1]; 
double G14_70092 = 8600.0; double i_70093 = std::floor((num(X_70091) / G14_70092));
return ({ const Value t157341 = ({ const Value t157339 = listed({Value((i_70093 - 1.0)), Value(i_70093), Value((i_70093 + 1.0))}); ({ const Value t157340[] = {Value(function(w11565, "", 1, {sd_70090}, 2))}; invoke(t157339, NM(4), SITE(105668), t157340, uint32_t(1)); }); }); ({ const Value t157342[] = {Value(function(w11566, "", 1, {sd_70090, Value(G14_70092)}, 2))}; invoke(t157341, NM(41), SITE(105669), t157342, uint32_t(1)); }); });
}
// berg 87911
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value X_70125 = c[0]; Value z_70126 = c[1]; Value base9_70127 = c[2]; Value k_70128 = c[3]; Value sd_70129 = c[4]; 
Value n3_70130 = ({ const Value t157385[] = {sd_70129, k_70128, X_70125, z_70126}; call(G.roll_2749, undefined, t157385, uint32_t(4)); }); double off3_70131 = Jmax(0.0, (num(z_70126) - 45.0)); Value a2_70132 = ({ const Value t157386[] = {sd_70129, k_70128, Value((num(X_70125) / ((num(z_70126) * 0.3) + 420.0)))}; call(G.ridge3_2750, undefined, t157386, uint32_t(3)); }); Value low9_70133 = ({ Value t157388 = add(base9_70127, Value(((num(({ const Value t157387[] = {Value(off3_70131), Value(10.0), Value(260.0)}; call(G.ease_27, undefined, t157387, uint32_t(3)); })) * 9.0) * num(n3_70130)))); add(t157388, Value(((Jmin(off3_70131, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70132)))), n3_70130))))); });
if (less(z_70126, Value(2600.0), 0)) {
return low9_70133;
}
Value cut3_70134 = ({ const Value t157389[] = {sd_70129, add(k_70128, Value(300.0)), Value((num(X_70125) / ((num(z_70126) * 0.07) + 260.0)))}; call(G.noise_29, undefined, t157389, uint32_t(3)); }); double top2_70135 = (less(z_70126, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70133, ({ const Value t157390[] = {Value((150.0 * num(a2_70132))), Value((top2_70135 * ({ double t157395 = ({ double t157393 = (0.8 + (0.16 * num(({ const Value t157391[] = {cut3_70134, Value((-0.2)), Value(0.1)}; call(G.ease_27, undefined, t157391, uint32_t(3)); })))); (t157393 + (0.12 * num(({ const Value t157392[] = {cut3_70134, Value(0.24), Value(0.38)}; call(G.ease_27, undefined, t157392, uint32_t(3)); })))); }); (t157395 - (0.3 * num(({ const Value t157394[] = {Value((-num(cut3_70134))), Value(0.28), Value(0.5)}; call(G.ease_27, undefined, t157394, uint32_t(3)); })))); }))), ({ const Value t157396[] = {Value(std::log(num(z_70126))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_27, undefined, t157396, uint32_t(3)); })}; call(G.mix_25, undefined, t157390, uint32_t(3)); }));
}
// backhouse 89249
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_70857 = c[0]; Value P14_70858 = c[1]; Value mat5_70859 = c[2]; Value look7_70860 = c[3]; Value i_70861 = c[4]; Value r_70862 = c[5]; 
if (equal(look7_70860, TX(2086))) {
{
(void)({ Value t159603 = ({ const Value t159594[] = {K_70857, ({ const Value t159595 = P14_70858; ({ const Value t159596[] = {Value(4.0)}; invoke(t159595, NM(300), SITE(107015), t159596, uint32_t(1)); }); }), ({ const Value t159597 = P14_70858; ({ const Value t159598[] = {Value(0.0)}; invoke(t159597, NM(367), SITE(107016), t159598, uint32_t(1)); }); }), get(P14_70858, NM(361), SITE(107017)), get(P14_70858, NM(365), SITE(107018))}; call(G.pen3_1566, undefined, t159594, uint32_t(5)); }); double t159604 = (6.0 + (4.0 * num(({ const Value t159599[] = {Value(5.0)}; call(r_70862, undefined, t159599, uint32_t(1)); })))); double t159605 = (3.0 + (2.4 * num(({ const Value t159600[] = {Value(6.0)}; call(r_70862, undefined, t159600, uint32_t(1)); })))); Value t159606 = ({ Value t159602 = G.MUD_2759; element(t159602, double(i32((num(({ const Value t159601[] = {Value(20.0)}; call(r_70862, undefined, t159601, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3583(K_70857, t159603, mat5_70859, r_70862, Value(t159604), Value(t159605), t159606, less(get(P14_70858, NM(361), SITE(107019)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159607[] = {K_70857, P14_70858, mat5_70859, i_70861, made(SHAPE(1810), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159608[] = {Value(5.0)}; call(r_70862, undefined, t159608, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159609[] = {Value(6.0)}; call(r_70862, undefined, t159609, uint32_t(1)); }))))), get(get(K_70857, NM(97), SITE(107020)), NM(79), SITE(107021)), Value(false)})}; call(G.tinhouse_5718, undefined, t159607, uint32_t(5)); });
return undefined;
}
// species 90026
Value w11723(const Call& c) { (void)c;     Value r_71006 = c[0]; 
return (less(r_71006, Value(0.56), 0) ? listed({TX(7544), Value(1.0), Value(2.6)}) : (less(r_71006, Value(0.7), 0) ? listed({TX(7450), Value(1.2), Value(2.6)}) : (less(r_71006, Value(0.84), 0) ? listed({TX(236), Value(0.8), Value(1.8)}) : listed({TX(251), Value(0.6), Value(2.0)}))));
}
// to 90518
Value f11740(Value n3_71030, Value dry6_71031, double u_71032, Value l_71028, Value g_71027) { Globals& G = *now_; if (missing(u_71032)) u_71032 = 1.0; 
if (truthy(element(l_71028, n3_71030))) {
(void)({ const Value t159765 = ({ const Value t159764[] = {element(l_71028, n3_71030), dry6_71031, Value(((1.0 - num(g_71027)) * u_71032))}; call(G.rgb4_2777, undefined, t159764, uint32_t(3)); }); put(l_71028, n3_71030, t159765); t159765; });
}
return undefined;
}
// poultry 90767
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71122 = c[0]; 
const Value t160099 = S37_71122; needObject(t160099); Value P14_71123 = get(t160099, NM(99), SITE(107241)); Value mat5_71124 = get(t160099, NM(366), SITE(107242)); Value K_71125 = get(t160099, NM(965), SITE(107243)); Value cane2_71126 = ({ const Value t160100[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71124, undefined, t160100, uint32_t(1)); });
(void)({ const Value t160101 = S37_71122; ({ const Value t160102[] = {Value(function(w11773, "", 0, {P14_71123, K_71125, S37_71122, cane2_71126, mat5_71124}, 2))}; invoke(t160101, NM(1012), SITE(107244), t160102, uint32_t(1)); }); });
if (less(({ const Value t160103 = S37_71122; ({ const Value t160104[] = {Value(3.0)}; invoke(t160103, NM(313), SITE(107245), t160104, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160105[] = {S37_71122, Value(0.0), ({ const Value t160106 = S37_71122; ({ const Value t160107[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t160106, NM(896), SITE(107246), t160107, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t160105, uint32_t(3)); });
}
(void)({ const Value t160108[] = {S37_71122, listed({Value((-2.7))})}; call(G.buyers2_2811, undefined, t160108, uint32_t(2)); });
return undefined;
}
// beach2 91097
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value X_71353 = c[0]; Value z_71354 = c[1]; Value base9_71355 = c[2]; Value k_71356 = c[3]; Value sd_71357 = c[4]; 
Value shore5_71358 = ({ const Value t160613[] = {sd_71357, X_71353}; call(G.SHORE_1571, undefined, t160613, uint32_t(2)); }); Value n3_71359 = ({ const Value t160614[] = {sd_71357, k_71356, X_71353, Value(((num(z_71354) * 0.42) + 230.0)), Value(((num(z_71354) * 0.15) + 70.0)), Value(((num(z_71354) * 0.05) + 22.0))}; call(G.N3_2841, undefined, t160614, uint32_t(6)); });
if (less(z_71354, shore5_71358, 0)) {
return ({ Value t160619 = ({ const Value t160615[] = {Value((num(base9_71355) - 0.6)), ({ const Value t160616[] = {Value(Jmax(2.2, (num(base9_71355) - 3.4))), Value(0.9), ({ const Value t160617[] = {z_71354, Value(58.0), shore5_71358}; call(G.ease_27, undefined, t160617, uint32_t(3)); })}; call(G.mix_25, undefined, t160616, uint32_t(3)); }), ({ const Value t160618[] = {z_71354, Value(40.0), Value(57.0)}; call(G.ease_27, undefined, t160618, uint32_t(3)); })}; call(G.mix_25, undefined, t160615, uint32_t(3)); }); add(t160619, Value((0.2 * num(n3_71359)))); });
}
double cape2_71360 = (less(z_71354, Value(700.0), 1) ? (num(({ const Value t160620[] = {sd_71357, add(k_71356, Value(200.0)), Value((num(X_71353) / ((num(z_71354) * 0.5) + 700.0)))}; call(G.noise_29, undefined, t160620, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71360 > 0.0) ? Value(({ double t160621 = ((1.0 - std::exp(((-cape2_71360) * 3.0))) * (90.0 + (num(z_71354) * 0.03))); (t160621 * (0.7 + (0.5 * num(n3_71359)))); })) : ({ const Value t160622[] = {Value(8.0), z_71354}; call(G.deep2_2846, undefined, t160622, uint32_t(2)); }));
}
// seagrape 92060
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71521 = c[0]; 
Value m3_71522 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71524 = 0.0;
for (; (i_71524 < 9.0); (i_71524 = (i_71524 + 1.0))) {
{
double u_71525 = (((i_71524 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160850 = m3_71522; ({ const Value t160851[] = {({ const Value t160852[] = {Value(({ double t160853 = (num(s2_71521) * 5.0); (t160853 + i_71524); })), Value((u_71525 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71525 * u_71525))) * num(({ const Value t160854[] = {s2_71521, Value(i_71524)}; call(G.hash_28, undefined, t160854, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t160852, uint32_t(7)); })}; invoke(t160850, NM(5), SITE(107674), t160851, uint32_t(1)); }); });
}
} }
(void)({ const Value t160855 = m3_71522; ({ const Value t160856[] = {({ const Value t160857[] = {s2_71521, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t160857, uint32_t(7)); })}; invoke(t160855, NM(5), SITE(107675), t160856, uint32_t(1)); }); });
Value g_71523 = ({ const Value t160858[] = {m3_71522}; call(G.many_1576, undefined, t160858, uint32_t(1)); });
(void)({ const Value t160859 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71523, NM(449), t160859, SITE(107676)); t160859; });
return g_71523;
}
// shrimpers 92912
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value K_71912 = c[0]; Value i_71913 = c[1]; Value T4_71914 = c[2]; 
const Value t161972 = K_71912; needObject(t161972); Value time_71915 = get(t161972, NM(90), SITE(108302));
{ double j_71916 = 0.0;
for (; (j_71916 < 3.0); (j_71916 = (j_71916 + 1.0))) {
{
double z_71917 = ({ Value t161974 = get(i_71913, NM(298), SITE(108303)); (num(t161974) * (1.0 + (0.14 * j_71916))); }); Value P14_71918 = ({ const Value t161975[] = {K_71912, i_71913, T4_71914, Value(z_71917), ({ const Value t161976 = K_71912; ({ const Value t161977[] = {Value(({ double t161980 = (num(({ Value t161978 = get(i_71913, NM(283), SITE(108304)); add(t161978, Value((j_71916 * 34.0))); })) - 30.0); (t161980 + (6.0 * std::sin(({ double t161979 = (num(time_71915) * 0.03); (t161979 + j_71916); })))); })), Value(z_71917)}; invoke(t161976, NM(419), SITE(108305), t161977, uint32_t(2)); }); })}; call(G.float_2873, undefined, t161975, uint32_t(5)); }); double b_71919 = (0.2 * std::sin(({ double t161981 = (num(time_71915) * 0.8); (t161981 + (j_71916 * 2.0)); })));
Value Q_71920 = ({ const Value t161982[] = {K_71912, ({ const Value t161983 = P14_71918; ({ const Value t161984[] = {Value(0.0)}; invoke(t161983, NM(300), SITE(108306), t161984, uint32_t(1)); }); }), ({ const Value t161985 = P14_71918; ({ const Value t161986[] = {Value(b_71919)}; invoke(t161985, NM(367), SITE(108307), t161986, uint32_t(1)); }); }), get(P14_71918, NM(361), SITE(108308)), get(P14_71918, NM(365), SITE(108309))}; call(G.pen3_1566, undefined, t161982, uint32_t(5)); });
(void)({ const Value t161987 = Q_71920; ({ const Value t161988[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161989 = T4_71914; ({ const Value t161990[] = {({ Value t161991 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161991, j_71916); })}; invoke(t161989, NM(366), SITE(108310), t161990, uint32_t(1)); }); })}; invoke(t161987, NM(596), SITE(108311), t161988, uint32_t(2)); }); });
(void)({ const Value t161992 = Q_71920; ({ const Value t161993[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161994 = T4_71914; ({ const Value t161995[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161994, NM(366), SITE(108312), t161995, uint32_t(1)); }); })}; invoke(t161992, NM(259), SITE(108313), t161993, uint32_t(5)); }); });
(void)({ const Value t161996 = Q_71920; ({ const Value t161997[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161998[] = {K_71912, ({ const Value t161999 = T4_71914; ({ const Value t162000[] = {Value(j_71916)}; invoke(t161999, NM(313), SITE(108314), t162000, uint32_t(1)); }); })}; call(G.pane2_1565, undefined, t161998, uint32_t(2)); }), Value(false)}; invoke(t161996, NM(259), SITE(108315), t161997, uint32_t(6)); }); });
(void)({ const Value t162001 = Q_71920; ({ const Value t162002[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t162003 = K_71912; ({ const Value t162004[] = {get(K_71912, NM(92), SITE(108316)), Value(0.75)}; invoke(t162003, NM(359), SITE(108317), t162004, uint32_t(2)); }); }), Value(0.9)}; invoke(t162001, NM(372), SITE(108318), t162002, uint32_t(3)); }); });
(void)({ const Value t162005 = Q_71920; ({ const Value t162006[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t162007 = T4_71914; ({ const Value t162008[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t162007, NM(366), SITE(108319), t162008, uint32_t(1)); }); }), Value(false)}; invoke(t162005, NM(129), SITE(108320), t162006, uint32_t(3)); }); });
(void)({ const Value t162009[] = {K_71912, Q_71920, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t162009, uint32_t(4)); });
}
} }
return undefined;
}
// function 95855
Value w12170(const Call& c) { (void)c;     Value __73523 = c[0]; Value e_73524 = c[1]; 
return listed({add(Value(20.0), e_73524), Value((3.3 + (truthy(double(i32(num(e_73524)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// assembly 95920
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value K_73550 = c[0]; Value i_73551 = c[1]; Value T4_73552 = c[2]; 
Value P14_73553 = ({ const Value t167075[] = {K_73550, T4_73552}; call(G.P04_2935, undefined, t167075, uint32_t(2)); }); const Value t167076 = T4_73552; needObject(t167076); Value mat5_73554 = get(t167076, NM(366), SITE(111275)); Value m3_73555 = get(t167076, NM(361), SITE(111276)); Value w_73556 = ({ const Value t167077[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73554, undefined, t167077, uint32_t(1)); }); Value g_73557 = ({ const Value t167078[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73554, undefined, t167078, uint32_t(1)); }); Value dk_73558 = ({ const Value t167079[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73554, undefined, t167079, uint32_t(1)); });
(void)({ const Value t167080 = P14_73553; ({ const Value t167081[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73557}; invoke(t167080, NM(259), SITE(111277), t167081, uint32_t(5)); }); });
(void)({ const Value t167082 = P14_73553; ({ const Value t167083[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73556}; invoke(t167082, NM(259), SITE(111278), t167083, uint32_t(5)); }); });
(void)({ const Value t167084 = P14_73553; ({ const Value t167085[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73557}; invoke(t167084, NM(259), SITE(111279), t167085, uint32_t(5)); }); });
for (Walk t167086(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t167086.next();) { Value x_73559 = t167086.now();
(void)({ const Value t167087 = P14_73553; ({ const Value t167088[] = {Value((num(x_73559) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73559, Value(0.0), 0) ? g_73557 : dk_73558), Value(less(m3_73555, Value(0.4), 1))}; invoke(t167087, NM(259), SITE(111280), t167088, uint32_t(6)); }); });
}
(void)({ const Value t167089 = P14_73553; ({ const Value t167090[] = {({ const Value t167091 = global(NM(319), SITE(111281)); ({ const Value t167092[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w12175, "", 2, {}, 2))}; invoke(t167091, NM(320), SITE(111282), t167092, uint32_t(2)); }); }), w_73556, Value(1.0)}; invoke(t167089, NM(372), SITE(111283), t167090, uint32_t(3)); }); });
(void)({ const Value t167093 = P14_73553; ({ const Value t167094[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t167095[] = {K_73550, Value(0.1)}; call(G.dark3_2937, undefined, t167095, uint32_t(2)); }), Value(false)}; invoke(t167093, NM(129), SITE(111284), t167094, uint32_t(3)); }); });
(void)({ const Value t167096 = P14_73553; ({ const Value t167097[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t167098[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73554, undefined, t167098, uint32_t(1)); })}; invoke(t167096, NM(130), SITE(111285), t167097, uint32_t(4)); }); });
(void)({ const Value t167099 = P14_73553; ({ const Value t167100[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t167101[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73554, undefined, t167101, uint32_t(1)); }), Value(false)}; invoke(t167099, NM(596), SITE(111286), t167100, uint32_t(3)); }); });
(void)({ const Value t167102 = P14_73553; ({ const Value t167103[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t167104[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73554, undefined, t167104, uint32_t(1)); }), Value(false)}; invoke(t167102, NM(130), SITE(111287), t167103, uint32_t(5)); }); });
(void)({ const Value t167105 = P14_73553; ({ const Value t167106[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t167107[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73554, undefined, t167107, uint32_t(1)); }), Value(false)}; invoke(t167105, NM(130), SITE(111288), t167106, uint32_t(5)); }); });
(void)({ const Value t167108 = P14_73553; ({ const Value t167109[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73556}; invoke(t167108, NM(259), SITE(111289), t167109, uint32_t(5)); }); });
(void)({ const Value t167110 = P14_73553; ({ const Value t167111[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t167112[] = {K_73550, Value(0.3)}; call(G.glass_2943, undefined, t167112, uint32_t(2)); })}; invoke(t167110, NM(259), SITE(111290), t167111, uint32_t(5)); }); });
(void)({ const Value t167113 = P14_73553; ({ const Value t167114[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73557}; invoke(t167113, NM(259), SITE(111291), t167114, uint32_t(5)); }); });
if (less(get(get(K_73550, NM(97), SITE(111292)), NM(79), SITE(111293)), Value(0.01), 1)) {
{
for (Walk t167115(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t167115.next();) { Value x_73562 = t167115.now();
(void)({ const Value t167116[] = {K_73550, ({ const Value t167117 = P14_73553; ({ const Value t167118[] = {x_73562}; invoke(t167117, NM(300), SITE(111294), t167118, uint32_t(1)); }); }), ({ const Value t167119 = P14_73553; ({ const Value t167120[] = {Value(10.0)}; invoke(t167119, NM(367), SITE(111295), t167120, uint32_t(1)); }); }), Value((70.0 * num(m3_73555))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73550, NM(97), SITE(111296)), NM(79), SITE(111297)))))}; call(G.glow_1567, undefined, t167116, uint32_t(6)); });
}
(void)({ const Value t167121[] = {K_73550, P14_73553, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2930}; call(G.lampRow_1616, undefined, t167121, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73551, NM(296), SITE(111298)))) & i32(1.0)))) {
(void)({ const Value t167122 = P14_73553; ({ const Value t167123[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t167124 = K_73550; ({ const Value t167125[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73550, NM(97), SITE(111299)), NM(79), SITE(111300)))))}; invoke(t167124, NM(359), SITE(111301), t167125, uint32_t(2)); }); }), Value(false)}; invoke(t167122, NM(259), SITE(111302), t167123, uint32_t(6)); }); });
}
}
}
return undefined;
}
// isCity 96562
Value w12244(const Call& c) { (void)c;     Value K_73981 = c[0]; Value X_73982 = c[1]; 
return Value(equal(get(({ const Value t168339 = get(K_73981, NM(308), SITE(111994)); ({ const Value t168340[] = {X_73982, Value(12.0)}; invoke(t168339, NM(6), SITE(111995), t168340, uint32_t(2)); }); }), NM(491), SITE(111996)), TX(7794)));
}
// fair2 96635
Value w12257(const Call& c) { (void)c;     Value K_74018 = c[0]; 
return Value((less(get(get(K_74018, NM(309), SITE(112050)), NM(293), SITE(112051)), Value(0.2), 0) && less(get(get(K_74018, NM(97), SITE(112052)), NM(465), SITE(112053)), Value((-6.0)), 1)));
}
// towers 100165
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value t_75263 = c[0]; 
return Value(Jmin(1.0, ({ double t171462 = ({ double t171460 = ({ double t171458 = (0.05 + (0.8 * num(({ const Value t171456[] = {t_75263, Value(8.4), Value(0.9)}; call(G.bump_3109, undefined, t171456, uint32_t(3)); })))); (t171458 + (0.8 * num(({ const Value t171457[] = {t_75263, Value(12.4), Value(0.8)}; call(G.bump_3109, undefined, t171457, uint32_t(3)); })))); }); (t171460 + (0.9 * num(({ const Value t171459[] = {t_75263, Value(18.4), Value(1.3)}; call(G.bump_3109, undefined, t171459, uint32_t(3)); })))); }); (t171462 + (0.3 * num(({ const Value t171461[] = {t_75263, Value(15.0), Value(3.0)}; call(G.bump_3109, undefined, t171461, uint32_t(3)); })))); })));
}
// oden 100698
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K_75640 = c[0]; Value q2_75641 = c[1]; Value T4_75642 = c[2]; 
Value P14_75643 = ({ const Value t172660[] = {K_75640, T4_75642}; call(G.at7_3092, undefined, t172660, uint32_t(2)); });
(void)({ const Value t172661 = T4_75642; ({ const Value t172662[] = {get(T4_75642, NM(0), SITE(114322)), get(T4_75642, NM(33), SITE(114323)), Value(1.8)}; invoke(t172661, NM(82), SITE(114324), t172662, uint32_t(3)); }); });
(void)({ const Value t172663[] = {K_75640, P14_75643, Value(3.0), TX(1800), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_75641, NM(302), SITE(114325))}; call(G.stand3_3099, undefined, t172663, uint32_t(7)); });
(void)({ const Value t172664[] = {K_75640, P14_75643, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_1665, undefined, t172664, uint32_t(8)); });
(void)({ const Value t172665[] = {K_75640, P14_75643, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_75641, NM(302), SITE(114326))}; call(G.steam_1701, undefined, t172665, uint32_t(8)); });
(void)({ const Value t172666 = K_75640; ({ const Value t172667[] = {Value((num(get(q2_75641, NM(283), SITE(114327))) - 0.2)), add(get(q2_75641, NM(298), SITE(114328)), Value(0.4)), ({ Obj* t172668 = object(4); copyInto(t172668, ({ const Value t172669 = K_75640; ({ const Value t172670[] = {get(q2_75641, NM(302), SITE(114329))}; invoke(t172669, NM(466), SITE(114330), t172670, uint32_t(1)); }); })); t172668->put(NM(116), TX(2183)); t172668->put(NM(183), Value(1.0)); t172668->put(NM(168), TX(2183)); Value{t172668}; })}; invoke(t172666, NM(312), SITE(114331), t172667, uint32_t(3)); }); });
{ double e_75644 = 0.0;
for (; (e_75644 < 2.0); (e_75644 = (e_75644 + 1.0))) {
(void)({ const Value t172672 = K_75640; ({ const Value t172673[] = {Value(({ double t172674 = (num(get(q2_75641, NM(283), SITE(114332))) - 1.0); (t172674 + (e_75644 * 1.3)); })), Value((num(get(q2_75641, NM(298), SITE(114333))) - 0.4)), ({ Obj* t172675 = object(4); copyInto(t172675, ({ const Value t172676 = K_75640; ({ const Value t172677[] = {({ Value t172678 = add(get(q2_75641, NM(302), SITE(114334)), Value(2.0)); add(t172678, Value(e_75644)); })}; invoke(t172676, NM(466), SITE(114335), t172677, uint32_t(1)); }); })); t172675->put(NM(94), TX(877)); t172675->put(NM(649), TX(1055)); t172675->put(NM(121), Value((truthy(e_75644) ? (-1.0) : 1.0))); Value{t172675}; })}; invoke(t172672, NM(312), SITE(114336), t172673, uint32_t(3)); }); });
} }
return undefined;
}
// function 102629
Value w12693(const Call& c) { (void)c;   const Value gl_76339 = c.fn->held_()[0];   
Value l_76363 = Value(array()); double n3_76364 = 14.0;
{ double i_76365 = 0.0;
for (; (i_76365 < n3_76364); (i_76365 = (i_76365 + 1.0))) {
(void)({ const Value t174524 = l_76363; ({ const Value t174525[] = {Value((i_76365 / n3_76364)), Value(0.0), Value(((i_76365 + 1.0) / n3_76364)), Value(0.0), Value(((i_76365 + 1.0) / n3_76364)), Value(1.0), Value((i_76365 / n3_76364)), Value(0.0), Value(((i_76365 + 1.0) / n3_76364)), Value(1.0), Value((i_76365 / n3_76364)), Value(1.0)}; invoke(t174524, NM(5), SITE(115608), t174525, uint32_t(12)); }); });
} }
return ({ const Value t174526 = gl_76339; ({ const Value t174527[] = {TX(6445), ({ const Value t174528[] = {l_76363}; construct(global(NM(624), SITE(115609)), t174528, uint32_t(1)); })}; invoke(t174526, NM(1605), SITE(115610), t174527, uint32_t(2)); }); });
}
// back 104684
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76784 = c[0]; 
for (Walk t175563(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t175563.next();) { const Value t175564 = listOf(t175563.now()); Value y_76785 = element(t175564, 0.0); Value x_76786 = element(t175564, 1.0);
(void)({ const Value t175565 = P14_76784; ({ const Value t175566[] = {({ const Value t175567[] = {Value((num(x_76786) - 4.0)), y_76785, add(x_76786, Value(3.0)), add(y_76785, Value(6.0)), Value(1.4)}; call(G.bx_3204, undefined, t175567, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t175565, NM(343), SITE(115984), t175566, uint32_t(3)); }); });
}
(void)({ const Value t175568 = P14_76784; ({ const Value t175569[] = {TX(8089), Value(0.9), TX(2299), Value(0.9)}; invoke(t175568, NM(330), SITE(115985), t175569, uint32_t(4)); }); });
(void)({ const Value t175570 = P14_76784; ({ const Value t175571[] = {TX(8090), Value(0.6), TX(2299), Value(0.7)}; invoke(t175570, NM(1710), SITE(115986), t175571, uint32_t(4)); }); });
(void)({ const Value t175572[] = {P14_76784, ({ const Value t175573[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3203, undefined, t175573, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3246, undefined, t175572, uint32_t(4)); });
(void)({ const Value t175574[] = {P14_76784, Value(36.0), Value(57.0), TX(2304), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_5876, undefined, t175574, uint32_t(7)); });
(void)({ const Value t175575 = P14_76784; ({ const Value t175576[] = {({ const Value t175577[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3204, undefined, t175577, uint32_t(5)); }), TX(1435)}; invoke(t175575, NM(101), SITE(115987), t175576, uint32_t(2)); }); });
(void)({ const Value t175578[] = {P14_76784, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8091), Value(true), Value(1.6)}; call(G.lam_5873, undefined, t175578, uint32_t(5)); });
(void)({ const Value t175579 = P14_76784; ({ const Value t175580[] = {({ const Value t175581[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3204, undefined, t175581, uint32_t(5)); }), TX(2304)}; invoke(t175579, NM(101), SITE(115988), t175580, uint32_t(2)); }); });
(void)({ const Value t175582 = P14_76784; ({ const Value t175583[] = {({ const Value t175584[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3204, undefined, t175584, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t175582, NM(101), SITE(115989), t175583, uint32_t(3)); }); });
(void)({ const Value t175585[] = {P14_76784, Value(95.0), TX(1712), Value((-30.0))}; call(G.plate3_5877, undefined, t175585, uint32_t(4)); });
(void)({ const Value t175586 = P14_76784; ({ const Value t175587[] = {TX(1432), ({ const Value t175588[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3204, undefined, t175588, uint32_t(5)); })}; invoke(t175586, NM(383), SITE(115990), t175587, uint32_t(2)); }); });
(void)({ const Value t175589[] = {P14_76784, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3219, undefined, t175589, uint32_t(4)); });
return undefined;
}
// nose 105667
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76947 = c[0]; 
Value v_76948 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4073(P14_76947, v_76948, TX(35), made(SHAPE(1873), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t176795[] = {P14_76947, ({ Arr* t176796 = array(1); spread(t176796, v_76948); const Value t176796r = call(G.pan_3206, undefined, t176796->a, uint32_t(t176796->n)); keep(t176796); t176796r; }), Value(function(w12894, "", 0, {P14_76947}, 2))}; call(G.inside7_3211, undefined, t176795, uint32_t(3)); });
(void)({ const Value t176797 = P14_76947; ({ const Value t176798[] = {({ const Value t176799[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3204, undefined, t176799, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t176797, NM(101), SITE(116320), t176798, uint32_t(3)); }); });
(void)({ Value t176801 = ({ const Value t176800[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3204, undefined, t176800, uint32_t(5)); }); f4053(P14_76947, t176801, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t176802 = P14_76947; ({ const Value t176803[] = {TX(1738), ({ const Value t176804[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3204, undefined, t176804, uint32_t(5)); })}; invoke(t176802, NM(383), SITE(116321), t176803, uint32_t(2)); }); });
(void)({ const Value t176805 = P14_76947; ({ const Value t176806[] = {TX(8156), Value(0.6), TX(2299), Value(0.4)}; invoke(t176805, NM(330), SITE(116322), t176806, uint32_t(4)); }); });
(void)({ const Value t176807[] = {P14_76947, ({ const Value t176808[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_3206, undefined, t176808, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3229, undefined, t176807, uint32_t(4)); });
(void)({ const Value t176809[] = {P14_76947, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3221, undefined, t176809, uint32_t(4)); });
return undefined;
}
// function 105670
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76947 = c.fn->held_()[0];   
return ({ const Value t176810 = P14_76947; ({ const Value t176811[] = {({ const Value t176812[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3204, undefined, t176812, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t176810, NM(101), SITE(116323), t176811, uint32_t(2)); }); });
}
// back 107137
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77218 = c[0]; 
(void)({ const Value t178178 = P14_77218; ({ const Value t178179[] = {({ const Value t178180[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3204, undefined, t178180, uint32_t(4)); }), TX(1435), Value(0.25)}; invoke(t178178, NM(101), SITE(116730), t178179, uint32_t(3)); }); });
Value b_77219 = ({ const Value t178181[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3204, undefined, t178181, uint32_t(5)); });
(void)({ const Value t178182 = P14_77218; ({ const Value t178183[] = {b_77219, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t178182, NM(101), SITE(116731), t178183, uint32_t(2)); }); });
(void)({ const Value t178184 = P14_77218; ({ const Value t178185[] = {b_77219, Value(0.6), TX(1435), Value(0.7)}; invoke(t178184, NM(330), SITE(116732), t178185, uint32_t(4)); }); });
{ double i_77220 = 0.0;
for (; (i_77220 < 3.0); (i_77220 = (i_77220 + 1.0))) {
(void)({ const Value t178187 = P14_77218; ({ const Value t178188[] = {({ const Value t178189[] = {listed({Value((44.0 + (i_77220 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_77220 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_77220 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_77220 * 9.0))), Value(83.0)})}; call(G.pp_3203, undefined, t178189, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t178187, NM(343), SITE(116733), t178188, uint32_t(3)); }); });
} }
(void)({ const Value t178190[] = {P14_77218, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8233), Value(false), Value(1.4)}; call(G.lam_5873, undefined, t178190, uint32_t(5)); });
(void)({ const Value t178191 = P14_77218; ({ const Value t178192[] = {({ const Value t178193[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3203, undefined, t178193, uint32_t(3)); }), TX(22)}; invoke(t178191, NM(343), SITE(116734), t178192, uint32_t(2)); }); });
(void)({ const Value t178194[] = {P14_77218, Value(75.0)}; call(G.plate3_5877, undefined, t178194, uint32_t(2)); });
(void)({ const Value t178195 = P14_77218; ({ const Value t178196[] = {({ const Value t178197[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3204, undefined, t178197, uint32_t(4)); }), TX(2304)}; invoke(t178195, NM(343), SITE(116735), t178196, uint32_t(2)); }); });
return undefined;
}
// back 107993
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77388 = c[0]; 
(void)({ const Value t179352[] = {P14_77388, TX(23), ({ const Value t179353[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3204, undefined, t179353, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179352, uint32_t(3)); });
(void)({ const Value t179354[] = {P14_77388, TX(1738), ({ const Value t179355[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3204, undefined, t179355, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179354, uint32_t(3)); });
(void)({ const Value t179356 = P14_77388; ({ const Value t179357[] = {({ const Value t179358[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3204, undefined, t179358, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t179356, NM(330), SITE(117141), t179357, uint32_t(4)); }); });
(void)({ const Value t179359 = P14_77388; ({ const Value t179360[] = {({ const Value t179361[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3204, undefined, t179361, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t179359, NM(101), SITE(117142), t179360, uint32_t(3)); }); });
return undefined;
}
// pts2 108789
Value w13133(const Call& c) { (void)c;     Value t_77532 = c[0]; 
return ({ const Value t180155 = ({ const Value t180153 = ({ const Value t180152 = t_77532; invoke(t180152, NM(1034), SITE(117368), nullptr, uint32_t(0)); }); ({ const Value t180154[] = {regex(TX(1400), "")}; invoke(t180153, NM(45), SITE(117369), t180154, uint32_t(1)); }); }); ({ const Value t180156[] = {Value(function(w13134, "", 1, {}, 2))}; invoke(t180155, NM(41), SITE(117370), t180156, uint32_t(1)); }); });
}
// s 108808
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value t_77537 = c[0]; 
return ({ const Value t180166[] = {t_77537, Value(function(w13136, "", 0, {t_77537}, 2))}; call(G.memo_3330, undefined, t180166, uint32_t(2)); });
}
// dash 109127
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77626 = c[0]; 
(void)({ const Value t180816 = P14_77626; ({ const Value t180817[] = {({ const Value t180818[] = {TX(8517)}; call(G.s_3333, undefined, t180818, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t180816, NM(101), SITE(117598), t180817, uint32_t(2)); }); });
(void)({ const Value t180819 = P14_77626; ({ const Value t180820[] = {({ const Value t180821[] = {TX(8518)}; call(G.s_3333, undefined, t180821, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t180819, NM(362), SITE(117599), t180820, uint32_t(4)); }); });
(void)({ const Value t180822 = P14_77626; ({ const Value t180823[] = {({ const Value t180824[] = {TX(8519)}; call(G.s_3333, undefined, t180824, uint32_t(1)); }), TX(2336)}; invoke(t180822, NM(101), SITE(117600), t180823, uint32_t(2)); }); });
(void)({ const Value t180825 = P14_77626; ({ const Value t180826[] = {({ const Value t180827[] = {TX(8519)}; call(G.s_3333, undefined, t180827, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t180825, NM(362), SITE(117601), t180826, uint32_t(4)); }); });
(void)({ const Value t180828 = P14_77626; ({ const Value t180829[] = {({ const Value t180830[] = {TX(8520)}; call(G.s_3333, undefined, t180830, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t180828, NM(330), SITE(117602), t180829, uint32_t(4)); }); });
(void)({ const Value t180831 = P14_77626; ({ const Value t180832[] = {({ const Value t180833[] = {TX(8521)}; call(G.s_3333, undefined, t180833, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t180831, NM(330), SITE(117603), t180832, uint32_t(4)); }); });
(void)({ const Value t180834 = P14_77626; ({ const Value t180835[] = {({ const Value t180836[] = {TX(8522)}; call(G.s_3333, undefined, t180836, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t180834, NM(101), SITE(117604), t180835, uint32_t(2)); }); });
(void)({ const Value t180837 = P14_77626; ({ const Value t180838[] = {({ const Value t180839[] = {TX(8523)}; call(G.s_3333, undefined, t180839, uint32_t(1)); }), TX(1435)}; invoke(t180837, NM(101), SITE(117605), t180838, uint32_t(2)); }); });
{ double y_77628 = (-23.4);
for (; (y_77628 > (-36.0)); (void)(y_77628 = (y_77628 - 2.1))) {
(void)({ const Value t180841 = P14_77626; ({ const Value t180842[] = {glue({TX(8524), Value(y_77628), TX(2296), Value((45.0 + (((-23.0) - y_77628) * 0.24))), TX(25), Value((y_77628 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180841, NM(330), SITE(117606), t180842, uint32_t(4)); }); });
} }
(void)({ const Value t180843 = P14_77626; ({ const Value t180844[] = {({ const Value t180845[] = {TX(8525)}; call(G.s_3333, undefined, t180845, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t180843, NM(101), SITE(117607), t180844, uint32_t(2)); }); });
(void)({ const Value t180846 = P14_77626; ({ const Value t180847[] = {({ const Value t180848[] = {TX(8526)}; call(G.s_3333, undefined, t180848, uint32_t(1)); }), TX(1435)}; invoke(t180846, NM(101), SITE(117608), t180847, uint32_t(2)); }); });
{ double q2_77629 = 0.0;
for (; (q2_77629 < 4.0); (q2_77629 = (q2_77629 + 1.0))) {
(void)({ const Value t180850 = P14_77626; ({ const Value t180851[] = {glue({TX(2295), Value((69.8 - (q2_77629 * 0.7))), TX(25), Value(((-40.0) - (q2_77629 * 1.9))), TX(2296), Value((76.0 - (q2_77629 * 1.5))), TX(25), Value(((-40.4) - (q2_77629 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180850, NM(330), SITE(117609), t180851, uint32_t(4)); }); });
} }
(void)({ const Value t180852 = P14_77626; ({ const Value t180853[] = {({ const Value t180854[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3336, undefined, t180854, uint32_t(3)); }), TX(1435)}; invoke(t180852, NM(101), SITE(117610), t180853, uint32_t(2)); }); });
(void)({ const Value t180855 = P14_77626; ({ const Value t180856[] = {({ const Value t180857[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3336, undefined, t180857, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t180855, NM(330), SITE(117611), t180856, uint32_t(4)); }); });
(void)({ const Value t180858 = P14_77626; ({ const Value t180859[] = {({ const Value t180860[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3336, undefined, t180860, uint32_t(3)); }), TX(1435)}; invoke(t180858, NM(101), SITE(117612), t180859, uint32_t(2)); }); });
Value H5_77627 = ({ const Value t180861[] = {TX(8527)}; call(G.m_3334, undefined, t180861, uint32_t(1)); });
(void)({ const Value t180862 = P14_77626; ({ const Value t180863[] = {H5_77627, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180862, NM(101), SITE(117613), t180863, uint32_t(2)); }); });
(void)({ const Value t180864 = P14_77626; ({ const Value t180865[] = {({ const Value t180866[] = {TX(8528)}; call(G.s_3333, undefined, t180866, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t180864, NM(330), SITE(117614), t180865, uint32_t(4)); }); });
(void)({ const Value t180867 = P14_77626; ({ const Value t180868[] = {({ const Value t180869[] = {TX(8529)}; call(G.s_3333, undefined, t180869, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t180867, NM(1710), SITE(117615), t180868, uint32_t(4)); }); });
(void)({ const Value t180870 = P14_77626; ({ const Value t180871[] = {({ const Value t180872[] = {TX(8530)}; call(G.s_3333, undefined, t180872, uint32_t(1)); }), TX(1435)}; invoke(t180870, NM(343), SITE(117616), t180871, uint32_t(2)); }); });
(void)({ const Value t180873 = P14_77626; ({ const Value t180874[] = {({ const Value t180875[] = {TX(8531)}; call(G.s_3333, undefined, t180875, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t180873, NM(343), SITE(117617), t180874, uint32_t(2)); }); });
(void)({ const Value t180876 = P14_77626; ({ const Value t180877[] = {({ const Value t180878[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3336, undefined, t180878, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t180876, NM(101), SITE(117618), t180877, uint32_t(2)); }); });
(void)({ const Value t180879 = P14_77626; ({ const Value t180880[] = {({ const Value t180881[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3336, undefined, t180881, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t180879, NM(330), SITE(117619), t180880, uint32_t(4)); }); });
(void)({ const Value t180882 = P14_77626; ({ const Value t180883[] = {({ const Value t180884[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3336, undefined, t180884, uint32_t(3)); }), TX(1435)}; invoke(t180882, NM(101), SITE(117620), t180883, uint32_t(2)); }); });
(void)({ const Value t180885 = P14_77626; ({ const Value t180886[] = {({ const Value t180887[] = {TX(8532)}; call(G.s_3333, undefined, t180887, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t180885, NM(101), SITE(117621), t180886, uint32_t(2)); }); });
(void)({ const Value t180888 = P14_77626; ({ const Value t180889[] = {({ const Value t180890[] = {TX(8533)}; call(G.s_3333, undefined, t180890, uint32_t(1)); }), TX(1435)}; invoke(t180888, NM(101), SITE(117622), t180889, uint32_t(2)); }); });
{ double y_77630 = (-27.0);
for (; (y_77630 > (-36.6)); (void)(y_77630 = (y_77630 - 2.1))) {
(void)({ const Value t180892 = P14_77626; ({ const Value t180893[] = {glue({TX(8534), Value(y_77630), TX(8535), Value((y_77630 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180892, NM(330), SITE(117623), t180893, uint32_t(4)); }); });
} }
(void)({ const Value t180894 = P14_77626; ({ const Value t180895[] = {({ const Value t180896[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3337, undefined, t180896, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180894, NM(101), SITE(117624), t180895, uint32_t(2)); }); });
(void)({ const Value t180897 = P14_77626; ({ const Value t180898[] = {({ const Value t180899[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3337, undefined, t180899, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t180897, NM(330), SITE(117625), t180898, uint32_t(4)); }); });
for (Walk t180900(listed({Value((-42.6)), Value((-33.6))})); t180900.next();) { Value x_77631 = t180900.now();
{
(void)({ const Value t180901 = P14_77626; ({ const Value t180902[] = {({ const Value t180903[] = {x_77631, Value((-47.0)), Value(3.0)}; call(G.ring3_3336, undefined, t180903, uint32_t(3)); }), TX(1435)}; invoke(t180901, NM(101), SITE(117626), t180902, uint32_t(2)); }); });
(void)({ const Value t180904 = P14_77626; ({ const Value t180905[] = {({ const Value t180906[] = {x_77631, Value((-47.0)), Value(3.0)}; call(G.ring3_3336, undefined, t180906, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.7)}; invoke(t180904, NM(330), SITE(117627), t180905, uint32_t(4)); }); });
}
}
(void)({ const Value t180907 = P14_77626; ({ const Value t180908[] = {({ const Value t180909[] = {TX(8536)}; call(G.s_3333, undefined, t180909, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180907, NM(101), SITE(117628), t180908, uint32_t(2)); }); });
(void)({ const Value t180910 = P14_77626; ({ const Value t180911[] = {({ const Value t180912[] = {TX(8537)}; call(G.s_3333, undefined, t180912, uint32_t(1)); }), TX(1435)}; invoke(t180910, NM(101), SITE(117629), t180911, uint32_t(2)); }); });
(void)({ const Value t180913 = P14_77626; ({ const Value t180914[] = {({ const Value t180915[] = {TX(8538)}; call(G.s_3333, undefined, t180915, uint32_t(1)); }), TX(1435)}; invoke(t180913, NM(101), SITE(117630), t180914, uint32_t(2)); }); });
(void)({ const Value t180916 = P14_77626; ({ const Value t180917[] = {({ const Value t180918[] = {TX(8539)}; call(G.s_3333, undefined, t180918, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180916, NM(101), SITE(117631), t180917, uint32_t(2)); }); });
return undefined;
}
// dash 109301
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77652 = c[0]; 
(void)({ const Value t181203 = P14_77652; ({ const Value t181204[] = {({ const Value t181205[] = {TX(8608)}; call(G.s_3333, undefined, t181205, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t181203, NM(101), SITE(117732), t181204, uint32_t(2)); }); });
(void)({ const Value t181206 = P14_77652; ({ const Value t181207[] = {({ const Value t181208[] = {TX(8609)}; call(G.s_3333, undefined, t181208, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t181206, NM(362), SITE(117733), t181207, uint32_t(4)); }); });
(void)({ const Value t181209 = P14_77652; ({ const Value t181210[] = {({ const Value t181211[] = {TX(8610)}; call(G.s_3333, undefined, t181211, uint32_t(1)); }), TX(1435)}; invoke(t181209, NM(101), SITE(117734), t181210, uint32_t(2)); }); });
(void)({ const Value t181212 = P14_77652; ({ const Value t181213[] = {({ const Value t181214[] = {TX(8610)}; call(G.s_3333, undefined, t181214, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t181212, NM(330), SITE(117735), t181213, uint32_t(4)); }); });
(void)({ const Value t181215 = P14_77652; ({ const Value t181216[] = {TX(8611), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t181215, NM(330), SITE(117736), t181216, uint32_t(4)); }); });
{ double y_77654 = (-29.4);
for (; (y_77654 > (-37.6)); (void)(y_77654 = (y_77654 - 1.9))) {
(void)({ const Value t181218 = P14_77652; ({ const Value t181219[] = {glue({TX(8612), Value(y_77654), TX(8613), Value((y_77654 - 0.1)), TX(8614)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t181218, NM(330), SITE(117737), t181219, uint32_t(4)); }); });
} }
(void)({ const Value t181220 = P14_77652; ({ const Value t181221[] = {({ const Value t181222[] = {TX(8615)}; call(G.s_3333, undefined, t181222, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181220, NM(101), SITE(117738), t181221, uint32_t(2)); }); });
(void)({ const Value t181223 = P14_77652; ({ const Value t181224[] = {({ const Value t181225[] = {TX(8616)}; call(G.s_3333, undefined, t181225, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t181223, NM(101), SITE(117739), t181224, uint32_t(2)); }); });
(void)({ const Value t181226 = P14_77652; ({ const Value t181227[] = {({ const Value t181228[] = {TX(8617)}; call(G.s_3333, undefined, t181228, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t181226, NM(101), SITE(117740), t181227, uint32_t(3)); }); });
(void)({ const Value t181229 = P14_77652; ({ const Value t181230[] = {({ const Value t181231[] = {TX(8618)}; call(G.s_3333, undefined, t181231, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t181229, NM(101), SITE(117741), t181230, uint32_t(2)); }); });
(void)({ const Value t181232 = P14_77652; ({ const Value t181233[] = {({ const Value t181234[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box4_3337, undefined, t181234, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t181232, NM(101), SITE(117742), t181233, uint32_t(2)); }); });
(void)({ const Value t181235 = P14_77652; ({ const Value t181236[] = {({ const Value t181237[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box4_3337, undefined, t181237, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t181235, NM(101), SITE(117743), t181236, uint32_t(2)); }); });
(void)({ const Value t181238 = P14_77652; ({ const Value t181239[] = {({ const Value t181240[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box4_3337, undefined, t181240, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t181238, NM(101), SITE(117744), t181239, uint32_t(2)); }); });
(void)({ const Value t181241 = P14_77652; ({ const Value t181242[] = {({ const Value t181243[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3336, undefined, t181243, uint32_t(3)); }), TX(1435)}; invoke(t181241, NM(101), SITE(117745), t181242, uint32_t(2)); }); });
(void)({ const Value t181244 = P14_77652; ({ const Value t181245[] = {({ const Value t181246[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3336, undefined, t181246, uint32_t(3)); }), TX(1435)}; invoke(t181244, NM(101), SITE(117746), t181245, uint32_t(2)); }); });
for (Walk t181247(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t181247.next();) { Value x_77655 = t181247.now();
{
(void)({ const Value t181248 = P14_77652; ({ const Value t181249[] = {({ const Value t181250[] = {x_77655, Value((-40.4)), Value(1.3)}; call(G.ring3_3336, undefined, t181250, uint32_t(3)); }), TX(1435)}; invoke(t181248, NM(101), SITE(117747), t181249, uint32_t(2)); }); });
(void)({ const Value t181251 = P14_77652; ({ const Value t181252[] = {({ const Value t181253[] = {x_77655, Value((-40.4)), Value(1.3)}; call(G.ring3_3336, undefined, t181253, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.7)}; invoke(t181251, NM(330), SITE(117748), t181252, uint32_t(4)); }); });
}
}
(void)({ const Value t181254 = P14_77652; ({ const Value t181255[] = {({ const Value t181256[] = {TX(8619)}; call(G.s_3333, undefined, t181256, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t181254, NM(330), SITE(117749), t181255, uint32_t(4)); }); });
Value H5_77653 = ({ const Value t181257[] = {TX(8620)}; call(G.s_3333, undefined, t181257, uint32_t(1)); });
(void)({ const Value t181258 = P14_77652; ({ const Value t181259[] = {H5_77653, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t181258, NM(101), SITE(117750), t181259, uint32_t(2)); }); });
(void)({ const Value t181260 = P14_77652; ({ const Value t181261[] = {H5_77653, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t181260, NM(362), SITE(117751), t181261, uint32_t(4)); }); });
(void)({ const Value t181262 = P14_77652; ({ const Value t181263[] = {({ const Value t181264[] = {TX(8621)}; call(G.s_3333, undefined, t181264, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t181262, NM(101), SITE(117752), t181263, uint32_t(2)); }); });
(void)({ const Value t181265 = P14_77652; ({ const Value t181266[] = {({ const Value t181267[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3336, undefined, t181267, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t181265, NM(101), SITE(117753), t181266, uint32_t(2)); }); });
(void)({ const Value t181268 = P14_77652; ({ const Value t181269[] = {({ const Value t181270[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3336, undefined, t181270, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t181268, NM(330), SITE(117754), t181269, uint32_t(4)); }); });
(void)({ const Value t181271 = P14_77652; ({ const Value t181272[] = {({ const Value t181273[] = {TX(8622)}; call(G.s_3333, undefined, t181273, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181271, NM(101), SITE(117755), t181272, uint32_t(2)); }); });
(void)({ const Value t181274 = P14_77652; ({ const Value t181275[] = {({ const Value t181276[] = {TX(8623)}; call(G.s_3333, undefined, t181276, uint32_t(1)); }), TX(1435)}; invoke(t181274, NM(101), SITE(117756), t181275, uint32_t(2)); }); });
(void)({ const Value t181277 = P14_77652; ({ const Value t181278[] = {({ const Value t181279[] = {TX(8624)}; call(G.s_3333, undefined, t181279, uint32_t(1)); }), TX(1435)}; invoke(t181277, NM(101), SITE(117757), t181278, uint32_t(2)); }); });
(void)({ const Value t181280 = P14_77652; ({ const Value t181281[] = {({ const Value t181282[] = {TX(8625)}; call(G.s_3333, undefined, t181282, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181280, NM(101), SITE(117758), t181281, uint32_t(2)); }); });
return undefined;
}
// bonnet 114089
Value w13358(const Call& c) { (void)c;     Value P14_78853 = c[0]; 
(void)({ const Value t190631 = P14_78853; ({ const Value t190632[] = {TX(10407), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t190631, NM(362), SITE(120987), t190632, uint32_t(4)); }); });
(void)({ const Value t190633 = P14_78853; ({ const Value t190634[] = {TX(10408), Value(0.4), TX(2299), Value(0.6)}; invoke(t190633, NM(330), SITE(120988), t190634, uint32_t(4)); }); });
(void)({ const Value t190635 = P14_78853; ({ const Value t190636[] = {TX(10409), Value(0.4), TX(2299), Value(0.35)}; invoke(t190635, NM(330), SITE(120989), t190636, uint32_t(4)); }); });
(void)({ const Value t190637 = P14_78853; ({ const Value t190638[] = {TX(10410), Value(0.9), TX(1435), Value(1.0)}; invoke(t190637, NM(330), SITE(120990), t190638, uint32_t(4)); }); });
(void)({ const Value t190639 = P14_78853; ({ const Value t190640[] = {TX(10411), Value(0.9), TX(1435), Value(1.0)}; invoke(t190639, NM(330), SITE(120991), t190640, uint32_t(4)); }); });
return undefined;
}
// dash 115489
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79244 = c[0]; 
(void)({ const Value t193089[] = {P14_79244, TX(10918), Value((-28.0)), Value((-15.8))}; call(G.lid3_3456, undefined, t193089, uint32_t(4)); });
(void)({ const Value t193090 = P14_79244; ({ const Value t193091[] = {TX(10919), Value(0.5), TX(1435), Value(0.8)}; invoke(t193090, NM(330), SITE(121961), t193091, uint32_t(4)); }); });
(void)({ const Value t193092 = P14_79244; ({ const Value t193093[] = {TX(10920), Value(0.5), TX(1435), Value(0.7)}; invoke(t193092, NM(330), SITE(121962), t193093, uint32_t(4)); }); });
Value c2_79245 = TX(10921);
(void)({ const Value t193094 = P14_79244; ({ const Value t193095[] = {c2_79245, TX(1435)}; invoke(t193094, NM(101), SITE(121963), t193095, uint32_t(2)); }); });
(void)({ const Value t193096 = P14_79244; ({ const Value t193097[] = {c2_79245, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t193096, NM(362), SITE(121964), t193097, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_79244; ({ const Value t193099[] = {c2_79245, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t193098, NM(330), SITE(121965), t193099, uint32_t(4)); }); });
(void)({ const Value t193100 = P14_79244; ({ const Value t193101[] = {TX(10922), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t193100, NM(101), SITE(121966), t193101, uint32_t(2)); }); });
(void)({ const Value t193102 = P14_79244; ({ const Value t193103[] = {TX(10923), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t193102, NM(101), SITE(121967), t193103, uint32_t(2)); }); });
(void)({ const Value t193104 = P14_79244; ({ const Value t193105[] = {TX(10924), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t193104, NM(330), SITE(121968), t193105, uint32_t(4)); }); });
(void)({ const Value t193106 = P14_79244; ({ const Value t193107[] = {({ const Value t193108[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3444, undefined, t193108, uint32_t(5)); }), TX(1435)}; invoke(t193106, NM(101), SITE(121969), t193107, uint32_t(2)); }); });
(void)({ const Value t193109 = P14_79244; ({ const Value t193110[] = {({ const Value t193111[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3444, undefined, t193111, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t193109, NM(362), SITE(121970), t193110, uint32_t(4)); }); });
(void)({ const Value t193112 = P14_79244; ({ const Value t193113[] = {({ const Value t193114[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3445, undefined, t193114, uint32_t(3)); }), TX(2336)}; invoke(t193112, NM(101), SITE(121971), t193113, uint32_t(2)); }); });
(void)({ const Value t193115 = P14_79244; ({ const Value t193116[] = {({ const Value t193117[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3445, undefined, t193117, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193115, NM(101), SITE(121972), t193116, uint32_t(2)); }); });
for (Walk t193118(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t193118.next();) { Value x_79246 = t193118.now();
(void)({ const Value t193119 = P14_79244; ({ const Value t193120[] = {({ const Value t193121[] = {Value((num(x_79246) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3444, undefined, t193121, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t193119, NM(101), SITE(121973), t193120, uint32_t(2)); }); });
}
(void)({ const Value t193122[] = {P14_79244, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3453, undefined, t193122, uint32_t(6)); });
(void)({ const Value t193123[] = {P14_79244, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3453, undefined, t193123, uint32_t(6)); });
(void)({ const Value t193124[] = {P14_79244, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3453, undefined, t193124, uint32_t(6)); });
(void)({ const Value t193125 = P14_79244; ({ const Value t193126[] = {({ const Value t193127[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3444, undefined, t193127, uint32_t(5)); }), TX(1435)}; invoke(t193125, NM(101), SITE(121974), t193126, uint32_t(2)); }); });
{ double i_79247 = 0.0;
for (; (i_79247 < 6.0); (i_79247 = (i_79247 + 1.0))) {
(void)({ const Value t193129 = P14_79244; ({ const Value t193130[] = {({ const Value t193131[] = {Value(((-56.0) + (i_79247 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3444, undefined, t193131, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t193129, NM(101), SITE(121975), t193130, uint32_t(2)); }); });
} }
(void)({ const Value t193132 = P14_79244; ({ const Value t193133[] = {({ const Value t193134[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3444, undefined, t193134, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t193132, NM(101), SITE(121976), t193133, uint32_t(2)); }); });
(void)({ const Value t193135 = P14_79244; ({ const Value t193136[] = {({ const Value t193137[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3445, undefined, t193137, uint32_t(3)); }), TX(2336)}; invoke(t193135, NM(101), SITE(121977), t193136, uint32_t(2)); }); });
(void)({ const Value t193138 = P14_79244; ({ const Value t193139[] = {({ const Value t193140[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3444, undefined, t193140, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t193138, NM(101), SITE(121978), t193139, uint32_t(2)); }); });
(void)({ const Value t193141[] = {P14_79244, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3453, undefined, t193141, uint32_t(6)); });
(void)({ const Value t193142 = P14_79244; ({ const Value t193143[] = {TX(10925), Value(0.5), TX(1435), Value(0.7)}; invoke(t193142, NM(330), SITE(121979), t193143, uint32_t(4)); }); });
(void)({ const Value t193144[] = {P14_79244, Value(54.0), Value((-25.0)), Value(78.0), Value(60.0), Value(10.0), Value(12.0)}; call(G.pillar_3458, undefined, t193144, uint32_t(7)); });
(void)({ const Value t193145[] = {P14_79244, Value((-110.0)), Value((-24.0)), Value((-134.0)), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3458, undefined, t193145, uint32_t(7)); });
(void)({ const Value t193146[] = {P14_79244, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3457, undefined, t193146, uint32_t(5)); });
return undefined;
}
// dash 117867
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79854 = c[0]; 
(void)({ const Value t197208 = P14_79854; ({ const Value t197209[] = {TX(11731), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t197208, NM(101), SITE(123563), t197209, uint32_t(2)); }); });
(void)({ const Value t197210 = P14_79854; ({ const Value t197211[] = {TX(11732), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1435), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t197210, NM(362), SITE(123564), t197211, uint32_t(4)); }); });
(void)({ const Value t197212 = P14_79854; ({ const Value t197213[] = {TX(11733), Value(0.3), TX(1578), Value(0.16)}; invoke(t197212, NM(330), SITE(123565), t197213, uint32_t(4)); }); });
Value H5_79855 = TX(11734);
(void)({ const Value t197214 = P14_79854; ({ const Value t197215[] = {H5_79855, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t197214, NM(101), SITE(123566), t197215, uint32_t(2)); }); });
(void)({ const Value t197216 = P14_79854; ({ const Value t197217[] = {TX(11735), Value(0.5), TX(1435), Value(0.9)}; invoke(t197216, NM(330), SITE(123567), t197217, uint32_t(4)); }); });
(void)({ const Value t197218 = P14_79854; ({ const Value t197219[] = {TX(11736), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t197218, NM(101), SITE(123568), t197219, uint32_t(2)); }); });
(void)({ const Value t197220 = P14_79854; ({ const Value t197221[] = {({ const Value t197222[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box6_3413, undefined, t197222, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t197220, NM(101), SITE(123569), t197221, uint32_t(2)); }); });
for (Walk t197223(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t197223.next();) { const Value t197224 = listOf(t197223.now()); Value y_79857 = element(t197224, 0.0); Value h4_79858 = element(t197224, 1.0);
{
(void)({ const Value t197225 = P14_79854; ({ const Value t197226[] = {({ const Value t197227[] = {Value((-39.6)), y_79857, Value(11.4), h4_79858, Value(0.4)}; call(G.box6_3413, undefined, t197227, uint32_t(5)); }), TX(1435)}; invoke(t197225, NM(101), SITE(123570), t197226, uint32_t(2)); }); });
(void)({ const Value t197228 = P14_79854; ({ const Value t197229[] = {({ const Value t197230[] = {Value((-39.6)), y_79857, Value(11.4), h4_79858, Value(0.4)}; call(G.box6_3413, undefined, t197230, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197228, NM(330), SITE(123571), t197229, uint32_t(4)); }); });
{ double k_79859 = 0.0;
for (; (k_79859 < 4.0); (k_79859 = (k_79859 + 1.0))) {
(void)({ const Value t197232 = P14_79854; ({ const Value t197233[] = {glue({TX(11424), Value(({ double t197235 = ((num(y_79857) - (num(h4_79858) / 2.0)) + 1.0); (t197235 + (({ double t197234 = k_79859; (t197234 * (num(h4_79858) - 1.0)); }) / 3.4)); })), TX(11737)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t197232, NM(330), SITE(123572), t197233, uint32_t(4)); }); });
} }
{ double k_79860 = 0.0;
for (; (k_79860 < 4.0); (k_79860 = (k_79860 + 1.0))) {
(void)({ const Value t197237 = P14_79854; ({ const Value t197238[] = {glue({TX(2295), Value(((-43.4) + (k_79860 * 2.6))), TX(25), Value(((num(y_79857) - (num(h4_79858) / 2.0)) + 0.4)), TX(2301), Value((num(h4_79858) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t197237, NM(330), SITE(123573), t197238, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197239 = P14_79854; ({ const Value t197240[] = {({ const Value t197241[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3413, undefined, t197241, uint32_t(5)); }), TX(1435)}; invoke(t197239, NM(101), SITE(123574), t197240, uint32_t(2)); }); });
(void)({ const Value t197242 = P14_79854; ({ const Value t197243[] = {({ const Value t197244[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3413, undefined, t197244, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197242, NM(330), SITE(123575), t197243, uint32_t(4)); }); });
(void)({ const Value t197245 = P14_79854; ({ const Value t197246[] = {({ const Value t197247[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3412, undefined, t197247, uint32_t(3)); }), TX(1435)}; invoke(t197245, NM(101), SITE(123576), t197246, uint32_t(2)); }); });
(void)({ const Value t197248 = P14_79854; ({ const Value t197249[] = {({ const Value t197250[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3412, undefined, t197250, uint32_t(3)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t197248, NM(330), SITE(123577), t197249, uint32_t(4)); }); });
(void)({ const Value t197251 = P14_79854; ({ const Value t197252[] = {TX(11738), Value(0.5), TX(2336), Value(0.8)}; invoke(t197251, NM(330), SITE(123578), t197252, uint32_t(4)); }); });
(void)({ const Value t197253 = P14_79854; ({ const Value t197254[] = {({ const Value t197255[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3413, undefined, t197255, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t197253, NM(101), SITE(123579), t197254, uint32_t(2)); }); });
(void)({ const Value t197256 = P14_79854; ({ const Value t197257[] = {({ const Value t197258[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3413, undefined, t197258, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t197256, NM(330), SITE(123580), t197257, uint32_t(4)); }); });
(void)({ const Value t197259 = P14_79854; ({ const Value t197260[] = {TX(11739), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t197259, NM(101), SITE(123581), t197260, uint32_t(3)); }); });
for (Walk t197261(listed({Value(25.4)})); t197261.next();) { Value x_79861 = t197261.now();
{
(void)({ const Value t197262 = P14_79854; ({ const Value t197263[] = {({ const Value t197264[] = {x_79861, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3413, undefined, t197264, uint32_t(5)); }), TX(1435)}; invoke(t197262, NM(101), SITE(123582), t197263, uint32_t(2)); }); });
(void)({ const Value t197265 = P14_79854; ({ const Value t197266[] = {({ const Value t197267[] = {x_79861, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3413, undefined, t197267, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197265, NM(330), SITE(123583), t197266, uint32_t(4)); }); });
}
}
(void)({ const Value t197268 = P14_79854; ({ const Value t197269[] = {({ const Value t197270[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box6_3413, undefined, t197270, uint32_t(5)); }), TX(1435)}; invoke(t197268, NM(101), SITE(123584), t197269, uint32_t(2)); }); });
for (Walk t197271(listed({Value(35.2), Value(47.6)})); t197271.next();) { Value x_79862 = t197271.now();
{
{ double k_79863 = 0.0;
for (; (k_79863 < 5.0); (k_79863 = (k_79863 + 1.0))) {
(void)({ const Value t197273 = P14_79854; ({ const Value t197274[] = {glue({TX(2295), Value((num(x_79862) - 5.6)), TX(25), Value(((-28.6) + (k_79863 * 1.3))), TX(11740)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t197273, NM(330), SITE(123585), t197274, uint32_t(4)); }); });
} }
{ double k_79864 = 0.0;
for (; (k_79864 < 4.0); (k_79864 = (k_79864 + 1.0))) {
(void)({ const Value t197276 = P14_79854; ({ const Value t197277[] = {glue({TX(2295), Value(({ double t197278 = (num(x_79862) - 4.2); (t197278 + (k_79864 * 2.8)); })), TX(11741)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t197276, NM(330), SITE(123586), t197277, uint32_t(4)); }); });
} }
}
}
for (Walk t197279(listed({Value(32.0), Value(40.6), Value(49.4)})); t197279.next();) { Value x_79865 = t197279.now();
{
(void)({ const Value t197280 = P14_79854; ({ const Value t197281[] = {({ const Value t197282[] = {x_79865, Value((-34.4)), Value(2.7)}; call(G.ell_3412, undefined, t197282, uint32_t(3)); }), TX(1435)}; invoke(t197280, NM(101), SITE(123587), t197281, uint32_t(2)); }); });
(void)({ const Value t197283 = P14_79854; ({ const Value t197284[] = {({ const Value t197285[] = {x_79865, Value((-34.4)), Value(2.7)}; call(G.ell_3412, undefined, t197285, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t197283, NM(330), SITE(123588), t197284, uint32_t(4)); }); });
(void)({ const Value t197286 = P14_79854; ({ const Value t197287[] = {glue({TX(2295), x_79865, TX(11742)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t197286, NM(330), SITE(123589), t197287, uint32_t(4)); }); });
}
}
(void)({ const Value t197288 = P14_79854; ({ const Value t197289[] = {({ const Value t197290[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3413, undefined, t197290, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197288, NM(101), SITE(123590), t197289, uint32_t(2)); }); });
(void)({ const Value t197291 = P14_79854; ({ const Value t197292[] = {({ const Value t197293[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3413, undefined, t197293, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t197291, NM(330), SITE(123591), t197292, uint32_t(4)); }); });
(void)({ const Value t197294 = P14_79854; ({ const Value t197295[] = {({ const Value t197296[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box6_3413, undefined, t197296, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t197294, NM(101), SITE(123592), t197295, uint32_t(2)); }); });
for (Walk t197297(listed({Value(31.4), Value(50.6)})); t197297.next();) { Value x_79866 = t197297.now();
{
(void)({ const Value t197298 = P14_79854; ({ const Value t197299[] = {({ const Value t197300[] = {x_79866, Value((-41.4)), Value(1.7)}; call(G.ell_3412, undefined, t197300, uint32_t(3)); }), TX(2318)}; invoke(t197298, NM(101), SITE(123593), t197299, uint32_t(2)); }); });
}
}
{ double k_79867 = 0.0;
for (; (k_79867 < 5.0); (k_79867 = (k_79867 + 1.0))) {
(void)({ const Value t197302 = P14_79854; ({ const Value t197303[] = {({ const Value t197304[] = {Value((36.4 + (k_79867 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box6_3413, undefined, t197304, uint32_t(5)); }), TX(2318)}; invoke(t197302, NM(101), SITE(123594), t197303, uint32_t(2)); }); });
} }
(void)({ const Value t197305 = P14_79854; ({ const Value t197306[] = {({ const Value t197307[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box6_3413, undefined, t197307, uint32_t(5)); }), TX(1435)}; invoke(t197305, NM(101), SITE(123595), t197306, uint32_t(2)); }); });
Value G14_79856 = TX(11743);
(void)({ const Value t197308 = P14_79854; ({ const Value t197309[] = {G14_79856, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t197308, NM(362), SITE(123596), t197309, uint32_t(4)); }); });
(void)({ const Value t197310 = P14_79854; ({ const Value t197311[] = {G14_79856, Value(0.45), TX(1435), Value(0.7)}; invoke(t197310, NM(330), SITE(123597), t197311, uint32_t(4)); }); });
(void)({ const Value t197312 = P14_79854; ({ const Value t197313[] = {({ const Value t197314[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box6_3413, undefined, t197314, uint32_t(5)); }), TX(1435)}; invoke(t197312, NM(101), SITE(123598), t197313, uint32_t(2)); }); });
(void)({ const Value t197315 = P14_79854; ({ const Value t197316[] = {({ const Value t197317[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box6_3413, undefined, t197317, uint32_t(5)); }), TX(1435)}; invoke(t197315, NM(101), SITE(123599), t197316, uint32_t(2)); }); });
{ double k_79868 = 0.0;
for (; (k_79868 < 4.0); (k_79868 = (k_79868 + 1.0))) {
(void)({ const Value t197319 = P14_79854; ({ const Value t197320[] = {glue({TX(11744), Value(((-28.6) + (k_79868 * 1.3))), TX(9545)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t197319, NM(330), SITE(123600), t197320, uint32_t(4)); }); });
} }
(void)({ const Value t197321[] = {P14_79854, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3418, undefined, t197321, uint32_t(5)); });
return undefined;
}
// rear 117941
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79873 = c[0]; 
Value D9_79874 = ({ const Value t197346[] = {G.B42_3487}; call(G.sym_3410, undefined, t197346, uint32_t(1)); });
(void)({ const Value t197347 = P14_79873; ({ const Value t197348[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t197347, NM(650), SITE(123610), t197348, uint32_t(3)); }); });
(void)({ const Value t197349[] = {P14_79873, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3416, undefined, t197349, uint32_t(4)); });
(void)({ const Value t197350 = P14_79873; ({ const Value t197351[] = {D9_79874}; invoke(t197350, NM(101), SITE(123611), t197351, uint32_t(1)); }); });
(void)({ const Value t197352[] = {P14_79873, D9_79874, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3414, undefined, t197352, uint32_t(5)); });
(void)({ const Value t197353[] = {P14_79873, D9_79874, Value(76.0), Value(84.0), Value(90.0), TX(1368), Value(0.4)}; call(G.band4_3415, undefined, t197353, uint32_t(7)); });
(void)({ const Value t197354 = P14_79873; ({ const Value t197355[] = {TX(11747), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t197354, NM(343), SITE(123612), t197355, uint32_t(2)); }); });
(void)({ const Value t197356 = P14_79873; ({ const Value t197357[] = {TX(11748), Value(0.5), TX(2299), Value(0.5)}; invoke(t197356, NM(1710), SITE(123613), t197357, uint32_t(4)); }); });
Value V3_79875 = TX(11749);
(void)({ const Value t197358 = P14_79873; ({ const Value t197359[] = {V3_79875, TX(1435)}; invoke(t197358, NM(343), SITE(123614), t197359, uint32_t(2)); }); });
(void)({ const Value t197360 = P14_79873; ({ const Value t197361[] = {V3_79875, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t197360, NM(1711), SITE(123615), t197361, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_79873; ({ const Value t197363[] = {V3_79875, Value(0.7), TX(1435), Value(0.95)}; invoke(t197362, NM(1710), SITE(123616), t197363, uint32_t(4)); }); });
{ double y_79880 = 91.0;
for (; (y_79880 < 107.0); (void)(y_79880 = (y_79880 + 2.6))) {
(void)({ const Value t197365 = P14_79873; ({ const Value t197366[] = {glue({TX(2295), Value((12.0 - ((y_79880 - 89.0) * 0.16))), TX(25), Value(y_79880), TX(2296), Value((53.0 - ((y_79880 - 90.0) * 0.62))), TX(25), Value((y_79880 + 0.3))}), Value(0.2), TX(1435), Value(0.5)}; invoke(t197365, NM(1710), SITE(123617), t197366, uint32_t(4)); }); });
} }
Value K_79876 = TX(11750);
(void)({ const Value t197367 = P14_79873; ({ const Value t197368[] = {K_79876}; invoke(t197367, NM(101), SITE(123618), t197368, uint32_t(1)); }); });
(void)({ const Value t197369 = P14_79873; ({ const Value t197370[] = {K_79876, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197369, NM(362), SITE(123619), t197370, uint32_t(4)); }); });
(void)({ const Value t197371 = P14_79873; ({ const Value t197372[] = {TX(11751), Value(0.4), TX(2299), Value(0.6)}; invoke(t197371, NM(330), SITE(123620), t197372, uint32_t(4)); }); });
for (Walk t197373(listed({Value(95.0), Value(102.4)})); t197373.next();) { Value y_79881 = t197373.now();
(void)({ const Value t197374 = P14_79873; ({ const Value t197375[] = {glue({TX(11752), y_79881, TX(11753), y_79881, TX(11754), add(y_79881, Value(4.6)), TX(11755), add(y_79881, Value(4.6)), TX(2297)}), TX(1435), Value(0.92)}; invoke(t197374, NM(101), SITE(123621), t197375, uint32_t(3)); }); });
}
Value J4_79877 = TX(11756);
(void)({ const Value t197376 = P14_79873; ({ const Value t197377[] = {J4_79877, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t197376, NM(101), SITE(123622), t197377, uint32_t(2)); }); });
{ double x_79882 = (-23.0);
for (; (x_79882 < 24.0); (void)(x_79882 = (x_79882 + 1.8))) {
(void)({ const Value t197379 = P14_79873; ({ const Value t197380[] = {glue({TX(2295), Value(x_79882), TX(11757), Value((x_79882 * 1.03)), TX(11758)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t197379, NM(330), SITE(123623), t197380, uint32_t(4)); }); });
} }
(void)({ const Value t197381 = P14_79873; ({ const Value t197382[] = {J4_79877, Value(0.4), TX(2299), Value(0.7)}; invoke(t197381, NM(330), SITE(123624), t197382, uint32_t(4)); }); });
for (Walk t197383(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t197383.next();) { const Value t197384 = listOf(t197383.now()); Value a2_79883 = element(t197384, 0.0); Value b_79884 = element(t197384, 1.0);
(void)({ const Value t197385 = P14_79873; ({ const Value t197386[] = {glue({TX(2295), a2_79883, TX(11759), b_79884, TX(11760), Value((num(b_79884) - 1.0)), TX(11761), add(a2_79883, Value(1.0)), TX(11762)}), TX(1435), Value(0.85)}; invoke(t197385, NM(343), SITE(123625), t197386, uint32_t(3)); }); });
}
(void)({ const Value t197387 = P14_79873; ({ const Value t197388[] = {TX(11763), Value(0.55), TX(2299), Value(0.7)}; invoke(t197387, NM(330), SITE(123626), t197388, uint32_t(4)); }); });
Value G14_79878 = ({ const Value t197389[] = {TX(11764)}; call(G.sym_3410, undefined, t197389, uint32_t(1)); });
(void)({ const Value t197390 = P14_79873; ({ const Value t197391[] = {G14_79878, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197390, NM(101), SITE(123627), t197391, uint32_t(2)); }); });
(void)({ const Value t197392 = P14_79873; ({ const Value t197393[] = {G14_79878, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(1.0)})})}; invoke(t197392, NM(362), SITE(123628), t197393, uint32_t(4)); }); });
{ double y_79885 = 64.0;
for (; (y_79885 < 80.0); (void)(y_79885 = (y_79885 + 1.5))) {
(void)({ const Value t197395 = P14_79873; ({ const Value t197396[] = {glue({TX(11765), Value(y_79885), TX(11098), Value(y_79885)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t197395, NM(330), SITE(123629), t197396, uint32_t(4)); }); });
} }
{ double x_79886 = 6.0;
for (; (x_79886 < 47.0); (void)(x_79886 = (x_79886 + 8.0))) {
(void)({ const Value t197398 = P14_79873; ({ const Value t197399[] = {glue({TX(2295), Value(x_79886), TX(11766), Value(x_79886), TX(11767)}), Value(0.4), TX(1435), Value(0.8)}; invoke(t197398, NM(1710), SITE(123630), t197399, uint32_t(4)); }); });
} }
(void)({ const Value t197400 = P14_79873; ({ const Value t197401[] = {G14_79878, Value(0.5), TX(2299), Value(0.8)}; invoke(t197400, NM(330), SITE(123631), t197401, uint32_t(4)); }); });
for (Walk t197402(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1738)})})); t197402.next();) { const Value t197403 = listOf(t197402.now()); Value x_79887 = element(t197403, 0.0); Value col_79888 = element(t197403, 1.0); Value on13_79889 = element(t197403, 2.0);
{
(void)({ const Value t197404 = P14_79873; ({ const Value t197405[] = {({ const Value t197406[] = {x_79887, Value(71.6), Value(7.9)}; call(G.ell_3412, undefined, t197406, uint32_t(3)); }), TX(1435)}; invoke(t197404, NM(343), SITE(123632), t197405, uint32_t(2)); }); });
(void)({ const Value t197407 = P14_79873; ({ const Value t197408[] = {on13_79889, ({ const Value t197409[] = {x_79887, Value(71.6), Value(7.3)}; call(G.ell_3412, undefined, t197409, uint32_t(3)); }), col_79888}; invoke(t197407, NM(383), SITE(123633), t197408, uint32_t(3)); }); });
if (equal(on13_79889, TX(1738))) {
(void)({ const Value t197410 = P14_79873; ({ const Value t197411[] = {TX(23), ({ const Value t197412[] = {x_79887, Value(71.6), Value(3.4)}; call(G.ell_3412, undefined, t197412, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t197410, NM(383), SITE(123634), t197411, uint32_t(3)); }); });
}
(void)({ const Value t197413 = P14_79873; ({ const Value t197414[] = {({ const Value t197415[] = {x_79887, Value(71.6), Value(7.3)}; call(G.ell_3412, undefined, t197415, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.55), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t197413, NM(1711), SITE(123635), t197414, uint32_t(4)); }); });
(void)({ const Value t197416 = P14_79873; ({ const Value t197417[] = {({ const Value t197418[] = {x_79887, Value(71.6), Value(7.3)}; call(G.ell_3412, undefined, t197418, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t197416, NM(1710), SITE(123636), t197417, uint32_t(4)); }); });
(void)({ const Value t197419 = P14_79873; ({ const Value t197420[] = {({ const Value t197421[] = {x_79887, Value(71.6), Value(4.6)}; call(G.ell_3412, undefined, t197421, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.4)}; invoke(t197419, NM(1710), SITE(123637), t197420, uint32_t(4)); }); });
(void)({ const Value t197422 = P14_79873; ({ const Value t197423[] = {({ const Value t197424[] = {Value((num(x_79887) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3412, undefined, t197424, uint32_t(4)); }), TX(1578), Value(0.3)}; invoke(t197422, NM(343), SITE(123638), t197423, uint32_t(3)); }); });
}
}
(void)({ const Value t197425 = P14_79873; ({ const Value t197426[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t197425, NM(676), SITE(123639), t197426, uint32_t(4)); }); });
for (Walk t197427(listed({Value(57.6), Value(52.0)})); t197427.next();) { Value y_79890 = t197427.now();
{
for (Walk t197428(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t197428.next();) { const Value t197429 = listOf(t197428.now()); Value a2_79891 = element(t197429, 0.0); Value b_79892 = element(t197429, 1.0);
{
(void)({ const Value t197430 = P14_79873; ({ const Value t197431[] = {glue({TX(2295), add(a2_79891, Value(1.0)), TX(25), Value((num(y_79890) - 1.5)), TX(2296), Value((num(b_79892) - (less(y_79890, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_79890) - 1.5)), TX(2312), add(b_79892, Value(0.6)), TX(25), Value((num(y_79890) - 0.6)), TX(335), add(b_79892, Value(0.6)), TX(25), add(y_79890, Value(0.8)), TX(335), Value((num(b_79892) - 0.4)), TX(25), add(y_79890, Value(1.5)), TX(2296), add(a2_79891, Value(1.0)), TX(25), add(y_79890, Value(1.5)), TX(2312), Value((num(a2_79891) - 0.4)), TX(25), add(y_79890, Value(0.8)), TX(335), Value((num(a2_79891) - 0.4)), TX(25), Value((num(y_79890) - 0.8)), TX(335), add(a2_79891, Value(1.0)), TX(25), Value((num(y_79890) - 1.5)), TX(2297)}), TX(1435), Value(0.94)}; invoke(t197430, NM(343), SITE(123640), t197431, uint32_t(3)); }); });
(void)({ const Value t197432 = P14_79873; ({ const Value t197433[] = {glue({TX(2295), add(a2_79891, Value(1.0)), TX(25), Value((num(y_79890) - 1.7)), TX(2296), Value((num(b_79892) - 1.0)), TX(25), Value((num(y_79890) - 1.7))}), Value(0.35), TX(1368), Value(0.7)}; invoke(t197432, NM(1710), SITE(123641), t197433, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t197434 = P14_79873; ({ const Value t197435[] = {TX(2329), ({ const Value t197436[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3413, undefined, t197436, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t197434, NM(383), SITE(123642), t197435, uint32_t(3)); }); });
(void)({ const Value t197437 = P14_79873; ({ const Value t197438[] = {({ const Value t197439[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3413, undefined, t197439, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t197437, NM(101), SITE(123643), t197438, uint32_t(2)); }); });
(void)({ const Value t197440 = P14_79873; ({ const Value t197441[] = {({ const Value t197442[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3413, undefined, t197442, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t197440, NM(343), SITE(123644), t197441, uint32_t(2)); }); });
(void)({ const Value t197443 = P14_79873; ({ const Value t197444[] = {({ const Value t197445[] = {TX(11768)}; call(G.sym_3410, undefined, t197445, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t197443, NM(362), SITE(123645), t197444, uint32_t(4)); }); });
Value U2_79879 = ({ const Value t197446[] = {TX(11769)}; call(G.sym_3410, undefined, t197446, uint32_t(1)); });
(void)({ const Value t197447 = P14_79873; ({ const Value t197448[] = {U2_79879, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197447, NM(101), SITE(123646), t197448, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_79873; ({ const Value t197450[] = {U2_79879, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.9)})})}; invoke(t197449, NM(362), SITE(123647), t197450, uint32_t(4)); }); });
(void)({ const Value t197451 = P14_79873; ({ const Value t197452[] = {U2_79879, Value(0.5), TX(2299), Value(0.8)}; invoke(t197451, NM(330), SITE(123648), t197452, uint32_t(4)); }); });
for (Walk t197453(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t197453.next();) { Value x_79893 = t197453.now();
(void)({ const Value t197454 = P14_79873; ({ const Value t197455[] = {x_79893, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t197454, NM(257), SITE(123649), t197455, uint32_t(5)); }); });
}
for (Walk t197456(listed({Value(6.0), Value(38.0)})); t197456.next();) { Value x_79894 = t197456.now();
(void)({ const Value t197457 = P14_79873; ({ const Value t197458[] = {glue({TX(2295), x_79894, TX(11188), x_79894, TX(11770)}), Value(0.8), TX(1435), Value(0.9)}; invoke(t197457, NM(1710), SITE(123650), t197458, uint32_t(4)); }); });
}
(void)({ const Value t197459 = P14_79873; ({ const Value t197460[] = {TX(11771), Value(0.4), TX(2299), Value(0.28)}; invoke(t197459, NM(1710), SITE(123651), t197460, uint32_t(4)); }); });
return undefined;
}
// swell 120337
Value w13599(const Call& c) { (void)c;     Value P14_80448 = c[0]; Value x02_80449 = c[1]; Value x12_80450 = c[2]; Value y02_80451 = c[3]; Value y12_80452 = c[4]; Value h4_80453 = c[5]; Value t201849 = c[6]; if (t201849.undef()) t201849 = Value(8.0); Value s2_80454 = t201849; Value t201850 = c[7]; if (t201850.undef()) t201850 = Value(object()); Value o_80455 = t201850; 
(void)({ Value t201852; t201852 = ({ const Value t201853 = get(get(P14_80448, NM(133), SITE(125199)), NM(498), SITE(125200)); if (t201853.none()) goto L201851; ({ const Value t201854[] = {({ Obj* t201855 = object(7); t201855->put(NM(442), x02_80449); t201855->put(NM(727), x12_80450); t201855->put(NM(728), y02_80451); t201855->put(NM(729), y12_80452); t201855->put(NM(103), h4_80453); t201855->put(NM(283), s2_80454); copyInto(t201855, o_80455); Value{t201855}; })}; invoke(t201853, NM(5), SITE(125201), t201854, uint32_t(1)); }); }); L201851: t201852; });
return undefined;
}
// draw 120569
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80655 = c[0]; Value L2_80656 = c[1]; Value X_80657 = c[2]; 
const Value t202328 = listOf(({ const Value t202327[] = {P14_80655, L2_80656, X_80657, made(SHAPE(1903), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3525, undefined, t202327, uint32_t(4)); })); Value x_80658 = element(t202328, 0.0); Value y_80659 = element(t202328, 1.0);
(void)({ const Value t202329[] = {P14_80655, ({ const Value t202330[] = {Value((num(x_80658) * 0.6)), Value(0.0), Value((num(x_80658) * 0.36)), y_80659}; call(G.between4_3535, undefined, t202330, uint32_t(4)); }), Value(0.0), y_80659, Value(0.07)}; call(G.raise_3528, undefined, t202329, uint32_t(5)); });
(void)({ const Value t202331[] = {P14_80655, ({ const Value t202332[] = {Value((num(x_80658) * 0.6)), Value(0.0), Value((num(x_80658) * 0.36)), y_80659}; call(G.two5_3533, undefined, t202332, uint32_t(4)); }), Value(0.36)}; call(G.fold_3527, undefined, t202331, uint32_t(3)); });
(void)({ const Value t202333[] = {P14_80655, Value((num(x_80658) * 0.3)), Value((num(L2_80656) * 0.36))}; call(G.jets_3532, undefined, t202333, uint32_t(3)); });
return undefined;
}
// function 121166
Value w13704(const Call& c) { (void)c;   const Value n3_80947 = c.fn->held_()[0]; Box* on13_80950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_80949 = c.fn->held_()[2]; const Value q2_80948 = c.fn->held_()[3];  Value e_80951 = c[0]; 
for (Walk t203097(get(e_80951, NM(724), SITE(125703))); t203097.next();) { Value m3_80952 = t203097.now();
{
if (equal(element(m3_80952, 0.0), TX(343))) {
(void)(on13_80950->v = Value(equal(element(m3_80952, 1.0), n3_80947)));
} else {
if (truthy(on13_80950->v)) {
{
if (truthy(up6_80949)) {
(void)({ const bool t203098 = true; set(m3_80952, NM(104), Value(t203098), SITE(125704)); t203098; });
}
(void)({ const Value t203099 = q2_80948; ({ const Value t203100[] = {m3_80952}; invoke(t203099, NM(5), SITE(125705), t203100, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// snowy 121997
Value w13785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81393 = c[0]; Value L2_81394 = c[1]; Value here3_81395 = c[2]; 
Value W6_81396 = (equal(get(get(get(self, NM(32), SITE(126983)), NM(287), SITE(126984)), NM(1), SITE(126985)), TX(210)) ? Value(0.0) : ({ const Value t204459 = get(K_81393, NM(445), SITE(126982)); truthy(t204459) ? t204459 : Value(0.0); }));
if (less(W6_81396, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_81397 = ({ const Value t204460 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t204461[] = {Value(function(w13786, "", 2, {here3_81395}, 2))}; invoke(t204460, NM(41), SITE(126986), t204461, uint32_t(1)); }); }); Value a2_81398 = ({ const Value t204462 = K_81393; ({ const Value t204463[] = {get(L2_81394, NM(287), SITE(126987)), S37_81397, Value(({ double t204465 = (0.22 + (0.16 * num(({ const Value t204464 = get(L2_81394, NM(436), SITE(126988)); truthy(t204464) ? t204464 : Value(0.0); })))); (t204465 + (0.62 * num(get(L2_81394, NM(389), SITE(126989))))); }))}; invoke(t204462, NM(360), SITE(126990), t204463, uint32_t(3)); }); }); Value b_81399 = ({ const Value t204466 = K_81393; ({ const Value t204467[] = {get(L2_81394, NM(38), SITE(126991)), get(L2_81394, NM(399), SITE(126992)), Value(0.6)}; invoke(t204466, NM(360), SITE(126993), t204467, uint32_t(3)); }); });
return ({ Arr* t204468 = array(2); spread(t204468, ({ const Value t204471 = ({ const Value t204469 = K_81393; ({ const Value t204470[] = {a2_81398, b_81399, Value((0.34 * (1.0 - num(get(L2_81394, NM(389), SITE(126994))))))}; invoke(t204469, NM(360), SITE(126995), t204470, uint32_t(3)); }); }); ({ const Value t204472[] = {Value(function(w13787, "", 1, {}, 2))}; invoke(t204471, NM(41), SITE(126996), t204472, uint32_t(1)); }); })); t204468->push(Value(Jmin(1.0, num(W6_81396)))); Value{t204468}; });
}
// function 122215
Value w13802(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81491 = c.fn->held_()[0]; const Value back4_81503 = c.fn->held_()[1];  Value q2_81565 = c[0]; 
return Value(({ Value t205252 = ({ Value t205251 = get(q2_81565, NM(283), SITE(127692)); add(t205251, Value(G.PIECE_2187)); }); less(t205252, Value(((num(s2_81491) - num(back4_81503)) - 4.0)), 1); }));
}
// base9 123868
Value w13999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value vf_82563 = c.fn->held_()[0]; const Value uf_82562 = c.fn->held_()[1]; const Value wf_82566 = c.fn->held_()[2];  Value u_82580 = c[0]; 
return Value((num(({ const Value t207321[] = {vf_82563, ({ const Value t207322 = self; ({ const Value t207323[] = {u_82580}; invoke(t207322, NM(38), SITE(129499), t207323, uint32_t(1)); }); }), Value(Jmin(1.0, Jmax(0.0, ((num(u_82580) - num(uf_82562)) / num(wf_82566)))))}; call(G.mix9_3634, undefined, t207321, uint32_t(3)); })) - 0.4));
}
// out7 125529
Value f14128(Value v_83008, Value L2_82990) { 
return ({ const Value t209406 = L2_82990; ({ const Value t209407[] = {v_83008}; invoke(t209406, NM(393), SITE(130578), t209407, uint32_t(1)); }); });
}
Value w14128(const Call& c) { (void)c; const Value L2_82990 = c.fn->held_()[0]; return Value(f14128(c[0], L2_82990)); }
// tins 126047
Value w14228(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_3749;
}
// brick 126910
Value w14338(const Call& c) { (void)c;     Value p_83545 = c[0]; Value t210844 = c[1]; if (t210844.undef()) t210844 = TX(3486); Value c2_83546 = t210844; 
(void)({ const Value t210845 = p_83545; ({ const Value t210846[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_83546}; invoke(t210845, NM(313), SITE(131548), t210846, uint32_t(5)); }); });
(void)({ const Value t210847 = p_83545; ({ const Value t210848[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5024), Value(0.008)}; invoke(t210847, NM(330), SITE(131549), t210848, uint32_t(3)); }); });
return undefined;
}
// still 127111
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value x_83595 = c[0]; Value V3_83596 = c[1]; Value P14_83597 = c[2]; Value s2_83598 = c[3]; 
const Value t210923 = V3_83596; needObject(t210923); Value k_83599 = get(t210923, NM(88), SITE(131600)); Value X_83600 = get(t210923, NM(300), SITE(131601)); Value g_83601 = get(t210923, NM(33), SITE(131602)); Value w_83602 = get(t210923, NM(32), SITE(131603)); Value h4_83603 = get(t210923, NM(103), SITE(131604)); Value B8_83604 = get(V3_83596, NM(808), SITE(131605)); Value R3_83605 = ({ const Value t210924[] = {Value(53.0)}; call(G.rng_3768, undefined, t210924, uint32_t(1)); }); Value p_83606 = ({ const Value t210925[] = {x_83595, k_83599}; construct(G.Pen4_3702, t210925, uint32_t(2)); }); double L2_83607 = (num(w_83602) / num(k_83599)); bool late_83608 = less(get(s2_83598, NM(292), SITE(131606)), Value(18.0), 1);
Value G14_83609 = ({ const Value t210926 = x_83595; ({ const Value t210927[] = {Value(0.0), Value(0.0), Value(0.0), B8_83604}; invoke(t210926, NM(66), SITE(131607), t210927, uint32_t(4)); }); });
(void)({ const Value t210928 = G14_83609; ({ const Value t210929[] = {Value(0.0), (late_83608 ? TX(13172) : TX(13173))}; invoke(t210928, NM(68), SITE(131608), t210929, uint32_t(2)); }); });
(void)({ const Value t210930 = G14_83609; ({ const Value t210931[] = {Value(1.0), (late_83608 ? TX(13174) : TX(13175))}; invoke(t210930, NM(68), SITE(131609), t210931, uint32_t(2)); }); });
(void)({ const Value t210932 = G14_83609; set(x_83595, NM(49), t210932, SITE(131610)); t210932; });
(void)({ const Value t210933 = x_83595; ({ const Value t210934[] = {Value(0.0), Value(0.0), w_83602, B8_83604}; invoke(t210933, NM(73), SITE(131611), t210934, uint32_t(4)); }); });

(void)({ const Value t210935 = p_83606; ({ const Value t210936[] = {Value(0.0), B8_83604, Value(function(w14368, "", 1, {Value(L2_83607), R3_83605, Value(late_83608)}, 2))}; invoke(t210935, NM(6), SITE(131612), t210936, uint32_t(3)); }); });
(void)(G14_83609 = ({ const Value t210937 = x_83595; ({ const Value t210938[] = {Value(0.0), B8_83604, Value(0.0), h4_83603}; invoke(t210937, NM(66), SITE(131613), t210938, uint32_t(4)); }); }));
(void)({ const Value t210939 = G14_83609; ({ const Value t210940[] = {Value(0.0), f14367(TX(13176), TX(13177), late_83608)}; invoke(t210939, NM(68), SITE(131614), t210940, uint32_t(2)); }); });
(void)({ const Value t210941 = G14_83609; ({ const Value t210942[] = {Value(1.0), f14367(TX(13178), TX(13179), late_83608)}; invoke(t210941, NM(68), SITE(131615), t210942, uint32_t(2)); }); });
(void)({ const Value t210943 = G14_83609; set(x_83595, NM(49), t210943, SITE(131616)); t210943; });
(void)({ const Value t210944 = x_83595; ({ const Value t210945[] = {Value(0.0), B8_83604, w_83602, Value((num(h4_83603) - num(B8_83604)))}; invoke(t210944, NM(73), SITE(131617), t210945, uint32_t(4)); }); });
{ double n3_83623 = 0.0;
for (; (n3_83623 < 7.0); (n3_83623 = (n3_83623 + 1.0))) {
{
Value y_83624 = add(B8_83604, Value(({ double t210947 = (num(h4_83603) - num(B8_83604)); (t210947 * Jpow((n3_83623 / 7.0), 1.5)); })));
(void)({ const Value t210948 = TX(13180); set(x_83595, NM(49), t210948, SITE(131618)); t210948; });
(void)({ const Value t210949 = x_83595; ({ const Value t210950[] = {Value(0.0), y_83624, w_83602, Value((2.0 + (n3_83623 * 1.2)))}; invoke(t210949, NM(73), SITE(131619), t210950, uint32_t(4)); }); });
{ double a2_83625 = (num(call(R3_83605, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_83625), w_83602, 0); (void)(a2_83625 = ({ double t210951 = a2_83625; (t210951 + ((0.16 + (0.06 * n3_83623)) * num(k_83599))); }))) {
{
double q2_83626 = ((0.05 + (0.022 * n3_83623)) * num(k_83599));
(void)({ const Value t210954 = f14367(({ Value t210953 = listed({TX(13165), TX(4066), TX(13181)}); element(t210953, std::floor((num(call(R3_83605, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(13182), late_83608); set(x_83595, NM(49), t210954, SITE(131620)); t210954; });
(void)({ const Value t210955 = x_83595; invoke(t210955, NM(148), SITE(131621), nullptr, uint32_t(0)); });
(void)({ const Value t210956 = x_83595; ({ const Value t210957[] = {Value(a2_83625), y_83624, Value(q2_83626), Value(M_PI), G.TAU59_3766}; invoke(t210956, NM(162), SITE(131622), t210957, uint32_t(5)); }); });
(void)({ const Value t210958 = x_83595; ({ const Value t210959[] = {Value((a2_83625 + q2_83626)), Value((num(y_83624) - (q2_83626 * 0.25))), Value((q2_83626 * 0.7)), Value(M_PI), G.TAU59_3766}; invoke(t210958, NM(162), SITE(131623), t210959, uint32_t(5)); }); });
(void)({ const Value t210960 = x_83595; invoke(t210960, NM(74), SITE(131624), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 127228
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83662 = c[0]; 
(void)({ const Value t211085 = p3_83662; ({ const Value t211086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(2404), Value(0.04)}; invoke(t211085, NM(330), SITE(131689), t211086, uint32_t(3)); }); });
(void)({ const Value t211087 = p3_83662; ({ const Value t211088[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3877), G.INK6_3767, Value(0.01)}; invoke(t211087, NM(313), SITE(131690), t211088, uint32_t(7)); }); });
(void)({ const Value t211089 = p3_83662; ({ const Value t211090[] = {TX(13218), Value(0.0), Value(0.9), Value(0.17), TX(2396)}; invoke(t211089, NM(89), SITE(131691), t211090, uint32_t(5)); }); });
(void)({ const Value t211091 = p3_83662; ({ const Value t211092[] = {TX(13219), Value(0.0), Value(0.7), Value(0.12), TX(2404)}; invoke(t211091, NM(89), SITE(131692), t211092, uint32_t(5)); }); });
return undefined;
}
// mix13 127479
Value w14400(const Call& c) { (void)c;     Value a2_83791 = c[0]; Value b_83792 = c[1]; Value f3_83793 = c[2]; 
return add(a2_83791, Value(((num(b_83792) - num(a2_83791)) * num(f3_83793))));
}
// constructor 128353
Value w14470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t211835 = 2.0; set(self, NM(537), Value(t211835), SITE(132100)); t211835; });
(void)({ const Value t211836 = Value(object()); set(self, NM(1284), t211836, SITE(132101)); t211836; });
(void)({ const Value t211837 = Value(array()); set(self, NM(315), t211837, SITE(132102)); t211837; });
(void)({ const Value t211838 = made(SHAPE(1996), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1313), t211838, SITE(132103)); t211838; });
(void)({ const Value t211839 = Value(object()); set(self, NM(2159), t211839, SITE(132104)); t211839; });
(void)({ const Value t211841 = ({ const Value t211840[] = {Value(6.0)}; construct(global(NM(624), SITE(132105)), t211840, uint32_t(1)); }); set(self, NM(2847), t211841, SITE(132106)); t211841; });
(void)({ const Value t211842 = listed({Value(0.0), Value(0.0)}); set(self, NM(699), t211842, SITE(132107)); t211842; });
(void)({ const Value t211843 = construct(G.Heat_3797, nullptr, uint32_t(0)); set(self, NM(2175), t211843, SITE(132108)); t211843; });
(void)({ const Value t211844 = made(SHAPE(1997), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2268), t211844, SITE(132109)); t211844; });
(void)({ const Value t211845 = null; set(self, NM(2849), t211845, SITE(132110)); t211845; });
(void)({ const double t211846 = 0.0; set(self, NM(646), Value(t211846), SITE(132111)); t211846; });
(void)({ const double t211847 = 0.0; set(self, NM(321), Value(t211847), SITE(132112)); t211847; });
(void)({ const double t211848 = 0.0; set(self, NM(90), Value(t211848), SITE(132113)); t211848; });
(void)({ const double t211849 = (-0.5); set(self, NM(398), Value(t211849), SITE(132114)); t211849; });
(void)({ const Value t211850 = Value(object()); set(self, NM(916), t211850, SITE(132115)); t211850; });
(void)({ const Value t211851 = null; set(self, NM(3175), t211851, SITE(132116)); t211851; });
(void)({ const double t211852 = 0.0; set(self, NM(3176), Value(t211852), SITE(132117)); t211852; });
(void)({ const Value t211853 = self; invoke(t211853, NM(2769), SITE(132118), nullptr, uint32_t(0)); });
return self;
}
// strip4 130482
Value w14607(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_85100 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_85096 = c.fn->held_()[1]; const Value A3_85091 = c.fn->held_()[2]; const Value q2_85092 = c.fn->held_()[3]; const Value e_85097 = c.fn->held_()[4];  Value x02_85105 = c[0]; Value z0_85106 = c[1]; Value x12_85107 = c[2]; Value z1_85108 = c[3]; Value w_85109 = c[4]; Value c2_85110 = c[5]; Value a2_85111 = c[6]; 
if (({ Value t215359 = add(j_85100->v, Value(54.0)); less(t215359, lengthOf(l_85096, SITE(135209)), 1); })) {
return undefined;
}
double n3_85112 = ({ const double t215361 = ({ double t215360 = (num(x12_85107) - num(x02_85105)); Jhypot(t215360, (num(z1_85108) - num(z0_85106))); }); truthy(t215361) ? t215361 : 1.0; }); double ox_85113 = (((-(num(z1_85108) - num(z0_85106))) / n3_85112) * num(w_85109)); double oz_85114 = (((num(x12_85107) - num(x02_85105)) / n3_85112) * num(w_85109)); Value p_85115 = listed({({ const Value t215362 = self; ({ const Value t215363[] = {A3_85091, q2_85092, Value((num(x02_85105) - ox_85113)), Value((num(z0_85106) - oz_85114)), Value(0.022)}; invoke(t215362, NM(6), SITE(135210), t215363, uint32_t(5)); }); }), ({ const Value t215364 = self; ({ const Value t215365[] = {A3_85091, q2_85092, Value((num(x12_85107) - ox_85113)), Value((num(z1_85108) - oz_85114)), Value(0.022)}; invoke(t215364, NM(6), SITE(135211), t215365, uint32_t(5)); }); }), ({ const Value t215366 = self; ({ const Value t215367[] = {A3_85091, q2_85092, add(x12_85107, Value(ox_85113)), add(z1_85108, Value(oz_85114)), Value(0.022)}; invoke(t215366, NM(6), SITE(135212), t215367, uint32_t(5)); }); }), ({ const Value t215368 = self; ({ const Value t215369[] = {A3_85091, q2_85092, add(x02_85105, Value(ox_85113)), add(z0_85106, Value(oz_85114)), Value(0.022)}; invoke(t215368, NM(6), SITE(135213), t215369, uint32_t(5)); }); })});
for (Walk t215370(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t215370.next();) { const Value t215371 = listOf(t215370.now()); Value i_85116 = element(t215371, 0.0); Value v_85117 = element(t215371, 1.0);
{
(void)({ double t215375 = ({ const double t215373 = num(j_85100->v); j_85100->v = Value((t215373 + 1.0)); t215373; }); ({ const double t215374 = ({ Value t215372 = element(element(p_85115, i_85116), 0.0); (num(t215372) - num(element(e_85097, 0.0))); }); put(l_85096, Value(t215375), Value(t215374)); t215374; }); });
(void)({ double t215379 = ({ const double t215377 = num(j_85100->v); j_85100->v = Value((t215377 + 1.0)); t215377; }); ({ const double t215378 = ({ Value t215376 = element(element(p_85115, i_85116), 1.0); (num(t215376) - num(element(e_85097, 1.0))); }); put(l_85096, Value(t215379), Value(t215378)); t215378; }); });
(void)({ double t215383 = ({ const double t215381 = num(j_85100->v); j_85100->v = Value((t215381 + 1.0)); t215381; }); ({ const double t215382 = ({ Value t215380 = element(element(p_85115, i_85116), 2.0); (num(t215380) - num(element(e_85097, 2.0))); }); put(l_85096, Value(t215383), Value(t215382)); t215382; }); });
(void)({ const double t215385 = 0.0; put(l_85096, Value(({ const double t215384 = num(j_85100->v); j_85100->v = Value((t215384 + 1.0)); t215384; })), Value(t215385)); t215385; });
(void)({ const Value t215387 = v_85117; put(l_85096, Value(({ const double t215386 = num(j_85100->v); j_85100->v = Value((t215386 + 1.0)); t215386; })), t215387); t215387; });
(void)({ double t215390 = ({ const double t215388 = num(j_85100->v); j_85100->v = Value((t215388 + 1.0)); t215388; }); ({ const Value t215389 = element(c2_85110, 0.0); put(l_85096, Value(t215390), t215389); t215389; }); });
(void)({ double t215393 = ({ const double t215391 = num(j_85100->v); j_85100->v = Value((t215391 + 1.0)); t215391; }); ({ const Value t215392 = element(c2_85110, 1.0); put(l_85096, Value(t215393), t215392); t215392; }); });
(void)({ double t215396 = ({ const double t215394 = num(j_85100->v); j_85100->v = Value((t215394 + 1.0)); t215394; }); ({ const Value t215395 = element(c2_85110, 2.0); put(l_85096, Value(t215396), t215395); t215395; }); });
(void)({ const Value t215398 = a2_85111; put(l_85096, Value(({ const double t215397 = num(j_85100->v); j_85100->v = Value((t215397 + 1.0)); t215397; })), t215398); t215398; });
}
}
return undefined;
}
// warm12 130818
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value worker_85321 = c[0]; 
(void)({ const Value t215734 = G.GL2_2245; invoke(t215734, NM(622), SITE(135501), nullptr, uint32_t(0)); });
if (truthy(worker_85321)) {
(void)call(G.warm11_3554, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// constructor 131050
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85423 = c[0]; 
(void)({ const Value t216095 = ({ const Value t216094[] = {el2_85423}; construct(G.Surface_126, t216094, uint32_t(1)); }); set(self, NM(283), t216095, SITE(135918)); t216095; });
(void)({ Value t216098 = get(self, NM(283), SITE(135919)); ({ const Value t216097 = ({ const Value t216096[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_119, t216096, uint32_t(3)); }); set(t216098, NM(595), t216097, SITE(135920)); t216097; }); });
(void)({ const Value t216099 = construct(G.Scene3_3881, nullptr, uint32_t(0)); set(self, NM(2108), t216099, SITE(135921)); t216099; });
(void)({ const Value t216100 = construct(G.Motion_87, nullptr, uint32_t(0)); set(self, NM(1310), t216100, SITE(135922)); t216100; });
(void)({ const double t216101 = 0.0; set(self, NM(2078), Value(t216101), SITE(135923)); t216101; });
(void)({ const double t216102 = 0.0; set(self, NM(650), Value(t216102), SITE(135924)); t216102; });
(void)({ const Value t216103 = construct(G.Helper_267, nullptr, uint32_t(0)); set(self, NM(1624), t216103, SITE(135925)); t216103; });
(void)({ const Value t216104 = made(SHAPE(2032), {Value(function(w14654, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(433), t216104, SITE(135926)); t216104; });
(void)({ const double t216105 = 0.0; set(self, NM(781), Value(t216105), SITE(135927)); t216105; });
return self;
}
// function 133262
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_86239 = c[0]; 
return Value(({ double t219386 = (({ Value t219383 = ({ const Value t219380[] = {e_86239, TX(2018), TX(821), TX(13499)}; call(G.at9_3969, undefined, t219380, uint32_t(4)); }); (num(t219383) * num(({ Value t219382 = ({ double t219381 = (0.7 * num(get(e_86239, NM(389), SITE(139057)))); add(Value(t219381), get(e_86239, NM(3414), SITE(139058))); }); add(t219382, Value((0.25 * num(get(e_86239, NM(437), SITE(139059)))))); }))); }) * 0.7); (t219386 * num(add(({ const Value t219384 = e_86239; ({ const Value t219385[] = {Value(50.0), Value(310.0)}; invoke(t219384, NM(510), SITE(139060), t219385, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 133320
Value w14995(const Call& c) { (void)c;     Value e_86292 = c[0]; 
return Value((({ Value t219722 = ({ Value t219719 = ({ const Value t219715 = e_86292; ({ const Value t219716[] = {TX(320), TX(253)}; invoke(t219715, NM(6), SITE(139218), t219716, uint32_t(2)); }); }); add(t219719, Value((0.5 * num(({ const Value t219717 = e_86292; ({ const Value t219718[] = {Value(500.0)}; invoke(t219717, NM(346), SITE(139219), t219718, uint32_t(1)); }); }))))); }); (num(t219722) * num(({ Value t219721 = ({ Value t219720 = get(e_86292, NM(437), SITE(139220)); add(t219720, get(e_86292, NM(3414), SITE(139221))); }); add(t219721, Value((0.1 * num(get(e_86292, NM(389), SITE(139222)))))); }))); }) * 1.1));
}
// function 133329
Value w15004(const Call& c) { (void)c;     Value e_86301 = c[0]; 
return Value(({ Value t219769 = ({ const Value t219765 = e_86301; ({ const Value t219766[] = {TX(7569)}; invoke(t219765, NM(6), SITE(139241), t219766, uint32_t(1)); }); }); (num(t219769) * ({ double t219768 = ({ double t219767 = (num(get(e_86301, NM(3413), SITE(139242))) * 1.6); (t219767 + (0.2 * num(get(e_86301, NM(389), SITE(139243))))); }); (t219768 + (0.4 * num(get(e_86301, NM(3414), SITE(139244))))); })); }));
}
// function 133337
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_86308 = c[0]; 
return Value(({ double t219825 = ({ double t219823 = ({ Value t219820 = ({ const Value t219817 = e_86308; ({ const Value t219818[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t219817, NM(510), SITE(139270), t219818, uint32_t(3)); }); }); (num(t219820) * num(({ Value t219819 = get(e_86308, NM(437), SITE(139271)); add(t219819, Value((0.5 * num(get(e_86308, NM(3414), SITE(139272)))))); }))); }); (t219823 * num(({ const Value t219821 = e_86308; ({ const Value t219822[] = {TX(13171), TX(337), TX(320)}; invoke(t219821, NM(6), SITE(139273), t219822, uint32_t(3)); }); }))); }); (t219825 * num(({ const Value t219824[] = {get(e_86308, NM(294), SITE(139274)), Value(11.0), Value(16.0)}; call(G.up3_3967, undefined, t219824, uint32_t(3)); }))); }));
}
// function 133375
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value e_86343 = c[0]; 
return Value((({ double t220153 = ({ double t220150 = ({ Value t220146 = ({ Value t220144 = ({ Value t220141 = ({ const Value t220137 = e_86343; ({ const Value t220138[] = {Value(1500.0)}; invoke(t220137, NM(346), SITE(139402), t220138, uint32_t(1)); }); }); add(t220141, Value((0.5 * num(({ const Value t220139 = e_86343; ({ const Value t220140[] = {TX(253)}; invoke(t220139, NM(6), SITE(139403), t220140, uint32_t(1)); }); }))))); }); add(t220144, ({ const Value t220142 = e_86343; ({ const Value t220143[] = {TX(7058), Value(1000.0)}; invoke(t220142, NM(2053), SITE(139404), t220143, uint32_t(2)); }); })); }); (num(t220146) * num(({ const Value t220145[] = {e_86343}; call(G.week_3971, undefined, t220145, uint32_t(1)); }))); }); (t220150 * num(({ Value t220149 = ({ const Value t220147[] = {e_86343, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_3970, undefined, t220147, uint32_t(4)); }); add(t220149, ({ const Value t220148[] = {e_86343, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_3970, undefined, t220148, uint32_t(4)); })); }))); }); (t220153 * ((equal(get(e_86343, NM(287), SITE(139406)), TX(12)) || equal(get(e_86343, NM(287), SITE(139407)), TX(19))) ? (1.0 - num(({ const Value t220151 = e_86343; ({ const Value t220152[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t220151, NM(510), SITE(139405), t220152, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 133411
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value e_86376 = c[0]; 
return Value(({ double t220346 = ({ double t220344 = ({ Value t220342 = ({ const Value t220339 = e_86376; ({ const Value t220340[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t220339, NM(510), SITE(139504), t220340, uint32_t(3)); }); }); (num(t220342) * num(({ Value t220341 = get(e_86376, NM(437), SITE(139505)); add(t220341, Value((0.5 * num(get(e_86376, NM(3414), SITE(139506)))))); }))); }); (t220344 * num(({ const Value t220343[] = {get(e_86376, NM(294), SITE(139507)), Value(14.0), Value(18.0)}; call(G.up3_3967, undefined, t220343, uint32_t(3)); }))); }); (t220346 * num(({ const Value t220345[] = {e_86376, TX(6076), TX(6075), TX(6079)}; call(G.at9_3969, undefined, t220345, uint32_t(4)); }))); }));
}
// function 133526
Value w15137(const Call& c) { (void)c;     Value e_86442 = c[0]; 
return Value((({ Value t220602 = ({ const Value t220598 = e_86442; ({ const Value t220599[] = {TX(289)}; invoke(t220598, NM(6), SITE(139619), t220599, uint32_t(1)); }); }); (num(t220602) * num(add(({ const Value t220600 = e_86442; ({ const Value t220601[] = {Value((-7.0)), Value((-2.0))}; invoke(t220600, NM(493), SITE(139620), t220601, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 133532
Value w15143(const Call& c) { (void)c;     Value e_86448 = c[0]; 
return Value((({ double t220641 = ({ double t220638 = ({ bool t220635 = less(get(e_86448, NM(103), SITE(139638)), Value(1500.0), 1); (double(t220635) * num(({ const Value t220633 = e_86448; ({ const Value t220634[] = {TX(13492)}; invoke(t220633, NM(6), SITE(139639), t220634, uint32_t(1)); }); }))); }); (t220638 * num(({ const Value t220636 = e_86448; ({ const Value t220637[] = {Value(4.0), Value(12.0)}; invoke(t220636, NM(493), SITE(139640), t220637, uint32_t(2)); }); }))); }); (t220641 * num(({ const Value t220639 = e_86448; ({ const Value t220640[] = {Value(118.0), Value(272.0)}; invoke(t220639, NM(510), SITE(139641), t220640, uint32_t(2)); }); }))); }) * 1.5));
}
// function 133589
Value w15196(const Call& c) { (void)c;     Value e_86501 = c[0]; 
return Value((({ double t221011 = ({ Value t221010 = ({ Value t221007 = get(e_86501, NM(437), SITE(139846)); add(t221007, Value((0.6 * num(get(e_86501, NM(3414), SITE(139847)))))); }); (num(t221010) * num(({ const Value t221008 = e_86501; ({ const Value t221009[] = {TX(7569), TX(320), TX(13171), TX(253)}; invoke(t221008, NM(6), SITE(139848), t221009, uint32_t(4)); }); }))); }); (t221011 * double(less(get(e_86501, NM(294), SITE(139849)), Value(18.0), 1))); }) * 1.4));
}
// function 133642
Value w15258(const Call& c) { Globals& G = *now_; (void)c;     Value e_86563 = c[0]; 
return Value(({ double t221453 = ({ double t221451 = ({ Value t221448 = ({ Value t221445 = ({ Value t221443 = get(e_86563, NM(437), SITE(140088)); add(t221443, Value((0.8 * num(get(e_86563, NM(3414), SITE(140089)))))); }); add(t221445, Value((truthy(({ const Value t221444 = get(e_86563, NM(1298), SITE(140091)); truthy(t221444) ? t221444 : Value(less(get(e_86563, NM(293), SITE(140092)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86563, NM(389), SITE(140090)))) : 0.0))); }); (num(t221448) * num(({ const Value t221446 = e_86563; ({ const Value t221447[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t221446, NM(510), SITE(140093), t221447, uint32_t(3)); }); }))); }); (t221451 * num(({ const Value t221449 = e_86563; ({ const Value t221450[] = {TX(13171)}; invoke(t221449, NM(6), SITE(140094), t221450, uint32_t(1)); }); }))); }); (t221453 * num(({ const Value t221452[] = {get(e_86563, NM(294), SITE(140095)), Value(9.0), Value(15.0)}; call(G.up4_3989, undefined, t221452, uint32_t(3)); }))); }));
}
// between 133691
Value w15269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t221535 = listOf(c[0]); Value a2_86576 = element(t221535, 0.0); Value b_86577 = element(t221535, 1.0); 
return add(a2_86576, Value(({ double t221537 = (num(b_86577) - num(a2_86576)); (t221537 * num(({ const Value t221536 = self; invoke(t221536, NM(1282), SITE(140167), nullptr, uint32_t(0)); }))); })));
}
// C3 134694
Value w15385(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_87034 = num(c.fn->held_()[0]);  Value k_87044 = c[0]; Value w_87045 = c[1]; Value d_87046 = c[2]; 
return ({ const Value t223320 = self; ({ const Value t223321[] = {k_87044, w_87045, Value((num(d_87046) - 3.0)), made(SHAPE(2130), {Value(side7_87034), Value(0.3), TX(3060)})}; invoke(t223320, NM(3371), SITE(141824), t223321, uint32_t(4)); }); });
}
// function 135418
Value w15459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_87375 = c.fn->held_()[0]; const Value b_87376 = c.fn->held_()[1]; const Value a2_87360 = c.fn->held_()[2];  Value q3_87382 = c[0]; Value i_87383 = c[1]; 
return ({ const Value t224446 = get(q3_87382, NM(720), SITE(142940)); ({ const Value t224447[] = {Value((equal(k_87375, TX(828)) ? (0.8 + (0.3 * num(({ const Value t224448[] = {Value(31.0), i_87383, Value((num(get(self, NM(89), SITE(142941))) / 19.0))}; call(G.noise_29, undefined, t224448, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t224456 = ((-0.12) + (0.5 * num(({ const Value t224449[] = {add(Value(31.0), lengthOf(k_87375, SITE(142942))), i_87383, Value(({ double t224451 = (700.0 * num(get(b_87376, NM(1983), SITE(142943)))); (t224451 + ({ Value t224450 = get(self, NM(89), SITE(142944)); (num(t224450) / (6.5 + (2.0 * num(i_87383)))); })); }))}; call(G.noise_29, undefined, t224449, uint32_t(3)); })))); (t224456 - (1.6 * num(({ const Value t224452[] = {Value(((num(({ const Value t224453[] = {add(Value(57.0), lengthOf(k_87375, SITE(142945))), i_87383, Value(({ double t224455 = (900.0 * num(get(b_87376, NM(1983), SITE(142946)))); (t224455 + ({ Value t224454 = get(self, NM(89), SITE(142947)); (num(t224454) / (23.0 + (6.0 * num(i_87383)))); })); }))}; call(G.noise_29, undefined, t224453, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4001, undefined, t224452, uint32_t(1)); })))); }))))), a2_87360, Value(0.7)}; invoke(t224446, NM(3377), SITE(142948), t224447, uint32_t(3)); }); });
}
// take3 135701
static Sleeper g15492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_87468 = c.fn->held_()[0]; Box* first3_87470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_87475 = c[0]; Value file2_87476 = c[1]; Value clips2_87477 = c[2]; Value rate_87478 = c[3]; 
Value raw_87479 = (co_await Wait{({ const Value t224740 = ({ const Value t224739[] = {f15491(file2_87476)}; call(global(NM(1221), SITE(143231)), undefined, t224739, uint32_t(1)); }); ({ const Value t224741[] = {Value(function(w15493, "", 1, {file2_87476}, 2))}; invoke(t224740, NM(1232), SITE(143232), t224741, uint32_t(1)); }); })});
if (!truthy(call(on13_87468, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_87480 = Value(object());
if (truthy(first3_87470->v)) {
(void)({ const Value t224742 = Value(object()); set(self, NM(321), t224742, SITE(143233)); t224742; });
}
Value g_87481 = ({ const Value t224744 = get(self, NM(321), SITE(143234)); const Value t224745 = who4_87475; Value t224743 = element(t224744, t224745); if (!truthy(t224743)) { t224743 = Value(object()); put(t224744, t224745, t224743); } t224743; });
for (Walk t224746(clips2_87477); t224746.next();) { const Value t224747 = listOf(t224746.now()); Value id_87483 = element(t224747, 0.0); const Value t224748 = listOf(element(t224747, 1.0)); Value s2_87484 = element(t224748, 0.0); Value len_87485 = element(t224748, 1.0); Value t224749 = element(t224748, 2.0); if (t224749.undef()) t224749 = Value(1.0); Value rank_87486 = t224749; Value t224750 = element(t224748, 3.0); if (t224750.undef()) t224750 = TX(8016); Value mood_87487 = t224750; Value t224751 = element(t224748, 4.0); if (t224751.undef()) t224751 = Value(0.2); Value wild3_87488 = t224751;
{
Value dot2_87489 = ({ const Value t224752 = id_87483; ({ const Value t224753[] = {TX(2621)}; invoke(t224752, NM(1009), SITE(143235), t224753, uint32_t(1)); }); }); Value grp_87490 = (less(dot2_87489, Value(0.0), 1) ? ({ const Value t224754 = id_87483; ({ const Value t224755[] = {Value(0.0), dot2_87489}; invoke(t224754, NM(358), SITE(143236), t224755, uint32_t(2)); }); }) : id_87483);
(void)({ Value t224757 = add(add(who4_87475, TX(255)), id_87483); ({ const Value t224756 = listed({s2_87484, len_87485}); put(map_87480, t224757, t224756); t224756; }); });
(void)({ const Value t224761 = ({ const Value t224759 = g_87481; const Value t224760 = grp_87490; Value t224758 = element(t224759, t224760); if (!truthy(t224758)) { t224758 = Value(array()); put(t224759, t224760, t224758); } t224758; }); ({ const Value t224762[] = {made(SHAPE(2152), {add(add(who4_87475, TX(255)), id_87483), id_87483, len_87485, mood_87487, wild3_87488, rank_87486})}; invoke(t224761, NM(5), SITE(143237), t224762, uint32_t(1)); }); });
}
}
(void)({ const Value t224763 = get(self, NM(103), SITE(143238)); ({ const Value t224764[] = {TX(13610), made(SHAPE(2153), {get(raw_87479, NM(3506), SITE(143239)), map_87480, rate_87478, first3_87470->v})}; invoke(t224763, NM(2174), SITE(143240), t224764, uint32_t(2)); }); });
(void)(first3_87470->v = Value(false));
co_return undefined;
}
Value w15492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 136533
Value w15589(const Call& c) { (void)c;     Value q2_87892 = c[0]; 
return Value((({ Value t225927 = element(q2_87892, 1.0); !equal(t225927, ({ 0.0; undefined; })); }) && less(element(q2_87892, 0.0), Value(300.0), 1)));
}
// slope 137921
Value w15691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88515 = c[0]; 
Value q2_88516 = get(self, NM(736), SITE(145943)); double dt_88517 = (truthy(q2_88516) ? ({ Value t227742 = get(self, NM(90), SITE(145944)); (num(t227742) - num(get(q2_88516, NM(89), SITE(145945)))); }) : 9.0);
if ((((!truthy(q2_88516) || (dt_88517 < 0.0)) || (dt_88517 > 2.0)) || (std::fabs((num(g_88515) - num(get(q2_88516, NM(362), SITE(145946))))) > 6.0))) {
return get(({ const Value t227743 = made(SHAPE(2192), {g_88515, get(self, NM(90), SITE(145947)), g_88515, get(self, NM(90), SITE(145948))}); set(self, NM(736), t227743, SITE(145949)); t227743; }), NM(440), SITE(145950));
}
(void)({ const Value t227744 = q2_88516; const Value t227746 = get(t227744, NM(362), SITE(145951)); const Value t227747 = add(t227746, Value(((num(g_88515) - num(get(q2_88516, NM(362), SITE(145952)))) * (1.0 - std::exp(((-dt_88517) / 0.5)))))); set(t227744, NM(362), t227747, SITE(145953)); t227747; });
(void)({ const Value t227748 = get(self, NM(90), SITE(145954)); set(q2_88516, NM(89), t227748, SITE(145955)); t227748; });
if ((({ Value t227749 = get(self, NM(90), SITE(145956)); (num(t227749) - num(get(q2_88516, NM(6), SITE(145957)))); }) > 0.5)) {
{
(void)({ const Value t227750 = get(self, NM(90), SITE(145958)); set(q2_88516, NM(6), t227750, SITE(145959)); t227750; });
if ((std::fabs(({ Value t227751 = get(q2_88516, NM(362), SITE(145960)); (num(t227751) - num(get(q2_88516, NM(440), SITE(145961)))); })) > 0.07)) {
(void)({ const Value t227752 = get(q2_88516, NM(362), SITE(145962)); set(q2_88516, NM(440), t227752, SITE(145963)); t227752; });
}
}
}
return get(q2_88516, NM(440), SITE(145964));
}
// resting 138043
Value w15709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t227843; t227843 = ({ const Value t227844 = get(self, NM(556), SITE(146086)); if (t227844.none()) goto L227842; get(t227844, NM(633), SITE(146087)); }); L227842: t227843; }), TX(18)));
}
// function 138720
Value w15794(const Call& c) { (void)c;     Value i_88854 = c[0]; 
return Value(less(i_88854, Value(0.0), 3));
}
// function 139904
Value w15899(const Call& c) { (void)c;   const Value id_89082 = c.fn->held_()[0];  Value l_89083 = c[0]; 
return Value(equal(get(l_89083, NM(304), SITE(147751)), id_89082));
}
// function 139983
Value w15930(const Call& c) { (void)c;     Value q2_89136 = c[0]; 
return Value(!truthy(({ const Value t229470 = regex(TX(13816), ""); ({ const Value t229471[] = {get(q2_89136, NM(829), SITE(147816))}; invoke(t229470, NM(357), SITE(147817), t229471, uint32_t(1)); }); })));
}
// few 140297
Value w15946(const Call& c) { (void)c;     Value s2_89166 = c[0]; Value t229549 = c[1]; if (t229549.undef()) t229549 = Value(4.0); Value n3_89167 = t229549; 
return made(SHAPE(2233), {TX(2937), n3_89167, glue({TX(13826), n3_89167, TX(13827)})});
}
// title 140368
Value w15982(const Call& c) { (void)c;      
return TX(13853);
}
// function 142416
Value w16259(const Call& c) { (void)c;   const Value s2_89759 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1]; const Value j_89779 = c.fn->held_()[2];  Value h4_89781 = c[0]; 
return made(SHAPE(2293), {h4_89781, f4456(s2_89759, c2_89762, j_89779, h4_89781)});
}
// function 143367
Value w16404(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90075 = c.fn->held_()[0];  Value p2_90077 = c[0]; 
Value d_90078 = ({ const Value t232739 = get(get(c2_90075, NM(283), SITE(151036)), NM(2087), SITE(151037)); truthy(t232739) ? t232739 : construct(global(NM(625), SITE(151038)), nullptr, uint32_t(0)); }); double q2_90079 = Jmod(num(get(c2_90075, NM(89), SITE(151039))), 2.0);
(void)({ const Value t232740[] = {p2_90077, d_90078, made(SHAPE(2324), {add(({ const Value t232741 = d_90078; invoke(t232741, NM(3517), SITE(151040), nullptr, uint32_t(0)); }), Value(((q2_90079 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_3750, undefined, t232740, uint32_t(3)); });
return undefined;
}
// function 143836
Value w16465(const Call& c) { (void)c;     Value c2_90269 = c[0]; 
return ({ const Value t233240 = c2_90269; ({ const Value t233241[] = {TX(652), Value(function(w16466, "", 1, {c2_90269}, 2))}; invoke(t233240, NM(2073), SITE(151526), t233241, uint32_t(2)); }); });
}
// state 144047
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4465;
}
// function 145126
Value w16666(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90727 = c[0]; 
const Value t234325 = c2_90727; needObject(t234325); Value P14_90728 = get(t234325, NM(99), SITE(152343)); Value w_90729 = ({ const Value t234326[] = {TX(2706), get(P14_90728, NM(562), SITE(152344))}; construct(G.Way2_4397, t234326, uint32_t(2)); });
(void)({ const Value t234329 = ({ const Value t234327 = w_90729; ({ const Value t234328[] = {Value((-1.0))}; invoke(t234327, NM(117), SITE(152345), t234328, uint32_t(1)); }); }); ({ const Value t234330[] = {TX(318), Value(4.6), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234329, NM(899), SITE(152346), t234330, uint32_t(3)); }); });
Value t0_90730 = get(w_90729, NM(89), SITE(152347));
(void)({ const Value t234337 = ({ const Value t234335 = ({ const Value t234333 = ({ const Value t234331 = w_90729; ({ const Value t234332[] = {TX(936), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t234331, NM(899), SITE(152348), t234332, uint32_t(3)); }); }); ({ const Value t234334[] = {TX(318), Value(1.8), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234333, NM(899), SITE(152349), t234334, uint32_t(3)); }); }); ({ const Value t234336[] = {TX(827), Value(1.4)}; invoke(t234335, NM(899), SITE(152350), t234336, uint32_t(2)); }); }); invoke(t234337, NM(85), SITE(152351), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90729, NM(89), SITE(152352)), listed({listed({add(t0_90730, Value(0.7)), TX(2706), TX(14732)})}), listed({listed({Value(0.4), TX(3650), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_90730, Value(2.8)), TX(3650), Value(0.0), Value(0.1), add(t0_90730, Value(4.2))})}), Value(function(w16667, "at", 1, {w_90729, t0_90730, P14_90728}, 2))});
}
// at 145208
Value w16693(const Call& c) { (void)c;   const Value h4_90788 = c.fn->held_()[0]; const Value r_90787 = c.fn->held_()[1];  Value t_90791 = c[0]; 
return made(SHAPE(2351), {({ const Value t234543 = h4_90788; ({ const Value t234544[] = {t_90791}; invoke(t234543, NM(6), SITE(152490), t234544, uint32_t(1)); }); }), listed({({ const Value t234545 = r_90787; ({ const Value t234546[] = {t_90791}; invoke(t234545, NM(6), SITE(152491), t234546, uint32_t(1)); }); })})});
}
// ALWAYS 145242
Value w16708(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4550;
}
// function 146402
Value w16834(const Call& c) { (void)c;     const Value t235288 = listOf(c[0]); Value k_91040 = element(t235288, 0.0); const Value t235289 = listOf(element(t235288, 1.0)); Value l_91041 = element(t235289, 0.0); Value f3_91042 = element(t235289, 1.0); 
return listed({add(TX(14864), k_91040), listed({l_91041, Value(function(w16835, "", 1, {f3_91042}, 2))})});
}
// function 147291
Value w16996(const Call& c) { (void)c;     Value q2_91478 = c[0]; 
return ({ const Value t236565 = ({ const Value t236563 = ({ Arr* t236560 = array(1); spread(t236560, ({ const Value t236561 = Value(toStr(q2_91478)); ({ const Value t236562[] = {regex(TX(4270), "g")}; invoke(t236561, NM(2138), SITE(153879), t236562, uint32_t(1)); }); })); Value{t236560}; }); ({ const Value t236564[] = {Value(function(w16997, "", 1, {}, 2))}; invoke(t236563, NM(41), SITE(153880), t236564, uint32_t(1)); }); }); ({ const Value t236566[] = {Value(function(w16998, "", 1, {}, 2))}; invoke(t236565, NM(4), SITE(153881), t236566, uint32_t(1)); }); });
}
// amends 147323
Value w17025(const Call& c) { (void)c;     Value d_91525 = c[0]; 
return made(SHAPE(2372), {TX(15010), listed({({ Obj* t236651 = object(8); copyInto(t236651, d_91525); t236651->put(NM(534), TX(1928)); t236651->put(NM(906), TX(3796)); t236651->put(NM(302), Value(19.0)); t236651->put(NM(999), TX(2578)); t236651->put(NM(292), Value(9.2)); t236651->put(NM(603), Value(0.0)); t236651->put(NM(866), Value(function(w17026, "play", 1, {d_91525}, 2))); Value{t236651}; })})});
}
// function 149447
Value w17249(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_92121 = c.fn->held_()[0]; Box* kind3_92120 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_92123 = ({ const Value t237973 = x_92121; invoke(t237973, NM(3499), SITE(154973), nullptr, uint32_t(0)); }); Value h4_92124 = ({ Value t237974 = kind3_92120->v; f5245(t237974, get(x_92121, NM(3496), SITE(154974)), undefined); }); Value b_92125 = ({ const Value t237975 = x_92121; ({ const Value t237976[] = {Value(2.0), lengthOf(element(h4_92124, 0.0), SITE(154975)), get(x_92121, NM(3496), SITE(154976))}; invoke(t237975, NM(3497), SITE(154977), t237976, uint32_t(3)); }); });
(void)({ const Value t237977 = h4_92124; ({ const Value t237978[] = {Value(function(w17250, "", 2, {b_92125}, 2))}; invoke(t237977, NM(12), SITE(154978), t237978, uint32_t(1)); }); });
(void)({ const bool t237979 = false; set(c2_92123, NM(3500), Value(t237979), SITE(154979)); t237979; });
(void)({ const Value t237980 = b_92125; set(c2_92123, NM(1479), t237980, SITE(154980)); t237980; });
Value l_92126 = ({ const Value t237981 = x_92121; invoke(t237981, NM(3394), SITE(154981), nullptr, uint32_t(0)); });
(void)({ const Value t237982 = TX(13483); set(l_92126, NM(291), t237982, SITE(154982)); t237982; });
(void)({ const double t237983 = 160.0; set(get(l_92126, NM(3395), SITE(154983)), NM(610), Value(t237983), SITE(154984)); t237983; });
(void)({ const Value t237984 = l_92126; ({ const Value t237985[] = {c2_92123}; invoke(t237984, NM(3385), SITE(154985), t237985, uint32_t(1)); }); });
(void)({ const Value t237986 = c2_92123; ({ const Value t237987[] = {get(self, NM(688), SITE(154986))}; invoke(t237986, NM(3385), SITE(154987), t237987, uint32_t(1)); }); });
return l_92126;
}
// function 150117
Value w17329(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92335 = c.fn->held_()[0];   
return ({ Value t238869 = get(r_92335, NM(827), SITE(155839)); add(t238869, get(self, NM(3713), SITE(155840))); });
}
// function 150159
Value w17341(const Call& c) { (void)c;   const Value V3_92354 = c.fn->held_()[0];  Value q2_92357 = c[0]; 
return made(SHAPE(2339), {get(q2_92357, NM(1), SITE(155936)), ({ const Value t238952 = V3_92354; ({ const Value t238953[] = {get(q2_92357, NM(0), SITE(155937))}; invoke(t238952, NM(300), SITE(155938), t238953, uint32_t(1)); }); }), Value(({ Value t238956 = get(V3_92354, NM(808), SITE(155939)); (num(t238956) - ({ Value t238955 = ({ Value t238954 = get(q2_92357, NM(33), SITE(155940)); add(t238954, get(q2_92357, NM(103), SITE(155941))); }); (num(t238955) * num(get(V3_92354, NM(88), SITE(155942)))); })); })), Value(({ Value t238957 = get(q2_92357, NM(32), SITE(155943)); (num(t238957) * num(get(V3_92354, NM(88), SITE(155944)))); })), Value(({ Value t238958 = get(q2_92357, NM(103), SITE(155945)); (num(t238958) * num(get(V3_92354, NM(88), SITE(155946)))); }))});
}
// back 150826
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value p_92735 = c[0]; Value P14_92736 = c[1]; Value t_92737 = c[2]; 
(void)({ const Value t240122[] = {p_92735, Value((num(get(P14_92736, NM(127), SITE(157097))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value(0.03)}; call(G.card_4706, undefined, t240122, uint32_t(6)); });
(void)({ const Value t240123[] = {p_92735, Value((num(get(P14_92736, NM(127), SITE(157098))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value((-0.02))}; call(G.card_4706, undefined, t240123, uint32_t(6)); });
return undefined;
}
// function 151208
Value w17521(const Call& c) { Globals& G = *now_; (void)c;   const Value u_92869 = c.fn->held_()[0]; const Value d_92868 = c.fn->held_()[1];  Value p2_92870 = c[0]; 
(void)({ const Value t240348 = p2_92870; ({ const Value t240349[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(3984), G.INK16_4725, Value(0.1)}; invoke(t240348, NM(313), SITE(157258), t240349, uint32_t(7)); }); });

(void)({ const Value t240350 = p2_92870; ({ const Value t240351[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3853), G.INK16_4725, Value(0.1)}; invoke(t240350, NM(313), SITE(157259), t240351, uint32_t(7)); }); });
(void)f17522((-0.05), 0.07, 0.56, 0.115, p2_92870);
(void)f17522((-0.03), (-0.04), 0.64, 0.12, p2_92870);
(void)f17522((-0.04), (-0.155), 0.58, 0.115, p2_92870);
(void)f17522((-0.07), (-0.255), 0.44, 0.1, p2_92870);
(void)({ const Value t240352 = p2_92870; ({ const Value t240353[] = {Value((-0.3)), Value(0.06), Value(function(w17524, "", 1, {}, 2)), Value(0.62)}; invoke(t240352, NM(546), SITE(157260), t240353, uint32_t(4)); }); });
for (Walk t240354(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t240354.next();) { const Value t240355 = listOf(t240354.now()); Value a2_92879 = element(t240355, 0.0); Value b_92880 = element(t240355, 1.0); Value w_92881 = element(t240355, 2.0);
(void)({ const Value t240356 = p2_92870; ({ const Value t240357[] = {listed({listed({a2_92879, b_92880}), listed({add(a2_92879, w_92881), add(b_92880, Value(0.012))})}), TX(15193), Value(0.02)}; invoke(t240356, NM(330), SITE(157261), t240357, uint32_t(3)); }); });
}
for (Walk t240358(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t240358.next();) { const Value t240359 = listOf(t240358.now()); Value a2_92882 = element(t240359, 0.0); Value b_92883 = element(t240359, 1.0);
(void)({ const Value t240360 = p2_92870; ({ const Value t240361[] = {a2_92882, Value((num(b_92883) - 0.035)), Value(0.05), Value(0.07), TX(15194), Value(0.0), Value(0.02)}; invoke(t240360, NM(313), SITE(157262), t240361, uint32_t(7)); }); });
}
Value X_92872 = ({ const Value t240362[] = {Value(0.85), Value(0.19), u_92869}; call(G.mix30_4723, undefined, t240362, uint32_t(3)); });
(void)({ const Value t240363 = p2_92870; ({ const Value t240364[] = {X_92872, Value((-0.112)), Value(0.075), Value(0.144), TX(15178), G.INK16_4725, Value(0.02)}; invoke(t240363, NM(313), SITE(157263), t240364, uint32_t(7)); }); });
(void)({ const Value t240365 = p2_92870; ({ const Value t240366[] = {Value((num(X_92872) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4155), G.INK16_4725, Value(0.012)}; invoke(t240365, NM(313), SITE(157264), t240366, uint32_t(7)); }); });
(void)({ const Value t240367 = p2_92870; ({ const Value t240368[] = {get(d_92868, NM(733), SITE(157265)), add(X_92872, Value(0.037)), Value((-0.06)), Value(0.05), TX(15195), TX(34), Value(600.0)}; invoke(t240367, NM(89), SITE(157266), t240368, uint32_t(7)); }); });
if (less(u_92869, Value(0.97), 1)) {
{ double n3_92884 = 0.0;
for (; (n3_92884 < 4.0); (n3_92884 = (n3_92884 + 1.0))) {
(void)({ const Value t240370 = p2_92870; ({ const Value t240371[] = {listed({listed({({ Value t240372 = add(X_92872, Value(0.04)); add(t240372, Value((0.1 * std::cos(((n3_92884 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_92884 * 1.57) + 0.8)))))}), listed({({ Value t240373 = add(X_92872, Value(0.04)); add(t240373, Value((0.16 * std::cos(((n3_92884 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_92884 * 1.57) + 0.8)))))})}), TX(15196), Value(0.012)}; invoke(t240370, NM(330), SITE(157267), t240371, uint32_t(3)); }); });
} }
}
return undefined;
}
// smoke4 151475
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value p_92977 = c[0]; Value a2_92978 = c[1]; Value b_92979 = c[2]; Value r_92980 = c[3]; Value col_92981 = c[4]; Value al_92982 = c[5]; Value n3_92983 = c[6]; 
return ({ const Value t240700[] = {p_92977, a2_92978, b_92979, Value(function(w17576, "", 2, {r_92980, col_92981, al_92982, n3_92983}, 2))}; call(G.px2_4761, undefined, t240700, uint32_t(4)); });
}
// function 153048
Value w17769(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_93899 = c.fn->held_()[0]; const double u_93894 = num(c.fn->held_()[1]); const Value vv_93900 = c.fn->held_()[2]; const Value r_93898 = c.fn->held_()[3]; Box* i_93893 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_93905 = c[0]; 
return ({ const Value t243101 = p_93905; ({ const Value t243102[] = {Value((num(uu_93899) * u_93894)), Value((num(vv_93900) * u_93894)), Value(function(w17770, "", 1, {self}, 2)), Value(({ double t243104 = (num(r_93898) * u_93894); (t243104 + (((num(({ const Value t243103[] = {Value(5.0), i_93893->v}; call(G.hash_28, undefined, t243103, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_93894 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_93894 * M_PI))) * num(({ const Value t243105[] = {Value(6.0), i_93893->v}; call(G.hash_28, undefined, t243105, uint32_t(2)); })))))}; invoke(t243101, NM(546), SITE(159297), t243102, uint32_t(6)); }); });
}
// count 153239
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 153649
Value w17852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94173 = c[0]; 
(void)({ const Value t243812[] = {app_94173, TX(15599), listed({TX(4234), TX(704), TX(4120), TX(4115), TX(995), TX(4341), TX(802), TX(4090)})}; superCall(self, c.fn, t243812, uint32_t(3), fresh); });
(void)({ const Value t243813 = get(self, NM(259), SITE(159832)); ({ const Value t243814[] = {TX(15399), TX(15600)}; invoke(t243813, NM(2217), SITE(159833), t243814, uint32_t(2)); }); });
return self;
}
// live 154332
Value w17943(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94610 = c.fn->held_()[0];  Value p_94611 = c[0]; Value t_94612 = c[1]; 
double x_94613 = 5.8; double tail3_94614 = (x_94613 - (num(({ const Value t244850[] = {get(q2_94610, NM(824), SITE(160350))}; call(G.long2_4890, undefined, t244850, uint32_t(1)); })) / 2.0));
(void)({ const Value t244851[] = {p_94611, get(q2_94610, NM(824), SITE(160351)), Value(x_94613), Value(1.0), made(SHAPE(741), {Value(1.0)})}; call(G.auto_4892, undefined, t244851, uint32_t(5)); });
if ((!truthy(get(({ Value t244852 = G.ART_1142; element(t244852, get(get(q2_94610, NM(824), SITE(160352)), NM(302), SITE(160353))); }), NM(567), SITE(160354))) || !equal(get(get(q2_94610, NM(824), SITE(160355)), NM(302), SITE(160356)), Value(35.0)))) {
(void)({ const Value t244853[] = {p_94611, t_94612, Value((tail3_94614 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_4895, undefined, t244853, uint32_t(11)); });
}
double a2_94615 = Jmax(0.7, (tail3_94614 - 1.05));
(void)({ const Value t244854[] = {p_94611, t_94612, get(q2_94610, NM(1), SITE(160357)), listed({listed({Value(0.0), Value((a2_94615 - 1.4))}), listed({Value(1.3), Value(a2_94615)}), listed({Value(9.0), Value(a2_94615)})}), made(SHAPE(559), {(less(t_94612, Value(5.4), 0) ? TX(4075) : TX(484))})}; call(G.walk3_4889, undefined, t244854, uint32_t(5)); });
return undefined;
}
// live 154686
Value w18007(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94768 = c.fn->held_()[0];  Value p_94769 = c[0]; Value t_94770 = c[1]; 
(void)({ const Value t245214[] = {p_94769, get(q2_94768, NM(824), SITE(160515)), Value(7.0)}; call(G.auto_4892, undefined, t245214, uint32_t(3)); });
Value u_94771 = ({ const Value t245215[] = {Value((num(t_94770) / 3.0))}; call(G.clamp49_4879, undefined, t245215, uint32_t(1)); }); Value x_94772 = ({ const Value t245216[] = {Value((-1.1)), Value(2.1), u_94771}; call(G.mix37_4880, undefined, t245216, uint32_t(3)); }); double tilt2_94773 = (less(t_94770, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t245217[] = {t_94770, Value(3.0), Value(3.25)}; call(G.st3_4835, undefined, t245217, uint32_t(3)); })))));
(void)({ const Value t245218[] = {p_94769, Value((num(x_94772) - 0.72)), TX(15757), ({ Obj* t245219 = object(3); t245219->put(NM(89), t_94770); t245219->put(NM(121), Value(1.0)); copyInto(t245219, (less(t_94770, Value(3.0), 0) ? made(SHAPE(2512), {Value((num(x_94772) * 4.8)), Value(1.0), made(SHAPE(6), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_94770, Value(5.8), 0) ? made(SHAPE(793), {made(SHAPE(1115), {listed({Value((0.46 + ({ double t245221 = (0.05 * num(({ const Value t245220[] = {Value((num(t_94770) * 9.0))}; call(G.sin9_4883, undefined, t245220, uint32_t(1)); }))); (t245221 * (less(t_94770, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t245223 = (0.1 * num(({ const Value t245222[] = {Value((num(t_94770) * 6.0))}; call(G.sin9_4883, undefined, t245222, uint32_t(1)); }))); (t245223 * (less(t_94770, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(793), {made(SHAPE(1104), {listed({({ const Value t245224[] = {Value(0.4), Value(0.46), ({ const Value t245225[] = {t_94770, Value(5.8), Value(6.3)}; call(G.st3_4835, undefined, t245225, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245224, uint32_t(3)); }), ({ const Value t245226[] = {Value((-0.4)), Value(0.0), ({ const Value t245227[] = {t_94770, Value(5.8), Value(6.3)}; call(G.st3_4835, undefined, t245227, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245226, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t245219}; })}; call(G.man2_4888, undefined, t245218, uint32_t(4)); });
(void)({ const Value t245228 = p_94769; ({ const Value t245229[] = {x_94772, Value(0.02), Value(function(w18008, "", 1, {}, 2)), Value(tilt2_94773)}; invoke(t245228, NM(546), SITE(160516), t245229, uint32_t(4)); }); });
return undefined;
}
// function 154884
Value w18044(const Call& c) { (void)c;     Value p2_94855 = c[0]; 
(void)({ const Value t245507 = p2_94855; ({ const Value t245508[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t245507, NM(82), SITE(160610), t245508, uint32_t(3)); }); });
(void)({ const Value t245509 = p2_94855; ({ const Value t245510[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5191), Value(0.035)}; invoke(t245509, NM(330), SITE(160611), t245510, uint32_t(3)); }); });
for (Walk t245511(listed({Value((-0.3)), Value(0.3)})); t245511.next();) { Value d_94856 = t245511.now();
(void)({ const Value t245512 = p2_94855; ({ const Value t245513[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_94856, Value(0.0)})}), TX(5191), Value(0.03)}; invoke(t245512, NM(330), SITE(160612), t245513, uint32_t(3)); }); });
}
(void)({ const Value t245514 = p2_94855; ({ const Value t245515[] = {Value(0.02), Value(2.02), Value(function(w18045, "", 1, {}, 2)), Value((-0.3))}; invoke(t245514, NM(546), SITE(160613), t245515, uint32_t(4)); }); });
return undefined;
}
// function 154969
Value w18055(const Call& c) { (void)c;     Value p2_94895 = c[0]; 
(void)({ const Value t245621 = p2_94895; ({ const Value t245622[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t245621, NM(82), SITE(160645), t245622, uint32_t(3)); }); });
for (Walk t245623(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t245623.next();) { Value a2_94896 = t245623.now();
(void)({ const Value t245624 = p2_94895; ({ const Value t245625[] = {Value((num(a2_94896) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15825)}; invoke(t245624, NM(313), SITE(160646), t245625, uint32_t(5)); }); });
}
(void)({ const Value t245626 = p2_94895; ({ const Value t245627[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(14957)}; invoke(t245626, NM(313), SITE(160647), t245627, uint32_t(5)); }); });
(void)({ const Value t245628 = p2_94895; ({ const Value t245629[] = {Value(0.0), Value(0.13), Value(function(w18056, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t245628, NM(546), SITE(160648), t245629, uint32_t(5)); }); });
return undefined;
}
// draw 155296
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(808), SITE(160892)))) {
(void)({ const Value t246059 = self; invoke(t246059, NM(3750), SITE(160893), nullptr, uint32_t(0)); });
}
Value E2_95049 = get(self, NM(541), SITE(160894)); Value x_95050 = get(self, NM(0), SITE(160895)); Value t_95051 = ({ const Value t246060 = self; invoke(t246060, NM(916), SITE(160896), nullptr, uint32_t(0)); }); Value p_95052 = ({ const Value t246061[] = {x_95050, get(self, NM(1130), SITE(160897))}; construct(G.Pen8_4876, t246061, uint32_t(2)); }); Value at11_95053 = Value(function(w18115, "at11", 1, {p_95052, self}, 2));
(void)({ const Value t246062 = x_95050; ({ const Value t246063[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t246062, NM(1017), SITE(160898), t246063, uint32_t(6)); }); });
(void)({ const Value t246064 = x_95050; ({ const Value t246065[] = {get(self, NM(808), SITE(160899)), Value(0.0), Value(0.0)}; invoke(t246064, NM(329), SITE(160900), t246065, uint32_t(3)); }); });
(void)({ const Value t246066[] = {Value(function(w18116, "", 1, {E2_95049, t_95051}, 2))}; call(at11_95053, undefined, t246066, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(99), SITE(160901)), NM(657), SITE(160902)), SITE(160903)))) {
(void)({ const Value t246067[] = {Value(function(w18117, "", 1, {self}, 2))}; call(at11_95053, undefined, t246067, uint32_t(1)); });
}
if (truthy(get(E2_95049, NM(234), SITE(160904)))) {
(void)({ const Value t246068 = self; ({ const Value t246069[] = {get(self, NM(77), SITE(160905)), ({ const Value t246070 = E2_95049; ({ const Value t246071[] = {t_95051}; invoke(t246070, NM(234), SITE(160906), t246071, uint32_t(1)); }); })}; invoke(t246068, NM(383), SITE(160907), t246069, uint32_t(2)); }); });
}
(void)({ const Value t246072 = TX(1749); set(x_95050, NM(65), t246072, SITE(160908)); t246072; });
(void)({ const Value t246073 = x_95050; ({ const Value t246074[] = {get(self, NM(77), SITE(160909)), Value(0.0), Value(0.0)}; invoke(t246073, NM(329), SITE(160910), t246074, uint32_t(3)); }); });
(void)({ const Value t246075 = TX(41); set(x_95050, NM(65), t246075, SITE(160911)); t246075; });
if (truthy(get(E2_95049, NM(277), SITE(160912)))) {
(void)({ const Value t246076[] = {Value(function(w18118, "", 1, {E2_95049, t_95051}, 2))}; call(at11_95053, undefined, t246076, uint32_t(1)); });
}
return undefined;
}
// hint 155762
Value w18197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_95194 = ({ Arr* t246749 = array(2); t246749->push(get(self, NM(283), SITE(161648))); spread(t246749, get(self, NM(6), SITE(161649))); const Value t246749r = call(G.hint_6011, undefined, t246749->a, uint32_t(t246749->n)); keep(t246749); t246749r; });
return (truthy(t_95194) ? glue({TX(15943), ({ const Value t246750[] = {t_95194}; call(G.h3_4923, undefined, t246750, uint32_t(1)); }), TX(4446)}) : TX(26));
}
// main 155785
Value w18204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95211 = c[0]; Value t246789 = c[1]; if (t246789.undef()) t246789 = TX(26); Value small9_95212 = t246789; 
if (!truthy(c2_95211)) {
return TX(26);
}
double n3_95213 = (num(({ const Value t246790 = get(self, NM(303), SITE(161697)); ({ const Value t246791[] = {c2_95211}; invoke(t246790, NM(5), SITE(161698), t246791, uint32_t(1)); }); })) - 1.0);
return glue({TX(15975), Value(n3_95213), TX(13413), (truthy(get(c2_95211, NM(829), SITE(161699))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246792[] = {get(c2_95211, NM(1844), SITE(161700))}; call(G.h3_4923, undefined, t246792, uint32_t(1)); }), (truthy(({ const Value t246794[] = {c2_95211}; call(G.sum4_4926, undefined, t246794, uint32_t(1)); })) ? glue({TX(15976), ({ const Value t246793[] = {c2_95211}; call(G.sum4_4926, undefined, t246793, uint32_t(1)); }), TX(4413)}) : TX(26)), (truthy(({ const Value t246797 = get(c2_95211, NM(829), SITE(161702)); truthy(t246797) ? t246797 : small9_95212; })) ? glue({TX(15923), ({ const Value t246795[] = {({ const Value t246796 = get(c2_95211, NM(829), SITE(161701)); truthy(t246796) ? t246796 : small9_95212; })}; call(G.h3_4923, undefined, t246795, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(4396)});
}
// evening 155797
Value w18208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246811 = std::floor((chance() * 1000000000.0)); set(self, NM(296), Value(t246811), SITE(161708)); t246811; });
Value u_95218 = ({ const Value t246812 = self; ({ const Value t246813[] = {TX(2783)}; invoke(t246812, NM(3366), SITE(161709), t246813, uint32_t(1)); }); }); Value l_95219 = get(({ const Value t246814 = self; ({ const Value t246815[] = {TX(2782)}; invoke(t246814, NM(3366), SITE(161710), t246815, uint32_t(1)); }); }), NM(1600), SITE(161711)); Value own8_95221 = element(get(u_95218, NM(1371), SITE(161712)), 0.0); Value quick2_95222 = ({ Value t246817; t246817 = ({ const Value t246820 = ({ const Value t246818 = l_95219; ({ const Value t246819[] = {Value(function(w18210, "", 1, {}, 2))}; invoke(t246818, NM(469), SITE(161713), t246819, uint32_t(1)); }); }); if (t246820.none()) goto L246816; get(t246820, NM(907), SITE(161714)); }); L246816: t246817; }); Value all6_95223 = ({ const Value t246821 = get(get(self, NM(3282), SITE(161715)), NM(396), SITE(161716)); truthy(t246821) ? t246821 : get(get(self, NM(3282), SITE(161717)), NM(1371), SITE(161718)); });
(void)({ const Value t246822 = get(self, NM(3757), SITE(161719)); ({ const Value t246823[] = {made(SHAPE(2544), {G.STARTS_4190, ({ Obj* t246824 = object(2); copyInto(t246824, f18209(own8_95221)); t246824->put(NM(2152), f4499(u_95218, own8_95221)); Value{t246824}; }), ({ const Value t246825 = l_95219; ({ const Value t246826[] = {Value(function(w18211, "", 1, {}, 2))}; invoke(t246825, NM(41), SITE(161720), t246826, uint32_t(1)); }); }), (truthy(quick2_95222) ? f18209(quick2_95222) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), Value(function(w18212, "info", 1, {all6_95223}, 2))})}; invoke(t246822, NM(563), SITE(161721), t246823, uint32_t(1)); }); });
return undefined;
}
// function 155807
Value w18216(const Call& c) { (void)c;   const Value car3_95232 = c.fn->held_()[0];  Value c2_95237 = c[0]; 
return Value(!equal(c2_95237, car3_95232));
}
// function 155808
Value w18218(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_95239 = c.fn->held_()[0];   
return ({ const Value t246938 = ({ const Value t246936 = get(g_95239, NM(1843), SITE(161848)); ({ const Value t246937[] = {Value(function(w18219, "", 1, {self}, 2))}; invoke(t246936, NM(41), SITE(161849), t246937, uint32_t(1)); }); }); ({ const Value t246939[] = {TX(26)}; invoke(t246938, NM(42), SITE(161850), t246939, uint32_t(1)); }); });
}
// w 155868
Value f18250(Value x_95310, Value y_95311, double lead_95300) { 
return (less(x_95310, y_95311, 1) ? TX(16039) : (less(x_95310, y_95311, 0) ? glue({TX(16040), ({ const Value t247136 = Value(std::fabs(lead_95300)); ({ const Value t247137[] = {Value(2.0)}; invoke(t247136, NM(81), SITE(162030), t247137, uint32_t(1)); }); }), TX(14526)}) : TX(16041)));
}
// function 156931
Value w18404(const Call& c) { (void)c;      
return undefined;
}
// controls 157249
Value w18481(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5144, NM(84), SITE(163336))) ? add(({ Value t248447 = ({ const Value t248446[] = {TX(16273), TX(16274), (equal(get(G.S36_4958, NM(997), SITE(163335)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5001, undefined, nullptr, uint32_t(0))}; call(G.ask_5090, undefined, t248446, uint32_t(4)); }); add(t248447, call(G.padPage_5106, undefined, nullptr, uint32_t(0))); }), TX(16445)) : TX(26)), ({ const Value t248448[] = {TX(16446), TX(16447), listed({listed({Value(1.0), TX(16448)}), listed({Value(0.0), TX(16449)})}), get(get(G.S36_4958, NM(2222), SITE(163337)), NM(1425), SITE(163338)), TX(16450)}; call(G.ask_5090, undefined, t248448, uint32_t(5)); }), ({ const Value t248449[] = {TX(16239), TX(16286), listed({TX(16287), TX(16288)}), get(get(G.S36_4958, NM(2222), SITE(163339)), NM(2779), SITE(163340)), ({ const Value t248451 = ({ Value t248450 = G.TILTED_5078; element(t248450, get(G.tilt_5079, NM(633), SITE(163341))); }); truthy(t248451) ? t248451 : TX(16289); })}; call(G.ask_5090, undefined, t248449, uint32_t(5)); }), ({ const Value t248452[] = {TX(16290), TX(16291), listed({TX(13788), TX(13787)}), get(get(G.S36_4958, NM(2222), SITE(163342)), NM(37), SITE(163343))}; call(G.ask_5090, undefined, t248452, uint32_t(4)); }), ({ const Value t248453[] = {TX(16451), TX(16452), listed({TX(16453), TX(16277), TX(16454)}), get(get(G.S36_4958, NM(2222), SITE(163344)), NM(543), SITE(163345)), TX(16455)}; call(G.ask_5090, undefined, t248453, uint32_t(5)); }), ({ const Value t248454[] = {TX(16456), TX(16457), listed({TX(4726), TX(16458)}), get(get(G.S36_4958, NM(2222), SITE(163346)), NM(346), SITE(163347))}; call(G.ask_5090, undefined, t248454, uint32_t(4)); }), (truthy(get(G.pad_5144, NM(84), SITE(163348))) ? TX(26) : call(G.rumbleAsk_5104, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5144, NM(84), SITE(163349))) ? TX(26) : call(G.padPage_5106, undefined, nullptr, uint32_t(0)))});
}
// function 157599
Value w18549(const Call& c) { (void)c;      
return f5406(TX(2795), undefined);
}
// function 157791
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value e_95721 = c[0]; 
if (truthy(({ const Value t249011 = ({ const Value t249010 = ({ const Value t249009 = ({ Value t249005; t249005 = ({ const Value t249006 = get(e_95721, NM(3298), SITE(163825)); const Value t249007 = get(t249006, NM(2223), SITE(163826)); if (t249007.none()) goto L249004; ({ const Value t249008[] = {TX(16610)}; call(t249007, t249006, t249008, uint32_t(1)); }); }); L249004: t249005; }); truthy(t249009) ? t249009 : get(e_95721, NM(3792), SITE(163827)); }); truthy(t249010) ? t249010 : get(e_95721, NM(3793), SITE(163828)); }); truthy(t249011) ? t249011 : get(e_95721, NM(3794), SITE(163829)); }))) {
return undefined;
}
Value k_95722 = get(e_95721, NM(1271), SITE(163830));
if (truthy(({ const Value t249012 = listed({TX(16611), TX(16612), TX(16613), TX(16614), TX(16547)}); ({ const Value t249013[] = {k_95722}; invoke(t249012, NM(401), SITE(163831), t249013, uint32_t(1)); }); }))) {
(void)({ const Value t249014 = e_95721; invoke(t249014, NM(2219), SITE(163832), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249015 = G.held5_5129; ({ const Value t249016[] = {k_95722}; invoke(t249015, NM(10), SITE(163833), t249016, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t249017 = G.held5_5129; ({ const Value t249018[] = {k_95722}; invoke(t249017, NM(573), SITE(163834), t249018, uint32_t(1)); }); });
if (truthy(({ const bool t249019 = !truthy(get(G.S36_4958, NM(2198), SITE(163835))); t249019 ? Value(t249019) : call(G.away2_5120, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_95722, TX(16615)) || equal(k_95722, TX(16611)))) {
(void)({ const Value t249020[] = {Value(1.0)}; call(G.setGas_4998, undefined, t249020, uint32_t(1)); });
} else {
if ((equal(k_95722, TX(16616)) || equal(k_95722, TX(16612)))) {
(void)({ const Value t249021[] = {Value((truthy(get(e_95721, NM(3795), SITE(163836))) ? 1.0 : 0.8))}; call(G.setBrake_4999, undefined, t249021, uint32_t(1)); });
} else {
if ((equal(k_95722, TX(16617)) || equal(k_95722, TX(16614)))) {
(void)call(G.upDown_5004, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_95722, TX(16618)) || equal(k_95722, TX(16613)))) {
(void)call(G.down4_5044, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16547))) {
(void)call(G.aDown_5038, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16619))) {
{
(void)({ const double t249022 = 1.0; set(G.S36_4958, NM(1808), Value(t249022), SITE(163837)); t249022; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_95722, TX(16620))) {
(void)({ const Value t249023 = G.host3_4939; ({ const Value t249024[] = {TX(2806)}; invoke(t249023, NM(2174), SITE(163838), t249024, uint32_t(1)); }); });
} else {
if (equal(k_95722, TX(16621))) {
(void)call(G.handDown_5014, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16622))) {
(void)({ const Value t249025[] = {Value(true)}; call(G.horn2_5020, undefined, t249025, uint32_t(1)); });
} else {
if ((equal(k_95722, TX(16623)) && equal(get(G.S36_4958, NM(433), SITE(163839)), TX(2607)))) {
(void)f5417();
} else {
if (equal(k_95722, TX(16624))) {
(void)call(G.lampDown_5023, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16625))) {
(void)call(G.togLights_5025, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16626))) {
(void)({ const Value t249026 = G.tour_5121; ({ const Value t249027[] = {Value((-1.0))}; invoke(t249026, NM(2605), SITE(163840), t249027, uint32_t(1)); }); });
} else {
if (equal(k_95722, TX(16627))) {
(void)({ const Value t249028 = G.tour_5121; ({ const Value t249029[] = {Value(1.0)}; invoke(t249028, NM(2605), SITE(163841), t249029, uint32_t(1)); }); });
} else {
if ((equal(k_95722, TX(16628)) && equal(get(G.S36_4958, NM(997), SITE(163842)), TX(15)))) {
(void)f5391();
} else {
if (equal(k_95722, TX(16629))) {
(void)call(G.cycBox_5067, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16630))) {
(void)call(G.togTc_5068, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16631))) {
(void)call(G.togAbs_5069, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16632))) {
(void)({ const Value t249030[] = {Value(!less(get(get(G.host3_4939, NM(916), SITE(163843)), NM(1374), SITE(163844)), Value(0.0), 1))}; call(G.power_5036, undefined, t249030, uint32_t(1)); });
} else {
if (equal(k_95722, TX(16633))) {
{
if (!less(get(get(G.host3_4939, NM(916), SITE(163845)), NM(1374), SITE(163846)), Value(0.0), 1)) {
(void)({ const Value t249031[] = {Value(true)}; call(G.power_5036, undefined, t249031, uint32_t(1)); });
}
(void)({ const Value t249032[] = {Value(true)}; call(G.crank6_5043, undefined, t249032, uint32_t(1)); });
}
} else {
if (equal(k_95722, TX(16634))) {
(void)call(G.cycMic_5070, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16635))) {
(void)call(G.nextMuch_5064, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16636))) {
(void)call(G.togThree_5065, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t249034 = ({ const bool t249033 = equal(get(G.S36_4958, NM(433), SITE(163847)), TX(2607)); !t249033 ? Value(t249033) : get(G.tour_5121, NM(2236), SITE(163848)); }); !truthy(t249034) ? t249034 : Value((equal(k_95722, TX(16637)) || equal(k_95722, TX(16638)))); }))) {
(void)({ const Value t249035 = G.tour_5121; ({ const Value t249036[] = {Value((equal(k_95722, TX(16638)) ? 1.0 : (-1.0)))}; invoke(t249035, NM(2605), SITE(163849), t249036, uint32_t(1)); }); });
} else {
if ((equal(k_95722, TX(16639)) && !equal(get(G.S36_4958, NM(997), SITE(163850)), TX(15)))) {
(void)call(G.togDemo_5071, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95722, TX(16640))) {
(void)({ const Value t249037[] = {Value(1.0)}; call(G.next2_5051, undefined, t249037, uint32_t(1)); });
} else {
if (equal(k_95722, TX(16641))) {
(void)({ const Value t249038[] = {Value((-1.0))}; call(G.next2_5051, undefined, t249038, uint32_t(1)); });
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
}
}
}
return undefined;
}
// first2 157875
Value w18606(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95728 = call(G.things19_5133, undefined, nullptr, uint32_t(0));
return ({ const Value t249082 = ({ const Value t249080 = l_95728; ({ const Value t249081[] = {Value(function(w18607, "", 1, {}, 2))}; invoke(t249080, NM(469), SITE(163873), t249081, uint32_t(1)); }); }); truthy(t249082) ? t249082 : element(l_95728, 0.0); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f37, "figure.js:151 put5"},
{(const void*)f38, "figure.js:151 caps"},
{(const void*)f44, "figure.js:152 bone2"}, {(const void*)w44, "figure.js:152 bone2"},
{(const void*)w56, "figure.js:167 function"},
{(const void*)w138, "figure.js:199 pad"},
{(const void*)w204, "shadows.js:37 function"},
{(const void*)w247, "germanykit.js:26 tube"},
{(const void*)w254, "germanykit.js:32 shine"},
{(const void*)f329, "alpsview.js:14 X"},
{(const void*)f554, "roadcars.js:75 at11"},
{(const void*)f588, "massif.js:22 X"},
{(const void*)f650, "fauna.js:294 trunk3"},
{(const void*)f651, "wildkin.js:13 kit"},
{(const void*)f698, "moonsuit.js:8 wear"},
{(const void*)w712, "stationroom.js:78 function"},
{(const void*)w725, "stationroom.js:89 function"},
{(const void*)w793, "restplace.js:38 function"},
{(const void*)w863, "stationlocal.js:64 function"},
{(const void*)g1045, "stationwild.js:18 function"}, {(const void*)w1045, "stationwild.js:18 function"},
{(const void*)w1069, "stationwild.js:28 function"},
{(const void*)w1292, "stationmoonrest.js:38 function"},
{(const void*)g1346, "stationmoon.js:20 function"}, {(const void*)w1346, "stationmoon.js:20 function"},
{(const void*)w1466, "carforms.js:384 function"},
{(const void*)w1578, "carart.js:1345 function"},
{(const void*)f1592, "carart.js:1377 shine3"},
{(const void*)w1634, "roadcut.js:18 function"},
{(const void*)w1771, "roadpaint.js:108 function"},
{(const void*)w1783, "cloudpaint.js:100 function"},
{(const void*)f1793, "skylight.js:26 mean"},
{(const void*)f1973, "roadview.js:421 r"}, {(const void*)w1973, "roadview.js:421 r"},
{(const void*)f2116, "roadview.js:160 now3"}, {(const void*)w2116, "roadview.js:160 now3"},
{(const void*)w2150, "roadview.js:252 function"},
{(const void*)w2249, "stamps.js:57 function"},
{(const void*)f2356, "asiaview.js:162 ok2"},
{(const void*)f2389, "japankit.js:141 hi"},
{(const void*)f2502, "japantokyo.js:175 back4"}, {(const void*)w2502, "japantokyo.js:175 back4"},
{(const void*)f2629, "mooncity.js:95 seen2"}, {(const void*)w2629, "mooncity.js:95 seen2"},
{(const void*)w2649, "mooncity.js:108 function"},
{(const void*)w2657, "mooncity.js:111 function"},
{(const void*)f2760, "mooncity.js:231 at11"},
{(const void*)f2870, "dreamview.js:168 mat5"}, {(const void*)w2870, "dreamview.js:168 mat5"},
{(const void*)f2942, "form3.js:54 steps2"},
{(const void*)w3051, "form3.js:175 function"},
{(const void*)f3103, "fans.js:11 limb6"},
{(const void*)f3109, "fans.js:19 y"},
{(const void*)f3121, "meet.js:8 height"}, {(const void*)w3121, "meet.js:8 height"},
{(const void*)f3138, "meet.js:16 dim6"},
{(const void*)f3142, "meet.js:17 slab2"},
{(const void*)f3194, "alpsland.js:41 h4"},
{(const void*)f3234, "nevadaview.js:108 faint"},
{(const void*)f3287, "nevadaland.js:54 r"},
{(const void*)w3295, "nevadaland.js:64 function"},
{(const void*)w3313, "nevadaland.js:115 function"},
{(const void*)w3378, "nevadacity.js:132 function"},
{(const void*)f3454, "africaview.js:106 water4"},
{(const void*)w3471, "africaview.js:141 function"},
{(const void*)w3481, "stalls.js:36 tarp2"},
{(const void*)f3621, "floridaview.js:72 done2"},
{(const void*)f3768, "japansights.js:55 nakamise"}, {(const void*)w3768, "japansights.js:55 nakamise"},
{(const void*)f3774, "japansights.js:65 gamehall"}, {(const void*)w3774, "japansights.js:65 gamehall"},
{(const void*)f3821, "japancars.js:21 dress4"}, {(const void*)w3821, "japancars.js:21 dress4"},
{(const void*)w3922, "solid.js:43 function"},
{(const void*)w4034, "solid.js:123 function"},
{(const void*)w4044, "traffic.js:27 function"},
{(const void*)f4053, "traffic.js:33 eye2"},
{(const void*)f4116, "others.js:10 steer"},
{(const void*)w4151, "shopwrecks.js:36 function"},
{(const void*)f4264, "builder.js:81 week2"}, {(const void*)w4264, "builder.js:81 week2"},
{(const void*)w4327, "builder.js:45 function"},
{(const void*)w4440, "career.js:387 function"},
{(const void*)w4540, "career.js:805 function"},
{(const void*)f4600, "shopcal.js:10 P14"},
{(const void*)w4638, "shoprudy.js:35 function"},
{(const void*)w4729, "shopunder.js:47 function"},
{(const void*)w4739, "shopollie.js:55 function"},
{(const void*)w4788, "shopollie.js:129 function"},
{(const void*)w4802, "shopollie.js:144 function"},
{(const void*)w4927, "shophome.js:116 function"},
{(const void*)w4954, "shopshed.js:130 function"},
{(const void*)w4987, "shopshed.js:173 function"},
{(const void*)w4989, "shopshed.js:184 view"},
{(const void*)w5053, "shopshed.js:254 function"},
{(const void*)w5128, "shoppaint.js:47 function"},
{(const void*)f5135, "shopacts.js:14 wheels"}, {(const void*)w5135, "shopacts.js:14 wheels"},
{(const void*)w5307, "shopbig.js:15 at"},
{(const void*)w5364, "main.js:44 function"},
{(const void*)w5472, "report.js:23 fault"},
{(const void*)w5685, "draw.js:247 draw"},
{(const void*)w5795, "dials2.js:272 back"},
{(const void*)f5806, "dials2.js:301 tape2"},
{(const void*)w5831, "dials2.js:356 function"},
{(const void*)w5838, "dials2.js:371 max"},
{(const void*)w5864, "dials2.js:429 live"},
{(const void*)w5952, "dials.js:172 live"},
{(const void*)w5968, "dials.js:232 back"},
{(const void*)w5974, "dials.js:241 back"},
{(const void*)w5981, "dials.js:259 back"},
{(const void*)w5987, "dials.js:267 back"},
{(const void*)w6084, "dials.js:399 function"},
{(const void*)w6196, "figure.js:50 pee"},
{(const void*)w6204, "figure.js:58 sitguitar"},
{(const void*)w6256, "figure.js:110 scratch"},
{(const void*)w6428, "germanyview.js:128 strandkorb"},
{(const void*)f6504, "germanydom.js:67 rib"},
{(const void*)f6524, "alpsview.js:33 X"},
{(const void*)w6545, "alpsview.js:59 peakcable"},
{(const void*)w6583, "alpsview.js:124 chamois"},
{(const void*)w6937, "roadcars.js:19 function"},
{(const void*)w7021, "roadfast.js:60 function"},
{(const void*)w7110, "roadhand.js:10 constructor"},
{(const void*)w7175, "traffic.js:53 function"},
{(const void*)w7214, "fauna.js:116 M"},
{(const void*)w7298, "roadyard.js:12 beside"},
{(const void*)w7305, "roadyard.js:21 width"},
{(const void*)w7334, "stationroom.js:22 function"},
{(const void*)w7368, "roadstop.js:47 glow"},
{(const void*)w7411, "roadstop.js:142 move"},
{(const void*)w7436, "restplace.js:55 low2"},
{(const void*)w7492, "stationrest.js:37 function"},
{(const void*)g7659, "stationlife.js:105 into"}, {(const void*)w7659, "stationlife.js:105 into"},
{(const void*)w7668, "stationlife.js:111 function"},
{(const void*)w7770, "stationlife.js:240 poly"},
{(const void*)w7901, "carlines.js:69 lineTo"},
{(const void*)w7923, "paint.js:76 function"},
{(const void*)w7992, "carart.js:1321 function"},
{(const void*)w7996, "carart.js:1329 function"},
{(const void*)w8012, "roaddust.js:16 constructor"},
{(const void*)w8047, "roadage.js:59 function"},
{(const void*)w8069, "roadage.js:90 free4"},
{(const void*)w8111, "roadage.js:149 function"},
{(const void*)w8147, "cloudpaint.js:77 bank2"},
{(const void*)w8200, "clouds.js:50 day_"},
{(const void*)w8256, "weather.js:148 tell"},
{(const void*)w8283, "wild.js:55 hat"},
{(const void*)w8359, "weatherview.js:54 between"},
{(const void*)w8365, "weatherview.js:61 glass"},
{(const void*)w8374, "weatherview.js:78 function"},
{(const void*)w8539, "stamps.js:21 run9"},
{(const void*)w8599, "gallery.js:6 function"},
{(const void*)f8610, "rails.js:19 wet6"},
{(const void*)f8615, "rails.js:28 frost"},
{(const void*)w8618, "rails.js:28 function"},
{(const void*)f8620, "rails.js:30 quad"},
{(const void*)f8657, "stop.js:11 a2"}, {(const void*)w8657, "stop.js:11 a2"},
{(const void*)w8659, "stop.js:12 flat"},
{(const void*)w8682, "asiaview.js:19 tube3"},
{(const void*)w8765, "asiaview.js:285 karaoke"},
{(const void*)w8796, "asiaview.js:327 buffaloking"},
{(const void*)w9105, "moonstamp.js:75 pipes"},
{(const void*)w9154, "moontown.js:60 function"},
{(const void*)f9275, "mooncity.js:242 half5"},
{(const void*)w9283, "mooncity.js:244 set"},
{(const void*)w9325, "mooncars.js:4 add2"},
{(const void*)w9335, "moonstation.js:41 function"},
{(const void*)w9362, "dreamview.js:8 begin"},
{(const void*)w9474, "moonlockview.js:118 mixc"},
{(const void*)w9485, "moonlockview.js:125 function"},
{(const void*)w9537, "moon.js:65 function"},
{(const void*)w9624, "moon.js:127 function"},
{(const void*)w9667, "moon.js:146 function"},
{(const void*)w9729, "moon.js:199 function"},
{(const void*)f9742, "moon.js:212 quad"},
{(const void*)w9879, "scene.js:65 leafy"},
{(const void*)w9882, "scene.js:70 function"},
{(const void*)w9996, "scene.js:175 function"},
{(const void*)w10011, "scene.js:186 function"},
{(const void*)w10025, "scene.js:213 rise"},
{(const void*)w10071, "moonview.js:23 function"},
{(const void*)w10108, "folk.js:14 pools"},
{(const void*)w10131, "alpssights.js:12 palm2"},
{(const void*)w10226, "alpsvillage.js:57 function"},
{(const void*)w10266, "alpsland.js:22 function"},
{(const void*)w10318, "alpsregions.js:53 function"},
{(const void*)w10432, "nevadaview.js:39 saguaro"},
{(const void*)w10436, "nevadaview.js:39 yucca"},
{(const void*)w10577, "nevadaland.js:23 function"},
{(const void*)w10595, "nevadaland.js:38 runs"},
{(const void*)w10764, "nevadasights.js:102 function"},
{(const void*)w10778, "nevadasights.js:122 boneyard"},
{(const void*)w10984, "nevadacity.js:11 function"},
{(const void*)w10992, "nevadacity.js:30 lightball"},
{(const void*)w11047, "nevada.js:22 snow"},
{(const void*)w11051, "nevada.js:38 function"},
{(const void*)f11084, "africaplants.js:23 h4"},
{(const void*)w11306, "africaview.js:65 taxirank"},
{(const void*)w11318, "africaview.js:74 airstrip"},
{(const void*)w11367, "stalls.js:42 K_"},
{(const void*)w11399, "africamarket.js:28 shoes"},
{(const void*)w11425, "africamarket.js:47 function"},
{(const void*)w11433, "africamarket.js:78 r"},
{(const void*)w11564, "africaplaces.js:24 lakes"},
{(const void*)w11570, "africaplaces.js:30 berg"},
{(const void*)w11672, "africaplaces.js:233 backhouse"},
{(const void*)w11723, "africa.js:120 species"},
{(const void*)f11740, "africa.js:193 to"},
{(const void*)w11772, "asiabazaar.js:32 poultry"},
{(const void*)w11829, "asia.js:20 beach2"},
{(const void*)w11879, "floridaview.js:26 seagrape"},
{(const void*)w11940, "floridaview.js:176 shrimpers"},
{(const void*)w12170, "floridaplaces.js:224 function"},
{(const void*)w12174, "floridaplaces.js:229 assembly"},
{(const void*)w12244, "floridacity.js:8 isCity"},
{(const void*)w12257, "floridacity.js:26 fair2"},
{(const void*)w12488, "japanlittles.js:40 towers"},
{(const void*)w12544, "japanlittles.js:100 oden"},
{(const void*)w12693, "sky.js:66 function"},
{(const void*)w12820, "traffic.js:177 back"},
{(const void*)w12893, "traffic.js:290 nose"},
{(const void*)w12894, "traffic.js:290 function"},
{(const void*)w13009, "traffic.js:500 back"},
{(const void*)w13057, "traffic.js:596 back"},
{(const void*)w13133, "eight.js:4 pts2"},
{(const void*)w13135, "eight.js:12 s"},
{(const void*)w13155, "eight.js:143 dash"},
{(const void*)w13160, "eight.js:202 dash"},
{(const void*)w13358, "street.js:246 bonnet"},
{(const void*)w13431, "icons.js:230 dash"},
{(const void*)w13515, "cars3.js:316 dash"},
{(const void*)w13517, "cars3.js:337 rear"},
{(const void*)w13599, "hoods.js:7 swell"},
{(const void*)w13636, "hoods.js:64 draw"},
{(const void*)w13704, "mirror.js:5 function"},
{(const void*)w13785, "view.js:10 snowy"},
{(const void*)w13802, "view.js:47 function"},
{(const void*)w13999, "room.js:48 base9"},
{(const void*)f14128, "cab.js:33 out7"}, {(const void*)w14128, "cab.js:33 out7"},
{(const void*)w14228, "shopthings.js:1 tins"},
{(const void*)w14338, "shopthings.js:140 brick"},
{(const void*)w14366, "shopwrecks.js:73 still"},
{(const void*)w14382, "shopwrecks.js:99 function"},
{(const void*)w14400, "scene.js:15 mix13"},
{(const void*)w14470, "scene.js:268 constructor"},
{(const void*)w14607, "crash.js:87 strip4"},
{(const void*)w14626, "ride.js:4 warm12"},
{(const void*)w14653, "strip.js:12 constructor"},
{(const void*)w14942, "surroundlife.js:55 function"},
{(const void*)w14995, "surroundlife.js:111 function"},
{(const void*)w15004, "surroundlife.js:120 function"},
{(const void*)w15011, "surroundlife.js:128 function"},
{(const void*)w15046, "surroundlife.js:165 function"},
{(const void*)w15079, "surroundlife.js:199 function"},
{(const void*)w15137, "surround.js:50 function"},
{(const void*)w15143, "surround.js:56 function"},
{(const void*)w15196, "surround.js:112 function"},
{(const void*)w15258, "surround.js:165 function"},
{(const void*)w15269, "surround.js:178 between"},
{(const void*)w15385, "station.js:112 C3"},
{(const void*)w15459, "station.js:240 function"},
{(const void*)g15492, "announcer.js:30 take3"}, {(const void*)w15492, "announcer.js:30 take3"},
{(const void*)w15589, "stage.js:117 function"},
{(const void*)w15691, "tour.js:39 slope"},
{(const void*)w15709, "tour.js:64 resting"},
{(const void*)w15794, "pad.js:40 function"},
{(const void*)w15899, "career.js:254 function"},
{(const void*)w15930, "career.js:300 function"},
{(const void*)w15946, "career.js:420 few"},
{(const void*)w15982, "career.js:452 title"},
{(const void*)w16259, "career.js:925 function"},
{(const void*)w16404, "shoprudy.js:65 function"},
{(const void*)w16465, "shopmarta.js:35 function"},
{(const void*)w16534, "shopollie.js:1 state"},
{(const void*)w16666, "shopollie.js:180 function"},
{(const void*)w16693, "shopollie.js:186 at"},
{(const void*)w16708, "shophome.js:1 ALWAYS"},
{(const void*)w16834, "shophome.js:85 function"},
{(const void*)w16996, "shopshed.js:101 function"},
{(const void*)w17025, "shopshed.js:116 amends"},
{(const void*)w17249, "shopvoice.js:68 function"},
{(const void*)w17329, "shop.js:48 function"},
{(const void*)w17341, "shop.js:57 function"},
{(const void*)w17466, "shopdeal.js:41 back"},
{(const void*)w17521, "shopbig.js:57 function"},
{(const void*)w17575, "firstplaces.js:13 smoke4"},
{(const void*)w17769, "firstevening.js:180 function"},
{(const void*)w17801, "tin.js:45 count"},
{(const void*)w17852, "lastweek.js:24 constructor"},
{(const void*)w17943, "weekcard.js:88 live"},
{(const void*)w18007, "weekcard.js:128 live"},
{(const void*)w18044, "weekcard.js:150 function"},
{(const void*)w18055, "weekcard.js:163 function"},
{(const void*)w18114, "weekcard.js:206 draw"},
{(const void*)w18197, "careerview.js:147 hint"},
{(const void*)w18204, "careerview.js:159 main"},
{(const void*)w18208, "careerview.js:164 evening"},
{(const void*)w18216, "careerview.js:172 function"},
{(const void*)w18218, "careerview.js:173 function"},
{(const void*)f18250, "careerview.js:199 w"},
{(const void*)w18404, "main.js:237 function"},
{(const void*)w18481, "main.js:307 controls"},
{(const void*)w18549, "main.js:374 function"},
{(const void*)w18596, "main.js:409 function"},
{(const void*)w18606, "main.js:422 first2"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
