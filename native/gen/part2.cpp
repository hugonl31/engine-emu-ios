#include "game.hpp"
// lone 10194
Value f62(Value time_8579, Value rate_8580, Value j_8581, Value seed2_8582) { Globals& G = *now_; if (missing(seed2_8582)) seed2_8582 = Value(0.0); 
double p_8583 = ({ double t646 = ({ double t644 = (num(time_8579) * num(rate_8580)); (t644 * (0.72 + (0.56 * num(({ const Value t643[] = {Value(double(i32(num(seed2_8582)) | i32(0.0))), j_8581, Value(31.0)}; call(G.hash_264, undefined, t643, uint32_t(3)); }))))); }); (t646 + (9.0 * num(({ const Value t645[] = {Value(double(i32(num(seed2_8582)) | i32(0.0))), j_8581, Value(32.0)}; call(G.hash_264, undefined, t645, uint32_t(3)); })))); }); double k_8584 = std::floor(p_8583);
return listed({Value((p_8583 - k_8584)), Value(function(w63, "", 1, {seed2_8582, j_8581, Value(k_8584)}, 2))});
}
// trainAt 10244
Value f66(Value i_8596, Value time_8597) { Globals& G = *now_; 
Value k_8598 = ({ Value t657 = G.KINDS2_406; element(t657, get(i_8596, NM(116), SITE(527))); });
if (!truthy(k_8598)) {
return null;
}
Value r_8599 = Value(function(w67, "r", 1, {i_8596}, 2)); double v_8600 = ({ Value t660 = ({ Value t659 = element(get(k_8598, NM(188), SITE(528)), 0.0); add(t659, Value(({ Value t658 = element(get(k_8598, NM(188), SITE(529)), 1.0); (num(t658) * num(f67(Value(1.0), i_8596))); }))); }); (num(t660) * (less(f67(Value(2.0), i_8596), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_8601 = ({ const Value t661 = k_8598; ({ const Value t662[] = {r_8599}; invoke(t661, NM(146), SITE(530), t662, uint32_t(1)); }); }); double dir_8602 = Jsign(v_8600); Value S37_8603 = ({ Value t665 = ({ Value t663 = get(k_8598, NM(189), SITE(531)); add(t663, Value((num(n3_8601) * num(get(k_8598, NM(190), SITE(532)))))); }); add(t665, Value((num(({ const Value t664 = get(k_8598, NM(191), SITE(533)); truthy(t664) ? t664 : Value(0.0); })) * std::fabs(v_8600)))); });
return made(SHAPE(13), {get(i_8596, NM(116), SITE(534)), ({ Value t668 = get(i_8596, NM(78), SITE(535)); add(t668, Value((dir_8602 * ({ double t667 = Jmod(num(add(Value(Jmod(({ double t666 = ((dir_8602 * num(time_8597)) * v_8600); (t666 + (num(f67(Value(3.0), i_8596)) * num(S37_8603))); }), num(S37_8603))), S37_8603)), num(S37_8603)); (t667 - (num(get(k_8598, NM(189), SITE(536))) / 2.0)); })))); }), Value(v_8600), Value(dir_8602), n3_8601, get(k_8598, NM(190), SITE(537)), Value((num(n3_8601) * num(get(k_8598, NM(190), SITE(538))))), get(k_8598, NM(189), SITE(539)), get(i_8596, NM(139), SITE(540))});
}
// function 11499
Value w174(const Call& c) { (void)c;   const Value o_9406 = c.fn->held_()[0];  Value R5_9426 = c[0]; 
return Value((truthy(({ const Value t1914 = o_9406; ({ const Value t1915[] = {R5_9426}; invoke(t1914, NM(58), SITE(1245), t1915, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// timber 12377
Value f203(Value K2_9723, Value x_9724, Value y_9725, Value m3_9726, Value o_9727) { Globals& G = *now_; 
const Value t2424 = K2_9723; needObject(t2424); Value c2_9728 = get(t2424, NM(160), SITE(1632)); Value mat5_9730 = ({ const Value t2426 = get(o_9727, NM(270), SITE(1633)); truthy(t2426) ? t2426 : ({ const Value t2425[] = {K2_9723}; call(G.near_536, undefined, t2425, uint32_t(1)); }); }); Value w_9731 = ({ const Value t2427 = get(o_9727, NM(4), SITE(1634)); truthy(t2427) ? t2427 : Value(9.0); }); Value fl_9732 = ({ const Value t2428 = get(o_9727, NM(294), SITE(1635)); truthy(t2428) ? t2428 : Value(2.0); }); double H1_9733 = 2.9; double H6_9734 = (H1_9733 + ((num(fl_9732) - 1.0) * 2.7)); double rise_9735 = (num(w_9731) * (0.5 + (0.1 * num(f204(1.0, o_9727))))); bool all6_9736 = less(m3_9726, Value(3.0), 1); Value P15_9737 = ({ const Value t2429[] = {K2_9723, x_9724, y_9725, m3_9726, ({ const Value t2430 = get(o_9727, NM(269), SITE(1636)); truthy(t2430) ? t2430 : get(K2_9723, NM(269), SITE(1637)); })}; call(G.pen_537, undefined, t2429, uint32_t(5)); }); Value wall6_9738 = ({ const Value t2431[] = {({ Value t2433 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2433, (({ Value t2432 = get(o_9727, NM(313), SITE(1639)); !equal(t2432, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9727, NM(313), SITE(1638))), 4.0) + 4.0), 4.0) : double(i32((num(f204(2.0, o_9727)) * 4.0)) | i32(0.0)))); })}; call(mat5_9730, undefined, t2431, uint32_t(1)); }); Value wood5_9739 = ({ const Value t2434[] = {({ Value t2436 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2436, (({ Value t2435 = get(o_9727, NM(313), SITE(1641)); !equal(t2435, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_9727, NM(313), SITE(1640))), 3.0) + 3.0), 3.0) : double(i32((num(f204(3.0, o_9727)) * 3.0)) | i32(0.0)))); })}; call(mat5_9730, undefined, t2434, uint32_t(1)); }); Value ground7_9740 = ({ const Value t2437[] = {({ Value t2438 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2438, double(i32((num(f204(4.0, o_9727)) * 3.0)) | i32(0.0))); })}; call(mat5_9730, undefined, t2437, uint32_t(1)); });
(void)({ const double t2439 = (all6_9736 ? 1.0 : 0.7); set(c2_9728, NM(183), Value(t2439), SITE(1642)); t2439; });
(void)({ const Value t2440 = P15_9737; ({ const Value t2441[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9733)}), listed({w_9731, Value(H1_9733)}), listed({w_9731, Value((-0.3))})}), ground7_9740}; invoke(t2440, NM(275), SITE(1643), t2441, uint32_t(2)); }); });
(void)({ const Value t2442 = P15_9737; ({ const Value t2443[] = {listed({listed({Value(0.0), Value(H1_9733)}), listed({Value(0.0), Value(H6_9734)}), listed({Value((num(w_9731) / 2.0)), Value((H6_9734 + rise_9735))}), listed({w_9731, Value(H6_9734)}), listed({w_9731, Value(H1_9733)})}), wall6_9738}; invoke(t2442, NM(275), SITE(1644), t2443, uint32_t(2)); }); });
double n3_9741 = Jmax(3.0, Jround((num(w_9731) / 1.9))); double g_9742 = (num(w_9731) / n3_9741); Value l_9743 = Value(array());
{ double b_9750 = H1_9733;
for (; (b_9750 < (H6_9734 + (rise_9735 * 0.8))); (void)(b_9750 = ({ double t2444 = b_9750; (t2444 + ((b_9750 < H6_9734) ? 2.7 : (rise_9735 * 0.42))); }))) {
(void)({ const Value t2446 = l_9743; ({ const Value t2447[] = {listed({listed({Value(f205(b_9750, H6_9734, rise_9735, w_9731)), Value(b_9750)}), listed({Value((num(w_9731) - f205(b_9750, H6_9734, rise_9735, w_9731))), Value(b_9750)})})}; invoke(t2446, NM(2), SITE(1645), t2447, uint32_t(1)); }); });
} }
if (less(m3_9726, Value(0.9), 1)) {
{
{ double e_9751 = 0.0;
for (; (e_9751 <= n3_9741); (e_9751 = (e_9751 + 1.0))) {
{
double a2_9752 = (e_9751 * g_9742); double top3_9753 = Jmin((H6_9734 + (rise_9735 * 0.92)), (H6_9734 + (rise_9735 * (1.0 - ({ double t2449 = std::fabs((a2_9752 - (num(w_9731) / 2.0))); (t2449 / (num(w_9731) / 2.0)); })))));
(void)({ const Value t2450 = l_9743; ({ const Value t2451[] = {listed({listed({Value(a2_9752), Value(H1_9733)}), listed({Value(a2_9752), Value(Jmax(H6_9734, top3_9753))})})}; invoke(t2450, NM(2), SITE(1646), t2451, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_9726, Value(1.7), 1)) {
{ double f3_9754 = 1.0;
for (; less(Value(f3_9754), fl_9732, 0); (f3_9754 = (f3_9754 + 1.0))) {
{
double b_9755 = (H1_9733 + ((f3_9754 - 1.0) * 2.7));
(void)({ const Value t2453 = l_9743; ({ const Value t2454[] = {listed({listed({Value(0.0), Value((b_9755 + 1.9))}), listed({Value(g_9742), Value(b_9755)})}), listed({listed({w_9731, Value((b_9755 + 1.9))}), listed({Value((num(w_9731) - g_9742)), Value(b_9755)})})}; invoke(t2453, NM(2), SITE(1647), t2454, uint32_t(2)); }); });
if ((n3_9741 > 4.0)) {
{
double a2_9756 = ((1.0 + double(i32((num(f204((5.0 + f3_9754), o_9727)) * (n3_9741 - 3.0))) | i32(0.0))) * g_9742);
(void)({ const Value t2455 = l_9743; ({ const Value t2456[] = {listed({listed({Value(a2_9756), Value(b_9755)}), listed({Value((a2_9756 + g_9742)), Value((b_9755 + 1.1))})}), listed({listed({Value((a2_9756 + g_9742)), Value(b_9755)}), listed({Value(a2_9756), Value((b_9755 + 1.1))})})}; invoke(t2455, NM(2), SITE(1648), t2456, uint32_t(2)); }); });
}
}
(void)({ const Value t2457 = l_9743; ({ const Value t2458[] = {listed({listed({Value(0.0), Value((b_9755 + 1.1))}), listed({w_9731, Value((b_9755 + 1.1))})})}; invoke(t2457, NM(2), SITE(1649), t2458, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2459 = P15_9737; ({ const Value t2460[] = {l_9743, wood5_9739, Value((all6_9736 ? (0.2 * num(m3_9726)) : 0.8))}; invoke(t2459, NM(276), SITE(1650), t2460, uint32_t(3)); }); });
(void)({ const Value t2462 = ({ const Value t2461 = get(o_9727, NM(269), SITE(1651)); truthy(t2461) ? t2461 : get(K2_9723, NM(269), SITE(1652)); }); set(c2_9728, NM(179), t2462, SITE(1653)); t2462; });
(void)({ const double t2463 = 0.7; set(c2_9728, NM(183), Value(t2463), SITE(1654)); t2463; });
if (less(m3_9726, Value(1.0), 1)) {
{
{ double f3_9757 = 1.0;
for (; less(Value(f3_9757), fl_9732, 0); (f3_9757 = (f3_9757 + 1.0))) {
{ double e_9758 = 0.0;
for (; (e_9758 < n3_9741); (e_9758 = (e_9758 + 1.0))) {
if (truthy(({ const double t2467 = double(i32(({ double t2466 = e_9758; (t2466 + f3_9757); })) & i32(1.0)); truthy(t2467) ? Value(t2467) : Value((n3_9741 < 4.0)); }))) {
(void)({ const Value t2468 = P15_9737; ({ const Value t2469[] = {Value(((e_9758 * g_9742) + (g_9742 * 0.22))), Value(((H1_9733 + ((f3_9757 - 1.0) * 2.7)) + 1.2)), Value((g_9742 * 0.56)), Value(1.1), ({ const Value t2470[] = {K2_9723, ({ const Value t2471[] = {get(o_9727, NM(137), SITE(1655)), Value((20.0 + f3_9757)), Value(e_9758)}; call(G.hash_264, undefined, t2471, uint32_t(3)); })}; call(G.pane_538, undefined, t2470, uint32_t(2)); }), Value(all6_9736)}; invoke(t2468, NM(113), SITE(1656), t2469, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2472 = P15_9737; ({ const Value t2473[] = {Value(((num(w_9731) / 2.0) - 0.45)), Value((H6_9734 + (rise_9735 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2474[] = {K2_9723, f204(30.0, o_9727)}; call(G.pane_538, undefined, t2474, uint32_t(2)); }), Value(all6_9736)}; invoke(t2472, NM(113), SITE(1657), t2473, uint32_t(6)); }); });
if (all6_9736) {
{
(void)({ const Value t2475 = P15_9737; ({ const Value t2476[] = {Value((num(w_9731) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2477[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_9730, undefined, t2477, uint32_t(1)); })}; invoke(t2475, NM(113), SITE(1658), t2476, uint32_t(5)); }); });
(void)({ const Value t2478 = P15_9737; ({ const Value t2479[] = {Value((num(w_9731) * 0.42)), Value(1.0), Value((num(w_9731) * 0.4)), Value(1.2), ({ const Value t2480[] = {K2_9723, f204(31.0, o_9727)}; call(G.pane_538, undefined, t2480, uint32_t(2)); })}; invoke(t2478, NM(113), SITE(1659), t2479, uint32_t(5)); }); });
{ double f3_9759 = 1.0;
for (; less(Value(f3_9759), fl_9732, 0); (f3_9759 = (f3_9759 + 1.0))) {
if (((less(get(K2_9723, NM(358), SITE(1660)), Value(0.3), 0) && less(get(get(K2_9723, NM(192), SITE(1661)), NM(293), SITE(1662)), Value(0.1), 1)) && less(f204(33.0, o_9727), Value(0.6), 0))) {
{
{ double e_9760 = 0.0;
for (; (e_9760 < n3_9741); (e_9760 = (e_9760 + 1.0))) {
if (truthy(double(i32(({ double t2483 = e_9760; (t2483 + f3_9759); })) & i32(1.0)))) {
(void)({ const Value t2484 = P15_9737; ({ const Value t2485[] = {Value(((e_9760 * g_9742) + (g_9742 * 0.16))), Value(((H1_9733 + ((f3_9759 - 1.0) * 2.7)) + 0.98)), Value((g_9742 * 0.68)), Value(0.24), ({ const Value t2486[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_9730, undefined, t2486, uint32_t(1)); }), Value(false)}; invoke(t2484, NM(113), SITE(1663), t2485, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_9745 = 0.42; double k_9746 = (rise_9735 / (num(w_9731) / 2.0)); Value roof6_9747 = (less(get(K2_9723, NM(358), SITE(1666)), Value(0.4), 1) ? ({ const Value t2487[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_9730, undefined, t2487, uint32_t(1)); }) : ({ const Value t2489 = ({ const Value t2488 = get(mat5_9730, NM(292), SITE(1664)); truthy(t2488) ? t2488 : mat5_9730; }); ({ const Value t2490[] = {(truthy(get(o_9727, NM(375), SITE(1665))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2491 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2491, double(i32((num(f204(6.0, o_9727)) * 3.0)) | i32(0.0))); }))}; call(t2489, undefined, t2490, uint32_t(1)); }); }));
(void)({ const double t2492 = (all6_9736 ? 1.0 : 0.7); set(c2_9728, NM(183), Value(t2492), SITE(1667)); t2492; });
(void)({ const Value t2493 = P15_9737; ({ const Value t2494[] = {listed({listed({Value((-0.55)), Value((H6_9734 - (0.55 * k_9746)))}), listed({Value((num(w_9731) / 2.0)), Value((H6_9734 + rise_9735))}), listed({add(w_9731, Value(0.55)), Value((H6_9734 - (0.55 * k_9746)))}), listed({add(w_9731, Value(0.55)), Value(((H6_9734 - (0.55 * k_9746)) + th2_9745))}), listed({Value((num(w_9731) / 2.0)), Value(((H6_9734 + rise_9735) + (th2_9745 * 1.5)))}), listed({Value((-0.55)), Value(((H6_9734 - (0.55 * k_9746)) + th2_9745))})}), roof6_9747}; invoke(t2493, NM(275), SITE(1668), t2494, uint32_t(2)); }); });
if (less(m3_9726, Value(1.2), 1)) {
{
double a2_9761 = (num(w_9731) * 0.7); double b_9762 = (H6_9734 + (rise_9735 * 0.6));
(void)({ const Value t2495 = P15_9737; ({ const Value t2496[] = {Value(a2_9761), Value(b_9762), Value(0.7), Value(1.7), ({ const Value t2497[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_9730, undefined, t2497, uint32_t(1)); })}; invoke(t2495, NM(113), SITE(1669), t2496, uint32_t(5)); }); });
}
}
return undefined;
}
Value w203(const Call& c) { (void)c;  return Value(f203(c[0], c[1], c[2], c[3], c[4])); }
// again4 20747
Value f374(Value what_11008, Value x2_11009, Value put__10831) { 
return ({ const Value t5292 = put__10831; ({ const Value t5293[] = {Value(function(w375, "", 1, {what_11008, x2_11009}, 2))}; invoke(t5292, NM(56), SITE(3345), t5293, uint32_t(1)); }); });
}
// function 20955
Value w459(const Call& c) { (void)c;   Box* c2_11269 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_11272 = Value(array());
Value e_11274 = f455(f420(c2_11269->v, journeys9_10716, JOURNEYS_10710, seed2_10706), land2_10708, REG_10709, seed2_10706);
{ double i_11280 = 1.0;
for (; ({ double t5618 = i_11280; less(Value(t5618), lengthOf(get(c2_11269->v, NM(505), SITE(3632)), SITE(3633)), 0); }); (i_11280 = (i_11280 + 1.0))) {
(void)({ Value t5623 = ({ Value t5620 = get(c2_11269->v, NM(129), SITE(3634)); add(t5620, get(({ Value t5619 = get(c2_11269->v, NM(505), SITE(3635)); element(t5619, i_11280); }), NM(7), SITE(3636))); }); Value t5624 = get(({ Value t5621 = get(c2_11269->v, NM(505), SITE(3637)); element(t5621, (i_11280 - 1.0)); }), NM(50), SITE(3638)); f460(t5623, t5624, get(({ Value t5622 = get(c2_11269->v, NM(505), SITE(3639)); element(t5622, i_11280); }), NM(50), SITE(3640)), r_11272); });
} }
if (!equal(e_11274, get(({ const Value t5625 = get(c2_11269->v, NM(505), SITE(3641)); ({ const Value t5626[] = {Value((-1.0))}; invoke(t5625, NM(54), SITE(3642), t5626, uint32_t(1)); }); }), NM(50), SITE(3643)))) {
(void)({ Value t5629 = get(c2_11269->v, NM(76), SITE(3644)); f460(t5629, get(({ const Value t5627 = get(c2_11269->v, NM(505), SITE(3645)); ({ const Value t5628[] = {Value((-1.0))}; invoke(t5627, NM(54), SITE(3646), t5628, uint32_t(1)); }); }), NM(50), SITE(3647)), e_11274, r_11272); });
}
return r_11272;
}
// function 23482
Value w588(const Call& c) { (void)c;     Value h4_12269 = c[0]; Value v_12270 = c[1]; 
return ((((std::fabs(num(h4_12269)) < 72.0) && less(v_12270, Value((-8.0)), 1)) && less(v_12270, Value(10.0), 0)) ? TX(292) : TX(303));
}
// function 28042
Value w735(const Call& c) { (void)c;     Value t_13222 = c[0]; 
return ({ const Value t9744 = regex(TX(550), ""); ({ const Value t9745[] = {t_13222}; invoke(t9744, NM(231), SITE(6428), t9745, uint32_t(1)); }); });
}
// all6 34180
Value f807(Value c2_13845, Value Y_13843, double N9_13840, Value bot_13844, Value x02_13841, double SP_13842) { 
(void)({ const Value t11376 = c2_13845; invoke(t11376, NM(180), SITE(7734), nullptr, uint32_t(0)); });
(void)({ const Value t11377 = c2_13845; ({ const Value t11378[] = {f805(0.0, x02_13841, SP_13842), element(Y_13843, 0.0)}; invoke(t11377, NM(187), SITE(7735), t11378, uint32_t(2)); }); });
{ double i_13883 = 1.0;
for (; (i_13883 < N9_13840); (i_13883 = (i_13883 + 1.0))) {
(void)({ const Value t11380 = c2_13845; ({ const Value t11381[] = {f805(i_13883, x02_13841, SP_13842), element(Y_13843, i_13883)}; invoke(t11380, NM(186), SITE(7736), t11381, uint32_t(2)); }); });
} }
(void)({ const Value t11382 = c2_13845; ({ const Value t11383[] = {f805(N9_13840, x02_13841, SP_13842), bot_13844}; invoke(t11382, NM(186), SITE(7737), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_13845; ({ const Value t11385[] = {f805(0.0, x02_13841, SP_13842), bot_13844}; invoke(t11384, NM(186), SITE(7738), t11385, uint32_t(2)); }); });
(void)({ const Value t11386 = c2_13845; invoke(t11386, NM(185), SITE(7739), nullptr, uint32_t(0)); });
return undefined;
}
// cash 35369
Value w889(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
(void)({ double t12389 = (num(x_14211) - 0.02); f847(Value(t12389), y_14212, 0.13, 0.06, ({ const Value t12388[] = {TX(739)}; call(tint4_14203, undefined, t12388, uint32_t(1)); }), undefined, area5_14206); });
return undefined;
}
// drum 35533
Value w932(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1];   
return ({ const Value t12588[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t12589[] = {TX(93)}; call(tint4_14203, undefined, t12589, uint32_t(1)); })}; call(area5_14206, undefined, t12588, uint32_t(2)); });
}
// baby 35539
Value w935(const Call& c) { (void)c;   const Value bone2_14205 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4]; const Value disc_14207 = c.fn->held_()[5];   
(void)({ const Value t12603[] = {listed({listed({Value((num(x_14211) - 0.1)), add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.14)), add(y_14212, Value(0.08))})}), Value(0.13), ({ const Value t12604[] = {({ const Value t12605 = get(o_14209, NM(171), SITE(8366)); truthy(t12605) ? t12605 : TX(56); })}; call(tint4_14203, undefined, t12604, uint32_t(1)); })}; call(bone2_14205, undefined, t12603, uint32_t(3)); });
(void)({ const Value t12606[] = {add(x_14211, Value(0.2)), add(y_14212, Value(0.13)), Value(0.075), ({ const Value t12607[] = {({ const Value t12608 = get(o_14209, NM(90), SITE(8367)); truthy(t12608) ? t12608 : TX(791); })}; call(tint4_14203, undefined, t12607, uint32_t(1)); })}; call(disc_14207, undefined, t12606, uint32_t(4)); });
return undefined;
}
// lines 40442
Value w1126(const Call& c) { (void)c; Value self = c.self;  const Value c2_15746 = c.fn->held_()[0]; const Value css12_15748 = c.fn->held_()[1]; const Value mixc17_15749 = c.fn->held_()[2]; const Value line10_15754 = c.fn->held_()[3];  Value p_15778 = c[0]; Value t17516 = c[1]; if (t17516.undef()) t17516 = Value(0.8); Value w_15779 = t17516; Value t17517 = c[2]; if (t17517.undef()) t17517 = Value(0.7); Value al_15780 = t17517; Value col_15781 = c[3]; 
(void)({ const Value t17518 = c2_15746; invoke(t17518, NM(180), SITE(11391), nullptr, uint32_t(0)); });
for (Walk t17519(p_15778); t17519.next();) { Value l_15782 = t17519.now();
(void)({ const Value t17520 = l_15782; ({ const Value t17521[] = {Value(function(w1127, "", 2, {c2_15746, self}, 2))}; invoke(t17520, NM(21), SITE(11392), t17521, uint32_t(1)); }); });
}
(void)({ const Value t17525 = ({ const Value t17522[] = {({ const Value t17524 = col_15781; truthy(t17524) ? t17524 : ({ const Value t17523[] = {line10_15754, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_15749, undefined, t17523, uint32_t(3)); }); }), al_15780}; call(css12_15748, undefined, t17522, uint32_t(2)); }); set(c2_15746, NM(179), t17525, SITE(11393)); t17525; });
(void)({ const Value t17526 = w_15779; set(c2_15746, NM(183), t17526, SITE(11394)); t17526; });
(void)({ const Value t17527 = c2_15746; invoke(t17527, NM(184), SITE(11395), nullptr, uint32_t(0)); });
return undefined;
}
// table2 41420
Value f1197(Value B13_16141, Value look7_16142, Value P15_16143, Value x_16144, Value r_16145) { 
Value w_16146 = ({ const Value t18343[] = {get(look7_16142, NM(823), SITE(11958))}; call(P15_16143, undefined, t18343, uint32_t(1)); }); Value leg3_16147 = ({ const Value t18344[] = {({ const Value t18345 = get(look7_16142, NM(823), SITE(11959)); ({ const Value t18346[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t18345, NM(16), SITE(11960), t18346, uint32_t(1)); }); })}; call(P15_16143, undefined, t18344, uint32_t(1)); });
for (Walk t18347(listed({Value((-1.0)), Value(1.0)})); t18347.next();) { Value q2_16149 = t18347.now();
{
(void)({ const Value t18348 = B13_16141; ({ const Value t18349[] = {Value((num(add(x_16144, Value((num(q2_16149) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_16146}; invoke(t18348, NM(245), SITE(11961), t18349, uint32_t(5)); }); });
(void)({ const Value t18350 = B13_16141; ({ const Value t18351[] = {Value((num(add(x_16144, Value((num(q2_16149) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_16147, Value(false)}; invoke(t18350, NM(245), SITE(11962), t18351, uint32_t(6)); }); });
(void)({ const Value t18352 = B13_16141; ({ const Value t18353[] = {add(add(x_16144, Value((num(q2_16149) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_16147, Value(false)}; invoke(t18352, NM(245), SITE(11963), t18353, uint32_t(6)); }); });
}
}
(void)({ const Value t18354 = B13_16141; ({ const Value t18355[] = {Value((num(x_16144) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_16146}; invoke(t18354, NM(245), SITE(11964), t18355, uint32_t(5)); }); });
(void)({ const Value t18356 = B13_16141; ({ const Value t18357[] = {Value((num(x_16144) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_16147, Value(false)}; invoke(t18356, NM(245), SITE(11965), t18357, uint32_t(6)); }); });
(void)({ const Value t18358 = B13_16141; ({ const Value t18359[] = {add(x_16144, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_16147, Value(false)}; invoke(t18358, NM(245), SITE(11966), t18359, uint32_t(6)); }); });
(void)({ r_16145; undefined; });
return undefined;
}
// h4 42257
Value f1300(Value S37_16393) { 
return ({ const Value t19850 = S37_16393; ({ const Value t19851[] = {listed({TX(1224)}), listed({TX(1367), TX(977)}), listed({TX(1368)}), listed({TX(1369)}), listed({TX(1224), TX(1370)})}; invoke(t19850, NM(1090), SITE(12842), t19851, uint32_t(5)); }); });
}
// function 43358
Value w1474(const Call& c) { (void)c;   const Value S37_16754 = c.fn->held_()[0]; const Value D10_16756 = c.fn->held_()[1];  Value a2_16778 = c[0]; Value i_16779 = c[1]; 
return ({ const Value t22420 = Value(function(w1475, "", 0, {S37_16754, i_16779, a2_16778, D10_16756}, 0)); call(t22420, undefined, nullptr, uint32_t(0)); });
}
// function 44314
static Sleeper g1568(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17001 = c[0]; 
Value a2_17002 = ({ const Value t24155 = S37_17001; ({ const Value t24156[] = {({ const Value t24157 = S37_17001; ({ const Value t24158[] = {TX(1039), TX(1023), TX(1246)}; invoke(t24157, NM(1090), SITE(15753), t24158, uint32_t(3)); }); }), ({ const Value t24159 = S37_17001; ({ const Value t24160[] = {TX(13), TX(9)}; invoke(t24159, NM(1090), SITE(15754), t24160, uint32_t(2)); }); })}; invoke(t24155, NM(1091), SITE(15755), t24156, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24161 = a2_17002; ({ const Value t24162[] = {add(get(G.WC_1563, NM(127), SITE(15756)), Value(0.85)), get(G.Z_1607, NM(367), SITE(15757))}; invoke(t24161, NM(1089), SITE(15758), t24162, uint32_t(2)); }); })});
(void)({ const double t24163 = (-1.0); set(a2_17002, NM(145), Value(t24163), SITE(15759)); t24163; });
(void)(co_await Each{({ const Value t24164 = a2_17002; ({ const Value t24165[] = {TX(216), Value(2.0)}; invoke(t24164, NM(1093), SITE(15760), t24165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24166 = a2_17002; ({ const Value t24167[] = {TX(1026), ({ const Value t24168 = S37_17001; ({ const Value t24169[] = {Value(7.0), Value(12.0)}; invoke(t24168, NM(146), SITE(15761), t24169, uint32_t(2)); }); }), made(SHAPE(169), {TX(1115)})}; invoke(t24166, NM(1093), SITE(15762), t24167, uint32_t(3)); }); })});
(void)({ const Value t24170 = S37_17001; ({ const Value t24171[] = {TX(1341), Value((-26.0)), a2_17002}; invoke(t24170, NM(1075), SITE(15763), t24171, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24172 = a2_17002; ({ const Value t24173[] = {TX(1138), Value(1.8)}; invoke(t24172, NM(1093), SITE(15764), t24173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24174 = a2_17002; ({ const Value t24175[] = {TX(1042), Value(1.6), made(SHAPE(169), {TX(1131)})}; invoke(t24174, NM(1093), SITE(15765), t24175, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24176 = a2_17002; invoke(t24176, NM(590), SITE(15766), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44446
Value w1593(const Call& c) { (void)c;   const Value at18_17058 = c.fn->held_()[0]; const Value S37_17054 = c.fn->held_()[1];  Value a2_17059 = c[0]; Value i_17060 = c[1]; 
return ({ const Value t24513 = a2_17059; ({ const Value t24514[] = {add(at18_17058, Value(((num(i_17060) - 1.0) * 0.9))), ({ Value t24515 = get(S37_17054, NM(139), SITE(15971)); add(t24515, Value(((num(i_17060) - 1.0) * 0.14))); }), made(SHAPE(269), {Value(true)})}; invoke(t24513, NM(1089), SITE(15972), t24514, uint32_t(3)); }); });
}
// function 44770
static Sleeper g1625(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17152 = c.fn->held_()[0]; const Value g_17156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25206 = S37_17152; ({ const Value t25207[] = {Value(1.5)}; invoke(t25206, NM(1030), SITE(16446), t25207, uint32_t(1)); }); })});
(void)({ const double t25208 = (-num(get(g_17156, NM(145), SITE(16447)))); set(g_17156, NM(145), Value(t25208), SITE(16448)); t25208; });
(void)({ const double t25209 = 1.0; set(g_17156, NM(122), Value(t25209), SITE(16449)); t25209; });
(void)(co_await Each{({ const Value t25210 = S37_17152; ({ const Value t25211[] = {Value(2.0)}; invoke(t25210, NM(1030), SITE(16450), t25211, uint32_t(1)); }); })});
(void)({ const Value t25212 = ({ 0.0; undefined; }); set(g_17156, NM(122), t25212, SITE(16451)); t25212; });
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 44863
Value f1636(Value id_17199, double r_17200, Value o_17201, Value f3_17202, Value P15_17195) { 
return ({ const Value t25343[] = {id_17199, Value(r_17200), ({ Obj* t25344 = object(5); t25344->put(NM(1073), listed({TX(64)})); t25344->put(NM(351), Value(1.0)); t25344->put(NM(1088), Value(1.0)); t25344->put(NM(529), Value(true)); copyInto(t25344, o_17201); Value{t25344}; }), f3_17202}; call(P15_17195, undefined, t25343, uint32_t(4)); });
}
// function 45165
static Sleeper g1673(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17306 = c[0]; 
Value l_17307 = ({ const Value t26094[] = {S37_17306, listed({TX(40), TX(1022), TX(1246), TX(1023)}), Value(3.0)}; call(G.group4_1603, undefined, t26094, uint32_t(3)); });
(void)(co_await Each{({ const Value t26095 = S37_17306; ({ Arr* t26096 = array(1); spread(t26096, ({ const Value t26097 = l_17307; ({ const Value t26098[] = {Value(function(w1674, "", 2, {S37_17306}, 2))}; invoke(t26097, NM(16), SITE(16993), t26098, uint32_t(1)); }); })); const Value t26096r = invoke(t26095, NM(300), SITE(16994), t26096->a, uint32_t(t26096->n)); keep(t26096); t26096r; }); })});
for (Walk t26099(listed({TX(1082), TX(1398), TX(591), TX(1393)})); t26099.next();) { Value p_17310 = t26099.now();
(void)(co_await Each{({ const Value t26100 = S37_17306; ({ Arr* t26101 = array(1); spread(t26101, ({ const Value t26102 = l_17307; ({ const Value t26103[] = {Value(function(w1675, "", 2, {p_17310}, 2))}; invoke(t26102, NM(16), SITE(16995), t26103, uint32_t(1)); }); })); const Value t26101r = invoke(t26100, NM(300), SITE(16996), t26101->a, uint32_t(t26101->n)); keep(t26101); t26101r; }); })});
}
(void)(co_await Each{({ const Value t26104 = S37_17306; ({ Arr* t26105 = array(1); spread(t26105, ({ const Value t26106 = l_17307; ({ const Value t26107[] = {Value(function(w1676, "", 1, {S37_17306}, 2))}; invoke(t26106, NM(16), SITE(16997), t26107, uint32_t(1)); }); })); const Value t26105r = invoke(t26104, NM(300), SITE(16998), t26105->a, uint32_t(t26105->n)); keep(t26105); t26105r; }); })});
(void)({ const Value t26108 = S37_17306; ({ const Value t26109[] = {TX(1392), Value((-23.0)), element(l_17307, 1.0)}; invoke(t26108, NM(1075), SITE(16999), t26109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26110 = S37_17306; ({ Arr* t26111 = array(1); spread(t26111, ({ const Value t26112 = l_17307; ({ const Value t26113[] = {Value(function(w1677, "", 1, {}, 2))}; invoke(t26112, NM(16), SITE(17000), t26113, uint32_t(1)); }); })); const Value t26111r = invoke(t26110, NM(300), SITE(17001), t26111->a, uint32_t(t26111->n)); keep(t26111); t26111r; }); })});
(void)(co_await Each{({ const Value t26114 = S37_17306; ({ Arr* t26115 = array(1); spread(t26115, ({ const Value t26116 = l_17307; ({ const Value t26117[] = {Value(function(w1678, "", 1, {}, 2))}; invoke(t26116, NM(16), SITE(17002), t26117, uint32_t(1)); }); })); const Value t26115r = invoke(t26114, NM(300), SITE(17003), t26115->a, uint32_t(t26115->n)); keep(t26115); t26115r; }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 45392
static Sleeper g1690(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17366 = c[0]; Value a2_17367 = c[1]; Value b_17368 = c[2]; Value secs2_17369 = c[3]; 
(void)({ const Value t26424 = a2_17367; ({ const Value t26425[] = {b_17368}; invoke(t26424, NM(122), SITE(17226), t26425, uint32_t(1)); }); });
(void)({ const Value t26426 = b_17368; ({ const Value t26427[] = {a2_17367}; invoke(t26426, NM(122), SITE(17227), t26427, uint32_t(1)); }); });
Value t_17370 = secs2_17369; Value who3_17371 = Value(0.0);
while (less(t_17370, Value(0.0), 1)) {
{
Value s2_17372 = ({ const Value t26428 = S37_17366; ({ const Value t26429[] = {Value(2.0), Value(5.0)}; invoke(t26428, NM(146), SITE(17228), t26429, uint32_t(2)); }); });
(void)(t_17370 = Value((num(t_17370) - num(s2_17372))));
const Value t26430 = listOf((truthy(who3_17371) ? listed({a2_17367, b_17368}) : listed({b_17368, a2_17367}))); Value p_17373 = element(t26430, 0.0); Value q2_17374 = element(t26430, 1.0);
(void)(who3_17371 = Value(!truthy(who3_17371)));
(void)({ const Value t26431 = TX(67); set(p_17373, NM(144), t26431, SITE(17229)); t26431; });
(void)({ const Value t26434 = ({ const Value t26432 = S37_17366; ({ const Value t26433[] = {TX(69), TX(1300), TX(1113), TX(70)}; invoke(t26432, NM(1090), SITE(17230), t26433, uint32_t(4)); }); }); set(q2_17374, NM(144), t26434, SITE(17231)); t26434; });
(void)({ const double t26436 = ({ const double t26435 = 0.0; set(q2_17374, NM(153), Value(t26435), SITE(17232)); t26435; }); set(p_17373, NM(153), Value(t26436), SITE(17233)); t26436; });
if (truthy(({ const Value t26437 = S37_17366; ({ const Value t26438[] = {Value(0.18)}; invoke(t26437, NM(254), SITE(17234), t26438, uint32_t(1)); }); }))) {
{
(void)({ const Value t26439 = TX(1083); set(q2_17374, NM(144), t26439, SITE(17235)); t26439; });
(void)({ const Value t26440 = S37_17366; ({ const Value t26441[] = {(truthy(get(q2_17374, NM(85), SITE(17236))) ? TX(1392) : TX(1084)), Value((-20.0)), q2_17374}; invoke(t26440, NM(1075), SITE(17237), t26441, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t26442 = S37_17366; ({ const Value t26443[] = {s2_17372}; invoke(t26442, NM(1030), SITE(17238), t26443, uint32_t(1)); }); })});
}
}
(void)({ const Value t26445 = ({ const Value t26444 = TX(70); set(b_17368, NM(144), t26444, SITE(17239)); t26444; }); set(a2_17367, NM(144), t26445, SITE(17240)); t26445; });
co_return undefined;
}
Value w1690(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1690(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46951
static Sleeper g1750(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17564 = c[0]; 
Value g_17565 = ({ const Value t27647 = S37_17564; ({ const Value t27648[] = {TX(1022), TX(13)}; invoke(t27647, NM(1091), SITE(18030), t27648, uint32_t(2)); }); }); Value l_17566 = ({ const Value t27649[] = {S37_17564, listed({TX(1023), TX(1246), TX(40), TX(1069), TX(1272)}), Value(4.0)}; call(G.group5_1620, undefined, t27649, uint32_t(3)); });
(void)({ const Value t27650 = TX(1293); set(g_17565, NM(58), t27650, SITE(18031)); t27650; });
(void)({ const Value t27651 = l_17566; ({ const Value t27652[] = {Value(function(w1751, "", 1, {}, 2))}; invoke(t27651, NM(21), SITE(18032), t27652, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27653 = S37_17564; ({ Arr* t27654 = array(2); t27654->push(({ const Value t27655 = g_17565; ({ const Value t27656[] = {add(get(S37_17564, NM(7), SITE(18033)), Value(2.4)), get(S37_17564, NM(139), SITE(18034))}; invoke(t27655, NM(1089), SITE(18035), t27656, uint32_t(2)); }); })); spread(t27654, ({ const Value t27657 = l_17566; ({ const Value t27658[] = {Value(function(w1752, "", 2, {S37_17564}, 2))}; invoke(t27657, NM(16), SITE(18036), t27658, uint32_t(1)); }); })); const Value t27654r = invoke(t27653, NM(300), SITE(18037), t27654->a, uint32_t(t27654->n)); keep(t27654); t27654r; }); })});
(void)({ const double t27659 = (-1.0); set(g_17565, NM(145), Value(t27659), SITE(18038)); t27659; });
(void)(co_await Each{({ const Value t27660 = S37_17564; ({ Arr* t27661 = array(2); t27661->push(({ const Value t27662 = g_17565; ({ const Value t27663[] = {TX(376), Value(3.0)}; invoke(t27662, NM(1093), SITE(18039), t27663, uint32_t(2)); }); })); spread(t27661, ({ const Value t27664 = l_17566; ({ const Value t27665[] = {Value(function(w1753, "", 1, {}, 2))}; invoke(t27664, NM(16), SITE(18040), t27665, uint32_t(1)); }); })); const Value t27661r = invoke(t27660, NM(300), SITE(18041), t27661->a, uint32_t(t27661->n)); keep(t27661); t27661r; }); })});
(void)(co_await Each{({ const Value t27666 = S37_17564; ({ Arr* t27667 = array(2); t27667->push(({ const Value t27668 = g_17565; ({ const Value t27669[] = {TX(67), Value(7.0)}; invoke(t27668, NM(1093), SITE(18042), t27669, uint32_t(2)); }); })); spread(t27667, ({ const Value t27670 = l_17566; ({ const Value t27671[] = {Value(function(w1754, "", 2, {}, 2))}; invoke(t27670, NM(16), SITE(18043), t27671, uint32_t(1)); }); })); const Value t27667r = invoke(t27666, NM(300), SITE(18044), t27667->a, uint32_t(t27667->n)); keep(t27667); t27667r; }); })});
(void)(co_await Each{({ const Value t27672 = S37_17564; ({ Arr* t27673 = array(2); t27673->push(({ const Value t27674 = g_17565; ({ const Value t27675[] = {TX(828), Value(3.0)}; invoke(t27674, NM(1093), SITE(18045), t27675, uint32_t(2)); }); })); spread(t27673, ({ const Value t27676 = l_17566; ({ const Value t27677[] = {Value(function(w1755, "", 1, {S37_17564}, 2))}; invoke(t27676, NM(16), SITE(18046), t27677, uint32_t(1)); }); })); const Value t27673r = invoke(t27672, NM(300), SITE(18047), t27673->a, uint32_t(t27673->n)); keep(t27673); t27673r; }); })});
(void)(co_await Each{({ const Value t27678 = S37_17564; ({ Arr* t27679 = array(2); t27679->push(({ const Value t27680 = g_17565; ({ const Value t27681[] = {Value(1.0)}; invoke(t27680, NM(590), SITE(18048), t27681, uint32_t(1)); }); })); spread(t27679, ({ const Value t27682 = l_17566; ({ const Value t27683[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t27682, NM(16), SITE(18049), t27683, uint32_t(1)); }); })); const Value t27679r = invoke(t27678, NM(300), SITE(18050), t27679->a, uint32_t(t27679->n)); keep(t27679); t27679r; }); })});
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46960
Value w1753(const Call& c) { (void)c;     Value a2_17570 = c[0]; 
return ({ const Value t27691 = a2_17570; ({ const Value t27692[] = {TX(1033), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27691, NM(1093), SITE(18057), t27692, uint32_t(3)); }); });
}
// function 47021
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17596 = c.fn->held_()[0]; const Value b_17598 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27838 = S37_17596; ({ const Value t27839[] = {Value(1.6)}; invoke(t27838, NM(1030), SITE(18156), t27839, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27840 = b_17598; ({ const Value t27841[] = {Value((-1.0))}; invoke(t27840, NM(590), SITE(18157), t27841, uint32_t(1)); }); })});
co_return undefined;
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47110
Value w1778(const Call& c) { (void)c;   const Value P15_17616 = c.fn->held_()[0]; const Value l_17618 = c.fn->held_()[1];  Value x_17632 = c[0]; Value q2_17633 = c[1]; 
if (less(f1777(add(Value(50.0), q2_17633), P15_17616), Value(0.16), 3)) {
(void)({ Value t27918 = add(x_17632, Value((1.6 * (num(f1777(add(Value(80.0), q2_17633), P15_17616)) - 0.5)))); f1776(TX(591), t27918, Value((27.2 - (1.2 * num(f1777(add(Value(90.0), q2_17633), P15_17616))))), 0.22, 0.2, undefined, l_17618); });
}
return undefined;
}
// function 58506
Value w2097(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_20289 = truthy(c.fn->held_()[0]); const double X02_20294 = num(c.fn->held_()[1]); const double soft9_20285 = num(c.fn->held_()[2]); const double W9_20292 = num(c.fn->held_()[3]); const Value hx7_20290 = c.fn->held_()[4]; const double Y02_20295 = num(c.fn->held_()[5]); const double Hh_20293 = num(c.fn->held_()[6]); const Value css12_20258 = c.fn->held_()[7]; const Value mixc17_20259 = c.fn->held_()[8]; const Value BLACK23_20264 = c.fn->held_()[9]; const Value c2_20254 = c.fn->held_()[10]; const double r_20296 = num(c.fn->held_()[11]); const Value L5_20260 = c.fn->held_()[12]; const Value now4_20273 = c.fn->held_()[13];  Value k_20297 = c[0]; Value n3_20298 = c[1]; 
Value cx_20299 = (flat12_20289 ? Value(((X02_20294 + (soft9_20285 / 2.0)) + ((W9_20292 * num(add(n3_20298, Value(0.5)))) / 3.0))) : hx7_20290); double cy_20300 = (flat12_20289 ? (Y02_20295 + (Hh_20293 / 2.0)) : (Y02_20295 + ((Hh_20293 * num(add(n3_20298, Value(0.5)))) / 3.0))); bool on13_20301 = f2094(k_20297, now4_20273);
(void)({ const Value t32960 = (on13_20301 ? ({ const Value t32957[] = {element(G.LAMP3_2014, k_20297)}; call(css12_20258, undefined, t32957, uint32_t(1)); }) : ({ const Value t32958[] = {({ const Value t32959[] = {element(G.LAMP3_2014, k_20297), BLACK23_20264, Value(0.82)}; call(mixc17_20259, undefined, t32959, uint32_t(3)); })}; call(css12_20258, undefined, t32958, uint32_t(1)); })); set(c2_20254, NM(27), t32960, SITE(21546)); t32960; });
(void)({ const Value t32961 = c2_20254; invoke(t32961, NM(180), SITE(21547), nullptr, uint32_t(0)); });
(void)({ const Value t32962 = c2_20254; ({ const Value t32963[] = {cx_20299, Value(cy_20300), Value(r_20296), Value(0.0), Value(7.0)}; invoke(t32962, NM(196), SITE(21548), t32963, uint32_t(5)); }); });
(void)({ const Value t32964 = c2_20254; invoke(t32964, NM(182), SITE(21549), nullptr, uint32_t(0)); });
if (on13_20301) {
{
double R5_20302 = (r_20296 * (3.0 + (4.5 * num(get(L5_20260, NM(224), SITE(21550)))))); Value g_20303 = ({ const Value t32965 = c2_20254; ({ const Value t32966[] = {cx_20299, Value(cy_20300), Value(0.0), cx_20299, Value(cy_20300), Value(R5_20302)}; invoke(t32965, NM(44), SITE(21551), t32966, uint32_t(6)); }); });
(void)({ const Value t32967 = g_20303; ({ const Value t32968[] = {Value(0.0), ({ const Value t32969[] = {element(G.LAMP3_2014, k_20297), Value(0.55)}; call(css12_20258, undefined, t32969, uint32_t(2)); })}; invoke(t32967, NM(45), SITE(21552), t32968, uint32_t(2)); }); });
(void)({ const Value t32970 = g_20303; ({ const Value t32971[] = {Value(0.4), ({ const Value t32972[] = {element(G.LAMP3_2014, k_20297), Value(0.2)}; call(css12_20258, undefined, t32972, uint32_t(2)); })}; invoke(t32970, NM(45), SITE(21553), t32971, uint32_t(2)); }); });
(void)({ const Value t32973 = g_20303; ({ const Value t32974[] = {Value(1.0), ({ const Value t32975[] = {element(G.LAMP3_2014, k_20297), Value(0.0)}; call(css12_20258, undefined, t32975, uint32_t(2)); })}; invoke(t32973, NM(45), SITE(21554), t32974, uint32_t(2)); }); });
(void)({ const Value t32976 = g_20303; set(c2_20254, NM(27), t32976, SITE(21555)); t32976; });
(void)({ const Value t32977 = c2_20254; ({ const Value t32978[] = {Value((num(cx_20299) - R5_20302)), Value((cy_20300 - R5_20302)), Value((2.0 * R5_20302)), Value((2.0 * R5_20302))}; invoke(t32977, NM(46), SITE(21556), t32978, uint32_t(4)); }); });
}
}
return undefined;
}
// fit5 62084
bool f2224(double y_21479) { 
return ((y_21479 > (-1.1)) && (y_21479 < 1.5));
}
// function 64409
Value w2320(const Call& c) { (void)c;   const Value FRONT4_21804 = c.fn->held_()[0]; const double mid5_22521 = num(c.fn->held_()[1]); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_22519 = c.fn->held_()[3]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_21663 = c.fn->held_()[6]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_22550 = c[0]; 
return (truthy(({ const bool t37913 = less(q2_22550, Value(0.0), 3); !t37913 ? Value(t37913) : f2316(q2_22550, FRONT4_21804); })) ? f2319(q2_22550, mid5_22521, land2_21679, b_22519, PX_21697, PY_21698, world_21663, FRONT4_21804, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691) : null);
}
// tone 66855
Value w2500(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_23792 = num(c.fn->held_()[0]); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_23788 = c.fn->held_()[2]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_23787 = c.fn->held_()[4]; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_21664 = c.fn->held_()[7]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_23824 = c[0]; 
return ({ const Value t41486[] = {f2493(h5_23824, kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t41486, uint32_t(1)); });
}
// frost 63045
Value f2545(Value q2_24117, Value a2_24118, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; if (missing(a2_24118)) a2_24118 = Value(1.0); 
return (truthy(snowy7_21750->v) ? ({ const Value t42142[] = {q2_24117, snowy7_21750->v, Value(((num(white2_21712->v) * 0.86) * num(a2_24118)))}; call(G.mixc2_2024, undefined, t42142, uint32_t(3)); }) : q2_24117);
}
Value w2545(const Call& c) { (void)c; Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2545(c[0], c[1], snowy7_21750, white2_21712)); }
// function 65969
Value w2618(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_21795 = num(c.fn->held_()[2]); const Value A3_21801 = c.fn->held_()[3]; Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_21663 = c.fn->held_()[5]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_21799 = c.fn->held_()[8]; const Value V5_21800 = c.fn->held_()[9]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_24436 = c[0]; Value k2_24437 = c[1]; 
return ({ const Value t42508 = c2_21661->v; const Value t42509 = element(t42508, (truthy(k2_24437) ? TX(116) : TX(117))); ({ Arr* t42510 = array(1); spread(t42510, f2615(i_24436, X02_21796, dX_21795, A3_21801, seaNow_21786, world_21663, PX_21697, PY_21698, P15_21799, V5_21800, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t42510r = call(t42509, t42508, t42510->a, uint32_t(t42510->n)); keep(t42510); t42510r; }); });
}
// end2 67433
Value f2652(Value s2_24665, double D10_24623, Value H6_24628, double i0_24625, double R5_24624) { 
double q2_24666 = std::floor((num(s2_24665) / D10_24623)); double f3_24667 = ((num(s2_24665) / D10_24623) - q2_24666);
return ({ Value t42943 = f2651(q2_24666, H6_24628, i0_24625, R5_24624); add(t42943, Value((({ Value t42942 = f2651((q2_24666 + 1.0), H6_24628, i0_24625, R5_24624); (num(t42942) - num(f2651(q2_24666, H6_24628, i0_24625, R5_24624))); }) * f3_24667))); });
}
// feet4 67470
Value f2658(Value v_24678, Value st6_24615) { 
return (equal(get(st6_24615, NM(1038), SITE(27270)), TX(1009)) ? add(Value(Jround((num(v_24678) * 3.281))), TX(1984)) : add(v_24678, TX(1867)));
}
// G21 67592
double f2673(double i_24733, double D10_24623, Value H6_24628, double i0_24625, double R5_24624) { 
return (({ Value t42988 = f2651((i_24733 + 1.0), H6_24628, i0_24625, R5_24624); (num(t42988) - num(f2651((i_24733 - 1.0), H6_24628, i0_24625, R5_24624))); }) / (2.0 * D10_24623));
}
// function 69198
Value w2698(const Call& c) { (void)c;     Value q2_24875 = c[0]; 
return Value(equal(get(q2_24875, NM(57), SITE(27571)), TX(61)));
}
// dumps 72604
Value f2798(Value K2_25602, Value n3_25603, Value z_25604, Value i0_25605, Value N9_25606, Value x02_25607, Value dx_25608) { Globals& G = *now_; 
const Value t44779 = K2_25602; needObject(t44779); Value c2_25609 = get(t44779, NM(160), SITE(28421)); Value css12_25610 = get(t44779, NM(263), SITE(28422)); Value L5_25611 = get(t44779, NM(192), SITE(28423)); Value mixc17_25612 = get(t44779, NM(264), SITE(28424)); Value sd_25613 = get(get(K2_25602, NM(150), SITE(28425)), NM(137), SITE(28426)); double G21_25614 = (num(z_25604) * 1.3); double m3_25615 = ({ Value t44780 = get(K2_25602, NM(202), SITE(28427)); (num(t44780) / num(add(z_25604, get(K2_25602, NM(314), SITE(28428))))); }); Value on13_25616 = ({ const Value t44781[] = {K2_25602, TX(2046)}; call(G.share3_2425, undefined, t44781, uint32_t(2)); });
{ Box* g_25617 = box(Value((std::floor(((num(i0_25605) * num(dx_25608)) / G21_25614)) - 1.0)));
for (bool t44782 = false;; t44782 = true) { if (t44782) { g_25617 = box(g_25617->v); (g_25617->v = Value((num(g_25617->v) + 1.0)));
 } if (!({ Value t44783 = g_25617->v; less(t44783, Value(std::ceil(((num(add(i0_25605, N9_25606)) * num(dx_25608)) / G21_25614))), 2); })) break;
{
double X_25619 = (num(({ Value t44784 = add(g_25617->v, Value(0.3)); add(t44784, Value((0.4 * num(f2799(1.0, sd_25613, g_25617, n3_25603))))); })) * G21_25614);
if ((less(f2799(0.0, sd_25613, g_25617, n3_25603), Value(0.62), 1) || less(({ const Value t44785[] = {Value(X_25619)}; call(on13_25616, undefined, t44785, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_25620 = (num(z_25604) * (0.24 + (0.2 * num(f2799(2.0, sd_25613, g_25617, n3_25603))))); Value x_25621 = ({ const Value t44786 = K2_25602; ({ const Value t44787[] = {Value(X_25619), z_25604}; invoke(t44786, NM(323), SITE(28429), t44787, uint32_t(2)); }); }); Value y_25622 = ({ const Value t44788 = K2_25602; ({ const Value t44789[] = {({ const Value t44790 = get(K2_25602, NM(79), SITE(28430)); ({ const Value t44791[] = {Value(X_25619), z_25604}; invoke(t44790, NM(54), SITE(28431), t44791, uint32_t(2)); }); }), z_25604}; invoke(t44788, NM(324), SITE(28432), t44789, uint32_t(2)); }); }); double h4_25623 = ({ double t44792 = (less(z_25604, Value(1000.0), 1) ? 66.0 : 34.0); (t44792 * (0.7 + (0.6 * num(f2799(3.0, sd_25613, g_25617, n3_25603))))); }); double k_25624 = 3.0; Value q2_25625 = ({ Value t44793 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t44793, double(i32((num(f2799(4.0, sd_25613, g_25617, n3_25603)) * 4.0)) | i32(0.0))); });
if ((({ Value t44794 = add(x_25621, Value((w_25620 * m3_25615))); less(t44794, get(get(K2_25602, NM(113), SITE(28433)), NM(7), SITE(28434)), 0); }) || ({ double t44795 = (num(x_25621) - (w_25620 * m3_25615)); less(Value(t44795), get(K2_25602, NM(327), SITE(28435)), 1); }))) {
continue;
}
{ Box* e_25627 = box(Value(0.0));
for (bool t44796 = false;; t44796 = true) { if (t44796) { e_25627 = box(e_25627->v); (e_25627->v = Value((num(e_25627->v) + 1.0)));
 } if (!less(e_25627->v, Value(k_25624), 0)) break;
{
double a2_25628 = (w_25620 * (1.0 - (0.16 * num(e_25627->v)))); double b0_25629 = ((h4_25623 * num(e_25627->v)) / k_25624); double b1_25630 = ((h4_25623 * num(add(e_25627->v, Value(1.0)))) / k_25624); double s2_25631 = ((b1_25630 - b0_25629) * 1.35);
(void)({ const Value t44797 = c2_25609; invoke(t44797, NM(180), SITE(28436), nullptr, uint32_t(0)); });
for (Walk t44798(listed({listed({Value(((-a2_25628) - (truthy(e_25627->v) ? 0.0 : 60.0))), Value((truthy(e_25627->v) ? b0_25629 : (-60.0)))}), listed({Value((-a2_25628)), Value(b0_25629)}), listed({Value(((-a2_25628) + s2_25631)), Value(b1_25630)}), listed({Value((a2_25628 - s2_25631)), Value(b1_25630)}), listed({Value(a2_25628), Value(b0_25629)}), listed({Value((a2_25628 + (truthy(e_25627->v) ? 0.0 : 60.0))), Value((truthy(e_25627->v) ? b0_25629 : (-60.0)))})})); t44798.next();) { const Value t44799 = listOf(t44798.now()); Value u_25633 = element(t44799, 0.0); Value v_25634 = element(t44799, 1.0);
(void)({ const Value t44800 = c2_25609; ({ const Value t44801[] = {add(x_25621, Value((num(u_25633) * m3_25615))), Value((num(y_25622) - (num(v_25634) * m3_25615)))}; invoke(t44800, NM(186), SITE(28437), t44801, uint32_t(2)); }); });
}
(void)({ const Value t44802 = c2_25609; invoke(t44802, NM(185), SITE(28438), nullptr, uint32_t(0)); });
Value col_25632 = ({ const Value t44803 = K2_25602; ({ const Value t44804[] = {z_25604, ({ const Value t44805 = K2_25602; ({ const Value t44806[] = {({ const Value t44807 = L5_25611; ({ const Value t44808[] = {({ const Value t44809 = q2_25625; ({ const Value t44810[] = {Value(function(w2800, "", 1, {Value(reinterpret_cast<uint64_t>(e_25627), 0)}, 2))}; invoke(t44809, NM(16), SITE(28439), t44810, uint32_t(1)); }); })}; invoke(t44807, NM(297), SITE(28440), t44808, uint32_t(1)); }); }), Value(0.7)}; invoke(t44805, NM(310), SITE(28441), t44806, uint32_t(2)); }); })}; invoke(t44803, NM(313), SITE(28442), t44804, uint32_t(2)); }); });
(void)({ const Value t44812 = ({ const Value t44811[] = {col_25632}; call(css12_25610, undefined, t44811, uint32_t(1)); }); set(c2_25609, NM(27), t44812, SITE(28443)); t44812; });
(void)({ const Value t44813 = c2_25609; invoke(t44813, NM(182), SITE(28444), nullptr, uint32_t(0)); });
(void)({ const Value t44814 = c2_25609; invoke(t44814, NM(180), SITE(28445), nullptr, uint32_t(0)); });
(void)({ const Value t44815 = c2_25609; ({ const Value t44816[] = {add(x_25621, Value((((-a2_25628) + s2_25631) * m3_25615))), Value((num(y_25622) - (b1_25630 * m3_25615)))}; invoke(t44815, NM(187), SITE(28446), t44816, uint32_t(2)); }); });
(void)({ const Value t44817 = c2_25609; ({ const Value t44818[] = {add(x_25621, Value(((a2_25628 - s2_25631) * m3_25615))), Value((num(y_25622) - (b1_25630 * m3_25615)))}; invoke(t44817, NM(186), SITE(28447), t44818, uint32_t(2)); }); });
(void)({ const Value t44821 = ({ const Value t44819[] = {({ const Value t44820[] = {col_25632, get(L5_25611, NM(79), SITE(28448)), Value(0.4)}; call(mixc17_25612, undefined, t44820, uint32_t(3)); }), Value(0.7)}; call(css12_25610, undefined, t44819, uint32_t(2)); }); set(c2_25609, NM(179), t44821, SITE(28449)); t44821; });
(void)({ const double t44822 = 0.8; set(c2_25609, NM(183), Value(t44822), SITE(28450)); t44822; });
(void)({ const Value t44823 = c2_25609; invoke(t44823, NM(184), SITE(28451), nullptr, uint32_t(0)); });
if (((h4_25623 * m3_25615) > 24.0)) {
{
(void)({ const Value t44824 = c2_25609; invoke(t44824, NM(180), SITE(28452), nullptr, uint32_t(0)); });
{ double j_25636 = 0.0;
for (; (j_25636 < 9.0); (j_25636 = (j_25636 + 1.0))) {
{
double u_25637 = (((-a2_25628) + s2_25631) + (((num(({ double t44827 = j_25636; add(Value(t44827), ({ const Value t44826[] = {sd_25613, g_25617->v, Value(j_25636)}; call(G.hash_264, undefined, t44826, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_25628 - s2_25631)));
(void)({ const Value t44828 = c2_25609; ({ const Value t44829[] = {add(x_25621, Value((u_25637 * m3_25615))), Value((num(y_25622) - (b1_25630 * m3_25615)))}; invoke(t44828, NM(187), SITE(28453), t44829, uint32_t(2)); }); });
(void)({ const Value t44830 = c2_25609; ({ const Value t44831[] = {add(x_25621, Value(((u_25637 + 4.0) * m3_25615))), Value((num(y_25622) - ((b0_25629 + 2.0) * m3_25615)))}; invoke(t44830, NM(186), SITE(28454), t44831, uint32_t(2)); }); });
}
} }
(void)({ const Value t44834 = ({ const Value t44832[] = {({ const Value t44833[] = {col_25632, get(L5_25611, NM(79), SITE(28455)), Value(0.45)}; call(mixc17_25612, undefined, t44833, uint32_t(3)); }), Value(0.3)}; call(css12_25610, undefined, t44832, uint32_t(2)); }); set(c2_25609, NM(179), t44834, SITE(28456)); t44834; });
(void)({ const Value t44835 = c2_25609; invoke(t44835, NM(184), SITE(28457), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r 73075
Value f2844(double n4_25873, double s2_25863) { Globals& G = *now_; 
return ({ const Value t45413[] = {Value(s2_25863), Value(n4_25873)}; call(G.hash_264, undefined, t45413, uint32_t(2)); });
}
// function 73077
Value w2846(const Call& c) { (void)c;   const double a2_25874 = num(c.fn->held_()[0]); const double e_25878 = num(c.fn->held_()[1]); const double b_25875 = num(c.fn->held_()[2]); const double h4_25877 = num(c.fn->held_()[3]); const double W9_25876 = num(c.fn->held_()[4]);  Value __25879 = c[0]; Value k_25880 = c[1]; 
return listed({listed({Value(((a2_25874 - 0.4) + ((e_25878 * num(add(k_25880, Value(1.0)))) / 5.0))), Value((b_25875 + ((h4_25877 * num(add(k_25880, Value(1.0)))) / 5.0)))}), listed({Value((((a2_25874 + W9_25876) + 0.4) - ((e_25878 * num(add(k_25880, Value(1.0)))) / 5.0))), Value((b_25875 + ((h4_25877 * num(add(k_25880, Value(1.0)))) / 5.0)))})});
}
// haul2 75591
Value f2869(Value P15_26067, Value x_26068, double y_26069, double d_26070, bool full_26071) { 
Value q2_26072 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26071) {
(void)({ const Value t45811 = P15_26067; ({ const Value t45812[] = {f2870(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26068, d_26070, y_26069), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t45811, NM(275), SITE(29026), t45812, uint32_t(2)); }); });
}
(void)({ const Value t45813 = P15_26067; ({ const Value t45814[] = {f2870(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26068, d_26070, y_26069), q2_26072}; invoke(t45813, NM(275), SITE(29027), t45814, uint32_t(2)); }); });
(void)({ const Value t45815 = P15_26067; ({ const Value t45816[] = {f2870(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26068, d_26070, y_26069), q2_26072}; invoke(t45815, NM(275), SITE(29028), t45816, uint32_t(2)); }); });
(void)({ const Value t45817 = P15_26067; ({ const Value t45818[] = {f2870(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26068, d_26070, y_26069), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t45817, NM(275), SITE(29029), t45818, uint32_t(2)); }); });
(void)({ const Value t45819 = P15_26067; ({ const Value t45820[] = {f2870(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26068, d_26070, y_26069), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t45819, NM(275), SITE(29030), t45820, uint32_t(3)); }); });
for (Walk t45821(listed({Value((-3.6)), Value(3.8)})); t45821.next();) { Value a2_26077 = t45821.now();
{
(void)({ const Value t45822 = P15_26067; ({ const Value t45823[] = {add(x_26068, Value((num(a2_26077) * d_26070))), Value((y_26069 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t45822, NM(262), SITE(29031), t45823, uint32_t(4)); }); });
(void)({ const Value t45824 = P15_26067; ({ const Value t45825[] = {add(x_26068, Value((num(a2_26077) * d_26070))), Value((y_26069 + 1.75)), Value(0.8), q2_26072}; invoke(t45824, NM(262), SITE(29032), t45825, uint32_t(4)); }); });
}
}
(void)({ const Value t45826 = P15_26067; ({ const Value t45827[] = {add(x_26068, Value((6.4 * d_26070))), Value((y_26069 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t45826, NM(287), SITE(29033), t45827, uint32_t(4)); }); });
(void)({ const Value t45828 = P15_26067; ({ const Value t45829[] = {add(x_26068, Value((7.4 * d_26070))), Value((y_26069 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t45828, NM(289), SITE(29034), t45829, uint32_t(5)); }); });
return undefined;
}
// Y 80116
Value w2949(const Call& c) { (void)c;   const Value P15_26519 = c.fn->held_()[0]; const double H6_26549 = num(c.fn->held_()[1]);  Value b_26555 = c[0]; 
return ({ const Value t46975 = P15_26519; ({ const Value t46976[] = {add(add(b_26555, Value(H6_26549)), Value(0.4))}; invoke(t46975, NM(271), SITE(29722), t46976, uint32_t(1)); }); });
}
// word4 81133
Value f3000(Value t_27006, double x_27007, double y_27008, double h4_27009, Value on13_27010, double ww_27011, Value P15_26987, Value K2_26986, Value L5_26994) { Globals& G = *now_; 
return ({ const Value t47896 = P15_26987; ({ const Value t47897[] = {t_27006, Value(x_27007), Value(y_27008), ({ const Value t47898[] = {t_27006, Value(ww_27011), Value(h4_27009)}; call(G.fitOf_358, undefined, t47898, uint32_t(3)); }), ({ const Value t47899 = K2_26986; ({ const Value t47900[] = {(f2999(on13_27010) ? ({ const Value t47901 = K2_26986; ({ const Value t47902[] = {G.WHITE14_2668, G.WARM13_2667, Value((0.2 * num(get(L5_26994, NM(224), SITE(30310)))))}; invoke(t47901, NM(264), SITE(30311), t47902, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t47899, NM(263), SITE(30312), t47900, uint32_t(2)); }); })}; invoke(t47896, NM(39), SITE(30313), t47897, uint32_t(5)); }); });
}
// function 81970
Value w3051(const Call& c) { (void)c;   const Value z_27340 = c.fn->held_()[0];  Value q2_27367 = c[0]; 
return Value((((!equal(get(q2_27367, NM(57), SITE(30781)), TX(61)) && !equal(get(q2_27367, NM(57), SITE(30782)), TX(1583))) && !equal(get(q2_27367, NM(57), SITE(30783)), TX(209))) && !(equal(get(q2_27367, NM(57), SITE(30784)), TX(204)) && ({ Value t48680 = get(q2_27367, NM(139), SITE(30785)); less(t48680, add(z_27340, Value(20.0)), 1); }))));
}
// seen2 81991
bool f3057(Value q2_27382, Value K2_27339, double W9_27361) { 
return (({ Value t48687 = element(q2_27382, 0.0); less(t48687, Value((num(get(get(K2_27339, NM(113), SITE(30794)), NM(7), SITE(30795))) - (W9_27361 * 1.5))), 1); }) && ({ Value t48688 = element(q2_27382, 0.0); less(t48688, add(get(K2_27339, NM(327), SITE(30796)), Value((W9_27361 * 1.5))), 0); }));
}
// ok2 82137
bool f3073(double X_27514, Value K2_27495) { 
return less(({ const Value t48883 = get(K2_27495, NM(150), SITE(30923)); ({ const Value t48884[] = {Value(X_27514), Value(function(w3074, "", 1, {}, 2))}; invoke(t48883, NM(329), SITE(30924), t48884, uint32_t(2)); }); }), Value(0.5), 1);
}
// town2 84351
Value f3128(double X_28055, Value K2_28033) { Globals& G = *now_; 
return ({ const Value t50138[] = {K2_28033, Value(X_28055)}; call(G.homeAt_380, undefined, t50138, uint32_t(2)); });
}
// r 84353
Value f3129(Value n3_28060, Value world_28034, Box* i_28056) { Globals& G = *now_; 
return ({ const Value t50139[] = {get(world_28034, NM(137), SITE(31588)), add(Value(2400.0), n3_28060), i_28056->v}; call(G.hash_264, undefined, t50139, uint32_t(3)); });
}
Value w3129(const Call& c) { (void)c; const Value world_28034 = c.fn->held_()[0]; Box* i_28056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3129(c[0], world_28034, i_28056)); }
// function 85851
Value w3161(const Call& c) { (void)c;   const Value c2_28303 = c.fn->held_()[0];   
return ({ const Value t50725 = c2_28303; invoke(t50725, NM(182), SITE(31925), nullptr, uint32_t(0)); });
}
// r 90231
Value f3219(double e_28920, Value world_28906, Value n3_28893, Box* i_28913) { Globals& G = *now_; 
return ({ const Value t51935[] = {get(world_28906, NM(137), SITE(32595)), Value(((1700.0 + e_28920) + (num(n3_28893) * 11.0))), i_28913->v}; call(G.hash_264, undefined, t51935, uint32_t(3)); });
}
// at18 90327
Value f3224(double e_29026, Value x_29021, Value g_29024, double R5_29023, Value y_29022) { 
return listed({add(x_29021, Value((num(element(element(g_29024, e_29026), 0.0)) * R5_29023))), Value((num(y_29022) - (num(element(element(g_29024, e_29026), 1.0)) * R5_29023)))});
}
// function 92801
Value w3297(const Call& c) { (void)c;   const Value c2_29648 = c.fn->held_()[0]; const Value PX_29630 = c.fn->held_()[1]; const double z_29638 = num(c.fn->held_()[2]); const double h1_29655 = num(c.fn->held_()[3]); const double m3_29639 = num(c.fn->held_()[4]); const Value PY_29631 = c.fn->held_()[5]; const Value world_29637 = c.fn->held_()[6];  Value X_29658 = c[0]; Value e_29659 = c[1]; 
return ({ const Value t53550 = c2_29648; const Value t53551 = element(t53550, (truthy(e_29659) ? TX(116) : TX(117))); ({ const Value t53552[] = {({ const Value t53553[] = {X_29658, Value(z_29638)}; call(PX_29630, undefined, t53553, uint32_t(2)); }), Value((num(f3295(X_29658, PY_29631, world_29637, z_29638)) - (h1_29655 * m3_29639)))}; call(t53551, t53550, t53552, uint32_t(2)); }); });
}
// stamp 96210
Value f3338(Value key7_29984, Value w_29985, Value lo_29986, Value hi_29987, Value m3_29988, Value paint4_29989) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_29990 = ({ const Value t54399[] = {Value((num(m3_29988) * num(call(G.dpr_3170, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3171, undefined, t54399, uint32_t(1)); }); Value id_29991 = ({ Value t54402 = add(key7_29984, TX(348)); add(t54402, ({ const Value t54400 = q2_29990; ({ const Value t54401[] = {Value(2.0)}; invoke(t54400, NM(195), SITE(34000), t54401, uint32_t(1)); }); })); });
Value S37_29992 = ({ const Value t54403 = G.kept6_3167; ({ const Value t54404[] = {id_29991}; invoke(t54403, NM(197), SITE(34001), t54404, uint32_t(1)); }); });
if (truthy(S37_29992)) {
{
(void)({ const Value t54405 = G.kept6_3167; ({ const Value t54406[] = {id_29991}; invoke(t54405, NM(537), SITE(34002), t54406, uint32_t(1)); }); });
(void)({ const Value t54407 = G.kept6_3167; ({ const Value t54408[] = {id_29991, S37_29992}; invoke(t54407, NM(200), SITE(34003), t54408, uint32_t(2)); }); });
return S37_29992;
}
}
double W9_29993 = Jmax(2.0, (std::ceil((num(w_29985) * num(q2_29990))) + 2.0)); double H6_29994 = Jmax(2.0, (std::ceil(((num(hi_29987) - num(lo_29986)) * num(q2_29990))) + 2.0));
(void)(S37_29992 = made(SHAPE(533), {f3339(0.0, W9_29993, H6_29994, q2_29990, lo_29986, paint4_29989), f3339(1.0, W9_29993, H6_29994, q2_29990, lo_29986, paint4_29989), Value((W9_29993 / num(q2_29990))), add(Value(((H6_29994 - 1.0) / num(q2_29990))), lo_29986), Value((H6_29994 / num(q2_29990))), Value(((2.0 * W9_29993) * H6_29994))}));
({ const Value t54409 = G.stats_3169; const Value t54411 = get(t54409, NM(67), SITE(34004)); const double t54412 = (num(t54411) + 1.0); set(t54409, NM(67), Value(t54412), SITE(34005)); t54412; });
(void)({ const Value t54413 = G.kept6_3167; ({ const Value t54414[] = {id_29991, S37_29992}; invoke(t54413, NM(200), SITE(34006), t54414, uint32_t(2)); }); });
(void)(G.sum_3168 = ({ Value t54415 = G.sum_3168; add(t54415, get(S37_29992, NM(198), SITE(34007))); }));
for (Walk t54416(G.kept6_3167); t54416.next();) { const Value t54417 = listOf(t54416.now()); Value k_29999 = element(t54417, 0.0); Value o_30000 = element(t54417, 1.0);
{
if (({ Value t54418 = G.sum_3168; less(t54418, Value(G.LIM_3153), 0); })) {
break;
}
if (equal(o_30000, S37_29992)) {
break;
}
(void)({ const Value t54419 = G.kept6_3167; ({ const Value t54420[] = {k_29999}; invoke(t54419, NM(537), SITE(34008), t54420, uint32_t(1)); }); });
(void)(G.sum_3168 = Value(({ Value t54421 = G.sum_3168; (num(t54421) - num(get(o_30000, NM(198), SITE(34009)))); })));
}
}
return S37_29992;
}
// kiosk 97309
Value w3350(const Call& c) { (void)c;   const Value U2_30023 = c.fn->held_()[0]; const double X_30025 = num(c.fn->held_()[1]); const double z_30026 = num(c.fn->held_()[2]); const Value kiosk2_30029 = c.fn->held_()[3];  Value k_30061 = c[0]; 
return ({ const Value t54516 = U2_30023; ({ const Value t54517[] = {TX(2248), Value(X_30025), Value(z_30026), Value(3.0), Value(3.0), k_30061, kiosk2_30029}; invoke(t54516, NM(1105), SITE(34078), t54517, uint32_t(7)); }); });
}
// frame 97516
Value f3371(Value K2_30209, Value Q6_30210, Value z_30211, Value col_30212, Value lit8_30213) { Globals& G = *now_; 
if (truthy(get(K2_30209, NM(1701), SITE(34306)))) {
return undefined;
}
const Value t54840 = K2_30209; needObject(t54840); Value c2_30214 = get(t54840, NM(160), SITE(34307)); Value f3_30215 = get(t54840, NM(202), SITE(34308)); Value dz_30216 = get(t54840, NM(314), SITE(34309)); Value PX_30217 = get(t54840, NM(323), SITE(34310)); Value PY_30218 = get(t54840, NM(324), SITE(34311)); Value box11_30219 = get(t54840, NM(113), SITE(34312)); Value right2_30220 = get(t54840, NM(327), SITE(34313)); double dx_30221 = ((7.0 * num(z_30211)) / num(f3_30215)); double i0_30222 = (std::floor((num(element(({ const Value t54841[] = {K2_30209, z_30211}; call(G.span3_3213, undefined, t54841, uint32_t(2)); }), 0.0)) / dx_30221)) - 1.0); double n3_30223 = (std::ceil(({ double t54843 = (num(right2_30220) - num(get(box11_30219, NM(7), SITE(34314)))); (t54843 / ({ double t54842 = (7.0 * num(z_30211)); (t54842 / num(add(z_30211, dz_30216))); })); })) + 3.0); double top3_30224 = (num(get(box11_30219, NM(8), SITE(34315))) - 6.0); Value ys_30225 = Value(array());
bool any2_30226 = false;
{ double i_30231 = 0.0;
for (; (i_30231 < n3_30223); (i_30231 = (i_30231 + 1.0))) {
{
double X_30232 = ((i0_30222 + i_30231) * dx_30221); Value y_30233 = ({ const Value t54845[] = {({ Value t54850 = ({ const Value t54846 = Q6_30210; ({ const Value t54847[] = {Value(X_30232)}; invoke(t54846, NM(392), SITE(34316), t54847, uint32_t(1)); }); }); add(t54850, ({ const Value t54848 = Q6_30210; ({ const Value t54849[] = {Value(X_30232), z_30211}; invoke(t54848, NM(279), SITE(34317), t54849, uint32_t(2)); }); })); }), z_30211}; call(PY_30218, undefined, t54845, uint32_t(2)); });
(void)({ const Value t54851 = ys_30225; ({ const Value t54852[] = {Value(Jmax(top3_30224, num(y_30233)))}; invoke(t54851, NM(2), SITE(34318), t54852, uint32_t(1)); }); });
if (less(y_30233, Value(top3_30224), 1)) {
(void)(any2_30226 = true);
}
}
} }
if (!any2_30226) {
return undefined;
}
Value bottom2_30228 = add(get(K2_30209, NM(321), SITE(34319)), Value(4.0));

(void)({ const Value t54853 = c2_30214; invoke(t54853, NM(180), SITE(34320), nullptr, uint32_t(0)); });
(void)f3373(0.0, n3_30223, i0_30222, dx_30221, ys_30225, c2_30214, top3_30224, Q6_30210, z_30211, bottom2_30228, PX_30217);
(void)({ const Value t54854 = c2_30214; ({ const Value t54855[] = {f3372((n3_30223 - 1.0), PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54854, NM(186), SITE(34321), t54855, uint32_t(2)); }); });
(void)({ const Value t54856 = c2_30214; ({ const Value t54857[] = {f3372(0.0, PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54856, NM(186), SITE(34322), t54857, uint32_t(2)); }); });
(void)({ const Value t54858 = c2_30214; invoke(t54858, NM(185), SITE(34323), nullptr, uint32_t(0)); });
(void)({ const Value t54861 = ({ const Value t54859 = K2_30209; ({ const Value t54860[] = {lit8_30213}; invoke(t54859, NM(263), SITE(34324), t54860, uint32_t(1)); }); }); set(c2_30214, NM(27), t54861, SITE(34325)); t54861; });
(void)({ const Value t54862 = c2_30214; invoke(t54862, NM(182), SITE(34326), nullptr, uint32_t(0)); });
double d_30230 = (3.0 + (900.0 / num(add(z_30211, Value(60.0)))));
(void)({ const Value t54863 = c2_30214; invoke(t54863, NM(180), SITE(34327), nullptr, uint32_t(0)); });
(void)f3373(d_30230, n3_30223, i0_30222, dx_30221, ys_30225, c2_30214, top3_30224, Q6_30210, z_30211, bottom2_30228, PX_30217);
(void)({ const Value t54864 = c2_30214; ({ const Value t54865[] = {f3372((n3_30223 - 1.0), PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54864, NM(186), SITE(34328), t54865, uint32_t(2)); }); });
(void)({ const Value t54866 = c2_30214; ({ const Value t54867[] = {f3372(0.0, PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54866, NM(186), SITE(34329), t54867, uint32_t(2)); }); });
(void)({ const Value t54868 = c2_30214; invoke(t54868, NM(185), SITE(34330), nullptr, uint32_t(0)); });
(void)({ const Value t54871 = ({ const Value t54869 = K2_30209; ({ const Value t54870[] = {col_30212}; invoke(t54869, NM(263), SITE(34331), t54870, uint32_t(1)); }); }); set(c2_30214, NM(27), t54871, SITE(34332)); t54871; });
(void)({ const Value t54872 = c2_30214; invoke(t54872, NM(182), SITE(34333), nullptr, uint32_t(0)); });
(void)({ const Value t54873 = c2_30214; invoke(t54873, NM(180), SITE(34334), nullptr, uint32_t(0)); });
(void)f3373((d_30230 * 2.6), n3_30223, i0_30222, dx_30221, ys_30225, c2_30214, top3_30224, Q6_30210, z_30211, bottom2_30228, PX_30217);
(void)({ const Value t54874 = c2_30214; ({ const Value t54875[] = {f3372((n3_30223 - 1.0), PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54874, NM(186), SITE(34335), t54875, uint32_t(2)); }); });
(void)({ const Value t54876 = c2_30214; ({ const Value t54877[] = {f3372(0.0, PX_30217, i0_30222, dx_30221, z_30211), Value((top3_30224 - 9.0))}; invoke(t54876, NM(186), SITE(34336), t54877, uint32_t(2)); }); });
(void)({ const Value t54878 = c2_30214; invoke(t54878, NM(185), SITE(34337), nullptr, uint32_t(0)); });
(void)({ const Value t54883 = ({ const Value t54879 = K2_30209; ({ const Value t54880[] = {({ const Value t54881 = K2_30209; ({ const Value t54882[] = {col_30212, G.BLACK17_3211, Value(0.22)}; invoke(t54881, NM(264), SITE(34338), t54882, uint32_t(3)); }); })}; invoke(t54879, NM(263), SITE(34339), t54880, uint32_t(1)); }); }); set(c2_30214, NM(27), t54883, SITE(34340)); t54883; });
(void)({ const Value t54884 = c2_30214; invoke(t54884, NM(182), SITE(34341), nullptr, uint32_t(0)); });
(void)({ const Value t54885 = c2_30214; invoke(t54885, NM(180), SITE(34342), nullptr, uint32_t(0)); });
(void)f3373(0.0, n3_30223, i0_30222, dx_30221, ys_30225, c2_30214, top3_30224, Q6_30210, z_30211, bottom2_30228, PX_30217);
(void)({ const Value t54890 = ({ const Value t54886 = K2_30209; ({ const Value t54887[] = {({ const Value t54888 = K2_30209; ({ const Value t54889[] = {lit8_30213, G.WHITE21_3210, Value(0.3)}; invoke(t54888, NM(264), SITE(34343), t54889, uint32_t(3)); }); }), Value(0.5)}; invoke(t54886, NM(263), SITE(34344), t54887, uint32_t(2)); }); }); set(c2_30214, NM(179), t54890, SITE(34345)); t54890; });
(void)({ const double t54891 = 0.9; set(c2_30214, NM(183), Value(t54891), SITE(34346)); t54891; });
(void)({ const Value t54892 = c2_30214; invoke(t54892, NM(184), SITE(34347), nullptr, uint32_t(0)); });
return undefined;
}
// P15 97878
Value f3398(Value q2_30461, Value K2_30444, Value L5_30448) { 
return ({ const Value t55464 = K2_30444; ({ const Value t55465[] = {({ const Value t55466 = get(K2_30444, NM(192), SITE(34730)); ({ const Value t55467[] = {q2_30461}; invoke(t55466, NM(297), SITE(34731), t55467, uint32_t(1)); }); }), get(L5_30448, NM(79), SITE(34732)), Value(0.12)}; invoke(t55464, NM(264), SITE(34733), t55465, uint32_t(3)); }); });
}
Value w3398(const Call& c) { (void)c; const Value K2_30444 = c.fn->held_()[0]; const Value L5_30448 = c.fn->held_()[1]; return Value(f3398(c[0], K2_30444, L5_30448)); }
// function 98032
Value w3424(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const double S37_30460 = num(c.fn->held_()[2]); const Value st6_30446 = c.fn->held_()[3];   
return f3390(K2_30444, Q6_30445, 39.7, (-2.9), 90.0, (0.5 * S37_30460), 4.0, ({ Obj* t55664 = object(4); copyInto(t55664, st6_30446); t55664->put(NM(362), Value(true)); t55664->put(NM(1709), Value(0.2)); t55664->put(NM(1710), Value(0.1)); Value{t55664}; }));
}
// css 99053
Value w3543(const Call& c) { (void)c;      
return TX(2);
}
// frame2 99952
Value f3590(Value K2_31719, Value q2_31720, Value S37_31721, Value X_31722) { Globals& G = *now_; 
Value k_31723 = ({ const Value t58320 = get(q2_31720, NM(1691), SITE(36451)); ({ const Value t58321[] = {X_31722}; invoke(t58320, NM(383), SITE(36452), t58321, uint32_t(1)); }); }); Value o_31724 = element(get(S37_31721, NM(143), SITE(36453)), k_31723); bool move3_31725 = (std::fabs(num(element(get(S37_31721, NM(188), SITE(36454)), k_31723))) > 0.01); const Value t58322 = K2_31719; needObject(t58322); Value c2_31726 = get(t58322, NM(160), SITE(36455)); Value f3_31727 = get(t58322, NM(202), SITE(36456)); Value dz_31728 = get(t58322, NM(314), SITE(36457)); Value time_31729 = get(t58322, NM(154), SITE(36458)); double m3_31730 = (num(f3_31727) / num(add(G.Z0_3279, dz_31728))); double m1_31731 = (num(f3_31727) / num(add(G.Z1_3280, dz_31728))); const Value t58324 = ({ const Value t58323[] = {K2_31719, X_31722}; call(G.quadOf_3307, undefined, t58323, uint32_t(2)); }); needObject(t58324); Value p_31732 = get(t58324, NM(254), SITE(36459)); Value quad2_31733 = get(t58324, NM(1437), SITE(36460)); double s2_31734 = (less(get(K2_31719, NM(78), SITE(36461)), X_31722, 1) ? 1.0 : (-1.0)); double r_31735 = Jmax(0.0, (num(k_31723) - 1.0)); double light5_31736 = 0.8; Value steel_31737 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_31738 = ({ double t58326 = ({ double t58325 = G.GATE_3113; (t58325 - G.HALF4_3282); }); (t58326 + (G.HALF4_3282 * num(o_31724))); });
{
Value P16_31744 = ({ Arr* t58327 = array(4); t58327->push(K2_31719); spread(t58327, ({ const Value t58328[] = {Value((num(G.Z1_3280) - 0.1)), Value(0.0)}; call(p_31732, undefined, t58328, uint32_t(2)); })); t58327->push(Value(m1_31731)); t58327->push(({ const Value t58329 = K2_31719; ({ const Value t58330[] = {G.BLACK18_3284, Value(0.6)}; invoke(t58329, NM(263), SITE(36462), t58330, uint32_t(2)); }); })); const Value t58327r = call(G.pen5_2707, undefined, t58327->a, uint32_t(t58327->n)); keep(t58327); t58327r; });
(void)({ const double t58331 = 0.8; set(c2_31726, NM(183), Value(t58331), SITE(36463)); t58331; });
(void)({ const Value t58332 = P16_31744; ({ const Value t58333[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3281), ({ const Value t58334[] = {K2_31719, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_31736)}; call(G.lit5_3289, undefined, t58334, uint32_t(3)); }), Value(true)}; invoke(t58332, NM(113), SITE(36464), t58333, uint32_t(6)); }); });
(void)({ const Value t58335 = P16_31744; ({ const Value t58336[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3281), ({ const Value t58337[] = {K2_31719, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_31736)}; call(G.lit5_3289, undefined, t58337, uint32_t(3)); }), Value(true)}; invoke(t58335, NM(113), SITE(36465), t58336, uint32_t(6)); }); });
for (Walk t58338(listed({Value((-0.42)), Value(0.3)})); t58338.next();) { Value e_31748 = t58338.now();
(void)({ const Value t58339 = P16_31744; ({ const Value t58340[] = {e_31748, Value(0.0), Value(0.12), Value(G.H3_3281), ({ const Value t58341[] = {K2_31719, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_31736)}; call(G.lit5_3289, undefined, t58341, uint32_t(3)); }), Value(false)}; invoke(t58339, NM(113), SITE(36466), t58340, uint32_t(6)); }); });
}
double w2_31745 = (1.0 + (3.2 * (1.0 - num(o_31724))));
(void)({ const Value t58342 = P16_31744; ({ const Value t58343[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3281)}), listed({Value((-0.85)), Value((w2_31745 + 1.0))})})}), ({ const Value t58344[] = {K2_31719, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_31736)}; call(G.lit5_3289, undefined, t58344, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_31731)))}; invoke(t58342, NM(276), SITE(36467), t58343, uint32_t(3)); }); });
(void)({ const Value t58345 = P16_31744; ({ const Value t58346[] = {Value((-1.1)), Value((w2_31745 - 0.4)), Value(0.5), Value(1.4), ({ const Value t58347[] = {K2_31719, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_31736)}; call(G.lit5_3289, undefined, t58347, uint32_t(3)); }), Value(true)}; invoke(t58345, NM(113), SITE(36468), t58346, uint32_t(6)); }); });
Value col_31746 = (less(o_31724, Value(0.97), 1) ? G.GREEN5_3286 : ((move3_31725 || less(o_31724, Value(0.0), 1)) ? G.AMBER_3160 : G.RED15_3285)); Value on13_31747 = ({ const bool t58348 = less(o_31724, Value(0.97), 1); t58348 ? Value(t58348) : (move3_31725 ? Value((Jmod((num(time_31729) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t58349 = P16_31744; ({ const Value t58350[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t58351[] = {K2_31719, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3289, undefined, t58351, uint32_t(3)); }), Value(true)}; invoke(t58349, NM(113), SITE(36469), t58350, uint32_t(6)); }); });
for (Walk t58352(listed({listed({Value(0.0), G.GREEN5_3286}), listed({Value(1.0), G.AMBER_3160}), listed({Value(2.0), G.RED15_3285})})); t58352.next();) { const Value t58353 = listOf(t58352.now()); Value e_31749 = element(t58353, 0.0); Value q__31750 = element(t58353, 1.0);
(void)({ const Value t58354 = P16_31744; ({ const Value t58355[] = {Value(0.84), Value((2.5 + (num(e_31749) * 0.7))), Value(0.17), ({ const Value t58356 = K2_31719; ({ const Value t58357[] = {q__31750, Value((truthy(({ const bool t58358 = equal(q__31750, col_31746); !t58358 ? Value(t58358) : on13_31747; })) ? 1.0 : 0.16))}; invoke(t58356, NM(263), SITE(36470), t58357, uint32_t(2)); }); }), Value(false)}; invoke(t58354, NM(262), SITE(36471), t58355, uint32_t(5)); }); });
}
if (truthy(on13_31747)) {
(void)({ const Value t58359[] = {K2_31719, ({ const Value t58360 = P16_31744; ({ const Value t58361[] = {Value(0.84)}; invoke(t58360, NM(114), SITE(36472), t58361, uint32_t(1)); }); }), ({ const Value t58362 = P16_31744; ({ const Value t58363[] = {Value((2.5 + (num(({ const Value t58364 = listed({G.GREEN5_3286, G.AMBER_3160, G.RED15_3285}); ({ const Value t58365[] = {col_31746}; invoke(t58364, NM(383), SITE(36473), t58365, uint32_t(1)); }); })) * 0.7)))}; invoke(t58362, NM(271), SITE(36474), t58363, uint32_t(1)); }); }), Value((2.2 * m1_31731)), col_31746, Value(0.55)}; call(G.glow3_2708, undefined, t58359, uint32_t(6)); });
}
(void)({ const Value t58366 = P16_31744; ({ const Value t58367[] = {Value(toStr(add(k_31723, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t58368[] = {K2_31719, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3289, undefined, t58368, uint32_t(3)); })}; invoke(t58366, NM(39), SITE(36475), t58367, uint32_t(5)); }); });
}
double h1_31739 = (({ double t58369 = G.H3_3281; (t58369 + G.HALF4_3282); }) + 0.9); Value wall6_31740 = ({ const Value t58370[] = {K2_31719, (equal(get(q2_31720, NM(57), SITE(36476)), TX(364)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_31720, NM(57), SITE(36479)), TX(364)) ? ({ const Value t58371[] = {Value(0.9), Value(0.3), get(get(K2_31719, NM(192), SITE(36477)), NM(224), SITE(36478))}; call(G.mix3_261, undefined, t58371, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3289, undefined, t58370, uint32_t(3)); });
(void)({ const Value t58372[] = {G.Z0_3279, G.Z1_3280, Value(G.H3_3281), Value(h1_31739), wall6_31740, Value((1.5 * s2_31734)), Value((1.5 * s2_31734)), Value(0.4)}; call(quad2_31733, undefined, t58372, uint32_t(8)); });
(void)({ const Value t58373[] = {G.Z0_3279, G.Z1_3280, Value((G.H3_3281 - 0.02)), Value((G.H3_3281 + 0.02)), wall6_31740, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_31733, undefined, t58373, uint32_t(8)); });
Value P15_31741 = ({ Arr* t58374 = array(4); t58374->push(K2_31719); spread(t58374, ({ const Value t58375[] = {G.Z0_3279, Value(0.0)}; call(p_31732, undefined, t58375, uint32_t(2)); })); t58374->push(Value(m3_31730)); t58374->push(({ const Value t58376 = K2_31719; ({ const Value t58377[] = {G.BLACK18_3284, Value(0.6)}; invoke(t58376, NM(263), SITE(36480), t58377, uint32_t(2)); }); })); const Value t58374r = call(G.pen5_2707, undefined, t58374->a, uint32_t(t58374->n)); keep(t58374); t58374r; });
(void)({ const double t58378 = 0.9; set(c2_31726, NM(183), Value(t58378), SITE(36481)); t58378; });
(void)({ const Value t58379 = P15_31741; ({ const Value t58380[] = {Value((-1.5)), Value(G.H3_3281), Value(3.0), Value((h1_31739 - G.H3_3281)), wall6_31740, Value(true)}; invoke(t58379, NM(113), SITE(36482), t58380, uint32_t(6)); }); });
(void)({ const Value t58381 = P15_31741; ({ const Value t58382[] = {Value((-1.15)), Value(G.H3_3281), Value(2.3), Value(((h1_31739 - G.H3_3281) - 0.3)), ({ const Value t58383[] = {K2_31719, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3289, undefined, t58383, uint32_t(3)); }), Value(true)}; invoke(t58381, NM(113), SITE(36483), t58382, uint32_t(6)); }); });
for (Walk t58384(listed({Value(((-G.T2_3308) - 0.16)), Value((G.T2_3308 + 0.04))})); t58384.next();) { Value e_31751 = t58384.now();
(void)({ const Value t58385 = P15_31741; ({ const Value t58386[] = {e_31751, Value(G.H3_3281), Value(0.12), Value((G.HALF4_3282 + 0.3)), ({ const Value t58387[] = {K2_31719, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3289, undefined, t58387, uint32_t(3)); }), Value(false)}; invoke(t58385, NM(113), SITE(36484), t58386, uint32_t(6)); }); });
}
double top3_31742 = (y_31738 + G.HALF4_3282);
if ((top3_31742 > G.H3_3281)) {
(void)f3591(K2_31719, P15_31741, Jmax(G.H3_3281, y_31738), top3_31742, MISSING);
}
double w_31743 = (y_31738 * 1.4);
for (Walk t58388(listed({Value((-0.62)), Value(0.62)})); t58388.next();) { Value e_31752 = t58388.now();
{
(void)({ const Value t58389 = P15_31741; ({ const Value t58390[] = {e_31752, Value((h1_31739 - 0.62)), Value(0.27), ({ const Value t58391[] = {K2_31719, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3289, undefined, t58391, uint32_t(3)); }), Value(true)}; invoke(t58389, NM(262), SITE(36485), t58390, uint32_t(5)); }); });
(void)({ const Value t58392 = P15_31741; ({ const Value t58393[] = {listed({listed({listed({Value((num(e_31752) - (0.24 * std::cos(w_31743)))), Value(((h1_31739 - 0.62) - (0.24 * std::sin(w_31743))))}), listed({add(e_31752, Value((0.24 * std::cos(w_31743)))), Value(((h1_31739 - 0.62) + (0.24 * std::sin(w_31743))))})})}), ({ const Value t58394[] = {K2_31719, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3289, undefined, t58394, uint32_t(3)); }), Value(1.0)}; invoke(t58392, NM(276), SITE(36486), t58393, uint32_t(3)); }); });
}
}
(void)({ const Value t58395 = P15_31741; ({ const Value t58396[] = {listed({listed({listed({Value((-0.62)), Value((h1_31739 - 0.35))}), listed({Value(0.62), Value((h1_31739 - 0.35))})}), listed({listed({Value(0.0), Value((h1_31739 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3281, top3_31742))})})}), ({ const Value t58397[] = {K2_31719, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3289, undefined, t58397, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_31730)))}; invoke(t58395, NM(276), SITE(36487), t58396, uint32_t(3)); }); });
(void)({ const Value t58398[] = {K2_31719, ({ const Value t58399 = P15_31741; ({ const Value t58400[] = {Value(0.0)}; invoke(t58399, NM(114), SITE(36488), t58400, uint32_t(1)); }); }), ({ const Value t58401 = P15_31741; ({ const Value t58402[] = {Value((h1_31739 - 0.5))}; invoke(t58401, NM(271), SITE(36489), t58402, uint32_t(1)); }); }), Value((1.6 * m3_31730)), G.WARM20_3156, Value(0.3)}; call(G.glow3_2708, undefined, t58398, uint32_t(6)); });
(void)({ r_31735; undefined; });
if ((equal(k_31723, Value(0.0)) || equal(k_31723, Value((num(lengthOf(get(q2_31720, NM(1691), SITE(36490)), SITE(36491))) - 1.0))))) {
{
double out10_31753 = (truthy(k_31723) ? 1.0 : (-1.0));
if (({ Value t58403 = get(q2_31720, NM(115), SITE(36492)); equal(t58403, Value((truthy(k_31723) ? (-1.0) : 1.0))); })) {
{
double Y_31754 = (h1_31739 + 0.3);
for (Walk t58404(listed({Value((-1.35)), Value(1.05)})); t58404.next();) { Value e_31755 = t58404.now();
(void)({ const Value t58405 = P15_31741; ({ const Value t58406[] = {e_31755, Value((h1_31739 - 0.1)), Value(0.3), Value(0.5), ({ const Value t58407[] = {K2_31719, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3289, undefined, t58407, uint32_t(3)); }), Value(true)}; invoke(t58405, NM(113), SITE(36493), t58406, uint32_t(6)); }); });
}
(void)({ const Value t58408 = P15_31741; ({ const Value t58409[] = {Value((-3.2)), Value(Y_31754), Value(6.4), Value(1.05), ({ const Value t58410[] = {K2_31719, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3289, undefined, t58410, uint32_t(3)); }), Value(true)}; invoke(t58408, NM(113), SITE(36494), t58409, uint32_t(6)); }); });
(void)({ const Value t58411 = P15_31741; ({ const Value t58412[] = {({ const Value t58413 = get(q2_31720, NM(65), SITE(36495)); invoke(t58413, NM(1670), SITE(36496), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_31754 + 0.28)), Value(0.74), ({ const Value t58414 = K2_31719; ({ const Value t58415[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t58414, NM(263), SITE(36497), t58415, uint32_t(1)); }); })}; invoke(t58411, NM(39), SITE(36498), t58412, uint32_t(5)); }); });
}
}
(void)({ out10_31753; undefined; });
}
}
return undefined;
}
// function 104355
Value w3834(const Call& c) { (void)c;   const double p_33548 = num(c.fn->held_()[0]); const Value q2_33549 = c.fn->held_()[1];  Value e_33550 = c[0]; 
return Value(((equal(get(e_33550, NM(57), SITE(38765)), TX(41)) || equal(get(e_33550, NM(57), SITE(38766)), TX(42))) ? (std::fabs((p_33548 - num(get(e_33550, NM(78), SITE(38759))))) < 110.0) : (((!equal(get(e_33550, NM(57), SITE(38760)), TX(204)) && !equal(get(e_33550, NM(57), SITE(38761)), TX(61))) && less(q2_33549, Value((num(get(e_33550, NM(78), SITE(38762))) - 6.0)), 1)) && less(Value(p_33548), add(({ const Value t62558 = get(e_33550, NM(76), SITE(38763)); !t62558.none() ? t62558 : get(e_33550, NM(78), SITE(38764)); }), Value(6.0)), 0))));
}
// function 104481
Value w3855(const Call& c) { (void)c;     Value q2_33656 = c[0]; 
return Value((num(({ const Value t62738 = ({ const Value t62737 = get(q2_33656, NM(1676), SITE(38909)); truthy(t62737) ? t62737 : get(q2_33656, NM(1739), SITE(38910)); }); truthy(t62738) ? t62738 : Value(0.0); })) * 0.7));
}
// function 104855
Value w3882(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_33826 = c.fn->held_()[0]; const double a2_33827 = num(c.fn->held_()[1]); const double h4_33837 = num(c.fn->held_()[2]); const double bh_33840 = num(c.fn->held_()[3]); const double w_33828 = num(c.fn->held_()[4]); const Value K2_33825 = c.fn->held_()[5]; const double on13_33839 = num(c.fn->held_()[6]);  Value q2_33847 = c[0]; Value e_33848 = c[1]; 
return ({ const Value t63271 = P15_33826; ({ const Value t63272[] = {Value((a2_33827 - 0.1)), Value(((h4_33837 - 0.06) - ((num(add(e_33848, Value(1.0))) * bh_33840) / 3.0))), Value((w_33828 + 0.2)), Value(((bh_33840 / 3.0) + 0.02)), ({ const Value t63273[] = {K2_33825, q2_33847, Value(on13_33839)}; call(G.lit6_3438, undefined, t63273, uint32_t(3)); }), Value(false)}; invoke(t63271, NM(113), SITE(39119), t63272, uint32_t(6)); }); });
}
// zojo 105124
Value f3900(Value K2_34004, Value i_34005, Value T6_34006) { Globals& G = *now_; 
Value P15_34007 = ({ const Value t63774[] = {K2_34004, T6_34006}; call(G.at9_3543, undefined, t63774, uint32_t(2)); }); Value s2_34008 = get(i_34005, NM(137), SITE(39336));
(void)({ const Value t63775[] = {K2_34004, P15_34007, listed({listed({Value((-17.0)), Value(12.0), TX(2386)}), listed({Value(17.0), Value(13.0), TX(2393)}), listed({Value((-23.0)), Value(11.0), TX(2378)}), listed({Value(23.0), Value(9.0), TX(2386)})}), s2_34008}; call(G.trees_3548, undefined, t63775, uint32_t(4)); });
(void)f3861(K2_34004, P15_34007, 0.0, 20.0, made(SHAPE(629), {Value(1.0), TX(2460), Value(1.0)}));
Value f3_34009 = ({ const Value t63776[] = {K2_34004}; call(G.near6_2704, undefined, t63776, uint32_t(1)); });
for (Walk t63777(listed({Value((-1.0)), Value(1.0)})); t63777.next();) { Value d_34010 = t63777.now();
{
(void)({ const Value t63778 = P15_34007; ({ const Value t63779[] = {Value(((num(d_34010) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t63780[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34009, undefined, t63780, uint32_t(1)); })}; invoke(t63778, NM(113), SITE(39337), t63779, uint32_t(5)); }); });
(void)({ const Value t63781 = P15_34007; ({ const Value t63782[] = {listed({listed({Value(((num(d_34010) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34010) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34010) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34010) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t63783[] = {element(G.TILE5_3531, 0.0)}; call(f3_34009, undefined, t63783, uint32_t(1)); })}; invoke(t63781, NM(275), SITE(39338), t63782, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3900(const Call& c) { (void)c;  return Value(f3900(c[0], c[1], c[2])); }
// W9 105498
double f3931(double u_34287, Value K2_34269, Value e_34280, Value s2_34273, double d_34282, Value L__34279) { 
return ({ double t64705 = ((0.22 * std::sin(num(add(Value((({ Value t64704 = get(K2_34269, NM(154), SITE(39797)); (num(t64704) * (2.4 + (num(e_34280) * 0.3))); }) - (u_34287 * 5.0))), s2_34273)))) * u_34287); (t64705 - (((d_34282 * num(L__34279)) * 0.7) * u_34287)); });
}
// mantled 109679
double f3973(Value sc_34635, Value X_34636, Value z_34637, Value d_34638, Value slope2_34639) { Globals& G = *now_; 
Value id_34640 = get(get(get(sc_34635, NM(4), SITE(40162)), NM(79), SITE(40163)), NM(50), SITE(40164));
if ((((!equal(id_34640, TX(146)) && !equal(id_34640, TX(79))) || less(slope2_34639, Value(0.3), 0)) || less(d_34638, Value(4.0), 0))) {
return 0.0;
}
Value p_34641 = ({ const Value t65423 = get(sc_34635, NM(4), SITE(40165)); ({ const Value t65424[] = {X_34636, G.COVER_3699}; invoke(t65423, NM(329), SITE(40166), t65424, uint32_t(2)); }); }); Value sd_34642 = get(get(sc_34635, NM(4), SITE(40167)), NM(137), SITE(40168));
return ({ double t65431 = ({ Value t65427 = ({ const Value t65425[] = {d_34638, Value(4.0), Value(16.0)}; call(G.ease_263, undefined, t65425, uint32_t(3)); }); (num(t65427) * num(({ const Value t65426[] = {slope2_34639, Value(0.3), Value(0.5)}; call(G.ease_263, undefined, t65426, uint32_t(3)); }))); }); (t65431 * num(({ const Value t65428[] = {({ Value t65430 = add(p_34641, Value((0.55 * num(({ const Value t65429[] = {sd_34642, Value(1664.0), Value((num(X_34636) / 74.0)), Value((num(z_34637) / 58.0))}; call(G.noise2_266, undefined, t65429, uint32_t(4)); }))))); add(t65430, Value((0.5 * (num(slope2_34639) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_263, undefined, t65428, uint32_t(3)); }))); });
}
// function 110072
Value w4025(const Call& c) { (void)c;   const double X_35146 = num(c.fn->held_()[0]);  Value q2_35165 = c[0]; 
return Value((less(Value(X_35146), get(q2_35165, NM(78), SITE(40603)), 1) && less(Value(X_35146), get(q2_35165, NM(76), SITE(40604)), 0)));
}
// function 110124
Value w4044(const Call& c) { (void)c;   const double X_35290 = num(c.fn->held_()[0]);  Value q2_35306 = c[0]; 
return Value((std::fabs((X_35290 - num(get(q2_35306, NM(78), SITE(40745))))) < 150.0));
}
// function 110589
Value w4121(const Call& c) { (void)c;   const Value o_35741 = c.fn->held_()[0]; const Value sc_35736 = c.fn->held_()[1];  Value e_35772 = c[0]; 
return listed({({ Value t67294 = ({ const Value t67292 = o_35741; ({ const Value t67293[] = {e_35772}; invoke(t67292, NM(7), SITE(41424), t67293, uint32_t(1)); }); }); add(t67294, Value((0.35 * num(get(e_35772, NM(139), SITE(41425)))))); }), Value(({ Value t67297 = add(get(e_35772, NM(203), SITE(41426)), Value(2230.0)); (num(t67297) - num(({ const Value t67295 = get(sc_35736, NM(4), SITE(41427)); ({ const Value t67296[] = {get(e_35772, NM(78), SITE(41428))}; invoke(t67295, NM(42), SITE(41429), t67296, uint32_t(1)); }); }))); }))});
}
// hill 111930
Value f4218(Value w_36348, Value X_36349, Value d_36350, Value h4_36351, Value side8_36352) { Globals& G = *now_; 
for (Walk t68129(({ const Value t68130[] = {w_36348, X_36349}; call(G.near10_3845, undefined, t68130, uint32_t(2)); })); t68129.next();) { Value t_36353 = t68129.now();
{
double e0_36354 = ({ double t68131 = (num(X_36349) - num(get(t_36353, NM(78), SITE(42032)))); Jmin(t68131, (num(get(t_36353, NM(76), SITE(42033))) - num(X_36349))); });
if (((((e0_36354 < (-G.REACH8_3839)) || less(d_36350, Value(300.0), 1)) || (less(d_36350, Value(0.0), 0) && (e0_36354 < 0.0))) || ((e0_36354 < 0.0) && less(d_36350, Value((num(({ const Value t68132[] = {Value(e0_36354)}; call(G.wing_3846, undefined, t68132, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_36355 = ({ const Value t68133 = w_36348; ({ const Value t68134[] = {X_36349}; invoke(t68133, NM(42), SITE(42034), t68134, uint32_t(1)); }); }); Value far8_36356 = ({ const Value t68135[] = {Value(std::fabs(num(d_36350))), Value(7.0), Value(46.0)}; call(G.ease_263, undefined, t68135, uint32_t(3)); }); double n3_36357 = (({ double t68136 = (num(X_36349) - num(get(t_36353, NM(78), SITE(42035)))); (t68136 < (num(get(t_36353, NM(76), SITE(42036))) - num(X_36349))); }) ? 0.0 : 5.0); double e_36358 = (e0_36354 + (num(far8_36356) * ({ double t68139 = (9.0 * num(({ const Value t68137[] = {get(w_36348, NM(137), SITE(42037)), add(Value((1180.0 + n3_36357)), side8_36352), Value((num(d_36350) / 34.0))}; call(G.noise_265, undefined, t68137, uint32_t(3)); }))); (t68139 + (3.0 * num(({ const Value t68138[] = {get(w_36348, NM(137), SITE(42038)), add(Value((1190.0 + n3_36357)), side8_36352), Value((num(d_36350) / 9.0))}; call(G.noise_265, undefined, t68138, uint32_t(3)); })))); }))); double most2_36359 = Jmin(64.0, (14.0 + (0.16 * ({ Value t68140 = get(t_36353, NM(76), SITE(42039)); (num(t68140) - num(get(t_36353, NM(78), SITE(42040)))); }))));
double y_36360 = ((e_36358 >= 0.0) ? ({ double t68148 = (G.TOP8_3838 + (most2_36359 * (1.0 - std::exp((((-e_36358) * 0.72) / most2_36359))))); (t68148 + ({ Value t68147 = ({ const Value t68141[] = {Value(e_36358), Value(4.0), Value(40.0)}; call(G.ease_263, undefined, t68141, uint32_t(3)); }); (num(t68147) * ({ double t68146 = (4.0 * num(({ const Value t68142[] = {get(w_36348, NM(137), SITE(42041)), add(Value(1200.0), side8_36352), Value(({ double t68143 = (num(X_36349) / 47.0); (t68143 + (num(d_36350) / 60.0)); }))}; call(G.noise_265, undefined, t68142, uint32_t(3)); }))); (t68146 + (1.3 * num(({ const Value t68144[] = {get(w_36348, NM(137), SITE(42042)), Value(1203.0), Value(({ double t68145 = (num(X_36349) / 15.0); (t68145 + (num(d_36350) / 11.0)); }))}; call(G.noise_265, undefined, t68144, uint32_t(3)); })))); })); })); }) : ({ double t68149 = G.TOP8_3838; (t68149 * Jpow(Jmax(0.0, (1.0 + (e_36358 / G.RUN4_3837))), 1.12)); }));
if ((y_36360 <= 0.0)) {
continue;
}
Value up6_36361 = ({ const Value t68150[] = {add(H6_36355, Value(y_36360)), Value(({ Value t68151 = h4_36351; Jmin(num(t68151), num(add(H6_36355, Value(y_36360)))); })), ({ const Value t68152[] = {Value(std::fabs(num(d_36350))), Value(60.0), Value(250.0)}; call(G.ease_263, undefined, t68152, uint32_t(3)); })}; call(G.mix3_261, undefined, t68150, uint32_t(3)); });
(void)(h4_36351 = Value((((e_36358 >= 0.0) && (e0_36354 >= 0.0)) ? Jmax(num(up6_36361), num(({ const Value t68153[] = {up6_36361, h4_36351, ({ const Value t68154[] = {Value(std::fabs(num(d_36350))), Value(60.0), Value(250.0)}; call(G.ease_263, undefined, t68154, uint32_t(3)); })}; call(G.mix3_261, undefined, t68153, uint32_t(3)); }))) : ({ Value t68157 = h4_36351; Jmax(num(t68157), num(({ const Value t68155[] = {h4_36351, up6_36361, ({ const Value t68156[] = {Value(y_36360), Value(0.0), Value(2.4)}; call(G.ease_263, undefined, t68156, uint32_t(3)); })}; call(G.mix3_261, undefined, t68155, uint32_t(3)); }))); }))));
}
}
return h4_36351;
}
// high4 111985
double f4228(Value o_36438, Value B13_36393, double mid5_36406, double wide4_36407) { Globals& G = *now_; 
return ({ double t68357 = (G.TOP8_3838 + 0.75); (t68357 + (truthy(({ const Value t68356 = get(B13_36393, NM(827), SITE(42138)); !truthy(t68356) ? t68356 : Value((std::fabs((num(o_36438) - mid5_36406)) < Jmin((wide4_36407 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// uv 115296
Value f4433(Value t_37974, double y2_37975, Value w2_37976, Value U2_37819, double xs_37950, Value tube8_37949, Value card5_37808, double W9_37817, double T6_37818) { 
double k_37977 = (std::fabs((Jmod((Jmod(((num(t_37974) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_37977 = (-k_37977));
return f4406(Value((xs_37950 + (((truthy(tube8_37949) ? ((-0.04) + (0.15 * k_37977)) : ((0.97 * k_37977) * 0.5)) * 2.0) * num(w2_37976)))), Value(y2_37975), card5_37808, W9_37817, T6_37818);
}
// slab3 117120
Value f4637(Value X02_39163, Value X12_39164, double o0_39165, Value o1_39166, Value y_39167, Value c2_39168, double k_39169, Value L5_39026, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { if (missing(k_39169)) k_39169 = 3.0; 
return ({ const Value t73185 = L5_39026; ({ const Value t73186[] = {f4632(X02_39163, Value(o0_39165), y_39167, out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X02_39163, o1_39166, y_39167, out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X12_39164, o1_39166, y_39167, out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X12_39164, Value(o0_39165), y_39167, out10_39027, cache2_39032, sc_39025, S03_39029), c2_39168, Value(k_39169)}; invoke(t73185, NM(1437), SITE(45570), t73186, uint32_t(6)); }); });
}
// function 121433
Value w4834(const Call& c) { (void)c;     Value p_40382 = c[0]; 
return listed({Value((-num(element(p_40382, 0.0)))), element(p_40382, 1.0)});
}
// function 121532
Value w4847(const Call& c) { (void)c;   const Value l_40482 = c.fn->held_()[0]; const Value o_40481 = c.fn->held_()[1];  Value a2_40483 = restArgs(c, 0); 
(void)({ const Value t75805 = l_40482; ({ const Value t75806[] = {a2_40483}; invoke(t75805, NM(2), SITE(47230), t75806, uint32_t(1)); }); });
(void)({ Arr* t75807 = array(1); spread(t75807, a2_40483); const Value t75807r = call(o_40481, undefined, t75807->a, uint32_t(t75807->n)); keep(t75807); t75807r; });
return undefined;
}
// function 121994
Value w4941(const Call& c) { (void)c;     Value a2_40952 = c[0]; 
return Value((({ Value t76229 = get(a2_40952, NM(7), SITE(47417)); (num(t76229) - num(get(a2_40952, NM(158), SITE(47418)))); }) - 1.0));
}
// tail2 124906
Value f5054(Value P15_41588, double top3_41589, Value o_41590) { Globals& G = *now_; if (missing(o_41590)) o_41590 = Value(object()); 
Value fr_41591 = ({ const Value t76950[] = {Value((-num(({ const Value t76951 = get(o_41590, NM(4), SITE(47742)); !t76951.none() ? t76951 : Value(124.0); })))), Value((top3_41589 - 16.0)), ({ const Value t76952 = get(o_41590, NM(4), SITE(47743)); !t76952.none() ? t76952 : Value(124.0); }), Value(top3_41589), Value(2.0)}; call(G.bx3_4223, undefined, t76950, uint32_t(5)); }); double y_41592 = (top3_41589 - 34.0);
(void)({ const Value t76953 = P15_41588; ({ const Value t76954[] = {({ const Value t76955[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_41589 - 16.0)), Value(1.0)}; call(G.bx3_4223, undefined, t76955, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t76953, NM(127), SITE(47744), t76954, uint32_t(2)); }); });
(void)({ const Value t76956 = P15_41588; ({ const Value t76957[] = {({ const Value t76958[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_41589 - 16.0)), Value(1.0)}; call(G.bx3_4223, undefined, t76958, uint32_t(5)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t76956, NM(579), SITE(47745), t76957, uint32_t(4)); }); });
(void)({ const Value t76959 = P15_41588; ({ const Value t76960[] = {({ const Value t76961[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_41589 - 14.0))}; call(G.bx3_4223, undefined, t76961, uint32_t(4)); }), TX(2634)}; invoke(t76959, NM(127), SITE(47746), t76960, uint32_t(2)); }); });
(void)({ const Value t76962 = P15_41588; ({ const Value t76963[] = {fr_41591, TX(2634)}; invoke(t76962, NM(202), SITE(47747), t76963, uint32_t(2)); }); });
(void)({ const Value t76964 = P15_41588; ({ const Value t76965[] = {fr_41591, Value((top3_41589 - 16.0)), Value(top3_41589), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.7), TX(267), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t76964, NM(266), SITE(47748), t76965, uint32_t(4)); }); });
(void)({ const Value t76966 = P15_41588; ({ const Value t76967[] = {({ const Value t76968[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_4223, undefined, t76968, uint32_t(5)); }), TX(2656)}; invoke(t76966, NM(202), SITE(47749), t76967, uint32_t(2)); }); });
(void)({ const Value t76969 = P15_41588; ({ const Value t76970[] = {({ const Value t76971[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_4223, undefined, t76971, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t76969, NM(266), SITE(47750), t76970, uint32_t(4)); }); });
if (!equal(get(o_41590, NM(1220), SITE(47751)), Value(0.0))) {
{ double x_41593 = 4.0;
for (; (x_41593 < 110.0); (void)(x_41593 = (x_41593 + 26.0))) {
(void)({ const Value t76973 = P15_41588; ({ const Value t76974[] = {({ const Value t76975[] = {listed({Value(x_41593), Value(43.0)}), listed({Value((x_41593 + 12.0)), Value(43.0)}), listed({Value((x_41593 + 18.0)), Value(54.0)}), listed({Value((x_41593 + 6.0)), Value(54.0)})}; call(G.pp_4222, undefined, t76975, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t76973, NM(127), SITE(47752), t76974, uint32_t(3)); }); });
} }
}
(void)({ const Value t76976 = P15_41588; ({ const Value t76977[] = {({ const Value t76978[] = {Value(76.0), Value((y_41592 - 1.0)), Value(123.0), Value((y_41592 + 15.0)), Value(2.0)}; call(G.bx3_4223, undefined, t76978, uint32_t(5)); }), TX(2634)}; invoke(t76976, NM(127), SITE(47753), t76977, uint32_t(2)); }); });
(void)({ const Value t76979[] = {P15_41588, listed({listed({Value(79.0), Value((y_41592 + 1.0))}), listed({Value(121.0), Value((y_41592 + 1.0))}), listed({Value(121.0), Value((y_41592 + 13.0))}), listed({Value(79.0), Value((y_41592 + 13.0))})}), TX(2657), Value(false), Value(1.0), TX(2634)}; call(G.lam_7763, undefined, t76979, uint32_t(6)); });
(void)({ const Value t76980 = P15_41588; ({ const Value t76981[] = {({ const Value t76982[] = {listed({Value(108.0), Value((y_41592 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_41592 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_41592 - 1.0)), Value(1.0)})}; call(G.pp_4222, undefined, t76982, uint32_t(3)); }), TX(46)}; invoke(t76980, NM(127), SITE(47754), t76981, uint32_t(2)); }); });
(void)({ const Value t76983[] = {P15_41588, Value((y_41592 + 7.0)), ({ const Value t76984 = get(o_41590, NM(670), SITE(47755)); truthy(t76984) ? t76984 : TX(2650); }), ({ const Value t76985 = get(o_41590, NM(1934), SITE(47756)); !t76985.none() ? t76985 : Value((-44.0)); })}; call(G.plate5_7767, undefined, t76983, uint32_t(4)); });
(void)({ const Value t76986 = P15_41588; ({ const Value t76987[] = {({ const Value t76988[] = {Value(18.0), Value(y_41592), Value(46.0), Value((y_41592 + 14.0)), Value(1.0)}; call(G.bx3_4223, undefined, t76988, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t76986, NM(202), SITE(47757), t76987, uint32_t(3)); }); });
return undefined;
}
// stack2 125157
Value f5061(Value P15_41615, double o_41616) { Globals& G = *now_; if (missing(o_41616)) o_41616 = 0.0; 
(void)({ const Value t77027 = P15_41615; ({ const Value t77028[] = {({ const Value t77029[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_4223, undefined, t77029, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t77027, NM(202), SITE(47779), t77028, uint32_t(2)); }); });
Value R5_41617 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t77030 = R5_41617; ({ const Value t77031[] = {Value(function(w5062, "", 2, {Value(o_41616), P15_41615}, 2))}; invoke(t77030, NM(21), SITE(47780), t77031, uint32_t(1)); }); });
return undefined;
}
// monowheel 127079
Value f5081(Value P15_41752, double front6_41753) { Globals& G = *now_; 
double r_41754 = 98.0; Value d_41755 = ({ const Value t77476[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_41754)), Value(7.5)}; call(G.bx3_4223, undefined, t77476, uint32_t(5)); });
Value b_41756 = ({ const Value t77477[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_4222, undefined, t77477, uint32_t(6)); });
if (!truthy(get(get(P15_41752, NM(143), SITE(47949)), NM(757), SITE(47950)))) {
{
Value c2_41757 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t77478 = P15_41752; ({ const Value t77479[] = {TX(2687), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t77478, NM(579), SITE(47951), t77479, uint32_t(4)); }); });
(void)({ const Value t77480 = P15_41752; ({ const Value t77481[] = {({ const Value t77482[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_4223, undefined, t77482, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t77480, NM(127), SITE(47952), t77481, uint32_t(2)); }); });
(void)({ const Value t77483 = P15_41752; ({ const Value t77484[] = {({ const Value t77485[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_4222, undefined, t77485, uint32_t(4)); }), c2_41757}; invoke(t77483, NM(127), SITE(47953), t77484, uint32_t(2)); }); });
(void)({ const Value t77486 = P15_41752; ({ const Value t77487[] = {TX(2688), Value(8.0), c2_41757, Value(1.0)}; invoke(t77486, NM(579), SITE(47954), t77487, uint32_t(4)); }); });
(void)({ const Value t77488 = P15_41752; ({ const Value t77489[] = {({ const Value t77490[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_4224, undefined, t77490, uint32_t(3)); }), TX(2634)}; invoke(t77488, NM(127), SITE(47955), t77489, uint32_t(2)); }); });
}
}
(void)({ const Value t77491 = P15_41752; ({ const Value t77492[] = {b_41756, TX(403)}; invoke(t77491, NM(202), SITE(47956), t77492, uint32_t(2)); }); });
(void)({ const Value t77493 = P15_41752; ({ const Value t77494[] = {b_41756, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4231, Value(0.45)}), listed({Value(0.5), G.SH_4231, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.28)})})}; invoke(t77493, NM(266), SITE(47957), t77494, uint32_t(4)); }); });
(void)({ const Value t77495 = P15_41752; ({ const Value t77496[] = {b_41756, Value(0.6), TX(2629), Value(0.7)}; invoke(t77495, NM(204), SITE(47958), t77496, uint32_t(4)); }); });
if (!truthy(get(get(P15_41752, NM(143), SITE(47959)), NM(757), SITE(47960)))) {
{
(void)({ const Value t77497 = P15_41752; ({ const Value t77498[] = {({ const Value t77499[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_4224, undefined, t77499, uint32_t(4)); }), TX(2685)}; invoke(t77497, NM(202), SITE(47961), t77498, uint32_t(2)); }); });
if (truthy(front6_41753)) {
(void)({ const Value t77500 = P15_41752; ({ const Value t77501[] = {({ const Value t77502[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_4224, undefined, t77502, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t77500, NM(202), SITE(47962), t77501, uint32_t(2)); }); });
}
(void)({ const Value t77503 = P15_41752; ({ const Value t77504[] = {({ const Value t77505[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_4224, undefined, t77505, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t77503, NM(266), SITE(47963), t77504, uint32_t(4)); }); });
(void)({ const Value t77506 = P15_41752; ({ const Value t77507[] = {({ const Value t77508[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_4224, undefined, t77508, uint32_t(4)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t77506, NM(204), SITE(47964), t77507, uint32_t(4)); }); });
}
}
(void)({ const Value t77509 = P15_41752; ({ const Value t77510[] = {d_41755, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t77509, NM(202), SITE(47965), t77510, uint32_t(2)); }); });
(void)({ const Value t77511 = P15_41752; ({ const Value t77512[] = {d_41755, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.3), TX(267), Value(0.1)}), listed({Value(0.7), TX(267), Value(0.02)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t77511, NM(1922), SITE(47966), t77512, uint32_t(4)); }); });
{ double y_41758 = 8.0;
for (; (y_41758 < 192.0); (void)(y_41758 = (y_41758 + 9.0))) {
(void)({ const Value t77514 = P15_41752; ({ const Value t77515[] = {glue({TX(2689), Value(y_41758), TX(2654), Value((y_41758 + 4.0)), TX(2690), Value(y_41758)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t77514, NM(204), SITE(47967), t77515, uint32_t(4)); }); });
} }
(void)({ const Value t77516 = P15_41752; ({ const Value t77517[] = {d_41755, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.3), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t77516, NM(266), SITE(47968), t77517, uint32_t(4)); }); });
(void)({ const Value t77518 = P15_41752; ({ const Value t77519[] = {d_41755, Value(0.7), TX(246), Value(0.8)}; invoke(t77518, NM(204), SITE(47969), t77519, uint32_t(4)); }); });
(void)({ const Value t77520 = P15_41752; ({ const Value t77521[] = {({ const Value t77522[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_4223, undefined, t77522, uint32_t(5)); }), TX(246)}; invoke(t77520, NM(127), SITE(47970), t77521, uint32_t(2)); }); });
if (truthy(front6_41753)) {
(void)({ const Value t77523 = P15_41752; ({ const Value t77524[] = {TX(216), ({ const Value t77525[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_4223, undefined, t77525, uint32_t(5)); })}; invoke(t77523, NM(287), SITE(47971), t77524, uint32_t(2)); }); });
} else {
(void)({ const Value t77526 = P15_41752; ({ const Value t77527[] = {TX(47), ({ const Value t77528[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_4223, undefined, t77528, uint32_t(5)); })}; invoke(t77526, NM(287), SITE(47972), t77527, uint32_t(2)); }); });
}
(void)({ const Value t77529 = P15_41752; ({ const Value t77530[] = {TX(1999), ({ const Value t77531[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_4223, undefined, t77531, uint32_t(5)); })}; invoke(t77529, NM(287), SITE(47973), t77530, uint32_t(2)); }); });
return undefined;
}
// function 140482
Value w5107(const Call& c) { (void)c;      
return Value(1.0);
}
// rubber 142015
Value f5128(Value A3_42005, Value st6_42006, double from3_42007, Value wet7_42008) { Globals& G = *now_; 
Value R5_42009 = get(st6_42006, NM(1939), SITE(48205)); Value m3_42010 = ({ Value t77906; t77906 = ({ const Value t77907 = R5_42009; if (t77907.none()) goto L77905; get(t77907, NM(265), SITE(48206)); }); L77905: t77906; });
if (((!truthy(m3_42010) || !truthy(get(m3_42010, NM(1940), SITE(48207)))) || less(({ Value t77908 = get(m3_42010, NM(1250), SITE(48208)); add(t77908, get(R5_42009, NM(78), SITE(48209))); }), Value(from3_42007), 0))) {
return undefined;
}
Value P15_42011 = get(m3_42010, NM(832), SITE(48210)); Value T6_42012 = get(A3_42005, NM(1443), SITE(48211)); Value E2_42013 = get(A3_42005, NM(633), SITE(48212)); Value gl_42014 = get(A3_42005, NM(339), SITE(48213));
Value S37_42015 = get(A3_42005, NM(1220), SITE(48214));
if (((!truthy(S37_42015) || !equal(get(S37_42015, NM(265), SITE(48215)), m3_42010)) || ({ Value t77909 = get(S37_42015, NM(1941), SITE(48216)); !equal(t77909, get(get(A3_42005, NM(1795), SITE(48217)), NM(1941), SITE(48218))); }))) {
(void)(S37_42015 = ({ const Value t77918 = made(SHAPE(754), {m3_42010, get(get(A3_42005, NM(1795), SITE(48219)), NM(1941), SITE(48220)), ({ const Value t77910[] = {Value(({ double t77911 = G.NR_4663; (t77911 * G.C4_4672); }))}; construct(global(NM(467), SITE(48221)), t77910, uint32_t(1)); }), ({ const Value t77912[] = {Value(G.NR_4663)}; construct(global(NM(1366), SITE(48222)), t77912, uint32_t(1)); }), ({ const Value t77917 = ({ Value t77914; t77914 = ({ const Value t77915 = S37_42015; if (t77915.none()) goto L77913; get(t77915, NM(684), SITE(48223)); }); L77913: t77914; }); truthy(t77917) ? t77917 : ({ const Value t77916[] = {Value((G.MOST15_4673 * 84.0))}; construct(global(NM(549), SITE(48224)), t77916, uint32_t(1)); }); })}); set(A3_42005, NM(1220), t77918, SITE(48225)); t77918; }));
}
Value W9_42016 = get(S37_42015, NM(957), SITE(48226)); Value B13_42017 = get(S37_42015, NM(684), SITE(48227)); Value F7_42018 = ({ const Value t77919[] = {A3_42005, R5_42009}; call(G.feet2_4678, undefined, t77919, uint32_t(2)); }); double pair3_42019 = (truthy(get(R5_42009, NM(802), SITE(48228))) ? 1.0 : 2.0);
double n3_42020 = 0.0;
{ double i_42021 = 0.0;
for (; (({ double t77921 = i_42021; (t77921 < G.NR_4663); }) && ({ double t77922 = n3_42020; (t77922 < (num(lengthOf(B13_42017, SITE(48229))) - 84.0)); })); (i_42021 = (i_42021 + 1.0))) {
{
Value v_42022 = ({ Value t77923 = get(m3_42010, NM(570), SITE(48230)); element(t77923, i_42021); });
if (!truthy(v_42022)) {
continue;
}
double j_42023 = ({ double t77924 = i_42021; (t77924 * G.RP_4664); }); Value s0_42024 = ({ Value t77925 = element(P15_42011, j_42023); add(t77925, get(R5_42009, NM(78), SITE(48231))); }); Value s1_42025 = ({ Value t77926 = element(P15_42011, (j_42023 + 3.0)); add(t77926, get(R5_42009, NM(78), SITE(48232))); });
if ((((less(s0_42024, Value(from3_42007), 0) && less(s1_42025, Value(from3_42007), 0)) || (less(s0_42024, Value((from3_42007 + G.SEEN3_4674)), 1) && less(s1_42025, Value((from3_42007 + G.SEEN3_4674)), 1))) || (equal(s0_42024, s1_42025) && less(element(P15_42011, (j_42023 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_42026 = ({ const Value t77927 = m3_42010; ({ const Value t77928[] = {Value(i_42021)}; invoke(t77927, NM(12), SITE(48233), t77928, uint32_t(1)); }); });
if (less(f3_42026, Value(0.0), 2)) {
{
(void)({ Value t77930 = get(m3_42010, NM(570), SITE(48234)); ({ const double t77929 = 0.0; put(t77930, Value(i_42021), Value(t77929)); t77929; }); });
continue;
}
}
double c2_42027 = ({ double t77931 = i_42021; (t77931 * G.C4_4672); }); Value half6_42028 = element(F7_42018, (num(element(P15_42011, (j_42023 + 6.0))) * 2.0)); Value h4_42029 = element(F7_42018, ((num(element(P15_42011, (j_42023 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t77932 = get(S37_42015, NM(570), SITE(48235)); element(t77932, i_42021); }), v_42022)) {
{
(void)({ Value t77934 = get(S37_42015, NM(570), SITE(48236)); ({ const Value t77933 = v_42022; put(t77934, Value(i_42021), t77933); t77933; }); });
{ double e_42032 = 0.0;
for (; (e_42032 < 2.0); (e_42032 = (e_42032 + 1.0))) {
{
Value p_42033 = ({ const Value t77936 = T6_42012; ({ const Value t77937[] = {(truthy(e_42032) ? s1_42025 : s0_42024), G.Q2_4671}; invoke(t77936, NM(54), SITE(48237), t77937, uint32_t(2)); }); }); Value o_42034 = ({ Value t77938 = element(P15_42011, (j_42023 + (truthy(e_42032) ? 4.0 : 1.0))); add(t77938, get(R5_42009, NM(143), SITE(48238))); }); double ca_42035 = std::cos(num(get(p_42033, NM(126), SITE(48239)))); double sa_42036 = std::sin(num(get(p_42033, NM(126), SITE(48240)))); double k_42037 = (c2_42027 + (e_42032 * 5.0));
(void)({ const Value t77940 = ({ Value t77939 = get(p_42033, NM(7), SITE(48241)); add(t77939, Value((ca_42035 * num(o_42034)))); }); put(W9_42016, Value(k_42037), t77940); t77940; });
(void)({ const Value t77943 = ({ Value t77942 = get(p_42033, NM(8), SITE(48242)); add(t77942, ({ const Value t77941[] = {A3_42005, (truthy(e_42032) ? s1_42025 : s0_42024), o_42034, half6_42028}; call(G.beside4_4680, undefined, t77941, uint32_t(4)); })); }); put(W9_42016, Value((k_42037 + 1.0)), t77943); t77943; });
(void)({ const Value t77945 = ({ Value t77944 = get(p_42033, NM(139), SITE(48243)); add(t77944, Value((sa_42036 * num(o_42034)))); }); put(W9_42016, Value((k_42037 + 2.0)), t77945); t77945; });
(void)({ const double t77946 = ca_42035; put(W9_42016, Value((k_42037 + 3.0)), Value(t77946)); t77946; });
(void)({ const double t77947 = sa_42036; put(W9_42016, Value((k_42037 + 4.0)), Value(t77947)); t77947; });
}
} }
}
}
Value k0_42030 = ({ const Value t77948[] = {Value((num(element(P15_42011, (j_42023 + 2.0))) * num(f3_42026))), wet7_42008}; call(G.share8_4676, undefined, t77948, uint32_t(2)); }); Value k1_42031 = ({ const Value t77949[] = {Value((num(element(P15_42011, (j_42023 + 5.0))) * num(f3_42026))), wet7_42008}; call(G.share8_4676, undefined, t77949, uint32_t(2)); });
{ double t_42038 = 0.0;
for (; (t_42038 < pair3_42019); (t_42038 = (t_42038 + 1.0))) {
{
Value g_42039 = ((pair3_42019 == 1.0) ? Value(0.0) : (truthy(t_42038) ? half6_42028 : Value((-num(half6_42028)))));
{ double q2_42040 = 0.0;
for (; (q2_42040 < 6.0); (q2_42040 = (q2_42040 + 1.0))) {
{
double end2_42041 = ((((q2_42040 == 1.0) || (q2_42040 == 2.0)) || (q2_42040 == 4.0)) ? 5.0 : 0.0); double e_42042 = ((((q2_42040 == 0.0) || (q2_42040 == 1.0)) || (q2_42040 == 3.0)) ? (-1.0) : 1.0); double k_42043 = (c2_42027 + end2_42041); Value x_42044 = element(W9_42016, (k_42043 + 3.0)); Value z_42045 = element(W9_42016, (k_42043 + 4.0));
(void)({ double t77956 = ({ const double t77954 = n3_42020; n3_42020 = (t77954 + 1.0); t77954; }); ({ const double t77955 = ({ Value t77953 = ({ Value t77952 = element(W9_42016, k_42043); add(t77952, Value((num(x_42044) * num(g_42039)))); }); (num(t77953) - num(element(E2_42013, 0.0))); }); put(B13_42017, Value(t77956), Value(t77955)); t77955; }); });
(void)({ double t77960 = ({ const double t77958 = n3_42020; n3_42020 = (t77958 + 1.0); t77958; }); ({ const double t77959 = ({ Value t77957 = element(W9_42016, (k_42043 + 1.0)); (num(t77957) - num(element(E2_42013, 1.0))); }); put(B13_42017, Value(t77960), Value(t77959)); t77959; }); });
(void)({ double t77965 = ({ const double t77963 = n3_42020; n3_42020 = (t77963 + 1.0); t77963; }); ({ const double t77964 = ({ Value t77962 = ({ Value t77961 = element(W9_42016, (k_42043 + 2.0)); add(t77961, Value((num(z_42045) * num(g_42039)))); }); (num(t77962) - num(element(E2_42013, 2.0))); }); put(B13_42017, Value(t77965), Value(t77964)); t77964; }); });
(void)({ double t77968 = ({ const double t77966 = n3_42020; n3_42020 = (t77966 + 1.0); t77966; }); ({ const double t77967 = (num(x_42044) * e_42042); put(B13_42017, Value(t77968), Value(t77967)); t77967; }); });
(void)({ double t77971 = ({ const double t77969 = n3_42020; n3_42020 = (t77969 + 1.0); t77969; }); ({ const double t77970 = (num(z_42045) * e_42042); put(B13_42017, Value(t77971), Value(t77970)); t77970; }); });
(void)({ double t77974 = ({ const double t77972 = n3_42020; n3_42020 = (t77972 + 1.0); t77972; }); ({ const double t77973 = (num(h4_42029) * e_42042); put(B13_42017, Value(t77974), Value(t77973)); t77973; }); });
(void)({ const Value t77976 = (truthy(end2_42041) ? k1_42031 : k0_42030); put(B13_42017, Value(({ const double t77975 = n3_42020; n3_42020 = (t77975 + 1.0); t77975; })), t77976); t77976; });
}
} }
}
} }
}
} }
if (truthy(n3_42020)) {
{
(void)({ const Value t77977 = gl_42014; ({ const Value t77978[] = {TX(2724)}; invoke(t77977, NM(797), SITE(48244), t77978, uint32_t(1)); }); });
(void)({ const Value t77979 = gl_42014; ({ const Value t77980[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77979, NM(200), SITE(48245), t77980, uint32_t(2)); }); });
(void)({ const Value t77981 = gl_42014; ({ const Value t77982[] = {TX(2724), B13_42017, Value(n3_42020)}; invoke(t77981, NM(975), SITE(48246), t77982, uint32_t(3)); }); });
}
}
return undefined;
}
// function 158584
Value w5302(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_43252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_43247 = c.fn->held_()[1]; Box* z_43254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_43243 = c.fn->held_()[3]; Box* short2_43256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_43258 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_43255 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_43249 = c.fn->held_()[7]; const Value at18_43259 = c.fn->held_()[8]; const double gap3_43257 = num(c.fn->held_()[9]);  Value q2_43264 = c[0]; Value i_43265 = c[1]; 
const Value t80455 = listOf(element(T6_43252->v, i_43265)); Value W9_43266 = element(t80455, 0.0); Value n3_43267 = element(t80455, 1.0); double ny_43268 = ((num(y_43247) - (num(z_43254->v) * 0.8)) - 3.5);
(void)({ const Value t80456[] = {x_43243, (truthy(({ const Value t80457 = short2_43256->v; !truthy(t80457) ? t80457 : get(q2_43264, NM(265), SITE(49953)); })) ? get(q2_43264, NM(265), SITE(49951)) : get(q2_43264, NM(146), SITE(49952))), X_43258->v, Value(ny_43268), nz_43255->v, grey2_43249}; call(G.label_59, undefined, t80456, uint32_t(6)); });
(void)({ Value t80460 = get(q2_43264, NM(153), SITE(49954)); Value t80461 = add(X_43258->v, n3_43267); Value t80462 = ({ const Value t80458[] = {z_43254->v, Value(600.0)}; call(G.F_31, undefined, t80458, uint32_t(2)); }); f4(x_43243, t80460, t80461, y_43247, t80462, ({ const Value t80459 = get(q2_43264, NM(160), SITE(49955)); truthy(t80459) ? t80459 : get(G.C_30, NM(39), SITE(49956)); }), undefined); });
if (truthy(get(q2_43264, NM(578), SITE(49957)))) {
(void)({ const Value t80463[] = {x_43243, get(q2_43264, NM(578), SITE(49958)), add(add(X_43258->v, n3_43267), Value(3.0)), y_43247, Value((num(nz_43255->v) - 0.5)), grey2_43249}; call(G.label_59, undefined, t80463, uint32_t(6)); });
}
if (!looseEqual(get(q2_43264, NM(778), SITE(49959)), null)) {
(void)({ const Value t80464[] = {x_43243, X_43258->v, add(y_43247, Value(3.5)), Value(Jmax(num(W9_43266), 30.0)), q2_43264}; call(G.bar2_5179, undefined, t80464, uint32_t(5)); });
}
(void)({ const Value t80465 = at18_43259; ({ const Value t80466[] = {listed({X_43258->v, add(X_43258->v, W9_43266)})}; invoke(t80465, NM(2), SITE(49960), t80466, uint32_t(1)); }); });
(void)(X_43258->v = ({ Value t80467 = X_43258->v; add(t80467, add(W9_43266, Value(gap3_43257))); }));
return undefined;
}
// path4 158663
Value f5314(Value a2_43333, Value b_43334, Value c2_43311, double n3_43313, Value x_43306, Value l_43314, double r_43315, double base11_43317, double lo_43318, double span7_43321, double T6_43320, Value L5_43312) { 
double i0_43335 = std::ceil((({ double t80596 = (num(a2_43333) - num(get(c2_43311, NM(78), SITE(50093)))); (t80596 / num(get(c2_43311, NM(59), SITE(50094)))); }) * n3_43313)); double i1_43336 = std::floor((({ double t80597 = (num(b_43334) - num(get(c2_43311, NM(78), SITE(50095)))); (t80597 / num(get(c2_43311, NM(59), SITE(50096)))); }) * n3_43313));
(void)({ const Value t80598 = x_43306; ({ const Value t80599[] = {f5311(a2_43333, l_43314, c2_43311, r_43315), Value(f5313(a2_43333, base11_43317, lo_43318, span7_43321, T6_43320, c2_43311, n3_43313, L5_43312))}; invoke(t80598, NM(187), SITE(50097), t80599, uint32_t(2)); }); });
{ double i_43337 = i0_43335;
for (; (i_43337 <= i1_43336); (i_43337 = (i_43337 + 1.0))) {
(void)({ const Value t80601 = x_43306; ({ const Value t80602[] = {f5311(({ Value t80604 = get(c2_43311, NM(78), SITE(50098)); add(t80604, Value(({ double t80603 = (i_43337 / n3_43313); (t80603 * num(get(c2_43311, NM(59), SITE(50099)))); }))); }), l_43314, c2_43311, r_43315), Value(f5313(({ Value t80606 = get(c2_43311, NM(78), SITE(50100)); add(t80606, Value(({ double t80605 = (i_43337 / n3_43313); (t80605 * num(get(c2_43311, NM(59), SITE(50101)))); }))); }), base11_43317, lo_43318, span7_43321, T6_43320, c2_43311, n3_43313, L5_43312))}; invoke(t80601, NM(186), SITE(50102), t80602, uint32_t(2)); }); });
} }
(void)({ const Value t80607 = x_43306; ({ const Value t80608[] = {f5311(b_43334, l_43314, c2_43311, r_43315), Value(f5313(b_43334, base11_43317, lo_43318, span7_43321, T6_43320, c2_43311, n3_43313, L5_43312))}; invoke(t80607, NM(186), SITE(50103), t80608, uint32_t(2)); }); });
return undefined;
}
// function 164791
Value w5446(const Call& c) { (void)c;   Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_44058 = c[0]; 
return ({ const Value t81890 = listed({TX(2990), TX(2991)}); ({ const Value t81891[] = {get(element(FAULTS2_43743->v, f4_44058), NM(1895), SITE(51385))}; invoke(t81890, NM(306), SITE(51386), t81891, uint32_t(1)); }); });
}
// ok 164962
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_44120 = c[0]; 
return ({ const Value t82108 = f5472(s2_44120, own9_43754, stamp3_43753); !truthy(t82108) ? t82108 : Value(({ Value t82107 = get(s2_44120, NM(2064), SITE(51559)); less(t82107, get(({ Value t82106 = G.DOOMED_127; element(t82106, get(get(get(s2_44120, NM(2102), SITE(51560)), NM(2105), SITE(51561)), NM(164), SITE(51562))); }), NM(517), SITE(51563)), 3); })); });
}
// drop4 166424
double f5558(Value f3_44441, Value v_44442, Value start3_44417) { 
return (looseEqual(v_44442, null) ? 0.0 : Jmax(0.0, (num(element(start3_44417, f3_44441)) - num(v_44442))));
}
// function 168566
Value w5698(const Call& c) { (void)c;     Value x_44921 = c[0]; 
return element(x_44921, 1.0);
}
// function 169368
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45207 = c.fn->held_()[0];  Value c3_45219 = c[0]; 
return ({ const Value t85809 = ({ const Value t85808[] = {s2_45207, c3_45219}; call(G.ready6_5564, undefined, t85808, uint32_t(2)); }); truthy(t85809) ? t85809 : Value(less(get(c3_45219, NM(1968), SITE(55184)), Value(20.0), 1)); });
}
// function 170473
Value w5846(const Call& c) { (void)c;     Value p2_45456 = c[0]; 
return f1921(p2_45456, Value(22.0), made(SHAPE(960), {Value(0.0)}));
}
// function 170627
Value w5870(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45550 = c[0]; 
return ({ const Value t86710[] = {p2_45550, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1739), TX(4111)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1741), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4112), TX(4113)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4114), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1742), TX(4115)})})}; call(G.tins_1934, undefined, t86710, uint32_t(2)); });
}
// function 171204
Value w5921(const Call& c) { (void)c;   const Value s2_45695 = c.fn->held_()[0];  Value p2_45711 = c[0]; 
(void)({ const Value t87056 = p2_45711; ({ const Value t87057[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2753), Value(1.0), Value(0.02)}; invoke(t87056, NM(158), SITE(56103), t87057, uint32_t(7)); }); });
(void)({ const Value t87058 = p2_45711; ({ const Value t87059[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4183), Value(1.0), Value(0.02)}; invoke(t87058, NM(158), SITE(56104), t87059, uint32_t(7)); }); });
(void)({ const Value t87060 = p2_45711; ({ const Value t87061[] = {TX(4184), Value(0.31), Value(0.335), Value(0.066), TX(398)}; invoke(t87060, NM(153), SITE(56105), t87061, uint32_t(5)); }); });
(void)({ const Value t87062 = p2_45711; ({ const Value t87063[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2756), Value(1.0), Value(0.01)}; invoke(t87062, NM(158), SITE(56106), t87063, uint32_t(7)); }); });
(void)({ const Value t87064 = p2_45711; ({ const Value t87065[] = {Value(toStr(({ const Value t87066 = get(s2_45695, NM(1950), SITE(56107)); !t87066.none() ? t87066 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4185)}; invoke(t87064, NM(153), SITE(56108), t87065, uint32_t(5)); }); });
return undefined;
}
// function 171855
Value w5972(const Call& c) { (void)c;   const Value w_45896 = c.fn->held_()[0]; const Value k_45893 = c.fn->held_()[1]; const double top3_45901 = num(c.fn->held_()[2]); const Value X_45894 = c.fn->held_()[3]; const Value P15_45891 = c.fn->held_()[4];  Value p2_45914 = c[0]; 
double L5_45915 = (num(w_45896) / num(k_45893)); double up6_45916 = (top3_45901 / num(k_45893));
{ double a2_45917 = (Jmod((num(({ const Value t87478[] = {get(P15_45891, NM(160), SITE(56340))}; call(X_45894, undefined, t87478, uint32_t(1)); })) / num(k_45893)), 1.5) - 1.5);
for (; (a2_45917 < L5_45915); (void)(a2_45917 = (a2_45917 + 1.5))) {
{
(void)({ const Value t87479 = p2_45914; ({ const Value t87480[] = {Value(a2_45917), Value(0.0), Value(0.12), Value(up6_45916), TX(4243), Value(0.0)}; invoke(t87479, NM(158), SITE(56341), t87480, uint32_t(6)); }); });
if ((up6_45916 > 0.5)) {
(void)({ const Value t87481 = p2_45914; ({ const Value t87482[] = {listed({listed({Value((a2_45917 + 0.06)), Value(0.0)}), listed({Value((a2_45917 + 0.8)), Value(Jmin(up6_45916, 0.8))}), listed({Value((a2_45917 + 1.56)), Value(0.0)})}), TX(4244), Value(0.06)}; invoke(t87481, NM(204), SITE(56342), t87482, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 173523
Value w6095(const Call& c) { (void)c;     Value p3_46362 = c[0]; 
return Value(0.0);
}
// view 174891
Value w6216(const Call& c) { (void)c;   const Value c1_46649 = c.fn->held_()[0]; const Value c3_46651 = c.fn->held_()[1]; const Value P15_46642 = c.fn->held_()[2]; const Value c22_46650 = c.fn->held_()[3]; const double hx7_46654 = num(c.fn->held_()[4]); const double hy2_46655 = num(c.fn->held_()[5]); const Value d_46641 = c.fn->held_()[6]; const Value G21_46643 = c.fn->held_()[7];  Value t_46656 = c[0]; 
return ((less(t_46656, c1_46649, 0) || less(t_46656, c3_46651, 1)) ? listed({add(get(P15_46642, NM(160), SITE(57519)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_46656, c22_46650, 0) ? listed({Value(hx7_46654), Value((hy2_46655 + 0.12)), Value(9.0)}) : (equal(get(d_46641, NM(164), SITE(57522)), TX(2708)) ? listed({add(get(G21_46643, NM(160), SITE(57520)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G21_46643, NM(160), SITE(57521)), Value(1.3), Value(5.0)}))));
}
// fx 174961
Value w6224(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46673 = c.fn->held_()[0]; const double dead2_46668 = num(c.fn->held_()[1]); const Value G21_46666 = c.fn->held_()[2]; const Value d_46664 = c.fn->held_()[3]; const Value bad_46676 = c.fn->held_()[4];  Value x_46680 = c[0]; Value V5_46681 = c[1]; 
if ((less(t_46673, Value(0.7), 1) && less(t_46673, Value((dead2_46668 + 2.0)), 0))) {
(void)({ const Value t89788[] = {x_46680, V5_46681, G21_46666, get(d_46664, NM(141), SITE(57543)), t_46673, Value(6.0), (truthy(bad_46676) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t89790 = (truthy(bad_46676) ? 0.7 : 0.34); (t89790 * (1.0 - num(({ const Value t89789[] = {t_46673, Value(dead2_46668), Value((dead2_46668 + 2.0))}; call(G.S19_5938, undefined, t89789, uint32_t(3)); })))); }))}; call(G.hazy_5954, undefined, t89788, uint32_t(8)); });
}
return undefined;
}
// function 175099
Value w6274(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46837 = c.fn->held_()[0];  Value p2_46843 = c[0]; 
return ({ const Value t89992[] = {p2_46843, made(SHAPE(1039), {Value(1.0), t_46837, Value(1.0)})}; call(G.hung_1963, undefined, t89992, uint32_t(2)); });
}
// view 175860
Value w6452(const Call& c) { (void)c;   const Value near14_47497 = c.fn->held_()[0]; const Value all6_47498 = c.fn->held_()[1];  Value t_47499 = c[0]; 
double u_47500 = (less(t_47499, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t91188 = near14_47497; ({ const Value t91189[] = {Value(function(w6453, "", 2, {all6_47498, Value(u_47500)}, 2))}; invoke(t91188, NM(16), SITE(58463), t91189, uint32_t(1)); }); });
}
// function 175862
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_47498 = c.fn->held_()[0]; const double u_47500 = num(c.fn->held_()[1]);  Value q2_47501 = c[0]; Value i_47502 = c[1]; 
return ({ const Value t91190[] = {element(all6_47498, i_47502), q2_47501, Value(u_47500)}; call(G.mix27_5992, undefined, t91190, uint32_t(3)); });
}
// function 178457
Value w6528(const Call& c) { (void)c;   const Value q3_47860 = c.fn->held_()[0];  Value o2_47861 = c[0]; 
return Value(({ Value t91893 = get(o2_47861, NM(50), SITE(58970)); equal(t91893, get(q3_47860, NM(50), SITE(58971))); }));
}
// function 182972
Value w6598(const Call& c) { (void)c;   const double W9_48150 = num(c.fn->held_()[0]); const Value fat_48149 = c.fn->held_()[1]; const Value c2_48151 = c.fn->held_()[2]; const double lw_48152 = num(c.fn->held_()[3]); const Value f3_48144 = c.fn->held_()[4];  Value p3_48164 = c[0]; 
(void)({ const Value t92480 = p3_48164; ({ const Value t92481[] = {glue({TX(4966), Value(((-0.225) * W9_48150)), TX(4194), Value(((-0.27) * W9_48150)), TX(4967), Value(((-0.25) * W9_48150)), TX(4968), Value(((0.2 * W9_48150) + (0.1 * num(fat_48149)))), TX(480), Value(((0.21 * W9_48150) + (0.13 * num(fat_48149)))), TX(4969), Value(((0.17 * W9_48150) + (0.06 * num(fat_48149)))), TX(4970), Value((0.15 * W9_48150)), TX(4971)}), c2_48151, Value(1.0), Value(lw_48152)}; invoke(t92480, NM(248), SITE(59456), t92481, uint32_t(4)); }); });
(void)({ const Value t92482 = p3_48164; ({ const Value t92483[] = {glue({TX(4966), Value(((-0.225) * W9_48150)), TX(4194), Value(((-0.27) * W9_48150)), TX(4967), Value(((-0.25) * W9_48150)), TX(4968), Value(((-0.12) * W9_48150)), TX(480), Value(((-0.13) * W9_48150)), TX(4967), Value(((-0.09) * W9_48150)), TX(4972)}), TX(4973), Value(0.0)}; invoke(t92482, NM(248), SITE(59457), t92483, uint32_t(3)); }); });
if (!equal(get(f3_48144, NM(1048), SITE(59458)), c2_48151)) {
(void)({ const Value t92484 = p3_48164; ({ const Value t92485[] = {glue({TX(4974), Value(((0.18 * W9_48150) + (0.08 * num(fat_48149)))), TX(4975), Value(((0.18 * W9_48150) + (0.06 * num(fat_48149)))), TX(4976), Value((0.15 * W9_48150)), TX(4977)}), get(f3_48144, NM(1048), SITE(59459)), TX(4978), Value(0.003)}; invoke(t92484, NM(248), SITE(59460), t92485, uint32_t(4)); }); });
}
if (truthy(get(f3_48144, NM(2475), SITE(59461)))) {
(void)({ const Value t92486 = p3_48164; ({ const Value t92487[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_48144, NM(2475), SITE(59462)), Value(0.022)}; invoke(t92486, NM(204), SITE(59463), t92487, uint32_t(3)); }); });
}
if (truthy(get(f3_48144, NM(850), SITE(59464)))) {
(void)({ const Value t92488 = p3_48164; ({ const Value t92489[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_48144, NM(850), SITE(59465)), Value(1.0), Value(0.003)}; invoke(t92488, NM(254), SITE(59466), t92489, uint32_t(4)); }); });
}
return undefined;
}
// describe 187478
Value f6635(Value i_48270, Value mode_48271) { Globals& G = *now_; 
Value c2_48272 = element(G.cars5_6484, i_48270); Value v_48273 = element(c2_48272, (equal(mode_48271, TX(39)) ? TX(39) : TX(5009))); Value t_48274 = ({ const Value t92713[] = {i_48270}; call(G.tuneOf_6514, undefined, t92713, uint32_t(1)); }); Value tuned_48275 = ({ const Value t92714[] = {i_48270}; call(G.curveOf_6515, undefined, t92714, uint32_t(1)); }); Value d_48276 = ({ const Value t92715 = tuned_48275; truthy(t92715) ? t92715 : get(c2_48272, NM(2039), SITE(59594)); }); double grow3_48277 = ({ Value t92716 = (equal(get(v_48273, NM(2047), SITE(59596)), TX(1230)) ? Value(1.0) : get(t_48274, NM(2043), SITE(59595))); (num(t92716) * num(add(Value(1.0), get(t_48274, NM(2251), SITE(59597))))); });
Value ratio_48278 = ({ const Value t92717 = get(v_48273, NM(1993), SITE(59598)); ({ const Value t92718[] = {Value(function(w6636, "", 2, {t_48274}, 2))}; invoke(t92717, NM(16), SITE(59599), t92718, uint32_t(1)); }); }); double kw_48279 = num(({ const Value t92719 = global(NM(14), SITE(59600)); ({ Arr* t92720 = array(1); spread(t92720, ({ const Value t92721 = get(d_48276, NM(0), SITE(59601)); ({ const Value t92722[] = {Value(function(w6637, "", 2, {d_48276}, 2))}; invoke(t92721, NM(16), SITE(59602), t92722, uint32_t(1)); }); })); const Value t92720r = invoke(t92719, NM(251), SITE(59603), t92720->a, uint32_t(t92720->n)); keep(t92720); t92720r; }); })); double nm_48280 = num(({ const Value t92723 = global(NM(14), SITE(59604)); ({ Arr* t92724 = array(1); spread(t92724, get(d_48276, NM(1), SITE(59605))); const Value t92724r = invoke(t92723, NM(251), SITE(59606), t92724->a, uint32_t(t92724->n)); keep(t92724); t92724r; }); }));
return ({ Obj* t92725 = object(15); t92725->put(NM(141), i_48270); copyInto(t92725, v_48273); t92725->put(NM(65), (truthy(get(G.S36_6506, NM(440), SITE(59611))) ? ({ const Value t92726 = get(get(get(G.S36_6506, NM(440), SITE(59607)), NM(1099), SITE(59608)), NM(65), SITE(59609)); truthy(t92726) ? t92726 : get(v_48273, NM(65), SITE(59610)); }) : ({ const Value t92727[] = {c2_48272}; call(G.called_4986, undefined, t92727, uint32_t(1)); }))); t92725->put(NM(1552), Value(equal(mode_48271, TX(2335)))); t92725->put(NM(2309), t_48274); t92725->put(NM(1993), ratio_48278); t92725->put(NM(2042), ({ Value t92728 = get(v_48273, NM(1973), SITE(59612)); f1(d_48276, ratio_48278, t92728, get(t_48274, NM(1974), SITE(59613))); })); t92725->put(NM(2485), Value((({ double t92729 = (kw_48279 * num(add(Value(1.0), get(t_48274, NM(2251), SITE(59614))))); Jmax(t92729, num(get(c2_48272, NM(1970), SITE(59615)))); }) * 1.2))); t92725->put(NM(2486), Value((({ double t92730 = (nm_48280 * num(add(Value(1.0), get(t_48274, NM(2251), SITE(59616))))); Jmax(t92730, num(get(c2_48272, NM(1), SITE(59617)))); }) * 1.2))); t92725->put(NM(2487), Value(((num(({ const Value t92731 = global(NM(14), SITE(59618)); ({ Arr* t92732 = array(1); spread(t92732, get(get(c2_48272, NM(2039), SITE(59619)), NM(2488), SITE(59620))); const Value t92732r = invoke(t92731, NM(251), SITE(59621), t92732->a, uint32_t(t92732->n)); keep(t92732); t92732r; }); })) * 1.5) * grow3_48277))); t92725->put(NM(2489), Value((equal(mode_48271, TX(39)) ? (num(get(({ Value t92733 = get(c2_48272, NM(1431), SITE(59622)); element(t92733, get(G.S36_6506, NM(1431), SITE(59623))); }), NM(1990), SITE(59624))) * 1.25) : ({ double t92736 = (num(get(v_48273, NM(1979), SITE(59625))) * 1.05); Jmax(Jmax(60.0, t92736), num((less(i_48270, Value((-10.0)), 0) ? get(({ const Value t92734 = get(c2_48272, NM(1431), SITE(59626)); ({ const Value t92735[] = {Value((-1.0))}; invoke(t92734, NM(54), SITE(59627), t92735, uint32_t(1)); }); }), NM(1990), SITE(59628)) : Value(0.0)))); })))); t92725->put(NM(2039), get(c2_48272, NM(2039), SITE(59629))); t92725->put(NM(2490), tuned_48275); t92725->put(NM(557), ({ const Value t92737[] = {v_48273}; call(G.tankOf_27, undefined, t92737, uint32_t(1)); })); t92725->put(NM(1443), ({ const Value t92738[] = {i_48270}; call(G.track2_6511, undefined, t92738, uint32_t(1)); })); Value{t92725}; });
}
Value w6635(const Call& c) { (void)c;  return Value(f6635(c[0], c[1])); }
// placeOn 189986
Value f6695() { Globals& G = *now_; 
if (truthy(({ const bool t93708 = equal(get(G.S36_6506, NM(348), SITE(60687)), TX(3025)); !t93708 ? Value(t93708) : get(G.tour_6800, NM(590), SITE(60688)); }))) {
{
(void)({ const Value t93709 = get(G.tour_6800, NM(1044), SITE(60689)); invoke(t93709, NM(485), SITE(60690), nullptr, uint32_t(0)); });
return ({ const Value t93710[] = {Value(10.0)}; call(G.buzz_6544, undefined, t93710, uint32_t(1)); });
}
}
if (truthy(({ const bool t93711 = equal(get(G.S36_6506, NM(348), SITE(60691)), TX(3025)); !t93711 ? Value(t93711) : get(G.tour_6800, NM(2554), SITE(60692)); }))) {
{
(void)({ const Value t93712[] = {G.holdOut_6803}; call(global(NM(1291), SITE(60693)), undefined, t93712, uint32_t(1)); });
(void)(G.holdOut_6803 = ({ const Value t93713[] = {Value(function(w6696, "", 0, {}, 2)), Value(450.0)}; call(global(NM(588), SITE(60694)), undefined, t93713, uint32_t(2)); }));
return undefined;
}
}
(void)f6692();
return undefined;
}
// sitIn 189998
Value f6697() { Globals& G = *now_; 
if (!G.shut2_6521) {
return undefined;
}
(void)({ const Value t93714 = G.tour_6800; invoke(t93714, NM(128), SITE(60695), nullptr, uint32_t(0)); });
(void)(G.shut2_6521 = truthy((G.inD_6804 = Value(false))));
(void)({ const Value t93715 = get(G.body2_6480, NM(18), SITE(60696)); ({ const Value t93716[] = {TX(71)}; invoke(t93715, NM(2549), SITE(60697), t93716, uint32_t(1)); }); });
return undefined;
}
// function 190559
Value w6713(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_48504 = c.fn->held_()[0]; const Value used_48505 = c.fn->held_()[1];  const Value t93944 = listOf(c[0]); Value a2_48511 = element(t93944, 0.0); Value q2_48512 = element(t93944, 1.0); 
return listed({a2_48511, (isIn(a2_48511, own9_48504) ? element(own9_48504, a2_48511) : ({ const Value t93948 = ({ const Value t93946 = ({ const Value t93945[] = {q2_48512}; call(G.codes_5299, undefined, t93945, uint32_t(1)); }); ({ const Value t93947[] = {Value(function(w6714, "", 1, {used_48505}, 2))}; invoke(t93946, NM(53), SITE(60953), t93947, uint32_t(1)); }); }); invoke(t93948, NM(17), SITE(60954), nullptr, uint32_t(0)); }))});
}
// keys 706
Value w6831(const Call& c) { (void)c;      
return Value((truthy(({ const Value t95509 = get(get(global(NM(5), SITE(62691)), NM(6), SITE(62692)), NM(18), SITE(62693)); ({ const Value t95510[] = {TX(5023)}; invoke(t95509, NM(2520), SITE(62694), t95510, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// band 714
Value w6835(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t95527 = ({ const Value t95525 = ({ const bool t95524 = (equal(get(G.HUD_70, NM(249), SITE(62715)), Value(1.0)) || equal(get(G.HUD_70, NM(249), SITE(62716)), Value(2.0))); !t95524 ? Value(t95524) : call(G.there_68, undefined, nullptr, uint32_t(0)); }); !truthy(t95525) ? t95525 : get(G.upright_66, NM(2535), SITE(62717)); }); !truthy(t95527) ? t95527 : ({ const Value t95526 = get(G.HUD_70, NM(216), SITE(62718)); truthy(t95526) ? t95526 : call(G.few_81, undefined, nullptr, uint32_t(0)); }); });
}
// function 1351
Value w6942(const Call& c) { (void)c;     Value d_49348 = c[0]; 
return get(d_49348, NM(1), SITE(63625));
}
// back 2031
Value w7011(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_49440 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49756 = c[0]; Value S37_49757 = c[1]; Value D10_49758 = c[2]; 
Value I2_49759 = get(self, NM(1258), SITE(64231)); Value dim15_49760 = TX(5672);
(void)({ const Value t97514 = p_49756; ({ const Value t97515[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5477), TX(5673), Value(1.4)}; invoke(t97514, NM(307), SITE(64232), t97515, uint32_t(5)); }); });
for (Walk t97516(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t97516.next();) { const Value t97517 = listOf(t97516.now()); Value x_49761 = element(t97517, 0.0); Value y_49762 = element(t97517, 1.0); Value r_49763 = element(t97517, 2.0);
{
(void)({ const Value t97518 = p_49756; ({ const Value t97519[] = {x_49761, y_49762, r_49763, ({ const Value t97520 = p_49756; ({ const Value t97521[] = {x_49761, Value((num(y_49762) - num(r_49763))), x_49761, add(y_49762, r_49763), TX(5674), TX(5675), TX(5676)}; invoke(t97520, NM(658), SITE(64233), t97521, uint32_t(7)); }); })}; invoke(t97518, NM(262), SITE(64234), t97519, uint32_t(4)); }); });
(void)({ const Value t97522 = p_49756; ({ const Value t97523[] = {x_49761, y_49762, Value((num(r_49763) - 3.0)), TX(5633)}; invoke(t97522, NM(262), SITE(64235), t97523, uint32_t(4)); }); });
(void)({ const Value t97524 = p_49756; ({ const Value t97525[] = {x_49761, y_49762, Value((num(r_49763) - 4.0)), TX(5677), TX(5678)}; invoke(t97524, NM(873), SITE(64236), t97525, uint32_t(5)); }); });
}
}
(void)({ const Value t97526 = p_49756; ({ const Value t97527[] = {S37_49757, Value(57.0), made(SHAPE(1258), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_49759, I2_49759, I2_49759}), TX(5679)})}; invoke(t97526, NM(2688), SITE(64237), t97527, uint32_t(3)); }); });
(void)({ const Value t97528 = p_49756; ({ const Value t97529[] = {S37_49757, get(S37_49757, NM(24), SITE(64238)), get(S37_49757, NM(251), SITE(64239)), Value(54.5), Value(5.6), TX(5517)}; invoke(t97528, NM(1074), SITE(64240), t97529, uint32_t(6)); }); });
(void)({ const Value t97530 = p_49756; ({ const Value t97531[] = {S37_49757, Value(39.0), Value(13.0), I2_49759, made(SHAPE(1259), {SANS3_49440, TX(5680)})}; invoke(t97530, NM(2689), SITE(64241), t97531, uint32_t(5)); }); });
(void)({ const Value t97532 = p_49756; ({ const Value t97533[] = {add(add(TX(5468), get(S37_49757, NM(2690), SITE(64242))), TX(2801)), Value(0.0), Value((-52.0)), Value(6.8), dim15_49760, made(SHAPE(1262), {Value(34.0)})}; invoke(t97532, NM(109), SITE(64243), t97533, uint32_t(6)); }); });
(void)({ Value t97534 = f6962(D10_49758, TOP16_49448, bodyOf3_49438); f6973(p_49756, 105.0, (-36.0), 42.0, t97534, made(SHAPE(1281), {I2_49759, Value((-128.0)), Value(128.0)}), figured_49456, LEAN0_49446, U2_49437); });
(void)({ const Value t97535 = p_49756; ({ const Value t97536[] = {get(U2_49437, NM(146), SITE(64244)), Value(105.0), Value((-21.0)), Value(7.0), dim15_49760, made(SHAPE(173), {Value(5.6)})}; invoke(t97535, NM(109), SITE(64245), t97536, uint32_t(6)); }); });
for (Walk t97537(listed({Value((-1.0)), Value(1.0)})); t97537.next();) { Value m3_49764 = t97537.now();
{ double i_49765 = 0.0;
for (; (i_49765 <= 4.0); (i_49765 = (i_49765 + 1.0))) {
{
Value a2_49766 = ({ const Value t97539[] = {Value((less(m3_49764, Value(0.0), 1) ? (40.0 + (i_49765 * 25.0)) : (320.0 - (i_49765 * 25.0))))}; call(clk2_49426, undefined, t97539, uint32_t(1)); }); double c2_49767 = std::cos(num(a2_49766)); double s2_49768 = std::sin(num(a2_49766));
(void)({ const Value t97540 = p_49756; ({ const Value t97541[] = {((less(m3_49764, Value(0.0), 1) ? (i_49765 == 0.0) : (i_49765 == 4.0)) ? TX(5679) : I2_49759), Value((truthy(Jmod(i_49765, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_49767 * 39.0))), Value(((-36.0) + (s2_49768 * 39.0))), Value(((-105.0) + (c2_49767 * 32.0))), Value(((-36.0) + (s2_49768 * 32.0)))}; invoke(t97540, NM(49), SITE(64246), t97541, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t97542 = p_49756; ({ const Value t97543[] = {TX(5425), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_49760, made(SHAPE(1272), {Value(5.4), Value(22.0)})}; invoke(t97542, NM(109), SITE(64247), t97543, uint32_t(6)); }); });
(void)({ const Value t97544 = p_49756; ({ const Value t97545[] = {TX(5428), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_49760, made(SHAPE(173), {Value(5.4)})}; invoke(t97544, NM(109), SITE(64248), t97545, uint32_t(6)); }); });
(void)({ const Value t97546 = p_49756; ({ const Value t97547[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5579), TX(5681), Value(1.2)}; invoke(t97546, NM(307), SITE(64249), t97547, uint32_t(5)); }); });
for (Walk t97548(listed({listed({Value((-70.0)), TX(4111)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5423)})})); t97548.next();) { const Value t97549 = listOf(t97548.now()); Value x_49769 = element(t97549, 0.0); Value n3_49770 = element(t97549, 1.0);
{
(void)({ const Value t97550 = p_49756; ({ const Value t97551[] = {x_49769, Value(67.0), Value(28.5), TX(5478)}; invoke(t97550, NM(262), SITE(64250), t97551, uint32_t(4)); }); });
(void)({ const Value t97552 = p_49756; ({ const Value t97553[] = {x_49769, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1282), {Value((truthy(n3_49770) ? 4.0 : 0.0)), TX(2), TX(5572), Value(1.7), listed({TX(5677), TX(5678)}), (truthy(n3_49770) ? I2_49759 : TX(397))})}; invoke(t97552, NM(93), SITE(64251), t97553, uint32_t(6)); }); });
if (truthy(n3_49770)) {
(void)({ const Value t97554 = p_49756; ({ const Value t97555[] = {n3_49770, x_49769, Value(80.0), Value(6.8), dim15_49760, made(SHAPE(173), {Value(5.4)})}; invoke(t97554, NM(109), SITE(64252), t97555, uint32_t(6)); }); });
}
}
}
(void)({ const Value t97556 = p_49756; ({ const Value t97557[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5682), TX(5683), Value(0.8)}; invoke(t97556, NM(113), SITE(64253), t97557, uint32_t(8)); }); });
return undefined;
}
// function 2357
Value w7034(const Call& c) { (void)c;   const Value p_49921 = c.fn->held_()[0];  const Value t97994 = listOf(c[0]); Value c2_49932 = element(t97994, 0.0); Value on13_49933 = element(t97994, 1.0); Value i_49934 = c[1]; 
return ({ const Value t97995 = p_49921; ({ const Value t97996[] = {Value(((-64.0) + (num(i_49934) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_49933) ? c2_49932 : TX(5769))}; invoke(t97995, NM(113), SITE(64514), t97996, uint32_t(6)); }); });
}
// max 2688
Value w7061(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3503
Value w7137(const Call& c) { (void)c;     Value r_50675 = c[0]; 
return Value((std::ceil(((num(r_50675) * 1.2) / 1000.0)) * 1000.0));
}
// function 3525
Value w7139(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50676 = c.fn->held_()[1]; const Value W9_50679 = c.fn->held_()[2]; const Value st6_50680 = c.fn->held_()[3];  const Value t99777 = listOf(c[0]); Value X_50691 = element(t99777, 0.0); Value y_50692 = element(t99777, 1.0); Value d_50693 = element(t99777, 2.0); Value a2_50694 = element(t99777, 3.0); Value b_50695 = element(t99777, 4.0); Value n3_50696 = element(t99777, 5.0); Value i_50697 = c[1]; 
{ double k_50698 = 0.0;
for (; (k_50698 <= 8.0); (k_50698 = (k_50698 + 1.0))) {
{
Value w_50699 = ({ const Value t99779[] = {Value((num(d_50693) * ((-6.0) + (12.0 * k_50698))))}; call(clk2_49426, undefined, t99779, uint32_t(1)); }); double c2_50700 = std::cos(num(w_50699)); double s2_50701 = std::sin(num(w_50699)); bool e_50702 = ((k_50698 == 0.0) || (k_50698 == 8.0));
(void)({ const Value t99780 = p_50676; ({ const Value t99781[] = {((truthy(i_50697) ? (k_50698 == 0.0) : (k_50698 == 8.0)) ? TX(6039) : W9_50679), Value((e_50702 ? 2.0 : (truthy(Jmod(k_50698, 4.0)) ? 0.8 : 1.6))), add(X_50691, Value((c2_50700 * 30.0))), add(y_50692, Value((s2_50701 * 30.0))), add(X_50691, Value((c2_50700 * ((e_50702 || (k_50698 == 4.0)) ? 24.0 : 27.0)))), add(y_50692, Value((s2_50701 * ((e_50702 || (k_50698 == 4.0)) ? 24.0 : 27.0))))}; invoke(t99780, NM(49), SITE(65545), t99781, uint32_t(6)); }); });
}
} }
(void)({ const Value t99782 = p_50676; ({ const Value t99783[] = {b_50695, add(X_50691, Value((num(d_50693) * (-1.0)))), Value((num(y_50692) - 36.0)), Value(6.4), W9_50679, st6_50680}; invoke(t99782, NM(2687), SITE(65546), t99783, uint32_t(6)); }); });
(void)({ const Value t99784 = p_50676; ({ const Value t99785[] = {a2_50694, add(X_50691, Value((num(d_50693) * 36.0))), add(y_50692, Value(1.0)), Value(6.4), W9_50679, st6_50680}; invoke(t99784, NM(2687), SITE(65547), t99785, uint32_t(6)); }); });
(void)({ const Value t99786 = p_50676; ({ const Value t99787[] = {n3_50696, X_50691, add(y_50692, Value(16.0)), Value(5.8), TX(6001), made(SHAPE(1262), {Value(28.0)})}; invoke(t99786, NM(109), SITE(65548), t99787, uint32_t(6)); }); });
return undefined;
}
// hear 4298
Value w7164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50813 = c[0]; Value px3_50814 = c[1]; Value py2_50815 = c[2]; 
Value q2_50816 = get(self, NM(556), SITE(65673));
if (truthy(({ const Value t100003 = ({ const Value t100000 = q2_50816; !truthy(t100000) ? t100000 : Value(!equal(s2_50813, TX(2))); }); !truthy(t100003) ? t100003 : Value(({ double t100002 = ({ double t100001 = (num(px3_50814) - num(get(q2_50816, NM(7), SITE(65674)))); Jhypot(t100001, (num(py2_50815) - num(get(q2_50816, NM(8), SITE(65675))))); }); less(Value(t100002), get(q2_50816, NM(158), SITE(65676)), 0); })); }))) {
{
if (({ Value t100004 = Value(toStr(s2_50813)); equal(t100004, get(q2_50816, NM(1072), SITE(65677))); })) {
(void)({ const double t100005 = 1.0; set(q2_50816, NM(2704), Value(t100005), SITE(65678)); t100005; });
}
if (({ Value t100006 = Value(toStr(s2_50813)); equal(t100006, get(q2_50816, NM(38), SITE(65679))); })) {
(void)({ const double t100007 = 1.0; set(q2_50816, NM(2705), Value(t100007), SITE(65680)); t100007; });
}
}
}
return undefined;
}
// shape12 4643
Value f7202(Value x_51091, Value kind3_51085, Value T6_51092, double h4_51093, Value L5_51086, Value w_51087, Value o_51090) { 
(void)({ const Value t100443 = x_51091; invoke(t100443, NM(180), SITE(65985), nullptr, uint32_t(0)); });
if (equal(kind3_51085, TX(5471))) {
{
(void)({ const Value t100444 = x_51091; ({ const Value t100445[] = {Value((-num(T6_51092))), Value(((-h4_51093) * 1.15))}; invoke(t100444, NM(187), SITE(65986), t100445, uint32_t(2)); }); });
(void)({ const Value t100446 = x_51091; ({ const Value t100447[] = {L5_51086, Value((-0.5))}; invoke(t100446, NM(186), SITE(65987), t100447, uint32_t(2)); }); });
(void)({ const Value t100448 = x_51091; ({ const Value t100449[] = {L5_51086, Value(0.5)}; invoke(t100448, NM(186), SITE(65988), t100449, uint32_t(2)); }); });
(void)({ const Value t100450 = x_51091; ({ const Value t100451[] = {Value((-num(T6_51092))), Value((h4_51093 * 1.15))}; invoke(t100450, NM(186), SITE(65989), t100451, uint32_t(2)); }); });
}
} else {
if (equal(kind3_51085, TX(5500))) {
{
(void)({ const Value t100452 = x_51091; ({ const Value t100453[] = {Value((-num(T6_51092))), Value((-h4_51093))}; invoke(t100452, NM(187), SITE(65990), t100453, uint32_t(2)); }); });
(void)({ const Value t100454 = x_51091; ({ const Value t100455[] = {Value((num(L5_51086) - num(w_51087))), Value((-h4_51093))}; invoke(t100454, NM(186), SITE(65991), t100455, uint32_t(2)); }); });
(void)({ const Value t100456 = x_51091; ({ const Value t100457[] = {L5_51086, Value(0.0)}; invoke(t100456, NM(186), SITE(65992), t100457, uint32_t(2)); }); });
(void)({ const Value t100458 = x_51091; ({ const Value t100459[] = {Value((num(L5_51086) - num(w_51087))), Value(h4_51093)}; invoke(t100458, NM(186), SITE(65993), t100459, uint32_t(2)); }); });
(void)({ const Value t100460 = x_51091; ({ const Value t100461[] = {Value((-num(T6_51092))), Value(h4_51093)}; invoke(t100460, NM(186), SITE(65994), t100461, uint32_t(2)); }); });
}
} else {
if (equal(kind3_51085, TX(1293))) {
{
(void)({ const Value t100462 = x_51091; ({ const Value t100463[] = {Value((-num(T6_51092))), Value((-h4_51093)), add(L5_51086, T6_51092), w_51087}; invoke(t100462, NM(245), SITE(65995), t100463, uint32_t(4)); }); });
}
} else {
if (equal(kind3_51085, TX(5547))) {
{
(void)({ const Value t100464 = x_51091; ({ const Value t100465[] = {Value((-num(T6_51092))), Value((-h4_51093))}; invoke(t100464, NM(187), SITE(65996), t100465, uint32_t(2)); }); });
(void)({ const Value t100466 = x_51091; ({ const Value t100467[] = {Value(((-num(T6_51092)) * 0.5)), Value(((-h4_51093) * 0.4))}; invoke(t100466, NM(186), SITE(65997), t100467, uint32_t(2)); }); });
(void)({ const Value t100468 = x_51091; ({ const Value t100469[] = {Value((num(L5_51086) * 0.56)), Value(((-h4_51093) * 0.4))}; invoke(t100468, NM(186), SITE(65998), t100469, uint32_t(2)); }); });
(void)({ const Value t100470 = x_51091; ({ const Value t100471[] = {Value((num(L5_51086) * 0.66)), Value((-h4_51093))}; invoke(t100470, NM(186), SITE(65999), t100471, uint32_t(2)); }); });
(void)({ const Value t100472 = x_51091; ({ const Value t100473[] = {L5_51086, Value(0.0)}; invoke(t100472, NM(186), SITE(66000), t100473, uint32_t(2)); }); });
(void)({ const Value t100474 = x_51091; ({ const Value t100475[] = {Value((num(L5_51086) * 0.66)), Value(h4_51093)}; invoke(t100474, NM(186), SITE(66001), t100475, uint32_t(2)); }); });
(void)({ const Value t100476 = x_51091; ({ const Value t100477[] = {Value((num(L5_51086) * 0.56)), Value((h4_51093 * 0.4))}; invoke(t100476, NM(186), SITE(66002), t100477, uint32_t(2)); }); });
(void)({ const Value t100478 = x_51091; ({ const Value t100479[] = {Value(((-num(T6_51092)) * 0.5)), Value((h4_51093 * 0.4))}; invoke(t100478, NM(186), SITE(66003), t100479, uint32_t(2)); }); });
(void)({ const Value t100480 = x_51091; ({ const Value t100481[] = {Value((-num(T6_51092))), Value(h4_51093)}; invoke(t100480, NM(186), SITE(66004), t100481, uint32_t(2)); }); });
}
} else {
if (equal(kind3_51085, TX(6070))) {
{
(void)({ const Value t100482 = x_51091; ({ const Value t100483[] = {Value((-num(T6_51092))), Value(0.0)}; invoke(t100482, NM(187), SITE(66005), t100483, uint32_t(2)); }); });
(void)({ const Value t100484 = x_51091; ({ const Value t100485[] = {Value(0.0), Value(((-h4_51093) * 0.5))}; invoke(t100484, NM(186), SITE(66006), t100485, uint32_t(2)); }); });
(void)({ const Value t100486 = x_51091; ({ const Value t100487[] = {Value((num(L5_51086) * 0.62)), Value(((-h4_51093) * 0.35))}; invoke(t100486, NM(186), SITE(66007), t100487, uint32_t(2)); }); });
(void)({ const Value t100488 = x_51091; ({ const Value t100489[] = {Value((num(L5_51086) * 0.74)), Value(((-h4_51093) * 1.7)), L5_51086, Value(0.0)}; invoke(t100488, NM(243), SITE(66008), t100489, uint32_t(4)); }); });
(void)({ const Value t100490 = x_51091; ({ const Value t100491[] = {Value((num(L5_51086) * 0.74)), Value((h4_51093 * 1.7)), Value((num(L5_51086) * 0.62)), Value((h4_51093 * 0.35))}; invoke(t100490, NM(243), SITE(66009), t100491, uint32_t(4)); }); });
(void)({ const Value t100492 = x_51091; ({ const Value t100493[] = {Value(0.0), Value((h4_51093 * 0.5))}; invoke(t100492, NM(186), SITE(66010), t100493, uint32_t(2)); }); });
}
} else {
if (equal(kind3_51085, TX(4897))) {
{
Value q2_51095 = ({ const Value t100494 = get(o_51090, NM(131), SITE(66011)); !t100494.none() ? t100494 : Value((num(L5_51086) * 0.6)); });
(void)({ const Value t100495 = x_51091; ({ const Value t100496[] = {q2_51095, Value((-h4_51093))}; invoke(t100495, NM(187), SITE(66012), t100496, uint32_t(2)); }); });
(void)({ const Value t100497 = x_51091; ({ const Value t100498[] = {L5_51086, Value((-0.7))}; invoke(t100497, NM(186), SITE(66013), t100498, uint32_t(2)); }); });
(void)({ const Value t100499 = x_51091; ({ const Value t100500[] = {L5_51086, Value(0.7)}; invoke(t100499, NM(186), SITE(66014), t100500, uint32_t(2)); }); });
(void)({ const Value t100501 = x_51091; ({ const Value t100502[] = {q2_51095, Value(h4_51093)}; invoke(t100501, NM(186), SITE(66015), t100502, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// figs 4824
Value w7224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_51217 = c[0]; Value px3_51218 = c[1]; Value py2_51219 = c[2]; Value h4_51220 = c[3]; Value color_51221 = c[4]; Value st6_51222 = c[5]; Value rot_51223 = c[6]; 
return ({ const Value t100714[] = {s2_51217, px3_51218, py2_51219, h4_51220, ({ const Value t100715 = self; ({ const Value t100716[] = {color_51221}; invoke(t100715, NM(160), SITE(66169), t100716, uint32_t(1)); }); }), st6_51222, rot_51223}; call(superGet(HOMECLASS, NM(2687), false, self), self, t100714, uint32_t(7)); });
}
// live 5036
Value w7256(const Call& c) { Globals& G = *now_; (void)c;     Value p_51334 = c[0]; Value S37_51335 = c[1]; Value D10_51336 = c[2]; Value v_51337 = c[3]; 
(void)({ const Value t101030 = p_51334; ({ const Value t101031[] = {get(v_51337, NM(38), SITE(66368)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t101032 = v_51337; ({ const Value t101033[] = {TX(6123), TX(6124)}; invoke(t101032, NM(269), SITE(66369), t101033, uint32_t(2)); }); }), ({ Obj* t101034 = object(2); copyInto(t101034, G.SQUARE_165); t101034->put(NM(1912), Value(27.0)); Value{t101034}; })}; invoke(t101030, NM(2687), SITE(66370), t101031, uint32_t(6)); }); });
(void)({ const Value t101035 = p_51334; ({ const Value t101036[] = {get(v_51337, NM(1072), SITE(66371)), Value(32.5), Value(19.5), Value(12.0), TX(6115), ({ Obj* t101037 = object(3); copyInto(t101037, G.SQUARE_165); t101037->put(NM(153), Value(0.15)); t101037->put(NM(1912), Value(37.0)); Value{t101037}; })}; invoke(t101035, NM(2687), SITE(66372), t101036, uint32_t(6)); }); });
(void)({ const Value t101038 = p_51334; ({ const Value t101039[] = {get(v_51337, NM(2695), SITE(66373)), Value(55.0), Value(37.0), Value(7.6), TX(6125), made(SHAPE(1305), {Value(700.0), Value(20.0)})}; invoke(t101038, NM(39), SITE(66374), t101039, uint32_t(6)); }); });
(void)({ const Value t101040 = p_51334; ({ const Value t101041[] = {Value(0.0), Value(1.0), ({ const Value t101042 = p_51334; ({ const Value t101043[] = {S37_51335, get(v_51337, NM(0), SITE(66375))}; invoke(t101042, NM(1497), SITE(66376), t101043, uint32_t(2)); }); }), TX(5471), Value(79.0), Value(6.0), TX(6117), Value(14.0)}; invoke(t101040, NM(1508), SITE(66377), t101041, uint32_t(8)); }); });
(void)({ const Value t101044 = p_51334; ({ const Value t101045[] = {Value(0.0), Value(1.0), Value(12.0), TX(6126)}; invoke(t101044, NM(262), SITE(66378), t101045, uint32_t(4)); }); });
(void)({ const Value t101046 = p_51334; ({ const Value t101047[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6127)}; invoke(t101046, NM(48), SITE(66379), t101047, uint32_t(5)); }); });
return undefined;
}
// D10 6034
Value f7327(double r_51763, Value c2_51764, Value e_51765, Value x_51759) { Globals& G = *now_; 
(void)({ const Value t102580 = x_51759; invoke(t102580, NM(180), SITE(67338), nullptr, uint32_t(0)); });
(void)({ const Value t102581 = x_51759; ({ const Value t102582[] = {Value(0.0), Value(22.0), Value(r_51763), Value((G.PI_130 * 1.02)), Value((G.PI_130 * 1.98))}; invoke(t102581, NM(196), SITE(67339), t102582, uint32_t(5)); }); });
(void)({ const Value t102583 = x_51759; ({ const Value t102584[] = {Value(r_51763), Value(74.0), Value((r_51763 - 20.0)), Value(74.0), Value(12.0)}; invoke(t102583, NM(2707), SITE(67340), t102584, uint32_t(5)); }); });
(void)({ const Value t102585 = x_51759; ({ const Value t102586[] = {Value(((-r_51763) + 20.0)), Value(74.0)}; invoke(t102585, NM(186), SITE(67341), t102586, uint32_t(2)); }); });
(void)({ const Value t102587 = x_51759; ({ const Value t102588[] = {Value((-r_51763)), Value(74.0), Value((-r_51763)), Value(30.0), Value(12.0)}; invoke(t102587, NM(2707), SITE(67342), t102588, uint32_t(5)); }); });
(void)({ const Value t102589 = x_51759; invoke(t102589, NM(185), SITE(67343), nullptr, uint32_t(0)); });
(void)({ const Value t102590 = c2_51764; set(x_51759, NM(27), t102590, SITE(67344)); t102590; });
(void)({ const Value t102591 = x_51759; invoke(t102591, NM(182), SITE(67345), nullptr, uint32_t(0)); });
if (truthy(e_51765)) {
{
(void)({ const Value t102592 = e_51765; set(x_51759, NM(179), t102592, SITE(67346)); t102592; });
(void)({ const double t102593 = 1.4; set(x_51759, NM(183), Value(t102593), SITE(67347)); t102593; });
(void)({ const Value t102594 = x_51759; invoke(t102594, NM(184), SITE(67348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6778
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52110 = c[0]; Value S37_52111 = c[1]; Value D10_52112 = c[2]; Value v_52113 = c[3]; 
(void)({ const Value t103618 = self; ({ const Value t103619[] = {p_52110, S37_52111, Value(function(w7417, "", 1, {v_52113, S37_52111}, 2))}; invoke(t103618, NM(196), SITE(68043), t103619, uint32_t(3)); }); });
(void)({ const Value t103620 = p_52110; ({ const Value t103621[] = {get(v_52113, NM(1072), SITE(68044)), Value((-2.0)), Value(18.0), Value(46.0), TX(6601), TX(6600), made(SHAPE(1263), {Value(3.0), Value(96.0)})}; invoke(t103620, NM(2694), SITE(68045), t103621, uint32_t(7)); }); });
(void)({ const Value t103622 = p_52110; ({ const Value t103623[] = {get(v_52113, NM(2695), SITE(68046)), Value(80.0), Value(36.0), Value(9.4), TX(6597), made(SHAPE(1262), {Value(40.0)})}; invoke(t103622, NM(39), SITE(68047), t103623, uint32_t(6)); }); });
(void)({ const Value t103624 = p_52110; ({ const Value t103625[] = {get(v_52113, NM(38), SITE(68048)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t103626 = v_52113; ({ const Value t103627[] = {TX(6601), TX(6602)}; invoke(t103626, NM(269), SITE(68049), t103627, uint32_t(2)); }); }), TX(6600)}; invoke(t103624, NM(2694), SITE(68050), t103625, uint32_t(6)); }); });
Value t_52114 = get(v_52113, NM(153), SITE(68051));
for (Walk t103628(listed({listed({Value((-110.0)), ({ const Value t103630[] = {t_52114}; call(G.oilT_151, undefined, t103630, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t103631[] = {t_52114, D10_52112}; call(G.fuel_153, undefined, t103631, uint32_t(2)); })})})); t103628.next();) { const Value t103629 = listOf(t103628.now()); Value x_52116 = element(t103629, 0.0); Value f3_52117 = element(t103629, 1.0);
(void)({ const Value t103632[] = {Value(12.0), Value(function(w7418, "", 2, {p_52110, x_52116, v_52113, f3_52117}, 2))}; call(G.rowOf_171, undefined, t103632, uint32_t(2)); });
}
return undefined;
}
// function 7193
Value w7449(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_52332 = c.fn->held_()[0]; const Value at18_52338 = c.fn->held_()[1]; const double y_52336 = num(c.fn->held_()[2]); const double w_52334 = num(c.fn->held_()[3]);  const Value t104191 = listOf(c[0]); Value name_52339 = element(t104191, 0.0); Value v_52340 = element(t104191, 1.0); Value i_52341 = c[1]; 
if (less(v_52340, Value(99.5), 0)) {
(void)({ const Value t104192 = self; ({ const Value t104193[] = {x_52332, name_52339, element(at18_52338, i_52341), Value(y_52336), Value(w_52334), v_52340}; invoke(t104192, NM(156), SITE(68694), t104193, uint32_t(6)); }); });
}
return undefined;
}
// function 7902
Value w7540(const Call& c) { (void)c;     Value c3_52694 = c[0]; 
return Value(equal(get(c3_52694, NM(164), SITE(69299)), TX(41)));
}
// mark 9725
Value w7759(const Call& c) { (void)c;     Value c2_53764 = c[0]; 
return Value(((((((((less(c2_53764, Value(3633.0), 3) && less(c2_53764, Value(3642.0), 2)) && !equal(c2_53764, Value(3634.0))) && !equal(c2_53764, Value(3635.0))) || (less(c2_53764, Value(3655.0), 3) && less(c2_53764, Value(3662.0), 2))) || (less(c2_53764, Value(6068.0), 3) && less(c2_53764, Value(6099.0), 2))) || (less(c2_53764, Value(4141.0), 3) && less(c2_53764, Value(4144.0), 2))) || ((less(c2_53764, Value(4146.0), 3) && less(c2_53764, Value(4158.0), 2)) && !equal(c2_53764, Value(4152.0)))) || (((less(c2_53764, Value(2364.0), 3) && less(c2_53764, Value(2381.0), 2)) && !equal(c2_53764, Value(2366.0))) && !equal(c2_53764, Value(2368.0)))));
}
// begins 9928
Value w7773(const Call& c) { (void)c;     Value t_53811 = c[0]; Value l_53812 = c[1]; Value e_53813 = c[2]; 
Value a2_53814 = add(get(t_53811, NM(78), SITE(71485)), e_53813);
for (Walk t107328(l_53812); t107328.next();) { Value q2_53815 = t107328.now();
if ((((!equal(q2_53815, t_53811) && equal(get(q2_53815, NM(57), SITE(71486)), TX(61))) && !truthy(get(q2_53815, NM(125), SITE(71487)))) && ({ Value t107329 = get(q2_53815, NM(78), SITE(71488)); less(t107329, get(t_53811, NM(78), SITE(71489)), 0); }))) {
(void)(a2_53814 = Value(({ Value t107330 = a2_53814; Jmax(num(t107330), (num(get(q2_53815, NM(76), SITE(71490))) - num(e_53813))); })));
}
}
return a2_53814;
}
// mirrorPx 11511
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54018 = c[0]; Value x02_54019 = c[1]; Value x12_54020 = c[2]; Value y02_54021 = c[3]; Value H6_54022 = c[4]; Value t107605 = c[5]; if (t107605.undef()) t107605 = Value(1.0); Value m3_54023 = t107605; 
const Value t107606 = K2_54018; needObject(t107606); Value c2_54024 = get(t107606, NM(160), SITE(71662)); Value css12_54025 = get(t107606, NM(263), SITE(71663)); Value mixc17_54026 = get(t107606, NM(264), SITE(71664)); Value L5_54027 = get(t107606, NM(192), SITE(71665)); Value q2_54028 = ({ const Value t107607[] = {get(L5_54027, NM(79), SITE(71666)), G.BLACK2_467, Value(0.3)}; call(mixc17_54026, undefined, t107607, uint32_t(3)); }); double n3_54029 = 9.0;
(void)({ const Value t107608 = c2_54024; invoke(t107608, NM(180), SITE(71667), nullptr, uint32_t(0)); });
(void)({ const Value t107609 = c2_54024; ({ const Value t107610[] = {x02_54019, y02_54021}; invoke(t107609, NM(187), SITE(71668), t107610, uint32_t(2)); }); });
(void)({ const Value t107611 = c2_54024; ({ const Value t107612[] = {x12_54020, y02_54021}; invoke(t107611, NM(186), SITE(71669), t107612, uint32_t(2)); }); });
if (less(H6_54022, Value(4.0), 0)) {
{
(void)({ const Value t107613 = c2_54024; ({ const Value t107614[] = {x12_54020, add(y02_54021, H6_54022)}; invoke(t107613, NM(186), SITE(71670), t107614, uint32_t(2)); }); });
(void)({ const Value t107615 = c2_54024; ({ const Value t107616[] = {x02_54019, add(y02_54021, H6_54022)}; invoke(t107615, NM(186), SITE(71671), t107616, uint32_t(2)); }); });
}
} else {
{
{ double e_54031 = 0.0;
for (; (e_54031 <= n3_54029); (e_54031 = (e_54031 + 1.0))) {
{
double v_54032 = (e_54031 / n3_54029); double d_54033 = (((truthy(double(i32(e_54031) & i32(1.0))) ? 0.8 : 2.6) * v_54032) * num(m3_54023));
(void)({ const Value t107618 = c2_54024; ({ const Value t107619[] = {Value((num(x12_54020) - d_54033)), add(y02_54021, Value((num(H6_54022) * v_54032)))}; invoke(t107618, NM(186), SITE(71672), t107619, uint32_t(2)); }); });
}
} }
{ double e_54034 = n3_54029;
for (; (e_54034 >= 0.0); (e_54034 = (e_54034 - 1.0))) {
{
double v_54035 = (e_54034 / n3_54029); double d_54036 = (((truthy(double(i32(e_54034) & i32(1.0))) ? 0.8 : 2.6) * v_54035) * num(m3_54023));
(void)({ const Value t107621 = c2_54024; ({ const Value t107622[] = {add(x02_54019, Value(d_54036)), add(y02_54021, Value((num(H6_54022) * v_54035)))}; invoke(t107621, NM(186), SITE(71673), t107622, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t107623 = c2_54024; invoke(t107623, NM(185), SITE(71674), nullptr, uint32_t(0)); });
Value G21_54030 = ({ const Value t107624 = c2_54024; ({ const Value t107625[] = {Value(0.0), y02_54021, Value(0.0), add(y02_54021, H6_54022)}; invoke(t107624, NM(295), SITE(71675), t107625, uint32_t(4)); }); });
(void)({ const Value t107626 = G21_54030; ({ const Value t107627[] = {Value(0.0), ({ const Value t107628[] = {q2_54028, Value(0.34)}; call(css12_54025, undefined, t107628, uint32_t(2)); })}; invoke(t107626, NM(45), SITE(71676), t107627, uint32_t(2)); }); });
(void)({ const Value t107629 = G21_54030; ({ const Value t107630[] = {Value(1.0), ({ const Value t107631[] = {q2_54028, Value((less(H6_54022, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_54025, undefined, t107631, uint32_t(2)); })}; invoke(t107629, NM(45), SITE(71677), t107630, uint32_t(2)); }); });
(void)({ const Value t107632 = G21_54030; set(c2_54024, NM(27), t107632, SITE(71678)); t107632; });
(void)({ const Value t107633 = c2_54024; invoke(t107633, NM(182), SITE(71679), nullptr, uint32_t(0)); });
return undefined;
}
// draw 13200
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54752 = c[0]; Value r_54753 = c[1]; Value s2_54754 = c[2]; 
Value q2_54755 = (less(({ const Value t109338[] = {Value(1.0)}; call(r_54753, undefined, t109338, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_556 : G.SAND_553);
(void)({ const Value t109339 = P15_54752; ({ const Value t109340[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_54755}; invoke(t109339, NM(113), SITE(72833), t109340, uint32_t(5)); }); });
(void)({ const Value t109341 = P15_54752; ({ const Value t109342[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t109343 = P15_54752; ({ const Value t109344[] = {G.TILE2_560}; invoke(t109343, NM(279), SITE(72834), t109344, uint32_t(1)); }); })}; invoke(t109341, NM(275), SITE(72835), t109342, uint32_t(2)); }); });
(void)({ const Value t109345[] = {P15_54752, ({ const Value t109346 = global(NM(175), SITE(72836)); ({ const Value t109347[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7967, "", 2, {}, 2))}; invoke(t109346, NM(131), SITE(72837), t109347, uint32_t(2)); }); }), G.DARK2_569}; call(G.gothic_568, undefined, t109345, uint32_t(3)); });
(void)({ const Value t109348[] = {P15_54752, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_54754, Value(0.3)}; call(G.win_563, undefined, t109348, uint32_t(9)); });
(void)({ const Value t109349 = P15_54752; ({ const Value t109350[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_54755}; invoke(t109349, NM(275), SITE(72838), t109350, uint32_t(2)); }); });
(void)({ const Value t109351 = P15_54752; ({ const Value t109352[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t109353 = P15_54752; ({ const Value t109354[] = {G.TILE2_560}; invoke(t109353, NM(279), SITE(72839), t109354, uint32_t(1)); }); })}; invoke(t109351, NM(275), SITE(72840), t109352, uint32_t(2)); }); });
(void)({ const Value t109355 = P15_54752; ({ const Value t109356[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t109355, NM(113), SITE(72841), t109356, uint32_t(5)); }); });
(void)({ const Value t109357 = P15_54752; ({ const Value t109358[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t109357, NM(113), SITE(72842), t109358, uint32_t(5)); }); });
(void)({ const Value t109359[] = {P15_54752, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_559, Value(0.3)}; call(G.tri_562, undefined, t109359, uint32_t(7)); });
(void)({ const Value t109360[] = {P15_54752, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_564, undefined, t109360, uint32_t(4)); });
return undefined;
}
// age2 13250
Value f7973(Value k2_54788, Value used_54775) { 
return ({ const Value t109400 = used_54775; ({ const Value t109401[] = {k2_54788}; invoke(t109400, NM(591), SITE(72872), t109401, uint32_t(1)); }); });
}
// arches 13280
Value w7980(const Call& c) { (void)c;     Value P15_54812 = c[0]; Value l_54813 = c[1]; Value q2_54814 = c[2]; 
const Value t109426 = P15_54812; needObject(t109426); Value c2_54815 = get(t109426, NM(160), SITE(72885));
(void)({ const Value t109427 = c2_54815; invoke(t109427, NM(180), SITE(72886), nullptr, uint32_t(0)); });
for (Walk t109428(l_54813); t109428.next();) { const Value t109429 = listOf(t109428.now()); Value a2_54816 = element(t109429, 0.0); Value b_54817 = element(t109429, 1.0); Value w_54818 = element(t109429, 2.0); Value h4_54819 = element(t109429, 3.0);
{
(void)({ const Value t109430 = c2_54815; ({ const Value t109431[] = {({ const Value t109432 = P15_54812; ({ const Value t109433[] = {a2_54816}; invoke(t109432, NM(114), SITE(72887), t109433, uint32_t(1)); }); }), ({ const Value t109434 = P15_54812; ({ const Value t109435[] = {b_54817}; invoke(t109434, NM(271), SITE(72888), t109435, uint32_t(1)); }); })}; invoke(t109430, NM(187), SITE(72889), t109431, uint32_t(2)); }); });
(void)({ const Value t109436 = c2_54815; ({ const Value t109437[] = {({ const Value t109438 = P15_54812; ({ const Value t109439[] = {a2_54816}; invoke(t109438, NM(114), SITE(72890), t109439, uint32_t(1)); }); }), ({ const Value t109440 = P15_54812; ({ const Value t109441[] = {add(b_54817, Value((num(h4_54819) * 0.72)))}; invoke(t109440, NM(271), SITE(72891), t109441, uint32_t(1)); }); })}; invoke(t109436, NM(186), SITE(72892), t109437, uint32_t(2)); }); });
(void)({ const Value t109442 = c2_54815; ({ const Value t109443[] = {({ const Value t109444 = P15_54812; ({ const Value t109445[] = {add(a2_54816, Value((num(w_54818) * 0.06)))}; invoke(t109444, NM(114), SITE(72893), t109445, uint32_t(1)); }); }), ({ const Value t109446 = P15_54812; ({ const Value t109447[] = {add(b_54817, Value((num(h4_54819) * 0.92)))}; invoke(t109446, NM(271), SITE(72894), t109447, uint32_t(1)); }); }), ({ const Value t109448 = P15_54812; ({ const Value t109449[] = {add(a2_54816, Value((num(w_54818) / 2.0)))}; invoke(t109448, NM(114), SITE(72895), t109449, uint32_t(1)); }); }), ({ const Value t109450 = P15_54812; ({ const Value t109451[] = {add(b_54817, h4_54819)}; invoke(t109450, NM(271), SITE(72896), t109451, uint32_t(1)); }); })}; invoke(t109442, NM(243), SITE(72897), t109443, uint32_t(4)); }); });
(void)({ const Value t109452 = c2_54815; ({ const Value t109453[] = {({ const Value t109454 = P15_54812; ({ const Value t109455[] = {add(a2_54816, Value((num(w_54818) * 0.94)))}; invoke(t109454, NM(114), SITE(72898), t109455, uint32_t(1)); }); }), ({ const Value t109456 = P15_54812; ({ const Value t109457[] = {add(b_54817, Value((num(h4_54819) * 0.92)))}; invoke(t109456, NM(271), SITE(72899), t109457, uint32_t(1)); }); }), ({ const Value t109458 = P15_54812; ({ const Value t109459[] = {add(a2_54816, w_54818)}; invoke(t109458, NM(114), SITE(72900), t109459, uint32_t(1)); }); }), ({ const Value t109460 = P15_54812; ({ const Value t109461[] = {add(b_54817, Value((num(h4_54819) * 0.72)))}; invoke(t109460, NM(271), SITE(72901), t109461, uint32_t(1)); }); })}; invoke(t109452, NM(243), SITE(72902), t109453, uint32_t(4)); }); });
(void)({ const Value t109462 = c2_54815; ({ const Value t109463[] = {({ const Value t109464 = P15_54812; ({ const Value t109465[] = {add(a2_54816, w_54818)}; invoke(t109464, NM(114), SITE(72903), t109465, uint32_t(1)); }); }), ({ const Value t109466 = P15_54812; ({ const Value t109467[] = {b_54817}; invoke(t109466, NM(271), SITE(72904), t109467, uint32_t(1)); }); })}; invoke(t109462, NM(186), SITE(72905), t109463, uint32_t(2)); }); });
(void)({ const Value t109468 = c2_54815; invoke(t109468, NM(185), SITE(72906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109471 = ({ const Value t109469 = P15_54812; ({ const Value t109470[] = {q2_54814}; invoke(t109469, NM(194), SITE(72907), t109470, uint32_t(1)); }); }); set(c2_54815, NM(27), t109471, SITE(72908)); t109471; });
(void)({ const Value t109472 = c2_54815; invoke(t109472, NM(182), SITE(72909), nullptr, uint32_t(0)); });
return undefined;
}
// stone 13389
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value k_54850 = c[0]; 
Value q2_54851 = ({ const Value t109561 = G.STONE_583; ({ const Value t109562[] = {Value(function(w7988, "", 1, {k_54850}, 2))}; invoke(t109561, NM(16), SITE(72972), t109562, uint32_t(1)); }); });
(void)({ const double t109563 = 1.0; set(q2_54851, NM(1066), Value(t109563), SITE(72973)); t109563; });
return q2_54851;
}
// r 13574
Value w8010(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54936 = c.fn->held_()[0]; const Value e_54938 = c.fn->held_()[1];  Value q2_54940 = c[0]; 
return ({ const Value t109763[] = {get(i_54936, NM(137), SITE(73125)), e_54938, q2_54940}; call(G.hash_264, undefined, t109763, uint32_t(3)); });
}
// function 15022
Value w8179(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_55726 = c.fn->held_()[0]; const Value lo_55755 = c.fn->held_()[1]; const Value hi_55756 = c.fn->held_()[2]; const Value i_55714 = c.fn->held_()[3]; const Value k_55757 = c.fn->held_()[4]; const Value K2_55713 = c.fn->held_()[5]; const Value P15_55716 = c.fn->held_()[6]; const double h4_55717 = num(c.fn->held_()[7]); const double peak3_55719 = num(c.fn->held_()[8]); const double W9_55718 = num(c.fn->held_()[9]);  Value a3_55758 = c[0]; 
return Value(({ double t111958 = f8170(a3_55758, K2_55713, i_55714, P15_55716); (t111958 + ({ double t111957 = ({ double t111953 = f8176(a3_55758, h4_55717, i_55714, K2_55713, P15_55716, peak3_55719, W9_55718); (t111953 - f8170(a3_55758, K2_55713, i_55714, P15_55716)); }); (t111957 * num(({ const Value t111954[] = {add(lo_55755, Value(({ double t111956 = (num(hi_55756) - num(lo_55755)); (t111956 * (0.5 + (0.9 * num(({ const Value t111955[] = {get(i_55714, NM(137), SITE(74542)), k_55757, Value((num(a3_55758) / 60.0))}; call(G.noise_265, undefined, t111955, uint32_t(3)); }))))); })))}; call(G.clamp4_260, undefined, t111954, uint32_t(1)); }))); })); }));
}
// function 15878
Value w8236(const Call& c) { (void)c;   const Value K2_56147 = c.fn->held_()[0]; const Value q2_56148 = c.fn->held_()[1]; const Value P15_56150 = c.fn->held_()[2]; const Value T6_56149 = c.fn->held_()[3];  Value k_56151 = c[0]; Value j_56152 = c[1]; 
return ({ const Value t113146 = K2_56147; ({ const Value t113147[] = {made(SHAPE(507), {k_56151, Value((num(({ Value t113148 = get(q2_56148, NM(78), SITE(75419)); add(t113148, Value((num(j_56152) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_56150, Jmod(num(add(j_56152, Value(double(i32(num(get(q2_56148, NM(141), SITE(75420)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_56148, NM(139), SITE(75421)), get(T6_56149, NM(1545), SITE(75422))}; invoke(t113146, NM(1583), SITE(75423), t113147, uint32_t(3)); }); });
}
// interchange 17504
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56940 = c[0]; Value i_56941 = c[1]; Value T6_56942 = c[2]; 
Value P15_56943 = f139(K2_56940, T6_56942, undefined); double D10_56944 = 8.4; double W9_56945 = 230.0;
if (truthy(get(get(K2_56940, NM(152), SITE(77043)), NM(1454), SITE(77044)))) {
(void)({ const Value t115645 = P15_56943; ({ const Value t115646[] = {listed({listed({Value(((-W9_56945) - 136.0)), Value((-0.9))}), listed({Value((W9_56945 + 136.0)), Value((-0.9))}), listed({Value((W9_56945 + 136.0)), Value((-50.0))}), listed({Value(((-W9_56945) - 136.0)), Value((-50.0))})}), get(T6_56942, NM(1368), SITE(77045)), Value(false)}; invoke(t115645, NM(275), SITE(77046), t115646, uint32_t(3)); }); });
}
(void)({ const Value t115647 = P15_56943; ({ const Value t115648[] = {listed({listed({Value(((-W9_56945) - 130.0)), Value((-1.0))}), listed({Value((-W9_56945)), Value((D10_56944 - 1.6))}), listed({Value(W9_56945), Value((D10_56944 - 1.6))}), listed({Value((W9_56945 + 130.0)), Value((-1.0))})}), get(T6_56942, NM(1368), SITE(77047)), Value(false)}; invoke(t115647, NM(275), SITE(77048), t115648, uint32_t(3)); }); });
(void)({ const Value t115649 = P15_56943; ({ const Value t115650[] = {listed({listed({Value(((-W9_56945) - 130.0)), Value((-0.6))}), listed({Value((-W9_56945)), Value(D10_56944)}), listed({Value(W9_56945), Value(D10_56944)}), listed({Value((W9_56945 + 130.0)), Value((-0.6))}), listed({Value((W9_56945 + 130.0)), Value((-2.0))}), listed({Value(W9_56945), Value((D10_56944 - 1.7))}), listed({Value((-W9_56945)), Value((D10_56944 - 1.7))}), listed({Value(((-W9_56945) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t115649, NM(275), SITE(77049), t115650, uint32_t(2)); }); });
(void)({ const Value t115651 = P15_56943; ({ const Value t115652[] = {listed({listed({Value((-60.0)), Value((D10_56944 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_56944 - 1.6))})}), ({ const Value t115653 = K2_56940; ({ const Value t115654[] = {({ const Value t115655 = K2_56940; ({ const Value t115656[] = {({ const Value t115657 = K2_56940; ({ const Value t115658[] = {get(i_56941, NM(139), SITE(77050))}; invoke(t115657, NM(313), SITE(77051), t115658, uint32_t(1)); }); }), get(get(K2_56940, NM(192), SITE(77052)), NM(79), SITE(77053)), Value(0.45)}; invoke(t115655, NM(264), SITE(77054), t115656, uint32_t(3)); }); })}; invoke(t115653, NM(263), SITE(77055), t115654, uint32_t(1)); }); }), Value(false)}; invoke(t115651, NM(275), SITE(77056), t115652, uint32_t(3)); }); });
for (Walk t115659(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t115659.next();) { Value a2_56947 = t115659.now();
(void)({ const Value t115660 = P15_56943; ({ const Value t115661[] = {Value((num(a2_56947) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_56944 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t115660, NM(113), SITE(77057), t115661, uint32_t(5)); }); });
}
(void)({ const Value t115662 = P15_56943; ({ const Value t115663[] = {listed({listed({listed({Value((-W9_56945)), Value((D10_56944 + 1.0))}), listed({Value(W9_56945), Value((D10_56944 + 1.0))})})}), get(P15_56943, NM(269), SITE(77058)), Value(0.8)}; invoke(t115662, NM(276), SITE(77059), t115663, uint32_t(3)); }); });

{ double e_56949 = 0.0;
for (; (e_56949 < 13.0); (e_56949 = (e_56949 + 1.0))) {
{
double d_56950 = (truthy(double(i32(e_56949) & i32(1.0))) ? 1.0 : (-1.0)); Value x_56951 = ({ const Value t115665[] = {K2_56940, Value(1300.0), Value(({ double t115667 = ((Jmod(e_56949, 4.0) == 1.0) ? 23.0 : 31.0); (t115667 + (2.0 * num(({ const Value t115666[] = {get(i_56941, NM(137), SITE(77060)), Value(e_56949)}; call(G.hash_264, undefined, t115666, uint32_t(2)); })))); })), ({ const Value t115668[] = {get(i_56941, NM(137), SITE(77061)), Value((e_56949 + 9.0))}; call(G.hash_264, undefined, t115668, uint32_t(2)); }), Value(d_56950)}; call(G.run_472, undefined, t115665, uint32_t(5)); });
if ((std::fabs(num(x_56951)) > (W9_56945 + 120.0))) {
continue;
}
bool lorry_56952 = (Jmod(e_56949, 4.0) == 1.0); double b_56953 = f8326(x_56951, D10_56944, W9_56945);
if (lorry_56952) {
{
(void)({ const Value t115669 = P15_56943; ({ const Value t115670[] = {Value((num(x_56951) - 6.0)), Value((b_56953 + 1.0)), Value(12.0), Value(2.9), ({ Value t115671 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t115671, Jmod(double(i32(e_56949) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t115669, NM(113), SITE(77062), t115670, uint32_t(5)); }); });
(void)({ const Value t115672 = P15_56943; ({ const Value t115673[] = {((d_56950 > 0.0) ? add(x_56951, Value(6.4)) : Value((num(x_56951) - 8.6))), Value((b_56953 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t115672, NM(113), SITE(77063), t115673, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t115674 = P15_56943; ({ const Value t115675[] = {listed({listed({Value((num(x_56951) - 2.2)), Value((b_56953 + 0.3))}), listed({Value((num(x_56951) - 2.1)), Value((b_56953 + 0.9))}), listed({Value((num(x_56951) - 1.2)), Value((b_56953 + 1.45))}), listed({add(x_56951, Value(0.8)), Value((b_56953 + 1.45))}), listed({add(x_56951, Value(1.6)), Value((b_56953 + 0.95))}), listed({add(x_56951, Value(2.2)), Value((b_56953 + 0.8))}), listed({add(x_56951, Value(2.2)), Value((b_56953 + 0.3))})}), ({ Value t115676 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t115676, Jmod(e_56949, 4.0)); }), Value(less(get(T6_56942, NM(265), SITE(77064)), Value(1.4), 1))}; invoke(t115674, NM(275), SITE(77065), t115675, uint32_t(3)); }); });
}
}
(void)({ const Value t115677 = P15_56943; ({ const Value t115678[] = {add(x_56951, Value((d_56950 * (lorry_56952 ? 8.4 : 2.2)))), Value((b_56953 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t115677, NM(287), SITE(77066), t115678, uint32_t(6)); }); });
(void)({ const Value t115679 = P15_56943; ({ const Value t115680[] = {Value((num(x_56951) - (d_56950 * (lorry_56952 ? 6.0 : 2.2)))), Value((b_56953 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t115679, NM(287), SITE(77067), t115680, uint32_t(6)); }); });
}
} }
(void)({ const Value t115681 = P15_56943; ({ const Value t115682[] = {Value((-128.0)), Value(D10_56944), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t115681, NM(113), SITE(77068), t115682, uint32_t(5)); }); });
(void)({ const Value t115683 = P15_56943; ({ const Value t115684[] = {Value((-128.0)), Value((D10_56944 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t115683, NM(113), SITE(77069), t115684, uint32_t(5)); }); });
if (less(get(T6_56942, NM(265), SITE(77070)), Value(1.0), 1)) {
(void)({ const Value t115685 = P15_56943; ({ const Value t115686[] = {listed({listed({listed({Value((-126.0)), Value((D10_56944 + 6.6))}), listed({Value((-119.0)), Value((D10_56944 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_56944 + 5.4))}), listed({Value((-121.0)), Value((D10_56944 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t115685, NM(276), SITE(77071), t115686, uint32_t(3)); }); });
}
return undefined;
}
// dice2 20411
Value w8554(const Call& c) { (void)c;     Value a2_58144 = c[0]; Value b_58145 = c[1]; Value c2_58146 = c[2]; 
Box* n3_58147 = box(Value(0.0));
Value r_58148 = Value(function(w8555, "r", 0, {a2_58144, b_58145, c2_58146, Value(reinterpret_cast<uint64_t>(n3_58147), 0)}, 2));
(void)({ const Value t118603 = Value(function(w8556, "", 2, {r_58148, a2_58144, b_58145, c2_58146, Value(reinterpret_cast<uint64_t>(n3_58147), 0)}, 2)); set(r_58148, NM(419), t118603, SITE(78867)); t118603; });
(void)({ const Value t118604 = Value(function(w8557, "", 1, {r_58148, a2_58144, b_58145, c2_58146, Value(reinterpret_cast<uint64_t>(n3_58147), 0)}, 2)); set(r_58148, NM(329), t118604, SITE(78868)); t118604; });
(void)({ const Value t118605 = Value(function(w8558, "", 1, {r_58148, a2_58144, b_58145, c2_58146, Value(reinterpret_cast<uint64_t>(n3_58147), 0)}, 2)); set(r_58148, NM(424), t118605, SITE(78869)); t118605; });
(void)({ const Value t118606 = Value(function(w8559, "", 0, {r_58148, a2_58144, b_58145, c2_58146, Value(reinterpret_cast<uint64_t>(n3_58147), 0)}, 2)); set(r_58148, NM(407), t118606, SITE(78870)); t118606; });
return r_58148;
}
// wear3 23179
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value i_58588 = c[0]; Value v_58589 = c[1]; 
(void)({ const Value t119314 = v_58589; put(G.mine_933, i_58588, t119314); t119314; });
return undefined;
}
// function 23327
Value w8698(const Call& c) { (void)c;     Value q2_58704 = c[0]; 
return get(q2_58704, NM(225), SITE(79305));
}
// function 23588
Value w8736(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58785 = c.fn->held_()[0]; const Value bare6_58788 = c.fn->held_()[1]; const Value at18_58786 = c.fn->held_()[2]; const Value front6_58787 = c.fn->held_()[3];   
return ({ const Value t119664[] = {S37_58785, bare6_58788, at18_58786, front6_58787}; call(G.end_981, undefined, t119664, uint32_t(4)); });
}
// function 28501
Value w8851(const Call& c) { (void)c;     Value col_59091 = c[0]; Value n3_59092 = c[1]; 
return listed({({ const Value t120319 = ({ const Value t120317 = ({ const Value t120315 = ({ Arr* t120312 = array(1); spread(t120312, ({ const Value t120314 = ({ const Value t120313[] = {Value(12.0)}; call(global(NM(175), SITE(79739)), undefined, t120313, uint32_t(1)); }); invoke(t120314, NM(479), SITE(79740), nullptr, uint32_t(0)); })); Value{t120312}; }); ({ const Value t120316[] = {Value(function(w8852, "", 1, {n3_59092}, 2))}; invoke(t120315, NM(53), SITE(79741), t120316, uint32_t(1)); }); }); ({ const Value t120318[] = {Value(function(w8853, "", 1, {}, 2))}; invoke(t120317, NM(16), SITE(79742), t120318, uint32_t(1)); }); }); ({ const Value t120320[] = {TX(2)}; invoke(t120319, NM(17), SITE(79743), t120320, uint32_t(1)); }); }), col_59091});
}
// bikes 28625
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59128 = c[0]; Value a2_59129 = c[1]; Value b_59130 = c[2]; Value y_59131 = c[3]; 
double m3_59132 = (num(add(a2_59129, b_59130)) / 2.0); double r_59133 = 0.3;
for (Walk t120396(listed({Value((m3_59132 - 0.48)), Value((m3_59132 + 0.48))})); t120396.next();) { Value x_59134 = t120396.now();
{
(void)({ const Value t120397 = c2_59128; ({ const Value t120398[] = {add(x_59134, Value(r_59133)), add(y_59131, Value(0.38))}; invoke(t120397, NM(187), SITE(79784), t120398, uint32_t(2)); }); });
(void)({ const Value t120399 = c2_59128; ({ const Value t120400[] = {x_59134, add(y_59131, Value(0.38)), Value(r_59133), Value(0.0), Value(G.TAU14_1095)}; invoke(t120399, NM(196), SITE(79785), t120400, uint32_t(5)); }); });
}
}
(void)({ const Value t120401 = c2_59128; ({ const Value t120402[] = {Value((m3_59132 - 0.48)), add(y_59131, Value(0.38))}; invoke(t120401, NM(187), SITE(79786), t120402, uint32_t(2)); }); });
(void)({ const Value t120403 = c2_59128; ({ const Value t120404[] = {Value((m3_59132 - 0.15)), add(y_59131, Value(0.82))}; invoke(t120403, NM(186), SITE(79787), t120404, uint32_t(2)); }); });
(void)({ const Value t120405 = c2_59128; ({ const Value t120406[] = {Value((m3_59132 + 0.36)), add(y_59131, Value(0.86))}; invoke(t120405, NM(186), SITE(79788), t120406, uint32_t(2)); }); });
(void)({ const Value t120407 = c2_59128; ({ const Value t120408[] = {Value(m3_59132), add(y_59131, Value(0.36))}; invoke(t120407, NM(186), SITE(79789), t120408, uint32_t(2)); }); });
(void)({ const Value t120409 = c2_59128; invoke(t120409, NM(185), SITE(79790), nullptr, uint32_t(0)); });
(void)({ const Value t120410 = c2_59128; ({ const Value t120411[] = {Value((m3_59132 - 0.18)), add(y_59131, Value(0.92))}; invoke(t120410, NM(187), SITE(79791), t120411, uint32_t(2)); }); });
(void)({ const Value t120412 = c2_59128; ({ const Value t120413[] = {Value(m3_59132), add(y_59131, Value(0.36))}; invoke(t120412, NM(186), SITE(79792), t120413, uint32_t(2)); }); });
(void)({ const Value t120414 = c2_59128; ({ const Value t120415[] = {Value((m3_59132 + 0.3)), add(y_59131, Value(0.98))}; invoke(t120414, NM(187), SITE(79793), t120415, uint32_t(2)); }); });
(void)({ const Value t120416 = c2_59128; ({ const Value t120417[] = {Value((m3_59132 + 0.48)), add(y_59131, Value(0.38))}; invoke(t120416, NM(186), SITE(79794), t120417, uint32_t(2)); }); });
(void)({ const Value t120418 = c2_59128; ({ const Value t120419[] = {Value((m3_59132 - 0.28)), add(y_59131, Value(0.92))}; invoke(t120418, NM(187), SITE(79795), t120419, uint32_t(2)); }); });
(void)({ const Value t120420 = c2_59128; ({ const Value t120421[] = {Value((m3_59132 - 0.06)), add(y_59131, Value(0.92))}; invoke(t120420, NM(186), SITE(79796), t120421, uint32_t(2)); }); });
(void)({ const Value t120422 = c2_59128; ({ const Value t120423[] = {a2_59129, add(y_59131, Value(0.06))}; invoke(t120422, NM(187), SITE(79797), t120423, uint32_t(2)); }); });
(void)({ const Value t120424 = c2_59128; ({ const Value t120425[] = {add(b_59130, Value(0.1)), add(y_59131, Value(0.06))}; invoke(t120424, NM(186), SITE(79798), t120425, uint32_t(2)); }); });
return undefined;
}
// function 29414
Value w8908(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_59273 = c[0]; 
return ({ const Value t120799 = self; ({ const Value t120800[] = {q2_59273, Value(G.TAP_1134), TX(7084)}; invoke(t120799, NM(2861), SITE(80166), t120800, uint32_t(3)); }); });
}
// ours 32342
Value w9146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60615 = c[0]; Value v_60616 = c[1]; Value on13_60617 = c[2]; 
Value T6_60618 = get(self, NM(571), SITE(83862));
(void)({ const bool t124358 = false; set(self, NM(1745), Value(t124358), SITE(83863)); t124358; });
if (truthy(get(self, NM(731), SITE(83864)))) {
{
Value c3_60621 = get(self, NM(731), SITE(83865)); Value e_60622 = ({ const Value t124359 = self; ({ const Value t124360[] = {c3_60621, Value(1.0)}; invoke(t124359, NM(1250), SITE(83866), t124360, uint32_t(2)); }); });
if (truthy(({ const bool t124365 = (!truthy(on13_60617) || !truthy(({ const Value t124361 = get(T6_60618, NM(204), SITE(83867)); ({ const Value t124362[] = {c3_60621}; invoke(t124361, NM(306), SITE(83868), t124362, uint32_t(1)); }); }))); t124365 ? Value(t124365) : ({ const Value t124363 = self; ({ const Value t124364[] = {T6_60618, e_60622, Value((2.5 + (num(get(e_60622, NM(188), SITE(83869))) * 0.4)))}; invoke(t124363, NM(2940), SITE(83870), t124364, uint32_t(3)); }); }); }))) {
(void)({ const Value t124366 = null; set(self, NM(731), t124366, SITE(83871)); t124366; });
} else {
if (truthy(({ const Value t124367 = self; ({ const Value t124368[] = {T6_60618, c3_60621}; invoke(t124367, NM(2144), SITE(83872), t124368, uint32_t(2)); }); }))) {
{
(void)({ const Value t124369 = null; set(self, NM(731), t124369, SITE(83873)); t124369; });
({ const Value t124370 = get(self, NM(1940), SITE(83874)); const Value t124372 = get(t124370, NM(2106), SITE(83875)); const double t124373 = (num(t124372) + 1.0); set(t124370, NM(2106), Value(t124373), SITE(83876)); t124373; });
}
} else {
return ({ const Value t124374 = self; ({ const Value t124375[] = {T6_60618, c3_60621}; invoke(t124374, NM(115), SITE(83877), t124375, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_60617) || less(v_60616, Value(0.5), 0))) {
return null;
}
Value c2_60619 = null; double d_60620 = 0.0;
for (Walk t124376(get(T6_60618, NM(204), SITE(83878))); t124376.next();) { Value o_60623 = t124376.now();
if (truthy(({ const Value t124383 = ({ const Value t124380 = ({ const Value t124379 = ({ const Value t124378 = ({ const Value t124377[] = {o_60623}; call(G.slow_1237, undefined, t124377, uint32_t(1)); }); !truthy(t124378) ? t124378 : Value(less(get(o_60623, NM(145), SITE(83879)), Value(0.0), 1)); }); !truthy(t124379) ? t124379 : Value(!truthy(get(o_60623, NM(562), SITE(83880)))); }); !truthy(t124380) ? t124380 : Value(less(get(o_60623, NM(78), SITE(83881)), s2_60615, 1)); }); !truthy(t124383) ? t124383 : Value(less(({ const Value t124381 = self; ({ const Value t124382[] = {o_60623}; invoke(t124381, NM(54), SITE(83882), t124382, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_60624 = ({ double t124385 = (num(get(o_60623, NM(78), SITE(83883))) - num(s2_60615)); (t124385 - (num(({ Value t124384 = get(o_60623, NM(59), SITE(83884)); add(t124384, get(T6_60618, NM(59), SITE(83885))); })) / 2.0)); });
if (((((g_60624 > (-0.5)) && (g_60624 < 90.0)) && ({ Value t124386 = add(v_60616, Value(6.0)); less(t124386, get(o_60623, NM(188), SITE(83886)), 1); })) && (!truthy(c2_60619) || (g_60624 < d_60620)))) {
{
(void)(c2_60619 = o_60623);
(void)(d_60620 = g_60624);
}
}
}
}
}
if (!truthy(c2_60619)) {
return null;
}
if (truthy(({ const bool t124391 = ({ double t124388 = d_60620; (t124388 < ({ double t124387 = (9.0 + (Jmax(0.0, (num(v_60616) - num(get(c2_60619, NM(188), SITE(83887))))) * 4.5)); Jmax(t124387, (5.0 + (num(v_60616) * 1.8))); })); }); !t124391 ? Value(t124391) : ({ const Value t124389 = self; ({ const Value t124390[] = {T6_60618, c2_60619, Value(d_60620), Value(1.2), Value(Jmax(num(v_60616), (num(on13_60617) / 3.6)))}; invoke(t124389, NM(1270), SITE(83888), t124390, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t124392 = c2_60619; set(self, NM(731), t124392, SITE(83889)); t124392; });
({ const Value t124393 = get(self, NM(1940), SITE(83890)); const Value t124395 = get(t124393, NM(2982), SITE(83891)); const double t124396 = (num(t124395) + 1.0); set(t124393, NM(2982), Value(t124396), SITE(83892)); t124396; });
return ({ const Value t124397 = self; ({ const Value t124398[] = {T6_60618, c2_60619}; invoke(t124397, NM(115), SITE(83893), t124398, uint32_t(2)); }); });
}
}
(void)({ const bool t124399 = true; set(self, NM(1745), Value(t124399), SITE(83894)); t124399; });
return null;
}
// heavy 32384
Value w9147(const Call& c) { (void)c;     Value o_60625 = c[0]; 
return ({ const Value t124400 = get(o_60625, NM(792), SITE(83895)); truthy(t124400) ? t124400 : Value(less(get(o_60625, NM(59), SITE(83896)), Value(7.0), 1)); });
}
// function 32879
Value w9195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_60807 = c.fn->held_()[0];  Value o_60808 = c[0]; 
return ({ const Value t125023 = ({ const Value t125021 = ({ const Value t125019 = ({ const Value t125018 = get(o_60808, NM(562), SITE(84535)); truthy(t125018) ? t125018 : get(o_60808, NM(780), SITE(84536)); }); truthy(t125019) ? t125019 : get(o_60808, NM(803), SITE(84537)); }); truthy(t125021) ? t125021 : Value((std::fabs(({ Value t125020 = get(o_60808, NM(78), SITE(84538)); (num(t125020) - num(get(self, NM(78), SITE(84539)))); })) < 90.0)); }); truthy(t125023) ? t125023 : Value(less(({ const Value t125022 = self; invoke(t125022, NM(1347), SITE(84540), nullptr, uint32_t(0)); }), k_60807, 0)); });
}
// go4 33134
double f9220(Value o_60943, Value a2_60945) { 
(void)({ const double t125438 = 1.0; set(o_60943, NM(2994), Value(t125438), SITE(84984)); t125438; });
return (less(get(o_60943, NM(188), SITE(84985)), Value(1.3), 0) ? Jmax(num(a2_60945), 0.8) : Jmin(num(a2_60945), 0.0));
}
// call 34461
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value t_61368 = c[0]; 
return made(SHAPE(1569), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t126956[] = {Value(0.0), ({ const Value t126957[] = {Value((num(t_61368) * 1.3))}; call(G.sin2_1299, undefined, t126957, uint32_t(1)); })}; call(G.max2_1302, undefined, t126956, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t126958[] = {Value((num(t_61368) * 0.6))}; call(G.sin2_1299, undefined, t126958, uint32_t(1)); })))), Value(0.03)});
}
// talk 34462
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value t_61369 = c[0]; 
return made(SHAPE(1568), {listed({Value((0.3 + (0.08 * num(({ const Value t126959[] = {Value((num(t_61369) * 2.3))}; call(G.sin2_1299, undefined, t126959, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t126960[] = {Value((num(t_61369) * 3.1))}; call(G.sin2_1299, undefined, t126960, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t126961[] = {Value((num(t_61369) * 1.7))}; call(G.sin2_1299, undefined, t126961, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t126962[] = {Value(0.0), ({ const Value t126963[] = {Value((num(t_61369) * 1.9))}; call(G.sin2_1299, undefined, t126963, uint32_t(1)); })}; call(G.max2_1302, undefined, t126962, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t126964[] = {Value((num(t_61369) * 2.0))}; call(G.sin2_1299, undefined, t126964, uint32_t(1)); }))))});
}
// shoulder 34593
Value w9340(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(682), {listed({Value(0.08), Value(0.2)}), G.E_1313, Value(0.06)});
}
// spines 37918
Value w9431(const Call& c) { Globals& G = *now_; (void)c;     Value from3_61704 = c[0]; Value to2_61705 = c[1]; Value n3_61706 = c[2]; Value h4_61707 = c[3]; Value y_61708 = c[4]; 
Value s2_61709 = TX(2);
{ double i_61710 = 0.0;
for (; less(Value(i_61710), n3_61706, 0); (i_61710 = (i_61710 + 1.0))) {
{
double u_61711 = ({ double t127516 = i_61710; (t127516 / (num(n3_61706) - 1.0)); }); Value X_61712 = ({ const Value t127517[] = {from3_61704, to2_61705, Value(u_61711)}; call(G.mix3_261, undefined, t127517, uint32_t(3)); }); Value Y_61713 = ({ const Value t127518[] = {X_61712}; call(y_61708, undefined, t127518, uint32_t(1)); }); double H6_61714 = ({ Value t127521 = ({ const Value t127519[] = {Value(u_61711)}; call(h4_61707, undefined, t127519, uint32_t(1)); }); (num(t127521) * (0.8 + (0.4 * num(({ const Value t127520[] = {Value(i_61710), Value(77.0)}; call(G.hash_264, undefined, t127520, uint32_t(2)); }))))); }); double w_61715 = ((num(({ const Value t127522[] = {Value((num(to2_61705) - num(from3_61704)))}; call(G.abs3_1377, undefined, t127522, uint32_t(1)); })) / num(n3_61706)) * 0.62);
(void)(s2_61709 = ({ Value t127543 = s2_61709; add(t127543, glue({TX(264), ({ const Value t127523 = add(X_61712, Value(w_61715)); ({ const Value t127524[] = {Value(4.0)}; invoke(t127523, NM(195), SITE(87113), t127524, uint32_t(1)); }); }), TX(235), ({ const Value t127525 = Value((num(Y_61713) - 0.008)); ({ const Value t127526[] = {Value(4.0)}; invoke(t127525, NM(195), SITE(87114), t127526, uint32_t(1)); }); }), TX(480), ({ const Value t127527 = add(X_61712, Value(0.002)); ({ const Value t127528[] = {Value(4.0)}; invoke(t127527, NM(195), SITE(87115), t127528, uint32_t(1)); }); }), TX(235), ({ const Value t127529 = add(Y_61713, Value((H6_61714 * 0.6))); ({ const Value t127530[] = {Value(4.0)}; invoke(t127529, NM(195), SITE(87116), t127530, uint32_t(1)); }); }), TX(235), ({ const Value t127531 = Value((num(X_61712) - (H6_61714 * 0.62))); ({ const Value t127532[] = {Value(4.0)}; invoke(t127531, NM(195), SITE(87117), t127532, uint32_t(1)); }); }), TX(235), ({ const Value t127533 = add(Y_61713, Value(H6_61714)); ({ const Value t127534[] = {Value(4.0)}; invoke(t127533, NM(195), SITE(87118), t127534, uint32_t(1)); }); }), TX(480), ({ const Value t127535 = Value((num(X_61712) - (w_61715 * 0.9))); ({ const Value t127536[] = {Value(4.0)}; invoke(t127535, NM(195), SITE(87119), t127536, uint32_t(1)); }); }), TX(235), ({ const Value t127537 = add(Y_61713, Value((H6_61714 * 0.3))); ({ const Value t127538[] = {Value(4.0)}; invoke(t127537, NM(195), SITE(87120), t127538, uint32_t(1)); }); }), TX(235), ({ const Value t127539 = Value((num(X_61712) - w_61715)); ({ const Value t127540[] = {Value(4.0)}; invoke(t127539, NM(195), SITE(87121), t127540, uint32_t(1)); }); }), TX(235), ({ const Value t127541 = Value((num(Y_61713) - 0.008)); ({ const Value t127542[] = {Value(4.0)}; invoke(t127541, NM(195), SITE(87122), t127542, uint32_t(1)); }); }), TX(3972)})); }));
}
} }
return s2_61709;
}
// function 39853
Value w9593(const Call& c) { (void)c;   const Value x_62293 = c.fn->held_()[0]; const Value r_62294 = c.fn->held_()[1];  Value a2_62295 = c[0]; 
return listed({listed({Value((num(x_62293) - (num(r_62294) * std::cos(num(a2_62295))))), Value((num(r_62294) - (num(r_62294) * std::sin(num(a2_62295)))))}), listed({add(x_62293, Value((num(r_62294) * std::cos(num(a2_62295))))), add(r_62294, Value((num(r_62294) * std::sin(num(a2_62295)))))})});
}
// function 44153
static Sleeper g9749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_62973 = c.fn->held_()[0]; Value S37_62974 = c[0]; 
Value T6_62975 = ({ const Value t131399 = get(S37_62974, NM(1044), SITE(90001)); ({ const Value t131400[] = {S37_62974, get(S37_62974, NM(7), SITE(90002))}; invoke(t131399, NM(1127), SITE(90003), t131400, uint32_t(2)); }); });
if (!truthy(T6_62975)) {
co_return undefined;
}
Value n3_62976 = (truthy(get(o_62973, NM(146), SITE(90007))) ? ({ const Value t131401 = S37_62974; ({ const Value t131402[] = {get(o_62973, NM(146), SITE(90004))}; invoke(t131401, NM(1090), SITE(90005), t131402, uint32_t(1)); }); }) : ({ const Value t131403 = S37_62974; ({ const Value t131404[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t131403, NM(1090), SITE(90006), t131404, uint32_t(5)); }); })); Value from3_62977 = ({ const Value t131407 = get(o_62973, NM(131), SITE(90008)); truthy(t131407) ? t131407 : ({ const Value t131405 = S37_62974; ({ const Value t131406[] = {TX(13), TX(9)}; invoke(t131405, NM(1090), SITE(90009), t131406, uint32_t(2)); }); }); }); Value Q6_62978 = ({ const Value t131408[] = {T6_62975}; call(G.seats2_1595, undefined, t131408, uint32_t(1)); }); Value l_62979 = ({ const Value t131409 = global(NM(175), SITE(90010)); ({ const Value t131410[] = {made(SHAPE(12), {n3_62976}), Value(function(w9750, "", 2, {S37_62974, o_62973, from3_62977}, 2))}; invoke(t131409, NM(131), SITE(90011), t131410, uint32_t(2)); }); });
if (truthy(({ const Value t131411 = S37_62974; ({ const Value t131412[] = {Value(0.7)}; invoke(t131411, NM(254), SITE(90012), t131412, uint32_t(1)); }); }))) {
{
(void)({ const double t131413 = 1.0; set(element(l_62979, 0.0), NM(167), Value(t131413), SITE(90013)); t131413; });
(void)({ const Value t131414 = TX(57); set(element(l_62979, 0.0), NM(168), t131414, SITE(90014)); t131414; });
}
}
(void)(co_await Each{({ const Value t131415 = S37_62974; ({ Arr* t131416 = array(1); spread(t131416, ({ const Value t131417 = l_62979; ({ const Value t131418[] = {Value(function(w9751, "", 2, {Q6_62978}, 2))}; invoke(t131417, NM(16), SITE(90015), t131418, uint32_t(1)); }); })); const Value t131416r = invoke(t131415, NM(300), SITE(90016), t131416->a, uint32_t(t131416->n)); keep(t131416); t131416r; }); })});
Value food_62980 = listed({({ const Value t131419 = S37_62974; ({ const Value t131420[] = {(truthy(get(o_62973, NM(3051), SITE(90017))) ? TX(1650) : TX(683)), add(get(T6_62975, NM(7), SITE(90018)), Value(0.1)), Value((G.TZ_1562 - 0.05)), made(SHAPE(282), {Value(0.77), ({ const Value t131421 = S37_62974; ({ const Value t131422[] = {TX(57), TX(1181), TX(1319)}; invoke(t131421, NM(1090), SITE(90019), t131422, uint32_t(3)); }); })})}; invoke(t131419, NM(719), SITE(90020), t131420, uint32_t(4)); }); })});
(void)({ const double t131423 = 0.0; set(element(l_62979, 0.0), NM(167), Value(t131423), SITE(90021)); t131423; });
(void)({ const double t131424 = 0.0; set(element(l_62979, 0.0), NM(496), Value(t131424), SITE(90022)); t131424; });
(void)(co_await Each{({ const Value t131425 = element(l_62979, 0.0); ({ const Value t131426[] = {TX(216), Value(2.0)}; invoke(t131425, NM(1093), SITE(90023), t131426, uint32_t(2)); }); })});
(void)({ const Value t131427 = l_62979; ({ const Value t131428[] = {Value(function(w9753, "", 1, {}, 2))}; invoke(t131427, NM(21), SITE(90024), t131428, uint32_t(1)); }); });
(void)({ const Value t131429 = food_62980; ({ const Value t131430[] = {({ const Value t131431 = S37_62974; ({ const Value t131432[] = {({ const Value t131433 = S37_62974; ({ const Value t131434[] = {TX(1044), TX(1183)}; invoke(t131433, NM(1090), SITE(90025), t131434, uint32_t(2)); }); }), Value((num(get(T6_62975, NM(7), SITE(90026))) - 0.3)), Value((G.TZ_1562 - 0.07)), made(SHAPE(323), {Value(0.77)})}; invoke(t131431, NM(719), SITE(90027), t131432, uint32_t(4)); }); })}; invoke(t131429, NM(2), SITE(90028), t131430, uint32_t(1)); }); });
Value eat_62981 = ({ const Value t131437 = ({ const Value t131436 = get(o_62973, NM(1131), SITE(90029)); truthy(t131436) ? t131436 : ({ Value t131435 = G.FARE_1596; element(t131435, get(get(S37_62974, NM(586), SITE(90030)), NM(79), SITE(90031))); }); }); truthy(t131437) ? t131437 : get(G.FARE_1596, NM(753), SITE(90032)); });
{ double r_62989 = 0.0;
for (; ({ double t131442 = r_62989; less(Value(t131442), ({ const Value t131439 = S37_62974; ({ const Value t131440[] = {({ const Value t131441 = get(o_62973, NM(1130), SITE(90033)); truthy(t131441) ? t131441 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t131439, NM(1090), SITE(90034), t131440, uint32_t(1)); }); }), 0); }); (r_62989 = (r_62989 + 1.0))) {
{
(void)(co_await Each{({ const Value t131443 = S37_62974; ({ Arr* t131444 = array(1); spread(t131444, ({ const Value t131445 = l_62979; ({ const Value t131446[] = {Value(function(w9754, "", 1, {S37_62974, eat_62981}, 2))}; invoke(t131445, NM(16), SITE(90035), t131446, uint32_t(1)); }); })); const Value t131444r = invoke(t131443, NM(300), SITE(90036), t131444->a, uint32_t(t131444->n)); keep(t131444); t131444r; }); })});
if (truthy(({ const bool t131449 = less(n3_62976, Value(1.0), 1); !t131449 ? Value(t131449) : ({ const Value t131447 = S37_62974; ({ const Value t131448[] = {Value(0.3)}; invoke(t131447, NM(254), SITE(90037), t131448, uint32_t(1)); }); }); }))) {
(void)({ const Value t131450 = S37_62974; ({ const Value t131451[] = {({ const Value t131452 = S37_62974; ({ const Value t131453[] = {TX(1084), TX(1392)}; invoke(t131452, NM(1090), SITE(90038), t131453, uint32_t(2)); }); }), Value((-23.0)), element(l_62979, 0.0)}; invoke(t131450, NM(1075), SITE(90039), t131451, uint32_t(3)); }); });
}
if (truthy(({ const Value t131454 = S37_62974; ({ const Value t131455[] = {Value(0.08)}; invoke(t131454, NM(254), SITE(90040), t131455, uint32_t(1)); }); }))) {
(void)({ const Value t131456 = S37_62974; ({ const Value t131457[] = {TX(1295), Value((-25.0)), element(l_62979, 0.0)}; invoke(t131456, NM(1075), SITE(90041), t131457, uint32_t(3)); }); });
}
if (truthy(({ const Value t131460 = get(o_62973, NM(1132), SITE(90042)); !truthy(t131460) ? t131460 : ({ const Value t131458 = S37_62974; ({ const Value t131459[] = {Value(0.45)}; invoke(t131458, NM(254), SITE(90043), t131459, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t131461 = o_62973; ({ const Value t131462[] = {S37_62974, l_62979, T6_62975}; invoke(t131461, NM(1132), SITE(90044), t131462, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t131463 = 0.0; set(element(l_62979, 0.0), NM(496), Value(t131463), SITE(90045)); t131463; });
(void)(co_await Each{({ const Value t131464 = element(l_62979, 0.0); ({ const Value t131465[] = {TX(216), Value(2.4)}; invoke(t131464, NM(1093), SITE(90046), t131465, uint32_t(2)); }); })});
if (less(n3_62976, Value(1.0), 1)) {
(void)({ Value t131468 = element(l_62979, 0.0); ({ const Value t131467 = ({ const Value t131466 = TX(1224); set(element(l_62979, 0.0), NM(144), t131466, SITE(90047)); t131466; }); set(t131468, NM(496), t131467, SITE(90048)); t131467; }); });
}
(void)({ const Value t131469 = food_62980; ({ const Value t131470[] = {Value(function(w9755, "", 1, {}, 2))}; invoke(t131469, NM(21), SITE(90049), t131470, uint32_t(1)); }); });
Value w_62982 = element(l_62979, (num(n3_62976) - 1.0));
(void)({ const double t131471 = 0.0; set(w_62982, NM(496), Value(t131471), SITE(90050)); t131471; });
(void)({ const Value t131472 = TX(70); set(w_62982, NM(144), t131472, SITE(90051)); t131472; });
if (truthy(({ const Value t131473 = S37_62974; ({ const Value t131474[] = {Value(0.65)}; invoke(t131473, NM(254), SITE(90052), t131474, uint32_t(1)); }); }))) {
{
(void)({ const Value t131475 = TX(1043); set(w_62982, NM(58), t131475, SITE(90053)); t131475; });
(void)(co_await Each{({ const Value t131476 = w_62982; ({ const Value t131477[] = {Value(G.BIN_1565), get(G.Z_1607, NM(367), SITE(90054))}; invoke(t131476, NM(1089), SITE(90055), t131477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131478 = w_62982; ({ const Value t131479[] = {TX(1294), Value(1.2), made(SHAPE(169), {TX(1043)})}; invoke(t131478, NM(1093), SITE(90056), t131479, uint32_t(3)); }); })});
(void)({ const Value t131480 = S37_62974; ({ const Value t131481[] = {({ const Value t131482 = S37_62974; ({ const Value t131483[] = {TX(4648), TX(4648), TX(7184)}; invoke(t131482, NM(1090), SITE(90057), t131483, uint32_t(3)); }); }), Value((-24.0)), w_62982}; invoke(t131480, NM(1075), SITE(90058), t131481, uint32_t(3)); }); });
(void)({ const Value t131484 = ({ 0.0; undefined; }); set(w_62982, NM(58), t131484, SITE(90059)); t131484; });
}
}
(void)({ const Value t131485 = l_62979; ({ const Value t131486[] = {Value(function(w9756, "", 1, {}, 2))}; invoke(t131485, NM(21), SITE(90060), t131486, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131487 = S37_62974; ({ Arr* t131488 = array(1); spread(t131488, ({ const Value t131489 = l_62979; ({ const Value t131490[] = {Value(function(w9757, "", 1, {from3_62977}, 2))}; invoke(t131489, NM(16), SITE(90061), t131490, uint32_t(1)); }); })); const Value t131488r = invoke(t131487, NM(300), SITE(90062), t131488->a, uint32_t(t131488->n)); keep(t131488); t131488r; }); })});
co_return undefined;
}
Value w9749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46324
static Sleeper g9829(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_63199 = c.fn->held_()[0]; const Value i_63212 = c.fn->held_()[1]; const Value n3_63203 = c.fn->held_()[2]; const bool walks2_63202 = truthy(c.fn->held_()[3]); const Value b_63211 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t132999 = S37_63199; ({ const Value t133000[] = {Value((num(i_63212) * 0.22))}; invoke(t132999, NM(1030), SITE(91143), t133000, uint32_t(1)); }); })});
Value X_63213 = ({ Value t133004 = ({ Value t133001 = get(S37_63199, NM(7), SITE(91144)); add(t133001, Value(((num(i_63212) - ((num(n3_63203) - 1.0) / 2.0)) * 0.8))); }); add(t133004, ({ const Value t133002 = S37_63199; ({ const Value t133003[] = {Value((-0.15)), Value(0.15)}; invoke(t133002, NM(146), SITE(91145), t133003, uint32_t(2)); }); })); });
if (walks2_63202) {
(void)(co_await Each{({ const Value t133005 = b_63211; ({ const Value t133006[] = {X_63213, get(b_63211, NM(139), SITE(91146)), made(SHAPE(258), {Value(0.8)})}; invoke(t133005, NM(1089), SITE(91147), t133006, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t133007 = b_63211; ({ const Value t133008[] = {X_63213, Value(0.0), made(SHAPE(331), {Value(true)})}; invoke(t133007, NM(1108), SITE(91148), t133008, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46472
Value w9847(const Call& c) { (void)c;     Value q2_63256 = c[0]; 
return Value(({ const bool t133301 = true; set(q2_63256, NM(1097), Value(t133301), SITE(91356)); t133301; }));
}
// function 46524
static Sleeper g9852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63267 = c[0]; 
Value a2_63268 = ({ const Value t133389 = S37_63267; ({ const Value t133390[] = {TX(1069)}; invoke(t133389, NM(1091), SITE(91425), t133390, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133391 = a2_63268; ({ const Value t133392[] = {get(S37_63267, NM(7), SITE(91426)), get(S37_63267, NM(139), SITE(91427))}; invoke(t133391, NM(1089), SITE(91428), t133392, uint32_t(2)); }); })});
(void)({ const Value t133393 = TX(982); set(a2_63268, NM(496), t133393, SITE(91429)); t133393; });
(void)(co_await Each{({ const Value t133394 = a2_63268; ({ const Value t133395[] = {TX(982), ({ const Value t133396 = S37_63267; ({ const Value t133397[] = {Value(20.0), Value(50.0)}; invoke(t133396, NM(146), SITE(91430), t133397, uint32_t(2)); }); }), made(SHAPE(169), {TX(68)})}; invoke(t133394, NM(1093), SITE(91431), t133395, uint32_t(3)); }); })});
(void)({ const double t133398 = 0.0; set(a2_63268, NM(496), Value(t133398), SITE(91432)); t133398; });
(void)(co_await Each{({ const Value t133399 = a2_63268; ({ const Value t133400[] = {TX(1037), Value(1.4)}; invoke(t133399, NM(1093), SITE(91433), t133400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133401 = a2_63268; invoke(t133401, NM(590), SITE(91434), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 47755
static Sleeper g9920(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t134248 = c[0]; if (t134248.undef()) t134248 = Value(object()); Value o_63514 = t134248; 
Value g_63515 = ({ const Value t134249 = get(get(self, NM(1044), SITE(92116)), NM(1512), SITE(92117)); ({ const Value t134250[] = {({ Obj* t134251 = object(3); t134251->put(NM(539), Value(true)); t134251->put(NM(558), TX(1465)); copyInto(t134251, o_63514); Value{t134251}; })}; invoke(t134249, NM(3044), SITE(92118), t134250, uint32_t(1)); }); });
if (!truthy(g_63515)) {
co_return null;
}
(void)({ const Value t134252 = get(self, NM(1503), SITE(92119)); ({ const Value t134253[] = {g_63515}; invoke(t134252, NM(2), SITE(92120), t134253, uint32_t(1)); }); });
(void)({ const Value t134254 = self; set(g_63515, NM(2161), t134254, SITE(92121)); t134254; });
(void)(co_await Each{({ const Value t134255 = self; ({ const Value t134256[] = {Value(function(w9921, "", 0, {g_63515}, 2)), Value(75.0)}; invoke(t134255, NM(1104), SITE(92122), t134256, uint32_t(2)); }); })});
if (less(get(g_63515, NM(153), SITE(92123)), Value(0.0), 0)) {
{
(void)({ const bool t134257 = false; set(g_63515, NM(539), Value(t134257), SITE(92124)); t134257; });
co_return null;
}
}
(void)(co_await Each{({ const Value t134258 = self; ({ const Value t134259[] = {Value(0.8)}; invoke(t134258, NM(1030), SITE(92125), t134259, uint32_t(1)); }); })});
co_return ({ const Value t134260 = self; ({ const Value t134261[] = {g_63515}; invoke(t134260, NM(3063), SITE(92126), t134261, uint32_t(1)); }); });
}
Value w9920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 50058
Value w10143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_64600 = c[0]; 
Value q2_64601 = ({ const Value t136812 = get(self, NM(983), SITE(94106)); ({ const Value t136813[] = {n3_64600}; invoke(t136812, NM(197), SITE(94107), t136813, uint32_t(1)); }); });
if (({ Value t136814 = q2_64601; !equal(t136814, ({ 0.0; undefined; })); })) {
return q2_64601;
}
(void)(q2_64601 = null);
Value w_64602 = get(self, NM(4), SITE(94108)); Value H6_64603 = get(get(w_64602, NM(79), SITE(94109)), NM(2910), SITE(94110));
if (truthy(({ const Value t136815 = H6_64603; !truthy(t136815) ? t136815 : Value(less(n3_64600, Value(0.0), 1)); }))) {
{ double i_64607 = 0.0;
for (; ((i_64607 < 5.0) && !truthy(q2_64601)); (i_64607 = (i_64607 + 1.0))) {
{
double s2_64608 = ({ Value t136818 = ({ Value t136817 = add(n3_64600, Value(0.08)); add(t136817, Value((0.84 * num(f10144(1.0, i_64607, w_64602, n3_64600))))); }); (num(t136818) * G.CELL6_1693); }); Value c2_64609 = ({ const Value t136819 = w_64602; ({ const Value t136820[] = {Value(s2_64608)}; invoke(t136819, NM(118), SITE(94111), t136820, uint32_t(1)); }); }); Value R5_64610 = ({ Value t136821 = get(get(w_64602, NM(79), SITE(94112)), NM(435), SITE(94113)); element(t136821, get(c2_64609, NM(120), SITE(94114))); });
if (truthy(({ const bool t136824 = (({ Value t136823 = f10144(2.0, MISSING, w_64602, n3_64600); less(t136823, ({ const Value t136822 = get(R5_64610, NM(505), SITE(94115)); truthy(t136822) ? t136822 : Value(0.0); }), 1); }) || !truthy(element(H6_64603, get(c2_64609, NM(120), SITE(94116))))); t136824 ? Value(t136824) : get(R5_64610, NM(473), SITE(94117)); }))) {
break;
}
if (truthy(({ const Value t136842 = ({ const Value t136837 = ({ const Value t136832 = ({ const Value t136825 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t136826[] = {Value(function(w10145, "", 1, {w_64602, Value(s2_64608)}, 2))}; invoke(t136825, NM(331), SITE(94118), t136826, uint32_t(1)); }); }); !truthy(t136832) ? t136832 : Value(!truthy(({ Value t136828; t136828 = ({ const Value t136829 = self; const Value t136830 = get(t136829, NM(367), SITE(94119)); if (t136830.none()) goto L136827; ({ const Value t136831[] = {Value((s2_64608 - 45.0)), Value((s2_64608 + 45.0))}; call(t136830, t136829, t136831, uint32_t(2)); }); }); L136827: t136828; }))); }); !truthy(t136837) ? t136837 : Value(!truthy(({ const Value t136835 = ({ const Value t136833 = w_64602; ({ const Value t136834[] = {Value((s2_64608 - 420.0)), Value((s2_64608 + 420.0))}; invoke(t136833, NM(75), SITE(94120), t136834, uint32_t(2)); }); }); ({ const Value t136836[] = {Value(function(w10146, "", 1, {Value(s2_64608)}, 2))}; invoke(t136835, NM(56), SITE(94121), t136836, uint32_t(1)); }); }))); }); !truthy(t136842) ? t136842 : Value(!truthy(({ const Value t136840 = ({ const Value t136838 = w_64602; ({ const Value t136839[] = {Value((s2_64608 - 9000.0)), Value((s2_64608 + 60.0))}; invoke(t136838, NM(75), SITE(94122), t136839, uint32_t(2)); }); }); ({ const Value t136841[] = {Value(function(w10147, "", 1, {Value(s2_64608)}, 2))}; invoke(t136840, NM(56), SITE(94123), t136841, uint32_t(1)); }); }))); }))) {
(void)(q2_64601 = made(SHAPE(1685), {Value(s2_64608), n3_64600, get(c2_64609, NM(120), SITE(94124))}));
}
}
} }
}
if (less(get(get(self, NM(983), SITE(94125)), NM(198), SITE(94126)), Value(400.0), 1)) {
(void)({ const Value t136843 = get(self, NM(983), SITE(94127)); invoke(t136843, NM(199), SITE(94128), nullptr, uint32_t(0)); });
}
(void)({ const Value t136844 = get(self, NM(983), SITE(94129)); ({ const Value t136845[] = {n3_64600, q2_64601}; invoke(t136844, NM(200), SITE(94130), t136845, uint32_t(2)); }); });
return q2_64601;
}
// function 50199
Value w10161(const Call& c) { (void)c;     Value q2_64714 = c[0]; 
return get(q2_64714, NM(139), SITE(94358));
}
// pen 50446
Value w10176(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1967;
}
// function 50647
Value w10265(const Call& c) { (void)c;   const double x_64776 = num(c.fn->held_()[0]);  Value t_64794 = c[0]; 
return Value((less(Value(x_64776), get(t_64794, NM(78), SITE(94515)), 1) && less(Value(x_64776), get(t_64794, NM(76), SITE(94516)), 0)));
}
// strips 50683
Value w10269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64810 = c[0]; Value b_64811 = c[1]; 
Value out10_64812 = Value(array()); Value w_64813 = get(self, NM(4), SITE(94530));
if (truthy(get(w_64813, NM(123), SITE(94531)))) {
return out10_64812;
}
for (Walk t137256(({ const Value t137258 = self; ({ const Value t137259[] = {a2_64810, b_64811}; invoke(t137258, NM(379), SITE(94535), t137259, uint32_t(2)); }); })); t137256.next();) { const Value t137257 = t137256.now(); needObject(t137257); Value x02_64823 = get(t137257, NM(126), SITE(94532)); Value x12_64824 = get(t137257, NM(127), SITE(94533)); Value k_64825 = get(t137257, NM(164), SITE(94534));
{
if ((equal(get(k_64825, NM(57), SITE(94536)), TX(29)) || equal(get(k_64825, NM(57), SITE(94537)), TX(231)))) {
continue;
}
Value Q6_64826 = ({ const Value t137260 = w_64813; ({ const Value t137261[] = {Value((num(add(x02_64823, x12_64824)) / 2.0))}; invoke(t137260, NM(147), SITE(94538), t137261, uint32_t(1)); }); }); Value h4_64827 = Value(function(w10271, "h4", 1, {k_64825, self}, 2)); bool tar5_64828 = (!equal(get(k_64825, NM(57), SITE(94539)), TX(33)) && !equal(get(k_64825, NM(57), SITE(94540)), TX(1860))); Value younger_64829 = ({ const Value t137262 = element(get(get(self, NM(571), SITE(94541)), NM(1354), SITE(94542)), 0.0); ({ const Value t137263[] = {Value(function(w10272, "", 2, {k_64825}, 2))}; invoke(t137262, NM(16), SITE(94543), t137263, uint32_t(1)); }); });
bool half6_64830 = (equal(get(k_64825, NM(57), SITE(94544)), TX(39)) || (((tar5_64828 && less(get(Q6_64826, NM(146), SITE(94545)), Value(1.9), 1)) && equal(get(k_64825, NM(57), SITE(94546)), TX(7296))) && less(({ const Value t137264[] = {Value(0.0)}; call(h4_64827, undefined, t137264, uint32_t(1)); }), Value(0.5), 0)));
if (half6_64830) {
{
(void)({ Value t137267 = Value(function(w10273, "", 1, {w_64813}, 2)); Value t137268 = Value(function(w10274, "", 0, {}, 2)); Value t137269 = ({ const Value t137265 = younger_64829; ({ const Value t137266[] = {Value(function(w10275, "", 1, {}, 2))}; invoke(t137265, NM(16), SITE(94547), t137266, uint32_t(1)); }); }); f10270(x02_64823, x12_64824, t137267, t137268, t137269, made(SHAPE(1695), {Value(1.0)}), a2_64810, b_64811, out10_64812); });
}
}
if (less(get(Q6_64826, NM(544), SITE(94548)), Value(0.5), 1)) {
{
for (Walk t137270(({ const Value t137272 = self; ({ const Value t137273[] = {x02_64823, x12_64824, Value((-1.0))}; invoke(t137272, NM(379), SITE(94552), t137273, uint32_t(3)); }); })); t137270.next();) { const Value t137271 = t137270.now(); needObject(t137271); Value y02_64836 = get(t137271, NM(126), SITE(94549)); Value y12_64837 = get(t137271, NM(127), SITE(94550)); Value t_64838 = get(t137271, NM(164), SITE(94551));
if ((!equal(get(t_64838, NM(57), SITE(94553)), TX(29)) && !equal(get(t_64838, NM(57), SITE(94554)), TX(231)))) {
(void)({ Value t137276 = Value(function(w10276, "", 1, {w_64813}, 2)); Value t137277 = Value(function(w10277, "", 1, {w_64813}, 2)); Value t137278 = ({ const Value t137274 = get(t_64838, NM(318), SITE(94555)); ({ const Value t137275[] = {Value(function(w10278, "", 2, {k_64825}, 2))}; invoke(t137274, NM(16), SITE(94556), t137275, uint32_t(1)); }); }); f10270(y02_64836, y12_64837, t137276, t137277, t137278, made(SHAPE(374), {Value(1.0)}), a2_64810, b_64811, out10_64812); });
}
}
}
}
}
}
{ Value K2_64843 = ({ const Value t137280[] = {Value(((num(a2_64810) - 60.0) / 1000.0))}; call(G.floor4_1713, undefined, t137280, uint32_t(1)); });
for (; ({ double t137281 = (num(K2_64843) * 1000.0); less(Value(t137281), add(b_64811, Value(60.0)), 0); }); (K2_64843 = Value((num(K2_64843) + 1.0)))) {
for (Walk t137282(get(({ const Value t137283 = self; ({ const Value t137284[] = {Value(((num(K2_64843) * 1000.0) + 1.0))}; invoke(t137283, NM(1473), SITE(94557), t137284, uint32_t(1)); }); }), NM(73), SITE(94558))); t137282.next();) { Value i_64844 = t137282.now();
if ((({ Value t137285 = get(i_64844, NM(78), SITE(94559)); less(t137285, Value((num(K2_64843) * 1000.0)), 3); }) && ({ Value t137286 = get(i_64844, NM(78), SITE(94560)); less(t137286, Value(((num(K2_64843) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_64845 = ({ const Value t137287 = w_64813; ({ const Value t137288[] = {get(i_64844, NM(78), SITE(94561))}; invoke(t137287, NM(147), SITE(94562), t137288, uint32_t(1)); }); }); double g_64846 = (0.55 + (0.45 * num(({ const Value t137289 = self; ({ const Value t137290[] = {Value(46.0), ({ const Value t137291[] = {get(i_64844, NM(78), SITE(94563))}; call(G.round5_1714, undefined, t137291, uint32_t(1)); })}; invoke(t137289, NM(203), SITE(94564), t137290, uint32_t(2)); }); }))));
for (Walk t137292(listed({Value(1.0), Value((-1.0))})); t137292.next();) { Value side8_64847 = t137292.now();
{ double l_64848 = 0.0;
for (; ({ double t137295 = l_64848; less(Value(t137295), ({ const Value t137294[] = {q2_64845, side8_64847}; call(G.lanesOf_280, undefined, t137294, uint32_t(2)); }), 0); }); (l_64848 = (l_64848 + 1.0))) {
{
Value o_64849 = ({ const Value t137296 = self; ({ const Value t137297[] = {get(i_64844, NM(78), SITE(94565)), side8_64847, Value(l_64848)}; invoke(t137296, NM(558), SITE(94566), t137297, uint32_t(3)); }); });
if (equal(o_64849, null)) {
continue;
}
double e_64850 = ({ Value t137298 = get(i_64844, NM(78), SITE(94567)); (num(t137298) - (num(side8_64847) * 8.8)); }); double f3_64851 = ({ Value t137302 = get(i_64844, NM(78), SITE(94568)); (num(t137302) - (num(side8_64847) * (34.0 + (22.0 * num(({ const Value t137299 = self; ({ const Value t137300[] = {Value(47.0), ({ const Value t137301[] = {get(i_64844, NM(78), SITE(94569))}; call(G.round5_1714, undefined, t137301, uint32_t(1)); }), side8_64847}; invoke(t137299, NM(203), SITE(94570), t137300, uint32_t(3)); }); })))))); }); Value p_64852 = ({ const Value t137303[] = {Value(e_64850), Value(f3_64851)}; call(G.min9_1715, undefined, t137303, uint32_t(2)); }); Value r_64853 = ({ const Value t137304[] = {Value(e_64850), Value(f3_64851)}; call(G.max9_1716, undefined, t137304, uint32_t(2)); }); double fa_64854 = (less(side8_64847, Value(0.0), 1) ? 0.0 : 1.0); double fb2_64855 = (1.0 - fa_64854);
for (Walk t137305(listed({Value((-G.TRACK_293)), Value(G.TRACK_293)})); t137305.next();) { Value u_64856 = t137305.now();
(void)({ Value t137306 = Value(function(w10279, "", 0, {o_64849, u_64856}, 2)); Value t137307 = Value(function(w10280, "", 0, {o_64849, u_64856}, 2)); Value t137308 = listed({Value((1.0 - (0.2 * g_64846))), Value((1.0 - (0.2 * g_64846))), Value((1.0 - (0.19 * g_64846)))}); f10270(p_64852, r_64853, t137306, t137307, t137308, made(SHAPE(1696), {Value(fa_64854), Value(fb2_64855), p_64852, r_64853, add(add(get(i_64844, NM(78), SITE(94571)), TX(2238)), side8_64847)}), a2_64810, b_64811, out10_64812); });
}
(void)({ Value t137309 = Value(function(w10281, "", 0, {o_64849}, 2)); Value t137310 = Value(function(w10282, "", 0, {o_64849}, 2)); Value t137311 = listed({Value((1.0 - (0.11 * g_64846))), Value((1.0 - (0.12 * g_64846))), Value((1.0 - (0.13 * g_64846)))}); f10270(p_64852, r_64853, t137309, t137310, t137311, made(SHAPE(1696), {Value(fa_64854), Value(fb2_64855), p_64852, r_64853, add(add(get(i_64844, NM(78), SITE(94572)), TX(339)), side8_64847)}), a2_64810, b_64811, out10_64812); });
}
} }
}
}
}
}
} }
return out10_64812;
}
// perlin 51087
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65282 = c[0]; Value seed2_65283 = c[1]; 
Value g_65284 = ({ const Value t138108[] = {Value(((num(P15_65282) * num(P15_65282)) * 2.0))}; construct(global(NM(549), SITE(94860)), t138108, uint32_t(1)); });
{ double i_65285 = 0.0;
for (; ({ double t138110 = i_65285; (t138110 < (num(P15_65282) * num(P15_65282))); }); (i_65285 = (i_65285 + 1.0))) {
{
double a2_65286 = ({ double t138112 = G.TAU24_1736; (t138112 * num(({ const Value t138111[] = {seed2_65283, P15_65282, Value(i_65285)}; call(G.hash_264, undefined, t138111, uint32_t(3)); }))); });
(void)({ const double t138113 = std::cos(a2_65286); put(g_65284, Value((i_65285 * 2.0)), Value(t138113)); t138113; });
(void)({ const double t138114 = std::sin(a2_65286); put(g_65284, Value(((i_65285 * 2.0) + 1.0)), Value(t138114)); t138114; });
}
} }
return Value(function(w10359, "", 2, {P15_65282, g_65284}, 2));
}
// gusty 53646
Value w10502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_66298 = c[0]; 
Value W9_66299 = get(self, NM(71), SITE(96243)); Value k_66300 = get(self, NM(1524), SITE(96244));
return Value(({ double t140291 = ({ Value t140287 = element(k_66300, 0.0); (num(t140287) * std::sin(({ Value t140286 = element(W9_66299, 0.0); (num(t140286) - ({ double t140285 = (num(x_66298) * num(element(G.GUSTS_1832, 0.0))); (t140285 / num(get(self, NM(362), SITE(96245)))); })); }))); }); (t140291 + ({ Value t140290 = element(k_66300, 1.0); (num(t140290) * std::sin(({ Value t140289 = element(W9_66299, 1.0); (num(t140289) - ({ double t140288 = (num(x_66298) * num(element(G.GUSTS_1832, 1.0))); (t140288 / num(get(self, NM(362), SITE(96246)))); })); }))); })); }));
}
// when 54030
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66447 = c[0]; 
return ({ const Value t140768[] = {get(q2_66447, NM(152), SITE(96649)), Value(0.55), Value(0.9)}; call(G.ease_263, undefined, t140768, uint32_t(3)); });
}
// at18 54433
Value w10568(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66624 = c.fn->held_()[0]; const Value y_66625 = c.fn->held_()[1];  Value X_66649 = c[0]; 
return add(({ const Value t141406 = K2_66624; ({ const Value t141407[] = {({ const Value t141408 = self; ({ const Value t141409[] = {K2_66624, add(get(y_66625, NM(114), SITE(97155)), X_66649), get(y_66625, NM(139), SITE(97156))}; invoke(t141408, NM(392), SITE(97157), t141409, uint32_t(3)); }); }), get(y_66625, NM(139), SITE(97158))}; invoke(t141406, NM(324), SITE(97159), t141407, uint32_t(2)); }); }), Value(1.0));
}
// fronts 55239
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67030 = c[0]; 
const Value t142528 = K2_67030; needObject(t142528); Value c2_67031 = get(t142528, NM(160), SITE(98081)); Value box11_67032 = get(t142528, NM(113), SITE(98082)); Value right2_67033 = get(t142528, NM(327), SITE(98083)); Value f3_67034 = get(t142528, NM(202), SITE(98084)); Value s2_67035 = get(t142528, NM(78), SITE(98085)); Value st6_67036 = get(t142528, NM(152), SITE(98086)); Value css12_67037 = get(t142528, NM(263), SITE(98087)); Value mixc17_67038 = get(t142528, NM(264), SITE(98088)); Value L5_67039 = get(t142528, NM(192), SITE(98089)); Value yh_67040 = get(t142528, NM(814), SITE(98090)); Value here3_67041 = get(t142528, NM(151), SITE(98091)); double z_67042 = 9000.0; double clear2_67043 = std::exp(((-6000.0) / num(get(here3_67041, NM(205), SITE(98092)))));
if ((clear2_67043 < 0.04)) {
return undefined;
}
double dX_67044 = 300.0; double W9_67045 = ((dX_67044 * num(f3_67034)) / z_67042); Value dark5_67046 = ({ const Value t142529[] = {({ const Value t142530[] = {get(L5_67039, NM(13), SITE(98093)), get(L5_67039, NM(79), SITE(98094)), Value(0.55)}; call(mixc17_67038, undefined, t142530, uint32_t(3)); }), get(L5_67039, NM(303), SITE(98095)), Value(0.1)}; call(mixc17_67038, undefined, t142529, uint32_t(3)); }); Value low9_67047 = ({ const Value t142531[] = {get(L5_67039, NM(303), SITE(98096)), get(L5_67039, NM(79), SITE(98097)), Value(0.4)}; call(mixc17_67038, undefined, t142531, uint32_t(3)); }); Value own9_67048 = get(here3_67041, NM(134), SITE(98098)); double top3_67049 = ({ Value t142532 = get(box11_67032, NM(8), SITE(98099)); Jmax(num(t142532), (num(yh_67040) - 210.0)); });
bool any2_67050 = false;
Value l_67051 = Value(array()); Value c0_67052 = ({ const Value t142533 = K2_67030; ({ const Value t142534[] = {s2_67035, Value(1000000000.0)}; invoke(t142533, NM(323), SITE(98100), t142534, uint32_t(2)); }); }); double i0_67053 = std::floor((num(add(s2_67035, Value(((((num(get(box11_67032, NM(7), SITE(98101))) - 60.0) - num(c0_67052)) * z_67042) / num(f3_67034))))) / dX_67044)); double many4_67054 = (std::ceil((((num(right2_67033) - num(get(box11_67032, NM(7), SITE(98102)))) + 120.0) / W9_67045)) + 1.0);
{ double j_67062 = 0.0;
for (; (j_67062 < many4_67054); (j_67062 = (j_67062 + 1.0))) {
{
double X_67063 = ((i0_67053 + j_67062) * dX_67044); Value x_67064 = add(c0_67052, Value((((X_67063 - num(s2_67035)) * num(f3_67034)) / z_67042))); double u_67065 = (X_67063 / 400.0); double i_67066 = std::floor(u_67065); Value a2_67067 = ({ const Value t142536 = self; ({ const Value t142537[] = {Value((i_67066 * 400.0)), get(st6_67036, NM(153), SITE(98103))}; invoke(t142536, NM(3156), SITE(98104), t142537, uint32_t(2)); }); }); Value b_67068 = ({ const Value t142538 = self; ({ const Value t142539[] = {Value(((i_67066 * 400.0) + 400.0)), get(st6_67036, NM(153), SITE(98105))}; invoke(t142538, NM(3156), SITE(98106), t142539, uint32_t(2)); }); }); double q3_67069 = (u_67065 - i_67066); Value r_67070 = ({ const Value t142540[] = {element(a2_67067, 0.0), element(b_67068, 0.0), Value(q3_67069)}; call(G.mix3_261, undefined, t142540, uint32_t(3)); }); double v_67071 = ({ double t142542 = (num(({ const Value t142541[] = {r_67070, Value(0.06), Value(0.75)}; call(G.ease_263, undefined, t142541, uint32_t(3)); })) * clear2_67043); (t142542 * (1.0 - (0.6 * num(own9_67048)))); });
if ((v_67071 > 0.02)) {
(void)(any2_67050 = true);
}
(void)({ const Value t142543 = l_67051; ({ const Value t142544[] = {x_67064, Value((v_67071 * (0.72 + (0.28 * num(({ const Value t142545[] = {Value(7.0), Value(3.0), Value((X_67063 / 800.0))}; call(G.noise_265, undefined, t142545, uint32_t(3)); }))))))}; invoke(t142543, NM(2), SITE(98107), t142544, uint32_t(2)); }); });
}
} }
if (!any2_67050) {
return undefined;
}
if (!G.DOM9_1872) {
return undefined;
}
double n3_67055 = (num(lengthOf(l_67051, SITE(98108))) / 2.0); double H6_67056 = 48.0; Value q2_67057 = ({ const Value t142547 = self; Value t142546 = get(t142547, NM(3157), SITE(98109)); if (!truthy(t142546)) { t142546 = ({ const Value t142548 = global(NM(5), SITE(98111)); ({ const Value t142549[] = {TX(19)}; invoke(t142548, NM(41), SITE(98112), t142549, uint32_t(1)); }); }); set(t142547, NM(3157), t142546, SITE(98110)); } t142546; });
if ((!equal(get(q2_67057, NM(29), SITE(98113)), Value(n3_67055)) || !equal(get(q2_67057, NM(42), SITE(98114)), Value(H6_67056)))) {
{
(void)({ const double t142550 = n3_67055; set(q2_67057, NM(29), Value(t142550), SITE(98115)); t142550; });
(void)({ const double t142551 = H6_67056; set(q2_67057, NM(42), Value(t142551), SITE(98116)); t142551; });
}
}
Value d_67058 = ({ const Value t142552 = q2_67057; ({ const Value t142553[] = {TX(20)}; invoke(t142552, NM(43), SITE(98117), t142553, uint32_t(1)); }); }); Value e_67059 = ({ const Value t142554 = d_67058; ({ const Value t142555[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_67056)}; invoke(t142554, NM(295), SITE(98118), t142555, uint32_t(4)); }); });
(void)({ const Value t142556 = d_67058; ({ const Value t142557[] = {Value(0.0), Value(0.0), Value(n3_67055), Value(H6_67056)}; invoke(t142556, NM(1880), SITE(98119), t142557, uint32_t(4)); }); });
Value hang2_67060 = ({ const Value t142558[] = {Value(({ double t142559 = ((top3_67049 + 20.0) - num(get(box11_67032, NM(8), SITE(98120)))); (t142559 / (num(yh_67040) - num(get(box11_67032, NM(8), SITE(98121))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_260, undefined, t142558, uint32_t(3)); });
(void)({ const Value t142560 = e_67059; ({ const Value t142561[] = {Value(0.0), ({ const Value t142562[] = {dark5_67046, Value(0.0)}; call(css12_67037, undefined, t142562, uint32_t(2)); })}; invoke(t142560, NM(45), SITE(98122), t142561, uint32_t(2)); }); });
(void)({ const Value t142563 = e_67059; ({ const Value t142564[] = {hang2_67060, ({ const Value t142565[] = {dark5_67046, Value(0.0)}; call(css12_67037, undefined, t142565, uint32_t(2)); })}; invoke(t142563, NM(45), SITE(98123), t142564, uint32_t(2)); }); });
(void)({ const Value t142566 = e_67059; ({ const Value t142567[] = {add(hang2_67060, Value(0.3)), ({ const Value t142568[] = {dark5_67046, Value(0.5)}; call(css12_67037, undefined, t142568, uint32_t(2)); })}; invoke(t142566, NM(45), SITE(98124), t142567, uint32_t(2)); }); });
(void)({ const Value t142569 = e_67059; ({ const Value t142570[] = {Value(0.84), ({ const Value t142571[] = {dark5_67046, Value(0.62)}; call(css12_67037, undefined, t142571, uint32_t(2)); })}; invoke(t142569, NM(45), SITE(98125), t142570, uint32_t(2)); }); });
(void)({ const Value t142572 = e_67059; ({ const Value t142573[] = {Value(1.0), ({ const Value t142574[] = {low9_67047, Value(0.5)}; call(css12_67037, undefined, t142574, uint32_t(2)); })}; invoke(t142572, NM(45), SITE(98126), t142573, uint32_t(2)); }); });
(void)({ const Value t142575 = e_67059; set(d_67058, NM(27), t142575, SITE(98127)); t142575; });
{ double i_67072 = 0.0;
for (; (i_67072 < n3_67055); (i_67072 = (i_67072 + 1.0))) {
if (less(element(l_67051, ((i_67072 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t142577 = Jmin(1.0, num(element(l_67051, ((i_67072 * 2.0) + 1.0)))); set(d_67058, NM(30), Value(t142577), SITE(98128)); t142577; });
(void)({ const Value t142578 = d_67058; ({ const Value t142579[] = {Value(i_67072), Value(0.0), Value(1.0), Value(H6_67056)}; invoke(t142578, NM(46), SITE(98129), t142579, uint32_t(4)); }); });
}
}
} }
(void)({ const double t142580 = 1.0; set(d_67058, NM(30), Value(t142580), SITE(98130)); t142580; });
(void)({ const Value t142581 = c2_67031; invoke(t142581, NM(35), SITE(98131), nullptr, uint32_t(0)); });
Value lean5_67061 = ({ const Value t142582[] = {Value(((-num(get(here3_67041, NM(302), SITE(98132)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_260, undefined, t142582, uint32_t(3)); });
(void)({ const Value t142583 = c2_67031; ({ const Value t142584[] = {Value(1.0), Value(0.0), Value((-num(lean5_67061))), Value(1.0), Value((num(lean5_67061) * num(yh_67040))), Value(0.0)}; invoke(t142583, NM(1605), SITE(98133), t142584, uint32_t(6)); }); });
(void)({ const Value t142585 = c2_67031; ({ const Value t142586[] = {q2_67057, element(l_67051, 0.0), get(box11_67032, NM(8), SITE(98134)), Value((n3_67055 * W9_67045)), Value((num(yh_67040) - num(get(box11_67032, NM(8), SITE(98135)))))}; invoke(t142585, NM(47), SITE(98136), t142586, uint32_t(5)); }); });
(void)({ const Value t142587 = c2_67031; invoke(t142587, NM(40), SITE(98137), nullptr, uint32_t(0)); });
return undefined;
}
// function 55527
Value w10654(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_67281 = c.fn->held_()[0]; const Value x_67315 = c.fn->held_()[1]; const Value o_67312 = c.fn->held_()[2]; const double m3_67314 = num(c.fn->held_()[3]); const Value PY_67289 = c.fn->held_()[4]; const Value world_67290 = c.fn->held_()[5]; const Value z_67313 = c.fn->held_()[6];   
return ({ const Value t143063 = self; ({ const Value t143064[] = {K2_67281, add(x_67315, Value(((({ Value t143065 = get(o_67312, NM(145), SITE(98538)); (num(t143065) * num(get(o_67312, NM(59), SITE(98539)))); }) * 0.46) * m3_67314))), Value((num(x_67315) - ((({ Value t143066 = get(o_67312, NM(145), SITE(98540)); (num(t143066) * num(get(o_67312, NM(59), SITE(98541)))); }) * 0.46) * m3_67314))), ({ const Value t143067[] = {({ const Value t143068 = world_67290; ({ const Value t143069[] = {get(o_67312, NM(78), SITE(98542))}; invoke(t143068, NM(42), SITE(98543), t143069, uint32_t(1)); }); }), z_67313}; call(PY_67289, undefined, t143067, uint32_t(2)); }), Value(m3_67314)}; invoke(t143063, NM(707), SITE(98544), t143064, uint32_t(5)); }); });
}
// look 55620
Value w10660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67400 = c[0]; 
double m3_67401 = ({ Value t143208 = get(K2_67400, NM(202), SITE(98655)); (num(t143208) / num(add(Value(30.0), get(K2_67400, NM(314), SITE(98656))))); }); Value X_67402 = ({ Value t143213 = get(K2_67400, NM(78), SITE(98657)); add(t143213, Value((({ Value t143212 = ({ Value t143209 = get(get(K2_67400, NM(113), SITE(98658)), NM(7), SITE(98659)); add(t143209, Value((num(get(get(K2_67400, NM(113), SITE(98660)), NM(4), SITE(98661))) / 2.0))); }); (num(t143212) - num(({ const Value t143210 = K2_67400; ({ const Value t143211[] = {get(K2_67400, NM(78), SITE(98662)), Value(30.0)}; invoke(t143210, NM(323), SITE(98663), t143211, uint32_t(2)); }); }))); }) / m3_67401))); }); Value own9_67403 = ({ const Value t143214 = get(get(K2_67400, NM(152), SITE(98664)), NM(188), SITE(98665)); truthy(t143214) ? t143214 : Value(0.0); }); double d_67404 = ((({ Value t143216 = get(self, NM(3159), SITE(98668)); equal(t143216, ({ 0.0; undefined; })); }) || !less(get(self, NM(2592), SITE(98669)), Value(0.002), 1)) ? 0.0 : (({ double t143215 = (num(X_67402) - num(get(self, NM(3159), SITE(98666)))); (t143215 / num(get(self, NM(2592), SITE(98667)))); }) - num(own9_67403)));
(void)({ const Value t143217 = X_67402; set(self, NM(3159), t143217, SITE(98670)); t143217; });
(void)({ const Value t143222 = ((std::fabs(d_67404) > 25.0) ? Value(0.0) : ({ Value t143221 = ({ const Value t143218 = get(self, NM(1096), SITE(98671)); truthy(t143218) ? t143218 : Value(0.0); }); add(t143221, Value(({ double t143220 = (d_67404 - num(({ const Value t143219 = get(self, NM(1096), SITE(98672)); truthy(t143219) ? t143219 : Value(0.0); }))); (t143220 * Jmin(1.0, (num(get(self, NM(2592), SITE(98673))) * 10.0))); }))); })); set(self, NM(1096), t143222, SITE(98674)); t143222; });
return undefined;
}
// drainer 56768
Value w10776(const Call& c) { (void)c;     Value p_68149 = c[0]; Value t_68150 = c[1]; 
(void)({ const Value t144798 = p_68149; ({ const Value t144799[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t144798, NM(341), SITE(99720), t144799, uint32_t(3)); }); });
for (Walk t144800(listed({Value((-1.0)), Value(1.0)})); t144800.next();) { Value d_68151 = t144800.now();
(void)({ const Value t144801 = p_68149; ({ const Value t144802[] = {Value((num(d_68151) * 0.24)), Value(0.04), Value(0.04), TX(552)}; invoke(t144801, NM(143), SITE(99721), t144802, uint32_t(4)); }); });
}
(void)({ const Value t144803 = p_68149; ({ const Value t144804[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t144805 = p_68149; ({ const Value t144806[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7502)}), listed({Value(0.4), TX(7380)}), listed({Value(1.0), TX(7503)})}; invoke(t144805, NM(266), SITE(99722), t144806, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t144803, NM(158), SITE(99723), t144804, uint32_t(7)); }); });
(void)({ const Value t144807 = p_68149; ({ const Value t144808[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4577)}; invoke(t144807, NM(158), SITE(99724), t144808, uint32_t(5)); }); });
(void)({ const Value t144809 = p_68149; ({ const Value t144810[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1747)}; invoke(t144809, NM(254), SITE(99725), t144810, uint32_t(2)); }); });
return undefined;
}
// lift 56796
Value w10784(const Call& c) { (void)c;      
return undefined;
}
// function 56803
Value w10788(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_68160 = c.fn->held_()[0]; const Value r_68159 = c.fn->held_()[1];  Value __68161 = c[0]; Value i_68162 = c[1]; 
return listed({Value((std::cos(((num(i_68162) * num(G.TAU30_1951)) / num(n3_68160))) * num(r_68159))), Value((std::sin(((num(i_68162) * num(G.TAU30_1951)) / num(n3_68160))) * num(r_68159)))});
}
// plan 57117
Value w10826(const Call& c) { (void)c;     Value i_68282 = c[0]; Value wide4_68283 = c[1]; Value G21_68284 = c[2]; 
return made(SHAPE(1763), {Value(array()), Value(object()), add(get(G21_68284, NM(160), SITE(99865)), Value(0.2)), Value((num(get(G21_68284, NM(703), SITE(99866))) - 0.5)), add(get(G21_68284, NM(752), SITE(99867)), Value(0.9)), add(get(G21_68284, NM(752), SITE(99868)), Value(1.4)), add(get(G21_68284, NM(752), SITE(99869)), Value(0.02))});
}
// doomed 57205
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value place9_68327 = c[0]; 
return Value(!!truthy(({ const Value t145184 = element(G.OUT2_1974, place9_68327); !truthy(t145184) ? t145184 : ({ Value t145183 = G.DOOM_1975; element(t145183, element(element(G.OUT2_1974, place9_68327), 0.0)); }); })));
}
// drag 57717
Value w10858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_68390 = c[0]; Value X_68391 = c[1]; Value z_68392 = c[2]; Value v_68393 = c[3]; Value ds_68394 = c[4]; Value force_68395 = c[5]; Value col_68396 = c[6]; Value dir_68397 = c[7]; Value wide4_68398 = c[8]; Value t145288 = c[9]; if (t145288.undef()) t145288 = Value(false); Value mist5_68399 = t145288; 
if (less(force_68395, Value(0.02), 0)) {
return undefined;
}
Value rnd5_68400 = get(self, NM(1347), SITE(99975)); double a2_68401 = std::fabs(num(v_68393)); Value e_68402 = ({ const Value t145291 = ({ const Value t145289 = get(self, NM(2928), SITE(99976)); ({ const Value t145290[] = {add(TX(251), who3_68390)}; invoke(t145289, NM(197), SITE(99977), t145290, uint32_t(1)); }); }); truthy(t145291) ? t145291 : listed({call(rnd5_68400, undefined, nullptr, uint32_t(0)), call(rnd5_68400, undefined, nullptr, uint32_t(0))}); }); double f3_68403 = (0.42 + (0.58 * num(force_68395)));
(void)({ const Value t145292 = e_68402; const Value t145293 = Value(0.0); const Value t145294 = element(t145292, t145293); const Value t145295 = add(t145294, Value(({ double t145296 = (2.9 * num(ds_68394)); (t145296 * Jmin(1.0, (num(force_68395) * 1.7))); }))); put(t145292, t145293, t145295); t145295; });
(void)({ const Value t145297 = e_68402; const Value t145298 = Value(1.0); const Value t145299 = element(t145297, t145298); const Value t145300 = add(t145299, Value(({ double t145301 = ((0.22 + (9.0 / Jmax(12.0, a2_68401))) * num(ds_68394)); (t145301 * Jmin(1.0, (num(force_68395) * 1.5))); }))); put(t145297, t145298, t145300); t145300; });
(void)({ const Value t145302 = get(self, NM(2928), SITE(99978)); ({ const Value t145303[] = {add(TX(251), who3_68390), e_68402}; invoke(t145302, NM(200), SITE(99979), t145303, uint32_t(2)); }); });
Value put7_68405 = Value(function(w10860, "put7", 1, {X_68391, dir_68397, rnd5_68400, ds_68394, col_68396, self}, 2));
if (truthy(mist5_68399)) {
{
{ double n3_68409 = f10859(0.0, e_68402, rnd5_68400);
for (; (({ const double t145305 = n3_68409; n3_68409 = (t145305 - 1.0); t145305; }) > 0.0); ) {
(void)({ const Value t145306[] = {made(SHAPE(1765), {add(z_68392, Value(({ double t145307 = ((less(call(rnd5_68400, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_68398)); (t145307 * (0.85 + (0.5 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_68393) * (0.15 + (0.3 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_68403) * (0.7 + (0.6 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_68405, undefined, t145306, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_68410 = f10859(0.0, e_68402, rnd5_68400);
for (; (({ const double t145309 = n3_68410; n3_68410 = (t145309 - 1.0); t145309; }) > 0.0); ) {
(void)({ const Value t145310[] = {made(SHAPE(1765), {add(z_68392, Value(({ double t145311 = ((less(call(rnd5_68400, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_68398)); (t145311 * (0.85 + (0.4 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_68393) * (0.1 + (0.22 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value(({ double t145313 = (0.4 + (0.8 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))); (t145313 * num(({ const Value t145312[] = {Value((a2_68401 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_1992, undefined, t145312, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_68401)) * (0.7 + (0.5 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_68403) * (0.7 + (0.6 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_68401) * f3_68403)), Value(((1.45 + (0.6 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))) * f3_68403))})}; call(put7_68405, undefined, t145310, uint32_t(1)); });
} }
{ double n3_68411 = f10859(1.0, e_68402, rnd5_68400);
for (; (({ const double t145315 = n3_68411; n3_68411 = (t145315 - 1.0); t145315; }) > 0.0); ) {
(void)({ const Value t145316[] = {made(SHAPE(1765), {add(z_68392, Value(({ double t145317 = (num(call(rnd5_68400, undefined, nullptr, uint32_t(0))) - 0.5); (t145317 * ((num(wide4_68398) * 2.2) + 0.3)); }))), Value((num(v_68393) * (0.1 + (0.2 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))) * f3_68403)), Value(({ double t145318 = (1.5 + (1.9 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))); (t145318 * (0.55 + (0.45 * num(force_68395)))); })), Value((0.4 + (0.22 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_68403) * (0.7 + (0.6 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_68401) * f3_68403)), Value(((1.7 + (1.3 * num(call(rnd5_68400, undefined, nullptr, uint32_t(0))))) * f3_68403))})}; call(put7_68405, undefined, t145316, uint32_t(1)); });
} }
return undefined;
}
// lit 57747
Value w10862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68422 = c[0]; Value T6_68423 = c[1]; const Value t145346 = c[2]; needObject(t145346); Value own9_68424 = get(t145346, NM(125), SITE(99997)); Value zMe_68425 = get(t145346, NM(1514), SITE(99998)); Value len3_68426 = get(t145346, NM(59), SITE(99999)); Value t145347 = get(t145346, NM(704), SITE(100000)); if (t145347.undef()) t145347 = Value(0.0); Value brake_68427 = t145347; 
const Value t145348 = K2_68422; needObject(t145348); Value L5_68428 = get(t145348, NM(192), SITE(100001)); Value mixc17_68429 = get(t145348, NM(264), SITE(100002)); Value dark5_68430 = ({ const Value t145349[] = {get(L5_68428, NM(224), SITE(100003)), Value(0.05), Value(0.55)}; call(G.ease6_1993, undefined, t145349, uint32_t(3)); });
if (less(dark5_68430, Value(0.0), 2)) {
{
for (Walk t145350(get(self, NM(204), SITE(100004))); t145350.next();) { Value p_68432 = t145350.now();
(void)({ const Value t145351 = get(p_68432, NM(194), SITE(100005)); set(p_68432, NM(160), t145351, SITE(100006)); t145351; });
}
return undefined;
}
}
Value S37_68431 = Value(array());
{
Value on13_68433 = ({ const Value t145352 = get(K2_68422, NM(1391), SITE(100007)); !t145352.none() ? t145352 : dark5_68430; });
(void)({ const Value t145353 = S37_68431; ({ const Value t145354[] = {listed({own9_68424, zMe_68425, Value(1.0), Value((num(len3_68426) / 2.0)), on13_68433, Value(({ double t145355 = (num(on13_68433) * 0.3); Jmax(t145355, (less(brake_68427, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t145353, NM(2), SITE(100008), t145354, uint32_t(1)); }); });
}
for (Walk t145356(get(T6_68423, NM(204), SITE(100009))); t145356.next();) { Value o_68434 = t145356.now();
if (((!truthy(get(o_68434, NM(562), SITE(100010))) && (std::fabs((num(get(o_68434, NM(78), SITE(100011))) - num(own9_68424))) < 75.0)) && !equal(get(o_68434, NM(164), SITE(100012)), TX(2110)))) {
(void)({ const Value t145357 = S37_68431; ({ const Value t145358[] = {listed({get(o_68434, NM(78), SITE(100013)), ({ const Value t145359 = get(K2_68422, NM(150), SITE(100014)); ({ const Value t145360[] = {get(o_68434, NM(78), SITE(100015)), get(o_68434, NM(54), SITE(100016)), get(o_68434, NM(145), SITE(100017))}; invoke(t145359, NM(139), SITE(100018), t145360, uint32_t(3)); }); }), get(o_68434, NM(145), SITE(100019)), Value((num(({ const Value t145361 = get(o_68434, NM(59), SITE(100020)); truthy(t145361) ? t145361 : Value(4.5); })) / 2.0)), Value((truthy(get(o_68434, NM(2870), SITE(100021))) ? 0.0 : (num(dark5_68430) * 0.75))), Value((less(get(o_68434, NM(704), SITE(100023)), Value(0.3), 1) ? 1.0 : (truthy(get(o_68434, NM(2870), SITE(100022))) ? 0.0 : (num(dark5_68430) * 0.3))))})}; invoke(t145357, NM(2), SITE(100024), t145358, uint32_t(1)); }); });
}
}
for (Walk t145362(get(self, NM(204), SITE(100025))); t145362.next();) { Value p_68435 = t145362.now();
{
if (equal(get(p_68435, NM(57), SITE(100026)), TX(7597))) {
{
(void)({ const Value t145363 = get(p_68435, NM(194), SITE(100027)); set(p_68435, NM(160), t145363, SITE(100028)); t145363; });
continue;
}
}
Value raw_68436 = ({ const Value t145364 = get(p_68435, NM(1731), SITE(100029)); truthy(t145364) ? t145364 : get(G.RAW2_1998, NM(1142), SITE(100030)); }); Value n3_68437 = (truthy(({ Value t145374; t145374 = ({ const Value t145375 = get(get(K2_68422, NM(150), SITE(100039)), NM(1856), SITE(100040)); if (t145375.none()) goto L145373; get(t145375, NM(67), SITE(100041)); }); L145373: t145374; })) ? get(p_68435, NM(194), SITE(100031)) : ({ const Value t145366 = p_68435; Value t145365 = get(t145366, NM(352), SITE(100032)); if (!truthy(t145365)) { t145365 = (equal(raw_68436, get(G.RAW2_1998, NM(273), SITE(100038))) ? ({ const Value t145367 = get(K2_68422, NM(392), SITE(100034)); ({ const Value t145368[] = {Value(function(w10863, "", 1, {}, 2))}; invoke(t145367, NM(16), SITE(100035), t145368, uint32_t(1)); }); }) : ({ const Value t145371 = ({ const Value t145369 = L5_68428; ({ const Value t145370[] = {raw_68436}; invoke(t145369, NM(297), SITE(100036), t145370, uint32_t(1)); }); }); ({ const Value t145372[] = {Value(function(w10864, "", 1, {}, 2))}; invoke(t145371, NM(16), SITE(100037), t145372, uint32_t(1)); }); })); set(t145366, NM(352), t145365, SITE(100033)); } t145365; }));
Box* w_68438 = box(Value(0.0)); Box* r_68439 = box(Value(0.0));
for (Walk t145376(S37_68431); t145376.next();) { const Value t145377 = listOf(t145376.now()); Value X_68442 = element(t145377, 0.0); Value z_68443 = element(t145377, 1.0); Value d_68444 = element(t145377, 2.0); Value h4_68445 = element(t145377, 3.0); Value beam2_68446 = element(t145377, 4.0); Value tail3_68447 = element(t145377, 5.0);
{
double x_68448 = ((num(get(p_68435, NM(114), SITE(100042))) - num(X_68442)) * num(d_68444)); double y_68449 = std::fabs((num(get(p_68435, NM(139), SITE(100043))) - num(z_68443)));
if ((((less(beam2_68446, Value(0.02), 1) && (x_68448 > (num(h4_68445) - 1.5))) && less(Value(x_68448), add(h4_68445, Value(40.0)), 0)) && (y_68449 < 9.0))) {
{
double f3_68450 = Jmax(0.0, (x_68448 - num(h4_68445))); double v_68451 = (y_68449 / (1.1 + (f3_68450 * 0.2)));
(void)(w_68438->v = ({ Value t145383 = w_68438->v; add(t145383, Value(({ double t145382 = ({ double t145380 = ((num(beam2_68446) * num(({ const Value t145378[] = {Value(x_68448), Value((num(h4_68445) - 1.5)), add(h4_68445, Value(0.3))}; call(G.ease6_1993, undefined, t145378, uint32_t(3)); }))) * std::exp(((-v_68451) * v_68451))); (t145380 * (1.0 - num(({ const Value t145379[] = {Value(f3_68450), Value(12.0), Value(40.0)}; call(G.ease6_1993, undefined, t145379, uint32_t(3)); })))); }); (t145382 * (1.0 - num(({ const Value t145381[] = {get(p_68435, NM(203), SITE(100044)), Value((1.2 + (f3_68450 * 0.03))), Value((2.6 + (f3_68450 * 0.05)))}; call(G.ease6_1993, undefined, t145381, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail3_68447, Value(0.02), 1) && less(Value(x_68448), h4_68445, 0)) && (x_68448 > ((-num(h4_68445)) - 4.0)))) {
{
double e_68452 = ({ Value t145384 = add(Value(x_68448), h4_68445); Jhypot({num(t145384), Jmax(0.0, (y_68449 - 0.6)), (num(get(p_68435, NM(203), SITE(100045))) - 0.7)}); }); double q2_68453 = (1.0 - (e_68452 / 3.1));
if ((q2_68453 > 0.0)) {
(void)(r_68439->v = ({ Value t145385 = r_68439->v; add(t145385, Value(((num(tail3_68447) * q2_68453) * q2_68453))); }));
}
}
}
}
}
(void)(w_68438->v = Value(((Jmin(1.0, num(w_68438->v)) * 0.78) * num(dark5_68430))));
(void)(r_68439->v = Value(((Jmin(1.0, num(r_68439->v)) * 0.5) * num(dark5_68430))));
(void)({ const Value t145389 = ({ const Value t145387 = ({ const Value t145386[] = {get(p_68435, NM(194), SITE(100046)), n3_68437, dark5_68430}; call(mixc17_68429, undefined, t145386, uint32_t(3)); }); ({ const Value t145388[] = {Value(function(w10865, "", 2, {raw_68436, Value(reinterpret_cast<uint64_t>(w_68438), 0), Value(reinterpret_cast<uint64_t>(r_68439), 0)}, 2))}; invoke(t145387, NM(16), SITE(100047), t145388, uint32_t(1)); }); }); set(p_68435, NM(160), t145389, SITE(100048)); t145389; });
}
}
return undefined;
}
// g 57955
Value f10885(Value z_68632, Value X_68633) { 
return (equal(Value(kindOf(z_68632)), TX(1863)) ? z_68632 : ({ const Value t145801[] = {X_68633}; call(z_68632, undefined, t145801, uint32_t(1)); }));
}
// constructor 59213
Value w10937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t146145 = construct(global(NM(439), SITE(100552)), nullptr, uint32_t(0)); set(self, NM(265), t146145, SITE(100553)); t146145; });
(void)({ const Value t146146 = construct(global(NM(492), SITE(100554)), nullptr, uint32_t(0)); set(self, NM(2199), t146146, SITE(100555)); t146146; });
(void)({ const double t146147 = 0.0; set(self, NM(3175), Value(t146147), SITE(100556)); t146147; });
(void)({ const double t146148 = 0.0; set(self, NM(146), Value(t146148), SITE(100557)); t146148; });
(void)({ const Value t146149 = Value(array()); set(self, NM(2654), t146149, SITE(100558)); t146149; });
(void)({ const double t146150 = 0.0; set(self, NM(248), Value(t146150), SITE(100559)); t146150; });
(void)({ const double t146152 = ({ const double t146151 = 0.0; set(self, NM(355), Value(t146151), SITE(100560)); t146151; }); set(self, NM(67), Value(t146152), SITE(100561)); t146152; });
return self;
}
// truck 59984
Value w10980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69083 = c[0]; Value d_69084 = c[1]; Value c2_69085 = c[2]; 
(void)({ const Value t146644 = self; ({ const Value t146645[] = {X_69083, d_69084}; invoke(t146644, NM(54), SITE(100887), t146645, uint32_t(2)); }); });
(void)({ const Value t146646 = self; ({ const Value t146647[] = {X_69083, d_69084, c2_69085, Value(6.2), Value(2.75)}; invoke(t146646, NM(1420), SITE(100888), t146647, uint32_t(5)); }); });
(void)({ const Value t146648 = self; ({ const Value t146649[] = {add(X_69083, Value(0.9)), add(X_69083, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_69084) - 0.025)), ({ const Value t146650[] = {get(G.C2_2107, NM(224), SITE(100889)), Value(1.1)}; call(G.dim_2106, undefined, t146650, uint32_t(2)); })}; invoke(t146648, NM(367), SITE(100890), t146649, uint32_t(6)); }); });
(void)({ const Value t146651 = self; ({ const Value t146652[] = {add(X_69083, Value(0.9)), add(X_69083, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_69084) - 0.035)), get(G.C2_2107, NM(287), SITE(100891)), Value(2.0)}; invoke(t146651, NM(367), SITE(100892), t146652, uint32_t(7)); }); });
(void)({ const Value t146653 = self; ({ const Value t146654[] = {add(X_69083, Value(0.8)), add(X_69083, Value(3.8)), Value((num(d_69084) - 1.0)), Value((num(d_69084) - 0.02)), Value(2.3), Value(2.45), ({ const Value t146655[] = {({ const Value t146656 = self; ({ const Value t146657[] = {G.TENTS_2108}; invoke(t146656, NM(1090), SITE(100893), t146657, uint32_t(1)); }); }), Value(1.0)}; call(G.dim_2106, undefined, t146655, uint32_t(2)); })}; invoke(t146653, NM(462), SITE(100894), t146654, uint32_t(7)); }); });
(void)({ const Value t146658 = self; ({ const Value t146659[] = {add(X_69083, Value(0.8)), add(X_69083, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_69084) - 0.22)), get(G.C2_2107, NM(1426), SITE(100895))}; invoke(t146658, NM(367), SITE(100896), t146659, uint32_t(6)); }); });
(void)({ const Value t146660 = self; ({ const Value t146661[] = {add(X_69083, Value(1.7)), add(d_69084, Value(0.1)), Value(0.92)}; invoke(t146660, NM(1424), SITE(100897), t146661, uint32_t(3)); }); });
(void)({ const Value t146662 = get(self, NM(288), SITE(100898)); ({ const Value t146663[] = {made(SHAPE(1772), {add(X_69083, Value(2.3)), Value((num(d_69084) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t146662, NM(2), SITE(100899), t146663, uint32_t(1)); }); });
return undefined;
}
// mast 60019
Value w10985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69110 = c[0]; Value d_69111 = c[1]; Value t146703 = c[2]; if (t146703.undef()) t146703 = Value(10.4); Value h4_69112 = t146703; Value o_69113 = c[3]; 
(void)({ const Value t146704 = self; ({ const Value t146705[] = {X_69110, d_69111}; invoke(t146704, NM(54), SITE(100920), t146705, uint32_t(2)); }); });
(void)({ const Value t146706 = self; ({ const Value t146707[] = {Value((num(X_69110) - 0.11)), add(X_69110, Value(0.11)), Value((num(d_69111) - 0.11)), add(d_69111, Value(0.11)), Value(0.0), h4_69112, get(G.C2_2107, NM(1426), SITE(100921))}; invoke(t146706, NM(113), SITE(100922), t146707, uint32_t(7)); }); });
(void)({ const Value t146708 = self; ({ const Value t146709[] = {Value((num(X_69110) - 0.9)), add(X_69110, Value(0.9)), Value((num(d_69111) - 0.55)), Value((num(d_69111) - 0.2)), Value((num(h4_69112) - 0.2)), add(h4_69112, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t146708, NM(113), SITE(100923), t146709, uint32_t(7)); }); });
(void)({ const Value t146710 = self; ({ const Value t146711[] = {X_69110, Value((num(d_69111) - 0.6)), h4_69112, o_69113}; invoke(t146710, NM(287), SITE(100924), t146711, uint32_t(4)); }); });
return undefined;
}
// container 60428
Value w11022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69422 = c[0]; Value d_69423 = c[1]; Value y_69424 = c[2]; Value c2_69425 = c[3]; Value t147349 = c[4]; if (t147349.undef()) t147349 = Value(12.2); Value long4_69426 = t147349; 
(void)({ const Value t147350 = self; ({ const Value t147351[] = {X_69422, add(X_69422, long4_69426), d_69423, add(d_69423, Value(2.44)), y_69424, add(y_69424, Value(2.59)), c2_69425}; invoke(t147350, NM(113), SITE(101205), t147351, uint32_t(7)); }); });
double m3_69427 = Jround((num(long4_69426) / 0.6));
{ double i_69428 = 0.0;
for (; (i_69428 < m3_69427); (i_69428 = (i_69428 + 1.0))) {
(void)({ const Value t147353 = self; ({ const Value t147354[] = {add(X_69422, Value((((i_69428 + 0.3) * num(long4_69426)) / m3_69427))), add(X_69422, Value((((i_69428 + 0.62) * num(long4_69426)) / m3_69427))), add(y_69424, Value(0.18)), add(y_69424, Value(2.42)), Value((num(d_69423) - 0.015)), ({ const Value t147355[] = {c2_69425, Value(0.8)}; call(G.dim_2106, undefined, t147355, uint32_t(2)); })}; invoke(t147353, NM(367), SITE(101206), t147354, uint32_t(6)); }); });
} }
(void)({ const Value t147356 = self; ({ const Value t147357[] = {X_69422, add(X_69422, long4_69426), y_69424, add(y_69424, Value(0.13)), Value((num(d_69423) - 0.02)), ({ const Value t147358[] = {c2_69425, Value(0.7)}; call(G.dim_2106, undefined, t147358, uint32_t(2)); })}; invoke(t147356, NM(367), SITE(101207), t147357, uint32_t(6)); }); });
(void)({ const Value t147359 = self; ({ const Value t147360[] = {X_69422, add(X_69422, long4_69426), add(y_69424, Value(2.46)), add(y_69424, Value(2.59)), Value((num(d_69423) - 0.02)), ({ const Value t147361[] = {c2_69425, Value(1.02)}; call(G.dim_2106, undefined, t147361, uint32_t(2)); })}; invoke(t147359, NM(367), SITE(101208), t147360, uint32_t(6)); }); });
return undefined;
}
// tyres 60588
Value w11045(const Call& c) { (void)c;   const Value lime_69528 = c.fn->held_()[0]; const Value K2_69524 = c.fn->held_()[1]; const Value a2_69525 = c.fn->held_()[2]; const Value b_69526 = c.fn->held_()[3]; const Value g_69527 = c.fn->held_()[4]; const Value S37_69530 = c.fn->held_()[5];  Value A3_69576 = c[0]; Value B13_69577 = c[1]; 
return f11038(A3_69576, B13_69577, 0.74, Value(function(w11046, "", 3, {lime_69528, K2_69524}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// hall 60670
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69653 = c[0]; Value a2_69654 = c[1]; Value b_69655 = c[2]; 
Value g_69656 = get(get(K2_69653, NM(1856), SITE(101340)), NM(330), SITE(101341));
if (truthy(({ const Value t147716 = ({ const Value t147715 = g_69656; !truthy(t147715) ? t147715 : Value(less(a2_69654, element(g_69656, 1.0), 0)); }); !truthy(t147716) ? t147716 : Value(less(b_69655, element(g_69656, 0.0), 1)); }))) {
{
if (less(a2_69654, element(g_69656, 0.0), 0)) {
(void)({ const Value t147717 = G.FENCE_2118; ({ const Value t147718[] = {K2_69653, a2_69654, element(g_69656, 0.0)}; invoke(t147717, NM(1690), SITE(101342), t147718, uint32_t(3)); }); });
}
if (less(b_69655, element(g_69656, 1.0), 1)) {
(void)({ const Value t147719 = G.FENCE_2118; ({ const Value t147720[] = {K2_69653, element(g_69656, 1.0), b_69655}; invoke(t147719, NM(1690), SITE(101343), t147720, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t147721 = K2_69653; ({ const Value t147722[] = {a2_69654, b_69655, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t147721, NM(367), SITE(101344), t147722, uint32_t(6)); }); });
(void)({ const Value t147723 = K2_69653; ({ const Value t147724[] = {a2_69654, b_69655, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t147725[] = {get(G.C2_2107, NM(3179), SITE(101345)), Value(0.9)}; call(G.dim_2106, undefined, t147725, uint32_t(2)); })}; invoke(t147723, NM(462), SITE(101346), t147724, uint32_t(7)); }); });
return undefined;
}
// function 62880
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70403 = c[0]; 
return ({ const Value t149862[] = {s2_70403, Value(0.5)}; call(G.branches_2190, undefined, t149862, uint32_t(2)); });
}
// netboats 69573
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71605 = c[0]; Value q2_71606 = c[1]; Value T6_71607 = c[2]; 
Value P15_71608 = f139(K2_71605, T6_71607, undefined);
{ double e_71610 = 0.0;
for (; (e_71610 < 2.0); (e_71610 = (e_71610 + 1.0))) {
{
double a2_71611 = ((-5.0) + (e_71610 * 5.4)); Value c2_71612 = ({ Value t152767 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t152767, Jmod(double(i32(num(({ double t152766 = e_71610; add(Value(t152766), get(q2_71606, NM(141), SITE(104333))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t152768 = P15_71608; ({ const Value t152769[] = {listed({listed({Value((a2_71611 - 2.2)), Value(0.95)}), listed({Value((a2_71611 - 1.6)), Value(0.0)}), listed({Value((a2_71611 + 1.5)), Value(0.0)}), listed({Value((a2_71611 + 2.4)), Value(1.1)}), listed({Value((a2_71611 + 0.4)), Value(0.78)})}), c2_71612}; invoke(t152768, NM(275), SITE(104334), t152769, uint32_t(2)); }); });
(void)({ const Value t152770 = P15_71608; ({ const Value t152771[] = {listed({listed({listed({Value((a2_71611 - 2.1)), Value(0.82)}), listed({Value((a2_71611 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t152770, NM(276), SITE(104335), t152771, uint32_t(3)); }); });
}
} }
(void)({ const Value t152772 = P15_71608; ({ const Value t152773[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t152772, NM(276), SITE(104336), t152773, uint32_t(3)); }); });
Value l_71609 = Value(array());
{ double e_71613 = 0.0;
for (; (e_71613 <= 12.0); (e_71613 = (e_71613 + 1.0))) {
(void)({ const Value t152775 = l_71609; ({ const Value t152776[] = {listed({listed({Value((4.0 + (e_71613 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_71613 * 0.4))), Value((0.55 + (0.2 * std::sin(e_71613))))})})}; invoke(t152775, NM(2), SITE(104337), t152776, uint32_t(1)); }); });
} }
(void)({ const Value t152777 = P15_71608; ({ const Value t152778[] = {l_71609, ({ const Value t152779 = K2_71605; ({ const Value t152780[] = {({ const Value t152781 = get(K2_71605, NM(192), SITE(104338)); ({ const Value t152782[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t152781, NM(297), SITE(104339), t152782, uint32_t(1)); }); }), Value(0.8)}; invoke(t152779, NM(263), SITE(104340), t152780, uint32_t(2)); }); }), Value(0.8)}; invoke(t152777, NM(276), SITE(104341), t152778, uint32_t(3)); }); });
if (truthy(({ const Value t152783[] = {K2_71605}; call(G.out4_2323, undefined, t152783, uint32_t(1)); }))) {
{
(void)({ const Value t152784[] = {K2_71605, q2_71606, Value(7.0), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(2.0), TX(742)})}; call(G.one3_2326, undefined, t152784, uint32_t(4)); });
(void)({ const Value t152785 = K2_71605; ({ const Value t152786[] = {add(get(q2_71606, NM(78), SITE(104342)), Value(8.4)), get(q2_71606, NM(139), SITE(104343)), ({ const Value t152787[] = {K2_71605, get(q2_71606, NM(141), SITE(104344)), made(SHAPE(260), {Value((-1.0))})}; call(G.kids_475, undefined, t152787, uint32_t(3)); })}; invoke(t152785, NM(157), SITE(104345), t152786, uint32_t(3)); }); });
}
}
return undefined;
}
// arch 71525
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72428 = c[0]; Value i_72429 = c[1]; Value T6_72430 = c[2]; 
const Value t154959 = T6_72430; needObject(t154959); Value r_72431 = get(t154959, NM(158), SITE(105580)); const Value t154960 = K2_72428; needObject(t154960); Value c2_72432 = get(t154960, NM(160), SITE(105581)); Value L5_72433 = get(t154960, NM(192), SITE(105582)); double m3_72434 = (num(get(T6_72430, NM(265), SITE(105583))) * 1.5); Value P15_72435 = ({ const Value t154961[] = {K2_72428, get(T6_72430, NM(114), SITE(105584)), add(get(T6_72430, NM(8), SITE(105585)), Value(2.0)), Value(m3_72434), get(T6_72430, NM(49), SITE(105586)), ({ const Value t154962[] = {K2_72428}; call(G.sunSide_2385, undefined, t154962, uint32_t(1)); })}; call(G.pen4_2359, undefined, t154961, uint32_t(6)); }); Value g_72436 = ({ const Value t154963[] = {K2_72428}; call(G.dusk2_2386, undefined, t154963, uint32_t(1)); });
(void)({ const double t154964 = 0.9; set(c2_72432, NM(183), Value(t154964), SITE(105587)); t154964; });
(void)({ const Value t154965 = c2_72432; invoke(t154965, NM(180), SITE(105588), nullptr, uint32_t(0)); });
Value l_72438 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_72439 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t154966 = l_72438; ({ const Value t154967[] = {Value(function(w11568, "", 2, {c2_72432, P15_72435}, 2))}; invoke(t154966, NM(21), SITE(105589), t154967, uint32_t(1)); }); });
(void)({ const Value t154968 = c2_72432; invoke(t154968, NM(185), SITE(105590), nullptr, uint32_t(0)); });
(void)({ const Value t154969 = q2_72439; ({ const Value t154970[] = {Value(function(w11569, "", 2, {c2_72432, P15_72435}, 2))}; invoke(t154969, NM(21), SITE(105591), t154970, uint32_t(1)); }); });
(void)({ const Value t154971 = c2_72432; invoke(t154971, NM(185), SITE(105592), nullptr, uint32_t(0)); });
(void)({ const Value t154972 = f11567(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_72428, i_72429, L5_72433, g_72436); set(c2_72432, NM(27), t154972, SITE(105593)); t154972; });
(void)({ const Value t154973 = c2_72432; ({ const Value t154974[] = {TX(288)}; invoke(t154973, NM(182), SITE(105594), t154974, uint32_t(1)); }); });
(void)({ const Value t154975 = get(T6_72430, NM(49), SITE(105595)); set(c2_72432, NM(179), t154975, SITE(105596)); t154975; });
(void)({ const Value t154976 = c2_72432; invoke(t154976, NM(184), SITE(105597), nullptr, uint32_t(0)); });
(void)({ const Value t154977 = P15_72435; ({ const Value t154978[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t154979 = K2_72428; ({ const Value t154980[] = {({ const Value t154981 = get(K2_72428, NM(192), SITE(105598)); ({ const Value t154982[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t154981, NM(297), SITE(105599), t154982, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L5_72433, NM(292), SITE(105600)))))))}; invoke(t154979, NM(263), SITE(105601), t154980, uint32_t(2)); }); }), Value(false)}; invoke(t154977, NM(275), SITE(105602), t154978, uint32_t(3)); }); });
(void)({ const Value t154983 = P15_72435; ({ const Value t154984[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t154985 = K2_72428; ({ const Value t154986[] = {({ const Value t154987 = get(K2_72428, NM(192), SITE(105603)); ({ const Value t154988[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t154987, NM(297), SITE(105604), t154988, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_72433, NM(292), SITE(105605)))))))}; invoke(t154985, NM(263), SITE(105606), t154986, uint32_t(2)); }); }), Value(false)}; invoke(t154983, NM(275), SITE(105607), t154984, uint32_t(3)); }); });
(void)({ const Value t154989 = P15_72435; ({ const Value t154990[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t154991 = K2_72428; ({ const Value t154992[] = {({ const Value t154993 = get(K2_72428, NM(192), SITE(105608)); ({ const Value t154994[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t154993, NM(297), SITE(105609), t154994, uint32_t(1)); }); }), Value(0.6)}; invoke(t154991, NM(263), SITE(105610), t154992, uint32_t(2)); }); }), Value(0.8)}; invoke(t154989, NM(276), SITE(105611), t154990, uint32_t(3)); }); });
(void)({ r_72431; undefined; });
return undefined;
}
// stall 71868
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72710 = c[0]; Value q2_72711 = c[1]; Value T6_72712 = c[2]; 
Value P15_72713 = ({ const Value t155778[] = {K2_72710, q2_72711, T6_72712}; call(G.straight_2396, undefined, t155778, uint32_t(3)); }); Value wood5_72714 = ({ const Value t155779 = T6_72712; ({ const Value t155780[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t155779, NM(182), SITE(106179), t155780, uint32_t(1)); }); });
(void)({ const Value t155781 = P15_72713; ({ const Value t155782[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_72714, Value(Jmax(1.5, (0.09 * num(get(T6_72712, NM(265), SITE(106180))))))}; invoke(t155781, NM(276), SITE(106181), t155782, uint32_t(3)); }); });
(void)({ const Value t155783 = P15_72713; ({ const Value t155784[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t155785 = T6_72712; ({ const Value t155786[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t155785, NM(182), SITE(106182), t155786, uint32_t(1)); }); })}; invoke(t155783, NM(275), SITE(106183), t155784, uint32_t(2)); }); });
(void)({ const Value t155787 = P15_72713; ({ const Value t155788[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_72714}; invoke(t155787, NM(113), SITE(106184), t155788, uint32_t(5)); }); });
{ double e_72715 = 0.0;
for (; (e_72715 < 5.0); (e_72715 = (e_72715 + 1.0))) {
(void)({ const Value t155790 = P15_72713; ({ const Value t155791[] = {Value(((-2.0) + (e_72715 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t155792 = T6_72712; ({ const Value t155793[] = {({ Value t155794 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t155794, Jmod(e_72715, 3.0)); })}; invoke(t155792, NM(182), SITE(106185), t155793, uint32_t(1)); }); }), Value(false)}; invoke(t155790, NM(113), SITE(106186), t155791, uint32_t(6)); }); });
} }
{ double e_72716 = 0.0;
for (; (e_72716 < 9.0); (e_72716 = (e_72716 + 1.0))) {
(void)({ const Value t155796 = P15_72713; ({ const Value t155797[] = {Value(((-1.9) + (e_72716 * 0.46))), Value(0.86), Value(0.06), ({ const Value t155798 = T6_72712; ({ const Value t155799[] = {(truthy(double(i32(e_72716) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t155798, NM(182), SITE(106187), t155799, uint32_t(1)); }); })}; invoke(t155796, NM(262), SITE(106188), t155797, uint32_t(4)); }); });
} }
(void)({ const Value t155800 = P15_72713; ({ const Value t155801[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t155802 = T6_72712; ({ const Value t155803[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t155802, NM(182), SITE(106189), t155803, uint32_t(1)); }); })}; invoke(t155800, NM(113), SITE(106190), t155801, uint32_t(5)); }); });
(void)({ const Value t155804 = P15_72713; ({ const Value t155805[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t155806 = T6_72712; ({ const Value t155807[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t155806, NM(182), SITE(106191), t155807, uint32_t(1)); }); }), Value(1.2)}; invoke(t155804, NM(276), SITE(106192), t155805, uint32_t(3)); }); });
(void)({ const Value t155808 = K2_72710; ({ const Value t155809[] = {Value((num(get(q2_72711, NM(78), SITE(106193))) - 1.2)), add(get(q2_72711, NM(139), SITE(106194)), Value(0.5)), ({ Obj* t155810 = object(4); copyInto(t155810, ({ const Value t155811 = K2_72710; ({ const Value t155812[] = {get(q2_72711, NM(141), SITE(106195))}; invoke(t155811, NM(379), SITE(106196), t155812, uint32_t(1)); }); })); t155810->put(NM(162), TX(806)); t155810->put(NM(144), TX(1224)); t155810->put(NM(756), TX(1288)); Value{t155810}; })}; invoke(t155808, NM(157), SITE(106197), t155809, uint32_t(3)); }); });
if (less(({ const Value t155813 = T6_72712; ({ const Value t155814[] = {Value(1.0)}; invoke(t155813, NM(158), SITE(106198), t155814, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155815 = K2_72710; ({ const Value t155816[] = {add(get(q2_72711, NM(78), SITE(106199)), Value(3.4)), Value((num(get(q2_72711, NM(139), SITE(106200))) - 0.4)), ({ Obj* t155817 = object(3); copyInto(t155817, ({ const Value t155818 = K2_72710; ({ const Value t155819[] = {add(get(q2_72711, NM(141), SITE(106201)), Value(9.0))}; invoke(t155818, NM(379), SITE(106202), t155819, uint32_t(1)); }); })); t155817->put(NM(145), Value((-1.0))); t155817->put(NM(58), TX(978)); Value{t155817}; })}; invoke(t155815, NM(157), SITE(106203), t155816, uint32_t(3)); }); });
}
return undefined;
}
// function 74529
Value w11826(const Call& c) { (void)c;     Value a2_73632 = c[0]; 
return listed({listed({a2_73632, Value(0.0)}), listed({a2_73632, Value(3.0)})});
}
// lakesail 75115
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73949 = c[0]; Value i_73950 = c[1]; Value T6_73951 = c[2]; 
if (less(get(({ const Value t158634 = get(K2_73949, NM(150), SITE(107887)); ({ const Value t158635[] = {get(i_73950, NM(78), SITE(107888)), Value(13.0)}; invoke(t158634, NM(54), SITE(107889), t158635, uint32_t(2)); }); }), NM(135), SITE(107890)), Value(5.0), 0)) {
return undefined;
}
Value o_73952 = ({ const Value t158636[] = {K2_73949, i_73950, T6_73951, Value(1.2), Value(420.0)}; call(G.afloat2_2234, undefined, t158636, uint32_t(5)); });
if (!truthy(o_73952)) {
return undefined;
}
Value P15_73953 = ({ const Value t158637[] = {K2_73949, get(o_73952, NM(571), SITE(107891)), made(SHAPE(1801), {get(o_73952, NM(145), SITE(107892)), Value(Jmax(1.0, (1.6 / num(get(o_73952, NM(265), SITE(107893))))))})}; call(G.kit3_2511, undefined, t158637, uint32_t(3)); });
for (Walk t158638(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t158638.next();) { const Value t158639 = listOf(t158638.now()); Value a2_73954 = element(t158639, 0.0); Value k_73955 = element(t158639, 1.0); Value q2_73956 = element(t158639, 2.0);
{
double e_73957 = (0.04 * std::sin(num(add(Value((num(get(K2_73949, NM(154), SITE(107894))) * 0.8)), a2_73954))));
(void)({ const Value t158640 = P15_73953; ({ const Value t158641[] = {listed({listed({Value((num(a2_73954) - (3.4 * num(k_73955)))), Value(0.0)}), listed({Value((num(a2_73954) - (3.7 * num(k_73955)))), Value((0.8 * num(k_73955)))}), listed({add(a2_73954, Value((3.6 * num(k_73955)))), Value((0.9 * num(k_73955)))}), listed({add(a2_73954, Value((2.8 * num(k_73955)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t158640, NM(275), SITE(107895), t158641, uint32_t(2)); }); });
(void)({ const Value t158642 = P15_73953; ({ const Value t158643[] = {listed({listed({Value(({ double t158644 = (num(a2_73954) - 0.1); (t158644 + ((10.0 * num(k_73955)) * e_73957)); })), Value((10.4 * num(k_73955)))}), listed({Value((num(a2_73954) - 0.1)), Value((1.4 * num(k_73955)))}), listed({Value((num(a2_73954) - (3.2 * num(k_73955)))), Value((1.5 * num(k_73955)))})}), q2_73956}; invoke(t158642, NM(275), SITE(107896), t158643, uint32_t(2)); }); });
(void)({ const Value t158645 = P15_73953; ({ const Value t158646[] = {listed({listed({({ Value t158647 = add(a2_73954, Value(0.2)); add(t158647, Value(((9.0 * num(k_73955)) * e_73957))); }), Value((9.0 * num(k_73955)))}), listed({add(a2_73954, Value(0.2)), Value((1.5 * num(k_73955)))}), listed({add(a2_73954, Value((3.2 * num(k_73955)))), Value((1.3 * num(k_73955)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t158645, NM(275), SITE(107897), t158646, uint32_t(2)); }); });
(void)({ const Value t158648[] = {K2_73949, P15_73953, Value((num(a2_73954) - (3.0 * num(k_73955)))), add(a2_73954, Value((3.0 * num(k_73955)))), Value(1.1)}; call(G.mirror_477, undefined, t158648, uint32_t(5)); });
}
}
(void)({ const double t158649 = 1.0; set(get(K2_73949, NM(160), SITE(107898)), NM(30), Value(t158649), SITE(107899)); t158649; });
return undefined;
}
// saltcamp 75761
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74411 = c[0]; Value q2_74412 = c[1]; Value T6_74413 = c[2]; 
Value P15_74414 = f139(K2_74411, T6_74413, undefined);
(void)({ const Value t159817[] = {P15_74414, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2546, undefined, t159817, uint32_t(5)); });
(void)({ const Value t159818[] = {P15_74414, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2546, undefined, t159818, uint32_t(5)); });
(void)({ const Value t159819[] = {K2_74411, q2_74412, Value(8.0), TX(657), Value(7.0), TX(8191), Value((-1.0))}; call(G.lying2_2542, undefined, t159819, uint32_t(7)); });
if (truthy(({ const Value t159820[] = {K2_74411}; call(G.out5_2534, undefined, t159820, uint32_t(1)); }))) {
{
(void)({ const Value t159821[] = {K2_74411, q2_74412, Value((-1.2)), made(SHAPE(4), {TX(1224), Value(1.0)})}; call(G.one4_2537, undefined, t159821, uint32_t(4)); });
(void)({ const Value t159822[] = {K2_74411, q2_74412, Value(3.8), made(SHAPE(286), {TX(977), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t159822, uint32_t(5)); });
}
}
if (less(get(get(K2_74411, NM(192), SITE(108606)), NM(224), SITE(108607)), Value(0.3), 1)) {
(void)({ const Value t159823 = P15_74414; ({ const Value t159824[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_466, Value(0.5)}; invoke(t159823, NM(289), SITE(108608), t159824, uint32_t(5)); }); });
}
return undefined;
}
// ditchkids 76721
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75001 = c[0]; Value q2_75002 = c[1]; Value T6_75003 = c[2]; 
if (!truthy(({ const Value t161250[] = {K2_75001}; call(G.out5_2534, undefined, t161250, uint32_t(1)); }))) {
return undefined;
}
Value P15_75004 = f139(K2_75001, T6_75003, undefined);
(void)({ const Value t161251 = P15_75004; ({ const Value t161252[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t161253 = K2_75001; ({ const Value t161254[] = {({ const Value t161255 = K2_75001; ({ const Value t161256[] = {get(get(K2_75001, NM(192), SITE(109486)), NM(303), SITE(109487)), get(get(K2_75001, NM(192), SITE(109488)), NM(79), SITE(109489)), Value(0.4)}; invoke(t161255, NM(264), SITE(109490), t161256, uint32_t(3)); }); })}; invoke(t161253, NM(263), SITE(109491), t161254, uint32_t(1)); }); }), Value(false)}; invoke(t161251, NM(275), SITE(109492), t161252, uint32_t(3)); }); });
{ double e_75005 = 0.0;
for (; (e_75005 < 2.0); (e_75005 = (e_75005 + 1.0))) {
{
double a2_75006 = ({ double t161259 = ((-1.6) + (e_75005 * 2.6)); (t161259 + (0.5 * std::sin(({ double t161258 = (num(get(K2_75001, NM(154), SITE(109493))) * 0.3); (t161258 + e_75005); })))); });
(void)({ const Value t161260 = P15_75004; ({ const Value t161261[] = {Value(a2_75006), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t161260, NM(278), SITE(109494), t161261, uint32_t(5)); }); });
(void)({ const Value t161262 = K2_75001; ({ const Value t161263[] = {add(get(q2_75002, NM(78), SITE(109495)), Value(a2_75006)), get(q2_75002, NM(139), SITE(109496)), ({ const Value t161264[] = {K2_75001, ({ Value t161265 = get(q2_75002, NM(141), SITE(109497)); add(t161265, Value(e_75005)); }), made(SHAPE(1461), {TX(1224), Value((truthy(e_75005) ? (-1.0) : 1.0)), TX(8225)})}; call(G.kids_475, undefined, t161264, uint32_t(3)); })}; invoke(t161262, NM(157), SITE(109498), t161263, uint32_t(3)); }); });
}
} }
(void)({ const Value t161266 = K2_75001; ({ const Value t161267[] = {add(get(q2_75002, NM(78), SITE(109499)), Value(4.6)), get(q2_75002, NM(139), SITE(109500)), ({ const Value t161268[] = {K2_75001, add(get(q2_75002, NM(141), SITE(109501)), Value(4.0)), made(SHAPE(4), {TX(1317), Value((-1.0))})}; call(G.kids_475, undefined, t161268, uint32_t(3)); })}; invoke(t161266, NM(157), SITE(109502), t161267, uint32_t(3)); }); });
return undefined;
}
// tractorold 76738
Value w12063(const Call& c) { (void)c;     Value K2_75014 = c[0]; Value q2_75015 = c[1]; Value T6_75016 = c[2]; 
Value P15_75017 = f139(K2_75014, T6_75016, made(SHAPE(260), {Value((less(({ const Value t161283 = T6_75016; ({ const Value t161284[] = {Value(1.0)}; invoke(t161283, NM(158), SITE(109510), t161284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_75018 = ({ Value t161285 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t161285, Jmod(std::fabs(num(get(q2_75015, NM(141), SITE(109511)))), 3.0)); });
(void)({ const Value t161286 = T6_75016; ({ const Value t161287[] = {get(T6_75016, NM(7), SITE(109512)), get(T6_75016, NM(8), SITE(109513)), Value(1.8)}; invoke(t161286, NM(341), SITE(109514), t161287, uint32_t(3)); }); });
(void)({ const Value t161288 = P15_75017; ({ const Value t161289[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_75018}; invoke(t161288, NM(113), SITE(109515), t161289, uint32_t(5)); }); });
(void)({ const Value t161290 = P15_75017; ({ const Value t161291[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_75017, NM(269), SITE(109516)), Value(1.6)}; invoke(t161290, NM(276), SITE(109517), t161291, uint32_t(3)); }); });
(void)({ const Value t161292 = P15_75017; ({ const Value t161293[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_75017, NM(269), SITE(109518)), Value(2.2)}; invoke(t161292, NM(276), SITE(109519), t161293, uint32_t(3)); }); });
(void)({ const Value t161294 = P15_75017; ({ const Value t161295[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_75018}; invoke(t161294, NM(113), SITE(109520), t161295, uint32_t(5)); }); });
(void)({ const Value t161296 = P15_75017; ({ const Value t161297[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t161296, NM(262), SITE(109521), t161297, uint32_t(4)); }); });
(void)({ const Value t161298 = P15_75017; ({ const Value t161299[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_75018}; invoke(t161298, NM(262), SITE(109522), t161299, uint32_t(4)); }); });
(void)({ const Value t161300 = P15_75017; ({ const Value t161301[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t161300, NM(262), SITE(109523), t161301, uint32_t(4)); }); });
(void)({ const Value t161302 = P15_75017; ({ const Value t161303[] = {Value(1.3), Value(0.42), Value(0.2), c2_75018}; invoke(t161302, NM(262), SITE(109524), t161303, uint32_t(4)); }); });
return undefined;
}
// umbrella4 78205
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75608 = c[0]; 
double lean5_75610 = (0.12 * (num(f12167(1.0, s2_75608)) - 0.5)); Value L5_75611 = Value(array()); Value W9_75612 = listed({({ const Value t162789[] = {Value(0.0), Value(0.0), Value((lean5_75610 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2588, undefined, t162789, uint32_t(6)); })}); double n3_75613 = (3.0 + double(i32((num(f12167(2.0, s2_75608)) * 2.6)) | i32(0.0))); double y02_75614 = (0.74 + (0.06 * num(f12167(3.0, s2_75608))));
{ double i_75616 = 0.0;
for (; (i_75616 < n3_75613); (i_75616 = (i_75616 + 1.0))) {
{
double u_75617 = ((n3_75613 > 1.0) ? (((i_75616 / (n3_75613 - 1.0)) * 2.0) - 1.0) : 0.0); double x_75618 = (lean5_75610 + (u_75617 * (0.46 + (0.14 * num(f12167(4.0, s2_75608)))))); double y_75619 = ((y02_75614 - ((0.05 * u_75617) * u_75617)) + (0.06 * num(f12167((10.0 + i_75616), s2_75608))));
(void)({ const Value t162791 = W9_75612; ({ const Value t162792[] = {({ const Value t162793[] = {Value((lean5_75610 * 0.6)), Value(0.33), Value((x_75618 * 0.55)), Value((y02_75614 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2588, undefined, t162793, uint32_t(6)); }), ({ const Value t162794[] = {Value((x_75618 * 0.55)), Value((y02_75614 - 0.16)), Value(x_75618), Value((y_75619 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2588, undefined, t162794, uint32_t(6)); })}; invoke(t162791, NM(2), SITE(110438), t162792, uint32_t(2)); }); });
(void)({ const Value t162795 = L5_75611; ({ const Value t162796[] = {({ const Value t162797[] = {Value(({ double t162798 = (num(s2_75608) * 9.0); (t162798 + i_75616); })), Value(x_75618), Value(y_75619), Value((0.27 + (0.12 * num(f12167((20.0 + i_75616), s2_75608))))), Value((0.13 + (0.07 * num(f12167((30.0 + i_75616), s2_75608)))))}; call(G.cushion_2590, undefined, t162797, uint32_t(5)); })}; invoke(t162795, NM(2), SITE(110439), t162796, uint32_t(1)); }); });
}
} }
(void)({ const Value t162799 = L5_75611; ({ const Value t162800[] = {({ const Value t162801[] = {Value(((num(s2_75608) * 9.0) + 8.0)), Value(lean5_75610), Value((y02_75614 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2590, undefined, t162801, uint32_t(5)); })}; invoke(t162799, NM(2), SITE(110440), t162800, uint32_t(1)); }); });
return ({ const Value t162802[] = {({ const Value t162803[] = {L5_75611, W9_75612}; call(G.many2_2587, undefined, t162803, uint32_t(2)); }), G.flat4_2592}; call(G.far3_2591, undefined, t162802, uint32_t(2)); });
}
// all2 78444
Value w12228(const Call& c) { (void)c;     Value P15_75870 = c[0]; 
return Value(less(get(P15_75870, NM(265), SITE(110513)), Value(4.2), 1));
}
// zebras 78747
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75989 = c[0]; Value q2_75990 = c[1]; Value T6_75991 = c[2]; 
(void)f2924(K2_75989, q2_75990, T6_75991, TX(1696), ({ const Value t163272[] = {T6_75991, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2631, undefined, t163272, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// airstrip 80005
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76881 = c[0]; Value i_76882 = c[1]; Value T6_76883 = c[2]; 
if (!truthy(({ const Value t165941[] = {K2_76881, i_76882, Value((-30.0)), Value(30.0)}; call(G.wide2_2651, undefined, t165941, uint32_t(4)); }))) {
return undefined;
}
Value P15_76884 = ({ const Value t165942[] = {K2_76881, i_76882, T6_76883, Value((-4.0))}; call(G.at8_2650, undefined, t165942, uint32_t(4)); }); Value w_76885 = ({ const Value t165943 = T6_76883; ({ const Value t165944[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t165943, NM(270), SITE(112374), t165944, uint32_t(1)); }); }); Value r_76886 = ({ const Value t165945 = T6_76883; ({ const Value t165946[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t165945, NM(270), SITE(112375), t165946, uint32_t(1)); }); });
(void)({ const Value t165947 = P15_76884; ({ const Value t165948[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_76883, NM(49), SITE(112376)), Value(1.4)}; invoke(t165947, NM(276), SITE(112377), t165948, uint32_t(3)); }); });
for (Walk t165949(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t165949.next();) { const Value t165950 = listOf(t165949.now()); Value a2_76888 = element(t165950, 0.0); Value b_76889 = element(t165950, 1.0);
(void)({ const Value t165951 = P15_76884; ({ const Value t165952[] = {a2_76888, b_76889, Value(0.3), ({ const Value t165953 = T6_76883; ({ const Value t165954[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t165953, NM(270), SITE(112378), t165954, uint32_t(1)); }); }), Value(true)}; invoke(t165951, NM(262), SITE(112379), t165952, uint32_t(5)); }); });
}
(void)({ const Value t165955 = P15_76884; ({ const Value t165956[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_76885}; invoke(t165955, NM(275), SITE(112380), t165956, uint32_t(2)); }); });
(void)({ const Value t165957 = P15_76884; ({ const Value t165958[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t165959 = T6_76883; ({ const Value t165960[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t165959, NM(270), SITE(112381), t165960, uint32_t(1)); }); })}; invoke(t165957, NM(275), SITE(112382), t165958, uint32_t(2)); }); });
(void)({ const Value t165961 = P15_76884; ({ const Value t165962[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_76886}; invoke(t165961, NM(275), SITE(112383), t165962, uint32_t(2)); }); });
(void)({ const Value t165963 = P15_76884; ({ const Value t165964[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_76883, NM(49), SITE(112384)), Value(1.4)}; invoke(t165963, NM(276), SITE(112385), t165964, uint32_t(3)); }); });
(void)({ const Value t165965 = P15_76884; ({ const Value t165966[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_76883, NM(49), SITE(112386)), Value(1.2)}; invoke(t165965, NM(276), SITE(112387), t165966, uint32_t(3)); }); });
double s2_76887 = ({ double t165968 = Jsign(({ const double t165967 = (-num(get(get(K2_76881, NM(151), SITE(112388)), NM(302), SITE(112389)))); truthy(t165967) ? t165967 : 1.0; })); (t165968 * Jmin(1.0, (num(get(get(K2_76881, NM(151), SITE(112390)), NM(345), SITE(112391))) / 7.0))); });
(void)({ const Value t165969 = P15_76884; ({ const Value t165970[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_76887))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_76887)))))}), listed({Value((14.0 + (2.8 * s2_76887))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_76887)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t165971 = T6_76883; ({ const Value t165972[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t165971, NM(270), SITE(112392), t165972, uint32_t(1)); }); })}; invoke(t165969, NM(275), SITE(112393), t165970, uint32_t(2)); }); });
(void)({ const Value t165973[] = {K2_76881, P15_76884, get(T6_76883, NM(270), SITE(112394)), get(i_76882, NM(137), SITE(112395)), made(SHAPE(1973), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7305, undefined, t165973, uint32_t(5)); });
return undefined;
}
// function 80589
Value w12453(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value c2_77038 = c.fn->held_()[1]; const Value i_77033 = c.fn->held_()[2];  Value n3_77054 = c[0]; Value X_77055 = c[1]; Value z_77056 = c[2]; Value o_77057 = c[3]; 
return f12450(X_77055, z_77056, Value(function(w12454, "", 0, {K2_77032, n3_77054, X_77055, z_77056, o_77057}, 2)), c2_77038, K2_77032, i_77033);
}
// function 80854
Value w12492(const Call& c) { (void)c;   const Value P15_77157 = c.fn->held_()[0]; const Value mat5_77158 = c.fn->held_()[1];   
{ double e_77167 = 0.0;
for (; (e_77167 < 3.0); (e_77167 = (e_77167 + 1.0))) {
{
double x_77168 = (1.5 + (e_77167 * 0.62)); double h4_77169 = 1.05;
(void)({ const Value t166731 = P15_77157; ({ const Value t166732[] = {listed({listed({Value((x_77168 - 0.24)), Value(0.0)}), listed({Value((x_77168 - 0.3)), Value(0.6)}), listed({Value((x_77168 - 0.2)), Value(h4_77169)}), listed({Value((x_77168 + 0.2)), Value(h4_77169)}), listed({Value((x_77168 + 0.3)), Value(0.6)}), listed({Value((x_77168 + 0.24)), Value(0.0)})}), ({ const Value t166733[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_77158, undefined, t166733, uint32_t(1)); })}; invoke(t166731, NM(275), SITE(112856), t166732, uint32_t(2)); }); });
(void)({ const Value t166734 = P15_77157; ({ const Value t166735[] = {listed({listed({Value((x_77168 - 0.22)), Value((h4_77169 - 0.04))}), listed({Value((x_77168 - 0.1)), Value((h4_77169 + 0.2))}), listed({Value((x_77168 + 0.12)), Value((h4_77169 + 0.2))}), listed({Value((x_77168 + 0.22)), Value((h4_77169 - 0.04))})}), ({ const Value t166736[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_77158, undefined, t166736, uint32_t(1)); })}; invoke(t166734, NM(275), SITE(112857), t166735, uint32_t(2)); }); });
}
} }
return undefined;
}
// thicket 81564
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77576 = c[0]; 
Value m3_77577 = Value(array());
(void)f12584(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_77577, s2_77576);
(void)f12584(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_77577, s2_77576);
(void)f12584(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t167702[] = {s2_77576, Value(5.0)}; call(G.hash_264, undefined, t167702, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_77577, s2_77576);
return ({ const Value t167703[] = {m3_77577}; call(G.many3_2717, undefined, t167703, uint32_t(1)); });
}
// kilns 82457
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77841 = c[0]; Value i_77842 = c[1]; Value T6_77843 = c[2]; 
const Value t168331 = T6_77843; needObject(t168331); Value r_77844 = get(t168331, NM(158), SITE(113770)); Value P15_77845 = ({ const Value t168332[] = {K2_77841, get(T6_77843, NM(114), SITE(113771)), add(get(T6_77843, NM(8), SITE(113772)), Value(1.0)), get(T6_77843, NM(265), SITE(113773)), get(T6_77843, NM(49), SITE(113774))}; call(G.pen5_2707, undefined, t168332, uint32_t(5)); }); const Value t168333 = K2_77841; needObject(t168333); Value c2_77846 = get(t168333, NM(160), SITE(113775)); Value time_77847 = get(t168333, NM(154), SITE(113776)); double n3_77848 = (3.0 + double(i32((num(({ const Value t168334[] = {Value(1.0)}; call(r_77844, undefined, t168334, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t168335 = 0.9; set(c2_77846, NM(183), Value(t168335), SITE(113777)); t168335; });
(void)({ const Value t168336 = P15_77845; ({ const Value t168337[] = {Value((((-n3_77848) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t168338 = T6_77843; ({ const Value t168339[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t168338, NM(270), SITE(113778), t168339, uint32_t(1)); }); })}; invoke(t168336, NM(113), SITE(113779), t168337, uint32_t(5)); }); });
(void)({ const Value t168340 = P15_77845; ({ const Value t168341[] = {listed({listed({Value((((-n3_77848) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_77848) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_77848) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t168342 = T6_77843; ({ const Value t168343[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t168342, NM(270), SITE(113780), t168343, uint32_t(1)); }); })}; invoke(t168340, NM(275), SITE(113781), t168341, uint32_t(2)); }); });
{ double j_77849 = 0.0;
for (; (j_77849 < n3_77848); (j_77849 = (j_77849 + 1.0))) {
{
double a2_77850 = (((j_77849 - (n3_77848 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t168345 = P15_77845; ({ const Value t168346[] = {listed({listed({Value((a2_77850 - 4.0)), Value(0.0)}), listed({Value((a2_77850 - 4.6)), Value(6.0), Value((a2_77850 - 1.0)), Value(10.6)}), listed({Value((a2_77850 - 0.9)), Value(12.0)}), listed({Value((a2_77850 + 0.9)), Value(12.0)}), listed({Value((a2_77850 + 1.0)), Value(10.6)}), listed({Value((a2_77850 + 4.6)), Value(6.0), Value((a2_77850 + 4.0)), Value(0.0)})}), ({ const Value t168347 = T6_77843; ({ const Value t168348[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t168347, NM(270), SITE(113782), t168348, uint32_t(1)); }); })}; invoke(t168345, NM(522), SITE(113783), t168346, uint32_t(2)); }); });
(void)({ const Value t168349 = P15_77845; ({ const Value t168350[] = {listed({listed({Value((a2_77850 - 1.0)), Value(0.0)}), listed({Value((a2_77850 - 1.0)), Value(2.2), Value(a2_77850), Value(2.3)}), listed({Value((a2_77850 + 1.0)), Value(2.2), Value((a2_77850 + 1.0)), Value(0.0)})}), ({ const Value t168351 = K2_77841; ({ const Value t168352[] = {({ const Value t168353 = K2_77841; ({ const Value t168354[] = {({ const Value t168355 = get(K2_77841, NM(192), SITE(113784)); ({ const Value t168356[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t168355, NM(297), SITE(113785), t168356, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_77849, 2.0)) ? (0.9 * num(get(get(K2_77841, NM(192), SITE(113786)), NM(224), SITE(113787)))) : 0.0))}; invoke(t168353, NM(264), SITE(113788), t168354, uint32_t(3)); }); })}; invoke(t168351, NM(263), SITE(113789), t168352, uint32_t(1)); }); })}; invoke(t168349, NM(522), SITE(113790), t168350, uint32_t(2)); }); });
if (less(get(T6_77843, NM(265), SITE(113791)), Value(1.6), 1)) {
(void)({ const Value t168357 = P15_77845; ({ const Value t168358[] = {({ const Value t168359 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t168360[] = {Value(function(w12637, "", 1, {Value(a2_77850)}, 2))}; invoke(t168359, NM(16), SITE(113792), t168360, uint32_t(1)); }); }), ({ const Value t168361 = K2_77841; ({ const Value t168362[] = {G.BLACK12_2699, Value(0.22)}; invoke(t168361, NM(263), SITE(113793), t168362, uint32_t(2)); }); }), Value(0.7)}; invoke(t168357, NM(276), SITE(113794), t168358, uint32_t(3)); }); });
}
if ((Jmod(j_77849, 2.0) == 0.0)) {
{ double e_77852 = 0.0;
for (; (e_77852 < 6.0); (e_77852 = (e_77852 + 1.0))) {
{
Value u_77853 = ({ double t168364 = e_77852; f61(time_77847, 0.06, t168364, Value(6.0), Value((j_77849 * 0.2))); });
(void)({ Value t168372 = ({ const Value t168365 = P15_77845; ({ const Value t168366[] = {Value((a2_77850 + (num(u_77853) * 14.0)))}; invoke(t168365, NM(114), SITE(113795), t168366, uint32_t(1)); }); }); Value t168373 = ({ const Value t168367 = P15_77845; ({ const Value t168368[] = {Value((12.5 + (num(u_77853) * 13.0)))}; invoke(t168367, NM(271), SITE(113796), t168368, uint32_t(1)); }); }); double t168374 = ({ double t168369 = (0.7 + (num(u_77853) * 3.0)); (t168369 * num(get(T6_77843, NM(265), SITE(113797)))); }); Value t168375 = ({ const Value t168370 = K2_77841; ({ const Value t168371[] = {get(get(K2_77841, NM(192), SITE(113798)), NM(303), SITE(113799)), get(get(K2_77841, NM(192), SITE(113800)), NM(49), SITE(113801)), Value(0.25)}; invoke(t168370, NM(264), SITE(113802), t168371, uint32_t(3)); }); }); double t168376 = (0.4 * (1.0 - num(u_77853))); f69(c2_77846, t168372, t168373, t168374, t168375, Value(t168376), Value(e_77852)); });
}
} }
}
if (truthy(({ const bool t168377 = less(get(get(K2_77841, NM(192), SITE(113803)), NM(224), SITE(113804)), Value(0.01), 1); !t168377 ? Value(t168377) : Value(Jmod(j_77849, 2.0)); }))) {
(void)({ const Value t168378[] = {K2_77841, ({ const Value t168379 = P15_77845; ({ const Value t168380[] = {Value(a2_77850)}; invoke(t168379, NM(114), SITE(113805), t168380, uint32_t(1)); }); }), ({ const Value t168381 = P15_77845; ({ const Value t168382[] = {Value(1.0)}; invoke(t168381, NM(271), SITE(113806), t168382, uint32_t(1)); }); }), Value((5.0 * num(get(T6_77843, NM(265), SITE(113807))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_77841, NM(192), SITE(113808)), NM(224), SITE(113809)))))}; call(G.glow3_2708, undefined, t168378, uint32_t(6)); });
}
}
} }
return undefined;
}
// washing 83330
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78490 = c[0]; Value q2_78491 = c[1]; Value T6_78492 = c[2]; 
Value P15_78493 = ({ const Value t170378[] = {K2_78490, get(T6_78492, NM(7), SITE(115132)), get(T6_78492, NM(8), SITE(115133)), get(T6_78492, NM(265), SITE(115134)), get(T6_78492, NM(269), SITE(115135))}; call(G.pen5_2707, undefined, t170378, uint32_t(5)); });
(void)({ const double t170379 = 0.9; set(get(K2_78490, NM(160), SITE(115136)), NM(183), Value(t170379), SITE(115137)); t170379; });
(void)({ const Value t170380[] = {K2_78490, P15_78493, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t170381 = T6_78492; ({ const Value t170382[] = {Value(1.0)}; invoke(t170381, NM(158), SITE(115138), t170382, uint32_t(1)); }); }))))), Value(1.9), get(q2_78491, NM(141), SITE(115139)), get(T6_78492, NM(182), SITE(115140))}; call(G.washing_2758, undefined, t170380, uint32_t(7)); });
if (less(({ const Value t170383 = T6_78492; ({ const Value t170384[] = {Value(2.0)}; invoke(t170383, NM(158), SITE(115141), t170384, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170385 = K2_78490; ({ const Value t170386[] = {Value((num(get(q2_78491, NM(78), SITE(115142))) - 3.8)), get(q2_78491, NM(139), SITE(115143)), ({ Obj* t170387 = object(3); copyInto(t170387, ({ const Value t170388 = K2_78490; ({ const Value t170389[] = {get(q2_78491, NM(141), SITE(115144))}; invoke(t170388, NM(379), SITE(115145), t170389, uint32_t(1)); }); })); t170387->put(NM(144), TX(979)); t170387->put(NM(145), Value(1.0)); Value{t170387}; })}; invoke(t170385, NM(157), SITE(115146), t170386, uint32_t(3)); }); });
}
return undefined;
}
// function 83799
Value w12725(const Call& c) { (void)c;   const Value a2_78670 = c.fn->held_()[0];  const Value t170900 = listOf(c[0]); Value x_78672 = element(t170900, 0.0); Value y_78673 = element(t170900, 1.0); 
return listed({({ Value t170901 = add(a2_78670, Value(0.1)); add(t170901, Value((num(x_78672) * 3.4))); }), Value((0.5 + (num(y_78673) * 3.2)))});
}
// ropebridge 86359
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79845 = c[0]; Value i_79846 = c[1]; Value T6_79847 = c[2]; 
Value P15_79848 = ({ const Value t174127[] = {K2_79845, T6_79847, ({ const Value t174128[] = {T6_79847}; call(G.flip_2824, undefined, t174128, uint32_t(1)); })}; call(G.P02_2821, undefined, t174127, uint32_t(3)); }); Value st6_79849 = ({ const Value t174129 = T6_79847; ({ const Value t174130[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t174129, NM(270), SITE(117419), t174130, uint32_t(1)); }); });
(void)({ const Value t174131 = P15_79848; ({ const Value t174132[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_79849}; invoke(t174131, NM(113), SITE(117420), t174132, uint32_t(5)); }); });
{ double e_79850 = (-4.0);
for (; (e_79850 < 5.0); (e_79850 = (e_79850 + 1.0))) {
(void)({ const Value t174134 = P15_79848; ({ const Value t174135[] = {Value(((e_79850 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_79849}; invoke(t174134, NM(113), SITE(117421), t174135, uint32_t(5)); }); });
} }
(void)({ const Value t174136 = P15_79848; ({ const Value t174137[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_79849}; invoke(t174136, NM(275), SITE(117422), t174137, uint32_t(2)); }); });
(void)({ const Value t174138 = P15_79848; ({ const Value t174139[] = {({ const Value t174142 = ({ const Value t174140 = global(NM(175), SITE(117423)); ({ const Value t174141[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12886, "", 2, {}, 2))}; invoke(t174140, NM(131), SITE(117424), t174141, uint32_t(2)); }); }); ({ const Value t174143[] = {({ const Value t174144 = global(NM(175), SITE(117425)); ({ const Value t174145[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12887, "", 2, {}, 2))}; invoke(t174144, NM(131), SITE(117426), t174145, uint32_t(2)); }); })}; invoke(t174142, NM(413), SITE(117427), t174143, uint32_t(1)); }); }), ({ const Value t174146 = T6_79847; ({ const Value t174147[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t174146, NM(270), SITE(117428), t174147, uint32_t(1)); }); }), Value(1.0)}; invoke(t174138, NM(276), SITE(117429), t174139, uint32_t(3)); }); });
if (less(get(get(K2_79845, NM(192), SITE(117430)), NM(224), SITE(117431)), Value(0.01), 1)) {
(void)({ const Value t174148[] = {K2_79845, P15_79848, ({ Arr* t174149 = array(2); t174149->push(listed({Value(0.0), Value(46.0)})); spread(t174149, ({ const Value t174150 = global(NM(175), SITE(117432)); ({ const Value t174151[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12888, "", 2, {}, 2))}; invoke(t174150, NM(131), SITE(117433), t174151, uint32_t(2)); }); })); Value{t174149}; }), G.WARM16_2817, Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t174148, uint32_t(6)); });
}
return undefined;
}
// desertwell 86633
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80064 = c[0]; Value i_80065 = c[1]; Value T6_80066 = c[2]; 
Value P15_80067 = ({ const Value t174828[] = {K2_80064, T6_80066, ({ const Value t174829[] = {T6_80066}; call(G.flip_2824, undefined, t174829, uint32_t(1)); })}; call(G.P02_2821, undefined, t174828, uint32_t(3)); }); Value wood5_80068 = ({ const Value t174830 = T6_80066; ({ const Value t174831[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t174830, NM(270), SITE(117788), t174831, uint32_t(1)); }); }); double u_80069 = (0.5 + (0.5 * std::sin((num(get(K2_80064, NM(154), SITE(117789))) * 0.22))));
(void)({ const Value t174832 = P15_80067; ({ const Value t174833[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t174834 = T6_80066; ({ const Value t174835[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t174834, NM(270), SITE(117790), t174835, uint32_t(1)); }); })}; invoke(t174832, NM(522), SITE(117791), t174833, uint32_t(2)); }); });
(void)({ const Value t174836 = P15_80067; ({ const Value t174837[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_80068, Value(Jmax(1.4, (0.2 * num(get(T6_80066, NM(265), SITE(117792))))))}; invoke(t174836, NM(276), SITE(117793), t174837, uint32_t(3)); }); });
(void)({ const Value t174838 = P15_80067; ({ const Value t174839[] = {Value(0.0), Value(3.0), Value(0.36), wood5_80068}; invoke(t174838, NM(262), SITE(117794), t174839, uint32_t(4)); }); });
(void)({ const Value t174840 = P15_80067; ({ const Value t174841[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_80069))), Value(0.9)})})}), get(T6_80066, NM(49), SITE(117795)), Value(0.9)}; invoke(t174840, NM(276), SITE(117796), t174841, uint32_t(3)); }); });
(void)({ const Value t174842 = K2_80064; ({ const Value t174843[] = {TX(8367), ({ Value t174844 = get(i_80065, NM(78), SITE(117797)); add(t174844, Value((num(get(P15_80067, NM(145), SITE(117798))) * (8.0 + (8.0 * u_80069))))); }), get(i_80065, NM(139), SITE(117799)), made(SHAPE(472), {((std::cos((num(get(K2_80064, NM(154), SITE(117802))) * 0.22)) > 0.0) ? get(P15_80067, NM(145), SITE(117800)) : Value((-num(get(P15_80067, NM(145), SITE(117801)))))), Value(((num(get(K2_80064, NM(154), SITE(117803))) * 0.22) * 4.0)), TX(8508), get(K2_80064, NM(154), SITE(117804))})}; invoke(t174842, NM(1114), SITE(117805), t174843, uint32_t(4)); }); });
(void)({ Value t174846 = ({ Value t174845 = get(i_80065, NM(78), SITE(117806)); add(t174845, Value((num(get(P15_80067, NM(145), SITE(117807))) * (6.6 + (8.0 * u_80069))))); }); double t174847 = (num(get(i_80065, NM(139), SITE(117808))) - 0.4); Value t174848 = get(i_80065, NM(137), SITE(117809)); Value t174849 = get(P15_80067, NM(145), SITE(117810)); f3197(K2_80064, t174846, Value(t174847), t174848, t174849, Value((num(get(K2_80064, NM(154), SITE(117811))) * 2.0))); });
(void)({ double t174851 = ({ Value t174850 = get(i_80065, NM(78), SITE(117812)); (num(t174850) - (num(get(P15_80067, NM(145), SITE(117813))) * 2.8)); }); double t174852 = (num(get(i_80065, NM(139), SITE(117814))) - 0.4); Value t174853 = add(get(i_80065, NM(137), SITE(117815)), Value(1.0)); f3197(K2_80064, Value(t174851), Value(t174852), t174853, get(P15_80067, NM(145), SITE(117816)), undefined); });
(void)({ const Value t174854 = P15_80067; ({ const Value t174855[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t174856 = T6_80066; ({ const Value t174857[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t174856, NM(270), SITE(117817), t174857, uint32_t(1)); }); })}; invoke(t174854, NM(113), SITE(117818), t174855, uint32_t(5)); }); });
{ double e_80070 = 0.0;
for (; (e_80070 < 4.0); (e_80070 = (e_80070 + 1.0))) {
(void)({ const Value t174859 = K2_80064; ({ const Value t174860[] = {TX(2113), Value(({ Value t174862 = get(i_80065, NM(78), SITE(117819)); (num(t174862) - ({ Value t174861 = get(P15_80067, NM(145), SITE(117820)); (num(t174861) * (8.0 + (e_80070 * 4.4))); })); })), add(get(i_80065, NM(139), SITE(117821)), Value(0.5)), made(SHAPE(2013), {(truthy(Jmod(e_80070, 3.0)) ? get(P15_80067, NM(145), SITE(117822)) : Value((-num(get(P15_80067, NM(145), SITE(117823)))))), Value(((e_80070 == 1.0) ? 1.0 : 0.1)), ({ Value t174863 = listed({TX(8509), TX(8510), TX(8511), TX(8512)}); element(t174863, e_80070); }), ({ Value t174864 = get(K2_80064, NM(154), SITE(117824)); add(t174864, Value(e_80070)); }), Value((0.92 + (0.1 * e_80070)))})}; invoke(t174859, NM(1114), SITE(117825), t174860, uint32_t(4)); }); });
} }
(void)({ Value t174866 = ({ Value t174865 = get(i_80065, NM(78), SITE(117826)); add(t174865, Value((num(get(P15_80067, NM(145), SITE(117827))) * 21.0))); }); Value t174867 = add(get(i_80065, NM(139), SITE(117828)), Value(1.0)); f2923(K2_80064, TX(2175), t174866, t174867, Value(5.0), Value(3.0), get(T6_80066, NM(270), SITE(117829)), undefined, undefined); });
return undefined;
}
// penguins 86904
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80241 = c[0]; Value q2_80242 = c[1]; Value T6_80243 = c[2]; 
double n3_80244 = (7.0 + double(i32((num(({ const Value t175446 = T6_80243; ({ const Value t175447[] = {Value(1.0)}; invoke(t175446, NM(158), SITE(118189), t175447, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_80245 = get(T6_80243, NM(182), SITE(118190));
{ double j_80246 = 0.0;
for (; (j_80246 < n3_80244); (j_80246 = (j_80246 + 1.0))) {
{
bool still12_80247 = (Jmod(j_80246, 3.0) == 0.0); double w_80248 = 0.35; double dir_80249 = (truthy(double(i32(j_80246) & i32(1.0))) ? 1.0 : (-1.0)); double off3_80250 = (still12_80247 ? 0.0 : (3.0 * std::sin(({ double t175449 = ((num(get(K2_80241, NM(154), SITE(118191))) * w_80248) * 0.3); (t175449 + j_80246); })))); double go4_80251 = (still12_80247 ? dir_80249 : ((std::cos(({ double t175450 = ((num(get(K2_80241, NM(154), SITE(118192))) * w_80248) * 0.3); (t175450 + j_80246); })) > 0.0) ? 1.0 : (-1.0))); Value X_80252 = add(({ Value t175451 = get(q2_80242, NM(78), SITE(118193)); add(t175451, Value(((j_80246 - (n3_80244 / 2.0)) * 1.15))); }), Value(off3_80250)); Value z_80253 = ({ Value t175452 = get(q2_80242, NM(139), SITE(118194)); add(t175452, Value((Jmod(j_80246, 3.0) * 0.8))); }); const Value t175454 = listOf(({ const Value t175453[] = {K2_80241, X_80252, z_80253}; call(G.foot4_2754, undefined, t175453, uint32_t(3)); })); Value x_80254 = element(t175454, 0.0); Value y_80255 = element(t175454, 1.0); Value m3_80256 = element(t175454, 2.0); Value P15_80257 = ({ const Value t175455[] = {K2_80241, x_80254, y_80255, m3_80256, get(T6_80243, NM(269), SITE(118195)), Value(go4_80251)}; call(G.pen5_2707, undefined, t175455, uint32_t(6)); }); double s2_80258 = (still12_80247 ? 0.0 : (0.06 * std::sin(({ double t175456 = (num(get(K2_80241, NM(154), SITE(118196))) * 6.0); (t175456 + j_80246); }))));
(void)({ const double t175457 = 0.7; set(get(K2_80241, NM(160), SITE(118197)), NM(183), Value(t175457), SITE(118198)); t175457; });
(void)({ const Value t175458 = P15_80257; ({ const Value t175459[] = {listed({listed({Value(((-0.13) + s2_80258)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_80258)), Value(0.5)}), listed({Value((0.0 + s2_80258)), Value(0.62), Value((0.08 + s2_80258)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_80258)), Value(0.02)})}), ({ const Value t175460[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_80245, undefined, t175460, uint32_t(1)); })}; invoke(t175458, NM(522), SITE(118199), t175459, uint32_t(2)); }); });
(void)({ const Value t175461 = P15_80257; ({ const Value t175462[] = {listed({listed({Value((0.02 + s2_80258)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_80258)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_80258)), Value(0.05)})}), ({ const Value t175463[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_80245, undefined, t175463, uint32_t(1)); }), Value(false)}; invoke(t175461, NM(522), SITE(118200), t175462, uint32_t(3)); }); });
(void)({ const Value t175464 = P15_80257; ({ const Value t175465[] = {listed({listed({Value((0.08 + s2_80258)), Value(0.53)}), listed({Value((0.2 + s2_80258)), Value(0.5)}), listed({Value((0.08 + s2_80258)), Value(0.48)})}), ({ const Value t175466[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_80245, undefined, t175466, uint32_t(1)); }), Value(false)}; invoke(t175464, NM(275), SITE(118201), t175465, uint32_t(3)); }); });
(void)({ const Value t175467 = P15_80257; ({ const Value t175468[] = {listed({listed({listed({Value(((-0.1) + s2_80258)), Value(0.4)}), listed({Value(((-0.2) + s2_80258)), Value(0.2)})})}), ({ const Value t175469[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_80245, undefined, t175469, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_80256))))}; invoke(t175467, NM(276), SITE(118202), t175468, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 87360
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value d_80561 = c[0]; 
return Value(((0.24 * num(({ const Value t176077[] = {d_80561}; call(G.green2_2855, undefined, t176077, uint32_t(1)); }))) - 0.52));
}
// dry 87832
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value d_80576 = c[0]; 
return Value(((0.22 * num(({ const Value t176082[] = {d_80576}; call(G.capeGreen_2875, undefined, t176082, uint32_t(1)); }))) - 0.06));
}
// cane 88576
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80660 = c[0]; 
const Value t176305 = S37_80660; needObject(t176305); Value P15_80661 = get(t176305, NM(832), SITE(118693)); Value mat5_80662 = get(t176305, NM(270), SITE(118694)); Value K2_80663 = get(t176305, NM(1157), SITE(118695));
(void)({ const Value t176306[] = {S37_80660, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2892, undefined, t176306, uint32_t(4)); });
(void)({ const Value t176307 = P15_80661; ({ const Value t176308[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t176309[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_80662, undefined, t176309, uint32_t(1)); })}; invoke(t176307, NM(113), SITE(118696), t176308, uint32_t(5)); }); });
(void)({ const Value t176310 = P15_80661; ({ const Value t176311[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t176312[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_80662, undefined, t176312, uint32_t(1)); })}; invoke(t176310, NM(262), SITE(118697), t176311, uint32_t(4)); }); });
(void)({ const Value t176313 = P15_80661; ({ const Value t176314[] = {({ const Value t176315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t176316[] = {Value(function(w13056, "", 1, {K2_80663, S37_80660}, 2))}; invoke(t176315, NM(16), SITE(118698), t176316, uint32_t(1)); }); }), get(S37_80660, NM(269), SITE(118699)), Value(1.0)}; invoke(t176313, NM(276), SITE(118700), t176314, uint32_t(3)); }); });
(void)({ const Value t176317 = S37_80660; ({ const Value t176318[] = {Value(function(w13057, "", 0, {P15_80661, S37_80660, mat5_80662}, 2))}; invoke(t176317, NM(594), SITE(118701), t176318, uint32_t(1)); }); });
(void)({ const Value t176319[] = {S37_80660, Value(0.1), ({ const Value t176320 = S37_80660; ({ const Value t176321[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t176320, NM(1090), SITE(118702), t176321, uint32_t(2)); }); }), made(SHAPE(291), {Value(2.6)})}; call(G.sunshade_7326, undefined, t176319, uint32_t(4)); });
(void)({ const Value t176322[] = {S37_80660, listed({Value(0.5)})}; call(G.buyers2_2890, undefined, t176322, uint32_t(2)); });
return undefined;
}
// seaoats 89995
Value w13195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177256[] = {G.seaoats_2969}; call(G.soft4_2970, undefined, t177256, uint32_t(1)); });
}
// function 90617
Value w13223(const Call& c) { (void)c;     Value y_81362 = c[0]; 
return listed({listed({Value((-17.0)), y_81362}), listed({Value((-13.0)), add(y_81362, Value(4.0))})});
}
// r 92065
Value f13351(Value n3_82279, Value i_82269) { Globals& G = *now_; 
return ({ const Value t180858[] = {get(i_82269, NM(137), SITE(121462)), n3_82279}; call(G.hash_264, undefined, t180858, uint32_t(2)); });
}
Value w13351(const Call& c) { (void)c; const Value i_82269 = c.fn->held_()[0]; return Value(f13351(c[0], i_82269)); }
// terrace3 94579
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83591 = c[0]; Value i_83592 = c[1]; Value X_83593 = c[2]; Value m3_83594 = c[3]; 

if ((less(f13559(Value(1.0), K2_83591, i_83592), Value(0.62), 1) || less(get(get(K2_83591, NM(151), SITE(123553)), NM(134), SITE(123554)), Value(0.4), 1))) {
return undefined;
}
Value mat5_83596 = ({ const Value t184735[] = {K2_83591}; call(G.near6_2704, undefined, t184735, uint32_t(1)); }); Value P15_83597 = ({ const Value t184736[] = {K2_83591, ({ const Value t184737 = K2_83591; ({ const Value t184738[] = {X_83593, Value(56.6)}; invoke(t184737, NM(323), SITE(123555), t184738, uint32_t(2)); }); }), add(({ const Value t184739 = K2_83591; ({ const Value t184740[] = {({ const Value t184741 = get(K2_83591, NM(150), SITE(123556)); ({ const Value t184742[] = {add(X_83593, Value(9.0))}; invoke(t184741, NM(42), SITE(123557), t184742, uint32_t(1)); }); }), Value(56.6)}; invoke(t184739, NM(324), SITE(123558), t184740, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t184743 = get(K2_83591, NM(202), SITE(123559)); (num(t184743) / num(add(Value(56.6), get(K2_83591, NM(314), SITE(123560))))); })), ({ const Value t184744 = K2_83591; ({ const Value t184745[] = {get(K2_83591, NM(49), SITE(123561)), Value(0.7)}; invoke(t184744, NM(263), SITE(123562), t184745, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t184736, uint32_t(5)); }); Value q2_83598 = ({ const Value t184746[] = {({ Value t184747 = G.SHADE_2948; element(t184747, double(i32((num(f13559(Value(2.0), K2_83591, i_83592)) * 6.0)) | i32(0.0))); })}; call(mat5_83596, undefined, t184746, uint32_t(1)); });
(void)({ const double t184748 = 0.9; set(get(K2_83591, NM(160), SITE(123563)), NM(183), Value(t184748), SITE(123564)); t184748; });
{ double e_83600 = 0.0;
for (; (e_83600 < 4.0); (e_83600 = (e_83600 + 1.0))) {
{
double a2_83601 = (2.4 + (e_83600 * 4.0));
(void)({ const Value t184750[] = {K2_83591, P15_83597, Value(a2_83601), Value(2.5), q2_83598, Value(0.0)}; call(G.parasol2_2989, undefined, t184750, uint32_t(6)); });
(void)({ const Value t184751 = P15_83597; ({ const Value t184752[] = {Value((a2_83601 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t184753[] = {G.CREAM6_3069}; call(mat5_83596, undefined, t184753, uint32_t(1)); })}; invoke(t184751, NM(113), SITE(123565), t184752, uint32_t(5)); }); });
(void)({ const Value t184754 = P15_83597; ({ const Value t184755[] = {listed({listed({listed({Value(a2_83601), Value(0.0)}), listed({Value(a2_83601), Value(0.7)})})}), get(P15_83597, NM(269), SITE(123566)), Value(1.0)}; invoke(t184754, NM(276), SITE(123567), t184755, uint32_t(3)); }); });
if ((less(get(get(K2_83591, NM(192), SITE(123568)), NM(378), SITE(123569)), Value((-22.0)), 1) && less(get(K2_83591, NM(133), SITE(123570)), Value(8.0), 1))) {
{
for (Walk t184756(listed({Value((-1.0)), Value(1.0)})); t184756.next();) { Value d_83602 = t184756.now();
if (less(f13559(add(Value((10.0 + (e_83600 * 2.0))), d_83602), K2_83591, i_83592), Value(0.72), 0)) {
(void)({ const Value t184757 = K2_83591; ({ const Value t184758[] = {({ Value t184759 = add(X_83593, Value(a2_83601)); add(t184759, Value((num(d_83602) * 0.85))); }), Value(56.4), ({ Obj* t184760 = object(5); copyInto(t184760, ({ const Value t184761 = K2_83591; ({ const Value t184762[] = {Value(double(i32(num(add(Value(({ double t184763 = (num(i_83592) * 11.0); (t184763 + (e_83600 * 2.0)); })), d_83602))) & i32(4095.0)))}; invoke(t184761, NM(379), SITE(123571), t184762, uint32_t(1)); }); })); t184760->put(NM(144), TX(1224)); t184760->put(NM(756), TX(1364)); t184760->put(NM(145), Value((-num(d_83602)))); t184760->put(NM(58), (less(d_83602, Value(0.0), 1) ? TX(977) : ({ 0.0; undefined; }))); Value{t184760}; })}; invoke(t184757, NM(157), SITE(123572), t184758, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t184764 = P15_83597; ({ const Value t184765[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t184766[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_83596, undefined, t184766, uint32_t(1)); })}; invoke(t184764, NM(275), SITE(123573), t184765, uint32_t(2)); }); });
(void)({ m3_83594; undefined; });
return undefined;
}
// palms 94753
Value w13585(const Call& c) { (void)c;     Value r_83703 = c[0]; 
return (less(r_83703, Value(0.5), 0) ? listed({TX(2186), Value(7.0), Value(13.0)}) : (less(r_83703, Value(0.72), 0) ? listed({TX(2197), Value(5.0), Value(10.0)}) : (less(r_83703, Value(0.84), 0) ? listed({TX(2187), Value(11.0), Value(17.0)}) : (less(r_83703, Value(0.94), 0) ? listed({TX(2233), Value(1.6), Value(3.4)}) : listed({TX(8832), Value(0.9), Value(1.8)})))));
}
// chapter 95985
Value w13664(const Call& c) { (void)c;     Value w_83865 = c[0]; Value s2_83866 = c[1]; 
Value c2_83867 = ({ const Value t185199 = w_83865; ({ const Value t185200[] = {s2_83866}; invoke(t185199, NM(118), SITE(123896), t185200, uint32_t(1)); }); });
return c2_83867;
}
// constructor 96073
Value w13682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83933 = c[0]; Value n3_83934 = c[1]; Value px3_83935 = c[2]; 
(void)({ const Value t185291 = c2_83933; set(self, NM(160), t185291, SITE(123957)); t185291; });
(void)({ const Value t185292 = n3_83934; set(self, NM(146), t185292, SITE(123958)); t185292; });
(void)({ const Value t185293 = px3_83935; set(self, NM(1934), t185293, SITE(123959)); t185293; });
(void)({ const Value t185294 = TX(91); set(c2_83933, NM(177), t185294, SITE(123960)); t185294; });
(void)({ const double t185295 = (0.8 * num(px3_83935)); set(c2_83933, NM(183), Value(t185295), SITE(123961)); t185295; });
return self;
}
// ramp 96874
Value w13773(const Call& c) { (void)c;     Value B13_84454 = c[0]; 
(void)({ const Value t186359 = B13_84454; ({ const Value t186360[] = {({ const Value t186361 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t186362[] = {Value(function(w13774, "", 2, {}, 2))}; invoke(t186361, NM(16), SITE(124418), t186362, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t186359, NM(275), SITE(124419), t186360, uint32_t(2)); }); });
(void)({ const Value t186363 = B13_84454; ({ const Value t186364[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t186363, NM(49), SITE(124420), t186364, uint32_t(3)); }); });
(void)({ const Value t186365 = B13_84454; ({ const Value t186366[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t186365, NM(49), SITE(124421), t186366, uint32_t(3)); }); });
return undefined;
}
// hx5 97381
Value w13829(const Call& c) { (void)c;     Value s2_84670 = c[0]; 
return ({ const Value t186919 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t186920[] = {Value(function(w13830, "", 1, {s2_84670}, 2))}; invoke(t186919, NM(16), SITE(124796), t186920, uint32_t(1)); }); });
}
// lookOf5 97875
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84780 = c[0]; Value Q6_84781 = c[1]; 
return ({ const Value t187118 = Q6_84781; Value t187117 = get(t187118, NM(122), SITE(124945)); if (!truthy(t187117)) { t187117 = ({ ({ const Value t187123 = (truthy(get(Q6_84781, NM(248), SITE(124956))) ? ({ const Value t187119[] = {get(K2_84780, NM(150), SITE(124947)), get(Q6_84781, NM(248), SITE(124948))}; call(G.charOf_3179, undefined, t187119, uint32_t(2)); }) : ({ const Value t187120[] = {get(K2_84780, NM(150), SITE(124949)), ({ const Value t187121[] = {get(K2_84780, NM(150), SITE(124950)), Value((num(({ Value t187122 = get(get(Q6_84781, NM(203), SITE(124951)), NM(126), SITE(124952)); add(t187122, get(get(Q6_84781, NM(203), SITE(124953)), NM(127), SITE(124954))); })) / 2.0))}; call(G.underAt_3138, undefined, t187121, uint32_t(2)); }), get(Q6_84781, NM(203), SITE(124955))}; call(G.charHall_3180, undefined, t187120, uint32_t(3)); })); set(Q6_84781, NM(1215), t187123, SITE(124957)); t187123; }); (({ Obj* t187124 = object(2); copyInto(t187124, ({ Value t187125 = G.LOOKS2_3244; element(t187125, get(Q6_84781, NM(57), SITE(124958))); })); copyInto(t187124, ({ Value t187126 = G.SQUARE2_3204; element(t187126, get(Q6_84781, NM(1215), SITE(124959))); })); Value{t187124}; })); }); set(t187118, NM(122), t187117, SITE(124946)); } t187117; });
}
// function 99654
Value w13928(const Call& c) { (void)c;     Value p_84957 = c[0]; 
return ({ const Value t187462 = p_84957; ({ const Value t187463[] = {Value(0.0), Value(4.0)}; invoke(t187462, NM(232), SITE(125148), t187463, uint32_t(2)); }); });
}
// mat5 100956
Value f14013(Value q2_85478, Value K2_85471, Value T6_85474) { 
return ({ const Value t189021 = K2_85471; ({ const Value t189022[] = {({ const Value t189023 = T6_85474; ({ const Value t189024[] = {q2_85478}; invoke(t189023, NM(832), SITE(126024), t189024, uint32_t(1)); }); })}; invoke(t189021, NM(263), SITE(126025), t189022, uint32_t(1)); }); });
}
Value w14013(const Call& c) { (void)c; const Value K2_85471 = c.fn->held_()[0]; const Value T6_85474 = c.fn->held_()[1]; return Value(f14013(c[0], K2_85471, T6_85474)); }
// function 101164
Value w14030(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_85542 = c.fn->held_()[0];  Value v_85543 = c[0]; 
return ({ const Value t189113 = K2_85542; ({ const Value t189114[] = {({ const Value t189115 = K2_85542; ({ const Value t189116[] = {({ const Value t189117 = get(K2_85542, NM(192), SITE(126098)); ({ const Value t189118[] = {({ const Value t189119[] = {v_85543}; call(G.hx6_3377, undefined, t189119, uint32_t(1)); })}; invoke(t189117, NM(297), SITE(126099), t189118, uint32_t(1)); }); }), get(get(K2_85542, NM(192), SITE(126100)), NM(79), SITE(126101)), Value((0.22 * num(get(get(K2_85542, NM(192), SITE(126102)), NM(224), SITE(126103)))))}; invoke(t189115, NM(264), SITE(126104), t189116, uint32_t(3)); }); })}; invoke(t189113, NM(263), SITE(126105), t189114, uint32_t(1)); }); });
}
// soft6 102481
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86086 = c[0]; Value r_86087 = c[1]; Value q2_86088 = c[2]; Value a2_86089 = c[3]; 
Value key7_86090 = ({ const Value t190376 = ({ const Value t190374 = q2_86088; ({ const Value t190375[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t190374, NM(16), SITE(126847), t190375, uint32_t(1)); }); }); invoke(t190376, NM(17), SITE(126848), nullptr, uint32_t(0)); });
Value t_86091 = ({ const Value t190377 = G.SOFT4_3439; ({ const Value t190378[] = {key7_86090}; invoke(t190377, NM(197), SITE(126849), t190378, uint32_t(1)); }); });
if (({ Value t190379 = t_86091; equal(t190379, ({ 0.0; undefined; })); })) {
{
(void)(t_86091 = null);
Value o_86095 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t190380 = global(NM(5), SITE(126850)); ({ const Value t190381[] = {TX(19)}; invoke(t190380, NM(41), SITE(126851), t190381, uint32_t(1)); }); }));
if (truthy(o_86095)) {
{
(void)({ const double t190383 = ({ const double t190382 = 48.0; set(o_86095, NM(42), Value(t190382), SITE(126852)); t190382; }); set(o_86095, NM(29), Value(t190383), SITE(126853)); t190383; });
Value g2_86096 = ({ Value t190385; t190385 = ({ const Value t190386 = o_86095; const Value t190387 = get(t190386, NM(43), SITE(126854)); if (t190387.none()) goto L190384; ({ const Value t190388[] = {TX(20)}; call(t190387, t190386, t190388, uint32_t(1)); }); }); L190384: t190385; }); Value l_86097 = ({ Value t190390; t190390 = ({ const Value t190391 = g2_86096; if (t190391.none()) goto L190389; const Value t190392 = get(t190391, NM(44), SITE(126855)); if (t190392.none()) goto L190389; ({ const Value t190393[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t190392, t190391, t190393, uint32_t(6)); }); }); L190389: t190390; });
if (truthy(({ const Value t190397 = ({ Value t190395; t190395 = ({ const Value t190396 = l_86097; if (t190396.none()) goto L190394; get(t190396, NM(45), SITE(126856)); }); L190394: t190395; }); !truthy(t190397) ? t190397 : get(get(K2_86086, NM(160), SITE(126857)), NM(3174), SITE(126858)); }))) {
{
for (Walk t190398(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t190398.next();) { const Value t190399 = listOf(t190398.now()); Value u_86098 = element(t190399, 0.0); Value v_86099 = element(t190399, 1.0);
(void)({ const Value t190400 = l_86097; ({ const Value t190401[] = {u_86098, ({ const Value t190402 = K2_86086; ({ const Value t190403[] = {q2_86088, v_86099}; invoke(t190402, NM(263), SITE(126859), t190403, uint32_t(2)); }); })}; invoke(t190400, NM(45), SITE(126860), t190401, uint32_t(2)); }); });
}
(void)({ const Value t190404 = l_86097; set(g2_86096, NM(27), t190404, SITE(126861)); t190404; });
(void)({ const Value t190405 = g2_86096; ({ const Value t190406[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t190405, NM(46), SITE(126862), t190406, uint32_t(4)); }); });
(void)(t_86091 = o_86095);
(void)({ const double t190407 = 1.0; set(t_86091, NM(242), Value(t190407), SITE(126863)); t190407; });
}
}
}
}
if (less(get(G.SOFT4_3439, NM(198), SITE(126864)), Value(60.0), 1)) {
(void)({ const Value t190408 = G.SOFT4_3439; invoke(t190408, NM(199), SITE(126865), nullptr, uint32_t(0)); });
}
(void)({ const Value t190409 = G.SOFT4_3439; ({ const Value t190410[] = {key7_86090, t_86091}; invoke(t190409, NM(200), SITE(126866), t190410, uint32_t(2)); }); });
}
}
if (!truthy(t_86091)) {
return ({ const Value t190411[] = {K2_86086, Value(0.0), Value(0.0), r_86087, q2_86088, a2_86089}; call(G.glow3_2708, undefined, t190411, uint32_t(6)); });
}
const Value t190412 = K2_86086; needObject(t190412); Value c2_86092 = get(t190412, NM(160), SITE(126867)); Value g_86093 = get(c2_86092, NM(30), SITE(126868));
(void)({ const double t190413 = (num(g_86093) * Jmin(1.0, num(a2_86089))); set(c2_86092, NM(30), Value(t190413), SITE(126869)); t190413; });
(void)({ const Value t190414 = c2_86092; ({ const Value t190415[] = {t_86091, Value((-num(r_86087))), Value((-num(r_86087))), Value((2.0 * num(r_86087))), Value((2.0 * num(r_86087)))}; invoke(t190414, NM(47), SITE(126870), t190415, uint32_t(5)); }); });
(void)({ const Value t190416 = g_86093; set(c2_86092, NM(30), t190416, SITE(126871)); t190416; });
return undefined;
}
// function 102633
Value w14164(const Call& c) { Globals& G = *now_; (void)c;   const Value o_86249 = c.fn->held_()[0];  Value K3_86250 = c[0]; Value P16_86251 = c[1]; 
return ({ Arr* t190691 = array(3); t190691->push(K3_86250); t190691->push(P16_86251); spread(t190691, o_86249); const Value t190691r = call(G.curtain_3451, undefined, t190691->a, uint32_t(t190691->n)); keep(t190691); t190691r; });
}
// function 103959
Value w14235(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86645 = c.fn->held_()[0]; const Value P15_86646 = c.fn->held_()[1]; const Value G21_86649 = c.fn->held_()[2]; const double w_86655 = num(c.fn->held_()[3]); const double n3_86652 = num(c.fn->held_()[4]); const Value X_86650 = c.fn->held_()[5];   
return ({ const Value t191326[] = {K2_86645, P15_86646, Value(0.0), Value((num(G21_86649) * w_86655)), Value((n3_86652 + 1.0)), X_86650, f14234(1.0, n3_86652)}; call(G.pencil_3514, undefined, t191326, uint32_t(7)); });
}
// quay3 105280
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86900 = c[0]; Value P15_86901 = c[1]; Value w_86902 = c[2]; Value T6_86903 = c[3]; Value s2_86904 = c[4]; 
(void)({ const Value t191737 = P15_86901; ({ const Value t191738[] = {Value((-num(w_86902))), Value((-9.0)), Value((2.0 * num(w_86902))), Value(11.0), ({ const Value t191739 = T6_86903; ({ const Value t191740[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t191739, NM(270), SITE(127463), t191740, uint32_t(1)); }); })}; invoke(t191737, NM(113), SITE(127464), t191738, uint32_t(5)); }); });
(void)({ const Value t191741 = P15_86901; ({ const Value t191742[] = {Value((-num(w_86902))), Value(0.6), Value((2.0 * num(w_86902))), Value(1.6), ({ const Value t191743 = T6_86903; ({ const Value t191744[] = {(equal(s2_86904, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t191743, NM(270), SITE(127465), t191744, uint32_t(1)); }); }), Value(false)}; invoke(t191741, NM(113), SITE(127466), t191742, uint32_t(6)); }); });
if (!equal(s2_86904, ({ 0.0; undefined; }))) {
{
{ double e_86905 = 0.0;
for (; (e_86905 < 14.0); (e_86905 = (e_86905 + 1.0))) {
if ((std::fabs((e_86905 - 6.5)) > 2.4)) {
(void)({ const Value t191746[] = {K2_86900, P15_86901, Value(({ double t191748 = ((-num(w_86902)) + 8.0); (t191748 + (({ double t191747 = e_86905; (t191747 * ((2.0 * num(w_86902)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t191749[] = {s2_86904, Value(e_86905)}; call(G.hash_264, undefined, t191749, uint32_t(2)); }))))), TX(2393), Value(Jmod(e_86905, 6.0)), null, Value(1.6)}; call(G.grow2_3477, undefined, t191746, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// sawmill 105802
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87129 = c[0]; Value i_87130 = c[1]; Value T6_87131 = c[2]; 
Value P15_87132 = ({ const Value t192395[] = {K2_87129, T6_87131}; call(G.at9_3543, undefined, t192395, uint32_t(2)); }); Value f3_87133 = ({ const Value t192396[] = {K2_87129}; call(G.near6_2704, undefined, t192396, uint32_t(1)); }); Value s2_87134 = get(i_87130, NM(137), SITE(127824));
(void)({ const Value t192397 = P15_87132; ({ const Value t192398[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t192399[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_87133, undefined, t192399, uint32_t(1)); })}; invoke(t192397, NM(113), SITE(127825), t192398, uint32_t(5)); }); });
(void)({ const Value t192400 = P15_87132; ({ const Value t192401[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t192402[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_87133, undefined, t192402, uint32_t(1)); })}; invoke(t192400, NM(113), SITE(127826), t192401, uint32_t(5)); }); });
(void)({ const Value t192403 = P15_87132; ({ const Value t192404[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t192405[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_87133, undefined, t192405, uint32_t(1)); })}; invoke(t192403, NM(275), SITE(127827), t192404, uint32_t(2)); }); });
{ double j_87135 = 0.0;
for (; (j_87135 < 3.0); (j_87135 = (j_87135 + 1.0))) {
{
double a2_87136 = ((-26.0) + (j_87135 * 5.2));
{ double y_87137 = 0.0;
for (; (y_87137 < 4.0); (y_87137 = (y_87137 + 1.0))) {
{ double e_87138 = 0.0;
for (; ({ double t192409 = e_87138; (t192409 < (5.0 - y_87137)); }); (e_87138 = (e_87138 + 1.0))) {
(void)({ const Value t192410 = P15_87132; ({ const Value t192411[] = {Value(({ double t192412 = (a2_87136 + (e_87138 * 0.92)); (t192412 + (y_87137 * 0.46)); })), Value((0.46 + (y_87137 * 0.8))), Value(0.45), ({ const Value t192413[] = {({ const Value t192414 = K2_87129; ({ const Value t192415[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t192416[] = {s2_87134, Value(j_87135), Value(({ double t192417 = (y_87137 * 5.0); (t192417 + e_87138); }))}; call(G.hash_264, undefined, t192416, uint32_t(3)); })}; invoke(t192414, NM(264), SITE(127828), t192415, uint32_t(3)); }); })}; call(f3_87133, undefined, t192413, uint32_t(1)); })}; invoke(t192410, NM(262), SITE(127829), t192411, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_87139 = 0.0;
for (; (e_87139 < 4.0); (e_87139 = (e_87139 + 1.0))) {
{
double a2_87140 = (14.5 + (e_87139 * 3.4));
(void)({ const Value t192419 = P15_87132; ({ const Value t192420[] = {Value(a2_87140), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t192421 = T6_87131; ({ const Value t192422[] = {Value(e_87139)}; invoke(t192421, NM(158), SITE(127830), t192422, uint32_t(1)); }); })), ({ const Value t192423[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_87133, undefined, t192423, uint32_t(1)); })}; invoke(t192419, NM(113), SITE(127831), t192420, uint32_t(5)); }); });
(void)({ const Value t192424 = P15_87132; ({ const Value t192425[] = {({ const Value t192426 = global(NM(175), SITE(127832)); ({ const Value t192427[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w14314, "", 2, {Value(a2_87140)}, 2))}; invoke(t192426, NM(131), SITE(127833), t192427, uint32_t(2)); }); }), ({ const Value t192428[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_87133, undefined, t192428, uint32_t(1)); }), Value(0.8)}; invoke(t192424, NM(276), SITE(127834), t192425, uint32_t(3)); }); });
}
} }
(void)({ const Value t192429[] = {K2_87129, add(get(i_87130, NM(78), SITE(127835)), Value(4.0)), Value((num(get(i_87130, NM(139), SITE(127836))) - 3.0)), TX(2477), Value(1.0), s2_87134}; call(G.park3_3546, undefined, t192429, uint32_t(6)); });
(void)({ const Value t192430[] = {K2_87129, P15_87132, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_87134}; call(G.steam_3485, undefined, t192430, uint32_t(8)); });
return undefined;
}
// pleasureship 105938
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87230 = c[0]; Value i_87231 = c[1]; Value T6_87232 = c[2]; 
const Value t192694 = listOf(({ const Value t192690[] = {({ Value t192693 = get(K2_87230, NM(154), SITE(127959)); add(t192693, Value((300.0 * num(({ const Value t192691 = T6_87232; ({ const Value t192692[] = {Value(1.0)}; invoke(t192691, NM(158), SITE(127960), t192692, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2505, undefined, t192690, uint32_t(4)); })); Value u_87233 = element(t192694, 0.0); Value off3_87234 = element(t192694, 1.0); Value h4_87235 = element(t192694, 2.0); Value z_87236 = add(get(i_87231, NM(139), SITE(127961)), off3_87234); Value P15_87237 = ({ const Value t192695[] = {K2_87230, ({ const Value t192696 = K2_87230; ({ const Value t192697[] = {add(get(i_87231, NM(78), SITE(127962)), u_87233), z_87236}; invoke(t192696, NM(323), SITE(127963), t192697, uint32_t(2)); }); }), ({ const Value t192698 = K2_87230; ({ const Value t192699[] = {Value(0.0), z_87236}; invoke(t192698, NM(324), SITE(127964), t192699, uint32_t(2)); }); }), Value(({ Value t192700 = get(K2_87230, NM(202), SITE(127965)); (num(t192700) / num(add(z_87236, get(K2_87230, NM(314), SITE(127966))))); })), get(T6_87232, NM(49), SITE(127967)), ({ const Value t192701[] = {h4_87235, Value(0.26)}; call(G.broad_2507, undefined, t192701, uint32_t(2)); })}; call(G.pen6_3427, undefined, t192695, uint32_t(6)); }); Value q2_87238 = get(T6_87232, NM(270), SITE(127968));
(void)({ const Value t192702 = P15_87237; ({ const Value t192703[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t192704[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_87238, undefined, t192704, uint32_t(1)); })}; invoke(t192702, NM(275), SITE(127969), t192703, uint32_t(2)); }); });
(void)({ const Value t192705 = P15_87237; ({ const Value t192706[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t192707[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_87238, undefined, t192707, uint32_t(1)); })}; invoke(t192705, NM(275), SITE(127970), t192706, uint32_t(2)); }); });
(void)({ const Value t192708 = P15_87237; ({ const Value t192709[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t192710[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_87238, undefined, t192710, uint32_t(1)); })}; invoke(t192708, NM(113), SITE(127971), t192709, uint32_t(5)); }); });
(void)({ const Value t192711 = P15_87237; ({ const Value t192712[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t192713[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_87238, undefined, t192713, uint32_t(1)); })}; invoke(t192711, NM(113), SITE(127972), t192712, uint32_t(5)); }); });
(void)({ const Value t192714[] = {K2_87230, P15_87237, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_87231, NM(137), SITE(127973)), made(SHAPE(603), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3443, undefined, t192714, uint32_t(10)); });
(void)({ const Value t192715[] = {K2_87230, P15_87237, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_87231, NM(137), SITE(127974)), Value(1.0)), made(SHAPE(603), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3443, undefined, t192715, uint32_t(10)); });
(void)({ const Value t192716 = P15_87237; ({ const Value t192717[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t192718[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_87238, undefined, t192718, uint32_t(1)); })}; invoke(t192716, NM(113), SITE(127975), t192717, uint32_t(5)); }); });
(void)({ const Value t192719 = P15_87237; ({ const Value t192720[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_87232, NM(49), SITE(127976)), Value(1.0)}; invoke(t192719, NM(276), SITE(127977), t192720, uint32_t(3)); }); });
(void)({ const Value t192721 = P15_87237; ({ const Value t192722[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t192723[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_87238, undefined, t192723, uint32_t(1)); }), Value(false)}; invoke(t192721, NM(113), SITE(127978), t192722, uint32_t(6)); }); });
return undefined;
}
// function 106172
Value w14344(const Call& c) { (void)c;   const double w_87392 = num(c.fn->held_()[0]);  Value __87397 = c[0]; Value e_87398 = c[1]; 
return listed({listed({Value((((-w_87392) / 2.0) + ((num(e_87398) * w_87392) / 5.0))), Value(4.1)}), listed({Value((((-w_87392) / 2.0) + ((num(e_87398) * w_87392) / 5.0))), Value(7.1)})});
}
// limitOf 106676
Value w14392(const Call& c) { (void)c;     Value K2_87702 = c[0]; Value X_87703 = c[1]; 
Value w_87704 = get(K2_87702, NM(150), SITE(128648)); Value t_87705 = ({ const Value t194009 = w_87704; ({ const Value t194010[] = {X_87703}; invoke(t194009, NM(118), SITE(128649), t194010, uint32_t(1)); }); }); Value R5_87706 = get(t_87705, NM(121), SITE(128650));
return ({ const Value t194014 = get(R5_87706, NM(506), SITE(128651)); truthy(t194014) ? t194014 : (truthy(get(R5_87706, NM(130), SITE(128662))) ? get(get(get(w_87704, NM(79), SITE(128652)), NM(506), SITE(128653)), NM(130), SITE(128654)) : (equal(({ Value t194012; t194012 = ({ const Value t194013 = get(R5_87706, NM(456), SITE(128661)); if (t194013.none()) goto L194011; element(t194013, 0.0); }); L194011: t194012; }), TX(210)) ? get(get(get(w_87704, NM(79), SITE(128655)), NM(506), SITE(128656)), NM(507), SITE(128657)) : get(get(get(w_87704, NM(79), SITE(128658)), NM(506), SITE(128659)), NM(509), SITE(128660)))); });
}
// anglers 107335
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88168 = c[0]; Value q2_88169 = c[1]; Value T6_88170 = c[2]; 
if ((less(({ const Value t195494 = get(K2_88168, NM(79), SITE(129535)); ({ const Value t195495[] = {add(get(q2_88169, NM(78), SITE(129536)), Value(4.0)), Value(70.0)}; invoke(t195494, NM(54), SITE(129537), t195495, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t195496 = get(K2_88168, NM(79), SITE(129538)); ({ const Value t195497[] = {add(get(q2_88169, NM(78), SITE(129539)), Value(4.0)), Value(96.0)}; invoke(t195496, NM(54), SITE(129540), t195497, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_88171 = (1.0 + double(i32((num(({ const Value t195498 = T6_88170; ({ const Value t195499[] = {Value(1.0)}; invoke(t195498, NM(158), SITE(129541), t195499, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_88172 = ({ const Value t195500[] = {K2_88168, T6_88170}; call(G.at10_3582, undefined, t195500, uint32_t(2)); });
{ double j_88173 = 0.0;
for (; (j_88173 < n3_88171); (j_88173 = (j_88173 + 1.0))) {
{
(void)({ const Value t195502 = K2_88168; ({ const Value t195503[] = {({ Value t195504 = get(q2_88169, NM(78), SITE(129542)); add(t195504, Value((j_88173 * 3.0))); }), get(q2_88169, NM(139), SITE(129543)), ({ Obj* t195505 = object(6); copyInto(t195505, ({ const Value t195506 = K2_88168; ({ const Value t195507[] = {({ Value t195508 = get(q2_88169, NM(141), SITE(129544)); add(t195508, Value(j_88173)); })}; invoke(t195506, NM(379), SITE(129545), t195507, uint32_t(1)); }); })); t195505->put(NM(144), TX(1224)); t195505->put(NM(756), TX(1288)); t195505->put(NM(145), Value(1.0)); t195505->put(NM(104), Value(2.0)); t195505->put(NM(105), TX(9117)); Value{t195505}; })}; invoke(t195502, NM(157), SITE(129546), t195503, uint32_t(3)); }); });
double w_88174 = (0.08 * std::sin(({ double t195509 = (num(get(K2_88168, NM(154), SITE(129547))) * 0.9); (t195509 + j_88173); })));
(void)({ const Value t195510 = P15_88172; ({ const Value t195511[] = {listed({listed({Value(((j_88173 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_88173 * 3.0) + 1.6)), Value(2.6), Value(((j_88173 * 3.0) + 3.4)), Value((2.9 + w_88174))})}), null, get(T6_88170, NM(269), SITE(129548))}; invoke(t195510, NM(522), SITE(129549), t195511, uint32_t(3)); }); });
(void)({ const Value t195512 = P15_88172; ({ const Value t195513[] = {listed({listed({listed({Value(((j_88173 * 3.0) + 3.4)), Value((2.9 + w_88174))}), listed({Value(((j_88173 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_88170, NM(269), SITE(129550)), Value(0.5)}; invoke(t195512, NM(276), SITE(129551), t195513, uint32_t(3)); }); });
(void)({ const Value t195514 = P15_88172; ({ const Value t195515[] = {Value(((j_88173 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t195517 = ({ const Value t195516[] = {K2_88168}; call(G.near6_2704, undefined, t195516, uint32_t(1)); }); ({ const Value t195518[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t195517, undefined, t195518, uint32_t(1)); }); })}; invoke(t195514, NM(113), SITE(129552), t195515, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 108662
Value w14572(const Call& c) { (void)c;     Value r_88685 = c[0]; 
return (less(r_88685, Value(0.4), 0) ? listed({TX(2425), Value(5.0), Value(9.0)}) : (less(r_88685, Value(0.7), 0) ? listed({TX(2461), Value(12.0), Value(22.0)}) : listed({TX(8983), Value(7.0), Value(12.0)})));
}
// function 109266
Value w14635(const Call& c) { (void)c;   Box* draw4_88922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_88994 = c.fn->held_()[1];   
return ({ const Value t197265[] = {K2_88994}; call(draw4_88922->v, undefined, t197265, uint32_t(1)); });
}
// sizeOf 109428
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_89061 = c[0]; 
Value S37_89062 = get(self, NM(3335), SITE(130662)); double most2_89063 = (truthy(({ const Value t197381 = G.SMALL5_3685; ({ const Value t197382[] = {name_89061}; invoke(t197381, NM(58), SITE(130663), t197382, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_89064 = ({ const Value t197384 = self; Value t197383 = get(t197384, NM(3336), SITE(130664)); if (!truthy(t197383)) { t197383 = construct(global(NM(439), SITE(130666)), nullptr, uint32_t(0)); set(t197384, NM(3336), t197383, SITE(130665)); } t197383; });
if (!truthy(S37_89062)) {
return Value(most2_89063);
}
Value v_89065 = ({ const Value t197385 = T6_89064; ({ const Value t197386[] = {name_89061}; invoke(t197385, NM(197), SITE(130667), t197386, uint32_t(1)); }); });
if (({ Value t197387 = v_89065; equal(t197387, ({ 0.0; undefined; })); })) {
{
Box* w_89066 = box(Value(0.1)); Box* h4_89067 = box(Value(1.0));

(void)f14654(element(S37_89062, name_89061), w_89066, h4_89067);
(void)f14654(element(S37_89062, add(name_89061, TX(118))), w_89066, h4_89067);
(void)({ const Value t197388 = T6_89064; ({ const Value t197389[] = {name_89061, (v_89065 = Value(({ double t197390 = (0.455 / num(w_89066->v)); Jmin(Jmin(most2_89063, t197390), (0.955 / num(h4_89067->v))); })))}; invoke(t197388, NM(200), SITE(130668), t197389, uint32_t(2)); }); });
}
}
return v_89065;
}
// dim7 111907
Value w14837(const Call& c) { (void)c;     Value c2_90105 = c[0]; Value k_90106 = c[1]; 
return listed({Value((num(element(c2_90105, 0.0)) * num(k_90106))), Value((num(element(c2_90105, 1.0)) * num(k_90106))), Value((num(element(c2_90105, 2.0)) * num(k_90106)))});
}
// tools 112806
Value w14865(const Call& c) { (void)c;     Value sc_90200 = c[0]; Value L5_90201 = c[1]; Value at18_90202 = c[2]; Value out10_90203 = c[3]; 
Value a2_90204 = Value(function(w14866, "a2", 3, {sc_90200, out10_90203, at18_90202}, 2)); Value up6_90205 = Value(function(w14867, "up6", 2, {sc_90200, out10_90203}, 2));
return made(SHAPE(2164), {a2_90204, up6_90205, Value(function(w14869, "flat", 5, {L5_90201, a2_90204, sc_90200, out10_90203, at18_90202}, 2)), Value(function(w14870, "box", 7, {L5_90201, a2_90204, sc_90200, out10_90203, at18_90202}, 2))});
}
// o 114123
Value w15088(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91329 = c.fn->held_()[0]; const Value z_91331 = c.fn->held_()[1];  Value f3_91342 = c[0]; 
return ({ const Value t200734 = self; ({ const Value t200735[] = {get(Q6_91329, NM(115), SITE(132773)), f3_91342, z_91331}; invoke(t200734, NM(437), SITE(132774), t200735, uint32_t(3)); }); });
}
// apartX 115508
Value w15232(const Call& c) { (void)c;     Value a2_92005 = c[0]; Value b_92006 = c[1]; 
return Value(({ double t201702 = ({ double t201698 = ({ Value t201696 = element(a2_92005, 0.0); (num(t201696) - num(element(b_92006, 2.0))); }); Jmax(Jmax(0.0, t201698), ({ Value t201697 = element(b_92006, 0.0); (num(t201697) - num(element(a2_92005, 2.0))); })); }); Jhypot(t201702, ({ double t201701 = ({ Value t201699 = element(a2_92005, 1.0); (num(t201699) - num(element(b_92006, 3.0))); }); Jmax(Jmax(0.0, t201701), ({ Value t201700 = element(b_92006, 1.0); (num(t201700) - num(element(a2_92005, 3.0))); })); })); }));
}
// move 116546
Value w15297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92158 = c[0]; 
Value S37_92159 = get(self, NM(804), SITE(133809)); Value K2_92160 = get(self, NM(1157), SITE(133810)); Value B13_92161 = get(self, NM(684), SITE(133811)); Value Z6_92162 = get(self, NM(825), SITE(133812)); Value wind_92163 = get(self, NM(302), SITE(133813));
{ double i_92164 = 0.0;
for (; ({ double t201943 = i_92164; less(Value(t201943), lengthOf(S37_92159, SITE(133814)), 0); }); (void)(i_92164 = (i_92164 + 9.0))) {
if (less(element(S37_92159, (i_92164 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t201948 = ({ const Value t201944 = S37_92159; const Value t201945 = Value((i_92164 + 5.0)); const Value t201946 = element(t201944, t201945); const Value t201947 = add(t201946, dt_92158); put(t201944, t201945, t201947); t201947; }); less(t201948, element(S37_92159, (i_92164 + 4.0)), 3); })) {
{
(void)({ const double t201949 = 0.0; put(S37_92159, Value((i_92164 + 4.0)), Value(t201949)); t201949; });
continue;
}
}
Value m3_92165 = ({ Value t201950 = G.SM_4022; element(t201950, element(S37_92159, (i_92164 + 6.0))); }); double d_92166 = std::exp(((-num(element(m3_92165, 5.0))) * num(dt_92158)));
(void)({ double t201952 = (i_92164 + 2.0); ({ const Value t201951 = add(wind_92163, Value(((num(element(S37_92159, (i_92164 + 2.0))) - num(wind_92163)) * d_92166))); put(S37_92159, Value(t201952), t201951); t201951; }); });
(void)({ double t201955 = (i_92164 + 3.0); ({ const double t201954 = ({ double t201953 = (num(element(S37_92159, (i_92164 + 3.0))) * d_92166); (t201953 + (num(element(m3_92165, 4.0)) * num(dt_92158))); }); put(S37_92159, Value(t201955), Value(t201954)); t201954; }); });
(void)({ const Value t201956 = S37_92159; const Value t201957 = Value(i_92164); const Value t201958 = element(t201956, t201957); const Value t201959 = add(t201958, Value((num(element(S37_92159, (i_92164 + 2.0))) * num(dt_92158)))); put(t201956, t201957, t201959); t201959; });
(void)({ double t201962 = (i_92164 + 1.0); ({ const double t201961 = Jmax(0.03, num(({ Value t201960 = element(S37_92159, (i_92164 + 1.0)); add(t201960, Value((num(element(S37_92159, (i_92164 + 3.0))) * num(dt_92158)))); }))); put(S37_92159, Value(t201962), Value(t201961)); t201961; }); });
}
}
} }
{ double i_92167 = 0.0;
for (; ({ double t201964 = i_92167; less(Value(t201964), lengthOf(K2_92160, SITE(133815)), 0); }); (void)(i_92167 = (i_92167 + 6.0))) {
if (less(element(K2_92160, (i_92167 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t201965 = K2_92160; const Value t201966 = Value((i_92167 + 4.0)); const Value t201967 = element(t201965, t201966); const double t201968 = (num(t201967) - num(dt_92158)); put(t201965, t201966, Value(t201968)); t201968; });
{
double q2_92168 = std::exp(((-1.6) * num(dt_92158)));
(void)({ const Value t201969 = K2_92160; const Value t201970 = Value((i_92167 + 2.0)); const Value t201971 = element(t201969, t201970); const double t201972 = (num(t201971) * q2_92168); put(t201969, t201970, Value(t201972)); t201972; });
(void)({ double t201975 = (i_92167 + 3.0); ({ const double t201974 = ({ double t201973 = (num(element(K2_92160, (i_92167 + 3.0))) * q2_92168); (t201973 - (G.G13_4015 * num(dt_92158))); }); put(K2_92160, Value(t201975), Value(t201974)); t201974; }); });
}
(void)({ const Value t201976 = K2_92160; const Value t201977 = Value(i_92167); const Value t201978 = element(t201976, t201977); const Value t201979 = add(t201978, Value((num(element(K2_92160, (i_92167 + 2.0))) * num(dt_92158)))); put(t201976, t201977, t201979); t201979; });
(void)({ const Value t201980 = K2_92160; const Value t201981 = Value((i_92167 + 1.0)); const Value t201982 = element(t201980, t201981); const Value t201983 = add(t201982, Value((num(element(K2_92160, (i_92167 + 3.0))) * num(dt_92158)))); put(t201980, t201981, t201983); t201983; });
if (less(element(K2_92160, (i_92167 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t201984 = 0.0; put(K2_92160, Value((i_92167 + 1.0)), Value(t201984)); t201984; });
(void)({ const Value t201985 = K2_92160; const Value t201986 = Value((i_92167 + 3.0)); const Value t201987 = element(t201985, t201986); const double t201988 = (num(t201987) * (-0.35)); put(t201985, t201986, Value(t201988)); t201988; });
(void)({ const Value t201989 = K2_92160; const Value t201990 = Value((i_92167 + 2.0)); const Value t201991 = element(t201989, t201990); const double t201992 = (num(t201991) * 0.7); put(t201989, t201990, Value(t201992)); t201992; });
}
}
}
}
} }
{ double i_92169 = 0.0;
for (; ({ double t201994 = i_92169; less(Value(t201994), lengthOf(B13_92161, SITE(133816)), 0); }); (void)(i_92169 = (i_92169 + 11.0))) {
if ((less(element(B13_92161, (i_92169 + 9.0)), Value(0.0), 1) && less(element(B13_92161, (i_92169 + 9.0)), Value(3.0), 0))) {
{
{
double j_92179 = ((i_92169 / 11.0) * 3.0);
(void)({ const Value t201995 = Z6_92162; const Value t201996 = Value(j_92179); const Value t201997 = element(t201995, t201996); const Value t201998 = add(t201997, Value((num(element(Z6_92162, (j_92179 + 1.0))) * num(dt_92158)))); put(t201995, t201996, t201998); t201998; });
if (equal(element(B13_92161, (i_92169 + 3.0)), Value(0.0))) {
(void)({ const Value t201999 = Z6_92162; const Value t202000 = Value((j_92179 + 1.0)); const Value t202001 = element(t201999, t202000); const double t202002 = (num(t202001) * std::exp(((-num(dt_92158)) * 4.0))); put(t201999, t202000, Value(t202002)); t202002; });
}
}
Value ty_92170 = element(B13_92161, (i_92169 + 8.0)); bool cap5_92171 = ((equal(ty_92170, get(G.BIT_4027, NM(109), SITE(133817))) || equal(ty_92170, get(G.BIT_4027, NM(38), SITE(133818)))) || equal(ty_92170, get(G.BIT_4027, NM(754), SITE(133819)))); bool round14_92172 = (cap5_92171 || equal(ty_92170, get(G.BIT_4027, NM(939), SITE(133820))));
if (equal(element(B13_92161, (i_92169 + 9.0)), Value(2.0))) {
{
(void)({ const Value t202003 = B13_92161; const Value t202004 = Value((i_92169 + 10.0)); const Value t202005 = element(t202003, t202004); const Value t202006 = add(t202005, dt_92158); put(t202003, t202004, t202006); t202006; });
double left_92180 = (2.3 - num(element(B13_92161, (i_92169 + 10.0))));
(void)({ const Value t202007 = B13_92161; const Value t202008 = Value(i_92169); const Value t202009 = element(t202007, t202008); const Value t202010 = add(t202009, Value((num(element(B13_92161, (i_92169 + 2.0))) * num(dt_92158)))); put(t202007, t202008, t202010); t202010; });
(void)({ const Value t202011 = B13_92161; const Value t202012 = Value((i_92169 + 2.0)); const Value t202013 = element(t202011, t202012); const double t202014 = (num(t202013) * std::exp(((-num(dt_92158)) * 2.2))); put(t202011, t202012, Value(t202014)); t202014; });
if ((left_92180 < 0.02)) {
{
(void)({ const double t202015 = 3.0; put(B13_92161, Value((i_92169 + 9.0)), Value(t202015)); t202015; });
(void)({ const double t202016 = 0.03; put(B13_92161, Value((i_92169 + 1.0)), Value(t202016)); t202016; });
}
} else {
(void)({ const Value t202017 = B13_92161; const Value t202018 = Value((i_92169 + 4.0)); const Value t202019 = element(t202017, t202018); const Value t202020 = add(t202019, Value((((5.2 * Jpow((left_92180 / 2.3), (-0.42))) * G.TAU56_4014) * num(dt_92158)))); put(t202017, t202018, t202020); t202020; });
}
continue;
}
}
double air_92173 = (((equal(ty_92170, get(G.BIT_4027, NM(1230), SITE(133821))) || equal(ty_92170, get(G.BIT_4027, NM(3377), SITE(133822)))) || equal(ty_92170, get(G.BIT_4027, NM(701), SITE(133823)))) ? 0.5 : 0.08); double V5_92174 = ({ Value t202021 = element(B13_92161, (i_92169 + 2.0)); Jhypot(num(t202021), num(element(B13_92161, (i_92169 + 3.0)))); }); double dr_92175 = std::exp(((((-air_92173) * V5_92174) * num(dt_92158)) * 0.12));
(void)({ const Value t202022 = B13_92161; const Value t202023 = Value((i_92169 + 2.0)); const Value t202024 = element(t202022, t202023); const double t202025 = (num(t202024) * dr_92175); put(t202022, t202023, Value(t202025)); t202025; });
(void)({ double t202028 = (i_92169 + 3.0); ({ const double t202027 = ({ double t202026 = (num(element(B13_92161, (i_92169 + 3.0))) * dr_92175); (t202026 - (G.G13_4015 * num(dt_92158))); }); put(B13_92161, Value(t202028), Value(t202027)); t202027; }); });
(void)({ const Value t202029 = B13_92161; const Value t202030 = Value(i_92169); const Value t202031 = element(t202029, t202030); const Value t202032 = add(t202031, Value((num(element(B13_92161, (i_92169 + 2.0))) * num(dt_92158)))); put(t202029, t202030, t202032); t202032; });
if (truthy(({ const Value t202036 = ({ const Value t202035 = get(self, NM(1043), SITE(133824)); !truthy(t202035) ? t202035 : Value(({ Value t202034 = element(B13_92161, i_92169); less(t202034, Value((num(({ const Value t202033 = get(self, NM(3378), SITE(133825)); !t202033.none() ? t202033 : Value((num(get(get(self, NM(3379), SITE(133826)), NM(703), SITE(133827))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t202036) ? t202036 : Value(less(element(B13_92161, (i_92169 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t202037 = B13_92161; const Value t202038 = Value((i_92169 + 2.0)); const Value t202039 = element(t202037, t202038); const double t202040 = (num(t202039) * (-0.25)); put(t202037, t202038, Value(t202040)); t202040; });
}
(void)({ const Value t202041 = B13_92161; const Value t202042 = Value((i_92169 + 1.0)); const Value t202043 = element(t202041, t202042); const Value t202044 = add(t202043, Value((num(element(B13_92161, (i_92169 + 3.0))) * num(dt_92158)))); put(t202041, t202042, t202044); t202044; });
(void)({ const Value t202045 = B13_92161; const Value t202046 = Value((i_92169 + 4.0)); const Value t202047 = element(t202045, t202046); const Value t202048 = add(t202047, Value((num(element(B13_92161, (i_92169 + 5.0))) * num(dt_92158)))); put(t202045, t202046, t202048); t202048; });
Value low9_92176 = (round14_92172 ? element(B13_92161, (i_92169 + 6.0)) : Value(Jmax(0.015, ({ double t202050 = (({ double t202049 = std::fabs(std::sin(num(element(B13_92161, (i_92169 + 4.0))))); (t202049 * num(element(B13_92161, (i_92169 + 6.0)))); }) * 0.5); (t202050 + (num(element(B13_92161, (i_92169 + 7.0))) * 0.5)); }))));
if (less(element(B13_92161, (i_92169 + 1.0)), low9_92176, 3)) {
continue;
}
(void)({ const Value t202051 = low9_92176; put(B13_92161, Value((i_92169 + 1.0)), t202051); t202051; });
Value vy_92177 = element(B13_92161, (i_92169 + 3.0));
if (less(vy_92177, Value((-0.35)), 0)) {
{
(void)({ double t202054 = (i_92169 + 3.0); ({ const double t202053 = ({ double t202052 = (-num(vy_92177)); (t202052 * num(element(G.BOUNCE_4028, ty_92170))); }); put(B13_92161, Value(t202054), Value(t202053)); t202053; }); });
(void)({ const Value t202055 = B13_92161; const Value t202056 = Value((i_92169 + 2.0)); const Value t202057 = element(t202055, t202056); const double t202058 = (num(t202057) * (1.0 - (num(element(G.GRIP_4029, ty_92170)) * 0.4))); put(t202055, t202056, Value(t202058)); t202058; });
(void)({ double t202062 = (i_92169 + 5.0); ({ const double t202061 = (round14_92172 ? ({ double t202059 = (-num(element(B13_92161, (i_92169 + 2.0)))); (t202059 / num(element(B13_92161, (i_92169 + 6.0)))); }) : ({ double t202060 = (num(element(B13_92161, (i_92169 + 5.0))) * 0.6); (t202060 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_92161, Value(t202062), Value(t202061)); t202061; }); });
continue;
}
}
(void)({ const double t202063 = 0.0; put(B13_92161, Value((i_92169 + 3.0)), Value(t202063)); t202063; });
double f3_92178 = (({ double t202065 = ({ Value t202064 = element(G.GRIP_4029, ty_92170); (num(t202064) * G.G13_4015); }); (t202065 * (cap5_92171 ? 0.35 : (equal(ty_92170, get(G.BIT_4027, NM(939), SITE(133828))) ? 0.4 : 1.0))); }) * num(dt_92158));
(void)({ double t202068 = (i_92169 + 2.0); ({ const double t202067 = ((std::fabs(num(element(B13_92161, (i_92169 + 2.0)))) <= f3_92178) ? 0.0 : ({ Value t202066 = element(B13_92161, (i_92169 + 2.0)); (num(t202066) - (Jsign(num(element(B13_92161, (i_92169 + 2.0)))) * f3_92178)); })); put(B13_92161, Value(t202068), Value(t202067)); t202067; }); });
if (round14_92172) {
(void)({ double t202071 = (i_92169 + 5.0); ({ const double t202070 = ({ double t202069 = (-num(element(B13_92161, (i_92169 + 2.0)))); (t202069 / num(element(B13_92161, (i_92169 + 6.0)))); }); put(B13_92161, Value(t202071), Value(t202070)); t202070; }); });
} else {
{
double flat12_92181 = (Jround((num(element(B13_92161, (i_92169 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t202072 = B13_92161; const Value t202073 = Value((i_92169 + 4.0)); const Value t202074 = element(t202072, t202073); const Value t202075 = add(t202074, Value(({ double t202076 = (flat12_92181 - num(element(B13_92161, (i_92169 + 4.0)))); (t202076 * Jmin(1.0, (num(dt_92158) * 14.0))); }))); put(t202072, t202073, t202075); t202075; });
(void)({ const Value t202077 = B13_92161; const Value t202078 = Value((i_92169 + 5.0)); const Value t202079 = element(t202077, t202078); const double t202080 = (num(t202079) * std::exp(((-num(dt_92158)) * 12.0))); put(t202077, t202078, Value(t202080)); t202080; });
}
}
if (cap5_92171) {
{
if (((!truthy(get(self, NM(2154), SITE(133829))) || less(get(get(self, NM(2154), SITE(133830)), NM(153), SITE(133831)), Value(0.9), 1)) && (std::fabs(num(element(B13_92161, (i_92169 + 2.0)))) < 0.45))) {
{
(void)({ const double t202081 = 2.0; put(B13_92161, Value((i_92169 + 9.0)), Value(t202081)); t202081; });
(void)({ const double t202082 = 0.0; put(B13_92161, Value((i_92169 + 10.0)), Value(t202082)); t202082; });
(void)({ const double t202083 = 0.0; put(B13_92161, Value((i_92169 + 4.0)), Value(t202083)); t202083; });
}
}
}
} else {
if ((equal(element(B13_92161, (i_92169 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_92161, (i_92169 + 5.0)))) < 0.2))) {
{
(void)({ const double t202084 = 3.0; put(B13_92161, Value((i_92169 + 9.0)), Value(t202084)); t202084; });
if (!round14_92172) {
{
(void)({ double t202086 = (i_92169 + 4.0); ({ const double t202085 = (Jround((num(element(B13_92161, (i_92169 + 4.0))) / M_PI)) * M_PI); put(B13_92161, Value(t202086), Value(t202085)); t202085; }); });
(void)({ double t202088 = (i_92169 + 1.0); ({ const double t202087 = (num(element(B13_92161, (i_92169 + 7.0))) * 0.5); put(B13_92161, Value(t202088), Value(t202087)); t202087; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// one5 116819
Value w15300(const Call& c) { (void)c;     Value k_92199 = c[0]; Value wait_92200 = c[1]; Value v_92201 = c[2]; Value t202147 = c[3]; if (t202147.undef()) t202147 = Value(object()); Value o_92202 = t202147; 
return ({ Obj* t202148 = object(4); t202148->put(NM(164), k_92199); t202148->put(NM(1030), wait_92200); t202148->put(NM(188), v_92201); copyInto(t202148, o_92202); Value{t202148}; });
}
// japan 117900
Value w15332(const Call& c) { (void)c;     Value c2_92306 = c[0]; 
double mid5_92307 = (num(({ Value t202418 = get(c2_92306, NM(129), SITE(134111)); add(t202418, get(c2_92306, NM(76), SITE(134112))); })) / 2.0); Value l_92308 = Value(array());
if (truthy(get(get(c2_92306, NM(121), SITE(134113)), NM(1740), SITE(134114)))) {
(void)({ const Value t202419 = l_92308; ({ const Value t202420[] = {listed({Value(mid5_92307), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w15333, "", 1, {Value(mid5_92307)}, 2))})}; invoke(t202419, NM(2), SITE(134115), t202420, uint32_t(1)); }); });
}
if (truthy(get(get(c2_92306, NM(121), SITE(134116)), NM(1750), SITE(134117)))) {
(void)({ const Value t202421 = l_92308; ({ const Value t202422[] = {listed({Value(mid5_92307), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w15334, "", 1, {Value(mid5_92307)}, 2))})}; invoke(t202421, NM(2), SITE(134118), t202422, uint32_t(1)); }); });
}
if (truthy(get(get(c2_92306, NM(121), SITE(134119)), NM(1751), SITE(134120)))) {
{
Value X_92311 = ({ Value t202424 = get(c2_92306, NM(129), SITE(134121)); add(t202424, Value((({ Value t202423 = get(c2_92306, NM(76), SITE(134122)); (num(t202423) - num(get(c2_92306, NM(129), SITE(134123)))); }) * 0.46))); });
(void)({ const Value t202425 = l_92308; ({ const Value t202426[] = {listed({X_92311, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w15335, "", 1, {X_92311}, 2)), Value(0.0)})}; invoke(t202425, NM(2), SITE(134124), t202426, uint32_t(1)); }); });
}
}
return l_92308;
}
// function 117986
Value w15337(const Call& c) { (void)c;     Value q2_92315 = c[0]; 
return Value((truthy(get(q2_92315, NM(3277), SITE(134130))) ? 1.0 : 0.0));
}
// peg 118411
Value w15387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92504 = c[0]; 
Value M7_92505 = ({ const Value t202930 = self; Value t202929 = get(t202930, NM(3403), SITE(134517)); if (t202929.none()) { t202929 = construct(global(NM(439), SITE(134519)), nullptr, uint32_t(0)); set(t202930, NM(3403), t202929, SITE(134518)); } t202929; });
Value p_92506 = ({ const Value t202931 = M7_92505; ({ const Value t202932[] = {i_92504}; invoke(t202931, NM(197), SITE(134520), t202932, uint32_t(1)); }); });
if (({ Value t202933 = p_92506; equal(t202933, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_92505, NM(198), SITE(134521)), Value(600.0), 1)) {
(void)({ const Value t202934 = M7_92505; invoke(t202934, NM(199), SITE(134522), nullptr, uint32_t(0)); });
}
(void)({ const Value t202935 = M7_92505; ({ const Value t202936[] = {i_92504, (p_92506 = ({ const Value t202937 = self; ({ const Value t202938[] = {Value((num(i_92504) * 40.0)), G.EMPTY_4124}; invoke(t202937, NM(194), SITE(134523), t202938, uint32_t(2)); }); }))}; invoke(t202935, NM(200), SITE(134524), t202936, uint32_t(2)); }); });
}
}
return p_92506;
}
// cuts 118827
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92893 = c[0]; 
if (equal(({ const Value t203626 = self; ({ const Value t203627[] = {k_92893}; invoke(t203626, NM(2626), SITE(135065), t203627, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4152;
}
Value M7_92894 = ({ const Value t203629 = self; Value t203628 = get(t203629, NM(3417), SITE(135066)); if (!truthy(t203628)) { t203628 = construct(global(NM(439), SITE(135068)), nullptr, uint32_t(0)); set(t203629, NM(3417), t203628, SITE(135067)); } t203628; });
Value l_92895 = ({ const Value t203630 = M7_92894; ({ const Value t203631[] = {k_92893}; invoke(t203630, NM(197), SITE(135069), t203631, uint32_t(1)); }); });
if (!truthy(l_92895)) {
{
(void)(l_92895 = Value(array()));
{ double j_92896 = 0.0;
for (; (j_92896 < 10.0); (j_92896 = (j_92896 + 1.0))) {
{
double c2_92897 = 0.0;
{ double e_92899 = (-5.0);
for (; (e_92899 <= 15.0); (void)(e_92899 = (e_92899 + 5.0))) {
(void)(c2_92897 = ({ double t203638 = c2_92897; Jmax(t203638, std::fabs(num(get(({ const Value t203634 = get(self, NM(153), SITE(135070)); ({ const Value t203635[] = {Value(({ double t203637 = ({ double t203636 = (num(k_92893) * G.PIECE_4115); (t203636 + (j_92896 * 10.0)); }); (t203637 + e_92899); })), G.PT4_4151}; invoke(t203634, NM(54), SITE(135071), t203635, uint32_t(2)); }); }), NM(164), SITE(135072))))); }));
} }
Value n3_92898 = ({ const Value t203639[] = {Value(c2_92897)}; call(G.manyOf_4153, undefined, t203639, uint32_t(1)); });
{ double i_92900 = 0.0;
for (; less(Value(i_92900), n3_92898, 0); (i_92900 = (i_92900 + 1.0))) {
(void)({ const Value t203641 = l_92895; ({ const Value t203642[] = {Value(({ double t203643 = (j_92896 * 10.0); (t203643 + ((i_92900 * 10.0) / num(n3_92898))); }))}; invoke(t203641, NM(2), SITE(135073), t203642, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t203644 = l_92895; ({ const Value t203645[] = {Value(G.PIECE_4115)}; invoke(t203644, NM(2), SITE(135074), t203645, uint32_t(1)); }); });
if (less(get(M7_92894, NM(198), SITE(135075)), Value(400.0), 1)) {
(void)({ const Value t203646 = M7_92894; invoke(t203646, NM(199), SITE(135076), nullptr, uint32_t(0)); });
}
(void)({ const Value t203647 = M7_92894; ({ const Value t203648[] = {k_92893, l_92895}; invoke(t203647, NM(200), SITE(135077), t203648, uint32_t(2)); }); });
}
}
return l_92895;
}
// function 119117
Value w15489(const Call& c) { (void)c;     Value v_93166 = c[0]; 
return Value((num(v_93166) * 0.8));
}
// grown 119257
Value w15524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93255 = c[0]; 
Value q2_93256 = get(self, NM(1554), SITE(135869));
if (truthy(({ const Value t204440 = q2_93256; !truthy(t204440) ? t204440 : Value(!equal(get(q2_93256, NM(164), SITE(135870)), k_93255)); }))) {
{
(void)({ const Value t204441 = self; ({ const Value t204442[] = {get(q2_93256, NM(763), SITE(135871))}; invoke(t204441, NM(508), SITE(135872), t204442, uint32_t(1)); }); });
(void)(q2_93256 = null);
}
}
(void)({ const Value t204443 = null; set(self, NM(1554), t204443, SITE(135873)); t204443; });
if (!truthy(q2_93256)) {
{
Value e_93257 = ({ const Value t204444 = self; ({ const Value t204445[] = {k_93255}; invoke(t204444, NM(3430), SITE(135874), t204445, uint32_t(1)); }); });
if ((!truthy(e_93257) || !truthy(lengthOf(get(get(self, NM(152), SITE(135875)), NM(3329), SITE(135876)), SITE(135877))))) {
return e_93257;
}
(void)(q2_93256 = made(SHAPE(2212), {k_93255, e_93257}));
}
}
(void)({ const Value t204446 = get(self, NM(152), SITE(135878)); ({ const Value t204447[] = {Value(4.0)}; invoke(t204446, NM(1529), SITE(135879), t204447, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(152), SITE(135880)), NM(3329), SITE(135881)), SITE(135882)))) {
return get(q2_93256, NM(763), SITE(135883));
}
(void)({ const Value t204448 = q2_93256; set(self, NM(1554), t204448, SITE(135884)); t204448; });
return null;
}
// wooded 119621
Value w15595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93657 = c[0]; Value S03_93658 = c[1]; Value S110_93659 = c[2]; Value tun_93660 = c[3]; Value all6_93661 = c[4]; Value RGN_93662 = c[5]; Value rl2_93663 = c[6]; 
Value w_93664 = get(self, NM(4), SITE(136445)); Value st6_93665 = get(self, NM(152), SITE(136446)); Value sd_93666 = get(w_93664, NM(137), SITE(136447)); Value g_93667 = ({ const Value t205175 = st6_93665; ({ const Value t205176[] = {Value(9.0), add(S03_93658, Value(50.0))}; invoke(t205175, NM(1770), SITE(136448), t205176, uint32_t(2)); }); });
if (!truthy(g_93667)) {
return undefined;
}
bool cedar_93668 = equal(get(get(w_93664, NM(79), SITE(136449)), NM(50), SITE(136450)), TX(146)); bool green4_93669 = (equal(get(get(w_93664, NM(79), SITE(136451)), NM(50), SITE(136452)), TX(43)) || equal(get(get(w_93664, NM(79), SITE(136453)), NM(50), SITE(136454)), TX(36))); Value thick_93670 = (cedar_93668 ? Value(0.85) : (green4_93669 ? Value((0.3 + (0.5 * num(({ const Value t205177[] = {({ const Value t205178[] = {add(S03_93658, Value(50.0))}; call(RGN_93662, undefined, t205178, uint32_t(1)); })}; call(G.clamp4_260, undefined, t205177, uint32_t(1)); }))))) : ({ const Value t205179[] = {Value((0.05 + (num(({ const Value t205180[] = {add(S03_93658, Value(50.0))}; call(RGN_93662, undefined, t205180, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_260, undefined, t205179, uint32_t(3)); })));
for (Walk t205181(tun_93660); t205181.next();) { Value t_93671 = t205181.now();
{ Box* i_93672 = box(Value(std::ceil((({ double t205183 = Jmax(num(S03_93658), (num(get(t_93671, NM(78), SITE(136455))) - 12.0)); (t205183 - num(get(t_93671, NM(78), SITE(136456)))); }) / 8.0))));
for (bool t205182 = false;; t205182 = true) { if (t205182) { i_93672 = box(i_93672->v); (i_93672->v = Value((num(i_93672->v) + 1.0)));
 } if (!({ Value t205185 = ({ Value t205184 = get(t_93671, NM(78), SITE(136457)); add(t205184, Value((num(i_93672->v) * 8.0))); }); less(t205185, Value(Jmin(num(S110_93659), num(add(get(t_93671, NM(76), SITE(136458)), Value(12.0))))), 0); })) break;
{ Box* k_93673 = box(Value((-15.0)));
for (bool t205186 = false;; t205186 = true) { if (t205186) { k_93673 = box(k_93673->v); (k_93673->v = Value((num(k_93673->v) + 1.0)));
 } if (!less(k_93673->v, Value(15.0), 2)) break;
{
Value X_93675 = ({ Value t205188 = get(t_93671, NM(78), SITE(136459)); add(t205188, Value((num(({ Value t205187 = i_93672->v; add(t205187, Value((0.8 * (num(f15596(0.0, sd_93666, i_93672, k_93673, t_93671)) - 0.5)))); })) * 8.0))); }); double lat2_93676 = ((num(({ Value t205189 = k_93673->v; add(t205189, Value((0.8 * (num(f15596(1.0, sd_93666, i_93672, k_93673, t_93671)) - 0.5)))); })) * 10.5) - 3.0); double side8_93677 = ((lat2_93676 < 0.0) ? (-1.0) : 1.0);
if (((less(X_93675, S03_93658, 0) || less(X_93675, S110_93659, 3)) || less(({ const Value t205190 = get(out10_93657, NM(1771), SITE(136460)); truthy(t205190) ? t205190 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_93678 = ({ double t205191 = (num(X_93675) - num(get(t_93671, NM(78), SITE(136461)))); Jmin(t205191, (num(get(t_93671, NM(76), SITE(136462))) - num(X_93675))); });
if (((e_93678 > 170.0) || ({ Value t205193 = f15596(2.0, sd_93666, i_93672, k_93673, t_93671); less(t205193, Value((num(thick_93670) * (0.55 + (0.9 * num(({ const Value t205192[] = {sd_93666, Value(1230.0), Value(((num(X_93675) / 40.0) + (lat2_93676 / 55.0)))}; call(G.noise_265, undefined, t205192, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_93679 = ({ const Value t205194 = self; ({ const Value t205195[] = {X_93675, out10_93657}; invoke(t205194, NM(194), SITE(136463), t205195, uint32_t(2)); }); }); Value edge7_93680 = ((side8_93677 < 0.0) ? get(p_93679, NM(1764), SITE(136464)) : get(p_93679, NM(1765), SITE(136465))); double o_93681 = std::fabs(lat2_93676);
if (truthy(({ const bool t205199 = ((less(Value(o_93681), add(edge7_93680, Value(7.0)), 0) && (e_93678 < 7.0)) || ((e_93678 < 1.0) && less(Value(o_93681), add(edge7_93680, Value(12.0)), 0))); t205199 ? Value(t205199) : ({ const Value t205198 = lengthOf(rl2_93663, SITE(136466)); !truthy(t205198) ? t205198 : Value(less(({ const Value t205196 = get(self, NM(664), SITE(136467)); ({ const Value t205197[] = {rl2_93663, X_93675, Value((30.0 - lat2_93676))}; invoke(t205196, NM(199), SITE(136468), t205197, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_93682 = ({ Value t205204 = (less(Value(o_93681), add(edge7_93680, Value(0.6)), 0) ? ({ const Value t205200 = self; ({ const Value t205201[] = {p_93679, X_93675}; invoke(t205200, NM(520), SITE(136469), t205201, uint32_t(2)); }); }) : ({ const Value t205202 = self; ({ const Value t205203[] = {p_93679, Value(side8_93677), Value(o_93681), X_93675}; invoke(t205202, NM(1228), SITE(136470), t205203, uint32_t(4)); }); })); (num(t205204) - (less(Value(o_93681), add(edge7_93680, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_93682), add(get(p_93679, NM(221), SITE(136471)), Value(2.0)), 0) || ((side8_93677 < 0.0) && !equal(({ const Value t205205 = self; ({ const Value t205206[] = {X_93675, ({ const Value t205207 = self; ({ const Value t205208[] = {p_93679, Value(lat2_93676)}; invoke(t205207, NM(1772), SITE(136472), t205208, uint32_t(2)); }); }), Value(h4_93682)}; invoke(t205205, NM(1579), SITE(136473), t205206, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_93683 = less(f15596(4.0, sd_93666, i_93672, k_93673, t_93671), Value(0.4), 0); Value q0_93684 = (cedar_93668 ? made(SHAPE(2219), {(leafy_93683 ? (less(f15596(5.0, sd_93666, i_93672, k_93673, t_93671), Value(0.7), 0) ? TX(8983) : TX(2392)) : TX(2461)), f15596(6.0, sd_93666, i_93672, k_93673, t_93671), Value(double(i32(num(k_93673->v)) & i32(1.0))), Value((leafy_93683 ? (9.0 + (5.0 * num(f15596(7.0, sd_93666, i_93672, k_93673, t_93671)))) : (14.0 + (7.0 * num(f15596(7.0, sd_93666, i_93672, k_93673, t_93671))))))}) : ({ const Value t205214 = ({ const Value t205209[] = {Value(({ double t205210 = Jround((num(X_93675) / 9.0)); (t205210 + (num(k_93673->v) * 31.0)); }))}; call(g_93667, undefined, t205209, uint32_t(1)); }); truthy(t205214) ? t205214 : ({ const bool t205213 = green4_93669; !t205213 ? Value(t205213) : ({ const Value t205211[] = {Value((({ double t205212 = Jround((num(X_93675) / 9.0)); (t205212 + (num(k_93673->v) * 31.0)); }) + 977.0))}; call(g_93667, undefined, t205211, uint32_t(1)); }); }); }));
if (!truthy(q0_93684)) {
continue;
}
Value q2_93685 = ({ const Value t205215 = st6_93665; ({ const Value t205216[] = {get(q0_93684, NM(65), SITE(136474)), Value(std::floor((num(get(q0_93684, NM(1090), SITE(136475))) * 4.0))), Value(double(i32(num(get(q0_93684, NM(382), SITE(136476)))) & i32(1.0))), ({ Value t205218 = (less(get(self, NM(358), SITE(136477)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t205218, ({ const Value t205217 = get(st6_93665, NM(1459), SITE(136478)); truthy(t205217) ? t205217 : TX(2); })); })}; invoke(t205215, NM(291), SITE(136479), t205216, uint32_t(4)); }); }); double T6_93686 = ({ Value t205219 = get(q0_93684, NM(471), SITE(136480)); (num(t205219) * (0.75 + (0.4 * num(f15596(3.0, sd_93666, i_93672, k_93673, t_93671))))); }); double half6_93687 = ((T6_93686 * 0.5) / num(get(q2_93685, NM(198), SITE(136481)))); Value lb_93688 = ({ const Value t205220[] = {p_93679, Value(lat2_93676)}; call(G.lay2_3677, undefined, t205220, uint32_t(2)); }); Value x_93689 = ({ Value t205221 = get(p_93679, NM(7), SITE(136482)); add(t205221, element(lb_93688, 0.0)); }); Value z_93690 = ({ Value t205222 = get(p_93679, NM(139), SITE(136483)); add(t205222, element(lb_93688, 1.0)); }); double y02_93691 = (({ double t205223 = (h4_93682 - num(get(out10_93657, NM(8), SITE(136484)))); (t205223 - ((T6_93686 * 0.06) / num(get(q2_93685, NM(198), SITE(136485))))); }) - 0.3); double y12_93692 = (y02_93691 + (T6_93686 / num(get(q2_93685, NM(198), SITE(136486))))); Value u0_93693 = add(get(q2_93685, NM(578), SITE(136487)), Value(0.001)); Value u1_93694 = add(get(q2_93685, NM(578), SITE(136488)), Value(0.124)); Value v0_93695 = add(get(q2_93685, NM(188), SITE(136489)), Value(0.124)); Value v1_93696 = add(get(q2_93685, NM(188), SITE(136490)), Value(0.001)); Value a2_93697 = listed({Value((num(x_93689) - (num(get(p_93679, NM(160), SITE(136491))) * half6_93687))), Value(y02_93691), Value((num(z_93690) - (num(get(p_93679, NM(146), SITE(136492))) * half6_93687)))}); Value b_93698 = listed({add(x_93689, Value((num(get(p_93679, NM(160), SITE(136493))) * half6_93687))), Value(y02_93691), add(z_93690, Value((num(get(p_93679, NM(146), SITE(136494))) * half6_93687)))});
(void)({ const Value t205225 = add(({ const Value t205224 = get(out10_93657, NM(1771), SITE(136495)); truthy(t205224) ? t205224 : Value(0.0); }), Value(1.0)); set(out10_93657, NM(1771), t205225, SITE(136496)); t205225; });
(void)({ const Value t205226 = all6_93661; ({ const Value t205227[] = {listed({X_93675, ({ Arr* t205228 = array(24); spread(t205228, a2_93697); t205228->push(u0_93693); t205228->push(v0_93695); spread(t205228, b_93698); t205228->push(u1_93694); t205228->push(v0_93695); t205228->push(element(b_93698, 0.0)); t205228->push(Value(y12_93692)); t205228->push(element(b_93698, 2.0)); t205228->push(u1_93694); t205228->push(v1_93696); spread(t205228, a2_93697); t205228->push(u0_93693); t205228->push(v0_93695); t205228->push(element(b_93698, 0.0)); t205228->push(Value(y12_93692)); t205228->push(element(b_93698, 2.0)); t205228->push(u1_93694); t205228->push(v1_93696); t205228->push(element(a2_93697, 0.0)); t205228->push(Value(y12_93692)); t205228->push(element(a2_93697, 2.0)); t205228->push(u0_93693); t205228->push(v1_93696); Value{t205228}; })})}; invoke(t205226, NM(2), SITE(136497), t205227, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 120000
Value w15644(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value t_93982 = c[0]; 
return Value((((equal(get(t_93982, NM(57), SITE(137456)), TX(61)) && !truthy(get(t_93982, NM(125), SITE(137457)))) && ({ Value t206047 = get(i_93874, NM(114), SITE(137458)); less(t206047, add(get(t_93982, NM(78), SITE(137459)), Value(70.0)), 1); })) && ({ Value t206048 = get(i_93874, NM(114), SITE(137460)); less(t206048, Value((num(get(t_93982, NM(76), SITE(137461))) - 120.0)), 0); })));
}
// bare 120333
Value w15685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94378 = c[0]; Value t206592 = c[1]; if (t206592.undef()) t206592 = Value(0.0); Value lead_94379 = t206592; 
double B13_94380 = ((num(s2_94378) - 30.0) + Jmin(0.0, num(lead_94379))); Value E2_94381 = add(add(s2_94378, Value(300.0)), Value(Jmax(0.0, num(lead_94379))));
{ double k_94382 = std::floor((B13_94380 / G.PIECE_4115));
for (; ({ double t206594 = k_94382; (t206594 <= std::floor((num(E2_94381) / G.PIECE_4115))); }); (k_94382 = (k_94382 + 1.0))) {
if (!truthy(({ const Value t206595 = get(self, NM(218), SITE(138024)); ({ const Value t206596[] = {Value(k_94382)}; invoke(t206595, NM(58), SITE(138025), t206596, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_94383 = std::floor((B13_94380 / G.WOOD6_4119));
for (; ({ double t206598 = k_94383; (t206598 <= std::floor((num(E2_94381) / G.WOOD6_4119))); }); (k_94383 = (k_94383 + 1.0))) {
if (!truthy(({ const Value t206599 = get(self, NM(823), SITE(138026)); ({ const Value t206600[] = {Value(k_94383)}; invoke(t206599, NM(58), SITE(138027), t206600, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t206601(({ const Value t206602 = get(self, NM(218), SITE(138028)); invoke(t206602, NM(1374), SITE(138029), nullptr, uint32_t(0)); })); t206601.next();) { Value q2_94384 = t206601.now();
if ((less(get(q2_94384, NM(78), SITE(138030)), E2_94381, 0) && less(({ Value t206603 = get(q2_94384, NM(78), SITE(138031)); add(t206603, Value(G.PIECE_4115)); }), Value(B13_94380), 1))) {
{
for (Walk t206604(get(q2_94384, NM(418), SITE(138032))); t206604.next();) { Value i_94385 = t206604.now();
if ((((!truthy(get(i_94385, NM(1033), SITE(138033))) && !truthy(get(i_94385, NM(1844), SITE(138034)))) && less(get(i_94385, NM(114), SITE(138035)), E2_94381, 0)) && ((num(get(i_94385, NM(114), SITE(138036))) - num(s2_94378)) > Jmin((-50.0), num(lead_94379))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// lid 123766
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95270 = c[0]; 
(void)({ const Value t209095 = P15_95270; ({ const Value t209096[] = {({ const Value t209097[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_4222, undefined, t209097, uint32_t(6)); }), TX(2685), Value(0.9)}; invoke(t209095, NM(202), SITE(139577), t209096, uint32_t(3)); }); });
(void)({ const Value t209098 = P15_95270; ({ const Value t209099[] = {({ const Value t209100[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_4222, undefined, t209100, uint32_t(8)); }), TX(2685), Value(0.5)}; invoke(t209098, NM(202), SITE(139578), t209099, uint32_t(3)); }); });
return undefined;
}
// lid 124398
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95374 = c[0]; 
for (Walk t209848(listed({Value(98.0), Value(128.0), Value(158.0)})); t209848.next();) { Value y_95375 = t209848.now();
{
(void)({ const Value t209849 = P15_95374; ({ const Value t209850[] = {({ const Value t209851[] = {Value((-122.0)), y_95375, Value(122.0), add(y_95375, Value(5.0))}; call(G.bx3_4223, undefined, t209851, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209849, NM(202), SITE(139785), t209850, uint32_t(2)); }); });
}
}
return undefined;
}
// first 125371
Value w16036(const Call& c) { (void)c;     Value P15_95526 = c[0]; Value back6_95527 = c[1]; 
Value d_95528 = TX(9393);
if (truthy(back6_95527)) {
{
(void)({ const Value t210770 = P15_95526; ({ const Value t210771[] = {d_95528, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t210770, NM(202), SITE(140045), t210771, uint32_t(2)); }); });
(void)({ const Value t210772 = P15_95526; ({ const Value t210773[] = {d_95528, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t210772, NM(266), SITE(140046), t210773, uint32_t(4)); }); });
}
}
return undefined;
}
// back 125433
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95539 = c[0]; 
(void)({ const Value t210835 = P15_95539; ({ const Value t210836[] = {({ const Value t210837[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_4223, undefined, t210837, uint32_t(5)); }), Value(1.2), TX(2629), Value(0.8)}; invoke(t210835, NM(204), SITE(140067), t210836, uint32_t(4)); }); });
(void)f5068(P15_95539, 126.0, 146.0, MISSING);
Value f3_95540 = ({ const Value t210838[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_4225, undefined, t210838, uint32_t(5)); });
(void)({ const Value t210839 = P15_95539; ({ const Value t210840[] = {f3_95540, TX(2656)}; invoke(t210839, NM(202), SITE(140068), t210840, uint32_t(2)); }); });
(void)({ const Value t210841 = P15_95539; ({ const Value t210842[] = {f3_95540, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t210841, NM(266), SITE(140069), t210842, uint32_t(4)); }); });
(void)({ const Value t210843 = P15_95539; ({ const Value t210844[] = {f3_95540, Value(0.7), TX(246), Value(0.7)}; invoke(t210843, NM(204), SITE(140070), t210844, uint32_t(4)); }); });
(void)({ const Value t210845 = P15_95539; ({ const Value t210846[] = {({ const Value t210847[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_4223, undefined, t210847, uint32_t(5)); }), TX(2655)}; invoke(t210845, NM(202), SITE(140071), t210846, uint32_t(2)); }); });
(void)({ const Value t210848 = P15_95539; ({ const Value t210849[] = {({ const Value t210850[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_4224, undefined, t210850, uint32_t(4)); }), TX(2655)}; invoke(t210848, NM(202), SITE(140072), t210849, uint32_t(2)); }); });
(void)({ const Value t210851 = P15_95539; ({ const Value t210852[] = {({ const Value t210853[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_4224, undefined, t210853, uint32_t(4)); }), Value(0.8), TX(246), Value(0.7)}; invoke(t210851, NM(204), SITE(140073), t210852, uint32_t(4)); }); });
(void)({ const Value t210854 = P15_95539; ({ const Value t210855[] = {({ const Value t210856[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_4223, undefined, t210856, uint32_t(5)); }), TX(2634)}; invoke(t210854, NM(202), SITE(140074), t210855, uint32_t(2)); }); });
(void)({ const Value t210857 = P15_95539; ({ const Value t210858[] = {({ const Value t210859[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_4223, undefined, t210859, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t210857, NM(202), SITE(140075), t210858, uint32_t(2)); }); });
(void)({ const Value t210860 = P15_95539; ({ const Value t210861[] = {({ const Value t210862[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_4222, undefined, t210862, uint32_t(3)); }), TX(46)}; invoke(t210860, NM(202), SITE(140076), t210861, uint32_t(2)); }); });
(void)({ const Value t210863 = P15_95539; ({ const Value t210864[] = {({ const Value t210865[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_4222, undefined, t210865, uint32_t(3)); }), TX(267)}; invoke(t210863, NM(202), SITE(140077), t210864, uint32_t(2)); }); });
(void)f5067(P15_95539, 104.0, made(SHAPE(2265), {Value((-45.0))}));
return undefined;
}
// back 125921
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95649 = c[0]; 
(void)({ const Value t211341 = P15_95649; ({ const Value t211342[] = {({ const Value t211343[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_4223, undefined, t211343, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.12), TX(267), Value(0.1)}), listed({Value(0.5), TX(246), Value(0.12)}), listed({Value(0.9), TX(246), Value(0.04)}), listed({Value(1.0), TX(246), Value(0.24)})})}; invoke(t211341, NM(1922), SITE(140229), t211342, uint32_t(4)); }); });
(void)f5053(P15_95649, 121.0, 132.0, 395.0, made(SHAPE(2259), {listed({Value(30.0), Value(74.0)})}));
{ double y_95650 = 150.0;
for (; (y_95650 < 390.0); (void)(y_95650 = (y_95650 + 22.0))) {
(void)({ const Value t211345 = P15_95649; ({ const Value t211346[] = {glue({TX(9373), Value(y_95650), TX(9374), Value((y_95650 - 3.0))}), Value(1.6), TX(2634), Value(0.8)}; invoke(t211345, NM(579), SITE(140230), t211346, uint32_t(4)); }); });
} }
(void)f5054(P15_95649, 128.0, undefined);
(void)({ const Value t211347[] = {P15_95649, Value(138.0)}; call(G.sheets_4300, undefined, t211347, uint32_t(2)); });
(void)({ const Value t211348[] = {P15_95649, Value(118.0), Value(398.6)}; call(G.tops_4302, undefined, t211348, uint32_t(3)); });
return undefined;
}
// L5 125997
Value w16089(const Call& c) { (void)c;   const Value P15_95665 = c.fn->held_()[0]; const Value dx_95668 = c.fn->held_()[1]; const Value y_95669 = c.fn->held_()[2]; const Value c2_95670 = c.fn->held_()[3];  Value q2_95674 = restArgs(c, 0); 
return ({ const Value t211477 = P15_95665; ({ const Value t211478[] = {add(TX(264), ({ const Value t211481 = ({ const Value t211479 = q2_95674; ({ const Value t211480[] = {Value(function(w16090, "", 1, {dx_95668, y_95669}, 2))}; invoke(t211479, NM(16), SITE(140269), t211480, uint32_t(1)); }); }); ({ const Value t211482[] = {TX(245)}; invoke(t211481, NM(17), SITE(140270), t211482, uint32_t(1)); }); })), Value(3.0), c2_95670, Value(1.0)}; invoke(t211477, NM(204), SITE(140271), t211478, uint32_t(4)); }); });
}
// rear 126568
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95792 = c[0]; 
(void)({ const Value t212206 = P15_95792; ({ const Value t212207[] = {TX(9479), Value(2.4), TX(2634), Value(1.0)}; invoke(t212206, NM(204), SITE(140536), t212207, uint32_t(4)); }); });
if (truthy(get(get(P15_95792, NM(143), SITE(140537)), NM(757), SITE(140538)))) {
(void)({ const Value t212208 = P15_95792; ({ const Value t212209[] = {TX(9480), Value(3.0), TX(2685), Value(1.0)}; invoke(t212208, NM(204), SITE(140539), t212209, uint32_t(4)); }); });
}
(void)({ const Value t212210[] = {P15_95792, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4323, undefined, t212210, uint32_t(4)); });
(void)({ const Value t212211 = P15_95792; ({ const Value t212212[] = {TX(9481), Value(1.8), TX(2685), Value(1.0)}; invoke(t212211, NM(579), SITE(140540), t212212, uint32_t(4)); }); });
(void)({ const Value t212213 = P15_95792; ({ const Value t212214[] = {({ const Value t212215[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_4223, undefined, t212215, uint32_t(5)); }), TX(2655)}; invoke(t212213, NM(127), SITE(140541), t212214, uint32_t(2)); }); });
Value sk_95793 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t212216 = P15_95792; ({ const Value t212217[] = {({ const Value t212218[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_4223, undefined, t212218, uint32_t(5)); }), TX(2634)}; invoke(t212216, NM(202), SITE(140542), t212217, uint32_t(2)); }); });
(void)({ const Value t212219 = P15_95792; ({ const Value t212220[] = {({ const Value t212221[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_4223, undefined, t212221, uint32_t(5)); }), TX(2634)}; invoke(t212219, NM(202), SITE(140543), t212220, uint32_t(2)); }); });
if (!truthy(({ const Value t212222 = P15_95792; invoke(t212222, NM(161), SITE(140544), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t212223 = P15_95792; ({ const Value t212224[] = {TX(9482), Value(10.4), sk_95793, Value(1.0)}; invoke(t212223, NM(204), SITE(140545), t212224, uint32_t(4)); }); });
(void)({ const Value t212225 = P15_95792; ({ const Value t212226[] = {TX(9483), Value(10.4), sk_95793, Value(1.0)}; invoke(t212225, NM(204), SITE(140546), t212226, uint32_t(4)); }); });
(void)({ const Value t212227 = P15_95792; ({ const Value t212228[] = {TX(9484), Value(3.0), TX(246), Value(0.16)}; invoke(t212227, NM(204), SITE(140547), t212228, uint32_t(4)); }); });
(void)({ const Value t212229 = P15_95792; ({ const Value t212230[] = {TX(9485), Value(3.0), TX(246), Value(0.16)}; invoke(t212229, NM(204), SITE(140548), t212230, uint32_t(4)); }); });
(void)({ const Value t212231 = P15_95792; ({ const Value t212232[] = {({ const Value t212233[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_4223, undefined, t212233, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t212231, NM(202), SITE(140549), t212232, uint32_t(2)); }); });
(void)({ const Value t212234 = P15_95792; ({ const Value t212235[] = {({ const Value t212236[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_4223, undefined, t212236, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t212234, NM(202), SITE(140550), t212235, uint32_t(2)); }); });
Value h4_95794 = ({ const Value t212237[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_4222, undefined, t212237, uint32_t(4)); });
(void)({ const Value t212238 = P15_95792; ({ const Value t212239[] = {h4_95794, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t212238, NM(202), SITE(140551), t212239, uint32_t(2)); }); });
(void)({ const Value t212240 = P15_95792; ({ const Value t212241[] = {TX(9486), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t212240, NM(579), SITE(140552), t212241, uint32_t(4)); }); });
}
}
(void)({ const Value t212242 = P15_95792; ({ const Value t212243[] = {({ const Value t212244[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_4223, undefined, t212244, uint32_t(5)); }), TX(2634)}; invoke(t212242, NM(202), SITE(140553), t212243, uint32_t(2)); }); });
(void)({ const Value t212245[] = {P15_95792, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(403), Value(7.6), sk_95793}; call(G.arm_4328, undefined, t212245, uint32_t(7)); });
(void)({ const Value t212246[] = {P15_95792, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(403)}; call(G.trunk2_4329, undefined, t212246, uint32_t(6)); });
if (!truthy(get(get(P15_95792, NM(143), SITE(140554)), NM(757), SITE(140555)))) {
{
(void)({ const Value t212247 = P15_95792; ({ const Value t212248[] = {({ const Value t212249[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_4223, undefined, t212249, uint32_t(5)); }), TX(246), Value(0.16)}; invoke(t212247, NM(202), SITE(140556), t212248, uint32_t(3)); }); });
(void)({ const Value t212250 = P15_95792; ({ const Value t212251[] = {TX(9487), Value(0.6), TX(246), Value(0.4)}; invoke(t212250, NM(204), SITE(140557), t212251, uint32_t(4)); }); });
}
}
(void)({ const Value t212252 = P15_95792; ({ const Value t212253[] = {TX(377), ({ const Value t212254[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_4223, undefined, t212254, uint32_t(5)); })}; invoke(t212252, NM(287), SITE(140558), t212253, uint32_t(2)); }); });
if (!truthy(get(get(P15_95792, NM(143), SITE(140559)), NM(757), SITE(140560)))) {
(void)({ const Value t212255 = P15_95792; ({ const Value t212256[] = {({ const Value t212257[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_4223, undefined, t212257, uint32_t(5)); }), sk_95793}; invoke(t212255, NM(202), SITE(140561), t212256, uint32_t(2)); }); });
}
(void)f5077(P15_95792, 157.0, 0.0);
return undefined;
}
// function 126711
Value w16133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95812 = c.fn->held_()[0]; const Value s2_95814 = c.fn->held_()[1];  const Value t212406 = listOf(c[0]); Value x_95815 = element(t212406, 0.0); Value y_95816 = element(t212406, 1.0); Value t212407 = element(t212406, 2.0); if (t212407.undef()) t212407 = Value(0.0); Value c2_95817 = t212407; 
if (truthy(get(get(P15_95812, NM(143), SITE(140638)), NM(757), SITE(140639)))) {
return undefined;
}
Value d_95818 = glue({TX(264), ({ const Value t212408[] = {Value((num(x_95815) - (20.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212408, uint32_t(1)); }), TX(1), ({ const Value t212409[] = {Value((num(y_95816) - (44.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212409, uint32_t(1)); }), TX(2652), ({ const Value t212410[] = {Value((num(x_95815) - (21.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212410, uint32_t(1)); }), TX(1), ({ const Value t212411[] = {Value((num(y_95816) - (20.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212411, uint32_t(1)); }), TX(235), ({ const Value t212412[] = {Value((num(x_95815) - (10.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212412, uint32_t(1)); }), TX(1), ({ const Value t212413[] = {Value((num(y_95816) - (16.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212413, uint32_t(1)); }), TX(235), x_95815, TX(1), ({ const Value t212414[] = {Value((num(y_95816) - (15.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212414, uint32_t(1)); }), TX(2652), ({ const Value t212415[] = {add(x_95815, Value((10.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212415, uint32_t(1)); }), TX(1), ({ const Value t212416[] = {Value((num(y_95816) - (16.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212416, uint32_t(1)); }), TX(235), ({ const Value t212417[] = {add(x_95815, Value((21.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212417, uint32_t(1)); }), TX(1), ({ const Value t212418[] = {Value((num(y_95816) - (20.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212418, uint32_t(1)); }), TX(235), ({ const Value t212419[] = {add(x_95815, Value((20.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212419, uint32_t(1)); }), TX(1), ({ const Value t212420[] = {Value((num(y_95816) - (44.0 * num(s2_95814))))}; call(G.N4_4220, undefined, t212420, uint32_t(1)); }), TX(266)});
(void)({ const Value t212421 = P15_95812; ({ const Value t212422[] = {d_95818, ({ Value t212423 = G.COATS22_4337; element(t212423, Jmod(num(c2_95817), 5.0)); })}; invoke(t212421, NM(202), SITE(140640), t212422, uint32_t(2)); }); });
(void)({ const Value t212424 = P15_95812; ({ const Value t212425[] = {({ const Value t212426[] = {x_95815, y_95816, Value((7.8 * num(s2_95814))), Value((10.0 * num(s2_95814)))}; call(G.ov3_4224, undefined, t212426, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t212424, NM(202), SITE(140641), t212425, uint32_t(2)); }); });
(void)({ const Value t212427 = P15_95812; ({ const Value t212428[] = {d_95818, Value((num(y_95816) - (44.0 * num(s2_95814)))), Value((num(y_95816) - (14.0 * num(s2_95814)))), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.15)})})}; invoke(t212427, NM(266), SITE(140642), t212428, uint32_t(4)); }); });
return undefined;
}
// D10 129839
double f16297(Value p_96561, Value q2_96562) { 
return ({ const double t217858 = ({ double t217857 = ({ Value t217855 = element(p_96561, 0.0); (num(t217855) - num(element(q2_96562, 0.0))); }); Jhypot(t217857, ({ Value t217856 = element(p_96561, 1.0); (num(t217856) - num(element(q2_96562, 1.0))); })); }); truthy(t217858) ? t217858 : 0.000001; });
}
// dash 137893
Value w16646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98578 = c[0]; 
(void)({ const Value t232438 = P15_98578; ({ const Value t232439[] = {({ const Value t232440[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box7_4384, undefined, t232440, uint32_t(5)); }), TX(246)}; invoke(t232438, NM(202), SITE(147862), t232439, uint32_t(2)); }); });
(void)({ const Value t232441 = P15_98578; ({ const Value t232442[] = {({ const Value t232443[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box7_4384, undefined, t232443, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t232441, NM(266), SITE(147863), t232442, uint32_t(4)); }); });
(void)({ const Value t232444 = P15_98578; ({ const Value t232445[] = {({ const Value t232446[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box7_4384, undefined, t232446, uint32_t(4)); }), TX(246)}; invoke(t232444, NM(202), SITE(147864), t232445, uint32_t(2)); }); });
Value d_98579 = ({ const Value t232447[] = {TX(13304)}; call(G.shut_4381, undefined, t232447, uint32_t(1)); });
(void)({ const Value t232448 = P15_98578; ({ const Value t232449[] = {d_98579, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t232448, NM(202), SITE(147865), t232449, uint32_t(2)); }); });
(void)({ const Value t232450 = P15_98578; ({ const Value t232451[] = {d_98579, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t232450, NM(266), SITE(147866), t232451, uint32_t(4)); }); });
(void)({ const Value t232452 = P15_98578; ({ const Value t232453[] = {({ const Value t232454[] = {TX(13305)}; call(G.shut_4381, undefined, t232454, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t232452, NM(202), SITE(147867), t232453, uint32_t(2)); }); });
(void)({ const Value t232455 = P15_98578; ({ const Value t232456[] = {({ const Value t232457[] = {TX(13306)}; call(G.shut_4381, undefined, t232457, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t232455, NM(266), SITE(147868), t232456, uint32_t(4)); }); });
(void)({ const Value t232458 = P15_98578; ({ const Value t232459[] = {({ const Value t232460[] = {TX(13307)}; call(G.shut_4381, undefined, t232460, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t232458, NM(266), SITE(147869), t232459, uint32_t(4)); }); });
{ double k_98581 = 0.0;
for (; (k_98581 < 6.0); (k_98581 = (k_98581 + 1.0))) {
{
double y_98582 = ((-21.8) - (k_98581 * 2.6)); Value e_98583 = ({ Value t232462 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t232462, k_98581); });
(void)({ const Value t232463 = P15_98578; ({ const Value t232464[] = {glue({TX(13308), Value(y_98582), TX(245), e_98583, TX(1), Value((y_98582 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t232463, NM(204), SITE(147870), t232464, uint32_t(4)); }); });
(void)({ const Value t232465 = P15_98578; ({ const Value t232466[] = {glue({TX(13308), Value((y_98582 - 0.9)), TX(245), e_98583, TX(1), Value((y_98582 - 1.4))}), Value(0.5), TX(246), Value(0.9)}; invoke(t232465, NM(204), SITE(147871), t232466, uint32_t(4)); }); });
}
} }
(void)({ const Value t232467 = P15_98578; ({ const Value t232468[] = {TX(13309), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t232467, NM(204), SITE(147872), t232468, uint32_t(4)); }); });
(void)({ const Value t232469 = P15_98578; ({ const Value t232470[] = {({ const Value t232471[] = {TX(13310)}; call(G.run4_4382, undefined, t232471, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t232469, NM(204), SITE(147873), t232470, uint32_t(4)); }); });
(void)({ const Value t232472 = P15_98578; ({ const Value t232473[] = {({ const Value t232474[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box7_4384, undefined, t232474, uint32_t(5)); }), TX(246)}; invoke(t232472, NM(202), SITE(147874), t232473, uint32_t(2)); }); });
(void)({ const Value t232475[] = {P15_98578, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t232475, uint32_t(7)); });
(void)({ const Value t232476 = P15_98578; ({ const Value t232477[] = {({ const Value t232478[] = {TX(13311)}; call(G.run4_4382, undefined, t232478, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t232476, NM(204), SITE(147875), t232477, uint32_t(4)); }); });
(void)({ const Value t232479 = P15_98578; ({ const Value t232480[] = {({ const Value t232481[] = {TX(13312)}; call(G.shut_4381, undefined, t232481, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t232479, NM(266), SITE(147876), t232480, uint32_t(4)); }); });
(void)({ const Value t232482 = P15_98578; ({ const Value t232483[] = {({ const Value t232484[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box7_4384, undefined, t232484, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t232482, NM(202), SITE(147877), t232483, uint32_t(2)); }); });
(void)({ const Value t232485 = P15_98578; ({ const Value t232486[] = {({ const Value t232487[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_4383, undefined, t232487, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t232485, NM(202), SITE(147878), t232486, uint32_t(2)); }); });
(void)({ const Value t232488 = P15_98578; ({ const Value t232489[] = {({ const Value t232490[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_4383, undefined, t232490, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t232488, NM(202), SITE(147879), t232489, uint32_t(2)); }); });
(void)({ const Value t232491 = P15_98578; ({ const Value t232492[] = {TX(13313), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t232491, NM(204), SITE(147880), t232492, uint32_t(4)); }); });
(void)({ const Value t232493 = P15_98578; ({ const Value t232494[] = {({ const Value t232495[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box7_4384, undefined, t232495, uint32_t(5)); }), TX(2672)}; invoke(t232493, NM(202), SITE(147881), t232494, uint32_t(2)); }); });
for (Walk t232496(listed({Value(60.0), Value(64.4), Value(80.0)})); t232496.next();) { Value x_98584 = t232496.now();
(void)({ const Value t232497 = P15_98578; ({ const Value t232498[] = {({ const Value t232499[] = {x_98584, Value((-41.6)), Value(1.4)}; call(G.ov4_4383, undefined, t232499, uint32_t(3)); }), TX(246)}; invoke(t232497, NM(202), SITE(147882), t232498, uint32_t(2)); }); });
}
(void)({ const Value t232500 = P15_98578; ({ const Value t232501[] = {({ const Value t232502[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box7_4384, undefined, t232502, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t232500, NM(202), SITE(147883), t232501, uint32_t(3)); }); });
for (Walk t232503(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t232503.next();) { const Value t232504 = listOf(t232503.now()); Value x_98585 = element(t232504, 0.0); Value c3_98586 = element(t232504, 1.0);
{
(void)({ const Value t232505 = P15_98578; ({ const Value t232506[] = {({ const Value t232507[] = {x_98585, Value((-45.0)), Value(1.9)}; call(G.ov4_4383, undefined, t232507, uint32_t(3)); }), TX(246)}; invoke(t232505, NM(202), SITE(147884), t232506, uint32_t(2)); }); });
(void)({ const Value t232508 = P15_98578; ({ const Value t232509[] = {({ const Value t232510[] = {x_98585, Value((-45.0)), Value(1.4)}; call(G.ov4_4383, undefined, t232510, uint32_t(3)); }), c3_98586}; invoke(t232508, NM(202), SITE(147885), t232509, uint32_t(2)); }); });
}
}
Value c2_98580 = ({ const Value t232511[] = {TX(13314)}; call(G.shut_4381, undefined, t232511, uint32_t(1)); });
(void)({ const Value t232512 = P15_98578; ({ const Value t232513[] = {c2_98580, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t232512, NM(202), SITE(147886), t232513, uint32_t(2)); }); });
(void)({ const Value t232514 = P15_98578; ({ const Value t232515[] = {c2_98580, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t232514, NM(266), SITE(147887), t232515, uint32_t(4)); }); });
(void)({ const Value t232516 = P15_98578; ({ const Value t232517[] = {({ const Value t232518[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box7_4384, undefined, t232518, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t232516, NM(202), SITE(147888), t232517, uint32_t(2)); }); });
(void)({ const Value t232519 = P15_98578; ({ const Value t232520[] = {({ const Value t232521[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box7_4384, undefined, t232521, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t232519, NM(202), SITE(147889), t232520, uint32_t(3)); }); });
for (Walk t232522(listed({Value(44.4), Value(60.0)})); t232522.next();) { Value x_98587 = t232522.now();
(void)({ const Value t232523 = P15_98578; ({ const Value t232524[] = {({ const Value t232525[] = {x_98587, Value((-55.2)), Value(1.4)}; call(G.ov4_4383, undefined, t232525, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t232523, NM(202), SITE(147890), t232524, uint32_t(2)); }); });
}
(void)({ const Value t232526 = P15_98578; ({ const Value t232527[] = {({ const Value t232528[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box7_4384, undefined, t232528, uint32_t(5)); }), TX(246)}; invoke(t232526, NM(202), SITE(147891), t232527, uint32_t(2)); }); });
(void)({ const Value t232529 = P15_98578; ({ const Value t232530[] = {({ const Value t232531[] = {TX(13315)}; call(G.shut_4381, undefined, t232531, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t232529, NM(266), SITE(147892), t232530, uint32_t(4)); }); });
(void)({ const Value t232532 = P15_98578; ({ const Value t232533[] = {TX(13316), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t232532, NM(204), SITE(147893), t232533, uint32_t(4)); }); });
(void)({ const Value t232534 = P15_98578; ({ const Value t232535[] = {({ const Value t232536[] = {TX(13317)}; call(G.shut_4381, undefined, t232536, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t232534, NM(266), SITE(147894), t232535, uint32_t(4)); }); });
return undefined;
}
// front 138196
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98654 = c[0]; 
(void)({ const Value t233039 = P15_98654; ({ const Value t233040[] = {({ const Value t233041[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box7_4384, undefined, t233041, uint32_t(4)); }), TX(246)}; invoke(t233039, NM(202), SITE(148060), t233040, uint32_t(2)); }); });
(void)({ const Value t233042 = P15_98654; ({ const Value t233043[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t233042, NM(754), SITE(148061), t233043, uint32_t(3)); }); });
(void)({ const Value t233044[] = {P15_98654, ({ const Value t233045[] = {G.E52f_4534}; call(G.half2_4379, undefined, t233045, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4386, undefined, t233044, uint32_t(6)); });
(void)({ const Value t233046[] = {P15_98654, ({ const Value t233047[] = {TX(13391)}; call(G.half2_4379, undefined, t233047, uint32_t(1)); }), ({ const Value t233048[] = {TX(13392)}; call(G.half2_4379, undefined, t233048, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane6_4388, undefined, t233046, uint32_t(5)); });
(void)({ const Value t233049 = P15_98654; ({ const Value t233050[] = {({ const Value t233051[] = {TX(13393)}; call(G.run4_4382, undefined, t233051, uint32_t(1)); }), Value(1.3), TX(246), Value(0.95)}; invoke(t233049, NM(204), SITE(148062), t233050, uint32_t(4)); }); });
(void)({ const Value t233052 = P15_98654; ({ const Value t233053[] = {({ const Value t233054[] = {TX(13394)}; call(G.run4_4382, undefined, t233054, uint32_t(1)); }), Value(0.9), TX(246), Value(0.95)}; invoke(t233052, NM(204), SITE(148063), t233053, uint32_t(4)); }); });
(void)({ const Value t233055 = P15_98654; ({ const Value t233056[] = {({ const Value t233057[] = {TX(13395)}; call(G.half2_4379, undefined, t233057, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(0.5), TX(293), Value(0.26)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t233055, NM(266), SITE(148064), t233056, uint32_t(4)); }); });
(void)({ const Value t233058 = P15_98654; ({ const Value t233059[] = {({ const Value t233060[] = {TX(13396)}; call(G.half2_4379, undefined, t233060, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(371), Value(0.02)}), listed({Value(1.0), TX(371), Value(0.16)})})}; invoke(t233058, NM(266), SITE(148065), t233059, uint32_t(4)); }); });
(void)({ const Value t233061 = P15_98654; ({ const Value t233062[] = {({ const Value t233063[] = {TX(13397)}; call(G.run4_4382, undefined, t233063, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t233061, NM(579), SITE(148066), t233062, uint32_t(4)); }); });
(void)({ const Value t233064 = P15_98654; ({ const Value t233065[] = {({ const Value t233066[] = {TX(13398)}; call(G.shut_4381, undefined, t233066, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t233064, NM(1923), SITE(148067), t233065, uint32_t(4)); }); });
(void)({ const Value t233067 = P15_98654; ({ const Value t233068[] = {({ const Value t233069[] = {TX(13399)}; call(G.run4_4382, undefined, t233069, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t233067, NM(579), SITE(148068), t233068, uint32_t(4)); }); });
(void)({ const Value t233070 = P15_98654; ({ const Value t233071[] = {({ const Value t233072[] = {TX(13400)}; call(G.run4_4382, undefined, t233072, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t233070, NM(204), SITE(148069), t233071, uint32_t(4)); }); });
Value D10_98655 = ({ const Value t233073[] = {TX(13401)}; call(G.shut_4381, undefined, t233073, uint32_t(1)); });
if (truthy(({ const Value t233074[] = {P15_98654}; call(G.LIT4_4394, undefined, t233074, uint32_t(1)); }))) {
{
(void)({ const Value t233075 = P15_98654; ({ const Value t233076[] = {D10_98655, TX(246)}; invoke(t233075, NM(127), SITE(148070), t233076, uint32_t(2)); }); });
(void)({ const Value t233077 = P15_98654; ({ const Value t233078[] = {({ const Value t233079[] = {TX(13402)}; call(G.shut_4381, undefined, t233079, uint32_t(1)); })}; invoke(t233077, NM(127), SITE(148071), t233078, uint32_t(1)); }); });
(void)({ const Value t233080 = P15_98654; ({ const Value t233081[] = {({ const Value t233082[] = {TX(13402)}; call(G.shut_4381, undefined, t233082, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t233080, NM(579), SITE(148072), t233081, uint32_t(4)); }); });
(void)({ const Value t233083 = P15_98654; ({ const Value t233084[] = {({ const Value t233085[] = {TX(13403)}; call(G.shut_4381, undefined, t233085, uint32_t(1)); }), TX(246)}; invoke(t233083, NM(127), SITE(148073), t233084, uint32_t(2)); }); });
for (Walk t233086(listed({Value(56.6), Value(72.0)})); t233086.next();) { Value x_98660 = t233086.now();
{
(void)({ const Value t233087 = P15_98654; ({ const Value t233088[] = {({ const Value t233089[] = {x_98660, Value(73.2), Value(5.0)}; call(G.ov4_4383, undefined, t233089, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t233087, NM(127), SITE(148074), t233088, uint32_t(2)); }); });
(void)({ const Value t233090 = P15_98654; ({ const Value t233091[] = {TX(216), ({ const Value t233092[] = {x_98660, Value(73.2), Value(4.3)}; call(G.ov4_4383, undefined, t233092, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t233090, NM(287), SITE(148075), t233091, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t233093 = P15_98654; ({ const Value t233094[] = {D10_98655, Value(0.45), TX(2629), Value(0.85)}; invoke(t233093, NM(579), SITE(148076), t233094, uint32_t(4)); }); });
(void)({ const Value t233095 = P15_98654; ({ const Value t233096[] = {D10_98655, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t233095, NM(1923), SITE(148077), t233096, uint32_t(4)); }); });
}
}
Value L5_98656 = ({ const Value t233097[] = {TX(13404)}; call(G.shut_4381, undefined, t233097, uint32_t(1)); });
(void)({ const Value t233098 = P15_98654; ({ const Value t233099[] = {L5_98656, TX(246)}; invoke(t233098, NM(127), SITE(148078), t233099, uint32_t(2)); }); });
Value G21_98657 = ({ const Value t233100[] = {TX(13405)}; call(G.shut_4381, undefined, t233100, uint32_t(1)); });
(void)({ const Value t233101 = P15_98654; ({ const Value t233102[] = {G21_98657, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t233101, NM(127), SITE(148079), t233102, uint32_t(2)); }); });
(void)({ const Value t233103 = P15_98654; ({ const Value t233104[] = {TX(9215), ({ const Value t233105[] = {TX(13406)}; call(G.shut_4381, undefined, t233105, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t233103, NM(287), SITE(148080), t233104, uint32_t(3)); }); });
(void)({ const Value t233106 = P15_98654; ({ const Value t233107[] = {TX(1999), ({ const Value t233108[] = {TX(13407)}; call(G.shut_4381, undefined, t233108, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t233106, NM(287), SITE(148081), t233107, uint32_t(3)); }); });
{ double x_98661 = 53.0;
for (; (x_98661 < 80.0); (void)(x_98661 = (x_98661 + 2.2))) {
(void)({ const Value t233110 = P15_98654; ({ const Value t233111[] = {glue({TX(264), Value(x_98661), TX(13408)}), Value(0.22), TX(246), Value(0.25)}; invoke(t233110, NM(579), SITE(148082), t233111, uint32_t(4)); }); });
} }
(void)({ const Value t233112 = P15_98654; ({ const Value t233113[] = {G21_98657, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(246), Value(0.1)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t233112, NM(1923), SITE(148083), t233113, uint32_t(4)); }); });
Value N9_98658 = ({ const Value t233114[] = {TX(13409)}; call(G.half2_4379, undefined, t233114, uint32_t(1)); });
(void)({ const Value t233115 = P15_98654; ({ const Value t233116[] = {N9_98658, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.45), TX(293), Value(0.0)}), listed({Value(0.85), TX(293), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t233115, NM(266), SITE(148084), t233116, uint32_t(4)); }); });
(void)({ const Value t233117 = P15_98654; ({ const Value t233118[] = {({ const Value t233119[] = {TX(13410)}; call(G.half2_4379, undefined, t233119, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t233117, NM(204), SITE(148085), t233118, uint32_t(4)); }); });
(void)({ const Value t233120 = P15_98654; ({ const Value t233121[] = {({ const Value t233122[] = {TX(13411)}; call(G.half2_4379, undefined, t233122, uint32_t(1)); }), TX(1913)}; invoke(t233120, NM(202), SITE(148086), t233121, uint32_t(2)); }); });
(void)({ const Value t233123 = P15_98654; ({ const Value t233124[] = {({ const Value t233125[] = {TX(13411)}; call(G.half2_4379, undefined, t233125, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t233123, NM(266), SITE(148087), t233124, uint32_t(4)); }); });
(void)({ const Value t233126 = P15_98654; ({ const Value t233127[] = {({ const Value t233128[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box7_4384, undefined, t233128, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t233126, NM(127), SITE(148088), t233127, uint32_t(2)); }); });
{ double x_98662 = 7.0;
for (; (x_98662 < 31.0); (void)(x_98662 = (x_98662 + 2.0))) {
(void)({ const Value t233130 = P15_98654; ({ const Value t233131[] = {glue({TX(264), Value(x_98662), TX(13412)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t233130, NM(579), SITE(148089), t233131, uint32_t(4)); }); });
} }
(void)({ const Value t233132 = P15_98654; ({ const Value t233133[] = {({ const Value t233134[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box7_4384, undefined, t233134, uint32_t(5)); }), Value(0.5), TX(403), Value(0.7)}; invoke(t233132, NM(579), SITE(148090), t233133, uint32_t(4)); }); });
(void)({ const Value t233135 = P15_98654; ({ const Value t233136[] = {({ const Value t233137[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box7_4384, undefined, t233137, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t233135, NM(127), SITE(148091), t233136, uint32_t(2)); }); });
(void)({ const Value t233138 = P15_98654; ({ const Value t233139[] = {TX(1702), ({ const Value t233140[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box7_4384, undefined, t233140, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t233138, NM(287), SITE(148092), t233139, uint32_t(3)); }); });
Value lip_98659 = ({ const Value t233141[] = {TX(13413)}; call(G.half2_4379, undefined, t233141, uint32_t(1)); });
(void)({ const Value t233142 = P15_98654; ({ const Value t233143[] = {lip_98659}; invoke(t233142, NM(202), SITE(148093), t233143, uint32_t(1)); }); });
(void)({ const Value t233144 = P15_98654; ({ const Value t233145[] = {lip_98659, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.6), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t233144, NM(266), SITE(148094), t233145, uint32_t(4)); }); });
(void)({ const Value t233146 = P15_98654; ({ const Value t233147[] = {({ const Value t233148[] = {TX(13414)}; call(G.half2_4379, undefined, t233148, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t233146, NM(204), SITE(148095), t233147, uint32_t(4)); }); });
(void)({ const Value t233149 = P15_98654; ({ const Value t233150[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t233149, NM(670), SITE(148096), t233150, uint32_t(4)); }); });
(void)({ const Value t233151 = P15_98654; ({ const Value t233152[] = {({ const Value t233153[] = {TX(13415)}; call(G.shut_4381, undefined, t233153, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t233151, NM(1923), SITE(148097), t233152, uint32_t(4)); }); });
(void)({ const Value t233154 = P15_98654; ({ const Value t233155[] = {({ const Value t233156[] = {TX(13416)}; call(G.run4_4382, undefined, t233156, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.5)}; invoke(t233154, NM(579), SITE(148098), t233155, uint32_t(4)); }); });
return undefined;
}
// bonnet 138433
Value w16660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98701 = c[0]; 
Value d_98702 = ({ const Value t233524[] = {TX(13480)}; call(G.shut_4381, undefined, t233524, uint32_t(1)); });
(void)({ const Value t233525 = P15_98701; ({ const Value t233526[] = {d_98702}; invoke(t233525, NM(202), SITE(148222), t233526, uint32_t(1)); }); });
(void)({ const Value t233527 = P15_98701; ({ const Value t233528[] = {d_98702, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t233527, NM(266), SITE(148223), t233528, uint32_t(4)); }); });
(void)({ const Value t233529 = P15_98701; ({ const Value t233530[] = {({ const Value t233531[] = {TX(13481)}; call(G.run4_4382, undefined, t233531, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t233529, NM(204), SITE(148224), t233530, uint32_t(4)); }); });
(void)({ const Value t233532 = P15_98701; ({ const Value t233533[] = {({ const Value t233534[] = {TX(13482)}; call(G.run4_4382, undefined, t233534, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t233532, NM(204), SITE(148225), t233533, uint32_t(4)); }); });
return undefined;
}
// draw 139371
Value w16729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99112 = c[0]; Value L5_99113 = c[1]; Value X_99114 = c[2]; 
const Value t235219 = listOf(({ const Value t235218[] = {P15_99112, L5_99113, X_99114, made(SHAPE(2286), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4553, undefined, t235218, uint32_t(4)); })); Value x_99115 = element(t235219, 0.0); Value y_99116 = element(t235219, 1.0);
(void)({ const Value t235220[] = {P15_99112, glue({TX(2651), ({ const Value t235221[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235221, uint32_t(1)); }), TX(2652), ({ const Value t235222[] = {Value((num(x_99115) * 0.62))}; call(G.N5_4549, undefined, t235222, uint32_t(1)); }), TX(1), ({ const Value t235223[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235223, uint32_t(1)); }), TX(235), ({ const Value t235224[] = {Value((num(x_99115) * 0.56))}; call(G.N5_4549, undefined, t235224, uint32_t(1)); }), TX(1), ({ const Value t235225[] = {Value((num(y_99116) * 0.9))}; call(G.N5_4549, undefined, t235225, uint32_t(1)); }), TX(2680), ({ const Value t235226[] = {Value((num(y_99116) * 0.94))}; call(G.N5_4549, undefined, t235226, uint32_t(1)); }), TX(2652), ({ const Value t235227[] = {Value(((-num(x_99115)) * 0.56))}; call(G.N5_4549, undefined, t235227, uint32_t(1)); }), TX(1), ({ const Value t235228[] = {Value((num(y_99116) * 0.9))}; call(G.N5_4549, undefined, t235228, uint32_t(1)); }), TX(235), ({ const Value t235229[] = {Value(((-num(x_99115)) * 0.62))}; call(G.N5_4549, undefined, t235229, uint32_t(1)); }), TX(1), ({ const Value t235230[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235230, uint32_t(1)); }), TX(2680), ({ const Value t235231[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235231, uint32_t(1)); }), TX(266)}), Value(0.0), y_99116, Value(0.15)}; call(G.raise_4556, undefined, t235220, uint32_t(5)); });
(void)({ const Value t235232[] = {P15_99112, Value(0.0), Value(0.0), Value((num(y_99116) * 0.14)), Value((num(y_99116) * 0.96)), Value(5.0), Value((num(x_99115) * 0.5)), made(SHAPE(2294), {Value(26.0), Value(34.0)})}; call(G.wing2_4551, undefined, t235232, uint32_t(8)); });
(void)({ const Value t235233[] = {P15_99112, Value((num(x_99115) * 1.42)), Value((num(x_99115) * 1.4)), Value(0.0), add(L5_99113, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2282), {Value(4.0)})}; call(G.wing2_4551, undefined, t235233, uint32_t(8)); });
if (!truthy(get(get(P15_99112, NM(143), SITE(148786)), NM(409), SITE(148787)))) {
(void)({ const Value t235234[] = {P15_99112, glue({TX(2651), ({ const Value t235235[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235235, uint32_t(1)); }), TX(2652), ({ const Value t235236[] = {Value((num(x_99115) * 0.62))}; call(G.N5_4549, undefined, t235236, uint32_t(1)); }), TX(1), ({ const Value t235237[] = {Value((num(y_99116) * 0.18))}; call(G.N5_4549, undefined, t235237, uint32_t(1)); }), TX(235), ({ const Value t235238[] = {Value((num(x_99115) * 0.56))}; call(G.N5_4549, undefined, t235238, uint32_t(1)); }), TX(1), ({ const Value t235239[] = {Value((num(y_99116) * 0.9))}; call(G.N5_4549, undefined, t235239, uint32_t(1)); }), TX(2680), ({ const Value t235240[] = {Value((num(y_99116) * 0.94))}; call(G.N5_4549, undefined, t235240, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4555, undefined, t235234, uint32_t(4)); });
}

(void)({ const Value t235241 = P15_99112; ({ const Value t235242[] = {f16730(0.0, 8.0, L5_99113), TX(246), Value(0.9)}; invoke(t235241, NM(202), SITE(148788), t235242, uint32_t(3)); }); });
(void)({ const Value t235243 = P15_99112; ({ const Value t235244[] = {f16730(21.0, 8.0, L5_99113), TX(246), Value(0.9)}; invoke(t235243, NM(127), SITE(148789), t235244, uint32_t(3)); }); });
(void)({ const Value t235245 = P15_99112; ({ const Value t235246[] = {f16730(0.0, 8.0, L5_99113), Value(0.7), TX(378), Value(0.8)}; invoke(t235245, NM(204), SITE(148790), t235246, uint32_t(4)); }); });
(void)({ const Value t235247 = P15_99112; ({ const Value t235248[] = {f16730(21.0, 8.0, L5_99113), Value(0.7), TX(378), Value(0.8)}; invoke(t235247, NM(579), SITE(148791), t235248, uint32_t(4)); }); });
(void)({ const Value t235249[] = {P15_99112, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2297), {Value(1.2), Value(1.6)})}; call(G.hole3_4557, undefined, t235249, uint32_t(3)); });
(void)({ const Value t235250 = P15_99112; ({ const Value t235251[] = {TX(13706), Value(0.8), TX(2655), Value(1.0)}; invoke(t235250, NM(579), SITE(148792), t235251, uint32_t(4)); }); });
return undefined;
}
// sub2 139680
Value w16775(const Call& c) { (void)c;     Value a2_99342 = c[0]; Value b_99343 = c[1]; 
return ({ const Value t235730 = a2_99342; ({ const Value t235731[] = {Value(function(w16776, "", 2, {b_99343}, 2))}; invoke(t235730, NM(16), SITE(148857), t235731, uint32_t(1)); }); });
}
// function 140021
Value w16848(const Call& c) { (void)c;   const Value set8_99615 = c.fn->held_()[0];  Value l_99618 = c[0]; 
return Value(({ Value t236186 = get(l_99618, NM(50), SITE(149138)); equal(t236186, get(set8_99615, NM(79), SITE(149139))); }));
}
// function 140899
Value w16950(const Call& c) { (void)c;     Value v_100036 = c[0]; 
return Value((num(v_100036) / 255.0));
}
// one9 140910
Value f16952(Value q2_100044, Value i_100045, Box* was_100042, Value gl_100040, Value O2_100039) { 
if (({ Value t237296 = was_100042->v; !equal(t237296, get(i_100045, NM(153), SITE(150229))); })) {
(void)({ const Value t237297 = gl_100040; ({ const Value t237298[] = {(was_100042->v = get(i_100045, NM(153), SITE(150230)))}; invoke(t237297, NM(1090), SITE(150231), t237298, uint32_t(1)); }); });
}
(void)({ const Value t237299 = gl_100040; ({ const Value t237300[] = {TX(660), ({ const Value t237301[] = {q2_100044}; call(O2_100039, undefined, t237301, uint32_t(1)); })}; invoke(t237299, NM(200), SITE(150232), t237300, uint32_t(2)); }); });
(void)({ const Value t237302 = gl_100040; ({ const Value t237303[] = {get(i_100045, NM(265), SITE(150233))}; invoke(t237302, NM(334), SITE(150234), t237303, uint32_t(1)); }); });
return undefined;
}
// P15 142473
Value f17050(Value x_100749, Value y_100750, Value z_100751, Value q2_100735, Value M7_100738) { 
return listed({({ Value t239303 = ({ Value t239302 = ({ Value t239301 = get(q2_100735, NM(7), SITE(151990)); add(t239301, Value((num(element(M7_100738, 0.0)) * num(x_100749)))); }); add(t239302, Value((num(element(M7_100738, 4.0)) * num(y_100750)))); }); add(t239303, Value((num(element(M7_100738, 8.0)) * num(z_100751)))); }), ({ Value t239306 = ({ Value t239305 = ({ Value t239304 = get(q2_100735, NM(8), SITE(151991)); add(t239304, Value((num(element(M7_100738, 1.0)) * num(x_100749)))); }); add(t239305, Value((num(element(M7_100738, 5.0)) * num(y_100750)))); }); add(t239306, Value((num(element(M7_100738, 9.0)) * num(z_100751)))); }), ({ Value t239309 = ({ Value t239308 = ({ Value t239307 = get(q2_100735, NM(139), SITE(151992)); add(t239307, Value((num(element(M7_100738, 2.0)) * num(x_100749)))); }); add(t239308, Value((num(element(M7_100738, 6.0)) * num(y_100750)))); }); add(t239309, Value((num(element(M7_100738, 10.0)) * num(z_100751)))); })});
}
Value w17050(const Call& c) { (void)c; const Value q2_100735 = c.fn->held_()[0]; const Value M7_100738 = c.fn->held_()[1]; return Value(f17050(c[0], c[1], c[2], q2_100735, M7_100738)); }
// look 143273
Value w17117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_101108 = c[0]; Value cock_101109 = c[1]; Value hood_101110 = c[2]; Value back6_101111 = c[3]; Value off3_101112 = c[4]; Value up6_101113 = c[5]; 
Value W9_101114 = get(st6_101108, NM(1550), SITE(152488));
if (!truthy(W9_101114)) {
return null;
}
Value e_101115 = (truthy(({ const Value t240022 = cock_101109; truthy(t240022) ? t240022 : hood_101110; })) ? listed({off3_101112, up6_101113, Value((-num(back6_101111)))}) : listed({Value(0.0), up6_101113, Value((-num(back6_101111)))})); Value q2_101116 = Value(object());
Value J4_101117 = ({ const Value t240023 = W9_101114; ({ const Value t240024[] = {(truthy(cock_101109) ? TX(13783) : (truthy(hood_101110) ? TX(1882) : TX(656))), e_101115, q2_101116}; invoke(t240023, NM(122), SITE(152489), t240024, uint32_t(3)); }); });
if (!truthy(J4_101117)) {
return null;
}
if (truthy(({ const Value t240025 = cock_101109; !truthy(t240025) ? t240025 : Value(equal(get(get(W9_101114, NM(160), SITE(152490)), NM(57), SITE(152491)), TX(675))); }))) {
(void)(J4_101117 = ({ const Value t240026 = W9_101114; ({ const Value t240027[] = {J4_101117, e_101115, Value(({ Value t240028 = get(get(W9_101114, NM(548), SITE(152492)), NM(255), SITE(152493)); (num(t240028) - num(get(get(W9_101114, NM(160), SITE(152494)), NM(758), SITE(152495)))); }))}; invoke(t240026, NM(3568), SITE(152496), t240027, uint32_t(3)); }); }));
}
Value a2_101118 = get(({ const Value t240029 = get(self, NM(1443), SITE(152497)); ({ const Value t240030[] = {get(st6_101108, NM(78), SITE(152498)), Value(object())}; invoke(t240029, NM(54), SITE(152499), t240030, uint32_t(2)); }); }), NM(126), SITE(152500)); double c2_101119 = std::cos(num(a2_101118)); double s2_101120 = std::sin(num(a2_101118)); Value E2_101121 = get(self, NM(633), SITE(152501));
(void)({ const Value t240031 = E2_101121; const Value t240032 = Value(0.0); const Value t240033 = element(t240031, t240032); const Value t240034 = add(t240033, Value(({ double t240035 = (c2_101119 * num(get(J4_101117, NM(158), SITE(152502)))); (t240035 + (s2_101120 * num(get(J4_101117, NM(202), SITE(152503))))); }))); put(t240031, t240032, t240034); t240034; });
(void)({ const Value t240036 = E2_101121; const Value t240037 = Value(1.0); const Value t240038 = element(t240036, t240037); const Value t240039 = add(t240038, get(J4_101117, NM(578), SITE(152504))); put(t240036, t240037, t240039); t240039; });
(void)({ const Value t240040 = E2_101121; const Value t240041 = Value(2.0); const Value t240042 = element(t240040, t240041); const Value t240043 = add(t240042, Value(({ double t240044 = (s2_101120 * num(get(J4_101117, NM(158), SITE(152505)))); (t240044 - (c2_101119 * num(get(J4_101117, NM(202), SITE(152506))))); }))); put(t240040, t240041, t240043); t240043; });
return J4_101117;
}
// function 143446
Value w17129(const Call& c) { (void)c;     Value a2_101246 = c[0]; Value b_101247 = c[1]; 
return Value(({ Value t240874 = get(b_101247, NM(78), SITE(153326)); (num(t240874) - num(get(a2_101246, NM(78), SITE(153327)))); }));
}
// function 143635
Value w17152(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_101191 = c.fn->held_()[0]; const Value st6_101156 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2];   
return ({ const Value t240967 = get(self, NM(157), SITE(153406)); ({ const Value t240968[] = {self, K2_101191, st6_101156, s2_101160}; invoke(t240967, NM(334), SITE(153407), t240968, uint32_t(4)); }); });
}
// sh3 144346
Value w17245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_101901 = c[0]; Value b_101902 = c[1]; 
return ({ const Value t242216[] = {({ Arr* t242217 = array(2); spread(t242217, ({ const Value t242218 = a2_101901; ({ const Value t242219[] = {Value(function(w17246, "", 2, {a2_101901, self}, 2))}; invoke(t242218, NM(16), SITE(154338), t242219, uint32_t(1)); }); })); spread(t242217, ({ const Value t242222 = ({ const Value t242221 = ({ Arr* t242220 = array(1); spread(t242220, b_101902); Value{t242220}; }); invoke(t242221, NM(222), SITE(154339), nullptr, uint32_t(0)); }); ({ const Value t242223[] = {Value(function(w17247, "", 2, {b_101902, self}, 2))}; invoke(t242222, NM(16), SITE(154340), t242223, uint32_t(1)); }); })); Value{t242217}; }), Value(true)}; call(G.curve4_4769, undefined, t242216, uint32_t(2)); });
}
// crank2 144455
Value w17261(const Call& c) { (void)c;     Value D10_101990 = c[0]; Value b_101991 = c[1]; Value h4_101992 = c[2]; Value x_101993 = c[3]; Value y_101994 = c[4]; Value t242389 = c[5]; if (t242389.undef()) t242389 = TX(2672); Value col_101995 = t242389; 
(void)({ const Value t242390 = D10_101990; ({ const Value t242391[] = {({ const Value t242392 = D10_101990; ({ const Value t242393[] = {b_101991, h4_101992, Value(2.4)}; invoke(t242392, NM(15), SITE(154459), t242393, uint32_t(3)); }); }), TX(2634), Value(1.0), Value(1.0)}; invoke(t242390, NM(202), SITE(154460), t242391, uint32_t(4)); }); });
(void)({ const Value t242394 = D10_101990; ({ const Value t242395[] = {({ const Value t242396 = D10_101990; ({ const Value t242397[] = {b_101991, h4_101992, Value(2.4)}; invoke(t242396, NM(15), SITE(154461), t242397, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.8), Value(1.0)}; invoke(t242394, NM(48), SITE(154462), t242395, uint32_t(5)); }); });
(void)({ const Value t242398 = D10_101990; ({ const Value t242399[] = {listed({listed({b_101991, h4_101992}), listed({add(b_101991, x_101993), add(h4_101992, y_101994)})}), Value(1.7), col_101995, Value(1.0), Value(3.0)}; invoke(t242398, NM(204), SITE(154463), t242399, uint32_t(5)); }); });
(void)({ const Value t242400 = D10_101990; ({ const Value t242401[] = {listed({listed({Value((num(b_101991) - 0.3)), h4_101992}), listed({Value((num(add(b_101991, x_101993)) - 0.3)), add(h4_101992, y_101994)})}), Value(0.3), TX(267), Value(0.3), Value(3.0)}; invoke(t242400, NM(204), SITE(154464), t242401, uint32_t(5)); }); });
(void)({ const Value t242402 = D10_101990; ({ const Value t242403[] = {({ const Value t242404 = D10_101990; ({ const Value t242405[] = {add(b_101991, x_101993), add(h4_101992, y_101994), Value(2.0)}; invoke(t242404, NM(15), SITE(154465), t242405, uint32_t(3)); }); }), TX(246), Value(1.0), Value(6.0)}; invoke(t242402, NM(202), SITE(154466), t242403, uint32_t(4)); }); });
(void)({ const Value t242406 = D10_101990; ({ const Value t242407[] = {({ const Value t242408 = D10_101990; ({ const Value t242409[] = {add(b_101991, x_101993), add(h4_101992, y_101994), Value(2.0)}; invoke(t242408, NM(15), SITE(154467), t242409, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.7), Value(6.0)}; invoke(t242406, NM(48), SITE(154468), t242407, uint32_t(5)); }); });
return undefined;
}
// health 146011
Value w17362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 146029
Value w17368(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102318 = c[0]; 
return Value(Jround(num(({ const Value t244269[] = {n3_102318, Value(0.0), Value(255.0)}; call(G.clamp15_4793, undefined, t244269, uint32_t(3)); }))));
}
// function 146930
Value w17439(const Call& c) { (void)c;   const double belt2_102705 = num(c.fn->held_()[0]);  Value p_102710 = c[0]; 
return Value(less(element(p_102710, 1.0), Value(belt2_102705), 0));
}
// laid 148558
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103309 = c[0]; Value at18_103310 = c[1]; Value tone3_103311 = c[2]; Value w_103312 = c[3]; 
if (!truthy(get(self, NM(465), SITE(157885)))) {
return undefined;
}
Value M7_103313 = get(self, NM(1379), SITE(157886)); Value A3_103314 = get(self, NM(1497), SITE(157887));
(void)({ const Value t247351 = x_103309; invoke(t247351, NM(35), SITE(157888), nullptr, uint32_t(0)); });
(void)({ const Value t247352 = TX(335); set(x_103309, NM(178), t247352, SITE(157889)); t247352; });
(void)({ const Value t247353 = TX(91); set(x_103309, NM(177), t247353, SITE(157890)); t247353; });
{ double i_103315 = 0.0;
for (; ({ double t247355 = i_103315; (t247355 < G.NM3_4026); }); (i_103315 = (i_103315 + 1.0))) {
{
Value k_103316 = element(M7_103313, ((i_103315 * 4.0) + 3.0));
if (!truthy(k_103316)) {
continue;
}
Value s0_103317 = element(M7_103313, (i_103315 * 4.0)); Value s1_103318 = element(M7_103313, ((i_103315 * 4.0) + 1.0)); Value z0_103319 = element(A3_103314, (i_103315 * 2.0)); Value z1_103320 = element(A3_103314, ((i_103315 * 2.0) + 1.0)); Value a2_103321 = ({ const Value t247356[] = {s0_103317, z0_103319}; call(at18_103310, undefined, t247356, uint32_t(2)); }); Value b_103322 = ({ const Value t247357[] = {s1_103318, z1_103320}; call(at18_103310, undefined, t247357, uint32_t(2)); });
if ((less(element(b_103322, 0.0), Value((-4.0)), 0) || ({ Value t247358 = element(a2_103321, 0.0); less(t247358, add(w_103312, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t247359 = element(M7_103313, ((i_103315 * 4.0) + 2.0)); set(x_103309, NM(30), t247359, SITE(157891)); t247359; });
(void)({ const Value t247362 = ({ const Value t247360[] = {({ Value t247361 = G.MARKR_4919; element(t247361, (num(k_103316) - 1.0)); })}; call(tone3_103311, undefined, t247360, uint32_t(1)); }); set(x_103309, NM(179), t247362, SITE(157892)); t247362; });
(void)({ const double t247363 = (equal(k_103316, Value(2.0)) ? 1.5 : 2.0); set(x_103309, NM(183), Value(t247363), SITE(157893)); t247363; });
(void)({ const Value t247364 = x_103309; invoke(t247364, NM(180), SITE(157894), nullptr, uint32_t(0)); });
(void)({ const Value t247365 = x_103309; ({ const Value t247366[] = {element(a2_103321, 0.0), add(element(a2_103321, 1.0), Value(1.0))}; invoke(t247365, NM(187), SITE(157895), t247366, uint32_t(2)); }); });
double n3_103323 = Jmin(60.0, std::ceil(((num(s1_103318) - num(s0_103317)) / 4.0)));
{ double j_103324 = 1.0;
for (; (j_103324 < n3_103323); (j_103324 = (j_103324 + 1.0))) {
{
Value q2_103325 = ({ const Value t247368[] = {add(s0_103317, Value((({ double t247369 = (num(s1_103318) - num(s0_103317)); (t247369 * j_103324); }) / n3_103323))), add(z0_103319, Value((({ double t247370 = (num(z1_103320) - num(z0_103319)); (t247370 * j_103324); }) / n3_103323)))}; call(at18_103310, undefined, t247368, uint32_t(2)); });
(void)({ const Value t247371 = x_103309; ({ const Value t247372[] = {element(q2_103325, 0.0), add(element(q2_103325, 1.0), Value(1.0))}; invoke(t247371, NM(186), SITE(157896), t247372, uint32_t(2)); }); });
}
} }
(void)({ const Value t247373 = x_103309; ({ const Value t247374[] = {Value(({ Value t247375 = element(b_103322, 0.0); Jmax(num(t247375), num(add(element(a2_103321, 0.0), Value(1.0)))); })), add(element(b_103322, 1.0), Value(1.0))}; invoke(t247373, NM(186), SITE(157897), t247374, uint32_t(2)); }); });
(void)({ const Value t247376 = x_103309; invoke(t247376, NM(184), SITE(157898), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247377 = x_103309; invoke(t247377, NM(40), SITE(157899), nullptr, uint32_t(0)); });
return undefined;
}
// setCar 150534
Value w17700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104382 = c[0]; Value car3_104383 = c[1]; Value track3_104384 = c[2]; 
if (truthy(get(self, NM(3770), SITE(160492)))) {
(void)({ const double t250128 = 0.0; set(get(self, NM(3770), SITE(160493)), NM(146), Value(t250128), SITE(160494)); t250128; });
}
(void)({ const Value t250129 = i_104382; set(self, NM(141), t250129, SITE(160495)); t250129; });
(void)({ const Value t250130 = car3_104383; set(self, NM(1099), t250130, SITE(160496)); t250130; });
(void)({ const Value t250131 = track3_104384; set(self, NM(1443), t250131, SITE(160497)); t250131; });
(void)({ const Value t250133 = ({ const Value t250132[] = {i_104382}; call(G.shape11_4947, undefined, t250132, uint32_t(1)); }); set(self, NM(57), t250133, SITE(160498)); t250133; });
(void)({ const double t250134 = 0.0; set(self, NM(2400), Value(t250134), SITE(160499)); t250134; });
(void)({ const Value t250135 = get(self, NM(2161), SITE(160500)); ({ const Value t250136[] = {i_104382, ({ Obj* t250137 = object(2); copyInto(t250137, car3_104383); t250137->put(NM(1443), track3_104384); Value{t250137}; })}; invoke(t250135, NM(2492), SITE(160501), t250136, uint32_t(2)); }); });
return undefined;
}
// wear 150635
Value w17713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104426 = restArgs(c, 0); 
(void)({ Arr* t250263 = array(1); spread(t250263, a2_104426); const Value t250263r = call(G.wear_108, undefined, t250263->a, uint32_t(t250263->n)); keep(t250263); t250263r; });
return undefined;
}
// show4 151559
Value w17802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_104796 = c.fn->held_()[0]; const Value at18_104795 = c.fn->held_()[1]; const Value beside7_104797 = c.fn->held_()[2];  Value d_104805 = c[0]; 
if (truthy(element(side8_104796, d_104805))) {
return undefined;
}
Value c2_104806 = ({ const Value t251593 = global(NM(5), SITE(161974)); ({ const Value t251594[] = {TX(19)}; invoke(t251593, NM(41), SITE(161975), t251594, uint32_t(1)); }); });
(void)({ Value t251596 = get(c2_104806, NM(22), SITE(161976)); ({ const Value t251595 = add(Value((num(d_104805) * 108.0)), TX(5074)); set(t251596, NM(12), t251595, SITE(161977)); t251595; }); });
(void)({ const Value t251597 = call(at18_104795, undefined, nullptr, uint32_t(0)); ({ const Value t251598[] = {c2_104806}; invoke(t251597, NM(2521), SITE(161978), t251598, uint32_t(1)); }); });
const Value t251599 = get(self, NM(3778), SITE(161979)); needObject(t251599); Value cars6_104807 = get(t251599, NM(1503), SITE(161980)); Value i_104808 = ({ const Value t251600[] = {d_104805}; call(beside7_104797, undefined, t251600, uint32_t(1)); });
(void)({ const Value t251601 = G.U_21; ({ const Value t251602[] = {null, element(cars6_104807, i_104808)}; invoke(t251601, NM(200), SITE(161981), t251602, uint32_t(2)); }); });
(void)({ const Value t251603 = self; ({ const Value t251604[] = {c2_104806, i_104808}; invoke(t251603, NM(115), SITE(161982), t251604, uint32_t(2)); }); });
(void)({ const Value t251605 = G.U_21; ({ const Value t251606[] = {null, element(cars6_104807, get(self, NM(141), SITE(161983)))}; invoke(t251605, NM(200), SITE(161984), t251606, uint32_t(2)); }); });
(void)({ const Value t251607 = c2_104806; put(side8_104796, d_104805, t251607); t251607; });
return undefined;
}
// function 151827
Value w17842(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104905 = c.fn->held_()[0]; const Value s2_104903 = c.fn->held_()[1];  Value r_104916 = c[0]; Value g_104917 = c[1]; 
return ({ const Value t252034[] = {add(TX(294), g_104917), glue({({ const Value t252035 = G.U_21; ({ const Value t252036[] = {Value(((((num(get(s2_104903, NM(1973), SITE(162436))) * M_PI) / 30.0) / num(r_104916)) * 3.6))}; invoke(t252035, NM(188), SITE(162437), t252036, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(162438))})}; call(o_104905, undefined, t252034, uint32_t(2)); });
}
// myCar 152054
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value net5_104967 = c[0]; Value i_104968 = c[1]; Value coat3_104969 = c[2]; Value t252116 = c[3]; if (t252116.undef()) t252116 = Value(object()); Value more8_104970 = t252116; 
return ({ const Value t252117 = net5_104967; ({ const Value t252118[] = {i_104968, ({ const Value t252125 = ({ Arr* t252119 = array(2); t252119->push(add(TX(14313), ({ const Value t252120[] = {coat3_104969}; call(G.coatText_5012, undefined, t252120, uint32_t(1)); }))); spread(t252119, ({ const Value t252123 = ({ const Value t252121 = global(NM(51), SITE(162507)); ({ const Value t252122[] = {more8_104970}; invoke(t252121, NM(52), SITE(162508), t252122, uint32_t(1)); }); }); ({ const Value t252124[] = {Value(function(w17864, "", 1, {}, 2))}; invoke(t252123, NM(16), SITE(162509), t252124, uint32_t(1)); }); })); Value{t252119}; }); ({ const Value t252126[] = {TX(337)}; invoke(t252125, NM(17), SITE(162510), t252126, uint32_t(1)); }); })}; invoke(t252117, NM(1099), SITE(162511), t252118, uint32_t(2)); }); });
}
// function 152054
Value w17864(const Call& c) { (void)c;     const Value t252127 = listOf(c[0]); Value k_104971 = element(t252127, 0.0); Value v_104972 = element(t252127, 1.0); 
return add(add(k_104971, TX(14314)), v_104972);
}
// two 152129
Value w17871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_104980 = ({ const Value t252149 = get(self, NM(2491), SITE(162530)); !truthy(t252149) ? t252149 : get(self, NM(1356), SITE(162531)); });
return Value((!!truthy(n3_104980) && ({ Value t252150 = get(n3_104980, NM(1098), SITE(162532)); equal(t252150, Value(G.TOGETHER_5021)); })));
}
// typed 152218
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104997 = c[0]; 
Value n3_104998 = get(self, NM(1356), SITE(162631));
if (((!truthy(n3_104998) || !equal(get(self, NM(2491), SITE(162632)), TX(14318))) || less(lengthOf(({ const Value t252234 = s2_104997; ({ const Value t252235[] = {regex(TX(14323), "g"), TX(2)}; invoke(t252234, NM(1642), SITE(162633), t252235, uint32_t(2)); }); }), SITE(162634)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t252236 = TX(2); set(self, NM(3826), t252236, SITE(162635)); t252236; });
if (truthy(({ const Value t252237 = n3_104998; ({ const Value t252238[] = {s2_104997}; invoke(t252237, NM(17), SITE(162636), t252238, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t252239 = get(self, NM(126), SITE(162637)); ({ const Value t252240[] = {TX(14324), TX(5238), Value(3000.0)}; invoke(t252239, NM(1135), SITE(162638), t252240, uint32_t(3)); }); });
return Value(false);
}
// function 153457
Value w18021(const Call& c) { (void)c;     Value e_105431 = c[0]; 
return Value((({ double t254082 = ({ Value t254079 = ({ Value t254076 = ({ const Value t254072 = e_105431; ({ const Value t254073[] = {TX(61)}; invoke(t254072, NM(54), SITE(164469), t254073, uint32_t(1)); }); }); add(t254076, Value((0.5 * num(({ const Value t254074 = e_105431; ({ const Value t254075[] = {Value(700.0)}; invoke(t254074, NM(218), SITE(164470), t254075, uint32_t(1)); }); }))))); }); (num(t254079) * num(({ const Value t254077 = e_105431; ({ const Value t254078[] = {Value((-3.0)), Value(2.0)}; invoke(t254077, NM(405), SITE(164471), t254078, uint32_t(2)); }); }))); }); (t254082 * num(({ const Value t254080 = e_105431; ({ const Value t254081[] = {Value(45.0), Value(265.0)}; invoke(t254080, NM(438), SITE(164472), t254081, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153510
Value w18071(const Call& c) { (void)c;     Value e_105481 = c[0]; 
return Value((({ Value t254483 = ({ const Value t254479 = e_105481; ({ const Value t254480[] = {TX(2185), TX(14451)}; invoke(t254479, NM(54), SITE(164673), t254480, uint32_t(2)); }); }); (num(t254483) * num(({ const Value t254481 = e_105481; ({ const Value t254482[] = {Value(0.0), Value(5.0)}; invoke(t254481, NM(405), SITE(164674), t254482, uint32_t(2)); }); }))); }) * 0.5));
}
// function 153585
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value e_105550 = c[0]; 
return Value((({ Value t254937 = (equal(get(e_105550, NM(79), SITE(164887)), TX(35)) ? ({ const Value t254933 = e_105550; ({ const Value t254934[] = {TX(226), TX(1974)}; invoke(t254933, NM(54), SITE(164886), t254934, uint32_t(2)); }); }) : ({ const Value t254935[] = {e_105550, TX(8393), TX(14459), TX(14474)}; call(G.at15_5054, undefined, t254935, uint32_t(4)); })); (num(t254937) * num(({ const Value t254936[] = {e_105550, Value(3.0), Value(6.0)}; call(G.airy_5059, undefined, t254936, uint32_t(3)); }))); }) * 0.5));
}
// function 153745
Value w18239(const Call& c) { (void)c;     Value e_105657 = c[0]; 
return Value(({ double t255500 = ({ Value t255497 = ({ const Value t255491 = e_105657; ({ const Value t255492[] = {TX(1996), TX(666), TX(61), TX(14439)}; invoke(t255491, NM(54), SITE(165137), t255492, uint32_t(4)); }); }); (num(t255497) * ({ double t255496 = ({ double t255494 = ({ double t255493 = (num(get(e_105657, NM(732), SITE(165138))) * 2.6); (t255493 + (num(get(e_105657, NM(3949), SITE(165139))) * 2.2)); }); (t255494 + (0.25 * num(get(e_105657, NM(293), SITE(165140))))); }); (t255496 + ({ double t255495 = (truthy(get(e_105657, NM(1404), SITE(165141))) ? 0.9 : 0.0); (t255495 * num(get(e_105657, NM(293), SITE(165142)))); })); })); }); (t255500 * num(({ const Value t255498 = e_105657; ({ const Value t255499[] = {Value(60.0), Value(200.0)}; invoke(t255498, NM(438), SITE(165143), t255499, uint32_t(2)); }); }))); }));
}
// function 154973
Value w18507(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0]; const double few2_106283 = num(c.fn->held_()[1]);  Value k2_106298 = c[0]; 
return Value(equal(element(element(H6_106279, k2_106298), 0.0), Value(few2_106283)));
}
// function 156017
Value w18626(const Call& c) { (void)c;   const Value file2_106753 = c.fn->held_()[0];  Value r_106759 = c[0]; 
if (!truthy(get(r_106759, NM(1292), SITE(168959)))) {
throw Thrown{({ Value t259951 = add(file2_106753, TX(235)); add(t259951, get(r_106759, NM(2805), SITE(168960))); })};
}
return ({ const Value t259952 = r_106759; invoke(t259952, NM(3916), SITE(168961), nullptr, uint32_t(0)); });
}
// news2 156081
Value w18640(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_106800 = c.fn->held_()[0];  Value q2_106805 = c[0]; 
return Value(({ Value t260056 = ({ const Value t260054 = element(q2_106805, 2.0); ({ const Value t260055[] = {Value(function(w18641, "", 2, {q2_106805, lim9_106800, self}, 2)), Value(0.0)}; invoke(t260054, NM(429), SITE(169028), t260055, uint32_t(2)); }); }); (num(t260056) / num(lengthOf(element(q2_106805, 2.0), SITE(169029)))); }));
}
// function 156081
Value w18641(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_106805 = c.fn->held_()[0]; const Value lim9_106800 = c.fn->held_()[1];  Value a2_106806 = c[0]; const Value t260057 = listOf(c[1]); Value id_106807 = element(t260057, 0.0); Value c2_106808 = element(t260057, 1.0); 
Value p_106809 = ({ Value t260063 = get(self, NM(2940), SITE(169030)); element(t260063, ({ Value t260062 = element(q2_106805, 0.0); add(t260062, ({ const Value t260058 = id_106807; ({ const Value t260059[] = {Value(0.0), ({ const Value t260060 = id_106807; ({ const Value t260061[] = {TX(2852)}; invoke(t260060, NM(591), SITE(169031), t260061, uint32_t(1)); }); })}; invoke(t260058, NM(232), SITE(169032), t260059, uint32_t(2)); }); })); })); }); Value n3_106810 = (truthy(p_106809) ? ({ const Value t260064 = p_106809; ({ const Value t260065[] = {add(add(element(q2_106805, 0.0), TX(129)), id_106807)}; invoke(t260064, NM(383), SITE(169033), t260065, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_106806, Value((less(({ const Value t260066 = element(c2_106808, 4.0); !t260066.none() ? t260066 : Value(0.2); }), lim9_106800, 1) ? 0.0 : (less(n3_106810, Value(0.0), 0) ? 1.0 : (num(n3_106810) / num(add(lengthOf(p_106809, SITE(169034)), Value(1.0))))))));
}
// function 156257
Value w18702(const Call& c) { (void)c;     Value a2_106960 = c[0]; Value b_106961 = c[1]; 
return add(a2_106960, b_106961);
}
// function 156282
Value w18709(const Call& c) { (void)c;     Value x_106982 = c[0]; 
return Value(!equal(x_106982, ({ 0.0; undefined; })));
}
// function 156965
Value w18758(const Call& c) { (void)c;   const Value now4_107231 = c.fn->held_()[0];  Value n3_107259 = c[0]; 
return ({ const Value t261376 = now4_107231; ({ const Value t261377[] = {Value(function(w18759, "", 2, {n3_107259}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t261376, NM(429), SITE(170117), t261377, uint32_t(2)); }); });
}
// function 158022
Value w18865(const Call& c) { (void)c;     Value q2_107852 = c[0]; 
return lengthOf(get(q2_107852, NM(157), SITE(171575)), SITE(171576));
}
// function 158471
Value w18920(const Call& c) { (void)c;     Value q2_108187 = c[0]; 
return element(q2_108187, 0.0);
}
// ahead2 159516
Value w18995(const Call& c) { (void)c;     Value a2_108534 = c[0]; Value b_108535 = c[1]; 
return (!truthy(a2_108534) ? b_108535 : ((!truthy(b_108535) || ({ Value t264668 = get(a2_108534, NM(248), SITE(172996)); less(t264668, get(b_108535, NM(248), SITE(172997)), 0); })) ? a2_108534 : b_108535));
}
// step 159779
Value w19021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_108648 = c[0]; Value st6_108649 = c[1]; 
Value T6_108650 = get(self, NM(571), SITE(173360)); Value w_108651 = get(T6_108650, NM(4), SITE(173361)); Value N9_108652 = get(H6_108648, NM(586), SITE(173362)); Value dt_108653 = ({ const Value t265030[] = {Value(({ Value t265032 = get(st6_108649, NM(154), SITE(173363)); (num(t265032) - num(({ const Value t265031 = get(T6_108650, NM(154), SITE(173364)); !t265031.none() ? t265031 : get(st6_108649, NM(154), SITE(173365)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_260, undefined, t265030, uint32_t(3)); }); Value l_108654 = get(self, NM(204), SITE(173366));
(void)({ const Value t265033 = get(st6_108649, NM(154), SITE(173367)); set(T6_108650, NM(154), t265033, SITE(173368)); t265033; });
(void)({ const Value t265034 = get(st6_108649, NM(78), SITE(173369)); set(T6_108650, NM(78), t265034, SITE(173370)); t265034; });
(void)({ const Value t265036 = ({ const Value t265035 = get(st6_108649, NM(188), SITE(173371)); set(T6_108650, NM(734), t265035, SITE(173372)); t265035; }); set(T6_108650, NM(188), t265036, SITE(173373)); t265036; });
(void)({ const Value t265038 = ({ const Value t265037 = get(st6_108649, NM(465), SITE(173374)); !t265037.none() ? t265037 : Value(0.0); }); set(T6_108650, NM(465), t265038, SITE(173375)); t265038; });
(void)({ const Value t265040 = ({ const Value t265039 = get(st6_108649, NM(59), SITE(173376)); truthy(t265039) ? t265039 : Value(4.6); }); set(T6_108650, NM(59), t265040, SITE(173377)); t265040; });
(void)({ const Value t265041 = get(st6_108649, NM(57), SITE(173378)); set(T6_108650, NM(57), t265041, SITE(173379)); t265041; });
(void)({ const bool t265042 = equal(get(st6_108649, NM(57), SITE(173380)), Value(15.0)); set(T6_108650, NM(792), Value(t265042), SITE(173381)); t265042; });
(void)({ const bool t265043 = !!truthy(get(st6_108649, NM(742), SITE(173382))); set(T6_108650, NM(3008), Value(t265043), SITE(173383)); t265043; });
(void)({ const double t265045 = Jmax(0.0, num(({ const Value t265044 = get(st6_108649, NM(272), SITE(173384)); truthy(t265044) ? t265044 : Value(0.0); }))); set(T6_108650, NM(272), Value(t265045), SITE(173385)); t265045; });
(void)({ const Value t265046 = dt_108653; set(T6_108650, NM(2935), t265046, SITE(173386)); t265046; });
(void)({ const Value t265047 = Value(array()); set(T6_108650, NM(2910), t265047, SITE(173387)); t265047; });
Value q2_108655 = ({ const Value t265050 = ({ const Value t265048 = w_108651; ({ const Value t265049[] = {get(st6_108649, NM(78), SITE(173388))}; invoke(t265048, NM(147), SITE(173389), t265049, uint32_t(1)); }); }); set(T6_108650, NM(505), t265050, SITE(173390)); t265050; });
(void)({ const Value t265052 = ({ const Value t265051[] = {q2_108655, Value(1.0)}; call(G.lanesOf_280, undefined, t265051, uint32_t(2)); }); set(T6_108650, NM(1504), t265052, SITE(173391)); t265052; });
(void)({ const bool t265053 = true; set(get(T6_108650, NM(1508), SITE(173392)), NM(132), Value(t265053), SITE(173393)); t265053; });
(void)({ const Value t265054 = null; set(get(T6_108650, NM(1508), SITE(173394)), NM(164), t265054, SITE(173395)); t265054; });
if (!equal(get(T6_108650, NM(204), SITE(173396)), l_108654)) {
(void)({ const Value t265055 = l_108654; set(T6_108650, NM(204), t265055, SITE(173397)); t265055; });
}
(void)({ const double t265056 = 0.0; set(l_108654, NM(55), Value(t265056), SITE(173398)); t265056; });
for (Walk t265057(get(N9_108652, NM(785), SITE(173399))); t265057.next();) { Value o_108656 = t265057.now();
{
(void)({ const double t265059 = ({ Value t265058 = get(o_108656, NM(8), SITE(173400)); (num(t265058) / G.LANE_268); }); set(o_108656, NM(54), Value(t265059), SITE(173401)); t265059; });
(void)({ const Value t265062 = ({ Value t265061 = ({ const Value t265060 = get(o_108656, NM(574), SITE(173402)); truthy(t265060) ? t265060 : Value(0.0); }); add(t265061, Value((num(get(o_108656, NM(188), SITE(173403))) * num(dt_108653)))); }); set(o_108656, NM(574), t265062, SITE(173404)); t265062; });
(void)({ const Value t265063 = l_108654; ({ const Value t265064[] = {o_108656}; invoke(t265063, NM(2), SITE(173405), t265064, uint32_t(1)); }); });
}
}
{ double i_108657 = 0.0; double n3_108658 = 0.0;
for (; ({ double t265066 = i_108657; less(Value(t265066), lengthOf(get(N9_108652, NM(1545), SITE(173406)), SITE(173407)), 0); }); (i_108657 = (i_108657 + 1.0))) {
{
Value f3_108659 = ({ Value t265067 = get(N9_108652, NM(1545), SITE(173408)); element(t265067, i_108657); });
if (truthy(get(f3_108659, NM(1023), SITE(173409)))) {
continue;
}
Value o_108660 = ({ const Value t265069 = get(self, NM(1503), SITE(173410)); const Value t265070 = Value(n3_108658); Value t265068 = element(t265069, t265070); if (!truthy(t265068)) { t265068 = ({ const Value t265071 = self; ({ const Value t265072[] = {f3_108659, Value(n3_108658)}; invoke(t265071, NM(1866), SITE(173411), t265072, uint32_t(2)); }); }); put(t265069, t265070, t265068); } t265068; });
(n3_108658 = (n3_108658 + 1.0));
(void)({ const Value t265077 = (less(dt_108653, Value(0.0), 1) ? ({ Value t265076 = get(o_108660, NM(126), SITE(173412)); add(t265076, Value(({ double t265075 = ({ double t265074 = (({ Value t265073 = get(f3_108659, NM(188), SITE(173413)); (num(t265073) - num(get(o_108660, NM(188), SITE(173414)))); }) / num(dt_108653)); (t265074 - num(get(o_108660, NM(126), SITE(173415)))); }); (t265075 * Jmin(1.0, (num(dt_108653) * 8.0))); }))); }) : get(o_108660, NM(126), SITE(173416))); set(o_108660, NM(126), t265077, SITE(173417)); t265077; });
(void)({ const Value t265078 = get(f3_108659, NM(78), SITE(173418)); set(o_108660, NM(78), t265078, SITE(173419)); t265078; });
(void)({ const Value t265079 = get(f3_108659, NM(188), SITE(173420)); set(o_108660, NM(188), t265079, SITE(173421)); t265079; });
(void)({ const double t265081 = ({ Value t265080 = get(f3_108659, NM(8), SITE(173422)); (num(t265080) / G.LANE_268); }); set(o_108660, NM(54), Value(t265081), SITE(173423)); t265081; });
(void)({ const Value t265083 = ({ const Value t265082 = get(f3_108659, NM(704), SITE(173424)); truthy(t265082) ? t265082 : Value(0.0); }); set(o_108660, NM(704), t265083, SITE(173425)); t265083; });
(void)({ const Value t265084 = o_108660; const Value t265086 = get(t265084, NM(574), SITE(173426)); const Value t265087 = add(t265086, Value((num(get(f3_108659, NM(188), SITE(173427))) * num(dt_108653)))); set(t265084, NM(574), t265087, SITE(173428)); t265087; });
(void)({ const Value t265088 = get(f3_108659, NM(2006), SITE(173429)); set(o_108660, NM(2006), t265088, SITE(173430)); t265088; });
(void)({ const Value t265089 = get(f3_108659, NM(590), SITE(173431)); set(o_108660, NM(2323), t265089, SITE(173432)); t265089; });
(void)({ const Value t265090 = l_108654; ({ const Value t265091[] = {o_108660}; invoke(t265090, NM(2), SITE(173433), t265091, uint32_t(1)); }); });
}
} }
{
Value z_108661 = add(Value(30.0), ({ const Value t265092[] = {q2_108655, get(T6_108650, NM(590), SITE(173434))}; call(G.oursAt_277, undefined, t265092, uint32_t(2)); })); double edge7_108662 = (({ double t265097 = (num(({ const Value t265093 = T6_108650; ({ const Value t265094[] = {q2_108655}; invoke(t265093, NM(2916), SITE(173435), t265094, uint32_t(1)); }); })) - num(z_108661)); Jmax(t265097, (num(z_108661) - num(({ const Value t265095 = T6_108650; ({ const Value t265096[] = {q2_108655}; invoke(t265095, NM(2917), SITE(173436), t265096, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t265101 = get(T6_108650, NM(1010), SITE(173439)); ({ const Value t265100 = (truthy(({ const bool t265099 = (std::fabs(num(get(st6_108649, NM(188), SITE(173437)))) < 2.0); t265099 ? Value(t265099) : get(st6_108649, NM(742), SITE(173438)); })) ? Value(0.0) : ({ const Value t265098[] = {Value(edge7_108662), Value(0.0), Value(1.8)}; call(G.clamp4_260, undefined, t265098, uint32_t(3)); })); set(t265101, NM(1370), t265100, SITE(173440)); t265100; }); });
}
(void)({ const Value t265102 = get(T6_108650, NM(803), SITE(173441)); ({ const Value t265103[] = {st6_108649}; invoke(t265102, NM(2142), SITE(173442), t265103, uint32_t(1)); }); });
return T6_108650;
}
// ask 159953
Value w19033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_108708 = get(self, NM(2491), SITE(173565));
Value a2_108709 = Value(0.0);
for (Keys t265241(W9_108708); t265241.next();) { Value k_108710 = t265241.now();
(void)(a2_108709 = ({ Value t265242 = a2_108709; add(t265242, element(W9_108708, k_108710)); }));
}
(void)(a2_108709 = ({ const Value t265243[] = {a2_108709, Value((-1.0)), Value(1.0)}; call(G.clamp29_5241, undefined, t265243, uint32_t(3)); }));
return ({ const Value t265244 = (truthy(get(get(self, NM(3771), SITE(173566)), NM(2584), SITE(173567))) ? a2_108709 : Value((-num(a2_108709)))); truthy(t265244) ? t265244 : Value(0.0); });
}
// giveUp 160692
Value w19096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108957 = c[0]; 
(void)({ const Value t266263 = global(NM(2462), SITE(174667)); ({ const Value t266264[] = {TX(14685), why_108957}; invoke(t266263, NM(32), SITE(174668), t266264, uint32_t(2)); }); });
(void)({ const bool t266265 = true; set(self, NM(1745), Value(t266265), SITE(174669)); t266265; });
(void)({ const Value t266266 = TX(2); set(self, NM(3772), t266266, SITE(174670)); t266266; });
(void)({ Value t266268; t266268 = ({ const Value t266269 = get(self, NM(1582), SITE(174671)); if (t266269.none()) goto L266267; ({ const Value t266270[] = {Value(0.0)}; invoke(t266269, NM(496), SITE(174672), t266270, uint32_t(1)); }); }); L266267: t266268; });
return undefined;
}
// paint 161362
Value w19155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109232 = c[0]; 
Box* wedge2_109268 = box();
Box* pour_109275 = box();
Box* fuel2_109276 = box();
Box* level2_109278 = box();
if (truthy(({ const bool t267346 = !truthy(({ const Value t267341 = get(self, NM(1428), SITE(175998)); !truthy(t267341) ? t267341 : get(self, NM(1582), SITE(175999)); })); !t267346 ? Value(t267346) : ({ const Value t267342 = get(get(self, NM(78), SITE(176000)), NM(521), SITE(176001)); ({ const Value t267343[] = {({ const Value t267344 = G.TICK_244; invoke(t267344, NM(54), SITE(176002), nullptr, uint32_t(0)); }), ({ const Value t267345 = get(t_109232, NM(1515), SITE(176003)); !t267345.none() ? t267345 : Value((num(get(t_109232, NM(1959), SITE(176004))) / 3.6)); })}; invoke(t267342, NM(441), SITE(176005), t267343, uint32_t(2)); }); }); }))) {
(void)({ const Value t267347 = get(self, NM(78), SITE(176006)); invoke(t267347, NM(1912), SITE(176007), nullptr, uint32_t(0)); });
}
Value x_109233 = ({ const Value t267348 = get(self, NM(78), SITE(176008)); invoke(t267348, NM(1249), SITE(176009), nullptr, uint32_t(0)); });
if ((!truthy(x_109233) || !truthy(get(self, NM(150), SITE(176010))))) {
return undefined;
}
const Value t267349 = get(self, NM(78), SITE(176011)); needObject(t267349); Value w_109234 = get(t267349, NM(4), SITE(176012)); Value h4_109235 = get(t267349, NM(203), SITE(176013)); Value i_109236 = ({ const Value t267350 = get(self, NM(3778), SITE(176014)); invoke(t267350, NM(1099), SITE(176015), nullptr, uint32_t(0)); }); Value g_109237 = ({ const Value t267351 = get(self, NM(3778), SITE(176016)); invoke(t267351, NM(4077), SITE(176017), nullptr, uint32_t(0)); }); bool mph_109238 = less(get(G.U_21, NM(164), SITE(176018)), Value(1.0), 0);
(void)({ g_109237; undefined; });
(void)({ const Value t267352 = self; ({ const Value t267353[] = {i_109236}; invoke(t267352, NM(1039), SITE(176019), t267353, uint32_t(1)); }); });
(void)({ const Value t267355 = ({ const Value t267354 = get(t_109232, NM(1515), SITE(176020)); !t267354.none() ? t267354 : Value((num(get(t_109232, NM(1959), SITE(176021))) / 3.6)); }); set(self, NM(1072), t267355, SITE(176022)); t267355; });
Value f3_109239 = ({ const Value t267356 = self; invoke(t267356, NM(298), SITE(176023), nullptr, uint32_t(0)); }); Value much2_109240 = get(G.HUD_70, NM(249), SITE(176024)); Value two10_109241 = ({ const bool t267359 = (less(h4_109235, Value(170.0), 1) && ({ Value t267357 = get(t_109232, NM(4124), SITE(176025)); !equal(t267357, ({ 0.0; undefined; })); })); !t267359 ? Value(t267359) : ({ const bool t267358 = !truthy(much2_109240); t267358 ? Value(t267358) : get(f3_109239, NM(326), SITE(176026)); }); }); Value cabin__109242 = ({ const bool t267362 = ((!truthy(get(f3_109239, NM(326), SITE(176027))) && less(much2_109240, Value(0.0), 1)) && less(much2_109240, Value(3.0), 0)); !t267362 ? Value(t267362) : ({ const Value t267360 = get(get(global(NM(5), SITE(176028)), NM(6), SITE(176029)), NM(18), SITE(176030)); ({ const Value t267361[] = {TX(5078)}; invoke(t267360, NM(2520), SITE(176031), t267361, uint32_t(1)); }); }); }); double prof_109243 = (truthy(({ const Value t267369 = ({ const Value t267368 = ({ const Value t267367 = ({ const Value t267366 = get(get(self, NM(200), SITE(176036)), NM(442), SITE(176037)); !truthy(t267366) ? t267366 : Value(less(much2_109240, Value(2.0), 0)); }); !truthy(t267367) ? t267367 : Value(less(h4_109235, Value(190.0), 1)); }); !truthy(t267368) ? t267368 : Value(!truthy(get(f3_109239, NM(326), SITE(176038)))); }); !truthy(t267369) ? t267369 : Value(less(global(NM(10), SITE(176039)), Value(680.0), 1)); })) ? (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_109239, NM(736), SITE(176032))) ? 75.0 : 67.0) : (truthy(cabin__109242) ? (107.0 + (truthy(get(self, NM(2495), SITE(176033))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t267365 = ({ const Value t267364 = ({ const Value t267363 = get(self, NM(2495), SITE(176034)); !truthy(t267363) ? t267363 : Value(less(much2_109240, Value(2.0), 0)); }); !truthy(t267364) ? t267364 : Value(less(h4_109235, Value(190.0), 1)); }); !truthy(t267365) ? t267365 : Value(!truthy(get(f3_109239, NM(326), SITE(176035)))); })) ? 26.0 : 0.0)); double info_109244 = (truthy(two10_109241) ? 38.0 : (truthy(cabin__109242) ? (less(much2_109240, Value(1.0), 1) ? 0.0 : (truthy(prof_109243) ? 22.0 : (less(global(NM(10), SITE(176040)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t267370 = less(much2_109240, Value(1.0), 1); t267370 ? Value(t267370) : call(G.few_81, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_109245 = (truthy(get(f3_109239, NM(736), SITE(176043))) ? ({ Value t267373 = add(get(f3_109239, NM(736), SITE(176041)), Value(prof_109243)); add(t267373, Value((truthy(({ const Value t267372 = ({ const Value t267371 = get(self, NM(2495), SITE(176042)); !truthy(t267371) ? t267371 : cabin__109242; }); !truthy(t267372) ? t267372 : Value(less(much2_109240, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H6_109246 = (truthy(get(f3_109239, NM(736), SITE(176044))) ? h4_109235 : Value((num(h4_109235) - prof_109243))); double foot8_109247 = (truthy(get(f3_109239, NM(326), SITE(176045))) ? (num(H6_109246) * 0.33) : 0.0);
{
Value wide4_109307 = ({ const Value t267376 = ({ const Value t267375 = ({ const Value t267374 = get(f3_109239, NM(326), SITE(176046)); !truthy(t267374) ? t267374 : Value(!truthy(get(f3_109239, NM(619), SITE(176047)))); }); !truthy(t267375) ? t267375 : Value(!truthy(get(f3_109239, NM(399), SITE(176048)))); }); !truthy(t267376) ? t267376 : get(f3_109239, NM(4118), SITE(176049)); }); double room9_109308 = (truthy(wide4_109307) ? ({ double t267382 = (num(get(get(f3_109239, NM(4118), SITE(176050)), NM(29), SITE(176051))) - 2.0); Jmin(t267382, ({ double t267381 = Jround((num(w_109234) * (truthy(({ const Value t267379 = G.SLIM3_5265; ({ const Value t267380[] = {i_109236}; invoke(t267379, NM(306), SITE(176053), t267380, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t267377 = G.PLATE_5266; ({ const Value t267378[] = {i_109236}; invoke(t267377, NM(306), SITE(176052), t267378, uint32_t(1)); }); })) ? 0.423 : (equal(i_109236, Value(15.0)) ? 0.396 : 0.406))))); (t267381 - Jround(num(get(get(f3_109239, NM(4118), SITE(176054)), NM(12), SITE(176055))))); })); }) : 0.0);
(void)({ Value t267384 = G.HUD_70; ({ const double t267383 = (((room9_109308 >= 186.0) && less(get(G.HUD_70, NM(2653), SITE(176056)), Value(3.0), 1)) ? room9_109308 : 0.0); set(t267384, NM(423), Value(t267383), SITE(176057)); t267383; }); });
(void)({ Value t267388 = G.HUD_70; ({ const double t267387 = (truthy(({ const Value t267386 = ({ const Value t267385 = wide4_109307; !truthy(t267385) ? t267385 : get(self, NM(1428), SITE(176058)); }); !truthy(t267386) ? t267386 : Value(equal(get(g_109237, NM(915), SITE(176059)), Value(0.0))); })) ? room9_109308 : 0.0); set(t267388, NM(430), Value(t267387), SITE(176060)); t267387; }); });
Value B13_109309 = get(get(global(NM(5), SITE(176061)), NM(6), SITE(176062)), NM(18), SITE(176063)); bool on13_109310 = less(call(G.eights_104, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t267389 = B13_109309; ({ const Value t267390[] = {TX(47)}; invoke(t267389, NM(2520), SITE(176064), t267390, uint32_t(1)); }); }), Value(on13_109310))) {
(void)({ const Value t267391 = B13_109309; ({ const Value t267392[] = {TX(47), Value(on13_109310)}; invoke(t267391, NM(19), SITE(176065), t267392, uint32_t(2)); }); });
}
}
Value st6_109248 = made(SHAPE(2674), {get(self, NM(1428), SITE(176066)), ({ const Value t267393 = get(self, NM(4100), SITE(176067)); truthy(t267393) ? t267393 : Value(0.0); }), (truthy(get(self, NM(1428), SITE(176068))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t267394 = get(t_109232, NM(1506), SITE(176069)); equal(t267394, ({ 0.0; undefined; })); }) || less(get(t_109232, NM(1506), SITE(176070)), Value(0.0), 1))), get(self, NM(1864), SITE(176071)), ({ const Value t267395 = get(t_109232, NM(1515), SITE(176072)); !t267395.none() ? t267395 : Value((num(get(t_109232, NM(1959), SITE(176073))) / 3.6)); }), lengthOf(element(G.ART_1027, i_109236), SITE(176074)), i_109236, get(self, NM(54), SITE(176075)), get(get(self, NM(1060), SITE(176076)), NM(742), SITE(176077)), get(get(self, NM(1060), SITE(176078)), NM(1368), SITE(176079)), get(get(self, NM(1060), SITE(176080)), NM(809), SITE(176081)), get(get(get(self, NM(1060), SITE(176082)), NM(2417), SITE(176083)), NM(805), SITE(176084)), get(self, NM(4125), SITE(176085)), (truthy(({ const Value t267396 = get(self, NM(2495), SITE(176088)); !truthy(t267396) ? t267396 : get(self, NM(4086), SITE(176089)); })) ? get(get(self, NM(4086), SITE(176086)), NM(703), SITE(176087)) : Value(0.0)), (truthy(get(f3_109239, NM(326), SITE(176096))) ? Value(({ Value t267397 = get(f3_109239, NM(488), SITE(176090)); (num(t267397) - (0.12 * num(get(self, NM(1010), SITE(176091))))); })) : (less(much2_109240, Value(2.0), 1) ? Value(0.64) : (less(H6_109246, Value(200.0), 1) ? Value((({ double t267400 = ({ double t267399 = ((num(H6_109246) - num(lie2_109245)) - info_109244); (t267399 - ({ double t267398 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_109240)) * num(H6_109246)); Jmax(t267398, (14.0 + (74.0 * num(get(self, NM(1010), SITE(176092)))))); })); }); Jmin(t267400, num(((less(get(f3_109239, NM(520), SITE(176094)), Value(200.0), 1) && !truthy(get(self, NM(1428), SITE(176095)))) ? Value((num(get(f3_109239, NM(520), SITE(176093))) - 24.0)) : H6_109246))); }) / num(H6_109246))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(1010), SITE(176097))))), Value(({ double t267404 = (truthy(get(f3_109239, NM(619), SITE(176098))) ? 1.16 : 1.0); (t267404 * (1.0 + ({ Value t267403 = get(self, NM(1010), SITE(176099)); (num(t267403) * num(({ const Value t267402 = ({ Value t267401 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t267401, get(self, NM(705), SITE(176100))); }); !t267402.none() ? t267402 : Value(0.0); }))); }))); })), get(self, NM(122), SITE(176101)), Value(function(w19156, "laid", 4, {i_109236, self}, 2)), ({ const Value t267405 = get(self, NM(2161), SITE(176102)); ({ const Value t267406[] = {t_109232, Value(0.0), Value(0.0)}; invoke(t267405, NM(1220), SITE(176103), t267406, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t267410 = ({ const Value t267407 = get(t_109232, NM(0), SITE(176104)); truthy(t267407) ? t267407 : Value(0.0); }); (num(t267410) / num(({ const Value t267409 = get(({ const Value t267408 = get(self, NM(3778), SITE(176105)); invoke(t267408, NM(2394), SITE(176106), nullptr, uint32_t(0)); }), NM(1973), SITE(176107)); truthy(t267409) ? t267409 : Value(7000.0); }))); }))), get(self, NM(2587), SITE(176108)), get(self, NM(478), SITE(176109)), ({ const Value t267412 = self; Value t267411 = get(t267412, NM(1507), SITE(176110)); if (t267411.none()) { t267411 = ({ const Value t267413 = self; invoke(t267413, NM(1542), SITE(176112), nullptr, uint32_t(0)); }); set(t267412, NM(1507), t267411, SITE(176111)); } t267411; }), get(self, NM(1451), SITE(176113)), ({ const Value t267414 = get(self, NM(4097), SITE(176114)); !truthy(t267414) ? t267414 : Value((std::fabs(num(get(t_109232, NM(1959), SITE(176115)))) > 1.0)); }), ({ const Value t267416 = get(self, NM(288), SITE(176116)); !truthy(t267416) ? t267416 : made(SHAPE(2448), {(truthy(({ const Value t267415 = get(get(self, NM(288), SITE(176119)), NM(1483), SITE(176120)); !truthy(t267415) ? t267415 : Value(less(get(t_109232, NM(1506), SITE(176121)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(288), SITE(176117)), NM(488), SITE(176118))), get(get(self, NM(288), SITE(176122)), NM(471), SITE(176123)), get(get(self, NM(288), SITE(176124)), NM(704), SITE(176125)), Value((less(get(t_109232, NM(1506), SITE(176126)), Value(0.0), 1) && less(get(t_109232, NM(38), SITE(176127)), Value(0.0), 0)))}); }), get(self, NM(133), SITE(176128)), ({ Value t267418; t267418 = ({ const Value t267419 = get(self, NM(1184), SITE(176129)); if (t267419.none()) goto L267417; get(t267419, NM(543), SITE(176130)); }); L267417: t267418; }), get(self, NM(154), SITE(176131)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; })), ({ const Value t267421 = ({ Value t267420 = G.SHARE3_5257; element(t267420, get(get(self, NM(200), SITE(176132)), NM(785), SITE(176133))); }); !t267421.none() ? t267421 : Value(0.85); }), get(g_109237, NM(465), SITE(176134)), Value(function(w19158, "car", 6, {i_109236, w_109234, H6_109246, self}, 2))}); Value box11_109249 = made(SHAPE(2452), {Value(0.0), Value(0.0), w_109234, H6_109246, Value((truthy(get(get(self, NM(78), SITE(176137)), NM(703), SITE(176138))) ? (num(add(get(get(self, NM(78), SITE(176135)), NM(703), SITE(176136)), h4_109235)) - num(H6_109246)) : 0.0))}); Value flat12_109250 = Value(function(w19160, "flat12", 0, {x_109233, box11_109249, st6_109248, self}, 2)); Value r_109251 = (truthy(({ const Value t267451 = get(self, NM(1428), SITE(176187)); !truthy(t267451) ? t267451 : get(self, NM(1582), SITE(176188)); })) ? ({ const Value t267422 = get(self, NM(1582), SITE(176139)); ({ const Value t267423[] = {x_109233, box11_109249, st6_109248, made(SHAPE(2675), {get(g_109237, NM(915), SITE(176140)), t_109232, (truthy(get(self, NM(2495), SITE(176143))) ? ({ Value t267425; t267425 = ({ const Value t267426 = get(self, NM(4086), SITE(176141)); if (t267426.none()) goto L267424; get(t267426, NM(290), SITE(176142)); }); L267424: t267425; }) : ({ 0.0; undefined; })), lie2_109245, Value(({ double t267432 = (((equal(get(g_109237, NM(915), SITE(176145)), Value(2.0)) && less(much2_109240, Value(3.0), 0)) && less(get(f3_109239, NM(520), SITE(176146)), Value(200.0), 1)) ? ((num(H6_109246) - num(get(f3_109239, NM(520), SITE(176144)))) + 14.0) : 0.0); Jmax(t267432, num(({ Value t267431 = ({ Value t267430 = add(add(Value(((equal(much2_109240, Value(2.0)) && !truthy(get(f3_109239, NM(326), SITE(176148)))) ? (truthy(cabin__109242) ? (less(global(NM(10), SITE(176147)), Value(680.0), 1) ? 58.0 : 62.0) : 20.0) : info_109244)), lie2_109245), Value(4.0)); add(t267430, Value((truthy(({ const Value t267429 = ({ const Value t267428 = ({ const Value t267427 = get(self, NM(2495), SITE(176149)); !truthy(t267427) ? t267427 : get(f3_109239, NM(619), SITE(176150)); }); !truthy(t267428) ? t267428 : Value(equal(get(g_109237, NM(915), SITE(176151)), Value(2.0))); }); !truthy(t267429) ? t267429 : Value(!truthy(get(f3_109239, NM(326), SITE(176152)))); })) ? (!truthy(much2_109240) ? 40.0 : ((equal(much2_109240, Value(1.0)) && (prof_109243 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t267431, (equal(get(g_109237, NM(915), SITE(176153)), Value(2.0)) ? call(G.stoop_69, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_109240, Value(2.0), 1) && !truthy(get(f3_109239, NM(326), SITE(176154))))), ({ Value t267434; t267434 = ({ const Value t267435 = get(self, NM(3778), SITE(176155)); const Value t267436 = get(t267435, NM(2394), SITE(176156)); if (t267436.none()) goto L267433; call(t267436, t267435, nullptr, uint32_t(0)); }); L267433: t267434; }), (truthy(({ const Value t267449 = ({ const Value t267447 = get(f3_109239, NM(736), SITE(176177)); !truthy(t267447) ? t267447 : Value(!equal(get(g_109237, NM(915), SITE(176178)), Value(2.0))); }); !truthy(t267449) ? t267449 : Value(!truthy(({ const Value t267448 = get(g_109237, NM(915), SITE(176179)); !truthy(t267448) ? t267448 : Value(less(get(element(G.ART_1027, i_109236), NM(42), SITE(176180)), Value(1.9), 2)); }))); })) ? Value((({ double t267441 = (num(h4_109235) * 0.2); Jmax(t267441, ({ double t267440 = ({ double t267438 = (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176158)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176157)), Value(1.9), 1) ? 0.48 : 0.4)); (t267438 * ({ double t267437 = (num(h4_109235) - num(get(f3_109239, NM(736), SITE(176159)))); (t267437 - (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176161)), Value(1.9), 1) ? (less(global(NM(10), SITE(176160)), Value(680.0), 1) ? 62.0 : 0.0) : prof_109243)); })); }); Jmin(t267440, num((less(get(f3_109239, NM(520), SITE(176164)), Value(200.0), 1) ? Value(({ Value t267439 = get(f3_109239, NM(520), SITE(176162)); (num(t267439) - ((less(get(element(G.ART_1027, i_109236), NM(42), SITE(176163)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_109234))); })) : h4_109235))); })); }) / num(h4_109235))) : ((((!truthy(get(f3_109239, NM(326), SITE(176174))) && !truthy(much2_109240)) && !truthy(get(g_109237, NM(915), SITE(176175)))) && less(get(f3_109239, NM(520), SITE(176176)), Value(200.0), 1)) ? Value(({ double t267445 = (less(global(NM(10), SITE(176165)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t267445, ({ double t267444 = (({ double t267442 = (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176167)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176166)), Value(1.9), 1) ? 0.48 : 0.42)); (t267442 * (num(H6_109246) - info_109244)); }) / num(H6_109246)); Jmin(t267444, (({ Value t267443 = get(f3_109239, NM(520), SITE(176168)); (num(t267443) - ((less(get(element(G.ART_1027, i_109236), NM(42), SITE(176169)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_109234))); }) / num(H6_109246))); })); })) : (((!truthy(get(f3_109239, NM(326), SITE(176172))) && less(much2_109240, Value(3.0), 0)) && less(get(element(G.ART_1027, i_109236), NM(42), SITE(176173)), Value(1.9), 1)) ? Value(({ double t267446 = (less(get(element(G.ART_1027, i_109236), NM(42), SITE(176170)), Value(3.0), 1) ? 0.58 : 0.48); (t267446 * (less(global(NM(10), SITE(176171)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_109243) / num(H6_109246))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_109239, NM(326), SITE(176181))) && less(much2_109240, Value(3.0), 0)) && less(get(element(G.ART_1027, i_109236), NM(42), SITE(176182)), Value(3.0), 1)) ? (num(w_109234) * 0.46) : 0.0)), get(f3_109239, NM(326), SITE(176183)), get(f3_109239, NM(619), SITE(176184)), Value(function(w19161, "floor", 0, {f3_109239}, 2)), Value((truthy(({ const Value t267450 = self; invoke(t267450, NM(289), SITE(176185), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_109250}; invoke(t267422, NM(334), SITE(176186), t267423, uint32_t(5)); }); }) : call(flat12_109250, undefined, nullptr, uint32_t(0)));
{
Value c2_109330 = ({ const Value t267453 = self; Value t267452 = get(t267453, NM(1024), SITE(176189)); if (!truthy(t267452)) { t267452 = construct(G.Cover_259, nullptr, uint32_t(0)); set(t267453, NM(1024), t267452, SITE(176190)); } t267452; });
if (less(({ const Value t267454 = c2_109330; ({ const Value t267455[] = {({ const Value t267457 = ({ const Value t267456 = get(self, NM(1428), SITE(176191)); !truthy(t267456) ? t267456 : Value(!truthy(get(self, NM(3772), SITE(176192)))); }); !truthy(t267457) ? t267457 : Value(!truthy(get(self, NM(590), SITE(176193)))); }), get(self, NM(1582), SITE(176194)), ({ const Value t267458 = get(t_109232, NM(1515), SITE(176195)); !t267458.none() ? t267458 : Value((num(get(t_109232, NM(1959), SITE(176196))) / 3.6)); }), ({ const Value t267459 = get(self, NM(4107), SITE(176197)); truthy(t267459) ? t267459 : Value(0.0); })}; invoke(t267454, NM(441), SITE(176198), t267455, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_109331 = ({ const Value t267460 = get(self, NM(150), SITE(176199)); ({ const Value t267461[] = {get(self, NM(1864), SITE(176200))}; invoke(t267460, NM(118), SITE(176201), t267461, uint32_t(1)); }); }); Value q2_109332 = ({ const Value t267466 = ({ const Value t267464 = ({ const Value t267462 = listed({get(get(C7_109331, NM(121), SITE(176202)), NM(392), SITE(176203)), get(get(C7_109331, NM(121), SITE(176204)), NM(1460), SITE(176205))}); ({ const Value t267463[] = {Value(function(w19162, "", 1, {self}, 2))}; invoke(t267462, NM(16), SITE(176206), t267463, uint32_t(1)); }); }); ({ const Value t267465[] = {Value(function(w19163, "", 1, {}, 2))}; invoke(t267464, NM(381), SITE(176207), t267465, uint32_t(1)); }); }); truthy(t267466) ? t267466 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_109333 = ({ Value t267468; t267468 = ({ const Value t267470 = ({ Value t267469 = G.GO3_5260; element(t267469, get(get(self, NM(200), SITE(176208)), NM(79), SITE(176209))); }); if (t267470.none()) goto L267467; ({ const Value t267471[] = {Value(function(w19164, "", 1, {C7_109331}, 2))}; invoke(t267470, NM(381), SITE(176210), t267471, uint32_t(1)); }); }); L267467: t267468; });
(void)({ const double t267472 = (truthy(get(f3_109239, NM(326), SITE(176211))) ? (num(H6_109246) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H6_109246) * 0.3))), H6_109246)) - info_109244) / 2.0)); set(c2_109330, NM(433), Value(t267472), SITE(176212)); t267472; });
double lies4_109334 = Jmin(0.92, num(({ const Value t267473 = get(r_109251, NM(358), SITE(176213)); truthy(t267473) ? t267473 : Value(0.0); }))); Value soil_109335 = ((lies4_109334 > 0.02) ? ({ const Value t267474 = q2_109332; ({ const Value t267475[] = {Value(function(w19165, "", 2, {Value(lies4_109334)}, 2))}; invoke(t267474, NM(16), SITE(176214), t267475, uint32_t(1)); }); }) : q2_109332);
(void)({ const Value t267476 = c2_109330; ({ const Value t267477[] = {x_109233, box11_109249, get(r_109251, NM(242), SITE(176215)), ({ Value t267479; t267479 = ({ const Value t267480 = get(r_109251, NM(242), SITE(176216)); if (t267480.none()) goto L267478; const Value t267481 = get(t267480, NM(297), SITE(176217)); if (t267481.none()) goto L267478; ({ const Value t267482[] = {soil_109335}; call(t267481, t267480, t267482, uint32_t(1)); }); }); L267478: t267479; }), ({ const Value t267486 = ({ Value t267484; t267484 = ({ const Value t267485 = get(self, NM(1582), SITE(176218)); if (t267485.none()) goto L267483; get(t267485, NM(303), SITE(176219)); }); L267483: t267484; }); !t267486.none() ? t267486 : Value((truthy(get(f3_109239, NM(326), SITE(176220))) ? 0.3 : 0.5)); }), ({ const Value t267495 = ({ const Value t267494 = (truthy(({ const Value t267493 = ({ const Value t267491 = get(self, NM(4081), SITE(176222)); !truthy(t267491) ? t267491 : Value(({ Value t267490 = element(get(self, NM(4081), SITE(176223)), 2.0); equal(t267490, get(get(self, NM(200), SITE(176224)), NM(79), SITE(176225))); })); }); !truthy(t267493) ? t267493 : Value((std::fabs(({ Value t267492 = element(get(self, NM(4081), SITE(176226)), 0.0); (num(t267492) - num(get(self, NM(1864), SITE(176227)))); })) < 60.0)); })) ? element(get(self, NM(4081), SITE(176221)), 1.0) : ({ Value t267488; t267488 = ({ const Value t267489 = pick7_109333; if (t267489.none()) goto L267487; element(t267489, 1.0); }); L267487: t267488; })); truthy(t267494) ? t267494 : get(get(C7_109331, NM(121), SITE(176228)), NM(65), SITE(176229)); }); truthy(t267495) ? t267495 : TX(2); }), Value(Jmod(num(get(C7_109331, NM(129), SITE(176230))), 9973.0)), get(c2_109330, NM(433), SITE(176231))}; invoke(t267476, NM(334), SITE(176232), t267477, uint32_t(8)); }); });
}
}
}
(void)({ const Value t267496 = get(r_109251, NM(176), SITE(176233)); set(self, NM(4085), t267496, SITE(176234)); t267496; });
(void)({ const bool t267498 = ({ Value t267497 = get(r_109251, NM(1518), SITE(176235)); less(t267497, Value((truthy(get(self, NM(224), SITE(176236))) ? 0.12 : 0.3)), 1); }); set(self, NM(224), Value(t267498), SITE(176237)); t267498; });
(void)({ const Value t267499 = get(r_109251, NM(1518), SITE(176238)); set(self, NM(1518), t267499, SITE(176239)); t267499; });
(void)({ const Value t267501 = (truthy(get(r_109251, NM(242), SITE(176243))) ? ({ const Value t267500[] = {get(r_109251, NM(242), SITE(176240)), get(self, NM(150), SITE(176241)), get(self, NM(1864), SITE(176242))}; call(G.within_328, undefined, t267500, uint32_t(3)); }) : null); set(self, NM(531), t267501, SITE(176244)); t267501; });
(void)({ const Value t267502 = get(r_109251, NM(269), SITE(176245)); set(self, NM(269), t267502, SITE(176246)); t267502; });
(void)({ const Value t267503 = get(r_109251, NM(313), SITE(176247)); set(self, NM(313), t267503, SITE(176248)); t267503; });
(void)({ const Value t267504 = get(r_109251, NM(225), SITE(176249)); set(self, NM(225), t267504, SITE(176250)); t267504; });
(void)({ const Value t267507 = ({ const Value t267506 = self; Value t267505 = get(t267506, NM(2145), SITE(176251)); if (!truthy(t267505)) { t267505 = construct(G.RoadFeel_5255, nullptr, uint32_t(0)); set(t267506, NM(2145), t267505, SITE(176252)); } t267505; }); ({ const Value t267508[] = {made(SHAPE(2676), {get(self, NM(150), SITE(176253)), get(r_109251, NM(151), SITE(176254)), get(self, NM(1864), SITE(176255)), ({ const Value t267509 = get(t_109232, NM(1515), SITE(176256)); !t267509.none() ? t267509 : Value((num(get(t_109232, NM(1959), SITE(176257))) / 3.6)); }), Value(({ Value t267513 = get(({ const Value t267510 = get(element(G.ART_1027, i_109236), NM(597), SITE(176258)); ({ const Value t267511[] = {Value((-1.0))}; invoke(t267510, NM(54), SITE(176259), t267511, uint32_t(1)); }); }), NM(7), SITE(176260)); (num(t267513) - (num(({ Value t267512 = get(element(G.ART_1027, i_109236), NM(752), SITE(176261)); add(t267512, get(element(G.ART_1027, i_109236), NM(703), SITE(176262))); })) / 2.0)); })), get(self, NM(4107), SITE(176263)), ({ const Value t267514 = get(get(self, NM(2161), SITE(176264)), NM(115), SITE(176265)); truthy(t267514) ? t267514 : Value(0.0); }), Value(less(get(g_109237, NM(465), SITE(176266)), Value(2.0), 1)), get(({ const Value t267515[] = {get(self, NM(150), SITE(176267))}; call(G.liveOf_2204, undefined, t267515, uint32_t(1)); }), NM(785), SITE(176268)), get(r_109251, NM(358), SITE(176269)), get(get(r_109251, NM(151), SITE(176270)), NM(529), SITE(176271)), Value((less(get(get(self, NM(1060), SITE(176272)), NM(742), SITE(176273)), Value(0.4), 1) || !!truthy(get(self, NM(590), SITE(176274))))), (truthy(get(self, NM(590), SITE(176276))) ? null : get(self, NM(1060), SITE(176275)))}), Value(function(w19166, "", 2, {self}, 2))}; invoke(t267507, NM(441), SITE(176277), t267508, uint32_t(2)); }); });
{
Value A3_109343 = get(self, NM(531), SITE(176278)); double l2_109344 = (truthy(A3_109343) ? (num(({ Value t267517 = ({ Value t267516 = element(A3_109343, 0.0); add(t267516, element(A3_109343, 1.0)); }); add(t267517, element(A3_109343, 2.0)); })) / 3.0) : 0.0); double p_109345 = (l2_109344 * ({ Value t267535 = ({ const Value t267518 = get(r_109251, NM(358), SITE(176279)); truthy(t267518) ? t267518 : Value(0.0); }); Value t267536 = ({ const Value t267522 = ({ Value t267520; t267520 = ({ const Value t267521 = get(r_109251, NM(242), SITE(176280)); if (t267521.none()) goto L267519; get(t267521, NM(1209), SITE(176281)); }); L267519: t267520; }); truthy(t267522) ? t267522 : Value(0.0); }); Value t267537 = ({ const Value t267523 = get(get(r_109251, NM(151), SITE(176282)), NM(210), SITE(176283)); truthy(t267523) ? t267523 : Value(0.0); }); double t267538 = (truthy(({ Value t267525; t267525 = ({ const Value t267527 = ({ const Value t267526 = get(get(get(self, NM(150), SITE(176284)), NM(79), SITE(176285)), NM(435), SITE(176286)); if (t267526.none()) goto L267524; element(t267526, get(get(r_109251, NM(151), SITE(176287)), NM(404), SITE(176288))); }); if (t267527.none()) goto L267524; get(t267527, NM(518), SITE(176289)); }); L267524: t267525; })) ? 0.7 : 0.0); double t267539 = (truthy(get(get(get(self, NM(150), SITE(176290)), NM(79), SITE(176291)), NM(1025), SITE(176292))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t267535), num(t267536)), num(t267537)), t267538), t267539), num(({ const Value t267534 = ({ const Value t267533 = ({ const Value t267529 = get(self, NM(1428), SITE(176293)); !truthy(t267529) ? t267529 : Value(equal(get(({ const Value t267528 = get(self, NM(3778), SITE(176294)); invoke(t267528, NM(4077), SITE(176295), nullptr, uint32_t(0)); }), NM(915), SITE(176296)), Value(1.0))); }); !truthy(t267533) ? t267533 : ({ Value t267531; t267531 = ({ const Value t267532 = get(self, NM(1582), SITE(176297)); if (t267532.none()) goto L267530; get(t267532, NM(1185), SITE(176298)); }); L267530: t267531; }); }); truthy(t267534) ? t267534 : Value(0.0); }))), 0.3); }));
(void)({ const Value t267540 = G.EYE_109; const Value t267542 = get(t267540, NM(36), SITE(176299)); const Value t267543 = add(t267542, Value((({ Value t267545 = ({ const Value t267544[] = {Value(((p_109345 - 0.3) / 0.2))}; call(G.clamp32_5268, undefined, t267544, uint32_t(1)); }); (num(t267545) - num(get(G.EYE_109, NM(36), SITE(176300)))); }) * 0.06))); set(t267540, NM(36), t267543, SITE(176301)); t267543; });
(void)({ const double t267546 = p_109345; set(self, NM(651), Value(t267546), SITE(176302)); t267546; });
Value B13_109346 = get(get(global(NM(5), SITE(176303)), NM(6), SITE(176304)), NM(18), SITE(176305)); Value on13_109347 = ({ const Value t267547 = B13_109346; ({ const Value t267548[] = {TX(382)}; invoke(t267547, NM(2520), SITE(176306), t267548, uint32_t(1)); }); });
if ((truthy(on13_109347) ? less(get(G.EYE_109, NM(36), SITE(176307)), Value(0.35), 0) : less(get(G.EYE_109, NM(36), SITE(176308)), Value(0.65), 1))) {
(void)({ const Value t267549 = B13_109346; ({ const Value t267550[] = {TX(382), Value(!truthy(on13_109347))}; invoke(t267549, NM(19), SITE(176309), t267550, uint32_t(2)); }); });
}
}
(void)({ const Value t267552 = ({ const Value t267551 = get(get(r_109251, NM(151), SITE(176310)), NM(529), SITE(176311)); truthy(t267551) ? t267551 : Value(0.0); }); set(self, NM(4095), t267552, SITE(176312)); t267552; });
(void)({ const Value t267554 = ({ const Value t267553 = get(r_109251, NM(358), SITE(176313)); truthy(t267553) ? t267553 : Value(0.0); }); set(self, NM(4096), t267554, SITE(176314)); t267554; });
(void)({ const Value t267555 = get(get(r_109251, NM(151), SITE(176315)), NM(66), SITE(176316)); set(self, NM(66), t267555, SITE(176317)); t267555; });
(void)({ const bool t267556 = !!truthy(get(get(r_109251, NM(151), SITE(176318)), NM(526), SITE(176319))); set(self, NM(320), Value(t267556), SITE(176320)); t267556; });
(void)({ const bool t267557 = !!truthy(get(get(r_109251, NM(151), SITE(176321)), NM(491), SITE(176322))); set(self, NM(491), Value(t267557), SITE(176323)); t267557; });
Value o_109252 = ({ const Value t267558 = get(self, NM(150), SITE(176324)); ({ const Value t267559[] = {get(self, NM(1864), SITE(176325)), get(self, NM(133), SITE(176326))}; invoke(t267558, NM(54), SITE(176327), t267559, uint32_t(2)); }); }); double hh_109253 = std::floor(Jmod(num(get(self, NM(133), SITE(176328))), 24.0)); double mm_109254 = std::floor((Jmod(num(get(self, NM(133), SITE(176329))), 1.0) * 60.0)); double y_109255 = (({ double t267560 = ((num(H6_109246) - num(lie2_109245)) - info_109244); (t267560 - (truthy(get(f3_109239, NM(326), SITE(176331))) ? (num(get(f3_109239, NM(3783), SITE(176330))) - info_109244) : 0.0)); }) + 12.0); Value up6_109256 = ({ const Value t267561 = self; ({ const Value t267562[] = {Value((num(get(o_109252, NM(434), SITE(176332))) * 100.0))}; invoke(t267561, NM(462), SITE(176333), t267562, uint32_t(1)); }); });
(void)({ const Value t267563 = TX(13); set(x_109233, NM(31), t267563, SITE(176334)); t267563; });
{

{
double go4_109355 = (truthy(get(self, NM(199), SITE(176335))) ? 0.3 : 1.0);
(void)({ const Value t267566 = (({ Value t267565 = get(self, NM(1013), SITE(176338)); equal(t267565, ({ 0.0; undefined; })); }) ? Value(go4_109355) : ({ Value t267564 = get(self, NM(1013), SITE(176336)); add(t267564, Value(((go4_109355 - num(get(self, NM(1013), SITE(176337)))) * 0.08))); })); set(self, NM(1013), t267566, SITE(176339)); t267566; });
}
if (truthy(get(f3_109239, NM(13), SITE(176340)))) {
(void)({ double t267568 = ({ Value t267567 = add(get(f3_109239, NM(13), SITE(176341)), Value(34.0)); (num(t267567) * (0.35 + (0.3 * num(get(self, NM(1013), SITE(176342)))))); }); f19168(0.0, Value(t267568), (0.5 * num(get(self, NM(1013), SITE(176343)))), Value(0.0), x_109233, w_109234); });
}
if (truthy(({ const Value t267571 = ({ const Value t267570 = ({ const double t267569 = foot8_109247; !truthy(t267569) ? Value(t267569) : Value(less(much2_109240, Value(3.0), 0)); }); !truthy(t267570) ? t267570 : get(self, NM(1428), SITE(176344)); }); !truthy(t267571) ? t267571 : Value(equal(get(g_109237, NM(915), SITE(176345)), Value(1.0))); }))) {
{
double s2_109356 = ((num(H6_109246) - num(get(f3_109239, NM(3783), SITE(176346)))) - 14.0);
(void)f19168((s2_109356 - 40.0), Value(s2_109356), 0.0, Value(0.56), x_109233, w_109234);
(void)f19168(s2_109356, H6_109246, 0.56, Value(0.82), x_109233, w_109234);
}
} else {
if (truthy(foot8_109247)) {
(void)({ double t267572 = (num(H6_109246) - foot8_109247); f19168(t267572, H6_109246, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(199), SITE(176347))) ? 0.0 : 0.5))}), much2_109240), x_109233, w_109234); });
} else {
if (truthy(info_109244)) {
{
double a2_109357 = (truthy(({ const Value t267573 = get(self, NM(1428), SITE(176348)); !truthy(t267573) ? t267573 : Value(equal(get(g_109237, NM(915), SITE(176349)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t267574 = ((num(H6_109246) - info_109244) - 22.0); f19168(t267574, Value((num(H6_109246) - info_109244)), 0.0, Value(a2_109357), x_109233, w_109234); });
(void)({ const Value t267575 = glue({TX(21), Value(a2_109357), TX(22)}); set(x_109233, NM(27), t267575, SITE(176350)); t267575; });
(void)({ const Value t267576 = x_109233; ({ const Value t267577[] = {Value(0.0), Value((num(H6_109246) - info_109244)), w_109234, Value(info_109244)}; invoke(t267576, NM(46), SITE(176351), t267577, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t267582 = ({ const Value t267581 = ({ const Value t267580 = call(G.eights_104, undefined, nullptr, uint32_t(0)); !truthy(t267580) ? t267580 : Value(!truthy(({ const Value t267578 = get(get(global(NM(5), SITE(176352)), NM(6), SITE(176353)), NM(18), SITE(176354)); ({ const Value t267579[] = {TX(2872)}; invoke(t267578, NM(2520), SITE(176355), t267579, uint32_t(1)); }); }))); }); !truthy(t267581) ? t267581 : Value((less(get(t_109232, NM(1968), SITE(176356)), Value(99.5), 0) || less(get(t_109232, NM(1975), SITE(176357)), Value(99.5), 0))); }); set(self, NM(4117), t267582, SITE(176358)); t267582; });
Value L5_109358 = ({ const Value t267583 = self; ({ const Value t267584[] = {f3_109239, w_109234, Value(y_109255), H6_109246}; invoke(t267583, NM(488), SITE(176359), t267584, uint32_t(4)); }); }); Value a2_109359 = (truthy(({ const Value t267587 = ({ const Value t267586 = get(f3_109239, NM(326), SITE(176361)); !truthy(t267586) ? t267586 : get(get(self, NM(200), SITE(176362)), NM(442), SITE(176363)); }); !truthy(t267587) ? t267587 : Value(less(much2_109240, Value(2.0), 0)); })) ? (truthy(L5_109358) ? Value(1.0) : ({ const Value t267585[] = {Value(((1.0 - num(get(self, NM(1013), SITE(176360)))) / 0.7))}; call(G.clamp32_5268, undefined, t267585, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t267588 = L5_109358; set(self, NM(211), t267588, SITE(176364)); t267588; });
if (truthy(({ const Value t267595 = ({ const Value t267594 = ({ const Value t267591 = ({ const Value t267590 = ({ const Value t267589 = get(f3_109239, NM(326), SITE(176365)); !truthy(t267589) ? t267589 : Value(!truthy(much2_109240)); }); !truthy(t267590) ? t267590 : get(self, NM(1428), SITE(176366)); }); !truthy(t267591) ? t267591 : get(self, NM(1582), SITE(176367)); }); !truthy(t267594) ? t267594 : ({ const Value t267592 = get(get(global(NM(5), SITE(176368)), NM(6), SITE(176369)), NM(18), SITE(176370)); ({ const Value t267593[] = {TX(5078)}; invoke(t267592, NM(2520), SITE(176371), t267593, uint32_t(1)); }); }); }); !truthy(t267595) ? t267595 : get(f3_109239, NM(4118), SITE(176372)); }))) {
{
Value m4_109360 = get(f3_109239, NM(4118), SITE(176373));
(void)({ double t267597 = (num(get(m4_109360, NM(12), SITE(176374))) - 12.0); double t267598 = ({ Value t267596 = get(m4_109360, NM(2022), SITE(176375)); (num(t267596) - (truthy(get(f3_109239, NM(399), SITE(176376))) ? 80.0 : 114.0)); }); Value t267599 = add(get(m4_109360, NM(327), SITE(176377)), Value(12.0)); f7(x_109233, t267597, t267598, t267599, add(get(m4_109360, NM(2022), SITE(176378)), Value(6.0)), MISSING); });
}
}
if (less(a2_109359, Value(0.02), 1)) {
{
(void)({ const Value t267600 = x_109233; invoke(t267600, NM(35), SITE(176379), nullptr, uint32_t(0)); });
(void)({ const Value t267601 = a2_109359; set(x_109233, NM(30), t267601, SITE(176380)); t267601; });
if (truthy(({ const Value t267604 = L5_109358; !truthy(t267604) ? t267604 : ({ const Value t267602 = get(get(global(NM(5), SITE(176381)), NM(6), SITE(176382)), NM(18), SITE(176383)); ({ const Value t267603[] = {TX(5078)}; invoke(t267602, NM(2520), SITE(176384), t267603, uint32_t(1)); }); }); }))) {
(void)({ double t267607 = (num(get(L5_109358, NM(7), SITE(176385))) - 12.0); double t267608 = (num(get(L5_109358, NM(8), SITE(176386))) - 4.0); Value t267609 = add(({ Value t267605 = get(L5_109358, NM(7), SITE(176387)); add(t267605, get(L5_109358, NM(4), SITE(176388))); }), Value(12.0)); f7(x_109233, t267607, t267608, t267609, add(({ Value t267606 = get(L5_109358, NM(8), SITE(176389)); add(t267606, get(L5_109358, NM(203), SITE(176390))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t267610 = self; ({ const Value t267611[] = {x_109233, ({ const Value t267612 = L5_109358; truthy(t267612) ? t267612 : made(SHAPE(2146), {Value((num(w_109234) * 0.22)), Value(1.0), Value((num(w_109234) * 0.56)), Value(48.0)}); }), get(self, NM(150), SITE(176391)), made(SHAPE(2677), {get(self, NM(1864), SITE(176392)), get(self, NM(133), SITE(176393)), Value(((mph_109238 ? 10.0 : 8.0) * (truthy(({ const Value t267613 = L5_109358; !truthy(t267613) ? t267613 : Value(less(get(L5_109358, NM(4), SITE(176395)), Value(300.0), 0)); })) ? (less(get(L5_109358, NM(4), SITE(176394)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_109238 ? TX(1009) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t267610, NM(4122), SITE(176396), t267611, uint32_t(4)); }); });
(void)({ const Value t267614 = x_109233; invoke(t267614, NM(40), SITE(176397), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_109240, Value(2.0), 0)) {
(void)({ const Value t267615 = self; ({ const Value t267616[] = {x_109233, (truthy(get(f3_109239, NM(326), SITE(176400))) ? Value(((2.0 * num(get(get(self, NM(1005), SITE(176398)), NM(7), SITE(176399)))) + 40.0)) : w_109234), Value((truthy(get(f3_109239, NM(326), SITE(176403))) ? (num(get(get(self, NM(1005), SITE(176401)), NM(8), SITE(176402))) - 12.0) : (y_109255 - (truthy(much2_109240) ? 44.0 : 66.0))))}; invoke(t267615, NM(4126), SITE(176404), t267616, uint32_t(3)); }); });
}
if ((!truthy(get(f3_109239, NM(326), SITE(176405))) && less(much2_109240, Value(3.0), 0))) {
{
double top3_109361 = ({ double t267618 = ((num(H6_109246) - info_109244) - 8.0); (t267618 - (truthy(({ const Value t267617 = get(self, NM(2495), SITE(176406)); !truthy(t267617) ? t267617 : Value(!truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__109362 = (truthy(({ const Value t267625 = ({ const Value t267620 = get(get(global(NM(5), SITE(176408)), NM(6), SITE(176409)), NM(18), SITE(176410)); ({ const Value t267621[] = {TX(5078)}; invoke(t267620, NM(2520), SITE(176411), t267621, uint32_t(1)); }); }); !truthy(t267625) ? t267625 : ({ Value t267623; t267623 = ({ const Value t267624 = get(self, NM(1582), SITE(176412)); if (t267624.none()) goto L267622; get(t267624, NM(2585), SITE(176413)); }); L267622: t267623; }); })) ? ({ const Value t267619[] = {get(self, NM(1582), SITE(176407)), Value(0.0), w_109234}; call(G.crest_46, undefined, t267619, uint32_t(3)); }) : Value(9999.0)); double lane3_109363 = (num(({ const Value t267626 = get(st6_109248, NM(488), SITE(176414)); !t267626.none() ? t267626 : Value(0.9); })) * num(H6_109246)); double car3_109364 = ((!truthy(get(self, NM(1428), SITE(176417))) && (lane3_109363 > (top3_109361 - 24.0))) ? ((lane3_109363 - ({ Value t267628 = get(element(G.ART_1027, i_109236), NM(42), SITE(176415)); (num(t267628) * num(({ const Value t267627 = get(self, NM(4085), SITE(176416)); truthy(t267627) ? t267627 : Value(14.0); }))); })) - 12.0) : top3_109361);
(void)({ const Value t267629[] = {Value((less(in__109362, Value(9000.0), 0) ? (num(in__109362) - 8.0) : car3_109364))}; call(G.tell_45, undefined, t267629, uint32_t(1)); });
}
}
if (truthy(({ const Value t267633 = ({ const Value t267630 = get(f3_109239, NM(326), SITE(176418)); !truthy(t267630) ? t267630 : Value(less(much2_109240, Value(3.0), 0)); }); !truthy(t267633) ? t267633 : Value(!truthy(({ const Value t267631 = get(get(global(NM(5), SITE(176419)), NM(6), SITE(176420)), NM(18), SITE(176421)); ({ const Value t267632[] = {TX(5078)}; invoke(t267631, NM(2520), SITE(176422), t267632, uint32_t(1)); }); }))); }))) {
(void)({ const Value t267634[] = {x_109233, w_109234, Value((num(h4_109235) * 0.38)), h4_109235, Value((0.35 * num(get(G.EYE_109, NM(36), SITE(176423)))))}; call(G.dusk_98, undefined, t267634, uint32_t(5)); });
}
Value soft9_109258 = (truthy(get(f3_109239, NM(326), SITE(176425))) ? call(G.pastel_110, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(581), SITE(176424)));
(void)({ const Value t267636 = ({ const Value t267635[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t267635, uint32_t(2)); }); set(x_109233, NM(26), t267636, SITE(176426)); t267636; });
(void)({ const Value t267637 = TX(13); set(x_109233, NM(31), t267637, SITE(176427)); t267637; });
Value l_109259 = get(f3_109239, NM(204), SITE(176428)); double e_109260 = (num(w_109234) - num(get(f3_109239, NM(158), SITE(176429)))); double m3_109261 = (e_109260 - num(l_109259));
Value inside12_109262 = ({ const bool t267640 = !!truthy(get(self, NM(1582), SITE(176430))); !t267640 ? Value(t267640) : ({ const Value t267638 = get(get(global(NM(5), SITE(176431)), NM(6), SITE(176432)), NM(18), SITE(176433)); ({ const Value t267639[] = {TX(5078)}; invoke(t267638, NM(2520), SITE(176434), t267639, uint32_t(1)); }); }); });
Value trip4_109263 = (({ Value t267644 = get(self, NM(573), SITE(176439)); less(t267644, get(self, NM(2558), SITE(176440)), 1); }) ? glue({({ const Value t267642 = Value(f19167(Value(({ Value t267641 = get(self, NM(573), SITE(176435)); (num(t267641) - num(get(self, NM(2558), SITE(176436)))); })), mph_109238)); ({ const Value t267643[] = {Value(1.0)}; invoke(t267642, NM(195), SITE(176437), t267643, uint32_t(1)); }); }), TX(235), (mph_109238 ? TX(1155) : TX(664)), TX(2546)}) : (truthy(get(self, NM(573), SITE(176438))) ? TX(3450) : TX(2))); Value TRIP0_109264 = TX(14743);
Value lay4_109265 = Value(function(w19169, "lay4", 2, {l_109259, x_109233, Value(e_109260), inside12_109262, Value(reinterpret_cast<uint64_t>(wedge2_109268), 0), soft9_109258, Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0), self}, 2));

Value peak3_109267 = Value(function(w19179, "peak3", 2, {x_109233, soft9_109258}, 2));
if ((std::fabs(num(up6_109256)) > 0.4)) {
(void)({ const bool t267645 = less(up6_109256, Value(0.0), 0); set(self, NM(1221), Value(t267645), SITE(176441)); t267645; });
}
wedge2_109268->v = Value(function(w19180, "wedge2", 2, {x_109233, soft9_109258, self}, 2));
bool narrow2_109269 = (m3_109261 < 380.0);
if (narrow2_109269) {
(void)({ const Value t267647 = ({ const Value t267646[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t267646, uint32_t(2)); }); set(x_109233, NM(26), t267647, SITE(176442)); t267647; });
}
Value ft_109270 = (mph_109238 ? TX(2957) : TX(343)); Value len3_109271 = (mph_109238 ? TX(1155) : TX(664)); Value limit_109272 = (truthy(get(o_109252, NM(506), SITE(176445))) ? glue({TX(14744), (mph_109238 ? Value((Jround(((num(get(o_109252, NM(506), SITE(176443))) / 1.609) / 5.0)) * 5.0)) : get(o_109252, NM(506), SITE(176444)))}) : TX(14745)); Value dry6_109273 = (truthy(({ const Value t267649 = ({ const Value t267648 = get(t_109232, NM(2651), SITE(176447)); truthy(t267648) ? t267648 : Value(less(get(t_109232, NM(2570), SITE(176448)), Value(30.0), 0)); }); !truthy(t267649) ? t267649 : Value(less(get(t_109232, NM(2570), SITE(176449)), Value(0.0), 3)); })) ? glue({TX(14746), Value(Jround(f19167(Value((num(get(t_109232, NM(2570), SITE(176446))) * 1000.0)), mph_109238))), TX(235), len3_109271}) : TX(2));
if ((f19167(Value((num(get(t_109232, NM(2570), SITE(176450))) * 1000.0)), mph_109238) > 990.0)) {
(void)({ const Value t267650 = i_109236; set(self, NM(4127), t267650, SITE(176451)); t267650; });
}
bool long4_109274 = equal(get(self, NM(4127), SITE(176452)), i_109236);
pour_109275->v = Value((less(get(self, NM(1231), SITE(176453)), Value(0.0), 1) && less(get(t_109232, NM(2552), SITE(176454)), Value(0.0), 1))); fuel2_109276->v = glue({TX(14747), ({ const Value t267651[] = {get(t_109232, NM(2552), SITE(176455))}; call(G.litres_86, undefined, t267651, uint32_t(1)); }), TX(235), ({ const Value t267652 = G.U_21; ({ const Value t267653[] = {TX(5261)}; invoke(t267652, NM(65), SITE(176456), t267653, uint32_t(1)); }); })}); Value FUEL0_109277 = glue({TX(14748), ({ const Value t267654 = G.U_21; ({ const Value t267655[] = {TX(5261)}; invoke(t267654, NM(65), SITE(176457), t267655, uint32_t(1)); }); })}); level2_109278->v = Value(function(w19181, "level2", 2, {x_109233, FUEL0_109277, t_109232, self}, 2));
Value top__109280 = (truthy(get(o_109252, NM(506), SITE(176460))) ? (mph_109238 ? Value((Jround(((num(get(o_109252, NM(506), SITE(176458))) / 1.609) / 5.0)) * 5.0)) : get(o_109252, NM(506), SITE(176459))) : Value(0.0)); bool over24_109281 = (less(top__109280, Value(0.0), 1) && ({ double t267658 = ({ double t267657 = std::fabs(num(({ const Value t267656 = get(t_109232, NM(1959), SITE(176461)); truthy(t267656) ? t267656 : Value(0.0); }))); (t267657 * num(get(G.U_21, NM(164), SITE(176462)))); }); (t267658 > ((num(top__109280) * 1.03) + 1.0)); })); Value S37_109282 = get(G.HUD_70, NM(1135), SITE(176463));
(void)({ const Value t267659 = top__109280; set(S37_109282, NM(13), t267659, SITE(176464)); t267659; });
(void)({ const bool t267660 = (mph_109238 && (equal(get(G.U_21, NM(1183), SITE(176465)), Value(1.0)) || equal(get(get(get(self, NM(150), SITE(176466)), NM(79), SITE(176467)), NM(1390), SITE(176468)), TX(659)))); set(S37_109282, NM(2620), Value(t267660), SITE(176469)); t267660; });
(void)({ const bool t267661 = over24_109281; set(S37_109282, NM(520), Value(t267661), SITE(176470)); t267661; });
(void)({ const bool t267662 = !!truthy(dry6_109273); set(S37_109282, NM(488), Value(t267662), SITE(176471)); t267662; });
(void)({ const Value t267663 = pour_109275->v; set(S37_109282, NM(1231), t267663, SITE(176472)); t267663; });
(void)({ const double t267667 = ({ Value t267666 = get(t_109232, NM(2552), SITE(176473)); (num(t267666) / num(({ const Value t267665 = ({ const Value t267664 = get(self, NM(557), SITE(176474)); truthy(t267664) ? t267664 : get(t_109232, NM(2552), SITE(176475)); }); truthy(t267665) ? t267665 : Value(1.0); }))); }); set(S37_109282, NM(563), Value(t267667), SITE(176476)); t267667; });
(void)({ const bool t267668 = long4_109274; set(S37_109282, NM(96), Value(t267668), SITE(176477)); t267668; });
(void)({ const Value t267669 = (less(get(t_109232, NM(2570), SITE(176480)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19167(Value((num(get(t_109232, NM(2570), SITE(176478))) * 1000.0)), mph_109238))))) : (less(get(t_109232, NM(2552), SITE(176479)), Value(0.0), 1) ? TX(2886) : TX(10))); set(S37_109282, NM(2570), t267669, SITE(176481)); t267669; });
(void)({ const Value t267670 = len3_109271; set(S37_109282, NM(59), t267670, SITE(176482)); t267670; });
(void)({ const Value t267674 = (truthy(get(self, NM(573), SITE(176487))) ? listed({TX(2869), ({ const Value t267672 = Value(Jmax(0.0, f19167(Value(({ Value t267671 = get(self, NM(573), SITE(176483)); (num(t267671) - num(get(self, NM(2558), SITE(176484)))); })), mph_109238))); ({ const Value t267673[] = {Value(1.0)}; invoke(t267672, NM(195), SITE(176485), t267673, uint32_t(1)); }); }), len3_109271, get(G.C_30, NM(39), SITE(176486)), TX(2870)}) : null); set(S37_109282, NM(573), t267674, SITE(176488)); t267674; });
{
Value k_109405 = get(self, NM(535), SITE(176489)); Value s2_109406 = get(self, NM(1864), SITE(176490));
if (((((!truthy(k_109405) || ({ Value t267675 = get(k_109405, NM(4), SITE(176491)); !equal(t267675, get(self, NM(150), SITE(176492))); })) || less(s2_109406, get(k_109405, NM(78), SITE(176493)), 1)) || less(s2_109406, Value((num(get(k_109405, NM(131), SITE(176494))) - 50.0)), 0)) || (less(get(k_109405, NM(78), SITE(176495)), Value(100000000.0), 1) && less(s2_109406, add(get(k_109405, NM(131), SITE(176496)), Value(5000.0)), 1)))) {
{
Value q2_109409 = ({ const Value t267676 = get(self, NM(150), SITE(176497)); ({ const Value t267677[] = {s2_109406, TX(41)}; invoke(t267676, NM(442), SITE(176498), t267677, uint32_t(2)); }); });
(void)({ const Value t267678 = made(SHAPE(2678), {get(self, NM(150), SITE(176499)), s2_109406, (truthy(q2_109409) ? get(q2_109409, NM(78), SITE(176500)) : Value(1000000000.0))}); set(self, NM(535), t267678, SITE(176501)); t267678; });
}
}
double m4_109407 = (num(get(get(self, NM(535), SITE(176502)), NM(78), SITE(176503))) - num(s2_109406)); double v_109408 = f19167(Value(m4_109407), mph_109238);
(void)({ const Value t267681 = ((m4_109407 > 100000000.0) ? null : listed({TX(14749), ({ const Value t267679 = Value(v_109408); ({ const Value t267680[] = {Value(((v_109408 < 99.95) ? 1.0 : 0.0))}; invoke(t267679, NM(195), SITE(176504), t267680, uint32_t(1)); }); }), len3_109271, get(G.C_30, NM(39), SITE(176505)), TX(2870)})); set(S37_109282, NM(535), t267681, SITE(176506)); t267681; });
}
(void)({ const Value t267684 = glue({Value(hh_109253), TX(129), ({ const Value t267682 = Value(toStr(Value(mm_109254))); ({ const Value t267683[] = {Value(2.0), TX(10)}; invoke(t267682, NM(1156), SITE(176507), t267683, uint32_t(2)); }); })}); set(S37_109282, NM(154), t267684, SITE(176508)); t267684; });
(void)({ const Value t267687 = glue({(less(up6_109256, Value(0.5), 1) ? TX(2936) : (less(up6_109256, Value((-0.5)), 0) ? TX(5056) : TX(2))), ({ const Value t267685 = Value(std::fabs(num(up6_109256))); ({ const Value t267686[] = {Value(0.0)}; invoke(t267685, NM(195), SITE(176509), t267686, uint32_t(1)); }); })}); set(S37_109282, NM(462), t267687, SITE(176510)); t267687; });
{
Value q2_109410 = ({ const Value t267691 = ({ Value t267689; t267689 = ({ const Value t267690 = get(self, NM(4090), SITE(176511)); if (t267690.none()) goto L267688; get(t267690, NM(39), SITE(176512)); }); L267688: t267689; }); truthy(t267691) ? t267691 : TX(2); }); Value i2_109411 = ({ const Value t267692 = q2_109410; ({ const Value t267693[] = {TX(235)}; invoke(t267692, NM(383), SITE(176513), t267693, uint32_t(1)); }); });
(void)({ const Value t267698 = (less(i2_109411, Value(0.0), 1) ? listed({({ const Value t267694 = q2_109410; ({ const Value t267695[] = {Value(0.0), i2_109411}; invoke(t267694, NM(232), SITE(176514), t267695, uint32_t(2)); }); }), ({ const Value t267696 = q2_109410; ({ const Value t267697[] = {add(i2_109411, Value(1.0))}; invoke(t267696, NM(232), SITE(176515), t267697, uint32_t(1)); }); })}) : listed({TX(2886), TX(2)})); set(S37_109282, NM(586), t267698, SITE(176516)); t267698; });
}
(void)({ const Value t267699[] = {(truthy(get(self, NM(1428), SITE(176518))) ? get(g_109237, NM(915), SITE(176517)) : Value(0.0)), get(self, NM(1582), SITE(176519))}; call(G.glare_97, undefined, t267699, uint32_t(2)); });
if (truthy(({ const Value t267700 = call(G.few_81, undefined, nullptr, uint32_t(0)); !truthy(t267700) ? t267700 : get(f3_109239, NM(736), SITE(176520)); }))) {
(void)({ const Value t267701[] = {x_109233, w_109234, Value(({ double t267702 = (((num(h4_109235) - num(get(f3_109239, NM(736), SITE(176521)))) - (truthy(prof_109243) ? prof_109243 : 0.0)) - 30.0); (t267702 - (60.0 * num(get(G.HUD_70, NM(1407), SITE(176522))))); })), h4_109235, Value(({ double t267703 = (0.35 + (0.3 * num(get(G.HUD_70, NM(1407), SITE(176523))))); (t267703 * num(get(G.EYE_109, NM(36), SITE(176524)))); }))}; call(G.dusk_98, undefined, t267701, uint32_t(5)); });
}
Value own9_109283 = (truthy(({ const bool t267714 = equal(much2_109240, Value(1.0)); !t267714 ? Value(t267714) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? get(f3_109239, NM(326), SITE(176534)) : inside12_109262); })) ? ({ const Value t267704[] = {({ const Value t267705 = get(self, NM(3778), SITE(176525)); invoke(t267705, NM(2394), SITE(176526), nullptr, uint32_t(0)); }), t_109232, ({ const Value t267707 = self; Value t267706 = get(t267707, NM(4123), SITE(176527)); if (!truthy(t267706)) { t267706 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t267707, NM(4123), t267706, SITE(176528)); } t267706; }), (truthy(inside12_109262) ? get((equal(({ Value t267712; t267712 = ({ const Value t267713 = get(self, NM(2286), SITE(176531)); if (t267713.none()) goto L267711; get(t267713, NM(141), SITE(176532)); }); L267711: t267712; }), i_109236) ? get(self, NM(2286), SITE(176529)) : ({ const Value t267710 = ({ Obj* t267708 = object(2); t267708->put(NM(141), i_109236); copyInto(t267708, ({ const Value t267709[] = {i_109236}; call(G.saying_219, undefined, t267709, uint32_t(1)); })); Value{t267708}; }); set(self, NM(2286), t267710, SITE(176530)); t267710; })), NM(479), SITE(176533)) : ({ 0.0; undefined; }))}; call(G.ownOf_93, undefined, t267704, uint32_t(4)); }) : Value(array()));
Value wordy_109284 = ({ const Value t267715 = own9_109283; ({ const Value t267716[] = {Value(function(w19183, "", 1, {}, 2))}; invoke(t267715, NM(16), SITE(176535), t267716, uint32_t(1)); }); }); Value oneway_109285 = listed({limit_109272, TX(14750), Value(0.0), (over24_109281 ? get(G.C_30, NM(32), SITE(176536)) : get(G.C_30, NM(39), SITE(176537)))}); Value tank3_109286 = listed({fuel2_109276->v, FUEL0_109277, Value(0.0), (truthy(pour_109275->v) ? TX(12) : (truthy(dry6_109273) ? get(G.C_30, NM(32), SITE(176538)) : Value(0.0)))});
Value L0_109287 = (truthy(({ const Value t267724 = ({ const Value t267723 = get(f3_109239, NM(326), SITE(176543)); !truthy(t267723) ? t267723 : ({ const Value t267721 = get(get(global(NM(5), SITE(176544)), NM(6), SITE(176545)), NM(18), SITE(176546)); ({ const Value t267722[] = {TX(5078)}; invoke(t267721, NM(2520), SITE(176547), t267722, uint32_t(1)); }); }); }); !truthy(t267724) ? t267724 : get(self, NM(1582), SITE(176548)); })) ? Value(Jmin((e_109260 - 104.0), num(({ const Value t267717 = get(self, NM(1582), SITE(176539)); ({ const Value t267718[] = {({ Value t267719 = add(l_109259, Value(G.BIG_64)); add(t267719, Value((truthy(get(f3_109239, NM(399), SITE(176540))) ? 10.0 : 16.0))); }), Value((y_109255 - 11.0)), Value(e_109260), Value((y_109255 + 20.0))}; invoke(t267717, NM(508), SITE(176541), t267718, uint32_t(4)); }); })))) : ({ Value t267720 = add(l_109259, Value(G.BIG_64)); add(t267720, Value((truthy(get(f3_109239, NM(399), SITE(176542))) ? 10.0 : 16.0))); }));
Value seen2_109288 = ({ const Value t267732 = ({ const Value t267727 = get(f3_109239, NM(326), SITE(176549)); !truthy(t267727) ? t267727 : ({ const Value t267725 = get(get(global(NM(5), SITE(176550)), NM(6), SITE(176551)), NM(18), SITE(176552)); ({ const Value t267726[] = {TX(5078)}; invoke(t267725, NM(2520), SITE(176553), t267726, uint32_t(1)); }); }); }); !truthy(t267732) ? t267732 : Value(!!truthy(({ Value t267729; t267729 = ({ const Value t267730 = get(self, NM(1582), SITE(176554)); if (t267730.none()) goto L267728; ({ const Value t267731[] = {l_109259, Value((y_109255 - 14.0)), Value((num(add(l_109259, Value(G.BIG_64))) - 4.0)), Value((y_109255 + 18.0))}; invoke(t267730, NM(1048), SITE(176555), t267731, uint32_t(4)); }); }); L267728: t267729; }))); });
Value inCab_109289 = ({ const Value t267737 = ({ const Value t267736 = ({ const Value t267733 = get(f3_109239, NM(326), SITE(176556)); !truthy(t267733) ? t267733 : Value(less(much2_109240, Value(3.0), 0)); }); !truthy(t267736) ? t267736 : ({ const Value t267734 = get(get(global(NM(5), SITE(176557)), NM(6), SITE(176558)), NM(18), SITE(176559)); ({ const Value t267735[] = {TX(5078)}; invoke(t267734, NM(2520), SITE(176560), t267735, uint32_t(1)); }); }); }); !truthy(t267737) ? t267737 : Value(!!truthy(get(self, NM(1582), SITE(176561)))); }); Value swift_109290 = (truthy(inCab_109289) ? Value(function(w19184, "", 0, {x_109233, seen2_109288, L0_109287, l_109259, Value(y_109255), Value(e_109260), t_109232, self}, 2)) : Value(function(w19185, "", 0, {f3_109239, seen2_109288, x_109233, t_109232, Value(e_109260), l_109259, Value(y_109255), self}, 2)));
if (truthy(get(self, NM(2495), SITE(176562)))) {
return ({ const Value t267738 = self; ({ const Value t267739[] = {x_109233, made(SHAPE(2679), {f3_109239, w_109234, h4_109235, H6_109246, Value(y_109255), l_109259, Value(e_109260), t_109232, i_109236, much2_109240, Value(prof_109243), inside12_109262, inCab_109289, swift_109290, L0_109287, Value(narrow2_109269), Value(over24_109281), lie2_109245})}; invoke(t267738, NM(1823), SITE(176563), t267739, uint32_t(2)); }); });
}
if (less(much2_109240, Value(2.0), 1)) {
return undefined;
}
Value time_109291 = glue({Value(hh_109253), TX(129), ({ const Value t267740 = Value(toStr(Value(mm_109254))); ({ const Value t267741[] = {Value(2.0), TX(10)}; invoke(t267740, NM(1156), SITE(176564), t267741, uint32_t(2)); }); })}); Value warm16_109292 = ({ const Value t267742 = G.U_21; ({ const Value t267743[] = {TX(5236), ({ const Value t267749 = ({ Value t267745; t267745 = ({ const Value t267746 = get(get(self, NM(150), SITE(176565)), NM(79), SITE(176566)); const Value t267747 = get(t267746, NM(4128), SITE(176567)); if (t267747.none()) goto L267744; ({ const Value t267748[] = {get(self, NM(150), SITE(176568)), get(self, NM(1864), SITE(176569)), get(self, NM(133), SITE(176570))}; call(t267747, t267746, t267748, uint32_t(3)); }); }); L267744: t267745; }); !t267749.none() ? t267749 : get(o_109252, NM(135), SITE(176571)); })}; invoke(t267742, NM(78), SITE(176572), t267743, uint32_t(2)); }); }); Value range3_109293 = (less(get(t_109232, NM(2570), SITE(176574)), Value(0.0), 1) ? glue({TX(14746), Value(Jround(f19167(Value((num(get(t_109232, NM(2570), SITE(176573))) * 1000.0)), mph_109238))), TX(235), len3_109271}) : TX(2)); Value RANGE0_109294 = glue({TX(14746), (long4_109274 ? TX(5385) : TX(2881)), TX(235), len3_109271}); Value high4_109295 = glue({Value(Jround((num(get(o_109252, NM(42), SITE(176575))) * (mph_109238 ? 3.2808 : 1.0)))), TX(235), ft_109270}); Value tilt2_109296 = glue({(less(up6_109256, Value(0.05), 1) ? TX(2936) : (less(up6_109256, Value((-0.05)), 0) ? TX(5056) : TX(2))), ({ const Value t267750 = Value(std::fabs(num(up6_109256))); ({ const Value t267751[] = {Value(1.0)}; invoke(t267750, NM(195), SITE(176576), t267751, uint32_t(1)); }); }), TX(2015)}); Value thirst3_109297 = ({ const Value t267755 = ({ Value t267753; t267753 = ({ const Value t267754 = get(self, NM(4090), SITE(176577)); if (t267754.none()) goto L267752; get(t267754, NM(39), SITE(176578)); }); L267752: t267753; }); truthy(t267755) ? t267755 : TX(2); }); Value THIRST0_109298 = ({ const Value t267758 = ({ const Value t267756 = G.U_21; ({ const Value t267757[] = {Value(88.8)}; invoke(t267756, NM(478), SITE(176579), t267757, uint32_t(1)); }); }); ({ const Value t267759[] = {regex(TX(14751), ""), TX(2870)}; invoke(t267758, NM(1642), SITE(176580), t267759, uint32_t(2)); }); }); Value low9_109299 = (truthy(dry6_109273) ? get(G.C_30, NM(32), SITE(176581)) : Value(0.0)); Value q1_109300 = ({ const Value t267760 = get(self, NM(2596), SITE(176582)); truthy(t267760) ? t267760 : Value(object()); }); double F12_109301 = (mph_109238 ? 60.0 : 100.0);
Value drinks_109302 = (((std::fabs(num(({ const Value t267763 = get(t_109232, NM(1959), SITE(176588)); truthy(t267763) ? t267763 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_109300, NM(586), SITE(176589)), null)) ? listed({glue({TX(14752), Value(F12_109301), TX(235), ({ const Value t267761 = get(q1_109300, NM(586), SITE(176583)); ({ const Value t267762[] = {Value((less(get(q1_109300, NM(586), SITE(176584)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t267761, NM(195), SITE(176585), t267762, uint32_t(1)); }); }), TX(2810)}), THIRST0_109298, Value(2.0), get(G.C_30, NM(39), SITE(176586))}) : listed({thirst3_109297, THIRST0_109298, Value(2.0), get(G.C_30, NM(39), SITE(176587))})); Value cabin2_109303 = listed({(less(much2_109240, Value(1.0), 1) ? ({ Arr* t267764 = array(3); t267764->push((truthy(get(S37_109282, NM(535), SITE(176592))) ? listed({glue({TX(14753), element(get(S37_109282, NM(535), SITE(176590)), 1.0), TX(235), len3_109271}), glue({TX(14754), len3_109271}), Value(1.0), get(G.C_30, NM(39), SITE(176591))}) : listed({TX(2), TX(2), Value(9.0)}))); t267764->push(listed({time_109291, TX(5387), Value(2.0), get(G.C_30, NM(39), SITE(176593))})); spread(t267764, (truthy(top__109280) ? listed({oneway_109285}) : Value(array()))); Value{t267764}; }) : (truthy(much2_109240) ? ({ Arr* t267765 = array(2); spread(t267765, wordy_109284); t267765->push(oneway_109285); Value{t267765}; }) : (truthy(trip4_109263) ? listed({listed({trip4_109263, TRIP0_109264, Value(0.0), get(G.C_30, NM(39), SITE(176594))}), oneway_109285}) : listed({listed({tilt2_109296, TX(14755), Value(3.0), Value(0.0), wedge2_109268->v}), drinks_109302, oneway_109285})))), listed({tank3_109286, (truthy(much2_109240) ? listed({thirst3_109297, THIRST0_109298, Value(3.0), get(G.C_30, NM(39), SITE(176595))}) : listed({time_109291, TX(5387), Value(3.0), get(G.C_30, NM(39), SITE(176596))})), listed({range3_109293, RANGE0_109294, Value(1.0), low9_109299})})});
if (truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_109239, NM(326), SITE(176597)))) {
{
(void)({ const Value t267766 = TX(15); set(x_109233, NM(37), t267766, SITE(176598)); t267766; });
(void)({ const double t267767 = 5.0; set(x_109233, NM(25), Value(t267767), SITE(176599)); t267767; });
Value tilt3_109416 = listed({TX(5395), get(S37_109282, NM(462), SITE(176600)), TX(5074), get(G.C_30, NM(39), SITE(176601)), TX(5396)}); Value now4_109417 = listed({TX(5394), element(get(S37_109282, NM(586), SITE(176602)), 0.0), ({ const Value t267768 = element(get(S37_109282, NM(586), SITE(176603)), 1.0); ({ const Value t267769[] = {TX(1978), TX(2)}; invoke(t267768, NM(1642), SITE(176604), t267769, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(176605)), TX(2870)}); Value L5_109418 = (equal(much2_109240, Value(1.0)) ? ({ Arr* t267770 = array(3); t267770->push(now4_109417); spread(t267770, own9_109283); t267770->push(tilt3_109416); Value{t267770}; }) : ({ Arr* t267771 = array(3); t267771->push(now4_109417); spread(t267771, (truthy(get(S37_109282, NM(535), SITE(176607))) ? listed({get(S37_109282, NM(535), SITE(176606))}) : Value(array()))); t267771->push(listed({TX(5386), get(S37_109282, NM(154), SITE(176608)), TX(2), get(G.C_30, NM(39), SITE(176609)), TX(5387)})); Value{t267771}; })); double tight2_109419 = (equal(i_109236, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_109418, SITE(176610)), Value(1.0), 1) && ({ double t267772 = (e_109260 - num(f19187(top__109280, L5_109418, tight2_109419))); (t267772 < (num(w_109234) * (truthy(tight2_109419) ? 0.66 : 0.65))); }))) {
(void)({ const Value t267773 = L5_109418; invoke(t267773, NM(223), SITE(176611), nullptr, uint32_t(0)); });
}
Box* X_109422 = box(Value((e_109260 - num(f19187(top__109280, L5_109418, tight2_109419)))));
if (truthy(top__109280)) {
{
(void)({ const Value t267774[] = {x_109233, add(X_109422->v, Value(14.0)), Value((y_109255 + 7.0)), Value(14.0), top__109280, get(S37_109282, NM(2620), SITE(176612)), Value(over24_109281)}; call(G.roundel_99, undefined, t267774, uint32_t(7)); });
(void)(X_109422->v = add(X_109422->v, Value(36.0)));
}
}
(void)({ const Value t267775 = L5_109418; ({ const Value t267776[] = {Value(function(w19189, "", 1, {x_109233, Value(reinterpret_cast<uint64_t>(X_109422), 0), Value(y_109255), soft9_109258, Value(tight2_109419)}, 2))}; invoke(t267775, NM(21), SITE(176613), t267776, uint32_t(1)); }); });
(void)({ const Value t267777 = TX(113); set(x_109233, NM(37), t267777, SITE(176614)); t267777; });
(void)({ const double t267778 = 0.0; set(x_109233, NM(25), Value(t267778), SITE(176615)); t267778; });
}
} else {
if (truthy(({ const double t267782 = prof_109243; !truthy(t267782) ? Value(t267782) : ({ const Value t267781 = get(self, NM(199), SITE(176616)); truthy(t267781) ? t267781 : Value(!truthy(({ const Value t267779 = get(get(global(NM(5), SITE(176617)), NM(6), SITE(176618)), NM(18), SITE(176619)); ({ const Value t267780[] = {TX(1852)}; invoke(t267779, NM(2520), SITE(176620), t267780, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t267783 = self; ({ const Value t267784[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value(({ double t267785 = (num(h4_109235) - num(get(f3_109239, NM(736), SITE(176621)))); (t267785 - ((prof_109243 < 30.0) ? prof_109243 : (truthy(get(f3_109239, NM(736), SITE(176622))) ? 70.0 : 62.0))); })), w_109234, Value(62.0)}), get(self, NM(150), SITE(176623)), made(SHAPE(2677), {get(self, NM(1864), SITE(176624)), get(self, NM(133), SITE(176625)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; })), (truthy(get(f3_109239, NM(736), SITE(176626))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t267783, NM(4122), SITE(176627), t267784, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_109239, NM(399), SITE(176628)))) {
{
Value cab3_109427 = ({ const Value t267788 = ({ const Value t267786 = get(get(global(NM(5), SITE(176629)), NM(6), SITE(176630)), NM(18), SITE(176631)); ({ const Value t267787[] = {TX(5078)}; invoke(t267786, NM(2520), SITE(176632), t267787, uint32_t(1)); }); }); !truthy(t267788) ? t267788 : get(self, NM(1582), SITE(176633)); }); bool rest5_109428 = (std::fabs(num(({ const Value t267789 = get(t_109232, NM(1959), SITE(176634)); truthy(t267789) ? t267789 : Value(0.0); }))) < 4.0); Value q2_109429 = ({ const Value t267790 = get(self, NM(2596), SITE(176635)); truthy(t267790) ? t267790 : Value(object()); }); double fast_109430 = (mph_109238 ? 60.0 : 100.0);
(void)call(swift_109290, undefined, nullptr, uint32_t(0));
(void)({ const Value t267792 = ({ const Value t267791[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t267791, uint32_t(2)); }); set(x_109233, NM(26), t267792, SITE(176636)); t267792; });
(void)({ const Value t267793 = TX(16); set(x_109233, NM(37), t267793, SITE(176637)); t267793; });
(void)({ const double t267794 = 5.0; set(x_109233, NM(25), Value(t267794), SITE(176638)); t267794; });

Value x02_109433 = L0_109287; Value F0_109434 = listed({fuel2_109276->v, FUEL0_109277, Value(1.0)}); Value way4_109435 = ({ Arr* t267795 = array(4); t267795->push(listed({warm16_109292, TX(14756), Value(1.0)})); t267795->push(listed({high4_109295, (mph_109238 ? TX(14757) : TX(14758)), Value(3.0), Value(0.0), peak3_109267})); t267795->push(listed({tilt2_109296, TX(14755), Value(0.0), Value(0.0), wedge2_109268->v})); spread(t267795, (truthy(trip4_109263) ? Value(array()) : listed({listed({glue({TX(14759), ({ const Value t267796 = Value(f19167(get(self, NM(2558), SITE(176639)), mph_109238)); ({ const Value t267797[] = {Value(1.0)}; invoke(t267796, NM(195), SITE(176640), t267797, uint32_t(1)); }); }), TX(235), len3_109271}), glue({TX(14760), len3_109271}), Value(2.0)})}))); Value{t267795}; });
if (truthy(cab3_109427)) {
{
(void)({ const Value t267798 = cabin2_109303; ({ const Value t267799[] = {Value(function(w19198, "", 2, {x02_109433, Value(e_109260), Value(y_109255), soft9_109258, x_109233, Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0)}, 2))}; invoke(t267798, NM(21), SITE(176641), t267799, uint32_t(1)); }); });
(void)({ const Value t267800 = TX(113); set(x_109233, NM(37), t267800, SITE(176642)); t267800; });
(void)({ const double t267801 = 0.0; set(x_109233, NM(25), Value(t267801), SITE(176643)); t267801; });
return undefined;
}
}
(void)f19191(x02_109433, e_109260, y_109255, ({ Arr* t267802 = array(3); t267802->push((truthy(trip4_109263) ? listed({trip4_109263, TRIP0_109264, Value(0.0), get(G.C_30, NM(39), SITE(176644))}) : listed({time_109291, TX(5387), Value(2.0), get(G.C_30, NM(39), SITE(176645))}))); spread(t267802, (truthy(({ const Value t267803 = pour_109275->v; truthy(t267803) ? t267803 : trip4_109263; })) ? Value(array()) : listed({F0_109434}))); t267802->push(oneway_109285); Value{t267802}; }), soft9_109258, x_109233, pour_109275, fuel2_109276, level2_109278);
(void)f19191(x02_109433, e_109260, (y_109255 + 18.0), ({ Arr* t267804 = array(3); t267804->push((truthy(pour_109275->v) ? tank3_109286 : listed({thirst3_109297, THIRST0_109298, Value(1.0), get(G.C_30, NM(39), SITE(176646))}))); spread(t267804, (!rest5_109428 ? Value(array()) : listed({listed({(!looseEqual(get(q2_109429, NM(586), SITE(176650)), null) ? glue({TX(14752), Value(fast_109430), TX(235), ({ const Value t267805 = get(q2_109429, NM(586), SITE(176647)); ({ const Value t267806[] = {Value((less(get(q2_109429, NM(586), SITE(176648)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t267805, NM(195), SITE(176649), t267806, uint32_t(1)); }); }), TX(2810)}) : TX(2)), glue({TX(14752), Value(fast_109430), TX(14761)}), Value(3.0)}), listed({(less(get(q2_109429, NM(13), SITE(176653)), Value(1.0), 1) ? glue({TX(5196), ({ const Value t267807 = G.U_21; ({ const Value t267808[] = {get(q2_109429, NM(13), SITE(176651))}; invoke(t267807, NM(188), SITE(176652), t267808, uint32_t(1)); }); })}) : TX(2)), TX(14762), Value(4.0)})}))); t267804->push(listed({range3_109293, RANGE0_109294, Value(0.0), low9_109299})); Value{t267804}; }), soft9_109258, x_109233, pour_109275, fuel2_109276, level2_109278);
(void)f19191(l_109259, e_109260, (y_109255 - 18.0), way4_109435, soft9_109258, x_109233, pour_109275, fuel2_109276, level2_109278);
(void)({ const Value t267809 = TX(113); set(x_109233, NM(37), t267809, SITE(176654)); t267809; });
(void)({ const double t267810 = 0.0; set(x_109233, NM(25), Value(t267810), SITE(176655)); t267810; });
return undefined;
}
}
if (truthy(({ const Value t267812 = get(f3_109239, NM(326), SITE(176656)); !truthy(t267812) ? t267812 : ({ const Value t267811 = much2_109240; truthy(t267811) ? t267811 : two10_109241; }); }))) {
{
Value q0_109459 = ({ const Value t267813 = get(self, NM(2596), SITE(176657)); truthy(t267813) ? t267813 : Value(object()); }); double fast_109460 = (mph_109238 ? 60.0 : 100.0); bool rest5_109461 = (std::fabs(num(({ const Value t267814 = get(t_109232, NM(1959), SITE(176658)); truthy(t267814) ? t267814 : Value(0.0); }))) < 4.0);
(void)call(swift_109290, undefined, nullptr, uint32_t(0));
(void)({ const Value t267816 = ({ const Value t267815[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t267815, uint32_t(2)); }); set(x_109233, NM(26), t267816, SITE(176659)); t267816; });
(void)({ const Value t267817 = TX(16); set(x_109233, NM(37), t267817, SITE(176660)); t267817; });
(void)({ const double t267818 = 5.0; set(x_109233, NM(25), Value(t267818), SITE(176661)); t267818; });
Value at18_109462 = ({ const Value t267819 = self; ({ const Value t267820[] = {f3_109239}; invoke(t267819, NM(2493), SITE(176662), t267820, uint32_t(1)); }); });
if (truthy(at18_109462)) {
{
double a2_109487 = (e_109260 - 134.0);
(void)({ const Value t267827 = listed({listed({listed({time_109291, TX(5387), Value(1.0), get(G.C_30, NM(39), SITE(176663))}), listed({limit_109272, TX(14750), Value(0.0), (over24_109281 ? get(G.C_30, NM(32), SITE(176664)) : get(G.C_30, NM(39), SITE(176665)))})}), listed({listed({tilt2_109296, TX(14755), Value(1.0), Value(0.0), wedge2_109268->v}), listed({high4_109295, (mph_109238 ? TX(14757) : TX(14758)), Value(1.0), Value(0.0), peak3_109267})}), listed({listed({warm16_109292, TX(14756), Value(1.0)}), (truthy(trip4_109263) ? listed({trip4_109263, TRIP0_109264, Value(0.0), get(G.C_30, NM(39), SITE(176666))}) : listed({glue({TX(14759), ({ const Value t267821 = Value(f19167(get(self, NM(2558), SITE(176667)), mph_109238)); ({ const Value t267822[] = {Value(1.0)}; invoke(t267821, NM(195), SITE(176668), t267822, uint32_t(1)); }); }), TX(235), len3_109271}), glue({TX(14760), len3_109271}), Value(1.0)}))}), ((rest5_109461 && (!looseEqual(get(q0_109459, NM(586), SITE(176677)), null) || less(get(q0_109459, NM(13), SITE(176678)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_109459, NM(586), SITE(176672)), null) ? glue({TX(14752), Value(fast_109460), TX(235), ({ const Value t267823 = get(q0_109459, NM(586), SITE(176669)); ({ const Value t267824[] = {Value((less(get(q0_109459, NM(586), SITE(176670)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t267823, NM(195), SITE(176671), t267824, uint32_t(1)); }); }), TX(2810)}) : TX(2)), glue({TX(14752), Value(fast_109460), TX(14761)}), Value(1.0)}), listed({(less(get(q0_109459, NM(13), SITE(176675)), Value(1.0), 1) ? glue({TX(5196), ({ const Value t267825 = G.U_21; ({ const Value t267826[] = {get(q0_109459, NM(13), SITE(176673))}; invoke(t267825, NM(188), SITE(176674), t267826, uint32_t(1)); }); })}) : TX(2)), TX(14762), Value(0.0)})}) : listed({listed({thirst3_109297, THIRST0_109298, Value(0.0), get(G.C_30, NM(39), SITE(176676))})})), listed({listed({fuel2_109276->v, FUEL0_109277, Value(0.0), (truthy(pour_109275->v) ? TX(12) : low9_109299)}), listed({range3_109293, RANGE0_109294, Value(0.0), low9_109299})})}); ({ const Value t267828[] = {Value(function(w19206, "", 2, {Value(y_109255), Value(a2_109487), L0_109287, Value(e_109260), x_109233, at18_109462, soft9_109258, range3_109293, Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0)}, 2))}; invoke(t267827, NM(21), SITE(176679), t267828, uint32_t(1)); }); });
(void)({ const Value t267829 = TX(113); set(x_109233, NM(37), t267829, SITE(176680)); t267829; });
(void)({ const double t267830 = 0.0; set(x_109233, NM(25), Value(t267830), SITE(176681)); t267830; });
return undefined;
}
}
if (truthy(inCab_109289)) {
{
(void)({ const Value t267831 = cabin2_109303; ({ const Value t267832[] = {Value(function(w19207, "", 2, {Value(y_109255), L0_109287, Value(e_109260), x_109233, at18_109462, soft9_109258, range3_109293, Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0)}, 2))}; invoke(t267831, NM(21), SITE(176682), t267832, uint32_t(1)); }); });
(void)({ const Value t267833 = TX(113); set(x_109233, NM(37), t267833, SITE(176683)); t267833; });
(void)({ const double t267834 = 0.0; set(x_109233, NM(25), Value(t267834), SITE(176684)); t267834; });
return undefined;
}
}
Value way4_109464 = ({ Arr* t267835 = array(4); t267835->push(listed({warm16_109292, TX(14756), Value(1.0)})); t267835->push(listed({high4_109295, (mph_109238 ? TX(14757) : TX(14758)), Value(3.0), Value(0.0), peak3_109267})); t267835->push(listed({tilt2_109296, TX(14755), Value(0.0), Value(0.0), wedge2_109268->v})); spread(t267835, (truthy(trip4_109263) ? Value(array()) : listed({listed({glue({TX(14759), ({ const Value t267836 = Value(f19167(get(self, NM(2558), SITE(176685)), mph_109238)); ({ const Value t267837[] = {Value(1.0)}; invoke(t267836, NM(195), SITE(176686), t267837, uint32_t(1)); }); }), TX(235), len3_109271}), glue({TX(14760), len3_109271}), Value(2.0)})}))); Value{t267835}; });
(void)f19199((y_109255 - 16.0), way4_109464, undefined, L0_109287, e_109260, x_109233, at18_109462, soft9_109258, range3_109293, pour_109275, fuel2_109276, level2_109278);
(void)f19199(y_109255, ({ Arr* t267838 = array(3); t267838->push(listed({time_109291, TX(5387), Value(3.0), get(G.C_30, NM(39), SITE(176687))})); spread(t267838, (truthy(trip4_109263) ? listed({listed({trip4_109263, TRIP0_109264, Value(0.0), get(G.C_30, NM(39), SITE(176688))})}) : Value(array()))); t267838->push(oneway_109285); Value{t267838}; }), undefined, L0_109287, e_109260, x_109233, at18_109462, soft9_109258, range3_109293, pour_109275, fuel2_109276, level2_109278);
(void)f19199((y_109255 + 18.0), ({ Arr* t267839 = array(4); t267839->push(listed({thirst3_109297, THIRST0_109298, Value(2.0), get(G.C_30, NM(39), SITE(176689))})); t267839->push(tank3_109286); spread(t267839, (rest5_109461 ? listed({listed({(!looseEqual(get(q0_109459, NM(586), SITE(176693)), null) ? glue({TX(14752), Value(fast_109460), TX(235), ({ const Value t267840 = get(q0_109459, NM(586), SITE(176690)); ({ const Value t267841[] = {Value((less(get(q0_109459, NM(586), SITE(176691)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t267840, NM(195), SITE(176692), t267841, uint32_t(1)); }); }), TX(2810)}) : TX(2)), glue({TX(14752), Value(fast_109460), TX(14761)}), Value(4.0)}), listed({(less(get(q0_109459, NM(13), SITE(176696)), Value(1.0), 1) ? glue({TX(5196), ({ const Value t267842 = G.U_21; ({ const Value t267843[] = {get(q0_109459, NM(13), SITE(176694))}; invoke(t267842, NM(188), SITE(176695), t267843, uint32_t(1)); }); })}) : TX(2)), TX(14762), Value(5.0)})}) : Value(array()))); t267839->push(listed({range3_109293, RANGE0_109294, Value(1.0), low9_109299})); Value{t267839}; }), undefined, L0_109287, e_109260, x_109233, at18_109462, soft9_109258, range3_109293, pour_109275, fuel2_109276, level2_109278);
(void)({ const Value t267844 = TX(113); set(x_109233, NM(37), t267844, SITE(176697)); t267844; });
(void)({ const double t267845 = 0.0; set(x_109233, NM(25), Value(t267845), SITE(176698)); t267845; });
return undefined;
}
}
Value hid_109305 = ({ const bool t267848 = (!truthy(get(f3_109239, NM(326), SITE(176699))) && !truthy(get(self, NM(199), SITE(176700)))); !t267848 ? Value(t267848) : ({ const Value t267846 = get(get(global(NM(5), SITE(176701)), NM(6), SITE(176702)), NM(18), SITE(176703)); ({ const Value t267847[] = {TX(1852)}; invoke(t267846, NM(2520), SITE(176704), t267847, uint32_t(1)); }); }); });
if (truthy(({ const Value t267851 = ({ const Value t267850 = ({ const Value t267849 = inside12_109262; !truthy(t267849) ? t267849 : much2_109240; }); !truthy(t267850) ? t267850 : Value(!truthy(get(f3_109239, NM(326), SITE(176705)))); }); !truthy(t267851) ? t267851 : get(G.HUD_70, NM(216), SITE(176706)); }))) {
{
Value says_109494 = (equal(({ Value t267856; t267856 = ({ const Value t267857 = get(self, NM(2286), SITE(176709)); if (t267857.none()) goto L267855; get(t267857, NM(141), SITE(176710)); }); L267855: t267856; }), i_109236) ? get(self, NM(2286), SITE(176707)) : ({ const Value t267854 = ({ Obj* t267852 = object(2); t267852->put(NM(141), i_109236); copyInto(t267852, ({ const Value t267853[] = {i_109236}; call(G.saying_219, undefined, t267853, uint32_t(1)); })); Value{t267852}; }); set(self, NM(2286), t267854, SITE(176708)); t267854; })); Value blind_109495 = ({ const Value t267858 = hid_109305; !truthy(t267858) ? t267858 : Value(less(global(NM(10), SITE(176711)), Value(680.0), 2)); }); Value now4_109496 = listed({TX(5394), element(get(S37_109282, NM(586), SITE(176712)), 0.0), element(get(S37_109282, NM(586), SITE(176713)), 1.0), get(G.C_30, NM(39), SITE(176714)), TX(2870)}); Value main_109497 = listed({listed({TX(5157), ({ const Value t267859[] = {get(t_109232, NM(2552), SITE(176715))}; call(G.litres_86, undefined, t267859, uint32_t(1)); }), ({ const Value t267860 = G.U_21; ({ const Value t267861[] = {TX(5261)}; invoke(t267860, NM(65), SITE(176716), t267861, uint32_t(1)); }); }), (truthy(pour_109275->v) ? TX(12) : ({ const Value t267862 = low9_109299; truthy(t267862) ? t267862 : get(G.C_30, NM(39), SITE(176717)); })), TX(2870)}), listed({TX(5384), get(S37_109282, NM(2570), SITE(176718)), len3_109271, ({ const Value t267863 = low9_109299; truthy(t267863) ? t267863 : get(G.C_30, NM(39), SITE(176719)); }), (long4_109274 ? TX(5385) : TX(2881))})});
(void)({ const Value t267864[] = {x_109233, w_109234, Value((((num(h4_109235) - num(get(f3_109239, NM(736), SITE(176720)))) - prof_109243) - 40.0)), h4_109235, Value(0.35)}; call(G.dusk_98, undefined, t267864, uint32_t(5)); });
if (!truthy(blind_109495)) {
(void)({ const Value t267865[] = {x_109233, t_109232, l_109259, Value(e_109260), Value(((num(h4_109235) - num(get(f3_109239, NM(736), SITE(176721)))) - 10.0)), says_109494, ({ Arr* t267866 = array(3); spread(t267866, main_109497); spread(t267866, (equal(much2_109240, Value(1.0)) ? ({ Arr* t267867 = array(2); spread(t267867, ({ const Value t267868[] = {({ const Value t267869 = get(self, NM(3778), SITE(176722)); invoke(t267869, NM(2394), SITE(176723), nullptr, uint32_t(0)); }), t_109232, ({ const Value t267871 = self; Value t267870 = get(t267871, NM(4123), SITE(176724)); if (!truthy(t267870)) { t267870 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t267871, NM(4123), t267870, SITE(176725)); } t267870; }), get(says_109494, NM(479), SITE(176726))}; call(G.ownOf_93, undefined, t267868, uint32_t(4)); })); t267867->push(now4_109496); Value{t267867}; }) : ({ Arr* t267872 = array(3); spread(t267872, (truthy(get(S37_109282, NM(535), SITE(176728))) ? listed({get(S37_109282, NM(535), SITE(176727))}) : Value(array()))); t267872->push(listed({TX(5386), get(S37_109282, NM(154), SITE(176729)), TX(2), get(G.C_30, NM(39), SITE(176730)), TX(5387)})); t267872->push(now4_109496); Value{t267872}; }))); spread(t267866, (truthy(get(G.HUD_70, NM(1720), SITE(176733))) ? listed({listed({TX(5386), get(S37_109282, NM(154), SITE(176731)), TX(2), get(G.C_30, NM(39), SITE(176732)), TX(5387)})}) : Value(array()))); Value{t267866}; }), top__109280, Value(over24_109281), get(S37_109282, NM(2620), SITE(176734)), blind_109495}; call(G.footing_95, undefined, t267865, uint32_t(11)); });
}
if (truthy(({ const bool t267873 = !truthy(blind_109495); !t267873 ? Value(t267873) : get(G.HUD_70, NM(1720), SITE(176735)); }))) {
(void)({ const Value t267874[] = {x_109233, t_109232, l_109259, Value(e_109260), Value(((num(h4_109235) - num(get(f3_109239, NM(736), SITE(176736)))) + 25.0)), ({ const Value t267876 = self; Value t267875 = get(t267876, NM(4123), SITE(176737)); if (!truthy(t267875)) { t267875 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t267876, NM(4123), t267875, SITE(176738)); } t267875; }), ({ Arr* t267877 = array(2); spread(t267877, get(says_109494, NM(479), SITE(176739))); spread(t267877, ({ const Value t267880 = ({ const Value t267878[] = {({ const Value t267879 = get(self, NM(3778), SITE(176740)); invoke(t267879, NM(2394), SITE(176741), nullptr, uint32_t(0)); })}; call(G.suits_83, undefined, t267878, uint32_t(1)); }); ({ const Value t267881[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t267880, NM(16), SITE(176742), t267881, uint32_t(1)); }); })); Value{t267877}; })}; call(G.second_96, undefined, t267874, uint32_t(7)); });
}
if (truthy(({ const double t267882 = prof_109243; !truthy(t267882) ? Value(t267882) : Value(!truthy(hid_109305)); }))) {
(void)({ const Value t267883 = self; ({ const Value t267884[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value(((num(h4_109235) - num(get(f3_109239, NM(736), SITE(176743)))) - prof_109243)), w_109234, Value(62.0)}), get(self, NM(150), SITE(176744)), made(SHAPE(2677), {get(self, NM(1864), SITE(176745)), get(self, NM(133), SITE(176746)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t267883, NM(4122), SITE(176747), t267884, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t267886 = ({ const Value t267885 = inside12_109262; !truthy(t267885) ? t267885 : much2_109240; }); !truthy(t267886) ? t267886 : Value(!truthy(get(f3_109239, NM(326), SITE(176748)))); }))) {
{
if (!truthy(prof_109243)) {
{
double a2_109501 = (truthy(get(self, NM(1428), SITE(176749))) ? 0.84 : 0.5); double H0_109502 = (equal(much2_109240, Value(1.0)) ? 62.0 : 46.0); Value q2_109503 = ({ const Value t267887 = x_109233; ({ const Value t267888[] = {Value(0.0), Value((num(h4_109235) - H0_109502)), Value(0.0), Value(((num(h4_109235) - H0_109502) + 26.0))}; invoke(t267887, NM(295), SITE(176750), t267888, uint32_t(4)); }); });
(void)({ const Value t267889 = q2_109503; ({ const Value t267890[] = {Value(0.0), TX(5379)}; invoke(t267889, NM(45), SITE(176751), t267890, uint32_t(2)); }); });
(void)({ const Value t267891 = q2_109503; ({ const Value t267892[] = {Value(1.0), glue({TX(21), Value(a2_109501), TX(22)})}; invoke(t267891, NM(45), SITE(176752), t267892, uint32_t(2)); }); });
(void)({ const Value t267893 = q2_109503; set(x_109233, NM(27), t267893, SITE(176753)); t267893; });
(void)({ const Value t267894 = x_109233; ({ const Value t267895[] = {Value(0.0), Value((num(h4_109235) - H0_109502)), w_109234, Value(H0_109502)}; invoke(t267894, NM(46), SITE(176754), t267895, uint32_t(4)); }); });
}
}
Value F0_109499 = get(x_109233, NM(26), SITE(176755)); Value X_109500 = (truthy(({ const Value t267899 = hid_109305; !truthy(t267899) ? t267899 : ({ const Value t267897 = get(get(global(NM(5), SITE(176756)), NM(6), SITE(176757)), NM(18), SITE(176758)); ({ const Value t267898[] = {TX(2978)}; invoke(t267897, NM(2520), SITE(176759), t267898, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t267896[] = {x_109233, t_109232, l_109259, Value((num(h4_109235) - 9.0)), Value(narrow2_109269), Value(1.0)}; call(G.bigSpeed_91, undefined, t267896, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t267900 = F0_109499; set(x_109233, NM(26), t267900, SITE(176760)); t267900; });
if (truthy(hid_109305)) {
return undefined;
}
if (less(much2_109240, Value(1.0), 1)) {
(void)({ const Value t267901[] = {Value((num(h4_109235) - 10.0)), f19208(({ Arr* t267902 = array(2); spread(t267902, element(cabin2_109303, 0.0)); spread(t267902, element(cabin2_109303, 1.0)); Value{t267902}; })), X_109500}; call(lay4_109265, undefined, t267901, uint32_t(3)); });
} else {
{
(void)({ const Value t267903[] = {Value((num(h4_109235) - 24.0)), f19208(({ Arr* t267904 = array(2); t267904->push(oneway_109285); spread(t267904, wordy_109284); Value{t267904}; })), X_109500}; call(lay4_109265, undefined, t267903, uint32_t(3)); });
(void)({ const Value t267905[] = {Value((num(h4_109235) - 6.0)), f19208(element(cabin2_109303, 1.0)), X_109500}; call(lay4_109265, undefined, t267905, uint32_t(3)); });
}
}
if (truthy(prof_109243)) {
(void)({ const Value t267906 = self; ({ const Value t267907[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value((num(h4_109235) - prof_109243)), w_109234, Value(62.0)}), get(self, NM(150), SITE(176761)), made(SHAPE(2680), {get(self, NM(1864), SITE(176762)), get(self, NM(133), SITE(176763)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; }))})}; invoke(t267906, NM(4122), SITE(176764), t267907, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t267908 = hid_109305; !truthy(t267908) ? t267908 : much2_109240; }))) {
return undefined;
}
if (truthy(much2_109240)) {
{
if (equal(much2_109240, Value(2.0))) {
{
if (truthy(({ const Value t267909 = pour_109275->v; truthy(t267909) ? t267909 : dry6_109273; }))) {
{
if (truthy(get(self, NM(1428), SITE(176765)))) {
{
Value q2_109504 = ({ const Value t267910 = x_109233; ({ const Value t267911[] = {Value(0.0), Value(((num(h4_109235) - prof_109243) - 46.0)), Value(0.0), Value(((num(h4_109235) - prof_109243) - 28.0))}; invoke(t267910, NM(295), SITE(176766), t267911, uint32_t(4)); }); });
(void)({ const Value t267912 = q2_109504; ({ const Value t267913[] = {Value(0.0), TX(5379)}; invoke(t267912, NM(45), SITE(176767), t267913, uint32_t(2)); }); });
(void)({ const Value t267914 = q2_109504; ({ const Value t267915[] = {Value(1.0), TX(14763)}; invoke(t267914, NM(45), SITE(176768), t267915, uint32_t(2)); }); });
(void)({ const Value t267916 = q2_109504; set(x_109233, NM(27), t267916, SITE(176769)); t267916; });
(void)({ const Value t267917 = x_109233; ({ const Value t267918[] = {Value(0.0), Value(((num(h4_109235) - prof_109243) - 46.0)), w_109234, Value(18.0)}; invoke(t267917, NM(46), SITE(176770), t267918, uint32_t(4)); }); });
(void)({ const Value t267919 = TX(14763); set(x_109233, NM(27), t267919, SITE(176771)); t267919; });
(void)({ const Value t267920 = x_109233; ({ const Value t267921[] = {Value(0.0), Value(((num(h4_109235) - prof_109243) - 28.0)), w_109234, Value(28.0)}; invoke(t267920, NM(46), SITE(176772), t267921, uint32_t(4)); }); });
}
}
(void)({ const Value t267922 = TX(16); set(x_109233, NM(37), t267922, SITE(176773)); t267922; });
(void)({ const double t267923 = 5.0; set(x_109233, NM(25), Value(t267923), SITE(176774)); t267923; });
if (truthy(pour_109275->v)) {
(void)f19182(l_109259, ((num(h4_109235) - prof_109243) - 12.0), x_109233, fuel2_109276, level2_109278);
}
if (truthy(dry6_109273)) {
{
(void)({ const Value t267925 = ({ const Value t267924 = low9_109299; truthy(t267924) ? t267924 : soft9_109258; }); set(x_109233, NM(27), t267925, SITE(176775)); t267925; });
(void)({ const Value t267926 = TX(9); set(x_109233, NM(31), t267926, SITE(176776)); t267926; });
(void)({ const Value t267927 = x_109233; ({ const Value t267928[] = {range3_109293, Value(e_109260), Value(((num(h4_109235) - prof_109243) - 12.0))}; invoke(t267927, NM(33), SITE(176777), t267928, uint32_t(3)); }); });
(void)({ const Value t267929 = TX(13); set(x_109233, NM(31), t267929, SITE(176778)); t267929; });
}
}
(void)({ const Value t267930 = TX(113); set(x_109233, NM(37), t267930, SITE(176779)); t267930; });
(void)({ const double t267931 = 0.0; set(x_109233, NM(25), Value(t267931), SITE(176780)); t267931; });
}
}
return undefined;
}
}
(void)({ const Value t267932[] = {Value(y_109255), listed({listed({time_109291, TX(5387), Value(1.0)}), listed({limit_109272, TX(14750), (over24_109281 ? get(G.C_30, NM(32), SITE(176781)) : Value(1.0))}), (truthy(pour_109275->v) ? listed({fuel2_109276->v, FUEL0_109277}) : (truthy(trip4_109263) ? listed({trip4_109263, TRIP0_109264, Value(1.0)}) : listed({thirst3_109297, THIRST0_109298}))), listed({range3_109293, RANGE0_109294, low9_109299})})}; call(lay4_109265, undefined, t267932, uint32_t(2)); });
if (truthy(prof_109243)) {
(void)({ const Value t267933 = self; ({ const Value t267934[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value((num(h4_109235) - prof_109243)), w_109234, Value(prof_109243)}), get(self, NM(150), SITE(176782)), made(SHAPE(2680), {get(self, NM(1864), SITE(176783)), get(self, NM(133), SITE(176784)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; }))})}; invoke(t267933, NM(4122), SITE(176785), t267934, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_109306 = (truthy(({ const Value t267942 = ({ const Value t267941 = get(f3_109239, NM(326), SITE(176789)); !truthy(t267941) ? t267941 : ({ const Value t267939 = get(get(global(NM(5), SITE(176790)), NM(6), SITE(176791)), NM(18), SITE(176792)); ({ const Value t267940[] = {TX(5078)}; invoke(t267939, NM(2520), SITE(176793), t267940, uint32_t(1)); }); }); }); !truthy(t267942) ? t267942 : get(self, NM(1582), SITE(176794)); })) ? Value(Jmin((e_109260 - 104.0), num(({ const Value t267935 = get(self, NM(1582), SITE(176786)); ({ const Value t267936[] = {l_109259, Value((y_109255 - 11.0)), Value(e_109260), Value((y_109255 + 20.0))}; invoke(t267935, NM(508), SITE(176787), t267936, uint32_t(4)); }); })))) : (truthy(({ const Value t267938 = ({ const Value t267937 = two10_109241; !truthy(t267937) ? t267937 : Value(!truthy(get(f3_109239, NM(326), SITE(176788)))); }); !truthy(t267938) ? t267938 : Value(!truthy(inside12_109262)); })) ? add(l_109259, Value((narrow2_109269 ? 72.0 : 80.0))) : l_109259));
if ((less(l1_109306, l_109259, 1) && !truthy(get(f3_109239, NM(326), SITE(176795))))) {
{
Value F0_109505 = get(x_109233, NM(26), SITE(176796));
(void)({ const Value t267943[] = {x_109233, t_109232, l_109259, Value((y_109255 + 14.5)), Value(narrow2_109269)}; call(G.bigSpeed_91, undefined, t267943, uint32_t(5)); });
(void)({ const Value t267944 = F0_109505; set(x_109233, NM(26), t267944, SITE(176797)); t267944; });
}
}
if (truthy(inside12_109262)) {
{
(void)({ const Value t267945 = cabin2_109303; ({ const Value t267946[] = {Value(function(w19211, "", 2, {lay4_109265, Value(y_109255), l1_109306}, 2))}; invoke(t267945, NM(21), SITE(176798), t267946, uint32_t(1)); }); });
if (truthy(prof_109243)) {
(void)({ const Value t267947 = self; ({ const Value t267948[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value((num(h4_109235) - prof_109243)), w_109234, Value(prof_109243)}), get(self, NM(150), SITE(176799)), made(SHAPE(2680), {get(self, NM(1864), SITE(176800)), get(self, NM(133), SITE(176801)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; }))})}; invoke(t267947, NM(4122), SITE(176802), t267948, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t267949[] = {Value(y_109255), listed({listed({time_109291, TX(5387), Value(1.0)}), listed({warm16_109292, TX(14756)}), listed({high4_109295, (mph_109238 ? TX(14757) : TX(14758)), Value(0.0), peak3_109267}), listed({tilt2_109296, TX(14755), Value(0.0), wedge2_109268->v}), listed({limit_109272, TX(14750), (over24_109281 ? get(G.C_30, NM(32), SITE(176803)) : Value(1.0))}), (truthy(trip4_109263) ? listed({trip4_109263, TRIP0_109264, Value(1.0)}) : listed({glue({TX(14759), ({ const Value t267950 = Value(f19167(get(self, NM(2558), SITE(176804)), mph_109238)); ({ const Value t267951[] = {Value(1.0)}; invoke(t267950, NM(195), SITE(176805), t267951, uint32_t(1)); }); }), TX(235), len3_109271}), glue({TX(14760), len3_109271})}))}), l1_109306}; call(lay4_109265, undefined, t267949, uint32_t(3)); });
if (truthy(two10_109241)) {
{
Value q2_109508 = ({ const Value t267952 = get(self, NM(2596), SITE(176806)); truthy(t267952) ? t267952 : Value(object()); }); double fast_109509 = (mph_109238 ? 60.0 : 100.0);
(void)({ const Value t267953[] = {Value((y_109255 + 18.0)), listed({listed({fuel2_109276->v, FUEL0_109277, low9_109299}), listed({thirst3_109297, THIRST0_109298}), listed({(!looseEqual(get(q2_109508, NM(586), SITE(176810)), null) ? glue({TX(14752), Value(fast_109509), TX(235), ({ const Value t267954 = get(q2_109508, NM(586), SITE(176807)); ({ const Value t267955[] = {Value((less(get(q2_109508, NM(586), SITE(176808)), Value(99.9), 0) ? (1.0 + double((m3_109261 > 400.0))) : 0.0))}; invoke(t267954, NM(195), SITE(176809), t267955, uint32_t(1)); }); }), TX(2810)}) : TX(2)), glue({TX(14752), Value(fast_109509), TX(14764), ((m3_109261 > 400.0) ? Value(8.0) : TX(2)), TX(2810)})}), listed({(less(get(q2_109508, NM(13), SITE(176813)), Value(1.0), 1) ? glue({TX(5196), ({ const Value t267956 = G.U_21; ({ const Value t267957[] = {get(q2_109508, NM(13), SITE(176811))}; invoke(t267956, NM(188), SITE(176812), t267957, uint32_t(1)); }); })}) : TX(2)), TX(14762)}), listed({(less(get(t_109232, NM(2570), SITE(176815)), Value(0.0), 1) ? glue({TX(14746), Value(Jround(f19167(Value((num(get(t_109232, NM(2570), SITE(176814))) * 1000.0)), mph_109238))), TX(235), len3_109271}) : TX(2)), glue({TX(14765), len3_109271}), low9_109299})}), l1_109306}; call(lay4_109265, undefined, t267953, uint32_t(3)); });
}
}
if (truthy(prof_109243)) {
(void)({ const Value t267958 = self; ({ const Value t267959[] = {x_109233, made(SHAPE(2146), {Value(0.0), Value((num(h4_109235) - prof_109243)), w_109234, Value(prof_109243)}), get(self, NM(150), SITE(176816)), made(SHAPE(2680), {get(self, NM(1864), SITE(176817)), get(self, NM(133), SITE(176818)), Value((mph_109238 ? 16.0 : 12.0)), (mph_109238 ? TX(1009) : ({ 0.0; undefined; }))})}; invoke(t267958, NM(4122), SITE(176819), t267959, uint32_t(4)); }); });
}
return undefined;
}
// put7 161624
Value f19191(Value x03_109437, double x12_109438, double y2_109439, Value L5_109440_p, Value soft9_109258, Value x_109233, Box* pour_109275, Box* fuel2_109276, Box* level2_109278) { Box* L5_109440 = box(L5_109440_p); 
(void)(L5_109440->v = ({ const Value t268132 = L5_109440->v; ({ const Value t268133[] = {Value(function(w19192, "", 1, {}, 2))}; invoke(t268132, NM(53), SITE(176953), t268133, uint32_t(1)); }); }));

while ((less(lengthOf(L5_109440->v, SITE(176954)), Value(1.0), 1) && ({ Value t268134 = f19193(L5_109440, x_109233); less(t268134, Value((x12_109438 - num(x03_109437))), 1); }))) {
{
Box* k_109448 = box(Value(0.0));
(void)({ const Value t268135 = L5_109440->v; ({ const Value t268136[] = {Value(function(w19195, "", 2, {Value(reinterpret_cast<uint64_t>(L5_109440), 0), Value(reinterpret_cast<uint64_t>(k_109448), 0)}, 2))}; invoke(t268135, NM(21), SITE(176955), t268136, uint32_t(1)); }); });
(void)({ const Value t268137 = L5_109440->v; ({ const Value t268138[] = {k_109448->v, Value(1.0)}; invoke(t268137, NM(344), SITE(176956), t268138, uint32_t(2)); }); });
}
}
if (({ Value t268139 = f19193(L5_109440, x_109233); less(t268139, Value((x12_109438 - num(x03_109437))), 1); })) {
return undefined;
}
double n3_109442 = (num(lengthOf(L5_109440->v, SITE(176957))) - 1.0); double gap3_109443 = ((n3_109442 > 0.0) ? (({ double t268142 = (x12_109438 - num(x03_109437)); (t268142 - num(({ const Value t268140 = L5_109440->v; ({ const Value t268141[] = {Value(function(w19196, "", 2, {x_109233}, 2)), Value(0.0)}; invoke(t268140, NM(429), SITE(176958), t268141, uint32_t(2)); }); }))); }) / n3_109442) : 0.0);
Box* X_109444 = box(x03_109437);
(void)({ const Value t268143 = L5_109440->v; ({ const Value t268144[] = {Value(function(w19197, "", 2, {soft9_109258, x_109233, Value(n3_109442), Value(x12_109438), Value(y2_109439), Value(reinterpret_cast<uint64_t>(X_109444), 0), Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0), Value(reinterpret_cast<uint64_t>(L5_109440), 0), Value(gap3_109443)}, 2))}; invoke(t268143, NM(21), SITE(176959), t268144, uint32_t(1)); }); });
return undefined;
}
// need3 161676
Value f19201(Value L5_109466, double air_109470, Value x_109233) { 
return ({ const Value t268178 = L5_109466; ({ const Value t268179[] = {Value(function(w19202, "", 2, {Value(air_109470), x_109233}, 2)), Value((-air_109470))}; invoke(t268178, NM(429), SITE(176977), t268179, uint32_t(2)); }); });
}
// function 162216
Value w19255(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_109701 = c[0]; 
if (truthy(get(self, NM(3901), SITE(177365)))) {
{
(void)({ const Value t268658 = e_109701; invoke(t268658, NM(3821), SITE(177366), nullptr, uint32_t(0)); });
(void)({ const Value t268659 = e_109701; invoke(t268659, NM(2530), SITE(177367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poll 162772
Value w19310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109939 = c[0]; 
Value p_109940 = ({ const Value t269273 = self; invoke(t269273, NM(381), SITE(177917), nullptr, uint32_t(0)); });
if (!truthy(p_109940)) {
{
if (truthy(get(self, NM(132), SITE(177918)))) {
{
(void)({ const bool t269274 = false; set(self, NM(132), Value(t269274), SITE(177919)); t269274; });
(void)({ const Value t269275 = self; invoke(t269275, NM(4158), SITE(177920), nullptr, uint32_t(0)); });
(void)({ const Value t269276 = get(self, NM(203), SITE(177921)); ({ const Value t269277[] = {Value(false)}; invoke(t269276, NM(745), SITE(177922), t269277, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(132), SITE(177923))) || ({ Value t269278 = get(p_109940, NM(50), SITE(177924)); !equal(t269278, get(self, NM(50), SITE(177925))); }))) {
{
(void)({ const Value t269279 = get(p_109940, NM(50), SITE(177926)); set(self, NM(50), t269279, SITE(177927)); t269279; });
(void)({ const bool t269280 = true; set(self, NM(132), Value(t269280), SITE(177928)); t269280; });
(void)({ const bool t269281 = equal(get(p_109940, NM(4159), SITE(177929)), TX(14899)); set(self, NM(2621), Value(t269281), SITE(177930)); t269281; });
(void)({ const Value t269282 = Value(object()); set(self, NM(496), t269282, SITE(177931)); t269282; });
(void)({ const Value t269283 = get(p_109940, NM(4157), SITE(177932)); ({ const Value t269284[] = {Value(function(w19311, "", 2, {self}, 2))}; invoke(t269283, NM(21), SITE(177933), t269284, uint32_t(1)); }); });
(void)({ const Value t269285 = Value(object()); set(self, NM(1269), t269285, SITE(177934)); t269285; });
(void)({ const Value t269288 = ({ const Value t269286 = get(p_109940, NM(2633), SITE(177935)); ({ const Value t269287[] = {Value(function(w19312, "", 1, {}, 2))}; invoke(t269286, NM(16), SITE(177936), t269287, uint32_t(1)); }); }); set(self, NM(4160), t269288, SITE(177937)); t269288; });
(void)({ const Value t269289 = get(self, NM(203), SITE(177938)); ({ const Value t269290[] = {Value(true)}; invoke(t269289, NM(745), SITE(177939), t269290, uint32_t(1)); }); });
}
}
Value now4_109941 = Value(object()); Value side8_109942 = Value(function(w19313, "side8", 1, {p_109940}, 2)); Value code_109943 = Value(function(w19314, "code", 1, {side8_109942, p_109940, self}, 2));
if (truthy(get(self, NM(1030), SITE(177940)))) {
{
(void)({ const Value t269292 = self; Value t269291 = get(t269292, NM(119), SITE(177941)); if (!truthy(t269291)) { t269291 = made(SHAPE(2688), {({ const Value t269293 = get(p_109940, NM(2633), SITE(177943)); ({ const Value t269294[] = {Value(function(w19316, "", 1, {}, 2))}; invoke(t269293, NM(16), SITE(177944), t269294, uint32_t(1)); }); }), ({ Arr* t269295 = array(1); spread(t269295, get(p_109940, NM(4157), SITE(177945))); Value{t269295}; })}); set(t269292, NM(119), t269291, SITE(177942)); } t269291; });
Box* hit3_109951 = box(null);
(void)({ const Value t269296 = get(p_109940, NM(2633), SITE(177946)); ({ const Value t269297[] = {Value(function(w19317, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_109951), 0), self}, 2))}; invoke(t269296, NM(21), SITE(177947), t269297, uint32_t(1)); }); });
(void)({ const Value t269298 = get(p_109940, NM(4157), SITE(177948)); ({ const Value t269299[] = {Value(function(w19318, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_109951), 0), self}, 2))}; invoke(t269298, NM(21), SITE(177949), t269299, uint32_t(1)); }); });
if (truthy(hit3_109951->v)) {
{
Value f3_109957 = get(self, NM(1030), SITE(177950));
(void)({ const Value t269300 = null; set(self, NM(1030), t269300, SITE(177951)); t269300; });
(void)({ const bool t269301 = true; set(self, NM(539), Value(t269301), SITE(177952)); t269301; });
(void)({ const Value t269302[] = {hit3_109951->v}; call(f3_109957, undefined, t269302, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(203), SITE(177953)), NM(225), SITE(177954)))) {
{
Value l_109958 = ({ const Value t269307 = ({ const Value t269305 = ({ const Value t269303 = get(p_109940, NM(2633), SITE(177955)); ({ const Value t269304[] = {Value(function(w19319, "", 2, {}, 2))}; invoke(t269303, NM(16), SITE(177956), t269304, uint32_t(1)); }); }); ({ const Value t269306[] = {Value(function(w19320, "", 1, {}, 2))}; invoke(t269305, NM(53), SITE(177957), t269306, uint32_t(1)); }); }); invoke(t269307, NM(17), SITE(177958), nullptr, uint32_t(0)); });
if (!equal(l_109958, get(self, NM(225), SITE(177959)))) {
{
(void)({ const Value t269308 = l_109958; set(self, NM(225), t269308, SITE(177960)); t269308; });
(void)({ const Value t269309 = get(self, NM(203), SITE(177961)); ({ const Value t269310[] = {(truthy(l_109958) ? ({ const Value t269311 = l_109958; ({ const Value t269312[] = {TX(1)}; invoke(t269311, NM(20), SITE(177962), t269312, uint32_t(1)); }); }) : Value(array()))}; invoke(t269309, NM(225), SITE(177963), t269310, uint32_t(1)); }); });
}
}
}
}
Value any2_109944 = ({ const Value t269313 = get(p_109940, NM(2633), SITE(177964)); ({ const Value t269314[] = {Value(function(w19321, "", 1, {}, 2))}; invoke(t269313, NM(56), SITE(177965), t269314, uint32_t(1)); }); });
if (truthy(get(self, NM(539), SITE(177966)))) {
{
if (truthy(any2_109944)) {
return undefined;
}
(void)({ const bool t269315 = false; set(self, NM(539), Value(t269315), SITE(177967)); t269315; });
}
}
if (truthy(({ const Value t269316 = get(self, NM(203), SITE(177968)); invoke(t269316, NM(2564), SITE(177969), nullptr, uint32_t(0)); }))) {
{
bool live3_109963 = !!truthy(({ Value t269318; t269318 = ({ const Value t269319 = get(self, NM(203), SITE(177970)); const Value t269320 = get(t269319, NM(4161), SITE(177971)); if (t269320.none()) goto L269317; call(t269320, t269319, nullptr, uint32_t(0)); }); L269317: t269318; })); bool first4_109964 = !truthy(get(self, NM(4162), SITE(177972)));
if (first4_109964) {
{
(void)({ const bool t269321 = true; set(self, NM(4162), Value(t269321), SITE(177973)); t269321; });
if (live3_109963) {
{
for (Keys t269322(get(self, NM(1269), SITE(177974))); t269322.next();) { Value a2_109965 = t269322.now();
if (truthy(element(get(self, NM(1269), SITE(177975)), a2_109965))) {
(void)({ Value t269324; t269324 = ({ const Value t269325 = element(get(get(self, NM(203), SITE(177976)), NM(2149), SITE(177977)), a2_109965); if (t269325.none()) goto L269323; const Value t269326 = get(t269325, NM(614), SITE(177978)); if (t269326.none()) goto L269323; call(t269326, t269325, nullptr, uint32_t(0)); }); L269323: t269324; });
}
}
(void)({ const Value t269327 = Value(object()); set(self, NM(1269), t269327, SITE(177979)); t269327; });
}
} else {
{
(void)({ const Value t269328 = self; invoke(t269328, NM(4158), SITE(177980), nullptr, uint32_t(0)); });
(void)({ const Value t269329 = any2_109944; set(self, NM(539), t269329, SITE(177981)); t269329; });
if (truthy(any2_109944)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t269330 = get(self, NM(975), SITE(177982)); !truthy(t269330) ? t269330 : Value(!live3_109963); }))) {
(void)({ const Value t269331 = self; invoke(t269331, NM(4158), SITE(177983), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t269332 = live3_109963; set(self, NM(975), Value(t269332), SITE(177984)); t269332; });
if (live3_109963) {
(void)({ const Value t269333 = self; ({ const Value t269334[] = {p_109940, dt_109939, side8_109942}; invoke(t269333, NM(1809), SITE(177985), t269334, uint32_t(3)); }); });
}
(void)({ const Value t269335 = self; ({ const Value t269336[] = {p_109940, dt_109939, Value((live3_109963 && first4_109964))}; invoke(t269335, NM(2564), SITE(177986), t269336, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4162), SITE(177987)))) {
{
(void)({ const bool t269337 = false; set(self, NM(4162), Value(t269337), SITE(177988)); t269337; });
(void)({ const Value t269338 = Value(object()); set(self, NM(1269), t269338, SITE(177989)); t269338; });
if (truthy(get(self, NM(975), SITE(177990)))) {
for (Keys t269339(get(self, NM(16), SITE(177991))); t269339.next();) { Value a2_109966 = t269339.now();
(void)({ Value t269342 = get(self, NM(1269), SITE(177993)); ({ const Value t269341 = ({ const Value t269340[] = {element(get(self, NM(16), SITE(177992)), a2_109966)}; call(code_109943, undefined, t269340, uint32_t(1)); }); put(t269342, a2_109966, t269341); t269341; }); });
}
} else {
{
(void)({ const Value t269343 = any2_109944; set(self, NM(539), t269343, SITE(177994)); t269343; });
if (truthy(any2_109944)) {
return undefined;
}
}
}
(void)({ const bool t269344 = false; set(self, NM(975), Value(t269344), SITE(177995)); t269344; });
}
}
(void)({ const Value t269345 = self; ({ const Value t269346[] = {p_109940, dt_109939, side8_109942}; invoke(t269345, NM(1809), SITE(177996), t269346, uint32_t(3)); }); });
for (Keys t269347(get(self, NM(16), SITE(177997))); t269347.next();) { Value a2_109967 = t269347.now();
if ((((!equal(a2_109967, TX(5076)) && !equal(a2_109967, TX(5163))) && !equal(a2_109967, TX(4892))) && !equal(a2_109967, TX(2969)))) {
{
(void)({ const Value t269349 = ({ const Value t269348[] = {element(get(self, NM(16), SITE(177998)), a2_109967)}; call(code_109943, undefined, t269348, uint32_t(1)); }); put(now4_109941, a2_109967, t269349); t269349; });
if (truthy(({ const Value t269350 = element(now4_109941, a2_109967); !truthy(t269350) ? t269350 : Value(!truthy(element(get(self, NM(1269), SITE(177999)), a2_109967))); }))) {
(void)({ Value t269352; t269352 = ({ const Value t269353 = element(get(get(self, NM(203), SITE(178000)), NM(2149), SITE(178001)), a2_109967); if (t269353.none()) goto L269351; const Value t269354 = get(t269353, NM(953), SITE(178002)); if (t269354.none()) goto L269351; call(t269354, t269353, nullptr, uint32_t(0)); }); L269351: t269352; });
}
if (truthy(({ const bool t269355 = !truthy(element(now4_109941, a2_109967)); !t269355 ? Value(t269355) : element(get(self, NM(1269), SITE(178003)), a2_109967); }))) {
(void)({ Value t269357; t269357 = ({ const Value t269358 = element(get(get(self, NM(203), SITE(178004)), NM(2149), SITE(178005)), a2_109967); if (t269358.none()) goto L269356; const Value t269359 = get(t269358, NM(614), SITE(178006)); if (t269359.none()) goto L269356; call(t269359, t269358, nullptr, uint32_t(0)); }); L269356: t269357; });
}
}
}
}
(void)({ const Value t269360 = now4_109941; set(self, NM(1269), t269360, SITE(178007)); t269360; });
return undefined;
}
// ask 165206
Value w19449(const Call& c) { (void)c;     Value x_110619 = c[0]; 
return listed({TX(14958), listed({listed({TX(4211), TX(14959), TX(14960), (less(get(get(x_110619, NM(78), SITE(179857)), NM(2064), SITE(179858)), Value(2.0), 0) ? TX(3490) : TX(2))}), listed({TX(5009), TX(14961), TX(14962)})})});
}
// act 165303
Value w19479(const Call& c) { (void)c;     Value x_110646 = c[0]; Value k_110647 = c[1]; 
(void)({ Value t271171 = get(x_110646, NM(202), SITE(179872)); ({ const double t271170 = (equal(k_110647, TX(15070)) ? 1.0 : 0.0); set(t271171, NM(75), Value(t271170), SITE(179873)); t271170; }); });
return undefined;
}
// lines 165491
Value w19535(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15331)}), listed({TX(2), TX(15332)})});
}
// ask 165516
Value w19543(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2556), TX(15359), TX(15360)}), listed({TX(15361), TX(15362), TX(15363)})})});
}
// ask 165926
Value w19660(const Call& c) { (void)c;     Value x_110826 = c[0]; 
Value e_110827 = get(get(get(x_110826, NM(78), SITE(180128)), NM(2156), SITE(180129)), NM(76), SITE(180130));
return ((equal(e_110827, TX(3201)) || equal(e_110827, TX(3202))) ? listed({TX(2), listed({listed({TX(3194), TX(15813), TX(15814)}), listed({TX(2586), TX(15210), TX(15815)})})}) : listed({TX(15816), listed({listed({TX(8984), TX(3026), TX(15817)}), listed({TX(4995), TX(15818), TX(15819)})})}));
}
// quick 167410
Value w19903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111210 = c[0]; 
Value c2_111211 = element(get(s2_111210, NM(1503), SITE(180605)), 0.0);
if (!truthy(c2_111211)) {
return ({ const Value t271912 = G.GOALS_5627; ({ const Value t271913[] = {s2_111210}; invoke(t271912, NM(594), SITE(180606), t271913, uint32_t(1)); }); });
}
Value t_111212 = ({ const Value t271914[] = {Value((({ Value t271916 = ({ const Value t271915[] = {c2_111211}; call(G.expected_5560, undefined, t271915, uint32_t(1)); }); Jmin(num(t271916), f5594(c2_111211, undefined, undefined)); }) * 0.985))}; call(G.r2_5449, undefined, t271914, uint32_t(1)); });
return made(SHAPE(2738), {TX(3466), get(c2_111211, NM(141), SITE(180607)), t_111212, Value(1.0), glue({TX(15945), ({ const Value t271917[] = {t_111212}; call(G.sec5_5454, undefined, t271917, uint32_t(1)); }), TX(15946), ({ const Value t271918[] = {get(c2_111211, NM(141), SITE(180608))}; call(G.ours2_5472, undefined, t271918, uint32_t(1)); })})});
}
// function 168082
Value w20058(const Call& c) { Globals& G = *now_; (void)c;     Value c3_111483 = c[0]; 
return Value((less(get(get(c3_111483, NM(1422), SITE(181428)), NM(12), SITE(181429)), Value(40.0), 1) && equal(get(({ Value t273037 = G.CARS6_5463; element(t273037, get(c3_111483, NM(141), SITE(181430))); }), NM(57), SITE(181431)), TX(2649))));
}
// function 168428
Value w20102(const Call& c) { (void)c;     Value x_111587 = c[0]; 
return element(x_111587, 1.0);
}
// net4 168431
Value w20105(const Call& c) { (void)c;     Value v_111591 = c[0]; 
return (less(v_111591, Value(0.0), 0) ? made(SHAPE(2747), {Value((-num(v_111591))), Value(true)}) : made(SHAPE(2748), {v_111591}));
}
// function 169655
Value w20213(const Call& c) { Globals& G = *now_; (void)c;     Value x_111833 = c[0]; 
return get(({ Value t274137 = G.FAULTS_5485; element(t274137, get(x_111833, NM(202), SITE(182542))); }), NM(1079), SITE(182543));
}
// function 170129
Value w20382(const Call& c) { (void)c;   const Value S37_112164 = c.fn->held_()[0]; const Value host5_112163 = c.fn->held_()[1];   
return f20380(76.0, ({ const Value t275414 = ({ Value t275411; t275411 = ({ const Value t275413 = ({ const Value t275412 = get(S37_112164, NM(440), SITE(183964)); if (t275412.none()) goto L275410; get(t275412, NM(1099), SITE(183965)); }); if (t275413.none()) goto L275410; get(t275413, NM(972), SITE(183966)); }); L275410: t275411; }); truthy(t275414) ? t275414 : Value(0.0); }), host5_112163);
}
// wait 170136
Value w20384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_112171 = c[0]; 
return Value(({ Value t275421 = get(get(run9_112171, NM(1030), SITE(183970)), NM(2155), SITE(183971)); (num(t275421) - num(get(get(run9_112171, NM(1030), SITE(183972)), NM(2259), SITE(183973)))); }));
}
// still 170240
Value w20409(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7969;
}
// fits 171462
Value w20549(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5817;
}
// heightFor 171496
Value w20572(const Call& c) { (void)c;     Value G21_112573 = c[0]; 
return Value((equal(get(G21_112573, NM(57), SITE(185002)), TX(669)) ? 0.0 : 0.36));
}
// bl 172266
Value f20644(Value q2_112780, double a2_112774, double R5_112775, Value p_112777) { Globals& G = *now_; 
double u_112781 = std::cos(num(add(Value(a2_112774), q2_112780))); double v_112782 = std::sin(num(add(Value(a2_112774), q2_112780))); double y_112783 = (v_112782 * 0.05); double e_112784 = (u_112781 * R5_112775); double th2_112785 = (0.035 + (0.03 * std::fabs(v_112782)));
(void)({ const Value t276958 = p_112777; ({ const Value t276959[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_112784 * 0.3)), Value(((y_112783 * 0.3) + (th2_112785 * 1.25)))}), listed({Value((e_112784 * 0.8)), Value(((y_112783 * 0.8) + th2_112785))}), listed({Value(e_112784), Value((y_112783 + (th2_112785 * 0.4)))}), listed({Value(e_112784), Value((y_112783 - (th2_112785 * 0.4)))}), listed({Value((e_112784 * 0.8)), Value(((y_112783 * 0.8) - th2_112785))}), listed({Value((e_112784 * 0.3)), Value(((y_112783 * 0.3) - (th2_112785 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_112782 > 0.0) ? TX(16900) : TX(16901))}; invoke(t276958, NM(254), SITE(185365), t276959, uint32_t(2)); }); });
(void)({ const Value t276960 = p_112777; ({ const Value t276961[] = {listed({listed({Value((e_112784 * 0.12)), Value((y_112783 * 0.1))}), listed({Value((e_112784 * 0.78)), Value((y_112783 * 0.78))})}), TX(16902), Value(0.008)}; invoke(t276960, NM(204), SITE(185366), t276961, uint32_t(3)); }); });
(void)({ const Value t276962 = p_112777; ({ const Value t276963[] = {listed({listed({Value((e_112784 * 0.86)), Value(((y_112783 * 0.86) + (th2_112785 * 0.8)))}), listed({Value(e_112784), Value((y_112783 + (th2_112785 * 0.4)))}), listed({Value(e_112784), Value((y_112783 - (th2_112785 * 0.4)))}), listed({Value((e_112784 * 0.86)), Value(((y_112783 * 0.86) - (th2_112785 * 0.8)))})}), G.BRASS_5812}; invoke(t276962, NM(254), SITE(185367), t276963, uint32_t(2)); }); });
return undefined;
}
// function 172293
Value w20651(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112791 = c.fn->held_()[0];  Value p2_112797 = c[0]; 
(void)({ const Value t277005[] = {p2_112797, made(SHAPE(896), {get(c2_112791, NM(153), SITE(185410))})}; call(G.mouse_1939, undefined, t277005, uint32_t(2)); });
(void)({ const Value t277006 = p2_112797; ({ const Value t277007[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4533), TX(4261), Value(0.003)}; invoke(t277006, NM(158), SITE(185411), t277007, uint32_t(7)); }); });
return undefined;
}
// at 172540
Value w20687(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112916 = c.fn->held_()[0]; const Value t0_112917 = c.fn->held_()[1]; const double x_112915 = num(c.fn->held_()[2]);  Value t_112918 = c[0]; 
return made(SHAPE(2851), {({ const Value t277219 = w_112916; ({ const Value t277220[] = {t_112918}; invoke(t277219, NM(54), SITE(185584), t277220, uint32_t(1)); }); }), (truthy(({ const Value t277221[] = {t_112918, add(t0_112917, Value(1.4)), add(t0_112917, Value(4.0))}; call(G.on4_5802, undefined, t277221, uint32_t(3)); })) ? listed({Value(function(w20688, "", 1, {Value(x_112915)}, 2))}) : Value(array()))});
}
// HIGH 172699
Value w20760(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5869);
}
// function 173097
Value w20790(const Call& c) { (void)c;   const Value s2_113036 = c.fn->held_()[0]; const Value p_113035 = c.fn->held_()[1]; const double j_113039 = num(c.fn->held_()[2]);  const Value t277610 = listOf(c[0]); Value q2_113040 = element(t277610, 0.0); Value a2_113041 = element(t277610, 1.0); Value n3_113042 = c[1]; 
return ((equal(n3_113042, Value(2.0)) && less(get(s2_113036, NM(2423), SITE(185880)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t277611 = p_113035; ({ const Value t277612[] = {({ Value t277614 = add(a2_113041, Value((truthy(get(s2_113036, NM(142), SITE(185875))) ? Jmin(0.14, ({ double t277613 = (num(get(s2_113036, NM(142), SITE(185874))) * 0.01); (t277613 * (1.0 + Jmod(num(n3_113042), 3.0))); })) : 0.0))); add(t277614, Value((j_113039 * (truthy(double(i32(num(n3_113042)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_113042, Value(2.0)) && less(get(s2_113036, NM(2423), SITE(185878)), Value(0.0), 1)) ? ({ double t277615 = (4.9 * num(get(s2_113036, NM(2423), SITE(185876)))); (t277615 * num(get(s2_113036, NM(2423), SITE(185877)))); }) : 0.0))), Value(function(w20791, "", 1, {q2_113040}, 2))}; invoke(t277611, NM(419), SITE(185879), t277612, uint32_t(3)); }); }));
}
// lift5 173224
Value w20810(const Call& c) { (void)c;      
return undefined;
}
// function 173919
Value w20890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113300 = c[0]; 
Value q2_113301 = get(get(get(c2_113300, NM(832), SITE(186449)), NM(54), SITE(186450)), NM(3403), SITE(186451));
if (!truthy(q2_113301)) {
return undefined;
}
(void)({ const Value t278370 = get(c2_113300, NM(254), SITE(186452)); ({ const Value t278371[] = {({ const Value t278372 = c2_113300; ({ const Value t278373[] = {add(get(q2_113301, NM(7), SITE(186453)), Value(1.28))}; invoke(t278372, NM(114), SITE(186454), t278373, uint32_t(1)); }); }), Value(({ Value t278375 = get(get(c2_113300, NM(570), SITE(186455)), NM(119), SITE(186456)); (num(t278375) - ({ double t278374 = (G.HIGH8_5894 - 0.02); (t278374 * num(get(get(c2_113300, NM(570), SITE(186457)), NM(164), SITE(186458)))); })); })), Value(function(w20891, "", 1, {c2_113300}, 2))}; invoke(t278370, NM(54), SITE(186459), t278371, uint32_t(3)); }); });
return undefined;
}
// function 174360
Value w20968(const Call& c) { (void)c;   const Value day17_113481 = c.fn->held_()[0];  Value p3_113495 = c[0]; 
(void)({ const Value t278969 = p3_113495; ({ const Value t278970[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_113481, Value(0.5), 1) ? TX(17115) : TX(17116)), Value(0.0)}; invoke(t278969, NM(254), SITE(186834), t278970, uint32_t(3)); }); });
(void)({ const Value t278971 = p3_113495; ({ const Value t278972[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4383), Value(0.0)}; invoke(t278971, NM(158), SITE(186835), t278972, uint32_t(6)); }); });
return undefined;
}
// function 174616
Value w21008(const Call& c) { (void)c;   const double L5_113608 = num(c.fn->held_()[0]); const Value R5_113606 = c.fn->held_()[1];  Value p2_113612 = c[0]; 
{ double a2_113613 = (-0.3);
for (; (a2_113613 < L5_113608); (void)(a2_113613 = (a2_113613 + 0.7))) {
(void)({ const Value t279314 = p2_113612; ({ const Value t279315[] = {Value(a2_113613), Value((0.25 + (num(call(R5_113606, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17175), Value(0.0)}; invoke(t279314, NM(143), SITE(187056), t279315, uint32_t(5)); }); });
} }
(void)({ const Value t279316 = p2_113612; ({ const Value t279317[] = {Value(0.0), Value(0.0), Value(L5_113608), Value(0.45), TX(17176), Value(0.0)}; invoke(t279316, NM(158), SITE(187057), t279317, uint32_t(6)); }); });
{ double a2_113614 = 0.2;
for (; (a2_113614 < L5_113608); (void)(a2_113614 = (a2_113614 + 1.3))) {
(void)({ const Value t279319 = p2_113612; ({ const Value t279320[] = {Value(a2_113614), Value(0.3), Value(0.07), Value(0.62), TX(17177), Value(0.0)}; invoke(t279319, NM(158), SITE(187058), t279320, uint32_t(6)); }); });
} }
for (Walk t279321(listed({Value(0.5), Value(0.74)})); t279321.next();) { Value y_113615 = t279321.now();
(void)({ const Value t279322 = p2_113612; ({ const Value t279323[] = {listed({listed({Value(0.0), y_113615}), listed({Value(L5_113608), y_113615})}), TX(17129), Value(0.008)}; invoke(t279322, NM(204), SITE(187059), t279323, uint32_t(3)); }); });
}
(void)({ const Value t279324 = p2_113612; ({ const Value t279325[] = {Value((L5_113608 - 0.95)), Value(0.42), Value(function(w21009, "", 1, {}, 2))}; invoke(t279324, NM(419), SITE(187060), t279325, uint32_t(3)); }); });
return undefined;
}
// eased 175107
Value w21079(const Call& c) { (void)c;     Value d_113801 = c[0]; 
return Value((equal(get(d_113801, NM(164), SITE(187269)), TX(669)) || equal(get(d_113801, NM(164), SITE(187270)), TX(4664))));
}
// function 175329
Value w21085(const Call& c) { (void)c;   const Value c2_113812 = c.fn->held_()[0];  Value n3_113813 = c[0]; 
return ({ const Value t279736[] = {({ const Value t279737 = c2_113812; ({ const Value t279738[] = {n3_113813, add(n3_113813, Value(2.0))}; invoke(t279737, NM(232), SITE(187279), t279738, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(187278)), undefined, t279736, uint32_t(2)); });
}
// function 176239
Value w21123(const Call& c) { (void)c;     Value q2_113921 = c[0]; 
return get(q2_113921, NM(153), SITE(187375));
}
// function 176297
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113970 = c[0]; 
return ({ const Value t279977[] = {p2_113970}; call(G.creeper_1902, undefined, t279977, uint32_t(1)); });
}
// function 176358
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114022 = c[0]; 
const Value t280091 = c2_114022; needObject(t280091); Value P15_114023 = get(t280091, NM(832), SITE(187562)); double x_114024 = (num(get(get(get(P15_114023, NM(54), SITE(187563)), NM(407), SITE(187564)), NM(7), SITE(187565))) - 0.3); Value w_114025 = ({ const Value t280092[] = {TX(3121), get(P15_114023, NM(485), SITE(187566)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280092, uint32_t(3)); }); Value h4_114026 = ({ const Value t280093[] = {TX(3121), get(P15_114023, NM(485), SITE(187567))}; construct(G.Way2_5779, t280093, uint32_t(2)); });
(void)({ const Value t280106 = ({ const Value t280104 = ({ const Value t280102 = ({ const Value t280100 = ({ const Value t280098 = ({ const Value t280096 = ({ const Value t280094 = w_114025; ({ const Value t280095[] = {Value(x_114024)}; invoke(t280094, NM(1089), SITE(187568), t280095, uint32_t(1)); }); }); ({ const Value t280097[] = {Value(1.0)}; invoke(t280096, NM(838), SITE(187569), t280097, uint32_t(1)); }); }); ({ const Value t280099[] = {TX(1113), Value(1.4)}; invoke(t280098, NM(1093), SITE(187570), t280099, uint32_t(2)); }); }); ({ const Value t280101[] = {TX(376), Value(1.6), made(SHAPE(1009), {made(SHAPE(1568), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t280100, NM(1093), SITE(187571), t280101, uint32_t(3)); }); }); ({ const Value t280103[] = {TX(1113), Value(2.0)}; invoke(t280102, NM(1093), SITE(187572), t280103, uint32_t(2)); }); }); ({ const Value t280105[] = {get(P15_114023, NM(485), SITE(187573))}; invoke(t280104, NM(1089), SITE(187574), t280105, uint32_t(1)); }); }); invoke(t280106, NM(76), SITE(187575), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114025, NM(153), SITE(187576)), listed({listed({Value((((x_114024 - num(get(P15_114023, NM(485), SITE(187577)))) / 1.15) + 3.4)), TX(3121), TX(17234)})}), Value(array()), Value(function(w21164, "at", 1, {w_114025, Value(x_114024), P15_114023}, 2))});
}
// function 177453
Value w21344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_114508 = c[0]; 
return ({ const Value t281609 = p_114508; ({ const Value t281610[] = {add(get(get(self, NM(483), SITE(188933)), NM(485), SITE(188934)), Value(0.4)), Value(1.5), Value(function(w21345, "", 1, {}, 2))}; invoke(t281609, NM(419), SITE(188935), t281610, uint32_t(3)); }); });
}
// function 178001
Value w21445(const Call& c) { (void)c;   const Value app_114805 = c.fn->held_()[0];   
return ({ Value t282709; t282709 = ({ const Value t282710 = app_114805; const Value t282711 = get(t282710, NM(2298), SITE(190016)); if (t282711.none()) goto L282708; call(t282711, t282710, nullptr, uint32_t(0)); }); L282708: t282709; });
}
// back 178274
Value w21497(const Call& c) { (void)c;     Value p_114948 = c[0]; Value P15_114949 = c[1]; 
return ({ const Value t283087 = p_114948; ({ const Value t283088[] = {Value((num(get(P15_114949, NM(327), SITE(190389))) - 0.42)), Value(0.02), Value(function(w21498, "", 1, {}, 2)), Value(0.18)}; invoke(t283087, NM(419), SITE(190390), t283088, uint32_t(4)); }); });
}
// function 179079
Value w21624(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_115310 = c.fn->held_()[0]; const Value t_115309 = c.fn->held_()[1]; const Value front6_115308 = c.fn->held_()[2]; const Value p_115306 = c.fn->held_()[3]; const Value c2_115307 = c.fn->held_()[4];  const Value t283889 = listOf(c[0]); Value x_115311 = element(t283889, 0.0); Value y_115312 = element(t283889, 1.0); Value when2_115313 = element(t283889, 2.0); Value d_115314 = element(t283889, 3.0); Value hop2_115315 = element(t283889, 4.0); Value col_115316 = element(t283889, 5.0); Value n3_115317 = c[1]; 
Value o_115318 = made(SHAPE(2966), {Value(((num(n3_115317) * 7.0) + 3.0)), T6_115310, null});
(void)({ const Value t283890 = element(element(G.COLS5_6169, col_115316), 0.0); set(o_115318, NM(182), t283890, SITE(190942)); t283890; });
(void)({ const Value t283891 = element(element(G.COLS5_6169, col_115316), 3.0); set(o_115318, NM(616), t283891, SITE(190943)); t283891; });
(void)({ const double t283892 = ((equal(n3_115317, Value(1.0)) || equal(n3_115317, Value(3.0))) ? (-1.0) : 1.0); set(o_115318, NM(145), Value(t283892), SITE(190944)); t283892; });
double u_115319 = (num(t_115309) - num(when2_115313));
if (((u_115319 < 0.0) || less(t_115309, Value(0.0), 2))) {
{
if (!equal(front6_115308, Value(less(y_115312, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t283893[] = {p_115306, x_115311, y_115312, ({ Obj* t283894 = object(3); copyInto(t283894, o_115318); t283894->put(NM(833), Value((less(y_115312, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t283894, (less(y_115312, Value(0.0), 0) ? made(SHAPE(1945), {Value((((0.5 + (0.5 * std::sin((num(T6_115310) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t283894}; })}; call(G.hen_6146, undefined, t283893, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t283895 = d_115314; set(o_115318, NM(145), t283895, SITE(190945)); t283895; });
double air_115320 = (less(y_115312, Value(0.0), 1) ? (0.55 + (num(hop2_115315) * 0.5)) : 0.0); double land2_115321 = ((-0.55) - (0.24 * Jmod(num(n3_115317), 3.0))); double v_115322 = (2.3 + (0.35 * num(n3_115317)));
if ((u_115319 < air_115320)) {
{
double q2_115326 = (u_115319 / air_115320); Value Y_115327 = ({ Value t283897 = ({ const Value t283896[] = {y_115312, Value(land2_115321), Value((q2_115326 * q2_115326))}; call(G.mix34_6136, undefined, t283896, uint32_t(3)); }); add(t283897, Value(((((4.0 * num(hop2_115315)) * q2_115326) * (1.0 - q2_115326)) * 0.55))); });
if (!equal(front6_115308, Value((q2_115326 > 0.3)))) {
return undefined;
}
(void)({ const Value t283898[] = {p_115306, add(x_115311, Value(((num(d_115314) * u_115319) * 1.9))), Y_115327, ({ Obj* t283899 = object(4); copyInto(t283899, o_115318); t283899->put(NM(701), Value(0.95)); t283899->put(NM(1000), Value(((u_115319 * num(G.TAU82_6133)) * 6.5))); t283899->put(NM(98), Value((-0.6))); Value{t283899}; })}; call(G.hen_6146, undefined, t283898, uint32_t(4)); });
if (less(n3_115317, Value(3.0), 0)) {
{ double i_115328 = 0.0;
for (; (i_115328 < 3.0); (i_115328 = (i_115328 + 1.0))) {
{
double a2_115329 = (u_115319 - (0.05 * i_115328));
if ((a2_115329 > 0.0)) {
(void)({ const Value t283901 = p_115306; ({ const Value t283902[] = {({ Value t283903 = add(x_115311, Value(((num(d_115314) * a2_115329) * 1.2))); add(t283903, Value((0.1 * i_115328))); }), Value(({ Value t283904 = add(y_115312, Value(0.2)); (num(t283904) - ((a2_115329 * 0.25) * (1.0 + (i_115328 * 0.3)))); })), Value(function(w21625, "", 1, {col_115316}, 2)), Value((std::sin(((a2_115329 * 5.0) + i_115328)) * 0.9))}; invoke(t283901, NM(419), SITE(190946), t283902, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_115323 = (u_115319 - air_115320); Value X_115324 = add(x_115311, Value((num(d_115314) * ((air_115320 * 1.9) + (run9_115323 * v_115322))))); double back6_115325 = (5.2 + (num(n3_115317) * 1.7));
if (!truthy(front6_115308)) {
return undefined;
}
if (((less(t_115309, Value(((G.START5_6162 + back6_115325) - 3.0)), 1) && less(d_115314, Value(0.0), 1)) && !equal(n3_115317, Value(1.0)))) {
{
double w_115331 = (((num(t_115309) - G.START5_6162) - back6_115325) + 3.0); double to2_115332 = ({ double t283905 = (num(get(c2_115307, NM(208), SITE(190947))) - 0.75); (t283905 - (num(n3_115317) * 0.34)); }); Value from3_115333 = ({ Value t283906 = add(get(c2_115307, NM(208), SITE(190948)), Value(0.8)); add(t283906, Value((num(n3_115317) * 0.3))); }); double s2_115334 = Jmin((num(from3_115333) - to2_115332), (w_115331 * 0.55));
(void)({ const Value t283907[] = {p_115306, Value((num(from3_115333) - s2_115334)), Value(land2_115321), ({ Obj* t283908 = object(3); copyInto(t283908, o_115318); t283908->put(NM(145), Value((-1.0))); copyInto(t283908, ((s2_115334 < (num(from3_115333) - to2_115332)) ? made(SHAPE(2590), {Value((s2_115334 / 0.1))}) : made(SHAPE(1945), {Value(((std::sin(({ double t283909 = (num(T6_115310) * 0.8); (t283909 + (num(n3_115317) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t283908}; })}; call(G.hen_6146, undefined, t283907, uint32_t(4)); });
return undefined;
}
}
if (({ double t283910 = std::fabs((num(X_115324) - 0.7)); (t283910 < ((num(get(c2_115307, NM(188), SITE(190949))) / 2.0) + 1.0)); })) {
(void)({ const Value t283911[] = {p_115306, X_115324, Value(land2_115321), ({ Obj* t283912 = object(4); copyInto(t283912, o_115318); t283912->put(NM(142), Value((num(X_115324) / 0.055))); t283912->put(NM(701), Value(Jmax(0.0, (0.5 - (run9_115323 * 0.6))))); t283912->put(NM(1000), Value(((run9_115323 * num(G.TAU82_6133)) * 6.0))); Value{t283912}; })}; call(G.hen_6146, undefined, t283911, uint32_t(4)); });
}
return undefined;
}
// function 180202
Value w21750(const Call& c) { (void)c;   const Value q2_115856 = c.fn->held_()[0]; const Value c2_115859 = c.fn->held_()[1];  Value p2_115881 = c[0]; 
return ({ const Value t285605 = q2_115856; ({ const Value t285606[] = {p2_115881, c2_115859}; invoke(t285605, NM(520), SITE(192307), t285606, uint32_t(2)); }); });
}
// function 180478
Value w21791(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_116074 = num(c.fn->held_()[0]); const double mouth2_116077 = num(c.fn->held_()[1]); const double rot_116075 = num(c.fn->held_()[2]);  Value p_116103 = c[0]; 
return ({ const Value t286056 = p_116103; ({ const Value t286057[] = {Value(0.0), Value(0.0), Value(function(w21792, "", 1, {Value(h4_116074), Value(mouth2_116077), self}, 2)), Value(rot_116075)}; invoke(t286056, NM(419), SITE(192611), t286057, uint32_t(4)); }); });
}
// frame 180698
Value w21832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_116212 = c[0]; 
if (truthy(({ const Value t286241 = ({ const Value t286240 = ({ const bool t286235 = !truthy(get(get(self, NM(113), SITE(192723)), NM(1984), SITE(192724))); t286235 ? Value(t286235) : get(global(NM(5), SITE(192725)), NM(1120), SITE(192726)); }); truthy(t286240) ? t286240 : ({ Value t286237; t286237 = ({ const Value t286238 = get(self, NM(3778), SITE(192727)); const Value t286239 = get(t286238, NM(3072), SITE(192728)); if (t286239.none()) goto L286236; call(t286239, t286238, nullptr, uint32_t(0)); }); L286236: t286237; }); }); truthy(t286241) ? t286241 : Value(!truthy(get(self, NM(248), SITE(192729)))); }))) {
return undefined;
}
Value w_116213 = get(get(self, NM(160), SITE(192730)), NM(3767), SITE(192731));
if (!truthy(w_116213)) {
return undefined;
}
if ((!equal(w_116213, get(self, NM(4), SITE(192732))) || ({ Value t286242 = get(self, NM(2765), SITE(192733)); !equal(t286242, global(NM(729), SITE(192734))); }))) {
{
(void)({ const Value t286243 = w_116213; set(self, NM(4), t286243, SITE(192735)); t286243; });
(void)({ const Value t286244 = global(NM(729), SITE(192736)); set(self, NM(2765), t286244, SITE(192737)); t286244; });
(void)({ const Value t286245 = null; set(self, NM(119), t286245, SITE(192738)); t286245; });
(void)({ const bool t286246 = true; set(self, NM(1354), Value(t286246), SITE(192739)); t286246; });
}
}
if (truthy(({ const Value t286247 = get(self, NM(1094), SITE(192740)); !truthy(t286247) ? t286247 : get(self, NM(562), SITE(192741)); }))) {
(void)({ const Value t286248 = self; invoke(t286248, NM(1738), SITE(192742), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1094), SITE(192743)))) {
{
if (truthy(get(self, NM(1354), SITE(192744)))) {
{
(void)({ const bool t286249 = false; set(self, NM(1354), Value(t286249), SITE(192745)); t286249; });
(void)({ const Value t286250 = self; invoke(t286250, NM(334), SITE(192746), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(192747)), Value(0.0), 1)) {
{
(void)({ const Value t286251 = self; const Value t286253 = get(t286251, NM(48), SITE(192748)); const double t286254 = (num(t286253) - num(dt_116212)); set(t286251, NM(48), Value(t286254), SITE(192749)); t286254; });
(void)({ Value t286256; t286256 = ({ const Value t286257 = get(get(self, NM(3778), SITE(192750)), NM(1075), SITE(192751)); if (t286257.none()) goto L286255; ({ const Value t286258[] = {Value(array())}; invoke(t286257, NM(1271), SITE(192752), t286258, uint32_t(1)); }); }); L286255: t286256; });
}
}
return undefined;
}
}
Value wait_116214 = ({ const Value t286260 = add(({ const Value t286259 = get(self, NM(1030), SITE(192753)); truthy(t286259) ? t286259 : Value(0.0); }), dt_116212); set(self, NM(1030), t286260, SITE(192754)); t286260; });
if (less(wait_116214, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t286261 = 0.0; set(self, NM(1030), Value(t286261), SITE(192755)); t286261; });
Value snd_116215 = get(get(self, NM(3778), SITE(192756)), NM(1075), SITE(192757));
(void)({ Value t286263; t286263 = ({ const Value t286264 = snd_116215; if (t286264.none()) goto L286262; ({ const Value t286265[] = {TX(4360), get(self, NM(2074), SITE(192758))}; invoke(t286264, NM(399), SITE(192759), t286265, uint32_t(2)); }); }); L286262: t286263; });
(void)({ const Value t286266 = self; const Value t286268 = get(t286266, NM(153), SITE(192760)); const Value t286269 = add(t286268, Value(Jmin(num(wait_116214), 0.1))); set(t286266, NM(153), t286269, SITE(192761)); t286269; });
(void)({ const bool t286270 = true; set(self, NM(1354), Value(t286270), SITE(192762)); t286270; });
(void)({ const double t286271 = 2.0; set(self, NM(48), Value(t286271), SITE(192763)); t286271; });
while ((({ Value t286272 = get(self, NM(3908), SITE(192764)); less(t286272, lengthOf(get(get(self, NM(832), SITE(192765)), NM(2308), SITE(192766)), SITE(192767)), 0); }) && ({ Value t286275 = element(({ Value t286273 = get(get(self, NM(832), SITE(192768)), NM(2308), SITE(192769)); element(t286273, get(self, NM(3908), SITE(192770))); }), 0.0); less(t286275, ({ Value t286274 = get(self, NM(153), SITE(192771)); add(t286274, Value(G.AHEAD4_6051)); }), 2); }))) {
{
const Value t286281 = listOf(({ Value t286280 = get(get(self, NM(832), SITE(192772)), NM(2308), SITE(192773)); element(t286280, ({ const Value t286276 = self; const double t286278 = num(get(t286276, NM(3908), SITE(192774))); const double t286279 = (t286278 + 1.0); set(t286276, NM(3908), Value(t286279), SITE(192775)); t286278; })); })); Value at18_116216 = element(t286281, 0.0); Value k_116217 = element(t286281, 1.0); Value dB_116218 = element(t286281, 2.0); Value side8_116219 = element(t286281, 3.0); Value t286282 = element(t286281, 4.0); if (t286282.undef()) t286282 = Value(0.0); Value behind6_116220 = t286282; Value till2_116221 = element(t286281, 5.0);
if (truthy(snd_116215)) {
{
(void)({ const Value t286283 = (truthy(behind6_116220) ? TX(3085) : TX(4360)); set(snd_116215, NM(430), t286283, SITE(192776)); t286283; });
(void)({ const Value t286284 = snd_116215; ({ const Value t286285[] = {k_116217, dB_116218, side8_116219, Value(function(w21833, "", 0, {at18_116216, self}, 2)), (truthy(till2_116221) ? Value(function(w21834, "", 0, {till2_116221, self}, 2)) : null), made(SHAPE(2977), {behind6_116220})}; invoke(t286284, NM(1065), SITE(192777), t286285, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t286287; t286287 = ({ const Value t286288 = snd_116215; if (t286288.none()) goto L286286; ({ const Value t286289[] = {Value(array())}; invoke(t286288, NM(1271), SITE(192778), t286289, uint32_t(1)); }); }); L286286: t286287; });
(void)({ const Value t286290 = self; invoke(t286290, NM(1940), SITE(192779), nullptr, uint32_t(0)); });
(void)({ const Value t286291 = self; invoke(t286291, NM(334), SITE(192780), nullptr, uint32_t(0)); });
return undefined;
}
// block 180949
Value w21863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116333 = c[0]; Value a2_116334 = c[1]; Value b_116335 = c[2]; 
(void)({ const Value t286631 = p_116333; ({ const Value t286632[] = {Value((num(a2_116334) - 0.08)), b_116335, Value(0.16), Value(0.07), ({ const Value t286633 = p_116333; ({ const Value t286634[] = {Value(0.0), b_116335, Value(0.0), add(b_116335, Value(0.07)), listed({Value(0.0), TX(4508)}), listed({Value(1.0), TX(17764)})}; invoke(t286633, NM(266), SITE(193045), t286634, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t286631, NM(158), SITE(193046), t286632, uint32_t(8)); }); });
(void)({ const Value t286635 = p_116333; ({ const Value t286636[] = {listed({listed({Value((num(a2_116334) - 0.08)), add(b_116335, Value(0.055))}), listed({Value((num(a2_116334) - 0.03)), add(b_116335, Value(0.07))})}), TX(17685), Value(0.0014)}; invoke(t286635, NM(204), SITE(193047), t286636, uint32_t(3)); }); });
(void)({ const Value t286637 = p_116333; ({ const Value t286638[] = {listed({listed({add(a2_116334, Value(0.08)), add(b_116335, Value(0.055))}), listed({add(a2_116334, Value(0.03)), add(b_116335, Value(0.07))})}), TX(17685), Value(0.0014)}; invoke(t286637, NM(204), SITE(193048), t286638, uint32_t(3)); }); });
for (Walk t286639(listed({Value((-0.042)), Value(0.042)})); t286639.next();) { Value d_116336 = t286639.now();
(void)({ const Value t286640 = p_116333; ({ const Value t286641[] = {Value((num(add(a2_116334, d_116336)) - 0.003)), b_116335, Value(0.006), Value(0.07), TX(4097), Value(0.0)}; invoke(t286640, NM(158), SITE(193049), t286641, uint32_t(6)); }); });
}
(void)({ const Value t286642 = self; ({ const Value t286643[] = {p_116333, TX(17765), a2_116334, add(b_116335, Value(0.024)), Value(0.024), Value(0.07), TX(4884), Value(700.0)}; invoke(t286642, NM(39), SITE(193050), t286643, uint32_t(8)); }); });
return undefined;
}
// function 181246
Value w21901(const Call& c) { Globals& G = *now_; (void)c;   const Value e_116499 = c.fn->held_()[0];  const Value t287132 = listOf(c[0]); Value q2_116504 = element(t287132, 0.0); Value r_116505 = element(t287132, 1.0); 
return Value(Jround(num(({ const Value t287133[] = {q2_116504, r_116505, e_116499}; call(G.mix37_6243, undefined, t287133, uint32_t(3)); }))));
}
// function 181904
Value w21997(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116887 = num(c.fn->held_()[0]); const Value how_116881 = c.fn->held_()[1]; const Value t_116880 = c.fn->held_()[2];  Value p2_116888 = c[0]; 
return ({ const Value t287966[] = {p2_116888, Value(a2_116887), element(how_116881, 2.0), made(SHAPE(3006), {t_116880, element(how_116881, 3.0), (less(t_116880, Value(3.0), 0) ? TX(70) : ({ const Value t287967 = element(how_116881, 4.0); truthy(t287967) ? t287967 : TX(67); }))})}; call(G.man2_6273, undefined, t287966, uint32_t(4)); });
}
// function 182011
Value w22016(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116940 = c[0]; 
(void)({ const Value t288044 = p2_116940; ({ const Value t288045[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17821), G.INK21_6263, Value(0.005), Value(0.002)}; invoke(t288044, NM(158), SITE(193769), t288045, uint32_t(8)); }); });
(void)({ const Value t288046 = p2_116940; ({ const Value t288047[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4552)}; invoke(t288046, NM(254), SITE(193770), t288047, uint32_t(2)); }); });
return undefined;
}
// function 182073
Value w22022(const Call& c) { (void)c;   const Value c2_116959 = c.fn->held_()[0];  Value x_116962 = c[0]; Value k_116963 = c[1]; 
return ({ const Value t288149 = x_116962; ({ const Value t288150[] = {c2_116959, Value(((-num(get(c2_116959, NM(29), SITE(193834)))) / 2.0)), Value(({ double t288151 = (-num(get(c2_116959, NM(42), SITE(193835)))); (t288151 + (0.06 * num(k_116963))); }))}; invoke(t288149, NM(47), SITE(193836), t288150, uint32_t(3)); }); });
}
// back 182229
Value w22050(const Call& c) { Globals& G = *now_; (void)c;     Value p_117027 = c[0]; Value w_117028 = c[1]; Value h4_117029 = c[2]; 
(void)({ const Value t288292[] = {p_117027, Value((-0.1)), add(w_117028, Value(0.2)), h4_117029, TX(17944), TX(4026)}; call(G.block6_6285, undefined, t288292, uint32_t(6)); });
(void)({ const Value t288293[] = {p_117027, Value(0.7), Value(2.6), Value(1.6), TX(17945)}; call(G.planks3_6294, undefined, t288293, uint32_t(5)); });
for (Walk t288294(listed({Value(0.12), Value(1.02)})); t288294.next();) { Value y_117030 = t288294.now();
(void)({ const Value t288295 = p_117027; ({ const Value t288296[] = {Value(0.72), y_117030, Value(2.56), Value(0.1), TX(17946), G.INK21_6263}; invoke(t288295, NM(158), SITE(193881), t288296, uint32_t(6)); }); });
}
for (Walk t288297(listed({Value(0.13), Value(1.03)})); t288297.next();) { Value y_117031 = t288297.now();
{
(void)({ const Value t288298 = p_117027; ({ const Value t288299[] = {Value(0.6), y_117031, Value(0.5), Value(0.07), TX(5866), G.INK21_6263, Value(0.02)}; invoke(t288298, NM(158), SITE(193882), t288299, uint32_t(7)); }); });
(void)({ const Value t288300 = p_117027; ({ const Value t288301[] = {Value(1.02), add(y_117031, Value(0.035)), Value(0.014), TX(1807), Value(0.0)}; invoke(t288300, NM(143), SITE(193883), t288301, uint32_t(5)); }); });
}
}
(void)({ const Value t288302 = p_117027; ({ const Value t288303[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4435), G.INK21_6263, Value(0.015)}; invoke(t288302, NM(158), SITE(193884), t288303, uint32_t(7)); }); });
(void)({ const Value t288304 = p_117027; ({ const Value t288305[] = {Value(1.96), Value(0.9), Value(0.035), TX(4126), G.INK21_6263, Value(0.006)}; invoke(t288304, NM(143), SITE(193885), t288305, uint32_t(6)); }); });
(void)({ const Value t288306 = p_117027; ({ const Value t288307[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1820), Value(0.0)}; invoke(t288306, NM(158), SITE(193886), t288307, uint32_t(6)); }); });
(void)({ const Value t288308 = p_117027; ({ const Value t288309[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1747), G.INK21_6263, Value(0.02)}; invoke(t288308, NM(158), SITE(193887), t288309, uint32_t(7)); }); });
{ double i_117032 = 0.0;
for (; (i_117032 < 17.0); (i_117032 = (i_117032 + 1.0))) {
{
double a2_117033 = (1.82 + (0.28 * num(({ const Value t288311[] = {Value(1.0), Value(i_117032)}; call(G.hash_264, undefined, t288311, uint32_t(2)); })))); double y_117034 = (0.72 + (0.28 * num(({ const Value t288312[] = {Value(2.0), Value(i_117032)}; call(G.hash_264, undefined, t288312, uint32_t(2)); })))); double r_117035 = (0.06 + (0.13 * num(({ const Value t288313[] = {Value(3.0), Value(i_117032)}; call(G.hash_264, undefined, t288313, uint32_t(2)); }))));
(void)({ const Value t288314 = p_117027; ({ const Value t288315[] = {listed({listed({Value(a2_117033), Value(y_117034)}), listed({Value((a2_117033 + (r_117035 * (num(({ const Value t288316[] = {Value(4.0), Value(i_117032)}; call(G.hash_264, undefined, t288316, uint32_t(2)); })) - 0.35)))), Value((y_117034 - (r_117035 * 0.6)))})}), (truthy(Jmod(i_117032, 3.0)) ? TX(1806) : TX(17947)), Value(0.007)}; invoke(t288314, NM(204), SITE(193888), t288315, uint32_t(3)); }); });
}
} }
(void)({ const Value t288317 = p_117027; ({ const Value t288318[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17948), G.INK21_6263, Value(0.004)}; invoke(t288317, NM(254), SITE(193889), t288318, uint32_t(4)); }); });
(void)({ const Value t288319[] = {p_117027, w_117028, TX(17949), Value(0.06)}; call(G.tarmac2_6284, undefined, t288319, uint32_t(4)); });
{ double i_117036 = 0.0;
for (; (i_117036 < 12.0); (i_117036 = (i_117036 + 1.0))) {
(void)({ const Value t288321 = p_117027; ({ const Value t288322[] = {listed({listed({Value((num(({ const Value t288323[] = {Value(5.0), Value(i_117036)}; call(G.hash_264, undefined, t288323, uint32_t(2)); })) * num(w_117028))), Value(0.06)}), listed({Value(((num(({ const Value t288324[] = {Value(5.0), Value(i_117036)}; call(G.hash_264, undefined, t288324, uint32_t(2)); })) * num(w_117028)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t288325[] = {Value(6.0), Value(i_117036)}; call(G.hash_264, undefined, t288325, uint32_t(2)); })))))})}), TX(17932), Value(0.008)}; invoke(t288321, NM(204), SITE(193890), t288322, uint32_t(3)); }); });
} }
(void)({ const Value t288326 = p_117027; ({ const Value t288327[] = {Value(2.65), Value((-0.07)), Value(function(w22051, "", 1, {}, 2))}; invoke(t288326, NM(419), SITE(193891), t288327, uint32_t(3)); }); });
(void)({ const Value t288328 = p_117027; ({ const Value t288329[] = {Value(3.72), Value((-0.06)), Value(function(w22052, "", 1, {}, 2))}; invoke(t288328, NM(419), SITE(193892), t288329, uint32_t(3)); }); });
return undefined;
}
// left 182675
Value f22125(Value p2_117223, double W9_117214, double H6_117215) { Globals& G = *now_; 
return ({ const Value t288937[] = {p2_117223, Value(W9_117214), Value(H6_117215), Value(10.0), Value(function(w22126, "", 1, {Value(W9_117214), Value(H6_117215)}, 2))}; call(G.page3_6296, undefined, t288937, uint32_t(5)); });
}
Value w22125(const Call& c) { (void)c; const double W9_117214 = num(c.fn->held_()[0]); const double H6_117215 = num(c.fn->held_()[1]); return Value(f22125(c[0], W9_117214, H6_117215)); }
// over 184036
Value w22330(const Call& c) { (void)c;     Value p_117828 = c[0]; 
(void)({ const Value t290548 = p_117828; ({ const Value t290549[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4750), Value(0.015)}; invoke(t290548, NM(204), SITE(194912), t290549, uint32_t(3)); }); });
(void)({ const Value t290550 = p_117828; ({ const Value t290551[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t290550, NM(240), SITE(194913), t290551, uint32_t(5)); }); });
(void)({ const Value t290552 = p_117828; ({ const Value t290553[] = {Value(1.6), Value(2.36), Value(0.045), TX(17538), Value(0.0)}; invoke(t290552, NM(143), SITE(194914), t290553, uint32_t(5)); }); });
return undefined;
}
// back 184206
Value w22355(const Call& c) { Globals& G = *now_; (void)c;     Value p_117887 = c[0]; Value w_117888 = c[1]; Value h4_117889 = c[2]; 
(void)({ const Value t290755[] = {p_117887, w_117888, h4_117889, TX(18363), TX(18364)}; call(G.night10_6282, undefined, t290755, uint32_t(5)); });
Value l_117890 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_117891 = 0.0;
for (; (i_117891 <= 14.0); (i_117891 = (i_117891 + 1.0))) {
(void)({ const Value t290757 = l_117890; ({ const Value t290758[] = {listed({Value((({ double t290759 = (i_117891 / 14.0); (t290759 * num(add(w_117888, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t290760[] = {Value(i_117891), Value(11.0)}; call(G.hash_264, undefined, t290760, uint32_t(2)); })))))})}; invoke(t290757, NM(2), SITE(195005), t290758, uint32_t(1)); }); });
} }
(void)({ const Value t290761 = l_117890; ({ const Value t290762[] = {listed({add(w_117888, Value(0.2)), Value(0.3)})}; invoke(t290761, NM(2), SITE(195006), t290762, uint32_t(1)); }); });
(void)({ const Value t290763 = p_117887; ({ const Value t290764[] = {l_117890, TX(18365), Value(0.0)}; invoke(t290763, NM(254), SITE(195007), t290764, uint32_t(3)); }); });
(void)({ const Value t290765 = p_117887; ({ const Value t290766[] = {Value((-0.1)), Value((-2.0)), add(w_117888, Value(0.2)), Value(2.42), ({ const Value t290767 = p_117887; ({ const Value t290768[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18366)}), listed({Value(1.0), TX(18367)})}; invoke(t290767, NM(266), SITE(195008), t290768, uint32_t(6)); }); }), Value(0.0)}; invoke(t290765, NM(158), SITE(195009), t290766, uint32_t(6)); }); });
{ double i_117892 = 0.0;
for (; (i_117892 < 34.0); (i_117892 = (i_117892 + 1.0))) {
{
double a2_117893 = (num(({ const Value t290770[] = {Value(i_117892), Value(1.0)}; call(G.hash_264, undefined, t290770, uint32_t(2)); })) * num(w_117888)); double b_117894 = (0.34 - (0.95 * Jpow(num(({ const Value t290771[] = {Value(i_117892), Value(2.0)}; call(G.hash_264, undefined, t290771, uint32_t(2)); })), 1.4))); double s2_117895 = (0.12 + (0.3 * (0.4 - b_117894)));
(void)({ const Value t290772 = p_117887; ({ const Value t290773[] = {listed({listed({Value(a2_117893), Value(b_117894)}), listed({Value((a2_117893 + s2_117895)), Value((b_117894 + 0.03))}), listed({Value((a2_117893 + (s2_117895 * 1.8))), Value((b_117894 - 0.01))})}), TX(18368), Value(0.008)}; invoke(t290772, NM(204), SITE(195010), t290773, uint32_t(3)); }); });
}
} }
(void)({ const Value t290774 = p_117887; ({ const Value t290775[] = {Value((-0.1)), Value(0.3), add(w_117888, Value(0.2)), Value(0.02), TX(4750), Value(0.0)}; invoke(t290774, NM(158), SITE(195011), t290775, uint32_t(6)); }); });
return undefined;
}
// function 185096
Value w22533(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118456 = c.fn->held_()[0];  Value p2_118457 = c[0]; 
(void)({ const Value t292105 = p2_118457; ({ const Value t292106[] = {Value(((-0.085) + (0.05 * num(u_118456)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18490), G.INK22_6318, Value(0.002), Value(0.0018)}; invoke(t292105, NM(158), SITE(195630), t292106, uint32_t(8)); }); });
(void)({ const Value t292107 = p2_118457; ({ const Value t292108[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_118456)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_118456)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_118456)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_118456)))), Value((-0.018))})}), TX(18584), G.INK22_6318, Value(0.0014)}; invoke(t292107, NM(254), SITE(195631), t292108, uint32_t(4)); }); });
(void)({ const Value t292109 = p2_118457; ({ const Value t292110[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_118456)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_118456)))), Value(0.02)})}), TX(18585), Value(0.004)}; invoke(t292109, NM(204), SITE(195632), t292110, uint32_t(3)); }); });
(void)({ const Value t292111 = p2_118457; ({ const Value t292112[] = {Value((0.008 + (0.05 * num(u_118456)))), Value(0.006), Value(function(w22534, "", 1, {}, 2)), Value(0.12)}; invoke(t292111, NM(419), SITE(195633), t292112, uint32_t(4)); }); });
(void)({ const Value t292113 = p2_118457; ({ const Value t292114[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18198), G.INK22_6318, Value(0.003), Value(0.002)}; invoke(t292113, NM(158), SITE(195634), t292114, uint32_t(8)); }); });
(void)({ const Value t292115 = p2_118457; ({ const Value t292116[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18116), G.INK22_6318, Value(0.002), Value(0.001)}; invoke(t292115, NM(158), SITE(195635), t292116, uint32_t(8)); }); });
(void)({ const Value t292117 = p2_118457; ({ const Value t292118[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18198), Value(0.0)}; invoke(t292117, NM(254), SITE(195636), t292118, uint32_t(3)); }); });
return undefined;
}
// function 185185
Value w22553(const Call& c) { Globals& G = *now_; (void)c;     Value p_118515 = c[0]; Value w_118516 = c[1]; Value h4_118517 = c[2]; 
(void)({ const Value t292241[] = {p_118515, w_118516, h4_118517, made(SHAPE(3124), {Value(0.5), Value(0.12)})}; call(G.FAR13_6370, undefined, t292241, uint32_t(4)); });
return undefined;
}
// function 185273
Value w22568(const Call& c) { (void)c;     Value a2_118556 = c[0]; Value b_118557 = c[1]; 
return Value(({ Value t292371 = element(a2_118556, 0.0); (num(t292371) - num(element(b_118557, 0.0))); }));
}
// nevada 185980
Value w22682(const Call& c) { Globals& G = *now_; (void)c;     Value p_118959 = c[0]; 
(void)({ const Value t293514 = p_118959; ({ const Value t293515[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18757), G.INK23_6401, Value(0.008), Value(0.03)}; invoke(t293514, NM(158), SITE(196813), t293515, uint32_t(8)); }); });
(void)({ const Value t293516 = p_118959; ({ const Value t293517[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4097), G.INK23_6401, Value(0.006)}; invoke(t293516, NM(158), SITE(196814), t293517, uint32_t(7)); }); });
(void)({ const Value t293518 = p_118959; ({ const Value t293519[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4097), Value(0.016)}; invoke(t293518, NM(204), SITE(196815), t293519, uint32_t(3)); }); });
(void)({ const Value t293520 = p_118959; ({ const Value t293521[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4097), Value(0.016)}; invoke(t293520, NM(204), SITE(196816), t293521, uint32_t(3)); }); });
return undefined;
}
// function 186019
Value w22692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118988 = c[0]; 
(void)({ const Value t293567 = p2_118988; ({ const Value t293568[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18815), G.INK23_6401, Value(0.008)}; invoke(t293567, NM(158), SITE(196835), t293568, uint32_t(7)); }); });
(void)({ const Value t293569 = p2_118988; ({ const Value t293570[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18816), G.INK23_6401, Value(0.01)}; invoke(t293569, NM(254), SITE(196836), t293570, uint32_t(4)); }); });
(void)({ const Value t293571 = p2_118988; ({ const Value t293572[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6327), Value(0.0)}; invoke(t293571, NM(254), SITE(196837), t293572, uint32_t(3)); }); });
return undefined;
}
// live 186170
Value w22728(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119096 = c.fn->held_()[0]; const Value W9_119097 = c.fn->held_()[1]; const Value e_119099 = c.fn->held_()[2]; const double c2_119098 = num(c.fn->held_()[3]);  Value p_119100 = c[0]; Value t_119101 = c[1]; 
Value r_119102 = element(get(q2_119096, NM(2155), SITE(196921)), 0.0);
if (truthy(r_119102)) {
{
Value a2_119103 = ({ const Value t293776[] = {Value((num(W9_119097) * 0.62)), add(W9_119097, ({ const Value t293777[] = {r_119102}; call(G.long3_6275, undefined, t293777, uint32_t(1)); })), ({ const Value t293778[] = {t_119101, Value(3.4), Value(8.0)}; call(G.st5_6220, undefined, t293778, uint32_t(3)); })}; call(G.mix40_6403, undefined, t293776, uint32_t(3)); });
(void)({ const Value t293779 = p_119100; ({ const Value t293780[] = {a2_119103, Value(0.3), Value(function(w22729, "", 1, {r_119102, a2_119103}, 2)), Value(0.0), Value(0.84)}; invoke(t293779, NM(419), SITE(196922), t293780, uint32_t(5)); }); });
}
}
(void)({ const Value t293781 = p_119100; ({ const Value t293782[] = {add(e_119099, Value(1.15)), Value(0.0), Value(function(w22730, "", 1, {}, 2))}; invoke(t293781, NM(419), SITE(196923), t293782, uint32_t(3)); }); });
(void)({ const Value t293783[] = {p_119100, q2_119096, Value(c2_119098), t_119101}; call(G.mine5_6451, undefined, t293783, uint32_t(4)); });
(void)({ const Value t293784[] = {p_119100, add(e_119099, Value(0.62)), TX(3117), made(SHAPE(1170), {t_119101, (less(t_119101, Value(1.6), 0) ? TX(69) : (less(t_119101, Value(3.4), 0) ? TX(1279) : TX(1165)))})}; call(G.man2_6273, undefined, t293784, uint32_t(4)); });
(void)({ const Value t293785[] = {p_119100, add(e_119099, Value(2.6)), q2_119096, made(SHAPE(3006), {t_119101, Value((-1.0)), (less(t_119101, Value(1.4), 0) ? TX(1280) : (less(t_119101, Value(3.2), 0) ? TX(1279) : TX(1113)))})}; call(G.host3_6450, undefined, t293785, uint32_t(4)); });
(void)({ const Value t293786[] = {p_119100, ({ const Value t293787[] = {add(e_119099, Value(2.1)), add(e_119099, Value(0.99)), ({ const Value t293788[] = {t_119101, Value(1.4), Value(2.4)}; call(G.st5_6220, undefined, t293788, uint32_t(3)); })}; call(G.mix40_6403, undefined, t293787, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t293789[] = {Value((M_PI * num(({ const Value t293790[] = {t_119101, Value(1.4), Value(2.4)}; call(G.st5_6220, undefined, t293790, uint32_t(3)); }))))}; call(G.sin12_6404, undefined, t293789, uint32_t(1)); })))))}; call(G.pack_6447, undefined, t293786, uint32_t(3)); });
if (truthy(get(q2_119096, NM(731), SITE(196924)))) {
(void)({ const Value t293791[] = {p_119100, Value((num(W9_119097) - 0.5)), get(q2_119096, NM(731), SITE(196925)), made(SHAPE(3006), {t_119101, Value((-1.0)), TX(1300)})}; call(G.man2_6273, undefined, t293791, uint32_t(4)); });
}
return undefined;
}
// function 186174
Value w22729(const Call& c) { Globals& G = *now_; (void)c;   const Value r_119102 = c.fn->held_()[0]; const Value a2_119103 = c.fn->held_()[1];  Value p2_119104 = c[0]; 
return ({ const Value t293792[] = {p2_119104, r_119102, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true), Value((num(a2_119103) * 3.0))}), Value(0.0001)}; call(G.auto_6277, undefined, t293792, uint32_t(6)); });
}
// function 186204
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119121 = c[0]; 
return ({ const Value t293822[] = {p3_119121, made(SHAPE(1003), {TX(18808)})}; call(G.mug_1923, undefined, t293822, uint32_t(2)); });
}
// live 186241
Value w22745(const Call& c) { Globals& G = *now_; (void)c;   const double W9_119136 = num(c.fn->held_()[0]); const double b0_119139 = num(c.fn->held_()[1]); const double bed3_119135 = num(c.fn->held_()[2]); const double X_119140 = num(c.fn->held_()[3]); const Value q2_119133 = c.fn->held_()[4]; const Value l_119134 = c.fn->held_()[5]; const Value pull2_119138 = c.fn->held_()[6];  Value p_119141 = c[0]; Value t_119142 = c[1]; 
double s2_119143 = (num(t_119142) * 5.4);
{ double a2_119146 = ((2.0 - Jmod(s2_119143, 4.2)) - 4.2);
for (; (a2_119146 < (W9_119136 + 2.0)); (void)(a2_119146 = (a2_119146 + 4.2))) {
{
(void)({ const Value t293850 = p_119141; ({ const Value t293851[] = {Value(a2_119146), Value(G.FAR14_6407), Value(0.07), Value(0.62), TX(18826), Value(0.0)}; invoke(t293850, NM(158), SITE(196948), t293851, uint32_t(6)); }); });
(void)({ const Value t293852 = p_119141; ({ const Value t293853[] = {Value(a2_119146), Value((G.FAR14_6407 + 0.42)), Value(0.07), Value(0.1), TX(18757), Value(0.0)}; invoke(t293852, NM(158), SITE(196949), t293853, uint32_t(6)); }); });
}
} }

(void)({ const Value t293854 = p_119141; ({ const Value t293855[] = {Value((b0_119139 + (bed3_119135 / 2.0))), Value((bed3_119135 * 0.56)), Value(0.5), Value(0.07)}; invoke(t293854, NM(341), SITE(196950), t293855, uint32_t(4)); }); });

(void)({ const Value t293856 = p_119141; ({ const Value t293857[] = {Value(b0_119139), Value((0.5 + f22746(0.0, MISSING, t_119142))), Value(bed3_119135), Value(0.13), TX(1747), G.INK23_6401, Value(0.014)}; invoke(t293856, NM(158), SITE(196951), t293857, uint32_t(7)); }); });
(void)({ const Value t293858 = p_119141; ({ const Value t293859[] = {Value(b0_119139), Value((0.55 + f22746(0.0, MISSING, t_119142))), Value(0.07), Value(0.1), TX(6039), Value(0.0)}; invoke(t293858, NM(158), SITE(196952), t293859, uint32_t(6)); }); });
{ double a2_119153 = (b0_119139 + 0.3);
for (; (a2_119153 < X_119140); (void)(a2_119153 = (a2_119153 + 0.5))) {
(void)({ const Value t293861 = p_119141; ({ const Value t293862[] = {Value(a2_119153), Value((0.505 + f22746(0.0, MISSING, t_119142))), Value(0.25), Value(0.035), TX(18145), Value(0.0)}; invoke(t293861, NM(158), SITE(196953), t293862, uint32_t(6)); }); });
} }
for (Walk t293863(listed({Value((b0_119139 + (bed3_119135 * 0.36))), Value(((b0_119139 + (bed3_119135 * 0.36)) + 0.66))})); t293863.next();) { Value a2_119154 = t293863.now();
(void)f22747(a2_119154, 0.27, undefined, p_119141, s2_119143);
}
(void)({ const Value t293864 = p_119141; ({ const Value t293865[] = {Value((b0_119139 + (bed3_119135 / 2.0))), Value((0.63 + f22746(1.0, MISSING, t_119142))), Value(function(w22748, "", 1, {q2_119133}, 2))}; invoke(t293864, NM(419), SITE(196954), t293865, uint32_t(3)); }); });
for (Walk t293866(listed({Value(((b0_119139 + (bed3_119135 / 2.0)) - (num(l_119134) * 0.42))), Value(((b0_119139 + (bed3_119135 / 2.0)) + (num(l_119134) * 0.42)))})); t293866.next();) { Value a2_119156 = t293866.now();
(void)({ const Value t293867 = p_119141; ({ const Value t293868[] = {listed({listed({a2_119156, Value((0.63 + f22746(1.0, MISSING, t_119142)))}), listed({add(a2_119156, Value((less(a2_119156, Value((b0_119139 + (bed3_119135 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f22746(0.0, MISSING, t_119142)))})}), TX(18827), Value(0.03)}; invoke(t293867, NM(285), SITE(196955), t293868, uint32_t(3)); }); });
}
if (truthy(get(q2_119133, NM(2105), SITE(196956)))) {
(void)({ const Value t293869[] = {p_119141, t_119142, Value(((b0_119139 + (bed3_119135 / 2.0)) + (num(l_119134) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6280, undefined, t293869, uint32_t(11)); });
}
(void)({ const Value t293870 = p_119141; ({ const Value t293871[] = {Value((X_119140 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t293870, NM(341), SITE(196957), t293871, uint32_t(4)); }); });
(void)({ const Value t293872 = p_119141; ({ const Value t293873[] = {listed({listed({Value((X_119140 - 0.05)), Value((0.56 + f22746(0.0, MISSING, t_119142)))}), listed({Value((X_119140 + 0.55)), Value(0.52)})}), TX(5866), Value(0.07)}; invoke(t293872, NM(285), SITE(196958), t293873, uint32_t(3)); }); });
(void)({ const Value t293874 = p_119141; ({ const Value t293875[] = {Value((X_119140 + 0.45)), Value(f22746(5.0, MISSING, t_119142)), Value(function(w22749, "", 1, {pull2_119138, t_119142, q2_119133, p_119141, Value(s2_119143)}, 2))}; invoke(t293874, NM(419), SITE(196959), t293875, uint32_t(3)); }); });
return undefined;
}
// function 186555
Value w22803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_119270 = c[0]; 
(void)({ const Value t294257 = ({ const Value t294255 = self; ({ const Value t294256[] = {id_119270}; invoke(t294255, NM(3903), SITE(197204), t294256, uint32_t(1)); }); }); set(self, NM(78), t294257, SITE(197205)); t294257; });
(void)({ const Value t294258 = self; invoke(t294258, NM(35), SITE(197206), nullptr, uint32_t(0)); });
(void)({ const Value t294259 = self; ({ const Value t294260[] = {TX(3129)}; invoke(t294259, NM(4351), SITE(197207), t294260, uint32_t(1)); }); });
return undefined;
}
// purse 186974
Value w22856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119360 = get(self, NM(78), SITE(197879));
return glue({TX(18908), (less(get(s2_119360, NM(2064), SITE(197880)), Value(0.0), 0) ? TX(18877) : TX(2)), TX(5058), ({ const Value t294813[] = {get(s2_119360, NM(2064), SITE(197881))}; call(G.__2_6466, undefined, t294813, uint32_t(1)); }), TX(18909), get(s2_119360, NM(2132), SITE(197882)), TX(18910), ({ const Value t294816 = ({ const Value t294814 = global(NM(175), SITE(197883)); ({ const Value t294815[] = {made(SHAPE(12), {Value(G.EVENINGS_5447)}), Value(function(w22857, "", 2, {s2_119360}, 2))}; invoke(t294814, NM(131), SITE(197884), t294815, uint32_t(2)); }); }); ({ const Value t294817[] = {TX(2)}; invoke(t294816, NM(17), SITE(197885), t294817, uint32_t(1)); }); }), TX(18911)});
}
// steps_ 187020
Value w22887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_119429 = c[0]; 
return glue({TX(18936), ({ const Value t295023[] = {get(g_119429, NM(82), SITE(198090))}; call(G.h3_6465, undefined, t295023, uint32_t(1)); }), TX(18937), ({ const Value t295026 = ({ const Value t295024 = get(g_119429, NM(827), SITE(198091)); ({ const Value t295025[] = {Value(function(w22888, "", 1, {}, 2))}; invoke(t295024, NM(16), SITE(198092), t295025, uint32_t(1)); }); }); ({ const Value t295027[] = {TX(2)}; invoke(t295026, NM(17), SITE(198093), t295027, uint32_t(1)); }); }), TX(18938)});
}
// function 187104
Value w22931(const Call& c) { (void)c;   const Value m3_119524 = c.fn->held_()[0];  Value c2_119527 = c[0]; 
return Value(!equal(c2_119527, m3_119524));
}
// function 187121
Value w22938(const Call& c) { (void)c;   const Value main_119515 = c.fn->held_()[0]; const Value home2_119518 = c.fn->held_()[1];  Value c2_119539 = c[0]; 
return Value((!equal(c2_119539, main_119515) && !equal(c2_119539, home2_119518)));
}
// constructor 187273
Value w23007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t295926 = c[0]; if (t295926.undef()) t295926 = ({ const Value t295927[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19148)}; construct(G.ShopVoice_6043, t295927, uint32_t(3)); }); Value v_119691 = t295926; 
(void)({ const Value t295928 = v_119691; set(self, NM(188), t295928, SITE(198988)); t295928; });
(void)({ const Value t295929 = Value(function(w23008, "", 0, {}, 2)); set(self, NM(131), t295929, SITE(198989)); t295929; });
(void)({ const double t295930 = 0.0; set(self, NM(391), Value(t295930), SITE(198990)); t295930; });
(void)({ const Value t295931 = TX(2); set(self, NM(2198), t295931, SITE(198991)); t295931; });
return self;
}
// once 187299
Value w23013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_119703 = c[0]; Value who3_119704 = c[1]; Value text2_119705 = c[2]; 
Value k_119706 = add(add(scene3_119703, who3_119704), text2_119705);
if (equal(k_119706, get(self, NM(2198), SITE(199009)))) {
return Value(0.0);
}
(void)({ const Value t295959 = k_119706; set(self, NM(2198), t295959, SITE(199010)); t295959; });
return ({ const Value t295960 = self; ({ const Value t295961[] = {scene3_119703, who3_119704, text2_119705}; invoke(t295960, NM(1135), SITE(199011), t295961, uint32_t(3)); }); });
}
// unpark 188509
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value t_119875 = c[0]; 
if (truthy(({ const Value t296785 = ({ const Value t296784 = ({ const bool t296783 = !truthy(G.handOn_6599); t296783 ? Value(t296783) : G.aided_6552; }); truthy(t296784) ? t296784 : Value(G.pulled_6604); }); truthy(t296785) ? t296785 : Value((!G.handSelf_6602 && less(G.drawn_6621, Value(0.0), 1))); }))) {
return undefined;
}
Value g_119876 = get(t_119875, NM(38), SITE(199821));
if (!truthy(g_119876)) {
(void)(G.heldIn_6619 = Value(0.0));
}
if (!G.handSelf_6602) {
{
if ((((((!equal(get(G.S36_6506, NM(1183), SITE(199822)), TX(39)) && less(get(G.S36_6506, NM(1994), SITE(199823)), Value(0.05), 1)) && !equal(g_119876, Value(0.0))) && less(get(G.S36_6506, NM(2096), SITE(199824)), Value(0.6), 0)) && less(get(t_119875, NM(2498), SITE(199825)), Value(0.0), 1)) && (std::fabs(num(get(t_119875, NM(1959), SITE(199826)))) < 4.0))) {
(void)({ const Value t296786[] = {Value(false)}; call(G.hand6_6603, undefined, t296786, uint32_t(1)); });
}
return undefined;
}
}
double up6_119877 = (num(({ const Value t296790 = ({ Value t296788; t296788 = ({ const Value t296789 = get(G.tour_6800, NM(151), SITE(199827)); if (t296789.none()) goto L296787; element(t296789, 0.0); }); L296787: t296788; }); truthy(t296790) ? t296790 : Value(0.0); })) * Jsign(num(g_119876)));
if (truthy((less(get(G.S36_6506, NM(1994), SITE(199834)), Value(0.05), 1) ? Value(((!equal(g_119876, Value(0.0)) && less(get(G.S36_6506, NM(2096), SITE(199828)), Value(0.6), 0)) && less(get(t_119875, NM(2498), SITE(199829)), Value(0.0), 1))) : ({ const Value t296793 = ({ const bool t296792 = ((((!equal(g_119876, Value(0.0)) && !equal(g_119876, G.heldIn_6619)) && !truthy(get(t_119875, NM(2569), SITE(199830)))) && less(get(G.S36_6506, NM(2096), SITE(199831)), Value(0.6), 0)) && less(get(t_119875, NM(2498), SITE(199832)), Value(0.0), 1)); !t296792 ? Value(t296792) : ({ const Value t296791 = call(G.easy_6663, undefined, nullptr, uint32_t(0)); truthy(t296791) ? t296791 : get(G.S36_6506, NM(1858), SITE(199833)); }); }); !truthy(t296793) ? t296793 : Value((up6_119877 < 0.02)); })))) {
{
(void)(G.handSelf_6602 = false);
(void)({ const Value t296794[] = {Value(false)}; call(G.hand6_6603, undefined, t296794, uint32_t(1)); });
}
}
return undefined;
}
// power 188672
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value v_119895 = c[0]; 
(void)({ const Value t296907 = G.host4_6487; ({ const Value t296908[] = {TX(2796), made(SHAPE(69), {v_119895})}; invoke(t296907, NM(2494), SITE(199914), t296908, uint32_t(2)); }); });
if (truthy(v_119895)) {
(void)({ const Value t296909[] = {Value(15.0)}; call(G.buzz_6544, undefined, t296909, uint32_t(1)); });
}
return undefined;
}
// function 189313
Value w23331(const Call& c) { Globals& G = *now_; (void)c;     Value p_120118 = c[0]; Value i_120119 = c[1]; 
return ({ const Value t297811[] = {p_120118, i_120119, TX(13)}; call(G.padPart_6754, undefined, t297811, uint32_t(3)); });
}
// untag 189331
Value w23341(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297842[] = {G.tagT_6769}; call(global(NM(1291), SITE(200745)), undefined, t297842, uint32_t(1)); });
(void)({ const bool t297843 = true; set(G.TAG2_6768, NM(1120), Value(t297843), SITE(200746)); t297843; });
return undefined;
}
// function 189790
Value w23408(const Call& c) { Globals& G = *now_; (void)c;     Value e_120213 = c[0]; 
if (truthy(({ const bool t298397 = equal(get(get(e_120213, NM(3799), SITE(201189)), NM(50), SITE(201190)), TX(19709)); !t298397 ? Value(t298397) : ({ const Value t298395 = G.evening2_6722; ({ const Value t298396[] = {get(get(e_120213, NM(3799), SITE(201191)), NM(536), SITE(201192))}; invoke(t298395, NM(4396), SITE(201193), t298396, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t298398 = get(e_120213, NM(3799), SITE(201194)); invoke(t298398, NM(1362), SITE(201195), nullptr, uint32_t(0)); });
(void)f6683(TX(2989), Value(true));
}
}
return undefined;
}
// tank 189945
Value w23424(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_6506, NM(1099), SITE(201230)), NM(557), SITE(201231)), NM(251), SITE(201232));
}
// toward2 190213
Value w23490(const Call& c) { (void)c;     Value v_120286 = c[0]; 
return (equal(v_120286, TX(3318)) ? f6683(TX(2989), undefined) : f6691(v_120286, undefined));
}
// keep3 190319
Value w23510(const Call& c) { Globals& G = *now_; (void)c;     Value f3_120301 = c[0]; 
Value k0_120302 = G.openK_6716; Value o_120303 = G.focusOn_6836; Value d_120304 = ({ const Value t298741 = o_120303; !truthy(t298741) ? t298741 : ({ Obj* t298740 = object(1); copyInto(t298740, get(o_120303, NM(80), SITE(201490))); Value{t298740}; }); }); Value n3_120305 = ({ const Value t298742 = call(G.things20_6835, undefined, nullptr, uint32_t(0)); ({ const Value t298743[] = {o_120303}; invoke(t298742, NM(383), SITE(201491), t298743, uint32_t(1)); }); });
(void)call(f3_120301, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6833, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t298744[] = {null}; call(G.point_6837, undefined, t298744, uint32_t(1)); });
}
if (!equal(G.openK_6716, k0_120302)) {
return ({ const Value t298745[] = {(truthy(G.openK_6716) ? call(G.first3_6839, undefined, nullptr, uint32_t(0)) : ({ const Value t298747 = ({ const Value t298746[] = {k0_120302}; call(G.lineOf_6840, undefined, t298746, uint32_t(1)); }); truthy(t298747) ? t298747 : call(G.first3_6839, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6837, undefined, t298745, uint32_t(1)); });
}
Value l_120306 = call(G.things20_6835, undefined, nullptr, uint32_t(0));
(void)({ const Value t298748[] = {(truthy(({ const Value t298753 = l_120306; ({ const Value t298754[] = {o_120303}; invoke(t298753, NM(306), SITE(201494), t298754, uint32_t(1)); }); })) ? o_120303 : ({ const Value t298752 = ({ const Value t298751 = ({ const Value t298749 = l_120306; ({ const Value t298750[] = {Value(function(w23511, "", 1, {d_120304}, 2))}; invoke(t298749, NM(381), SITE(201492), t298750, uint32_t(1)); }); }); truthy(t298751) ? t298751 : element(l_120306, Jmin(Jmax(0.0, num(n3_120305)), (num(lengthOf(l_120306, SITE(201493))) - 1.0))); }); truthy(t298752) ? t298752 : call(G.first3_6839, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6837, undefined, t298748, uint32_t(1)); });
return undefined;
}
// function 190390
Value w23552(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6844, undefined, nullptr, uint32_t(0))) ? ({ const Value t298809[] = {Value(1.0)}; call(G.next2_6672, undefined, t298809, uint32_t(1)); }) : ({ const bool t298810 = equal(get(G.S36_6506, NM(348), SITE(201539)), TX(3025)); !t298810 ? Value(t298810) : call(G.togDemo_6696, undefined, nullptr, uint32_t(0)); }));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f62, "flow.js:11 lone"},
{(const void*)f66, "trains.js:10 trainAt"},
{(const void*)w174, "germanykit.js:64 function"},
{(const void*)f203, "germanyview.js:10 timber"}, {(const void*)w203, "germanyview.js:10 timber"},
{(const void*)f374, "road.js:143 again4"},
{(const void*)w459, "road.js:192 function"},
{(const void*)w588, "bones.js:90 function"},
{(const void*)w735, "carart.js:1486 function"},
{(const void*)f807, "massif.js:22 all6"},
{(const void*)w889, "figure.js:211 cash"},
{(const void*)w932, "figure.js:215 drum"},
{(const void*)w935, "figure.js:215 baby"},
{(const void*)w1126, "roadstop.js:37 lines"},
{(const void*)f1197, "restplace.js:82 table2"},
{(const void*)f1300, "stationlocal.js:110 h4"},
{(const void*)w1474, "stationwild.js:39 function"},
{(const void*)g1568, "stationrest.js:50 function"}, {(const void*)w1568, "stationrest.js:50 function"},
{(const void*)w1593, "stationrest.js:59 function"},
{(const void*)g1625, "stationrest.js:73 function"}, {(const void*)w1625, "stationrest.js:73 function"},
{(const void*)f1636, "stationmoonrest.js:13 O2"},
{(const void*)g1673, "stationmoonrest.js:41 function"}, {(const void*)w1673, "stationmoonrest.js:41 function"},
{(const void*)g1690, "stationplays.js:31 chat"}, {(const void*)w1690, "stationplays.js:31 chat"},
{(const void*)g1750, "stationmoon.js:31 function"}, {(const void*)w1750, "stationmoon.js:31 function"},
{(const void*)w1753, "stationmoon.js:31 function"},
{(const void*)g1766, "stationmoon.js:34 function"}, {(const void*)w1766, "stationmoon.js:34 function"},
{(const void*)w1778, "stationway.js:22 function"},
{(const void*)w2097, "roadpaint.js:113 function"},
{(const void*)f2224, "gate.js:41 fit5"},
{(const void*)w2320, "roadview.js:429 function"},
{(const void*)w2500, "roadview.js:766 tone"},
{(const void*)f2545, "roadview.js:203 frost"}, {(const void*)w2545, "roadview.js:203 frost"},
{(const void*)w2618, "roadview.js:631 function"},
{(const void*)f2652, "roadview.js:868 end2"},
{(const void*)f2658, "roadview.js:874 feet4"},
{(const void*)f2673, "roadview.js:898 G21"},
{(const void*)w2698, "alpsland.js:78 function"},
{(const void*)f2798, "nevadaland.js:71 dumps"},
{(const void*)f2844, "nevadaland.js:169 r"},
{(const void*)w2846, "nevadaland.js:169 function"},
{(const void*)f2869, "nevadasights.js:168 haul2"},
{(const void*)w2949, "africaview.js:91 Y"},
{(const void*)f3000, "africamarket.js:63 word4"},
{(const void*)w3051, "asiaview.js:148 function"},
{(const void*)f3057, "asiaview.js:151 seen2"},
{(const void*)f3073, "asiaview.js:176 ok2"},
{(const void*)f3128, "asiaplaces.js:103 town2"},
{(const void*)f3129, "asiaplaces.js:104 r"}, {(const void*)w3129, "asiaplaces.js:104 r"},
{(const void*)w3161, "africaplaces.js:46 function"},
{(const void*)f3219, "floridaview.js:100 r"},
{(const void*)f3224, "floridaview.js:117 at18"},
{(const void*)w3297, "floridaplaces.js:128 function"},
{(const void*)f3338, "moonstamp.js:36 stamp"},
{(const void*)w3350, "moontown.js:143 kiosk"},
{(const void*)f3371, "mooncity.js:45 frame"},
{(const void*)f3398, "mooncity.js:95 P15"}, {(const void*)w3398, "mooncity.js:95 P15"},
{(const void*)w3424, "mooncity.js:110 function"},
{(const void*)w3543, "mooncity.js:247 css"},
{(const void*)f3590, "moonlockview.js:75 frame2"},
{(const void*)w3834, "japantokyo.js:216 function"},
{(const void*)w3855, "japantokyo.js:235 function"},
{(const void*)w3882, "japansights.js:21 function"},
{(const void*)f3900, "japansights.js:58 zojo"}, {(const void*)w3900, "japansights.js:58 zojo"},
{(const void*)f3931, "japanplaces.js:11 W9"},
{(const void*)f3973, "coarse.js:34 mantled"},
{(const void*)w4025, "gorge.js:56 function"},
{(const void*)w4044, "gorge.js:81 function"},
{(const void*)w4121, "earth.js:77 function"},
{(const void*)f4218, "portal.js:11 hill"},
{(const void*)f4228, "portal.js:34 high4"},
{(const void*)f4433, "form3.js:159 uv"},
{(const void*)f4637, "meet.js:18 slab3"},
{(const void*)w4834, "solid.js:24 function"},
{(const void*)w4847, "solid.js:39 function"},
{(const void*)w4941, "solid.js:95 function"},
{(const void*)f5054, "traffic.js:336 tail2"},
{(const void*)f5061, "traffic.js:376 stack2"},
{(const void*)f5081, "traffic.js:620 monowheel"},
{(const void*)w5107, "rows.js:9 function"},
{(const void*)f5128, "marks.js:12 rubber"},
{(const void*)w5302, "board.js:61 function"},
{(const void*)f5314, "board.js:78 path4"},
{(const void*)w5446, "builder.js:42 function"},
{(const void*)w5470, "builder.js:69 ok"},
{(const void*)f5558, "careerroad.js:48 drop4"},
{(const void*)w5698, "career.js:702 function"},
{(const void*)w5774, "career.js:890 function"},
{(const void*)w5846, "shopyard.js:26 function"},
{(const void*)w5870, "shoprudy.js:34 function"},
{(const void*)w5921, "shopmarta.js:20 function"},
{(const void*)w5972, "shopollie.js:55 function"},
{(const void*)w6095, "shophome.js:48 function"},
{(const void*)w6216, "shopshed.js:171 view"},
{(const void*)w6224, "shopshed.js:186 fx"},
{(const void*)w6274, "shopshed.js:240 function"},
{(const void*)w6452, "shopacts.js:147 view"},
{(const void*)w6453, "shopacts.js:147 function"},
{(const void*)w6528, "shopdeal.js:113 function"},
{(const void*)w6598, "storynear.js:73 function"},
{(const void*)f6635, "main.js:49 describe"}, {(const void*)w6635, "main.js:49 describe"},
{(const void*)f6695, "main.js:526 placeOn"},
{(const void*)f6697, "main.js:527 sitIn"},
{(const void*)w6713, "main.js:607 function"},
{(const void*)w6831, "draw.js:179 keys"},
{(const void*)w6835, "draw.js:188 band"},
{(const void*)w6942, "draw.js:351 function"},
{(const void*)w7011, "dials2.js:116 back"},
{(const void*)w7034, "dials2.js:183 function"},
{(const void*)w7061, "dials2.js:257 max"},
{(const void*)w7137, "dials2.js:431 max"},
{(const void*)w7139, "dials2.js:437 function"},
{(const void*)w7164, "dials.js:38 hear"},
{(const void*)f7202, "dials.js:99 shape12"},
{(const void*)w7224, "dials.js:138 figs"},
{(const void*)w7256, "dials.js:186 live"},
{(const void*)f7327, "dials.js:365 D10"},
{(const void*)w7416, "dials.js:464 live"},
{(const void*)w7449, "dials.js:579 function"},
{(const void*)w7540, "clocks.js:216 function"},
{(const void*)w7759, "peoples.js:47 mark"},
{(const void*)w7773, "built.js:30 begins"},
{(const void*)w7830, "germanykit.js:68 mirrorPx"},
{(const void*)w7966, "germanchurches.js:40 draw"},
{(const void*)f7973, "germanchurches.js:62 age2"},
{(const void*)w7980, "germanydom.js:10 arches"},
{(const void*)w7987, "germanydom.js:21 stone"},
{(const void*)w8010, "germanydom.js:58 r"},
{(const void*)w8179, "alpsview.js:63 function"},
{(const void*)w8236, "alpsview.js:150 function"},
{(const void*)w8325, "germanysights.js:131 interchange"},
{(const void*)w8554, "road.js:7 dice2"},
{(const void*)w8664, "paint.js:97 wear3"},
{(const void*)w8698, "bones.js:43 function"},
{(const void*)w8736, "dusk.js:41 function"},
{(const void*)w8851, "roadcars.js:10 function"},
{(const void*)w8869, "roadcars.js:82 bikes"},
{(const void*)w8908, "roadhorn.js:68 function"},
{(const void*)w9146, "roadround.js:36 ours"},
{(const void*)w9147, "roadpast.js:9 heavy"},
{(const void*)w9195, "traffic.js:36 function"},
{(const void*)f9220, "traffic.js:101 go4"},
{(const void*)w9275, "figure.js:17 call"},
{(const void*)w9276, "figure.js:18 talk"},
{(const void*)w9340, "figure.js:83 shoulder"},
{(const void*)w9431, "wildkin.js:90 spines"},
{(const void*)w9593, "stationkinds.js:34 function"},
{(const void*)g9749, "stationrest.js:28 function"}, {(const void*)w9749, "stationrest.js:28 function"},
{(const void*)g9829, "stationplays.js:112 function"}, {(const void*)w9829, "stationplays.js:112 function"},
{(const void*)w9847, "stationplays.js:121 function"},
{(const void*)g9852, "stationplays.js:125 function"}, {(const void*)w9852, "stationplays.js:125 function"},
{(const void*)g9920, "stationlife.js:105 car"}, {(const void*)w9920, "stationlife.js:105 car"},
{(const void*)w10143, "roadherd.js:17 spot"},
{(const void*)w10161, "roadherd.js:52 function"},
{(const void*)w10176, "shopwrecks.js:1 pen"},
{(const void*)w10265, "roadage.js:59 function"},
{(const void*)w10269, "roadage.js:71 strips"},
{(const void*)w10358, "cloudpaint.js:10 perlin"},
{(const void*)w10502, "weather.js:150 gusty"},
{(const void*)w10529, "wild.js:15 when"},
{(const void*)w10568, "wild.js:83 at18"},
{(const void*)w10633, "weatherview.js:73 fronts"},
{(const void*)w10654, "weatherview.js:117 function"},
{(const void*)w10660, "weatherview.js:135 look"},
{(const void*)w10776, "shopthings.js:137 drainer"},
{(const void*)w10784, "shopwrecks.js:4 lift"},
{(const void*)w10788, "shopwrecks.js:6 function"},
{(const void*)w10826, "shopwrecks.js:107 plan"},
{(const void*)w10843, "outside.js:14 doomed"},
{(const void*)w10858, "roaddust.js:35 drag"},
{(const void*)w10862, "roaddust.js:45 lit"},
{(const void*)f10885, "roadpaint.js:9 g"},
{(const void*)w10937, "stills.js:15 constructor"},
{(const void*)w10980, "sites.js:55 truck"},
{(const void*)w10985, "sites.js:61 mast"},
{(const void*)w11022, "sites.js:115 container"},
{(const void*)w11045, "sites.js:141 tyres"},
{(const void*)w11061, "sites.js:152 hall"},
{(const void*)w11180, "roadview.js:157 function"},
{(const void*)w11408, "alpslittles.js:15 netboats"},
{(const void*)w11566, "nevadaview.js:228 arch"},
{(const void*)w11620, "nevadaview.js:287 stall"},
{(const void*)w11826, "nevadasights.js:57 function"},
{(const void*)w11875, "nevadasights.js:115 lakesail"},
{(const void*)w11953, "nevadalittles.js:36 saltcamp"},
{(const void*)w12061, "nevadalittles.js:172 ditchkids"},
{(const void*)w12063, "nevadalittles.js:174 tractorold"},
{(const void*)w12166, "africaplants.js:9 umbrella4"},
{(const void*)w12228, "africahouses.js:12 all2"},
{(const void*)w12250, "africalittles.js:31 zebras"},
{(const void*)w12420, "africaview.js:75 airstrip"},
{(const void*)w12453, "stalls.js:18 function"},
{(const void*)w12492, "africamarket.js:21 function"},
{(const void*)w12583, "asiaview.js:55 thicket"},
{(const void*)w12636, "asiaview.js:244 kilns"},
{(const void*)w12700, "asiaview.js:357 washing"},
{(const void*)w12725, "asiaview.js:431 function"},
{(const void*)w12885, "africaplaces.js:138 ropebridge"},
{(const void*)w12915, "africaplaces.js:168 desertwell"},
{(const void*)w12942, "africaplaces.js:203 penguins"},
{(const void*)w13001, "africa.js:57 dry"},
{(const void*)w13016, "africa.js:111 dry"},
{(const void*)w13055, "asiabazaar.js:23 cane"},
{(const void*)w13195, "floridaview.js:31 seaoats"},
{(const void*)w13223, "floridaview.js:158 function"},
{(const void*)f13351, "floridaview.js:353 r"}, {(const void*)w13351, "floridaview.js:353 r"},
{(const void*)w13558, "floridacity.js:42 terrace3"},
{(const void*)w13585, "florida.js:23 palms"},
{(const void*)w13664, "moonplace.js:25 chapter"},
{(const void*)w13682, "moonstamp.js:10 constructor"},
{(const void*)w13773, "moontown.js:61 ramp"},
{(const void*)w13829, "mooncity.js:5 hx5"},
{(const void*)w13866, "mooncity.js:92 lookOf5"},
{(const void*)w13928, "moonlockview.js:25 function"},
{(const void*)f14013, "moonstation.js:72 mat5"}, {(const void*)w14013, "moonstation.js:72 mat5"},
{(const void*)w14030, "dreamview.js:15 function"},
{(const void*)w14145, "japankit.js:47 soft6"},
{(const void*)w14164, "japankit.js:84 function"},
{(const void*)w14235, "japantokyo.js:153 function"},
{(const void*)w14283, "japansights.js:78 quay3"},
{(const void*)w14313, "japanplaces.js:42 sawmill"},
{(const void*)w14323, "japanplaces.js:53 pleasureship"},
{(const void*)w14344, "japanplaces.js:74 function"},
{(const void*)w14392, "japanlittles.js:33 limitOf"},
{(const void*)w14464, "japanlittles.js:112 anglers"},
{(const void*)w14572, "japan.js:86 species"},
{(const void*)w14635, "stamps.js:24 function"},
{(const void*)w14653, "stamps.js:48 sizeOf"},
{(const void*)w14837, "portal.js:6 dim7"},
{(const void*)w14865, "stop.js:14 tools"},
{(const void*)w15088, "moon.js:157 o"},
{(const void*)w15232, "form3.js:170 apartX"},
{(const void*)w15297, "loose.js:50 move"},
{(const void*)w15300, "cast.js:7 one5"},
{(const void*)w15332, "skyline.js:10 japan"},
{(const void*)w15337, "wetland.js:6 function"},
{(const void*)w15387, "scene.js:81 peg"},
{(const void*)w15439, "scene.js:180 cuts"},
{(const void*)w15489, "scene.js:215 function"},
{(const void*)w15524, "scene.js:245 grown"},
{(const void*)w15595, "scene.js:318 wooded"},
{(const void*)w15644, "scene.js:377 function"},
{(const void*)w15685, "scene.js:447 bare"},
{(const void*)w15919, "traffic.js:190 lid"},
{(const void*)w15963, "traffic.js:272 lid"},
{(const void*)w16036, "traffic.js:409 first"},
{(const void*)w16040, "traffic.js:415 back"},
{(const void*)w16081, "traffic.js:475 back"},
{(const void*)w16089, "traffic.js:493 L5"},
{(const void*)w16128, "traffic.js:559 rear"},
{(const void*)w16133, "traffic.js:570 function"},
{(const void*)f16297, "young.js:7 D10"},
{(const void*)w16646, "cars2.js:246 dash"},
{(const void*)w16654, "cars2.js:355 front"},
{(const void*)w16660, "cars2.js:427 bonnet"},
{(const void*)w16729, "hoods.js:64 draw"},
{(const void*)w16775, "out.js:6 sub2"},
{(const void*)w16848, "maker.js:15 function"},
{(const void*)w16950, "moonview.js:56 function"},
{(const void*)f16952, "moonview.js:60 one9"},
{(const void*)f17050, "others.js:61 P15"}, {(const void*)w17050, "others.js:61 P15"},
{(const void*)w17117, "view.js:29 look"},
{(const void*)w17129, "view.js:59 function"},
{(const void*)w17152, "view.js:80 function"},
{(const void*)w17245, "room.js:52 sh3"},
{(const void*)w17261, "young.js:3 crank2"},
{(const void*)w17362, "cab.js:26 health"},
{(const void*)w17368, "cab.js:28 function"},
{(const void*)w17439, "scene.js:87 function"},
{(const void*)w17558, "scene.js:520 laid"},
{(const void*)w17700, "strip.js:14 setCar"},
{(const void*)w17713, "strip.js:33 wear"},
{(const void*)w17802, "garage.js:33 show4"},
{(const void*)w17842, "garage.js:85 function"},
{(const void*)w17863, "together.js:10 myCar"},
{(const void*)w17864, "together.js:10 function"},
{(const void*)w17871, "evening.js:22 two"},
{(const void*)w17881, "evening.js:45 typed"},
{(const void*)w18021, "surroundlife.js:20 function"},
{(const void*)w18071, "surroundlife.js:72 function"},
{(const void*)w18140, "surroundlife.js:145 function"},
{(const void*)w18239, "surround.js:39 function"},
{(const void*)w18507, "station.js:127 function"},
{(const void*)w18626, "announcer.js:57 function"},
{(const void*)w18640, "announcer.js:69 news2"},
{(const void*)w18641, "announcer.js:69 function"},
{(const void*)w18702, "announcer.js:117 function"},
{(const void*)w18709, "announcer.js:128 function"},
{(const void*)w18758, "stage.js:122 function"},
{(const void*)w18865, "venue.js:128 function"},
{(const void*)w18920, "board.js:37 function"},
{(const void*)w18995, "roadaid.js:52 ahead2"},
{(const void*)w19021, "cast.js:13 step"},
{(const void*)w19033, "reins.js:12 ask"},
{(const void*)w19096, "tour.js:66 giveUp"},
{(const void*)w19155, "tour.js:224 paint"},
{(const void*)f19191, "tour.js:283 put7"},
{(const void*)f19201, "tour.js:295 need3"},
{(const void*)w19255, "hello.js:35 function"},
{(const void*)w19310, "pad.js:41 poll"},
{(const void*)w19449, "story.js:53 ask"},
{(const void*)w19479, "story.js:108 act"},
{(const void*)w19535, "story.js:217 lines"},
{(const void*)w19543, "story.js:233 ask"},
{(const void*)w19660, "story.js:422 ask"},
{(const void*)w19903, "career.js:462 quick"},
{(const void*)w20058, "career.js:598 function"},
{(const void*)w20102, "career.js:650 function"},
{(const void*)w20105, "career.js:650 net4"},
{(const void*)w20213, "career.js:1007 function"},
{(const void*)w20382, "careerrun.js:99 function"},
{(const void*)w20384, "careerrun.js:101 wait"},
{(const void*)w20409, "shoprudy.js:1 still"},
{(const void*)w20549, "shopollie.js:1 fits"},
{(const void*)w20572, "shopunder.js:9 heightFor"},
{(const void*)f20644, "shopollie.js:108 bl"},
{(const void*)w20651, "shopollie.js:110 function"},
{(const void*)w20687, "shopollie.js:178 at"},
{(const void*)w20760, "shopdrive.js:1 HIGH"},
{(const void*)w20790, "shopdrive.js:60 function"},
{(const void*)w20810, "shopdrive.js:70 lift5"},
{(const void*)w20890, "shophome.js:100 function"},
{(const void*)w20968, "shopshed.js:45 function"},
{(const void*)w21008, "shopshed.js:83 function"},
{(const void*)w21079, "shopshed.js:244 eased"},
{(const void*)w21085, "shoppaint.js:8 function"},
{(const void*)w21123, "shoplife.js:16 function"},
{(const void*)w21140, "shoplife.js:23 function"},
{(const void*)w21163, "shoplife.js:29 function"},
{(const void*)w21344, "shop.js:33 function"},
{(const void*)w21445, "shopview.js:18 function"},
{(const void*)w21497, "shopdeal.js:47 back"},
{(const void*)w21624, "firstplaces.js:55 function"},
{(const void*)w21750, "firstevening.js:131 function"},
{(const void*)w21791, "firstevening.js:179 function"},
{(const void*)w21832, "tin.js:47 frame"},
{(const void*)w21863, "tin.js:103 block"},
{(const void*)w21901, "lastweek.js:65 function"},
{(const void*)w21997, "weekcard.js:107 function"},
{(const void*)w22016, "weekcard.js:119 function"},
{(const void*)w22022, "weekcard.js:123 function"},
{(const void*)w22050, "weekcard.js:142 back"},
{(const void*)f22125, "weekcard.js:191 left"}, {(const void*)w22125, "weekcard.js:191 left"},
{(const void*)w22330, "storyart.js:132 over"},
{(const void*)w22355, "storyart.js:143 back"},
{(const void*)w22533, "storyart.js:222 function"},
{(const void*)w22553, "storyart.js:230 function"},
{(const void*)w22568, "storyart.js:247 function"},
{(const void*)w22682, "roadcards.js:45 nevada"},
{(const void*)w22692, "roadcards.js:52 function"},
{(const void*)w22728, "roadcards.js:79 live"},
{(const void*)w22729, "roadcards.js:79 function"},
{(const void*)w22737, "roadcards.js:81 function"},
{(const void*)w22745, "roadcards.js:86 live"},
{(const void*)w22803, "careerview.js:72 function"},
{(const void*)w22856, "careerview.js:143 purse"},
{(const void*)w22887, "careerview.js:170 steps_"},
{(const void*)w22931, "careerview.js:211 function"},
{(const void*)w22938, "careerview.js:216 function"},
{(const void*)w23007, "storyvoice.js:15 constructor"},
{(const void*)w23013, "storyvoice.js:21 once"},
{(const void*)w23130, "main.js:271 unpark"},
{(const void*)w23154, "main.js:289 power"},
{(const void*)w23331, "main.js:431 function"},
{(const void*)w23341, "main.js:440 untag"},
{(const void*)w23408, "main.js:500 function"},
{(const void*)w23424, "main.js:522 tank"},
{(const void*)w23490, "main.js:563 toward2"},
{(const void*)w23510, "main.js:583 keep3"},
{(const void*)w23552, "main.js:590 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
