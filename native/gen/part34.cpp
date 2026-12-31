#include "game.hpp"
// inside 9576
double f25(Value w_7796, Value s2_7797) { Globals& G = *now_; 
double k_7798 = 0.0;
for (Walk t251(({ const Value t252 = w_7796; ({ const Value t253[] = {Value((num(s2_7797) - 20.0)), add(s2_7797, Value(20.0)), TX(48)}; invoke(t252, NM(75), SITE(161), t253, uint32_t(3)); }); })); t251.next();) { Value t_7799 = t251.now();
if (!truthy(get(t_7799, NM(77), SITE(162)))) {
(void)(k_7798 = ({ double t257 = k_7798; Jmax(t257, ({ Value t256 = ({ const Value t254[] = {Value((num(s2_7797) - num(get(t_7799, NM(78), SITE(163))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t254, uint32_t(3)); }); (num(t256) * (1.0 - num(({ const Value t255[] = {Value((num(s2_7797) - num(get(t_7799, NM(76), SITE(164))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t255, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7796, NM(79), SITE(165)), NM(50), SITE(166)), TX(43)) && (k_7798 < 0.4))) {
for (Walk t258(({ const Value t259 = w_7796; ({ const Value t260[] = {Value((num(s2_7797) - 20.0)), add(s2_7797, Value(20.0)), TX(49)}; invoke(t259, NM(75), SITE(167), t260, uint32_t(3)); }); })); t258.next();) { Value g_7800 = t258.now();
(void)(k_7798 = ({ double t264 = k_7798; Jmax(t264, ({ double t263 = (0.4 * num(({ const Value t261[] = {Value((num(s2_7797) - num(get(g_7800, NM(78), SITE(168))))), Value((-1.0)), Value(9.0)}; call(G.ease_259, undefined, t261, uint32_t(3)); }))); (t263 * (1.0 - num(({ const Value t262[] = {Value((num(s2_7797) - num(get(g_7800, NM(76), SITE(169))))), Value((-9.0)), Value(1.0)}; call(G.ease_259, undefined, t262, uint32_t(3)); })))); })); }));
}
}
return k_7798;
}
// timber 12406
Value f204(Value K_9208, Value x_9209, Value y_9210, Value m3_9211, Value o_9212) { Globals& G = *now_; 
const Value t2451 = K_9208; needObject(t2451); Value c2_9213 = get(t2451, NM(167), SITE(1654)); Value mat5_9215 = ({ const Value t2453 = get(o_9212, NM(275), SITE(1655)); truthy(t2453) ? t2453 : ({ const Value t2452[] = {K_9208}; call(G.near_549, undefined, t2452, uint32_t(1)); }); }); Value w_9216 = ({ const Value t2454 = get(o_9212, NM(4), SITE(1656)); truthy(t2454) ? t2454 : Value(9.0); }); Value fl_9217 = ({ const Value t2455 = get(o_9212, NM(299), SITE(1657)); truthy(t2455) ? t2455 : Value(2.0); }); double H1_9218 = 2.9; double H6_9219 = (H1_9218 + ((num(fl_9217) - 1.0) * 2.7)); double rise_9220 = (num(w_9216) * (0.5 + (0.1 * num(f205(1.0, o_9212))))); bool all6_9221 = less(m3_9211, Value(3.0), 1); Value P16_9222 = ({ const Value t2456[] = {K_9208, x_9209, y_9210, m3_9211, ({ const Value t2457 = get(o_9212, NM(274), SITE(1658)); truthy(t2457) ? t2457 : get(K_9208, NM(274), SITE(1659)); })}; call(G.pen_550, undefined, t2456, uint32_t(5)); }); Value wall5_9223 = ({ const Value t2458[] = {({ Value t2460 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2460, (({ Value t2459 = get(o_9212, NM(318), SITE(1661)); !equal(t2459, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9212, NM(318), SITE(1660))), 4.0) + 4.0), 4.0) : double(i32((num(f205(2.0, o_9212)) * 4.0)) | i32(0.0)))); })}; call(mat5_9215, undefined, t2458, uint32_t(1)); }); Value wood4_9224 = ({ const Value t2461[] = {({ Value t2463 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2463, (({ Value t2462 = get(o_9212, NM(318), SITE(1663)); !equal(t2462, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9212, NM(318), SITE(1662))), 3.0) + 3.0), 3.0) : double(i32((num(f205(3.0, o_9212)) * 3.0)) | i32(0.0)))); })}; call(mat5_9215, undefined, t2461, uint32_t(1)); }); Value ground5_9225 = ({ const Value t2464[] = {({ Value t2465 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2465, double(i32((num(f205(4.0, o_9212)) * 3.0)) | i32(0.0))); })}; call(mat5_9215, undefined, t2464, uint32_t(1)); });
(void)({ const double t2466 = (all6_9221 ? 1.0 : 0.7); set(c2_9213, NM(189), Value(t2466), SITE(1664)); t2466; });
(void)({ const Value t2467 = P16_9222; ({ const Value t2468[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9218)}), listed({w_9216, Value(H1_9218)}), listed({w_9216, Value((-0.3))})}), ground5_9225}; invoke(t2467, NM(280), SITE(1665), t2468, uint32_t(2)); }); });
(void)({ const Value t2469 = P16_9222; ({ const Value t2470[] = {listed({listed({Value(0.0), Value(H1_9218)}), listed({Value(0.0), Value(H6_9219)}), listed({Value((num(w_9216) / 2.0)), Value((H6_9219 + rise_9220))}), listed({w_9216, Value(H6_9219)}), listed({w_9216, Value(H1_9218)})}), wall5_9223}; invoke(t2469, NM(280), SITE(1666), t2470, uint32_t(2)); }); });
double n3_9226 = Jmax(3.0, Jround((num(w_9216) / 1.9))); double g_9227 = (num(w_9216) / n3_9226); Value l_9228 = Value(array());
{ double b_9235 = H1_9218;
for (; (b_9235 < (H6_9219 + (rise_9220 * 0.8))); (void)(b_9235 = ({ double t2471 = b_9235; (t2471 + ((b_9235 < H6_9219) ? 2.7 : (rise_9220 * 0.42))); }))) {
(void)({ const Value t2473 = l_9228; ({ const Value t2474[] = {listed({listed({Value(f206(b_9235, H6_9219, rise_9220, w_9216)), Value(b_9235)}), listed({Value((num(w_9216) - f206(b_9235, H6_9219, rise_9220, w_9216))), Value(b_9235)})})}; invoke(t2473, NM(2), SITE(1667), t2474, uint32_t(1)); }); });
} }
if (less(m3_9211, Value(0.9), 1)) {
{
{ double e_9236 = 0.0;
for (; (e_9236 <= n3_9226); (e_9236 = (e_9236 + 1.0))) {
{
double a2_9237 = (e_9236 * g_9227); double top3_9238 = Jmin((H6_9219 + (rise_9220 * 0.92)), (H6_9219 + (rise_9220 * (1.0 - ({ double t2476 = std::fabs((a2_9237 - (num(w_9216) / 2.0))); (t2476 / (num(w_9216) / 2.0)); })))));
(void)({ const Value t2477 = l_9228; ({ const Value t2478[] = {listed({listed({Value(a2_9237), Value(H1_9218)}), listed({Value(a2_9237), Value(Jmax(H6_9219, top3_9238))})})}; invoke(t2477, NM(2), SITE(1668), t2478, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_9211, Value(1.7), 1)) {
{ double f3_9239 = 1.0;
for (; less(Value(f3_9239), fl_9217, 0); (f3_9239 = (f3_9239 + 1.0))) {
{
double b_9240 = (H1_9218 + ((f3_9239 - 1.0) * 2.7));
(void)({ const Value t2480 = l_9228; ({ const Value t2481[] = {listed({listed({Value(0.0), Value((b_9240 + 1.9))}), listed({Value(g_9227), Value(b_9240)})}), listed({listed({w_9216, Value((b_9240 + 1.9))}), listed({Value((num(w_9216) - g_9227)), Value(b_9240)})})}; invoke(t2480, NM(2), SITE(1669), t2481, uint32_t(2)); }); });
if ((n3_9226 > 4.0)) {
{
double a2_9241 = ((1.0 + double(i32((num(f205((5.0 + f3_9239), o_9212)) * (n3_9226 - 3.0))) | i32(0.0))) * g_9227);
(void)({ const Value t2482 = l_9228; ({ const Value t2483[] = {listed({listed({Value(a2_9241), Value(b_9240)}), listed({Value((a2_9241 + g_9227)), Value((b_9240 + 1.1))})}), listed({listed({Value((a2_9241 + g_9227)), Value(b_9240)}), listed({Value(a2_9241), Value((b_9240 + 1.1))})})}; invoke(t2482, NM(2), SITE(1670), t2483, uint32_t(2)); }); });
}
}
(void)({ const Value t2484 = l_9228; ({ const Value t2485[] = {listed({listed({Value(0.0), Value((b_9240 + 1.1))}), listed({w_9216, Value((b_9240 + 1.1))})})}; invoke(t2484, NM(2), SITE(1671), t2485, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2486 = P16_9222; ({ const Value t2487[] = {l_9228, wood4_9224, Value((all6_9221 ? (0.2 * num(m3_9211)) : 0.8))}; invoke(t2486, NM(281), SITE(1672), t2487, uint32_t(3)); }); });
(void)({ const Value t2489 = ({ const Value t2488 = get(o_9212, NM(274), SITE(1673)); truthy(t2488) ? t2488 : get(K_9208, NM(274), SITE(1674)); }); set(c2_9213, NM(185), t2489, SITE(1675)); t2489; });
(void)({ const double t2490 = 0.7; set(c2_9213, NM(189), Value(t2490), SITE(1676)); t2490; });
if (less(m3_9211, Value(1.0), 1)) {
{
{ double f3_9242 = 1.0;
for (; less(Value(f3_9242), fl_9217, 0); (f3_9242 = (f3_9242 + 1.0))) {
{ double e_9243 = 0.0;
for (; (e_9243 < n3_9226); (e_9243 = (e_9243 + 1.0))) {
if (truthy(({ const double t2494 = double(i32(({ double t2493 = e_9243; (t2493 + f3_9242); })) & i32(1.0)); truthy(t2494) ? Value(t2494) : Value((n3_9226 < 4.0)); }))) {
(void)({ const Value t2495 = P16_9222; ({ const Value t2496[] = {Value(((e_9243 * g_9227) + (g_9227 * 0.22))), Value(((H1_9218 + ((f3_9242 - 1.0) * 2.7)) + 1.2)), Value((g_9227 * 0.56)), Value(1.1), ({ const Value t2497[] = {K_9208, ({ const Value t2498[] = {get(o_9212, NM(144), SITE(1677)), Value((20.0 + f3_9242)), Value(e_9243)}; call(G.hash_260, undefined, t2498, uint32_t(3)); })}; call(G.pane_551, undefined, t2497, uint32_t(2)); }), Value(all6_9221)}; invoke(t2495, NM(84), SITE(1678), t2496, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2499 = P16_9222; ({ const Value t2500[] = {Value(((num(w_9216) / 2.0) - 0.45)), Value((H6_9219 + (rise_9220 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2501[] = {K_9208, f205(30.0, o_9212)}; call(G.pane_551, undefined, t2501, uint32_t(2)); }), Value(all6_9221)}; invoke(t2499, NM(84), SITE(1679), t2500, uint32_t(6)); }); });
if (all6_9221) {
{
(void)({ const Value t2502 = P16_9222; ({ const Value t2503[] = {Value((num(w_9216) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2504[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_9215, undefined, t2504, uint32_t(1)); })}; invoke(t2502, NM(84), SITE(1680), t2503, uint32_t(5)); }); });
(void)({ const Value t2505 = P16_9222; ({ const Value t2506[] = {Value((num(w_9216) * 0.42)), Value(1.0), Value((num(w_9216) * 0.4)), Value(1.2), ({ const Value t2507[] = {K_9208, f205(31.0, o_9212)}; call(G.pane_551, undefined, t2507, uint32_t(2)); })}; invoke(t2505, NM(84), SITE(1681), t2506, uint32_t(5)); }); });
{ double f3_9244 = 1.0;
for (; less(Value(f3_9244), fl_9217, 0); (f3_9244 = (f3_9244 + 1.0))) {
if (((less(get(K_9208, NM(363), SITE(1682)), Value(0.3), 0) && less(get(get(K_9208, NM(198), SITE(1683)), NM(298), SITE(1684)), Value(0.1), 1)) && less(f205(33.0, o_9212), Value(0.6), 0))) {
{
{ double e_9245 = 0.0;
for (; (e_9245 < n3_9226); (e_9245 = (e_9245 + 1.0))) {
if (truthy(double(i32(({ double t2510 = e_9245; (t2510 + f3_9244); })) & i32(1.0)))) {
(void)({ const Value t2511 = P16_9222; ({ const Value t2512[] = {Value(((e_9245 * g_9227) + (g_9227 * 0.16))), Value(((H1_9218 + ((f3_9244 - 1.0) * 2.7)) + 0.98)), Value((g_9227 * 0.68)), Value(0.24), ({ const Value t2513[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_9215, undefined, t2513, uint32_t(1)); }), Value(false)}; invoke(t2511, NM(84), SITE(1685), t2512, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_9230 = 0.42; double k_9231 = (rise_9220 / (num(w_9216) / 2.0)); Value roof5_9232 = (less(get(K_9208, NM(363), SITE(1688)), Value(0.4), 1) ? ({ const Value t2514[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_9215, undefined, t2514, uint32_t(1)); }) : ({ const Value t2516 = ({ const Value t2515 = get(mat5_9215, NM(297), SITE(1686)); truthy(t2515) ? t2515 : mat5_9215; }); ({ const Value t2517[] = {(truthy(get(o_9212, NM(380), SITE(1687))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2518 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2518, double(i32((num(f205(6.0, o_9212)) * 3.0)) | i32(0.0))); }))}; call(t2516, undefined, t2517, uint32_t(1)); }); }));
(void)({ const double t2519 = (all6_9221 ? 1.0 : 0.7); set(c2_9213, NM(189), Value(t2519), SITE(1689)); t2519; });
(void)({ const Value t2520 = P16_9222; ({ const Value t2521[] = {listed({listed({Value((-0.55)), Value((H6_9219 - (0.55 * k_9231)))}), listed({Value((num(w_9216) / 2.0)), Value((H6_9219 + rise_9220))}), listed({add(w_9216, Value(0.55)), Value((H6_9219 - (0.55 * k_9231)))}), listed({add(w_9216, Value(0.55)), Value(((H6_9219 - (0.55 * k_9231)) + th2_9230))}), listed({Value((num(w_9216) / 2.0)), Value(((H6_9219 + rise_9220) + (th2_9230 * 1.5)))}), listed({Value((-0.55)), Value(((H6_9219 - (0.55 * k_9231)) + th2_9230))})}), roof5_9232}; invoke(t2520, NM(280), SITE(1690), t2521, uint32_t(2)); }); });
if (less(m3_9211, Value(1.2), 1)) {
{
double a2_9246 = (num(w_9216) * 0.7); double b_9247 = (H6_9219 + (rise_9220 * 0.6));
(void)({ const Value t2522 = P16_9222; ({ const Value t2523[] = {Value(a2_9246), Value(b_9247), Value(0.7), Value(1.7), ({ const Value t2524[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_9215, undefined, t2524, uint32_t(1)); })}; invoke(t2522, NM(84), SITE(1691), t2523, uint32_t(5)); }); });
}
}
return undefined;
}
Value w204(const Call& c) { (void)c;  return Value(f204(c[0], c[1], c[2], c[3], c[4])); }
// function 13253
Value w229(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9384 = c.fn->held_()[0]; const Value dom_9395 = c.fn->held_()[1]; const Value c2_9392 = c.fn->held_()[2];  Value a2_9408 = c[0]; Value b_9409 = c[1]; 
return Value(({ Value t2848 = f227(1.0, ({ const Value t2844 = G.NAMES3_584; ({ const Value t2845[] = {a2_9408}; invoke(t2844, NM(388), SITE(1874), t2845, uint32_t(1)); }); }), world_9384, dom_9395, c2_9392); (num(t2848) - num(f227(1.0, ({ const Value t2846 = G.NAMES3_584; ({ const Value t2847[] = {b_9409}; invoke(t2846, NM(388), SITE(1875), t2847, uint32_t(1)); }); }), world_9384, dom_9395, c2_9392))); }));
}
// P16 14115
Value f246(Value c2_9525, Value K_9519) { 
return ({ const Value t3094 = K_9519; ({ const Value t3095[] = {({ const Value t3096 = get(K_9519, NM(198), SITE(2031)); ({ const Value t3097[] = {c2_9525}; invoke(t3096, NM(302), SITE(2032), t3097, uint32_t(1)); }); }), get(get(K_9519, NM(198), SITE(2033)), NM(79), SITE(2034)), Value(0.1)}; invoke(t3094, NM(269), SITE(2035), t3095, uint32_t(3)); }); });
}
// area5 18244
Value f297(Value l_9942, Value q2_9943, Value c2_9916, Value X_9926, Value Yb_9927, Value x_9912, Value m3_9914, Value y_9913) { 
(void)({ const Value t4150 = c2_9916; invoke(t4150, NM(186), SITE(2665), nullptr, uint32_t(0)); });
{ double i_9944 = 0.0;
for (; ({ double t4152 = i_9944; less(Value(t4152), lengthOf(l_9942, SITE(2666)), 0); }); (i_9944 = (i_9944 + 1.0))) {
(void)({ const Value t4153 = c2_9916; const Value t4154 = element(t4153, (truthy(i_9944) ? TX(134) : TX(135))); ({ const Value t4155[] = {f295(element(element(l_9942, i_9944), 0.0), x_9912, m3_9914), Value(f296(element(element(l_9942, i_9944), 1.0), y_9913, m3_9914))}; call(t4154, t4153, t4155, uint32_t(2)); }); });
} }
(void)({ const Value t4156 = c2_9916; invoke(t4156, NM(191), SITE(2667), nullptr, uint32_t(0)); });
(void)({ const Value t4157 = q2_9943; set(c2_9916, NM(27), t4157, SITE(2668)); t4157; });
(void)({ const Value t4158 = c2_9916; invoke(t4158, NM(188), SITE(2669), nullptr, uint32_t(0)); });
(void)({ const Value t4159 = c2_9916; invoke(t4159, NM(190), SITE(2670), nullptr, uint32_t(0)); });
return undefined;
}
// function 20459
Value w433(const Call& c) { (void)c;   const Value j_10651 = c.fn->held_()[0]; const Value key7_10652 = c.fn->held_()[1]; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5480 = ({ Value t5477; t5477 = ({ const Value t5479 = f429(j_10651, key7_10652, listed({f428(Value((num(j_10651) - 1.0)), key7_10652, seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144), ({ double t5478 = (num(j_10651) - 1.0); f429(Value(t5478), key7_10652, listed({f428(Value((num(j_10651) - 2.0)), key7_10652, seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144)}), seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144); })}), seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144); if (t5479.none()) goto L5476; get(t5479, NM(148), SITE(3516)); }); L5476: t5477; }); !t5480.none() ? t5480 : Value((-1.0)); });
}
// across3 20863
Value f443(Value s2_10674, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176, Box* land2_10142, Box* REG_10143) { Globals& G = *now_; 
Value c2_10675 = f437(s2_10674, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double x_10676 = (num(s2_10674) - num(get(c2_10675, NM(137), SITE(3547)))); Value l_10677 = get(c2_10675, NM(501), SITE(3548)); Value a2_10678 = ((x_10676 < 120.0) ? f442(f408(c2_10675, journeys9_10150, JOURNEYS_10144, seed2_10140), land2_10142, REG_10143, seed2_10140) : null); Value b_10679 = (((num(get(c2_10675, NM(76), SITE(3549))) - num(s2_10674)) < 120.0) ? f442(f407(c2_10675, journeys9_10150, JOURNEYS_10144, seed2_10140), land2_10142, REG_10143, seed2_10140) : null);
if (truthy(({ const Value t5502 = a2_10678; !truthy(t5502) ? t5502 : Value(!equal(a2_10678, get(element(l_10677, 0.0), NM(50), SITE(3550)))); }))) {
{
Value h4_10683 = ({ const Value t5503[] = {a2_10678, get(element(l_10677, 0.0), NM(50), SITE(3551))}; call(G.taper_286, undefined, t5503, uint32_t(2)); });
if (less(Value(x_10676), h4_10683, 0)) {
return ({ const Value t5504[] = {element(G.SHAPES_268, a2_10678), ({ Value t5505 = G.SHAPES_268; element(t5505, get(element(l_10677, 0.0), NM(50), SITE(3552))); }), Value((0.5 + (0.5 * num(({ const Value t5506[] = {Value((x_10676 / num(h4_10683)))}; call(G.S2_258, undefined, t5506, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5504, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5509 = b_10679; !truthy(t5509) ? t5509 : Value(!equal(b_10679, get(({ const Value t5507 = l_10677; ({ const Value t5508[] = {Value((-1.0))}; invoke(t5507, NM(54), SITE(3553), t5508, uint32_t(1)); }); }), NM(50), SITE(3554)))); }))) {
{
Value h4_10684 = ({ const Value t5510[] = {b_10679, get(({ const Value t5511 = l_10677; ({ const Value t5512[] = {Value((-1.0))}; invoke(t5511, NM(54), SITE(3555), t5512, uint32_t(1)); }); }), NM(50), SITE(3556))}; call(G.taper_286, undefined, t5510, uint32_t(2)); }); double d_10685 = (num(get(c2_10675, NM(76), SITE(3557))) - num(s2_10674));
if (less(Value(d_10685), h4_10684, 0)) {
return ({ const Value t5513[] = {({ Value t5516 = G.SHAPES_268; element(t5516, get(({ const Value t5514 = l_10677; ({ const Value t5515[] = {Value((-1.0))}; invoke(t5514, NM(54), SITE(3558), t5515, uint32_t(1)); }); }), NM(50), SITE(3559))); }), element(G.SHAPES_268, b_10679), Value((0.5 - (0.5 * num(({ const Value t5517[] = {Value((d_10685 / num(h4_10684)))}; call(G.S2_258, undefined, t5517, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5513, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10677, SITE(3560)), Value(1.0))) {
return ({ Value t5518 = G.SHAPES_268; element(t5518, get(element(l_10677, 0.0), NM(50), SITE(3561))); });
}
double i_10680 = (num(lengthOf(l_10677, SITE(3562))) - 1.0);
while (((i_10680 > 0.0) && less(get(element(l_10677, i_10680), NM(7), SITE(3563)), Value(x_10676), 1))) {
(i_10680 = (i_10680 - 1.0));
}
Value now4_10681 = element(l_10677, i_10680); Value q2_10682 = element(l_10677, (i_10680 + 1.0));
if (truthy(i_10680)) {
{
Value h4_10686 = ({ const Value t5519[] = {get(element(l_10677, (i_10680 - 1.0)), NM(50), SITE(3564)), get(now4_10681, NM(50), SITE(3565))}; call(G.taper_286, undefined, t5519, uint32_t(2)); });
if (less(Value((x_10676 - num(get(now4_10681, NM(7), SITE(3566))))), h4_10686, 0)) {
return ({ const Value t5520[] = {({ Value t5521 = G.SHAPES_268; element(t5521, get(element(l_10677, (i_10680 - 1.0)), NM(50), SITE(3567))); }), ({ Value t5522 = G.SHAPES_268; element(t5522, get(now4_10681, NM(50), SITE(3568))); }), Value((0.5 + (0.5 * num(({ const Value t5523[] = {Value(((x_10676 - num(get(now4_10681, NM(7), SITE(3569)))) / num(h4_10686)))}; call(G.S2_258, undefined, t5523, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5520, uint32_t(3)); });
}
}
}
if (truthy(q2_10682)) {
{
Value h4_10687 = ({ const Value t5524[] = {get(now4_10681, NM(50), SITE(3570)), get(q2_10682, NM(50), SITE(3571))}; call(G.taper_286, undefined, t5524, uint32_t(2)); });
if (less(Value((num(get(q2_10682, NM(7), SITE(3572))) - x_10676)), h4_10687, 0)) {
return ({ const Value t5525[] = {({ Value t5526 = G.SHAPES_268; element(t5526, get(now4_10681, NM(50), SITE(3573))); }), ({ Value t5527 = G.SHAPES_268; element(t5527, get(q2_10682, NM(50), SITE(3574))); }), Value((0.5 - (0.5 * num(({ const Value t5528[] = {Value(((num(get(q2_10682, NM(7), SITE(3575))) - x_10676) / num(h4_10687)))}; call(G.S2_258, undefined, t5528, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5525, uint32_t(3)); });
}
}
}
return ({ Value t5529 = G.SHAPES_268; element(t5529, get(now4_10681, NM(50), SITE(3576))); });
}
Value w443(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f443(c[0], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143)); }
// put7 20909
Value f447(Value s2_10708, Value p_10709, Value q2_10710, Value r_10705) { Globals& G = *now_; 
Value A3_10711 = element(G.SHAPES_268, p_10709); Value B13_10712 = element(G.SHAPES_268, q2_10710);
if (({ Value t5566 = get(A3_10711, NM(153), SITE(3618)); !equal(t5566, get(B13_10712, NM(153), SITE(3619))); })) {
(void)({ const Value t5567 = r_10705; ({ const Value t5568[] = {made(SHAPE(72), {Value((num(s2_10708) - num(({ const Value t5569[] = {p_10709, q2_10710}; call(G.taper_286, undefined, t5569, uint32_t(2)); })))), Value(1.0), get(A3_10711, NM(153), SITE(3620)), get(B13_10712, NM(153), SITE(3621))})}; invoke(t5567, NM(2), SITE(3622), t5568, uint32_t(1)); }); });
}
if (({ Value t5570 = get(A3_10711, NM(270), SITE(3623)); !equal(t5570, get(B13_10712, NM(270), SITE(3624))); })) {
(void)({ const Value t5571 = r_10705; ({ const Value t5572[] = {made(SHAPE(72), {add(s2_10708, ({ const Value t5573[] = {p_10709, q2_10710}; call(G.taper_286, undefined, t5573, uint32_t(2)); })), Value((-1.0)), get(B13_10712, NM(270), SITE(3625)), get(A3_10711, NM(270), SITE(3626))})}; invoke(t5571, NM(2), SITE(3627), t5572, uint32_t(1)); }); });
}
return undefined;
}
// function 21020
Value w468(const Call& c) { (void)c;   const Value b_10774 = c.fn->held_()[0]; const Value a2_10773 = c.fn->held_()[1]; const Value kind4_10775 = c.fn->held_()[2]; const Value out10_10776 = c.fn->held_()[3];  Value c2_10777 = c[0]; 
for (Walk t5642(get(c2_10777, NM(472), SITE(3672))); t5642.next();) { Value i_10778 = t5642.now();
if (((less(get(i_10778, NM(78), SITE(3673)), b_10774, 0) && less(({ const Value t5643 = get(i_10778, NM(76), SITE(3674)); !t5643.none() ? t5643 : get(i_10778, NM(78), SITE(3675)); }), a2_10773, 3)) && (!truthy(kind4_10775) || equal(get(i_10778, NM(57), SITE(3676)), kind4_10775)))) {
(void)({ const Value t5644 = out10_10776; ({ const Value t5645[] = {i_10778}; invoke(t5644, NM(2), SITE(3677), t5645, uint32_t(1)); }); });
}
}
return undefined;
}
// seek 21037
Value w473(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10792 = c[0]; Value from3_10793 = c[1]; 
{ double j_10794 = std::floor((num(from3_10793) / G.J2_822)); double n3_10795 = 0.0;
for (; (n3_10795 < 60.0); (j_10794 = (j_10794 + 1.0)), (n3_10795 = (n3_10795 + 1.0))) {
for (Walk t5660(f400(Value(j_10794), journeys9_10150, JOURNEYS_10144, seed2_10140)); t5660.next();) { Value c2_10796 = t5660.now();
if ((equal(get(c2_10796, NM(128), SITE(3683)), type_10792) && less(get(c2_10796, NM(137), SITE(3684)), from3_10793, 1))) {
return get(c2_10796, NM(137), SITE(3685));
}
}
} }
return null;
}
// carried2 28453
Value w719(const Call& c) { Globals& G = *now_; (void)c;     Value c2_12722 = c[0]; Value o_12723 = c[1]; const Value t10038 = listOf(c[2]); Value k_12724 = element(t10038, 0.0); Value x_12725 = element(t10038, 1.0); Value y_12726 = element(t10038, 2.0); Value i_12727 = c[3]; Value m3_12728 = c[4]; Value w_12729 = c[5]; Value T5_12730 = c[6]; 
Value q2_12731 = element(G.CARS_1054, k_12724); Value col_12732 = ({ Value t10041 = G.LOTS_1062; element(t10041, double(i32(({ Value t10040 = ({ const Value t10039[] = {add(Value((double(i32(num(get(o_12723, NM(50), SITE(6709)))) | i32(0.0)) * 9.0)), i_12727), Value(63.0)}; call(G.hashOf_1044, undefined, t10039, uint32_t(2)); }); (num(t10040) * num(lengthOf(G.LOTS_1062, SITE(6710)))); })) | i32(0.0))); });
(void)({ const Value t10042 = c2_12722; invoke(t10042, NM(35), SITE(6711), nullptr, uint32_t(0)); });
(void)({ const Value t10043 = c2_12722; ({ const Value t10044[] = {x_12725, y_12726}; invoke(t10043, NM(207), SITE(6712), t10044, uint32_t(2)); }); });
Value p_12733 = made(SHAPE(110), {k_12724, i_12727, Value(0.0)});
(void)f691(c2_12722, q2_12731, T5_12730, k_12724);
for (Walk t10045(get(q2_12731, NM(4), SITE(6713))); t10045.next();) { const Value t10046 = listOf(t10045.now()); Value a2_12734 = element(t10046, 0.0); Value r_12735 = element(t10046, 1.0);
(void)f692(c2_12722, p_12733, q2_12731, a2_12734, r_12735, m3_12728, w_12729, T5_12730, TX(600), Value(0.0));
}
(void)({ const Value t10048 = ({ const Value t10047[] = {col_12732}; call(T5_12730, undefined, t10047, uint32_t(1)); }); set(c2_12722, NM(27), t10048, SITE(6714)); t10048; });
(void)({ const Value t10049 = c2_12722; ({ const Value t10050[] = {get(q2_12731, NM(135), SITE(6715))}; invoke(t10049, NM(188), SITE(6716), t10050, uint32_t(1)); }); });
(void)({ const Value t10052 = ({ const Value t10051[] = {TX(586)}; call(T5_12730, undefined, t10051, uint32_t(1)); }); set(c2_12722, NM(185), t10052, SITE(6717)); t10052; });
(void)({ const double t10053 = (num(w_12729) * 0.7); set(c2_12722, NM(189), Value(t10053), SITE(6718)); t10053; });
(void)({ const Value t10054 = c2_12722; ({ const Value t10055[] = {get(q2_12731, NM(135), SITE(6719))}; invoke(t10054, NM(190), SITE(6720), t10055, uint32_t(1)); }); });
if (truthy(get(q2_12731, NM(271), SITE(6721)))) {
{
(void)({ const Value t10057 = ({ const Value t10056[] = {TX(601)}; call(T5_12730, undefined, t10056, uint32_t(1)); }); set(c2_12722, NM(27), t10057, SITE(6722)); t10057; });
(void)({ const Value t10058 = c2_12722; ({ const Value t10059[] = {get(q2_12731, NM(271), SITE(6723))}; invoke(t10058, NM(188), SITE(6724), t10059, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12731, NM(159), SITE(6725)))) {
(void)f704(c2_12722, get(q2_12731, NM(159), SITE(6726)), T5_12730, TX(602), w_12729);
}
if (less(m3_12728, Value(8.0), 1)) {
(void)f694(c2_12722, q2_12731, T5_12730, p_12733);
}
(void)({ const Value t10060 = c2_12722; invoke(t10060, NM(40), SITE(6727), nullptr, uint32_t(0)); });
return undefined;
}
// function 29166
Value w734(const Call& c) { (void)c;     Value a2_12864 = c[0]; Value e_12865 = c[1]; 
return add(a2_12864, element(e_12865, 1.0));
}
// figure2 33348
Value f764(Value c2_13194, Value x_13195, Value y_13196, Value m3_13197, Value o_13198) { Globals& G = *now_; if (missing(o_13198)) o_13198 = Value(object()); 
Value k_13199 = ({ const Value t11076 = get(o_13198, NM(87), SITE(7542)); truthy(t11076) ? t11076 : Value(1.0); }); double M7_13200 = (num(m3_13197) * num(k_13199)); double w_13201 = (1.0 / M7_13200); Value t_13202 = ({ const Value t11078 = ({ const Value t11077 = get(o_13198, NM(160), SITE(7543)); !t11077.none() ? t11077 : get(o_13198, NM(161), SITE(7544)); }); !t11078.none() ? t11078 : Value(0.0); }); Value tint4_13203 = ({ const Value t11079 = get(o_13198, NM(323), SITE(7545)); truthy(t11079) ? t11079 : Value(function(w765, "", 1, {}, 2)); }); Value line9_13204 = ({ const Value t11080 = get(o_13198, NM(49), SITE(7546)); truthy(t11080) ? t11080 : TX(102); }); bool going2_13205 = ({ Value t11081 = get(o_13198, NM(149), SITE(7547)); !equal(t11081, ({ 0.0; undefined; })); }); Value P16_13206 = ({ Obj* t11082 = object(3); copyInto(t11082, ({ const Value t11085 = ({ const Value t11084 = ({ Value t11083 = G.POSES_1226; element(t11083, get(o_13198, NM(151), SITE(7548))); }); truthy(t11084) ? t11084 : get(G.POSES_1226, NM(796), SITE(7549)); }); ({ const Value t11086[] = {t_13202, o_13198}; call(t11085, undefined, t11086, uint32_t(2)); }); })); copyInto(t11082, (truthy(get(o_13198, NM(535), SITE(7552))) ? made(SHAPE(119), {get(o_13198, NM(535), SITE(7550)), get(o_13198, NM(535), SITE(7551))}) : Value(0.0))); copyInto(t11082, get(o_13198, NM(797), SITE(7553))); Value{t11082}; }); bool big4_13207 = (M7_13200 > 9.0);
if (going2_13205) {
{
Value a2_13245 = get(o_13198, NM(149), SITE(7554)); Value s2_13246 = ({ const Value t11087[] = {a2_13245}; call(G.sin2_1211, undefined, t11087, uint32_t(1)); }); double run9_13247 = (truthy(get(o_13198, NM(367), SITE(7555))) ? 1.0 : 0.0);

(void)({ const Value t11088 = listed({f766(a2_13245, run9_13247), f766(add(a2_13245, G.PI3_1216), run9_13247)}); set(P16_13206, NM(208), t11088, SITE(7556)); t11088; });
(void)({ const double t11092 = (({ Value t11091 = ({ const Value t11089 = get(o_13198, NM(798), SITE(7557)); truthy(t11089) ? t11089 : Value(0.9); }); (num(t11091) - (0.02 * num(({ const Value t11090[] = {s2_13246}; call(G.abs_1213, undefined, t11090, uint32_t(1)); })))); }) - (truthy(run9_13247) ? 0.04 : 0.0)); set(P16_13206, NM(209), Value(t11092), SITE(7558)); t11092; });
(void)({ const double t11095 = (truthy(run9_13247) ? (0.06 * num(({ const Value t11093[] = {({ const Value t11094[] = {a2_13245}; call(G.cos2_1212, undefined, t11094, uint32_t(1)); })}; call(G.abs_1213, undefined, t11093, uint32_t(1)); }))) : 0.0); set(P16_13206, NM(668), Value(t11095), SITE(7559)); t11095; });
(void)({ const double t11096 = 0.0; set(P16_13206, NM(799), Value(t11096), SITE(7560)); t11096; });
(void)({ const double t11097 = 0.0; set(P16_13206, NM(577), Value(t11097), SITE(7561)); t11097; });
(void)({ const double t11098 = 0.0; set(P16_13206, NM(657), Value(t11098), SITE(7562)); t11098; });
if (!truthy(get(o_13198, NM(677), SITE(7563)))) {
{
(void)({ const Value t11100 = (truthy(run9_13247) ? listed({Value((0.18 - (0.2 * num(s2_13246)))), Value(((-0.22) + (0.08 * num(s2_13246))))}) : listed({Value(((-0.02) - (num(s2_13246) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11099[] = {s2_13246}; call(G.abs_1213, undefined, t11099, uint32_t(1)); })))))})); set(P16_13206, NM(129), t11100, SITE(7564)); t11100; });
(void)({ const Value t11102 = (truthy(run9_13247) ? listed({Value((0.14 + (0.2 * num(s2_13246)))), Value(((-0.22) - (0.08 * num(s2_13246))))}) : listed({Value((0.02 + (num(s2_13246) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11101[] = {s2_13246}; call(G.abs_1213, undefined, t11101, uint32_t(1)); })))))})); set(P16_13206, NM(198), t11102, SITE(7565)); t11102; });
(void)({ const double t11103 = (truthy(run9_13247) ? 0.24 : 0.05); set(P16_13206, NM(621), Value(t11103), SITE(7566)); t11103; });
(void)({ const double t11104 = 0.0; set(P16_13206, NM(772), Value(t11104), SITE(7567)); t11104; });
}
} else {
(void)({ const double t11106 = ((num(({ const Value t11105 = get(P16_13206, NM(621), SITE(7568)); truthy(t11105) ? t11105 : Value(0.0); })) * 0.6) + 0.04); set(P16_13206, NM(621), Value(t11106), SITE(7569)); t11106; });
}
(void)({ const double t11107 = 0.0; set(P16_13206, NM(7), Value(t11107), SITE(7570)); t11107; });
if (truthy(get(o_13198, NM(800), SITE(7571)))) {
(void)({ const Value t11108 = P16_13206; const Value t11110 = get(t11108, NM(621), SITE(7572)); const Value t11111 = add(t11110, Value((0.1 * num(({ const Value t11112[] = {Value(0.0), s2_13246}; call(G.max2_1214, undefined, t11112, uint32_t(2)); }))))); set(t11108, NM(621), t11111, SITE(7573)); t11111; });
}
if (truthy(get(o_13198, NM(801), SITE(7574)))) {
(void)({ const Value t11113 = P16_13206; const Value t11115 = get(t11113, NM(668), SITE(7575)); const Value t11116 = add(t11115, Value((((truthy(run9_13247) ? 0.2 : 0.11) * num(s2_13246)) * num(s2_13246)))); set(t11113, NM(668), t11116, SITE(7576)); t11116; });
}
}
}
if (truthy(({ const Value t11118 = ({ const Value t11117 = get(o_13198, NM(96), SITE(7577)); !truthy(t11117) ? t11117 : Value(!truthy(get(P16_13206, NM(577), SITE(7578)))); }); !truthy(t11118) ? t11118 : Value(!truthy(get(P16_13206, NM(799), SITE(7579)))); }))) {
{
(void)({ const Value t11121 = ({ Value t11120 = ({ const Value t11119 = get(P16_13206, NM(621), SITE(7580)); truthy(t11119) ? t11119 : Value(0.0); }); add(t11120, Value((0.15 * num(get(o_13198, NM(96), SITE(7581)))))); }); set(P16_13206, NM(621), t11121, SITE(7582)); t11121; });
(void)({ const double t11124 = ({ Value t11123 = ({ const Value t11122 = get(P16_13206, NM(772), SITE(7583)); truthy(t11122) ? t11122 : Value(0.0); }); (num(t11123) - (0.04 * num(get(o_13198, NM(96), SITE(7584))))); }); set(P16_13206, NM(772), Value(t11124), SITE(7585)); t11124; });
if (less(({ const Value t11125 = get(P16_13206, NM(209), SITE(7586)); !t11125.none() ? t11125 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t11128 = ({ Value t11127 = ({ const Value t11126 = get(P16_13206, NM(209), SITE(7587)); !t11126.none() ? t11126 : Value(0.9); }); (num(t11127) - (0.04 * num(get(o_13198, NM(96), SITE(7588))))); }); set(P16_13206, NM(209), Value(t11128), SITE(7589)); t11128; });
(void)({ const double t11131 = ({ Value t11130 = ({ const Value t11129 = get(P16_13206, NM(7), SITE(7590)); truthy(t11129) ? t11129 : Value(0.0); }); (num(t11130) - (0.05 * num(get(o_13198, NM(96), SITE(7591))))); }); set(P16_13206, NM(7), Value(t11131), SITE(7592)); t11131; });
}
}
}
}
if (truthy(({ const Value t11136 = ({ const Value t11135 = ({ const Value t11134 = ({ const Value t11132 = G.DRINK_1230; ({ const Value t11133[] = {get(o_13198, NM(58), SITE(7593))}; invoke(t11132, NM(58), SITE(7594), t11133, uint32_t(1)); }); }); !truthy(t11134) ? t11134 : Value(!truthy(get(o_13198, NM(677), SITE(7595)))); }); !truthy(t11135) ? t11135 : Value(!truthy(get(o_13198, NM(797), SITE(7596)))); }); !truthy(t11136) ? t11136 : Value(less(element(get(P16_13206, NM(129), SITE(7597)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t11138 = listed({Value(0.27), Value(((-0.28) + (going2_13205 ? (0.02 * num(({ const Value t11137[] = {Value((num(get(o_13198, NM(149), SITE(7598))) * 2.0))}; call(G.sin2_1211, undefined, t11137, uint32_t(1)); }))) : 0.0)))}); set(P16_13206, NM(129), t11138, SITE(7599)); t11138; });
}
if (truthy(get(o_13198, NM(802), SITE(7600)))) {
(void)({ const Value t11139 = get(o_13198, NM(802), SITE(7601)); set(P16_13206, NM(129), t11139, SITE(7602)); t11139; });
}
if (truthy(get(o_13198, NM(803), SITE(7603)))) {
(void)({ const Value t11140 = get(o_13198, NM(803), SITE(7604)); set(P16_13206, NM(198), t11140, SITE(7605)); t11140; });
}
Value h4_13208 = ({ const Value t11141 = get(P16_13206, NM(209), SITE(7606)); !t11141.none() ? t11141 : Value(0.9); }); Value hx7_13209 = ({ const Value t11142 = get(P16_13206, NM(7), SITE(7607)); truthy(t11142) ? t11142 : Value(0.0); }); Value lean5_13210 = ({ const Value t11143 = get(P16_13206, NM(621), SITE(7608)); truthy(t11143) ? t11143 : Value(0.0); }); Value ls_13211 = ({ const Value t11144[] = {lean5_13210}; call(G.sin2_1211, undefined, t11144, uint32_t(1)); }); Value lc_13212 = ({ const Value t11145[] = {lean5_13210}; call(G.cos2_1212, undefined, t11145, uint32_t(1)); }); Value hip_13213 = listed({hx7_13209, h4_13208}); Value S37_13214 = listed({add(hx7_13209, Value((num(ls_13211) * 0.52))), add(h4_13208, Value((num(lc_13212) * 0.52)))}); Value tr_13216 = ({ const Value t11146[] = {({ const Value t11147 = get(o_13198, NM(107), SITE(7609)); truthy(t11147) ? t11147 : TX(169); })}; call(tint4_13203, undefined, t11146, uint32_t(1)); }); Value tp_13217 = ({ const Value t11148[] = {({ const Value t11149 = get(o_13198, NM(101), SITE(7610)); truthy(t11149) ? t11149 : TX(667); })}; call(tint4_13203, undefined, t11148, uint32_t(1)); }); Value skin3_13218 = ({ const Value t11151 = ({ const Value t11150 = get(o_13198, NM(804), SITE(7611)); truthy(t11150) ? t11150 : tint4_13203; }); ({ const Value t11152[] = {({ const Value t11153 = get(o_13198, NM(99), SITE(7612)); truthy(t11153) ? t11153 : TX(647); })}; call(t11151, undefined, t11152, uint32_t(1)); }); }); Value shoe_13219 = ({ const Value t11154[] = {({ const Value t11155 = get(o_13198, NM(170), SITE(7613)); truthy(t11155) ? t11155 : TX(91); })}; call(tint4_13203, undefined, t11154, uint32_t(1)); });
(void)({ const Value t11156 = c2_13194; invoke(t11156, NM(35), SITE(7614), nullptr, uint32_t(0)); });
(void)({ const Value t11157 = c2_13194; ({ const Value t11158[] = {x_13195, y_13196}; invoke(t11157, NM(207), SITE(7615), t11158, uint32_t(2)); }); });
(void)({ const Value t11159 = c2_13194; ({ const Value t11160[] = {Value((num(({ const Value t11161 = get(o_13198, NM(152), SITE(7616)); truthy(t11161) ? t11161 : Value(1.0); })) * M7_13200)), Value((-M7_13200))}; invoke(t11159, NM(182), SITE(7617), t11160, uint32_t(2)); }); });
if (truthy(({ const Value t11163 = ({ const Value t11162 = get(P16_13206, NM(668), SITE(7618)); truthy(t11162) ? t11162 : get(P16_13206, NM(8), SITE(7619)); }); truthy(t11163) ? t11163 : get(o_13198, NM(805), SITE(7620)); }))) {
(void)({ const Value t11164 = c2_13194; ({ const Value t11165[] = {Value(0.0), ({ Value t11170 = ({ Value t11168 = ({ const Value t11166 = get(P16_13206, NM(668), SITE(7621)); truthy(t11166) ? t11166 : Value(0.0); }); add(t11168, ({ const Value t11167 = get(P16_13206, NM(8), SITE(7622)); truthy(t11167) ? t11167 : Value(0.0); })); }); add(t11170, Value((num(({ const Value t11169 = get(o_13198, NM(805), SITE(7623)); truthy(t11169) ? t11169 : Value(0.0); })) / num(k_13199)))); })}; invoke(t11164, NM(207), SITE(7624), t11165, uint32_t(2)); }); });
}
if (truthy(get(P16_13206, NM(799), SITE(7625)))) {
{
(void)({ const Value t11171 = c2_13194; ({ const Value t11172[] = {Value(0.0), h4_13208}; invoke(t11171, NM(207), SITE(7626), t11172, uint32_t(2)); }); });
(void)({ const Value t11173 = c2_13194; ({ const Value t11174[] = {Value((-num(get(P16_13206, NM(799), SITE(7627)))))}; invoke(t11173, NM(654), SITE(7628), t11174, uint32_t(1)); }); });
(void)({ const Value t11175 = c2_13194; ({ const Value t11176[] = {Value(0.0), Value((-num(h4_13208)))}; invoke(t11175, NM(207), SITE(7629), t11176, uint32_t(2)); }); });
}
}
(void)({ const Value t11178 = ({ const Value t11177 = TX(109); set(c2_13194, NM(183), t11177, SITE(7630)); t11177; }); set(c2_13194, NM(184), t11178, SITE(7631)); t11178; });
Box* few2_13220 = box(Value(((M7_13200 < 14.0) && !truthy(get(o_13198, NM(801), SITE(7632))))));
Value got_13221 = Value(array());
Value bone2_13224 = Value(function(w775, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_13220), 0), got_13221, c2_13194, Value(big4_13207), line9_13204, Value(w_13201)}, 2));

Value area5_13226 = Value(function(w779, "area5", 2, {c2_13194, Value(big4_13207), line9_13204, Value(w_13201), got_13221}, 2)); Value disc_13227 = Value(function(w781, "disc", 4, {Value(reinterpret_cast<uint64_t>(few2_13220), 0), got_13221, c2_13194, Value(big4_13207), line9_13204, Value(w_13201)}, 2));
Value kit5_13228 = made(SHAPE(120), {c2_13194, Value(w_13201), t_13202, tint4_13203, line9_13204, bone2_13224, area5_13226, disc_13227, S37_13214, hip_13213, lean5_13210, o_13198, P16_13206, ({ const Value t11179 = get(o_13198, NM(161), SITE(7633)); truthy(t11179) ? t11179 : Value(0.0); })}); Value fat_13229 = ({ const Value t11180 = get(o_13198, NM(172), SITE(7634)); truthy(t11180) ? t11180 : Value(0.0); }); Value f3_13230 = ({ const Value t11181 = get(P16_13206, NM(208), SITE(7635)); truthy(t11181) ? t11181 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_13231 = get(o_13198, NM(103), SITE(7636));

Value R5_13233 = ({ Value t11182 = get(P16_13206, NM(129), SITE(7637)); f767(t11182, G.D4_1224, S37_13214); }); Value L3_13234 = ({ Value t11183 = get(P16_13206, NM(198), SITE(7638)); f767(t11183, G.E_1225, S37_13214); }); Value sleeve2_13235 = (truthy(get(o_13198, NM(310), SITE(7639))) ? skin3_13218 : tp_13217);
if (truthy(({ const Value t11184 = get(o_13198, NM(175), SITE(7640)); !truthy(t11184) ? t11184 : get(o_13198, NM(801), SITE(7641)); }))) {
(void)({ Value t11187 = listed({listed({Value(({ double t11185 = (num(element(hip_13213, 0.0)) - 0.14); (t11185 + (num(ls_13211) * 0.1)); })), add(h4_13208, Value(0.17))}), listed({Value((num(element(S37_13214, 0.0)) - 0.15)), Value((num(element(S37_13214, 1.0)) - 0.07))})}); f775(t11187, Value(0.085), ({ const Value t11186[] = {get(o_13198, NM(175), SITE(7642))}; call(tint4_13203, undefined, t11186, uint32_t(1)); }), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
} else {
if (truthy(get(o_13198, NM(175), SITE(7643)))) {
(void)({ Value t11190 = listed({listed({Value(({ double t11188 = (num(element(hip_13213, 0.0)) - 0.17); (t11188 + (num(ls_13211) * 0.1)); })), add(h4_13208, Value(0.16))}), listed({Value((num(element(S37_13214, 0.0)) - 0.19)), Value((num(element(S37_13214, 1.0)) - 0.06))})}); f775(t11190, Value(0.2), ({ const Value t11189[] = {get(o_13198, NM(175), SITE(7644))}; call(tint4_13203, undefined, t11189, uint32_t(1)); }), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
}
}
if (truthy(get(o_13198, NM(807), SITE(7645)))) {
(void)({ Value t11194 = listed({listed({add(element(S37_13214, 0.0), Value(0.04)), add(element(S37_13214, 1.0), Value(0.05))}), listed({Value((num(element(S37_13214, 0.0)) - 0.12)), add(element(S37_13214, 1.0), Value(0.02))}), listed({Value(({ double t11192 = (num(element(S37_13214, 0.0)) - 0.34); (t11192 - (0.05 * num(({ const Value t11191[] = {Value((num(t_13202) * 6.0))}; call(G.sin2_1211, undefined, t11191, uint32_t(1)); })))); })), Value((num(h4_13208) - 0.3))}), listed({add(hx7_13209, Value(0.02)), Value((num(h4_13208) - 0.36))})}); f779(t11194, ({ const Value t11193[] = {get(o_13198, NM(807), SITE(7646))}; call(tint4_13203, undefined, t11193, uint32_t(1)); }), undefined, c2_13194, big4_13207, line9_13204, w_13201, got_13221); });
}
(void)f782(element(f3_13230, 1.0), Value(true), hx7_13209, h4_13208, P16_13206, going2_13205, bone2_13224, shorts_13231, o_13198, skin3_13218, tr_13216, big4_13207, tint4_13203, shoe_13219, few2_13220, got_13221, c2_13194, line9_13204, w_13201);
Value Lh_13237 = f783(L3_13234, Value(true), S37_13214, P16_13206, bone2_13224, o_13198, skin3_13218, sleeve2_13235, tp_13217, big4_13207, tint4_13203, M7_13200, disc_13227, few2_13220, got_13221, c2_13194, line9_13204, w_13201);
if (truthy(get(o_13198, NM(808), SITE(7647)))) {
(void)f774(Value(function(w784, "", 0, {kit5_13228, o_13198, Lh_13237}, 2)), few2_13220, got_13221, c2_13194, big4_13207, w_13201, line9_13204);
}
(void)f782(element(f3_13230, 0.0), undefined, hx7_13209, h4_13208, P16_13206, going2_13205, bone2_13224, shorts_13231, o_13198, skin3_13218, tr_13216, big4_13207, tint4_13203, shoe_13219, few2_13220, got_13221, c2_13194, line9_13204, w_13201);
(void)({ Value t11195 = listed({listed({hx7_13209, add(h4_13208, Value(0.02))}), listed({element(S37_13214, 0.0), Value((num(element(S37_13214, 1.0)) - 0.04))})}); f775(t11195, Value((0.21 + (num(fat_13229) * 0.16))), tp_13217, few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
if (less(fat_13229, Value(0.0), 1)) {
(void)({ Value t11196 = add(add(hx7_13209, Value((num(ls_13211) * 0.16))), Value(0.05)); Value t11197 = add(h4_13208, Value(0.16)); f781(t11196, t11197, Value((0.13 + (num(fat_13229) * 0.09))), tp_13217, Value(false), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
}
Value ts_13238 = (truthy(get(o_13198, NM(801), SITE(7649))) ? ({ const Value t11198[] = {get(o_13198, NM(809), SITE(7648))}; call(tint4_13203, undefined, t11198, uint32_t(1)); }) : tr_13216); Value U2_13239 = get(o_13198, NM(801), SITE(7650));
if (truthy(({ const Value t11199 = U2_13239; !truthy(t11199) ? t11199 : Value(big4_13207); }))) {
{
if (truthy(get(U2_13239, NM(810), SITE(7651)))) {
(void)({ Value t11203 = listed({listed({Value(({ Value t11200 = element(S37_13214, 0.0); (num(t11200) - (num(ls_13211) * 0.08)); })), Value(({ Value t11201 = element(S37_13214, 1.0); (num(t11201) - (0.1 * num(lc_13212))); }))}), listed({element(S37_13214, 0.0), Value((num(element(S37_13214, 1.0)) - 0.03))})}); double t11204 = (0.19 + (num(fat_13229) * 0.1)); f777(t11203, t11204, ({ const Value t11202[] = {get(U2_13239, NM(810), SITE(7652))}; call(tint4_13203, undefined, t11202, uint32_t(1)); }), c2_13194, w_13201); });
}
if (truthy(get(U2_13239, NM(811), SITE(7653)))) {
for (Walk t11205(listed({Value(0.16), Value(0.27), Value(0.38)})); t11205.next();) { Value e_13307 = t11205.now();
(void)f777(listed({listed({Value((num(add(hx7_13209, Value((num(ls_13211) * num(e_13307))))) - 0.09)), add(h4_13208, Value((num(lc_13212) * num(e_13307))))}), listed({add(add(hx7_13209, Value((num(ls_13211) * num(e_13307)))), Value(0.1)), add(h4_13208, Value((num(lc_13212) * num(e_13307))))})}), (0.7 * w_13201), line9_13204, c2_13194, w_13201);
}
}
if (truthy(get(U2_13239, NM(812), SITE(7654)))) {
(void)f777(listed({listed({Value((num(hx7_13209) - 0.1)), add(h4_13208, Value(0.02))}), listed({add(hx7_13209, Value(0.12)), add(h4_13208, Value(0.02))})}), 0.03, tr_13216, c2_13194, w_13201);
}
}
}
if (truthy(get(o_13198, NM(104), SITE(7655)))) {
{
double n4_13308 = (truthy(get(P16_13206, NM(577), SITE(7656))) ? 0.0 : 1.0); Value ft_13309 = ({ const Value t11206 = f3_13230; ({ const Value t11207[] = {Value(function(w785, "", 1, {}, 2))}; invoke(t11206, NM(16), SITE(7657), t11207, uint32_t(1)); }); }); Value l_13310 = get(o_13198, NM(104), SITE(7658));
if (less(h4_13208, Value(0.7), 0)) {
(void)f779(listed({listed({Value((num(hx7_13209) - 0.12)), add(h4_13208, Value(0.1))}), listed({add(hx7_13209, Value(0.1)), add(h4_13208, Value(0.1))}), listed({Value((num(({ Arr* t11208 = array(1); spread(t11208, ft_13309); const Value t11208r = call(G.max2_1214, undefined, t11208->a, uint32_t(t11208->n)); keep(t11208); t11208r; })) - 0.02)), Value((num(h4_13208) - 0.02))}), listed({Value((num(({ Arr* t11209 = array(1); spread(t11209, ft_13309); const Value t11209r = call(G.max2_1214, undefined, t11209->a, uint32_t(t11209->n)); keep(t11209); t11209r; })) - 0.02)), ({ const Value t11210[] = {Value(0.06), Value((num(h4_13208) - 0.34))}; call(G.max2_1214, undefined, t11210, uint32_t(2)); })}), listed({Value((num(hx7_13209) - 0.06)), Value((num(h4_13208) - 0.14))})}), ts_13238, undefined, c2_13194, big4_13207, line9_13204, w_13201, got_13221);
} else {
if (truthy(n4_13308)) {
(void)f779(listed({listed({Value((num(hx7_13209) - 0.1)), add(h4_13208, Value(0.1))}), listed({add(hx7_13209, Value(0.1)), add(h4_13208, Value(0.1))}), listed({({ const Value t11211[] = {add(hx7_13209, Value(0.12)), Value(((num(({ Arr* t11212 = array(1); spread(t11212, ft_13309); const Value t11212r = call(G.max2_1214, undefined, t11212->a, uint32_t(t11212->n)); keep(t11212); t11212r; })) * num(l_13310)) + 0.1))}; call(G.max2_1214, undefined, t11211, uint32_t(2)); }), Value((num(h4_13208) - (0.75 * num(l_13310))))}), listed({({ const Value t11213[] = {Value((num(hx7_13209) - 0.12)), Value(((num(({ Arr* t11214 = array(1); spread(t11214, ft_13309); const Value t11214r = call(G.min2_1215, undefined, t11214->a, uint32_t(t11214->n)); keep(t11214); t11214r; })) * num(l_13310)) - 0.1))}; call(G.min2_1215, undefined, t11213, uint32_t(2)); }), Value((num(h4_13208) - (0.75 * num(l_13310))))})}), ts_13238, undefined, c2_13194, big4_13207, line9_13204, w_13201, got_13221);
}
}
}
}
if (truthy(get(o_13198, NM(813), SITE(7659)))) {
{
(void)({ Value t11216 = listed({listed({add(hx7_13209, Value(0.01)), add(h4_13208, Value(0.14))}), listed({element(S37_13214, 0.0), Value((num(element(S37_13214, 1.0)) - 0.06))})}); double t11217 = (0.23 + (num(fat_13229) * 0.16)); f775(t11216, Value(t11217), ({ const Value t11215[] = {get(o_13198, NM(813), SITE(7660))}; call(tint4_13203, undefined, t11215, uint32_t(1)); }), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11219 = ({ const Value t11218[] = {TX(668)}; call(tint4_13203, undefined, t11218, uint32_t(1)); }); set(c2_13194, NM(185), t11219, SITE(7661)); t11219; });
(void)({ const double t11220 = 0.03; set(c2_13194, NM(189), Value(t11220), SITE(7662)); t11220; });
(void)({ const Value t11221 = c2_13194; invoke(t11221, NM(186), SITE(7663), nullptr, uint32_t(0)); });
(void)({ const Value t11222 = c2_13194; ({ const Value t11223[] = {Value((num(hx7_13209) - 0.1)), add(h4_13208, Value(0.26))}; invoke(t11222, NM(193), SITE(7664), t11223, uint32_t(2)); }); });
(void)({ const Value t11224 = c2_13194; ({ const Value t11225[] = {add(hx7_13209, Value(0.13)), add(h4_13208, Value(0.26))}; invoke(t11224, NM(192), SITE(7665), t11225, uint32_t(2)); }); });
(void)({ const Value t11226 = c2_13194; invoke(t11226, NM(190), SITE(7666), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11228 = ({ const Value t11227 = get(o_13198, NM(814), SITE(7667)); !truthy(t11227) ? t11227 : Value(less(h4_13208, Value(0.7), 0)); }); !truthy(t11228) ? t11228 : Value(!truthy(get(P16_13206, NM(577), SITE(7668)))); }))) {
(void)({ Value t11230 = listed({listed({add(hx7_13209, Value(0.02)), add(h4_13208, Value(0.36))}), listed({add(hx7_13209, Value(0.13)), add(h4_13208, Value(0.34))}), listed({add(hx7_13209, Value(0.15)), add(h4_13208, Value(0.09))}), listed({add(hx7_13209, Value(0.38)), add(h4_13208, Value(0.07))}), listed({add(hx7_13209, Value(0.4)), Value((num(h4_13208) - 0.12))}), listed({add(hx7_13209, Value(0.05)), Value((num(h4_13208) - 0.02))})}); f779(t11230, ({ const Value t11229[] = {get(o_13198, NM(814), SITE(7669))}; call(tint4_13203, undefined, t11229, uint32_t(1)); }), undefined, c2_13194, big4_13207, line9_13204, w_13201, got_13221); });
} else {
if (truthy(get(o_13198, NM(814), SITE(7670)))) {
(void)({ Value t11233 = listed({listed({add(hx7_13209, Value(0.02)), add(h4_13208, Value(0.36))}), listed({add(hx7_13209, Value(0.13)), add(h4_13208, Value(0.34))}), listed({({ Value t11231 = add(hx7_13209, Value(0.15)); add(t11231, Value((less(element(element(f3_13230, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_13208) - 0.26))}), listed({add(hx7_13209, Value(0.02)), Value((num(h4_13208) - 0.28))})}); f779(t11233, ({ const Value t11232[] = {get(o_13198, NM(814), SITE(7671))}; call(tint4_13203, undefined, t11232, uint32_t(1)); }), undefined, c2_13194, big4_13207, line9_13204, w_13201, got_13221); });
}
}
if (truthy(get(o_13198, NM(815), SITE(7672)))) {
{
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11235 = ({ const Value t11234[] = {get(o_13198, NM(815), SITE(7673))}; call(tint4_13203, undefined, t11234, uint32_t(1)); }); set(c2_13194, NM(185), t11235, SITE(7674)); t11235; });
(void)({ const double t11236 = 0.045; set(c2_13194, NM(189), Value(t11236), SITE(7675)); t11236; });
(void)({ const Value t11237 = c2_13194; invoke(t11237, NM(186), SITE(7676), nullptr, uint32_t(0)); });
(void)({ const Value t11238 = c2_13194; ({ const Value t11239[] = {Value((num(hx7_13209) - 0.1)), add(h4_13208, Value(0.03))}; invoke(t11238, NM(193), SITE(7677), t11239, uint32_t(2)); }); });
(void)({ const Value t11240 = c2_13194; ({ const Value t11241[] = {add(hx7_13209, Value(0.12)), add(h4_13208, Value(0.03))}; invoke(t11240, NM(192), SITE(7678), t11241, uint32_t(2)); }); });
(void)({ const Value t11242 = c2_13194; invoke(t11242, NM(190), SITE(7679), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13198, NM(816), SITE(7680)))) {
{
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11244 = ({ const Value t11243[] = {get(o_13198, NM(816), SITE(7681))}; call(tint4_13203, undefined, t11243, uint32_t(1)); }); set(c2_13194, NM(185), t11244, SITE(7682)); t11244; });
(void)({ const double t11245 = 0.035; set(c2_13194, NM(189), Value(t11245), SITE(7683)); t11245; });
(void)({ const Value t11246 = c2_13194; invoke(t11246, NM(186), SITE(7684), nullptr, uint32_t(0)); });
(void)({ const Value t11247 = c2_13194; ({ const Value t11248[] = {add(element(S37_13214, 0.0), Value(0.09)), Value((num(element(S37_13214, 1.0)) - 0.06))}; invoke(t11247, NM(193), SITE(7685), t11248, uint32_t(2)); }); });
(void)({ const Value t11249 = c2_13194; ({ const Value t11250[] = {add(hx7_13209, Value(0.12)), add(h4_13208, Value(0.16))}; invoke(t11249, NM(192), SITE(7686), t11250, uint32_t(2)); }); });
(void)({ const Value t11251 = c2_13194; invoke(t11251, NM(190), SITE(7687), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13198, NM(817), SITE(7688)))) {
(void)({ Value t11253 = add(element(S37_13214, 0.0), Value(0.07)); double t11254 = (num(element(S37_13214, 1.0)) - 0.16); f781(t11253, Value(t11254), Value(0.028), ({ const Value t11252[] = {TX(669)}; call(tint4_13203, undefined, t11252, uint32_t(1)); }), Value(false), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
}
if ((((((M7_13200 > G.NEAR3_1229) && !truthy(U2_13239)) && !truthy(get(o_13198, NM(814), SITE(7689)))) && !truthy(get(o_13198, NM(813), SITE(7690)))) && !truthy(get(P16_13206, NM(577), SITE(7691))))) {
{
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
double e_13313 = (0.105 + (num(fat_13229) * 0.08));
(void)f787(listed({f786(0.52, (-0.06), hx7_13209, ls_13211, lc_13212, h4_13208), f786(0.535, 0.07, hx7_13209, ls_13211, lc_13212, h4_13208)}), 0.055, tp_13217, c2_13194);
(void)f787(listed({f786(0.5, (-0.075), hx7_13209, ls_13211, lc_13212, h4_13208), f786(0.515, 0.085, hx7_13209, ls_13211, lc_13212, h4_13208)}), (0.8 * w_13201), line9_13204, c2_13194);
if (truthy(({ const Value t11255 = get(o_13198, NM(110), SITE(7692)); truthy(t11255) ? t11255 : get(o_13198, NM(310), SITE(7693)); }))) {
{
(void)f787(listed({f786(0.44, (e_13313 * 0.72), hx7_13209, ls_13211, lc_13212, h4_13208), f786(0.36, (e_13313 * 0.8), hx7_13209, ls_13211, lc_13212, h4_13208)}), (0.8 * w_13201), line9_13204, c2_13194);
}
} else {
{
(void)f787(listed({f786(0.51, (e_13313 * 0.55), hx7_13209, ls_13211, lc_13212, h4_13208), f786(0.02, (e_13313 * 0.72), hx7_13209, ls_13211, lc_13212, h4_13208)}), (0.9 * w_13201), line9_13204, c2_13194);
(void)f787(listed({f786(0.17, (-0.01), hx7_13209, ls_13211, lc_13212, h4_13208), f786(0.09, (e_13313 * 0.45), hx7_13209, ls_13211, lc_13212, h4_13208)}), (0.9 * w_13201), line9_13204, c2_13194);
}
}
if (!truthy(get(o_13198, NM(104), SITE(7694)))) {
(void)f787(listed({f786((-0.045), (-e_13313), hx7_13209, ls_13211, lc_13212, h4_13208), f786((-0.045), e_13313, hx7_13209, ls_13211, lc_13212, h4_13208)}), (0.8 * w_13201), line9_13204, c2_13194);
}
}
}
double n3_13240 = ({ double t11257 = (-num(({ const Value t11256 = get(P16_13206, NM(772), SITE(7695)); truthy(t11256) ? t11256 : Value(0.0); }))); (t11257 - (num(lean5_13210) * 0.55)); }); double R02_13241 = (0.115 * (less(k_13199, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_13242 = listed({Value(({ Value t11265 = ({ Value t11263 = ({ Value t11260 = add(({ Value t11258 = element(S37_13214, 0.0); add(t11258, Value((num(ls_13211) * 0.06))); }), Value(0.02)); add(t11260, Value((0.035 * num(({ const Value t11259 = get(o_13198, NM(96), SITE(7696)); truthy(t11259) ? t11259 : Value(0.0); }))))); }); add(t11263, Value((0.1 * num(({ const Value t11261[] = {Value((num(({ const Value t11262[] = {Value((-1.0)), lean5_13210}; call(G.max2_1214, undefined, t11262, uint32_t(2)); })) * 0.5))}; call(G.sin2_1211, undefined, t11261, uint32_t(1)); }))))); }); (num(t11265) - (0.06 * num(({ const Value t11264[] = {Value(n3_13240)}; call(G.sin2_1211, undefined, t11264, uint32_t(1)); })))); })), ({ Value t11267 = element(S37_13214, 1.0); add(t11267, Value((0.2 * num(({ const Value t11266[] = {Value(0.2), lc_13212}; call(G.max2_1214, undefined, t11266, uint32_t(2)); }))))); })});
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11268 = c2_13194; invoke(t11268, NM(35), SITE(7697), nullptr, uint32_t(0)); });
(void)({ const Value t11269 = c2_13194; ({ const Value t11270[] = {element(H6_13242, 0.0), element(H6_13242, 1.0)}; invoke(t11269, NM(207), SITE(7698), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = c2_13194; ({ const Value t11272[] = {Value(n3_13240)}; invoke(t11271, NM(654), SITE(7699), t11272, uint32_t(1)); }); });
if (!truthy(get(o_13198, NM(724), SITE(7700)))) {
(void)f774(Value(function(w789, "", 0, {kit5_13228, o_13198, Value(R02_13241), skin3_13218, tint4_13203}, 2)), few2_13220, got_13221, c2_13194, big4_13207, w_13201, line9_13204);
}
(void)({ const Value t11273 = c2_13194; invoke(t11273, NM(40), SITE(7701), nullptr, uint32_t(0)); });
if (truthy(U2_13239)) {
(void)({ const Value t11274[] = {kit5_13228, listed({add(({ Value t11275 = element(S37_13214, 0.0); add(t11275, Value((num(ls_13211) * 0.07))); }), Value(0.015)), add(({ Value t11277 = element(S37_13214, 1.0); add(t11277, Value((0.2 * num(({ const Value t11276[] = {Value(0.2), lc_13212}; call(G.max2_1214, undefined, t11276, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_13241 * 1.62)), tp_13217, ({ const Value t11278 = get(o_13198, NM(245), SITE(7702)); truthy(t11278) ? t11278 : Value(0.0); }), get(U2_13239, NM(230), SITE(7703))}; call(G.bubble_6586, undefined, t11274, uint32_t(6)); });
}
if (truthy(({ const Value t11281 = get(o_13198, NM(58), SITE(7704)); !truthy(t11281) ? t11281 : ({ const Value t11279 = G.BEFORE_1231; ({ const Value t11280[] = {get(o_13198, NM(58), SITE(7705))}; invoke(t11279, NM(58), SITE(7706), t11280, uint32_t(1)); }); }); }))) {
(void)f774(Value(function(w790, "", 0, {kit5_13228, o_13198, R5_13233, L3_13234}, 2)), few2_13220, got_13221, c2_13194, big4_13207, w_13201, line9_13204);
}
Value Rh_13243 = f783(R5_13233, undefined, S37_13214, P16_13206, bone2_13224, o_13198, skin3_13218, sleeve2_13235, tp_13217, big4_13207, tint4_13203, M7_13200, disc_13227, few2_13220, got_13221, c2_13194, line9_13204, w_13201);
if (truthy(({ const Value t11284 = get(o_13198, NM(58), SITE(7707)); !truthy(t11284) ? t11284 : Value(!truthy(({ const Value t11282 = G.BEFORE_1231; ({ const Value t11283[] = {get(o_13198, NM(58), SITE(7708))}; invoke(t11282, NM(58), SITE(7709), t11283, uint32_t(1)); }); }))); }))) {
(void)f774(Value(function(w791, "", 0, {kit5_13228, o_13198, Rh_13243, L3_13234}, 2)), few2_13220, got_13221, c2_13194, big4_13207, w_13201, line9_13204);
}
if (truthy(get(o_13198, NM(173), SITE(7710)))) {
(void)f774(Value(function(w792, "", 0, {kit5_13228, Rh_13243}, 2)), few2_13220, got_13221, c2_13194, big4_13207, w_13201, line9_13204);
}
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11285 = c2_13194; invoke(t11285, NM(40), SITE(7711), nullptr, uint32_t(0)); });
if (equal(get(o_13198, NM(58), SITE(7712)), TX(100))) {
{
Value d_13322 = ({ const Value t11286 = get(o_13198, NM(152), SITE(7713)); truthy(t11286) ? t11286 : Value(1.0); });
(void)({ const Value t11287 = c2_13194; invoke(t11287, NM(186), SITE(7714), nullptr, uint32_t(0)); });
(void)({ const Value t11288 = c2_13194; ({ const Value t11289[] = {add(x_13195, Value((((num(element(S37_13214, 0.0)) - 0.62) * M7_13200) * num(d_13322)))), Value((num(y_13196) - (num(add(element(S37_13214, 1.0), Value(0.5))) * M7_13200)))}; invoke(t11288, NM(193), SITE(7715), t11289, uint32_t(2)); }); });
(void)({ const Value t11290 = c2_13194; ({ const Value t11291[] = {add(x_13195, Value(((num(element(S37_13214, 0.0)) * M7_13200) * num(d_13322)))), Value((num(y_13196) - (num(add(element(S37_13214, 1.0), Value(1.12))) * M7_13200))), add(x_13195, Value(((num(add(element(S37_13214, 0.0), Value(0.74))) * M7_13200) * num(d_13322)))), Value((num(y_13196) - (num(add(element(S37_13214, 1.0), Value(0.5))) * M7_13200)))}; invoke(t11290, NM(248), SITE(7716), t11291, uint32_t(4)); }); });
(void)({ const Value t11292 = c2_13194; invoke(t11292, NM(191), SITE(7717), nullptr, uint32_t(0)); });
(void)({ const Value t11295 = ({ const Value t11293[] = {({ const Value t11294 = get(o_13198, NM(177), SITE(7718)); truthy(t11294) ? t11294 : TX(101); })}; call(tint4_13203, undefined, t11293, uint32_t(1)); }); set(c2_13194, NM(27), t11295, SITE(7719)); t11295; });
(void)({ const Value t11296 = c2_13194; invoke(t11296, NM(188), SITE(7720), nullptr, uint32_t(0)); });
if (big4_13207) {
{
(void)({ const Value t11297 = line9_13204; set(c2_13194, NM(185), t11297, SITE(7721)); t11297; });
(void)({ const double t11298 = 0.8; set(c2_13194, NM(189), Value(t11298), SITE(7722)); t11298; });
(void)({ const Value t11299 = c2_13194; invoke(t11299, NM(190), SITE(7723), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 33432
Value w776(const Call& c) { (void)c;   const Value c2_13194 = c.fn->held_()[0];  Value q2_13278 = c[0]; Value i_13279 = c[1]; 
return ({ const Value t11357 = c2_13194; const Value t11358 = element(t11357, (truthy(i_13279) ? TX(134) : TX(135))); ({ const Value t11359[] = {element(q2_13278, 0.0), element(q2_13278, 1.0)}; call(t11358, t11357, t11359, uint32_t(2)); }); });
}
// accordion 34127
Value w865(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value L3_13358 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
Value a2_13424 = listed({add(element(S37_13367, 0.0), Value(0.06)), Value((num(element(S37_13367, 1.0)) - 0.44))}); Value W9_13425 = ({ const Value t12059[] = {Value(0.18), Value(({ Value t12060 = element(L3_13358, 0.0); (num(t12060) - num(element(a2_13424, 0.0))); }))}; call(G.max2_1214, undefined, t12059, uint32_t(2)); });
{ double i_13426 = 0.0;
for (; (i_13426 < 5.0); (i_13426 = (i_13426 + 1.0))) {
(void)({ Value t12065 = ({ Value t12063 = add(element(a2_13424, 0.0), Value(0.06)); add(t12063, Value((({ double t12062 = i_13426; (t12062 * (num(W9_13425) - 0.06)); }) / 5.0))); }); Value t12066 = add(element(a2_13424, 1.0), Value(0.02)); double t12067 = ((num(W9_13425) - 0.06) / 5.0); f796(t12065, t12066, t12067, 0.3, ({ const Value t12064[] = {(truthy(double(i32(i_13426) & i32(1.0))) ? TX(760) : TX(761))}; call(tint4_13362, undefined, t12064, uint32_t(1)); }), Value(false), area5_13365); });
} }
(void)({ Value t12069 = element(a2_13424, 0.0); Value t12070 = element(a2_13424, 1.0); f796(t12069, t12070, 0.08, 0.34, ({ const Value t12068[] = {TX(102)}; call(tint4_13362, undefined, t12068, uint32_t(1)); }), undefined, area5_13365); });
(void)({ Value t12072 = add(element(a2_13424, 0.0), W9_13425); Value t12073 = element(a2_13424, 1.0); f796(t12072, t12073, 0.08, 0.34, ({ const Value t12071[] = {TX(102)}; call(tint4_13362, undefined, t12071, uint32_t(1)); }), undefined, area5_13365); });
return undefined;
}
// function 40372
static Sleeper g1167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15388 = c[0]; 
Value v_15389 = (co_await Each{({ const Value t18395 = S37_15388; ({ const Value t18396[] = {made(SHAPE(237), {TX(1281), TX(656), Value((num(({ const Value t18397 = get(get(S37_15388, NM(1074), SITE(11903)), NM(1008), SITE(11904)); !t18397.none() ? t18397 : Value(0.0); })) - 5.0))})}; invoke(t18395, NM(1075), SITE(11905), t18396, uint32_t(1)); }); })});
if (!truthy(v_15389)) {
co_return undefined;
}
Value a2_15390 = ({ const Value t18398 = v_15389; ({ const Value t18399[] = {TX(1013)}; invoke(t18398, NM(585), SITE(11906), t18399, uint32_t(1)); }); }); Value b_15391 = ({ const Value t18400 = v_15389; ({ const Value t18401[] = {TX(1236), Value(0.8)}; invoke(t18400, NM(585), SITE(11907), t18401, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18402 = S37_15388; ({ const Value t18403[] = {({ const Value t18404 = a2_15390; ({ const Value t18405[] = {Value((num(get(v_15389, NM(657), SITE(11908))) - 0.7)), get(v_15389, NM(123), SITE(11909))}; invoke(t18404, NM(1065), SITE(11910), t18405, uint32_t(2)); }); }), ({ const Value t18406 = b_15391; ({ const Value t18407[] = {add(get(v_15389, NM(392), SITE(11911)), Value(0.8)), get(v_15389, NM(123), SITE(11912))}; invoke(t18406, NM(1065), SITE(11913), t18407, uint32_t(2)); }); })}; invoke(t18402, NM(305), SITE(11914), t18403, uint32_t(2)); }); })});
(void)({ const double t18408 = 1.0; set(a2_15390, NM(152), Value(t18408), SITE(11915)); t18408; });
(void)({ const double t18409 = (-1.0); set(b_15391, NM(152), Value(t18409), SITE(11916)); t18409; });
(void)(co_await Each{({ const Value t18410 = S37_15388; ({ const Value t18411[] = {({ const Value t18412 = a2_15390; ({ const Value t18413[] = {TX(1129), Value(6.0)}; invoke(t18412, NM(1069), SITE(11917), t18413, uint32_t(2)); }); }), ({ const Value t18414 = b_15391; ({ const Value t18415[] = {TX(1032), Value(6.0), made(SHAPE(140), {TX(1121)})}; invoke(t18414, NM(1069), SITE(11918), t18415, uint32_t(3)); }); })}; invoke(t18410, NM(305), SITE(11919), t18411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18416 = S37_15388; ({ const Value t18417[] = {({ const Value t18418 = a2_15390; ({ const Value t18419[] = {TX(1103), Value(3.0)}; invoke(t18418, NM(1069), SITE(11920), t18419, uint32_t(2)); }); }), ({ const Value t18420 = b_15391; ({ const Value t18421[] = {TX(817), Value(3.0)}; invoke(t18420, NM(1069), SITE(11921), t18421, uint32_t(2)); }); })}; invoke(t18416, NM(305), SITE(11922), t18417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18422 = a2_15390; ({ const Value t18423[] = {TX(230), Value(4.0)}; invoke(t18422, NM(1069), SITE(11923), t18423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18424[] = {S37_15388, a2_15390, b_15391, Value(8.0)}; call(G.chat_6656, undefined, t18424, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18425 = S37_15388; ({ const Value t18426[] = {({ const Value t18427 = v_15389; ({ const Value t18428[] = {a2_15390}; invoke(t18427, NM(1076), SITE(11924), t18428, uint32_t(1)); }); }), ({ const Value t18429 = v_15389; ({ const Value t18430[] = {b_15391, Value(0.6)}; invoke(t18429, NM(1076), SITE(11925), t18430, uint32_t(2)); }); })}; invoke(t18425, NM(305), SITE(11926), t18426, uint32_t(2)); }); })});
(void)({ const Value t18431 = v_15389; invoke(t18431, NM(1077), SITE(11927), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18432 = S37_15388; ({ const Value t18433[] = {Value(1.5)}; invoke(t18432, NM(1004), SITE(11928), t18433, uint32_t(1)); }); })});
(void)({ const Value t18434 = v_15389; invoke(t18434, NM(1078), SITE(11929), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40632
Value w1219(const Call& c) { (void)c;     Value S37_15495 = c[0]; 
return ({ const Value t18968 = S37_15495; ({ const Value t18969[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18968, NM(1066), SITE(12287), t18969, uint32_t(3)); }); });
}
// function 40972
Value w1274(const Call& c) { (void)c;     Value q2_15607 = c[0]; 
return Value(({ const bool t19705 = true; set(q2_15607, NM(1073), Value(t19705), SITE(12809)); t19705; }));
}
// function 41140
Value w1307(const Call& c) { (void)c;     Value a2_15674 = c[0]; 
return ({ const Value t20076 = a2_15674; ({ const Value t20077[] = {TX(1073), Value(2.0)}; invoke(t20076, NM(1069), SITE(13068), t20077, uint32_t(2)); }); });
}
// function 42280
Value w1445(const Call& c) { (void)c;   const Value S37_15994 = c.fn->held_()[0]; const Value s2_15995 = c.fn->held_()[1];  Value a2_16001 = c[0]; Value i_16002 = c[1]; 
return ({ const Value t22634 = a2_16001; ({ const Value t22635[] = {({ Value t22636 = get(S37_15994, NM(7), SITE(14772)); add(t22636, Value((num(s2_15995) * (num(i_16002) * 0.9)))); }), get(S37_15994, NM(146), SITE(14773))}; invoke(t22634, NM(1065), SITE(14774), t22635, uint32_t(2)); }); });
}
// function 42367
Value w1458(const Call& c) { (void)c;   const Value S37_16017 = c.fn->held_()[0];  Value a2_16021 = c[0]; Value i_16022 = c[1]; 
return ({ const Value t22790 = Value(function(w1459, "", 0, {a2_16021, S37_16017, i_16022}, 0)); call(t22790, undefined, nullptr, uint32_t(0)); });
}
// function 42949
static Sleeper g1525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16178 = c[0]; 
Value l_16179 = ({ const Value t23840 = global(NM(181), SITE(15583)); ({ const Value t23841[] = {made(SHAPE(12), {({ const Value t23842 = S37_16178; ({ const Value t23843[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23842, NM(1066), SITE(15584), t23843, uint32_t(3)); }); })}), Value(function(w1526, "", 2, {S37_16178}, 2))}; invoke(t23840, NM(139), SITE(15585), t23841, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23844 = S37_16178; ({ Arr* t23845 = array(1); spread(t23845, ({ const Value t23846 = l_16179; ({ const Value t23847[] = {Value(function(w1527, "", 2, {}, 2))}; invoke(t23846, NM(16), SITE(15586), t23847, uint32_t(1)); }); })); const Value t23845r = invoke(t23844, NM(305), SITE(15587), t23845->a, uint32_t(t23845->n)); keep(t23845); t23845r; }); })});
(void)({ const Value t23848 = l_16179; ({ const Value t23849[] = {Value(function(w1528, "", 2, {}, 2))}; invoke(t23848, NM(21), SITE(15588), t23849, uint32_t(1)); }); });
{ double i_16186 = 0.0;
for (; (i_16186 < 3.0); (i_16186 = (i_16186 + 1.0))) {
{
(void)(co_await Each{({ const Value t23851 = S37_16178; ({ Arr* t23852 = array(1); spread(t23852, ({ const Value t23853 = l_16179; ({ const Value t23854[] = {Value(function(w1529, "", 2, {S37_16178}, 2))}; invoke(t23853, NM(16), SITE(15589), t23854, uint32_t(1)); }); })); const Value t23852r = invoke(t23851, NM(305), SITE(15590), t23852->a, uint32_t(t23852->n)); keep(t23852); t23852r; }); })});
}
} }
(void)(co_await Each{({ const Value t23855 = S37_16178; ({ Arr* t23856 = array(1); spread(t23856, ({ const Value t23857 = l_16179; ({ const Value t23858[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t23857, NM(16), SITE(15591), t23858, uint32_t(1)); }); })); const Value t23856r = invoke(t23855, NM(305), SITE(15592), t23856->a, uint32_t(t23856->n)); keep(t23856); t23856r; }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42956
Value w1530(const Call& c) { (void)c;     Value a2_16189 = c[0]; 
return ({ const Value t23875 = a2_16189; ({ const Value t23876[] = {Value((-1.0))}; invoke(t23875, NM(585), SITE(15601), t23876, uint32_t(1)); }); });
}
// chat 43964
static Sleeper g1639(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16524 = c[0]; Value a2_16525 = c[1]; Value b_16526 = c[2]; Value secs2_16527 = c[3]; 
(void)({ const Value t25980 = a2_16525; ({ const Value t25981[] = {b_16526}; invoke(t25980, NM(130), SITE(16972), t25981, uint32_t(1)); }); });
(void)({ const Value t25982 = b_16526; ({ const Value t25983[] = {a2_16525}; invoke(t25982, NM(130), SITE(16973), t25983, uint32_t(1)); }); });
Value t_16528 = secs2_16527; Value who3_16529 = Value(0.0);
while (less(t_16528, Value(0.0), 1)) {
{
Value s2_16530 = ({ const Value t25984 = S37_16524; ({ const Value t25985[] = {Value(2.0), Value(5.0)}; invoke(t25984, NM(153), SITE(16974), t25985, uint32_t(2)); }); });
(void)(t_16528 = Value((num(t_16528) - num(s2_16530))));
const Value t25986 = listOf((truthy(who3_16529) ? listed({a2_16525, b_16526}) : listed({b_16526, a2_16525}))); Value p_16531 = element(t25986, 0.0); Value q2_16532 = element(t25986, 1.0);
(void)(who3_16529 = Value(!truthy(who3_16529)));
(void)({ const Value t25987 = TX(85); set(p_16531, NM(151), t25987, SITE(16975)); t25987; });
(void)({ const Value t25990 = ({ const Value t25988 = S37_16524; ({ const Value t25989[] = {TX(87), TX(1290), TX(1103), TX(88)}; invoke(t25988, NM(1066), SITE(16976), t25989, uint32_t(4)); }); }); set(q2_16532, NM(151), t25990, SITE(16977)); t25990; });
(void)({ const double t25992 = ({ const double t25991 = 0.0; set(q2_16532, NM(160), Value(t25991), SITE(16978)); t25991; }); set(p_16531, NM(160), Value(t25992), SITE(16979)); t25992; });
if (truthy(({ const Value t25993 = S37_16524; ({ const Value t25994[] = {Value(0.18)}; invoke(t25993, NM(259), SITE(16980), t25994, uint32_t(1)); }); }))) {
{
(void)({ const Value t25995 = TX(1073); set(q2_16532, NM(151), t25995, SITE(16981)); t25995; });
(void)({ const Value t25996 = S37_16524; ({ const Value t25997[] = {(truthy(get(q2_16532, NM(94), SITE(16982))) ? TX(1383) : TX(1074)), Value((-20.0)), q2_16532}; invoke(t25996, NM(1051), SITE(16983), t25997, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t25998 = S37_16524; ({ const Value t25999[] = {s2_16530}; invoke(t25998, NM(1004), SITE(16984), t25999, uint32_t(1)); }); })});
}
}
(void)({ const Value t26001 = ({ const Value t26000 = TX(88); set(b_16526, NM(151), t26000, SITE(16985)); t26000; }); set(a2_16525, NM(151), t26001, SITE(16986)); t26001; });
co_return undefined;
}
Value w1639(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1639(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 45723
Value f1734(Value q2_16830, Value X_16825, Box* x_16801, Box* z_16802, Value Z6_16826) { Globals& G = *now_; 
return (less(({ const Value t27533[] = {Value((num(X_16825) - num(x_16801->v)))}; call(G.abs6_1531, undefined, t27533, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t27527[] = {z_16802->v, Z6_16826}; call(G.max7_1533, undefined, t27527, uint32_t(2)); }) : ({ Value t27532 = z_16802->v; add(t27532, Value(({ double t27531 = (num(Z6_16826) - num(z_16802->v)); (t27531 * num(({ const Value t27528[] = {Value(1.0), ({ const Value t27529[] = {Value(0.0), Value(({ double t27530 = (num(q2_16830) - num(x_16801->v)); (t27530 / (num(X_16825) - num(x_16801->v))); }))}; call(G.max7_1533, undefined, t27529, uint32_t(2)); })}; call(G.min7_1532, undefined, t27528, uint32_t(2)); }))); }))); }));
}
// tone 46964
Value w1751(const Call& c) { (void)c;   const Value tint4_16943 = c.fn->held_()[0];  Value v_16950 = c[0]; 
return ({ const Value t27837[] = {add(TX(550), ({ const Value t27840 = ({ const Value t27838 = v_16950; ({ const Value t27839[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t27838, NM(16), SITE(18254), t27839, uint32_t(1)); }); }); ({ const Value t27841[] = {TX(2)}; invoke(t27840, NM(17), SITE(18255), t27841, uint32_t(1)); }); }))}; call(tint4_16943, undefined, t27837, uint32_t(1)); });
}
// drift 52226
Value f1854(Value K_18261, Value W9_18262, Value s2_18263) { Globals& G = *now_; 
Value h4_18264 = get(K_18261, NM(158), SITE(19882)); Value l_18265 = Value(array());
if (truthy(({ const Value t30285 = ({ const bool t30284 = !truthy(W9_18262); t30284 ? Value(t30284) : get(W9_18262, NM(310), SITE(19883)); }); truthy(t30285) ? t30285 : get(h4_18264, NM(487), SITE(19884)); }))) {
return l_18265;
}
Value R5_18266 = ({ const Value t30289 = ({ Value t30287; t30287 = ({ const Value t30288 = get(K_18261, NM(405), SITE(19885)); if (t30288.none()) goto L30286; element(t30288, get(h4_18264, NM(409), SITE(19886))); }); L30286: t30287; }); truthy(t30289) ? t30289 : Value(object()); }); Value id_18267 = get(get(get(K_18261, NM(157), SITE(19887)), NM(79), SITE(19888)), NM(50), SITE(19889)); Value trees3_18268 = ({ const Value t30290 = get(R5_18266, NM(255), SITE(19890)); truthy(t30290) ? t30290 : Value(0.0); }); bool arid_18269 = !!truthy(get(R5_18266, NM(514), SITE(19891))); Value bare6_18270 = ({ const Value t30291 = get(K_18261, NM(310), SITE(19892)); truthy(t30291) ? t30291 : Value(0.0); }); Value autumn2_18271 = ({ const Value t30292 = get(K_18261, NM(314), SITE(19893)); truthy(t30292) ? t30292 : Value(0.0); }); Value wet7_18272 = ({ const Value t30293[] = {Value(({ double t30296 = (num(({ const Value t30294 = get(h4_18264, NM(525), SITE(19894)); truthy(t30294) ? t30294 : Value(0.0); })) * 1.5); (t30296 + (3.0 * num(({ const Value t30295 = get(h4_18264, NM(141), SITE(19895)); truthy(t30295) ? t30295 : Value(0.0); })))); }))}; call(G.clamp4_256, undefined, t30293, uint32_t(1)); }); Value white2_18273 = ({ const Value t30297[] = {Value((1.6 * ({ Value t30300 = ({ const Value t30298 = get(h4_18264, NM(1310), SITE(19896)); truthy(t30298) ? t30298 : Value(0.0); }); Jmax(num(t30300), num(({ const Value t30299 = get(K_18261, NM(363), SITE(19897)); truthy(t30299) ? t30299 : Value(0.0); }))); })))}; call(G.clamp4_256, undefined, t30297, uint32_t(1)); }); Value U2_18274 = get(W9_18262, NM(1311), SITE(19898)); Value blow3_18275 = ({ const Value t30301[] = {U2_18274, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t30301, uint32_t(3)); }); Value storm_18276 = ({ const Value t30302[] = {U2_18274, Value(21.0), Value(34.0)}; call(G.ease_259, undefined, t30302, uint32_t(3)); }); Value day17_18277 = get(get(K_18261, NM(198), SITE(19899)), NM(298), SITE(19900)); Value doy_18278 = ({ const Value t30303 = get(K_18261, NM(364), SITE(19901)); !t30303.none() ? t30303 : Value(0.0); }); Value S37_18279 = get(W9_18262, NM(144), SITE(19902)); double wood4_18280 = std::sqrt(num(({ const Value t30304[] = {trees3_18268}; call(G.clamp4_256, undefined, t30304, uint32_t(1)); })));

double c2_18283 = (equal(id_18267, TX(164)) ? ({ Value t30307 = ({ const Value t30305[] = {doy_18278, Value(90.0), Value(95.0)}; call(G.ease_259, undefined, t30305, uint32_t(3)); }); (num(t30307) * (1.0 - num(({ const Value t30306[] = {doy_18278, Value(102.0), Value(109.0)}; call(G.ease_259, undefined, t30306, uint32_t(3)); })))); }) : 0.0); double many4_18284 = ((c2_18283 > 0.02) ? (c2_18283 * num(({ const Value t30308[] = {Value((num(({ const Value t30309[] = {R5_18266, TX(1718)}; call(G.share2_1756, undefined, t30309, uint32_t(2)); })) * 7.0))}; call(G.clamp4_256, undefined, t30308, uint32_t(1)); }))) : 0.0);
Value lo_18285 = ({ const Value t30310[] = {Value(0.28), Value((-0.9)), storm_18276}; call(G.mix3_257, undefined, t30310, uint32_t(3)); }); Value hi_18286 = ({ const Value t30311[] = {Value(0.62), Value(0.1), storm_18276}; call(G.mix3_257, undefined, t30311, uint32_t(3)); }); Value high4_18287 = ({ const Value t30312[] = {Value(1.8), Value(8.0), storm_18276}; call(G.mix3_257, undefined, t30312, uint32_t(3)); }); double dry6_18288 = (1.0 - ({ double t30313 = (0.75 * num(wet7_18272)); (t30313 * (1.0 - num(storm_18276))); }));
if ((((less(blow3_18275, Value(0.02), 1) && !arid_18269) && !truthy(get(R5_18266, NM(1312), SITE(19903)))) && !truthy(get(R5_18266, NM(166), SITE(19904))))) {
{
if (less(autumn2_18271, Value(0.02), 1)) {
(void)({ double t30316 = ({ double t30315 = (((({ double t30314 = (300.0 * num(blow3_18275)); (t30314 - (60.0 * num(storm_18276))); }) * num(autumn2_18271)) * wood4_18280) * dry6_18288); (t30315 * (1.0 - num(white2_18273))); }); Value t30317 = G.GOLD2_1750; f1855(TX(117), t30316, t30317, made(SHAPE(355), {lo_18285, hi_18286, high4_18287}), l_18265); });
}
double g_18295 = ({ double t30319 = ({ double t30318 = (1.0 - num(bare6_18270)); (t30318 * (1.0 - num(autumn2_18271))); }); (t30319 * (1.0 - num(white2_18273))); });
(void)({ double t30321 = (({ double t30320 = (((190.0 * num(blow3_18275)) * (0.35 + (0.65 * wood4_18280))) * dry6_18288); (t30320 + (60.0 * num(storm_18276))); }) * g_18295); Value t30322 = (((equal(id_18267, TX(97)) || equal(id_18267, TX(80))) || equal(id_18267, TX(34))) ? listed({element(G.GREEN2_1749, 0.0), element(G.GREEN2_1749, 2.0), element(G.STRAW2_1751, 1.0)}) : G.GREEN2_1749); f1855(TX(117), t30321, t30322, made(SHAPE(355), {lo_18285, hi_18286, high4_18287}), l_18265); });
if (((many4_18284 > 0.02) && less(U2_18274, Value(13.0), 3))) {
(void)({ double t30323 = (((110.0 * many4_18284) * num(f1856(1202.0, 220.0, S37_18279, s2_18263))) * dry6_18288); Value t30324 = G.PETAL_1752; f1855(TX(117), t30323, t30324, made(SHAPE(356), {Value(0.028), Value(Jmax(3.0, num(high4_18287))), lo_18285, hi_18286}), l_18265); });
}
if (less(bare6_18270, Value(0.3), 1)) {
(void)({ double t30326 = ({ double t30325 = ((((9.0 * num(blow3_18275)) * num(bare6_18270)) * wood4_18280) * dry6_18288); (t30325 * (1.0 - num(white2_18273))); }); Value t30327 = listed({element(G.GOLD2_1750, 2.0), element(G.STRAW2_1751, 2.0)}); f1855(TX(117), t30326, t30327, made(SHAPE(355), {lo_18285, hi_18286, Value(1.2)}), l_18265); });
}
}
}
if ((((arid_18269 && less(blow3_18275, Value(0.02), 1)) && less(wet7_18272, Value(0.3), 0)) && less(({ const Value t30328 = get(h4_18264, NM(216), SITE(19905)); truthy(t30328) ? t30328 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t30329 = (90.0 * num(blow3_18275)); Value t30330 = G.DUST_1754; f1855(TX(1719), t30329, t30330, made(SHAPE(356), {Value(0.01), Value(0.7), lo_18285, hi_18286}), l_18265); });
(void)({ double t30331 = (5.0 * num(blow3_18275)); Value t30332 = G.STRAW2_1751; f1855(TX(117), t30331, t30332, made(SHAPE(355), {lo_18285, hi_18286, Value(1.1)}), l_18265); });
}
}
if ((less(U2_18274, Value(13.0), 0) && less(wet7_18272, Value(0.3), 0))) {
{
if ((less(autumn2_18271, Value(0.05), 1) && less(trees3_18268, Value(0.08), 1))) {
(void)({ double t30334 = ({ double t30333 = ((26.0 * num(autumn2_18271)) * wood4_18280); (t30333 * num(f1856(1201.0, 260.0, S37_18279, s2_18263))); }); Value t30335 = G.GOLD2_1750; f1855(TX(117), t30334, t30335, made(SHAPE(357), {Value(true), Value(0.16), Value(7.0)}), l_18265); });
}
if ((many4_18284 > 0.02)) {
{
(void)({ double t30336 = ((40.0 * many4_18284) * num(f1856(1202.0, 220.0, S37_18279, s2_18263))); Value t30337 = G.PETAL_1752; f1855(TX(117), t30336, t30337, made(SHAPE(358), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_18265); });
(void)({ double t30340 = ({ double t30339 = ((90.0 * many4_18284) * num(({ const Value t30338[] = {U2_18274, Value(2.0), Value(8.0)}; call(G.ease_259, undefined, t30338, uint32_t(3)); }))); (t30339 * num(f1856(1202.0, 220.0, S37_18279, s2_18263))); }); Value t30341 = G.PETAL_1752; f1855(TX(117), t30340, t30341, made(SHAPE(356), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_18265); });
}
}
Value f3_18296 = element(G.FLY_1757, id_18267); double q2_18297 = (truthy(f3_18296) ? ({ Value t30344 = ({ const Value t30342[] = {doy_18278, element(f3_18296, 0.0), element(f3_18296, 1.0)}; call(G.ease_259, undefined, t30342, uint32_t(3)); }); (num(t30344) * (1.0 - num(({ const Value t30343[] = {doy_18278, element(f3_18296, 2.0), element(f3_18296, 3.0)}; call(G.ease_259, undefined, t30343, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_18297 > 0.05) && !arid_18269) && !truthy(get(R5_18266, NM(138), SITE(19906)))) && !truthy(get(R5_18266, NM(1312), SITE(19907)))) && less(day17_18277, Value(0.5), 1)) && less(get(h4_18264, NM(142), SITE(19908)), Value(11.0), 1))) {
(void)({ double t30347 = ({ double t30346 = ((16.0 * q2_18297) * num(f1856(1203.0, 420.0, S37_18279, s2_18263))); (t30346 * (1.0 - num(({ const Value t30345[] = {U2_18274, Value(7.0), Value(12.0)}; call(G.ease_259, undefined, t30345, uint32_t(3)); })))); }); Value t30348 = G.FLUFF_1753; f1855(TX(1720), t30347, t30348, made(SHAPE(358), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_18265); });
}
}
}
return l_18265;
}
// h4 56340
Value f1969(double e_19059, Value hash3_19010, Value sd_19015, Box* i_19053) { 
return ({ const Value t31900[] = {sd_19015, Value((1762.0 + e_19059)), i_19053->v}; call(hash3_19010, undefined, t31900, uint32_t(3)); });
}
// rim0 56431
double f1983(Value q2_19170) { Globals& G = *now_; 
return ({ double t32087 = (({ Value t32086 = ({ const Value t32085[] = {q2_19170}; call(G.farOf_275, undefined, t32085, uint32_t(1)); }); (num(t32086) - num(get(q2_19170, NM(368), SITE(20921)))); }) - 0.35); (t32087 + (Jmin(0.0, num(get(q2_19170, NM(368), SITE(20922)))) * 0.9)); });
}
Value w1983(const Call& c) { (void)c;  return Value(f1983(c[0])); }
// pole2 56620
Value f2038(Value z_19342, Value X_19343, double high4_19344, double arm3_19345, Value out10_19318, Value f3_19327, Value dz_19328, Value PX_19320, Value PY_19321, Value world_19322, Value mixc17_19324, Value L3_19325, Value kind3_19333, Value smear_19332, Value css12_19323, Value c2_19319, Value BLACK22_19329, Value now4_19338) { 
return ({ const Value t32278 = out10_19318; ({ const Value t32279[] = {listed({z_19342, Value(function(w2039, "", 0, {f3_19327, z_19342, dz_19328, PX_19320, X_19343, PY_19321, world_19322, mixc17_19324, L3_19325, kind3_19333, smear_19332, css12_19323, c2_19319, Value(high4_19344), Value(arm3_19345), BLACK22_19329, now4_19338}, 2))})}; invoke(t32278, NM(2), SITE(21073), t32279, uint32_t(1)); }); });
}
// tab 56870
Value f2045(Value T5_19526, double n3_19527, double m3_19528, Value el2_19405, Value wa_19429) { Globals& G = *now_; 
Value at15_19529 = ({ const Value t32913[] = {G.SE_1907, el2_19405, G.W4_1930}; call(G.near4_1929, undefined, t32913, uint32_t(3)); }); Value o_19530 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_19531 = 0.0;
for (; (a2_19531 < 3.0); (a2_19531 = (a2_19531 + 1.0))) {
if (less(element(wa_19429, a2_19531), Value(0.001), 1)) {
{ double k_19532 = 0.0;
for (; (k_19532 < 4.0); (k_19532 = (k_19532 + 1.0))) {
{
double g_19533 = ({ Value t32917 = ({ Value t32916 = G.W4_1930; element(t32916, k_19532); }); (num(t32917) * num(element(wa_19429, a2_19531))); });
if (truthy(g_19533)) {
{
double j_19534 = (((({ double t32919 = (num(add(Value(({ double t32918 = a2_19531; (t32918 * num(G.NS_1919)); })), at15_19529)) - 1.0); (t32919 + k_19532); }) * n3_19527) + m3_19528) * 3.0);
(void)({ const Value t32920 = o_19530; const Value t32921 = Value(0.0); const Value t32922 = element(t32920, t32921); const Value t32923 = add(t32922, Value((g_19533 * num(element(T5_19526, j_19534))))); put(t32920, t32921, t32923); t32923; });
(void)({ const Value t32924 = o_19530; const Value t32925 = Value(1.0); const Value t32926 = element(t32924, t32925); const Value t32927 = add(t32926, Value((g_19533 * num(element(T5_19526, (j_19534 + 1.0)))))); put(t32924, t32925, t32927); t32927; });
(void)({ const Value t32928 = o_19530; const Value t32929 = Value(2.0); const Value t32930 = element(t32928, t32929); const Value t32931 = add(t32930, Value((g_19533 * num(element(T5_19526, (j_19534 + 2.0)))))); put(t32928, t32929, t32931); t32931; });
}
}
}
} }
}
} }
return o_19530;
}
// edge6 58760
Value f2097(double dir_20336, Value own__20331, Box* s2_19958, double wide4_20330) { 
double q2_20337 = 0.0;
{ double i_20340 = 1.0;
for (; (i_20340 <= 8.0); (i_20340 = (i_20340 + 1.0))) {
if (({ Value t35052 = ({ const Value t35050[] = {add(s2_19958->v, Value((((dir_20336 * wide4_20330) * i_20340) / 8.0)))}; call(own__20331, undefined, t35050, uint32_t(1)); }); !equal(t35052, ({ const Value t35051[] = {s2_19958->v}; call(own__20331, undefined, t35051, uint32_t(1)); })); })) {
{
(void)(q2_20337 = i_20340);
break;
}
}
} }
if (!truthy(q2_20337)) {
return null;
}
double lo_20338 = ((wide4_20330 * (q2_20337 - 1.0)) / 8.0); double hi_20339 = ((wide4_20330 * q2_20337) / 8.0);
{ double i_20341 = 0.0;
for (; (i_20341 < 9.0); (i_20341 = (i_20341 + 1.0))) {
{
double m3_20342 = (({ double t35054 = lo_20338; (t35054 + hi_20339); }) / 2.0);
if (({ Value t35057 = ({ const Value t35055[] = {add(s2_19958->v, Value((dir_20336 * m3_20342)))}; call(own__20331, undefined, t35055, uint32_t(1)); }); !equal(t35057, ({ const Value t35056[] = {s2_19958->v}; call(own__20331, undefined, t35056, uint32_t(1)); })); })) { (void)(hi_20339 = m3_20342);
 } else { (void)(lo_20338 = m3_20342);
 }
}
} }
return add(s2_19958->v, Value((dir_20336 * hi_20339)));
}
// function 60256
Value w2205(const Call& c) { (void)c;   const double k2_21096 = num(c.fn->held_()[0]);  Value w2_21150 = c[0]; 
return element(get(w2_21150, NM(232), SITE(23681)), k2_21096);
}
// fill 60904
Value f2239(Value o_21440, Value a2_21441, Box* tone3_20035, Value z_21425, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(a2_21441)) a2_21441 = Value(1.0); 
return ({ const Value t38055[] = {({ const Value t38056[] = {f2386(z_21425, ({ const Value t38057 = L3_19992->v; ({ const Value t38058[] = {o_21440}; invoke(t38057, NM(302), SITE(24345), t38058, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(24346)), Value((0.35 * num(get(L3_19992->v, NM(230), SITE(24347)))))}; call(G.mixc2_1916, undefined, t38056, uint32_t(3)); }), a2_21441}; call(G.css2_1915, undefined, t38055, uint32_t(2)); });
}
Value w2239(const Call& c) { (void)c; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21425 = c.fn->held_()[1]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19938 = c.fn->held_()[5]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2239(c[0], c[1], tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); }
// tone 62147
Value w2334(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22065 = num(c.fn->held_()[0]); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22061 = c.fn->held_()[2]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22060 = c.fn->held_()[4]; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19938 = c.fn->held_()[7]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_22090 = c[0]; 
return ({ const Value t39680[] = {f2330(q3_22090, kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963)}; call(G.hexOf2_1977, undefined, t39680, uint32_t(1)); });
}
// farAt 58842
Value f2409(Value X_22519, Value world_19937) { Globals& G = *now_; 
return ({ const Value t40564[] = {({ const Value t40565 = world_19937; ({ const Value t40566[] = {X_22519}; invoke(t40565, NM(154), SITE(25830), t40566, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t40564, uint32_t(1)); });
}
// function 68177
Value w2653(const Call& c) { (void)c;     Value q2_24011 = c[0]; 
return Value((equal(get(q2_24011, NM(57), SITE(27630)), TX(79)) && !truthy(get(q2_24011, NM(133), SITE(27631)))));
}
// haul2 70899
Value f2704(Value P16_24337, Value x_24338, double y_24339, double d_24340, bool full_24341) { 
Value q2_24342 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_24341) {
(void)({ const Value t44011 = P16_24337; ({ const Value t44012[] = {f2705(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_24338, d_24340, y_24339), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t44011, NM(280), SITE(28068), t44012, uint32_t(2)); }); });
}
(void)({ const Value t44013 = P16_24337; ({ const Value t44014[] = {f2705(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_24338, d_24340, y_24339), q2_24342}; invoke(t44013, NM(280), SITE(28069), t44014, uint32_t(2)); }); });
(void)({ const Value t44015 = P16_24337; ({ const Value t44016[] = {f2705(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_24338, d_24340, y_24339), q2_24342}; invoke(t44015, NM(280), SITE(28070), t44016, uint32_t(2)); }); });
(void)({ const Value t44017 = P16_24337; ({ const Value t44018[] = {f2705(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_24338, d_24340, y_24339), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t44017, NM(280), SITE(28071), t44018, uint32_t(2)); }); });
(void)({ const Value t44019 = P16_24337; ({ const Value t44020[] = {f2705(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_24338, d_24340, y_24339), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t44019, NM(280), SITE(28072), t44020, uint32_t(3)); }); });
for (Walk t44021(listed({Value((-3.6)), Value(3.8)})); t44021.next();) { Value a2_24347 = t44021.now();
{
(void)({ const Value t44022 = P16_24337; ({ const Value t44023[] = {add(x_24338, Value((num(a2_24347) * d_24340))), Value((y_24339 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t44022, NM(267), SITE(28073), t44023, uint32_t(4)); }); });
(void)({ const Value t44024 = P16_24337; ({ const Value t44025[] = {add(x_24338, Value((num(a2_24347) * d_24340))), Value((y_24339 + 1.75)), Value(0.8), q2_24342}; invoke(t44024, NM(267), SITE(28074), t44025, uint32_t(4)); }); });
}
}
(void)({ const Value t44026 = P16_24337; ({ const Value t44027[] = {add(x_24338, Value((6.4 * d_24340))), Value((y_24339 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t44026, NM(292), SITE(28075), t44027, uint32_t(4)); }); });
(void)({ const Value t44028 = P16_24337; ({ const Value t44029[] = {add(x_24338, Value((7.4 * d_24340))), Value((y_24339 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t44028, NM(294), SITE(28076), t44029, uint32_t(5)); }); });
return undefined;
}
// win3 73762
Value f2750(double a2_24607, double n3_24608, Value K_24592, Value P16_24593, Value x_24596, Value mat5_24594, Value s2_24595, Value lit7_24601) { Globals& G = *now_; 
(void)({ const Value t44681[] = {K_24592, P16_24593, add(x_24596, Value(a2_24607)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44682[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24594, undefined, t44682, uint32_t(1)); }), Value(((num(s2_24595) * 3.0) + n3_24608)), lit7_24601, ({ const Value t44683[] = {P16_24593}; call(G.all2_2450, undefined, t44683, uint32_t(1)); })}; call(G.window2_2441, undefined, t44681, uint32_t(10)); });
if (truthy(({ const Value t44684[] = {P16_24593}; call(G.all2_2450, undefined, t44684, uint32_t(1)); }))) {
(void)({ const Value t44685 = P16_24593; ({ const Value t44686[] = {listed({listed({listed({add(add(x_24596, Value(a2_24607)), Value(0.55)), Value(1.0)}), listed({add(add(x_24596, Value(a2_24607)), Value(0.55)), Value(1.95)})})}), ({ const Value t44687 = K_24592; ({ const Value t44688[] = {G.BLACK9_2445, Value(0.4)}; invoke(t44687, NM(268), SITE(28483), t44688, uint32_t(2)); }); }), Value(0.6)}; invoke(t44685, NM(281), SITE(28484), t44686, uint32_t(3)); }); });
}
return undefined;
}
// function 74592
Value w2774(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24774 = c.fn->held_()[0]; const Value P16_24779 = c.fn->held_()[1]; const Value X_24775 = c.fn->held_()[2]; const Value z_24776 = c.fn->held_()[3]; const Value i_24777 = c.fn->held_()[4];   
(void)f2757(K_24774, P16_24779, 4.4, 0.9);
(void)({ const Value t45032[] = {K_24774, ({ const Value t45033 = P16_24779; ({ const Value t45034[] = {Value((-3.0))}; invoke(t45033, NM(122), SITE(28698), t45034, uint32_t(1)); }); }), ({ const Value t45035 = P16_24779; ({ const Value t45036[] = {Value(1.7)}; invoke(t45035, NM(276), SITE(28699), t45036, uint32_t(1)); }); }), Value((3.0 * num(get(P16_24779, NM(270), SITE(28700))))), G.WARM12_2444, Value((0.35 * num(get(get(K_24774, NM(198), SITE(28701)), NM(230), SITE(28702)))))}; call(G.glow2_2185, undefined, t45032, uint32_t(6)); });
(void)({ const Value t45037 = K_24774; ({ const Value t45038[] = {add(X_24775, Value(5.7)), z_24776, ({ Obj* t45039 = object(4); copyInto(t45039, ({ const Value t45040 = K_24774; ({ const Value t45041[] = {i_24777}; invoke(t45040, NM(384), SITE(28703), t45041, uint32_t(1)); }); })); t45039->put(NM(151), TX(1214)); t45039->put(NM(722), TX(2072)); t45039->put(NM(152), Value((-1.0))); Value{t45039}; })}; invoke(t45037, NM(164), SITE(28704), t45038, uint32_t(3)); }); });
(void)({ const Value t45042 = K_24774; ({ const Value t45043[] = {add(X_24775, Value(3.0)), z_24776, ({ Obj* t45044 = object(4); copyInto(t45044, ({ const Value t45045 = K_24774; ({ const Value t45046[] = {add(i_24777, Value(1.0))}; invoke(t45045, NM(384), SITE(28705), t45046, uint32_t(1)); }); })); t45044->put(NM(151), TX(1214)); t45044->put(NM(722), TX(2072)); t45044->put(NM(152), Value(1.0)); Value{t45044}; })}; invoke(t45042, NM(164), SITE(28706), t45043, uint32_t(3)); }); });
(void)({ const Value t45047[] = {K_24774, P16_24779, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2451, undefined, t45047, uint32_t(6)); });
return undefined;
}
// function 75422
Value w2787(const Call& c) { Globals& G = *now_; (void)c;   const double X_24845 = num(c.fn->held_()[0]);  Value q2_24850 = c[0]; 
return Value(((equal(get(q2_24850, NM(57), SITE(28786)), TX(222)) && less(get(q2_24850, NM(146), SITE(28787)), Value(90.0), 0)) && ({ double t45209 = std::fabs(((X_24845 + 5.0) - num(get(q2_24850, NM(78), SITE(28788))))); less(Value(t45209), add(({ const Value t45208 = ({ Value t45207 = G.ROOM5_2486; element(t45207, get(q2_24850, NM(124), SITE(28789))); }); !t45208.none() ? t45208 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 79777
Value w2974(const Call& c) { (void)c;   const double fl_26423 = num(c.fn->held_()[0]);  Value __26426 = c[0]; Value e_26427 = c[1]; 
return listed({listed({Value((2.0 + (num(e_26427) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_26427) * 3.6))), Value(((fl_26423 * 3.3) + 1.5))})});
}
// function 79860
Value w2986(const Call& c) { (void)c;   const Value s2_26501 = c.fn->held_()[0];  Value q2_26525 = c[0]; 
return Value(((equal(get(q2_26525, NM(57), SITE(30855)), TX(79)) && less(Value((num(get(q2_26525, NM(78), SITE(30856))) - 900.0)), s2_26501, 0)) && less(add(get(q2_26525, NM(76), SITE(30857)), Value(900.0)), s2_26501, 1)));
}
// function 87320
Value w3091(const Call& c) { (void)c;   const double a2_27493 = num(c.fn->held_()[0]); const double w_27494 = num(c.fn->held_()[1]);  Value __27510 = c[0]; Value e_27511 = c[1]; 
return Value(((a2_27493 - 0.5) + ((num(e_27511) * (w_27494 + 1.0)) / 4.0)));
}
// id 92574
double f3178(Value k_28304, Value Q6_28291, Value i_28297) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52686[] = {get(Q6_28291, NM(144), SITE(33105)), add(Value(7950.0), k_28304), i_28297}; call(G.hash_260, undefined, t52686, uint32_t(3)); }))));
}
// apron 94102
Value f3346(Value K_29360, Value t_29361) { 
for (Walk t55275(get(t_29361, NM(77), SITE(34671))); t55275.next();) { Value h4_29362 = t55275.now();
(void)f3347(K_29360, h4_29362);
}
return undefined;
}
Value w3346(const Call& c) { (void)c;  return Value(f3346(c[0], c[1])); }
// PY 94344
Value w3377(const Call& c) { (void)c;     Value h4_29551 = c[0]; 
return Value((-num(h4_29551)));
}
// function 94738
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29822 = num(c.fn->held_()[0]); const double d_29809 = num(c.fn->held_()[1]); const Value m3_29820 = c.fn->held_()[2]; const double R5_29821 = num(c.fn->held_()[3]);  Value i_29824 = c[0]; 
double a2_29825 = ((q2_29822 + ((d_29809 > 0.0) ? 0.0 : M_PI)) + ((num(i_29824) * G.TAU49_3083) / 3.0));
return listed({add(element(m3_29820, 0.0), Value(((std::cos(a2_29825) * R5_29821) * 1.25))), add(element(m3_29820, 1.0), Value(((std::sin(a2_29825) * R5_29821) * 0.52)))});
}
// r 99303
Value f3629(double n3_31542, Value s2_31531) { Globals& G = *now_; 
return ({ const Value t60035[] = {s2_31531, Value(n3_31542), Value(39.0)}; call(G.hash_260, undefined, t60035, uint32_t(3)); });
}
// ferriswheel 100583
Value f3746(Value K_32396, Value i_32397, Value T5_32398) { Globals& G = *now_; 
Value P16_32399 = ({ const Value t62346[] = {K_32396, T5_32398}; call(G.at7_3368, undefined, t62346, uint32_t(2)); }); const Value t62347 = K_32396; needObject(t62347); Value c2_32400 = get(t62347, NM(167), SITE(38543)); Value L3_32401 = get(t62347, NM(198), SITE(38544)); double R5_32402 = 50.0; double cy_32403 = 62.0; Value q2_32404 = ({ const Value t62348 = T5_32398; ({ const Value t62349[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62348, NM(275), SITE(38545), t62349, uint32_t(1)); }); }); double a0_32405 = (({ double t62350 = (num(get(K_32396, NM(161), SITE(38546))) * 0.0065); (t62350 * G.TAU53_3240); }) / 6.0); Value n3_32406 = ({ const Value t62351[] = {K_32396}; call(G.eve3_3261, undefined, t62351, uint32_t(1)); }); double W9_32407 = Jmax(1.0, (0.5 * num(get(P16_32399, NM(270), SITE(38547)))));
(void)({ const Value t62352[] = {K_32396, P16_32399, Value(78.0), T5_32398, get(i_32397, NM(144), SITE(38548))}; call(G.quay3_3381, undefined, t62352, uint32_t(5)); });
(void)({ const Value t62353 = P16_32399; ({ const Value t62354[] = {listed({listed({listed({Value(0.0), Value(cy_32403)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32403)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32403)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32403)}), listed({Value(15.0), Value(0.0)})})}), q2_32404, Value(Jmax(1.4, (1.6 * num(get(P16_32399, NM(270), SITE(38549))))))}; invoke(t62353, NM(281), SITE(38550), t62354, uint32_t(3)); }); });
(void)({ const Value t62355 = c2_32400; invoke(t62355, NM(186), SITE(38551), nullptr, uint32_t(0)); });
(void)({ const Value t62356 = c2_32400; ({ const Value t62357[] = {({ const Value t62358 = P16_32399; ({ const Value t62359[] = {Value(0.0)}; invoke(t62358, NM(122), SITE(38552), t62359, uint32_t(1)); }); }), ({ const Value t62360 = P16_32399; ({ const Value t62361[] = {Value(cy_32403)}; invoke(t62360, NM(276), SITE(38553), t62361, uint32_t(1)); }); }), Value((R5_32402 * num(get(P16_32399, NM(270), SITE(38554))))), Value(0.0), Value(G.TAU53_3240)}; invoke(t62356, NM(202), SITE(38555), t62357, uint32_t(5)); }); });
(void)({ const Value t62362 = c2_32400; ({ const Value t62363[] = {({ const Value t62364 = P16_32399; ({ const Value t62365[] = {Value((R5_32402 * 0.93))}; invoke(t62364, NM(122), SITE(38556), t62365, uint32_t(1)); }); }), ({ const Value t62366 = P16_32399; ({ const Value t62367[] = {Value(cy_32403)}; invoke(t62366, NM(276), SITE(38557), t62367, uint32_t(1)); }); })}; invoke(t62362, NM(193), SITE(38558), t62363, uint32_t(2)); }); });
(void)({ const Value t62368 = c2_32400; ({ const Value t62369[] = {({ const Value t62370 = P16_32399; ({ const Value t62371[] = {Value(0.0)}; invoke(t62370, NM(122), SITE(38559), t62371, uint32_t(1)); }); }), ({ const Value t62372 = P16_32399; ({ const Value t62373[] = {Value(cy_32403)}; invoke(t62372, NM(276), SITE(38560), t62373, uint32_t(1)); }); }), Value(((R5_32402 * 0.93) * num(get(P16_32399, NM(270), SITE(38561))))), Value(0.0), Value(G.TAU53_3240)}; invoke(t62368, NM(202), SITE(38562), t62369, uint32_t(5)); }); });
{ double e_32408 = 0.0;
for (; (e_32408 < 24.0); (e_32408 = (e_32408 + 1.0))) {
{
double a2_32409 = (a0_32405 + (({ double t62375 = e_32408; (t62375 * G.TAU53_3240); }) / 24.0));
(void)({ const Value t62376 = c2_32400; ({ const Value t62377[] = {({ const Value t62378 = P16_32399; ({ const Value t62379[] = {Value(0.0)}; invoke(t62378, NM(122), SITE(38563), t62379, uint32_t(1)); }); }), ({ const Value t62380 = P16_32399; ({ const Value t62381[] = {Value(cy_32403)}; invoke(t62380, NM(276), SITE(38564), t62381, uint32_t(1)); }); })}; invoke(t62376, NM(193), SITE(38565), t62377, uint32_t(2)); }); });
(void)({ const Value t62382 = c2_32400; ({ const Value t62383[] = {({ const Value t62384 = P16_32399; ({ const Value t62385[] = {Value((std::cos(a2_32409) * R5_32402))}; invoke(t62384, NM(122), SITE(38566), t62385, uint32_t(1)); }); }), ({ const Value t62386 = P16_32399; ({ const Value t62387[] = {Value((cy_32403 + (std::sin(a2_32409) * R5_32402)))}; invoke(t62386, NM(276), SITE(38567), t62387, uint32_t(1)); }); })}; invoke(t62382, NM(192), SITE(38568), t62383, uint32_t(2)); }); });
}
} }
(void)({ const Value t62388 = q2_32404; set(c2_32400, NM(185), t62388, SITE(38569)); t62388; });
(void)({ const double t62389 = (W9_32407 * 0.9); set(c2_32400, NM(189), Value(t62389), SITE(38570)); t62389; });
(void)({ const Value t62390 = c2_32400; invoke(t62390, NM(190), SITE(38571), nullptr, uint32_t(0)); });
{ double e_32410 = 0.0;
for (; (e_32410 < 72.0); (e_32410 = (e_32410 + 1.0))) {
{
double a2_32411 = (a0_32405 + (({ double t62392 = e_32410; (t62392 * G.TAU53_3240); }) / 72.0));
(void)({ const Value t62393 = P16_32399; ({ const Value t62394[] = {Value((std::cos(a2_32411) * (R5_32402 + 2.0))), Value(((cy_32403 + (std::sin(a2_32411) * (R5_32402 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62395 = T5_32398; ({ const Value t62396[] = {({ Value t62397 = G.BAND_3248; element(t62397, Jmod(e_32410, 6.0)); })}; invoke(t62395, NM(275), SITE(38572), t62396, uint32_t(1)); }); }), Value(false)}; invoke(t62393, NM(267), SITE(38573), t62394, uint32_t(5)); }); });
}
} }
if (less(n3_32406, Value(0.05), 1)) {
{
double k_32412 = std::floor((num(get(K_32396, NM(161), SITE(38574))) / 5.0)); Value cols3_32413 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62398 = c2_32400; invoke(t62398, NM(35), SITE(38575), nullptr, uint32_t(0)); });
(void)({ const Value t62399 = TX(640); set(c2_32400, NM(243), t62399, SITE(38576)); t62399; });
{ double ring7_32414 = 1.0;
for (; (ring7_32414 <= 6.0); (ring7_32414 = (ring7_32414 + 1.0))) {
{
(void)({ const Value t62401 = c2_32400; invoke(t62401, NM(186), SITE(38577), nullptr, uint32_t(0)); });
{ double e_32415 = 0.0;
for (; (e_32415 < 48.0); (e_32415 = (e_32415 + 1.0))) {
{
double a2_32416 = (a0_32405 + (({ double t62403 = e_32415; (t62403 * G.TAU53_3240); }) / 48.0)); double rr2_32417 = ((R5_32402 * ring7_32414) / 6.0);
(void)({ const Value t62404 = c2_32400; ({ const Value t62405[] = {Value((num(({ const Value t62406 = P16_32399; ({ const Value t62407[] = {Value((std::cos(a2_32416) * rr2_32417))}; invoke(t62406, NM(122), SITE(38578), t62407, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62408 = P16_32399; ({ const Value t62409[] = {Value((cy_32403 + (std::sin(a2_32416) * rr2_32417)))}; invoke(t62408, NM(276), SITE(38579), t62409, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62404, NM(250), SITE(38580), t62405, uint32_t(4)); }); });
}
} }
(void)({ const Value t62416 = ({ const Value t62410 = K_32396; ({ const Value t62411[] = {({ const Value t62412 = K_32396; ({ const Value t62413[] = {element(cols3_32413, Jmod((k_32412 + ring7_32414), 5.0)), element(cols3_32413, Jmod(((k_32412 + ring7_32414) + 1.0), 5.0)), ({ const Value t62414[] = {Value(Jmod((num(get(K_32396, NM(161), SITE(38581))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t62414, uint32_t(3)); })}; invoke(t62412, NM(269), SITE(38582), t62413, uint32_t(3)); }); }), Value((num(n3_32406) * (0.55 + (0.4 * std::sin(({ double t62415 = (num(get(K_32396, NM(161), SITE(38583))) * 1.4); (t62415 - (ring7_32414 * 0.9)); }))))))}; invoke(t62410, NM(268), SITE(38584), t62411, uint32_t(2)); }); }); set(c2_32400, NM(27), t62416, SITE(38585)); t62416; });
(void)({ const Value t62417 = c2_32400; invoke(t62417, NM(188), SITE(38586), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62418 = c2_32400; invoke(t62418, NM(40), SITE(38587), nullptr, uint32_t(0)); });
(void)({ const Value t62419[] = {K_32396, ({ const Value t62420 = P16_32399; ({ const Value t62421[] = {Value(0.0)}; invoke(t62420, NM(122), SITE(38588), t62421, uint32_t(1)); }); }), ({ const Value t62422 = P16_32399; ({ const Value t62423[] = {Value(cy_32403)}; invoke(t62422, NM(276), SITE(38589), t62423, uint32_t(1)); }); }), Value(((R5_32402 * 1.2) * num(get(P16_32399, NM(270), SITE(38590))))), element(cols3_32413, Jmod(k_32412, 5.0)), Value((0.3 * num(n3_32406)))}; call(G.glow3_2533, undefined, t62419, uint32_t(6)); });
}
}
(void)({ const Value t62424 = P16_32399; ({ const Value t62425[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62426 = T5_32398; ({ const Value t62427[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62426, NM(275), SITE(38591), t62427, uint32_t(1)); }); })}; invoke(t62424, NM(84), SITE(38592), t62425, uint32_t(5)); }); });
return undefined;
}
Value w3746(const Call& c) { (void)c;  return Value(f3746(c[0], c[1], c[2])); }
// dress5 103016
Value f3787(Value K_32728, Value o_32729, Value z_32730, Value H6_32731) { Globals& G = *now_; 
if (!truthy(({ const Value t63305 = G.DRESSED3_3433; ({ const Value t63306[] = {get(o_32729, NM(87), SITE(39056))}; invoke(t63305, NM(58), SITE(39057), t63306, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32732 = ({ const Value t63307 = K_32728; ({ const Value t63308[] = {get(o_32729, NM(78), SITE(39058)), z_32730}; invoke(t63307, NM(328), SITE(39059), t63308, uint32_t(2)); }); }); double m3_32733 = ({ Value t63309 = get(K_32728, NM(208), SITE(39060)); (num(t63309) / num(add(z_32730, get(K_32728, NM(319), SITE(39061))))); }); Value y_32734 = ({ const Value t63310 = K_32728; ({ const Value t63311[] = {({ const Value t63312[] = {get(o_32729, NM(78), SITE(39062))}; call(H6_32731, undefined, t63312, uint32_t(1)); }), z_32730}; invoke(t63310, NM(329), SITE(39063), t63311, uint32_t(2)); }); }); const Value t63313 = K_32728; needObject(t63313); Value c2_32735 = get(t63313, NM(167), SITE(39064)); Value L3_32736 = get(t63313, NM(198), SITE(39065)); Value time_32737 = get(t63313, NM(161), SITE(39066));
if (((less(x_32732, Value((num(get(get(K_32728, NM(84), SITE(39067)), NM(7), SITE(39068))) - (9.0 * m3_32733))), 0) || less(x_32732, add(get(K_32728, NM(332), SITE(39069)), Value((9.0 * m3_32733))), 1)) || (m3_32733 < 4.0))) {
return undefined;
}
double id_32738 = double(i32(std::fabs(num(({ const Value t63314 = get(o_32729, NM(50), SITE(39070)); !t63314.none() ? t63314 : Value(Jround(num(get(o_32729, NM(78), SITE(39071))))); })))) | i32(0.0));
(void)({ const Value t63315 = c2_32735; invoke(t63315, NM(35), SITE(39072), nullptr, uint32_t(0)); });
(void)({ const Value t63316 = c2_32735; ({ const Value t63317[] = {x_32732, y_32734}; invoke(t63316, NM(207), SITE(39073), t63317, uint32_t(2)); }); });
(void)({ const Value t63318 = c2_32735; ({ const Value t63319[] = {Value((-std::atan((({ Value t63322 = ({ const Value t63320[] = {add(get(o_32729, NM(78), SITE(39074)), Value(1.0))}; call(H6_32731, undefined, t63320, uint32_t(1)); }); (num(t63322) - num(({ const Value t63321[] = {Value((num(get(o_32729, NM(78), SITE(39075))) - 1.0))}; call(H6_32731, undefined, t63321, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63318, NM(654), SITE(39076), t63319, uint32_t(1)); }); });
Value P16_32740 = ({ const Value t63323[] = {K_32728, Value(0.0), Value(0.0), Value(m3_32733), ({ const Value t63324 = K_32728; ({ const Value t63325[] = {get(K_32728, NM(49), SITE(39077)), Value(0.7)}; invoke(t63324, NM(268), SITE(39078), t63325, uint32_t(2)); }); }), get(o_32729, NM(152), SITE(39079))}; call(G.pen6_3252, undefined, t63323, uint32_t(6)); }); Value on13_32742 = (truthy(get(o_32729, NM(710), SITE(39080))) ? Value(0.0) : ({ const Value t63326[] = {K_32728}; call(G.eve3_3261, undefined, t63326, uint32_t(1)); }));
(void)({ const double t63327 = 0.8; set(c2_32735, NM(189), Value(t63327), SITE(39081)); t63327; });
if (equal(get(o_32729, NM(87), SITE(39082)), TX(2398))) {
{
(void)({ const Value t63328 = P16_32740; ({ const Value t63329[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32742, Value(0.05), 1) ? ({ const Value t63330 = K_32728; ({ const Value t63331[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32742))))}; invoke(t63330, NM(268), SITE(39083), t63331, uint32_t(2)); }); }) : f3789(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32728))}; invoke(t63328, NM(84), SITE(39084), t63329, uint32_t(5)); }); });
if (less(on13_32742, Value(0.1), 1)) {
(void)({ const Value t63332[] = {K_32728, ({ const Value t63333 = P16_32740; ({ const Value t63334[] = {Value(0.0)}; invoke(t63333, NM(122), SITE(39085), t63334, uint32_t(1)); }); }), ({ const Value t63335 = P16_32740; ({ const Value t63336[] = {Value(1.86)}; invoke(t63335, NM(276), SITE(39086), t63336, uint32_t(1)); }); }), Value((1.1 * m3_32733)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32742)))}; call(G.glow3_2533, undefined, t63332, uint32_t(6)); });
}
(void)({ const Value t63337 = P16_32740; ({ const Value t63338[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63339 = K_32728; ({ const Value t63340[] = {(less(f3788(1.0, id_32738), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32742))))}; invoke(t63339, NM(268), SITE(39087), t63340, uint32_t(2)); }); }), Value(false)}; invoke(t63337, NM(84), SITE(39088), t63338, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32729, NM(87), SITE(39089)), TX(2449))) {
{
Value q2_32746 = element(G.LINER_3432, Jmod(id_32738, 4.0));
(void)({ const Value t63341 = P16_32740; ({ const Value t63342[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3789(q2_32746, MISSING, K_32728), Value(false)}; invoke(t63341, NM(84), SITE(39090), t63342, uint32_t(6)); }); });
(void)({ const Value t63343 = P16_32740; ({ const Value t63344[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3789(q2_32746, MISSING, K_32728), Value(false)}; invoke(t63343, NM(84), SITE(39091), t63344, uint32_t(6)); }); });
(void)({ const Value t63345 = P16_32740; ({ const Value t63346[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3789(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32728)}; invoke(t63345, NM(84), SITE(39092), t63346, uint32_t(5)); }); });
(void)({ const Value t63347 = P16_32740; ({ const Value t63348[] = {add(element(listed({TX(2450), TX(2451), TX(2452), TX(2453), TX(2454)}), Jmod(id_32738, 5.0)), TX(2455)), Value((less(get(o_32729, NM(152), SITE(39093)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63349 = K_32728; ({ const Value t63350[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32742))))}; invoke(t63349, NM(268), SITE(39094), t63350, uint32_t(2)); }); })}; invoke(t63347, NM(39), SITE(39095), t63348, uint32_t(5)); }); });
if (less(on13_32742, Value(0.05), 1)) {
{
Value lit7_32747 = ({ const Value t63351 = K_32728; ({ const Value t63352[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32742)))}; invoke(t63351, NM(268), SITE(39096), t63352, uint32_t(2)); }); });
for (Walk t63353(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63353.next();) { const Value t63354 = listOf(t63353.now()); Value a2_32748 = element(t63354, 0.0); Value b_32749 = element(t63354, 1.0);
(void)({ const Value t63355 = P16_32740; ({ const Value t63356[] = {a2_32748, Value(1.36), Value((num(b_32749) - num(a2_32748))), Value(1.04), lit7_32747, Value(false)}; invoke(t63355, NM(84), SITE(39097), t63356, uint32_t(6)); }); });
}
for (Walk t63357(listed({Value((-0.28)), Value(0.37)})); t63357.next();) { Value a2_32750 = t63357.now();
(void)({ const Value t63358 = P16_32740; ({ const Value t63359[] = {a2_32750, Value(0.56), Value(0.57), Value(1.94), lit7_32747, Value(false)}; invoke(t63358, NM(84), SITE(39098), t63359, uint32_t(6)); }); });
}
{ double e_32751 = 0.0;
for (; (e_32751 < 6.0); (e_32751 = (e_32751 + 1.0))) {
if (less(f3788((10.0 + e_32751), id_32738), Value(0.7), 0)) {
{
Value x2_32752 = ({ Value t63361 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63361, e_32751); }); Value q3_32753 = ({ const Value t63362 = K_32728; ({ const Value t63363[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32742)))}; invoke(t63362, NM(268), SITE(39099), t63363, uint32_t(2)); }); });
(void)({ const Value t63364 = P16_32740; ({ const Value t63365[] = {x2_32752, Value(1.84), Value(0.13), q3_32753, Value(false)}; invoke(t63364, NM(267), SITE(39100), t63365, uint32_t(5)); }); });
(void)({ const Value t63366 = P16_32740; ({ const Value t63367[] = {listed({listed({Value((num(x2_32752) - 0.24)), Value(1.36)}), listed({Value((num(x2_32752) - 0.17)), Value(1.68)}), listed({add(x2_32752, Value(0.17)), Value(1.68)}), listed({add(x2_32752, Value(0.24)), Value(1.36)})}), q3_32753, Value(false)}; invoke(t63366, NM(280), SITE(39101), t63367, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32729, NM(87), SITE(39102)), TX(2456))) {
{
Value q2_32754 = element(G.LINER_3432, Jmod(id_32738, 5.0));
(void)({ const Value t63368 = P16_32740; ({ const Value t63369[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3789(q2_32754, MISSING, K_32728), Value(false)}; invoke(t63368, NM(84), SITE(39103), t63369, uint32_t(6)); }); });
(void)({ const Value t63370 = P16_32740; ({ const Value t63371[] = {element(listed({TX(2457), TX(2458), TX(2459), TX(2460), TX(2461)}), Jmod(id_32738, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3789(G.WHITE24_3241, 0.05, K_32728)}; invoke(t63370, NM(39), SITE(39104), t63371, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32729, NM(87), SITE(39105)), TX(2341)) || equal(get(o_32729, NM(87), SITE(39106)), TX(2345))) || equal(get(o_32729, NM(87), SITE(39107)), TX(2434)))) {
{
if ((m3_32733 > 7.0)) {
(void)({ const Value t63372 = P16_32740; ({ const Value t63373[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3789(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32728), Value(false)}; invoke(t63372, NM(84), SITE(39108), t63373, uint32_t(6)); }); });
}
if (((equal(get(o_32729, NM(87), SITE(39109)), TX(2434)) && !truthy(get(o_32729, NM(724), SITE(39110)))) && less(f3788(1.0, id_32738), Value(0.62), 0))) {
{
Value u_32755 = f3788(2.0, id_32738);
if (less(u_32755, Value(0.3), 0)) {
{
{ double e_32756 = 0.0;
for (; (e_32756 < 4.0); (e_32756 = (e_32756 + 1.0))) {
(void)({ const Value t63375 = P16_32740; ({ const Value t63376[] = {Value(((-1.6) + (e_32756 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63377[] = {Value(id_32738), Value(e_32756)}; call(G.hash_260, undefined, t63377, uint32_t(2)); }))))), f3789(({ Value t63378 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63378, Jmod(e_32756, 3.0)); }), MISSING, K_32728)}; invoke(t63375, NM(84), SITE(39111), t63376, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32755, Value(0.55), 0)) {
{
(void)({ const Value t63379 = P16_32740; ({ const Value t63380[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3789(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32728)}; invoke(t63379, NM(280), SITE(39112), t63380, uint32_t(2)); }); });
}
} else {
if (less(u_32755, Value(0.8), 0)) {
{
(void)({ const Value t63381 = P16_32740; ({ const Value t63382[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3789(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32728), Value(1.3)}; invoke(t63381, NM(281), SITE(39113), t63382, uint32_t(3)); }); });
(void)({ const Value t63383 = P16_32740; ({ const Value t63384[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3789(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32728)}; invoke(t63383, NM(84), SITE(39114), t63384, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63385 = P16_32740; ({ const Value t63386[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3789(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32728)}; invoke(t63385, NM(84), SITE(39115), t63386, uint32_t(5)); }); });
(void)({ const Value t63387 = P16_32740; ({ const Value t63388[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63389 = K_32728; ({ const Value t63390[] = {G.BLACK20_3244, Value(0.3)}; invoke(t63389, NM(268), SITE(39116), t63390, uint32_t(2)); }); }), Value(0.7)}; invoke(t63387, NM(281), SITE(39117), t63388, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32729, NM(87), SITE(39118)), TX(2462))) {
{
Value a2_32757 = ({ const Value t63391 = K_32728; ({ const Value t63392[] = {add(TX(2463), Value(Jmod(id_32738, 40.0))), Value(1.4)}; invoke(t63391, NM(396), SITE(39119), t63392, uint32_t(2)); }); });
(void)({ const Value t63393 = c2_32735; invoke(t63393, NM(186), SITE(39120), nullptr, uint32_t(0)); });
{ double e_32758 = 0.0;
for (; (e_32758 < 4.0); (e_32758 = (e_32758 + 1.0))) {
{
double u_32759 = Jmod((Jmod(num(add(a2_32757, Value((e_32758 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63395 = c2_32735; ({ const Value t63396[] = {({ const Value t63397 = P16_32740; ({ const Value t63398[] = {Value((((-3.4) + (u_32759 * 1.2)) + e_32758))}; invoke(t63397, NM(122), SITE(39121), t63398, uint32_t(1)); }); }), ({ const Value t63399 = P16_32740; ({ const Value t63400[] = {Value(1.6)}; invoke(t63399, NM(276), SITE(39122), t63400, uint32_t(1)); }); })}; invoke(t63395, NM(193), SITE(39123), t63396, uint32_t(2)); }); });
(void)({ const Value t63401 = c2_32735; ({ const Value t63402[] = {({ const Value t63403 = P16_32740; ({ const Value t63404[] = {Value((((-2.4) + u_32759) + e_32758))}; invoke(t63403, NM(122), SITE(39124), t63404, uint32_t(1)); }); }), ({ const Value t63405 = P16_32740; ({ const Value t63406[] = {Value(2.4)}; invoke(t63405, NM(276), SITE(39125), t63406, uint32_t(1)); }); }), ({ const Value t63407 = P16_32740; ({ const Value t63408[] = {Value((((-2.2) + (u_32759 * 1.2)) + e_32758))}; invoke(t63407, NM(122), SITE(39126), t63408, uint32_t(1)); }); }), ({ const Value t63409 = P16_32740; ({ const Value t63410[] = {Value(3.3)}; invoke(t63409, NM(276), SITE(39127), t63410, uint32_t(1)); }); })}; invoke(t63401, NM(248), SITE(39128), t63402, uint32_t(4)); }); });
}
} }
(void)({ const Value t63411 = f3789(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32728); set(c2_32735, NM(185), t63411, SITE(39129)); t63411; });
(void)({ const double t63412 = 1.4; set(c2_32735, NM(189), Value(t63412), SITE(39130)); t63412; });
(void)({ const Value t63413 = c2_32735; invoke(t63413, NM(190), SITE(39131), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_32760 = element(G.BAND_3248, Jmod(id_32738, 7.0));
(void)({ const Value t63414 = P16_32740; ({ const Value t63415[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3789(({ const Value t63416 = K_32728; ({ const Value t63417[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_32760, Value(0.3)}; invoke(t63416, NM(269), SITE(39132), t63417, uint32_t(3)); }); }), 0.1, K_32728)}; invoke(t63414, NM(84), SITE(39133), t63415, uint32_t(5)); }); });
(void)({ const Value t63418 = P16_32740; ({ const Value t63419[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3789(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32728), Value(false)}; invoke(t63418, NM(518), SITE(39134), t63419, uint32_t(3)); }); });
(void)({ const Value t63420 = P16_32740; ({ const Value t63421[] = {Value(1.7), Value(2.5), Value(0.56), f3789(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32728), Value(false)}; invoke(t63420, NM(267), SITE(39135), t63421, uint32_t(5)); }); });
(void)({ const Value t63422 = P16_32740; ({ const Value t63423[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3789(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32728), Value(false)}; invoke(t63422, NM(280), SITE(39136), t63423, uint32_t(3)); }); });
if (less(on13_32742, Value(0.05), 1)) {
{
Value cols3_32761 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32762 = std::floor((num(time_32737) * 1.6));
for (Walk t63424(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63424.next();) { const Value t63425 = listOf(t63424.now()); Value yy_32763 = element(t63425, 0.0); Value a2_32764 = element(t63425, 1.0); Value b_32765 = element(t63425, 2.0); Value n3_32766 = element(t63425, 3.0); Value s2_32767 = element(t63425, 4.0);
(void)({ const Value t63426[] = {K_32728, P16_32740, ({ const Value t63427 = global(NM(181), SITE(39137)); ({ const Value t63428[] = {made(SHAPE(12), {n3_32766}), Value(function(w3790, "", 2, {a2_32764, b_32765, n3_32766, yy_32763}, 2))}; invoke(t63427, NM(139), SITE(39138), t63428, uint32_t(2)); }); }), element(cols3_32761, Jmod(num(add(s2_32767, Value(k_32762))), 4.0)), on13_32742, Value(1.3)}; call(G.lampRow_2588, undefined, t63426, uint32_t(6)); });
}
(void)({ const Value t63429 = c2_32735; invoke(t63429, NM(35), SITE(39139), nullptr, uint32_t(0)); });
(void)({ const Value t63430 = c2_32735; ({ const Value t63431[] = {Value(1.0), Value(0.22)}; invoke(t63430, NM(182), SITE(39140), t63431, uint32_t(2)); }); });
(void)({ const Value t63432[] = {K_32728, Value(0.0), Value(0.0), Value((7.0 * m3_32733)), element(cols3_32761, Jmod(k_32762, 4.0)), Value((0.5 * num(on13_32742)))}; call(G.glow3_2533, undefined, t63432, uint32_t(6)); });
(void)({ const Value t63433 = c2_32735; invoke(t63433, NM(40), SITE(39141), nullptr, uint32_t(0)); });
(void)({ const Value t63434[] = {K_32728, P16_32740, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_32761, Jmod((k_32762 + 2.0), 4.0)), Value(1.3), on13_32742}; call(G.tube4_2534, undefined, t63434, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63435 = c2_32735; invoke(t63435, NM(40), SITE(39142), nullptr, uint32_t(0)); });
return undefined;
}
Value w3787(const Call& c) { (void)c;  return Value(f3787(c[0], c[1], c[2], c[3])); }
// mantled 104833
double f3809(Value sc_32905, Value X_32906, Value z_32907, Value d_32908, Value slope2_32909) { Globals& G = *now_; 
Value id_32910 = get(get(get(sc_32905, NM(4), SITE(39210)), NM(79), SITE(39211)), NM(50), SITE(39212));
if ((((!equal(id_32910, TX(164)) && !equal(id_32910, TX(97))) || less(slope2_32909, Value(0.3), 0)) || less(d_32908, Value(4.0), 0))) {
return 0.0;
}
Value p_32911 = ({ const Value t63627 = get(sc_32905, NM(4), SITE(39213)); ({ const Value t63628[] = {X_32906, G.COVER_3512}; invoke(t63627, NM(334), SITE(39214), t63628, uint32_t(2)); }); }); Value sd_32912 = get(get(sc_32905, NM(4), SITE(39215)), NM(144), SITE(39216));
return ({ double t63635 = ({ Value t63631 = ({ const Value t63629[] = {d_32908, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t63629, uint32_t(3)); }); (num(t63631) * num(({ const Value t63630[] = {slope2_32909, Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t63630, uint32_t(3)); }))); }); (t63635 * num(({ const Value t63632[] = {({ Value t63634 = add(p_32911, Value((0.55 * num(({ const Value t63633[] = {sd_32912, Value(1664.0), Value((num(X_32906) / 74.0)), Value((num(z_32907) / 58.0))}; call(G.noise2_262, undefined, t63633, uint32_t(4)); }))))); add(t63634, Value((0.5 * (num(slope2_32909) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t63632, uint32_t(3)); }))); });
}
// rims 105102
Value f3849(Value sc_33249, Value out10_33250, Value S03_33251, Value S110_33252, Value bri_33253) { Globals& G = *now_; 
Value w_33254 = get(sc_33249, NM(4), SITE(39439)); Value land2_33255 = get(sc_33249, NM(79), SITE(39440)); Value id_33256 = get(get(w_33254, NM(79), SITE(39441)), NM(50), SITE(39442)); bool dry6_33257 = (equal(id_33256, TX(35)) && !truthy(get(sc_33249, NM(356), SITE(39443)))); Value green4_33258 = element(made(SHAPE(600), {TX(115), TX(115)}), id_33256);
if ((!truthy(green4_33258) && !dry6_33257)) {
return undefined;
}
for (Walk t64072(bri_33253); t64072.next();) { Value b_33259 = t64072.now();
{
if (truthy(({ const Value t64075 = ({ const Value t64074 = ({ const Value t64073 = get(b_33259, NM(404), SITE(39444)); truthy(t64073) ? t64073 : Value(less(get(b_33259, NM(485), SITE(39445)), Value((dry6_33257 ? 6.0 : 14.0)), 0)); }); truthy(t64074) ? t64074 : Value(less(S110_33252, Value((num(get(b_33259, NM(78), SITE(39446))) - 130.0)), 0)); }); truthy(t64075) ? t64075 : Value(less(S03_33251, add(get(b_33259, NM(76), SITE(39447)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_33260 = (num(({ Value t64076 = get(b_33259, NM(78), SITE(39448)); add(t64076, get(b_33259, NM(76), SITE(39449))); })) / 2.0);
for (Walk t64077(listed({Value((-1.0)), Value(1.0)})); t64077.next();) { Value side7_33261 = t64077.now();
for (Walk t64078(listed({Value((-1.0)), Value(1.0)})); t64078.next();) { Value bank7_33262 = t64078.now();
{
double key7_33263 = double(i32(num(({ Value t64079 = add(Value((num(get(b_33259, NM(78), SITE(39450))) * 4.0)), side7_33261); add(t64079, Value((num(bank7_33262) * 2.0))); }))) | i32(0.0));
{ Box* i_33264 = box(Value(0.0)); double D10_33265 = 6.0;
for (bool t64081 = false;; t64081 = true) { if (t64081) { i_33264 = box(i_33264->v); (i_33264->v = Value((num(i_33264->v) + 1.0)));
(void)(D10_33265 = ({ double t64080 = D10_33265; (t64080 + (1.9 + (D10_33265 * 0.03))); }));
 } if (!(D10_33265 < 190.0)) break;
{
Value q2_33267 = ({ Value t64083 = f3850(0.0, key7_33263, i_33264); add(t64083, Value((0.35 * num(({ const Value t64082[] = {Value(key7_33263), Value(1841.0), Value((D10_33265 / 11.0))}; call(G.noise_261, undefined, t64082, uint32_t(3)); }))))); });
if (less(q2_33267, Value((dry6_33257 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_33268 = ({ double t64084 = (less(side7_33261, Value(0.0), 0) ? 36.0 : 49.0); (t64084 + D10_33265); }); Value c2_33269 = add(Value(mid5_33260), ({ const Value t64085 = land2_33255; ({ const Value t64086[] = {b_33259, Value(z_33268), side7_33261}; invoke(t64085, NM(621), SITE(39451), t64086, uint32_t(3)); }); })); double want_33270 = (0.3 + (1.4 * num(f3850(1.0, key7_33263, i_33264))));
Value X02_33271 = add(c2_33269, Value((num(bank7_33262) * (((num(get(b_33259, NM(59), SITE(39452))) * 0.5) + (z_33268 * 0.06)) + 60.0)))); Value X12_33272 = c2_33269;
if ((({ double t64088 = ({ Value t64087 = X02_33271; Jmax(num(t64087), num(X12_33272)); }); (t64088 < (num(S03_33251) - 15.0)); }) || ({ double t64090 = ({ Value t64089 = X02_33271; Jmin(num(t64089), num(X12_33272)); }); less(Value(t64090), add(S110_33252, Value(15.0)), 1); }))) {
continue;
}
{ double e_33281 = 0.0;
for (; (e_33281 < 10.0); (e_33281 = (e_33281 + 1.0))) {
{
double m3_33282 = (num(({ Value t64092 = X02_33271; add(t64092, X12_33272); })) / 2.0);
if (less(({ const Value t64093 = land2_33255; ({ const Value t64094[] = {Value(m3_33282), Value(z_33268), side7_33261}; invoke(t64093, NM(338), SITE(39453), t64094, uint32_t(3)); }); }), Value(want_33270), 0)) {
(void)(X02_33271 = Value(m3_33282));
} else {
(void)(X12_33272 = Value(m3_33282));
}
}
} }
double X_33273 = (num(({ Value t64095 = X02_33271; add(t64095, X12_33272); })) / 2.0);
{ double e_33283 = 0.0;
for (; (e_33283 < 9.0); (e_33283 = (e_33283 + 1.0))) {
{
Value p2_33284 = ({ const Value t64097 = sc_33249; ({ const Value t64098[] = {Value(X_33273), out10_33250}; invoke(t64097, NM(200), SITE(39454), t64098, uint32_t(2)); }); }); Value o2_33285 = ({ Value t64099 = (less(side7_33261, Value(0.0), 0) ? get(p2_33284, NM(1700), SITE(39455)) : get(p2_33284, NM(1701), SITE(39456))); add(t64099, Value(D10_33265)); }); double u_33286 = ({ double t64100 = X_33273; (t64100 + (num(bank7_33262) * 3.0)); });
if ((std::fabs(({ Value t64107 = ({ const Value t64101 = sc_33249; ({ const Value t64102[] = {({ const Value t64103 = sc_33249; ({ const Value t64104[] = {Value(u_33286), out10_33250}; invoke(t64103, NM(200), SITE(39457), t64104, uint32_t(2)); }); }), side7_33261, o2_33285, Value(u_33286)}; invoke(t64101, NM(1206), SITE(39458), t64102, uint32_t(4)); }); }); (num(t64107) - num(({ const Value t64105 = sc_33249; ({ const Value t64106[] = {p2_33284, side7_33261, o2_33285, Value(X_33273)}; invoke(t64105, NM(1206), SITE(39459), t64106, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_33273 = ({ double t64108 = X_33273; (t64108 + (num(bank7_33262) * 1.5)); }));
}
} }
if (((less(Value(X_33273), S03_33251, 0) || less(Value(X_33273), S110_33252, 3)) || ((({ double t64109 = X_33273; (t64109 > (num(get(b_33259, NM(78), SITE(39460))) - 3.0)); }) && ({ double t64110 = X_33273; less(Value(t64110), add(get(b_33259, NM(76), SITE(39461)), Value(3.0)), 0); })) && (D10_33265 < 9.0)))) {
continue;
}
Value p_33274 = ({ const Value t64111 = sc_33249; ({ const Value t64112[] = {Value(X_33273), out10_33250}; invoke(t64111, NM(200), SITE(39462), t64112, uint32_t(2)); }); }); Value o_33275 = ({ Value t64113 = (less(side7_33261, Value(0.0), 0) ? get(p_33274, NM(1700), SITE(39463)) : get(p_33274, NM(1701), SITE(39464))); add(t64113, Value(D10_33265)); }); Value h4_33276 = ({ const Value t64114 = sc_33249; ({ const Value t64115[] = {p_33274, side7_33261, o_33275, Value(X_33273)}; invoke(t64114, NM(1206), SITE(39465), t64115, uint32_t(4)); }); });
if (!equal(({ const Value t64116 = sc_33249; ({ const Value t64117[] = {Value(X_33273), Value(z_33268), h4_33276}; invoke(t64116, NM(1511), SITE(39466), t64117, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_33277 = ({ const Value t64118[] = {Value(((num(({ const Value t64119 = sc_33249; ({ const Value t64120[] = {({ const Value t64121 = sc_33249; ({ const Value t64122[] = {Value((X_33273 + 3.0)), out10_33250}; invoke(t64121, NM(200), SITE(39467), t64122, uint32_t(2)); }); }), side7_33261, o_33275, Value((X_33273 + 3.0))}; invoke(t64119, NM(1206), SITE(39468), t64120, uint32_t(4)); }); })) - num(h4_33276)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64118, uint32_t(3)); }); Value hd_33278 = ({ const Value t64123[] = {Value(((num(({ const Value t64124 = sc_33249; ({ const Value t64125[] = {p_33274, side7_33261, add(o_33275, Value(3.0)), Value(X_33273)}; invoke(t64124, NM(1206), SITE(39469), t64125, uint32_t(4)); }); })) - num(h4_33276)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64123, uint32_t(3)); }); bool stone3_33279 = (dry6_33257 || less(q2_33267, Value(0.34), 0));
{ Box* m3_33287 = box(Value(0.0)); double M7_33288 = (1.0 + double(i32((num(f3850(2.0, key7_33263, i_33264)) * 2.6)) | i32(0.0)));
for (bool t64126 = false;; t64126 = true) { if (t64126) { m3_33287 = box(m3_33287->v); (m3_33287->v = Value((num(m3_33287->v) + 1.0)));
 } if (!less(m3_33287->v, Value(M7_33288), 0)) break;
(void)({ double t64131 = X_33273; double t64132 = (stone3_33279 ? ({ double t64129 = (dry6_33257 ? (0.5 + ({ double t64127 = (1.1 * num(f3850(3.0, key7_33263, i_33264))); (t64127 * num(f3850(3.0, key7_33263, i_33264))); })) : (0.7 + ({ double t64128 = (2.0 * num(f3850(3.0, key7_33263, i_33264))); (t64128 * num(f3850(3.0, key7_33263, i_33264))); }))); (t64129 * (truthy(m3_33287->v) ? 0.6 : 1.0)); }) : ({ double t64130 = (0.8 + (1.1 * num(f3850(4.0, key7_33263, i_33264)))); (t64130 * (truthy(m3_33287->v) ? 0.7 : 1.0)); })); Value t64133 = Value(function(w3851, "", 1, {Value(key7_33263), Value(reinterpret_cast<uint64_t>(m3_33287), 0), Value(reinterpret_cast<uint64_t>(i_33264), 0)}, 2)); f3841(sc_33249, out10_33250, p_33274, side7_33261, o_33275, t64131, z_33268, h4_33276, hx7_33277, hd_33278, t64132, (stone3_33279 ? null : green4_33258), t64133, num(m3_33287->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 105245
Value w3865(const Call& c) { (void)c;   const Value z_33449 = c.fn->held_()[0];  Value q2_33450 = c[0]; 
return listed({get(q2_33450, NM(78), SITE(39674)), Value(({ Value t64438 = get(q2_33450, NM(146), SITE(39675)); (num(t64438) - num(element(z_33449, 0.0))); })), Value((-1.0))});
}
// function 105258
Value w3871(const Call& c) { (void)c;     Value q2_33525 = c[0]; 
return Value(equal(element(q2_33525, 0.0), TX(142)));
}
// V5 105578
Value f3923(Value x_33925, Value y_33926, Value sc_33850, Value side7_33853) { 
return ({ const Value t65298 = get(sc_33850, NM(79), SITE(40264)); ({ const Value t65299[] = {x_33925, y_33926, side7_33853}; invoke(t65298, NM(338), SITE(40265), t65299, uint32_t(3)); }); });
}
// soft9 105639
double f3926(Value A3_33940, Value i_33941, Value j_33942, Value N8_33859) { 
Value q2_33943 = element(A3_33940, i_33941); double v_33944 = ({ double t65301 = (0.5 * num(element(q2_33943, j_33942))); (t65301 + (0.25 * num(({ Value t65300 = element(q2_33943, (num(j_33942) - 1.0)); add(t65300, element(q2_33943, add(j_33942, Value(1.0)))); })))); });
if ((!truthy(i_33941) || equal(i_33941, Value((num(N8_33859) - 1.0))))) {
return v_33944;
}
Value a2_33945 = element(A3_33940, (num(i_33941) - 1.0)); Value b_33946 = element(A3_33940, add(i_33941, Value(1.0)));
return ({ double t65306 = ((0.5 * v_33944) + (0.0625 * num(({ Value t65304 = ({ Value t65303 = ({ Value t65302 = element(a2_33945, (num(j_33942) - 1.0)); add(t65302, element(a2_33945, add(j_33942, Value(1.0)))); }); add(t65303, element(b_33946, (num(j_33942) - 1.0))); }); add(t65304, element(b_33946, add(j_33942, Value(1.0)))); })))); (t65306 + (0.125 * num(({ Value t65305 = element(a2_33945, j_33942); add(t65305, element(b_33946, j_33942)); })))); });
}
// mouths 107090
Value f4057(Value sc_34648, Value L3_34649, Value out10_34650) { Globals& G = *now_; 
Value w_34651 = get(sc_34648, NM(4), SITE(41116));
for (Walk t66375(({ const Value t66376[] = {w_34651, ({ Value t66377 = get(out10_34650, NM(78), SITE(41117)); add(t66377, Value((num(get(out10_34650, NM(59), SITE(41118))) / 2.0))); })}; call(G.near10_3652, undefined, t66376, uint32_t(2)); })); t66375.next();) { Value t_34652 = t66375.now();
for (Walk t66378(listed({listed({get(t_34652, NM(78), SITE(41119)), Value(1.0)}), listed({get(t_34652, NM(76), SITE(41120)), Value((-1.0))})})); t66378.next();) { const Value t66379 = listOf(t66378.now()); Value m3_34653 = element(t66379, 0.0); Value dir_34654 = element(t66379, 1.0);
if ((less(m3_34653, get(out10_34650, NM(78), SITE(41121)), 3) && less(m3_34653, ({ Value t66380 = get(out10_34650, NM(78), SITE(41122)); add(t66380, get(out10_34650, NM(59), SITE(41123))); }), 0))) {
(void)f4058(sc_34648, L3_34649, out10_34650, t_34652, m3_34653, dir_34654);
}
}
}
return undefined;
}
// function 112373
Value w4264(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36369 = c.fn->held_()[0]; const double mid5_36371 = num(c.fn->held_()[1]);  Value s2_36378 = c[0]; 
return ({ const bool t69255 = (((({ Value t69247 = get(q2_36369, NM(260), SITE(42657)); less(t69247, Value((num(get(s2_36378, NM(260), SITE(42658))) - 0.35)), 1); }) && ({ Value t69248 = get(q2_36369, NM(261), SITE(42659)); less(t69248, add(get(s2_36378, NM(261), SITE(42660)), Value(0.35)), 0); })) && ({ Value t69249 = get(q2_36369, NM(262), SITE(42661)); less(t69249, Value((num(get(s2_36378, NM(262), SITE(42662))) - 0.5)), 1); })) && ({ Value t69250 = get(q2_36369, NM(263), SITE(42663)); less(t69250, add(get(s2_36378, NM(263), SITE(42664)), Value(0.25)), 0); })); !t69255 ? Value(t69255) : ({ const Value t69251[] = {get(s2_36378, NM(259), SITE(42665)), ({ const Value t69252[] = {Value(mid5_36371), add(get(s2_36378, NM(260), SITE(42666)), Value(0.02)), Value((num(get(s2_36378, NM(261), SITE(42667))) - 0.02))}; call(G.clamp4_256, undefined, t69252, uint32_t(3)); }), Value(({ double t69254 = (num(({ Value t69253 = get(q2_36369, NM(262), SITE(42668)); add(t69253, get(q2_36369, NM(263), SITE(42669))); })) / 2.0); Jmin(t69254, (num(get(s2_36378, NM(263), SITE(42670))) - 0.05)); }))}; call(G.inside8_3810, undefined, t69251, uint32_t(3)); }); });
}
// dl 113435
double f4419(Value x_37196, Value b_37197, double sn_37163, Value sg_37153, double cs2_37162) { 
return ({ double t70637 = (num(x_37196) * sn_37163); (t70637 + (num((less(sg_37153, Value(0.0), 0) ? Value((-num(b_37197))) : b_37197)) * cs2_37162)); });
}
// g 114563
Value f4498(Value pts3_37697, Value col_37698, Value tone3_37691, Value c2_37686, Value x_37687, double e_37695, Value y_37688, Value m3_37689) { 
(void)({ const Value t71565 = ({ const Value t71564[] = {col_37698}; call(tone3_37691, undefined, t71564, uint32_t(1)); }); set(c2_37686, NM(27), t71565, SITE(44679)); t71565; });
(void)({ const Value t71566 = c2_37686; invoke(t71566, NM(186), SITE(44680), nullptr, uint32_t(0)); });
(void)({ const Value t71567 = pts3_37697; ({ const Value t71568[] = {Value(function(w4499, "", 2, {c2_37686, x_37687, Value(e_37695), y_37688, m3_37689}, 2))}; invoke(t71567, NM(21), SITE(44681), t71568, uint32_t(1)); }); });
(void)({ const Value t71569 = c2_37686; invoke(t71569, NM(191), SITE(44682), nullptr, uint32_t(0)); });
(void)({ const Value t71570 = c2_37686; invoke(t71570, NM(188), SITE(44683), nullptr, uint32_t(0)); });
return undefined;
}
// lanesEach 114694
Value w4511(const Call& c) { (void)c;      
return Value(2.0);
}
// lights2 115048
Value f4554(Value A3_38053, Value st4_38054) { Globals& G = *now_; 
Value q2_38055 = get(st4_38054, NM(131), SITE(44959)); Value w_38056 = get(A3_38053, NM(4), SITE(44960)); Value m3_38057 = get(w_38056, NM(131), SITE(44961));
if ((!truthy(q2_38055) || !truthy(m3_38057))) {
return undefined;
}
double X_38058 = (num(({ Value t72212 = get(m3_38057, NM(78), SITE(44962)); add(t72212, Value(G.TREE2_3917)); })) - 0.16); Value amber_38061 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_38062 = ({ const Value t72213 = get(q2_38055, NM(296), SITE(44963)); truthy(t72213) ? t72213 : Value(0.0); }); bool foul_38063 = less(get(q2_38055, NM(1820), SITE(44964)), Value(0.0), 1);
Value mine5_38064 = ({ const Value t72214[] = {get(q2_38055, NM(1821), SITE(44965)), get(q2_38055, NM(1822), SITE(44966)), get(q2_38055, NM(1820), SITE(44967))}; call(G.beams2_3858, undefined, t72214, uint32_t(3)); }); Value theirs_38065 = ({ const Value t72216 = get(q2_38055, NM(1823), SITE(44968)); !truthy(t72216) ? t72216 : ({ const Value t72215[] = {get(get(q2_38055, NM(1823), SITE(44969)), NM(1821), SITE(44970)), get(q2_38055, NM(1822), SITE(44971))}; call(G.beams2_3858, undefined, t72215, uint32_t(2)); }); }); Value E2_38066 = (truthy(get(q2_38055, NM(1823), SITE(44972))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_38067 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t72217(listed({listed({Value(0.145), mine5_38064}), listed({Value((-0.145)), theirs_38065})})); t72217.next();) { const Value t72218 = listOf(t72217.now()); Value e_38074 = element(t72218, 0.0); Value l_38075 = element(t72218, 1.0);
if (truthy(l_38075)) {
{
if (truthy(get(l_38075, NM(1803), SITE(44973)))) {
(void)f4556(e_38074, 0.0, pale2_38067, A3_38053, X_38058);
}
if (truthy(get(l_38075, NM(1532), SITE(44974)))) {
(void)f4556(e_38074, 1.0, pale2_38067, A3_38053, X_38058);
}
}
}
}
{ double i_38076 = 1.0;
for (; (i_38076 < 4.0); (i_38076 = (i_38076 + 1.0))) {
if ((truthy(get(q2_38055, NM(1804), SITE(44975))) ? equal(n3_38062, Value(3.0)) : equal(n3_38062, Value(i_38076)))) {
for (Walk t72220(E2_38066); t72220.next();) { Value e_38077 = t72220.now();
(void)f4556(e_38077, (i_38076 + 1.0), amber_38061, A3_38053, X_38058);
}
}
} }
if (less(n3_38062, Value(4.0), 3)) {
{
if (truthy(theirs_38065)) {
(void)f4556(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38053, X_38058);
}
if (!foul_38063) {
(void)f4556(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38053, X_38058);
}
}
}
if (truthy(get(mine5_38064, NM(516), SITE(44976)))) {
(void)f4556(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_38053, X_38058);
}
return undefined;
}
Value w4554(const Call& c) { (void)c;  return Value(f4554(c[0], c[1])); }
// draw 115421
Value w4603(const Call& c) { (void)c;     Value K_38376 = c[0]; 
return f3655(K_38376, Value(true));
}
// lev 115607
Value f4649(Value p_38636, Value sc_38572) { Globals& G = *now_; 
return add(({ const Value t73138[] = {sc_38572, get(p_38636, NM(78), SITE(45601))}; call(G.levelOf_3968, undefined, t73138, uint32_t(2)); }), Value(0.02));
}
// deep4 118888
double f4726(Value q2_39067, double k_39046) { 
return (({ Value t73628 = element(q2_39067, 1.0); (num(t73628) - num(element(q2_39067, 0.0))); }) / k_39046);
}
// function 119424
Value w4833(const Call& c) { (void)c;   const Value q2_39604 = c.fn->held_()[0]; const Value ring7_39362 = c.fn->held_()[1]; const Value nor_39365 = c.fn->held_()[2];  const Value t74983 = listOf(c[0]); Value a2_39609 = element(t74983, 0.0); Value b_39610 = element(t74983, 1.0); 
return made(SHAPE(671), {({ const Value t74984[] = {element(element(ring7_39362, a2_39609), b_39610)}; call(q2_39604, undefined, t74984, uint32_t(1)); }), ({ const Value t74985[] = {element(element(nor_39365, a2_39609), b_39610)}; call(q2_39604, undefined, t74985, uint32_t(1)); })});
}
// leaf4 119552
Value f4859(Value z_39826, double x02_39827, double x12_39828, double y02_39829, Value y12_39830, Value r_39831, Value put7_39156, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112, Value V5_39155, Value len2_39116) { 
Value q2_39832 = listed({listed({Value(x02_39827), Value(y02_39829), z_39826}), listed({Value(x12_39828), Value(y02_39829), z_39826}), listed({Value(x12_39828), y12_39830, z_39826}), listed({Value(x02_39827), y12_39830, z_39826})});
for (Walk t75083(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75083.next();) { Value i_39833 = t75083.now();
(void)({ Value t75085 = element(q2_39832, i_39833); Value t75086 = ({ Value t75084 = (truthy(r_39831) ? Value((-num(element(element(q2_39832, i_39833), 0.0)))) : element(element(q2_39832, i_39833), 0.0)); f4770(t75084, element(element(q2_39832, i_39833), 1.0), r_39831, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }); double t75087 = (truthy(r_39831) ? 2.0 : 1.0); f4771(t75085, t75086, Value(0.25), Value(t75087), listed({Value(0.0), Value(0.0), Value((truthy(r_39831) ? 1.0 : (-1.0)))}), V5_39155, len2_39116); });
}
return undefined;
}
// out_ 119619
Value w4864(const Call& c) { (void)c;     Value a2_39888 = c[0]; Value b_39889 = c[1]; Value d_39890 = c[2]; Value n4_39891 = c[3]; 
Value e_39892 = ({ const Value t75092 = b_39889; ({ const Value t75093[] = {Value(function(w4865, "", 2, {a2_39888}, 2))}; invoke(t75092, NM(16), SITE(46662), t75093, uint32_t(1)); }); }); Value f3_39893 = ({ const Value t75094 = d_39890; ({ const Value t75095[] = {Value(function(w4866, "", 2, {a2_39888}, 2))}; invoke(t75094, NM(16), SITE(46663), t75095, uint32_t(1)); }); });
return Value((({ double t75109 = ({ double t75104 = ({ double t75099 = ({ double t75098 = ({ Value t75096 = element(e_39892, 1.0); (num(t75096) * num(element(f3_39893, 2.0))); }); (t75098 - ({ Value t75097 = element(e_39892, 2.0); (num(t75097) * num(element(f3_39893, 1.0))); })); }); (t75099 * num(element(n4_39891, 0.0))); }); (t75104 + ({ double t75103 = ({ double t75102 = ({ Value t75100 = element(e_39892, 2.0); (num(t75100) * num(element(f3_39893, 0.0))); }); (t75102 - ({ Value t75101 = element(e_39892, 0.0); (num(t75101) * num(element(f3_39893, 2.0))); })); }); (t75103 * num(element(n4_39891, 1.0))); })); }); (t75109 + ({ double t75108 = ({ double t75107 = ({ Value t75105 = element(e_39892, 0.0); (num(t75105) * num(element(f3_39893, 1.0))); }); (t75107 - ({ Value t75106 = element(e_39892, 1.0); (num(t75106) * num(element(f3_39893, 0.0))); })); }); (t75108 * num(element(n4_39891, 2.0))); })); }) >= 0.0));
}
// h4 137923
Value f5003(double e_40603, Value w_40584, Value side7_40601, Box* i_40597) { Globals& G = *now_; 
return ({ const Value t76577[] = {get(w_40584, NM(144), SITE(47374)), Value(((7900.0 + e_40603) + (less(side7_40601, Value(0.0), 1) ? 40.0 : 0.0))), i_40597->v}; call(G.hash_260, undefined, t76577, uint32_t(3)); });
}
// function 138822
Value w5007(const Call& c) { (void)c;   const double cr_40617 = num(c.fn->held_()[0]); Box* X_40619 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40618 = num(c.fn->held_()[2]);  Value q2_40629 = c[0]; Value i_40630 = c[1]; 
return Value(({ double t76607 = (num(q2_40629) * cr_40617); (t76607 - (num(element(X_40619->v, i_40630)) * sr_40618)); }));
}
// sides2 142942
Value f5041(Value i_41017, Value C6_41018, Value P16_41019, Value O2_41020) { Globals& G = *now_; 
Value q2_41021 = element(G.SIDES3_4609, i_41017);
if (!truthy(q2_41021)) {
return null;
}
double s2_41022 = (equal(get(C6_41018, NM(123), SITE(48007)), TX(9)) ? 1.0 : (-1.0)); Value near13_41023 = ({ const Value t77434[] = {P16_41019, O2_41020, Value(s2_41022), get(q2_41021, NM(224), SITE(48008))}; construct(G.Wall_4588, t77434, uint32_t(4)); }); Value far7_41024 = ({ const Value t77436 = get(q2_41021, NM(368), SITE(48009)); !truthy(t77436) ? t77436 : ({ const Value t77435[] = {P16_41019, O2_41020, Value((-s2_41022)), (equal(get(q2_41021, NM(368), SITE(48012)), TX(2693)) ? get(q2_41021, NM(224), SITE(48010)) : get(q2_41021, NM(368), SITE(48011)))}; construct(G.Wall_4588, t77435, uint32_t(4)); }); });
return made(SHAPE(717), {near13_41023, far7_41024, Value(function(w5046, "clip", 2, {q2_41021, near13_41023, Value(s2_41022), far7_41024}, 0)), Value(function(w5047, "draw", 1, {near13_41023, far7_41024, q2_41021, P16_41019}, 0))});
}
// function 158415
Value w5176(const Call& c) { (void)c;     Value f3_41932 = c[0]; 
return made(SHAPE(739), {f3_41932, Value(false)});
}
// function 158715
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41969 = c.fn->held_()[0];  Value c2_41978 = c[0]; 
return Value((({ Value t79300 = get(c2_41978, NM(148), SITE(49343)); equal(t79300, get(element(G.KITS_122, k_41969), NM(6), SITE(49344))); }) && !truthy(get(c2_41978, NM(1997), SITE(49345)))));
}
// function 158740
Value w5191(const Call& c) { (void)c;   const Value c2_41982 = c.fn->held_()[0];  Value q2_41988 = c[0]; 
return Value(({ Value t79333 = get(q2_41988, NM(6), SITE(49373)); equal(t79333, get(c2_41982, NM(148), SITE(49374))); }));
}
// function 158787
Value w5209(const Call& c) { (void)c;     Value n3_42039 = c[0]; Value x2_42040 = c[1]; 
return add(n3_42039, get(x2_42040, NM(2038), SITE(49569)));
}
// heard 158358
Value f5219(Value s2_42068) { 
return ({ const Value t79557 = get(get(s2_42068, NM(2008), SITE(49623)), NM(1958), SITE(49624)); truthy(t79557) ? t79557 : Value(object()); });
}
// function 158462
Value w5244(const Call& c) { (void)c;   const Value d_42122 = c.fn->held_()[0];  Value g_42126 = c[0]; 
return Value(({ Value t79703 = get(g_42126, NM(1075), SITE(49754)); !equal(t79703, get(d_42122, NM(50), SITE(49755))); }));
}
// function 158497
Value w5249(const Call& c) { (void)c;     Value x_42139 = c[0]; 
return Value(!equal(x_42139, TX(2830)));
}
// function 158500
Value w5250(const Call& c) { (void)c;     Value x_42140 = c[0]; 
return get(x_42140, NM(50), SITE(49790));
}
// entrants 160412
Value f5352(Value s2_42492, Value cls_42493) { Globals& G = *now_; 
Value n3_42494 = ({ const Value t80637 = ({ const Value t80635 = global(NM(51), SITE(50599)); ({ const Value t80636[] = {G.RIVALS_5142}; invoke(t80635, NM(474), SITE(50600), t80636, uint32_t(1)); }); }); ({ const Value t80638[] = {Value(function(w5353, "", 1, {cls_42493, s2_42492}, 2))}; invoke(t80637, NM(53), SITE(50601), t80638, uint32_t(1)); }); });
return ({ const Value t80643 = ({ Arr* t80639 = array(2); spread(t80639, n3_42494); spread(t80639, ({ const Value t80641 = ({ const Value t80640[] = {s2_42492, element(get(s2_42492, NM(2025), SITE(50602)), cls_42493)}; call(G.shuffle_5086, undefined, t80640, uint32_t(2)); }); ({ const Value t80642[] = {Value(function(w5354, "", 1, {}, 2))}; invoke(t80641, NM(16), SITE(50603), t80642, uint32_t(1)); }); })); Value{t80639}; }); ({ const Value t80644[] = {Value(0.0), Value(16.0)}; invoke(t80643, NM(237), SITE(50604), t80644, uint32_t(2)); }); });
}
// function 160536
Value w5367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42532 = c[0]; 
return Value(equal(get(({ Value t80757 = G.CARS4_5089; element(t80757, get(c2_42532, NM(148), SITE(50666))); }), NM(57), SITE(50667)), TX(1572)));
}
// function 160736
Value w5397(const Call& c) { (void)c;   const Value here3_42624 = c.fn->held_()[0]; const Value had_42623 = c.fn->held_()[1];  Value t_42632 = c[0]; 
return Value((!truthy(({ const Value t81139 = here3_42624; ({ const Value t81140[] = {t_42632}; invoke(t81139, NM(311), SITE(51013), t81140, uint32_t(1)); }); })) && !truthy(({ const Value t81143 = ({ const Value t81141 = had_42623; ({ const Value t81142[] = {Value((-5.0))}; invoke(t81141, NM(237), SITE(51014), t81142, uint32_t(1)); }); }); ({ const Value t81144[] = {t_42632}; invoke(t81143, NM(311), SITE(51015), t81144, uint32_t(1)); }); }))));
}
// function 160772
Value w5405(const Call& c) { Globals& G = *now_; (void)c;     Value x_42647 = c[0]; Value y_42648 = c[1]; 
return Value(({ Value t81236 = get(element(G.CARS4_5089, x_42647), NM(2096), SITE(51105)); (num(t81236) - num(get(element(G.CARS4_5089, y_42648), NM(2096), SITE(51106)))); }));
}
// drawThem 162140
Value f5469(Value s2_42870, Value e_42871, Value vsYou_42872) { Globals& G = *now_; if (missing(vsYou_42872)) vsYou_42872 = Value(true); 
Value id_42873 = (truthy(vsYou_42872) ? get(e_42871, NM(2180), SITE(51816)) : get(e_42871, NM(2180), SITE(51817)));
if (truthy(get(e_42871, NM(2188), SITE(51818)))) {
{
double b_42877 = ({ Value t81997 = ({ Value t81995 = get(({ Value t81994 = G.T4_5094; element(t81994, get(e_42871, NM(2188), SITE(51819))); }), NM(1940), SITE(51820)); element(t81995, get(e_42871, NM(1377), SITE(51821))); }); (num(t81997) * num(({ const Value t81996[] = {s2_42870, e_42871, get(e_42871, NM(2188), SITE(51822)), get(e_42871, NM(1377), SITE(51823))}; call(G.flatK_5184, undefined, t81996, uint32_t(4)); }))); });
return made(SHAPE(836), {get(e_42871, NM(2188), SITE(51824)), ({ const Value t81998[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81999[] = {s2_42870}; call(G.bell4_5082, undefined, t81999, uint32_t(1)); }))))))}; call(G.r3_5076, undefined, t81998, uint32_t(1)); }), ({ const Value t82000[] = {Value((b_42877 * (1.01 + (0.012 * num(({ const Value t82001[] = {s2_42870}; call(G.bell4_5082, undefined, t82001, uint32_t(1)); }))))))}; call(G.r3_5076, undefined, t82000, uint32_t(1)); }), null});
}
}
Value f3_42874 = ({ const Value t82002[] = {e_42871, id_42873}; call(G.fieldOf_5303, undefined, t82002, uint32_t(2)); }); Value p_42875 = ({ const Value t82003[] = {s2_42870, id_42873}; call(G.person5_5197, undefined, t82003, uint32_t(2)); }); Value r_42876 = ({ const Value t82004[] = {s2_42870, id_42873, get(e_42871, NM(1377), SITE(51825)), made(SHAPE(837), {({ const Value t82005 = get(e_42871, NM(2133), SITE(51826)); !truthy(t82005) ? t82005 : Value(!truthy(get(e_42871, NM(576), SITE(51827)))); }), vsYou_42872, Value((truthy(f3_42874) ? ({ double t82016 = ({ double t82010 = ({ Value t82008 = ({ Value t82007 = get(({ Value t82006 = G.T4_5094; element(t82006, get(f3_42874, NM(148), SITE(51828))); }), NM(1940), SITE(51829)); element(t82007, get(e_42871, NM(1377), SITE(51830))); }); (num(t82008) * num(get(f3_42874, NM(87), SITE(51831)))); }); (t82010 * num(({ const Value t82009[] = {s2_42870, e_42871, get(f3_42874, NM(148), SITE(51832)), get(e_42871, NM(1377), SITE(51833))}; call(G.flatK_5184, undefined, t82009, uint32_t(4)); }))); }); (t82016 / ({ double t82015 = ({ Value t82013 = ({ Value t82012 = get(({ Value t82011 = G.T4_5094; element(t82011, get(p_42875, NM(148), SITE(51834))); }), NM(1940), SITE(51835)); element(t82012, get(e_42871, NM(1377), SITE(51836))); }); (num(t82013) * num(get(p_42875, NM(710), SITE(51837)))); }); (t82015 * num(({ const Value t82014[] = {s2_42870, e_42871, get(p_42875, NM(148), SITE(51838)), get(e_42871, NM(1377), SITE(51839))}; call(G.flatK_5184, undefined, t82014, uint32_t(4)); }))); })); }) : (truthy(get(e_42871, NM(271), SITE(51845))) ? (1.0 + ({ Value t82020 = ({ const Value t82017 = get(get(e_42871, NM(271), SITE(51840)), NM(414), SITE(51841)); truthy(t82017) ? t82017 : Value(0.0); }); (num(t82020) / num(({ Value t82019 = get(({ Value t82018 = G.T4_5094; element(t82018, get(p_42875, NM(148), SITE(51842))); }), NM(1940), SITE(51843)); element(t82019, get(e_42871, NM(1377), SITE(51844))); }))); })) : 1.0)))})}; call(G.theirRun_7383, undefined, t82004, uint32_t(4)); });
if (equal(get(e_42871, NM(57), SITE(51846)), TX(3341))) {
{
(void)({ const Value t82023 = ({ const Value t82021[] = {(less(get(r_42876, NM(1510), SITE(51850)), Value(0.0), 0) ? get(r_42876, NM(1510), SITE(51847)) : Value(({ Value t82022 = get(r_42876, NM(1510), SITE(51848)); (num(t82022) * num(get(e_42871, NM(1476), SITE(51849)))); })))}; call(G.r3_5076, undefined, t82021, uint32_t(1)); }); set(r_42876, NM(1510), t82023, SITE(51851)); t82023; });
}
}
if (((equal(get(e_42871, NM(57), SITE(51852)), TX(873)) && ({ Value t82025 = get(get(s2_42870, NM(2008), SITE(51853)), NM(2195), SITE(51854)); equal(t82025, ({ const Value t82024[] = {s2_42870}; call(G.stamp2_5192, undefined, t82024, uint32_t(1)); })); })) && equal(id_42873, TX(3407)))) {
(void)({ const bool t82026 = true; set(e_42871, NM(914), Value(t82026), SITE(51855)); t82026; });
}
return ({ Obj* t82027 = object(2); copyInto(t82027, r_42876); t82027->put(NM(148), (truthy(f3_42874) ? get(f3_42874, NM(148), SITE(51856)) : get(p_42875, NM(148), SITE(51857)))); Value{t82027}; });
}
// n3 162181
Value f5478(Value l_42908) { 
return ({ const Value t82128 = ({ Value t82126; t82126 = lengthOf(({ const Value t82127 = l_42908; if (t82127.none()) goto L82125; get(t82127, NM(2117), SITE(51982)); }), SITE(51983)); L82125: t82126; }); truthy(t82128) ? t82128 : Value(0.0); });
}
// story 162661
Value f5506(Value s2_43045, Value e_43046, Value car3_43047, Value got_43048) { Globals& G = *now_; 
Value beat3_43049 = ({ const Value t82869 = ({ const Value t82867 = get(e_43046, NM(972), SITE(52799)); ({ const Value t82868[] = {Value(function(w5507, "", 1, {}, 2))}; invoke(t82867, NM(53), SITE(52800), t82868, uint32_t(1)); }); }); ({ const Value t82870[] = {Value(function(w5508, "", 1, {s2_43045}, 2))}; invoke(t82869, NM(16), SITE(52801), t82870, uint32_t(1)); }); }); Value who3_43050 = (truthy(lengthOf(beat3_43049, SITE(52807))) ? glue({TX(3588), (less(lengthOf(beat3_43049, SITE(52806)), Value(2.0), 1) ? ({ Value t82877 = add(({ const Value t82873 = ({ const Value t82871 = beat3_43049; ({ const Value t82872[] = {Value(0.0), Value((-1.0))}; invoke(t82871, NM(237), SITE(52802), t82872, uint32_t(2)); }); }); ({ const Value t82874[] = {TX(64)}; invoke(t82873, NM(17), SITE(52803), t82874, uint32_t(1)); }); }), TX(3589)); add(t82877, ({ const Value t82875 = beat3_43049; ({ const Value t82876[] = {Value((-1.0))}; invoke(t82875, NM(54), SITE(52804), t82876, uint32_t(1)); }); })); }) : ({ const Value t82878 = beat3_43049; ({ const Value t82879[] = {TX(3589)}; invoke(t82878, NM(17), SITE(52805), t82879, uint32_t(1)); }); }))}) : TX(2)); Value o_43051 = get(e_43046, NM(1239), SITE(52808)); Value opp_43052 = ({ const Value t82881 = get(e_43046, NM(2180), SITE(52809)); !truthy(t82881) ? t82881 : ({ const Value t82880[] = {s2_43045, get(e_43046, NM(2180), SITE(52810))}; call(G.nameOf_5198, undefined, t82880, uint32_t(2)); }); }); Value t_43053 = ({ const Value t82884 = ({ const Value t82882 = get(e_43046, NM(1995), SITE(52811)); ({ const Value t82883[] = {Value((-1.0))}; invoke(t82882, NM(54), SITE(52812), t82883, uint32_t(1)); }); }); truthy(t82884) ? t82884 : Value(object()); }); Value whose2_43054 = (truthy(get(e_43046, NM(61), SITE(52822))) ? glue({TX(3558), get(({ Value t82885 = G.RIVALS_5142; element(t82885, get(e_43046, NM(1101), SITE(52813))); }), NM(153), SITE(52814)), TX(3166), ({ const Value t82886[] = {get(car3_43047, NM(148), SITE(52815))}; call(G.carName_5095, undefined, t82886, uint32_t(1)); })}) : (truthy(get(car3_43047, NM(2032), SITE(52821))) ? glue({TX(3590), ({ const Value t82887[] = {get(car3_43047, NM(148), SITE(52816))}; call(G.carName_5095, undefined, t82887, uint32_t(1)); })}) : (({ Value t82890 = get(get(s2_43045, NM(2008), SITE(52818)), NM(2231), SITE(52819)); !equal(t82890, get(car3_43047, NM(50), SITE(52820))); }) ? glue({TX(3558), ({ const Value t82888[] = {get(car3_43047, NM(148), SITE(52817)), ({ const Value t82889[] = {e_43046, car3_43047}; call(G.foreign_5101, undefined, t82889, uint32_t(2)); })}; call(G.the_5099, undefined, t82888, uint32_t(2)); })}) : TX(2)))); Value title_43055 = add((equal(get(e_43046, NM(57), SITE(52833)), TX(873)) ? glue({get(({ Value t82891 = G.CLASSES_5125; element(t82891, get(e_43046, NM(2138), SITE(52823))); }), NM(65), SITE(52824)), TX(3591), Value((num(get(s2_43045, NM(1983), SITE(52825))) / 2.0))}) : (equal(get(e_43046, NM(57), SITE(52832)), TX(3341)) ? get(e_43046, NM(65), SITE(52826)) : (equal(get(e_43046, NM(57), SITE(52831)), TX(3112)) ? get(e_43046, NM(65), SITE(52827)) : glue({TX(3328), ({ const Value t82893 = get(({ Value t82892 = G.GROUPS2_5127; element(t82892, get(e_43046, NM(2173), SITE(52828))); }), NM(65), SITE(52829)); invoke(t82893, NM(2060), SITE(52830), nullptr, uint32_t(0)); })})))), whose2_43054);
if (!truthy(get(car3_43047, NM(2032), SITE(52834)))) {
(void)({ Value t82895 = get(s2_43045, NM(2008), SITE(52836)); ({ const Value t82894 = get(car3_43047, NM(50), SITE(52835)); set(t82895, NM(2231), t82894, SITE(52837)); t82894; }); });
}
Value first3_43056 = (truthy(get(e_43046, NM(2200), SITE(52839))) ? glue({TX(3592), get(e_43046, NM(2200), SITE(52838)), TX(3593), ({ const Value t82896[] = {who3_43050}; call(G.low6_5153, undefined, t82896, uint32_t(1)); })}) : who3_43050);
Value m3_43057 = (truthy(({ const Value t82898[] = {get(e_43046, NM(2180), SITE(52842))}; call(G.isRival_5196, undefined, t82898, uint32_t(1)); })) ? ({ Value t82897 = get(s2_43045, NM(2031), SITE(52840)); element(t82897, get(e_43046, NM(2180), SITE(52841))); }) : null); Value bent2_43058 = (truthy(({ Value t82904; t82904 = ({ const Value t82905 = get(e_43046, NM(2062), SITE(52846)); if (t82905.none()) goto L82903; get(t82905, NM(1347), SITE(52847)); }); L82903: t82904; })) ? (truthy(get(e_43046, NM(1073), SITE(52845))) ? glue({TX(3594), ({ const Value t82899[] = {get(car3_43047, NM(148), SITE(52843)), ({ const Value t82900[] = {e_43046, car3_43047}; call(G.foreign_5101, undefined, t82900, uint32_t(2)); })}; call(G.The_5100, undefined, t82899, uint32_t(2)); }), TX(3595)}) : glue({TX(3596), ({ const Value t82901[] = {get(car3_43047, NM(148), SITE(52844)), ({ const Value t82902[] = {e_43046, car3_43047}; call(G.foreign_5101, undefined, t82902, uint32_t(2)); })}; call(G.The_5100, undefined, t82901, uint32_t(2)); }), TX(3597)})) : TX(2)); Value again4_43059 = (truthy(({ const Value t82911 = ({ const Value t82910 = m3_43057; !truthy(t82910) ? t82910 : Value(!truthy(get(e_43046, NM(2203), SITE(52850)))); }); !truthy(t82911) ? t82911 : Value(less(get(m3_43057, NM(367), SITE(52851)), Value((-3.0)), 2)); })) ? glue({TX(3598), ({ const Value t82907 = ({ Value t82906 = G.WORD2_5307; element(t82906, (-num(get(m3_43057, NM(367), SITE(52848))))); }); truthy(t82907) ? t82907 : TX(3599); }), TX(3600), ({ const Value t82908[] = {({ Value t82909 = G.RIVALS_5142; element(t82909, get(e_43046, NM(2180), SITE(52849))); })}; call(G.him_5149, undefined, t82908, uint32_t(1)); }), TX(2888)}) : TX(2));
if (truthy(get(e_43046, NM(2203), SITE(52852)))) {
{
Value end2_43066 = ({ const Value t82912[] = {s2_43045, TX(358), listed({TX(3601), TX(3602), TX(3603), TX(3604)})}; call(G.say3_5087, undefined, t82912, uint32_t(3)); }); Value last4_43067 = ({ const Value t82913[] = {s2_43045, TX(3605), listed({({ const Value t82914[] = {get(car3_43047, NM(148), SITE(52853)), TX(3606), TX(3607)}; call(G.by2_5106, undefined, t82914, uint32_t(3)); }), TX(3608), TX(3609), TX(3610), TX(3611)})}; call(G.say3_5087, undefined, t82913, uint32_t(3)); });
return glue({title_43055, TX(2849), first3_43056, TX(2849), (truthy(bent2_43058) ? TX(3601) : end2_43066), TX(249), ({ const Value t82915[] = {got_43048}; call(G.money_5078, undefined, t82915, uint32_t(1)); }), (truthy(get(e_43046, NM(61), SITE(52854))) ? TX(3612) : TX(2)), TX(2849), ({ const Value t82916 = bent2_43058; truthy(t82916) ? t82916 : last4_43067; })});
}
}
Value end_43060 = (!truthy(o_43051) ? (truthy(get(e_43046, NM(2227), SITE(52861))) ? TX(3613) : (truthy(get(e_43046, NM(2012), SITE(52860))) ? (truthy(get(e_43046, NM(1481), SITE(52859))) ? glue({TX(3614), ({ const Value t82917[] = {get(car3_43047, NM(148), SITE(52855))}; call(G.ride5_5104, undefined, t82917, uint32_t(1)); }), TX(3615)}) : (truthy(({ const Value t82920 = get(e_43046, NM(2119), SITE(52857)); ({ const Value t82921[] = {Value(function(w5509, "", 1, {}, 2))}; invoke(t82920, NM(56), SITE(52858), t82921, uint32_t(1)); }); })) ? TX(3616) : glue({({ const Value t82918[] = {get(car3_43047, NM(148), SITE(52856)), ({ const Value t82919[] = {e_43046, car3_43047}; call(G.foreign_5101, undefined, t82919, uint32_t(2)); })}; call(G.The_5100, undefined, t82918, uint32_t(2)); }), TX(3617)}))) : TX(2))) : (truthy(get(o_43051, NM(304), SITE(52877))) ? (truthy(get(e_43046, NM(2062), SITE(52864))) ? TX(3618) : (truthy(({ const Value t82922 = get(e_43046, NM(2012), SITE(52862)); truthy(t82922) ? t82922 : Value(equal(get(e_43046, NM(1822), SITE(52863)), TX(3428))); })) ? TX(3619) : TX(3620))) : ({ Value t82934 = made(SHAPE(857), {glue({TX(3621), opp_43052, TX(3622), ({ const Value t82923[] = {get(o_43051, NM(2136), SITE(52865)), Value(3.0)}; call(G.sec5_5080, undefined, t82923, uint32_t(2)); })}), glue({opp_43052, TX(3623)}), glue({({ const Value t82924[] = {get(car3_43047, NM(148), SITE(52866)), ({ const Value t82925[] = {e_43046, car3_43047}; call(G.foreign_5101, undefined, t82925, uint32_t(2)); })}; call(G.the_5099, undefined, t82924, uint32_t(2)); }), TX(3624), opp_43052}), glue({TX(3625), ({ const Value t82926[] = {({ const Value t82927 = get(t_43053, NM(2132), SITE(52867)); !t82927.none() ? t82927 : Value(0.0); })}; call(G.sec5_5080, undefined, t82926, uint32_t(1)); }), TX(3496), ({ const Value t82928[] = {get(t_43053, NM(2134), SITE(52868))}; call(G.an_5081, undefined, t82928, uint32_t(1)); }), TX(3626), opp_43052, TX(3627), ({ const Value t82929[] = {get(o_43051, NM(2136), SITE(52869)), Value(3.0)}; call(G.sec5_5080, undefined, t82929, uint32_t(2)); })}), glue({TX(3628), opp_43052}), (less(get(o_43051, NM(2136), SITE(52875)), Value(0.02), 0) ? glue({TX(3629), opp_43052, TX(3630), ({ const Value t82930[] = {get(o_43051, NM(2136), SITE(52870)), Value(3.0)}; call(G.sec5_5080, undefined, t82930, uint32_t(2)); }), TX(64), ({ const Value t82931[] = {get(o_43051, NM(2136), SITE(52871)), t_43053, e_43046}; call(G.gapText_5308, undefined, t82931, uint32_t(3)); })}) : (less(get(o_43051, NM(2136), SITE(52874)), Value(0.1), 0) ? glue({TX(3629), opp_43052, TX(3630), ({ const Value t82932[] = {get(o_43051, NM(2136), SITE(52872))}; call(G.sec5_5080, undefined, t82932, uint32_t(1)); })}) : glue({opp_43052, TX(3631), ({ const Value t82933[] = {get(o_43051, NM(2136), SITE(52873))}; call(G.sec5_5080, undefined, t82933, uint32_t(1)); }), TX(3632)})))}); element(t82934, get(o_43051, NM(2135), SITE(52876))); })));
Value wall5_43061 = (truthy(({ const Value t82936 = ({ const Value t82935 = get(e_43046, NM(2062), SITE(52879)); !truthy(t82935) ? t82935 : o_43051; }); !truthy(t82936) ? t82936 : Value(!truthy(get(o_43051, NM(304), SITE(52880)))); })) ? glue({TX(3633), (truthy(get(e_43046, NM(1073), SITE(52878))) ? TX(3634) : TX(2))}) : TX(2)); Value tail3_43062 = (truthy(got_43048) ? glue({TX(249), ({ const Value t82937[] = {got_43048}; call(G.money_5078, undefined, t82937, uint32_t(1)); }), (truthy(get(e_43046, NM(61), SITE(52881))) ? TX(3612) : TX(2)), TX(2888)}) : TX(2));
if (truthy(({ const bool t82938 = !truthy(o_43051); t82938 ? Value(t82938) : get(o_43051, NM(304), SITE(52882)); }))) {
return glue({title_43055, TX(2849), (truthy(first3_43056) ? add(first3_43056, TX(2849)) : TX(2)), end_43060, tail3_43062});
}
Value after_43063 = ((!truthy(who3_43050) && !truthy(get(e_43046, NM(2200), SITE(52889)))) ? ({ const Value t82939[] = {s2_43045, TX(2830), (equal(get(e_43046, NM(1812), SITE(52888)), TX(241)) ? listed({TX(2), TX(3635), TX(3636)}) : listed({TX(2), (truthy(({ Value t82941; t82941 = ({ const Value t82942 = get(e_43046, NM(352), SITE(52883)); if (t82942.none()) goto L82940; get(t82942, NM(141), SITE(52884)); }); L82940: t82941; })) ? TX(2) : TX(3637)), TX(3638), (equal(get(e_43046, NM(1106), SITE(52887)), Value(4.0)) ? (less(({ const Value t82946 = ({ Value t82944; t82944 = ({ const Value t82945 = get(e_43046, NM(352), SITE(52885)); if (t82945.none()) goto L82943; get(t82945, NM(209), SITE(52886)); }); L82943: t82944; }); !t82946.none() ? t82946 : Value(9.0); }), Value(13.0), 0) ? TX(3639) : TX(3640)) : TX(3641)), TX(2)}))}; call(G.say3_5087, undefined, t82939, uint32_t(3)); }) : TX(2));
return glue({title_43055, TX(2849), (truthy(get(e_43046, NM(2200), SITE(52893))) ? ({ Value t82949 = ({ const Value t82947[] = {s2_43045, TX(3642), listed({glue({TX(3643), get(e_43046, NM(2200), SITE(52890)), TX(3644)}), glue({get(e_43046, NM(2200), SITE(52891)), TX(3645)}), glue({TX(3592), get(e_43046, NM(2200), SITE(52892)), TX(3646)})})}; call(G.say3_5087, undefined, t82947, uint32_t(3)); }); add(t82949, (truthy(who3_43050) ? glue({TX(64), ({ const Value t82948[] = {who3_43050}; call(G.low6_5153, undefined, t82948, uint32_t(1)); }), TX(3647), end_43060}) : glue({TX(3648), end_43060}))); }) : (truthy(who3_43050) ? glue({who3_43050, TX(3647), end_43060}) : ({ const Value t82950[] = {end_43060}; call(G.cap3_5152, undefined, t82950, uint32_t(1)); }))), TX(2888), tail3_43062, again4_43059, ({ const Value t82951 = wall5_43061; truthy(t82951) ? t82951 : after_43063; })});
}
// function 163761
Value w5593(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43294 = c.fn->held_()[0]; const Value h4_43295 = c.fn->held_()[1]; const Value lo_43304 = c.fn->held_()[2]; const Value up6_43303 = c.fn->held_()[3]; const Value d_43299 = c.fn->held_()[4]; const Value wet7_43301 = c.fn->held_()[5]; const Value t_43297 = c.fn->held_()[6]; const Value where_43298 = c.fn->held_()[7]; const double g_43306 = num(c.fn->held_()[8]); const Value dim15_43305 = c.fn->held_()[9]; const Value s2_43296 = c.fn->held_()[10];  Value p2_43312 = c[0]; 
(void)({ const Value t83804 = p2_43312; ({ const Value t83805[] = {Value(0.0), Value(0.0), w_43294, h4_43295, ({ const Value t83806 = p2_43312; ({ const Value t83807[] = {Value(0.0), Value(0.0), Value(0.0), h4_43295, listed({Value(0.0), ({ const Value t83808[] = {lo_43304}; call(G.css9_5361, undefined, t83808, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83809[] = {up6_43303}; call(G.css9_5361, undefined, t83809, uint32_t(1)); })})}; invoke(t83806, NM(271), SITE(53612), t83807, uint32_t(6)); }); }), Value(0.0)}; invoke(t83804, NM(165), SITE(53613), t83805, uint32_t(6)); }); });
if ((less(d_43299, Value(0.35), 0) && !truthy(wet7_43301))) {
{ double n3_43313 = 0.0;
for (; (n3_43313 < 9.0); (n3_43313 = (n3_43313 + 1.0))) {
(void)({ const Value t83811 = p2_43312; ({ const Value t83812[] = {Value(((Jmod((n3_43313 * 37.0), 100.0) / 100.0) * num(w_43294))), Value((num(h4_43295) * (0.55 + (Jmod((n3_43313 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3857), Value(({ double t83814 = ((0.35 - num(d_43299)) * 2.0); (t83814 * (0.6 + (0.4 * std::sin(({ double t83813 = (num(t_43297) * 2.0); (t83813 + n3_43313); }))))); })), TX(22)}), Value(0.0)}; invoke(t83811, NM(165), SITE(53614), t83812, uint32_t(6)); }); });
} }
}
{ double n3_43314 = 0.0;
for (; (n3_43314 < 3.0); (n3_43314 = (n3_43314 + 1.0))) {
{
double a2_43315 = ((Jmod(({ double t83817 = (n3_43314 * 0.41); (t83817 + ({ double t83816 = (num(t_43297) * 0.006); (t83816 * (1.0 + (n3_43314 * 0.3))); })); }), 1.4) - 0.2) * num(w_43294));
for (Walk t83818(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83818.next();) { const Value t83819 = listOf(t83818.now()); Value x_43316 = element(t83819, 0.0); Value y_43317 = element(t83819, 1.0); Value r_43318 = element(t83819, 2.0);
(void)({ const Value t83820 = p2_43312; ({ const Value t83821[] = {add(Value(a2_43315), x_43316), add(Value((num(h4_43295) * (0.78 - (n3_43314 * 0.1)))), y_43317), r_43318, Value((num(r_43318) * 0.45)), ({ const Value t83822[] = {({ const Value t83823[] = {lo_43304, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_43299)))}; call(G.mixc14_5360, undefined, t83823, uint32_t(3)); }), Value(0.55)}; call(G.css9_5361, undefined, t83822, uint32_t(2)); }), Value(0.0)}; invoke(t83820, NM(252), SITE(53615), t83821, uint32_t(6)); }); });
}
}
} }
if (equal(where_43298, TX(2935))) {
{
(void)({ const Value t83824 = p2_43312; ({ const Value t83825[] = {glue({TX(278), Value((num(w_43294) * 0.62)), TX(249), Value(g_43306), TX(1726), Value((num(h4_43295) * 0.55)), TX(1990), Value((num(w_43294) * 0.8)), TX(249), Value((num(h4_43295) * 0.7)), TX(1990), w_43294, TX(249), Value((num(h4_43295) * 0.56)), TX(1726), Value(g_43306), TX(3780)}), f5591(listed({Value(120.0), Value(84.0), Value(70.0)}), d_43299), Value(0.0)}; invoke(t83824, NM(253), SITE(53616), t83825, uint32_t(3)); }); });
(void)({ const Value t83826 = p2_43312; ({ const Value t83827[] = {Value((num(w_43294) * 0.74)), Value((num(h4_43295) * 0.36)), Value(0.1), Value(0.12), (less(d_43299, Value(0.4), 0) ? TX(3858) : f5591(listed({Value(70.0), Value(80.0), Value(88.0)}), d_43299)), Value(0.0)}; invoke(t83826, NM(165), SITE(53617), t83827, uint32_t(6)); }); });
(void)({ const Value t83828 = p2_43312; ({ const Value t83829[] = {glue({TX(278), Value((num(w_43294) * 0.2)), TX(249), Value(g_43306), TX(479), Value((num(w_43294) * 0.1)), TX(249), Value((num(h4_43295) * 0.5)), TX(249), Value(((num(w_43294) * 0.2) + (0.01 * std::sin(num(t_43297))))), TX(249), Value((num(h4_43295) * 0.82)), TX(479), Value((num(w_43294) * 0.3)), TX(249), Value((num(h4_43295) * 0.5)), TX(249), Value((num(w_43294) * 0.24)), TX(249), Value(g_43306), TX(3780)}), f5591(listed({Value(74.0), Value(98.0), Value(62.0)}), d_43299), Value(0.0)}; invoke(t83828, NM(253), SITE(53618), t83829, uint32_t(3)); }); });
{ double a2_43319 = 0.0;
for (; less(Value(a2_43319), w_43294, 0); (void)(a2_43319 = (a2_43319 + 0.075))) {
(void)({ const Value t83831 = p2_43312; ({ const Value t83832[] = {Value(a2_43319), Value((g_43306 - 0.02)), Value(0.062), Value(({ double t83833 = (num(h4_43295) * 0.2); (t83833 + (Jmod((a2_43319 * 40.0), 3.0) * 0.004)); })), f5591(listed({Value(128.0), Value(112.0), Value(92.0)}), d_43299), Value(0.0)}; invoke(t83831, NM(165), SITE(53619), t83832, uint32_t(6)); }); });
} }
(void)({ const Value t83834 = p2_43312; ({ const Value t83835[] = {Value(0.0), Value(0.0), w_43294, Value(g_43306), f5591(listed({Value(126.0), Value(120.0), Value(108.0)}), d_43299), Value(0.0)}; invoke(t83834, NM(165), SITE(53620), t83835, uint32_t(6)); }); });
if (!equal(get(s2_43296, NM(1755), SITE(53621)), Value(false))) {
(void)f5595(p2_43312, g_43306, equal(get(s2_43296, NM(1755), SITE(53622)), TX(2830)), dim15_43305);
}
if (truthy(get(s2_43296, NM(1481), SITE(53623)))) {
(void)({ const Value t83836[] = {p2_43312, Value((num(w_43294) * 0.6)), Value((g_43306 * 0.38)), Value(0.135), get(s2_43296, NM(1481), SITE(53624)), get(s2_43296, NM(1073), SITE(53625))}; call(G.wreck_7446, undefined, t83836, uint32_t(6)); });
}
if ((!equal(get(s2_43296, NM(1755), SITE(53626)), Value(false)) && less(d_43299, Value(0.35), 0))) {
(void)({ const Value t83837 = p2_43312; ({ const Value t83838[] = {Value(0.2), Value((g_43306 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83837, NM(245), SITE(53627), t83838, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83839(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83839.next();) { const Value t83840 = listOf(t83839.now()); Value a2_43321 = element(t83840, 0.0); Value b_43322 = element(t83840, 1.0); Value z_43323 = element(t83840, 2.0);
{
(void)({ const Value t83841 = p2_43312; ({ const Value t83842[] = {Value((num(a2_43321) * num(w_43294))), Value(g_43306), Value((num(b_43322) * num(w_43294))), Value(((num(z_43323) * num(h4_43295)) - g_43306)), f5591(({ const Value t83844 = ({ Value t83843 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83843, double(i32((num(a2_43321) * 4.0)) | i32(0.0))); }); truthy(t83844) ? t83844 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_43299), Value(0.0)}; invoke(t83841, NM(165), SITE(53628), t83842, uint32_t(6)); }); });
{ double y_43324 = (g_43306 + 0.07);
for (; ({ double t83846 = y_43324; (t83846 < ((num(z_43323) * num(h4_43295)) - 0.06)); }); (void)(y_43324 = (y_43324 + 0.12))) {
{ double u2_43325 = ((num(a2_43321) * num(w_43294)) + 0.04);
for (; ({ double t83848 = u2_43325; (t83848 < ((num(add(a2_43321, b_43322)) * num(w_43294)) - 0.05)); }); (void)(u2_43325 = (u2_43325 + 0.09))) {
(void)({ const Value t83849 = p2_43312; ({ const Value t83850[] = {Value(u2_43325), Value(y_43324), Value(0.04), Value(0.06), (truthy(({ const bool t83852 = less(d_43299, Value(0.45), 0); !t83852 ? Value(t83852) : Value(Jmod(double(i32(({ double t83851 = (u2_43325 * 97.0); (t83851 + (y_43324 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3858) : f5591(listed({Value(64.0), Value(76.0), Value(86.0)}), d_43299)), Value(0.0)}; invoke(t83849, NM(165), SITE(53629), t83850, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83853 = p2_43312; ({ const Value t83854[] = {Value(0.0), Value(0.0), w_43294, Value(g_43306), f5591(listed({Value(92.0), Value(96.0), Value(98.0)}), d_43299), Value(0.0)}; invoke(t83853, NM(165), SITE(53630), t83854, uint32_t(6)); }); });
(void)({ const Value t83855 = p2_43312; ({ const Value t83856[] = {Value(0.0), Value((g_43306 - 0.012)), w_43294, Value(0.024), f5591(listed({Value(150.0), Value(150.0), Value(146.0)}), d_43299), Value(0.0)}; invoke(t83855, NM(165), SITE(53631), t83856, uint32_t(6)); }); });
double u_43320 = (Jmod(num(t_43297), 23.0) / 6.0);
if ((u_43320 < 1.0)) {
(void)({ const Value t83857 = p2_43312; ({ const Value t83858[] = {({ Value t83859 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83859, Jmod(std::floor((num(t_43297) / 23.0)), 4.0)); }), ({ const Value t83860[] = {Value((-0.7)), add(w_43294, Value(0.2)), Value(u_43320)}; call(G.mix6_1777, undefined, t83860, uint32_t(3)); }), Value((g_43306 * 0.35)), Value(0.15), made(SHAPE(876), {Value(Jmod(std::floor((num(t_43297) / 23.0)), 2.0)), Value(1.0), Value(((-u_43320) * 50.0)), Value(less(d_43299, Value(0.4), 0))})}; invoke(t83857, NM(1075), SITE(53632), t83858, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83862 = get(s2_43296, NM(133), SITE(53633)); !truthy(t83862) ? t83862 : Value(({ Value t83861 = get(get(s2_43296, NM(133), SITE(53634)), NM(160), SITE(53635)); !equal(t83861, ({ 0.0; undefined; })); })); }))) {
{
double u_43326 = ((num(t_43297) - num(get(get(s2_43296, NM(133), SITE(53636)), NM(160), SITE(53637)))) / 7.0);
if (((u_43326 > 0.0) && (u_43326 < 1.0))) {
(void)({ const Value t83863 = p2_43312; ({ const Value t83864[] = {get(get(s2_43296, NM(133), SITE(53638)), NM(148), SITE(53639)), ({ const Value t83865[] = {add(w_43294, Value(0.1)), Value((-0.8)), Value(u_43326)}; call(G.mix6_1777, undefined, t83865, uint32_t(3)); }), Value((g_43306 * 0.12)), Value(0.17), made(SHAPE(877), {({ const Value t83866 = get(get(s2_43296, NM(133), SITE(53640)), NM(1163), SITE(53641)); truthy(t83866) ? t83866 : Value(0.0); }), Value(1.0), Value((u_43326 * 40.0)), Value(1.0), Value(less(d_43299, Value(0.4), 0))})}; invoke(t83863, NM(1075), SITE(53642), t83864, uint32_t(5)); }); });
}
}
}
if (equal(wet7_43301, Value(1.0))) {
{ double n3_43327 = 0.0;
for (; (n3_43327 < 34.0); (n3_43327 = (n3_43327 + 1.0))) {
{
double a2_43328 = ((Jmod((n3_43327 * 61.0), 100.0) / 100.0) * num(w_43294)); double b_43329 = (num(h4_43295) - Jmod(({ double t83868 = ((Jmod((n3_43327 * 37.0), 100.0) / 100.0) * num(h4_43295)); (t83868 + (num(t_43297) * 2.6)); }), num(h4_43295)));
(void)({ const Value t83869 = p2_43312; ({ const Value t83870[] = {listed({listed({Value(a2_43328), Value(b_43329)}), listed({Value((a2_43328 - 0.008)), Value((b_43329 - 0.05))})}), TX(3859), Value(0.004)}; invoke(t83869, NM(210), SITE(53643), t83870, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43301, Value(2.0))) {
{ double n3_43330 = 0.0;
for (; (n3_43330 < 34.0); (n3_43330 = (n3_43330 + 1.0))) {
{
double a2_43331 = Jmod(({ double t83873 = ((Jmod((n3_43330 * 61.0), 100.0) / 100.0) * num(w_43294)); (t83873 + (0.03 * std::sin(({ double t83872 = (num(t_43297) * 0.8); (t83872 + n3_43330); })))); }), num(w_43294)); double b_43332 = (num(h4_43295) - Jmod(({ double t83875 = ((Jmod((n3_43330 * 37.0), 100.0) / 100.0) * num(h4_43295)); (t83875 + ({ double t83874 = (num(t_43297) * 0.22); (t83874 * (1.0 + (Jmod(n3_43330, 3.0) * 0.2))); })); }), num(h4_43295)));
(void)({ const Value t83876 = p2_43312; ({ const Value t83877[] = {Value(a2_43331), Value(b_43332), Value(0.012), Value(0.012), TX(3860), Value(0.0)}; invoke(t83876, NM(165), SITE(53644), t83877, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_43301, Value(3.0))) {
(void)({ const Value t83878 = p2_43312; ({ const Value t83879[] = {Value(0.0), Value(0.0), w_43294, h4_43295, ({ const Value t83880[] = {({ const Value t83881[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43299}; call(G.mixc14_5360, undefined, t83881, uint32_t(3)); }), Value(0.62)}; call(G.css9_5361, undefined, t83880, uint32_t(2)); }), Value(0.0)}; invoke(t83878, NM(165), SITE(53645), t83879, uint32_t(6)); }); });
}
if (equal(wet7_43301, Value(2.0))) {
(void)({ const Value t83882 = p2_43312; ({ const Value t83883[] = {Value(0.0), Value(0.0), w_43294, Value((g_43306 * 0.5)), f5591(listed({Value(232.0), Value(238.0), Value(242.0)}), d_43299), Value(0.0)}; invoke(t83882, NM(165), SITE(53646), t83883, uint32_t(6)); }); });
}
return undefined;
}
// function 165357
Value w5744(const Call& c) { (void)c;   const Value r_43867 = c.fn->held_()[0];  Value p3_43871 = c[0]; 
return ({ const Value t85044 = p3_43871; ({ const Value t85045[] = {Value((-0.005)), Value((num(r_43867) - 0.003)), Value(0.01), Value(0.011), TX(4128), Value(0.0)}; invoke(t85044, NM(165), SITE(54353), t85045, uint32_t(6)); }); });
}
// act3 165843
Value f5792(Value id_44024, Value c2_44025, Value ACTS3_44026) { Globals& G = *now_; 
Value G17_44027 = get(c2_44025, NM(457), SITE(54520));
if (truthy(get(G17_44027, NM(102), SITE(54521)))) {
return null;
}
if (!truthy(({ const Value t85357[] = {G17_44027}; call(G.fits_5441, undefined, t85357, uint32_t(1)); }))) {
return f5682(id_44024, c2_44025, ACTS3_44026);
}
Value up6_44028 = ({ const Value t85358[] = {G17_44027}; call(G.raised2_5474, undefined, t85358, uint32_t(1)); }); Value on__44029 = ({ Obj* t85359 = object(2); copyInto(t85359, c2_44025); t85359->put(NM(457), up6_44028); Value{t85359}; });
if ((equal(id_44024, TX(2816)) || equal(id_44024, TX(2817)))) {
return f5781(c2_44025, id_44024);
}
if ((equal(id_44024, TX(1458)) || equal(id_44024, TX(2829)))) {
return (truthy(get(G17_44027, NM(2247), SITE(54522))) ? ({ const Value t85360[] = {({ const Value t85361 = ACTS3_44026; const Value t85362 = element(t85361, id_44024); ({ const Value t85363[] = {({ Obj* t85364 = object(2); copyInto(t85364, c2_44025); t85364->put(NM(700), TX(2973)); Value{t85364}; })}; call(t85362, t85361, t85363, uint32_t(1)); }); })}; call(G.mine4_5475, undefined, t85360, uint32_t(1)); }) : ({ const Value t85365 = (equal(id_44024, TX(1458)) ? G.engine2_7472 : G.swap_7473); ({ const Value t85366[] = {c2_44025}; call(t85365, undefined, t85366, uint32_t(1)); }); }));
}
if (equal(id_44024, TX(4014))) {
{
Value a2_44030 = ({ const Value t85367[] = {({ const Value t85368 = ACTS3_44026; ({ const Value t85369[] = {({ Obj* t85370 = object(3); copyInto(t85370, c2_44025); t85370->put(NM(700), TX(2973)); t85370->put(NM(457), ({ Obj* t85371 = object(2); copyInto(t85371, G17_44027); t85371->put(NM(2259), ({ Value t85372 = get(G17_44027, NM(2259), SITE(54523)); add(t85372, Value(G.DECK3_5432)); })); Value{t85371}; })); Value{t85370}; })}; invoke(t85368, NM(2272), SITE(54524), t85369, uint32_t(1)); }); })}; call(G.mine4_5475, undefined, t85367, uint32_t(1)); });
return a2_44030;
}
}
if (equal(id_44024, TX(4015))) {
return ({ const Value t85373[] = {({ const Value t85374 = ACTS3_44026; ({ const Value t85375[] = {({ Obj* t85376 = object(2); copyInto(t85376, c2_44025); t85376->put(NM(700), TX(2973)); Value{t85376}; })}; invoke(t85374, NM(607), SITE(54525), t85375, uint32_t(1)); }); })}; call(G.mine4_5475, undefined, t85373, uint32_t(1)); });
}
if ((equal(id_44024, TX(3179)) || equal(id_44024, TX(4169)))) {
return ({ const Value t85377[] = {({ const Value t85378 = ACTS3_44026; const Value t85379 = element(t85378, id_44024); ({ const Value t85380[] = {({ Obj* t85381 = object(3); copyInto(t85381, c2_44025); t85381->put(NM(700), TX(2973)); t85381->put(NM(668), Value(0.6)); Value{t85381}; })}; call(t85379, t85378, t85380, uint32_t(1)); }); }), made(SHAPE(919), {Value(0.5)})}; call(G.mine4_5475, undefined, t85377, uint32_t(2)); });
}
if (equal(id_44024, TX(805))) {
{
double h4_44031 = 0.45; Value a2_44032 = ({ const Value t85382 = ACTS3_44026; ({ const Value t85383[] = {({ Obj* t85384 = object(2); copyInto(t85384, c2_44025); t85384->put(NM(457), ({ Obj* t85385 = object(2); copyInto(t85385, G17_44027); t85385->put(NM(717), add(get(G17_44027, NM(717), SITE(54526)), Value(h4_44031))); Value{t85385}; })); Value{t85384}; })}; invoke(t85382, NM(820), SITE(54527), t85383, uint32_t(1)); }); });
return ({ Obj* t85386 = object(2); copyInto(t85386, a2_44032); t85386->put(NM(54), Value(function(w5793, "at", 1, {a2_44032, Value(h4_44031)}, 2))); Value{t85386}; });
}
}
return (truthy(element(ACTS3_44026, id_44024)) ? ({ const Value t85387 = ACTS3_44026; const Value t85388 = element(t85387, id_44024); ({ const Value t85389[] = {on__44029}; call(t85388, t85387, t85389, uint32_t(1)); }); }) : null);
}
Value w5792(const Call& c) { (void)c;  return Value(f5792(c[0], c[1], c[2])); }
// function 166222
Value w5816(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1];  Value p2_44129 = c[0]; 
(void)({ const Value t85693 = p2_44129; ({ const Value t85694[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4204)}; invoke(t85693, NM(165), SITE(54715), t85694, uint32_t(5)); }); });
for (Walk t85695(listed({Value(0.5), Value(2.2)})); t85695.next();) { Value a2_44130 = t85695.now();
(void)({ const Value t85696 = p2_44129; ({ const Value t85697[] = {a2_44130, Value(2.7), Value(0.07), TX(4065)}; invoke(t85696, NM(150), SITE(54716), t85697, uint32_t(4)); }); });
}
(void)({ const Value t85698 = p2_44129; ({ const Value t85699[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85700[] = {get(D10_44065, NM(1008), SITE(54717))}; call(dim15_44067, undefined, t85700, uint32_t(1)); })}; invoke(t85698, NM(165), SITE(54718), t85699, uint32_t(5)); }); });
{ double a2_44131 = 0.0;
for (; (a2_44131 < 2.7); (void)(a2_44131 = (a2_44131 + 0.27))) {
(void)({ const Value t85702 = p2_44129; ({ const Value t85703[] = {listed({listed({Value(a2_44131), Value(0.0)}), listed({Value(a2_44131), Value(2.66)})}), TX(3852), Value(0.012)}; invoke(t85702, NM(210), SITE(54719), t85703, uint32_t(3)); }); });
} }
for (Walk t85704(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85704.next();) { const Value t85705 = listOf(t85704.now()); Value a2_44132 = element(t85705, 0.0); Value b_44133 = element(t85705, 1.0); Value c2_44134 = element(t85705, 2.0); Value e_44135 = element(t85705, 3.0);
(void)({ const Value t85706 = p2_44129; ({ const Value t85707[] = {listed({listed({a2_44132, b_44133}), listed({c2_44134, e_44135})}), ({ const Value t85708[] = {get(D10_44065, NM(615), SITE(54720))}; call(dim15_44067, undefined, t85708, uint32_t(1)); }), Value(0.1)}; invoke(t85706, NM(210), SITE(54721), t85707, uint32_t(3)); }); });
}
for (Walk t85709(listed({Value(0.06), Value(1.33), Value(2.6)})); t85709.next();) { Value y_44136 = t85709.now();
(void)({ const Value t85710 = p2_44129; ({ const Value t85711[] = {listed({listed({Value(0.04), y_44136}), listed({Value(2.66), y_44136})}), ({ const Value t85712[] = {get(D10_44065, NM(615), SITE(54722))}; call(dim15_44067, undefined, t85712, uint32_t(1)); }), Value(0.1)}; invoke(t85710, NM(210), SITE(54723), t85711, uint32_t(3)); }); });
}
return undefined;
}
// function 167026
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44295 = c[0]; 
(void)({ const Value t86378 = p2_44295; ({ const Value t86379[] = {TX(4355), TX(4344)}; invoke(t86378, NM(253), SITE(55050), t86379, uint32_t(2)); }); });
(void)({ const Value t86380 = p2_44295; ({ const Value t86381[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5512, Value(0.005)}; invoke(t86380, NM(210), SITE(55051), t86381, uint32_t(3)); }); });
(void)({ const Value t86382 = p2_44295; ({ const Value t86383[] = {TX(4356), Value(0.15), Value(0.003), Value(0.017), TX(4326)}; invoke(t86382, NM(160), SITE(55052), t86383, uint32_t(5)); }); });
return undefined;
}
// function 167112
Value w5896(const Call& c) { (void)c;     Value p3_44334 = c[0]; 
(void)({ const Value t86520 = p3_44334; ({ const Value t86521[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4156), Value(0.07)}; invoke(t86520, NM(290), SITE(55117), t86521, uint32_t(3)); }); });
(void)({ const Value t86522 = p3_44334; ({ const Value t86523[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4156), Value(0.055)}; invoke(t86522, NM(290), SITE(55118), t86523, uint32_t(3)); }); });
(void)({ const Value t86524 = p3_44334; ({ const Value t86525[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4390)}; invoke(t86524, NM(165), SITE(55119), t86525, uint32_t(5)); }); });
(void)({ const Value t86526 = p3_44334; ({ const Value t86527[] = {Value(0.15), Value(0.035), Value(0.035), TX(552)}; invoke(t86526, NM(150), SITE(55120), t86527, uint32_t(4)); }); });
(void)({ const Value t86528 = p3_44334; ({ const Value t86529[] = {TX(4391), Value(0.045), Value(0.7), Value(0.05), TX(4392)}; invoke(t86528, NM(160), SITE(55121), t86529, uint32_t(5)); }); });
return undefined;
}
// function 167335
Value w5903(const Call& c) { (void)c;   const Value p2_44358 = c.fn->held_()[0];  const Value t86579 = listOf(c[0]); Value y_44359 = element(t86579, 0.0); Value q2_44360 = element(t86579, 1.0); 
(void)({ const Value t86580 = p2_44358; ({ const Value t86581[] = {listed({listed({Value(0.0), y_44359}), listed({Value(0.07), y_44359})}), TX(4326), Value(0.006)}; invoke(t86580, NM(210), SITE(55172), t86581, uint32_t(3)); }); });
(void)({ const Value t86582 = p2_44358; ({ const Value t86583[] = {q2_44360, Value(0.09), Value((num(y_44359) - 0.012)), Value(0.034), TX(4326), TX(13)}; invoke(t86582, NM(160), SITE(55173), t86583, uint32_t(6)); }); });
return undefined;
}
// function 167583
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value i_44401 = c[0]; 
return listed({Value((std::cos(((num(i_44401) * num(G.TAU74_5560)) / 6.0)) * 0.016)), Value((std::sin(((num(i_44401) * num(G.TAU74_5560)) / 6.0)) * 0.016))});
}
// function 168168
Value w5954(const Call& c) { (void)c;   const Value t_44494 = c.fn->held_()[0]; const Value X_44490 = c.fn->held_()[1]; const Value u_44495 = c.fn->held_()[2];  Value p_44499 = c[0]; 
if (less(t_44494, Value(12.2), 1)) {
(void)({ const Value t87023 = p_44499; ({ const Value t87024[] = {add(X_44490, Value(1.5)), Value(0.0), Value(function(w5955, "", 1, {}, 2))}; invoke(t87023, NM(463), SITE(55359), t87024, uint32_t(3)); }); });
} else {
(void)({ const Value t87025 = p_44499; ({ const Value t87026[] = {X_44490, Value(0.19), Value(function(w5956, "", 1, {u_44495, t_44494}, 2))}; invoke(t87025, NM(463), SITE(55360), t87026, uint32_t(3)); }); });
}
return undefined;
}
// function 168750
Value w6103(const Call& c) { (void)c;     Value v_44991 = c[0]; 
return Value(double(i32((num(v_44991) * 0.52)) | i32(0.0)));
}
// drop2 169043
Value f6162(Value c2_45239, Value what_45240) { Globals& G = *now_; 
const Value t88322 = c2_45239; needObject(t88322); Value G17_45241 = get(t88322, NM(457), SITE(56237)); bool lift6_45242 = equal(get(c2_45239, NM(700), SITE(56238)), TX(2973)); double up6_45243 = (lift6_45242 ? 1.62 : 0.0); double F7_45244 = (lift6_45242 ? 0.0 : (-G.DEEP5_5368)); bool engine3_45245 = equal(what_45240, TX(1458)); Value X_45246 = (engine3_45245 ? get(G17_45241, NM(1998), SITE(56239)) : ({ const Value t88323[] = {get(G17_45241, NM(84), SITE(56240)), Value((num(get(G17_45241, NM(167), SITE(56241))) - 1.3)), add(get(G17_45241, NM(167), SITE(56242)), Value(1.3))}; call(G.clamp42_5617, undefined, t88323, uint32_t(3)); })); double y02_45247 = (up6_45243 + (engine3_45245 ? 0.22 : (num(get(G17_45241, NM(717), SITE(56243))) - 0.03))); double y12_45248 = (F7_45244 + (engine3_45245 ? 0.98 : 1.0)); Value mx_45249 = add(X_45246, Value((({ Value t88324 = (engine3_45245 ? X_45246 : get(G17_45241, NM(84), SITE(56244))); less(t88324, get(G17_45241, NM(167), SITE(56245)), 1); }) ? (-0.62) : 0.62))); double dir_45250 = Jsign((num(X_45246) - num(mx_45249))); double k_45251 = (engine3_45245 ? 0.5 : 1.0);
return made(SHAPE(891), {what_45240, listed({X_45246, Value((lift6_45242 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_45240, TX(2817)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_45239, NM(700), SITE(56246)), (equal(what_45240, TX(2817)) ? TX(2817) : (equal(what_45240, TX(1458)) ? (equal(get(c2_45239, NM(700), SITE(56247)), TX(2971)) ? TX(4591) : TX(1458)) : TX(2816)))})}), ({ Arr* t88325 = array(3); t88325->push(listed({Value(0.02), TX(4016)})); t88325->push(listed({Value(0.86), TX(4017), Value(0.0), Value(0.5), Value(1.85)})); spread(t88325, (engine3_45245 ? Value(array()) : listed({listed({Value(3.36), TX(256)}), listed({Value(3.8), TX(256)}), listed({Value(4.22), TX(4016)})}))); Value{t88325}; }), Value(function(w6163, "at", 1, {Value(engine3_45245), Value(y02_45247), Value(y12_45248), what_45240, c2_45239, mx_45249, Value(dir_45250), Value(F7_45244), X_45246, Value(up6_45243), Value(lift6_45242), G17_45241}, 0))});
}
// function 169209
Value w6203(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_45386 = c.fn->held_()[0]; const double u_45388 = num(c.fn->held_()[1]);  Value q2_45389 = c[0]; Value i_45390 = c[1]; 
return ({ const Value t88557[] = {element(all6_45386, i_45390), q2_45389, Value(u_45388)}; call(G.mix27_5616, undefined, t88557, uint32_t(3)); });
}
// setRule 181488
Value f6416(Value k_46287, Value v_46288) { Globals& G = *now_; 
if (truthy(({ const Value t90674 = get(G.S36_6058, NM(1849), SITE(58236)); !truthy(t90674) ? t90674 : Value(!truthy(({ const Value t90672 = G.OURS3_6251; ({ const Value t90673[] = {k_46287}; invoke(t90672, NM(311), SITE(58237), t90673, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_46287, TX(78)) && equal(get(G.S36_6058, NM(1161), SITE(58238)), TX(39)))) {
{
if ((!truthy(v_46288) || equal(v_46288, call(G.boxNow_6134, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t90675 = v_46288; set(G.S36_6058, NM(2436), t90675, SITE(58239)); t90675; });
(void)({ const Value t90676 = G.store4_4797; ({ const Value t90677[] = {TX(4911), v_46288}; invoke(t90676, NM(206), SITE(58240), t90677, uint32_t(2)); }); });
if (truthy(get(G.S36_6058, NM(1849), SITE(58241)))) {
{
(void)f6383();
(void)f6423();
}
} else {
(void)f6414(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_6058, NM(2398), SITE(58242)), k_46287), v_46288)) {
return undefined;
}
(void)({ const Value t90678 = v_46288; put(get(G.S36_6058, NM(2398), SITE(58243)), k_46287, t90678); t90678; });
if (truthy(({ const Value t90681 = ({ const Value t90679 = G.TASTE_4429; ({ const Value t90680[] = {k_46287}; invoke(t90679, NM(311), SITE(58244), t90680, uint32_t(1)); }); }); !truthy(t90681) ? t90681 : Value(!equal(k_46287, TX(857))); }))) {
{
(void)({ const Value t90682 = G.store4_4797; ({ const Value t90683[] = {TX(4910), (truthy(get(G.S36_6058, NM(1849), SITE(58250))) ? ({ Value t90686 = get(G.runs4_6358, NM(1419), SITE(58247)); ({ const Value t90685 = ({ Obj* t90684 = object(2); copyInto(t90684, get(get(G.runs4_6358, NM(1419), SITE(58245)), NM(2398), SITE(58246))); { const Name k_ = nameOf(k_46287); t90684->put(k_, v_46288); } Value{t90684}; }); set(t90686, NM(2398), t90685, SITE(58248)); t90685; }); }) : get(G.S36_6058, NM(2398), SITE(58249)))}; invoke(t90682, NM(206), SITE(58251), t90683, uint32_t(2)); }); });
if ((!truthy(v_46288) && equal(k_46287, TX(4912)))) {
(void)({ const Value t90687[] = {Value(false)}; call(G.hand6_6154, undefined, t90687, uint32_t(1)); });
}
(void)f6383();
(void)f6423();
return undefined;
}
}
(void)f6414(undefined);
return undefined;
}
Value w6416(const Call& c) { (void)c;  return Value(f6416(c[0], c[1])); }
// constructor 910
Value w6601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46843 = c[0]; 
(void)({ const Value t92938 = ({ const Value t92937[] = {el2_46843}; construct(G.Surface_48, t92937, uint32_t(1)); }); set(self, NM(78), t92938, SITE(60570)); t92938; });
(void)({ const Value t92939 = null; set(self, NM(2386), t92939, SITE(60571)); t92939; });
(void)({ const Value t92940 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(918), t92940, SITE(60572)); t92940; });
return self;
}
// function 1354
Value w6669(const Call& c) { (void)c;   const Value b_47163 = c.fn->held_()[0]; const Value X_47157 = c.fn->held_()[1]; const Value Y_47170 = c.fn->held_()[2]; const Value ys2_47176 = c.fn->held_()[3];  Value r_47180 = c[0]; Value i_47181 = c[1]; 
return (truthy(i_47181) ? ({ const Value t93689 = b_47163; ({ const Value t93690[] = {({ const Value t93691[] = {r_47180}; call(X_47157, undefined, t93691, uint32_t(1)); }), ({ const Value t93692[] = {element(ys2_47176, i_47181)}; call(Y_47170, undefined, t93692, uint32_t(1)); })}; invoke(t93689, NM(192), SITE(61290), t93690, uint32_t(2)); }); }) : ({ const Value t93693 = b_47163; ({ const Value t93694[] = {({ const Value t93695[] = {r_47180}; call(X_47157, undefined, t93695, uint32_t(1)); }), ({ const Value t93696[] = {element(ys2_47176, i_47181)}; call(Y_47170, undefined, t93696, uint32_t(1)); })}; invoke(t93693, NM(193), SITE(61291), t93694, uint32_t(2)); }); }));
}
// kmh 1404
double f6676(Value r_47217, Value k_47218) { Globals& G = *now_; 
return ({ double t93740 = ((((num(r_47217) * M_PI) / 30.0) / num(k_47218)) * 3.6); (t93740 * num(get(G.U_21, NM(87), SITE(61331)))); });
}
// function 1682
Value w6709(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47412 = c.fn->held_()[0];  Value f3_47417 = c[0]; Value i_47418 = c[1]; 
return ({ const Value t94127 = p_47412; ({ Arr* t94128 = array(6); spread(t94128, element(get(self, NM(227), SITE(61568)), i_47418)); t94128->push(Value(20.5)); t94128->push(Value((-125.0))); t94128->push(Value(125.0)); t94128->push(f3_47417); t94128->push(TX(5347)); const Value t94128r = invoke(t94127, NM(2590), SITE(61569), t94128->a, uint32_t(t94128->n)); keep(t94128); t94128r; }); });
}
// function 2368
Value w6758(const Call& c) { (void)c;   const Value p_47750 = c.fn->held_()[0];  const Value t95106 = listOf(c[0]); Value c2_47761 = element(t95106, 0.0); Value on13_47762 = element(t95106, 1.0); Value i_47763 = c[1]; 
return ({ const Value t95107 = p_47750; ({ const Value t95108[] = {Value((38.0 + (num(i_47763) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_47762) ? c2_47761 : TX(5455))}; invoke(t95107, NM(84), SITE(62140), t95108, uint32_t(6)); }); });
}
// function 2471
Value w6765(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_47800 = c.fn->held_()[1]; const Value W9_47803 = c.fn->held_()[2]; const Value l_47809 = c.fn->held_()[3]; const Value q2_47811 = c.fn->held_()[4]; const Value m3_47810 = c.fn->held_()[5]; const Value G17_47804 = c.fn->held_()[6];  const Value t95256 = listOf(c[0]); Value n3_47815 = element(t95256, 0.0); Value lo_47816 = element(t95256, 1.0); Value hi_47817 = element(t95256, 2.0); Value s2_47818 = element(t95256, 3.0); Value len2_47819 = element(t95256, 4.0); Value i_47820 = c[1]; 
{ double k_47822 = 0.0;
for (; (k_47822 <= 4.0); (k_47822 = (k_47822 + 1.0))) {
{
Value w2_47823 = ({ const Value t95258[] = {add(s2_47818, Value(((num(len2_47819) * k_47822) / 4.0)))}; call(clk2_47228, undefined, t95258, uint32_t(1)); }); double c2_47824 = std::cos(num(w2_47823)); double t_47825 = std::sin(num(w2_47823)); bool hot3_47826 = (equal(i_47820, Value(0.0)) ? (k_47822 == 4.0) : (k_47822 == 0.0));
(void)({ const Value t95259 = p_47800; ({ const Value t95260[] = {(hot3_47826 ? TX(5617) : W9_47803), Value((truthy(Jmod(k_47822, 2.0)) ? 1.1 : 2.2)), add(l_47809, Value((c2_47824 * (num(q2_47811) - 2.0)))), add(m3_47810, Value((t_47825 * (num(q2_47811) - 2.0)))), add(l_47809, Value((c2_47824 * (num(q2_47811) - (truthy(Jmod(k_47822, 2.0)) ? 7.0 : 10.0))))), add(m3_47810, Value((t_47825 * (num(q2_47811) - (truthy(Jmod(k_47822, 2.0)) ? 7.0 : 10.0)))))}; invoke(t95259, NM(49), SITE(62231), t95260, uint32_t(6)); }); });
}
} }
Value w_47821 = ({ const Value t95261[] = {add(s2_47818, Value((num(len2_47819) / 2.0)))}; call(clk2_47228, undefined, t95261, uint32_t(1)); });
(void)({ const Value t95262 = p_47800; ({ const Value t95263[] = {n3_47815, add(l_47809, Value(((std::cos(num(w_47821)) * num(q2_47811)) * 0.56))), add(m3_47810, Value(((std::sin(num(w_47821)) * num(q2_47811)) * 0.56))), Value(5.8), G17_47804, made(SHAPE(1169), {Value(24.0)})}; invoke(t95262, NM(118), SITE(62232), t95263, uint32_t(6)); }); });
return undefined;
}
// back 2510
Value w6770(const Call& c) { (void)c;   const Value LEAN4_47244 = c.fn->held_()[0];  Value p_47854 = c[0]; Value S37_47855 = c[1]; Value D10_47856 = c[2]; 
Value W9_47857 = TX(4155);
(void)({ const Value t95303 = p_47854; ({ const Value t95304[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t95305 = p_47854; ({ const Value t95306[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5624), TX(5625), TX(5504)}; invoke(t95305, NM(622), SITE(62257), t95306, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t95303, NM(312), SITE(62258), t95304, uint32_t(5)); }); });
(void)({ const Value t95307 = p_47854; ({ const Value t95308[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(489), TX(5626), Value(1.2)}; invoke(t95307, NM(312), SITE(62259), t95308, uint32_t(5)); }); });
(void)({ const Value t95309 = p_47854; ({ const Value t95310[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5266)}; invoke(t95309, NM(267), SITE(62260), t95310, uint32_t(4)); }); });
(void)({ const Value t95311 = p_47854; ({ const Value t95312[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t95313 = p_47854; ({ const Value t95314[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t95313, NM(605), SITE(62261), t95314, uint32_t(3)); }); })}; invoke(t95311, NM(48), SITE(62262), t95312, uint32_t(5)); }); });
(void)({ const Value t95315 = p_47854; ({ const Value t95316[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5627)}; invoke(t95315, NM(48), SITE(62263), t95316, uint32_t(5)); }); });
(void)({ const Value t95317 = p_47854; ({ const Value t95318[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5628), TX(5597)}; invoke(t95317, NM(841), SITE(62264), t95318, uint32_t(5)); }); });
(void)({ const Value t95319 = p_47854; ({ const Value t95320[] = {S37_47855, get(S37_47855, NM(24), SITE(62265)), get(S37_47855, NM(256), SITE(62266)), Value(86.0), Value(7.0), TX(5629)}; invoke(t95319, NM(1050), SITE(62267), t95320, uint32_t(6)); }); });
(void)({ const Value t95321 = p_47854; ({ const Value t95322[] = {S37_47855, Value(86.0), made(SHAPE(1165), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_47857, TX(5630), W9_47857}), TX(5296)})}; invoke(t95321, NM(2585), SITE(62268), t95322, uint32_t(3)); }); });
(void)({ const Value t95323 = p_47854; ({ const Value t95324[] = {S37_47855, Value(64.0), Value(14.0), W9_47857, made(SHAPE(1166), {LEAN4_47244, TX(5280)})}; invoke(t95323, NM(2586), SITE(62269), t95324, uint32_t(5)); }); });
(void)({ const Value t95325 = p_47854; ({ const Value t95326[] = {add(add(TX(5283), get(S37_47855, NM(2587), SITE(62270))), TX(2764)), Value(0.0), Value((-44.0)), Value(7.0), TX(5630), made(SHAPE(1169), {Value(52.0)})}; invoke(t95325, NM(118), SITE(62271), t95326, uint32_t(6)); }); });
for (Walk t95327(listed({listed({Value((-122.0)), TX(5240)}), listed({Value(122.0), TX(5239)})})); t95327.next();) { const Value t95328 = listOf(t95327.now()); Value x_47858 = element(t95328, 0.0); Value n3_47859 = element(t95328, 1.0);
{
(void)({ const Value t95329 = p_47854; ({ const Value t95330[] = {Value((num(x_47858) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5602), TX(5631), Value(0.8)}; invoke(t95329, NM(84), SITE(62272), t95330, uint32_t(8)); }); });
(void)({ const Value t95331 = p_47854; ({ const Value t95332[] = {n3_47859, x_47858, Value(60.0), Value(6.6), TX(5630), made(SHAPE(1169), {Value(28.0)})}; invoke(t95331, NM(118), SITE(62273), t95332, uint32_t(6)); }); });
{ double i_47860 = 1.0;
for (; (i_47860 < 4.0); (i_47860 = (i_47860 + 1.0))) {
(void)({ const Value t95334 = p_47854; ({ const Value t95335[] = {TX(5631), Value(1.0), Value((num(x_47858) - 9.0)), Value(((-24.0) + (i_47860 * 18.5))), Value((num(x_47858) - 6.0)), Value(((-24.0) + (i_47860 * 18.5)))}; invoke(t95334, NM(49), SITE(62274), t95335, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 2747
Value w6788(const Call& c) { (void)c;   const Value p_47984 = c.fn->held_()[0]; const Value l_47990 = c.fn->held_()[1]; const Value m3_47991 = c.fn->held_()[2];  const Value t95699 = listOf(c[0]); Value c2_47996 = element(t95699, 0.0); Value on13_47997 = element(t95699, 1.0); Value i_47998 = c[1]; 
return ({ const Value t95700 = p_47984; ({ const Value t95701[] = {Value(({ double t95702 = (num(l_47990) - 15.0); (t95702 + (num(i_47998) * 15.0)); })), Value((num(m3_47991) - 28.0)), Value(4.8), (truthy(on13_47997) ? c2_47996 : TX(552))}; invoke(t95700, NM(267), SITE(62487), t95701, uint32_t(4)); }); });
}
// function 3505
Value w6861(const Call& c) { (void)c;   const Value p_48499 = c.fn->held_()[0];  const Value t96864 = listOf(c[0]); Value c2_48511 = element(t96864, 0.0); Value on13_48512 = element(t96864, 1.0); Value i_48513 = c[1]; 
return ({ const Value t96865 = p_48499; ({ const Value t96866[] = {Value(((-29.0) + (num(i_48513) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_48512) ? c2_48511 : TX(5583))}; invoke(t96865, NM(84), SITE(63152), t96866, uint32_t(6)); }); });
}
// screw 4841
Value w6954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5277
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value p_49251 = c[0]; Value S37_49252 = c[1]; 
(void)({ const Value t98493 = p_49251; ({ const Value t98494[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5554), TX(6034), Value(1.4)}; invoke(t98493, NM(312), SITE(64215), t98494, uint32_t(5)); }); });
(void)({ const Value t98495 = p_49251; ({ const Value t98496[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5293)}; invoke(t98495, NM(312), SITE(64216), t98496, uint32_t(3)); }); });
(void)({ const Value t98497 = p_49251; ({ const Value t98498[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t98499 = p_49251; ({ const Value t98500[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t98499, NM(1760), SITE(64217), t98500, uint32_t(3)); }); })}; invoke(t98497, NM(267), SITE(64218), t98498, uint32_t(4)); }); });
(void)({ const Value t98501 = p_49251; ({ const Value t98502[] = {Value(73.0), Value(16.0), Value(58.0), TX(6035), TX(6036)}; invoke(t98501, NM(841), SITE(64219), t98502, uint32_t(5)); }); });
(void)({ const Value t98503 = p_49251; ({ const Value t98504[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t98505 = p_49251; ({ const Value t98506[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t98505, NM(1760), SITE(64220), t98506, uint32_t(3)); }); })}; invoke(t98503, NM(267), SITE(64221), t98504, uint32_t(4)); }); });
(void)({ const Value t98507 = p_49251; ({ const Value t98508[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6037), TX(6038)}; invoke(t98507, NM(841), SITE(64222), t98508, uint32_t(5)); }); });
(void)({ const Value t98509 = p_49251; ({ const Value t98510[] = {S37_49252, get(S37_49252, NM(24), SITE(64223)), get(S37_49252, NM(256), SITE(64224)), Value(84.0), Value(7.0), TX(6039)}; invoke(t98509, NM(1050), SITE(64225), t98510, uint32_t(6)); }); });
(void)({ const Value t98511 = p_49251; ({ const Value t98512[] = {S37_49252, Value(88.0), made(SHAPE(1168), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6040), TX(6040), TX(6041)})})}; invoke(t98511, NM(2585), SITE(64226), t98512, uint32_t(3)); }); });
(void)({ const Value t98513 = p_49251; ({ const Value t98514[] = {S37_49252, Value(62.0), Value(14.0), TX(6040), made(SHAPE(1166), {({ Obj* t98515 = object(2); copyInto(t98515, G.SANS_158); t98515->put(NM(2561), Value(0.14)); Value{t98515}; }), TX(6039)})}; invoke(t98513, NM(2586), SITE(64227), t98514, uint32_t(5)); }); });
(void)({ const Value t98516 = p_49251; ({ const Value t98517[] = {add(add(TX(6007), get(S37_49252, NM(2587), SITE(64228))), TX(5173)), Value((-36.0)), Value(30.0), Value(8.0), TX(5585), made(SHAPE(1106), {Value(1.0)})}; invoke(t98516, NM(118), SITE(64229), t98517, uint32_t(6)); }); });
(void)({ const Value t98518 = p_49251; ({ const Value t98519[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6042), TX(6043)}; invoke(t98518, NM(304), SITE(64230), t98519, uint32_t(7)); }); });
for (Walk t98520(listed({listed({Value((-12.0)), TX(1987), TX(1281)}), listed({Value(45.0), TX(1727), TX(1989)})})); t98520.next();) { const Value t98521 = listOf(t98520.now()); Value y_49253 = element(t98521, 0.0); Value hi_49254 = element(t98521, 1.0); Value lo_49255 = element(t98521, 2.0);
{
{ double i_49256 = 0.0;
for (; (i_49256 <= 4.0); (i_49256 = (i_49256 + 1.0))) {
{
Value an2_49257 = ({ const Value t98523[] = {Value((62.0 + (i_49256 * 14.0)))}; call(G.clk_129, undefined, t98523, uint32_t(1)); }); double c2_49258 = std::cos(num(an2_49257)); double q2_49259 = std::sin(num(an2_49257));
(void)({ const Value t98524 = p_49251; ({ const Value t98525[] = {(({ double t98526 = i_49256; (t98526 == (less(y_49253, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6039) : TX(6040)), Value((truthy(Jmod(i_49256, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_49258 * 34.0))), add(y_49253, Value((q2_49259 * 34.0))), Value((75.0 + (c2_49258 * 43.0))), add(y_49253, Value((q2_49259 * 43.0)))}; invoke(t98524, NM(49), SITE(64231), t98525, uint32_t(6)); }); });
}
} }
(void)({ const Value t98527 = p_49251; ({ const Value t98528[] = {hi_49254, Value(91.0), Value((num(y_49253) - 18.0)), Value(7.6), TX(6040), made(SHAPE(1181), {Value(700.0)})}; invoke(t98527, NM(39), SITE(64232), t98528, uint32_t(6)); }); });
(void)({ const Value t98529 = p_49251; ({ const Value t98530[] = {lo_49255, Value(91.0), add(y_49253, Value(18.0)), Value(7.6), TX(6040), made(SHAPE(1181), {Value(700.0)})}; invoke(t98529, NM(39), SITE(64233), t98530, uint32_t(6)); }); });
}
}
return undefined;
}
// bend 5653
Value w7022(const Call& c) { (void)c;     Value r_49392 = c[0]; 
return (less(r_49392, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6562
Value w7116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49818 = c.fn->held_()[0]; const Value S37_49819 = c.fn->held_()[1];  Value i_49823 = c[0]; Value f3_49824 = c[1]; 
return ({ const Value t100412 = self; ({ const Value t100413[] = {p_49818, f3_49824, (({ double t100414 = (num(f3_49824) * num(get(S37_49819, NM(256), SITE(65447)))); less(Value(t100414), get(S37_49819, NM(24), SITE(65448)), 3); }) ? TX(6377) : TX(6378))}; invoke(t100412, NM(1641), SITE(65449), t100413, uint32_t(3)); }); });
}
// live 6740
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49904 = c[0]; Value S37_49905 = c[1]; Value D10_49906 = c[2]; Value v_49907 = c[3]; 
(void)({ const Value t100655 = self; ({ const Value t100656[] = {p_49904, S37_49905, Value(function(w7136, "", 1, {v_49907, S37_49905}, 2))}; invoke(t100655, NM(202), SITE(65619), t100656, uint32_t(3)); }); });
(void)({ const Value t100657 = p_49904; ({ const Value t100658[] = {get(v_49907, NM(1048), SITE(65620)), Value((-2.0)), Value(18.0), Value(46.0), TX(6418), TX(6417), made(SHAPE(1170), {Value(3.0), Value(96.0)})}; invoke(t100657, NM(2591), SITE(65621), t100658, uint32_t(7)); }); });
(void)({ const Value t100659 = p_49904; ({ const Value t100660[] = {get(v_49907, NM(2592), SITE(65622)), Value(80.0), Value(36.0), Value(9.4), TX(6414), made(SHAPE(1169), {Value(40.0)})}; invoke(t100659, NM(39), SITE(65623), t100660, uint32_t(6)); }); });
(void)({ const Value t100661 = p_49904; ({ const Value t100662[] = {get(v_49907, NM(38), SITE(65624)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t100663 = v_49907; ({ const Value t100664[] = {TX(6418), TX(6419)}; invoke(t100663, NM(274), SITE(65625), t100664, uint32_t(2)); }); }), TX(6417)}; invoke(t100661, NM(2591), SITE(65626), t100662, uint32_t(6)); }); });
Value t_49908 = get(v_49907, NM(160), SITE(65627));
for (Walk t100665(listed({listed({Value((-110.0)), ({ const Value t100667[] = {t_49908}; call(G.oilT_147, undefined, t100667, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t100668[] = {t_49908, D10_49906}; call(G.fuel_149, undefined, t100668, uint32_t(2)); })})})); t100665.next();) { const Value t100666 = listOf(t100665.now()); Value x_49910 = element(t100666, 0.0); Value f3_49911 = element(t100666, 1.0);
(void)({ const Value t100669[] = {Value(12.0), Value(function(w7137, "", 2, {p_49904, x_49910, v_49907, f3_49911}, 2))}; call(G.rowOf_167, undefined, t100669, uint32_t(2)); });
}
return undefined;
}
// parts 7322
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50239 = c[0]; 
Value q2_50240 = ({ const Value t101432 = G.RGBA_186; ({ const Value t101433[] = {s2_50239}; invoke(t101432, NM(203), SITE(66492), t101433, uint32_t(1)); }); });
if (!truthy(q2_50240)) {
{
if (less(get(G.RGBA_186, NM(204), SITE(66493)), Value(4000.0), 1)) {
(void)({ const Value t101434 = G.RGBA_186; invoke(t101434, NM(205), SITE(66494), nullptr, uint32_t(0)); });
}
(void)({ const Value t101435 = G.RGBA_186; ({ const Value t101436[] = {s2_50239, (q2_50240 = (equal(element(s2_50239, 0.0), TX(550)) ? ({ Arr* t101437 = array(2); spread(t101437, ({ const Value t101438[] = {s2_50239}; call(G.rgb_184, undefined, t101438, uint32_t(1)); })); t101437->push(Value(1.0)); Value{t101437}; }) : ({ const Value t101445 = ({ const Value t101443 = ({ const Value t101439 = s2_50239; ({ const Value t101440[] = {add(({ const Value t101441 = s2_50239; ({ const Value t101442[] = {TX(348)}; invoke(t101441, NM(388), SITE(66495), t101442, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t101439, NM(237), SITE(66496), t101440, uint32_t(2)); }); }); ({ const Value t101444[] = {TX(1)}; invoke(t101443, NM(20), SITE(66497), t101444, uint32_t(1)); }); }); ({ const Value t101446[] = {global(NM(601), SITE(66498))}; invoke(t101445, NM(16), SITE(66499), t101446, uint32_t(1)); }); })))}; invoke(t101435, NM(206), SITE(66500), t101436, uint32_t(2)); }); });
}
}
return q2_50240;
}
// step 8813
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_51002 = c[0]; Value ride6_51003 = c[1]; Value v_51004 = c[2]; Value dt_51005 = c[3]; 
double u_51006 = std::fabs(num(v_51004));
if (!truthy(({ Value t103287; t103287 = ({ const Value t103288 = ride6_51003; if (t103288.none()) goto L103286; get(t103288, NM(2155), SITE(68246)); }); L103286: t103287; }))) {
(void)({ const double t103289 = 0.0; set(self, NM(668), Value(t103289), SITE(68247)); t103289; });
}
if (!truthy(want_51002)) {
(void)({ const double t103290 = 0.0; set(self, NM(87), Value(t103290), SITE(68248)); t103290; });
} else {
if (truthy(({ Value t103292; t103292 = ({ const Value t103293 = ride6_51003; if (t103293.none()) goto L103291; get(t103293, NM(2155), SITE(68249)); }); L103291: t103292; }))) {
{
if ((({ const Value t103294 = self; const double t103296 = num(get(t103294, NM(668), SITE(68250))); const double t103297 = (t103296 + 1.0); set(t103294, NM(668), Value(t103297), SITE(68251)); t103296; }) > 1.0)) {
(void)({ const double t103298 = Jmax(0.0, (num(get(self, NM(87), SITE(68252))) - (Jmin(num(dt_51005), 0.05) / 0.35))); set(self, NM(87), Value(t103298), SITE(68253)); t103298; });
}
}
} else {
(void)({ const double t103299 = (((u_51006 < 2.0) || (less(get(self, NM(87), SITE(68254)), Value(0.0), 1) && (u_51006 < 8.0))) ? 1.0 : 0.0); set(self, NM(87), Value(t103299), SITE(68255)); t103299; });
}
}
return get(self, NM(87), SITE(68256));
}
// farOf 8928
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51090 = c[0]; 
return ({ Value t103453 = ({ Value t103452 = ({ Value t103451 = ({ const Value t103449[] = {q2_51090}; call(G.base_271, undefined, t103449, uint32_t(1)); }); add(t103451, Value(({ double t103450 = G.LANE_264; (t103450 * (num(get(q2_51090, NM(270), SITE(68327))) - 1.0)); }))); }); add(t103452, Value(G.HALF_266)); }); add(t103453, get(q2_51090, NM(368), SITE(68328))); });
}
// soften 9088
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51133 = c[0]; Value css12_51134 = c[1]; Value poly2_51135 = c[2]; Value l_51136 = c[3]; Value soft9_51137 = c[4]; Value paint4_51138 = c[5]; Value name_51139 = c[6]; 
if (!truthy(({ const Value t103514 = G.POINTED_313; ({ const Value t103515[] = {name_51139}; invoke(t103514, NM(88), SITE(68368), t103515, uint32_t(1)); }); }))) {
{
for (Walk t103516((less(soft9_51137, Value(9.0), 1) ? G.MANY_312 : G.FEW2_311)); t103516.next();) { const Value t103517 = listOf(t103516.now()); Value e_51141 = element(t103517, 0.0); Value a2_51142 = element(t103517, 1.0);
{
(void)({ const Value t103518 = c2_51133; invoke(t103518, NM(186), SITE(68369), nullptr, uint32_t(0)); });
{ double i_51143 = 0.0;
for (; ({ double t103520 = i_51143; less(Value(t103520), lengthOf(l_51136, SITE(68370)), 0); }); (void)(i_51143 = (i_51143 + 5.0))) {
(void)({ const Value t103521[] = {c2_51133, element(l_51136, i_51143), element(l_51136, (i_51143 + 1.0)), element(l_51136, (i_51143 + 2.0)), element(l_51136, (i_51143 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t103522 = (num(e_51141) * num(soft9_51137)); (t103522 / ((num(element(l_51136, (i_51143 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_51135, undefined, t103521, uint32_t(6)); });
} }
(void)({ const Value t103524 = ({ const Value t103523[] = {paint4_51138, a2_51142}; call(css12_51134, undefined, t103523, uint32_t(2)); }); set(c2_51133, NM(27), t103524, SITE(68371)); t103524; });
(void)({ const Value t103525 = c2_51133; invoke(t103525, NM(188), SITE(68372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_51140 = ({ const Value t103526[] = {Value((std::ceil((num(soft9_51137) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_256, undefined, t103526, uint32_t(3)); });
{ double k_51144 = 0.0;
for (; less(Value(k_51144), n3_51140, 0); (k_51144 = (k_51144 + 1.0))) {
{
double e_51145 = ({ double t103528 = (truthy(double(i32(k_51144) & i32(1.0))) ? 1.0 : (-1.0)); (t103528 * (0.5 - (((k_51144 + 0.5) / 2.0) / num(n3_51140)))); });
(void)({ const Value t103529 = c2_51133; invoke(t103529, NM(186), SITE(68373), nullptr, uint32_t(0)); });
{ double i_51146 = 0.0;
for (; ({ double t103531 = i_51146; less(Value(t103531), lengthOf(l_51136, SITE(68374)), 0); }); (void)(i_51146 = (i_51146 + 5.0))) {
(void)({ const Value t103532[] = {c2_51133, element(l_51136, i_51146), ({ Value t103533 = element(l_51136, (i_51146 + 1.0)); add(t103533, Value(((e_51145 * num(soft9_51137)) * 1.25))); }), element(l_51136, (i_51146 + 2.0)), element(l_51136, (i_51146 + 3.0))}; call(poly2_51135, undefined, t103532, uint32_t(5)); });
} }
(void)({ const Value t103536 = ({ const Value t103534[] = {paint4_51138, ({ const Value t103535[] = {Value((((1.15 - (2.0 * std::fabs(e_51145))) * 3.6) / num(n3_51140))), Value(0.08), Value(0.8)}; call(G.clamp4_256, undefined, t103535, uint32_t(3)); })}; call(css12_51134, undefined, t103534, uint32_t(2)); }); set(c2_51133, NM(27), t103536, SITE(68375)); t103536; });
(void)({ const Value t103537 = c2_51133; invoke(t103537, NM(188), SITE(68376), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// den 9590
Value w7451(const Call& c) { (void)c;     Value k_51514 = c[0]; Value v_51515 = c[1]; Value c2_51516 = c[2]; 
return (less(k_51514, Value(0.0), 1) ? ({ const Value t104257 = v_51515; ({ const Value t104258[] = {Value(function(w7452, "", 2, {c2_51516, k_51514}, 2))}; invoke(t104257, NM(16), SITE(68974), t104258, uint32_t(1)); }); }) : v_51515);
}
// less 11662
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value W9_51857 = c[0]; 
return Value((G.up_520 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t104720 = (2.0 * num(W9_51857)); (t104720 / num(get(G.S4_498, NM(331), SITE(69281)))); }))))));
}
// westerlight 12665
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_52253 = c[0]; Value i_52254 = c[1]; Value T5_52255 = c[2]; 
const Value t105658 = K_52253; needObject(t105658); Value c2_52256 = get(t105658, NM(167), SITE(69980)); Value L3_52257 = get(t105658, NM(198), SITE(69981)); Value m3_52258 = get(T5_52255, NM(270), SITE(69982)); Value y_52259 = ({ const Value t105659 = K_52253; ({ const Value t105660[] = {Value(5.5), get(i_52254, NM(146), SITE(69983))}; invoke(t105659, NM(329), SITE(69984), t105660, uint32_t(2)); }); }); Value P16_52260 = ({ const Value t105661[] = {K_52253, get(T5_52255, NM(122), SITE(69985)), y_52259, m3_52258, get(T5_52255, NM(49), SITE(69986))}; call(G.pen_550, undefined, t105661, uint32_t(5)); });
(void)({ const double t105662 = 0.8; set(get(K_52253, NM(167), SITE(69987)), NM(189), Value(t105662), SITE(69988)); t105662; });
(void)({ const Value t105663 = P16_52260; ({ const Value t105664[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_52255, NM(1330), SITE(69989))}; invoke(t105663, NM(280), SITE(69990), t105664, uint32_t(2)); }); });
for (Walk t105665(listed({Value((-29.0)), Value(17.0)})); t105665.next();) { Value a2_52263 = t105665.now();
{
(void)({ const Value t105666 = P16_52260; ({ const Value t105667[] = {a2_52263, Value(0.0), Value(12.0), Value(4.0), ({ const Value t105668 = T5_52255; ({ const Value t105669[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t105668, NM(275), SITE(69991), t105669, uint32_t(1)); }); })}; invoke(t105666, NM(84), SITE(69992), t105667, uint32_t(5)); }); });
(void)({ const Value t105670 = P16_52260; ({ const Value t105671[] = {listed({listed({Value((num(a2_52263) - 0.6)), Value(4.0)}), listed({add(a2_52263, Value(2.6)), Value(8.4)}), listed({add(a2_52263, Value(9.4)), Value(8.4)}), listed({add(a2_52263, Value(12.6)), Value(4.0)})}), ({ const Value t105672 = T5_52255; ({ const Value t105673[] = {(less(get(K_52253, NM(363), SITE(69993)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t105672, NM(275), SITE(69994), t105673, uint32_t(1)); }); })}; invoke(t105670, NM(280), SITE(69995), t105671, uint32_t(2)); }); });
}
}
double H6_52261 = 34.0;
{ double e_52265 = 0.0;
for (; (e_52265 < 7.0); (e_52265 = (e_52265 + 1.0))) {
{
double b_52266 = ((e_52265 * H6_52261) / 7.0); double q2_52267 = (((e_52265 + 1.0) * H6_52261) / 7.0);
(void)({ const Value t105675 = P16_52260; ({ const Value t105676[] = {listed({listed({Value((-num(f7636(b_52266, H6_52261)))), Value(b_52266)}), listed({Value((-num(f7636(q2_52267, H6_52261)))), Value(q2_52267)}), listed({f7636(q2_52267, H6_52261), Value(q2_52267)}), listed({f7636(b_52266, H6_52261), Value(b_52266)})}), ({ const Value t105677 = T5_52255; ({ const Value t105678[] = {(truthy(double(i32(e_52265) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t105677, NM(275), SITE(69996), t105678, uint32_t(1)); }); }), Value(false)}; invoke(t105675, NM(280), SITE(69997), t105676, uint32_t(3)); }); });
}
} }
(void)({ const Value t105679 = P16_52260; ({ const Value t105680[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_52261)}), listed({Value(2.5), Value(H6_52261)}), listed({Value(4.2), Value(0.0)})})}), get(T5_52255, NM(49), SITE(69998)), Value(0.8)}; invoke(t105679, NM(281), SITE(69999), t105680, uint32_t(3)); }); });
(void)({ const Value t105681 = P16_52260; ({ const Value t105682[] = {Value((-3.4)), Value(H6_52261), Value(6.8), Value(0.8), ({ const Value t105683 = T5_52255; ({ const Value t105684[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105683, NM(275), SITE(70000), t105684, uint32_t(1)); }); })}; invoke(t105681, NM(84), SITE(70001), t105682, uint32_t(5)); }); });
(void)({ const Value t105685 = P16_52260; ({ const Value t105686[] = {Value((-1.8)), Value((H6_52261 + 0.8)), Value(3.6), Value(3.2), ({ const Value t105687 = K_52253; ({ const Value t105688[] = {({ const Value t105689 = K_52253; ({ const Value t105690[] = {({ const Value t105691 = L3_52257; ({ const Value t105692[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t105691, NM(302), SITE(70002), t105692, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t105693 = L3_52257; ({ const Value t105694[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105693, NM(81), SITE(70003), t105694, uint32_t(4)); }); })}; invoke(t105689, NM(269), SITE(70004), t105690, uint32_t(3)); }); })}; invoke(t105687, NM(268), SITE(70005), t105688, uint32_t(1)); }); })}; invoke(t105685, NM(84), SITE(70006), t105686, uint32_t(5)); }); });
(void)({ const Value t105695 = P16_52260; ({ const Value t105696[] = {listed({listed({Value((-2.1)), Value((H6_52261 + 4.0))}), listed({Value(0.0), Value((H6_52261 + 6.4))}), listed({Value(2.1), Value((H6_52261 + 4.0))})}), ({ const Value t105697 = T5_52255; ({ const Value t105698[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105697, NM(275), SITE(70007), t105698, uint32_t(1)); }); })}; invoke(t105695, NM(280), SITE(70008), t105696, uint32_t(2)); }); });
if (less(get(L3_52257, NM(230), SITE(70009)), Value(0.01), 1)) {
{
double t_52268 = Jmod(num(get(K_52253, NM(161), SITE(70010))), 3.0); double on13_52269 = ((t_52268 < 1.0) ? 1.0 : 0.12); Value yy_52270 = ({ const Value t105699 = P16_52260; ({ const Value t105700[] = {Value((H6_52261 + 2.4))}; invoke(t105699, NM(276), SITE(70011), t105700, uint32_t(1)); }); }); Value g_52271 = ({ const Value t105701 = c2_52256; ({ const Value t105702[] = {get(T5_52255, NM(122), SITE(70012)), yy_52270, Value(0.0), get(T5_52255, NM(122), SITE(70013)), yy_52270, Value(30.0)}; invoke(t105701, NM(44), SITE(70014), t105702, uint32_t(6)); }); });
(void)({ const Value t105703 = g_52271; ({ const Value t105704[] = {Value(0.0), ({ const Value t105705 = K_52253; ({ const Value t105706[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t105707 = L3_52257; ({ const Value t105708[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105707, NM(81), SITE(70015), t105708, uint32_t(4)); }); }))) * on13_52269))}; invoke(t105705, NM(268), SITE(70016), t105706, uint32_t(2)); }); })}; invoke(t105703, NM(45), SITE(70017), t105704, uint32_t(2)); }); });
(void)({ const Value t105709 = g_52271; ({ const Value t105710[] = {Value(1.0), ({ const Value t105711 = K_52253; ({ const Value t105712[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t105711, NM(268), SITE(70018), t105712, uint32_t(2)); }); })}; invoke(t105709, NM(45), SITE(70019), t105710, uint32_t(2)); }); });
(void)({ const Value t105713 = g_52271; set(c2_52256, NM(27), t105713, SITE(70020)); t105713; });
(void)({ const Value t105714 = c2_52256; ({ const Value t105715[] = {Value((num(get(T5_52255, NM(122), SITE(70021))) - 30.0)), Value((num(yy_52270) - 30.0)), Value(60.0), Value(60.0)}; invoke(t105714, NM(46), SITE(70022), t105715, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14078
Value w7787(const Call& c) { (void)c;     Value x_53004 = c[0]; 
double a2_53005 = std::fabs(num(x_53004));
return Value(((a2_53005 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_53005 - 9.4) * 0.6)))));
}
// function 14085
Value w7794(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_53009 = c.fn->held_()[0];   
return (truthy(get(S37_53009, NM(413), SITE(71160))) ? ({ const Value t107495[] = {S37_53009, Value((num(({ Value t107496 = get(S37_53009, NM(1020), SITE(71157)); add(t107496, get(S37_53009, NM(1021), SITE(71158))); })) / 2.0))}; call(G.slabTop_628, undefined, t107495, uint32_t(2)); }) : ({ const Value t107497[] = {S37_53009, get(S37_53009, NM(1020), SITE(71159))}; call(G.slabTop_628, undefined, t107497, uint32_t(2)); }));
}
// function 14883
Value w7883(const Call& c) { (void)c;   const Value c2_53431 = c.fn->held_()[0]; const Value X_53433 = c.fn->held_()[1]; const Value m3_53432 = c.fn->held_()[2]; const Value y_53434 = c.fn->held_()[3];  const Value t108658 = listOf(c[0]); Value a2_53440 = element(t108658, 0.0); Value b_53441 = element(t108658, 1.0); Value e_53442 = c[1]; 
return ({ const Value t108659 = c2_53431; const Value t108660 = element(t108659, (truthy(e_53442) ? TX(134) : TX(135))); ({ const Value t108661[] = {add(X_53433, Value((num(a2_53440) * num(m3_53432)))), Value((num(y_53434) - (num(b_53441) * num(m3_53432))))}; call(t108660, t108659, t108661, uint32_t(2)); }); });
}
// oldtimers 15905
Value w7958(const Call& c) { (void)c;     Value K_53955 = c[0]; Value q2_53956 = c[1]; Value T5_53957 = c[2]; 
Value P16_53958 = listed({TX(6693), TX(6694), TX(6695), TX(6696), TX(6697)});
(void)({ const Value t110190 = listed({TX(109), TX(257), TX(6698), TX(6699), TX(257)}); ({ const Value t110191[] = {Value(function(w7959, "", 2, {K_53955, q2_53956, P16_53958, T5_53957}, 2))}; invoke(t110190, NM(21), SITE(72995), t110191, uint32_t(1)); }); });
{ double j_53961 = 0.0;
for (; (j_53961 < 6.0); (j_53961 = (j_53961 + 1.0))) {
(void)({ const Value t110193 = K_53955; ({ const Value t110194[] = {Value(({ double t110195 = (num(get(q2_53956, NM(78), SITE(72996))) - 13.0); (t110195 + (j_53961 * 4.7)); })), Value((num(get(q2_53956, NM(146), SITE(72997))) - 0.9)), ({ Obj* t110196 = object(6); copyInto(t110196, ({ const Value t110197 = K_53955; ({ const Value t110198[] = {({ Value t110199 = get(q2_53956, NM(148), SITE(72998)); add(t110199, Value(j_53961)); })}; invoke(t110197, NM(384), SITE(72999), t110198, uint32_t(1)); }); })); t110196->put(NM(113), Value(Jmod(j_53961, 3.0))); t110196->put(NM(114), TX(6700)); t110196->put(NM(151), (truthy(Jmod(j_53961, 2.0)) ? TX(88) : TX(968))); t110196->put(NM(58), ((Jmod(j_53961, 3.0) == 1.0) ? TX(967) : ({ 0.0; undefined; }))); t110196->put(NM(152), Value((truthy(double(i32(j_53961) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t110196}; })}; invoke(t110193, NM(164), SITE(73000), t110194, uint32_t(3)); }); });
} }
return undefined;
}
// function 17612
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value K_54789 = c[0]; Value i_54790 = c[1]; Value T5_54791 = c[2]; 
if (less(({ const Value t112833 = get(K_54789, NM(79), SITE(74709)); ({ const Value t112834[] = {get(i_54790, NM(78), SITE(74710)), get(i_54790, NM(146), SITE(74711))}; invoke(t112833, NM(54), SITE(74712), t112834, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P16_54792 = f140(K_54789, T5_54791, made(SHAPE(850), {({ const Value t112835 = K_54789; ({ const Value t112836[] = {Value(0.8), get(T5_54791, NM(270), SITE(74713))}; invoke(t112835, NM(34), SITE(74714), t112836, uint32_t(2)); }); })})); Value w_54793 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_54794 = ({ const Value t112837 = get(K_54789, NM(198), SITE(74715)); ({ const Value t112838[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t112837, NM(81), SITE(74716), t112838, uint32_t(4)); }); });
(void)({ const Value t112839 = P16_54792; ({ const Value t112840[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t112839, NM(84), SITE(74717), t112840, uint32_t(5)); }); });
(void)({ const Value t112841 = P16_54792; ({ const Value t112842[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t112841, NM(84), SITE(74718), t112842, uint32_t(5)); }); });
(void)({ const Value t112843 = P16_54792; ({ const Value t112844[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t112843, NM(84), SITE(74719), t112844, uint32_t(5)); }); });
(void)({ const Value t112845 = P16_54792; ({ const Value t112846[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_54793, Value(5.4)}; invoke(t112845, NM(290), SITE(74720), t112846, uint32_t(6)); }); });
(void)({ const Value t112847 = P16_54792; ({ const Value t112848[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t112847, NM(84), SITE(74721), t112848, uint32_t(5)); }); });
(void)({ const Value t112849 = P16_54792; ({ const Value t112850[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t112851 = K_54789; ({ const Value t112852[] = {({ const Value t112853 = K_54789; ({ const Value t112854[] = {({ const Value t112855 = get(K_54789, NM(198), SITE(74722)); ({ const Value t112856[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t112855, NM(302), SITE(74723), t112856, uint32_t(1)); }); }), G.WARM4_479, on13_54794}; invoke(t112853, NM(269), SITE(74724), t112854, uint32_t(3)); }); })}; invoke(t112851, NM(268), SITE(74725), t112852, uint32_t(1)); }); })}; invoke(t112849, NM(84), SITE(74726), t112850, uint32_t(5)); }); });
(void)({ const Value t112857 = P16_54792; ({ const Value t112858[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t112857, NM(280), SITE(74727), t112858, uint32_t(2)); }); });
(void)({ const Value t112859 = P16_54792; ({ const Value t112860[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_483, Value(1.0)}; invoke(t112859, NM(105), SITE(74728), t112860, uint32_t(8)); }); });
(void)({ const Value t112861 = P16_54792; ({ const Value t112862[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_54790, NM(144), SITE(74729))}; invoke(t112861, NM(289), SITE(74730), t112862, uint32_t(9)); }); });
if (less(on13_54794, Value(0.02), 1)) {
{
Value a2_54795 = ({ double t112864 = (({ Value t112863 = get(K_54789, NM(161), SITE(74731)); (num(t112863) * G.TAU7_477); }) / 12.0); add(Value(t112864), get(i_54790, NM(144), SITE(74732))); });
for (Walk t112865(listed({Value(0.0), Value(M_PI)})); t112865.next();) { Value q2_54796 = t112865.now();
{
double u_54797 = std::cos(num(add(a2_54795, q2_54796))); double len2_54798 = ((150.0 * std::fabs(u_54797)) + 6.0); Value x_54799 = ({ const Value t112866 = P16_54792; ({ const Value t112867[] = {Value(7.7)}; invoke(t112866, NM(122), SITE(74733), t112867, uint32_t(1)); }); }); Value y_54800 = ({ const Value t112868 = P16_54792; ({ const Value t112869[] = {Value(29.4)}; invoke(t112868, NM(276), SITE(74734), t112869, uint32_t(1)); }); }); Value g_54801 = ({ const Value t112870 = get(K_54789, NM(167), SITE(74735)); ({ const Value t112871[] = {x_54799, Value(0.0), add(x_54799, Value((Jsign(u_54797) * len2_54798))), Value(0.0)}; invoke(t112870, NM(300), SITE(74736), t112871, uint32_t(4)); }); });
(void)({ const Value t112872 = g_54801; ({ const Value t112873[] = {Value(0.0), ({ const Value t112874 = K_54789; ({ const Value t112875[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_54794)))}; invoke(t112874, NM(268), SITE(74737), t112875, uint32_t(2)); }); })}; invoke(t112872, NM(45), SITE(74738), t112873, uint32_t(2)); }); });
(void)({ const Value t112876 = g_54801; ({ const Value t112877[] = {Value(1.0), ({ const Value t112878 = K_54789; ({ const Value t112879[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t112878, NM(268), SITE(74739), t112879, uint32_t(2)); }); })}; invoke(t112876, NM(45), SITE(74740), t112877, uint32_t(2)); }); });
(void)({ const Value t112880 = g_54801; set(get(K_54789, NM(167), SITE(74741)), NM(27), t112880, SITE(74742)); t112880; });
(void)({ const Value t112881 = get(K_54789, NM(167), SITE(74743)); invoke(t112881, NM(186), SITE(74744), nullptr, uint32_t(0)); });
(void)({ const Value t112882 = get(K_54789, NM(167), SITE(74745)); ({ const Value t112883[] = {x_54799, y_54800}; invoke(t112882, NM(193), SITE(74746), t112883, uint32_t(2)); }); });
(void)({ const Value t112884 = get(K_54789, NM(167), SITE(74747)); ({ const Value t112885[] = {add(x_54799, Value((Jsign(u_54797) * len2_54798))), Value((num(y_54800) - 5.0))}; invoke(t112884, NM(192), SITE(74748), t112885, uint32_t(2)); }); });
(void)({ const Value t112886 = get(K_54789, NM(167), SITE(74749)); ({ const Value t112887[] = {add(x_54799, Value((Jsign(u_54797) * len2_54798))), add(y_54800, Value(5.0))}; invoke(t112886, NM(192), SITE(74750), t112887, uint32_t(2)); }); });
(void)({ const Value t112888 = get(K_54789, NM(167), SITE(74751)); invoke(t112888, NM(188), SITE(74752), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112889 = P16_54792; ({ const Value t112890[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t112889, NM(294), SITE(74753), t112890, uint32_t(6)); }); });
}
}
return undefined;
}
// lignite 17868
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value X_54971 = c[0]; Value z_54972 = c[1]; Value base10_54973 = c[2]; Value k_54974 = c[3]; Value sd_54975 = c[4]; 
Value P16_54976 = ({ const Value t113369[] = {sd_54975, X_54971}; call(G.pit_744, undefined, t113369, uint32_t(2)); }); Value R5_54977 = ({ const Value t113370[] = {sd_54975, add(Value(1430.0), k_54974), Value((num(X_54971) / ((num(z_54972) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113370, uint32_t(3)); }); Value q2_54978 = ({ const Value t113371[] = {sd_54975, add(Value(1440.0), k_54974), Value((num(X_54971) / ((num(z_54972) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t113371, uint32_t(3)); }); Value flat11_54979 = ({ Value t113373 = ({ Value t113372 = add(base10_54973, Value((5.0 * num(R5_54977)))); add(t113372, Value((1.6 * num(q2_54978)))); }); add(t113373, Value((less(z_54972, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_54972, Value(62.0), 0)) {
return Value(({ double t113374 = (num(base10_54973) - (2.0 * num(P16_54976))); (t113374 + (0.5 * num(q2_54978))); }));
}
if (less(z_54972, Value(80.0), 0)) {
return Value(({ double t113375 = (num(base10_54973) - (6.0 * num(P16_54976))); (t113375 + (0.5 * num(q2_54978))); }));
}
double d_54980 = (less(z_54972, Value(100.0), 0) ? (-9.0) : (less(z_54972, Value(160.0), 0) ? (-14.0) : (less(z_54972, Value(300.0), 0) ? (-26.0) : (less(z_54972, Value(500.0), 0) ? (-50.0) : (less(z_54972, Value(1000.0), 0) ? (-98.0) : (less(z_54972, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R5_54977))) : (14.0 + (20.0 * num(R5_54977)))))))));
return ({ const Value t113376[] = {flat11_54979, ({ Value t113377 = add(base10_54973, Value(d_54980)); add(t113377, Value((1.4 * num(q2_54978)))); }), P16_54976}; call(G.mix3_257, undefined, t113376, uint32_t(3)); });
}
// function 18672
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55353 = c.fn->held_()[0];  Value K_55354 = c[0]; Value i_55355 = c[1]; Value T5_55356 = c[2]; 
if (truthy(({ const Value t114169[] = {K_55354, i_55355, Value(200.0)}; call(G.wet2_786, undefined, t114169, uint32_t(3)); }))) {
(void)({ const Value t114170 = G.sights3_735; const Value t114171 = element(t114170, k_55353); ({ const Value t114172[] = {K_55354, i_55355, T5_55356}; call(t114171, t114170, t114172, uint32_t(3)); }); });
}
return undefined;
}
// leaves 21353
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56079 = c[0]; Value w_56080 = c[1]; Value h4_56081 = c[2]; Value n3_56082 = c[3]; Value q2_56083 = c[4]; Value sd_56084 = c[5]; Value top3_56085 = c[6]; 
{ double e_56086 = 0.0;
for (; less(Value(e_56086), n3_56082, 0); (e_56086 = (e_56086 + 1.0))) {
{
double x_56087 = (num(w_56080) * num(({ const Value t115821[] = {sd_56084, Value(e_56086), Value(1.0)}; call(G.hash_260, undefined, t115821, uint32_t(3)); }))); double y_56088 = (num(h4_56081) * num(({ const Value t115822[] = {sd_56084, Value(e_56086), Value(2.0)}; call(G.hash_260, undefined, t115822, uint32_t(3)); }))); double a2_56089 = ((num(({ const Value t115823[] = {sd_56084, Value(e_56086), Value(3.0)}; call(G.hash_260, undefined, t115823, uint32_t(3)); })) - 0.5) * 1.8); double l_56090 = (9.0 + (9.0 * num(({ const Value t115824[] = {sd_56084, Value(e_56086), Value(4.0)}; call(G.hash_260, undefined, t115824, uint32_t(3)); })))); double X_56091 = (x_56087 + (l_56090 * std::sin(a2_56089))); double Y_56092 = (y_56088 + (l_56090 * std::cos(a2_56089))); double b_56093 = (2.6 + (2.0 * num(({ const Value t115825[] = {sd_56084, Value(e_56086), Value(5.0)}; call(G.hash_260, undefined, t115825, uint32_t(3)); })))); double k_56094 = (0.62 + (0.5 * num(({ const Value t115826[] = {sd_56084, Value(e_56086), Value(6.0)}; call(G.hash_260, undefined, t115826, uint32_t(3)); }))));
(void)({ const Value t115827 = P16_56079; ({ const Value t115828[] = {glue({TX(278), Value(x_56087), TX(1), Value(y_56088), TX(279), Value((((x_56087 + X_56091) / 2.0) - (b_56093 * std::cos(a2_56089)))), TX(1), Value((((y_56088 + Y_56092) / 2.0) + (b_56093 * std::sin(a2_56089)))), TX(249), Value(X_56091), TX(1), Value(Y_56092), TX(279), Value((((x_56087 + X_56091) / 2.0) + (b_56093 * std::cos(a2_56089)))), TX(1), Value((((y_56088 + Y_56092) / 2.0) - (b_56093 * std::sin(a2_56089)))), TX(249), Value(x_56087), TX(1), Value(y_56088), TX(280)}), ({ const Value t115830 = (truthy(({ const Value t115829 = top3_56085; !truthy(t115829) ? t115829 : Value((Jmod(e_56086, 5.0) == 0.0)); })) ? top3_56085 : q2_56083); ({ const Value t115831[] = {Value(function(w8315, "", 1, {Value(k_56094)}, 2))}; invoke(t115830, NM(16), SITE(76501), t115831, uint32_t(1)); }); })}; invoke(t115827, NM(208), SITE(76502), t115828, uint32_t(2)); }); });
}
} }
return undefined;
}
// rod 21424
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56141 = c[0]; Value w_56142 = c[1]; Value h4_56143 = c[2]; 
(void)({ const Value t115932 = P16_56141; ({ const Value t115933[] = {({ const Value t115934[] = {Value((-9.0)), Value((-9.0)), add(w_56142, Value(9.0)), add(h4_56143, Value(9.0))}; call(G.bx_880, undefined, t115934, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t115932, NM(208), SITE(76538), t115933, uint32_t(2)); }); });
return undefined;
}
// room 22548
Value w8357(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56236 = 0.0;
for (Walk t116076(({ const Value t116077 = G.kept3_915; invoke(t116077, NM(1336), SITE(76601), nullptr, uint32_t(0)); })); t116076.next();) { Value m3_56237 = t116076.now();
(void)(sum5_56236 = ({ double t116079 = sum5_56236; (t116079 + (truthy(m3_56237) ? (({ Value t116078 = get(get(m3_56237, NM(247), SITE(76602)), NM(29), SITE(76603)); (num(t116078) * num(get(get(m3_56237, NM(247), SITE(76604)), NM(42), SITE(76605)))); }) * 8.0) : 0.0)); }));
}
for (Walk t116080(G.kept3_915); t116080.next();) { const Value t116081 = listOf(t116080.now()); Value k_56238 = element(t116081, 0.0); Value m3_56239 = element(t116081, 1.0);
{
if (({ double t116082 = sum5_56236; (t116082 <= G.ROOM2_917); })) {
break;
}
if (truthy(({ const Value t116083 = m3_56239; !truthy(t116083) ? t116083 : Value(less(get(G.kept3_915, NM(204), SITE(76606)), Value(1.0), 1)); }))) {
{
(void)(sum5_56236 = ({ double t116085 = sum5_56236; (t116085 - (({ Value t116084 = get(get(m3_56239, NM(247), SITE(76607)), NM(29), SITE(76608)); (num(t116084) * num(get(get(m3_56239, NM(247), SITE(76609)), NM(42), SITE(76610)))); }) * 8.0)); }));
(void)({ Value t116088 = get(m3_56239, NM(247), SITE(76613)); ({ const double t116087 = ({ const double t116086 = 0.0; set(get(m3_56239, NM(346), SITE(76611)), NM(29), Value(t116086), SITE(76612)); t116086; }); set(t116088, NM(29), Value(t116087), SITE(76614)); t116087; }); });
if (truthy(get(m3_56239, NM(578), SITE(76615)))) {
(void)({ const double t116089 = 0.0; set(get(m3_56239, NM(578), SITE(76616)), NM(29), Value(t116089), SITE(76617)); t116089; });
}
(void)({ const Value t116090 = G.kept3_915; ({ const Value t116091[] = {k_56238}; invoke(t116090, NM(533), SITE(76618), t116091, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 22972
Value w8365(const Call& c) { (void)c;   const Value r_56287 = c.fn->held_()[0];   
return listed({Value((num(call(r_56287, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56287, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56287, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56287, undefined, nullptr, uint32_t(0)))});
}
// farm 28171
Value w8494(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1054, NM(2752), SITE(77085)), get(G.TOW_1055, NM(2753), SITE(77086))});
}
// bikes 28219
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56726 = c[0]; Value a2_56727 = c[1]; Value b_56728 = c[2]; Value y_56729 = c[3]; 
double m3_56730 = (num(add(a2_56727, b_56728)) / 2.0); double r_56731 = 0.3;
for (Walk t117054(listed({Value((m3_56730 - 0.48)), Value((m3_56730 + 0.48))})); t117054.next();) { Value x_56732 = t117054.now();
{
(void)({ const Value t117055 = c2_56726; ({ const Value t117056[] = {add(x_56732, Value(r_56731)), add(y_56729, Value(0.38))}; invoke(t117055, NM(193), SITE(77103), t117056, uint32_t(2)); }); });
(void)({ const Value t117057 = c2_56726; ({ const Value t117058[] = {x_56732, add(y_56729, Value(0.38)), Value(r_56731), Value(0.0), Value(G.TAU14_1041)}; invoke(t117057, NM(202), SITE(77104), t117058, uint32_t(5)); }); });
}
}
(void)({ const Value t117059 = c2_56726; ({ const Value t117060[] = {Value((m3_56730 - 0.48)), add(y_56729, Value(0.38))}; invoke(t117059, NM(193), SITE(77105), t117060, uint32_t(2)); }); });
(void)({ const Value t117061 = c2_56726; ({ const Value t117062[] = {Value((m3_56730 - 0.15)), add(y_56729, Value(0.82))}; invoke(t117061, NM(192), SITE(77106), t117062, uint32_t(2)); }); });
(void)({ const Value t117063 = c2_56726; ({ const Value t117064[] = {Value((m3_56730 + 0.36)), add(y_56729, Value(0.86))}; invoke(t117063, NM(192), SITE(77107), t117064, uint32_t(2)); }); });
(void)({ const Value t117065 = c2_56726; ({ const Value t117066[] = {Value(m3_56730), add(y_56729, Value(0.36))}; invoke(t117065, NM(192), SITE(77108), t117066, uint32_t(2)); }); });
(void)({ const Value t117067 = c2_56726; invoke(t117067, NM(191), SITE(77109), nullptr, uint32_t(0)); });
(void)({ const Value t117068 = c2_56726; ({ const Value t117069[] = {Value((m3_56730 - 0.18)), add(y_56729, Value(0.92))}; invoke(t117068, NM(193), SITE(77110), t117069, uint32_t(2)); }); });
(void)({ const Value t117070 = c2_56726; ({ const Value t117071[] = {Value(m3_56730), add(y_56729, Value(0.36))}; invoke(t117070, NM(192), SITE(77111), t117071, uint32_t(2)); }); });
(void)({ const Value t117072 = c2_56726; ({ const Value t117073[] = {Value((m3_56730 + 0.3)), add(y_56729, Value(0.98))}; invoke(t117072, NM(193), SITE(77112), t117073, uint32_t(2)); }); });
(void)({ const Value t117074 = c2_56726; ({ const Value t117075[] = {Value((m3_56730 + 0.48)), add(y_56729, Value(0.38))}; invoke(t117074, NM(192), SITE(77113), t117075, uint32_t(2)); }); });
(void)({ const Value t117076 = c2_56726; ({ const Value t117077[] = {Value((m3_56730 - 0.28)), add(y_56729, Value(0.92))}; invoke(t117076, NM(193), SITE(77114), t117077, uint32_t(2)); }); });
(void)({ const Value t117078 = c2_56726; ({ const Value t117079[] = {Value((m3_56730 - 0.06)), add(y_56729, Value(0.92))}; invoke(t117078, NM(192), SITE(77115), t117079, uint32_t(2)); }); });
(void)({ const Value t117080 = c2_56726; ({ const Value t117081[] = {a2_56727, add(y_56729, Value(0.06))}; invoke(t117080, NM(193), SITE(77116), t117081, uint32_t(2)); }); });
(void)({ const Value t117082 = c2_56726; ({ const Value t117083[] = {add(b_56728, Value(0.1)), add(y_56729, Value(0.06))}; invoke(t117082, NM(192), SITE(77117), t117083, uint32_t(2)); }); });
return undefined;
}
// useHorns 28795
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value map_56769 = c[0]; 
return ({ const Value t117141 = global(NM(51), SITE(77145)); ({ const Value t117142[] = {G.number_1070, map_56769}; invoke(t117141, NM(459), SITE(77146), t117142, uint32_t(2)); }); });
}
// tailOf 30301
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value o_57356 = c[0]; 
Value p_57357 = ({ const Value t118776[] = {o_57356}; call(G.partsOf_1144, undefined, t118776, uint32_t(1)); }); double way3_57358 = (truthy(({ Value t118779; t118779 = ({ const Value t118780 = p_57357; if (t118780.none()) goto L118778; element(t118780, 1.0); }); L118778: t118779; })) ? (num(get(element(p_57357, 1.0), NM(59), SITE(78906))) * 0.75) : (less(({ const Value t118777 = get(o_57356, NM(59), SITE(78908)); truthy(t118777) ? t118777 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_57356, NM(59), SITE(78907))) * 0.4) : 0.0));
return Value((truthy(way3_57358) ? Jmin(1.6, ((1.45 * way3_57358) / Jmax(5.0, num(({ const Value t118781 = get(o_57356, NM(194), SITE(78909)); truthy(t118781) ? t118781 : Value(0.0); }))))) : 0.0));
}
// function 30384
Value w8654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_57397 = c.fn->held_()[0]; const double u_57407 = num(c.fn->held_()[1]); const double far7_57409 = num(c.fn->held_()[2]); const Value o_57406 = c.fn->held_()[3]; const Value want_57395 = c.fn->held_()[4]; const Value T5_57396 = c.fn->held_()[5]; Box* when2_57400 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_57399 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_57401 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_57410 = c[0]; Value n3_57411 = c[1]; 
double t0_57412 = Jmax(0.0, (({ double t118887 = ({ double t118886 = ({ Value t118885 = get(b_57410, NM(78), SITE(79027)); (num(t118885) - num(get(b_57410, NM(209), SITE(79028)))); }); (t118886 - num(get(me_57397, NM(78), SITE(79029)))); }); (t118887 - num(get(me_57397, NM(209), SITE(79030)))); }) / u_57407)); double t1_57413 = (num(({ double t118890 = ({ Value t118889 = ({ Value t118888 = get(b_57410, NM(78), SITE(79031)); add(t118888, get(b_57410, NM(209), SITE(79032))); }); (num(t118889) - num(get(me_57397, NM(78), SITE(79033)))); }); add(Value(t118890), get(me_57397, NM(209), SITE(79034))); })) / u_57407);
if (((t0_57412 > far7_57409) || (t1_57413 < 0.0))) {
return undefined;
}
double near13_57414 = ((({ double t118892 = ({ Value t118891 = get(b_57410, NM(78), SITE(79035)); (num(t118891) - num(get(b_57410, NM(209), SITE(79036)))); }); (t118892 - num(get(me_57397, NM(78), SITE(79037)))); }) < 0.0) ? 0.02 : t0_57412); Value y2_57415 = ({ const Value t118893 = self; ({ const Value t118894[] = {o_57406, b_57410, n3_57411, Value(near13_57414), Value(less(get(o_57406, NM(152), SITE(79038)), Value(0.0), 1))}; invoke(t118893, NM(2091), SITE(79039), t118894, uint32_t(5)); }); }); double dy_57416 = (num(({ const Value t118895 = self; ({ const Value t118896[] = {Value(near13_57414)}; invoke(t118895, NM(143), SITE(79040), t118896, uint32_t(1)); }); })) - num(y2_57415)); double p_57417 = (num(({ Value t118898 = ({ Value t118897 = get(b_57410, NM(4), SITE(79041)); add(t118897, get(me_57397, NM(4), SITE(79042))); }); add(t118898, Value(G.AIR3_1148)); })) - std::fabs(dy_57416));
if (((p_57417 <= 0.0) || (p_57417 > 2.3))) {
return undefined;
}
double side7_57418 = (((std::fabs(dy_57416) < 0.9) && (std::fabs((num(want_57395) - num(get(T5_57396, NM(585), SITE(79046))))) > 0.3)) ? Jsign((num(get(T5_57396, NM(585), SITE(79043))) - num(want_57395))) : ((std::fabs(dy_57416) > 0.25) ? Jsign(dy_57416) : ({ const double t118900 = Jsign(({ Value t118899 = get(me_57397, NM(8), SITE(79044)); (num(t118899) - num(get(b_57410, NM(8), SITE(79045)))); })); truthy(t118900) ? t118900 : 1.0; })));
if (((t0_57412 < (num(when2_57400->v) - 0.05)) || ((std::fabs((t0_57412 - num(when2_57400->v))) <= 0.05) && (p_57417 > std::fabs(num(need3_57399->v)))))) {
{
(void)(when2_57400->v = Value(t0_57412));
(void)(need3_57399->v = Value((p_57417 * side7_57418)));
(void)(who3_57401->v = o_57406);
}
}
return undefined;
}
// function 30689
Value w8689(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_57617 = c.fn->held_()[0]; const Value E2_57622 = c.fn->held_()[1];  Value e_57624 = c[0]; 
return Value((((({ Value t119309 = get(e_57624, NM(730), SITE(79386)); !equal(t119309, get(self, NM(566), SITE(79387))); }) && ({ Value t119310 = get(get(e_57624, NM(730), SITE(79388)), NM(152), SITE(79389)); !equal(t119310, get(o_57617, NM(152), SITE(79390))); })) && ({ Value t119311 = get(get(e_57624, NM(730), SITE(79391)), NM(2806), SITE(79392)); !equal(t119311, ({ 0.0; undefined; })); })) && (less(get(o_57617, NM(152), SITE(79399)), Value(0.0), 1) ? ({ double t119313 = (num(({ Value t119312 = get(e_57624, NM(134), SITE(79393)); add(t119312, get(e_57624, NM(135), SITE(79394))); })) / 2.0); less(Value(t119313), get(E2_57622, NM(624), SITE(79395)), 0); }) : ({ double t119315 = (num(({ Value t119314 = get(e_57624, NM(134), SITE(79396)); add(t119314, get(e_57624, NM(135), SITE(79397))); })) / 2.0); less(Value(t119315), get(E2_57622, NM(624), SITE(79398)), 1); }))));
}
// waits 31030
Value w8722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57794 = c[0]; Value t_57795 = c[1]; 
return ({ const bool t119743 = (less(t_57795, ({ const Value t119738 = self; ({ const Value t119739[] = {o_57794}; invoke(t119738, NM(1680), SITE(79831), t119739, uint32_t(1)); }); }), 1) && less(t_57795, Value(13.0), 0)); !t119743 ? Value(t119743) : ({ const Value t119741 = o_57794; Value t119740 = get(t119741, NM(2846), SITE(79832)); if (t119740.none()) { t119740 = Value(less(({ const Value t119742 = get(self, NM(566), SITE(79834)); invoke(t119742, NM(1308), SITE(79835), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t119741, NM(2846), t119740, SITE(79833)); } t119740; }); });
}
// pray 33310
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value t_58740 = c[0]; 
return made(SHAPE(1482), {Value(0.3), Value((0.9 * num(({ const Value t122805[] = {t_58740, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1222, undefined, t122805, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// furry 36153
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value l_58917 = c[0]; Value i_58918 = c[1]; Value j_58919 = c[2]; Value len2_58920 = c[3]; Value gap3_58921 = c[4]; 
Value s2_58922 = Value(array());
{ double n3_58923 = 0.0;
for (; ({ double t123073 = n3_58923; less(Value(t123073), lengthOf(l_58917, SITE(83197)), 0); }); (n3_58923 = (n3_58923 + 1.0))) {
{
Value a2_58924 = element(l_58917, n3_58923); Value b_58925 = element(l_58917, ({ double t123074 = (n3_58923 + 1.0); Jmod(t123074, num(lengthOf(l_58917, SITE(83198)))); }));
if ((less(Value(n3_58923), i_58918, 0) || less(Value(n3_58923), j_58919, 3))) {
{
(void)({ const Value t123075 = s2_58922; ({ const Value t123076[] = {glue({TX(1990), element(a2_58924, 0.0), TX(249), element(a2_58924, 1.0)})}; invoke(t123075, NM(2), SITE(83199), t123076, uint32_t(1)); }); });
continue;
}
}
double d_58926 = ({ double t123079 = ({ Value t123077 = element(b_58925, 0.0); (num(t123077) - num(element(a2_58924, 0.0))); }); Jhypot(t123079, ({ Value t123078 = element(b_58925, 1.0); (num(t123078) - num(element(a2_58924, 1.0))); })); }); Value k_58927 = ({ const Value t123080[] = {Value(1.0), Value(Jround((d_58926 / num(gap3_58921))))}; call(G.max4_1287, undefined, t123080, uint32_t(2)); }); double u_58928 = (({ Value t123081 = element(b_58925, 0.0); (num(t123081) - num(element(a2_58924, 0.0))); }) / d_58926); double v_58929 = (({ Value t123082 = element(b_58925, 1.0); (num(t123082) - num(element(a2_58924, 1.0))); }) / d_58926);
{ double e_58930 = 0.0;
for (; less(Value(e_58930), k_58927, 0); (e_58930 = (e_58930 + 1.0))) {
{
Value x_58931 = ({ const Value t123084[] = {element(a2_58924, 0.0), element(b_58925, 0.0), Value((e_58930 / num(k_58927)))}; call(G.mix3_257, undefined, t123084, uint32_t(3)); }); Value y_58932 = ({ const Value t123085[] = {element(a2_58924, 1.0), element(b_58925, 1.0), Value((e_58930 / num(k_58927)))}; call(G.mix3_257, undefined, t123085, uint32_t(3)); }); double h4_58933 = (num(len2_58920) * (0.7 + (0.6 * num(({ const Value t123086[] = {Value(n3_58923), Value(e_58930), Value(5.0)}; call(G.hash_260, undefined, t123086, uint32_t(3)); }))))); double r_58934 = (d_58926 / num(k_58927));
(void)({ const Value t123087 = s2_58922; ({ const Value t123088[] = {glue({TX(1990), ({ const Value t123089 = x_58931; ({ const Value t123090[] = {Value(4.0)}; invoke(t123089, NM(201), SITE(83200), t123090, uint32_t(1)); }); }), TX(249), ({ const Value t123091 = y_58932; ({ const Value t123092[] = {Value(4.0)}; invoke(t123091, NM(201), SITE(83201), t123092, uint32_t(1)); }); }), TX(479), ({ const Value t123093 = Value((num(add(x_58931, Value(((u_58928 * r_58934) * 0.5)))) - ((v_58929 * h4_58933) * 0.6))); ({ const Value t123094[] = {Value(4.0)}; invoke(t123093, NM(201), SITE(83202), t123094, uint32_t(1)); }); }), TX(249), ({ const Value t123095 = add(add(y_58932, Value(((v_58929 * r_58934) * 0.5))), Value(((u_58928 * h4_58933) * 0.6))); ({ const Value t123096[] = {Value(4.0)}; invoke(t123095, NM(201), SITE(83203), t123096, uint32_t(1)); }); }), TX(249), ({ const Value t123097 = Value((num(add(x_58931, Value(((u_58928 * r_58934) * 1.15)))) - (v_58929 * h4_58933))); ({ const Value t123098[] = {Value(4.0)}; invoke(t123097, NM(201), SITE(83204), t123098, uint32_t(1)); }); }), TX(249), ({ const Value t123099 = add(add(y_58932, Value(((v_58929 * r_58934) * 1.15))), Value((u_58928 * h4_58933))); ({ const Value t123100[] = {Value(4.0)}; invoke(t123099, NM(201), SITE(83205), t123100, uint32_t(1)); }); })})}; invoke(t123087, NM(2), SITE(83206), t123088, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(278), ({ const Value t123103 = ({ const Value t123101 = s2_58922; ({ const Value t123102[] = {TX(2)}; invoke(t123101, NM(17), SITE(83207), t123102, uint32_t(1)); }); }); ({ const Value t123104[] = {Value(1.0)}; invoke(t123103, NM(237), SITE(83208), t123104, uint32_t(1)); }); })), TX(3780));
}
// width 37630
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value o_59267 = c[0]; 
return ({ const Value t123757 = o_59267; Value t123756 = get(t123757, NM(2900), SITE(83646)); if (t123756.none()) { t123756 = ({ const Value t123759 = ({ Value t123758 = G.WIDTH_1377; element(t123758, get(o_59267, NM(87), SITE(83648))); }); truthy(t123759) ? t123759 : Value((less(get(o_59267, NM(59), SITE(83651)), Value(2.7), 0) ? 0.8 : (less(get(o_59267, NM(59), SITE(83650)), Value(5.4), 0) ? 1.8 : (less(get(o_59267, NM(59), SITE(83649)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t123757, NM(2900), t123756, SITE(83647)); } t123756; });
}
// function 37823
Value w9103(const Call& c) { (void)c;   const Value v_59332 = c.fn->held_()[0];  Value i_59333 = c[0]; 
return ({ const Value t123882[] = {({ const Value t123883 = v_59332; ({ const Value t123884[] = {i_59333, add(i_59333, Value(2.0))}; invoke(t123883, NM(237), SITE(83757), t123884, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(83756)), undefined, t123882, uint32_t(2)); });
}
// function 38666
Value w9168(const Call& c) { (void)c;     Value v_59631 = c[0]; 
return Value((num(v_59631) * 0.86));
}
// function 44503
static Sleeper g9350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60295 = c[0]; 
Value s2_60296 = ({ const Value t127617 = S37_60295; ({ const Value t127618[] = {TX(13), TX(9)}; invoke(t127617, NM(1066), SITE(86537), t127618, uint32_t(2)); }); }); Value a2_60297 = ({ const Value t127619 = S37_60295; ({ const Value t127620[] = {({ const Value t127621 = S37_60295; ({ const Value t127622[] = {TX(1013), TX(1236), TX(1059)}; invoke(t127621, NM(1066), SITE(86538), t127622, uint32_t(3)); }); }), s2_60296}; invoke(t127619, NM(1067), SITE(86539), t127620, uint32_t(2)); }); });
(void)({ const double t127623 = 1.0; set(a2_60297, NM(103), Value(t127623), SITE(86540)); t127623; });
(void)({ const double t127624 = 1.0; set(a2_60297, NM(110), Value(t127624), SITE(86541)); t127624; });
(void)({ const Value t127627 = ({ const Value t127625 = S37_60295; ({ const Value t127626[] = {TX(1311), TX(1312), TX(2282)}; invoke(t127625, NM(1066), SITE(86542), t127626, uint32_t(3)); }); }); set(a2_60297, NM(101), t127627, SITE(86543)); t127627; });
(void)({ const Value t127628 = S37_60295; ({ const Value t127629[] = {TX(1511), Value((-26.0)), a2_60297}; invoke(t127628, NM(1051), SITE(86544), t127629, uint32_t(3)); }); });
if (truthy(({ const Value t127630 = S37_60295; ({ const Value t127631[] = {Value(0.5)}; invoke(t127630, NM(259), SITE(86545), t127631, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127632 = a2_60297; ({ const Value t127633[] = {get(S37_60295, NM(7), SITE(86546)), get(S37_60295, NM(146), SITE(86547)), made(SHAPE(229), {Value(2.8)})}; invoke(t127632, NM(1065), SITE(86548), t127633, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127634 = a2_60297; ({ const Value t127635[] = {({ const Value t127636 = S37_60295; ({ const Value t127637[] = {TX(1389), TX(855), TX(1072), TX(1106)}; invoke(t127636, NM(1066), SITE(86549), t127637, uint32_t(4)); }); }), ({ const Value t127638 = S37_60295; ({ const Value t127639[] = {Value(3.0), Value(6.0)}; invoke(t127638, NM(153), SITE(86550), t127639, uint32_t(2)); }); })}; invoke(t127634, NM(1069), SITE(86551), t127635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127640 = a2_60297; ({ const Value t127641[] = {TX(1103), Value(3.0)}; invoke(t127640, NM(1069), SITE(86552), t127641, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127642 = a2_60297; ({ const Value t127643[] = {Value((equal(s2_60296, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(2.8)})}; invoke(t127642, NM(585), SITE(86553), t127643, uint32_t(2)); }); })});
co_return undefined;
}
Value w9350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44681
Value w9361(const Call& c) { (void)c;   const Value S37_60328 = c.fn->held_()[0];  Value a2_60330 = c[0]; Value i_60331 = c[1]; 
return ({ const Value t127998 = a2_60330; ({ const Value t127999[] = {Value(({ double t128000 = (num(get(S37_60328, NM(7), SITE(86801))) - 0.8); (t128000 + (num(i_60331) * 1.6)); })), get(S37_60328, NM(146), SITE(86802))}; invoke(t127998, NM(1065), SITE(86803), t127999, uint32_t(2)); }); });
}
// guitarcase 47193
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value K_61341 = c[0]; Value a2_61342 = c[1]; Value x_61343 = c[2]; Value y_61344 = c[3]; Value m3_61345 = c[4]; Value t_61346 = c[5]; Value line9_61347 = c[6]; 
Value P16_61348 = ({ const Value t131147[] = {K_61341, a2_61342, x_61343, y_61344, m3_61345, line9_61347}; call(G.pen2_1573, undefined, t131147, uint32_t(6)); });
(void)({ const Value t131148 = P16_61348; ({ const Value t131149[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t131150[] = {TX(102)}; call(t_61346, undefined, t131150, uint32_t(1)); })}; invoke(t131148, NM(312), SITE(89296), t131149, uint32_t(2)); }); });
if (truthy(get(a2_61342, NM(2915), SITE(89297)))) {
{ double i_61349 = 0.0;
for (; ({ double t131153 = i_61349; less(Value(t131153), ({ const Value t131152[] = {Value(5.0), get(a2_61342, NM(2915), SITE(89298))}; call(G.min8_1549, undefined, t131152, uint32_t(2)); }), 0); }); (i_61349 = (i_61349 + 1.0))) {
(void)({ const Value t131154 = P16_61348; ({ const Value t131155[] = {Value(((-0.3) + (i_61349 * 0.14))), Value(0.13), Value(0.025), ({ const Value t131156[] = {TX(669)}; call(t_61346, undefined, t131156, uint32_t(1)); }), Value(false)}; invoke(t131154, NM(267), SITE(89299), t131155, uint32_t(5)); }); });
} }
}
return undefined;
}
// kite 47400
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_61564 = c[0]; Value a2_61565 = c[1]; Value x_61566 = c[2]; Value y_61567 = c[3]; Value m3_61568 = c[4]; Value t_61569 = c[5]; Value line9_61570 = c[6]; 
Value P16_61571 = ({ const Value t131514[] = {K_61564, a2_61565, x_61566, y_61567, m3_61568, line9_61570}; call(G.pen2_1573, undefined, t131514, uint32_t(6)); }); double s2_61572 = std::sin((num(get(K_61564, NM(161), SITE(89500))) * 1.4)); double X_61573 = (2.6 + (0.5 * s2_61572)); double Y_61574 = (4.2 + (0.3 * std::cos((num(get(K_61564, NM(161), SITE(89501))) * 1.9))));
(void)({ const Value t131515 = P16_61571; ({ const Value t131516[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_61573), Value(Y_61574)})}), ({ const Value t131517 = K_61564; ({ const Value t131518[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t131517, NM(268), SITE(89502), t131518, uint32_t(2)); }); }), Value(0.008)}; invoke(t131515, NM(49), SITE(89503), t131516, uint32_t(3)); }); });
(void)({ const Value t131519 = P16_61571; ({ const Value t131520[] = {listed({listed({Value(X_61573), Value((Y_61574 + 0.45))}), listed({Value((X_61573 + 0.3)), Value(Y_61574)}), listed({Value(X_61573), Value((Y_61574 - 0.5))}), listed({Value((X_61573 - 0.3)), Value(Y_61574)})}), ({ const Value t131521[] = {TX(1178)}; call(t_61569, undefined, t131521, uint32_t(1)); })}; invoke(t131519, NM(312), SITE(89504), t131520, uint32_t(2)); }); });
(void)({ const Value t131522 = P16_61571; ({ const Value t131523[] = {listed({listed({Value(X_61573), Value((Y_61574 - 0.5))}), listed({Value(((X_61573 - 0.25) + (0.1 * s2_61572))), Value((Y_61574 - 0.95))}), listed({Value((X_61573 - 0.1)), Value((Y_61574 - 1.4))})}), ({ const Value t131524[] = {TX(737)}; call(t_61569, undefined, t131524, uint32_t(1)); })}; invoke(t131522, NM(49), SITE(89505), t131523, uint32_t(2)); }); });
return undefined;
}
// ridge 49008
Value w9734(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1865;
}
// basket 49024
Value w9745(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1832;
}
// function 50144
Value w9950(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62840 = c.fn->held_()[0]; const Value ph_62832 = c.fn->held_()[1]; const Value top3_62837 = c.fn->held_()[2]; const Value long4_62838 = c.fn->held_()[3]; const double x02_62835 = num(c.fn->held_()[4]); const double d_62834 = num(c.fn->held_()[5]); const Value slant_62839 = c.fn->held_()[6]; const double wide4_62836 = num(c.fn->held_()[7]);  Value x_62841 = c[0]; Value y_62842 = c[1]; 
Value m3_62843 = ({ const Value t134054[] = {add(Value((num(x_62841) * 0.12)), s2_62840), Value(({ double t134055 = (num(y_62842) * 0.12); (t134055 + (num(ph_62832) * 0.01)); }))}; call(G.fb_1651, undefined, t134054, uint32_t(2)); }); Value m22_62844 = ({ const Value t134056[] = {add(Value((num(x_62841) * 0.8)), s2_62840), Value((num(y_62842) * 0.8))}; call(G.fb_1651, undefined, t134056, uint32_t(2)); }); Value m32_62845 = ({ const Value t134057[] = {Value((num(x_62841) * 2.2)), add(Value((num(y_62842) * 2.2)), s2_62840)}; call(G.fb_1651, undefined, t134057, uint32_t(2)); }); double q2_62846 = (({ double t134058 = (num(top3_62837) - num(y_62842)); (t134058 + (0.1 * num(m3_62843))); }) / num(long4_62838)); Value p_62847 = ({ const Value t134059[] = {Value(q2_62846)}; call(G.clamp4_256, undefined, t134059, uint32_t(1)); }); double P16_62848 = Jmax(0.0, q2_62846); double X_62849 = (({ double t134060 = (num(x_62841) - x02_62835); (t134060 + (((d_62834 * num(slant_62839)) * num(long4_62838)) * ((0.25 * P16_62848) + ((0.75 * P16_62848) * P16_62848)))); }) / wide4_62836); Value reach8_62850 = ({ const Value t134061[] = {Value(({ double t134064 = (0.62 + (0.9 * num(({ const Value t134062[] = {add(Value((X_62849 * 0.16)), s2_62840), Value(0.3)}; call(G.fb_1651, undefined, t134062, uint32_t(2)); })))); (t134064 + (0.35 * num(({ const Value t134063[] = {add(Value((X_62849 * 0.6)), s2_62840), Value(0.7)}; call(G.fb_1651, undefined, t134063, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t134061, uint32_t(3)); });
Value th2_62851 = ({ const Value t134065[] = {add(Value((X_62849 * 0.24)), s2_62840), Value(({ double t134066 = (num(p_62847) * 0.05); (t134066 + (num(s2_62840) * 0.37)); }))}; call(G.fb_1651, undefined, t134065, uint32_t(2)); }); Value t2_62852 = ({ const Value t134067[] = {add(Value((X_62849 * 0.85)), s2_62840), Value(({ double t134068 = (num(p_62847) * 0.09); (t134068 + (0.01 * num(m22_62844))); }))}; call(G.fb_1651, undefined, t134067, uint32_t(2)); }); double t_62853 = ({ double t134074 = ({ double t134072 = (std::exp((((-X_62849) * X_62849) * 1.1)) * num(({ const Value t134069[] = {Value(({ double t134070 = (0.3 + (1.2 * num(th2_62851))); (t134070 + (0.9 * num(t2_62852))); }))}; call(G.clamp4_256, undefined, t134069, uint32_t(1)); }))); (t134072 * num(({ const Value t134071[] = {Value(q2_62846), Value((-0.06)), Value(0.1)}; call(G.ease_259, undefined, t134071, uint32_t(3)); }))); }); (t134074 * (1.0 - num(({ const Value t134073[] = {Value(q2_62846), Value((num(reach8_62850) * 0.35)), reach8_62850}; call(G.ease_259, undefined, t134073, uint32_t(3)); })))); }); double v_62854 = (({ double t134075 = (num(y_62842) - num(top3_62837)); (t134075 + (0.1 * num(m3_62843))); }) / 0.075); double cap4_62855 = (std::exp(((((-X_62849) * X_62849) * 0.8) - ((v_62854 * v_62854) * ((v_62854 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t134076[] = {Value(({ double t134077 = (0.55 + (1.3 * num(m22_62844))); (t134077 + (0.7 * num(m32_62845))); }))}; call(G.clamp4_256, undefined, t134076, uint32_t(1)); })));
(void)(G.A_1653 = Value((1.0 - std::exp(((-1.6) * (cap4_62855 + (t_62853 * 0.9)))))));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.2 * (1.0 - num(G.A_1653)))));
return undefined;
}
// frac 50163
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62872 = c[0]; Value seed2_62873 = c[1]; Value ph_62874 = c[2]; 
Value r_62875 = ({ const Value t134097[] = {seed2_62873, Value(25.0)}; call(G.dice3_1657, undefined, t134097, uint32_t(2)); }); Value s2_62876 = ({ const Value t134098[] = {Value(0.0), Value(9.0)}; call(r_62875, undefined, t134098, uint32_t(2)); }); Value s22_62877 = ({ const Value t134099[] = {Value(0.0), Value(9.0)}; call(r_62875, undefined, t134099, uint32_t(2)); }); Value lean5_62878 = ({ const Value t134100[] = {Value(0.25), Value(0.6)}; call(r_62875, undefined, t134100, uint32_t(2)); });
return Value(function(w9954, "", 2, {lean5_62878, s2_62876, ph_62874, s22_62877, W9_62872}, 2));
}
// field 51695
Value w10034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63315 = c[0]; Value s2_63316 = c[1]; Value t_63317 = c[2]; Value o_63318 = c[3]; Value F7_63319 = c[4]; 
Value n12_63320 = ({ const Value t135040[] = {get(self, NM(144), SITE(91633)), Value(111.0), Value(({ double t135041 = (num(t_63317) * 0.31); (t135041 + (num(s2_63316) / 61000.0)); }))}; call(G.noise_261, undefined, t135040, uint32_t(3)); }); Value n22_63321 = ({ const Value t135042[] = {get(self, NM(144), SITE(91634)), Value(112.0), Value(({ double t135043 = (num(t_63317) * 0.23); (t135043 - (num(s2_63316) / 83000.0)); }))}; call(G.noise_261, undefined, t135042, uint32_t(3)); }); Value n3_63322 = ({ const Value t135044[] = {get(self, NM(144), SITE(91635)), Value(113.0), Value(({ double t135045 = (num(t_63317) * 0.37); (t135045 + (num(s2_63316) / 47000.0)); }))}; call(G.noise_261, undefined, t135044, uint32_t(3)); });
if (equal(name_63315, TX(3308))) {
{
(void)({ const Value t135046 = get(o_63318, NM(213), SITE(91636)); set(F7_63319, NM(213), t135046, SITE(91637)); t135046; });
(void)({ const Value t135047 = get(o_63318, NM(127), SITE(91638)); set(F7_63319, NM(141), t135047, SITE(91639)); t135047; });
(void)({ const Value t135048 = get(o_63318, NM(398), SITE(91640)); set(F7_63319, NM(398), t135048, SITE(91641)); t135048; });
(void)({ const Value t135049 = get(o_63318, NM(142), SITE(91642)); set(F7_63319, NM(142), t135049, SITE(91643)); t135049; });
(void)({ const Value t135050 = get(o_63318, NM(350), SITE(91644)); set(F7_63319, NM(307), t135050, SITE(91645)); t135050; });
(void)({ const Value t135051 = get(o_63318, NM(152), SITE(91646)); set(F7_63319, NM(152), t135051, SITE(91647)); t135051; });
(void)({ const double t135056 = ({ const double t135055 = ({ const double t135054 = ({ const double t135053 = ({ const double t135052 = 0.0; set(F7_63319, NM(484), Value(t135052), SITE(91648)); t135052; }); set(F7_63319, NM(1385), Value(t135053), SITE(91649)); t135053; }); set(F7_63319, NM(2963), Value(t135054), SITE(91650)); t135054; }); set(F7_63319, NM(216), Value(t135055), SITE(91651)); t135055; }); set(F7_63319, NM(1294), Value(t135056), SITE(91652)); t135056; });
(void)({ const Value t135058 = ({ const Value t135057[] = {Value(((num(get(o_63318, NM(350), SITE(91653))) - 4.0) / 9.0))}; call(G.clamp4_256, undefined, t135057, uint32_t(1)); }); set(F7_63319, NM(1295), t135058, SITE(91654)); t135058; });
(void)({ const double t135059 = ((less(get(o_63318, NM(127), SITE(91656)), Value(0.75), 1) && less(get(o_63318, NM(142), SITE(91657)), Value(7.0), 1)) ? (0.67 * (num(get(o_63318, NM(127), SITE(91655))) - 0.55)) : 0.0); set(F7_63319, NM(1204), Value(t135059), SITE(91658)); t135059; });
double h4_63325 = Jmod(num(t_63317), 24.0); double early2_63326 = ({ Value t135062 = ({ const Value t135060[] = {Value(h4_63325), Value(2.5), Value(5.0)}; call(G.ease_259, undefined, t135060, uint32_t(3)); }); (num(t135062) * (1.0 - num(({ const Value t135061[] = {Value(h4_63325), Value(8.2), Value(10.5)}; call(G.ease_259, undefined, t135061, uint32_t(3)); })))); });
(void)({ const double t135076 = (((early2_63326 > 0.0) && less(get(o_63318, NM(127), SITE(91667)), Value(0.1), 0)) ? ({ double t135075 = ({ double t135073 = ({ double t135070 = ((truthy(({ Value t135064; t135064 = ({ const Value t135066 = ({ const Value t135065 = get(get(self, NM(79), SITE(91659)), NM(424), SITE(91660)); if (t135065.none()) goto L135063; element(t135065, get(o_63318, NM(409), SITE(91661))); }); if (t135066.none()) goto L135063; get(t135066, NM(514), SITE(91662)); }); L135063: t135064; })) ? 0.0 : 0.8) * early2_63326); (t135070 * num(({ const Value t135067[] = {({ const Value t135068[] = {get(self, NM(144), SITE(91663)), Value(91.0), Value(({ double t135069 = (num(s2_63316) / 7000.0); (t135069 + (std::floor((num(t_63317) / 24.0)) * 3.7)); }))}; call(G.noise_261, undefined, t135068, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t135067, uint32_t(3)); }))); }); (t135073 * (1.0 - num(({ const Value t135071[] = {({ const Value t135072 = get(o_63318, NM(918), SITE(91664)); !t135072.none() ? t135072 : get(o_63318, NM(350), SITE(91665)); }), Value(3.5), Value(6.0)}; call(G.ease_259, undefined, t135071, uint32_t(3)); })))); }); (t135075 * (1.0 - num(({ const Value t135074[] = {get(o_63318, NM(213), SITE(91666)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135074, uint32_t(3)); })))); }) : 0.0); set(F7_63319, NM(1187), Value(t135076), SITE(91668)); t135076; });
Value c2_63327 = get(o_63318, NM(213), SITE(91669)); Value w_63328 = get(o_63318, NM(127), SITE(91670));
(void)({ const Value t135080 = ({ const Value t135077[] = {Value(({ double t135079 = ({ double t135078 = ((num(c2_63327) * 1.25) - 0.3); (t135078 + (0.2 * num(n12_63320))); }); (t135079 + (0.5 * num(w_63328))); }))}; call(G.clamp4_256, undefined, t135077, uint32_t(1)); }); set(F7_63319, NM(1292), t135080, SITE(91671)); t135080; });
(void)({ const Value t135085 = ({ const Value t135081[] = {Value(({ double t135084 = (num(c2_63327) * 0.8); (t135084 + ({ double t135083 = (0.25 * num(n22_63321)); (t135083 * num(({ const Value t135082[] = {c2_63327, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135082, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135081, uint32_t(1)); }); set(F7_63319, NM(1293), t135085, SITE(91672)); t135085; });
(void)({ const Value t135088 = ({ const Value t135086[] = {Value(({ double t135087 = (0.42 + (0.75 * num(n3_63322))); (t135087 * (1.0 - (0.8 * num(w_63328)))); }))}; call(G.clamp4_256, undefined, t135086, uint32_t(1)); }); set(F7_63319, NM(212), t135088, SITE(91673)); t135088; });
(void)({ const Value t135094 = ({ const Value t135089[] = {Value(({ double t135093 = ({ double t135090 = (1.12 - (0.95 * num(c2_63327))); (t135090 - (0.3 * num(w_63328))); }); (t135093 + ({ double t135092 = (0.3 * num(n22_63321)); (t135092 * num(({ const Value t135091[] = {c2_63327, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t135091, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135089, uint32_t(1)); }); set(F7_63319, NM(499), t135094, SITE(91674)); t135094; });
(void)({ const Value t135100 = ({ const Value t135095[] = {Value(({ double t135099 = ({ double t135096 = (1.05 - (0.8 * num(c2_63327))); (t135096 - (0.35 * num(w_63328))); }); (t135099 + ({ double t135098 = (0.55 * num(n12_63320)); (t135098 * num(({ const Value t135097[] = {c2_63327, Value(0.15), Value(0.5)}; call(G.ease_259, undefined, t135097, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135095, uint32_t(1)); }); set(F7_63319, NM(335), t135100, SITE(91675)); t135100; });
return F7_63319;
}
}
if (equal(name_63315, TX(7109))) {
{
Value q2_63329 = get(self, NM(2957), SITE(91676)); Value w_63330 = get(q2_63329, NM(141), SITE(91677)); double c2_63331 = ({ Value t135102 = get(q2_63329, NM(998), SITE(91678)); double t135103 = (0.92 * num(({ const Value t135101[] = {w_63330, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t135101, uint32_t(3)); }))); Jmax(Jmax(num(t135102), t135103), (0.5 * num(get(q2_63329, NM(1220), SITE(91679))))); });
(void)({ const double t135104 = c2_63331; set(F7_63319, NM(213), Value(t135104), SITE(91680)); t135104; });
(void)({ const Value t135105 = w_63330; set(F7_63319, NM(141), t135105, SITE(91681)); t135105; });
(void)({ const double t135106 = (0.12 * c2_63331); set(F7_63319, NM(398), Value(t135106), SITE(91682)); t135106; });
(void)({ const Value t135107 = get(o_63318, NM(142), SITE(91683)); set(F7_63319, NM(142), t135107, SITE(91684)); t135107; });
(void)({ const double t135108 = (30.0 * Jpow(num(get(q2_63329, NM(307), SITE(91685))), 1.4)); set(F7_63319, NM(307), Value(t135108), SITE(91686)); t135108; });
(void)({ const double t135111 = ({ double t135110 = (258.0 + (34.0 * num(({ const Value t135109[] = {get(self, NM(144), SITE(91687)), Value(92.0), Value((num(get(self, NM(161), SITE(91688))) / 420.0))}; call(G.noise_261, undefined, t135109, uint32_t(3)); })))); (t135110 * G.RAD5_1714); }); set(F7_63319, NM(152), Value(t135111), SITE(91689)); t135111; });
(void)({ const double t135115 = ({ const double t135114 = ({ const double t135113 = ({ const double t135112 = 0.0; set(F7_63319, NM(1385), Value(t135112), SITE(91690)); t135112; }); set(F7_63319, NM(2963), Value(t135113), SITE(91691)); t135113; }); set(F7_63319, NM(216), Value(t135114), SITE(91692)); t135114; }); set(F7_63319, NM(1294), Value(t135115), SITE(91693)); t135115; });
(void)({ const double t135119 = ({ Value t135118 = ({ const Value t135116[] = {get(F7_63319, NM(307), SITE(91694)), Value(25.0), Value(34.0)}; call(G.ease_259, undefined, t135116, uint32_t(3)); }); (num(t135118) * num(({ const Value t135117[] = {w_63330, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135117, uint32_t(3)); }))); }); set(F7_63319, NM(484), Value(t135119), SITE(91695)); t135119; });
(void)({ const Value t135121 = ({ const Value t135120[] = {Value(((num(get(F7_63319, NM(307), SITE(91696))) - 4.0) / 14.0))}; call(G.clamp4_256, undefined, t135120, uint32_t(1)); }); set(F7_63319, NM(1295), t135121, SITE(91697)); t135121; });
(void)({ const Value t135122 = get(q2_63329, NM(1220), SITE(91698)); set(F7_63319, NM(1204), t135122, SITE(91699)); t135122; });
(void)({ const double t135123 = (0.95 * Jpow(num(get(q2_63329, NM(1187), SITE(91700))), 1.7)); set(F7_63319, NM(1187), Value(t135123), SITE(91701)); t135123; });
(void)({ const Value t135125 = ({ const Value t135124[] = {Value((((c2_63331 * 1.25) - 0.3) + (0.5 * num(w_63330))))}; call(G.clamp4_256, undefined, t135124, uint32_t(1)); }); set(F7_63319, NM(1292), t135125, SITE(91702)); t135125; });
(void)({ const Value t135127 = ({ const Value t135126[] = {Value((c2_63331 * 0.8))}; call(G.clamp4_256, undefined, t135126, uint32_t(1)); }); set(F7_63319, NM(1293), t135127, SITE(91703)); t135127; });
(void)({ const Value t135130 = ({ const Value t135128[] = {Value(({ double t135129 = (0.42 + (0.4 * num(n3_63322))); (t135129 * (1.0 - (0.8 * num(w_63330)))); }))}; call(G.clamp4_256, undefined, t135128, uint32_t(1)); }); set(F7_63319, NM(212), t135130, SITE(91704)); t135130; });
(void)({ const Value t135132 = ({ const Value t135131[] = {Value(((1.12 - (0.95 * c2_63331)) - (0.3 * num(w_63330))))}; call(G.clamp4_256, undefined, t135131, uint32_t(1)); }); set(F7_63319, NM(499), t135132, SITE(91705)); t135132; });
(void)({ const Value t135134 = ({ const Value t135133[] = {Value(((1.05 - (0.8 * c2_63331)) - (0.35 * num(w_63330))))}; call(G.clamp4_256, undefined, t135133, uint32_t(1)); }); set(F7_63319, NM(335), t135134, SITE(91706)); t135134; });
return F7_63319;
}
}
Value p_63323 = (equal(name_63315, TX(7111)) ? ({ const Value t135135 = get(self, NM(945), SITE(91707)); truthy(t135135) ? t135135 : get(G.P11_1721, NM(2986), SITE(91708)); }) : element(G.P11_1721, name_63315));
for (Walk t135136(G.KEYS_1724); t135136.next();) { Value k_63332 = t135136.now();
(void)({ const Value t135138 = ({ const Value t135137 = element(p_63323, k_63332); truthy(t135137) ? t135137 : Value(0.0); }); put(F7_63319, k_63332, t135138); t135138; });
}
{
Value l_63333 = (equal(name_63315, TX(7111)) ? null : element(G.LAYERS_1722, name_63315));
if (truthy(l_63333)) {
{
(void)({ const Value t135139 = element(l_63333, 0.0); set(F7_63319, NM(1292), t135139, SITE(91709)); t135139; });
(void)({ const Value t135142 = ({ const Value t135140[] = {Value(({ Value t135141 = element(l_63333, 1.0); (num(t135141) * (1.0 + (0.3 * num(n22_63321)))); }))}; call(G.clamp4_256, undefined, t135140, uint32_t(1)); }); set(F7_63319, NM(1293), t135142, SITE(91710)); t135142; });
(void)({ const Value t135145 = ({ const Value t135143[] = {Value(({ Value t135144 = element(l_63333, 2.0); (num(t135144) * (1.0 + (1.1 * num(n3_63322)))); }))}; call(G.clamp4_256, undefined, t135143, uint32_t(1)); }); set(F7_63319, NM(212), t135145, SITE(91711)); t135145; });
(void)({ const Value t135149 = ({ const Value t135146[] = {({ Value t135148 = element(l_63333, 3.0); add(t135148, Value(({ double t135147 = (0.22 * num(n22_63321)); (t135147 * num(element(l_63333, 1.0))); }))); })}; call(G.clamp4_256, undefined, t135146, uint32_t(1)); }); set(F7_63319, NM(499), t135149, SITE(91712)); t135149; });
(void)({ const Value t135154 = ({ const Value t135150[] = {({ Value t135153 = element(l_63333, 4.0); add(t135153, Value(({ double t135152 = ({ double t135151 = (0.4 * num(n12_63320)); (t135151 * Jmin(1.0, (3.0 * num(element(l_63333, 4.0))))); }); (t135152 * (less(element(l_63333, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_256, undefined, t135150, uint32_t(1)); }); set(F7_63319, NM(335), t135154, SITE(91713)); t135154; });
}
} else {
if (equal(({ Value t135156 = ({ Value t135155 = get(F7_63319, NM(1292), SITE(91714)); add(t135155, get(F7_63319, NM(1293), SITE(91715))); }); add(t135156, get(F7_63319, NM(212), SITE(91716))); }), Value(0.0))) {
{
(void)({ const Value t135157 = get(F7_63319, NM(213), SITE(91717)); set(F7_63319, NM(1292), t135157, SITE(91718)); t135157; });
}
}
}
}
(void)({ const Value t135159 = ({ const Value t135158 = get(p_63323, NM(398), SITE(91719)); !t135158.none() ? t135158 : Value((0.12 * num(get(F7_63319, NM(213), SITE(91720))))); }); set(F7_63319, NM(398), t135159, SITE(91721)); t135159; });
Value T5_63324 = (equal(name_63315, TX(7111)) ? ({ Value t135162 = get(p_63323, NM(142), SITE(91722)); add(t135162, Value((0.0065 * ({ Value t135161 = ({ const Value t135160 = get(p_63323, NM(1296), SITE(91723)); !t135160.none() ? t135160 : Value(500.0); }); (num(t135161) - num(get(o_63318, NM(42), SITE(91724)))); })))); }) : get(o_63318, NM(142), SITE(91725)));
if ((!equal(name_63315, TX(7111)) && ({ Value t135163 = get(self, NM(2964), SITE(91726)); !equal(t135163, Value(G.RANDOM_1717)); }))) {
{
if ((({ Value t135164 = get(p_63323, NM(98), SITE(91727)); !equal(t135164, ({ 0.0; undefined; })); }) && ({ Value t135165 = T5_63324; less(t135165, get(p_63323, NM(98), SITE(91728)), 1); }))) {
(void)(T5_63324 = Value(({ Value t135167 = get(p_63323, NM(98), SITE(91729)); Jmax(num(t135167), ({ Value t135166 = T5_63324; (num(t135166) - num(get(p_63323, NM(1060), SITE(91730)))); })); })));
}
if ((({ Value t135168 = get(p_63323, NM(97), SITE(91731)); !equal(t135168, ({ 0.0; undefined; })); }) && ({ Value t135169 = T5_63324; less(t135169, get(p_63323, NM(97), SITE(91732)), 0); }))) {
(void)(T5_63324 = Value(({ Value t135171 = get(p_63323, NM(97), SITE(91733)); Jmin(num(t135171), num(({ Value t135170 = T5_63324; add(t135170, get(p_63323, NM(805), SITE(91734))); }))); })));
}
if ((({ Value t135172 = get(p_63323, NM(2762), SITE(91735)); !equal(t135172, ({ 0.0; undefined; })); }) && ({ Value t135173 = T5_63324; less(t135173, get(p_63323, NM(2762), SITE(91736)), 0); }))) {
(void)(T5_63324 = Value(({ Value t135174 = get(p_63323, NM(2762), SITE(91737)); Jmin(num(t135174), num(add(T5_63324, Value(10.0)))); })));
}
}
} else {
if (({ Value t135175 = get(self, NM(2964), SITE(91738)); equal(t135175, Value(G.RANDOM_1717)); })) {
{
Value H6_63334 = get(self, NM(2971), SITE(91739)); Value a2_63335 = ({ const Value t135176[] = {get(self, NM(144), SITE(91740)), Value(131.0), Value((num(H6_63334) / 1.7))}; call(G.noise_261, undefined, t135176, uint32_t(3)); }); Value b_63336 = ({ const Value t135177[] = {get(self, NM(144), SITE(91741)), Value(132.0), Value((num(H6_63334) / 2.6))}; call(G.noise_261, undefined, t135177, uint32_t(3)); });
(void)({ const Value t135178 = F7_63319; const Value t135180 = get(t135178, NM(141), SITE(91742)); const double t135181 = (num(t135180) * (0.82 + (0.4 * num(a2_63335)))); set(t135178, NM(141), Value(t135181), SITE(91743)); t135181; });
(void)({ const Value t135185 = ({ const Value t135182[] = {({ Value t135184 = get(F7_63319, NM(213), SITE(91744)); add(t135184, Value(({ double t135183 = (0.16 * num(b_63336)); (t135183 * Jmin(1.0, (4.0 * num(get(F7_63319, NM(213), SITE(91745)))))); }))); })}; call(G.clamp4_256, undefined, t135182, uint32_t(1)); }); set(F7_63319, NM(213), t135185, SITE(91746)); t135185; });
(void)({ const Value t135189 = ({ const Value t135186[] = {({ Value t135188 = get(F7_63319, NM(1292), SITE(91747)); add(t135188, Value(({ double t135187 = (0.16 * num(b_63336)); (t135187 * Jmin(1.0, (4.0 * num(get(F7_63319, NM(1292), SITE(91748)))))); }))); })}; call(G.clamp4_256, undefined, t135186, uint32_t(1)); }); set(F7_63319, NM(1292), t135189, SITE(91749)); t135189; });
(void)({ const Value t135190 = F7_63319; const Value t135192 = get(t135190, NM(307), SITE(91750)); const double t135193 = (num(t135192) * (1.0 + (0.35 * num(a2_63335)))); set(t135190, NM(307), Value(t135193), SITE(91751)); t135193; });
if (truthy(get(p_63323, NM(97), SITE(91752)))) {
(void)(T5_63324 = add(T5_63324, Value(4.0)));
}
(void)(T5_63324 = Value(({ Value t135195 = T5_63324; (num(t135195) - (1.5 * num(({ const Value t135194[] = {get(F7_63319, NM(141), SITE(91753)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t135194, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t135196 = T5_63324; set(F7_63319, NM(142), t135196, SITE(91754)); t135196; });
(void)({ const Value t135200 = ({ const Value t135199 = get(p_63323, NM(152), SITE(91755)); !t135199.none() ? t135199 : Value(({ double t135198 = (258.0 + (34.0 * num(({ const Value t135197[] = {get(self, NM(144), SITE(91756)), Value(92.0), Value((num(get(self, NM(161), SITE(91757))) / 420.0))}; call(G.noise_261, undefined, t135197, uint32_t(3)); })))); (t135198 * G.RAD5_1714); })); }); set(F7_63319, NM(152), t135200, SITE(91758)); t135200; });
if (truthy(get(p_63323, NM(1650), SITE(91759)))) {
{
Value q2_63337 = ({ const Value t135201[] = {Value(({ double t135205 = (num(({ const Value t135202[] = {get(self, NM(144), SITE(91760)), Value(93.0), Value(({ Value t135203 = add(s2_63316, Value((num(get(self, NM(161), SITE(91761))) * 9.0))); (num(t135203) / num(get(p_63323, NM(1650), SITE(91762)))); }))}; call(G.noise_261, undefined, t135202, uint32_t(3)); })) * 0.8); (t135205 + (num(({ const Value t135204[] = {get(self, NM(144), SITE(91763)), Value(94.0), Value((num(s2_63316) / (num(get(p_63323, NM(1650), SITE(91764))) * 0.3)))}; call(G.noise_261, undefined, t135204, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_259, undefined, t135201, uint32_t(3)); });
(void)({ const Value t135206 = F7_63319; const Value t135208 = get(t135206, NM(141), SITE(91765)); const double t135209 = (num(t135208) * (0.12 + (0.88 * num(q2_63337)))); set(t135206, NM(141), Value(t135209), SITE(91766)); t135209; });
(void)({ const Value t135210 = F7_63319; const Value t135212 = get(t135210, NM(1294), SITE(91767)); const double t135213 = (num(t135212) * num((less(q2_63337, Value(0.6), 1) ? Value(1.0) : ({ const Value t135214[] = {q2_63337, Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135214, uint32_t(3)); })))); set(t135210, NM(1294), Value(t135213), SITE(91768)); t135213; });
}
}
if (truthy(get(F7_63319, NM(1187), SITE(91769)))) {
(void)({ const Value t135215 = F7_63319; const Value t135217 = get(t135215, NM(1187), SITE(91770)); const double t135218 = (num(t135217) * num(({ const Value t135219[] = {Value(({ double t135222 = (0.78 + (0.34 * num(({ const Value t135220[] = {get(self, NM(144), SITE(91771)), Value(95.0), Value((num(s2_63316) / 900.0))}; call(G.noise_261, undefined, t135220, uint32_t(3)); })))); (t135222 + (0.3 * num(({ const Value t135221[] = {get(self, NM(144), SITE(91772)), Value(96.0), Value((num(s2_63316) / 260.0))}; call(G.noise_261, undefined, t135221, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t135219, uint32_t(1)); }))); set(t135215, NM(1187), Value(t135218), SITE(91773)); t135218; });
}
if (equal(name_63315, TX(7117))) {
{
Value e_63338 = get(self, NM(957), SITE(91774));
(void)({ const Value t135223 = F7_63319; const Value t135225 = get(t135223, NM(307), SITE(91775)); const double t135226 = (num(t135225) * num(({ const Value t135227[] = {Value(1.0), Value(0.07), e_63338}; call(G.mix3_257, undefined, t135227, uint32_t(3)); }))); set(t135223, NM(307), Value(t135226), SITE(91776)); t135226; });
(void)({ const Value t135228 = F7_63319; const Value t135230 = get(t135228, NM(141), SITE(91777)); const double t135231 = (num(t135230) * (1.0 - num(e_63338))); set(t135228, NM(141), Value(t135231), SITE(91778)); t135231; });
(void)({ const Value t135233 = ({ const Value t135232[] = {Value(1.0), Value(0.32), e_63338}; call(G.mix3_257, undefined, t135232, uint32_t(3)); }); set(F7_63319, NM(213), t135233, SITE(91779)); t135233; });
(void)({ const Value t135235 = ({ const Value t135234[] = {get(F7_63319, NM(1292), SITE(91780)), Value(0.2), e_63338}; call(G.mix3_257, undefined, t135234, uint32_t(3)); }); set(F7_63319, NM(1292), t135235, SITE(91781)); t135235; });
(void)({ const Value t135237 = ({ const Value t135236[] = {get(F7_63319, NM(1293), SITE(91782)), Value(0.2), e_63338}; call(G.mix3_257, undefined, t135236, uint32_t(3)); }); set(F7_63319, NM(1293), t135237, SITE(91783)); t135237; });
(void)({ const Value t135239 = ({ const Value t135238[] = {get(F7_63319, NM(212), SITE(91784)), Value(0.5), e_63338}; call(G.mix3_257, undefined, t135238, uint32_t(3)); }); set(F7_63319, NM(212), t135239, SITE(91785)); t135239; });
(void)({ const Value t135241 = ({ const Value t135240[] = {get(F7_63319, NM(499), SITE(91786)), Value(0.8), e_63338}; call(G.mix3_257, undefined, t135240, uint32_t(3)); }); set(F7_63319, NM(499), t135241, SITE(91787)); t135241; });
(void)({ const Value t135243 = ({ const Value t135242[] = {get(F7_63319, NM(335), SITE(91788)), Value(0.1), e_63338}; call(G.mix3_257, undefined, t135242, uint32_t(3)); }); set(F7_63319, NM(335), t135243, SITE(91789)); t135243; });
(void)({ const Value t135244 = F7_63319; const Value t135246 = get(t135244, NM(1295), SITE(91790)); const double t135247 = (num(t135246) * (1.0 - num(e_63338))); set(t135244, NM(1295), Value(t135247), SITE(91791)); t135247; });
if (({ Value t135248 = get(self, NM(1176), SITE(91792)); less(t135248, Value((G.EYE3_1743 + 100.0)), 1); })) {
(void)({ const Value t135249 = F7_63319; const Value t135251 = get(t135249, NM(152), SITE(91793)); const Value t135252 = add(t135251, Value(M_PI)); set(t135249, NM(152), t135252, SITE(91794)); t135252; });
}
}
}
return F7_63319;
}
// at15 52671
Value w10106(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63701 = c.fn->held_()[0]; const Value y_63702 = c.fn->held_()[1];  Value X_63726 = c[0]; 
return add(({ const Value t136517 = K_63701; ({ const Value t136518[] = {({ const Value t136519 = self; ({ const Value t136520[] = {K_63701, add(get(y_63702, NM(122), SITE(92856)), X_63726), get(y_63702, NM(146), SITE(92857))}; invoke(t136519, NM(397), SITE(92858), t136520, uint32_t(3)); }); }), get(y_63702, NM(146), SITE(92859))}; invoke(t136517, NM(329), SITE(92860), t136518, uint32_t(2)); }); }), Value(1.0));
}
// held 52935
Value w10121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63766 = c[0]; Value x_63767 = c[1]; Value y_63768 = c[2]; Value m3_63769 = c[3]; Value o_63770 = c[4]; 
const Value t136875 = K_63766; needObject(t136875); Value c2_63771 = get(t136875, NM(167), SITE(93083)); Value here3_63772 = get(t136875, NM(158), SITE(93084)); Value time_63773 = get(t136875, NM(161), SITE(93085)); Value d_63774 = ({ const Value t136876 = get(o_63770, NM(152), SITE(93086)); truthy(t136876) ? t136876 : Value(1.0); }); Value k_63775 = ({ const Value t136877 = get(o_63770, NM(87), SITE(93087)); truthy(t136877) ? t136877 : Value(1.0); });
if (truthy(get(o_63770, NM(176), SITE(93088)))) {
{
Value w_63776 = ({ const Value t136878[] = {Value(((-num(get(here3_63772, NM(307), SITE(93089)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t136878, uint32_t(3)); }); double sh3_63777 = (equal(get(o_63770, NM(176), SITE(93090)), Value(2.0)) ? (0.12 * std::sin(({ double t136879 = (num(time_63773) * 17.0); (t136879 + (num(x_63767) * 0.01)); }))) : 0.0);
(void)({ const Value t136880 = c2_63771; invoke(t136880, NM(35), SITE(93091), nullptr, uint32_t(0)); });
(void)({ const Value t136881 = c2_63771; ({ const Value t136882[] = {add(x_63767, Value((((num(d_63774) * 0.2) * num(m3_63769)) * num(k_63775)))), Value((num(y_63768) - (((equal(get(o_63770, NM(151), SITE(93092)), TX(1214)) ? 0.98 : 1.32) * num(m3_63769)) * num(k_63775))))}; invoke(t136881, NM(207), SITE(93093), t136882, uint32_t(2)); }); });
(void)({ const Value t136883 = c2_63771; ({ const Value t136884[] = {Value((((-num(w_63776)) * 0.6) + sh3_63777))}; invoke(t136883, NM(654), SITE(93094), t136884, uint32_t(1)); }); });
(void)({ const Value t136885 = c2_63771; ({ const Value t136886[] = {Value(({ double t136889 = (num(m3_63769) * num(k_63775)); (t136889 * num(({ const Value t136887[] = {Value(0.12), Value(1.0), ({ const Value t136888 = get(o_63770, NM(404), SITE(93095)); !t136888.none() ? t136888 : Value(1.0); })}; call(G.mix3_257, undefined, t136887, uint32_t(3)); }))); })), Value(((-num(m3_63769)) * num(k_63775)))}; invoke(t136885, NM(182), SITE(93096), t136886, uint32_t(2)); }); });
(void)({ const Value t136890 = c2_63771; const Value t136892 = get(t136890, NM(30), SITE(93097)); const double t136893 = (num(t136892) * num(({ const Value t136894[] = {({ const Value t136895 = get(o_63770, NM(404), SITE(93098)); !t136895.none() ? t136895 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t136894, uint32_t(3)); }))); set(t136890, NM(30), Value(t136893), SITE(93099)); t136893; });
(void)({ const Value t136897 = ({ const Value t136896 = TX(109); set(c2_63771, NM(184), t136896, SITE(93100)); t136896; }); set(c2_63771, NM(183), t136897, SITE(93101)); t136897; });
(void)({ const double t136898 = (1.0 / num(m3_63769)); set(c2_63771, NM(189), Value(t136898), SITE(93102)); t136898; });
(void)({ const Value t136899 = get(K_63766, NM(274), SITE(93103)); set(c2_63771, NM(185), t136899, SITE(93104)); t136899; });
Value col_63778 = ({ const Value t136900 = K_63766; ({ const Value t136901[] = {({ const Value t136902 = K_63766; ({ const Value t136903[] = {({ const Value t136904 = get(K_63766, NM(198), SITE(93105)); ({ const Value t136905[] = {({ const Value t136906 = K_63766; ({ const Value t136907[] = {get(o_63770, NM(106), SITE(93106))}; invoke(t136906, NM(1513), SITE(93107), t136907, uint32_t(1)); }); })}; invoke(t136904, NM(302), SITE(93108), t136905, uint32_t(1)); }); }), get(get(K_63766, NM(198), SITE(93109)), NM(79), SITE(93110)), Value((0.3 * num(get(get(K_63766, NM(198), SITE(93111)), NM(230), SITE(93112)))))}; invoke(t136902, NM(269), SITE(93113), t136903, uint32_t(3)); }); })}; invoke(t136900, NM(268), SITE(93114), t136901, uint32_t(1)); }); });
(void)({ const Value t136908 = c2_63771; invoke(t136908, NM(186), SITE(93115), nullptr, uint32_t(0)); });
(void)({ const Value t136909 = c2_63771; ({ const Value t136910[] = {Value(0.0), Value((-0.12))}; invoke(t136909, NM(193), SITE(93116), t136910, uint32_t(2)); }); });
(void)({ const Value t136911 = c2_63771; ({ const Value t136912[] = {Value(0.0), Value(0.85)}; invoke(t136911, NM(192), SITE(93117), t136912, uint32_t(2)); }); });
(void)({ const Value t136913 = c2_63771; invoke(t136913, NM(190), SITE(93118), nullptr, uint32_t(0)); });
if (equal(get(o_63770, NM(176), SITE(93119)), Value(2.0))) {
{
(void)({ const Value t136914 = c2_63771; ({ const Value t136915[] = {Value(0.0), Value(0.85)}; invoke(t136914, NM(207), SITE(93120), t136915, uint32_t(2)); }); });
(void)({ const Value t136916 = self; ({ const Value t136917[] = {c2_63771, col_63778, Value(0.0)}; invoke(t136916, NM(499), SITE(93121), t136917, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t136918 = c2_63771; ({ const Value t136919[] = {Value(0.0), Value(0.62)}; invoke(t136918, NM(207), SITE(93122), t136919, uint32_t(2)); }); });
(void)({ const Value t136920[] = {c2_63771, Value(0.56), Value(0.28)}; call(G.awning_1762, undefined, t136920, uint32_t(3)); });
(void)({ const Value t136921 = col_63778; set(c2_63771, NM(27), t136921, SITE(93123)); t136921; });
(void)({ const Value t136922 = c2_63771; invoke(t136922, NM(188), SITE(93124), nullptr, uint32_t(0)); });
(void)({ const Value t136923 = c2_63771; invoke(t136923, NM(190), SITE(93125), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136924 = c2_63771; invoke(t136924, NM(40), SITE(93126), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63772, NM(142), SITE(93127)), Value(3.0), 0)) {
(void)({ const Value t136925 = self; ({ const Value t136926[] = {K_63766, add(x_63767, Value((((num(d_63774) * 0.22) * num(m3_63769)) * num(k_63775)))), Value((num(y_63768) - ((1.55 * num(m3_63769)) * num(k_63775)))), m3_63769, d_63774, Value((num(x_63767) * 0.13))}; invoke(t136925, NM(3008), SITE(93128), t136926, uint32_t(6)); }); });
}
return undefined;
}
// yAt 53150
Value f10141(Value h4_63921, Value K_63888, Value G17_63899, Value z_63897) { 
return ({ const Value t137308 = K_63888; ({ const Value t137309[] = {add(G17_63899, h4_63921), z_63897}; invoke(t137308, NM(329), SITE(93475), t137309, uint32_t(2)); }); });
}
// function 53582
Value w10180(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64204 = c[0]; 
return Value((num(element(get(R5_64151, NM(1428), SITE(93980)), i_64204)) - 0.1));
}
// mirror 53780
Value w10195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64398 = c[0]; Value front6_64399 = c[1]; Value rear2_64400 = c[2]; Value y_64401 = c[3]; Value m3_64402 = c[4]; 
const Value t138189 = K_64398; needObject(t138189); Value c2_64403 = get(t138189, NM(167), SITE(94256)); Value css12_64404 = get(t138189, NM(268), SITE(94257)); Value LAMP9_64405 = get(t138189, NM(1370), SITE(94258)); Value RED20_64406 = get(t138189, NM(1372), SITE(94259)); Value L3_64407 = get(t138189, NM(198), SITE(94260)); Value here3_64408 = get(t138189, NM(158), SITE(94261)); double a2_64409 = ({ double t138191 = (0.8 * num(({ const Value t138190[] = {Value((num(get(L3_64407, NM(230), SITE(94262))) * 1.2))}; call(G.clamp4_256, undefined, t138190, uint32_t(1)); }))); (t138191 * num(get(here3_64408, NM(525), SITE(94263)))); }); double h4_64410 = Jmin(9.0, (0.5 * num(m3_64402))); double wob_64411 = (std::sin(num(add(Value((num(get(K_64398, NM(161), SITE(94264))) * 9.0)), front6_64399))) * 0.5);
for (Walk t138192(listed({listed({front6_64399, LAMP9_64405, Value(0.8)}), listed({rear2_64400, RED20_64406, Value(0.75)})})); t138192.next();) { const Value t138193 = listOf(t138192.now()); Value x_64412 = element(t138193, 0.0); Value col_64413 = element(t138193, 1.0); Value k_64414 = element(t138193, 2.0);
{
Value g_64415 = ({ const Value t138194 = c2_64403; ({ const Value t138195[] = {Value(0.0), y_64401, Value(0.0), add(y_64401, Value(h4_64410))}; invoke(t138194, NM(300), SITE(94265), t138195, uint32_t(4)); }); });
(void)({ const Value t138196 = g_64415; ({ const Value t138197[] = {Value(0.0), ({ const Value t138198[] = {col_64413, Value((num(k_64414) * a2_64409))}; call(css12_64404, undefined, t138198, uint32_t(2)); })}; invoke(t138196, NM(45), SITE(94266), t138197, uint32_t(2)); }); });
(void)({ const Value t138199 = g_64415; ({ const Value t138200[] = {Value(1.0), ({ const Value t138201[] = {col_64413, Value(0.0)}; call(css12_64404, undefined, t138201, uint32_t(2)); })}; invoke(t138199, NM(45), SITE(94267), t138200, uint32_t(2)); }); });
(void)({ const Value t138202 = g_64415; set(c2_64403, NM(27), t138202, SITE(94268)); t138202; });
(void)({ const Value t138203 = c2_64403; ({ const Value t138204[] = {Value(((num(x_64412) - 0.9) + wob_64411)), y_64401, Value(1.8), Value(h4_64410)}; invoke(t138203, NM(46), SITE(94269), t138204, uint32_t(4)); }); });
(void)({ const double t138205 = 0.4; set(c2_64403, NM(30), Value(t138205), SITE(94270)); t138205; });
(void)({ const Value t138206 = c2_64403; ({ const Value t138207[] = {Value(((num(x_64412) - 2.6) + wob_64411)), y_64401, Value(5.2), Value((h4_64410 * 0.7))}; invoke(t138206, NM(46), SITE(94271), t138207, uint32_t(4)); }); });
(void)({ const double t138208 = 1.0; set(c2_64403, NM(30), Value(t138208), SITE(94272)); t138208; });
}
}
return undefined;
}
// in 54244
Value w10221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64869 = c[0]; Value b_64870 = c[1]; Value f3_64871 = c[2]; Value t138919 = c[3]; if (t138919.undef()) t138919 = Value(0.0); Value rot_64872 = t138919; Value t138920 = c[4]; if (t138920.undef()) t138920 = Value(1.0); Value sx_64873 = t138920; Value t138921 = c[5]; if (t138921.undef()) t138921 = sx_64873; Value sy_64874 = t138921; 
Value x_64875 = get(self, NM(7), SITE(94854));
(void)({ const Value t138922 = x_64875; invoke(t138922, NM(35), SITE(94855), nullptr, uint32_t(0)); });
(void)({ const Value t138923 = x_64875; ({ const Value t138924[] = {a2_64869, b_64870}; invoke(t138923, NM(207), SITE(94856), t138924, uint32_t(2)); }); });
if (truthy(rot_64872)) {
(void)({ const Value t138925 = x_64875; ({ const Value t138926[] = {rot_64872}; invoke(t138925, NM(654), SITE(94857), t138926, uint32_t(1)); }); });
}
if ((!equal(sx_64873, Value(1.0)) || !equal(sy_64874, Value(1.0)))) {
(void)({ const Value t138927 = x_64875; ({ const Value t138928[] = {sx_64873, sy_64874}; invoke(t138927, NM(182), SITE(94858), t138928, uint32_t(2)); }); });
}
Value was_64876 = get(self, NM(87), SITE(94859));
(void)({ const Value t138929 = self; const Value t138931 = get(t138929, NM(87), SITE(94860)); const double t138932 = (num(t138931) * std::fabs(num(sx_64873))); set(t138929, NM(87), Value(t138932), SITE(94861)); t138932; });
(void)({ const Value t138933[] = {self}; call(f3_64871, undefined, t138933, uint32_t(1)); });
(void)({ const Value t138934 = was_64876; set(self, NM(87), t138934, SITE(94862)); t138934; });
(void)({ const Value t138935 = x_64875; invoke(t138935, NM(40), SITE(94863), nullptr, uint32_t(0)); });
return undefined;
}
// un 56714
Value w10420(const Call& c) { (void)c;     Value s2_65655 = c[0]; Value r_65656 = c[1]; 
Value b_65657 = ({ const Value t140718[] = {s2_65655}; call(global(NM(3035), SITE(95985)), undefined, t140718, uint32_t(1)); }); Value n3_65658 = lengthOf(r_65656, SITE(95986)); Value f3_65659 = ({ const Value t140719[] = {lengthOf(b_65657, SITE(95987))}; construct(global(NM(544), SITE(95988)), t140719, uint32_t(1)); });
{ double i_65660 = 0.0;
for (; ({ double t140721 = i_65660; less(Value(t140721), lengthOf(b_65657, SITE(95989)), 0); }); (i_65660 = (i_65660 + 1.0))) {
{
const Value t140722 = listOf(element(r_65656, Jmod(i_65660, num(n3_65658)))); Value lo_65661 = element(t140722, 0.0); Value hi_65662 = element(t140722, 1.0);
(void)({ double t140727 = i_65660; ({ const Value t140726 = add(lo_65661, Value((({ double t140725 = (num(hi_65662) - num(lo_65661)); (t140725 * num(({ const Value t140723 = b_65657; ({ const Value t140724[] = {Value(i_65660)}; invoke(t140723, NM(178), SITE(95990), t140724, uint32_t(1)); }); }))); }) / 255.0))); put(f3_65659, Value(t140727), t140726); t140726; }); });
}
} }
return f3_65659;
}
// curve2 56788
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value X_65714 = c[0]; Value Y_65715 = c[1]; Value x_65716 = c[2]; 
Value i_65717 = ({ const Value t140803[] = {X_65714, x_65716, G.W4_1930}; call(G.near4_1929, undefined, t140803, uint32_t(3)); }); Value n3_65718 = lengthOf(element(Y_65715, 0.0), SITE(95996)); Value out10_65719 = ({ const Value t140805 = ({ const Value t140804[] = {n3_65718}; construct(global(NM(181), SITE(95997)), t140804, uint32_t(1)); }); ({ const Value t140806[] = {Value(0.0)}; invoke(t140805, NM(188), SITE(95998), t140806, uint32_t(1)); }); });
{ double k_65720 = 0.0;
for (; (k_65720 < 4.0); (k_65720 = (k_65720 + 1.0))) {
{
Value w_65721 = ({ Value t140808 = G.W4_1930; element(t140808, k_65720); }); double j_65722 = ({ double t140809 = (num(i_65717) - 1.0); (t140809 + k_65720); });
if (truthy(w_65721)) {
{ double e_65723 = 0.0;
for (; less(Value(e_65723), n3_65718, 0); (e_65723 = (e_65723 + 1.0))) {
(void)({ const Value t140811 = out10_65719; const Value t140812 = Value(e_65723); const Value t140813 = element(t140811, t140812); const Value t140814 = add(t140813, Value((num(w_65721) * num(({ Value t140815 = element(Y_65715, j_65722); element(t140815, e_65723); }))))); put(t140811, t140812, t140814); t140814; });
} }
}
}
} }
return out10_65719;
}
// L3 57731
double f10477(double q2_65923, double T03_65917) { 
return ((T03_65917 + 1.0) + Jmin(5.0, Jmax(0.0, q2_65923)));
}
// function 63132
Value w10565(const Call& c) { (void)c;     Value __66505 = c[0]; Value e_66506 = c[1]; 
return listed({add(Value(6.0), e_66506), Value((8.0 - (double(i32(num(e_66506)) & i32(1.0)) * 0.5)))});
}
// isola 63172
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_66517 = c[0]; Value i_66518 = c[1]; Value T5_66519 = c[2]; 
Value R5_66520 = ({ const Value t142526[] = {K_66517}; call(G.river3_2052, undefined, t142526, uint32_t(1)); });
if (!truthy(R5_66520)) {
return undefined;
}
Value B13_66521 = ({ const Value t142527[] = {get(K_66517, NM(157), SITE(97005)), get(i_66518, NM(78), SITE(97006))}; call(G.far2_562, undefined, t142527, uint32_t(2)); }); double z_66522 = Jmin(470.0, (num(B13_66521) * (0.5 + (0.14 * num(({ const Value t142528 = T5_66519; ({ const Value t142529[] = {Value(6.0)}; invoke(t142528, NM(165), SITE(97007), t142529, uint32_t(1)); }); }))))));
if ((less(B13_66521, Value(420.0), 0) || ({ Value t142532 = ({ const Value t142530 = get(K_66517, NM(79), SITE(97008)); ({ const Value t142531[] = {get(i_66518, NM(78), SITE(97009)), Value(z_66522)}; invoke(t142530, NM(54), SITE(97010), t142531, uint32_t(2)); }); }); less(t142532, Value((num(get(R5_66520, NM(454), SITE(97011))) - 1.0)), 1); }))) {
return undefined;
}
double m3_66523 = ({ Value t142533 = get(K_66517, NM(208), SITE(97012)); (num(t142533) / num(add(Value(z_66522), get(K_66517, NM(319), SITE(97013))))); }); Value P16_66524 = ({ const Value t142534[] = {K_66517, ({ Obj* t142535 = object(4); copyInto(t142535, T5_66519); t142535->put(NM(122), ({ const Value t142536 = K_66517; ({ const Value t142537[] = {get(i_66518, NM(78), SITE(97014)), Value(z_66522)}; invoke(t142536, NM(328), SITE(97015), t142537, uint32_t(2)); }); })); t142535->put(NM(8), ({ const Value t142538 = K_66517; ({ const Value t142539[] = {get(R5_66520, NM(454), SITE(97016)), Value(z_66522)}; invoke(t142538, NM(329), SITE(97017), t142539, uint32_t(2)); }); })); t142535->put(NM(270), Value(m3_66523)); Value{t142535}; }), made(SHAPE(1647), {Value((less(({ const Value t142540 = T5_66519; ({ const Value t142541[] = {Value(1.0)}; invoke(t142540, NM(165), SITE(97018), t142541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2063, undefined, t142534, uint32_t(3)); });
(void)({ const Value t142542 = P16_66524; ({ const Value t142543[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2055}; invoke(t142542, NM(280), SITE(97019), t142543, uint32_t(2)); }); });
(void)({ const Value t142544 = P16_66524; ({ const Value t142545[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142544, NM(84), SITE(97020), t142545, uint32_t(5)); }); });
(void)({ const Value t142546 = P16_66524; ({ const Value t142547[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_66518, NM(144), SITE(97021))}; invoke(t142546, NM(289), SITE(97022), t142547, uint32_t(9)); }); });
(void)({ const Value t142548 = P16_66524; ({ const Value t142549[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t142550 = P16_66524; ({ const Value t142551[] = {G.TERRA_2054}; invoke(t142550, NM(284), SITE(97023), t142551, uint32_t(1)); }); })}; invoke(t142548, NM(280), SITE(97024), t142549, uint32_t(2)); }); });
(void)({ const Value t142552 = P16_66524; ({ const Value t142553[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142552, NM(84), SITE(97025), t142553, uint32_t(5)); }); });
(void)({ const Value t142554 = P16_66524; ({ const Value t142555[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t142556 = P16_66524; ({ const Value t142557[] = {G.TERRA_2054}; invoke(t142556, NM(284), SITE(97026), t142557, uint32_t(1)); }); })}; invoke(t142554, NM(280), SITE(97027), t142555, uint32_t(2)); }); });
{ double e_66525 = 0.0;
for (; (e_66525 < 5.0); (e_66525 = (e_66525 + 1.0))) {
(void)({ const Value t142559 = P16_66524; ({ const Value t142560[] = {Value((20.0 + (e_66525 * 8.0))), Value((3.0 + (e_66525 * 5.0))), Value((84.0 - (e_66525 * 16.0))), Value(5.0), (truthy(double(i32(e_66525) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t142559, NM(84), SITE(97028), t142560, uint32_t(5)); }); });
} }
{ double e_66526 = 0.0;
for (; (e_66526 < 9.0); (e_66526 = (e_66526 + 1.0))) {
if (!(e_66526 == 4.0)) {
(void)({ const Value t142562[] = {P16_66524, Value((24.0 + (e_66526 * 9.4))), Value((6.0 + (({ double t142563 = e_66526; Jmin(t142563, (8.0 - e_66526)); }) * 5.0))), Value(9.0), Value(e_66526)}; call(G.cypress_2061, undefined, t142562, uint32_t(5)); });
}
} }
(void)({ const Value t142564 = P16_66524; ({ const Value t142565[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t142564, NM(84), SITE(97029), t142565, uint32_t(5)); }); });
(void)({ const Value t142566 = P16_66524; ({ const Value t142567[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(109), Value(1.0)}; invoke(t142566, NM(296), SITE(97030), t142567, uint32_t(5)); }); });
(void)({ const Value t142568 = P16_66524; ({ const Value t142569[] = {Value(4.0), Value(3.0), Value(20.0), TX(109), Value(2.0)}; invoke(t142568, NM(296), SITE(97031), t142569, uint32_t(5)); }); });
(void)({ const Value t142570 = P16_66524; ({ const Value t142571[] = {Value(12.0), Value(3.0), Value(14.0), TX(109), Value(4.0)}; invoke(t142570, NM(296), SITE(97032), t142571, uint32_t(5)); }); });
(void)({ const Value t142572 = P16_66524; ({ const Value t142573[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t142572, NM(287), SITE(97033), t142573, uint32_t(3)); }); });
(void)({ const Value t142574[] = {K_66517, P16_66524, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_490, undefined, t142574, uint32_t(5)); });
return undefined;
}
// function 64039
Value w10649(const Call& c) { (void)c;   const Value a2_67054 = c.fn->held_()[0];  Value __67057 = c[0]; Value e_67058 = c[1]; 
return listed({listed({({ Value t144119 = add(a2_67054, Value(0.44)); add(t144119, Value((num(e_67058) * 0.62))); }), Value(0.0)}), listed({({ Value t144120 = add(a2_67054, Value(0.4)); add(t144120, Value((num(e_67058) * 0.62))); }), Value(1.66)})});
}
// up6 64357
Value f10704(double i_67321, Value Y_67253, Value D10_67304, Box* e_67316, double R5_67306) { 
return ({ Value t144626 = element(Y_67253, i_67321); add(t144626, Value((({ Value t144625 = element(D10_67304, i_67321); (num(t144625) * num(e_67316->v)); }) / R5_67306))); });
}
// lemonstand 64898
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67486 = c[0]; Value q2_67487 = c[1]; Value T5_67488 = c[2]; 
Value P16_67489 = f140(K_67486, T5_67488, undefined);
(void)({ const Value t144869[] = {P16_67489, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2154, undefined, t144869, uint32_t(5)); });
(void)({ const Value t144870[] = {P16_67489, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2155, undefined, t144870, uint32_t(6)); });
(void)({ const Value t144871[] = {P16_67489, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2155, undefined, t144871, uint32_t(6)); });
if (truthy(({ const Value t144872[] = {K_67486}; call(G.warm6_2149, undefined, t144872, uint32_t(1)); }))) {
(void)({ const Value t144873[] = {P16_67489, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2155, undefined, t144873, uint32_t(6)); });
}
(void)({ const Value t144874[] = {P16_67489, TX(7536), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2157, undefined, t144874, uint32_t(6)); });
if (truthy(({ const Value t144875[] = {K_67486}; call(G.out4_2148, undefined, t144875, uint32_t(1)); }))) {
{
(void)({ const Value t144876[] = {K_67486, q2_67487, Value((-2.9)), made(SHAPE(1660), {Value(1.0), Value(2.0), TX(6769)})}; call(G.one3_2151, undefined, t144876, uint32_t(4)); });
(void)({ const Value t144877[] = {K_67486, q2_67487, Value(3.1), made(SHAPE(235), {Value((-1.0)), TX(99)}), Value(1.0)}; call(G.one3_2151, undefined, t144877, uint32_t(5)); });
}
}
return undefined;
}
// set4 65857
Value w10853(const Call& c) { (void)c;     Value n3_67911 = c[0]; Value f3_67912 = c[1]; 
return ({ const Value t145846 = global(NM(181), SITE(99084)); ({ const Value t145847[] = {made(SHAPE(12), {n3_67911}), Value(function(w10854, "", 2, {f3_67912}, 2))}; invoke(t145846, NM(139), SITE(99085), t145847, uint32_t(2)); }); });
}
// cutColor 67478
Value w10986(const Call& c) { (void)c;     Value col_68699 = c[0]; 
Value q2_68700 = ({ const Value t148195 = col_68699; ({ const Value t148196[] = {regex(TX(7683), "g")}; invoke(t148195, NM(602), SITE(100565), t148196, uint32_t(1)); }); });
return ({ const Value t148199 = q2_68700; !truthy(t148199) ? t148199 : Value((({ double t148198 = ({ double t148197 = num(element(q2_68700, 0.0)); (t148197 + num(element(q2_68700, 1.0))); }); (t148198 + num(element(q2_68700, 2.0))); }) > 330.0)); });
}
// function 68159
Value w11050(const Call& c) { (void)c;     Value a2_68987 = c[0]; Value b_68988 = c[1]; 
return Value(({ Value t148695 = element(a2_68987, 0.0); (num(t148695) - num(element(b_68988, 0.0))); }));
}
// palmRow 68238
Value w11054(const Call& c) { (void)c;     Value town2_68999 = c[0]; 
return Value(function(w11055, "", 3, {town2_68999}, 2));
}
// function 70313
Value w11216(const Call& c) { (void)c;   const Value a2_69762 = c.fn->held_()[0];  Value e_69763 = c[0]; 
return listed({listed({Value((num(a2_69762) - (0.6 * std::cos((num(e_69763) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_69763) * 1.047)))))}), listed({add(a2_69762, Value((0.6 * std::cos((num(e_69763) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_69763) * 1.047)))))})});
}
// boneyard 70464
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_69848 = c[0]; Value i_69849 = c[1]; Value T5_69850 = c[2]; 
Value P16_69851 = ({ const Value t150781[] = {K_69848, T5_69850, made(SHAPE(1333), {({ const Value t150782 = K_69848; ({ const Value t150783[] = {Value(0.9), get(T5_69850, NM(270), SITE(102082))}; invoke(t150782, NM(34), SITE(102083), t150783, uint32_t(2)); }); }), Value((less(({ const Value t150784 = T5_69850; ({ const Value t150785[] = {Value(1.0)}; invoke(t150784, NM(165), SITE(102084), t150785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150781, uint32_t(3)); }); Value C6_69852 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_69853 = 2.0;
for (; (q2_69853 >= 0.0); (q2_69853 = (q2_69853 - 1.0))) {
{ double e_69854 = 0.0;
for (; (e_69854 < 4.0); (e_69854 = (e_69854 + 1.0))) {
{
Value s2_69855 = ({ Value t150789 = ({ Value t150788 = get(i_69849, NM(144), SITE(102085)); add(t150788, Value((e_69854 * 3.0))); }); add(t150789, Value((q2_69853 * 7.0))); }); Value len2_69856 = ({ Value t150790 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t150790, double(i32(double(i32(num(s2_69855)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t150791[] = {P16_69851, Value(({ double t150794 = ({ double t150792 = ((-118.0) + (e_69854 * 58.0)); (t150792 + (q2_69853 * 15.0)); }); (t150794 + (8.0 * num(({ const Value t150793[] = {s2_69855, Value(1.0)}; call(G.hash_260, undefined, t150793, uint32_t(2)); })))); })), Value(((q2_69853 * 5.4) - 1.0)), len2_69856, element(C6_69852, Jmod(num(s2_69855), 7.0)), s2_69855, made(SHAPE(1714), {Value(true)})}; call(G.liner_2350, undefined, t150791, uint32_t(7)); });
}
} }
} }
(void)({ const Value t150795[] = {K_69848, i_69849, Value((num(get(i_69849, NM(146), SITE(102086))) - 1.0)), listed({listed({Value((-24.0)), TX(1631), TX(6769)})})}; call(G.cars2_2343, undefined, t150795, uint32_t(4)); });
return undefined;
}
// lowjets 71117
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_70302 = c[0]; Value q2_70303 = c[1]; Value T5_70304 = c[2]; 
double w_70305 = 900.0; double t_70306 = Jmod(({ double t151953 = (num(get(K_70302, NM(161), SITE(102812))) * 150.0); (t151953 + (num(({ const Value t151951 = T5_70304; ({ const Value t151952[] = {Value(1.0)}; invoke(t151951, NM(165), SITE(102813), t151952, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_70307 = (less(({ const Value t151954 = T5_70304; ({ const Value t151955[] = {Value(2.0)}; invoke(t151954, NM(165), SITE(102814), t151955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70308 = 0.0;
for (; (e_70308 < 2.0); (e_70308 = (e_70308 + 1.0))) {
{
Value X_70309 = ({ Value t151957 = get(q2_70303, NM(78), SITE(102815)); add(t151957, Value((d_70307 * ((t_70306 - w_70305) - (e_70308 * 46.0))))); }); double a2_70310 = std::fabs((num(X_70309) - num(get(q2_70303, NM(78), SITE(102816)))));
if ((a2_70310 > w_70305)) {
continue;
}
const Value t151966 = listOf(listed({({ const Value t151958 = K_70302; ({ const Value t151959[] = {X_70309, get(q2_70303, NM(146), SITE(102817))}; invoke(t151958, NM(328), SITE(102818), t151959, uint32_t(2)); }); }), ({ const Value t151960 = K_70302; ({ const Value t151961[] = {({ Value t151965 = ({ Value t151964 = add(({ const Value t151962 = get(K_70302, NM(79), SITE(102819)); ({ const Value t151963[] = {X_70309, get(q2_70303, NM(146), SITE(102820))}; invoke(t151962, NM(54), SITE(102821), t151963, uint32_t(2)); }); }), Value(46.0)); add(t151964, Value((6.0 * std::sin((num(X_70309) / 160.0))))); }); add(t151965, Value((e_70308 * 7.0))); }), get(q2_70303, NM(146), SITE(102822))}; invoke(t151960, NM(329), SITE(102823), t151961, uint32_t(2)); }); })})); Value x_70311 = element(t151966, 0.0); Value y_70312 = element(t151966, 1.0); Value P16_70313 = ({ Value t151968 = ({ Obj* t151967 = object(3); copyInto(t151967, T5_70304); t151967->put(NM(7), x_70311); t151967->put(NM(8), y_70312); Value{t151967}; }); f140(K_70302, t151968, made(SHAPE(231), {Value(d_70307)})); });
(void)({ const Value t151969 = get(K_70302, NM(167), SITE(102824)); const Value t151971 = get(t151969, NM(30), SITE(102825)); const double t151972 = (num(t151971) * (1.0 - num(({ const Value t151973[] = {Value(a2_70310), Value((w_70305 * 0.8)), Value(w_70305)}; call(G.ease_259, undefined, t151973, uint32_t(3)); })))); set(t151969, NM(30), Value(t151972), SITE(102826)); t151972; });
(void)({ const Value t151974 = P16_70313; ({ const Value t151975[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t151974, NM(280), SITE(102827), t151975, uint32_t(2)); }); });
(void)({ const Value t151976 = P16_70313; ({ const Value t151977[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t151976, NM(280), SITE(102828), t151977, uint32_t(2)); }); });
(void)({ const Value t151978 = P16_70313; ({ const Value t151979[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t151978, NM(280), SITE(102829), t151979, uint32_t(3)); }); });
if (less(get(get(K_70302, NM(198), SITE(102830)), NM(230), SITE(102831)), Value(0.2), 1)) {
{
(void)({ const Value t151980 = P16_70313; ({ const Value t151981[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t151980, NM(292), SITE(102832), t151981, uint32_t(5)); }); });
(void)({ const Value t151982 = P16_70313; ({ const Value t151983[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t151982, NM(292), SITE(102833), t151983, uint32_t(5)); }); });
}
}
(void)({ const Value t151984 = get(K_70302, NM(167), SITE(102834)); const Value t151986 = get(t151984, NM(30), SITE(102835)); const double t151987 = (num(t151986) / Jmax(0.001, (1.0 - num(({ const Value t151988[] = {Value(a2_70310), Value((w_70305 * 0.8)), Value(w_70305)}; call(G.ease_259, undefined, t151988, uint32_t(3)); }))))); set(t151984, NM(30), Value(t151987), SITE(102836)); t151987; });
}
} }
return undefined;
}
// farmstand 71977
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70838 = c[0]; Value q2_70839 = c[1]; Value T5_70840 = c[2]; 
Value P16_70841 = f140(K_70838, T5_70840, undefined);
(void)({ const Value t153251 = P16_70841; ({ const Value t153252[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t153251, NM(281), SITE(103598), t153252, uint32_t(3)); }); });
(void)({ const Value t153253 = P16_70841; ({ const Value t153254[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t153253, NM(280), SITE(103599), t153254, uint32_t(2)); }); });
(void)({ const Value t153255[] = {P16_70841, Value((-2.2)), Value(4.4)}; call(G.table5_2370, undefined, t153255, uint32_t(3)); });
{ double e_70842 = 0.0;
for (; (e_70842 < 6.0); (e_70842 = (e_70842 + 1.0))) {
(void)({ const Value t153257 = P16_70841; ({ const Value t153258[] = {Value(((-1.9) + (e_70842 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t153257, NM(283), SITE(103600), t153258, uint32_t(6)); }); });
} }
{ double e_70843 = 0.0;
for (; (e_70843 < 6.0); (e_70843 = (e_70843 + 1.0))) {
(void)({ const Value t153260 = P16_70841; ({ const Value t153261[] = {Value((0.4 + (e_70843 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t153260, NM(84), SITE(103601), t153261, uint32_t(6)); }); });
} }
(void)({ const Value t153262 = P16_70841; ({ const Value t153263[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t153262, NM(283), SITE(103602), t153263, uint32_t(6)); }); });
(void)({ const Value t153264[] = {P16_70841, TX(8045), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2368, undefined, t153264, uint32_t(7)); });
if (truthy(({ const Value t153265[] = {K_70838}; call(G.out5_2359, undefined, t153265, uint32_t(1)); }))) {
{
(void)({ const Value t153266[] = {K_70838, q2_70839, Value((-3.2)), made(SHAPE(1660), {Value(1.0), Value(2.0), TX(6769)})}; call(G.one4_2362, undefined, t153266, uint32_t(4)); });
(void)({ const Value t153267[] = {K_70838, q2_70839, Value(2.9), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t153267, uint32_t(5)); });
}
}
return undefined;
}
// arc2 72503
Value f11459(double u_71184, double W9_71170, double vx_71172, double vy_71173) { Globals& G = *now_; 
return ({ const Value t154328[] = {Value(16.0), Value(function(w11460, "", 1, {Value(W9_71170), Value(u_71184), Value(vx_71172), Value(vy_71173)}, 2))}; call(G.ring_2387, undefined, t154328, uint32_t(2)); });
}
// function 73697
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71681 = c[0]; 
return ({ const Value t155120[] = {add(s2_71681, Value(40.0)), made(SHAPE(1775), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round7_2420, undefined, t155120, uint32_t(2)); });
}
// each 74057
Value w11605(const Call& c) { (void)c;     Value j_71853 = c[0]; 
return made(SHAPE(188), {Value((equal(j_71853, Value(1.0)) ? 0.7 : 1.0))});
}
// ostriches 74073
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value K_71869 = c[0]; Value q2_71870 = c[1]; Value T5_71871 = c[2]; 
if ((less(({ const Value t155379 = T5_71871; ({ const Value t155380[] = {Value(2.0)}; invoke(t155379, NM(165), SITE(104769), t155380, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_71869, NM(198), SITE(104770)), NM(298), SITE(104771)), Value(0.3), 1))) {
{
const Value t155384 = listOf(({ Value t155382 = listed({TX(1225), TX(8115), TX(8115)}); Value t155383 = ({ const Value t155381[] = {T5_71871, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155381, uint32_t(4)); }); f2761(K_71869, q2_71870, T5_71871, t155382, t155383, 4.0, 9.0, 190.0, made(SHAPE(240), {Value(1.0)})); })); Value X_71872 = element(t155384, 0.0); Value dir_71873 = element(t155384, 1.0);
if (less(get(get(K_71869, NM(158), SITE(104772)), NM(525), SITE(104773)), Value(0.2), 0)) {
(void)({ const Value t155385 = K_71869; ({ const Value t155386[] = {Value((num(X_71872) - (num(dir_71873) * 1.0))), Value(function(w11613, "", 1, {q2_71870, K_71869}, 2)), get(q2_71870, NM(146), SITE(104774)), dir_71873, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t155385, NM(824), SITE(104775), t155386, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t155388 = listed({TX(1225), TX(8115)}); f2759(K_71869, q2_71870, T5_71871, t155388, ({ const Value t155387[] = {T5_71871, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2456, undefined, t155387, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// rhinos 74142
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value K_71937 = c[0]; Value q2_71938 = c[1]; Value T5_71939 = c[2]; 
(void)({ Value t155508 = ({ const Value t155507[] = {T5_71939, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155507, uint32_t(4)); }); f2759(K_71937, q2_71938, T5_71939, TX(8121), t155508, 11.0, made(SHAPE(1785), {Value(1.4), Value(0.3)})); });
return undefined;
}
// wheel5 74617
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_72271 = c[0]; Value P16_72272 = c[1]; Value x_72273 = c[2]; Value y_72274 = c[3]; Value r_72275 = c[4]; Value n3_72276 = c[5]; Value col_72277 = c[6]; 
Value t_72278 = ({ const Value t156531 = K_72271; ({ const Value t156532[] = {TX(8155), Value((num(({ const Value t156533[] = {get(get(K_72271, NM(158), SITE(105498)), NM(350), SITE(105499)), Value(0.8), Value(9.0)}; call(G.clamp4_256, undefined, t156533, uint32_t(3)); })) * 0.32))}; invoke(t156531, NM(396), SITE(105500), t156532, uint32_t(2)); }); }); Value l_72279 = Value(array());
{ double j_72280 = 0.0;
for (; less(Value(j_72280), n3_72276, 0); (j_72280 = (j_72280 + 1.0))) {
{
Value a2_72281 = add(t_72278, Value((({ double t156535 = j_72280; (t156535 * G.TAU38_2442); }) / num(n3_72276))));
(void)({ const Value t156536 = l_72279; ({ const Value t156537[] = {listed({listed({add(x_72273, Value(((std::cos(num(a2_72281)) * num(r_72275)) * 0.22))), add(y_72274, Value(((std::sin(num(a2_72281)) * num(r_72275)) * 0.24)))}), listed({add(x_72273, Value((std::cos(num(a2_72281)) * num(r_72275)))), add(y_72274, Value(((std::sin(num(a2_72281)) * num(r_72275)) * 1.06)))})})}; invoke(t156536, NM(2), SITE(105501), t156537, uint32_t(1)); }); });
}
} }
(void)({ const Value t156538 = P16_72272; ({ const Value t156539[] = {l_72279, col_72277, Value(Jmax(1.1, (((0.3 * num(get(P16_72272, NM(270), SITE(105502)))) * num(r_72275)) / 1.6)))}; invoke(t156538, NM(281), SITE(105503), t156539, uint32_t(3)); }); });
(void)({ const Value t156540 = get(K_72271, NM(167), SITE(105504)); invoke(t156540, NM(186), SITE(105505), nullptr, uint32_t(0)); });
(void)({ const Value t156541 = get(K_72271, NM(167), SITE(105506)); ({ const Value t156542[] = {({ const Value t156543 = P16_72272; ({ const Value t156544[] = {x_72273}; invoke(t156543, NM(122), SITE(105507), t156544, uint32_t(1)); }); }), ({ const Value t156545 = P16_72272; ({ const Value t156546[] = {y_72274}; invoke(t156545, NM(276), SITE(105508), t156546, uint32_t(1)); }); }), Value(({ double t156547 = (num(r_72275) * 0.72); (t156547 * num(get(P16_72272, NM(270), SITE(105509)))); })), Value(({ double t156548 = (num(r_72275) * 0.76); (t156548 * num(get(P16_72272, NM(270), SITE(105510)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t156541, NM(187), SITE(105511), t156542, uint32_t(7)); }); });
(void)({ const Value t156549 = get(K_72271, NM(167), SITE(105512)); invoke(t156549, NM(190), SITE(105513), nullptr, uint32_t(0)); });
return undefined;
}
// function 76290
Value w11862(const Call& c) { (void)c;   const Value P16_73077 = c.fn->held_()[0]; const Value mat5_73078 = c.fn->held_()[1]; const Value S37_73076 = c.fn->held_()[2];   
(void)({ const Value t159053 = P16_73077; ({ const Value t159054[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t159055[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_73078, undefined, t159055, uint32_t(1)); }), Value(false)}; invoke(t159053, NM(84), SITE(107169), t159054, uint32_t(6)); }); });
{ double e_73080 = 0.0;
for (; (e_73080 < 8.0); (e_73080 = (e_73080 + 1.0))) {
{
double x_73081 = ((-1.45) + (e_73080 * 0.41)); Value q2_73082 = ({ Value t159058 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t159058, Jmod(num(({ double t159057 = e_73080; add(Value(t159057), get(S37_73076, NM(148), SITE(107170))); })), 3.0)); });
(void)({ const Value t159059 = P16_73077; ({ const Value t159060[] = {listed({listed({Value((x_73081 - 0.19)), Value(0.82)}), listed({Value((x_73081 - 0.05)), Value(0.92)}), listed({Value((x_73081 + 0.12)), Value(0.84)}), listed({Value((x_73081 + 0.2)), Value(0.92)}), listed({Value((x_73081 + 0.2)), Value(0.76)}), listed({Value((x_73081 + 0.12)), Value(0.8)}), listed({Value((x_73081 - 0.05)), Value(0.75)})}), ({ const Value t159061[] = {q2_73082}; call(mat5_73078, undefined, t159061, uint32_t(1)); })}; invoke(t159059, NM(280), SITE(107171), t159060, uint32_t(2)); }); });
}
} }
(void)f2827(S37_73076, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 76422
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73127 = c.fn->held_()[0];  Value K_73128 = c[0]; Value q2_73129 = c[1]; Value T5_73130 = c[2]; 
double n3_73131 = (1.0 + double(i32(({ Value t159232 = ({ const Value t159230 = T5_73130; ({ const Value t159231[] = {Value(1.0)}; invoke(t159230, NM(165), SITE(107264), t159231, uint32_t(1)); }); }); (num(t159232) * (less(lengthOf(l_73127, SITE(107265)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_73132 = double(i32(({ Value t159235 = ({ const Value t159233 = T5_73130; ({ const Value t159234[] = {Value(2.0)}; invoke(t159233, NM(165), SITE(107266), t159234, uint32_t(1)); }); }); (num(t159235) * num(lengthOf(l_73127, SITE(107267)))); })) | i32(0.0));
{ double e_73133 = 0.0;
for (; (e_73133 < n3_73131); (e_73133 = (e_73133 + 1.0))) {
(void)({ const Value t159237 = G.draw2_2513; const Value t159238 = element(t159237, element(l_73127, ({ double t159239 = (k_73132 + e_73133); Jmod(t159239, num(lengthOf(l_73127, SITE(107268)))); }))); ({ const Value t159240[] = {({ Value t159243 = ({ Value t159241 = get(q2_73129, NM(78), SITE(107269)); add(t159241, Value(((e_73133 - ((n3_73131 - 1.0) / 2.0)) * 5.6))); }); Value t159244 = get(q2_73129, NM(146), SITE(107270)); double t159245 = double(i32(({ double t159242 = (num(get(q2_73129, NM(148), SITE(107271))) * 5.0); (t159242 + (e_73133 * 3.0)); })) & i32(65535.0)); f2813(K_73128, t159243, t159244, t159245, made(SHAPE(1833), {Value((-1.0))})); })}; call(t159238, t159237, t159240, uint32_t(1)); }); });
} }
return undefined;
}
// tube4 76639
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K_73226 = c[0]; Value P16_73227 = c[1]; Value l_73228 = c[2]; Value col_73229 = c[3]; Value t159455 = c[4]; if (t159455.undef()) t159455 = Value(1.3); Value w_73230 = t159455; Value t159456 = c[5]; if (t159456.undef()) t159456 = Value(1.0); Value on13_73231 = t159456; 
for (Walk t159457(l_73228); t159457.next();) { Value q2_73234 = t159457.now();
(void)({ const Value t159458[] = {get(K_73226, NM(167), SITE(107414)), ({ const Value t159459 = q2_73234; ({ const Value t159460[] = {Value(function(w11905, "", 1, {P16_73227}, 2))}; invoke(t159459, NM(16), SITE(107415), t159460, uint32_t(1)); }); })}; call(G.strung_476, undefined, t159458, uint32_t(2)); });
}
double n3_73232 = (num(get(get(K_73226, NM(198), SITE(107416)), NM(230), SITE(107417))) * num(on13_73231)); Value b_73233 = ({ const Value t159461[] = {Value(n3_73232), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159461, uint32_t(3)); });
if ((n3_73232 > 0.02)) {
(void)({ const Value t159462 = P16_73227; ({ const Value t159463[] = {l_73228, ({ const Value t159464 = K_73226; ({ const Value t159465[] = {col_73229, Value((0.26 * n3_73232))}; invoke(t159464, NM(268), SITE(107418), t159465, uint32_t(2)); }); }), Value((num(w_73230) * 3.4))}; invoke(t159462, NM(281), SITE(107419), t159463, uint32_t(3)); }); });
}
(void)({ const Value t159466 = P16_73227; ({ const Value t159467[] = {l_73228, ({ const Value t159468 = K_73226; ({ const Value t159469[] = {({ const Value t159470 = K_73226; ({ const Value t159471[] = {({ const Value t159472 = K_73226; ({ const Value t159473[] = {({ const Value t159474 = get(K_73226, NM(198), SITE(107420)); ({ const Value t159475[] = {col_73229}; invoke(t159474, NM(302), SITE(107421), t159475, uint32_t(1)); }); }), get(get(K_73226, NM(198), SITE(107422)), NM(79), SITE(107423)), Value(0.28)}; invoke(t159472, NM(269), SITE(107424), t159473, uint32_t(3)); }); }), ({ const Value t159476 = K_73226; ({ const Value t159477[] = {col_73229, G.WHITE13_2522, Value(0.35)}; invoke(t159476, NM(269), SITE(107425), t159477, uint32_t(3)); }); }), b_73233}; invoke(t159470, NM(269), SITE(107426), t159471, uint32_t(3)); }); }), Value((1.0 - ((num(b_73233) * 0.65) * (1.0 - n3_73232))))}; invoke(t159468, NM(268), SITE(107427), t159469, uint32_t(2)); }); }), w_73230}; invoke(t159466, NM(281), SITE(107428), t159467, uint32_t(3)); }); });
return undefined;
}
// SHORE 76662
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73250 = c[0]; Value X_73251 = c[1]; 
return Value(({ double t159527 = (104.0 + (7.0 * num(({ const Value t159525[] = {sd_73250, Value(620.0), Value((num(X_73251) / 900.0))}; call(G.noise_261, undefined, t159525, uint32_t(3)); })))); (t159527 + (2.5 * num(({ const Value t159526[] = {sd_73250, Value(621.0), Value((num(X_73251) / 170.0))}; call(G.noise_261, undefined, t159526, uint32_t(3)); })))); }));
}
// add3 76914
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value name_73456 = c[0]; Value q2_73457 = c[1]; 
for (Walk t159848(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t159848.next();) { Value k_73458 = t159848.now();
if (equal(Value(kindOf(element(q2_73457, k_73458))), TX(130))) {
(void)({ const Value t159850 = ({ const Value t159849[] = {element(q2_73457, k_73458)}; call(G.P26_2525, undefined, t159849, uint32_t(1)); }); put(q2_73457, k_73458, t159850); t159850; });
}
}
(void)({ const Value t159852 = G.CARS_1054; const Value t159853 = name_73456; Value t159851 = element(t159852, t159853); if (!truthy(t159851)) { t159851 = q2_73457; put(t159852, t159853, t159851); } t159851; });
return undefined;
}
// graves 77736
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_73676 = c[0]; Value i_73677 = c[1]; Value T5_73678 = c[2]; 
const Value t160377 = T5_73678; needObject(t160377); Value r_73679 = get(t160377, NM(165), SITE(107909)); Value P16_73680 = ({ const Value t160378[] = {K_73676, get(T5_73678, NM(122), SITE(107910)), add(get(T5_73678, NM(8), SITE(107911)), Value(1.0)), get(T5_73678, NM(270), SITE(107912)), get(T5_73678, NM(49), SITE(107913))}; call(G.pen5_2532, undefined, t160378, uint32_t(5)); });
(void)({ const double t160379 = 0.9; set(get(K_73676, NM(167), SITE(107914)), NM(189), Value(t160379), SITE(107915)); t160379; });
{ double j_73681 = 0.0;
for (; (j_73681 < 9.0); (j_73681 = (j_73681 + 1.0))) {
{
Value a2_73682 = ({ double t160382 = ((j_73681 - 4.5) * 3.0); add(Value(t160382), ({ const Value t160381[] = {Value(j_73681)}; call(r_73679, undefined, t160381, uint32_t(1)); })); }); double h4_73683 = (1.0 + (0.9 * num(({ const Value t160383[] = {Value((10.0 + j_73681))}; call(r_73679, undefined, t160383, uint32_t(1)); })))); Value q2_73684 = ({ const Value t160384 = T5_73678; ({ const Value t160385[] = {({ Value t160387 = G.WASH_2576; element(t160387, double(i32((num(({ const Value t160386[] = {Value((20.0 + j_73681))}; call(r_73679, undefined, t160386, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t160384, NM(275), SITE(107916), t160385, uint32_t(1)); }); });
(void)({ const Value t160388 = P16_73680; ({ const Value t160389[] = {a2_73682, Value(0.0), Value(1.8), Value(0.5), ({ const Value t160390 = T5_73678; ({ const Value t160391[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t160390, NM(275), SITE(107917), t160391, uint32_t(1)); }); })}; invoke(t160388, NM(84), SITE(107918), t160389, uint32_t(5)); }); });
(void)({ const Value t160392 = P16_73680; ({ const Value t160393[] = {add(a2_73682, Value(0.3)), Value(0.5), Value(1.1), Value(h4_73683), q2_73684}; invoke(t160392, NM(84), SITE(107919), t160393, uint32_t(5)); }); });
(void)({ const Value t160394 = P16_73680; ({ const Value t160395[] = {listed({listed({a2_73682, Value((0.5 + h4_73683))}), listed({add(a2_73682, Value(0.3)), Value((0.6 + h4_73683)), add(a2_73682, Value(0.8)), Value((1.1 + h4_73683))}), listed({add(a2_73682, Value(1.4)), Value((0.6 + h4_73683)), add(a2_73682, Value(1.8)), Value((0.5 + h4_73683))})}), ({ const Value t160396 = T5_73678; ({ const Value t160397[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t160396, NM(275), SITE(107920), t160397, uint32_t(1)); }); })}; invoke(t160394, NM(518), SITE(107921), t160395, uint32_t(2)); }); });
}
} }
return undefined;
}
// dogs 78408
Value w12030(const Call& c) { Globals& G = *now_; (void)c;     Value K_74152 = c[0]; Value q2_74153 = c[1]; Value T5_74154 = c[2]; 
const Value t161980 = T5_74154; needObject(t161980); Value r_74155 = get(t161980, NM(165), SITE(108950)); Value m3_74156 = get(t161980, NM(270), SITE(108951)); double n3_74157 = (1.0 + double(i32((num(({ const Value t161981[] = {Value(1.0)}; call(r_74155, undefined, t161981, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P16_74158 = ({ const Value t161982[] = {K_74152, get(T5_74154, NM(7), SITE(108952)), get(T5_74154, NM(8), SITE(108953)), m3_74156, get(T5_74154, NM(274), SITE(108954))}; call(G.pen5_2532, undefined, t161982, uint32_t(5)); }); Value f3_74159 = get(T5_74154, NM(188), SITE(108955));
{ double j_74160 = 0.0;
for (; (j_74160 < n3_74157); (j_74160 = (j_74160 + 1.0))) {
{
double u_74161 = Jmod(double(i32(({ double t161985 = (num(({ const Value t161984[] = {Value(8.0)}; call(r_74155, undefined, t161984, uint32_t(1)); })) * 3.0); (t161985 + j_74160); })) | i32(0.0)), 3.0); Value c0_74162 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_74161);
if (less(({ const Value t161986[] = {Value((3.0 + j_74160))}; call(r_74155, undefined, t161986, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_74163 = (j_74160 * 1.6);
(void)({ const Value t161987 = P16_74158; ({ const Value t161988[] = {listed({listed({Value((a2_74163 - 0.5)), Value(0.02)}), listed({Value((a2_74163 - 0.5)), Value(0.34), Value((a2_74163 - 0.1)), Value(0.34)}), listed({Value((a2_74163 + 0.3)), Value(0.32), Value((a2_74163 + 0.38)), Value(0.02)})}), ({ const Value t161989[] = {c0_74162}; call(f3_74159, undefined, t161989, uint32_t(1)); })}; invoke(t161987, NM(518), SITE(108956), t161988, uint32_t(2)); }); });
(void)({ const Value t161990 = P16_74158; ({ const Value t161991[] = {listed({listed({Value((a2_74163 + 0.3)), Value(0.04)}), listed({Value((a2_74163 + 0.4)), Value(0.26), Value((a2_74163 + 0.6)), Value(0.16)}), listed({Value((a2_74163 + 0.74)), Value(0.06)}), listed({Value((a2_74163 + 0.6)), Value(0.0)})}), ({ const Value t161992[] = {c0_74162}; call(f3_74159, undefined, t161992, uint32_t(1)); })}; invoke(t161990, NM(518), SITE(108957), t161991, uint32_t(2)); }); });
(void)({ const Value t161993 = P16_74158; ({ const Value t161994[] = {listed({listed({listed({Value((a2_74163 - 0.48)), Value(0.06)}), listed({Value((a2_74163 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t161995 = (num(get(K_74152, NM(161), SITE(108958))) * 2.0); (t161995 + j_74160); })))))})})}), ({ const Value t161996[] = {c0_74162}; call(f3_74159, undefined, t161996, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_74156))))}; invoke(t161993, NM(281), SITE(108959), t161994, uint32_t(3)); }); });
}
} else {
{
double w_74164 = ({ double t161998 = (num(get(K_74152, NM(161), SITE(108960))) * 0.2); (t161998 + (num(({ const Value t161997[] = {Value(5.0)}; call(r_74155, undefined, t161997, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t161999 = K_74152; ({ const Value t162000[] = {TX(858), ({ Value t162001 = add(get(q2_74153, NM(78), SITE(108961)), Value((std::sin(w_74164) * 3.0))); add(t162001, Value((j_74160 * 1.4))); }), get(q2_74153, NM(146), SITE(108962)), made(SHAPE(427), {Value(((std::cos(w_74164) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_74152, NM(161), SITE(108963))) * 5.0)), element(listed({TX(8213), TX(8214), TX(8215)}), u_74161), Value((num(get(K_74152, NM(161), SITE(108964))) * 5.0))})}; invoke(t161999, NM(1090), SITE(108965), t162000, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// liondance 78804
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_74469 = c[0]; Value q2_74470 = c[1]; Value T5_74471 = c[2]; 
Value P16_74472 = ({ const Value t162795[] = {K_74469, get(T5_74471, NM(7), SITE(109577)), get(T5_74471, NM(8), SITE(109578)), get(T5_74471, NM(270), SITE(109579)), get(T5_74471, NM(274), SITE(109580))}; call(G.pen5_2532, undefined, t162795, uint32_t(5)); }); Value f3_74473 = get(T5_74471, NM(188), SITE(109581)); Value t_74474 = get(K_74469, NM(161), SITE(109582)); double hop2_74475 = (std::fabs(std::sin((num(t_74474) * 2.4))) * 0.3); Value red_74476 = ({ const Value t162796[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_74473, undefined, t162796, uint32_t(1)); }); Value gold2_74477 = ({ const Value t162797[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_74473, undefined, t162797, uint32_t(1)); });
for (Walk t162798(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t162798.next();) { Value a2_74479 = t162798.now();
(void)({ const Value t162799 = P16_74472; ({ const Value t162800[] = {listed({listed({listed({a2_74479, Value(0.85)}), listed({add(a2_74479, Value((0.12 * std::sin(({ double t162801 = (num(t_74474) * 7.0); (t162801 + (num(a2_74479) * 5.0)); }))))), Value(0.0)})})}), gold2_74477, Value(Jmax(2.0, (0.16 * num(get(T5_74471, NM(270), SITE(109583))))))}; invoke(t162799, NM(281), SITE(109584), t162800, uint32_t(3)); }); });
}
(void)({ const Value t162802 = P16_74472; ({ const Value t162803[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_74475 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_74475)), Value(0.9), Value((1.5 + hop2_74475))}), listed({Value(0.9), Value((0.8 + hop2_74475))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_74476}; invoke(t162802, NM(518), SITE(109585), t162803, uint32_t(2)); }); });
(void)({ const Value t162804 = P16_74472; ({ const Value t162805[] = {({ const Value t162806 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162807[] = {Value(function(w12063, "", 1, {Value(hop2_74475)}, 2))}; invoke(t162806, NM(16), SITE(109586), t162807, uint32_t(1)); }); }), gold2_74477, Value(1.4)}; invoke(t162804, NM(281), SITE(109587), t162805, uint32_t(3)); }); });
Value h4_74478 = ({ const Value t162808[] = {K_74469, ({ const Value t162809 = P16_74472; ({ const Value t162810[] = {Value(1.15)}; invoke(t162809, NM(122), SITE(109588), t162810, uint32_t(1)); }); }), ({ const Value t162811 = P16_74472; ({ const Value t162812[] = {Value((1.3 + hop2_74475))}; invoke(t162811, NM(276), SITE(109589), t162812, uint32_t(1)); }); }), get(T5_74471, NM(270), SITE(109590)), get(T5_74471, NM(274), SITE(109591))}; call(G.pen5_2532, undefined, t162808, uint32_t(5)); });
(void)({ const Value t162813 = h4_74478; ({ const Value t162814[] = {Value(0.0), Value(0.15), Value(0.52), red_74476, Value(true)}; invoke(t162813, NM(267), SITE(109592), t162814, uint32_t(5)); }); });
(void)({ const Value t162815 = h4_74478; ({ const Value t162816[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t162817[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_74473, undefined, t162817, uint32_t(1)); }), Value(true)}; invoke(t162815, NM(267), SITE(109593), t162816, uint32_t(5)); }); });
(void)({ const Value t162818 = h4_74478; ({ const Value t162819[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t162820[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_74473, undefined, t162820, uint32_t(1)); })}; invoke(t162818, NM(267), SITE(109594), t162819, uint32_t(4)); }); });
(void)({ const Value t162821 = h4_74478; ({ const Value t162822[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_74474) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_74477}; invoke(t162821, NM(280), SITE(109595), t162822, uint32_t(2)); }); });
(void)({ const Value t162823 = h4_74478; ({ const Value t162824[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_74477, Value(1.6)}; invoke(t162823, NM(281), SITE(109596), t162824, uint32_t(3)); }); });
(void)({ const Value t162825 = K_74469; ({ const Value t162826[] = {add(get(q2_74470, NM(78), SITE(109597)), Value(3.4)), get(q2_74470, NM(146), SITE(109598)), ({ Obj* t162827 = object(3); copyInto(t162827, ({ const Value t162828 = K_74469; ({ const Value t162829[] = {get(q2_74470, NM(148), SITE(109599))}; invoke(t162828, NM(384), SITE(109600), t162829, uint32_t(1)); }); })); t162827->put(NM(151), TX(968)); t162827->put(NM(152), Value(1.0)); Value{t162827}; })}; invoke(t162825, NM(164), SITE(109601), t162826, uint32_t(3)); }); });
(void)({ const Value t162830 = P16_74472; ({ const Value t162831[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_74476}; invoke(t162830, NM(84), SITE(109602), t162831, uint32_t(5)); }); });
{ double e_74481 = 0.0;
for (; (e_74481 < 6.0); (e_74481 = (e_74481 + 1.0))) {
(void)({ const Value t162833 = K_74469; ({ const Value t162834[] = {Value(({ double t162835 = (num(get(q2_74470, NM(78), SITE(109603))) - 3.0); (t162835 - (e_74481 * 0.7)); })), add(get(q2_74470, NM(146), SITE(109604)), Value(0.3)), ({ Obj* t162836 = object(4); copyInto(t162836, ({ const Value t162837 = K_74469; ({ const Value t162838[] = {({ Value t162839 = get(q2_74470, NM(148), SITE(109605)); add(t162839, Value(e_74481)); })}; invoke(t162837, NM(384), SITE(109606), t162838, uint32_t(1)); }); })); t162836->put(NM(87), Value(((Jmod(e_74481, 3.0) == 2.0) ? 0.64 : 1.0))); t162836->put(NM(152), Value(1.0)); t162836->put(NM(151), (truthy(double(i32(e_74481) & i32(1.0))) ? TX(1308) : TX(88))); Value{t162836}; })}; invoke(t162833, NM(164), SITE(109607), t162834, uint32_t(3)); }); });
} }
return undefined;
}
// mat5 79078
Value f12072(Value q2_74511, Value K_74499, Value T5_74502) { 
return ({ const Value t162963 = K_74499; ({ const Value t162964[] = {({ const Value t162965 = T5_74502; ({ const Value t162966[] = {q2_74511}; invoke(t162965, NM(797), SITE(109685), t162966, uint32_t(1)); }); })}; invoke(t162963, NM(268), SITE(109686), t162964, uint32_t(1)); }); });
}
Value w12072(const Call& c) { (void)c; const Value K_74499 = c.fn->held_()[0]; const Value T5_74502 = c.fn->held_()[1]; return Value(f12072(c[0], K_74499, T5_74502)); }
// mat5 79097
Value f12076(Value q2_74532, Value K_74519, Value T5_74522) { 
return ({ const Value t163047 = K_74519; ({ const Value t163048[] = {({ const Value t163049 = T5_74522; ({ const Value t163050[] = {q2_74532}; invoke(t163049, NM(797), SITE(109735), t163050, uint32_t(1)); }); })}; invoke(t163047, NM(268), SITE(109736), t163048, uint32_t(1)); }); });
}
// species 83297
Value w12370(const Call& c) { (void)c;     Value r_76426 = c[0]; Value d_76427 = c[1]; 
return (less(r_76426, Value(0.34), 0) ? listed({TX(8297), Value(9.0), Value(17.0)}) : (less(r_76426, Value(0.56), 0) ? listed({TX(100), Value(6.0), Value(11.0)}) : (less(r_76426, Value(0.72), 0) ? listed({TX(2129), Value(2.4), Value(5.0)}) : (less(r_76426, Value((0.92 - (num(d_76427) * 0.02))), 0) ? listed({TX(275), Value(0.5), Value(1.2)}) : listed({TX(8157), Value(1.6), Value(3.4)})))));
}
// to2 83694
Value f12384(Value n3_76447, Value dry6_76448, double u_76449, Value l_76445, Value g_76444) { Globals& G = *now_; if (missing(u_76449)) u_76449 = 1.0; 
if (truthy(element(l_76445, n3_76447))) {
(void)({ const Value t168169 = ({ const Value t168168[] = {element(l_76445, n3_76447), dry6_76448, Value(((1.0 - num(g_76444)) * u_76449))}; call(G.rgb6_2681, undefined, t168168, uint32_t(3)); }); put(l_76445, n3_76447, t168169); t168169; });
}
return undefined;
}
// kinds 84068
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value R5_76597 = c[0]; 
return ({ Value t168637 = G.POOL_2727; element(t168637, (equal(get(R5_76597, NM(130), SITE(113017)), TX(40)) ? TX(2) : ({ const Value t168636 = get(R5_76597, NM(130), SITE(113015)); truthy(t168636) ? t168636 : (equal(get(R5_76597, NM(65), SITE(113016)), TX(8307)) ? TX(79) : TX(2)); }))); });
}
// early 84239
Value w12461(const Call& c) { (void)c;     Value e_76712 = c[0]; 
return Value((less(get(e_76712, NM(230), SITE(113176)), Value(0.75), 0) && less(get(e_76712, NM(354), SITE(113177)), Value(24.0), 0)));
}
// species 84647
Value w12494(const Call& c) { (void)c;     Value r_76803 = c[0]; 
return (less(r_76803, Value(0.5), 0) ? listed({TX(7690), Value(7.0), Value(12.0)}) : (less(r_76803, Value(0.7), 0) ? listed({TX(1385), Value(2.4), Value(4.0)}) : listed({TX(8402), Value(7.0), Value(12.0)})));
}
// function 85087
Value w12509(const Call& c) { (void)c;   const Value K_76823 = c.fn->held_()[0];  Value q2_76826 = c[0]; 
return Value(((equal(get(q2_76826, NM(57), SITE(113216)), TX(79)) && ({ double t169074 = (num(get(q2_76826, NM(78), SITE(113217))) - 60.0); less(Value(t169074), add(get(K_76823, NM(78), SITE(113218)), Value(400.0)), 0); })) && ({ Value t169075 = add(get(q2_76826, NM(76), SITE(113219)), Value(400.0)); less(t169075, get(K_76823, NM(78), SITE(113220)), 1); })));
}
// baldcypress 85286
Value w12538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169314[] = {Value(5.0), ({ const Value t169315[] = {G.baldcypress_2789}; call(G.mid3_2561, undefined, t169315, uint32_t(1)); })}; call(G.set7_2540, undefined, t169314, uint32_t(2)); });
}
// function 85976
Value w12577(const Call& c) { (void)c;     Value x_77261 = c[0]; 
return listed({listed({x_77261, Value(5.4)}), listed({x_77261, Value(9.0)})});
}
// whitechapel 86260
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K_77427 = c[0]; Value i_77428 = c[1]; Value T5_77429 = c[2]; 
const Value t170840 = T5_77429; needObject(t170840); Value r_77430 = get(t170840, NM(165), SITE(114244)); Value P16_77431 = ({ const Value t170841[] = {K_77427, i_77428, T5_77429}; call(G.begin_2777, undefined, t170841, uint32_t(3)); }); Value q2_77432 = ({ const Value t170842 = T5_77429; ({ const Value t170843[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t170842, NM(275), SITE(114245), t170843, uint32_t(1)); }); }); Value roof5_77433 = ({ const Value t170844 = T5_77429; ({ const Value t170845[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t170844, NM(275), SITE(114246), t170845, uint32_t(1)); }); });
(void)({ const Value t170846 = P16_77431; ({ const Value t170847[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_77432}; invoke(t170846, NM(84), SITE(114247), t170847, uint32_t(5)); }); });
(void)({ const Value t170848 = P16_77431; ({ const Value t170849[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_77433}; invoke(t170848, NM(280), SITE(114248), t170849, uint32_t(2)); }); });
(void)({ const Value t170850 = P16_77431; ({ const Value t170851[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_77432}; invoke(t170850, NM(84), SITE(114249), t170851, uint32_t(5)); }); });
(void)({ const Value t170852 = P16_77431; ({ const Value t170853[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_77433}; invoke(t170852, NM(280), SITE(114250), t170853, uint32_t(2)); }); });
(void)({ const Value t170854 = P16_77431; ({ const Value t170855[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_77432}; invoke(t170854, NM(84), SITE(114251), t170855, uint32_t(5)); }); });
(void)({ const Value t170856 = P16_77431; ({ const Value t170857[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_77433}; invoke(t170856, NM(280), SITE(114252), t170857, uint32_t(2)); }); });
(void)({ const Value t170858 = P16_77431; ({ const Value t170859[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t170858, NM(281), SITE(114253), t170859, uint32_t(1)); }); });
{ double e_77434 = 0.0;
for (; (e_77434 < 4.0); (e_77434 = (e_77434 + 1.0))) {
(void)({ const Value t170861 = P16_77431; ({ const Value t170862[] = {listed({listed({Value(((-1.6) + (e_77434 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_77434 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_77434 * 3.2))), Value(3.5), Value(((-0.4) + (e_77434 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_77434 * 3.2))), Value(1.2)})}), ({ const Value t170863[] = {K_77427, ({ const Value t170864[] = {Value(e_77434)}; call(r_77430, undefined, t170864, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2531, undefined, t170863, uint32_t(3)); })}; invoke(t170861, NM(518), SITE(114254), t170862, uint32_t(2)); }); });
} }
(void)({ const Value t170865 = P16_77431; ({ const Value t170866[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t170867 = T5_77429; ({ const Value t170868[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t170867, NM(275), SITE(114255), t170868, uint32_t(1)); }); })}; invoke(t170865, NM(84), SITE(114256), t170866, uint32_t(5)); }); });
(void)({ Value t170871 = get(i_77428, NM(144), SITE(114257)); f3062(K_77427, P16_77431, Value(17.0), Value(11.0), t170871, ({ const Value t170869 = T5_77429; ({ const Value t170870[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t170869, NM(275), SITE(114258), t170870, uint32_t(1)); }); }), TX(2142)); });
return undefined;
}
// function 86734
Value w12640(const Call& c) { (void)c;   const Value K_77764 = c.fn->held_()[0]; const Value q2_77765 = c.fn->held_()[1];  Value __77768 = c[0]; Value e_77769 = c[1]; 
const Value t171844 = listOf(({ Value t171843 = get(K_77764, NM(161), SITE(114854)); f63(t171843, Value(2.0), e_77769, get(q2_77765, NM(148), SITE(114855))); })); Value u_77770 = element(t171844, 0.0); Value r_77771 = element(t171844, 1.0); Value a2_77772 = ({ const Value t171845[] = {Value(1.0)}; call(r_77771, undefined, t171845, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_77772) * 0.24))), Value((2.2 - (0.5 * num(u_77770))))}), listed({Value((0.24 + (num(a2_77772) * 0.4))), Value((1.8 - (0.9 * num(u_77770))))})});
}
// r 87356
Value f12699(Value n3_78123, Value i_78113) { Globals& G = *now_; 
return ({ const Value t172924[] = {get(i_78113, NM(144), SITE(115612)), n3_78123}; call(G.hash_260, undefined, t172924, uint32_t(2)); });
}
Value w12699(const Call& c) { (void)c; const Value i_78113 = c.fn->held_()[0]; return Value(f12699(c[0], i_78113)); }
// function 88196
Value w12739(const Call& c) { (void)c;     Value x_78330 = c[0]; 
return listed({x_78330, Value(3.0)});
}
// function 88854
Value w12804(const Call& c) { (void)c;     const Value t174902 = listOf(c[0]); Value x_78806 = element(t174902, 0.0); Value y_78807 = element(t174902, 1.0); 
return listed({x_78806, Value((num(y_78807) - 3.0))});
}
// faded2 89318
Value w12848(const Call& c) { (void)c;     Value K_79120 = c[0]; Value a2_79121 = c[1]; Value f3_79122 = c[2]; 
Value g_79123 = get(get(K_79120, NM(167), SITE(117232)), NM(30), SITE(117233));
(void)({ Value t175993 = get(K_79120, NM(167), SITE(117234)); ({ const double t175992 = (num(g_79123) * num(a2_79121)); set(t175993, NM(30), Value(t175992), SITE(117235)); t175992; }); });
(void)call(f3_79122, undefined, nullptr, uint32_t(0));
(void)({ const Value t175994 = g_79123; set(get(K_79120, NM(167), SITE(117236)), NM(30), t175994, SITE(117237)); t175994; });
return undefined;
}
// afloat3 89324
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_79124 = c[0]; Value T5_79125 = c[1]; Value X_79126 = c[2]; Value z_79127 = c[3]; Value t175995 = c[4]; if (t175995.undef()) t175995 = Value(1.0); Value dir_79128 = t175995; 
(void)({ const double t175996 = 0.9; set(get(K_79124, NM(167), SITE(117238)), NM(189), Value(t175996), SITE(117239)); t175996; });
return ({ const Value t175997[] = {K_79124, ({ const Value t175998 = K_79124; ({ const Value t175999[] = {X_79126, z_79127}; invoke(t175998, NM(328), SITE(117240), t175999, uint32_t(2)); }); }), ({ const Value t176000 = K_79124; ({ const Value t176001[] = {({ const Value t176002[] = {K_79124, X_79126}; call(G.levOf_2870, undefined, t176002, uint32_t(2)); }), z_79127}; invoke(t176000, NM(329), SITE(117241), t176001, uint32_t(2)); }); }), Value(({ Value t176003 = get(K_79124, NM(208), SITE(117242)); (num(t176003) / num(add(z_79127, get(K_79124, NM(319), SITE(117243))))); })), get(T5_79125, NM(274), SITE(117244)), dir_79128}; call(G.pen5_2532, undefined, t175997, uint32_t(6)); });
}
// castnet 89442
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_79220 = c[0]; Value q2_79221 = c[1]; Value T5_79222 = c[2]; 
Value f3_79223 = get(T5_79222, NM(188), SITE(117370)); double t_79224 = Jmod(num(({ double t176241 = (num(get(K_79220, NM(161), SITE(117371))) * 0.16); add(Value(t176241), ({ const Value t176239 = T5_79222; ({ const Value t176240[] = {Value(1.0)}; invoke(t176239, NM(165), SITE(117372), t176240, uint32_t(1)); }); })); })), 1.0); Value P16_79225 = ({ const Value t176242[] = {K_79220, T5_79222}; call(G.S0_2883, undefined, t176242, uint32_t(2)); }); double d_79226 = (less(({ const Value t176243 = T5_79222; ({ const Value t176244[] = {Value(2.0)}; invoke(t176243, NM(165), SITE(117373), t176244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_79228 = (less(get(q2_79221, NM(146), SITE(117374)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_79229 = less(({ const Value t176245 = get(K_79220, NM(79), SITE(117375)); ({ const Value t176246[] = {add(get(q2_79221, NM(78), SITE(117376)), Value((5.0 * d_79226))), Value(far7_79228)}; invoke(t176245, NM(54), SITE(117377), t176246, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t176247 = K_79220; ({ const Value t176248[] = {get(q2_79221, NM(78), SITE(117378)), get(q2_79221, NM(146), SITE(117379)), ({ Obj* t176249 = object(4); copyInto(t176249, ({ const Value t176250 = K_79220; ({ const Value t176251[] = {get(q2_79221, NM(148), SITE(117380))}; invoke(t176250, NM(384), SITE(117381), t176251, uint32_t(1)); }); })); t176249->put(NM(151), ((t_79224 < 0.2) ? TX(968) : ((t_79224 < 0.34) ? TX(1308) : TX(88)))); t176249->put(NM(152), Value(d_79226)); t176249->put(NM(113), Value(1.0)); Value{t176249}; })}; invoke(t176247, NM(164), SITE(117382), t176248, uint32_t(3)); }); });
Value u_79230 = ({ const Value t176252[] = {Value(t_79224), Value(0.14), Value(0.34)}; call(G.ease_259, undefined, t176252, uint32_t(3)); });
if (((wet7_79229 && (t_79224 > 0.14)) && (t_79224 < 0.5))) {
{
Value zz_79232 = ({ const Value t176253[] = {get(q2_79221, NM(146), SITE(117383)), Value(far7_79228), u_79230}; call(G.mix3_257, undefined, t176253, uint32_t(3)); }); Value Q6_79233 = ({ const Value t176254[] = {K_79220, ({ const Value t176255 = K_79220; ({ const Value t176256[] = {get(q2_79221, NM(78), SITE(117384)), zz_79232}; invoke(t176255, NM(328), SITE(117385), t176256, uint32_t(2)); }); }), ({ const Value t176257[] = {get(T5_79222, NM(8), SITE(117386)), ({ const Value t176258 = K_79220; ({ const Value t176259[] = {Value(0.0), Value(far7_79228)}; invoke(t176258, NM(329), SITE(117387), t176259, uint32_t(2)); }); }), u_79230}; call(G.mix3_257, undefined, t176257, uint32_t(3)); }), Value(({ Value t176260 = get(K_79220, NM(208), SITE(117388)); (num(t176260) / num(add(zz_79232, get(K_79220, NM(319), SITE(117389))))); })), get(T5_79222, NM(274), SITE(117390))}; call(G.pen5_2532, undefined, t176254, uint32_t(5)); }); double r_79234 = (0.3 + (1.7 * num(u_79230))); double h4_79235 = (({ double t176261 = (1.6 * (1.0 - num(u_79230))); (t176261 + (2.4 * std::sin((M_PI * num(u_79230))))); }) + 0.1); double g_79236 = (1.0 - num(({ const Value t176262[] = {Value(t_79224), Value(0.4), Value(0.5)}; call(G.ease_259, undefined, t176262, uint32_t(3)); }))); double cx_79237 = (1.0 + (4.0 * num(u_79230))); Value l_79238 = ({ const Value t176263 = global(NM(181), SITE(117391)); ({ const Value t176264[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12864, "", 2, {Value(cx_79237), Value(r_79234), Value(h4_79235), Value(d_79226)}, 2))}; invoke(t176263, NM(139), SITE(117392), t176264, uint32_t(2)); }); });
(void)({ const Value t176265 = Q6_79233; ({ const Value t176266[] = {({ Arr* t176267 = array(2); t176267->push(l_79238); spread(t176267, ({ const Value t176268 = global(NM(181), SITE(117393)); ({ const Value t176269[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12865, "", 2, {Value(cx_79237), Value(h4_79235), Value(r_79234), Value(d_79226)}, 2))}; invoke(t176268, NM(139), SITE(117394), t176269, uint32_t(2)); }); })); Value{t176267}; }), ({ const Value t176270 = K_79220; ({ const Value t176271[] = {({ const Value t176272 = K_79220; ({ const Value t176273[] = {({ const Value t176274 = get(K_79220, NM(198), SITE(117395)); ({ const Value t176275[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t176274, NM(302), SITE(117396), t176275, uint32_t(1)); }); }), get(get(K_79220, NM(198), SITE(117397)), NM(79), SITE(117398)), Value((0.2 * num(get(get(K_79220, NM(198), SITE(117399)), NM(230), SITE(117400)))))}; invoke(t176272, NM(269), SITE(117401), t176273, uint32_t(3)); }); }), Value((0.8 * g_79236))}; invoke(t176270, NM(268), SITE(117402), t176271, uint32_t(2)); }); }), Value(0.9)}; invoke(t176265, NM(281), SITE(117403), t176266, uint32_t(3)); }); });
}
}
(void)({ const Value t176276 = P16_79225; ({ const Value t176277[] = {listed({listed({Value(f12863((-1.3), d_79226)), Value(0.0)}), listed({Value(f12863((-1.38), d_79226)), Value(0.42)}), listed({Value(f12863((-0.9), d_79226)), Value(0.42)}), listed({Value(f12863((-0.98), d_79226)), Value(0.0)})}), ({ const Value t176278[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79223, undefined, t176278, uint32_t(1)); })}; invoke(t176276, NM(280), SITE(117404), t176277, uint32_t(2)); }); });
return undefined;
}
// function 90338
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value e_79562 = c[0]; 
return ({ const Value t177065 = ({ const Value t177064 = ({ const Value t177063[] = {e_79562}; call(G.night6_2917, undefined, t177063, uint32_t(1)); }); !truthy(t177064) ? t177064 : Value(less(get(e_79562, NM(364), SITE(117846)), Value(80.0), 1)); }); !truthy(t177065) ? t177065 : Value(less(get(e_79562, NM(364), SITE(117847)), Value(170.0), 0)); });
}
// bed 92079
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80259 = c[0]; Value w_80260 = c[1]; Value h4_80261 = c[2]; Value sd_80262 = c[3]; 
(void)({ const Value t178300 = B13_80259; ({ const Value t178301[] = {Value(((-num(w_80260)) / 2.0)), Value(0.0), w_80260, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t178300, NM(84), SITE(118518), t178301, uint32_t(5)); }); });
{ double i_80263 = 0.0;
for (; ({ double t178303 = i_80263; (t178303 < ((num(w_80260) / 0.5) - 0.5)); }); (i_80263 = (i_80263 + 1.0))) {
{
double x_80264 = ({ double t178304 = (((-num(w_80260)) / 2.0) + 0.3); (t178304 + (i_80263 * 0.5)); }); double k_80265 = Jmod(num(sd_80262), 4.0);
if ((k_80265 == 0.0)) {
{
(void)({ const Value t178305 = B13_80259; ({ const Value t178306[] = {Value(x_80264), Value(0.44), Value(0.2), element(G.LEAFS_2987, 1.0)}; invoke(t178305, NM(267), SITE(118519), t178306, uint32_t(4)); }); });
(void)({ const Value t178307 = B13_80259; ({ const Value t178308[] = {Value(x_80264), Value(0.5), Value(0.12), element(G.LEAFS_2987, 3.0)}; invoke(t178307, NM(267), SITE(118520), t178308, uint32_t(4)); }); });
}
} else {
if ((k_80265 == 1.0)) {
{
(void)({ const Value t178309 = B13_80259; ({ const Value t178310[] = {listed({listed({Value(x_80264), Value(0.3)}), listed({Value(x_80264), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t178309, NM(49), SITE(118521), t178310, uint32_t(3)); }); });
(void)({ const Value t178311 = B13_80259; ({ const Value t178312[] = {Value((x_80264 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_80262, Value(i_80263)), Value(1.0)}; invoke(t178311, NM(72), SITE(118522), t178312, uint32_t(6)); }); });
(void)({ const Value t178313 = B13_80259; ({ const Value t178314[] = {Value((x_80264 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178313, NM(267), SITE(118523), t178314, uint32_t(4)); }); });
(void)({ const Value t178315 = B13_80259; ({ const Value t178316[] = {Value((x_80264 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178315, NM(267), SITE(118524), t178316, uint32_t(4)); }); });
}
} else {
if ((k_80265 == 2.0)) {
{
(void)({ const Value t178317 = B13_80259; ({ const Value t178318[] = {listed({listed({Value(x_80264), Value(0.3)}), listed({Value((x_80264 - 0.12)), Value(0.75)})}), element(G.LEAFS_2987, 3.0), Value(0.06)}; invoke(t178317, NM(49), SITE(118525), t178318, uint32_t(3)); }); });
(void)({ const Value t178319 = B13_80259; ({ const Value t178320[] = {listed({listed({Value(x_80264), Value(0.3)}), listed({Value((x_80264 + 0.12)), Value(0.8)})}), element(G.LEAFS_2987, 3.0), Value(0.06)}; invoke(t178319, NM(49), SITE(118526), t178320, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t178321 = B13_80259; ({ const Value t178322[] = {Value(x_80264), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t178321, NM(267), SITE(118527), t178322, uint32_t(4)); }); });
(void)({ const Value t178323 = B13_80259; ({ const Value t178324[] = {Value((x_80264 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2987, 0.0)}; invoke(t178323, NM(267), SITE(118528), t178324, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 92723
Value w13201(const Call& c) { (void)c;     Value a2_80576 = c[0]; Value e_80577 = c[1]; 
return add(a2_80576, element(e_80577, 1.0));
}
// koi 97722
Value w13477(const Call& c) { (void)c;     Value d_81889 = c[0]; 
return Value((less(d_81889, Value(104.0), 1) && less(d_81889, Value(127.0), 0)));
}
// function 98074
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82231 = c[0]; 
return ({ const Value t182939[] = {add(s2_82231, Value(4.0))}; call(G.thicket_2558, undefined, t182939, uint32_t(1)); });
}
// lattice2 99804
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K_82566 = c[0]; Value P16_82567 = c[1]; Value a2_82568 = c[2]; Value b_82569 = c[3]; Value w_82570 = c[4]; Value h4_82571 = c[5]; Value wood4_82572 = c[6]; Value s2_82573 = c[7]; Value t183464 = c[8]; if (t183464.undef()) t183464 = Value(0.16); Value step4_82574 = t183464; 
Value on13_82575 = ({ const Value t183465[] = {K_82566, ({ const Value t183466[] = {s2_82573, Value(5.0)}; call(G.hash_260, undefined, t183466, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3262, undefined, t183465, uint32_t(3)); });
(void)({ const Value t183467 = P16_82567; ({ const Value t183468[] = {a2_82568, b_82569, w_82570, h4_82571, ({ const Value t183469 = K_82566; ({ const Value t183470[] = {({ const Value t183471 = K_82566; ({ const Value t183472[] = {({ const Value t183473 = get(K_82566, NM(198), SITE(121457)); ({ const Value t183474[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t183473, NM(302), SITE(121458), t183474, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_82575)))}; invoke(t183471, NM(269), SITE(121459), t183472, uint32_t(3)); }); })}; invoke(t183469, NM(268), SITE(121460), t183470, uint32_t(1)); }); })}; invoke(t183467, NM(84), SITE(121461), t183468, uint32_t(5)); }); });
Value l_82576 = Value(array()); double n3_82577 = Jmax(4.0, ({ double t183475 = Jround((num(w_82570) / num(step4_82574))); Jmin(t183475, Jround(((num(w_82570) * num(get(P16_82567, NM(270), SITE(121462)))) / 2.6))); }));
{ double e_82578 = 0.0;
for (; (e_82578 <= n3_82577); (e_82578 = (e_82578 + 1.0))) {
(void)({ const Value t183477 = l_82576; ({ const Value t183478[] = {listed({listed({add(a2_82568, Value(((num(w_82570) * e_82578) / n3_82577))), b_82569}), listed({add(a2_82568, Value(((num(w_82570) * e_82578) / n3_82577))), add(b_82569, h4_82571)})})}; invoke(t183477, NM(2), SITE(121463), t183478, uint32_t(1)); }); });
} }
(void)({ const Value t183479 = l_82576; ({ const Value t183480[] = {listed({listed({a2_82568, add(b_82569, Value((num(h4_82571) * 0.6)))}), listed({add(a2_82568, w_82570), add(b_82569, Value((num(h4_82571) * 0.6)))})})}; invoke(t183479, NM(2), SITE(121464), t183480, uint32_t(1)); }); });
(void)({ const Value t183481 = P16_82567; ({ const Value t183482[] = {l_82576, wood4_82572, Value(Jmax(0.7, (0.06 * num(get(P16_82567, NM(270), SITE(121465))))))}; invoke(t183481, NM(281), SITE(121466), t183482, uint32_t(3)); }); });
return undefined;
}
// function 101557
Value w13702(const Call& c) { (void)c;     Value __83302 = c[0]; Value e_83303 = c[1]; 
return listed({Value(((-13.0) + ((num(e_83303) * 13.0) / 6.0))), Value(f13701(Value(((-13.0) + ((num(e_83303) * 13.0) / 6.0)))))});
}
// monkeybath 101580
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K_83319 = c[0]; Value i_83320 = c[1]; Value T5_83321 = c[2]; 
Value P16_83322 = ({ const Value t185571[] = {K_83319, T5_83321}; call(G.at7_3368, undefined, t185571, uint32_t(2)); }); Value f3_83323 = ({ const Value t185572[] = {K_83319}; call(G.near6_2529, undefined, t185572, uint32_t(1)); }); Value s2_83324 = get(i_83320, NM(144), SITE(122550));
{ double e_83325 = 0.0;
for (; (e_83325 < 9.0); (e_83325 = (e_83325 + 1.0))) {
(void)({ const Value t185574 = P16_83322; ({ const Value t185575[] = {({ const Value t185576[] = {add(s2_83324, Value(e_83325)), Value(((-6.0) + (e_83325 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_83325 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2546, undefined, t185576, uint32_t(7)); }), ({ const Value t185577[] = {(truthy(({ const bool t185578 = less(get(K_83319, NM(363), SITE(122551)), Value(0.4), 1); !t185578 ? Value(t185578) : Value(double(i32(e_83325) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_83323, undefined, t185577, uint32_t(1)); })}; invoke(t185574, NM(280), SITE(122552), t185575, uint32_t(2)); }); });
} }
(void)({ const Value t185579 = P16_83322; ({ const Value t185580[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t185581 = K_83319; ({ const Value t185582[] = {({ const Value t185583 = K_83319; ({ const Value t185584[] = {get(get(K_83319, NM(198), SITE(122553)), NM(308), SITE(122554)), ({ const Value t185585 = get(K_83319, NM(198), SITE(122555)); ({ const Value t185586[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t185585, NM(302), SITE(122556), t185586, uint32_t(1)); }); }), Value(0.5)}; invoke(t185583, NM(269), SITE(122557), t185584, uint32_t(3)); }); })}; invoke(t185581, NM(268), SITE(122558), t185582, uint32_t(1)); }); }), Value(false)}; invoke(t185579, NM(280), SITE(122559), t185580, uint32_t(3)); }); });
{ double e_83326 = 0.0;
for (; (e_83326 < 6.0); (e_83326 = (e_83326 + 1.0))) {
{
double a2_83327 = ((-4.0) + (e_83326 * 1.7));
if ((Jmod(e_83326, 3.0) < 2.0)) {
{
(void)({ const Value t185588 = P16_83322; ({ const Value t185589[] = {Value(a2_83327), Value(0.5), Value(0.26), ({ const Value t185590[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_83323, undefined, t185590, uint32_t(1)); })}; invoke(t185588, NM(267), SITE(122560), t185589, uint32_t(4)); }); });
(void)({ const Value t185591 = P16_83322; ({ const Value t185592[] = {Value((a2_83327 + 0.06)), Value(0.5), Value(0.15), ({ const Value t185593[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_83323, undefined, t185593, uint32_t(1)); }), Value(false)}; invoke(t185591, NM(267), SITE(122561), t185592, uint32_t(5)); }); });
}
} else {
(void)({ const Value t185594 = K_83319; ({ const Value t185595[] = {TX(923), add(get(i_83320, NM(78), SITE(122562)), Value(a2_83327)), get(i_83320, NM(146), SITE(122563)), made(SHAPE(1980), {Value((truthy(double(i32(e_83326) & i32(1.0))) ? 1.0 : (-1.0))), TX(8819), TX(8820)})}; invoke(t185594, NM(1090), SITE(122564), t185595, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t185596[] = {K_83319, P16_83322, Value((-5.2)), Value(6.2), Value((-0.62)), s2_83324, Value(9.0)}; call(G.rim_3391, undefined, t185596, uint32_t(7)); });
{ double e_83328 = 0.0;
for (; (e_83328 < 3.0); (e_83328 = (e_83328 + 1.0))) {
(void)({ const Value t185598[] = {K_83319, P16_83322, Value(((-3.0) + (e_83328 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_83324, Value(e_83328))}; call(G.steam_3310, undefined, t185598, uint32_t(8)); });
} }
(void)({ const Value t185599[] = {K_83319, P16_83322, listed({listed({Value((-9.0)), Value(9.0), TX(2382)}), listed({Value(9.0), Value(13.0), TX(2418)}), listed({Value(12.0), Value(11.0), TX(2418)})}), s2_83324}; call(G.trees_3373, undefined, t185599, uint32_t(4)); });
return undefined;
}
// roadwork 102164
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value K_83676 = c[0]; Value q2_83677 = c[1]; Value T5_83678 = c[2]; 
Value P16_83679 = ({ const Value t186465[] = {K_83676, T5_83678}; call(G.at8_3407, undefined, t186465, uint32_t(2)); }); Value f3_83680 = ({ const Value t186466[] = {K_83676}; call(G.near6_2529, undefined, t186466, uint32_t(1)); }); const Value t186467 = K_83676; needObject(t186467); Value L3_83681 = get(t186467, NM(198), SITE(123024)); double on13_83682 = double(i32(std::floor((num(get(K_83676, NM(161), SITE(123025))) * 1.3))) & i32(1.0));
(void)({ const Value t186468 = T5_83678; ({ const Value t186469[] = {get(T5_83678, NM(7), SITE(123026)), get(T5_83678, NM(8), SITE(123027)), Value(2.4)}; invoke(t186468, NM(346), SITE(123028), t186469, uint32_t(3)); }); });
{ double e_83685 = 0.0;
for (; (e_83685 < 6.0); (e_83685 = (e_83685 + 1.0))) {
{
double a2_83686 = ((-3.4) + (e_83685 * 1.3));
(void)({ const Value t186471 = P16_83679; ({ const Value t186472[] = {listed({listed({Value((a2_83686 - 0.2)), Value(0.0)}), listed({Value((a2_83686 - 0.05)), Value(0.68)}), listed({Value((a2_83686 + 0.05)), Value(0.68)}), listed({Value((a2_83686 + 0.2)), Value(0.0)})}), ({ const Value t186473[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_83680, undefined, t186473, uint32_t(1)); })}; invoke(t186471, NM(280), SITE(123029), t186472, uint32_t(2)); }); });
(void)({ const Value t186474 = P16_83679; ({ const Value t186475[] = {Value((a2_83686 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t186476[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83680, undefined, t186476, uint32_t(1)); }), Value(false)}; invoke(t186474, NM(84), SITE(123030), t186475, uint32_t(6)); }); });
if (truthy(({ const bool t186478 = less(({ const Value t186477[] = {K_83676}; call(G.eve3_3261, undefined, t186477, uint32_t(1)); }), Value(0.1), 1); !t186478 ? Value(t186478) : Value(double(i32((e_83685 + on13_83682)) & i32(1.0))); }))) {
{
(void)({ const Value t186479 = P16_83679; ({ const Value t186480[] = {Value(a2_83686), Value(0.76), Value(0.06), ({ const Value t186481 = K_83676; ({ const Value t186482[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t186481, NM(268), SITE(123031), t186482, uint32_t(1)); }); }), Value(false)}; invoke(t186479, NM(267), SITE(123032), t186480, uint32_t(5)); }); });
(void)({ const Value t186483[] = {K_83676, ({ const Value t186484 = P16_83679; ({ const Value t186485[] = {Value(a2_83686)}; invoke(t186484, NM(122), SITE(123033), t186485, uint32_t(1)); }); }), ({ const Value t186486 = P16_83679; ({ const Value t186487[] = {Value(0.76)}; invoke(t186486, NM(276), SITE(123034), t186487, uint32_t(1)); }); }), Value((0.8 * num(get(P16_83679, NM(270), SITE(123035))))), G.RED16_3245, Value((0.5 * num(({ const Value t186488[] = {K_83676}; call(G.eve3_3261, undefined, t186488, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t186483, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t186489 = P16_83679; ({ const Value t186490[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t186491[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83680, undefined, t186491, uint32_t(1)); })}; invoke(t186489, NM(84), SITE(123036), t186490, uint32_t(5)); }); });
(void)({ const Value t186492 = P16_83679; ({ const Value t186493[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t186494[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_83680, undefined, t186494, uint32_t(1)); }), Value(false)}; invoke(t186492, NM(84), SITE(123037), t186493, uint32_t(6)); }); });
(void)({ const Value t186495 = P16_83679; ({ const Value t186496[] = {TX(8844), Value(0.0), Value(0.64), Value(0.42), ({ const Value t186497[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83680, undefined, t186497, uint32_t(1)); })}; invoke(t186495, NM(39), SITE(123038), t186496, uint32_t(5)); }); });
(void)({ const Value t186498 = P16_83679; ({ const Value t186499[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t186500[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_83680, undefined, t186500, uint32_t(1)); }), Value(1.0)}; invoke(t186498, NM(281), SITE(123039), t186499, uint32_t(3)); }); });
double w_83683 = std::sin((num(get(K_83676, NM(161), SITE(123040))) * 2.6)); Value Q6_83684 = ({ const Value t186501[] = {K_83676, ({ Value t186502 = get(T5_83678, NM(7), SITE(123041)); add(t186502, Value((4.2 * num(get(T5_83678, NM(270), SITE(123042)))))); }), get(T5_83678, NM(8), SITE(123043)), get(T5_83678, NM(270), SITE(123044)), get(T5_83678, NM(274), SITE(123045))}; call(G.pen6_3252, undefined, t186501, uint32_t(5)); });
(void)({ const Value t186503 = K_83676; ({ const Value t186504[] = {add(get(q2_83677, NM(78), SITE(123046)), Value(4.2)), get(q2_83677, NM(146), SITE(123047)), ({ Obj* t186505 = object(7); copyInto(t186505, ({ const Value t186506 = K_83676; ({ const Value t186507[] = {get(q2_83677, NM(148), SITE(123048))}; invoke(t186506, NM(384), SITE(123049), t186507, uint32_t(1)); }); })); t186505->put(NM(101), TX(8845)); t186505->put(NM(107), TX(8845)); t186505->put(NM(113), Value(4.0)); t186505->put(NM(114), TX(6623)); t186505->put(NM(152), Value((-1.0))); t186505->put(NM(151), TX(125)); Value{t186505}; })}; invoke(t186503, NM(164), SITE(123050), t186504, uint32_t(3)); }); });
(void)({ const Value t186508 = Q6_83684; ({ const Value t186509[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t186510[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_83680, undefined, t186510, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P16_83679, NM(270), SITE(123051))))))}; invoke(t186508, NM(281), SITE(123052), t186509, uint32_t(3)); }); });
(void)({ const Value t186511 = Q6_83684; ({ const Value t186512[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_83683 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_83683 * 0.7)))))})})}), ({ const Value t186513 = K_83676; ({ const Value t186514[] = {({ const Value t186515 = K_83676; ({ const Value t186516[] = {({ const Value t186517 = L3_83681; ({ const Value t186518[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t186517, NM(302), SITE(123053), t186518, uint32_t(1)); }); }), G.RED16_3245, ({ const Value t186519[] = {K_83676}; call(G.eve3_3261, undefined, t186519, uint32_t(1)); })}; invoke(t186515, NM(269), SITE(123054), t186516, uint32_t(3)); }); })}; invoke(t186513, NM(268), SITE(123055), t186514, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P16_83679, NM(270), SITE(123056))))))}; invoke(t186511, NM(281), SITE(123057), t186512, uint32_t(3)); }); });
if (less(({ const Value t186520 = T5_83678; ({ const Value t186521[] = {Value(2.0)}; invoke(t186520, NM(165), SITE(123058), t186521, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_83687 = (-7.6);
(void)({ const Value t186522 = P16_83679; ({ const Value t186523[] = {Value(a2_83687), Value(0.3), Value(2.4), Value(0.9), ({ const Value t186524[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83680, undefined, t186524, uint32_t(1)); })}; invoke(t186522, NM(84), SITE(123059), t186523, uint32_t(5)); }); });
(void)({ const Value t186525 = P16_83679; ({ const Value t186526[] = {Value((a2_83687 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t186527[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83680, undefined, t186527, uint32_t(1)); })}; invoke(t186525, NM(84), SITE(123060), t186526, uint32_t(5)); }); });
(void)({ const Value t186528 = P16_83679; ({ const Value t186529[] = {Value((a2_83687 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t186530[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_83680, undefined, t186530, uint32_t(1)); }), Value(false)}; invoke(t186528, NM(84), SITE(123061), t186529, uint32_t(6)); }); });
(void)({ const Value t186531 = P16_83679; ({ const Value t186532[] = {Value((a2_83687 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t186533[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83680, undefined, t186533, uint32_t(1)); })}; invoke(t186531, NM(84), SITE(123062), t186532, uint32_t(5)); }); });
(void)({ const Value t186534 = P16_83679; ({ const Value t186535[] = {({ const Value t186536 = listed({listed({Value((a2_83687 + 1.6)), Value(1.4)}), listed({Value((a2_83687 + 2.6)), Value(3.2), Value((a2_83687 + 3.4)), Value(2.6)}), listed({Value((a2_83687 + 4.0)), Value(1.4)}), listed({Value((a2_83687 + 3.8)), Value(1.3)}), listed({Value((a2_83687 + 3.2)), Value(2.3), Value((a2_83687 + 2.6)), Value(2.6)}), listed({Value((a2_83687 + 1.9)), Value(1.2)})}); ({ const Value t186537[] = {Value(function(w13765, "", 1, {}, 2))}; invoke(t186536, NM(16), SITE(123063), t186537, uint32_t(1)); }); }), ({ const Value t186538[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83680, undefined, t186538, uint32_t(1)); })}; invoke(t186534, NM(518), SITE(123064), t186535, uint32_t(2)); }); });
(void)({ const Value t186539 = P16_83679; ({ const Value t186540[] = {listed({listed({Value((a2_83687 + 3.6)), Value(1.5)}), listed({Value((a2_83687 + 4.3)), Value(1.4)}), listed({Value((a2_83687 + 4.1)), Value(0.7)}), listed({Value((a2_83687 + 3.5)), Value(0.9)})}), ({ const Value t186541[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_83680, undefined, t186541, uint32_t(1)); })}; invoke(t186539, NM(280), SITE(123065), t186540, uint32_t(2)); }); });
}
}
return undefined;
}
// run_ 104404
Value w13962(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_84666 = c.fn->held_()[0]; Box* leaf4_84677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_84676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_84675 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw4_84667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_84674 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_84728 = c[0]; Value W10_84729 = c[1]; Value H7_84730 = c[2]; Value m4_84731 = c[3]; Value ox2_84732 = c[4]; Value oy2_84733 = c[5]; Value k2_84734 = c[6]; Value t189053 = c[7]; if (t189053.undef()) t189053 = k2_84734; Value k22_84735 = t189053; Value see3_84736 = c[8]; 
double f3_84737 = (num(m4_84731) * num(get(at15_84666, NM(146), SITE(124517)))); double low9_84738 = 0.5;
(void)({ const Value t189054 = c3_84728; ({ const Value t189055[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189054, NM(572), SITE(124518), t189055, uint32_t(6)); }); });
(void)({ const Value t189056 = c3_84728; ({ const Value t189057[] = {Value(0.0), Value(0.0), get(get(c3_84728, NM(1537), SITE(124519)), NM(29), SITE(124520)), get(get(c3_84728, NM(1537), SITE(124521)), NM(42), SITE(124522))}; invoke(t189056, NM(1837), SITE(124523), t189057, uint32_t(4)); }); });
(void)({ const Value t189058 = c3_84728; ({ const Value t189059[] = {k2_84734, Value(0.0), Value(0.0), k22_84735, Value(0.0), Value(0.0)}; invoke(t189058, NM(572), SITE(124524), t189059, uint32_t(6)); }); });
(void)({ const Value t189060 = self; ({ const Value t189061[] = {c3_84728, Value(4000.0), Value(3000.0), made(SHAPE(1995), {get(at15_84666, NM(78), SITE(124525)), Value((f3_84737 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13963, "", 1, {at15_84666, c3_84728, k2_84734, k22_84735, ox2_84732, oy2_84733, see3_84736, Value(reinterpret_cast<uint64_t>(leaf4_84677), 0), Value(reinterpret_cast<uint64_t>(hue3_84676), 0), Value(reinterpret_cast<uint64_t>(tone3_84675), 0), Value(reinterpret_cast<uint64_t>(draw4_84667), 0), m4_84731, Value(reinterpret_cast<uint64_t>(notes_84674), 0), self}, 2))}; invoke(t189060, NM(2090), SITE(124526), t189061, uint32_t(5)); }); });
return undefined;
}
// function 104624
Value w13987(const Call& c) { (void)c;      
return undefined;
}
// COVER 104832
Value w14008(const Call& c) { (void)c;     Value R5_84892 = c[0]; 
return Value((truthy(get(R5_84892, NM(138), SITE(124802))) ? 0.1 : (({ Value t189353 = get(R5_84892, NM(1047), SITE(124801)); !equal(t189353, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R5_84892, NM(1047), SITE(124795))))) : (less(get(R5_84892, NM(1043), SITE(124800)), Value(0.5), 1) ? 1.0 : (truthy(get(R5_84892, NM(1453), SITE(124799))) ? 0.85 : (truthy(get(R5_84892, NM(1593), SITE(124798))) ? 0.8 : (truthy(({ const Value t189352 = get(R5_84892, NM(1594), SITE(124796)); truthy(t189352) ? t189352 : get(R5_84892, NM(1590), SITE(124797)); })) ? 0.5 : 0.65)))))));
}
// paint 106002
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85113 = c[0]; Value sc_85114 = c[1]; Value L3_85115 = c[2]; Value i_85116 = c[3]; 
const Value t189637 = T5_85113; needObject(t189637); Value box10_85117 = get(t189637, NM(84), SITE(124949)); Value flat11_85118 = get(t189637, NM(577), SITE(124950)); Value m3_85119 = get(i_85116, NM(78), SITE(124951)); double x_85120 = 14.6; double o0_85121 = 7.2; double o1_85122 = 18.2; double y_85123 = 4.45; double t_85124 = 5.8; Value w_85125 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t189639 = listOf(({ const Value t189638[] = {get(sc_85114, NM(4), SITE(124952)), m3_85119}; call(G.bandsOf_667, undefined, t189638, uint32_t(2)); })); Value c0_85126 = element(t189639, 0.0); Value c1_85127 = element(t189639, 1.0);
(void)({ const Value t189640[] = {Value((num(m3_85119) - x_85120)), add(m3_85119, Value(x_85120)), Value(o0_85121), Value(o1_85122), Value(y_85123), Value(t_85124), w_85125, Value(3.0), Value(10.0)}; call(box10_85117, undefined, t189640, uint32_t(9)); });
if (less(get(sc_85114, NM(363), SITE(124953)), Value(0.2), 1)) {
(void)({ const Value t189641[] = {Value((num(m3_85119) - x_85120)), add(m3_85119, Value(x_85120)), Value(o0_85121), Value(o1_85122), ({ const Value t189642 = sc_85114; ({ const Value t189643[] = {w_85125}; invoke(t189642, NM(315), SITE(124954), t189643, uint32_t(1)); }); }), Value((t_85124 + 0.01))}; call(flat11_85118, undefined, t189641, uint32_t(6)); });
}
(void)({ const Value t189644[] = {T5_85113, L3_85115, Value(((num(m3_85119) - x_85120) - 0.03)), add(add(m3_85119, Value(x_85120)), Value(0.03)), Value((o0_85121 - 0.03)), Value((o1_85122 + 0.03)), Value(y_85123), Value((y_85123 + 0.24)), c0_85126}; call(G.ring3_3594, undefined, t189644, uint32_t(9)); });
(void)({ const Value t189645[] = {T5_85113, L3_85115, Value(((num(m3_85119) - x_85120) - 0.03)), add(add(m3_85119, Value(x_85120)), Value(0.03)), Value((o0_85121 - 0.03)), Value((o1_85122 + 0.03)), Value((t_85124 - 0.16)), Value((t_85124 + 0.02)), c1_85127}; call(G.ring3_3594, undefined, t189645, uint32_t(9)); });
for (Walk t189646(listed({Value((-9.9)), Value(9.9)})); t189646.next();) { Value s2_85133 = t189646.now();
{
(void)({ const Value t189647[] = {Value((num(add(m3_85119, s2_85133)) - 0.3)), add(add(m3_85119, s2_85133), Value(0.3)), Value((G.P14_3586 - 0.3)), Value((G.P14_3586 + 0.3)), Value(0.15), Value(y_85123), w_85125}; call(box10_85117, undefined, t189647, uint32_t(7)); });
(void)({ const Value t189648[] = {Value((num(add(m3_85119, s2_85133)) - 0.32)), add(add(m3_85119, s2_85133), Value(0.32)), Value((G.P14_3586 - 0.32)), Value((G.P14_3586 + 0.32)), Value(0.15), Value(1.3), c0_85126}; call(box10_85117, undefined, t189648, uint32_t(7)); });
}
}
Value hue3_85129 = listed({c1_85127, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_85126}); double b_85130 = (y_85123 + 0.3); double h4_85131 = (y_85123 + 1.02); double d_85132 = 0.04;
{ double e_85138 = 0.0;
for (; (e_85138 < 18.0); (e_85138 = (e_85138 + 1.0))) {
{
double s2_85139 = ({ double t189650 = (num(m3_85119) - 13.5); (t189650 + (1.5 * e_85138)); });
if ((std::fabs(((s2_85139 + 0.75) - num(m3_85119))) > 3.4)) {
(void)({ Value t189657 = ({ const Value t189651 = T5_85113; ({ const Value t189652[] = {Value((s2_85139 + 1.5)), Value((o0_85121 - d_85132)), Value(b_85130)}; invoke(t189651, NM(134), SITE(124955), t189652, uint32_t(3)); }); }); Value t189658 = ({ const Value t189653 = T5_85113; ({ const Value t189654[] = {Value(s2_85139), Value((o0_85121 - d_85132)), Value(b_85130)}; invoke(t189653, NM(134), SITE(124956), t189654, uint32_t(3)); }); }); Value t189659 = ({ const Value t189655 = T5_85113; ({ const Value t189656[] = {Value((s2_85139 + 0.75)), Value((o0_85121 - d_85132)), Value(h4_85131)}; invoke(t189655, NM(134), SITE(124957), t189656, uint32_t(3)); }); }); f14058(t189657, t189658, t189659, element(hue3_85129, Jmod(e_85138, 3.0)), L3_85115); });
}
}
} }
for (Walk t189660(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t189660.next();) { const Value t189661 = listOf(t189660.now()); Value o_85140 = element(t189661, 0.0); Value e_85141 = element(t189661, 1.0);
(void)({ Value t189668 = ({ const Value t189662 = T5_85113; ({ const Value t189663[] = {Value(((num(m3_85119) - x_85120) - d_85132)), o_85140, Value(b_85130)}; invoke(t189662, NM(134), SITE(124958), t189663, uint32_t(3)); }); }); Value t189669 = ({ const Value t189664 = T5_85113; ({ const Value t189665[] = {Value(((num(m3_85119) - x_85120) - d_85132)), add(o_85140, Value(1.2)), Value(b_85130)}; invoke(t189664, NM(134), SITE(124959), t189665, uint32_t(3)); }); }); Value t189670 = ({ const Value t189666 = T5_85113; ({ const Value t189667[] = {Value(((num(m3_85119) - x_85120) - d_85132)), add(o_85140, Value(0.6)), Value(h4_85131)}; invoke(t189666, NM(134), SITE(124960), t189667, uint32_t(3)); }); }); f14058(t189668, t189669, t189670, element(hue3_85129, e_85141), L3_85115); });
}
return Value(y_85123);
}
// function 106508
Value w14111(const Call& c) { (void)c;     Value p_85445 = c[0]; Value q2_85446 = c[1]; 
return Value(({ double t190157 = ({ Value t190155 = element(q2_85446, 5.0); (num(t190155) * num(element(q2_85446, 7.0))); }); (t190157 - ({ Value t190156 = element(p_85445, 5.0); (num(t190156) * num(element(p_85445, 7.0))); })); }));
}
// bulbs 107932
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85946 = c[0]; Value X12_85947 = c[1]; Value d_85948 = c[2]; Value y_85949 = c[3]; Value n3_85950 = c[4]; Value t190786 = c[5]; if (t190786.undef()) t190786 = Value(0.4); Value sag_85951 = t190786; Value t190787 = c[6]; if (t190787.undef()) t190787 = get(G.C2_3689, NM(292), SITE(125645)); Value c2_85952 = t190787; 
{ double i_85953 = 0.0;
for (; less(Value(i_85953), n3_85950, 0); (i_85953 = (i_85953 + 1.0))) {
{
double u_85954 = ((i_85953 + 0.5) / num(n3_85950)); Value X_85955 = add(X02_85946, Value(((num(X12_85947) - num(X02_85946)) * u_85954))); double Y_85956 = (num(y_85949) - (((num(sag_85951) * 4.0) * u_85954) * (1.0 - u_85954)));
{
double e_85957 = (truthy(get(get(self, NM(1812), SITE(125646)), NM(685), SITE(125647))) ? 0.045 : 0.07);
(void)({ const Value t190789 = self; ({ const Value t190790[] = {Value((num(X_85955) - e_85957)), add(X_85955, Value(e_85957)), Value((Y_85956 - (e_85957 * 1.3))), Value((Y_85956 + e_85957)), d_85948, c2_85952, Value(2.0)}; invoke(t190789, NM(372), SITE(125648), t190790, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1812), SITE(125649)), NM(685), SITE(125650)))) {
{
double u1_85958 = ((i_85953 + 1.5) / num(n3_85950)); double Z6_85959 = ((u1_85958 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_85959)) {
(void)({ const Value t190791 = self; ({ const Value t190792[] = {X_85955, Value((Y_85956 + e_85957)), d_85948, add(X02_85946, Value(((num(X12_85947) - num(X02_85946)) * u1_85958))), Value(((num(y_85949) - (((num(sag_85951) * 4.0) * u1_85958) * (1.0 - u1_85958))) + e_85957)), d_85948, Value(0.018), get(G.C2_3689, NM(230), SITE(125651))}; invoke(t190791, NM(85), SITE(125652), t190792, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t190793 = get(self, NM(293), SITE(125653)); ({ const Value t190794[] = {made(SHAPE(649), {Value((num(add(X02_85946, X12_85947)) / 2.0)), d_85948, Value((num(y_85949) - num(sag_85951))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t190793, NM(2), SITE(125654), t190794, uint32_t(1)); }); });
return undefined;
}
// function 109338
Value w14330(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value lime_86783 = c.fn->held_()[1];  Value a2_86836 = c[0]; 
(void)({ const Value t193111 = K_86777; ({ const Value t193112[] = {add(a2_86836, Value(1.0)), Value(3.6)}; invoke(t193111, NM(54), SITE(126752), t193112, uint32_t(2)); }); });
(void)({ const Value t193113 = K_86777; ({ const Value t193114[] = {a2_86836, add(a2_86836, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t193115[] = {lime_86783, Value(0.92)}; call(G.dim8_3688, undefined, t193115, uint32_t(2)); })}; invoke(t193113, NM(84), SITE(126753), t193114, uint32_t(7)); }); });
for (Walk t193116(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t193116.next();) { const Value t193117 = listOf(t193116.now()); Value f3_86837 = element(t193117, 0.0); Value e_86838 = element(t193117, 1.0);
(void)({ const Value t193118 = K_86777; ({ const Value t193119[] = {add(a2_86836, f3_86837), e_86838, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3689, NM(788), SITE(126754))}; invoke(t193118, NM(494), SITE(126755), t193119, uint32_t(6)); }); });
}
(void)({ const Value t193120 = K_86777; ({ const Value t193121[] = {add(a2_86836, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t193120, NM(1694), SITE(126756), t193121, uint32_t(5)); }); });
(void)({ const Value t193122 = K_86777; ({ const Value t193123[] = {add(a2_86836, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t193122, NM(1694), SITE(126757), t193123, uint32_t(5)); }); });
(void)({ const Value t193124 = K_86777; ({ const Value t193125[] = {add(a2_86836, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t193124, NM(1814), SITE(126758), t193125, uint32_t(4)); }); });
return undefined;
}
// hands 109749
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value hour_86924 = c[0]; 
double min12_86925 = std::floor(((num(add(hour_86924, Value(G.FAST2_3707))) * 60.0) + 0.000001)); double h4_86926 = ((Jmod((Jmod((min12_86925 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_86927 = ((Jmod((Jmod((min12_86925 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14345(h4_86926, 0.52, 0.085), f14345(m3_86927, 0.84, 0.055)});
}
// function 111283
Value w14476(const Call& c) { (void)c;     Value f3_87519 = c[0]; 
return Value(((-num(get(f3_87519, NM(1700), SITE(127681)))) - 0.5));
}
// stopNear 111555
Value f14535(Value s2_87888, Value stops2_87875) { 
return ({ const Value t195009 = stops2_87875; ({ const Value t195010[] = {Value(function(w14536, "", 1, {s2_87888}, 2))}; invoke(t195009, NM(56), SITE(127922), t195010, uint32_t(1)); }); });
}
Value w14535(const Call& c) { (void)c; const Value stops2_87875 = c.fn->held_()[0]; return Value(f14535(c[0], stops2_87875)); }
// function 111597
Value w14554(const Call& c) { (void)c;     Value e_87962 = c[0]; 
return Value(({ Value t195060 = element(e_87962, 1.0); less(t195060, element(e_87962, 0.0), 1); }));
}
// v 112166
double f14677(Value h4_88555, Value d_88533, Value NH2_88524) { 
return (num(({ Value t195917 = get(d_88533, NM(8), SITE(128716)); add(t195917, Value(({ double t195916 = (num(element(get(d_88533, NM(84), SITE(128717)), 3.0)) - num(h4_88555)); (t195916 * num(get(d_88533, NM(730), SITE(128718)))); }))); })) / num(NH2_88524));
}
// tail 114013
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88916 = c[0]; Value u_88917 = c[1]; Value kind3_88918 = c[2]; Value wb_88919 = c[3]; 
double up6_88920 = (num(get(c2_88916, NM(566), SITE(129120))) * 0.4); double fl_88921 = Jmax(0.12, (num(get(c2_88916, NM(79), SITE(129121))) - up6_88920)); double top3_88922 = ((equal(kind3_88918, TX(1632)) || equal(kind3_88918, TX(3063))) ? 0.4 : (equal(kind3_88918, TX(162)) ? 3.2 : 1.0)); double q2_88923 = (num(u_88917) - up6_88920);
return Value((((q2_88923 > 0.0) && less(u_88917, get(c2_88916, NM(79), SITE(129123)), 0)) ? std::atan2(((({ double t196421 = (num(({ const Value t196420[] = {Value(((num(get(c2_88916, NM(1347), SITE(129122))) * 1.6) - 0.25))}; call(G.clamp13_3870, undefined, t196420, uint32_t(1)); })) * top3_88922); (t196421 * (G.G12_3869 / 2.0)); }) * q2_88923) * (fl_88921 - q2_88923)), num(wb_88919)) : 0.0));
}
// step 114456
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89022 = c[0]; Value t196762 = c[1]; if (t196762.undef()) t196762 = Value(object()); const Value t196763 = t196762; needObject(t196763); Value t196764 = get(t196763, NM(1822), SITE(129274)); if (t196764.undef()) t196764 = Value(0.0); Value phase2_89023 = t196764; Value t196765 = get(t196763, NM(1821), SITE(129275)); if (t196765.undef()) t196765 = Value(0.0); Value pos_89024 = t196765; Value t196766 = get(t196763, NM(194), SITE(129276)); if (t196766.undef()) t196766 = Value(0.0); Value v_89025 = t196766; Value hour_89026 = get(t196763, NM(140), SITE(129277)); Value t196767 = get(t196763, NM(945), SITE(129278)); if (t196767.undef()) t196767 = Value(true); Value live3_89027 = t196767; Value t196768 = get(t196763, NM(1765), SITE(129279)); if (t196768.undef()) t196768 = Value(200.0); Value finish2_89028 = t196768; 
if (!truthy(get(self, NM(1824), SITE(129280)))) {
return undefined;
}
(void)({ const Value t196769 = self; const Value t196771 = get(t196769, NM(160), SITE(129281)); const Value t196772 = add(t196771, dt_89022); set(t196769, NM(160), t196772, SITE(129282)); t196772; });
(void)({ const Value t196773 = hour_89026; set(self, NM(140), t196773, SITE(129283)); t196773; });
(void)({ const Value t196774 = finish2_89028; set(self, NM(317), t196774, SITE(129284)); t196774; });
if (less(phase2_89023, Value(2.0), 3)) {
{
(void)({ const bool t196775 = true; set(self, NM(1985), Value(t196775), SITE(129285)); t196775; });
(void)({ const bool t196776 = true; set(self, NM(2216), Value(t196776), SITE(129286)); t196776; });
}
} else {
if (truthy(({ const bool t196777 = equal(phase2_89023, Value(0.0)); !t196777 ? Value(t196777) : get(self, NM(2216), SITE(129287)); }))) {
{
(void)({ const bool t196778 = false; set(self, NM(2216), Value(t196778), SITE(129288)); t196778; });
(void)({ const bool t196779 = false; set(self, NM(1985), Value(t196779), SITE(129289)); t196779; });
(void)({ const Value t196780 = get(self, NM(160), SITE(129290)); set(self, NM(1178), t196780, SITE(129291)); t196780; });
}
}
}
if (truthy(({ const Value t196785 = ({ const Value t196782 = ({ const Value t196781 = live3_89027; !truthy(t196781) ? t196781 : Value(equal(phase2_89023, Value(0.0))); }); !truthy(t196782) ? t196782 : Value(!truthy(get(self, NM(1985), SITE(129292)))); }); !truthy(t196785) ? t196785 : Value((({ Value t196784 = get(self, NM(160), SITE(129293)); (num(t196784) - num(({ const Value t196783 = get(self, NM(1178), SITE(129294)); truthy(t196783) ? t196783 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t196786 = true; set(self, NM(1985), Value(t196786), SITE(129295)); t196786; });
if ((equal(get(self, NM(153), SITE(129296)), Value(0.0)) || less(({ const Value t196787[] = {get(self, NM(144), SITE(129297)), Value(72.0), get(self, NM(153), SITE(129298)), Value(Jround(num(get(self, NM(160), SITE(129299)))))}; call(G.hash_260, undefined, t196787, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t196788 = self; invoke(t196788, NM(1065), SITE(129300), nullptr, uint32_t(0)); });
}
}
}
Value A3_89029 = get(self, NM(2057), SITE(129301));
(void)({ const bool t196789 = false; set(self, NM(1070), Value(t196789), SITE(129302)); t196789; });
if (truthy(A3_89029)) {
{
(void)({ const Value t196790 = A3_89029; const Value t196792 = get(t196790, NM(160), SITE(129303)); const Value t196793 = add(t196792, Value((num(dt_89022) * 1.0))); set(t196790, NM(160), t196793, SITE(129304)); t196793; });
if ((less(get(A3_89029, NM(160), SITE(129305)), Value(4.0), 1) || less(phase2_89023, Value(1.0), 3))) {
(void)({ const double t196795 = Jmin(1.0, num(({ Value t196794 = get(A3_89029, NM(1164), SITE(129306)); add(t196794, Value((num(dt_89022) * 1.5))); }))); set(A3_89029, NM(1164), Value(t196795), SITE(129307)); t196795; });
}
bool left_89030 = false;
for (Walk t196796(get(A3_89029, NM(700), SITE(129308))); t196796.next();) { Value q2_89031 = t196796.now();
{
(void)({ const Value t196798 = q2_89031; Value t196797 = get(t196798, NM(270), SITE(129309)); if (t196797.none()) { t196797 = Value(0.0); set(t196798, NM(270), t196797, SITE(129310)); } t196797; });
if (!equal(get(A3_89029, NM(1316), SITE(129311)), Value(1.0))) {
(void)({ const double t196799 = 0.0; set(q2_89031, NM(270), Value(t196799), SITE(129312)); t196799; });
}
}
}
(void)({ const double t196800 = 1.0; set(A3_89029, NM(1316), Value(t196800), SITE(129313)); t196800; });
for (Walk t196801(get(A3_89029, NM(700), SITE(129314))); t196801.next();) { Value q2_89032 = t196801.now();
{
if ((({ Value t196802 = get(A3_89029, NM(160), SITE(129315)); less(t196802, get(q2_89032, NM(1004), SITE(129316)), 1); }) || less(phase2_89023, Value(1.0), 3))) {
(void)({ const Value t196803 = q2_89032; const Value t196805 = get(t196803, NM(270), SITE(129317)); const Value t196806 = add(t196805, Value(({ double t196808 = ({ double t196807 = (num(dt_89022) * num(get(q2_89032, NM(194), SITE(129318)))); (t196807 * (1.0 + (0.35 * num(get(A3_89029, NM(1164), SITE(129319)))))); }); (t196808 * (less(phase2_89023, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t196803, NM(270), t196806, SITE(129320)); t196806; });
}
Value o_89033 = ({ const Value t196809 = self; ({ const Value t196810[] = {q2_89032}; invoke(t196809, NM(516), SITE(129321), t196810, uint32_t(1)); }); });
if (less(o_89033, Value(G.WAY3_3905), 0)) {
(void)(left_89030 = true);
}
if (less(o_89033, Value((({ double t196811 = G.WAY3_3905; (t196811 - G.OUT4_3899); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t196816 = get(q2_89032, NM(3244), SITE(129322)); !truthy(t196816) ? t196816 : Value(({ double t196815 = ({ Value t196814 = ({ const Value t196812 = self; ({ const Value t196813[] = {q2_89032}; invoke(t196812, NM(2091), SITE(129323), t196813, uint32_t(1)); }); }); (num(t196814) * num(get(A3_89029, NM(139), SITE(129324)))); }); (t196815 < ((-(less(get(A3_89029, NM(139), SITE(129325)), Value(0.0), 1) ? (-G.EL_3896) : G.ER_3897)) - 0.4)); })); }))) {
(void)({ const bool t196817 = true; set(self, NM(1070), Value(t196817), SITE(129326)); t196817; });
}
}
}
}
}
if (truthy(({ const Value t196821 = ({ const Value t196820 = ({ const Value t196819 = ({ const Value t196818 = get(self, NM(1070), SITE(129327)); !truthy(t196818) ? t196818 : Value(equal(phase2_89023, Value(0.0))); }); !truthy(t196819) ? t196819 : Value(less(pos_89024, Value((-1.0)), 1)); }); !truthy(t196820) ? t196820 : Value((std::fabs(num(v_89025)) < 0.2)); }); !truthy(t196821) ? t196821 : Value(!truthy(get(A3_89029, NM(2411), SITE(129328)))); }))) {
{
(void)({ const double t196822 = 1.0; set(A3_89029, NM(2411), Value(t196822), SITE(129329)); t196822; });
(void)({ const Value t196823 = get(self, NM(1257), SITE(129330)); ({ const Value t196824[] = {TX(1269)}; invoke(t196823, NM(2), SITE(129331), t196824, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1070), SITE(129332))) && !truthy(get(A3_89029, NM(710), SITE(129333))))) {
{
(void)({ const bool t196825 = true; set(A3_89029, NM(710), Value(t196825), SITE(129334)); t196825; });
if (truthy(get(A3_89029, NM(2411), SITE(129335)))) {
(void)({ const Value t196826 = get(self, NM(1257), SITE(129336)); ({ const Value t196827[] = {TX(1698)}; invoke(t196826, NM(2), SITE(129337), t196827, uint32_t(1)); }); });
}
}
}
if (!left_89030) {
{
(void)({ Value t196829 = get(self, NM(2629), SITE(129339)); Value t196830 = get(A3_89029, NM(65), SITE(129340)); ({ const double t196828 = (-num(get(A3_89029, NM(139), SITE(129338)))); put(t196829, t196830, Value(t196828)); t196828; }); });
(void)({ const Value t196831 = null; set(self, NM(2057), t196831, SITE(129341)); t196831; });
}
}
}
}
if (equal(get(self, NM(1074), SITE(129342)), TX(241))) {
{
(void)({ const Value t196832 = self; const Value t196834 = get(t196832, NM(531), SITE(129343)); const double t196835 = (num(t196834) - num(dt_89022)); set(t196832, NM(531), Value(t196835), SITE(129344)); t196835; });
if (less(get(self, NM(531), SITE(129345)), Value((-7.0)), 0)) {
{
(void)({ const double t196837 = (26.0 + (30.0 * num(({ const Value t196836[] = {get(self, NM(144), SITE(129346)), Value(73.0), Value(Jround(num(get(self, NM(160), SITE(129347)))))}; call(G.hash_260, undefined, t196836, uint32_t(3)); })))); set(self, NM(531), Value(t196837), SITE(129348)); t196837; });
}
}
if ((less(get(self, NM(531), SITE(129349)), Value(0.0), 0) && !truthy(get(self, NM(2349), SITE(129350))))) {
{
(void)({ const double t196838 = 1.0; set(self, NM(2349), Value(t196838), SITE(129351)); t196838; });
(void)({ const Value t196839 = get(self, NM(1257), SITE(129352)); ({ const Value t196840[] = {TX(170)}; invoke(t196839, NM(2), SITE(129353), t196840, uint32_t(1)); }); });
}
}
if (less(get(self, NM(531), SITE(129354)), Value(0.0), 1)) {
(void)({ const double t196841 = 0.0; set(self, NM(2349), Value(t196841), SITE(129355)); t196841; });
}
double to2_89034 = ((less(get(self, NM(531), SITE(129356)), Value(0.0), 0) && less(get(self, NM(531), SITE(129357)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t196842 = self; const Value t196844 = get(t196842, NM(1008), SITE(129358)); const Value t196845 = add(t196844, ({ const Value t196846[] = {Value((to2_89034 - num(get(self, NM(1008), SITE(129359))))), Value(((-num(dt_89022)) * 0.8)), Value((num(dt_89022) * 0.8))}; call(G.clamp4_256, undefined, t196846, uint32_t(3)); })); set(t196842, NM(1008), t196845, SITE(129360)); t196845; });
}
}
return undefined;
}
// peg 116007
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89306 = c[0]; 
Value M7_89307 = ({ const Value t197499 = self; Value t197498 = get(t197499, NM(3262), SITE(129878)); if (t197498.none()) { t197498 = construct(global(NM(428), SITE(129880)), nullptr, uint32_t(0)); set(t197499, NM(3262), t197498, SITE(129879)); } t197498; });
Value p_89308 = ({ const Value t197500 = M7_89307; ({ const Value t197501[] = {i_89306}; invoke(t197500, NM(203), SITE(129881), t197501, uint32_t(1)); }); });
if (({ Value t197502 = p_89308; equal(t197502, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89307, NM(204), SITE(129882)), Value(600.0), 1)) {
(void)({ const Value t197503 = M7_89307; invoke(t197503, NM(205), SITE(129883), nullptr, uint32_t(0)); });
}
(void)({ const Value t197504 = M7_89307; ({ const Value t197505[] = {i_89306, (p_89308 = ({ const Value t197506 = self; ({ const Value t197507[] = {Value((num(i_89306) * 40.0)), G.EMPTY_3978}; invoke(t197506, NM(200), SITE(129884), t197507, uint32_t(2)); }); }))}; invoke(t197504, NM(206), SITE(129885), t197505, uint32_t(2)); }); });
}
}
return p_89308;
}
// colsOf 116112
Value w14901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89402 = c[0]; 
return (truthy(({ const Value t197659 = self; ({ const Value t197660[] = {k_89402}; invoke(t197659, NM(1720), SITE(130008), t197660, uint32_t(1)); }); })) ? G.DALED_3986 : G.NEARD_3984);
}
// yard 116883
Value w15031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90083 = c[0]; Value s2_90084 = c[1]; Value e_90085 = c[2]; 
return Value(({ double t199051 = Jmax(0.0, (num(({ const Value t199049[] = {i_90083, s2_90084}; call(G.tar4_3760, undefined, t199049, uint32_t(2)); })) - num(e_90085))); (t199051 * (1.0 - num(({ const Value t199050[] = {Value(std::fabs((num(s2_90084) - num(get(i_90083, NM(78), SITE(131285)))))), add(get(G.STOP_832, NM(139), SITE(131286)), Value(26.0)), add(get(G.STOP_832, NM(139), SITE(131287)), Value(38.0))}; call(G.ease_259, undefined, t199050, uint32_t(3)); })))); }));
}
// function 117056
Value w15072(const Call& c) { (void)c;   Box* X_90296 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90297 = c[0]; 
return Value((({ Value t199515 = add(X_90296->v, Value(1.8)); less(t199515, get(q2_90297, NM(78), SITE(131611)), 1); }) && ({ Value t199516 = X_90296->v; less(t199516, add(get(q2_90297, NM(76), SITE(131612)), Value(0.1)), 0); })));
}
// RGN 117124
Value w15084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_90366 = c.fn->held_()[0];  Value X_90382 = c[0]; 
const Value t199675 = listOf(({ const Value t199673 = w_90366; ({ const Value t199674[] = {X_90382}; invoke(t199673, NM(432), SITE(131741), t199674, uint32_t(1)); }); })); Value a2_90383 = element(t199675, 0.0); Value b_90384 = element(t199675, 1.0); Value t_90385 = element(t199675, 2.0);
return ({ const Value t199676[] = {({ const Value t199677 = get(element(get(get(self, NM(79), SITE(131742)), NM(405), SITE(131743)), a2_90383), NM(255), SITE(131744)); truthy(t199677) ? t199677 : Value(0.0); }), ({ const Value t199678 = get(element(get(get(self, NM(79), SITE(131745)), NM(405), SITE(131746)), b_90384), NM(255), SITE(131747)); truthy(t199678) ? t199678 : Value(0.0); }), t_90385}; call(G.mix3_257, undefined, t199676, uint32_t(3)); });
}
// lamp 118511
Value w15251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_91469 = c[0]; Value d_91470 = c[1]; Value t202062 = c[2]; if (t202062.undef()) t202062 = (equal(kind3_91469, TX(1954)) ? TX(382) : (truthy(({ const Value t202063 = regex(TX(9023), ""); ({ const Value t202064[] = {kind3_91469}; invoke(t202063, NM(88), SITE(134337), t202064, uint32_t(1)); }); })) ? TX(46) : TX(1698))); Value col_91471 = t202062; 
Value p_91472 = ({ Value t202066 = ({ const Value t202065[] = {d_91470}; call(G.path3_4022, undefined, t202065, uint32_t(1)); }); element(t202066, (equal(kind3_91469, TX(379)) ? 0.0 : 1.0)); }); Value raw_91473 = (equal(Value(kindOf(col_91471)), TX(130)) ? element(get(self, NM(87), SITE(134338)), col_91471) : col_91471); Value glass3_91474 = ({ const Value t202067[] = {raw_91473, get(get(self, NM(87), SITE(134339)), NM(6), SITE(134340)), Value(1.0)}; call(G.ruby_950, undefined, t202067, uint32_t(3)); }); bool red_91475 = !equal(glass3_91474, raw_91473); Value on13_91476 = (equal(get(get(self, NM(150), SITE(134343)), NM(231), SITE(134344)), TX(9025)) ? Value(1.0) : ({ const Value t202071 = ({ Value t202069; t202069 = ({ const Value t202070 = get(get(self, NM(150), SITE(134341)), NM(231), SITE(134342)); if (t202070.none()) goto L202068; element(t202070, (equal(kind3_91469, TX(47)) ? TX(210) : (equal(kind3_91469, TX(379)) ? TX(4977) : (equal(kind3_91469, TX(9024)) ? TX(230) : kind3_91469)))); }); L202068: t202069; }); truthy(t202071) ? t202071 : Value(0.0); }));
(void)({ const bool t202072 = true; set(self, NM(245), Value(t202072), SITE(134345)); t202072; });
(void)({ const Value t202073 = self; ({ const Value t202074[] = {p_91472, glass3_91474, Value(1.0)}; invoke(t202073, NM(3336), SITE(134346), t202074, uint32_t(3)); }); });
if (red_91475) {
(void)({ const Value t202075 = self; ({ const Value t202076[] = {p_91472, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t202075, NM(49), SITE(134347), t202076, uint32_t(4)); }); });
} else {
(void)({ const Value t202077 = self; ({ const Value t202078[] = {p_91472, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t202077, NM(49), SITE(134348), t202078, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(150), SITE(134349)), NM(512), SITE(134350)))) {
{
Value n3_91477 = ({ const Value t202079[] = {d_91470}; call(G.nums2_4023, undefined, t202079, uint32_t(1)); }); Value x_91478 = ({ const Value t202080 = n3_91477; ({ const Value t202081[] = {Value(function(w15252, "", 2, {}, 2))}; invoke(t202080, NM(53), SITE(134351), t202081, uint32_t(1)); }); }); Value y_91479 = ({ const Value t202082 = n3_91477; ({ const Value t202083[] = {Value(function(w15253, "", 2, {}, 2))}; invoke(t202082, NM(53), SITE(134352), t202083, uint32_t(1)); }); });
(void)({ const Value t202084 = get(get(self, NM(150), SITE(134353)), NM(512), SITE(134354)); ({ const Value t202085[] = {made(SHAPE(2122), {kind3_91469, ({ const Value t202096 = ({ const Value t202086 = self; ({ const Value t202087[] = {d_91470}; invoke(t202086, NM(84), SITE(134355), t202087, uint32_t(1)); }); }); truthy(t202096) ? t202096 : listed({({ const Value t202088 = global(NM(14), SITE(134356)); ({ Arr* t202089 = array(1); spread(t202089, x_91478); const Value t202089r = invoke(t202088, NM(257), SITE(134357), t202089->a, uint32_t(t202089->n)); keep(t202089); t202089r; }); }), ({ const Value t202090 = global(NM(14), SITE(134358)); ({ Arr* t202091 = array(1); spread(t202091, y_91479); const Value t202091r = invoke(t202090, NM(257), SITE(134359), t202091->a, uint32_t(t202091->n)); keep(t202091); t202091r; }); }), ({ const Value t202092 = global(NM(14), SITE(134360)); ({ Arr* t202093 = array(1); spread(t202093, x_91478); const Value t202093r = invoke(t202092, NM(256), SITE(134361), t202093->a, uint32_t(t202093->n)); keep(t202093); t202093r; }); }), ({ const Value t202094 = global(NM(14), SITE(134362)); ({ Arr* t202095 = array(1); spread(t202095, y_91479); const Value t202095r = invoke(t202094, NM(256), SITE(134363), t202095->a, uint32_t(t202095->n)); keep(t202095); t202095r; }); })}); })})}; invoke(t202084, NM(2), SITE(134364), t202085, uint32_t(1)); }); });
}
}
if (less(on13_91476, Value(0.01), 1)) {
{
(void)({ const Value t202097 = self; ({ const Value t202098[] = {p_91472, element(G.GLOW_4028, kind3_91469), on13_91476}; invoke(t202097, NM(3336), SITE(134365), t202098, uint32_t(3)); }); });
(void)({ const Value t202099 = self; ({ const Value t202100[] = {p_91472, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_91469, TX(210)) || (equal(kind3_91469, TX(47)) && !truthy(({ Value t202102; t202102 = ({ const Value t202103 = get(get(self, NM(150), SITE(134366)), NM(231), SITE(134367)); if (t202103.none()) goto L202101; get(t202103, NM(670), SITE(134368)); }); L202101: t202102; })))) ? 0.04 : 0.12) * num(on13_91476)))}; invoke(t202099, NM(3336), SITE(134369), t202100, uint32_t(3)); }); });
}
}
(void)({ const bool t202104 = false; set(self, NM(245), Value(t202104), SITE(134370)); t202104; });
return undefined;
}
// back 120509
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91760 = c[0]; 
(void)({ const Value t202848 = P16_91760; ({ const Value t202849[] = {TX(9079), Value(0.5), TX(2593), Value(0.7)}; invoke(t202848, NM(210), SITE(134615), t202849, uint32_t(4)); }); });
(void)({ const Value t202850[] = {P16_91760, TX(9080)}; call(G.line5_4067, undefined, t202850, uint32_t(2)); });
(void)({ const Value t202851 = P16_91760; ({ const Value t202852[] = {({ const Value t202853[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_4046, undefined, t202853, uint32_t(5)); }), Value(0.7), TX(2620), Value(0.8)}; invoke(t202851, NM(210), SITE(134616), t202852, uint32_t(4)); }); });
(void)({ const Value t202854[] = {P16_91760, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9081), Value(false), Value(2.2)}; call(G.lam_7275, undefined, t202854, uint32_t(5)); });
(void)({ const Value t202855 = P16_91760; ({ const Value t202856[] = {TX(379), ({ const Value t202857[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx2_4044, undefined, t202857, uint32_t(5)); })}; invoke(t202855, NM(292), SITE(134617), t202856, uint32_t(2)); }); });
return undefined;
}
// lid 121669
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91969 = c[0]; 
(void)({ const Value t204228 = P16_91969; ({ const Value t204229[] = {({ const Value t204230[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4044, undefined, t204230, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t204228, NM(208), SITE(135005), t204229, uint32_t(3)); }); });
return undefined;
}
// first 122902
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92188 = c[0]; 
(void)({ const Value t205342[] = {P16_92188, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4135, undefined, t205342, uint32_t(4)); });
return undefined;
}
// leg 123392
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92283 = c[0]; Value h4_92284 = c[1]; Value k_92285 = c[2]; Value f3_92286 = c[3]; Value col_92287 = c[4]; Value t205921 = c[5]; if (t205921.undef()) t205921 = Value(15.0); Value w_92288 = t205921; Value t205922 = c[6]; if (t205922.undef()) t205922 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_92289 = t205922; 
if (truthy(({ const Value t205923 = P16_92283; invoke(t205923, NM(168), SITE(135524), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205924 = P16_92283; ({ const Value t205925[] = {glue({TX(278), element(f3_92286, 0.0), TX(1), add(element(f3_92286, 1.0), Value(5.0)), TX(259), element(k_92285, 0.0), TX(1), element(k_92285, 1.0)}), Value((num(w_92288) * 0.82)), col_92287, Value(1.0)}; invoke(t205924, NM(574), SITE(135525), t205925, uint32_t(4)); }); });
(void)({ const Value t205926 = P16_92283; ({ const Value t205927[] = {glue({TX(278), element(h4_92284, 0.0), TX(1), element(h4_92284, 1.0), TX(259), element(k_92285, 0.0), TX(1), element(k_92285, 1.0)}), w_92288, col_92287, Value(1.0)}; invoke(t205926, NM(574), SITE(135526), t205927, uint32_t(4)); }); });
(void)({ const Value t205928 = P16_92283; ({ const Value t205929[] = {glue({TX(278), ({ Value t205930 = element(f3_92286, 0.0); add(t205930, Value((num(w_92288) * 0.2))); }), TX(1), add(element(f3_92286, 1.0), Value(6.0)), TX(259), ({ Value t205931 = element(k_92285, 0.0); add(t205931, Value((num(w_92288) * 0.22))); }), TX(1), element(k_92285, 1.0), TX(259), ({ Value t205932 = element(h4_92284, 0.0); add(t205932, Value((num(w_92288) * 0.2))); }), TX(1), add(element(h4_92284, 1.0), Value(2.0))}), Value((num(w_92288) * 0.3)), TX(260), Value(0.22)}; invoke(t205928, NM(574), SITE(135527), t205929, uint32_t(4)); }); });
(void)({ const Value t205933 = P16_92283; ({ const Value t205934[] = {({ const Value t205935[] = {Value((num(element(f3_92286, 0.0)) - 5.0)), Value((num(element(f3_92286, 1.0)) - 4.0)), add(element(f3_92286, 0.0), Value(6.0)), add(element(f3_92286, 1.0), Value(7.0)), Value(3.4)}; call(G.bx2_4044, undefined, t205935, uint32_t(5)); }), shoe_92289}; invoke(t205933, NM(135), SITE(135528), t205934, uint32_t(2)); }); });
return undefined;
}
// arm 123399
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92290 = c[0]; Value s2_92291 = c[1]; Value e_92292 = c[2]; Value h4_92293 = c[3]; Value col_92294 = c[4]; Value t205936 = c[5]; if (t205936.undef()) t205936 = Value(10.0); Value w_92295 = t205936; Value t205937 = c[6]; if (t205937.undef()) t205937 = TX(2598); Value glove_92296 = t205937; 
if (truthy(({ const Value t205938 = P16_92290; invoke(t205938, NM(168), SITE(135529), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205939 = P16_92290; ({ const Value t205940[] = {glue({TX(278), element(s2_92291, 0.0), TX(1), element(s2_92291, 1.0), TX(259), element(e_92292, 0.0), TX(1), element(e_92292, 1.0), TX(259), element(h4_92293, 0.0), TX(1), element(h4_92293, 1.0)}), w_92295, col_92294, Value(1.0)}; invoke(t205939, NM(574), SITE(135530), t205940, uint32_t(4)); }); });
(void)({ const Value t205941 = P16_92290; ({ const Value t205942[] = {glue({TX(278), ({ Value t205943 = element(s2_92291, 0.0); add(t205943, Value((num(w_92295) * 0.2))); }), TX(1), Value((num(element(s2_92291, 1.0)) - 1.0)), TX(259), ({ Value t205944 = element(e_92292, 0.0); add(t205944, Value((num(w_92295) * 0.2))); }), TX(1), Value((num(element(e_92292, 1.0)) - 1.0)), TX(259), element(h4_92293, 0.0), TX(1), Value(({ Value t205945 = element(h4_92293, 1.0); (num(t205945) - (num(w_92295) * 0.3)); }))}), Value((num(w_92295) * 0.3)), TX(260), Value(0.22)}; invoke(t205941, NM(574), SITE(135531), t205942, uint32_t(4)); }); });
(void)({ const Value t205946 = P16_92290; ({ const Value t205947[] = {({ const Value t205948[] = {element(h4_92293, 0.0), element(h4_92293, 1.0), Value((num(w_92295) * 0.5)), Value((num(w_92295) * 0.46))}; call(G.ov2_4045, undefined, t205948, uint32_t(4)); }), glove_92296}; invoke(t205946, NM(135), SITE(135532), t205947, uint32_t(2)); }); });
return undefined;
}
// nose 124064
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92426 = c[0]; 
(void)({ const Value t206870 = P16_92426; ({ const Value t206871[] = {({ const Value t206872[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4044, undefined, t206872, uint32_t(5)); }), TX(2649), Value(0.8)}; invoke(t206870, NM(208), SITE(135906), t206871, uint32_t(3)); }); });
(void)f4912(P16_92426, TX(230), Value(54.0), 74.0, 11.0, TX(2636), undefined);
(void)f4912(P16_92426, TX(1954), Value(54.0), 54.0, 4.6, TX(2598), undefined);
(void)({ const Value t206873 = P16_92426; ({ const Value t206874[] = {({ const Value t206875[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_4046, undefined, t206875, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.7)}; invoke(t206873, NM(210), SITE(135907), t206874, uint32_t(4)); }); });
(void)({ const Value t206876 = P16_92426; ({ const Value t206877[] = {({ const Value t206878[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx2_4044, undefined, t206878, uint32_t(5)); }), TX(2598)}; invoke(t206876, NM(208), SITE(135908), t206877, uint32_t(2)); }); });
(void)({ const Value t206879[] = {P16_92426, Value(29.0), Value(42.0), TX(2620), Value(73.0), Value(66.0)}; call(G.bump2_7278, undefined, t206879, uint32_t(6)); });
return undefined;
}
// function 124247
Value w15613(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92464 = c.fn->held_()[0]; const Value y_92465 = c.fn->held_()[1]; const Value h4_92466 = c.fn->held_()[2]; const Value P16_92463 = c.fn->held_()[3];   
{ double i_92468 = 0.0;
for (; (i_92468 < 60.0); (i_92468 = (i_92468 + 1.0))) {
{
double x_92469 = (((Jmod((i_92468 * 73.0), 199.0) / 100.0) - 1.0) * num(w_92464)); Value q2_92470 = add(y_92465, Value(((Jmod((i_92468 * 47.0), 97.0) / 97.0) * num(h4_92466)))); double e_92471 = (4.0 + (Jmod(i_92468, 5.0) * 2.2));
(void)({ const Value t207031 = P16_92463; ({ const Value t207032[] = {({ const Value t207033[] = {listed({Value((x_92469 - e_92471)), Value((num(q2_92470) - (e_92471 * 0.5))), Value(1.0)}), listed({Value((x_92469 + (e_92471 * 0.8))), Value((num(q2_92470) - (e_92471 * 0.6))), Value(1.0)}), listed({Value((x_92469 + e_92471)), add(q2_92470, Value((e_92471 * 0.3))), Value(2.0)}), listed({Value(x_92469), add(q2_92470, Value((e_92471 * 0.7))), Value(2.0)}), listed({Value((x_92469 - (e_92471 * 0.9))), add(q2_92470, Value((e_92471 * 0.2))), Value(1.0)})}; call(G.pp_4043, undefined, t207033, uint32_t(5)); }), (truthy(Jmod(i_92468, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t207031, NM(208), SITE(135949), t207032, uint32_t(3)); }); });
}
} }
return undefined;
}
// draw 125965
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92865 = c[0]; 
(void)({ const Value t210075 = P16_92865; ({ const Value t210076[] = {({ const Value t210077[] = {TX(9919)}; call(G.s_4175, undefined, t210077, uint32_t(1)); }), TX(260), Value(0.0)}; invoke(t210075, NM(135), SITE(136964), t210076, uint32_t(3)); }); });
(void)({ const Value t210078 = P16_92865; ({ const Value t210079[] = {({ const Value t210080[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4178, undefined, t210080, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t210078, NM(210), SITE(136965), t210079, uint32_t(4)); }); });
(void)({ const Value t210081 = P16_92865; ({ const Value t210082[] = {({ const Value t210083[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4178, undefined, t210083, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t210081, NM(210), SITE(136966), t210082, uint32_t(4)); }); });
(void)({ const Value t210084 = P16_92865; ({ const Value t210085[] = {({ const Value t210086[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4178, undefined, t210086, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t210084, NM(210), SITE(136967), t210085, uint32_t(4)); }); });
(void)({ const Value t210087 = P16_92865; ({ const Value t210088[] = {({ const Value t210089[] = {TX(9920)}; call(G.s_4175, undefined, t210089, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t210087, NM(135), SITE(136968), t210088, uint32_t(2)); }); });
(void)({ const Value t210090 = P16_92865; ({ const Value t210091[] = {({ const Value t210092[] = {TX(9921)}; call(G.m_4176, undefined, t210092, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t210090, NM(208), SITE(136969), t210091, uint32_t(2)); }); });
(void)({ const Value t210093 = P16_92865; ({ const Value t210094[] = {({ const Value t210095[] = {TX(9922)}; call(G.m_4176, undefined, t210095, uint32_t(1)); }), TX(260)}; invoke(t210093, NM(208), SITE(136970), t210094, uint32_t(2)); }); });
(void)({ const Value t210096 = P16_92865; ({ const Value t210097[] = {({ const Value t210098[] = {TX(9923)}; call(G.s_4175, undefined, t210098, uint32_t(1)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t210096, NM(574), SITE(136971), t210097, uint32_t(4)); }); });
Value H6_92866 = ({ const Value t210099[] = {TX(9924)}; call(G.m_4176, undefined, t210099, uint32_t(1)); });
(void)({ const Value t210100 = P16_92865; ({ const Value t210101[] = {H6_92866, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t210100, NM(208), SITE(136972), t210101, uint32_t(2)); }); });
(void)({ const Value t210102 = P16_92865; ({ const Value t210103[] = {H6_92866, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t210102, NM(271), SITE(136973), t210103, uint32_t(4)); }); });
(void)({ const Value t210104 = P16_92865; ({ const Value t210105[] = {H6_92866, Value(0.35), TX(260), Value(0.8)}; invoke(t210104, NM(210), SITE(136974), t210105, uint32_t(4)); }); });
(void)({ const Value t210106 = P16_92865; ({ const Value t210107[] = {({ const Value t210108[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4178, undefined, t210108, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t210106, NM(210), SITE(136975), t210107, uint32_t(4)); }); });
return undefined;
}
// front 127933
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93439 = c[0]; 
(void)({ const Value t214065 = P16_93439; ({ const Value t214066[] = {({ const Value t214067[] = {TX(10628)}; call(G.half2_4200, undefined, t214067, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), TX(2598)})})}; invoke(t214065, NM(271), SITE(138333), t214066, uint32_t(4)); }); });
(void)({ const Value t214068 = P16_93439; ({ const Value t214069[] = {({ const Value t214070[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4205, undefined, t214070, uint32_t(4)); }), TX(260)}; invoke(t214068, NM(208), SITE(138334), t214069, uint32_t(2)); }); });
(void)({ const Value t214071 = P16_93439; ({ const Value t214072[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t214071, NM(723), SITE(138335), t214072, uint32_t(3)); }); });
(void)({ const Value t214073[] = {P16_93439, ({ const Value t214074[] = {G.E58f_4238}; call(G.half2_4200, undefined, t214074, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4207, undefined, t214073, uint32_t(6)); });
(void)({ const Value t214075[] = {P16_93439, ({ const Value t214076[] = {TX(10629)}; call(G.half2_4200, undefined, t214076, uint32_t(1)); }), ({ const Value t214077[] = {TX(10630)}; call(G.half2_4200, undefined, t214077, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane6_4209, undefined, t214075, uint32_t(5)); });
(void)({ const Value t214078 = P16_93439; ({ const Value t214079[] = {({ const Value t214080[] = {TX(10631)}; call(G.run4_4203, undefined, t214080, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214078, NM(210), SITE(138336), t214079, uint32_t(4)); }); });
(void)({ const Value t214081 = P16_93439; ({ const Value t214082[] = {({ const Value t214083[] = {TX(10632)}; call(G.run4_4203, undefined, t214083, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214081, NM(210), SITE(138337), t214082, uint32_t(4)); }); });
(void)({ const Value t214084 = P16_93439; ({ const Value t214085[] = {({ const Value t214086[] = {TX(10633)}; call(G.half2_4200, undefined, t214086, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.6), TX(307), Value(0.16)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t214084, NM(271), SITE(138338), t214085, uint32_t(4)); }); });
(void)({ const Value t214087 = P16_93439; ({ const Value t214088[] = {({ const Value t214089[] = {TX(10634)}; call(G.run4_4203, undefined, t214089, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t214087, NM(574), SITE(138339), t214088, uint32_t(4)); }); });
(void)({ const Value t214090 = P16_93439; ({ const Value t214091[] = {({ const Value t214092[] = {TX(10635)}; call(G.shut_4202, undefined, t214092, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t214090, NM(1871), SITE(138340), t214091, uint32_t(4)); }); });
(void)({ const Value t214093 = P16_93439; ({ const Value t214094[] = {({ const Value t214095[] = {TX(10636)}; call(G.arch2_4201, undefined, t214095, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t214093, NM(210), SITE(138341), t214094, uint32_t(4)); }); });
(void)({ const Value t214096 = P16_93439; ({ const Value t214097[] = {({ const Value t214098[] = {TX(10637)}; call(G.half2_4200, undefined, t214098, uint32_t(1)); }), TX(260)}; invoke(t214096, NM(208), SITE(138342), t214097, uint32_t(2)); }); });
for (Walk t214099(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t214099.next();) { Value y_93440 = t214099.now();
(void)({ const Value t214100 = P16_93439; ({ const Value t214101[] = {({ const Value t214102[] = {glue({TX(9631), y_93440, TX(9411), Value((36.0 + ((num(y_93440) - 56.0) * 0.2))), TX(1), y_93440, TX(9411), Value((36.2 + ((num(y_93440) - 56.0) * 0.2))), TX(1), add(y_93440, Value(1.7)), TX(9632), add(y_93440, Value(1.7)), TX(350)})}; call(G.half2_4200, undefined, t214102, uint32_t(1)); }), y_93440, add(y_93440, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t214100, NM(271), SITE(138343), t214101, uint32_t(4)); }); });
}
(void)({ const Value t214103 = P16_93439; ({ const Value t214104[] = {({ const Value t214105[] = {TX(10638)}; call(G.shut_4202, undefined, t214105, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t214103, NM(135), SITE(138344), t214104, uint32_t(3)); }); });
(void)({ const Value t214106 = P16_93439; ({ const Value t214107[] = {TX(230), ({ const Value t214108[] = {TX(10639)}; call(G.shut_4202, undefined, t214108, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t214106, NM(292), SITE(138345), t214107, uint32_t(3)); }); });
(void)({ const Value t214109 = P16_93439; ({ const Value t214110[] = {({ const Value t214111[] = {TX(10639)}; call(G.shut_4202, undefined, t214111, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t214109, NM(1871), SITE(138346), t214110, uint32_t(4)); }); });
for (Walk t214112(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t214112.next();) { Value x_93441 = t214112.now();
(void)({ const Value t214113 = P16_93439; ({ const Value t214114[] = {glue({TX(278), x_93441, TX(10640)}), Value(0.25), TX(2598), Value(0.45)}; invoke(t214113, NM(574), SITE(138347), t214114, uint32_t(4)); }); });
}
(void)({ const Value t214115 = P16_93439; ({ const Value t214116[] = {({ const Value t214117[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov3_4204, undefined, t214117, uint32_t(3)); }), Value(0.35), TX(2598), Value(0.4)}; invoke(t214115, NM(574), SITE(138348), t214116, uint32_t(4)); }); });
(void)({ const Value t214118 = P16_93439; ({ const Value t214119[] = {TX(1954), ({ const Value t214120[] = {TX(10641)}; call(G.shut_4202, undefined, t214120, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t214118, NM(292), SITE(138349), t214119, uint32_t(3)); }); });
(void)({ const Value t214121 = P16_93439; ({ const Value t214122[] = {({ const Value t214123[] = {TX(10642)}; call(G.shut_4202, undefined, t214123, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214121, NM(135), SITE(138350), t214122, uint32_t(2)); }); });
(void)({ const Value t214124 = P16_93439; ({ const Value t214125[] = {({ const Value t214126[] = {TX(10643)}; call(G.half2_4200, undefined, t214126, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214124, NM(271), SITE(138351), t214125, uint32_t(4)); }); });
(void)({ const Value t214127 = P16_93439; ({ const Value t214128[] = {({ const Value t214129[] = {TX(10644)}; call(G.arch2_4201, undefined, t214129, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214127, NM(210), SITE(138352), t214128, uint32_t(4)); }); });
(void)({ const Value t214130 = P16_93439; ({ const Value t214131[] = {({ const Value t214132[] = {TX(10645)}; call(G.arch2_4201, undefined, t214132, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t214130, NM(210), SITE(138353), t214131, uint32_t(4)); }); });
(void)({ const Value t214133 = P16_93439; ({ const Value t214134[] = {({ const Value t214135[] = {TX(10646)}; call(G.half2_4200, undefined, t214135, uint32_t(1)); }), TX(260)}; invoke(t214133, NM(208), SITE(138354), t214134, uint32_t(2)); }); });
for (Walk t214136(listed({Value(37.0), Value(39.6)})); t214136.next();) { Value y_93442 = t214136.now();
(void)({ const Value t214137 = P16_93439; ({ const Value t214138[] = {glue({TX(10647), y_93442, TX(10648)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t214137, NM(210), SITE(138355), t214138, uint32_t(4)); }); });
}
(void)({ const Value t214139 = P16_93439; ({ const Value t214140[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t214139, NM(635), SITE(138356), t214140, uint32_t(4)); }); });
(void)({ const Value t214141 = P16_93439; ({ const Value t214142[] = {({ const Value t214143[] = {TX(10649)}; call(G.half2_4200, undefined, t214143, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(0.5), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t214141, NM(271), SITE(138357), t214142, uint32_t(4)); }); });
(void)({ const Value t214144 = P16_93439; ({ const Value t214145[] = {({ const Value t214146[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4205, undefined, t214146, uint32_t(5)); }), TX(260)}; invoke(t214144, NM(135), SITE(138358), t214145, uint32_t(2)); }); });
(void)({ const Value t214147 = P16_93439; ({ const Value t214148[] = {({ const Value t214149[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4205, undefined, t214149, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t214147, NM(135), SITE(138359), t214148, uint32_t(2)); }); });
(void)({ const Value t214150 = P16_93439; ({ const Value t214151[] = {({ const Value t214152[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4205, undefined, t214152, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t214150, NM(1871), SITE(138360), t214151, uint32_t(4)); }); });
for (Walk t214153(listed({Value(52.0), Value(56.0), Value(60.0)})); t214153.next();) { Value x_93443 = t214153.now();
(void)({ const Value t214154 = P16_93439; ({ const Value t214155[] = {glue({TX(278), x_93443, TX(10650)}), Value(0.25), TX(2598), Value(0.5)}; invoke(t214154, NM(574), SITE(138361), t214155, uint32_t(4)); }); });
}
(void)({ const Value t214156 = P16_93439; ({ const Value t214157[] = {({ const Value t214158[] = {TX(10651)}; call(G.run4_4203, undefined, t214158, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214156, NM(574), SITE(138362), t214157, uint32_t(4)); }); });
return undefined;
}
// dash 128274
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93490 = c[0]; 
(void)({ const Value t214792 = P16_93490; ({ const Value t214793[] = {({ const Value t214794[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4205, undefined, t214794, uint32_t(5)); }), TX(260)}; invoke(t214792, NM(208), SITE(138570), t214793, uint32_t(2)); }); });
(void)({ const Value t214795 = P16_93490; ({ const Value t214796[] = {({ const Value t214797[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4205, undefined, t214797, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214795, NM(271), SITE(138571), t214796, uint32_t(4)); }); });
(void)({ const Value t214798 = P16_93490; ({ const Value t214799[] = {({ const Value t214800[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4205, undefined, t214800, uint32_t(4)); }), TX(260)}; invoke(t214798, NM(208), SITE(138572), t214799, uint32_t(2)); }); });
Value d_93491 = ({ const Value t214801[] = {TX(10789)}; call(G.shut_4202, undefined, t214801, uint32_t(1)); });
(void)({ const Value t214802 = P16_93490; ({ const Value t214803[] = {d_93491, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t214802, NM(208), SITE(138573), t214803, uint32_t(2)); }); });
(void)({ const Value t214804 = P16_93490; ({ const Value t214805[] = {d_93491, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t214804, NM(271), SITE(138574), t214805, uint32_t(4)); }); });
(void)({ const Value t214806 = P16_93490; ({ const Value t214807[] = {({ const Value t214808[] = {TX(10790)}; call(G.shut_4202, undefined, t214808, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t214806, NM(271), SITE(138575), t214807, uint32_t(4)); }); });
(void)({ const Value t214809[] = {P16_93490, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4213, undefined, t214809, uint32_t(7)); });
(void)({ const Value t214810 = P16_93490; ({ const Value t214811[] = {({ const Value t214812[] = {TX(10791)}; call(G.shut_4202, undefined, t214812, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214810, NM(208), SITE(138576), t214811, uint32_t(2)); }); });
(void)({ const Value t214813 = P16_93490; ({ const Value t214814[] = {({ const Value t214815[] = {TX(10792)}; call(G.run4_4203, undefined, t214815, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214813, NM(210), SITE(138577), t214814, uint32_t(4)); }); });
(void)({ const Value t214816 = P16_93490; ({ const Value t214817[] = {({ const Value t214818[] = {TX(10793)}; call(G.shut_4202, undefined, t214818, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t214816, NM(271), SITE(138578), t214817, uint32_t(4)); }); });
(void)({ const Value t214819[] = {P16_93490, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4213, undefined, t214819, uint32_t(7)); });
(void)({ const Value t214820 = P16_93490; ({ const Value t214821[] = {({ const Value t214822[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4205, undefined, t214822, uint32_t(5)); }), TX(260)}; invoke(t214820, NM(208), SITE(138579), t214821, uint32_t(2)); }); });
for (Walk t214823(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t214823.next();) { Value x_93492 = t214823.now();
(void)({ const Value t214824 = P16_93490; ({ const Value t214825[] = {({ const Value t214826[] = {x_93492, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4205, undefined, t214826, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t214824, NM(208), SITE(138580), t214825, uint32_t(2)); }); });
}
(void)({ const Value t214827 = P16_93490; ({ const Value t214828[] = {TX(10794), Value(0.4), TX(2620), Value(0.8)}; invoke(t214827, NM(210), SITE(138581), t214828, uint32_t(4)); }); });
(void)({ const Value t214829 = P16_93490; ({ const Value t214830[] = {({ const Value t214831[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4205, undefined, t214831, uint32_t(4)); }), TX(2636), Value(0.8)}; invoke(t214829, NM(208), SITE(138582), t214830, uint32_t(3)); }); });
(void)({ const Value t214832 = P16_93490; ({ const Value t214833[] = {({ const Value t214834[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4205, undefined, t214834, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214832, NM(208), SITE(138583), t214833, uint32_t(2)); }); });
(void)({ const Value t214835 = P16_93490; ({ const Value t214836[] = {({ const Value t214837[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4205, undefined, t214837, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t214835, NM(208), SITE(138584), t214836, uint32_t(3)); }); });
(void)({ const Value t214838 = P16_93490; ({ const Value t214839[] = {({ const Value t214840[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4205, undefined, t214840, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214838, NM(208), SITE(138585), t214839, uint32_t(2)); }); });
(void)({ const Value t214841 = P16_93490; ({ const Value t214842[] = {({ const Value t214843[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4205, undefined, t214843, uint32_t(5)); }), TX(46), Value(0.9)}; invoke(t214841, NM(208), SITE(138586), t214842, uint32_t(3)); }); });
(void)({ const Value t214844 = P16_93490; ({ const Value t214845[] = {({ const Value t214846[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4205, undefined, t214846, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214844, NM(208), SITE(138587), t214845, uint32_t(2)); }); });
(void)({ const Value t214847 = P16_93490; ({ const Value t214848[] = {({ const Value t214849[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4205, undefined, t214849, uint32_t(5)); }), Value(0.35), TX(2620), Value(0.5)}; invoke(t214847, NM(210), SITE(138588), t214848, uint32_t(4)); }); });
(void)({ const Value t214850 = P16_93490; ({ const Value t214851[] = {({ const Value t214852[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4205, undefined, t214852, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214850, NM(208), SITE(138589), t214851, uint32_t(2)); }); });
(void)({ const Value t214853 = P16_93490; ({ const Value t214854[] = {({ const Value t214855[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4205, undefined, t214855, uint32_t(5)); }), Value(0.35), TX(2620), Value(0.5)}; invoke(t214853, NM(210), SITE(138590), t214854, uint32_t(4)); }); });
(void)({ const Value t214856[] = {P16_93490, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4213, undefined, t214856, uint32_t(7)); });
return undefined;
}
// dash 130171
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93892 = c[0]; 
(void)({ const Value t218169 = P16_93892; ({ const Value t218170[] = {TX(11439), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t218169, NM(208), SITE(139789), t218170, uint32_t(2)); }); });
(void)({ const Value t218171 = P16_93892; ({ const Value t218172[] = {TX(11440), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t218171, NM(271), SITE(139790), t218172, uint32_t(4)); }); });
Value A3_93893 = TX(11441); Value M7_93894 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t218173 = P16_93892; ({ const Value t218174[] = {A3_93893, Value((-36.0)), Value((-18.0)), M7_93894}; invoke(t218173, NM(271), SITE(139791), t218174, uint32_t(4)); }); });
(void)({ const Value t218175 = P16_93892; ({ const Value t218176[] = {A3_93893, Value(0.6), TX(2636), Value(0.8)}; invoke(t218175, NM(210), SITE(139792), t218176, uint32_t(4)); }); });
(void)({ const Value t218177[] = {P16_93892, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2636)}; call(G.slats2_4280, undefined, t218177, uint32_t(7)); });
(void)({ const Value t218178 = P16_93892; ({ const Value t218179[] = {TX(11442), Value((-35.0)), Value((-20.0)), M7_93894}; invoke(t218178, NM(271), SITE(139793), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = P16_93892; ({ const Value t218181[] = {TX(11443), Value(0.6), TX(2636), Value(0.7)}; invoke(t218180, NM(210), SITE(139794), t218181, uint32_t(4)); }); });
(void)({ const Value t218182 = P16_93892; ({ const Value t218183[] = {TX(11444), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t218182, NM(208), SITE(139795), t218183, uint32_t(2)); }); });
(void)({ const Value t218184 = P16_93892; ({ const Value t218185[] = {TX(11445), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218184, NM(208), SITE(139796), t218185, uint32_t(2)); }); });
(void)({ const Value t218186 = P16_93892; ({ const Value t218187[] = {TX(11446), Value(0.7), TX(2636), Value(0.7)}; invoke(t218186, NM(210), SITE(139797), t218187, uint32_t(4)); }); });
(void)({ const Value t218188 = P16_93892; ({ const Value t218189[] = {({ const Value t218190[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4254, undefined, t218190, uint32_t(5)); }), TX(260)}; invoke(t218188, NM(208), SITE(139798), t218189, uint32_t(2)); }); });
(void)({ const Value t218191 = P16_93892; ({ const Value t218192[] = {({ const Value t218193[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4254, undefined, t218193, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t218191, NM(208), SITE(139799), t218192, uint32_t(2)); }); });
for (Walk t218194(listed({Value(33.6), Value(48.4)})); t218194.next();) { Value x_93895 = t218194.now();
{
(void)({ const Value t218195 = P16_93892; ({ const Value t218196[] = {({ const Value t218197[] = {x_93895, Value((-35.6)), Value(1.7)}; call(G.ell_4253, undefined, t218197, uint32_t(3)); }), TX(2636)}; invoke(t218195, NM(208), SITE(139800), t218196, uint32_t(2)); }); });
(void)({ const Value t218198 = P16_93892; ({ const Value t218199[] = {({ const Value t218200[] = {x_93895, Value((-35.6)), Value(0.8)}; call(G.ell_4253, undefined, t218200, uint32_t(3)); }), TX(2620)}; invoke(t218198, NM(208), SITE(139801), t218199, uint32_t(2)); }); });
}
}
(void)({ const Value t218201 = P16_93892; ({ const Value t218202[] = {({ const Value t218203[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4254, undefined, t218203, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t218201, NM(208), SITE(139802), t218202, uint32_t(3)); }); });
{ double x_93896 = 34.6;
for (; (x_93896 < 48.0); (void)(x_93896 = (x_93896 + 1.6))) {
(void)({ const Value t218205 = P16_93892; ({ const Value t218206[] = {glue({TX(278), Value(x_93896), TX(11447)}), Value(0.4), TX(2620), Value(0.6)}; invoke(t218205, NM(210), SITE(139803), t218206, uint32_t(4)); }); });
} }
(void)({ const Value t218207[] = {P16_93892, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4259, undefined, t218207, uint32_t(5)); });
return undefined;
}
// dash 132399
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94471 = c[0]; 
(void)({ const Value t222026[] = {P16_94471, TX(12208), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4297, undefined, t222026, uint32_t(5)); });
(void)({ const Value t222027 = P16_94471; ({ const Value t222028[] = {TX(12209), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222027, NM(208), SITE(141301), t222028, uint32_t(2)); }); });
(void)({ const Value t222029 = P16_94471; ({ const Value t222030[] = {TX(12210), TX(260)}; invoke(t222029, NM(135), SITE(141302), t222030, uint32_t(2)); }); });
(void)({ const Value t222031 = P16_94471; ({ const Value t222032[] = {TX(12211), Value(0.4), TX(260), Value(0.7)}; invoke(t222031, NM(574), SITE(141303), t222032, uint32_t(4)); }); });
(void)({ const Value t222033 = P16_94471; ({ const Value t222034[] = {({ const Value t222035[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4285, undefined, t222035, uint32_t(5)); }), TX(260)}; invoke(t222033, NM(135), SITE(141304), t222034, uint32_t(2)); }); });
(void)({ const Value t222036 = P16_94471; ({ const Value t222037[] = {({ const Value t222038[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4285, undefined, t222038, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t222036, NM(135), SITE(141305), t222037, uint32_t(2)); }); });
(void)({ const Value t222039 = P16_94471; ({ const Value t222040[] = {({ const Value t222041[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4285, undefined, t222041, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t222039, NM(574), SITE(141306), t222040, uint32_t(4)); }); });
(void)({ const Value t222042 = P16_94471; ({ const Value t222043[] = {TX(12212), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t222042, NM(135), SITE(141307), t222043, uint32_t(2)); }); });
Value h4_94472 = TX(12213);
(void)({ const Value t222044 = P16_94471; ({ const Value t222045[] = {h4_94472, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t222044, NM(135), SITE(141308), t222045, uint32_t(2)); }); });
(void)({ const Value t222046 = P16_94471; ({ const Value t222047[] = {h4_94472, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t222046, NM(1871), SITE(141309), t222047, uint32_t(4)); }); });
(void)({ const Value t222048 = P16_94471; ({ const Value t222049[] = {h4_94472, Value(0.35), TX(260), Value(0.8)}; invoke(t222048, NM(574), SITE(141310), t222049, uint32_t(4)); }); });
(void)({ const Value t222050 = P16_94471; ({ const Value t222051[] = {TX(12214), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t222050, NM(135), SITE(141311), t222051, uint32_t(2)); }); });
(void)({ const Value t222052 = P16_94471; ({ const Value t222053[] = {({ const Value t222054[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4286, undefined, t222054, uint32_t(3)); }), TX(260)}; invoke(t222052, NM(208), SITE(141312), t222053, uint32_t(2)); }); });
(void)({ const Value t222055 = P16_94471; ({ const Value t222056[] = {({ const Value t222057[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4286, undefined, t222057, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t222055, NM(208), SITE(141313), t222056, uint32_t(2)); }); });
(void)({ const Value t222058 = P16_94471; ({ const Value t222059[] = {({ const Value t222060[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4286, undefined, t222060, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t222058, NM(271), SITE(141314), t222059, uint32_t(4)); }); });
(void)({ const Value t222061 = P16_94471; ({ const Value t222062[] = {({ const Value t222063[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4286, undefined, t222063, uint32_t(3)); }), TX(260)}; invoke(t222061, NM(208), SITE(141315), t222062, uint32_t(2)); }); });
Value b_94473 = TX(12215);
(void)({ const Value t222064 = P16_94471; ({ const Value t222065[] = {b_94473, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t222064, NM(135), SITE(141316), t222065, uint32_t(2)); }); });
(void)({ const Value t222066 = P16_94471; ({ const Value t222067[] = {b_94473, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t222066, NM(1871), SITE(141317), t222067, uint32_t(4)); }); });
(void)({ const Value t222068 = P16_94471; ({ const Value t222069[] = {b_94473, Value(0.35), TX(260), Value(0.8)}; invoke(t222068, NM(574), SITE(141318), t222069, uint32_t(4)); }); });
for (Walk t222070(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t222070.next();) { const Value t222071 = listOf(t222070.now()); Value x_94474 = element(t222071, 0.0); Value y_94475 = element(t222071, 1.0);
{
(void)({ const Value t222072 = P16_94471; ({ const Value t222073[] = {({ const Value t222074[] = {x_94474, y_94475, Value(2.9)}; call(G.el_4286, undefined, t222074, uint32_t(3)); }), TX(260)}; invoke(t222072, NM(135), SITE(141319), t222073, uint32_t(2)); }); });
(void)({ const Value t222075 = P16_94471; ({ const Value t222076[] = {({ const Value t222077[] = {x_94474, y_94475, Value(2.5)}; call(G.el_4286, undefined, t222077, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222075, NM(574), SITE(141320), t222076, uint32_t(4)); }); });
(void)({ const Value t222078 = P16_94471; ({ const Value t222079[] = {({ const Value t222080[] = {x_94474, y_94475, Value(1.6)}; call(G.el_4286, undefined, t222080, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222078, NM(135), SITE(141321), t222079, uint32_t(2)); }); });
(void)({ const Value t222081 = P16_94471; ({ const Value t222082[] = {({ const Value t222083[] = {x_94474, y_94475, Value(1.6)}; call(G.el_4286, undefined, t222083, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t222081, NM(574), SITE(141322), t222082, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 132456
Value w15994(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94479 = c[0]; 
(void)({ const Value t222121 = P16_94479; ({ const Value t222122[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t222121, NM(723), SITE(141338), t222122, uint32_t(3)); }); });
(void)({ const Value t222123 = P16_94479; ({ const Value t222124[] = {TX(12221), TX(260)}; invoke(t222123, NM(208), SITE(141339), t222124, uint32_t(2)); }); });
Value s2_94480 = TX(12222);
(void)({ const Value t222125 = P16_94479; ({ const Value t222126[] = {s2_94480, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t222125, NM(208), SITE(141340), t222126, uint32_t(2)); }); });
(void)({ const Value t222127 = P16_94479; ({ const Value t222128[] = {s2_94480, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.7)})})}; invoke(t222127, NM(271), SITE(141341), t222128, uint32_t(4)); }); });
(void)({ const Value t222129 = P16_94479; ({ const Value t222130[] = {s2_94480, Value(0.4), TX(260), Value(0.8)}; invoke(t222129, NM(210), SITE(141342), t222130, uint32_t(4)); }); });
Value half6_94481 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_94482 = ({ Arr* t222131 = array(7); t222131->push(listed({Value(0.0), Value(27.4)})); t222131->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t222131->push(listed({Value(35.6), Value(30.8)})); t222131->push(listed({Value(42.0), Value(33.4)})); t222131->push(listed({Value(47.6), Value(31.2)})); t222131->push(listed({Value(50.0), Value(27.0)})); spread(t222131, half6_94481); Value{t222131}; });
(void)({ const Value t222132[] = {P16_94479, ({ const Value t222133[] = {o_94482}; call(G.hull5_4283, undefined, t222133, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2148), {Value(0.5), Value(0.4)})}; call(G.shell3_4287, undefined, t222132, uint32_t(5)); });
(void)({ const Value t222134[] = {P16_94479, TX(12223), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.28)}), listed({Value(0.78), TX(373), Value(0.12)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; call(G.side4_4291, undefined, t222134, uint32_t(5)); });
(void)({ const Value t222135 = P16_94479; ({ const Value t222136[] = {TX(12224), Value(0.5), TX(307), Value(0.25)}; invoke(t222135, NM(210), SITE(141343), t222136, uint32_t(4)); }); });
Value g_94483 = ({ const Value t222137[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4283, undefined, t222137, uint32_t(1)); });
(void)({ const Value t222138 = P16_94479; ({ const Value t222139[] = {g_94483, TX(260)}; invoke(t222138, NM(208), SITE(141344), t222139, uint32_t(2)); }); });
Value q2_94484 = ({ const Value t222140[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4283, undefined, t222140, uint32_t(1)); });
(void)({ const Value t222141 = P16_94479; ({ const Value t222142[] = {q2_94484, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t222141, NM(271), SITE(141345), t222142, uint32_t(4)); }); });
{ double y_94488 = 105.0;
for (; (y_94488 < 123.0); (void)(y_94488 = (y_94488 + 1.7))) {
(void)({ const Value t222144 = P16_94479; ({ const Value t222145[] = {glue({TX(9533), Value(y_94488), TX(12225), Value(y_94488)}), Value(0.15), TX(260), Value(0.4)}; invoke(t222144, NM(210), SITE(141346), t222145, uint32_t(4)); }); });
} }
(void)({ const Value t222146 = P16_94479; ({ const Value t222147[] = {TX(12226), TX(260)}; invoke(t222146, NM(208), SITE(141347), t222147, uint32_t(2)); }); });
(void)({ const Value t222148 = P16_94479; ({ const Value t222149[] = {TX(12227), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222148, NM(210), SITE(141348), t222149, uint32_t(4)); }); });
(void)({ const Value t222150 = P16_94479; ({ const Value t222151[] = {({ const Value t222152[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4285, undefined, t222152, uint32_t(5)); }), TX(260)}; invoke(t222150, NM(208), SITE(141349), t222151, uint32_t(2)); }); });
(void)({ const Value t222153 = P16_94479; ({ const Value t222154[] = {TX(12228), Value(0.45), TX(2593), Value(0.7)}; invoke(t222153, NM(574), SITE(141350), t222154, uint32_t(4)); }); });
(void)({ const Value t222155 = P16_94479; ({ const Value t222156[] = {({ const Value t222157[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4283, undefined, t222157, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(373), Value(0.25)}), listed({Value(0.6), TX(307), Value(0.15)}), listed({Value(0.75), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t222155, NM(271), SITE(141351), t222156, uint32_t(4)); }); });
(void)({ const Value t222158 = P16_94479; ({ const Value t222159[] = {TX(12229), Value(0.4), TX(373), Value(0.5)}; invoke(t222158, NM(210), SITE(141352), t222159, uint32_t(4)); }); });
(void)({ const Value t222160 = P16_94479; ({ const Value t222161[] = {TX(12230), Value(0.9), TX(260), Value(0.85)}; invoke(t222160, NM(210), SITE(141353), t222161, uint32_t(4)); }); });
(void)({ const Value t222162 = P16_94479; ({ const Value t222163[] = {TX(12231), Value(0.6), TX(260), Value(0.8)}; invoke(t222162, NM(574), SITE(141354), t222163, uint32_t(4)); }); });
Value t_94485 = TX(12232);
(void)({ const Value t222164 = P16_94479; ({ const Value t222165[] = {t_94485, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t222164, NM(135), SITE(141355), t222165, uint32_t(2)); }); });
(void)({ const Value t222166 = P16_94479; ({ const Value t222167[] = {TX(47), TX(12233), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t222166, NM(292), SITE(141356), t222167, uint32_t(3)); }); });
(void)({ const Value t222168 = P16_94479; ({ const Value t222169[] = {TX(210), TX(12234), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222168, NM(292), SITE(141357), t222169, uint32_t(3)); }); });
(void)({ const Value t222170 = P16_94479; ({ const Value t222171[] = {TX(210), TX(12235), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222170, NM(292), SITE(141358), t222171, uint32_t(3)); }); });
if (!truthy(({ const Value t222172[] = {P16_94479, TX(210)}; call(G.on2_4289, undefined, t222172, uint32_t(2)); }))) {
{
(void)({ const Value t222173 = P16_94479; ({ const Value t222174[] = {TX(12233), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t222173, NM(1871), SITE(141359), t222174, uint32_t(4)); }); });
}
}
{ double i_94489 = 0.0;
for (; (i_94489 < 6.0); (i_94489 = (i_94489 + 1.0))) {
(void)({ const Value t222176 = P16_94479; ({ const Value t222177[] = {glue({TX(278), Value((56.0 + (i_94489 * 1.6))), TX(1), Value((82.0 + (i_94489 * 1.7))), TX(2616), Value((60.0 + i_94489)), TX(1), Value((83.0 + (i_94489 * 1.4))), TX(249), Value((64.0 + (i_94489 * 0.4))), TX(1), Value((83.4 + (i_94489 * 1.3))), TX(249), Value((70.0 - (i_94489 * 0.3))), TX(1), Value((82.6 + (i_94489 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t222176, NM(574), SITE(141360), t222177, uint32_t(4)); }); });
} }
(void)({ const Value t222178 = P16_94479; ({ const Value t222179[] = {t_94485, Value(0.4), TX(260), Value(0.7)}; invoke(t222178, NM(574), SITE(141361), t222179, uint32_t(4)); }); });
Value r_94486 = TX(12236);
(void)({ const Value t222180 = P16_94479; ({ const Value t222181[] = {r_94486, TX(373), Value(0.55)}; invoke(t222180, NM(135), SITE(141362), t222181, uint32_t(3)); }); });
(void)({ const Value t222182 = P16_94479; ({ const Value t222183[] = {TX(12237), TX(260)}; invoke(t222182, NM(135), SITE(141363), t222183, uint32_t(2)); }); });
(void)({ const Value t222184 = P16_94479; ({ const Value t222185[] = {TX(2612), TX(12238), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t222184, NM(292), SITE(141364), t222185, uint32_t(3)); }); });
(void)({ const Value t222186 = P16_94479; ({ const Value t222187[] = {TX(1954), TX(12239), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t222186, NM(292), SITE(141365), t222187, uint32_t(3)); }); });
for (Walk t222188(listed({Value(44.0), Value(47.2)})); t222188.next();) { Value x_94490 = t222188.now();
(void)({ const Value t222189 = P16_94479; ({ const Value t222190[] = {glue({TX(278), x_94490, TX(12240), x_94490, TX(12241)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t222189, NM(574), SITE(141366), t222190, uint32_t(4)); }); });
}
Value f3_94487 = TX(12242);
(void)({ const Value t222191 = P16_94479; ({ const Value t222192[] = {f3_94487, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.2), TX(373), Value(0.15)}), listed({Value(0.7), TX(373), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t222191, NM(271), SITE(141367), t222192, uint32_t(4)); }); });
(void)({ const Value t222193 = P16_94479; ({ const Value t222194[] = {f3_94487, Value(0.4), TX(2593), Value(0.6)}; invoke(t222193, NM(210), SITE(141368), t222194, uint32_t(4)); }); });
(void)({ const Value t222195 = P16_94479; ({ const Value t222196[] = {({ const Value t222197[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4285, undefined, t222197, uint32_t(5)); }), TX(260)}; invoke(t222195, NM(208), SITE(141369), t222196, uint32_t(2)); }); });
(void)({ const Value t222198 = P16_94479; ({ const Value t222199[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t222198, NM(635), SITE(141370), t222199, uint32_t(4)); }); });
(void)({ const Value t222200 = P16_94479; ({ const Value t222201[] = {TX(12243), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t222200, NM(135), SITE(141371), t222201, uint32_t(2)); }); });
(void)({ const Value t222202 = P16_94479; ({ const Value t222203[] = {TX(12244), Value(0.5), TX(2593), Value(0.8)}; invoke(t222202, NM(574), SITE(141372), t222203, uint32_t(4)); }); });
(void)({ const Value t222204 = P16_94479; ({ const Value t222205[] = {({ const Value t222206[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4286, undefined, t222206, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t222204, NM(135), SITE(141373), t222205, uint32_t(2)); }); });
(void)({ const Value t222207 = P16_94479; ({ const Value t222208[] = {({ const Value t222209[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4286, undefined, t222209, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t222207, NM(135), SITE(141374), t222208, uint32_t(2)); }); });
(void)({ const Value t222210 = P16_94479; ({ const Value t222211[] = {({ const Value t222212[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4286, undefined, t222212, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.45)})})}; invoke(t222210, NM(1871), SITE(141375), t222211, uint32_t(4)); }); });
(void)({ const Value t222213 = P16_94479; ({ const Value t222214[] = {({ const Value t222215[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4286, undefined, t222215, uint32_t(3)); }), TX(260)}; invoke(t222213, NM(135), SITE(141376), t222214, uint32_t(2)); }); });
(void)({ const Value t222216 = P16_94479; ({ const Value t222217[] = {({ const Value t222218[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4286, undefined, t222218, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t222216, NM(574), SITE(141377), t222217, uint32_t(4)); }); });
(void)({ const Value t222219 = P16_94479; ({ const Value t222220[] = {TX(12245), Value(0.35), TX(2593), Value(0.4)}; invoke(t222219, NM(574), SITE(141378), t222220, uint32_t(4)); }); });
return undefined;
}
// draw 133141
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94696 = c[0]; 
(void)({ const Value t223230 = P16_94696; ({ const Value t223231[] = {({ const Value t223232[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t223232, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t223230, NM(210), SITE(141773), t223231, uint32_t(4)); }); });
(void)({ const Value t223233 = P16_94696; ({ const Value t223234[] = {({ const Value t223235[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4253, undefined, t223235, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t223233, NM(210), SITE(141774), t223234, uint32_t(4)); }); });
(void)({ const Value t223236 = P16_94696; ({ const Value t223237[] = {({ const Value t223238[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4253, undefined, t223238, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t223236, NM(210), SITE(141775), t223237, uint32_t(4)); }); });
{ double i_94697 = 0.0;
for (; (i_94697 < 44.0); (i_94697 = (i_94697 + 1.0))) {
{
double a2_94698 = (i_94697 * 0.1428); double r_94699 = (18.3 + (Jmod(i_94697, 3.0) * 0.35));
(void)({ const Value t223240 = P16_94696; ({ const Value t223241[] = {glue({TX(278), ({ const Value t223242 = Value((r_94699 * std::cos(a2_94698))); ({ const Value t223243[] = {Value(2.0)}; invoke(t223242, NM(201), SITE(141776), t223243, uint32_t(1)); }); }), TX(1), ({ const Value t223244 = Value((r_94699 * std::sin(a2_94698))); ({ const Value t223245[] = {Value(2.0)}; invoke(t223244, NM(201), SITE(141777), t223245, uint32_t(1)); }); }), TX(259), ({ const Value t223246 = Value((r_94699 * std::cos((a2_94698 + 0.1)))); ({ const Value t223247[] = {Value(2.0)}; invoke(t223246, NM(201), SITE(141778), t223247, uint32_t(1)); }); }), TX(1), ({ const Value t223248 = Value((r_94699 * std::sin((a2_94698 + 0.1)))); ({ const Value t223249[] = {Value(2.0)}; invoke(t223248, NM(201), SITE(141779), t223249, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t223240, NM(210), SITE(141780), t223241, uint32_t(4)); }); });
}
} }
for (Walk t223250(listed({Value(8.0), Value(172.0), Value(270.0)})); t223250.next();) { Value a2_94700 = t223250.now();
{
double c2_94701 = std::cos(((num(a2_94700) * M_PI) / 180.0)); double s2_94702 = std::sin(((num(a2_94700) * M_PI) / 180.0)); Value S37_94704 = glue({TX(278), f16029(4.0, 3.4, c2_94701, s2_94702), TX(2616), f16029(9.0, 2.0, c2_94701, s2_94702), TX(249), f16029(13.0, 1.9, c2_94701, s2_94702), TX(249), f16029(18.2, 2.8, c2_94701, s2_94702), TX(259), f16029(18.2, (-2.8), c2_94701, s2_94702), TX(2616), f16029(13.0, (-1.9), c2_94701, s2_94702), TX(249), f16029(9.0, (-2.0), c2_94701, s2_94702), TX(249), f16029(4.0, (-3.4), c2_94701, s2_94702), TX(280)});
(void)({ const Value t223251 = P16_94696; ({ const Value t223252[] = {S37_94704, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t223251, NM(208), SITE(141781), t223252, uint32_t(2)); }); });
(void)({ const Value t223253 = P16_94696; ({ const Value t223254[] = {S37_94704, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t223253, NM(210), SITE(141782), t223254, uint32_t(4)); }); });
(void)({ const Value t223255 = P16_94696; ({ const Value t223256[] = {glue({TX(278), f16029(11.0, 0.8, c2_94701, s2_94702), TX(259), f16029(15.4, 0.9, c2_94701, s2_94702), TX(259), f16029(15.4, (-0.9), c2_94701, s2_94702), TX(259), f16029(11.0, (-0.8), c2_94701, s2_94702), TX(280)}), TX(260)}; invoke(t223255, NM(208), SITE(141783), t223256, uint32_t(2)); }); });
}
}
(void)({ const Value t223257 = P16_94696; ({ const Value t223258[] = {({ const Value t223259[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4253, undefined, t223259, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t223257, NM(208), SITE(141784), t223258, uint32_t(2)); }); });
(void)({ const Value t223260 = P16_94696; ({ const Value t223261[] = {({ const Value t223262[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4253, undefined, t223262, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t223260, NM(271), SITE(141785), t223261, uint32_t(4)); }); });
(void)({ const Value t223263 = P16_94696; ({ const Value t223264[] = {({ const Value t223265[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4253, undefined, t223265, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t223263, NM(210), SITE(141786), t223264, uint32_t(4)); }); });
(void)({ const Value t223266 = P16_94696; ({ const Value t223267[] = {({ const Value t223268[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4253, undefined, t223268, uint32_t(3)); }), Value(0.25), TX(260), Value(0.6)}; invoke(t223266, NM(210), SITE(141787), t223267, uint32_t(4)); }); });
(void)({ const Value t223269 = P16_94696; ({ const Value t223270[] = {({ const Value t223271[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4253, undefined, t223271, uint32_t(3)); }), TX(2636)}; invoke(t223269, NM(208), SITE(141788), t223270, uint32_t(2)); }); });
(void)({ const Value t223272 = P16_94696; ({ const Value t223273[] = {({ const Value t223274[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4253, undefined, t223274, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t223272, NM(208), SITE(141789), t223273, uint32_t(2)); }); });
return undefined;
}
// function 136832
Value w16230(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95928 = c.fn->held_()[0];  Value q2_95931 = c[0]; 
return Value(less(({ const Value t229905[] = {q2_95931, n3_95928}; call(G.dot2_4395, undefined, t229905, uint32_t(2)); }), Value(0.98), 0));
}
// able 137650
Value w16346(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4751;
}
// P16 138153
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_96708 = num(c.fn->held_()[0]); const double jr_96707 = num(c.fn->held_()[1]);  Value x_96718 = c[0]; 
return listed({({ const Value t231669 = self; ({ const Value t231670[] = {x_96718, Value(jl_96708), Value(0.24)}; invoke(t231669, NM(54), SITE(145551), t231670, uint32_t(3)); }); }), ({ const Value t231671 = self; ({ const Value t231672[] = {x_96718, Value(jl_96708), Value(6.14)}; invoke(t231671, NM(54), SITE(145552), t231672, uint32_t(3)); }); }), ({ const Value t231673 = self; ({ const Value t231674[] = {x_96718, Value(jr_96707), Value(6.14)}; invoke(t231673, NM(54), SITE(145553), t231674, uint32_t(3)); }); }), ({ const Value t231675 = self; ({ const Value t231676[] = {x_96718, Value(jr_96707), Value(0.24)}; invoke(t231675, NM(54), SITE(145554), t231676, uint32_t(3)); }); })});
}
// trail 139736
Value w16505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97400 = c[0]; Value p_97401 = c[1]; Value v_97402 = c[2]; const Value t233536 = c[3]; needObject(t233536); Value len2_97403 = get(t233536, NM(59), SITE(147232)); Value w_97404 = get(t233536, NM(4), SITE(147233)); Value much2_97405 = get(t233536, NM(254), SITE(147234)); Value col_97406 = get(t233536, NM(200), SITE(147235)); Value time_97407 = get(t233536, NM(161), SITE(147236)); Value wind_97408 = get(t233536, NM(307), SITE(147237)); Value t233537 = get(t233536, NM(460), SITE(147238)); if (t233537.undef()) t233537 = Value(1.0); Value high4_97409 = t233537; Value t233538 = get(t233536, NM(144), SITE(147239)); if (t233538.undef()) t233538 = Value(0.0); Value seed2_97410 = t233538; 
double speed_97411 = ({ Value t233539 = element(v_97402, 0.0); Jhypot(num(t233539), num(element(v_97402, 2.0))); });
if ((less(much2_97405, Value(0.02), 0) || (speed_97411 < 5.0))) {
return undefined;
}
double N8_97412 = 11.0; double life_97413 = (0.95 + (0.35 * num(high4_97409))); double dx_97414 = (num(element(v_97402, 0.0)) / speed_97411); double dz_97415 = (num(element(v_97402, 2.0)) / speed_97411);
{ Box* i_97416 = box(Value(0.0));
for (bool t233540 = false;; t233540 = true) { if (t233540) { i_97416 = box(i_97416->v); (i_97416->v = Value((num(i_97416->v) + 1.0)));
 } if (!less(i_97416->v, Value(N8_97412), 0)) break;
{
double u_97418 = ({ double t233542 = ({ double t233541 = (num(time_97407) / life_97413); (t233541 * (0.85 + (0.3 * f16506(1.0, i_97416, seed2_97410)))); }); (t233542 + f16506(2.0, i_97416, seed2_97410)); }); double k_97419 = std::floor(u_97418); double q2_97420 = (u_97418 - k_97419); Value h22_97421 = ({ const Value t233543 = Value(function(w16507, "", 1, {}, 2)); ({ const Value t233544[] = {Value((std::sin(num(add(Value(((k_97419 * 7.13) + (num(i_97416->v) * 3.1))), seed2_97410))) * 9137.3))}; call(t233543, undefined, t233544, uint32_t(1)); }); }); double age2_97422 = (q2_97420 * life_97413); double back5_97423 = (({ double t233545 = (num(len2_97403) * 0.5); (t233545 * (truthy(Jmod(num(i_97416->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_97411 * age2_97422) * (1.0 - (0.32 * std::exp(((-age2_97422) * 3.0)))))); double side7_97424 = ({ double t233547 = ({ double t233546 = ((truthy(double(i32(num(i_97416->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_97404)); (t233546 * (0.32 + (0.25 * num(h22_97421)))); }); (t233547 + (((num(h22_97421) - 0.5) * age2_97422) * 2.2)); }); double up6_97425 = (0.12 + ((num(high4_97409) * (0.35 + (0.75 * num(h22_97421)))) * (1.0 - std::exp(((-age2_97422) * 3.2))))); double r_97426 = ((0.3 + (1.5 * Jpow(age2_97422, 0.75))) * (0.65 + (0.35 * num(high4_97409))));
(void)({ const Value t233548 = self; ({ const Value t233549[] = {Value(({ double t233550 = ((num(element(p_97401, 0.0)) - (dx_97414 * back5_97423)) - (dz_97415 * side7_97424)); (t233550 + ((num(element(wind_97408, 0.0)) * age2_97422) * 0.55)); })), add(element(p_97401, 1.0), Value(Jmax(up6_97425, (r_97426 * 0.85)))), Value(({ double t233551 = ((num(element(p_97401, 2.0)) - (dz_97415 * back5_97423)) + (dx_97414 * side7_97424)); (t233551 + ((num(element(wind_97408, 2.0)) * age2_97422) * 0.55)); })), Value(r_97426), col_97406, Value((((num(much2_97405) * 0.3) * Jpow((1.0 - q2_97420), 1.4)) * Jmin(1.0, (q2_97420 * 9.0))))}; invoke(t233548, NM(867), SITE(147240), t233549, uint32_t(6)); }); });
}
} }
(void)({ id_97400; undefined; });
return undefined;
}
// function 140537
Value w16571(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97677 = c.fn->held_()[0]; const Value s2_97681 = c.fn->held_()[1]; const Value time_97686 = c.fn->held_()[2];   
return ({ const Value t234860 = get(self, NM(356), SITE(148380)); ({ const Value t234861[] = {st4_97677, s2_97681, time_97686}; invoke(t234860, NM(2127), SITE(148381), t234861, uint32_t(3)); }); });
}
// function 140598
Value w16579(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_97712 = c.fn->held_()[0]; const Value L3_97713 = c.fn->held_()[1];   
return ({ const Value t234873 = get(self, NM(1124), SITE(148392)); ({ const Value t234874[] = {self, K_97712, L3_97713}; invoke(t234873, NM(1125), SITE(148393), t234874, uint32_t(3)); }); });
}
// door 141940
Value w16719(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98567 = c[0]; 
(void)({ const Value t236850 = D10_98567; ({ const Value t236851[] = {TX(13670), Value(0.45), TX(260), Value(0.6)}; invoke(t236850, NM(210), SITE(149720), t236851, uint32_t(4)); }); });
(void)({ const Value t236852 = D10_98567; ({ const Value t236853[] = {({ const Value t236854 = D10_98567; ({ const Value t236855[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236854, NM(15), SITE(149721), t236855, uint32_t(3)); }); }), TX(260)}; invoke(t236852, NM(208), SITE(149722), t236853, uint32_t(2)); }); });
(void)({ const Value t236856 = D10_98567; ({ const Value t236857[] = {({ const Value t236858 = D10_98567; ({ const Value t236859[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236858, NM(15), SITE(149723), t236859, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t236856, NM(48), SITE(149724), t236857, uint32_t(4)); }); });
(void)({ const Value t236860[] = {D10_98567, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4595, undefined, t236860, uint32_t(4)); });
Value I2_98568 = TX(13691);
(void)({ const Value t236861 = D10_98567; ({ const Value t236862[] = {I2_98568, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t236861, NM(208), SITE(149725), t236862, uint32_t(2)); }); });
(void)({ const Value t236863 = D10_98567; ({ const Value t236864[] = {I2_98568, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.12)})})}; invoke(t236863, NM(271), SITE(149726), t236864, uint32_t(2)); }); });
(void)({ const Value t236865 = D10_98567; ({ const Value t236866[] = {I2_98568, Value(0.4), TX(260), Value(0.7)}; invoke(t236865, NM(48), SITE(149727), t236866, uint32_t(4)); }); });
(void)({ const Value t236867 = D10_98567; ({ const Value t236868[] = {TX(13692), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t236867, NM(208), SITE(149728), t236868, uint32_t(4)); }); });
(void)({ const Value t236869 = D10_98567; ({ const Value t236870[] = {TX(13693), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t236869, NM(210), SITE(149729), t236870, uint32_t(5)); }); });
(void)({ const Value t236871 = D10_98567; ({ const Value t236872[] = {({ const Value t236873 = D10_98567; ({ const Value t236874[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t236873, NM(84), SITE(149730), t236874, uint32_t(5)); }); }), TX(260), Value(0.85), Value(5.4)}; invoke(t236871, NM(208), SITE(149731), t236872, uint32_t(4)); }); });
(void)({ const Value t236875[] = {D10_98567, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4594, undefined, t236875, uint32_t(5)); });
return undefined;
}
// door 142197
Value w16739(const Call& c) { (void)c;     Value D10_98624 = c[0]; Value P16_98625 = c[1]; 
const Value t237195 = D10_98624; needObject(t237195); Value O2_98626 = get(t237195, NM(3483), SITE(149884));
Value B13_98627 = ({ const Value t237196 = D10_98624; ({ const Value t237197[] = {TX(13739)}; invoke(t237196, NM(259), SITE(149885), t237197, uint32_t(1)); }); });
(void)({ const Value t237198 = O2_98626; ({ const Value t237199[] = {B13_98627, TX(404)}; invoke(t237198, NM(208), SITE(149886), t237199, uint32_t(2)); }); });
(void)({ const Value t237200 = O2_98626; ({ const Value t237201[] = {B13_98627, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t237200, NM(271), SITE(149887), t237201, uint32_t(4)); }); });
(void)({ const Value t237202 = O2_98626; ({ const Value t237203[] = {B13_98627, Value(0.3), TX(260), Value(0.7)}; invoke(t237202, NM(210), SITE(149888), t237203, uint32_t(4)); }); });
(void)({ const Value t237204 = D10_98624; ({ const Value t237205[] = {made(SHAPE(2247), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1408), TX(404), Value(0.84), TX(404)})}; invoke(t237204, NM(674), SITE(149889), t237205, uint32_t(1)); }); });
(void)({ const Value t237206 = P16_98625; ({ const Value t237207[] = {({ const Value t237208 = D10_98624; ({ const Value t237209[] = {TX(13740), Value(false)}; invoke(t237208, NM(259), SITE(149890), t237209, uint32_t(2)); }); }), Value(0.4), TX(260), Value(0.5)}; invoke(t237206, NM(210), SITE(149891), t237207, uint32_t(4)); }); });
(void)({ const Value t237210 = P16_98625; ({ const Value t237211[] = {({ const Value t237212 = D10_98624; ({ const Value t237213[] = {TX(13741), Value(false)}; invoke(t237212, NM(259), SITE(149892), t237213, uint32_t(2)); }); }), Value(0.35), TX(260), Value(0.45)}; invoke(t237210, NM(210), SITE(149893), t237211, uint32_t(4)); }); });
for (Walk t237214(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t237214.next();) { const Value t237215 = listOf(t237214.now()); Value u_98629 = element(t237215, 0.0); Value v_98630 = element(t237215, 1.0);
(void)({ const Value t237216 = P16_98625; ({ const Value t237217[] = {({ const Value t237218 = D10_98624; ({ const Value t237219[] = {({ const Value t237222 = ({ const Value t237220 = D10_98624; ({ const Value t237221[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t237220, NM(15), SITE(149894), t237221, uint32_t(3)); }); }); ({ const Value t237223[] = {Value(function(w16740, "", 1, {u_98629, v_98630}, 2))}; invoke(t237222, NM(16), SITE(149895), t237223, uint32_t(1)); }); })}; invoke(t237218, NM(259), SITE(149896), t237219, uint32_t(1)); }); }), TX(2636), Value(0.8)}; invoke(t237216, NM(208), SITE(149897), t237217, uint32_t(3)); }); });
}
Value C6_98628 = ({ const Value t237224 = D10_98624; ({ const Value t237225[] = {TX(13742)}; invoke(t237224, NM(259), SITE(149898), t237225, uint32_t(1)); }); });
(void)({ const Value t237226 = P16_98625; ({ const Value t237227[] = {C6_98628, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t237226, NM(208), SITE(149899), t237227, uint32_t(2)); }); });
(void)({ const Value t237228 = P16_98625; ({ const Value t237229[] = {C6_98628, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.5), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t237228, NM(271), SITE(149900), t237229, uint32_t(4)); }); });
(void)({ const Value t237230 = P16_98625; ({ const Value t237231[] = {C6_98628, Value(0.4), TX(260), Value(0.8)}; invoke(t237230, NM(210), SITE(149901), t237231, uint32_t(4)); }); });
(void)({ const Value t237232 = P16_98625; ({ const Value t237233[] = {({ const Value t237234 = D10_98624; ({ const Value t237235[] = {TX(13743), Value(false)}; invoke(t237234, NM(259), SITE(149902), t237235, uint32_t(2)); }); }), Value(0.3), TX(260), Value(0.7)}; invoke(t237232, NM(210), SITE(149903), t237233, uint32_t(4)); }); });
(void)({ const Value t237236 = P16_98625; ({ const Value t237237[] = {({ const Value t237238 = D10_98624; ({ const Value t237239[] = {TX(13744), Value(false)}; invoke(t237238, NM(259), SITE(149904), t237239, uint32_t(2)); }); }), Value(0.4), TX(260), Value(0.7)}; invoke(t237236, NM(210), SITE(149905), t237237, uint32_t(4)); }); });
return undefined;
}
// door 142702
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98726 = c[0]; 
(void)({ const Value t237830 = D10_98726; ({ const Value t237831[] = {TX(13827), TX(404)}; invoke(t237830, NM(208), SITE(150184), t237831, uint32_t(2)); }); });
(void)({ const Value t237832 = D10_98726; ({ const Value t237833[] = {TX(13828), Value(0.5), TX(260), Value(0.7)}; invoke(t237832, NM(210), SITE(150185), t237833, uint32_t(4)); }); });
Value I2_98727 = TX(13829);
(void)({ const Value t237834 = D10_98726; ({ const Value t237835[] = {I2_98727, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237834, NM(208), SITE(150186), t237835, uint32_t(2)); }); });
(void)({ const Value t237836 = D10_98726; ({ const Value t237837[] = {I2_98727, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t237836, NM(48), SITE(150187), t237837, uint32_t(4)); }); });
for (Walk t237838(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t237838.next();) { const Value t237839 = listOf(t237838.now()); Value b_98728 = element(t237839, 0.0); Value h4_98729 = element(t237839, 1.0);
{
(void)({ const Value t237840 = D10_98726; ({ const Value t237841[] = {({ const Value t237842 = D10_98726; ({ const Value t237843[] = {b_98728, h4_98729, Value(1.0)}; invoke(t237842, NM(15), SITE(150188), t237843, uint32_t(3)); }); }), TX(260), Value(1.0), Value(1.0)}; invoke(t237840, NM(208), SITE(150189), t237841, uint32_t(4)); }); });
(void)({ const Value t237844 = D10_98726; ({ const Value t237845[] = {({ const Value t237846 = D10_98726; ({ const Value t237847[] = {b_98728, h4_98729, Value(1.0)}; invoke(t237846, NM(15), SITE(150190), t237847, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.6), Value(1.0)}; invoke(t237844, NM(48), SITE(150191), t237845, uint32_t(5)); }); });
}
}
(void)({ const Value t237848[] = {D10_98726, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4607, undefined, t237848, uint32_t(6)); });
(void)({ const Value t237849 = D10_98726; ({ const Value t237850[] = {({ const Value t237851 = D10_98726; ({ const Value t237852[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t237851, NM(84), SITE(150192), t237852, uint32_t(5)); }); }), TX(260)}; invoke(t237849, NM(208), SITE(150193), t237850, uint32_t(2)); }); });
(void)({ const Value t237853 = D10_98726; ({ const Value t237854[] = {({ const Value t237855 = D10_98726; ({ const Value t237856[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t237855, NM(84), SITE(150194), t237856, uint32_t(5)); }); }), TX(2636), Value(0.8), Value(1.0)}; invoke(t237853, NM(208), SITE(150195), t237854, uint32_t(4)); }); });
(void)({ const Value t237857 = D10_98726; ({ const Value t237858[] = {TX(13830), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237857, NM(208), SITE(150196), t237858, uint32_t(2)); }); });
(void)({ const Value t237859 = D10_98726; ({ const Value t237860[] = {TX(13831), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t237859, NM(210), SITE(150197), t237860, uint32_t(4)); }); });
(void)({ const Value t237861 = D10_98726; ({ const Value t237862[] = {TX(13832), Value(0.4), TX(260), Value(0.6)}; invoke(t237861, NM(210), SITE(150198), t237862, uint32_t(4)); }); });
return undefined;
}
// upright3 142989
Value w16786(const Call& c) { (void)c;     Value box10_98776 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t238154 = get(box10_98776, NM(209), SITE(150354)); less(t238154, get(box10_98776, NM(4), SITE(150355)), 1); }) : ({ Value t238155 = global(NM(10), SITE(150356)); less(t238155, global(NM(9), SITE(150357)), 1); })));
}
// function 143187
Value w16817(const Call& c) { (void)c;      
return Value(0.755);
}
// has6 144722
Value w16930(const Call& c) { Globals& G = *now_; (void)c;     Value w_99405 = c[0]; 
return ({ const Value t239624[] = {Value(function(w16931, "", 1, {w_99405}, 2))}; call(G.call2_4721, undefined, t239624, uint32_t(1)); });
}
// busy 144859
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(168), SITE(151694)), SITE(151695)), Value(0.0), 1) || !!truthy(get(self, NM(2175), SITE(151696)))) || (!!truthy(get(self, NM(2062), SITE(151697))) && less(get(get(self, NM(2062), SITE(151698)), NM(160), SITE(151699)), Value(3.0), 0))));
}
// doused 145483
Value w16989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3540), SITE(152733));
}
// bits 147015
Value w17083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100591 = c[0]; Value q2_100592 = c[1]; 
Value f3_100593 = get(self, NM(543), SITE(154730)); Value B13_100594 = ({ Value t243329; t243329 = ({ const Value t243330 = f3_100593; if (t243330.none()) goto L243328; get(t243330, NM(648), SITE(154731)); }); L243328: t243329; });
if (!truthy(B13_100594)) {
return undefined;
}
Value H6_100595 = ({ const Value t243332 = self; Value t243331 = get(t243332, NM(1704), SITE(154732)); if (!truthy(t243331)) { t243331 = ({ const Value t243333[] = {Value(1500.0)}; construct(G.Heap_4003, t243333, uint32_t(1)); }); set(t243332, NM(1704), t243331, SITE(154733)); } t243331; }); Value e_100596 = get(A3_100591, NM(957), SITE(154734));
(void)({ const double t243334 = 0.0; set(H6_100595, NM(153), Value(t243334), SITE(154735)); t243334; });
Value body3_100597 = get(self, NM(302), SITE(154736)); Value COL2_100598 = made(SHAPE(2292), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_100599 = 0.0;
for (; ({ double t243336 = i_100599; less(Value(t243336), lengthOf(B13_100594, SITE(154737)), 0); }); (void)(i_100599 = (i_100599 + 11.0))) {
if (less(element(B13_100594, (i_100599 + 9.0)), Value(0.0), 1)) {
{
double j_100600 = ((i_100599 / 11.0) * 3.0); Value ty_100601 = element(B13_100594, (i_100599 + 8.0)); Value o_100602 = ({ const Value t243337 = self; ({ const Value t243338[] = {A3_100591, q2_100592, element(B13_100594, i_100599), element(get(f3_100593, NM(790), SITE(154738)), j_100600), element(B13_100594, (i_100599 + 1.0))}; invoke(t243337, NM(54), SITE(154739), t243338, uint32_t(5)); }); }); double dx_100603 = ({ Value t243339 = element(o_100602, 0.0); (num(t243339) - num(element(e_100596, 0.0))); }); double dy_100604 = ({ Value t243340 = element(o_100602, 1.0); (num(t243340) - num(element(e_100596, 1.0))); }); double dz_100605 = ({ Value t243341 = element(o_100602, 2.0); (num(t243341) - num(element(e_100596, 2.0))); }); double d_100606 = ((dx_100603 * dx_100603) + (dz_100605 * dz_100605));
if (((d_100606 > 14400.0) || (d_100606 < 1.4))) {
continue;
}
Value a2_100607 = element(B13_100594, (i_100599 + 6.0)); Value b_100608 = element(B13_100594, (i_100599 + 7.0)); Value c2_100609 = ({ const Value t243342 = element(COL2_100598, ty_100601); truthy(t243342) ? t243342 : body3_100597; }); Value h4_100610 = get(({ const Value t243343 = get(A3_100591, NM(1474), SITE(154740)); ({ const Value t243344[] = {({ Value t243345 = get(q2_100592, NM(54), SITE(154741)); add(t243345, element(B13_100594, i_100599)); }), Value(object())}; invoke(t243343, NM(54), SITE(154742), t243344, uint32_t(2)); }); }), NM(134), SITE(154743)); Value y_100611 = add(h4_100610, ((equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154748))) || equal(ty_100601, get(G.BIT_3881, NM(908), SITE(154749)))) ? Value(({ double t243347 = (0.25 * std::sin(num(element(get(f3_100593, NM(790), SITE(154744)), (j_100600 + 2.0))))); (t243347 + (equal(ty_100601, get(G.BIT_3881, NM(908), SITE(154746))) ? (0.6 * std::sin(num(({ double t243346 = (num(element(B13_100594, (i_100599 + 4.0))) * 0.35); add(Value(t243346), element(get(f3_100593, NM(790), SITE(154745)), (j_100600 + 2.0))); })))) : 0.0)); })) : element(get(f3_100593, NM(790), SITE(154747)), (j_100600 + 2.0)))); Value F7_100612 = listed({Value(std::sin(num(y_100611))), Value(0.0), Value((-std::cos(num(y_100611))))}); Value R5_100613 = listed({Value(std::cos(num(y_100611))), Value(0.0), Value(std::sin(num(y_100611)))});
Value st4_100614 = element(B13_100594, (i_100599 + 9.0)); bool lying5_100615 = less(st4_100614, Value(1.0), 1); bool disc_100616 = (((equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154750))) || equal(ty_100601, get(G.BIT_3881, NM(908), SITE(154751)))) || equal(ty_100601, get(G.BIT_3881, NM(118), SITE(154752)))) || equal(ty_100601, get(G.BIT_3881, NM(38), SITE(154753))));

if (disc_100616) {
{
double wide4_100637 = ((equal(ty_100601, get(G.BIT_3881, NM(118), SITE(154755))) || equal(ty_100601, get(G.BIT_3881, NM(38), SITE(154756)))) ? 0.015 : (equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154754))) ? 0.1 : 0.08)); double N8_100638 = 10.0; Value E12_100639 = F7_100612; Value E2_100640 = (lying5_100615 ? R5_100613 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_100641 = (lying5_100615 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R5_100613); Value rim4_100642 = (equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154758))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_100601, get(G.BIT_3881, NM(908), SITE(154757))) ? null : c2_100609));
{ double n3_100643 = 0.0;
for (; (n3_100643 < N8_100638); (n3_100643 = (n3_100643 + 1.0))) {
{
double t0_100644 = ({ double t243350 = (-num(element(B13_100594, (i_100599 + 4.0)))); (t243350 + (({ double t243349 = n3_100643; (t243349 * G.TAU63_4742); }) / N8_100638)); }); double t1_100645 = (t0_100644 + (G.TAU63_4742 / N8_100638)); double c0_100646 = (std::cos(t0_100644) * num(a2_100607)); double s0_100647 = (std::sin(t0_100644) * num(a2_100607)); double c1_100648 = (std::cos(t1_100645) * num(a2_100607)); double s1_100649 = (std::sin(t1_100645) * num(a2_100607));
(void)({ const Value t243351 = H6_100595; ({ const Value t243352[] = {f17084(c0_100646, s0_100647, (-wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084(c1_100648, s1_100649, (-wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084(c1_100648, s1_100649, wide4_100637, E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084(c0_100646, s0_100647, wide4_100637, E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17085(c2_100609, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_100644))))))}; invoke(t243351, NM(1665), SITE(154759), t243352, uint32_t(5)); }); });
double m3_100650 = (equal(ty_100601, get(G.BIT_3881, NM(908), SITE(154761))) ? 0.58 : (equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154760))) ? 0.66 : 0.02));
for (Walk t243353(listed({Value((-1.0)), Value(1.0)})); t243353.next();) { Value s2_100651 = t243353.now();
{
(void)({ const Value t243354 = H6_100595; ({ const Value t243355[] = {f17084(c0_100646, s0_100647, (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084(c1_100648, s1_100649, (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084((c1_100648 * m3_100650), (s1_100649 * m3_100650), (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084((c0_100646 * m3_100650), (s0_100647 * m3_100650), (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17085(c2_100609, Value(((equal(ty_100601, get(G.BIT_3881, NM(118), SITE(154762))) || equal(ty_100601, get(G.BIT_3881, NM(38), SITE(154763)))) ? (truthy(double(i32(n3_100643) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t243354, NM(1665), SITE(154764), t243355, uint32_t(5)); }); });
if (truthy(({ const Value t243356 = rim4_100642; !truthy(t243356) ? t243356 : Value(equal(ty_100601, get(G.BIT_3881, NM(723), SITE(154765)))); }))) {
(void)({ const Value t243357 = H6_100595; ({ const Value t243358[] = {f17084((c0_100646 * m3_100650), (s0_100647 * m3_100650), (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084((c1_100648 * m3_100650), (s1_100649 * m3_100650), (num(s2_100651) * wide4_100637), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084((c1_100648 * 0.05), (s1_100649 * 0.05), ((num(s2_100651) * wide4_100637) * 0.7), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17084((c0_100646 * 0.05), (s0_100647 * 0.05), ((num(s2_100651) * wide4_100637) * 0.7), E12_100639, E2_100640, E32_100641, dx_100603, dy_100604, dz_100605), f17085(rim4_100642, Value((truthy(double(i32(n3_100643) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t243357, NM(1665), SITE(154766), t243358, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_100619 = std::sin(num(element(B13_100594, (i_100599 + 4.0)))); double K_100620 = std::cos(num(element(B13_100594, (i_100599 + 4.0)))); Value E1_100621 = listed({Value((num(element(F7_100612, 0.0)) * K_100620)), Value(S37_100619), Value((num(element(F7_100612, 2.0)) * K_100620))}); Value E3_100622 = listed({Value(((-num(element(F7_100612, 0.0))) * S37_100619)), Value(K_100620), Value(((-num(element(F7_100612, 2.0))) * S37_100619))}); double across3_100623 = (equal(ty_100601, get(G.BIT_3881, NM(3241), SITE(154775))) ? (num(get(get(self, NM(167), SITE(154767)), NM(4), SITE(154768))) * 0.46) : (equal(ty_100601, get(G.BIT_3881, NM(666), SITE(154774))) ? 0.8 : ((((equal(ty_100601, get(G.BIT_3881, NM(873), SITE(154770))) || equal(ty_100601, get(G.BIT_3881, NM(3240), SITE(154771)))) || equal(ty_100601, get(G.BIT_3881, NM(3556), SITE(154772)))) || equal(ty_100601, get(G.BIT_3881, NM(1450), SITE(154773)))) ? (num(b_100608) * 0.7) : (equal(ty_100601, get(G.BIT_3881, NM(1208), SITE(154769))) ? 0.07 : (num(a2_100607) * 0.42))))); double L1_100624 = (equal(ty_100601, get(G.BIT_3881, NM(3241), SITE(154776))) ? 0.1 : (num(a2_100607) * 0.5)); double t_100625 = (equal(ty_100601, get(G.BIT_3881, NM(301), SITE(154778))) ? 0.003 : (equal(ty_100601, get(G.BIT_3881, NM(3236), SITE(154777))) ? 0.008 : Jmin(0.05, (num(b_100608) * 0.5)))); Value tone3_100626 = ({ const Value t243359[] = {Value((0.86 + (0.2 * num(element(E3_100622, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4739, undefined, t243359, uint32_t(3)); });
double skew_100627 = ((equal(ty_100601, get(G.BIT_3881, NM(3236), SITE(154779))) || equal(ty_100601, get(G.BIT_3881, NM(301), SITE(154780)))) ? 0.45 : 0.0);
(void)({ const Value t243360 = H6_100595; ({ const Value t243361[] = {f17084((-L1_100624), (-across3_100623), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(L1_100624, ((-across3_100623) * (1.0 - skew_100627)), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084((L1_100624 * (1.0 - skew_100627)), across3_100623, t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(((-L1_100624) * 0.8), (across3_100623 * 0.8), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17085(c2_100609, tone3_100626)}; invoke(t243360, NM(1665), SITE(154781), t243361, uint32_t(5)); }); });
if (!equal(ty_100601, get(G.BIT_3881, NM(301), SITE(154782)))) {
{
(void)({ const Value t243362 = H6_100595; ({ const Value t243363[] = {f17084((-L1_100624), (-across3_100623), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(L1_100624, ((-across3_100623) * (1.0 - skew_100627)), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084((L1_100624 * (1.0 - skew_100627)), across3_100623, (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(((-L1_100624) * 0.8), (across3_100623 * 0.8), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), ({ Value t243364 = (equal(ty_100601, get(G.BIT_3881, NM(3236), SITE(154783))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_100609); f17085(t243364, Value((num(tone3_100626) * 0.7))); })}; invoke(t243362, NM(1665), SITE(154784), t243363, uint32_t(5)); }); });
if ((t_100625 > 0.01)) {
{
(void)({ const Value t243365 = H6_100595; ({ const Value t243366[] = {f17084((-L1_100624), (-across3_100623), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084((-L1_100624), (-across3_100623), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(((-L1_100624) * 0.8), (across3_100623 * 0.8), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(((-L1_100624) * 0.8), (across3_100623 * 0.8), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17085(c2_100609, Value(0.8))}; invoke(t243365, NM(1665), SITE(154785), t243366, uint32_t(5)); }); });
(void)({ const Value t243367 = H6_100595; ({ const Value t243368[] = {f17084(L1_100624, ((-across3_100623) * (1.0 - skew_100627)), (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084(L1_100624, ((-across3_100623) * (1.0 - skew_100627)), t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084((L1_100624 * (1.0 - skew_100627)), across3_100623, t_100625, E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17084((L1_100624 * (1.0 - skew_100627)), across3_100623, (-t_100625), E1_100621, R5_100613, E3_100622, dx_100603, dy_100604, dz_100605), f17085(c2_100609, Value(0.7))}; invoke(t243367, NM(1665), SITE(154786), t243368, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_100595, NM(153), SITE(154787)))) {
return undefined;
}
(void)({ const Value t243369 = get(A3_100591, NM(344), SITE(154788)); ({ const Value t243370[] = {TX(1864)}; invoke(t243369, NM(763), SITE(154789), t243370, uint32_t(1)); }); });
(void)({ const Value t243371 = get(A3_100591, NM(344), SITE(154790)); ({ const Value t243372[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243371, NM(206), SITE(154791), t243372, uint32_t(2)); }); });
(void)({ const Value t243373 = get(A3_100591, NM(344), SITE(154792)); ({ const Value t243374[] = {TX(2582), Value(1.0)}; invoke(t243373, NM(206), SITE(154793), t243374, uint32_t(2)); }); });
(void)({ const Value t243375 = get(A3_100591, NM(344), SITE(154794)); ({ const Value t243376[] = {TX(1864), get(H6_100595, NM(208), SITE(154795)), Value((num(get(H6_100595, NM(153), SITE(154796))) * 7.0))}; invoke(t243375, NM(945), SITE(154797), t243376, uint32_t(3)); }); });
return undefined;
}
// map 148119
Value w17179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101170 = c[0]; Value w_101171 = c[1]; Value H6_101172 = c[2]; Value end_101173 = c[3]; Value FIN_101174 = c[4]; Value t_101175 = c[5]; Value rival_101176 = c[6]; Value air_101177 = c[7]; Value brief_101178 = c[8]; 
double P16_101179 = 6.0; double W9_101180 = ((num(w_101171) - (P16_101179 * 2.0)) - 4.0); Value ys_101182 = (truthy(air_101177) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_101172) * 0.42)), Value(({ double t245113 = (num(H6_101172) * 0.72); Jmin(t245113, (num(H6_101172) - 17.0)); }))}));
if (truthy(air_101177)) {
{
(void)({ const Value t245114 = TX(1968); set(x_101170, NM(37), t245114, SITE(156564)); t245114; });
(void)({ const double t245115 = 5.0; set(x_101170, NM(25), Value(t245115), SITE(156565)); t245115; });
}
}
(void)({ const Value t245117 = ({ const Value t245116[] = {Value(11.0)}; call(G.F_31, undefined, t245116, uint32_t(1)); }); set(x_101170, NM(26), t245117, SITE(156566)); t245117; });
double free4_101183 = 1000000000.0;
(void)({ const Value t245118 = TX(11); set(x_101170, NM(31), t245118, SITE(156567)); t245118; });
for (Walk t245119(({ const Value t245124 = ({ const Value t245122 = ({ Arr* t245121 = array(2); t245121->push(listed({TX(2), Value(0.0)})); spread(t245121, G.SPLITS_26); Value{t245121}; }); ({ const Value t245123[] = {Value(function(w17181, "", 1, {FIN_101174}, 2))}; invoke(t245122, NM(53), SITE(156568), t245123, uint32_t(1)); }); }); invoke(t245124, NM(228), SITE(156569), nullptr, uint32_t(0)); })); t245119.next();) { const Value t245120 = listOf(t245119.now()); Value n3_101188 = element(t245120, 0.0); Value m3_101189 = element(t245120, 1.0);
{
bool last4_101190 = (std::fabs((num(m3_101189) - num(FIN_101174))) < 3.0);
(void)({ const Value t245125 = (last4_101190 ? get(G.C_30, NM(39), SITE(156570)) : (truthy(air_101177) ? TX(13961) : get(G.C_30, NM(1541), SITE(156571)))); set(x_101170, NM(27), t245125, SITE(156572)); t245125; });
(void)({ const Value t245126 = x_101170; ({ const Value t245127[] = {Value(f17180(m3_101189, P16_101179, FIN_101174, end_101173, W9_101180)), Value(({ Value t245128 = element(ys_101182, 0.0); (num(t245128) - (truthy(air_101177) ? 4.0 : 7.0)); })), Value((last4_101190 ? 2.0 : 1.0)), Value(({ double t245130 = ({ Value t245129 = element(ys_101182, 1.0); (num(t245129) - num(element(ys_101182, 0.0))); }); (t245130 + (truthy(air_101177) ? 8.0 : 14.0)); }))}; invoke(t245126, NM(46), SITE(156573), t245127, uint32_t(4)); }); });
if (truthy(({ const bool t245132 = (({ double t245131 = f17180(m3_101189, P16_101179, FIN_101174, end_101173, W9_101180); (t245131 < free4_101183); }) && (f17180(m3_101189, P16_101179, FIN_101174, end_101173, W9_101180) > 22.0)); !t245132 ? Value(t245132) : n3_101188; }))) {
{
(void)({ const Value t245133 = (truthy(air_101177) ? get(G.C_30, NM(39), SITE(156574)) : get(G.C_30, NM(285), SITE(156575))); set(x_101170, NM(27), t245133, SITE(156576)); t245133; });
(void)({ const Value t245134[] = {x_101170, n3_101188, Value(f17180(m3_101189, P16_101179, FIN_101174, end_101173, W9_101180)), Value((truthy(air_101177) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_50, undefined, t245134, uint32_t(5)); });
(void)(free4_101183 = (f17180(m3_101189, P16_101179, FIN_101174, end_101173, W9_101180) - 58.0));
}
}
}
}
(void)({ const Value t245135 = TX(13); set(x_101170, NM(31), t245135, SITE(156577)); t245135; });
(void)({ const Value t245136 = ys_101182; ({ const Value t245137[] = {Value(function(w17182, "", 2, {air_101177, x_101170, FIN_101174, end_101173, Value(P16_101179), Value(W9_101180)}, 2))}; invoke(t245136, NM(21), SITE(156578), t245137, uint32_t(1)); }); });
(void)({ const Value t245138 = get(G.C_30, NM(24), SITE(156579)); set(x_101170, NM(27), t245138, SITE(156580)); t245138; });
(void)({ const Value t245139 = x_101170; ({ const Value t245140[] = {Value(f17180(end_101173, P16_101179, FIN_101174, end_101173, W9_101180)), Value(({ Value t245141 = element(ys_101182, 0.0); (num(t245141) - (truthy(air_101177) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t245143 = ({ Value t245142 = element(ys_101182, 1.0); (num(t245142) - num(element(ys_101182, 0.0))); }); (t245143 + (truthy(air_101177) ? 8.0 : 14.0)); }))}; invoke(t245139, NM(46), SITE(156581), t245140, uint32_t(4)); }); });

if (truthy(rival_101176)) {
(void)({ Value t245144 = get(rival_101176, NM(1821), SITE(156582)); Value t245145 = element(ys_101182, 0.0); f17183(t245144, t245145, (truthy(air_101177) ? TX(13962) : TX(13963)), undefined, x_101170, P16_101179, FIN_101174, end_101173, W9_101180); });
}
(void)({ Value t245147 = ({ const Value t245146 = get(t_101175, NM(1821), SITE(156583)); truthy(t245146) ? t245146 : Value(0.0); }); Value t245148 = element(ys_101182, 1.0); f17183(t245147, t245148, get(G.C_30, NM(39), SITE(156584)), Value(true), x_101170, P16_101179, FIN_101174, end_101173, W9_101180); });
double left_101185 = (equal(get(t_101175, NM(1822), SITE(156587)), Value(3.0)) ? (num(end_101173) - num(get(t_101175, NM(1821), SITE(156585)))) : (num(FIN_101174) - num(get(t_101175, NM(1821), SITE(156586)))));
if ((!truthy(brief_101178) && (equal(get(t_101175, NM(1822), SITE(156588)), Value(2.0)) || equal(get(t_101175, NM(1822), SITE(156589)), Value(3.0))))) {
{
(void)({ const Value t245150 = ({ const Value t245149[] = {Value((truthy(air_101177) ? 13.0 : 12.0)), Value((truthy(air_101177) ? 600.0 : 500.0))}; call(G.F_31, undefined, t245149, uint32_t(2)); }); set(x_101170, NM(26), t245150, SITE(156590)); t245150; });
(void)({ const Value t245151 = ((equal(get(t_101175, NM(1822), SITE(156594)), Value(3.0)) && (left_101185 < 80.0)) ? get(G.C_30, NM(24), SITE(156591)) : (truthy(air_101177) ? get(G.C_30, NM(39), SITE(156592)) : get(G.C_30, NM(285), SITE(156593)))); set(x_101170, NM(27), t245151, SITE(156595)); t245151; });
(void)({ const Value t245152 = TX(9); set(x_101170, NM(31), t245152, SITE(156596)); t245152; });
(void)({ const Value t245153 = x_101170; ({ const Value t245154[] = {glue({({ const Value t245155 = Value(Jmax(0.0, left_101185)); ({ const Value t245156[] = {Value(0.0)}; invoke(t245155, NM(201), SITE(156597), t245156, uint32_t(1)); }); }), TX(13964), (equal(get(t_101175, NM(1822), SITE(156598)), Value(3.0)) ? TX(13965) : TX(13966))}), Value(({ double t245157 = f17180((equal(get(t_101175, NM(1822), SITE(156599)), Value(3.0)) ? end_101173 : FIN_101174), P16_101179, FIN_101174, end_101173, W9_101180); (t245157 - (equal(get(t_101175, NM(1822), SITE(156600)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_101177) ? 43.0 : (num(H6_101172) - 1.0)))}; invoke(t245153, NM(33), SITE(156601), t245154, uint32_t(3)); }); });
(void)({ const Value t245158 = TX(13); set(x_101170, NM(31), t245158, SITE(156602)); t245158; });
}
}
(void)({ const Value t245159 = TX(131); set(x_101170, NM(37), t245159, SITE(156603)); t245159; });
(void)({ const double t245160 = 0.0; set(x_101170, NM(25), Value(t245160), SITE(156604)); t245160; });
return undefined;
}
// clean2 148486
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value v_101303 = c[0]; 
return ({ const Value t245463 = ({ const Value t245461 = ({ const Value t245460 = ({ const Value t245458 = ({ const Value t245456 = Value(toStr(({ const Value t245455 = v_101303; !t245455.none() ? t245455 : TX(2); }))); ({ const Value t245457[] = {regex(TX(13986), "g"), TX(249)}; invoke(t245456, NM(1575), SITE(156850), t245457, uint32_t(2)); }); }); ({ const Value t245459[] = {regex(TX(341), "g"), TX(249)}; invoke(t245458, NM(1575), SITE(156851), t245459, uint32_t(2)); }); }); invoke(t245460, NM(615), SITE(156852), nullptr, uint32_t(0)); }); ({ const Value t245462[] = {Value(0.0), Value(G.LONG9_4800)}; invoke(t245461, NM(237), SITE(156853), t245462, uint32_t(2)); }); }); invoke(t245463, NM(615), SITE(156854), nullptr, uint32_t(0)); });
}
// function 148561
Value w17237(const Call& c) { (void)c;     Value c2_101308 = c[0]; 
return glue({TX(13988), ({ const Value t245469 = c2_101308; ({ const Value t245470[] = {Value(0.0)}; invoke(t245469, NM(178), SITE(156859), t245470, uint32_t(1)); }); }), TX(340)});
}
// function 150195
Value w17425(const Call& c) { (void)c;     Value e_101850 = c[0]; 
return Value((({ double t247675 = ({ Value t247672 = ({ Value t247670 = ({ Value t247666 = ({ const Value t247662 = e_101850; ({ const Value t247663[] = {TX(79)}; invoke(t247662, NM(54), SITE(158989), t247663, uint32_t(1)); }); }); add(t247666, Value((0.6 * num(({ const Value t247664 = e_101850; ({ const Value t247665[] = {Value(700.0)}; invoke(t247664, NM(224), SITE(158990), t247665, uint32_t(1)); }); }))))); }); add(t247670, Value(({ double t247669 = (0.4 * num(({ const Value t247667 = e_101850; ({ const Value t247668[] = {TX(1862)}; invoke(t247667, NM(54), SITE(158991), t247668, uint32_t(1)); }); }))); (t247669 * double(equal(get(e_101850, NM(79), SITE(158992)), TX(43)))); }))); }); (num(t247672) * ({ double t247671 = (num(get(e_101850, NM(3774), SITE(158993))) * 1.6); (t247671 + (0.5 * num(get(e_101850, NM(298), SITE(158994))))); })); }); (t247675 * num(({ const Value t247673 = e_101850; ({ const Value t247674[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t247673, NM(427), SITE(158995), t247674, uint32_t(3)); }); }))); }) * 0.8));
}
// function 150206
Value w17436(const Call& c) { (void)c;     Value e_101861 = c[0]; 
return Value((({ double t247769 = ({ double t247766 = ({ Value t247762 = ({ const Value t247758 = e_101861; ({ const Value t247759[] = {TX(257)}; invoke(t247758, NM(54), SITE(159043), t247759, uint32_t(1)); }); }); (num(t247762) * (truthy(({ const Value t247760 = e_101861; ({ const Value t247761[] = {TX(205)}; invoke(t247760, NM(54), SITE(159044), t247761, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247766 * num(({ Value t247765 = ({ Value t247764 = ({ Value t247763 = get(e_101861, NM(3775), SITE(159045)); add(t247763, get(e_101861, NM(3774), SITE(159046))); }); add(t247764, Value((0.3 * num(get(e_101861, NM(357), SITE(159047)))))); }); add(t247765, Value((0.12 * num(get(e_101861, NM(298), SITE(159048)))))); }))); }); (t247769 * num(({ const Value t247767 = e_101861; ({ const Value t247768[] = {Value(135.0), Value(205.0)}; invoke(t247767, NM(427), SITE(159049), t247768, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150241
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value e_101893 = c[0]; 
return Value(({ double t248026 = ({ double t248025 = ({ double t248022 = ({ Value t248020 = ({ const Value t248017 = e_101893; ({ const Value t248018[] = {TX(79), TX(2139)}; invoke(t248017, NM(54), SITE(159172), t248018, uint32_t(2)); }); }); (num(t248020) * (truthy(({ const Value t248019[] = {e_101893, TX(2147), TX(81), TX(14177)}; call(G.at13_4849, undefined, t248019, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248022 * num(({ Value t248021 = get(e_101893, NM(357), SITE(159173)); add(t248021, Value((0.5 * num(get(e_101893, NM(3775), SITE(159174)))))); }))); }); (t248025 * num(({ const Value t248023 = e_101893; ({ const Value t248024[] = {Value(60.0), Value(270.0)}; invoke(t248023, NM(427), SITE(159175), t248024, uint32_t(2)); }); }))); }); (t248026 * (truthy(get(e_101893, NM(1368), SITE(159176))) ? 1.5 : 0.5)); }));
}
// function 150255
Value w17482(const Call& c) { Globals& G = *now_; (void)c;     Value e_101907 = c[0]; 
return Value(({ double t248114 = ({ Value t248111 = ({ const Value t248109[] = {e_101907, TX(7885), TX(14174), TX(14176)}; call(G.at13_4849, undefined, t248109, uint32_t(4)); }); (num(t248111) * ({ double t248110 = (num(get(e_101907, NM(3774), SITE(159212))) * 1.3); (t248110 + (0.4 * num(get(e_101907, NM(298), SITE(159213))))); })); }); (t248114 * num(({ const Value t248112 = e_101907; ({ const Value t248113[] = {Value(58.0), Value(215.0)}; invoke(t248112, NM(427), SITE(159214), t248113, uint32_t(2)); }); }))); }));
}
// function 150519
Value w17678(const Call& c) { (void)c;     Value e_102111 = c[0]; 
return Value((({ bool t249358 = equal(get(e_102111, NM(409), SITE(159805)), TX(6972)); (double(t249358) * num(({ const Value t249356 = e_102111; ({ const Value t249357[] = {Value(0.0), Value(5.0)}; invoke(t249356, NM(410), SITE(159806), t249357, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150579
Value w17733(const Call& c) { (void)c;     Value e_102166 = c[0]; 
return Value((({ double t249709 = ({ Value t249706 = ({ const Value t249703 = e_102166; ({ const Value t249704[] = {TX(1951), TX(84)}; invoke(t249703, NM(54), SITE(160001), t249704, uint32_t(2)); }); }); (num(t249706) * num(({ Value t249705 = get(e_102166, NM(357), SITE(160002)); add(t249705, Value((0.4 * num(get(e_102166, NM(3775), SITE(160003)))))); }))); }); (t249709 * num(add(Value(0.6), ({ const Value t249707 = e_102166; ({ const Value t249708[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t249707, NM(427), SITE(160004), t249708, uint32_t(3)); }); })))); }) * 1.2));
}
// function 150604
Value w17755(const Call& c) { (void)c;     Value e_102188 = c[0]; 
return Value(({ double t249867 = ({ double t249866 = ({ Value t249863 = ({ const Value t249859 = e_102188; ({ const Value t249860[] = {Value(75.0), Value(195.0)}; invoke(t249859, NM(427), SITE(160089), t249860, uint32_t(2)); }); }); (num(t249863) * num(({ const Value t249861 = e_102188; ({ const Value t249862[] = {Value((-3.0)), Value(3.0)}; invoke(t249861, NM(410), SITE(160090), t249862, uint32_t(2)); }); }))); }); (t249866 * num(({ const Value t249864 = e_102188; ({ const Value t249865[] = {TX(1951), TX(1899), TX(14163), TX(257)}; invoke(t249864, NM(54), SITE(160091), t249865, uint32_t(4)); }); }))); }); (t249867 * (truthy(get(e_102188, NM(1796), SITE(160092))) ? 0.5 : 1.0)); }));
}
// function 150861
Value w17811(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102315 = c.fn->held_()[0];  Value i_102328 = c[0]; 
return Value(({ double t250556 = ({ double t250555 = ({ Value t250554 = get(i_102328, NM(78), SITE(160638)); (num(t250554) - num(get(self, NM(1821), SITE(160639)))); }); Jhypot(t250555, num(get(i_102328, NM(146), SITE(160640)))); }); (t250556 < (num(b_102315) * 1.6)); }));
}
// landOf2 151256
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value l_102541 = c[0]; 
return (truthy(({ const Value t251272 = G.LANDS5_4886; ({ const Value t251273[] = {l_102541}; invoke(t251272, NM(311), SITE(161351), t251273, uint32_t(1)); }); })) ? l_102541 : ({ const Value t251271 = element(G.ALSO_4887, l_102541); truthy(t251271) ? t251271 : TX(36); }));
}
// takes 151436
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102603 = c[0]; 
Value L3_102604 = ({ const Value t251525 = get(self, NM(3820), SITE(161570)); ({ const Value t251526[] = {name_102603}; invoke(t251525, NM(203), SITE(161571), t251526, uint32_t(1)); }); });
if (!truthy(L3_102604)) {
(void)({ const Value t251527 = get(self, NM(3820), SITE(161572)); ({ const Value t251528[] = {name_102603, (L3_102604 = ({ const Value t251531 = ({ const Value t251529 = global(NM(51), SITE(161573)); ({ const Value t251530[] = {get(self, NM(3688), SITE(161574))}; invoke(t251529, NM(474), SITE(161575), t251530, uint32_t(1)); }); }); ({ const Value t251532[] = {Value(function(w17882, "", 1, {name_102603, self}, 2))}; invoke(t251531, NM(53), SITE(161576), t251532, uint32_t(1)); }); }))}; invoke(t251527, NM(206), SITE(161577), t251528, uint32_t(2)); }); });
}
return L3_102604;
}
// fadeOut 151546
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102654 = c[0]; Value s2_102655 = c[1]; 
if (truthy(get(b_102654, NM(793), SITE(161762)))) {
{ try {
Value a2_102656 = get(get(self, NM(2072), SITE(161763)), NM(3736), SITE(161764));
(void)({ const Value t251738 = get(get(b_102654, NM(793), SITE(161765)), NM(793), SITE(161766)); ({ const Value t251739[] = {Value(0.0), a2_102656, Value((num(s2_102655) / 3.0))}; invoke(t251738, NM(3738), SITE(161767), t251739, uint32_t(3)); }); });
(void)({ const Value t251740 = get(b_102654, NM(996), SITE(161768)); ({ const Value t251741[] = {add(a2_102656, Value((num(s2_102655) * 1.6)))}; invoke(t251740, NM(1088), SITE(161769), t251741, uint32_t(1)); }); });
}
 catch (Thrown& t251737) { (void)t251737; 
} }
}
return undefined;
}
// toEar 151982
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_102804 = c[0]; Value z_102805 = c[1]; Value who3_102806 = c[2]; 
double d_102807 = Jmax(1.0, Jhypot(num(dx_102804), num(z_102805)));
return Value((!truthy(get(self, NM(392), SITE(162398))) ? (num(dx_102804) / d_102807) : ({ double t252332 = (((-num(get(self, NM(392), SITE(162394)))) * num(z_102805)) / d_102807); (t252332 * num((truthy(who3_102806) ? ({ const Value t252330 = who3_102806; Value t252329 = get(t252330, NM(951), SITE(162395)); if (!truthy(t252329)) { t252329 = Value((less(({ const Value t252331 = self; invoke(t252331, NM(1308), SITE(162397), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t252330, NM(951), t252329, SITE(162396)); } t252329; }) : Value(1.0)))); })));
}
// breeze 152251
Value w17961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102927 = c[0]; 
Value e_102928 = get(get(self, NM(3821), SITE(162780)), NM(252), SITE(162781)); Value c2_102929 = get(self, NM(2072), SITE(162782));
if (!truthy(e_102928)) {
return undefined;
}
Value q2_102930 = get(self, NM(3860), SITE(162783));
if ((!truthy(q2_102930) || !equal(get(q2_102930, NM(334), SITE(162784)), c2_102929))) {
(void)(q2_102930 = ({ const Value t252759 = ({ const Value t252757 = self; ({ const Value t252758[] = {c2_102929}; invoke(t252757, NM(3861), SITE(162785), t252758, uint32_t(1)); }); }); set(self, NM(3860), t252759, SITE(162786)); t252759; }));
}

double leaf4_102932 = ({ Value t252765 = ({ const Value t252760 = e_102928; ({ const Value t252761[] = {TX(1951), TX(8402), TX(2139)}; invoke(t252760, NM(54), SITE(162787), t252761, uint32_t(3)); }); }); (num(t252765) * (truthy(({ const Value t252764 = ({ const Value t252762 = e_102928; ({ const Value t252763[] = {Value(118.0), Value(300.0)}; invoke(t252762, NM(427), SITE(162788), t252763, uint32_t(2)); }); }); truthy(t252764) ? t252764 : Value(!equal(get(e_102928, NM(79), SITE(162789)), TX(36))); })) ? 1.0 : 0.35)); }); Value w_102933 = get(e_102928, NM(307), SITE(162790)); Value t_102934 = ({ Value t252769 = get(self, NM(160), SITE(162791)); add(t252769, ({ const Value t252767 = self; Value t252766 = get(t252767, NM(1295), SITE(162792)); if (t252766.none()) { t252766 = Value((5000.0 * num(({ const Value t252768 = self; invoke(t252768, NM(1308), SITE(162794), nullptr, uint32_t(0)); })))); set(t252767, NM(1295), t252766, SITE(162793)); } t252766; })); }); double hand7_102937 = (truthy(get(self, NM(1802), SITE(162795))) ? (1.0 - num(({ const Value t252770[] = {Value(((num(w_102933) - 4.0) / 3.0))}; call(G.lim5_4881, undefined, t252770, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t252771[] = {Value(((num(w_102933) - 8.0) / 6.0))}; call(G.lim5_4881, undefined, t252771, uint32_t(1)); }))))); bool moon3_102938 = equal(get(self, NM(79), SITE(162796)), TX(535)); double all6_102939 = (truthy(get(self, NM(1064), SITE(162804))) ? 0.0 : (moon3_102938 ? ({ Value t252773 = ({ const Value t252772[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3821), SITE(162797)), NM(951), SITE(162798))))))}; call(G.db2_4882, undefined, t252772, uint32_t(1)); }); (num(t252773) * num(get(self, NM(998), SITE(162799)))); }) : ({ double t252778 = (num(({ const Value t252774[] = {Value(({ double t252777 = ({ double t252776 = ((-41.0) + (9.0 * num(({ const Value t252775[] = {Value((num(w_102933) / 6.0))}; call(G.lim5_4881, undefined, t252775, uint32_t(1)); })))); (t252776 - (4.0 * num(get(e_102928, NM(357), SITE(162800))))); }); (t252777 + (8.0 * num(get(get(self, NM(3821), SITE(162801)), NM(951), SITE(162802))))); }))}; call(G.db2_4882, undefined, t252774, uint32_t(1)); })) * hand7_102937); (t252778 * num(get(self, NM(998), SITE(162803)))); })));
(void)({ const Value t252779 = get(get(q2_102930, NM(613), SITE(162805)), NM(3756), SITE(162806)); ({ const Value t252780[] = {Value((moon3_102938 ? 90.0 : (truthy(leaf4_102932) ? 520.0 : 230.0))), a2_102927, Value(2.0)}; invoke(t252779, NM(3738), SITE(162807), t252780, uint32_t(3)); }); });
(void)({ const Value t252781 = get(get(q2_102930, NM(612), SITE(162808)), NM(3756), SITE(162809)); ({ const Value t252782[] = {Value(((moon3_102938 ? 420.0 : (truthy(leaf4_102932) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17963(1.0, 3.1, t_102934)))))), a2_102927, Value(0.6)}; invoke(t252781, NM(3738), SITE(162810), t252782, uint32_t(3)); }); });
(void)({ Value t252785 = get(q2_102930, NM(484), SITE(162811)); f17962(t252785, ((all6_102939 * 0.55) * num(({ const Value t252783[] = {Value(({ double t252784 = ((-4.0) + (12.0 * f17964(2.0, 6.1, t_102934))); (t252784 + (4.0 * num(f17963(3.0, 1.7, t_102934)))); }))}; call(G.db2_4882, undefined, t252783, uint32_t(1)); }))), 0.2, a2_102927); });
(void)({ Value t252788 = get(q2_102930, NM(210), SITE(162812)); f17962(t252788, ((all6_102939 * 0.75) * num(({ const Value t252786[] = {Value(({ double t252787 = ((-3.0) + (11.0 * f17964(4.0, 7.3, t_102934))); (t252787 + (3.0 * num(f17963(5.0, 0.9, t_102934)))); }))}; call(G.db2_4882, undefined, t252786, uint32_t(1)); }))), 0.18, a2_102927); });
(void)({ Value t252791 = get(q2_102930, NM(165), SITE(162813)); f17962(t252791, ((all6_102939 * 0.75) * num(({ const Value t252789[] = {Value(({ double t252790 = ((-3.0) + (11.0 * f17964(6.0, 8.7, t_102934))); (t252790 + (3.0 * num(f17963(7.0, 1.1, t_102934)))); }))}; call(G.db2_4882, undefined, t252789, uint32_t(1)); }))), 0.18, a2_102927); });
(void)({ Value t252798 = get(q2_102930, NM(381), SITE(162814)); f17962(t252798, ({ double t252797 = ({ double t252794 = (all6_102939 * (moon3_102938 ? 0.06 : (truthy(leaf4_102932) ? 1.5 : (truthy(({ const Value t252792 = e_102928; ({ const Value t252793[] = {TX(1848), TX(240), TX(1845), TX(251)}; invoke(t252792, NM(54), SITE(162815), t252793, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t252794 * (truthy(get(e_102928, NM(3787), SITE(162816))) ? 0.1 : 1.0)); }); (t252797 * num(({ const Value t252795[] = {Value(({ double t252796 = ((-8.0) + (15.0 * f17964(4.0, 7.3, t_102934))); (t252796 + (6.0 * num(f17963(9.0, 0.7, t_102934)))); }))}; call(G.db2_4882, undefined, t252795, uint32_t(1)); }))); }), 0.15, a2_102927); });
return undefined;
}
// function 152823
Value w18049(const Call& c) { (void)c;     Value a2_103238 = c[0]; Value b_103239 = c[1]; 
return Value(({ Value t253650 = element(b_103239, 1.0); (num(t253650) - num(element(a2_103238, 1.0))); }));
}
// function 152860
Value w18055(const Call& c) { (void)c;   const Value lim9_103251 = c.fn->held_()[0];  Value c2_103269 = c[0]; 
return Value(({ Value t253737 = get(c2_103269, NM(599), SITE(163601)); less(t253737, add(lim9_103251, Value(0.001)), 2); }));
}
// function 152865
Value w18060(const Call& c) { (void)c;     Value a2_103275 = c[0]; Value b_103276 = c[1]; 
return Value((num(b_103276) - num(a2_103275)));
}
// function 152943
Value w18088(const Call& c) { (void)c;     Value c2_103335 = c[0]; 
return ({ const Value t253929 = get(c2_103335, NM(2401), SITE(163757)); !t253929.none() ? t253929 : Value(1.0); });
}
// box10 153375
Value f18145(Value a2_103550, Value b_103551, Value c2_103552, Value d_103553, Value f3_103554, Value s3_103555, Value lw_103556, Value r_103557, Value x_103528) { Globals& G = *now_; if (missing(s3_103555)) s3_103555 = G.INK8_4927; if (missing(lw_103556)) lw_103556 = Value(1.0); if (missing(r_103557)) r_103557 = Value(1.5); 
(void)({ const Value t254800 = x_103528; invoke(t254800, NM(186), SITE(164519), nullptr, uint32_t(0)); });
if (truthy(get(x_103528, NM(1546), SITE(164520)))) { (void)({ const Value t254801 = x_103528; ({ const Value t254802[] = {a2_103550, b_103551, c2_103552, d_103553, r_103557}; invoke(t254801, NM(1546), SITE(164521), t254802, uint32_t(5)); }); });
 } else { (void)({ const Value t254803 = x_103528; ({ const Value t254804[] = {a2_103550, b_103551, c2_103552, d_103553}; invoke(t254803, NM(250), SITE(164522), t254804, uint32_t(4)); }); });
 }
if (truthy(f3_103554)) {
{
(void)({ const Value t254805 = f3_103554; set(x_103528, NM(27), t254805, SITE(164523)); t254805; });
(void)({ const Value t254806 = x_103528; invoke(t254806, NM(188), SITE(164524), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_103555)) {
{
(void)({ const Value t254807 = s3_103555; set(x_103528, NM(185), t254807, SITE(164525)); t254807; });
(void)({ const Value t254808 = lw_103556; set(x_103528, NM(189), t254808, SITE(164526)); t254808; });
(void)({ const Value t254809 = x_103528; invoke(t254809, NM(190), SITE(164527), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w18145(const Call& c) { (void)c; const Value x_103528 = c.fn->held_()[0]; return Value(f18145(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_103528)); }
// function 153696
Value w18157(const Call& c) { (void)c;     Value q2_103670 = c[0]; Value n3_103671 = c[1]; 
return listed({Value((num(n3_103671) * 100.0)), q2_103670});
}
// rest 155587
Value w18341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257725 = ({ const double t257724 = ({ const double t257723 = 0.0; set(self, NM(148), Value(t257723), SITE(167067)); t257723; }); set(self, NM(271), Value(t257724), SITE(167068)); t257724; }); set(self, NM(135), Value(t257725), SITE(167069)); t257725; });
(void)({ const Value t257726 = ({ 0.0; undefined; }); set(self, NM(1238), t257726, SITE(167070)); t257726; });
return undefined;
}
// fetch 157489
static Sleeper g18547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_105549 = c[0]; 
{ bool t260456 = false; Value t260455; try {
Value r_105550 = (co_await Wait{({ const Value t260457[] = {({ const Value t260458[] = {glue({TX(14522), n3_105549, TX(14523)}), TX(13541)}; construct(global(NM(3355), SITE(170168)), t260458, uint32_t(2)); })}; call(global(NM(1247), SITE(170167)), undefined, t260457, uint32_t(1)); })});
if (!truthy(get(r_105550, NM(1254), SITE(170169)))) {
throw Thrown{({ const Value t260459[] = {get(r_105550, NM(2706), SITE(170170))}; construct(global(NM(1530), SITE(170171)), t260459, uint32_t(1)); })};
}
Value b_105551 = (co_await Wait{({ const Value t260460 = r_105550; invoke(t260460, NM(3741), SITE(170172), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(516), SITE(170173)))) {
(void)({ const Value t260461 = get(self, NM(3166), SITE(170174)); ({ const Value t260462[] = {listed({n3_105549, ({ const Value t260463[] = {({ const Value t260464[] = {b_105551}; construct(global(NM(1177), SITE(170175)), t260464, uint32_t(1)); })}; construct(G.Jpg_5005, t260463, uint32_t(1)); })})}; invoke(t260461, NM(2), SITE(170176), t260462, uint32_t(1)); }); });
}
}
 catch (Thrown& t260454) { t260456 = true; t260455 = t260454.v; } if (t260456) { Value e_105552 = t260455;
(void)({ const Value t260465 = global(NM(2354), SITE(170177)); ({ const Value t260466[] = {TX(14524), n3_105549, get(e_105552, NM(2669), SITE(170178))}; invoke(t260465, NM(32), SITE(170179), t260466, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 157603
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn6_105594 = c[0]; 
Value c2_105595 = get(self, NM(167), SITE(170342)); Value x_105596 = get(self, NM(1319), SITE(170343)); Value w_105597 = get(c2_105595, NM(3626), SITE(170344)); Value h4_105598 = get(c2_105595, NM(3672), SITE(170345)); double d_105599 = Jmin(2.5, num(({ const Value t260612 = global(NM(698), SITE(170346)); truthy(t260612) ? t260612 : Value(1.0); })));
if ((!truthy(w_105597) || !truthy(h4_105598))) {
return undefined;
}
double W9_105600 = Jround((num(w_105597) * d_105599)); double H6_105601 = Jround((num(h4_105598) * d_105599));
if ((!equal(get(c2_105595, NM(29), SITE(170347)), Value(W9_105600)) || !equal(get(c2_105595, NM(42), SITE(170348)), Value(H6_105601)))) {
{
(void)({ const double t260613 = W9_105600; set(c2_105595, NM(29), Value(t260613), SITE(170349)); t260613; });
(void)({ const double t260614 = H6_105601; set(c2_105595, NM(42), Value(t260614), SITE(170350)); t260614; });
(void)({ const Value t260615 = null; set(self, NM(271), t260615, SITE(170351)); t260615; });
}
}
bool flat11_105602 = less(w_105597, h4_105598, 1); double vx_105603 = (flat11_105602 ? (num(w_105597) * 0.33) : (num(w_105597) / 2.0)); double hy2_105604 = (flat11_105602 ? (num(h4_105598) * 0.47) : (num(h4_105598) * 0.585)); double foot8_105605 = (flat11_105602 ? (num(h4_105598) * 0.84) : (num(h4_105598) * 0.925)); double cw_105606 = (flat11_105602 ? Jmin(150.0, (num(h4_105598) * 0.33)) : ({ double t260616 = (num(w_105597) * 0.31); Jmin(t260616, (num(h4_105598) * 0.27)); })); double F7_105607 = 420.0; double Z6_105608 = 6.0; double high4_105609 = (((foot8_105605 - hy2_105604) * 1.9) / cw_105606); Value S37_105610 = get(self, NM(120), SITE(170352)); double bend3_105611 = ({ double t260617 = (0.0011 * std::sin((num(S37_105610) / 310.0))); (t260617 + (0.0007 * std::sin(((num(S37_105610) / 117.0) + 1.0)))); });
(void)({ const Value t260618 = x_105596; ({ const Value t260619[] = {Value(d_105599), Value(0.0), Value(0.0), Value(d_105599), Value(0.0), Value(0.0)}; invoke(t260618, NM(572), SITE(170353), t260619, uint32_t(6)); }); });
if (!truthy(get(self, NM(271), SITE(170354)))) {
(void)({ const Value t260622 = ({ const Value t260620 = self; ({ const Value t260621[] = {x_105596, w_105597, h4_105598, Value(hy2_105604), Value(vx_105603)}; invoke(t260620, NM(3963), SITE(170355), t260621, uint32_t(5)); }); }); set(self, NM(271), t260622, SITE(170356)); t260622; });
}
Value g_105612 = get(self, NM(271), SITE(170357)); double K_105613 = ((cw_105606 / 1.9) * Z6_105608); double me_105614 = ((num(get(self, NM(7), SITE(170358))) - 1.0) * 3.6); double eye4_105615 = (me_105614 * 0.6);
(void)({ const Value t260623 = get(g_105612, NM(352), SITE(170359)); set(x_105596, NM(27), t260623, SITE(170360)); t260623; });
(void)({ const Value t260624 = x_105596; ({ const Value t260625[] = {Value(0.0), Value(0.0), w_105597, Value((hy2_105604 + 1.0))}; invoke(t260624, NM(46), SITE(170361), t260625, uint32_t(4)); }); });
(void)({ const Value t260626 = get(g_105612, NM(297), SITE(170362)); set(x_105596, NM(27), t260626, SITE(170363)); t260626; });
(void)({ const Value t260627 = x_105596; ({ const Value t260628[] = {Value(0.0), Value(0.0), w_105597, Value((hy2_105604 + 1.0))}; invoke(t260627, NM(46), SITE(170364), t260628, uint32_t(4)); }); });
(void)({ const Value t260629 = self; const Value t260631 = get(t260629, NM(87), SITE(170365)); const Value t260632 = add(t260631, Value((((bend3_105611 * 33.0) * num(get(self, NM(2483), SITE(170366)))) * 420.0))); set(t260629, NM(87), t260632, SITE(170367)); t260632; });
{ double r_105628 = 0.0;
for (; (r_105628 < 3.0); (r_105628 = (r_105628 + 1.0))) {
{
double a2_105629 = (num(({ Value t260634 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t260634, r_105628); })) * (flat11_105602 ? 1.1 : 1.0)); double off3_105630 = ({ double t260639 = ({ double t260637 = ({ Value t260636 = get(self, NM(87), SITE(170368)); (num(t260636) * num(({ Value t260635 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t260635, r_105628); }))); }); (t260637 + (r_105628 * 400.0)); }); (t260639 + (eye4_105615 * num(({ Value t260638 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t260638, r_105628); })))); });
(void)({ const Value t260641 = ({ Value t260640 = get(g_105612, NM(1388), SITE(170369)); element(t260640, r_105628); }); set(x_105596, NM(27), t260641, SITE(170370)); t260641; });
(void)({ const Value t260642 = x_105596; invoke(t260642, NM(186), SITE(170371), nullptr, uint32_t(0)); });
(void)({ const Value t260643 = x_105596; ({ const Value t260644[] = {Value(0.0), Value((hy2_105604 + 1.0))}; invoke(t260643, NM(193), SITE(170372), t260644, uint32_t(2)); }); });
{ double i_105631 = 0.0;
for (; (i_105631 <= 44.0); (i_105631 = (i_105631 + 1.0))) {
{
double p_105632 = ((i_105631 * num(w_105597)) / 44.0); double u_105633 = ((p_105632 + off3_105630) / num(({ Value t260646 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t260646, r_105628); })));
(void)({ const Value t260647 = x_105596; ({ const Value t260648[] = {Value(p_105632), Value((hy2_105604 - (a2_105629 * ({ double t260649 = ((0.55 + (0.3 * std::sin(u_105633))) + (0.22 * std::sin(((u_105633 * 2.3) + r_105628)))); (t260649 + (0.12 * std::fabs(std::sin(((u_105633 * 4.1) + (2.0 * r_105628)))))); }))))}; invoke(t260647, NM(192), SITE(170373), t260648, uint32_t(2)); }); });
}
} }
(void)({ const Value t260650 = x_105596; ({ const Value t260651[] = {w_105597, Value((hy2_105604 + 1.0))}; invoke(t260650, NM(192), SITE(170374), t260651, uint32_t(2)); }); });
(void)({ const Value t260652 = x_105596; invoke(t260652, NM(188), SITE(170375), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260653 = get(g_105612, NM(79), SITE(170376)); set(x_105596, NM(27), t260653, SITE(170377)); t260653; });
(void)({ const Value t260654 = x_105596; ({ const Value t260655[] = {Value(0.0), Value(hy2_105604), w_105597, Value((num(h4_105598) - hy2_105604))}; invoke(t260654, NM(46), SITE(170378), t260655, uint32_t(4)); }); });
Value ZS_105618 = get(self, NM(3964), SITE(170379));

(void)f18560((-60.0), (-6.6), 9.0, 18.0, get(g_105612, NM(1332), SITE(170380)), MISSING, MISSING, x_105596, S37_105610, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18560(6.6, 60.0, 9.0, 18.0, get(g_105612, NM(1332), SITE(170381)), MISSING, MISSING, x_105596, S37_105610, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18559((-6.6), 6.6, get(g_105612, NM(824), SITE(170382)), x_105596, ZS_105618, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18559((-6.0), 6.0, get(g_105612, NM(444), SITE(170383)), x_105596, ZS_105618, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18560((-5.4), 5.4, 11.0, 37.0, TX(14538), MISSING, MISSING, x_105596, S37_105610, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18559((-5.55), (-5.38), get(g_105612, NM(49), SITE(170384)), x_105596, ZS_105618, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18559(5.38, 5.55, get(g_105612, NM(49), SITE(170385)), x_105596, ZS_105618, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18560((-1.88), (-1.72), 4.0, 12.0, get(g_105612, NM(49), SITE(170386)), MISSING, MISSING, x_105596, S37_105610, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
(void)f18560(1.72, 1.88, 4.0, 12.0, get(g_105612, NM(49), SITE(170387)), MISSING, MISSING, x_105596, S37_105610, vx_105603, eye4_105615, bend3_105611, K_105613, hy2_105604, high4_105609);
for (Walk t260656(listed({Value((-1.0)), Value(1.0)})); t260656.next();) { Value s2_105649 = t260656.now();
{

{ double i_105658 = std::floor((num(add(S37_105610, Value(230.0))) / 13.0));
for (; ({ double t260658 = (i_105658 * 13.0); less(Value(t260658), add(S37_105610, Value(3.0)), 1); }); (i_105658 = (i_105658 - 1.0))) {
{
double z_105659 = ((i_105658 * 13.0) - num(S37_105610)); double j_105660 = Jmod(({ double t260659 = (i_105658 * 37.0); (t260659 + (less(s2_105649, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_105661 = (num(s2_105649) * (10.5 + (j_105660 * 1.15))); double u_105662 = (K_105613 / z_105659); Value a2_105663 = ({ const Value t260660[] = {Value(((230.0 - z_105659) / 70.0))}; call(G.clamp28_5007, undefined, t260660, uint32_t(1)); }); double tall2_105664 = (5.0 + (Jmod(j_105660, 5.0) * 1.1)); double q2_105665 = f18557(o_105661, Value(z_105659), vx_105603, eye4_105615, bend3_105611, K_105613); double y2_105666 = f18558(Value(z_105659), hy2_105604, high4_105609, K_105613);
if (((q2_105665 < ((-tall2_105664) * u_105662)) || less(Value(q2_105665), add(w_105597, Value((tall2_105664 * u_105662))), 1))) {
continue;
}
(void)({ const Value t260661 = a2_105663; set(x_105596, NM(30), t260661, SITE(170388)); t260661; });
(void)({ const Value t260662 = element(get(g_105612, NM(296), SITE(170389)), Jmod(j_105660, 3.0)); set(x_105596, NM(27), t260662, SITE(170390)); t260662; });
(void)({ const Value t260663 = x_105596; invoke(t260663, NM(186), SITE(170391), nullptr, uint32_t(0)); });
{ double k2_105667 = 0.0;
for (; (k2_105667 < 3.0); (k2_105667 = (k2_105667 + 1.0))) {
{
double b_105668 = (y2_105666 - ((tall2_105664 * u_105662) * (0.14 + (k2_105667 * 0.25)))); double e_105669 = ((tall2_105664 * u_105662) * (0.24 - (k2_105667 * 0.055)));
(void)({ const Value t260665 = x_105596; ({ const Value t260666[] = {Value((q2_105665 - e_105669)), Value(b_105668)}; invoke(t260665, NM(193), SITE(170392), t260666, uint32_t(2)); }); });
(void)({ const Value t260667 = x_105596; ({ const Value t260668[] = {Value(q2_105665), Value((b_105668 - ((tall2_105664 * u_105662) * 0.42)))}; invoke(t260667, NM(192), SITE(170393), t260668, uint32_t(2)); }); });
(void)({ const Value t260669 = x_105596; ({ const Value t260670[] = {Value((q2_105665 + e_105669)), Value(b_105668)}; invoke(t260669, NM(192), SITE(170394), t260670, uint32_t(2)); }); });
}
} }
(void)({ const Value t260671 = x_105596; invoke(t260671, NM(188), SITE(170395), nullptr, uint32_t(0)); });
(void)({ const Value t260672 = x_105596; ({ const Value t260673[] = {Value((q2_105665 - (0.12 * u_105662))), Value((y2_105666 - ((tall2_105664 * u_105662) * 0.16))), Value((0.24 * u_105662)), Value(((tall2_105664 * u_105662) * 0.17))}; invoke(t260672, NM(46), SITE(170396), t260673, uint32_t(4)); }); });
}
} }
(void)({ const double t260674 = 1.0; set(x_105596, NM(30), Value(t260674), SITE(170397)); t260674; });
(void)({ const Value t260675 = TX(14539); set(x_105596, NM(27), t260675, SITE(170398)); t260675; });
(void)({ const Value t260676 = x_105596; invoke(t260676, NM(186), SITE(170399), nullptr, uint32_t(0)); });
{ double i_105670 = std::ceil((num(add(S37_105610, Value(2.0))) / 4.0));
for (; (((i_105670 * 4.0) - num(S37_105610)) < 90.0); (i_105670 = (i_105670 + 1.0))) {
{
double z_105671 = ((i_105670 * 4.0) - num(S37_105610)); double u_105672 = (K_105613 / z_105671);
(void)({ const Value t260678 = x_105596; ({ const Value t260679[] = {Value((f18557((num(s2_105649) * 7.18), Value(z_105671), vx_105603, eye4_105615, bend3_105611, K_105613) - (0.05 * u_105672))), Value((f18558(Value(z_105671), hy2_105604, high4_105609, K_105613) - (0.7 * u_105672))), Value((0.1 * u_105672)), Value((0.7 * u_105672))}; invoke(t260678, NM(250), SITE(170400), t260679, uint32_t(4)); }); });
}
} }
(void)({ const Value t260680 = x_105596; invoke(t260680, NM(188), SITE(170401), nullptr, uint32_t(0)); });
(void)f18561(0.45, 0.78, TX(14540), x_105596, ZS_105618, K_105613, s2_105649, hy2_105604, high4_105609, vx_105603, eye4_105615, bend3_105611);
(void)f18561(0.7, 0.78, TX(1735), x_105596, ZS_105618, K_105613, s2_105649, hy2_105604, high4_105609, vx_105603, eye4_105615, bend3_105611);
(void)({ const Value t260681 = TX(14541); set(x_105596, NM(27), t260681, SITE(170402)); t260681; });
(void)({ const Value t260682 = x_105596; invoke(t260682, NM(186), SITE(170403), nullptr, uint32_t(0)); });
{ double i_105673 = std::ceil((num(add(S37_105610, Value(4.0))) / 25.0));
for (; (((i_105673 * 25.0) - num(S37_105610)) < 170.0); (i_105673 = (i_105673 + 1.0))) {
{
double z_105674 = ((i_105673 * 25.0) - num(S37_105610)); double u_105675 = (K_105613 / z_105674); double r_105676 = Jmax(0.7, (0.07 * u_105675));
(void)({ const Value t260684 = x_105596; ({ const Value t260685[] = {Value((f18557((num(s2_105649) * 6.9), Value(z_105674), vx_105603, eye4_105615, bend3_105611, K_105613) - r_105676)), Value(((f18558(Value(z_105674), hy2_105604, high4_105609, K_105613) - (0.95 * u_105675)) - r_105676)), Value((2.0 * r_105676)), Value((2.0 * r_105676))}; invoke(t260684, NM(250), SITE(170404), t260685, uint32_t(4)); }); });
}
} }
(void)({ const Value t260686 = x_105596; invoke(t260686, NM(188), SITE(170405), nullptr, uint32_t(0)); });
}
}
double cx_105621 = f18557(me_105614, Value(Z6_105608), vx_105603, eye4_105615, bend3_105611, K_105613); Value k_105622 = get(self, NM(1075), SITE(170406)); double y_105623 = f18558(Value(Z6_105608), hy2_105604, high4_105609, K_105613); Value lean5_105624 = ({ const Value t260687[] = {Value((num(get(self, NM(770), SITE(170407))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_5007, undefined, t260687, uint32_t(3)); });
(void)({ const Value t260688 = x_105596; invoke(t260688, NM(35), SITE(170408), nullptr, uint32_t(0)); });
(void)({ const Value t260689 = x_105596; ({ const Value t260690[] = {Value(cx_105621), Value(y_105623)}; invoke(t260689, NM(207), SITE(170409), t260690, uint32_t(2)); }); });
if (truthy(k_105622)) {
{
(void)({ const Value t260691 = x_105596; ({ const Value t260692[] = {Value(1.0), Value((num(lean5_105624) * 0.35)), Value(((-num(lean5_105624)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t260691, NM(1538), SITE(170410), t260692, uint32_t(6)); }); });
double u_105677 = (cw_105606 / num(get(k_105622, NM(331), SITE(170411))));
(void)({ const Value t260693 = x_105596; ({ const Value t260694[] = {get(k_105622, NM(167), SITE(170412)), Value(((-num(get(k_105622, NM(624), SITE(170413)))) * u_105677)), Value(((-num(get(k_105622, NM(484), SITE(170414)))) * u_105677)), Value((num(get(k_105622, NM(4), SITE(170415))) * u_105677)), Value((num(get(k_105622, NM(209), SITE(170416))) * u_105677))}; invoke(t260693, NM(47), SITE(170417), t260694, uint32_t(5)); }); });
(void)({ const Value t260695 = TX(640); set(x_105596, NM(243), t260695, SITE(170418)); t260695; });
for (Walk t260696(listed({Value((-1.0)), Value(1.0)})); t260696.next();) { Value q2_105678 = t260696.now();
{
(void)({ const Value t260697 = get(g_105612, NM(292), SITE(170419)); set(x_105596, NM(27), t260697, SITE(170420)); t260697; });
(void)({ const Value t260698 = x_105596; invoke(t260698, NM(35), SITE(170421), nullptr, uint32_t(0)); });
(void)({ const Value t260699 = x_105596; ({ const Value t260700[] = {Value(((num(q2_105678) * cw_105606) * 0.345)), Value(((-cw_105606) * 0.41))}; invoke(t260699, NM(207), SITE(170422), t260700, uint32_t(2)); }); });
(void)({ const Value t260701 = x_105596; ({ const Value t260702[] = {Value(((-cw_105606) * 0.2)), Value(((-cw_105606) * 0.2)), Value((cw_105606 * 0.4)), Value((cw_105606 * 0.4))}; invoke(t260701, NM(46), SITE(170423), t260702, uint32_t(4)); }); });
(void)({ const Value t260703 = x_105596; invoke(t260703, NM(40), SITE(170424), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t260704 = x_105596; invoke(t260704, NM(40), SITE(170425), nullptr, uint32_t(0)); });
if (truthy(get(g_105612, NM(76), SITE(170426)))) {
{
(void)({ const Value t260705 = get(g_105612, NM(76), SITE(170427)); set(x_105596, NM(27), t260705, SITE(170428)); t260705; });
(void)({ const Value t260706 = x_105596; ({ const Value t260707[] = {Value(0.0), Value((num(h4_105598) * 0.9)), w_105597, Value(((num(h4_105598) * 0.1) + 1.0))}; invoke(t260706, NM(46), SITE(170429), t260707, uint32_t(4)); }); });
}
}
(void)({ const Value t260708 = self; ({ const Value t260709[] = {x_105596, Value((flat11_105602 ? vx_105603 : (num(w_105597) / 2.0))), Value((flat11_105602 ? (hy2_105604 * 0.56) : ((hy2_105604 - Jmin(86.0, (hy2_105604 * 0.235))) - 12.0))), Value((flat11_105602 ? Jmin(74.0, (hy2_105604 * 0.34)) : Jmin(86.0, (hy2_105604 * 0.235)))), turn6_105594, Value(flat11_105602)}; invoke(t260708, NM(2430), SITE(170430), t260709, uint32_t(6)); }); });
return undefined;
}
// hit 158116
Value w18607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105819 = c[0]; Value s2_105820 = c[1]; Value w_105821 = c[2]; Value t261185 = c[3]; if (t261185.undef()) t261185 = Value(0.0); Value after_105822 = t261185; 
(void)({ const Value t261186 = get(self, NM(1902), SITE(170813)); ({ const Value t261187[] = {made(SHAPE(2524), {({ Value t261188 = get(self, NM(566), SITE(170814)); add(t261188, Value((num(after_105822) / 1000.0))); }), ({ Value t261189 = get(self, NM(566), SITE(170815)); add(t261189, Value((num(add(after_105822, ms_105819)) / 1000.0))); }), s2_105820, w_105821})}; invoke(t261186, NM(2), SITE(170816), t261187, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1902), SITE(170817)), SITE(170818)), Value(12.0), 1)) {
(void)({ const Value t261190 = get(self, NM(1902), SITE(170819)); invoke(t261190, NM(277), SITE(170820), nullptr, uint32_t(0)); });
}
return undefined;
}
// none 159039
Value w18689(const Call& c) { (void)c;      
return TX(14821);
}
// log 159204
Value w18738(const Call& c) { (void)c;     Value x_105979 = c[0]; Value k_105980 = c[1]; 
return glue({TX(15054), (equal(k_105980, TX(2544)) ? TX(15055) : TX(15056))});
}
// then 159246
Value w18752(const Call& c) { (void)c;     Value x_105986 = c[0]; Value k_105987 = c[1]; 
return (equal(k_105987, TX(14140)) ? listed({listed({TX(3251), TX(15088), TX(3060)}), listed({TX(2), TX(15089)})}) : listed({listed({TX(3251), TX(15090), TX(3060)})}));
}
// tease 159259
Value w18757(const Call& c) { (void)c;      
return TX(15095);
}
// act 159614
Value w18854(const Call& c) { (void)c;     Value x_106100 = c[0]; Value k_106101 = c[1]; Value D10_106102 = c[2]; 
(void)({ Value t261491 = get(x_106100, NM(208), SITE(171239)); ({ const double t261490 = (truthy(({ const Value t261489 = get(get(x_106100, NM(208), SITE(171237)), NM(2082), SITE(171238)); truthy(t261489) ? t261489 : Value(!equal(k_106101, TX(2574))); })) ? 1.0 : 0.0); set(t261491, NM(2082), Value(t261490), SITE(171240)); t261490; }); });
if (!equal(k_106101, TX(2574))) {
(void)({ const Value t261492 = D10_106102; ({ const Value t261493[] = {get(x_106100, NM(78), SITE(171241))}; invoke(t261492, NM(2167), SITE(171242), t261493, uint32_t(1)); }); });
}
return undefined;
}
// sec5 159964
Value w18918(const Call& c) { (void)c;     Value v_106160 = c[0]; Value t261548 = c[1]; if (t261548.undef()) t261548 = Value(2.0); Value d_106161 = t261548; 
return ({ const Value t261549 = v_106160; ({ const Value t261550[] = {d_106161}; invoke(t261549, NM(201), SITE(171323), t261550, uint32_t(1)); }); });
}
// function 160478
Value w19040(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106397 = c.fn->held_()[0];  Value x_106399 = c[0]; 
return made(SHAPE(824), {get(({ Value t261950 = G.FAULTS_5111; element(t261950, get(x_106399, NM(208), SITE(171574))); }), NM(1055), SITE(171575)), get(({ const Value t261951[] = {get(x_106399, NM(208), SITE(171576)), get(car3_106397, NM(148), SITE(171577))}; call(G.faultOf_5121, undefined, t261951, uint32_t(2)); }), NM(167), SITE(171578))});
}
// classFor 160844
Value w19085(const Call& c) { (void)c;     Value s2_106472 = c[0]; 
Value c2_106473 = ({ const Value t262102 = element(({ const Value t262100 = ({ const Value t262098 = ({ const Value t262096 = get(s2_106472, NM(1434), SITE(171690)); ({ const Value t262097[] = {Value(function(w19086, "", 1, {}, 2))}; invoke(t262096, NM(53), SITE(171691), t262097, uint32_t(1)); }); }); ({ const Value t262099[] = {Value(function(w19087, "", 1, {}, 2))}; invoke(t262098, NM(16), SITE(171692), t262099, uint32_t(1)); }); }); ({ const Value t262101[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t262100, NM(68), SITE(171693), t262101, uint32_t(1)); }); }), 0.0); !t262102.none() ? t262102 : Value(15.0); });
return (less(c2_106473, Value(11.6), 0) ? TX(3665) : (less(c2_106473, Value(13.6), 0) ? TX(3421) : TX(15621)));
}
// ok 160912
Value w19135(const Call& c) { (void)c;     Value s2_106508 = c[0]; 
return ({ const Value t262157 = get(s2_106508, NM(1434), SITE(171741)); ({ const Value t262158[] = {Value(function(w19136, "", 1, {s2_106508}, 2))}; invoke(t262157, NM(56), SITE(171742), t262158, uint32_t(1)); }); });
}
// function 161069
Value w19185(const Call& c) { (void)c;     Value x_106559 = c[0]; 
return get(x_106559, NM(208), SITE(171834));
}
// function 161483
Value w19236(const Call& c) { (void)c;   const Value k_106730 = c.fn->held_()[0];  Value c3_106733 = c[0]; 
return Value(equal(get(c3_106733, NM(87), SITE(172310)), k_106730));
}
// scenelater 161489
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106734 = c[0]; Value id_106735 = c[1]; 
(void)({ const Value t262962[] = {s2_106734}; call(G.free2_5266, undefined, t262962, uint32_t(1)); });
if (truthy(get(s2_106734, NM(2064), SITE(172311)))) {
(void)({ const Value t262963 = id_106735; set(get(s2_106734, NM(2064), SITE(172312)), NM(2027), t262963, SITE(172313)); t262963; });
}
return undefined;
}
// function 163109
Value w19441(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value p_107168 = c[0]; 
return ({ const Value t264743[] = {get(element(G.PARTS2_5270, p_107168), NM(65), SITE(174032)), listed({TX(2582), get(c2_107124, NM(50), SITE(174033)), p_107168}), made(SHAPE(2614), {({ const Value t264744 = element(G.PARTS2_5270, p_107168); ({ const Value t264745[] = {get(c2_107124, NM(148), SITE(174034))}; invoke(t264744, NM(513), SITE(174035), t264745, uint32_t(1)); }); }), get(element(G.PARTS2_5270, p_107168), NM(512), SITE(174036))})}; call(G.ch_5335, undefined, t264743, uint32_t(3)); });
}
// rented 163123
Value w19448(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107176 = c[0]; 
Value c2_107177 = get(s2_107176, NM(2107), SITE(174057));
if (!truthy(c2_107177)) {
return ({ const Value t264764 = G.V4_5343; ({ const Value t264765[] = {s2_107176}; invoke(t264764, NM(1983), SITE(174058), t264765, uint32_t(1)); }); });
}
Value k_107178 = ({ Value t264766 = G.CARS4_5089; element(t264766, get(c2_107177, NM(148), SITE(174059))); }); Value l_107179 = ({ const Value t264771 = ({ const Value t264769 = ({ const Value t264767 = f5438(s2_107176); ({ const Value t264768[] = {Value(function(w19449, "", 1, {s2_107176}, 2))}; invoke(t264767, NM(16), SITE(174060), t264768, uint32_t(1)); }); }); ({ const Value t264770[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t264769, NM(53), SITE(174061), t264770, uint32_t(1)); }); }); ({ const Value t264772[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t264771, NM(68), SITE(174062), t264772, uint32_t(1)); }); });
return made(SHAPE(2617), {TX(16271), glue({({ const Value t264773[] = {get(c2_107177, NM(148), SITE(174063))}; call(G.carName_5095, undefined, t264773, uint32_t(1)); }), TX(16024)}), glue({TX(16272), ({ const Value t264774[] = {get(c2_107177, NM(2108), SITE(174064))}; call(G.money_5078, undefined, t264774, uint32_t(1)); }), TX(3578), (truthy(get(c2_107177, NM(2222), SITE(174066))) ? glue({TX(249), ({ const Value t264775[] = {get(c2_107177, NM(2222), SITE(174065))}; call(G.money_5078, undefined, t264775, uint32_t(1)); }), TX(16273)}) : TX(2))}), get(c2_107177, NM(148), SITE(174067)), ({ const Value t264776[] = {c2_107177}; call(G.coatOf_5168, undefined, t264776, uint32_t(1)); }), listed({listed({TX(16274), Value(toStr(get(k_107178, NM(427), SITE(174068))))}), listed({TX(16275), glue({({ const Value t264777[] = {({ const Value t264778[] = {c2_107177}; call(G.expected_5186, undefined, t264778, uint32_t(1)); })}; call(G.sec5_5080, undefined, t264777, uint32_t(1)); }), TX(2772)})}), listed({TX(2749), ({ const Value t264779[] = {get(c2_107177, NM(1919), SITE(174069))}; call(G.cond_5334, undefined, t264779, uint32_t(1)); })}), listed({TX(2767), ({ const Value t264780[] = {get(c2_107177, NM(1926), SITE(174070))}; call(G.cond_5334, undefined, t264780, uint32_t(1)); })}), listed({TX(2781), glue({Value(Jround(num(get(get(c2_107177, NM(1757), SITE(174071)), NM(12), SITE(174072))))), TX(4895)})})}), listed({TX(2979)}), listed({made(SHAPE(751), {TX(16276), (truthy(lengthOf(l_107179, SITE(174073))) ? TX(2) : TX(16277)), ({ const Value t264781 = l_107179; ({ const Value t264782[] = {Value(function(w19452, "", 2, {s2_107176}, 2))}; invoke(t264781, NM(16), SITE(174074), t264782, uint32_t(1)); }); })})})});
}
// function 163148
Value w19461(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107205 = c[0]; Value b_107206 = c[1]; 
return Value(({ Value t264848 = get(element(G.CARS4_5089, a2_107205), NM(2096), SITE(174132)); (num(t264848) - num(get(element(G.CARS4_5089, b_107206), NM(2096), SITE(174133)))); }));
}
// function 164100
Value w19582(const Call& c) { (void)c;   const Value c2_107465 = c.fn->held_()[0];  Value p_107466 = c[0]; 
return ({ const Value t265667 = p_107466; ({ const Value t265668[] = {Value(0.37), Value(0.28), Value(function(w19583, "", 1, {}, 2)), ({ Value t265670 = ({ const Value t265669 = get(get(c2_107465, NM(78), SITE(175155)), NM(1168), SITE(175156)); !t265669.none() ? t265669 : Value((-0.02)); }); add(t265670, Value((0.003 * std::sin((num(get(c2_107465, NM(160), SITE(175157))) * 2.2))))); })}; invoke(t265667, NM(463), SITE(175158), t265668, uint32_t(4)); }); });
}
// cover 164324
Value w19633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107585 = c[0]; Value V5_107586 = c[1]; const Value t265998 = c[2]; needObject(t265998); Value t265999 = get(t265998, NM(153), SITE(175526)); if (t265999.undef()) t265999 = Value(1.0); Value n3_107587 = t265999; Value paper2_107588 = get(t265998, NM(858), SITE(175527)); 
Value A3_107589 = ({ Value t266000 = G.ART_990; element(t266000, get(self, NM(148), SITE(175528))); }); Value G17_107590 = get(self, NM(271), SITE(175529)); Value P16_107591 = ({ const Value t266001[] = {get(self, NM(148), SITE(175530))}; call(G.panes2_992, undefined, t266001, uint32_t(1)); }); Value k_107592 = get(V5_107586, NM(87), SITE(175531)); Value tape2_107593 = (truthy(paper2_107588) ? TX(16452) : TX(16453)); Value p_107594 = ({ const Value t266002[] = {x_107585, k_107592}; construct(G.Pen2_1783, t266002, uint32_t(2)); });
(void)({ const Value t266003 = x_107585; invoke(t266003, NM(35), SITE(175532), nullptr, uint32_t(0)); });
(void)({ const Value t266004 = x_107585; ({ const Value t266005[] = {({ const Value t266006 = V5_107586; ({ const Value t266007[] = {get(get(self, NM(1186), SITE(175533)), NM(260), SITE(175534))}; invoke(t266006, NM(122), SITE(175535), t266007, uint32_t(1)); }); }), get(V5_107586, NM(8), SITE(175536))}; invoke(t266004, NM(207), SITE(175537), t266005, uint32_t(2)); }); });

(void)({ const Value t266008 = x_107585; ({ const Value t266009[] = {Value(1.0), Value((-1.0))}; invoke(t266008, NM(182), SITE(175538), t266009, uint32_t(2)); }); });
(void)({ const Value t266010 = x_107585; ({ const Value t266011[] = {k_107592, k_107592}; invoke(t266010, NM(182), SITE(175539), t266011, uint32_t(2)); }); });
if (truthy(P16_107591)) {
{
Value B13_107606 = get(P16_107591, NM(84), SITE(175540)); Value big4_107607 = ({ const Value t266012 = B13_107606; ({ const Value t266013[] = {Value(function(w19635, "", 3, {B13_107606}, 2)), Value(0.0)}; invoke(t266012, NM(475), SITE(175541), t266013, uint32_t(2)); }); });
(void)({ const Value t266014 = x_107585; invoke(t266014, NM(35), SITE(175542), nullptr, uint32_t(0)); });
(void)({ const Value t266015 = x_107585; ({ const Value t266016[] = {Value(0.01), Value(0.01)}; invoke(t266015, NM(182), SITE(175543), t266016, uint32_t(2)); }); });
(void)({ const Value t266017 = x_107585; ({ const Value t266018[] = {get(P16_107591, NM(279), SITE(175544))}; invoke(t266017, NM(322), SITE(175545), t266018, uint32_t(1)); }); });
(void)({ const Value t266019 = x_107585; ({ const Value t266020[] = {Value(100.0), Value(100.0)}; invoke(t266019, NM(182), SITE(175546), t266020, uint32_t(2)); }); });
(void)({ const Value t266021 = B13_107606; ({ const Value t266022[] = {Value(function(w19636, "", 2, {n3_107587, B13_107606, big4_107607, paper2_107588, p_107594}, 2))}; invoke(t266021, NM(21), SITE(175547), t266022, uint32_t(1)); }); });
(void)({ const Value t266023 = x_107585; invoke(t266023, NM(40), SITE(175548), nullptr, uint32_t(0)); });
if (less(n3_107587, Value(0.3), 1)) {
{
(void)({ const Value t266024 = x_107585; invoke(t266024, NM(35), SITE(175549), nullptr, uint32_t(0)); });
(void)({ const Value t266025 = x_107585; const Value t266027 = get(t266025, NM(30), SITE(175550)); const double t266028 = (num(t266027) * Jmin(1.0, ((num(n3_107587) * 1.4) - 0.4))); set(t266025, NM(30), Value(t266028), SITE(175551)); t266028; });
(void)({ const Value t266029 = x_107585; ({ const Value t266030[] = {Value(0.01), Value(0.01)}; invoke(t266029, NM(182), SITE(175552), t266030, uint32_t(2)); }); });
(void)({ const Value t266031 = tape2_107593; set(x_107585, NM(185), t266031, SITE(175553)); t266031; });
(void)({ const double t266032 = Jmax(3.0, (120.0 / num(k_107592))); set(x_107585, NM(189), Value(t266032), SITE(175554)); t266032; });
(void)({ const Value t266033 = x_107585; ({ const Value t266034[] = {get(P16_107591, NM(279), SITE(175555))}; invoke(t266033, NM(190), SITE(175556), t266034, uint32_t(1)); }); });
(void)({ const Value t266035 = x_107585; invoke(t266035, NM(40), SITE(175557), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t266036 = !truthy(P16_107591); t266036 ? Value(t266036) : get(G17_107590, NM(102), SITE(175558)); }))) {
{
double w_107618 = Jmin(0.3, (num(get(G17_107590, NM(59), SITE(175559))) * 0.16)); double a2_107619 = (num(get(G17_107590, NM(1998), SITE(175560))) - w_107618); double b_107620 = Jmax(0.24, num(get(G17_107590, NM(717), SITE(175561)))); double h4_107621 = Jmax(0.24, (num(get(G17_107590, NM(460), SITE(175562))) * 0.34));
if (less(n3_107587, Value(0.4), 1)) {
{
(void)({ const Value t266037 = p_107594; ({ const Value t266038[] = {listed({listed({Value(a2_107619), Value(b_107620)}), listed({Value((a2_107619 + (2.0 * w_107618))), Value((b_107620 + 0.02))}), listed({Value(((a2_107619 + (2.0 * w_107618)) - 0.03)), Value((b_107620 + h4_107621))}), listed({Value((a2_107619 + 0.02)), Value(((b_107620 + h4_107621) + 0.02))})}), (truthy(paper2_107588) ? TX(16454) : TX(16455)), TX(16456), Value(0.008)}; invoke(t266037, NM(259), SITE(175563), t266038, uint32_t(4)); }); });
(void)({ const Value t266039 = x_107585; invoke(t266039, NM(35), SITE(175564), nullptr, uint32_t(0)); });
(void)({ const Value t266040 = x_107585; invoke(t266040, NM(186), SITE(175565), nullptr, uint32_t(0)); });
(void)({ const Value t266041 = x_107585; ({ const Value t266042[] = {Value(a2_107619), Value(b_107620), Value((2.0 * w_107618)), Value(h4_107621)}; invoke(t266041, NM(250), SITE(175566), t266042, uint32_t(4)); }); });
(void)({ const Value t266043 = x_107585; invoke(t266043, NM(322), SITE(175567), nullptr, uint32_t(0)); });
if (truthy(paper2_107588)) {
{
(void)f19634(Value(a2_107619), Value(b_107620), Value((a2_107619 + (2.0 * w_107618))), Value((b_107620 + h4_107621)), null, Value(0.0), paper2_107588, p_107594);
(void)({ const Value t266044 = p_107594; ({ const Value t266045[] = {Value((a2_107619 + 0.02)), Value((b_107620 + (h4_107621 * 0.42))), Value(((2.0 * w_107618) - 0.04)), Value((h4_107621 * 0.44)), TX(16454), Value(0.0)}; invoke(t266044, NM(165), SITE(175568), t266045, uint32_t(6)); }); });
(void)({ const Value t266046 = p_107594; ({ const Value t266047[] = {TX(16457), Value((a2_107619 + w_107618)), Value((b_107620 + (h4_107621 * 0.66))), Value((w_107618 * 0.3)), TX(7269)}; invoke(t266046, NM(160), SITE(175569), t266047, uint32_t(5)); }); });
(void)({ const Value t266048 = p_107594; ({ const Value t266049[] = {TX(16458), Value((a2_107619 + w_107618)), Value((b_107620 + (h4_107621 * 0.46))), Value((w_107618 * 0.27)), TX(7269)}; invoke(t266048, NM(160), SITE(175570), t266049, uint32_t(5)); }); });
}
}
(void)({ const Value t266050 = x_107585; invoke(t266050, NM(40), SITE(175571), nullptr, uint32_t(0)); });
for (Walk t266051(listed({listed({Value(a2_107619), Value((b_107620 + h4_107621))}), listed({Value(((a2_107619 + (2.0 * w_107618)) - 0.03)), Value(((b_107620 + h4_107621) - 0.02))})})); t266051.next();) { Value q2_107622 = t266051.now();
(void)({ const Value t266052 = p_107594; ({ const Value t266053[] = {element(q2_107622, 0.0), element(q2_107622, 1.0), Value(function(w19638, "", 1, {tape2_107593}, 2)), Value(0.7)}; invoke(t266052, NM(463), SITE(175572), t266053, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t266054 = get(A3_107589, NM(592), SITE(175573)); ({ const Value t266055[] = {Value(function(w19639, "", 2, {n3_107587, p_107594, paper2_107588}, 2))}; invoke(t266054, NM(21), SITE(175574), t266055, uint32_t(1)); }); });
(void)({ const Value t266056 = x_107585; invoke(t266056, NM(40), SITE(175575), nullptr, uint32_t(0)); });
return undefined;
}
// function 165887
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108138 = c[0]; 
(void)({ const Value t267292 = p2_108138; ({ const Value t267293[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5436}; invoke(t267292, NM(150), SITE(176513), t267293, uint32_t(4)); }); });
(void)({ const Value t267294 = p2_108138; ({ const Value t267295[] = {Value(0.0), Value(0.0), Value(0.02), TX(4344), Value(0.0)}; invoke(t267294, NM(150), SITE(176514), t267295, uint32_t(5)); }); });
(void)({ const Value t267296 = p2_108138; ({ const Value t267297[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5436, Value(0.005)}; invoke(t267296, NM(210), SITE(176515), t267297, uint32_t(3)); }); });
return undefined;
}
// LOW 166048
Value w19925(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5494);
}
// function 166477
Value w19958(const Call& c) { (void)c;   const double S03_108272 = num(c.fn->held_()[0]); const Value u_108274 = c.fn->held_()[1]; const Value c2_108267 = c.fn->held_()[2];  Value p_108275 = c[0]; 
{ double r_108276 = 0.0;
for (; (r_108276 < 6.0); (r_108276 = (r_108276 + 1.0))) {
{ double n3_108277 = 0.0;
for (; (n3_108277 < 15.0); (n3_108277 = (n3_108277 + 1.0))) {
{
double a2_108278 = ({ double t267721 = ((S03_108272 + 0.45) + (r_108276 * 0.42)); (t267721 + (n3_108277 * 0.17)); }); double q2_108279 = (Jmod(({ double t267722 = (n3_108277 * 37.0); (t267722 + (r_108276 * 61.0)); }), 100.0) / 100.0);
if (((a2_108278 > (S03_108272 + 3.0)) || less(Value(q2_108279), u_108274, 1))) {
continue;
}
double y_108280 = ((0.95 + (r_108276 * 0.2)) + 0.2); double j_108281 = (0.05 * std::fabs(std::sin(((num(get(c2_108267, NM(160), SITE(176849))) * (6.0 + (q2_108279 * 4.0))) + (q2_108279 * 9.0)))));
(void)({ const Value t267723 = p_108275; ({ const Value t267724[] = {listed({listed({Value((a2_108278 - 0.03)), Value(((y_108280 - 0.06) + j_108281))}), listed({Value((a2_108278 - 0.05)), Value(((y_108280 + 0.05) + j_108281))})}), ({ Value t267725 = listed({TX(4225), TX(4226), TX(3918)}); element(t267725, Jmod(n3_108277, 3.0)); }), Value(0.02)}; invoke(t267723, NM(210), SITE(176850), t267724, uint32_t(3)); }); });
(void)({ const Value t267726 = p_108275; ({ const Value t267727[] = {listed({listed({Value((a2_108278 + 0.03)), Value(((y_108280 - 0.06) + j_108281))}), listed({Value((a2_108278 + 0.055)), Value(((y_108280 + 0.05) + j_108281))})}), ({ Value t267728 = listed({TX(4225), TX(4226), TX(3918)}); element(t267728, Jmod(n3_108277, 3.0)); }), Value(0.02)}; invoke(t267726, NM(210), SITE(176851), t267727, uint32_t(3)); }); });
(void)({ const Value t267729 = p_108275; ({ const Value t267730[] = {Value(a2_108278), Value(((y_108280 - 0.01) + j_108281)), Value(0.034), ({ Value t267731 = listed({TX(4225), TX(4226), TX(3918)}); element(t267731, Jmod(n3_108277, 3.0)); }), Value(0.0)}; invoke(t267729, NM(150), SITE(176852), t267730, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 166590
Value w19983(const Call& c) { (void)c;     Value e_108346 = c[0]; 
return get(e_108346, NM(87), SITE(177003));
}
// function 166711
Value w19997(const Call& c) { (void)c;   const Value p_108380 = c.fn->held_()[0];  const Value t268029 = listOf(c[0]); Value a2_108382 = element(t268029, 0.0); Value c2_108383 = element(t268029, 1.0); Value q2_108384 = element(t268029, 2.0); Value n3_108385 = c[1]; 
(void)({ const Value t268030 = p_108380; ({ const Value t268031[] = {a2_108382, Value(0.0), Value(0.18), Value(0.19), TX(5640), Value(1.0), Value(0.01)}; invoke(t268030, NM(165), SITE(177086), t268031, uint32_t(7)); }); });
(void)({ const Value t268032 = p_108380; ({ const Value t268033[] = {a2_108382, Value(0.05), Value(0.18), Value(0.09), c2_108383, Value(0.0)}; invoke(t268032, NM(165), SITE(177087), t268033, uint32_t(6)); }); });
(void)({ const Value t268034 = p_108380; ({ const Value t268035[] = {q2_108384, add(a2_108382, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_108385, Value(1.0)) ? TX(4215) : TX(4260))}; invoke(t268034, NM(160), SITE(177088), t268035, uint32_t(5)); }); });
(void)({ const Value t268036 = p_108380; ({ const Value t268037[] = {listed({listed({add(a2_108382, Value(0.02)), Value(0.19)}), listed({add(a2_108382, Value(0.03)), Value(0.15)})}), c2_108383, Value(0.012)}; invoke(t268036, NM(210), SITE(177089), t268037, uint32_t(3)); }); });
return undefined;
}
// dim15 167128
Value f20015(Value c2_108435, Value d_108431) { Globals& G = *now_; 
return ({ const Value t268227[] = {({ const Value t268228 = c2_108435; ({ const Value t268229[] = {Value(function(w20016, "", 1, {d_108431}, 2))}; invoke(t268228, NM(16), SITE(177191), t268229, uint32_t(1)); }); })}; call(G.css11_5498, undefined, t268227, uint32_t(1)); });
}
// function 167217
Value w20036(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108488 = c.fn->held_()[0];  Value p_108489 = c[0]; 
return ({ const Value t268356[] = {p_108489, get(c2_108488, NM(160), SITE(177276)), get(c2_108488, NM(78), SITE(177277))}; call(G.boiler_5528, undefined, t268356, uint32_t(3)); });
}
// tyre2 167998
Value f20176(double x_108846, Value y_108847, double l_108848, Value p_108842) { Globals& G = *now_; if (missing(l_108848)) l_108848 = 1.0; 
(void)({ const Value t269463 = p_108842; ({ const Value t269464[] = {Value((x_108846 - (l_108848 / 2.0))), y_108847, Value(l_108848), Value(0.3), TX(1813), G.INK14_5561, Value(0.05)}; invoke(t269463, NM(165), SITE(178027), t269464, uint32_t(7)); }); });
{ double a2_108849 = (((-l_108848) / 2.0) + 0.06);
for (; (a2_108849 < ((l_108848 / 2.0) - 0.04)); (void)(a2_108849 = (a2_108849 + 0.09))) {
(void)({ const Value t269466 = p_108842; ({ const Value t269467[] = {listed({listed({Value((x_108846 + a2_108849)), add(y_108847, Value(0.03))}), listed({Value((x_108846 + a2_108849)), add(y_108847, Value(0.27))})}), TX(16875), Value(0.02)}; invoke(t269466, NM(210), SITE(178028), t269467, uint32_t(3)); }); });
} }
return undefined;
}
// function 168290
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108986 = c[0]; 
(void)({ const Value t269749 = p3_108986; ({ const Value t269750[] = {TX(16899), TX(16900), G.INK14_5561, Value(0.012)}; invoke(t269749, NM(253), SITE(178181), t269750, uint32_t(4)); }); });
{ double n3_108987 = 0.0;
for (; (n3_108987 < 9.0); (n3_108987 = (n3_108987 + 1.0))) {
(void)({ const Value t269752 = p3_108986; ({ const Value t269753[] = {listed({listed({Value(((-0.5) + (n3_108987 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_108987 * 0.112))), Value(0.14)})}), TX(16901), Value(0.012)}; invoke(t269752, NM(210), SITE(178182), t269753, uint32_t(3)); }); });
} }
return undefined;
}
// put7 170424
Value w20463(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_109565 = c.fn->held_()[0]; Box* miss_109576 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_109591 = c[0]; Value b_109592 = c[1]; 
if (truthy(({ const Value t271142 = b_109592; !truthy(t271142) ? t271142 : Value(equal(get(self, NM(2044), SITE(179321)), c2_109565)); }))) {
{
(void)({ const Value t271143 = get(self, NM(4087), SITE(179322)); ({ const Value t271144[] = {k_109591, b_109592}; invoke(t271143, NM(206), SITE(179323), t271144, uint32_t(2)); }); });
(void)({ const Value t271145 = self; ({ const Value t271146[] = {k_109591, b_109592}; invoke(t271145, NM(2197), SITE(179324), t271146, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t271147 = get(self, NM(2182), SITE(179325)); ({ const Value t271148[] = {k_109591}; invoke(t271147, NM(533), SITE(179326), t271148, uint32_t(1)); }); });
(miss_109576->v = Value((num(miss_109576->v) + 1.0)));
}
}
return undefined;
}
// function 170449
Value w20467(const Call& c) { (void)c;      
return null;
}
// out 170475
Value w20473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109621 = c[0]; 
if (!equal(({ Value t271211; t271211 = ({ const Value t271212 = get(self, NM(2073), SITE(179360)); if (t271212.none()) goto L271210; get(t271212, NM(3745), SITE(179361)); }); L271210: t271211; }), c2_109621)) {
{
(void)({ const Value t271214 = ({ const Value t271213 = c2_109621; invoke(t271213, NM(3754), SITE(179362), nullptr, uint32_t(0)); }); set(self, NM(2073), t271214, SITE(179363)); t271214; });
(void)({ const Value t271215 = get(self, NM(2073), SITE(179364)); ({ const Value t271216[] = {get(c2_109621, NM(3744), SITE(179365))}; invoke(t271215, NM(3746), SITE(179366), t271216, uint32_t(1)); }); });
(void)({ const Value t271217 = Value(object()); set(self, NM(77), t271217, SITE(179367)); t271217; });
(void)({ Value t271220 = get(get(self, NM(2073), SITE(179370)), NM(793), SITE(179371)); ({ const double t271219 = ({ Value t271218 = get(self, NM(793), SITE(179368)); (num(t271218) * num(get(self, NM(3830), SITE(179369)))); }); set(t271220, NM(532), Value(t271219), SITE(179372)); t271219; }); });
}
}
Value kind3_109622 = ({ const Value t271221[] = {get(self, NM(451), SITE(179373))}; call(G.echoOf_5665, undefined, t271221, uint32_t(1)); });
Value h4_109623 = element(get(self, NM(77), SITE(179374)), kind3_109622);
if (!truthy(h4_109623)) {
{
(void)(h4_109623 = ({ Value t271224 = get(self, NM(77), SITE(179376)); ({ const Value t271223 = made(SHAPE(2734), {({ const Value t271222 = c2_109621; invoke(t271222, NM(3754), SITE(179375), nullptr, uint32_t(0)); })}); put(t271224, kind3_109622, t271223); t271223; }); }));
(void)({ const Value t271225 = get(h4_109623, NM(381), SITE(179377)); ({ const Value t271226[] = {get(self, NM(2073), SITE(179378))}; invoke(t271225, NM(3746), SITE(179379), t271226, uint32_t(1)); }); });
if (truthy(get(c2_109621, NM(3858), SITE(179380)))) {
{
Value I2_109624 = f6228(kind3_109622, get(c2_109621, NM(3855), SITE(179381)), undefined); Value b_109625 = ({ const Value t271227 = c2_109621; ({ const Value t271228[] = {Value(2.0), lengthOf(element(I2_109624, 0.0), SITE(179382)), get(c2_109621, NM(3855), SITE(179383))}; invoke(t271227, NM(3856), SITE(179384), t271228, uint32_t(3)); }); }); Value v_109626 = ({ const Value t271229 = c2_109621; invoke(t271229, NM(3858), SITE(179385), nullptr, uint32_t(0)); }); Value f3_109627 = ({ Value t271232 = h4_109623; ({ const Value t271231 = ({ const Value t271230 = c2_109621; invoke(t271230, NM(3755), SITE(179386), nullptr, uint32_t(0)); }); set(t271232, NM(525), t271231, SITE(179387)); t271231; }); });
double m3_109628 = Jround((num(get(c2_109621, NM(3855), SITE(179388))) / 12000.0));
Box* e_109629 = box(Value(0.0));
(void)({ const Value t271233 = I2_109624; ({ const Value t271234[] = {Value(function(w20474, "", 2, {b_109625, Value(m3_109628), Value(reinterpret_cast<uint64_t>(e_109629), 0)}, 2))}; invoke(t271233, NM(21), SITE(179389), t271234, uint32_t(1)); }); });
(void)({ const bool t271235 = false; set(v_109626, NM(3859), Value(t271235), SITE(179390)); t271235; });
(void)({ const Value t271236 = b_109625; set(v_109626, NM(1697), t271236, SITE(179391)); t271236; });
(void)({ const Value t271237 = TX(14160); set(f3_109627, NM(128), t271237, SITE(179392)); t271237; });
(void)({ const double t271238 = 160.0; set(get(f3_109627, NM(3756), SITE(179393)), NM(532), Value(t271238), SITE(179394)); t271238; });
(void)({ const Value t271239 = f3_109627; ({ const Value t271240[] = {v_109626}; invoke(t271239, NM(3746), SITE(179395), t271240, uint32_t(1)); }); });
(void)({ const Value t271241 = v_109626; ({ const Value t271242[] = {get(h4_109623, NM(381), SITE(179396))}; invoke(t271241, NM(3746), SITE(179397), t271242, uint32_t(1)); }); });
(void)({ Value t271244 = get(get(h4_109623, NM(381), SITE(179398)), NM(793), SITE(179399)); ({ const double t271243 = (1.0 / std::sqrt(num(add(Value(1.0), e_109629->v)))); set(t271244, NM(532), Value(t271243), SITE(179400)); t271243; }); });
}
}
}
}
return h4_109623;
}
// back 170919
Value w20524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271902 = null; set(self, NM(80), t271902, SITE(180086)); t271902; });
return undefined;
}
// layout 170997
Value w20543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109803 = c[0]; Value h4_109804 = c[1]; 
if (truthy(({ const Value t272065 = ({ const Value t272064 = get(self, NM(479), SITE(180237)); !truthy(t272064) ? t272064 : Value(equal(get(self, NM(982), SITE(180238)), w_109803)); }); !truthy(t272065) ? t272065 : Value(equal(get(self, NM(4100), SITE(180239)), h4_109804)); }))) {
return undefined;
}
(void)({ const Value t272066 = w_109803; set(self, NM(982), t272066, SITE(180240)); t272066; });
(void)({ const Value t272067 = h4_109804; set(self, NM(4100), t272067, SITE(180241)); t272067; });
(void)({ const Value t272068 = Value(object()); set(self, NM(3956), t272068, SITE(180242)); t272068; });
(void)({ const Value t272069 = global(NM(51), SITE(180243)); ({ const Value t272070[] = {get(self, NM(1383), SITE(180244)), made(SHAPE(561), {w_109803, h4_109804})}; invoke(t272069, NM(459), SITE(180245), t272070, uint32_t(2)); }); });
if (equal(get(get(self, NM(1383), SITE(180246)), NM(146), SITE(180247)), Value(1.0))) {
(void)({ const Value t272071 = global(NM(51), SITE(180248)); ({ const Value t272072[] = {get(self, NM(1383), SITE(180249)), made(SHAPE(93), {Value((num(w_109803) / 2.0)), Value((num(h4_109804) / 2.0))})}; invoke(t272071, NM(459), SITE(180250), t272072, uint32_t(2)); }); });
}
Value i_109805 = get(get(self, NM(730), SITE(180251)), NM(148), SITE(180252)); Value A3_109806 = element(G.ART_990, i_109805);
if (equal(get(self, NM(451), SITE(180253)), TX(2973))) {
{
(void)({ const Value t272073 = get(self, NM(1623), SITE(180254)); ({ const Value t272074[] = {i_109805, ({ const Value t272075 = get(get(self, NM(730), SITE(180255)), NM(3527), SITE(180256)); truthy(t272075) ? t272075 : Value(object()); }), w_109803, h4_109804}; invoke(t272073, NM(482), SITE(180257), t272074, uint32_t(4)); }); });
(void)({ const Value t272076 = get(self, NM(1623), SITE(180258)); ({ const Value t272077[] = {({ const Value t272079 = self; Value t272078 = get(t272079, NM(381), SITE(180259)); if (!truthy(t272078)) { t272078 = ({ const Value t272082 = ({ const Value t272080 = global(NM(5), SITE(180261)); ({ const Value t272081[] = {TX(19)}; invoke(t272080, NM(41), SITE(180262), t272081, uint32_t(1)); }); }); ({ const Value t272083[] = {TX(20)}; invoke(t272082, NM(43), SITE(180263), t272083, uint32_t(1)); }); }); set(t272079, NM(381), t272078, SITE(180260)); } t272078; }), w_109803, h4_109804}; invoke(t272076, NM(451), SITE(180264), t272077, uint32_t(3)); }); });
Value v_109817 = get(get(self, NM(1623), SITE(180265)), NM(194), SITE(180266));
(void)({ const Value t272084 = made(SHAPE(2748), {get(v_109817, NM(122), SITE(180267)), get(v_109817, NM(8), SITE(180268)), get(v_109817, NM(87), SITE(180269)), w_109803, h4_109804, get(get(self, NM(1623), SITE(180270)), NM(127), SITE(180271)), get(get(self, NM(1623), SITE(180272)), NM(657), SITE(180273)), get(get(self, NM(1623), SITE(180274)), NM(617), SITE(180275))}); set(self, NM(565), t272084, SITE(180276)); t272084; });
(void)({ const Value t272086 = ({ Value t272085 = get(self, NM(565), SITE(180277)); f5661(i_109805, t272085, get(self, NM(1623), SITE(180278))); }); set(self, NM(479), t272086, SITE(180279)); t272086; });
(void)({ Value t272088 = get(self, NM(479), SITE(180281)); ({ const Value t272087 = add(get(A3_109806, NM(720), SITE(180280)), Value(0.4)); set(t272088, NM(4078), t272087, SITE(180282)); t272087; }); });
(void)({ Value t272090 = get(self, NM(565), SITE(180284)); ({ const double t272089 = (num(get(v_109817, NM(87), SITE(180283))) * 0.1); set(t272090, NM(484), Value(t272089), SITE(180285)); t272089; }); });
return undefined;
}
}
Value R5_109807 = ({ const Value t272092 = ({ Value t272091 = G.PLACE5_5603; element(t272091, get(self, NM(451), SITE(180286))); }); truthy(t272092) ? t272092 : G.shoprudy_exports_5356; }); Value D10_109808 = ({ const Value t272093 = get(R5_109807, NM(4101), SITE(180287)); truthy(t272093) ? t272093 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5690)}); }); double c2_109809 = (num(({ Value t272094 = get(A3_109806, NM(669), SITE(180288)); add(t272094, get(A3_109806, NM(720), SITE(180289))); })) / 2.0); double half6_109810 = Jmax(1.95, (num(lengthOf(A3_109806, SITE(180290))) / 2.0)); Value need3_109811 = ({ Value t272095 = add(Value(((2.0 * half6_109810) + 0.42)), element(D10_109808, 0.0)); add(t272095, element(D10_109808, 1.0)); }); double k_109812 = ({ double t272096 = (num(w_109803) / num(need3_109811)); Jmin(t272096, (num(h4_109804) / num(element(D10_109808, 2.0)))); }); double y_109813 = Jround((num(h4_109804) - ({ double t272097 = (num(get(R5_109807, NM(4102), SITE(180291))) * k_109812); Jmin(t272097, (num(h4_109804) * 0.36)); }))); double wide4_109814 = ((num(w_109803) / k_109812) - num(need3_109811)); double l_109815 = (((c2_109809 - half6_109810) - 0.22) - num(element(D10_109808, 0.0))); double cx_109816 = (((Jmin(0.5, 0.36) * wide4_109814) * k_109812) - (l_109815 * k_109812));
(void)({ const Value t272098 = made(SHAPE(2749), {Value(function(w20544, "X", 1, {Value(cx_109816), Value(k_109812)}, 2)), Value(y_109813), Value(k_109812), w_109803, h4_109804, Value((y_109813 - (0.42 * k_109812))), Value((y_109813 - (0.42 * k_109812))), Value(cx_109816), Value((0.2 * k_109812))}); set(self, NM(565), t272098, SITE(180292)); t272098; });
(void)({ const Value t272101 = ({ const Value t272099 = R5_109807; ({ const Value t272100[] = {i_109805, Value(wide4_109814), get(self, NM(457), SITE(180293)), get(self, NM(730), SITE(180294))}; invoke(t272099, NM(479), SITE(180295), t272100, uint32_t(4)); }); }); set(self, NM(479), t272101, SITE(180296)); t272101; });
(void)({ const double t272102 = ((-cx_109816) / k_109812); set(get(self, NM(479), SITE(180297)), NM(12), Value(t272102), SITE(180298)); t272102; });
(void)({ Value t272104 = get(self, NM(479), SITE(180299)); ({ const double t272103 = ((num(w_109803) - cx_109816) / k_109812); set(t272104, NM(332), Value(t272103), SITE(180300)); t272103; }); });
(void)({ const Value t272106 = get(self, NM(479), SITE(180303)); Value t272105 = get(t272106, NM(481), SITE(180301)); if (t272105.none()) { t272105 = Value((num(get(get(self, NM(479), SITE(180304)), NM(210), SITE(180305))) - 0.34)); set(t272106, NM(481), t272105, SITE(180302)); } t272105; });
return undefined;
}
// engine 171412
Value w20627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110055 = c.fn->held_()[0]; const Value c2_110061 = c.fn->held_()[1];  Value on13_110071 = c[0]; 
return ({ Value t272920; t272920 = ({ const Value t272921 = get(self, NM(3637), SITE(181098)); const Value t272922 = get(t272921, NM(2049), SITE(181099)); if (t272922.none()) goto L272919; ({ const Value t272923[] = {(truthy(on13_110071) ? f5472(next3_110055, c2_110061) : null)}; call(t272922, t272921, t272923, uint32_t(1)); }); }); L272919: t272920; });
}
// leave 171457
Value w20639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(393), SITE(181185)), NM(220), SITE(181186)), null)) {
(void)({ Value t273025; t273025 = ({ const Value t273026 = get(self, NM(3637), SITE(181187)); const Value t273027 = get(t273026, NM(2183), SITE(181188)); if (t273027.none()) goto L273024; call(t273027, t273026, nullptr, uint32_t(0)); }); L273024: t273025; });
}
if (truthy(get(get(self, NM(393), SITE(181189)), NM(367), SITE(181190)))) {
(void)({ const Value t273028 = get(self, NM(393), SITE(181191)); invoke(t273028, NM(1673), SITE(181192), nullptr, uint32_t(0)); });
}
(void)({ const Value t273029 = null; set(get(self, NM(393), SITE(181193)), NM(220), t273029, SITE(181194)); t273029; });
(void)({ const Value t273030 = get(self, NM(1051), SITE(181195)); invoke(t273030, NM(4088), SITE(181196), nullptr, uint32_t(0)); });
return undefined;
}
// trophy 171832
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value p_110262 = c[0]; Value h4_110263 = c[1]; Value t273284 = c[2]; if (t273284.undef()) t273284 = Value(object()); Value o_110264 = t273284; 
(void)({ const Value t273285 = p_110262; ({ const Value t273286[] = {Value(((-0.2) * num(h4_110263))), Value(0.0), Value((0.4 * num(h4_110263))), Value((0.16 * num(h4_110263))), TX(4343), G.INK16_5731, Value(0.006)}; invoke(t273285, NM(165), SITE(181422), t273286, uint32_t(7)); }); });
(void)({ const Value t273287 = p_110262; ({ const Value t273288[] = {Value(((-0.13) * num(h4_110263))), Value((0.05 * num(h4_110263))), Value((0.26 * num(h4_110263))), Value((0.07 * num(h4_110263))), TX(3936), Value(0.0)}; invoke(t273287, NM(165), SITE(181423), t273288, uint32_t(6)); }); });
(void)({ const Value t273289 = p_110262; ({ const Value t273290[] = {Value(((-0.045) * num(h4_110263))), Value((0.16 * num(h4_110263))), Value((0.09 * num(h4_110263))), Value((0.16 * num(h4_110263))), TX(16705), G.INK16_5731, Value(0.005)}; invoke(t273289, NM(165), SITE(181424), t273290, uint32_t(7)); }); });
for (Walk t273291(listed({Value((-1.0)), Value(1.0)})); t273291.next();) { Value d_110265 = t273291.now();
(void)({ const Value t273292 = p_110262; ({ const Value t273293[] = {Value(((num(d_110265) * 0.25) * num(h4_110263))), Value((0.62 * num(h4_110263))), Value((0.11 * num(h4_110263))), Value(0.0), G.TAU80_5727, TX(3936), Value((0.035 * num(h4_110263)))}; invoke(t273292, NM(202), SITE(181425), t273293, uint32_t(7)); }); });
}
(void)({ const Value t273294 = p_110262; ({ const Value t273295[] = {glue({TX(278), Value(((-0.27) * num(h4_110263))), TX(249), Value((0.86 * num(h4_110263))), TX(479), Value(((-0.26) * num(h4_110263))), TX(249), Value((0.34 * num(h4_110263))), TX(16784), Value((0.31 * num(h4_110263))), TX(479), Value((0.26 * num(h4_110263))), TX(249), Value((0.34 * num(h4_110263))), TX(249), Value((0.27 * num(h4_110263))), TX(249), Value((0.86 * num(h4_110263))), TX(3780)}), ({ const Value t273296 = p_110262; ({ const Value t273297[] = {Value(((-0.27) * num(h4_110263))), Value(0.0), Value((0.27 * num(h4_110263))), Value(0.0), listed({Value(0.0), TX(16703)}), listed({Value(0.35), TX(17053)}), listed({Value(0.6), TX(17052)}), listed({Value(1.0), TX(16703)})}; invoke(t273296, NM(271), SITE(181426), t273297, uint32_t(8)); }); })}; invoke(t273294, NM(253), SITE(181427), t273295, uint32_t(2)); }); });
(void)({ const Value t273298 = p_110262; ({ const Value t273299[] = {({ const Value t273300 = get(o_110264, NM(39), SITE(181428)); truthy(t273300) ? t273300 : TX(4681); }), Value(0.0), Value((0.52 * num(h4_110263))), Value((0.17 * num(h4_110263))), TX(16706), TX(11), Value(600.0)}; invoke(t273298, NM(160), SITE(181429), t273299, uint32_t(7)); }); });
if (!truthy(get(o_110264, NM(404), SITE(181430)))) {
(void)({ const Value t273301 = p_110262; ({ const Value t273302[] = {Value(0.0), Value((0.86 * num(h4_110263))), Value(function(w20702, "", 1, {h4_110263}, 2))}; invoke(t273301, NM(463), SITE(181431), t273302, uint32_t(3)); }); });
}
return undefined;
}
// sound 172132
Value w20738(const Call& c) { (void)c;   const Value snd_110358 = c.fn->held_()[0];  Value q2_110360 = restArgs(c, 0); 
return ({ Value t273537; t273537 = ({ const Value t273538 = snd_110358; if (t273538.none()) goto L273536; ({ Arr* t273539 = array(1); spread(t273539, q2_110360); const Value t273539r = invoke(t273538, NM(1040), SITE(181621), t273539->a, uint32_t(t273539->n)); keep(t273539); t273539r; }); }); L273536: t273537; });
}
// function 172953
Value w20858(const Call& c) { (void)c;   Box* s2_110850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110850->v = Value(Jmod((num(s2_110850->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// frame 173175
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110904 = c[0]; 
if (truthy(({ const Value t275053 = ({ const bool t275048 = !truthy(get(get(self, NM(84), SITE(182580)), NM(1935), SITE(182581))); t275048 ? Value(t275048) : get(global(NM(5), SITE(182582)), NM(1096), SITE(182583)); }); truthy(t275053) ? t275053 : ({ Value t275050; t275050 = ({ const Value t275051 = get(self, NM(3637), SITE(182584)); const Value t275052 = get(t275051, NM(2939), SITE(182585)); if (t275052.none()) goto L275049; call(t275052, t275051, nullptr, uint32_t(0)); }); L275049: t275050; }); }))) {
return undefined;
}
Value w_110905 = get(get(self, NM(167), SITE(182586)), NM(3626), SITE(182587)); Value h4_110906 = get(get(self, NM(167), SITE(182588)), NM(3672), SITE(182589));
if (((!truthy(w_110905) || !truthy(h4_110906)) || !truthy(get(self, NM(253), SITE(182590))))) {
return undefined;
}
if (((!equal(w_110905, get(self, NM(4), SITE(182591))) || !equal(h4_110906, get(self, NM(209), SITE(182592)))) || ({ Value t275054 = get(self, NM(2663), SITE(182593)); !equal(t275054, global(NM(698), SITE(182594))); }))) {
{
(void)({ const Value t275055 = self; ({ const Value t275056[] = {w_110905, h4_110906}; invoke(t275055, NM(3972), SITE(182595), t275056, uint32_t(2)); }); });
(void)({ const bool t275057 = true; set(self, NM(1316), Value(t275057), SITE(182596)); t275057; });
}
}
if (({ Value t275062 = get(self, NM(474), SITE(182597)); !equal(t275062, Value(!!truthy(({ Value t275059; t275059 = get(({ const Value t275060 = get(self, NM(3637), SITE(182598)); const Value t275061 = get(t275060, NM(4124), SITE(182599)); if (t275061.none()) goto L275058; call(t275061, t275060, nullptr, uint32_t(0)); }), NM(474), SITE(182600)); L275058: t275059; })))); })) {
(void)({ const Value t275063 = self; invoke(t275063, NM(2034), SITE(182601), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(557), SITE(182602)))) {
{
if (truthy(({ const Value t275066 = get(self, NM(81), SITE(182603)); !truthy(t275066) ? t275066 : Value(({ Value t275065 = get(self, NM(160), SITE(182604)); less(t275065, ({ Value t275064 = G.END_5824; element(t275064, get(self, NM(81), SITE(182605))); }), 0); })); }))) {
(void)({ const Value t275067 = self; invoke(t275067, NM(1673), SITE(182606), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1998), SITE(182607)))) {
(void)({ const Value t275068 = self; invoke(t275068, NM(1919), SITE(182608), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1316), SITE(182609)))) {
return undefined;
}
(void)({ const bool t275069 = false; set(self, NM(1316), Value(t275069), SITE(182610)); t275069; });
(void)({ const Value t275070 = self; invoke(t275070, NM(3430), SITE(182611), nullptr, uint32_t(0)); });
(void)({ const Value t275071 = self; invoke(t275071, NM(339), SITE(182612), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t275073 = self; Value t275072 = get(t275073, NM(141), SITE(182613)); if (!truthy(t275072)) { t275072 = ({ Value t275075; t275075 = ({ const Value t275076 = get(self, NM(3637), SITE(182615)); const Value t275077 = get(t275076, NM(4125), SITE(182616)); if (t275077.none()) goto L275074; ({ const Value t275078[] = {TX(7133), Value((-45.0))}; call(t275077, t275076, t275078, uint32_t(2)); }); }); L275074: t275075; }); set(t275073, NM(141), t275072, SITE(182614)); } t275072; });
(void)({ Value t275080; t275080 = ({ const Value t275081 = get(get(self, NM(3637), SITE(182617)), NM(1051), SITE(182618)); if (t275081.none()) goto L275079; ({ const Value t275082[] = {TX(2935), G.HEARD_5830}; invoke(t275081, NM(404), SITE(182619), t275082, uint32_t(2)); }); }); L275079: t275080; });
(void)({ Value t275084; t275084 = ({ const Value t275085 = get(get(self, NM(3637), SITE(182620)), NM(1051), SITE(182621)); if (t275085.none()) goto L275083; ({ const Value t275086[] = {Value(array())}; invoke(t275085, NM(2480), SITE(182622), t275086, uint32_t(1)); }); }); L275083: t275084; });
Value wait_110907 = ({ const Value t275088 = add(({ const Value t275087 = get(self, NM(1004), SITE(182623)); truthy(t275087) ? t275087 : Value(0.0); }), dt_110904); set(self, NM(1004), t275088, SITE(182624)); t275088; });
if (less(wait_110907, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t275089 = 0.0; set(self, NM(1004), Value(t275089), SITE(182625)); t275089; });
(void)({ const Value t275090 = self; ({ const Value t275091[] = {Value(Jmin(num(wait_110907), 0.1))}; invoke(t275090, NM(429), SITE(182626), t275091, uint32_t(1)); }); });
(void)({ const Value t275092 = self; invoke(t275092, NM(339), SITE(182627), nullptr, uint32_t(0)); });
return undefined;
}
// things 173750
Value w20935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275979 = self; invoke(t275979, NM(220), SITE(183471), nullptr, uint32_t(0)); });
(void)({ const Value t275980 = self; invoke(t275980, NM(1793), SITE(183472), nullptr, uint32_t(0)); });
(void)({ const Value t275981 = self; invoke(t275981, NM(858), SITE(183473), nullptr, uint32_t(0)); });
return undefined;
}
// pack 174291
Value w21025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111545 = c[0]; Value a2_111546 = c[1]; Value b_111547 = c[2]; Value n3_111548 = c[3]; Value held6_111549 = c[4]; 
(void)({ const Value t276688 = p_111545; ({ const Value t276689[] = {Value((num(a2_111546) - 0.078)), b_111547, Value(0.156), Value(0.021), ({ const Value t276690 = p_111545; ({ const Value t276691[] = {Value(0.0), b_111547, Value(0.0), add(b_111547, Value(0.021)), listed({Value(0.0), TX(17446)}), listed({Value(1.0), TX(17447)})}; invoke(t276690, NM(271), SITE(183968), t276691, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t276688, NM(165), SITE(183969), t276689, uint32_t(8)); }); });
{ double i_111550 = 1.0;
for (; (i_111550 < 5.0); (i_111550 = (i_111550 + 1.0))) {
(void)({ const Value t276693 = p_111545; ({ const Value t276694[] = {listed({listed({Value((num(a2_111546) - 0.075)), add(b_111547, Value((i_111550 * 0.0042)))}), listed({add(a2_111546, Value(0.075)), add(b_111547, Value((i_111550 * 0.0042)))})}), TX(17448), Value(0.0008)}; invoke(t276693, NM(210), SITE(183970), t276694, uint32_t(3)); }); });
} }
(void)({ const Value t276695 = p_111545; ({ const Value t276696[] = {Value(({ double t276698 = (num(a2_111546) - 0.012); (t276698 + (truthy(held6_111549) ? 0.0 : ((num(({ const Value t276697[] = {Value(9.0), n3_111548}; call(G.hash_260, undefined, t276697, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_111547) - 0.001)), Value(0.02), Value(0.023), TX(17449), TX(17450), Value(0.002), Value(0.001)}; invoke(t276695, NM(165), SITE(183971), t276696, uint32_t(8)); }); });
return undefined;
}
// bands 174668
Value w21074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111779 = c[0]; Value a2_111780 = c[1]; Value b_111781 = c[2]; Value sway2_111782 = c[3]; 
double n3_111783 = Jmin(10.0, num(lengthOf(get(get(self, NM(253), SITE(184300)), NM(2350), SITE(184301)), SITE(184302))));
(void)({ const Value t277238 = p_111779; ({ const Value t277239[] = {a2_111780, b_111781, Value(function(w21075, "", 1, {Value(n3_111783)}, 2)), sway2_111782}; invoke(t277238, NM(463), SITE(184303), t277239, uint32_t(4)); }); });
return undefined;
}
// live 175548
Value w21207(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112227 = c.fn->held_()[0];  Value p_112228 = c[0]; Value t_112229 = c[1]; 
double a2_112230 = 3.9;
bool up6_112231 = (less(t_112229, Value(3.8), 1) && less(t_112229, Value(7.4), 0)); bool big4_112232 = less(({ const Value t278335[] = {get(q2_112227, NM(997), SITE(184799))}; call(G.long3_5899, undefined, t278335, uint32_t(1)); }), Value(6.0), 1);
if (big4_112232) {
(void)f21208(q2_112227, p_112228, a2_112230);
}
(void)({ const Value t278336 = p_112228; ({ const Value t278337[] = {Value((big4_112232 ? 4.7 : ({ double t278340 = (a2_112230 + (num(({ const Value t278338[] = {get(q2_112227, NM(997), SITE(184800))}; call(G.long3_5899, undefined, t278338, uint32_t(1)); })) / 2.0)); (t278340 - (less(({ const Value t278339[] = {get(q2_112227, NM(997), SITE(184801))}; call(G.long3_5899, undefined, t278339, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w21209, "", 1, {t_112229, Value(up6_112231)}, 2))}; invoke(t278336, NM(463), SITE(184802), t278337, uint32_t(3)); }); });
if (!big4_112232) {
(void)f21208(q2_112227, p_112228, a2_112230);
}
return undefined;
}
// function 175651
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112281 = c[0]; 
return ({ const Value t278498[] = {p3_112281, Value(3.0)}; call(G.lying_1792, undefined, t278498, uint32_t(2)); });
}
// function 175752
Value w21244(const Call& c) { (void)c;   const double u_112315 = num(c.fn->held_()[0]); const Value k_112314 = c.fn->held_()[1];  Value x_112316 = c[0]; Value m3_112317 = c[1]; 
{ double i_112318 = 0.0;
for (; (i_112318 < 5.0); (i_112318 = (i_112318 + 1.0))) {
{
double v_112319 = (u_112315 - (i_112318 * 0.05));
if ((v_112319 > 0.0)) {
(void)({ double t278639 = ((-(0.12 + ((v_112319 * 1.0) * num(k_112314)))) * num(m3_112317)); double t278640 = ((-((0.1 * i_112318) + ((0.7 * v_112319) * v_112319))) * num(m3_112317)); double t278641 = (((0.06 + (0.24 * v_112319)) * num(k_112314)) * num(m3_112317)); Value t278642 = listed({Value(222.0), Value(224.0), Value(222.0)}); f70(x_112316, Value(t278639), Value(t278640), t278641, t278642, Value(((0.7 * (1.0 - u_112315)) * Jmin(1.0, (v_112319 * 9.0)))), Value(i_112318)); });
}
}
} }
return undefined;
}
// back 175767
Value w21246(const Call& c) { Globals& G = *now_; (void)c;     Value p_112321 = c[0]; Value w_112322 = c[1]; Value h4_112323 = c[2]; 
(void)({ const Value t278643[] = {p_112321, Value((-0.1)), add(w_112322, Value(0.2)), h4_112323, TX(17676), TX(17677), Value(0.11), Value(0.34)}; call(G.block6_5909, undefined, t278643, uint32_t(8)); });
(void)({ const Value t278644 = p_112321; ({ const Value t278645[] = {Value((-0.1)), Value(0.0), add(w_112322, Value(0.2)), Value(0.42), TX(16856), Value(0.0)}; invoke(t278644, NM(165), SITE(184904), t278645, uint32_t(6)); }); });
for (Walk t278646(listed({Value(2.3), Value(4.6), Value(6.9)})); t278646.next();) { Value a2_112324 = t278646.now();
{
(void)({ const Value t278647 = p_112321; ({ const Value t278648[] = {Value((num(a2_112324) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4200)}; invoke(t278647, NM(165), SITE(184905), t278648, uint32_t(5)); }); });
{ double i_112325 = 0.0;
for (; (i_112325 < 3.0); (i_112325 = (i_112325 + 1.0))) {
(void)({ const Value t278650 = p_112321; ({ const Value t278651[] = {add(a2_112324, Value((i_112325 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t278652 = p_112321; ({ const Value t278653[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17678)}), listed({Value(1.0), TX(1827)})}; invoke(t278652, NM(271), SITE(184906), t278653, uint32_t(6)); }); }), G.INK21_5887}; invoke(t278650, NM(165), SITE(184907), t278651, uint32_t(6)); }); });
} }
{ Box* i_112326 = box(Value(0.0));
for (bool t278654 = false;; t278654 = true) { if (t278654) { i_112326 = box(i_112326->v); (i_112326->v = Value((num(i_112326->v) + 1.0)));
 } if (!less(i_112326->v, Value(4.0), 0)) break;
(void)({ const Value t278655 = p_112321; ({ const Value t278656[] = {({ Value t278657 = add(a2_112324, Value(0.14)); add(t278657, Value((num(i_112326->v) * 0.42))); }), Value(1.36), Value(function(w21247, "", 1, {Value(reinterpret_cast<uint64_t>(i_112326), 0), a2_112324}, 2))}; invoke(t278655, NM(463), SITE(184908), t278656, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278658 = p_112321; ({ const Value t278659[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17679), G.INK21_5887}; invoke(t278658, NM(165), SITE(184909), t278659, uint32_t(6)); }); });
(void)({ const Value t278660 = p_112321; ({ const Value t278661[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17680), G.INK21_5887}; invoke(t278660, NM(165), SITE(184910), t278661, uint32_t(6)); }); });
(void)({ const Value t278662 = p_112321; ({ const Value t278663[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17680), G.INK21_5887}; invoke(t278662, NM(165), SITE(184911), t278663, uint32_t(6)); }); });
(void)({ const Value t278664 = p_112321; ({ const Value t278665[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5887, Value(0.02)}; invoke(t278664, NM(210), SITE(184912), t278665, uint32_t(3)); }); });
(void)({ const Value t278666[] = {p_112321, w_112322, TX(17681), Value(0.3)}; call(G.tarmac2_5908, undefined, t278666, uint32_t(4)); });
(void)({ const Value t278667 = p_112321; ({ const Value t278668[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17682), Value(0.04)}; invoke(t278667, NM(202), SITE(184913), t278668, uint32_t(7)); }); });
return undefined;
}
// at15 176556
Value f21344(double u_112666, Value x02_112658, Value x12_112660, Value y02_112659, Value y12_112661, Value sag_112662) { Globals& G = *now_; 
return listed({({ const Value t279436[] = {x02_112658, x12_112660, Value(u_112666)}; call(G.mix39_5944, undefined, t279436, uint32_t(3)); }), Value(({ Value t279438 = ({ const Value t279437[] = {y02_112659, y12_112661, Value(u_112666)}; call(G.mix39_5944, undefined, t279437, uint32_t(3)); }); (num(t279438) - (((num(sag_112662) * 4.0) * u_112666) * (1.0 - u_112666))); }))});
}
// tower 177051
Value w21434(const Call& c) { (void)c;      
return made(SHAPE(2867), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4674), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4807), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21435, "back", 3, {}, 2)), Value(function(w21436, "live", 3, {}, 2)), Value(function(w21437, "over", 1, {}, 2))});
}
// back 177423
Value w21499(const Call& c) { Globals& G = *now_; (void)c;     Value p_113059 = c[0]; Value w_113060 = c[1]; Value h4_113061 = c[2]; 
(void)({ const Value t280659[] = {p_113059, w_113060, h4_113061, made(SHAPE(2882), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5979, undefined, t280659, uint32_t(4)); });
(void)({ const Value t280660[] = {p_113059, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5957, undefined, t280660, uint32_t(4)); });
(void)({ const Value t280661[] = {p_113059, Value(7.3), Value(0.1)}; call(G.eye3_5956, undefined, t280661, uint32_t(3)); });
{ double i_113062 = 0.0;
for (; (i_113062 < 15.0); (i_113062 = (i_113062 + 1.0))) {
{
double a2_113063 = (0.3 + (i_113062 * 0.56)); Value k_113064 = ({ Value t280663 = listed({TX(3400), TX(4510), TX(4505), TX(4504), TX(1062), TX(4420)}); element(t280663, Jmod((i_113062 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5649, k_113064))) {
(void)({ const Value t280664[] = {p_113059, Value(a2_113063), k_113064, made(SHAPE(2890), {Value(0.0), Value(((a2_113063 < 4.0) ? 1.0 : (-1.0))), ({ Value t280665 = listed({TX(88), TX(1290), TX(87)}); element(t280665, Jmod(i_113062, 3.0)); }), Value(i_113062), Value(0.8)}), Value(0.34)}; call(G.man2_5897, undefined, t280664, uint32_t(5)); });
}
}
} }
(void)({ const Value t280666 = p_113059; ({ const Value t280667[] = {Value((-0.1)), Value(0.3), add(w_113060, Value(0.2)), Value(0.08), TX(18034), Value(0.0)}; invoke(t280666, NM(165), SITE(185857), t280667, uint32_t(6)); }); });
return undefined;
}
// function 177566
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113117 = c[0]; 
(void)({ const Value t280849 = p2_113117; ({ const Value t280850[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t280849, NM(346), SITE(185943), t280850, uint32_t(4)); }); });
(void)({ const Value t280851 = p2_113117; ({ const Value t280852[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17992), G.INK22_5942, Value(0.03)}; invoke(t280851, NM(165), SITE(185944), t280852, uint32_t(7)); }); });
(void)({ const Value t280853 = p2_113117; ({ const Value t280854[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17795), G.INK22_5942, Value(0.02)}; invoke(t280853, NM(165), SITE(185945), t280854, uint32_t(7)); }); });
return undefined;
}
// over 178101
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value p_113445 = c[0]; Value t_113446 = c[1]; 
(void)({ const Value t281651 = p_113445; ({ const Value t281652[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t281651, NM(245), SITE(186314), t281652, uint32_t(6)); }); });
{ double i_113447 = 0.0;
for (; (i_113447 < 6.0); (i_113447 = (i_113447 + 1.0))) {
{
double u_113448 = Jmod(num(({ double t281655 = (num(t_113446) * 0.12); add(Value(t281655), ({ const Value t281654[] = {Value(i_113447), Value(5.0)}; call(G.hash_260, undefined, t281654, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281656 = p_113445; ({ const Value t281657[] = {Value((1.1 + (0.7 * num(({ const Value t281658[] = {Value(i_113447), Value(1.0)}; call(G.hash_260, undefined, t281658, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_113448))), Value(0.006), glue({TX(441), Value((0.6 * (1.0 - u_113448))), TX(22)}), Value(0.0)}; invoke(t281656, NM(150), SITE(186315), t281657, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 178572
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_113761 = c[0]; Value t_113762 = c[1]; Value q3_113763 = c[2]; 
Value y_113764 = get(q3_113763, NM(227), SITE(186661));
(void)({ Value t282372 = ({ const Value t282369[] = {q3_113763, Value(1.25)}; call(G.pit2_5989, undefined, t282369, uint32_t(2)); }); f6343(p_113761, TX(2863), 0.62, t282372, 1.25, made(SHAPE(2939), {t_113762, TX(4774), ({ const Value t282370 = q3_113763; ({ const Value t282371[] = {TX(2863), t_113762}; invoke(t282370, NM(2359), SITE(186662), t282371, uint32_t(2)); }); }), ((Jmod(num(t_113762), 6.0) < 3.4) ? TX(2813) : TX(2)), Value((-0.8)), (less(t_113762, Value(5.0), 1) ? TX(4734) : TX(2))})); });
{ double i_113765 = 0.0;
for (; (i_113765 < 14.0); (i_113765 = (i_113765 + 1.0))) {
{
double u_113766 = Jmod(num(({ double t282375 = (num(t_113762) * 0.04); add(Value(t282375), ({ const Value t282374[] = {Value(i_113765), Value(5.0)}; call(G.hash_260, undefined, t282374, uint32_t(2)); })); })), 1.0);
(void)({ const Value t282376 = p_113761; ({ const Value t282377[] = {Value(({ double t282381 = (0.5 + (0.9 * num(({ const Value t282378[] = {Value(i_113765), Value(1.0)}; call(G.hash_260, undefined, t282378, uint32_t(2)); })))); (t282381 + (0.05 * num(({ const Value t282379[] = {Value(({ double t282380 = (num(t_113762) * 0.5); (t282380 + i_113765); }))}; call(G.sin11_5945, undefined, t282379, uint32_t(1)); })))); })), Value((num(y_113764) * u_113766)), Value(0.004), TX(18296), Value(0.0)}; invoke(t282376, NM(150), SITE(186663), t282377, uint32_t(5)); }); });
}
} }
return undefined;
}
// frame 178730
Value w21749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113837 = c[0]; 
if (truthy(({ const Value t282603 = ({ const Value t282602 = ({ const bool t282597 = !truthy(get(get(self, NM(84), SITE(186875)), NM(1935), SITE(186876))); t282597 ? Value(t282597) : get(global(NM(5), SITE(186877)), NM(1096), SITE(186878)); }); truthy(t282602) ? t282602 : ({ Value t282599; t282599 = ({ const Value t282600 = get(self, NM(3637), SITE(186879)); const Value t282601 = get(t282600, NM(2939), SITE(186880)); if (t282601.none()) goto L282598; call(t282601, t282600, nullptr, uint32_t(0)); }); L282598: t282599; }); }); truthy(t282603) ? t282603 : Value(!truthy(get(self, NM(253), SITE(186881)))); }))) {
return undefined;
}
Value w_113838 = get(get(self, NM(167), SITE(186882)), NM(3626), SITE(186883));
if (!truthy(w_113838)) {
return undefined;
}
if ((!equal(w_113838, get(self, NM(4), SITE(186884))) || ({ Value t282604 = get(self, NM(2663), SITE(186885)); !equal(t282604, global(NM(698), SITE(186886))); }))) {
{
(void)({ const Value t282605 = w_113838; set(self, NM(4), t282605, SITE(186887)); t282605; });
(void)({ const Value t282606 = global(NM(698), SITE(186888)); set(self, NM(2663), t282606, SITE(186889)); t282606; });
(void)({ const Value t282607 = null; set(self, NM(127), t282607, SITE(186890)); t282607; });
(void)({ const bool t282608 = true; set(self, NM(1316), Value(t282608), SITE(186891)); t282608; });
}
}
if (!truthy(get(self, NM(1070), SITE(186892)))) {
{
if (truthy(get(self, NM(1316), SITE(186893)))) {
{
(void)({ const bool t282609 = false; set(self, NM(1316), Value(t282609), SITE(186894)); t282609; });
(void)({ const Value t282610 = self; invoke(t282610, NM(339), SITE(186895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_113839 = ({ const Value t282612 = add(({ const Value t282611 = get(self, NM(1004), SITE(186896)); truthy(t282611) ? t282611 : Value(0.0); }), dt_113837); set(self, NM(1004), t282612, SITE(186897)); t282612; });
if (less(s2_113839, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t282613 = 0.0; set(self, NM(1004), Value(t282613), SITE(186898)); t282613; });
(void)({ const Value t282614 = self; const Value t282616 = get(t282614, NM(160), SITE(186899)); const Value t282617 = add(t282616, Value(Jmin(num(s2_113839), 0.1))); set(t282614, NM(160), t282617, SITE(186900)); t282617; });
(void)({ const Value t282618 = self; const Value t282620 = get(t282618, NM(1943), SITE(186901)); const Value t282621 = add(t282620, Value(Jmin(num(s2_113839), 0.1))); set(t282618, NM(1943), t282621, SITE(186902)); t282621; });
Value snd_113840 = get(get(self, NM(3637), SITE(186903)), NM(1051), SITE(186904));
(void)({ Value t282623; t282623 = ({ const Value t282624 = snd_113840; if (t282624.none()) goto L282622; ({ const Value t282625[] = {TX(4170), get(self, NM(1978), SITE(186905))}; invoke(t282624, NM(404), SITE(186906), t282625, uint32_t(2)); }); }); L282622: t282623; });
while ((({ Value t282626 = get(self, NM(3733), SITE(186907)); less(t282626, lengthOf(get(get(self, NM(797), SITE(186908)), NM(2196), SITE(186909)), SITE(186910)), 0); }) && ({ Value t282628 = element(({ Value t282627 = get(get(self, NM(797), SITE(186911)), NM(2196), SITE(186912)); element(t282627, get(self, NM(3733), SITE(186913))); }), 0.0); less(t282628, get(self, NM(160), SITE(186914)), 2); }))) {
{
const Value t282634 = listOf(({ Value t282633 = get(get(self, NM(797), SITE(186915)), NM(2196), SITE(186916)); element(t282633, ({ const Value t282629 = self; const double t282631 = num(get(t282629, NM(3733), SITE(186917))); const double t282632 = (t282631 + 1.0); set(t282629, NM(3733), Value(t282632), SITE(186918)); t282631; })); })); Value k_113841 = element(t282634, 1.0); Value dB_113842 = element(t282634, 2.0); Value t282635 = element(t282634, 3.0); if (t282635.undef()) t282635 = Value(0.5); Value side7_113843 = t282635; Value t282636 = element(t282634, 4.0); if (t282636.undef()) t282636 = Value(0.0); Value behind6_113844 = t282636;
if (truthy(snd_113840)) {
{
(void)({ const Value t282637 = (truthy(behind6_113844) ? TX(2935) : TX(4170)); set(snd_113840, NM(451), t282637, SITE(186919)); t282637; });
(void)({ const Value t282638 = snd_113840; ({ const Value t282639[] = {k_113841, Value((num(dB_113842) - 3.0)), side7_113843, Value(function(w21750, "", 0, {}, 2)), null, made(SHAPE(2790), {behind6_113844})}; invoke(t282638, NM(1040), SITE(186920), t282639, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t282641; t282641 = ({ const Value t282642 = snd_113840; if (t282642.none()) goto L282640; ({ const Value t282643[] = {Value(array())}; invoke(t282642, NM(2480), SITE(186921), t282643, uint32_t(1)); }); }); L282640: t282641; });
(void)({ const Value t282644 = self; invoke(t282644, NM(339), SITE(186922), nullptr, uint32_t(0)); });
return undefined;
}
// back 178948
Value w21775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(187232)))) {
return Value(false);
}
if (truthy(({ const Value t282916 = get(self, NM(2411), SITE(187233)); !truthy(t282916) ? t282916 : lengthOf(get(self, NM(281), SITE(187234)), SITE(187235)); }))) {
(void)({ const Value t282917 = self; invoke(t282917, NM(305), SITE(187236), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t282918 = self; invoke(t282918, NM(984), SITE(187237), nullptr, uint32_t(0)); });
}
return Value(true);
}
// h3 178981
Value w21788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113910 = c[0]; 
return ({ const Value t282965 = ({ const Value t282962[] = {({ const Value t282963[] = {Value(toStr(({ const Value t282964 = s2_113910; !t282964.none() ? t282964 : TX(2); })))}; call(G.inUnits_6016, undefined, t282963, uint32_t(1)); })}; call(G.perGal_6017, undefined, t282962, uint32_t(1)); }); ({ const Value t282966[] = {regex(TX(13987), "g"), Value(function(w21789, "", 1, {}, 2))}; invoke(t282965, NM(1575), SITE(187283), t282966, uint32_t(2)); }); });
}
// thumbs 179605
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114193 = c[0]; Value c2_114194 = c[1]; Value shift_114195 = c[2]; 
double L3_114196 = (truthy(get(c2_114194, NM(12), SITE(188555))) ? 47.0 : 3.0); double R5_114197 = (truthy(get(c2_114194, NM(12), SITE(188556))) ? 3.0 : 47.0); Value on13_114198 = element(made(SHAPE(2966), {({ Arr* t284170 = array(2); t284170->push(TX(1854)); spread(t284170, (equal(get(c2_114194, NM(84), SITE(188557)), Value(2.0)) ? listed({TX(2476)}) : Value(array()))); Value{t284170}; }), listed({TX(262)}), ({ Arr* t284171 = array(3); t284171->push(TX(308)); t284171->push(TX(264)); spread(t284171, (equal(get(c2_114194, NM(84), SITE(188558)), Value(2.0)) ? listed({TX(2476)}) : Value(array()))); Value{t284171}; }), ({ Arr* t284172 = array(3); t284172->push(TX(264)); t284172->push(TX(308)); spread(t284172, (equal(get(c2_114194, NM(84), SITE(188559)), Value(2.0)) ? listed({TX(2476)}) : Value(array()))); Value{t284172}; }), (equal(get(c2_114194, NM(84), SITE(188560)), Value(2.0)) ? listed({TX(308), TX(2581), TX(5875)}) : listed({TX(308), TX(2581)})), (truthy(shift_114195) ? listed({TX(264), TX(2476)}) : listed({TX(264)}))}), n3_114193); Value up6_114199 = (truthy(({ const Value t284173 = shift_114195; !truthy(t284173) ? t284173 : Value(!truthy(get(c2_114194, NM(224), SITE(188561)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_114200 = (truthy(shift_114195) ? (truthy(get(c2_114194, NM(224), SITE(188562))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_114201 = Value(function(w21930, "box10", 4, {on13_114198}, 2)); Value put7_114202 = Value(function(w21931, "put7", 4, {on13_114198}, 2));

return glue({TX(18531), f21932(box10_114201, L3_114196, n3_114193, shift_114195, up6_114199, br_114200, R5_114197), TX(4951), f21932(put7_114202, L3_114196, n3_114193, shift_114195, up6_114199, br_114200, R5_114197), TX(2783)});
}
// function 179647
Value w21960(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114267 = c[0]; 
return glue({TX(18583), Value((num(({ const Value t284337 = get(self, NM(4153), SITE(188748)); ({ const Value t284338[] = {f3_114267}; invoke(t284337, NM(2), SITE(188749), t284338, uint32_t(1)); }); })) - 1.0)), TX(18584)});
}
// function 180996
Value w22115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285470[] = {Value(false)}; call(G.horn2_6177, undefined, t285470, uint32_t(1)); });
}
// tiltNow 181557
static Sleeper g22210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_114574 = get(G.tilt_6260, NM(554), SITE(190210)); Value now4_114575 = (co_await Wait{({ const Value t285854 = G.tilt_6260; ({ const Value t285855[] = {Value(!!truthy(get(get(G.S36_6058, NM(2429), SITE(190211)), NM(1168), SITE(190212))))}; invoke(t285854, NM(206), SITE(190213), t285855, uint32_t(1)); }); })});
if (truthy(({ const Value t285857 = ({ const bool t285856 = !equal(now4_114575, was_114574); !t285856 ? Value(t285856) : element(G.TILTED_6258, now4_114575); }); !truthy(t285857) ? t285857 : G.sheet9_6262; }))) {
{
(void)({ const Value t285858 = G.shown2_6266; ({ const Value t285859[] = {TX(18745)}; invoke(t285858, NM(246), SITE(190214), t285859, uint32_t(1)); }); });
(void)({ const Value t285860[] = {(equal(now4_114575, TX(2870)) ? TX(18746) : TX(18747)), TX(5052), Value(4000.0)}; call(G.say4_7585, undefined, t285860, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6262)) {
(void)f6420(G.sheet9_6262, Value(true));
}
co_return undefined;
}
Value w22210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group7 181602
Value w22228(const Call& c) { (void)c;     Value t_114613 = c[0]; Value q2_114614 = restArgs(c, 1); 
Value x_114615 = ({ const Value t285925 = q2_114614; ({ const Value t285926[] = {TX(2)}; invoke(t285925, NM(17), SITE(190243), t285926, uint32_t(1)); }); });
return (truthy(x_114615) ? glue({TX(18772), (truthy(t_114613) ? glue({TX(4858), t_114613, TX(2737)}) : TX(2)), TX(18773), x_114615, TX(18774)}) : TX(2));
}
// function 181690
Value w22278(const Call& c) { Globals& G = *now_; (void)c;     Value k_114703 = c[0]; 
return listed({k_114703, ({ const Value t286223 = ({ Value t286221; t286221 = ({ const Value t286222 = element(G.SAY3_3693, k_114703); if (t286222.none()) goto L286220; element(t286222, 0.0); }); L286220: t286221; }); truthy(t286223) ? t286223 : get(element(G.SITES_3703, k_114703), NM(65), SITE(190517)); })});
}
// rolling 181868
Value w22357(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286675 = ({ const Value t286674 = get(G.S36_6058, NM(2408), SITE(190880)); !truthy(t286674) ? t286674 : Value((equal(get(G.S36_6058, NM(353), SITE(190881)), TX(2874)) || equal(get(G.S36_6058, NM(353), SITE(190882)), TX(39)))); }); !truthy(t286675) ? t286675 : Value((std::fabs(num(get(get(G.host3_6039, NM(581), SITE(190883)), NM(1909), SITE(190884)))) > 3.0)); });
}
// labels 181933
Value w22367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286740 = ({ const Value t286738 = G.shEl_6264; ({ const Value t286739[] = {TX(14504)}; invoke(t286738, NM(2443), SITE(190932), t286739, uint32_t(1)); }); }); ({ const Value t286741[] = {Value(function(w22368, "", 1, {}, 2))}; invoke(t286740, NM(21), SITE(190933), t286741, uint32_t(1)); }); });
}
// paint 182389
Value w22408(const Call& c) { Globals& G = *now_; (void)c;     Value i_114850 = c[0]; Value v_114851 = c[1]; 
Value p_114852 = ({ const Value t287032 = G.store4_4797; ({ const Value t287033[] = {TX(161), Value(object())}; invoke(t287032, NM(203), SITE(191178), t287033, uint32_t(2)); }); });
(void)({ const Value t287034 = v_114851; put(p_114852, i_114850, t287034); t287034; });
(void)({ const Value t287035 = G.store4_4797; ({ const Value t287036[] = {TX(161), p_114852}; invoke(t287035, NM(206), SITE(191179), t287036, uint32_t(2)); }); });
(void)call(G.dress8_6074, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 183595
Value w22548(const Call& c) { (void)c;     Value w_114978 = c[0]; 
Value f3_114979 = ({ const Value t287580[] = {TX(19261), glue({TX(19262), ({ const Value t287581[] = {add(add(TX(19263), w_114978), TX(19264)), TX(13541)}; construct(global(NM(3355), SITE(191688)), t287581, uint32_t(2)); }), TX(22)}), made(SHAPE(2997), {w_114978})}; construct(global(NM(4204), SITE(191689)), t287580, uint32_t(3)); });
(void)({ const Value t287582 = get(global(NM(4203), SITE(191690)), NM(4113), SITE(191691)); ({ const Value t287583[] = {f3_114979}; invoke(t287582, NM(246), SITE(191692), t287583, uint32_t(1)); }); });
return ({ const Value t287584 = f3_114979; invoke(t287584, NM(742), SITE(191693), nullptr, uint32_t(0)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f204, "germanyview.js:10 timber"}, {(const void*)w204, "germanyview.js:10 timber"},
{(const void*)w229, "germanchurches.js:49 function"},
{(const void*)f246, "pumproofs.js:58 P16"},
{(const void*)f297, "germanyland.js:84 area5"},
{(const void*)w433, "road.js:51 function"},
{(const void*)f443, "road.js:182 across3"}, {(const void*)w443, "road.js:182 across3"},
{(const void*)f447, "road.js:190 put7"},
{(const void*)w468, "road.js:217 function"},
{(const void*)w473, "road.js:220 seek"},
{(const void*)w719, "roadcars.js:115 carried2"},
{(const void*)w734, "roaddrivers.js:69 function"},
{(const void*)f764, "figure.js:145 figure2"},
{(const void*)w776, "figure.js:157 function"},
{(const void*)w865, "figure.js:213 accordion"},
{(const void*)g1167, "stationlocal.js:57 function"}, {(const void*)w1167, "stationlocal.js:57 function"},
{(const void*)w1219, "stationlocal.js:86 n"},
{(const void*)w1274, "stationlocal.js:124 function"},
{(const void*)w1307, "stationlocal.js:139 function"},
{(const void*)w1445, "stationwild.js:54 function"},
{(const void*)w1458, "stationwild.js:56 function"},
{(const void*)g1525, "stationrest.js:54 function"}, {(const void*)w1525, "stationrest.js:54 function"},
{(const void*)w1530, "stationrest.js:54 function"},
{(const void*)g1639, "stationplays.js:31 chat"}, {(const void*)w1639, "stationplays.js:31 chat"},
{(const void*)f1734, "stationway.js:30 at15"},
{(const void*)w1751, "stationlife.js:238 tone"},
{(const void*)f1854, "drift.js:9 drift"},
{(const void*)f1969, "roadpaint.js:52 h4"},
{(const void*)f1983, "roadpaint.js:68 rim0"}, {(const void*)w1983, "roadpaint.js:68 rim0"},
{(const void*)f2038, "roadpaint.js:111 pole2"},
{(const void*)f2045, "light.js:64 tab"},
{(const void*)f2097, "roadview.js:274 edge6"},
{(const void*)w2205, "roadview.js:508 function"},
{(const void*)f2239, "roadview.js:571 fill"}, {(const void*)w2239, "roadview.js:571 fill"},
{(const void*)w2334, "roadview.js:763 tone"},
{(const void*)f2409, "roadview.js:290 farAt"},
{(const void*)w2653, "nevadaland.js:129 function"},
{(const void*)f2704, "nevadasights.js:168 haul2"},
{(const void*)f2750, "africahouses.js:24 win3"},
{(const void*)w2774, "africalittles.js:107 function"},
{(const void*)w2787, "africaview.js:97 function"},
{(const void*)w2974, "asiaplaces.js:125 function"},
{(const void*)w2986, "asiaplaces.js:140 function"},
{(const void*)w3091, "floridaview.js:346 function"},
{(const void*)f3178, "moontown.js:139 id"},
{(const void*)f3346, "mooncity.js:202 apron"}, {(const void*)w3346, "mooncity.js:202 apron"},
{(const void*)w3377, "mooncity.js:247 PY"},
{(const void*)w3411, "moonsky.js:80 function"},
{(const void*)f3629, "japantokyo.js:161 r"},
{(const void*)f3746, "japansights.js:79 ferriswheel"}, {(const void*)w3746, "japansights.js:79 ferriswheel"},
{(const void*)f3787, "japancars.js:22 dress5"}, {(const void*)w3787, "japancars.js:22 dress5"},
{(const void*)f3809, "coarse.js:34 mantled"},
{(const void*)f3849, "gorge.js:21 rims"},
{(const void*)w3865, "gorge.js:62 function"},
{(const void*)w3871, "gorge.js:72 function"},
{(const void*)f3923, "earth.js:42 V5"},
{(const void*)f3926, "earth.js:47 soft9"},
{(const void*)f4057, "portal.js:29 mouths"},
{(const void*)w4264, "form3.js:26 function"},
{(const void*)f4419, "houses.js:16 dl"},
{(const void*)f4498, "cast.js:50 g"},
{(const void*)w4511, "meet.js:10 lanesEach"},
{(const void*)f4554, "meet.js:92 lights2"}, {(const void*)w4554, "meet.js:92 lights2"},
{(const void*)w4603, "tokyo.js:26 draw"},
{(const void*)f4649, "wetland.js:13 lev"},
{(const void*)f4726, "solid.js:19 deep4"},
{(const void*)w4833, "solid.js:84 function"},
{(const void*)f4859, "solid.js:117 leaf4"},
{(const void*)w4864, "solid.js:131 out_"},
{(const void*)f5003, "moonview.js:39 h4"},
{(const void*)w5007, "gl.js:323 function"},
{(const void*)f5041, "sides.js:9 sides2"},
{(const void*)w5176, "builder.js:31 function"},
{(const void*)w5187, "builder.js:89 function"},
{(const void*)w5191, "builder.js:102 function"},
{(const void*)w5209, "builder.js:127 function"},
{(const void*)f5219, "builder.js:14 heard"},
{(const void*)w5244, "builder.js:41 function"},
{(const void*)w5249, "builder.js:46 function"},
{(const void*)w5250, "builder.js:46 function"},
{(const void*)f5352, "career.js:283 entrants"},
{(const void*)w5367, "career.js:352 function"},
{(const void*)w5397, "career.js:413 function"},
{(const void*)w5405, "career.js:424 function"},
{(const void*)f5469, "career.js:739 drawThem"},
{(const void*)f5478, "career.js:757 n3"},
{(const void*)f5506, "career.js:853 story"},
{(const void*)w5593, "shopyard.js:8 function"},
{(const void*)w5744, "shopollie.js:69 function"},
{(const void*)f5792, "shopollie.js:168 act3"}, {(const void*)w5792, "shopollie.js:168 act3"},
{(const void*)w5816, "shopdrive.js:40 function"},
{(const void*)w5872, "shophome.js:63 function"},
{(const void*)w5896, "shophome.js:71 function"},
{(const void*)w5903, "shophome.js:110 function"},
{(const void*)w5915, "shopshed.js:17 function"},
{(const void*)w5954, "shopshed.js:145 function"},
{(const void*)w6103, "shoppaint.js:35 function"},
{(const void*)f6162, "shopacts.js:71 drop2"},
{(const void*)w6203, "shopacts.js:147 function"},
{(const void*)f6416, "main.js:338 setRule"}, {(const void*)w6416, "main.js:338 setRule"},
{(const void*)w6601, "draw.js:246 constructor"},
{(const void*)w6669, "draw.js:354 function"},
{(const void*)f6676, "draw.js:370 kmh"},
{(const void*)w6709, "dials2.js:57 function"},
{(const void*)w6758, "dials2.js:194 function"},
{(const void*)w6765, "dials2.js:218 function"},
{(const void*)w6770, "dials2.js:225 back"},
{(const void*)w6788, "dials2.js:276 function"},
{(const void*)w6861, "dials2.js:439 function"},
{(const void*)w6954, "dials.js:148 screw"},
{(const void*)w6996, "dials.js:241 back"},
{(const void*)w7022, "dials.js:307 bend"},
{(const void*)w7116, "dials.js:443 function"},
{(const void*)w7135, "dials.js:464 live"},
{(const void*)w7188, "clocks.js:8 parts"},
{(const void*)w7384, "ready.js:30 step"},
{(const void*)w7402, "roadshape.js:21 farOf"},
{(const void*)w7417, "motion.js:30 soften"},
{(const void*)w7451, "shelter.js:18 den"},
{(const void*)w7558, "form.js:21 less"},
{(const void*)w7635, "germanyview.js:75 westerlight"},
{(const void*)w7787, "pumproofs.js:39 function"},
{(const void*)w7794, "pumproofs.js:40 function"},
{(const void*)w7883, "alpsview.js:41 function"},
{(const void*)w7958, "alpsview.js:150 oldtimers"},
{(const void*)w8054, "germanysights.js:139 function"},
{(const void*)w8083, "germanyland.js:20 lignite"},
{(const void*)w8152, "germanyland.js:173 function"},
{(const void*)w8314, "loads.js:23 leaves"},
{(const void*)w8328, "loads.js:31 rod"},
{(const void*)w8357, "bodylight.js:12 room"},
{(const void*)w8365, "paint.js:76 function"},
{(const void*)w8494, "roadcars.js:68 farm"},
{(const void*)w8500, "roadcars.js:82 bikes"},
{(const void*)w8511, "roadhorn.js:7 useHorns"},
{(const void*)w8645, "roadsolid.js:28 tailOf"},
{(const void*)w8654, "roadsolid.js:52 function"},
{(const void*)w8689, "roadroom.js:67 function"},
{(const void*)w8722, "roadhand.js:68 waits"},
{(const void*)w8950, "figure.js:123 pray"},
{(const void*)w8996, "wildkin.js:11 furry"},
{(const void*)w9083, "roadyard.js:21 width"},
{(const void*)w9103, "moonsuit.js:18 function"},
{(const void*)w9168, "stationkinds.js:99 function"},
{(const void*)g9350, "stationplays.js:91 function"}, {(const void*)w9350, "stationplays.js:91 function"},
{(const void*)w9361, "stationplays.js:98 function"},
{(const void*)w9633, "stationlife.js:263 guitarcase"},
{(const void*)w9660, "stationlife.js:267 kite"},
{(const void*)w9734, "shopwrecks.js:1 ridge"},
{(const void*)w9745, "shopthings.js:1 basket"},
{(const void*)w9950, "cloudpaint.js:149 function"},
{(const void*)w9953, "cloudpaint.js:155 frac"},
{(const void*)w10034, "weather.js:105 field"},
{(const void*)w10106, "wild.js:83 at15"},
{(const void*)w10121, "wild.js:107 held"},
{(const void*)f10141, "wild.js:145 yAt"},
{(const void*)w10180, "weatherview.js:89 function"},
{(const void*)w10195, "weatherview.js:122 mirror"},
{(const void*)w10221, "shopthings.js:22 in"},
{(const void*)w10420, "skytable.js:5 un"},
{(const void*)w10431, "light.js:27 curve2"},
{(const void*)f10477, "roadview.js:55 L3"},
{(const void*)w10565, "alpssights.js:33 function"},
{(const void*)w10568, "alpssights.js:37 isola"},
{(const void*)w10649, "alpsvillage.js:57 function"},
{(const void*)f10704, "alpsland.js:42 up6"},
{(const void*)w10759, "alpslittles.js:17 lemonstand"},
{(const void*)w10853, "nevadaview.js:25 set4"},
{(const void*)w10986, "nevadaview.js:337 cutColor"},
{(const void*)w11050, "nevadaland.js:125 function"},
{(const void*)w11054, "nevadaland.js:143 palmRow"},
{(const void*)w11216, "nevadasights.js:104 function"},
{(const void*)w11228, "nevadasights.js:122 boneyard"},
{(const void*)w11307, "nevadalittles.js:44 lowjets"},
{(const void*)w11405, "nevadalittles.js:164 farmstand"},
{(const void*)f11459, "nevadacity.js:65 arc2"},
{(const void*)w11553, "africaplants.js:32 function"},
{(const void*)w11605, "africalittles.js:34 each"},
{(const void*)w11612, "africalittles.js:38 ostriches"},
{(const void*)w11629, "africalittles.js:47 rhinos"},
{(const void*)w11694, "africaview.js:8 wheel5"},
{(const void*)w11862, "africamarket.js:37 function"},
{(const void*)w11880, "africamarket.js:58 function"},
{(const void*)w11904, "asiaview.js:19 tube4"},
{(const void*)w11908, "asiaview.js:23 SHORE"},
{(const void*)w11955, "asiaview.js:75 add3"},
{(const void*)w11983, "asiaview.js:236 graves"},
{(const void*)w12030, "asiaview.js:323 dogs"},
{(const void*)w12062, "asiaview.js:376 liondance"},
{(const void*)f12072, "asiaview.js:425 mat5"}, {(const void*)w12072, "asiaview.js:425 mat5"},
{(const void*)f12076, "asiaview.js:427 mat5"},
{(const void*)w12370, "africa.js:131 species"},
{(const void*)f12384, "africa.js:193 to2"},
{(const void*)w12434, "asiabazaar.js:54 kinds"},
{(const void*)w12461, "asia.js:5 early"},
{(const void*)w12494, "asia.js:74 species"},
{(const void*)w12509, "asia.js:152 function"},
{(const void*)w12538, "floridaview.js:31 baldcypress"},
{(const void*)w12577, "floridaview.js:167 function"},
{(const void*)w12601, "floridaview.js:196 whitechapel"},
{(const void*)w12640, "floridaview.js:242 function"},
{(const void*)f12699, "floridaview.js:353 r"}, {(const void*)w12699, "floridaview.js:353 r"},
{(const void*)w12739, "floridaplaces.js:145 function"},
{(const void*)w12804, "floridaplaces.js:209 function"},
{(const void*)w12848, "floridaplaces.js:251 faded2"},
{(const void*)w12849, "floridaplaces.js:251 afloat3"},
{(const void*)w12862, "floridaplaces.js:272 castnet"},
{(const void*)w12949, "florida.js:59 function"},
{(const void*)w13111, "moontown.js:51 bed"},
{(const void*)w13201, "mooncity.js:24 function"},
{(const void*)w13477, "japankit.js:16 koi"},
{(const void*)w13533, "japankit.js:105 function"},
{(const void*)w13606, "japantowns.js:7 lattice2"},
{(const void*)w13702, "japanplaces.js:81 function"},
{(const void*)w13704, "japanplaces.js:84 monkeybath"},
{(const void*)w13764, "japanlittles.js:65 roadwork"},
{(const void*)w13962, "stamps.js:22 run_"},
{(const void*)w13987, "stamps.js:55 function"},
{(const void*)w14008, "coarse.js:33 COVER"},
{(const void*)w14057, "roofs.js:29 paint"},
{(const void*)w14111, "steam.js:4 function"},
{(const void*)w14200, "sites.js:38 bulbs"},
{(const void*)w14330, "sites.js:231 function"},
{(const void*)w14344, "sites.js:306 hands"},
{(const void*)w14476, "moon.js:74 function"},
{(const void*)f14535, "moon.js:126 stopNear"}, {(const void*)w14535, "moon.js:126 stopNear"},
{(const void*)w14554, "moon.js:133 function"},
{(const void*)f14677, "moon.js:222 v"},
{(const void*)w14792, "loose.js:29 tail"},
{(const void*)w14807, "cast.js:18 step"},
{(const void*)w14888, "scene.js:81 peg"},
{(const void*)w14901, "scene.js:106 colsOf"},
{(const void*)w15031, "scene.js:253 yard"},
{(const void*)w15072, "scene.js:285 function"},
{(const void*)w15084, "scene.js:298 RGN"},
{(const void*)w15251, "pen.js:38 lamp"},
{(const void*)w15343, "traffic.js:141 back"},
{(const void*)w15427, "traffic.js:292 lid"},
{(const void*)w15516, "traffic.js:468 first"},
{(const void*)w15556, "traffic.js:533 leg"},
{(const void*)w15557, "traffic.js:534 arm"},
{(const void*)w15594, "traffic.js:607 nose"},
{(const void*)w15613, "traffic.js:633 function"},
{(const void*)w15710, "eight.js:439 draw"},
{(const void*)w15800, "young.js:346 front"},
{(const void*)w15815, "young.js:475 dash"},
{(const void*)w15891, "street.js:305 dash"},
{(const void*)w15992, "icons.js:642 dash"},
{(const void*)w15994, "icons.js:664 rear"},
{(const void*)w16028, "cars3.js:159 draw"},
{(const void*)w16230, "out.js:17 function"},
{(const void*)w16346, "ride.js:1 able"},
{(const void*)w16409, "moonview.js:90 P16"},
{(const void*)w16505, "fall.js:36 trail"},
{(const void*)w16571, "view.js:60 function"},
{(const void*)w16579, "view.js:68 function"},
{(const void*)w16719, "street.js:53 door"},
{(const void*)w16739, "eight.js:83 door"},
{(const void*)w16769, "cars2.js:9 door"},
{(const void*)w16786, "cab.js:9 upright3"},
{(const void*)w16817, "cab.js:56 function"},
{(const void*)w16930, "scene.js:250 has6"},
{(const void*)w16943, "scene.js:287 busy"},
{(const void*)w16989, "scene.js:482 doused"},
{(const void*)w17083, "crash.js:92 bits"},
{(const void*)w17179, "strip.js:94 map"},
{(const void*)w17233, "names.js:4 clean2"},
{(const void*)w17237, "garage.js:13 function"},
{(const void*)w17425, "surroundlife.js:21 function"},
{(const void*)w17436, "surroundlife.js:32 function"},
{(const void*)w17468, "surroundlife.js:66 function"},
{(const void*)w17482, "surroundlife.js:80 function"},
{(const void*)w17678, "surround.js:76 function"},
{(const void*)w17733, "surround.js:134 function"},
{(const void*)w17755, "surround.js:160 function"},
{(const void*)w17811, "surround.js:222 function"},
{(const void*)w17862, "station.js:13 landOf2"},
{(const void*)w17881, "station.js:67 takes"},
{(const void*)w17893, "station.js:88 fadeOut"},
{(const void*)w17942, "station.js:172 toEar"},
{(const void*)w17961, "station.js:216 breeze"},
{(const void*)w18049, "announcer.js:70 function"},
{(const void*)w18055, "announcer.js:79 function"},
{(const void*)w18060, "announcer.js:82 function"},
{(const void*)w18088, "announcer.js:104 function"},
{(const void*)f18145, "stage.js:83 box10"}, {(const void*)w18145, "stage.js:83 box10"},
{(const void*)w18157, "stage.js:119 function"},
{(const void*)w18341, "roadaid.js:57 rest"},
{(const void*)g18547, "hello.js:52 fetch"}, {(const void*)w18547, "hello.js:52 fetch"},
{(const void*)w18556, "hello.js:70 draw"},
{(const void*)w18607, "rumble.js:11 hit"},
{(const void*)w18689, "story.js:136 none"},
{(const void*)w18738, "story.js:236 log"},
{(const void*)w18752, "story.js:258 then"},
{(const void*)w18757, "story.js:264 tease"},
{(const void*)w18854, "story.js:425 act"},
{(const void*)w18918, "career.js:17 sec5"},
{(const void*)w19040, "career.js:319 function"},
{(const void*)w19085, "career.js:464 classFor"},
{(const void*)w19135, "career.js:497 ok"},
{(const void*)w19185, "career.js:553 function"},
{(const void*)w19236, "career.js:595 function"},
{(const void*)w19237, "career.js:596 scenelater"},
{(const void*)w19441, "career.js:1020 function"},
{(const void*)w19448, "career.js:1028 rented"},
{(const void*)w19461, "career.js:1039 function"},
{(const void*)w19582, "shoprudy.js:61 function"},
{(const void*)w19633, "shopcar.js:26 cover"},
{(const void*)w19852, "shopollie.js:178 function"},
{(const void*)w19925, "shopdrive.js:1 LOW"},
{(const void*)w19958, "shopdrive.js:62 function"},
{(const void*)w19983, "shophome.js:8 function"},
{(const void*)w19997, "shophome.js:29 function"},
{(const void*)f20015, "shophome.js:77 dim15"},
{(const void*)w20036, "shophome.js:92 function"},
{(const void*)f20176, "shopshed.js:88 tyre2"},
{(const void*)w20234, "shopshed.js:178 function"},
{(const void*)w20463, "shopsound.js:31 put7"},
{(const void*)w20467, "shopsound.js:33 function"},
{(const void*)w20473, "shopsound.js:39 out"},
{(const void*)w20524, "shop.js:56 back"},
{(const void*)w20543, "shop.js:67 layout"},
{(const void*)w20627, "shopview.js:38 engine"},
{(const void*)w20639, "shopview.js:51 leave"},
{(const void*)w20701, "shopbig.js:8 trophy"},
{(const void*)w20738, "shopfilm.js:37 sound"},
{(const void*)w20858, "firstevening.js:7 function"},
{(const void*)w20887, "firstevening.js:61 frame"},
{(const void*)w20935, "firstevening.js:165 things"},
{(const void*)w21025, "tin.js:102 pack"},
{(const void*)w21074, "lastweek.js:79 bands"},
{(const void*)w21207, "weekcard.js:138 live"},
{(const void*)w21225, "weekcard.js:147 function"},
{(const void*)w21244, "weekcard.js:161 function"},
{(const void*)w21246, "weekcard.js:164 back"},
{(const void*)f21344, "storyart.js:37 at15"},
{(const void*)w21434, "storyart.js:102 tower"},
{(const void*)w21499, "storyart.js:134 back"},
{(const void*)w21520, "storyart.js:142 function"},
{(const void*)w21622, "storyart.js:195 over"},
{(const void*)w21726, "storyart.js:231 live"},
{(const void*)w21749, "storyart.js:270 frame"},
{(const void*)w21775, "storyview.js:66 back"},
{(const void*)w21788, "careerview.js:14 h3"},
{(const void*)w21929, "careerview.js:227 thumbs"},
{(const void*)w21960, "careerview.js:252 function"},
{(const void*)w22115, "main.js:270 function"},
{(const void*)g22210, "main.js:351 tiltNow"}, {(const void*)w22210, "main.js:351 tiltNow"},
{(const void*)w22228, "main.js:370 group7"},
{(const void*)w22278, "main.js:403 function"},
{(const void*)w22357, "main.js:455 rolling"},
{(const void*)w22367, "main.js:471 labels"},
{(const void*)w22408, "main.js:524 paint"},
{(const void*)w22548, "makerwork.js:6 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
