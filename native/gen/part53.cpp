#include "game.hpp"
// vines 12343
Value f208(Value K_9077, Value q2_9078, Value T5_9079) { Globals& G = *now_; 
const Value t2590 = K_9077; needObject(t2590); Value c2_9080 = get(t2590, NM(154), SITE(1714)); Value L3_9081 = get(t2590, NM(186), SITE(1715)); Value css12_9082 = get(t2590, NM(248), SITE(1716)); Value mixc17_9083 = get(t2590, NM(249), SITE(1717)); const Value t2591 = T5_9079; needObject(t2591); Value m3_9084 = get(t2591, NM(250), SITE(1718)); Value X_9085 = get(t2591, NM(108), SITE(1719)); Value z_9086 = get(t2591, NM(133), SITE(1720)); Value r_9087 = get(t2591, NM(152), SITE(1721)); double doy_9088 = Jmod(num(({ Value t2592 = get(get(K_9077, NM(144), SITE(1722)), NM(366), SITE(1723)); add(t2592, Value((num(get(get(K_9077, NM(146), SITE(1724)), NM(147), SITE(1725))) / 24.0))); })), 365.0); Value leaf4_9089 = ({ const Value t2597 = ({ const Value t2594 = ({ const Value t2593[] = {Value(doy_9088)}; call(G.VINES_501, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {Value(double(i32((num(({ const Value t2596[] = {Value(1.0)}; call(r_9087, undefined, t2596, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2594, undefined, t2595, uint32_t(1)); }); }); ({ const Value t2598[] = {Value(function(w209, "", 2, {}, 2))}; invoke(t2597, NM(16), SITE(1726), t2598, uint32_t(1)); }); }); double n3_9090 = (14.0 + double(i32((num(({ const Value t2599[] = {Value(2.0)}; call(r_9087, undefined, t2599, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9091 = ((doy_9088 < 118.0) || (doy_9088 > 322.0)); bool pick7_9092 = ((((doy_9088 > 262.0) && (doy_9088 < 296.0)) && less(get(get(K_9077, NM(186), SITE(1727)), NM(367), SITE(1728)), Value((-0.5)), 1)) && less(get(get(K_9077, NM(145), SITE(1729)), NM(128), SITE(1730)), Value(0.2), 0));
for (Walk t2600(listed({Value(3.0), Value(0.0)})); t2600.next();) { Value d_9095 = t2600.now();
{

(void)({ const Value t2601 = c2_9080; invoke(t2601, NM(174), SITE(1731), nullptr, uint32_t(0)); });
{ double e_9102 = 0.0;
for (; (e_9102 <= n3_9090); (e_9102 = (e_9102 + 1.0))) {
{
double a2_9103 = ((e_9102 - (n3_9090 / 2.0)) * 1.9);
(void)({ const Value t2603 = c2_9080; ({ const Value t2604[] = {f211(a2_9103, T5_9079, X_9085), Value(f210(a2_9103, T5_9079, X_9085, d_9095, m3_9084))}; invoke(t2603, NM(181), SITE(1732), t2604, uint32_t(2)); }); });
(void)({ const Value t2605 = c2_9080; ({ const Value t2606[] = {f211(a2_9103, T5_9079, X_9085), Value(({ double t2607 = f210(a2_9103, T5_9079, X_9085, d_9095, m3_9084); (t2607 - (1.9 * num(m3_9084))); }))}; invoke(t2605, NM(180), SITE(1733), t2606, uint32_t(2)); }); });
}
} }
(void)({ const Value t2610 = ({ const Value t2608 = T5_9079; ({ const Value t2609[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2608, NM(176), SITE(1734), t2609, uint32_t(1)); }); }); set(c2_9080, NM(173), t2610, SITE(1735)); t2610; });
(void)({ const double t2611 = Jmax(0.8, (0.09 * num(m3_9084))); set(c2_9080, NM(177), Value(t2611), SITE(1736)); t2611; });
(void)({ const Value t2612 = c2_9080; invoke(t2612, NM(178), SITE(1737), nullptr, uint32_t(0)); });
(void)({ const Value t2613 = c2_9080; invoke(t2613, NM(174), SITE(1738), nullptr, uint32_t(0)); });
{ double e_9104 = 0.0;
for (; (e_9104 < (n3_9090 * 2.0)); (e_9104 = (e_9104 + 1.0))) {
{
double a2_9105 = ((((e_9104 / 2.0) - (n3_9090 / 2.0)) + 0.25) * 1.9); double u_9106 = (0.16 * (num(({ const Value t2615[] = {Value(e_9104), get(q2_9078, NM(135), SITE(1739)), d_9095}; call(G.hash_228, undefined, t2615, uint32_t(3)); })) - 0.5));
(void)({ const Value t2616 = c2_9080; ({ const Value t2617[] = {f211(a2_9105, T5_9079, X_9085), Value(f210(a2_9105, T5_9079, X_9085, d_9095, m3_9084))}; invoke(t2616, NM(181), SITE(1740), t2617, uint32_t(2)); }); });
(void)({ const Value t2618 = c2_9080; ({ const Value t2619[] = {f211((a2_9105 + (u_9106 * 2.0)), T5_9079, X_9085), Value(({ double t2620 = f210(a2_9105, T5_9079, X_9085, d_9095, m3_9084); (t2620 - (0.4 * num(m3_9084))); })), f211((a2_9105 + u_9106), T5_9079, X_9085), Value(({ double t2621 = f210(a2_9105, T5_9079, X_9085, d_9095, m3_9084); (t2621 - (0.85 * num(m3_9084))); }))}; invoke(t2618, NM(227), SITE(1741), t2619, uint32_t(4)); }); });
}
} }
(void)({ const Value t2624 = ({ const Value t2622 = T5_9079; ({ const Value t2623[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2622, NM(176), SITE(1742), t2623, uint32_t(1)); }); }); set(c2_9080, NM(173), t2624, SITE(1743)); t2624; });
(void)({ const double t2625 = Jmax(0.7, (0.06 * num(m3_9084))); set(c2_9080, NM(177), Value(t2625), SITE(1744)); t2625; });
(void)({ const Value t2626 = c2_9080; invoke(t2626, NM(178), SITE(1745), nullptr, uint32_t(0)); });
(void)({ const Value t2627 = c2_9080; invoke(t2627, NM(174), SITE(1746), nullptr, uint32_t(0)); });
double a0_9098 = (((-n3_9090) / 2.0) * 1.9); double a1_9099 = ((n3_9090 / 2.0) * 1.9);
if (bare6_9091) {
{
{ double a2_9107 = a0_9098;
for (; (a2_9107 < a1_9099); (void)(a2_9107 = (a2_9107 + 0.63))) {
{
(void)({ const Value t2629 = c2_9080; ({ const Value t2630[] = {f211(a2_9107, T5_9079, X_9085), Value(({ double t2631 = f210(a2_9107, T5_9079, X_9085, d_9095, m3_9084); (t2631 - (0.8 * num(m3_9084))); }))}; invoke(t2629, NM(181), SITE(1747), t2630, uint32_t(2)); }); });
(void)({ const Value t2632 = c2_9080; ({ const Value t2633[] = {({ Value t2634 = f211(a2_9107, T5_9079, X_9085); add(t2634, Value((0.2 * num(m3_9084)))); }), Value(({ double t2635 = f210(a2_9107, T5_9079, X_9085, d_9095, m3_9084); (t2635 - (1.3 * num(m3_9084))); })), ({ Value t2637 = f211(a2_9107, T5_9079, X_9085); add(t2637, Value(((num(({ const Value t2636[] = {Value(double(i32((a2_9107 * 9.0)) | i32(0.0))), d_9095}; call(G.hash_228, undefined, t2636, uint32_t(2)); })) - 0.3) * num(m3_9084)))); }), Value(({ double t2638 = f210(a2_9107, T5_9079, X_9085, d_9095, m3_9084); (t2638 - (1.75 * num(m3_9084))); }))}; invoke(t2632, NM(227), SITE(1748), t2633, uint32_t(4)); }); });
}
} }
(void)({ const Value t2641 = ({ const Value t2639 = T5_9079; ({ const Value t2640[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2639, NM(176), SITE(1749), t2640, uint32_t(1)); }); }); set(c2_9080, NM(173), t2641, SITE(1750)); t2641; });
(void)({ const double t2642 = 0.8; set(c2_9080, NM(177), Value(t2642), SITE(1751)); t2642; });
(void)({ const Value t2643 = c2_9080; invoke(t2643, NM(178), SITE(1752), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9108 = 0.0;
for (; (e_9108 < n3_9090); (e_9108 = (e_9108 + 1.0))) {
{
double s2_9109 = ({ double t2646 = ({ double t2645 = (num(get(q2_9078, NM(135), SITE(1753))) * 40.0); (t2645 + e_9108); }); (t2646 + (num(d_9095) * 7.0)); }); double a2_9110 = ({ double t2648 = (((e_9108 - (n3_9090 / 2.0)) + 0.5) * 1.9); (t2648 + (0.3 * (num(({ const Value t2647[] = {Value(s2_9109), Value(1.0)}; call(G.hash_228, undefined, t2647, uint32_t(2)); })) - 0.5))); }); double w_9111 = (1.12 + (0.3 * num(({ const Value t2649[] = {Value(s2_9109), Value(2.0)}; call(G.hash_228, undefined, t2649, uint32_t(2)); })))); Value X02_9112 = f211(a2_9110, T5_9079, X_9085); double Y02_9113 = f210(a2_9110, T5_9079, X_9085, d_9095, m3_9084); double up6_9114 = (1.65 + (0.35 * num(({ const Value t2650[] = {Value(s2_9109), Value(3.0)}; call(G.hash_228, undefined, t2650, uint32_t(2)); })))); double lo_9115 = (0.42 + (0.2 * num(({ const Value t2651[] = {Value(s2_9109), Value(4.0)}; call(G.hash_228, undefined, t2651, uint32_t(2)); }))));
{ double v_9116 = 0.0;
for (; (v_9116 <= 11.0); (v_9116 = (v_9116 + 1.0))) {
{
double u_9117 = ({ double t2653 = (v_9116 / 11.0); (t2653 * G.TAU10_488); }); double r4_9118 = (0.88 + (0.26 * num(({ const Value t2654[] = {Value(s2_9109), Value(Jmod(v_9116, 11.0)), Value(5.0)}; call(G.hash_228, undefined, t2654, uint32_t(3)); }))));
(void)({ const Value t2655 = c2_9080; const Value t2656 = element(t2655, (truthy(v_9116) ? TX(106) : TX(107))); ({ const Value t2657[] = {add(X02_9112, Value((((std::cos(u_9117) * w_9111) * r4_9118) * num(m3_9084)))), Value((Y02_9113 - ((((up6_9114 + lo_9115) / 2.0) + (((std::sin(u_9117) * (up6_9114 - lo_9115)) / 2.0) * r4_9118)) * num(m3_9084))))}; call(t2656, t2655, t2657, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2668 = ({ const Value t2658[] = {({ const Value t2659[] = {({ const Value t2660 = K_9077; ({ const Value t2661[] = {z_9086, ({ const Value t2662 = K_9077; ({ const Value t2663[] = {({ const Value t2664 = L3_9081; ({ const Value t2665[] = {({ const Value t2666 = leaf4_9089; ({ const Value t2667[] = {Value(function(w212, "", 1, {d_9095}, 2))}; invoke(t2666, NM(16), SITE(1754), t2667, uint32_t(1)); }); })}; invoke(t2664, NM(282), SITE(1755), t2665, uint32_t(1)); }); })}; invoke(t2662, NM(296), SITE(1756), t2663, uint32_t(1)); }); })}; invoke(t2660, NM(299), SITE(1757), t2661, uint32_t(2)); }); }), get(L3_9081, NM(78), SITE(1758)), Value((0.35 * num(get(L3_9081, NM(218), SITE(1759)))))}; call(mixc17_9083, undefined, t2659, uint32_t(3)); })}; call(css12_9082, undefined, t2658, uint32_t(1)); }); set(c2_9080, NM(25), t2668, SITE(1760)); t2668; });
(void)({ const Value t2669 = c2_9080; invoke(t2669, NM(176), SITE(1761), nullptr, uint32_t(0)); });
if (!truthy(d_9095)) {
for (Walk t2670(listed({listed({G.BLACK4_491, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2670.next();) { const Value t2671 = listOf(t2670.now()); Value w__9120 = element(t2671, 0.0); Value k_9121 = element(t2671, 1.0);
{
(void)({ const Value t2672 = c2_9080; invoke(t2672, NM(174), SITE(1762), nullptr, uint32_t(0)); });
{ double e_9122 = 0.0;
for (; (e_9122 < (n3_9090 * 4.0)); (e_9122 = (e_9122 + 1.0))) {
{
double a2_9123 = ({ double t2675 = (((e_9122 / 4.0) - (n3_9090 / 2.0)) * 1.9); (t2675 + (0.3 * num(({ const Value t2674[] = {get(q2_9078, NM(135), SITE(1763)), Value(e_9122), Value((num(k_9121) * 90.0))}; call(G.hash_228, undefined, t2674, uint32_t(3)); })))); }); double b_9124 = ({ double t2677 = (equal(w__9120, G.BLACK4_491) ? 0.55 : 0.95); (t2677 + (0.8 * num(({ const Value t2676[] = {get(q2_9078, NM(135), SITE(1764)), Value(e_9122), Value((8.0 + (num(k_9121) * 10.0)))}; call(G.hash_228, undefined, t2676, uint32_t(3)); })))); }); double s2_9125 = ((0.12 + (0.1 * num(({ const Value t2678[] = {Value(e_9122), get(q2_9078, NM(135), SITE(1765))}; call(G.hash_228, undefined, t2678, uint32_t(2)); })))) * num(m3_9084));
(void)({ const Value t2679 = c2_9080; ({ const Value t2680[] = {Value((num(f211(a2_9123, T5_9079, X_9085)) - s2_9125)), Value(({ double t2681 = f210(a2_9123, T5_9079, X_9085, d_9095, m3_9084); (t2681 - (b_9124 * num(m3_9084))); }))}; invoke(t2679, NM(181), SITE(1766), t2680, uint32_t(2)); }); });
(void)({ const Value t2682 = c2_9080; ({ const Value t2683[] = {f211(a2_9123, T5_9079, X_9085), Value((({ double t2684 = f210(a2_9123, T5_9079, X_9085, d_9095, m3_9084); (t2684 - (b_9124 * num(m3_9084))); }) - (s2_9125 * 1.2))), add(f211(a2_9123, T5_9079, X_9085), Value(s2_9125)), Value((({ double t2685 = f210(a2_9123, T5_9079, X_9085, d_9095, m3_9084); (t2685 - (b_9124 * num(m3_9084))); }) + (s2_9125 * 0.1)))}; invoke(t2682, NM(227), SITE(1767), t2683, uint32_t(4)); }); });
}
} }
(void)({ const Value t2692 = ({ const Value t2686[] = {({ const Value t2687[] = {({ const Value t2688 = K_9077; ({ const Value t2689[] = {z_9086, ({ const Value t2690 = L3_9081; ({ const Value t2691[] = {leaf4_9089}; invoke(t2690, NM(282), SITE(1768), t2691, uint32_t(1)); }); })}; invoke(t2688, NM(299), SITE(1769), t2689, uint32_t(2)); }); }), w__9120, Value(0.5)}; call(mixc17_9083, undefined, t2687, uint32_t(3)); }), Value((num(k_9121) * 1.6))}; call(css12_9082, undefined, t2686, uint32_t(2)); }); set(c2_9080, NM(173), t2692, SITE(1770)); t2692; });
(void)({ const double t2693 = Jmax(0.8, (0.05 * num(m3_9084))); set(c2_9080, NM(177), Value(t2693), SITE(1771)); t2693; });
(void)({ const Value t2694 = c2_9080; invoke(t2694, NM(178), SITE(1772), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2695 = d_9095; !truthy(t2695) ? t2695 : Value(pick7_9092); }))) {
{ double e_9126 = 0.0;
for (; (e_9126 < 3.0); (e_9126 = (e_9126 + 1.0))) {
(void)({ const Value t2697 = K_9077; ({ const Value t2698[] = {Value(({ double t2701 = ({ double t2699 = (num(X_9085) - 8.0); (t2699 + (e_9126 * 6.5)); }); (t2701 + (num(({ const Value t2700[] = {Value((4.0 + e_9126))}; call(r_9087, undefined, t2700, uint32_t(1)); })) * 2.0)); })), z_9086, ({ Obj* t2702 = object(4); copyInto(t2702, ({ const Value t2703 = K_9077; ({ const Value t2704[] = {Value(({ double t2705 = (num(get(q2_9078, NM(135), SITE(1773))) * 5.0); (t2705 + e_9126); }))}; invoke(t2703, NM(368), SITE(1774), t2704, uint32_t(1)); }); })); t2702->put(NM(138), TX(65)); t2702->put(NM(139), Value((truthy(double(i32(e_9126) & i32(1.0))) ? 1.0 : (-1.0)))); t2702->put(NM(57), ((e_9126 == 1.0) ? TX(76) : ({ 0.0; undefined; }))); Value{t2702}; })}; invoke(t2697, NM(151), SITE(1775), t2698, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// X 14154
Value f247(double a2_9387, Value x_9364, Value m3_9366) { 
return add(x_9364, Value((a2_9387 * num(m3_9366))));
}
// Yb 17676
double f284(Value b_9684, Value y_9656, Value m3_9657) { 
return (num(y_9656) - (num(b_9684) * num(m3_9657)));
}
Value w284(const Call& c) { (void)c; const Value y_9656 = c.fn->held_()[0]; const Value m3_9657 = c.fn->held_()[1]; return Value(f284(c[0], y_9656, m3_9657)); }
// function 17873
Value w295(const Call& c) { (void)c;     Value v_9781 = c[0]; 
return Value((num(v_9781) * 0.7));
}
// function 20062
Value w330(const Call& c) { (void)c;   const double a2_10126 = num(c.fn->held_()[0]); const Value b_10127 = c.fn->held_()[1];  Value t_10128 = c[0]; 
return Value((less(Value(a2_10126), element(t_10128, 1.0), 0) && less(b_10127, element(t_10128, 0.0), 1)));
}
// put7 20066
Value f331(Value kind4_10129, Value x2_10130, Value o_10131, Value c2_9951, Value items_9993) { if (missing(o_10131)) o_10131 = Value(object()); 
Value it_10132 = ({ Obj* t5055 = object(4); t5055->put(NM(56), kind4_10129); t5055->put(NM(77), add(get(c2_9951, NM(123), SITE(3185)), x2_10130)); t5055->put(NM(7), x2_10130); copyInto(t5055, o_10131); Value{t5055}; });
(void)({ const Value t5056 = items_9993; ({ const Value t5057[] = {it_10132}; invoke(t5056, NM(2), SITE(3186), t5057, uint32_t(1)); }); });
return it_10132;
}
Value w331(const Call& c) { (void)c; const Value c2_9951 = c.fn->held_()[0]; const Value items_9993 = c.fn->held_()[1]; return Value(f331(c[0], c[1], c[2], c2_9951, items_9993)); }
// wished 19862
Value f390(Value c2_10317, Box* seed2_9883, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887) { Globals& G = *now_; 
Value p_10319 = f388(c2_10317, journeys9_9893, JOURNEYS_9887, seed2_9883); Value pt_10320 = f391(p_10319, REG_9886); Value ct_10321 = f391(c2_10317, REG_9886); Value a2_10322 = (truthy(pt_10320) ? f389(f388(p_10319, journeys9_9893, JOURNEYS_9887, seed2_9883), REG_9886, seed2_9883) : f389(p_10319, REG_9886, seed2_9883)); Value b_10323 = (truthy(ct_10321) ? f389(f387(c2_10317, journeys9_9893, JOURNEYS_9887, seed2_9883), REG_9886, seed2_9883) : f389(c2_10317, REG_9886, seed2_9883));
Value far7_10326 = (truthy(ct_10321) ? f387(c2_10317, journeys9_9893, JOURNEYS_9887, seed2_9883) : (truthy(pt_10320) ? f388(p_10319, journeys9_9893, JOURNEYS_9887, seed2_9883) : c2_10317)); Value low9_10327 = ({ const Value t5283 = ({ const Value t5278 = f393(p_10319, REG_9886); truthy(t5278) ? t5278 : f393(c2_10317, REG_9886); }); truthy(t5283) ? t5283 : ({ const Value t5282 = ({ const Value t5279 = pt_10320; truthy(t5279) ? t5279 : ct_10321; }); !truthy(t5282) ? t5282 : ({ const Value t5281 = ({ const Value t5280 = f392(p_10319, REG_9886); truthy(t5280) ? t5280 : f392(c2_10317, REG_9886); }); truthy(t5281) ? t5281 : f392(far7_10326, REG_9886); }); }); });
if (truthy(low9_10327)) {
return Value((truthy(({ const Value t5289 = listed({p_10319, c2_10317, far7_10326}); ({ const Value t5290[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2))}; invoke(t5289, NM(55), SITE(3383), t5290, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5284[] = {seed2_9883->v, Value(32.0), get(c2_10317, NM(371), SITE(3376)), get(c2_10317, NM(135), SITE(3377))}; call(G.hash_228, undefined, t5284, uint32_t(4)); })))) : (truthy(({ const Value t5287 = listed({p_10319, c2_10317, far7_10326}); ({ const Value t5288[] = {Value(function(w395, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2))}; invoke(t5287, NM(55), SITE(3382), t5288, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5285[] = {seed2_9883->v, Value(32.0), get(c2_10317, NM(371), SITE(3378)), get(c2_10317, NM(135), SITE(3379))}; call(G.hash_228, undefined, t5285, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5286[] = {seed2_9883->v, Value(32.0), get(c2_10317, NM(371), SITE(3380)), get(c2_10317, NM(135), SITE(3381))}; call(G.hash_228, undefined, t5286, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5291 = pt_10320; truthy(t5291) ? t5291 : ct_10321; }))) {
return ({ const Value t5292[] = {a2_10322, b_10323, Value((truthy(pt_10320) ? 0.53 : 0.47))}; call(G.mix3_225, undefined, t5292, uint32_t(3)); });
}
return Value((({ Value t5295 = get(p_10319, NM(114), SITE(3387)); equal(t5295, get(c2_10317, NM(114), SITE(3388))); }) ? (num(add(a2_10322, b_10323)) / 2.0) : (Jmin(num(a2_10322), num(b_10323)) + ({ double t5294 = std::fabs((num(a2_10322) - num(b_10323))); (t5294 * num(({ const Value t5293 = get((less(a2_10322, b_10323, 1) ? element(REG_9886->v, get(p_10319, NM(114), SITE(3384))) : element(REG_9886->v, get(c2_10317, NM(114), SITE(3385)))), NM(518), SITE(3386)); !t5293.none() ? t5293 : Value(0.42); }))); }))));
}
Value w390(const Call& c) { (void)c; Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f390(c[0], seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887)); }
// ok2 19888
Value f410(Value q2_10364, Value p_10362) { 
return ({ const Value t5346 = p_10362; ({ const Value t5347[] = {Value(function(w411, "", 1, {q2_10364}, 2))}; invoke(t5346, NM(319), SITE(3415), t5347, uint32_t(1)); }); });
}
Value w410(const Call& c) { (void)c; const Value p_10362 = c.fn->held_()[0]; return Value(f410(c[0], p_10362)); }
// baby 27211
Value w667(const Call& c) { (void)c;   const Value bone2_11574 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4]; const Value disc_11576 = c.fn->held_()[5];   
(void)({ const Value t8606[] = {listed({listed({Value((num(x_11580) - 0.1)), add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.14)), add(y_11581, Value(0.08))})}), Value(0.13), ({ const Value t8607[] = {({ const Value t8608 = get(o_11578, NM(165), SITE(5750)); truthy(t8608) ? t8608 : TX(51); })}; call(tint4_11572, undefined, t8607, uint32_t(1)); })}; call(bone2_11574, undefined, t8606, uint32_t(3)); });
(void)({ const Value t8609[] = {add(x_11580, Value(0.2)), add(y_11581, Value(0.13)), Value(0.075), ({ const Value t8610[] = {({ const Value t8611 = get(o_11578, NM(84), SITE(5751)); truthy(t8611) ? t8611 : TX(473); })}; call(tint4_11572, undefined, t8610, uint32_t(1)); })}; call(disc_11576, undefined, t8609, uint32_t(4)); });
return undefined;
}
// leg3 28727
Value f723(bool far7_12117, Value lx2_12079, Value bx2_12053, Value b_12056, Value H6_12030, Value legs_12065, Value q2_12027, Value a2_12055, Value heel_12080, double by3_12060, double hipY_12083, bool step4_12041, Value o_12026, double crouch_12058, Value LEG_12084, Value c2_12021, Value lt_12081, Value chick_12029, double m3_12028, bool fine_12034, Value ct_12062, Value st4_12063) { Globals& G = *now_; 
Value hip_12118 = ({ double t10654 = (num(lx2_12079) - num(bx2_12053)); f720(Value(t10654), Value(((-num(b_12056)) * 0.55)), bx2_12053, ct_12062, st4_12063, by3_12060); });
Value ft_12119 = undefined; Value k_12120 = undefined;
double e_12121 = (far7_12117 ? (0.035 * num(H6_12030)) : 0.0);
if (less(legs_12065, Value(0.5), 1)) {
{
if (!truthy(get(q2_12027, NM(90), SITE(7055)))) {
return undefined;
}
(void)(ft_12119 = listed({Value(({ double t10655 = (num(bx2_12053) - num(a2_12055)); (t10655 - (num(heel_12080) * 1.4)); })), Value(((by3_12060 - (num(b_12056) * 0.1)) - (far7_12117 ? 0.02 : 0.0)))}));
(void)(k_12120 = listed({Value((num(bx2_12053) - (num(a2_12055) * 0.7))), Value((by3_12060 - (num(b_12056) * 0.5)))}));
}
} else {
if (less(legs_12065, Value((-0.05)), 0)) {
{
double n3_12122 = (-num(legs_12065));
(void)(ft_12119 = listed({add(({ Value t10657 = element(hip_12118, 0.0); add(t10657, ({ const Value t10656[] = {Value(0.0), Value((hipY_12083 * 0.62)), Value(n3_12122)}; call(G.mix3_225, undefined, t10656, uint32_t(3)); })); }), Value(e_12121)), Value(({ Value t10659 = element(hip_12118, 1.0); (num(t10659) - num(({ const Value t10658[] = {Value(hipY_12083), Value((hipY_12083 * 0.72)), Value(n3_12122)}; call(G.mix3_225, undefined, t10658, uint32_t(3)); }))); }))}));
(void)(k_12120 = listed({Value(({ Value t10661 = ({ const Value t10660[] = {element(hip_12118, 0.0), element(ft_12119, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10660, uint32_t(3)); }); (num(t10661) - (num(heel_12080) * 0.22)); })), ({ const Value t10662[] = {element(hip_12118, 1.0), element(ft_12119, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t10662, uint32_t(3)); })}));
}
} else {
{
Value sx_12123 = Value(0.0); Value up6_12124 = Value(0.0);
if (step4_12041) {
(void)({ const Value t10663 = ({ const Value t10665[] = {Value((({ Value t10666 = get(o_12026, NM(136), SITE(7056)); (num(t10666) / G.TAU16_1027); }) + (far7_12117 ? 0.5 : 0.0))), Value((num(get(q2_12027, NM(413), SITE(7057))) * 0.5)), Value(0.6), Value((num(heel_12080) * 0.7))}; call(G.foot__1066, undefined, t10665, uint32_t(4)); }); const Value t10664 = listOf(t10663); sx_12123 = element(t10664, 0.0); up6_12124 = element(t10664, 1.0); t10663; });
}
(void)(ft_12119 = listed({({ Value t10667 = add(lx2_12079, Value(e_12121)); add(t10667, sx_12123); }), up6_12124}));
(void)(k_12120 = listed({Value(({ double t10671 = ({ Value t10670 = ({ Value t10668 = add(lx2_12079, Value((e_12121 * 0.6))); add(t10668, Value((num(sx_12123) * 0.45))); }); (num(t10670) - (num(heel_12080) * (0.22 + (num(({ const Value t10669 = get(o_12026, NM(664), SITE(7058)); truthy(t10669) ? t10669 : Value(0.0); })) * 0.8)))); }); (t10671 - (num(up6_12124) * 0.4)); })), Value(({ double t10672 = (num(heel_12080) - (crouch_12058 * 0.6)); (t10672 + (num(up6_12124) * 0.75)); }))}));
}
}
}
(void)({ const Value t10674 = (far7_12117 ? ({ const Value t10673[] = {LEG_12084, TX(497), Value(0.3)}; call(G.blend3_1042, undefined, t10673, uint32_t(3)); }) : LEG_12084); set(c2_12021, NM(173), t10674, SITE(7059)); t10674; });
(void)({ const Value t10676 = ({ const Value t10675[] = {Value((num(lt_12081) * (truthy(chick_12029) ? 1.4 : 1.0))), Value((0.8 / m3_12028))}; call(G.max3_1031, undefined, t10675, uint32_t(2)); }); set(c2_12021, NM(177), t10676, SITE(7060)); t10676; });
(void)({ const Value t10677 = c2_12021; invoke(t10677, NM(174), SITE(7061), nullptr, uint32_t(0)); });
(void)({ const Value t10678 = c2_12021; ({ const Value t10679[] = {element(hip_12118, 0.0), element(hip_12118, 1.0)}; invoke(t10678, NM(181), SITE(7062), t10679, uint32_t(2)); }); });
(void)({ const Value t10680 = c2_12021; ({ const Value t10681[] = {element(k_12120, 0.0), element(k_12120, 1.0)}; invoke(t10680, NM(180), SITE(7063), t10681, uint32_t(2)); }); });
(void)({ const Value t10682 = c2_12021; ({ const Value t10683[] = {element(ft_12119, 0.0), ({ Value t10684 = element(ft_12119, 1.0); add(t10684, Value((num(lt_12081) * 0.3))); })}; invoke(t10682, NM(180), SITE(7064), t10683, uint32_t(2)); }); });
(void)({ const Value t10685 = c2_12021; invoke(t10685, NM(178), SITE(7065), nullptr, uint32_t(0)); });
if (fine_12034) {
{
Value t_12125 = add(Value((num(heel_12080) * 0.5)), lt_12081);
(void)({ const Value t10686 = c2_12021; invoke(t10686, NM(174), SITE(7066), nullptr, uint32_t(0)); });
if (less(legs_12065, Value(0.5), 1)) {
{
(void)({ const Value t10687 = c2_12021; ({ const Value t10688[] = {element(ft_12119, 0.0), element(ft_12119, 1.0)}; invoke(t10687, NM(181), SITE(7067), t10688, uint32_t(2)); }); });
(void)({ const Value t10689 = c2_12021; ({ const Value t10690[] = {Value((num(element(ft_12119, 0.0)) - num(t_12125))), add(element(ft_12119, 1.0), Value(0.01))}; invoke(t10689, NM(180), SITE(7068), t10690, uint32_t(2)); }); });
}
} else {
if (less(legs_12065, Value((-0.05)), 0)) {
{
for (Walk t10691(listed({Value(0.5), Value(1.0), Value(1.4)})); t10691.next();) { Value d_12126 = t10691.now();
{
(void)({ const Value t10692 = c2_12021; ({ const Value t10693[] = {element(ft_12119, 0.0), element(ft_12119, 1.0)}; invoke(t10692, NM(181), SITE(7069), t10693, uint32_t(2)); }); });
(void)({ const Value t10694 = c2_12021; ({ const Value t10695[] = {({ Value t10697 = element(ft_12119, 0.0); add(t10697, Value(((num(({ const Value t10696[] = {d_12126}; call(G.cos3_1029, undefined, t10696, uint32_t(1)); })) * num(t_12125)) * 0.8))); }), ({ Value t10699 = element(ft_12119, 1.0); add(t10699, Value(((num(({ const Value t10698[] = {d_12126}; call(G.sin3_1028, undefined, t10698, uint32_t(1)); })) * num(t_12125)) * 0.8))); })}; invoke(t10694, NM(180), SITE(7070), t10695, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_12127 = (less(element(ft_12119, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10700(listed({Value(f4_12127), Value((f4_12127 - 0.25))})); t10700.next();) { Value d_12128 = t10700.now();
{
(void)({ const Value t10701 = c2_12021; ({ const Value t10702[] = {element(ft_12119, 0.0), ({ Value t10703 = element(ft_12119, 1.0); add(t10703, Value((num(lt_12081) * 0.3))); })}; invoke(t10701, NM(181), SITE(7071), t10702, uint32_t(2)); }); });
(void)({ const Value t10704 = c2_12021; ({ const Value t10705[] = {({ Value t10707 = element(ft_12119, 0.0); add(t10707, Value((num(({ const Value t10706[] = {d_12128}; call(G.cos3_1029, undefined, t10706, uint32_t(1)); })) * num(t_12125)))); }), ({ const Value t10708[] = {Value(0.0), ({ Value t10711 = ({ Value t10709 = element(ft_12119, 1.0); add(t10709, Value((num(lt_12081) * 0.3))); }); add(t10711, Value(((num(({ const Value t10710[] = {d_12128}; call(G.sin3_1028, undefined, t10710, uint32_t(1)); })) * num(t_12125)) * 0.5))); })}; call(G.max3_1031, undefined, t10708, uint32_t(2)); })}; invoke(t10704, NM(180), SITE(7072), t10705, uint32_t(2)); }); });
}
}
(void)({ const Value t10712 = c2_12021; ({ const Value t10713[] = {element(ft_12119, 0.0), ({ Value t10714 = element(ft_12119, 1.0); add(t10714, Value((num(lt_12081) * 0.3))); })}; invoke(t10712, NM(181), SITE(7073), t10713, uint32_t(2)); }); });
(void)({ const Value t10715 = c2_12021; ({ const Value t10716[] = {Value(({ Value t10717 = element(ft_12119, 0.0); (num(t10717) - (num(t_12125) * 0.4)); })), element(ft_12119, 1.0)}; invoke(t10715, NM(180), SITE(7074), t10716, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10719 = ({ const Value t10718[] = {Value((num(lt_12081) * 0.75)), Value((0.7 / m3_12028))}; call(G.max3_1031, undefined, t10718, uint32_t(2)); }); set(c2_12021, NM(177), t10719, SITE(7075)); t10719; });
(void)({ const Value t10720 = c2_12021; invoke(t10720, NM(178), SITE(7076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10721 = element(get(q2_12027, NM(573), SITE(7077)), 4.0); !truthy(t10721) ? t10721 : Value(less(legs_12065, Value(0.5), 2)); }))) {
{
(void)({ const Value t10722 = c2_12021; invoke(t10722, NM(174), SITE(7078), nullptr, uint32_t(0)); });
(void)({ const Value t10723 = c2_12021; ({ const Value t10724[] = {Value((num(element(ft_12119, 0.0)) - num(lt_12081))), ({ Value t10725 = element(ft_12119, 1.0); add(t10725, Value((num(lt_12081) * 0.8))); })}; invoke(t10723, NM(181), SITE(7079), t10724, uint32_t(2)); }); });
(void)({ const Value t10726 = c2_12021; ({ const Value t10727[] = {add(element(ft_12119, 0.0), t_12125), ({ Value t10728 = element(ft_12119, 1.0); add(t10728, Value((less(legs_12065, Value(0.0), 0) ? (num(t_12125) * 0.7) : 0.0))); })}; invoke(t10726, NM(180), SITE(7080), t10727, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_12021; ({ const Value t10730[] = {({ Value t10731 = element(ft_12119, 0.0); add(t10731, Value((num(t_12125) * 0.2))); }), Value(({ Value t10732 = element(ft_12119, 1.0); (num(t10732) - (less(legs_12065, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10729, NM(180), SITE(7081), t10730, uint32_t(2)); }); });
(void)({ const Value t10733 = c2_12021; invoke(t10733, NM(179), SITE(7082), nullptr, uint32_t(0)); });
(void)({ const Value t10734 = get(c2_12021, NM(173), SITE(7083)); set(c2_12021, NM(25), t10734, SITE(7084)); t10734; });
(void)({ const Value t10735 = c2_12021; invoke(t10735, NM(176), SITE(7085), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 31972
Value w845(const Call& c) { (void)c;   const Value far7_13055 = c.fn->held_()[0]; const Value i_13038 = c.fn->held_()[1];  Value X_13076 = c[0]; 
return Value((num(f841(X_13076, i_13038)) - 0.2));
}
// see 32018
Value w855(const Call& c) { (void)c;   const Value PX_13121 = c.fn->held_()[0]; const Value i_13114 = c.fn->held_()[1]; const Value z_13128 = c.fn->held_()[2]; const Value K_13113 = c.fn->held_()[3];  Value a2_13133 = c[0]; Value b_13134 = c[1]; 
return Value((({ Value t13485 = ({ const Value t13484[] = {add(get(i_13114, NM(77), SITE(8754)), b_13134), z_13128}; call(PX_13121, undefined, t13484, uint32_t(2)); }); less(t13485, Value((num(get(get(K_13113, NM(107), SITE(8755)), NM(7), SITE(8756))) - 5.0)), 1); }) && ({ Value t13487 = ({ const Value t13486[] = {add(get(i_13114, NM(77), SITE(8757)), a2_13133), z_13128}; call(PX_13121, undefined, t13486, uint32_t(2)); }); less(t13487, add(get(K_13113, NM(315), SITE(8758)), Value(5.0)), 0); })));
}
// function 32110
Value w871(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13195 = c.fn->held_()[0]; const Value i_13191 = c.fn->held_()[1]; const Value look7_13205 = c.fn->held_()[2]; const Value own9_13206 = c.fn->held_()[3]; const Value K_13190 = c.fn->held_()[4]; const Value B13_13215 = c.fn->held_()[5]; const Value T5_13208 = c.fn->held_()[6];   
return ({ const Value t13660 = ({ const Value t13659 = ({ const Value t13658 = ({ Value t13657 = G.KINDS4_1227; element(t13657, ({ const Value t13656[] = {get(get(world_13195, NM(78), SITE(8869)), NM(49), SITE(8870)), i_13191}; call(G.kindOf_603, undefined, t13656, uint32_t(2)); })); }); truthy(t13658) ? t13658 : get(look7_13205, NM(377), SITE(8871)); }); truthy(t13659) ? t13659 : get(own9_13206, NM(377), SITE(8872)); }); ({ const Value t13661[] = {K_13190, i_13191, B13_13215, T5_13208}; call(t13660, undefined, t13661, uint32_t(4)); }); });
}
// function 33406
Value w953(const Call& c) { (void)c;     Value a2_13606 = c[0]; 
return ({ const Value t14906 = TX(990); set(a2_13606, NM(57), t14906, SITE(9579)); t14906; });
}
// function 34062
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13852 = c[0]; 
Value c2_13853 = ({ const Value t16314 = S37_13852; ({ const Value t16315[] = {TX(1062), get(S37_13852, NM(7), SITE(10559)), add(get(S37_13852, NM(133), SITE(10560)), Value(0.04)), made(SHAPE(216), {TX(878)})}; invoke(t16314, NM(954), SITE(10561), t16315, uint32_t(4)); }); }); Value a2_13854 = ({ const Value t16316 = S37_13852; ({ const Value t16317[] = {TX(964), TX(730)}; invoke(t16316, NM(947), SITE(10562), t16317, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16318 = a2_13854; ({ const Value t16319[] = {get(S37_13852, NM(7), SITE(10563)), get(S37_13852, NM(133), SITE(10564))}; invoke(t16318, NM(945), SITE(10565), t16319, uint32_t(2)); }); })});
(void)({ const double t16320 = 1.0; set(a2_13854, NM(139), Value(t16320), SITE(10566)); t16320; });
(void)({ const Value t16321 = TX(1067); set(a2_13854, NM(476), t16321, SITE(10567)); t16321; });
(void)({ const Value t16322 = S37_13852; ({ const Value t16323[] = {TX(1063), Value((-24.0)), a2_13854}; invoke(t16322, NM(930), SITE(10568), t16323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16324 = a2_13854; ({ const Value t16325[] = {TX(1067), ({ const Value t16326 = S37_13852; ({ const Value t16327[] = {Value(15.0), Value(30.0)}; invoke(t16326, NM(140), SITE(10569), t16327, uint32_t(2)); }); })}; invoke(t16324, NM(949), SITE(10570), t16325, uint32_t(2)); }); })});
if (truthy(({ const Value t16330 = get(get(S37_13852, NM(966), SITE(10571)), NM(815), SITE(10572)); truthy(t16330) ? t16330 : ({ const Value t16328 = S37_13852; ({ const Value t16329[] = {Value(0.4)}; invoke(t16328, NM(236), SITE(10573), t16329, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t16331 = S37_13852; ({ const Value t16332[] = {TX(1042), Value((-22.0)), a2_13854}; invoke(t16331, NM(930), SITE(10574), t16332, uint32_t(3)); }); });
(void)({ const double t16333 = 0.0; set(a2_13854, NM(476), Value(t16333), SITE(10575)); t16333; });
(void)(co_await Each{({ const Value t16334 = a2_13854; ({ const Value t16335[] = {TX(1006), Value(1.0)}; invoke(t16334, NM(949), SITE(10576), t16335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16336 = a2_13854; ({ const Value t16337[] = {((equal(get(get(S37_13852, NM(896), SITE(10577)), NM(155), SITE(10578)), TX(874)) || equal(get(get(S37_13852, NM(896), SITE(10579)), NM(155), SITE(10580)), TX(895))) ? TX(861) : TX(1082)), Value(2.0)}; invoke(t16336, NM(949), SITE(10581), t16337, uint32_t(2)); }); })});
}
}
(void)({ const double t16338 = 0.0; set(a2_13854, NM(476), Value(t16338), SITE(10582)); t16338; });
(void)(co_await Each{({ const Value t16339 = a2_13854; ({ const Value t16340[] = {TX(775), Value(3.0)}; invoke(t16339, NM(949), SITE(10583), t16340, uint32_t(2)); }); })});
(void)({ const bool t16341 = true; set(c2_13853, NM(955), Value(t16341), SITE(10584)); t16341; });
(void)(co_await Each{({ const Value t16342 = a2_13854; invoke(t16342, NM(465), SITE(10585), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35329
static Sleeper g1233(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14216 = c[0]; 
Value l_14217 = Value(array());
{ double i_14221 = 0.0;
for (; (i_14221 < 5.0); (i_14221 = (i_14221 + 1.0))) {
(void)({ const Value t19099 = l_14217; ({ const Value t19100[] = {({ const Value t19101 = S37_14216; ({ const Value t19102[] = {TX(1204), null, made(SHAPE(211), {Value(({ double t19103 = (num(element(get(S37_14216, NM(337), SITE(12428)), 0.0)) - 1.0); (t19103 - (i_14221 * 1.3)); })), Value(({ double t19104 = (num(get(S37_14216, NM(133), SITE(12429))) - 0.3); (t19104 + (i_14221 * 0.12)); })), ({ const Value t19105 = S37_14216; ({ const Value t19106[] = {Value(0.75), Value(1.1)}; invoke(t19105, NM(140), SITE(12430), t19106, uint32_t(2)); }); })})}; invoke(t19101, NM(948), SITE(12431), t19102, uint32_t(3)); }); })}; invoke(t19099, NM(2), SITE(12432), t19100, uint32_t(1)); }); });
} }
(void)({ const Value t19107 = S37_14216; ({ const Value t19108[] = {TX(1204), Value((-8.0)), element(l_14217, 0.0)}; invoke(t19107, NM(930), SITE(12433), t19108, uint32_t(3)); }); });
Value a2_14218 = ({ const Value t19109 = S37_14216; ({ const Value t19110[] = {TX(727), TX(9)}; invoke(t19109, NM(947), SITE(12434), t19110, uint32_t(2)); }); });
(void)({ const Value t19111 = TX(55); set(a2_14218, NM(57), t19111, SITE(12435)); t19111; });
(void)({ const Value t19113 = ({ const Value t19112 = TX(976); set(a2_14218, NM(138), t19112, SITE(12436)); t19112; }); set(a2_14218, NM(476), t19113, SITE(12437)); t19113; });
(void)({ const Value t19114 = S37_14216; ({ const Value t19115[] = {({ const Value t19116 = a2_14218; ({ const Value t19117[] = {add(get(S37_14216, NM(7), SITE(12438)), Value(2.0)), get(S37_14216, NM(133), SITE(12439)), made(SHAPE(214), {Value(true)})}; invoke(t19116, NM(945), SITE(12440), t19117, uint32_t(3)); }); })}; invoke(t19114, NM(332), SITE(12441), t19115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19118 = S37_14216; ({ Arr* t19119 = array(1); spread(t19119, ({ const Value t19120 = l_14217; ({ const Value t19121[] = {Value(function(w1234, "", 2, {S37_14216}, 2))}; invoke(t19120, NM(16), SITE(12442), t19121, uint32_t(1)); }); })); const Value t19119r = invoke(t19118, NM(285), SITE(12443), t19119->a, uint32_t(t19119->n)); keep(t19119); t19119r; }); })});
(void)({ const Value t19122 = S37_14216; ({ const Value t19123[] = {TX(1042), Value((-10.0)), a2_14218}; invoke(t19122, NM(930), SITE(12444), t19123, uint32_t(3)); }); });
Value f3_14219 = ({ const Value t19124 = S37_14216; ({ const Value t19125[] = {TX(985), Value((num(get(a2_14218, NM(7), SITE(12445))) - 0.3)), Value((num(get(S37_14216, NM(133), SITE(12446))) - 0.1))}; invoke(t19124, NM(954), SITE(12447), t19125, uint32_t(3)); }); });
(void)({ const Value t19126 = ({ 0.0; undefined; }); set(a2_14218, NM(57), t19126, SITE(12448)); t19126; });
(void)({ const double t19127 = 0.0; set(a2_14218, NM(476), Value(t19127), SITE(12449)); t19127; });
(void)({ const Value t19128 = S37_14216; ({ const Value t19129[] = {({ const Value t19130 = a2_14218; ({ const Value t19131[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19130, NM(951), SITE(12450), t19131, uint32_t(2)); }); })}; invoke(t19128, NM(332), SITE(12451), t19129, uint32_t(1)); }); });
{ double r_14224 = 0.0;
for (; (r_14224 < 4.0); (r_14224 = (r_14224 + 1.0))) {
{
(void)(co_await Each{({ const Value t19133 = S37_14216; ({ Arr* t19134 = array(1); spread(t19134, ({ const Value t19135 = l_14217; ({ const Value t19136[] = {Value(function(w1235, "", 1, {f3_14219, S37_14216}, 2))}; invoke(t19135, NM(16), SITE(12452), t19136, uint32_t(1)); }); })); const Value t19134r = invoke(t19133, NM(285), SITE(12453), t19134->a, uint32_t(t19134->n)); keep(t19134); t19134r; }); })});
if (truthy(({ const Value t19137 = S37_14216; ({ const Value t19138[] = {Value(0.6)}; invoke(t19137, NM(236), SITE(12454), t19138, uint32_t(1)); }); }))) {
(void)({ const Value t19139 = S37_14216; ({ const Value t19140[] = {TX(1204), Value((-10.0)), ({ const Value t19141 = S37_14216; ({ const Value t19142[] = {l_14217}; invoke(t19141, NM(946), SITE(12455), t19142, uint32_t(1)); }); })}; invoke(t19139, NM(930), SITE(12456), t19140, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t19145 = get(S37_14216, NM(872), SITE(12457)); !truthy(t19145) ? t19145 : ({ const Value t19143 = S37_14216; ({ const Value t19144[] = {Value(0.7)}; invoke(t19143, NM(236), SITE(12458), t19144, uint32_t(1)); }); }); }))) {
{
Value b_14226 = element(l_14217, 0.0);
(void)({ const Value t19146 = TX(1204); set(b_14226, NM(973), t19146, SITE(12459)); t19146; });
(void)(co_await Each{({ const Value t19147 = b_14226; ({ const Value t19148[] = {Value((num(get(get(S37_14216, NM(872), SITE(12460)), NM(7), SITE(12461))) - 1.0)), get(G.Z_1307, NM(212), SITE(12462)), made(SHAPE(207), {Value(2.0)})}; invoke(t19147, NM(945), SITE(12463), t19148, uint32_t(3)); }); })});
(void)({ const Value t19149 = TX(1205); set(b_14226, NM(973), t19149, SITE(12464)); t19149; });
(void)({ const double t19150 = (num(get(get(S37_14216, NM(872), SITE(12465)), NM(133), SITE(12466))) - 0.05); set(b_14226, NM(133), Value(t19150), SITE(12467)); t19150; });
(void)({ const double t19151 = (num(get(get(S37_14216, NM(872), SITE(12468)), NM(7), SITE(12469))) - 0.2); set(b_14226, NM(7), Value(t19151), SITE(12470)); t19151; });
(void)({ const double t19152 = 1.2; set(b_14226, NM(665), Value(t19152), SITE(12471)); t19152; });
(void)(co_await Each{({ const Value t19153 = S37_14216; ({ const Value t19154[] = {Value(function(w1237, "", 0, {S37_14216}, 2)), Value(16.0)}; invoke(t19153, NM(962), SITE(12472), t19154, uint32_t(2)); }); })});
(void)({ const Value t19155 = S37_14216; ({ const Value t19156[] = {TX(1204), Value((-6.0)), b_14226}; invoke(t19155, NM(930), SITE(12473), t19156, uint32_t(3)); }); });
(void)({ const double t19157 = 0.0; set(b_14226, NM(665), Value(t19157), SITE(12474)); t19157; });
(void)({ const Value t19158 = get(G.Z_1307, NM(212), SITE(12475)); set(b_14226, NM(133), t19158, SITE(12476)); t19158; });
}
}
(void)({ const bool t19159 = true; set(f3_14219, NM(955), Value(t19159), SITE(12477)); t19159; });
Value m3_14220 = ({ const Value t19160 = S37_14216; ({ const Value t19161[] = {TX(964), TX(9)}; invoke(t19160, NM(947), SITE(12478), t19161, uint32_t(2)); }); });
(void)({ const Value t19162 = TX(667); set(m3_14220, NM(57), t19162, SITE(12479)); t19162; });
(void)(co_await Each{({ const Value t19163 = m3_14220; ({ const Value t19164[] = {add(get(S37_14216, NM(7), SITE(12480)), Value(2.6)), get(S37_14216, NM(133), SITE(12481)), made(SHAPE(218), {Value(true)})}; invoke(t19163, NM(945), SITE(12482), t19164, uint32_t(3)); }); })});
(void)({ const Value t19165 = S37_14216; ({ const Value t19166[] = {TX(1108), Value((-8.0)), m3_14220}; invoke(t19165, NM(930), SITE(12483), t19166, uint32_t(3)); }); });
(void)({ const Value t19167 = l_14217; ({ const Value t19168[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19167, NM(21), SITE(12484), t19168, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19169 = S37_14216; ({ Arr* t19170 = array(2); t19170->push(({ const Value t19171 = m3_14220; ({ const Value t19172[] = {TX(668), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19171, NM(949), SITE(12485), t19172, uint32_t(3)); }); })); spread(t19170, ({ const Value t19173 = l_14217; ({ const Value t19174[] = {Value(function(w1239, "", 1, {S37_14216}, 2))}; invoke(t19173, NM(16), SITE(12486), t19174, uint32_t(1)); }); })); const Value t19170r = invoke(t19169, NM(285), SITE(12487), t19170->a, uint32_t(t19170->n)); keep(t19170); t19170r; }); })});
(void)(co_await Each{({ const Value t19175 = m3_14220; ({ const Value t19176[] = {TX(807), Value(3.0)}; invoke(t19175, NM(949), SITE(12488), t19176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19177 = m3_14220; ({ const Value t19178[] = {Value(1.0)}; invoke(t19177, NM(951), SITE(12489), t19178, uint32_t(1)); }); })});
co_return undefined;
}
Value w1233(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1233(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35400
static Sleeper g1245(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_14231 = c.fn->held_()[0]; const Value S37_14229 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19254 = k_14231; ({ const Value t19255[] = {add(element(get(S37_14229, NM(337), SITE(12551)), 1.0), Value(8.0)), get(k_14231, NM(133), SITE(12552)), made(SHAPE(207), {Value(1.35)})}; invoke(t19254, NM(945), SITE(12553), t19255, uint32_t(3)); }); })});
(void)({ const bool t19256 = true; set(k_14231, NM(955), Value(t19256), SITE(12554)); t19256; });
co_return undefined;
}
Value w1245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35453
static Sleeper g1252(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14242 = c[0]; 
Value a2_14243 = ({ const Value t19352 = S37_14242; ({ const Value t19353[] = {({ Obj* t19354 = object(5); copyInto(t19354, ({ const Value t19355 = S37_14242; ({ const Value t19356[] = {TX(715)}; invoke(t19355, NM(936), SITE(12622), t19356, uint32_t(1)); }); })); t19354->put(NM(88), Value(1.0)); t19354->put(NM(291), Value(1.0)); t19354->put(NM(159), Value(1.0)); t19354->put(NM(697), Value(1.0)); Value{t19354}; }), TX(12)}; invoke(t19352, NM(947), SITE(12623), t19353, uint32_t(2)); }); }); Value g_14244 = ({ const Value t19357 = S37_14242; ({ const Value t19358[] = {TX(1052), a2_14243, made(SHAPE(166), {Value(0.55)})}; invoke(t19357, NM(948), SITE(12624), t19358, uint32_t(3)); }); });
(void)({ const Value t19359 = TX(737); set(a2_14243, NM(57), t19359, SITE(12625)); t19359; });
(void)(co_await Each{({ const Value t19360 = a2_14243; ({ const Value t19361[] = {get(S37_14242, NM(7), SITE(12626)), get(S37_14242, NM(133), SITE(12627)), made(SHAPE(207), {Value(0.9)})}; invoke(t19360, NM(945), SITE(12628), t19361, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19362 = a2_14243; ({ const Value t19363[] = {TX(717), Value(4.0), made(SHAPE(118), {TX(737)})}; invoke(t19362, NM(949), SITE(12629), t19363, uint32_t(3)); }); })});
(void)({ const Value t19364 = S37_14242; ({ const Value t19365[] = {TX(992), Value((-10.0)), a2_14243}; invoke(t19364, NM(930), SITE(12630), t19365, uint32_t(3)); }); });
Value b_14245 = ({ const Value t19366 = S37_14242; ({ const Value t19367[] = {TX(727), TX(9)}; invoke(t19366, NM(947), SITE(12631), t19367, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19368 = b_14245; ({ const Value t19369[] = {add(get(S37_14242, NM(7), SITE(12632)), Value(2.4)), get(S37_14242, NM(133), SITE(12633))}; invoke(t19368, NM(945), SITE(12634), t19369, uint32_t(2)); }); })});
(void)({ const Value t19370 = S37_14242; ({ const Value t19371[] = {TX(1042), Value((-12.0)), b_14245}; invoke(t19370, NM(930), SITE(12635), t19371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19372 = S37_14242; ({ const Value t19373[] = {({ const Value t19374 = b_14245; ({ const Value t19375[] = {TX(983), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19374, NM(949), SITE(12636), t19375, uint32_t(3)); }); }), ({ const Value t19376 = a2_14243; ({ const Value t19377[] = {TX(1015), Value(2.0)}; invoke(t19376, NM(949), SITE(12637), t19377, uint32_t(2)); }); })}; invoke(t19372, NM(285), SITE(12638), t19373, uint32_t(2)); }); })});
(void)({ const bool t19378 = true; set(g_14244, NM(950), Value(t19378), SITE(12639)); t19378; });
(void)(co_await Each{({ const Value t19379 = g_14244; ({ const Value t19380[] = {add(get(S37_14242, NM(7), SITE(12640)), Value(1.5)), Value((num(get(S37_14242, NM(133), SITE(12641))) - 0.1)), made(SHAPE(207), {Value(1.6)})}; invoke(t19379, NM(945), SITE(12642), t19380, uint32_t(3)); }); })});
(void)({ const Value t19381 = S37_14242; ({ const Value t19382[] = {({ const Value t19383 = b_14245; ({ const Value t19384[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19383, NM(951), SITE(12643), t19384, uint32_t(2)); }); })}; invoke(t19381, NM(332), SITE(12644), t19382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19385 = a2_14243; ({ const Value t19386[] = {TX(776), Value(2.4)}; invoke(t19385, NM(949), SITE(12645), t19386, uint32_t(2)); }); })});
(void)({ const Value t19387 = S37_14242; ({ const Value t19388[] = {TX(777), Value((-12.0)), a2_14243}; invoke(t19387, NM(930), SITE(12646), t19388, uint32_t(3)); }); });
(void)({ const bool t19389 = false; set(g_14244, NM(950), Value(t19389), SITE(12647)); t19389; });
if (({ Value t19390 = get(get(S37_14242, NM(956), SITE(12648)), NM(886), SITE(12649)); !equal(t19390, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t19391 = S37_14242; ({ const Value t19392[] = {({ const Value t19393 = Value(function(w1253, "", 0, {S37_14242}, 0)); call(t19393, undefined, nullptr, uint32_t(0)); })}; invoke(t19391, NM(332), SITE(12650), t19392, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19394 = a2_14243; ({ const Value t19395[] = {Value(14.0), made(SHAPE(265), {Value(false)})}; invoke(t19394, NM(377), SITE(12651), t19395, uint32_t(2)); }); })});
(void)({ const Value t19396 = TX(737); set(a2_14243, NM(57), t19396, SITE(12652)); t19396; });
}
}
(void)(co_await Each{({ const Value t19397 = a2_14243; ({ const Value t19398[] = {Value(1.0), made(SHAPE(207), {Value(1.0)})}; invoke(t19397, NM(951), SITE(12653), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399 = S37_14242; ({ const Value t19400[] = {Value(12.0)}; invoke(t19399, NM(881), SITE(12654), t19400, uint32_t(1)); }); })});
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35603
Value w1270(const Call& c) { (void)c;     Value a2_14282 = c[0]; 
return get(a2_14282, NM(955), SITE(12838));
}
// pose3 35707
Value f1287(Value p_14324, Value secs2_14325, Value o_14326, Value S37_14312, Value a2_14317) { if (missing(o_14326)) o_14326 = Value(object()); 
Value t0_14327 = get(S37_14312, NM(147), SITE(13018));
return ({ const Value t19905 = a2_14317; ({ const Value t19906[] = {p_14324, Value(function(w1288, "", 0, {S37_14312, t0_14327, secs2_14325}, 2)), ({ Obj* t19907 = object(2); t19907->put(NM(3), Value(60.0)); copyInto(t19907, o_14326); Value{t19907}; })}; invoke(t19905, NM(949), SITE(13019), t19906, uint32_t(3)); }); });
}
// function 36045
static Sleeper g1328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14432 = c[0]; 
Value a2_14433 = ({ const Value t20524 = S37_14432; ({ const Value t20525[] = {TX(762), TX(12)}; invoke(t20524, NM(947), SITE(13359), t20525, uint32_t(2)); }); }); Value b_14434 = ({ const Value t20526 = S37_14432; ({ const Value t20527[] = {({ const Value t20528 = S37_14432; ({ const Value t20529[] = {TX(762), TX(715)}; invoke(t20528, NM(946), SITE(13360), t20529, uint32_t(2)); }); }), TX(9)}; invoke(t20526, NM(947), SITE(13361), t20527, uint32_t(2)); }); }); Value d_14435 = (truthy(({ const Value t20533 = S37_14432; ({ const Value t20534[] = {Value(0.5)}; invoke(t20533, NM(236), SITE(13363), t20534, uint32_t(1)); }); })) ? ({ const Value t20530 = S37_14432; ({ const Value t20531[] = {({ const Value t20532[] = {S37_14432}; call(G.breed_1310, undefined, t20532, uint32_t(1)); }), a2_14433}; invoke(t20530, NM(948), SITE(13362), t20531, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t20535 = S37_14432; ({ const Value t20536[] = {({ const Value t20537 = a2_14433; ({ const Value t20538[] = {Value((num(get(S37_14432, NM(7), SITE(13364))) - 3.4)), get(S37_14432, NM(133), SITE(13365))}; invoke(t20537, NM(945), SITE(13366), t20538, uint32_t(2)); }); }), ({ const Value t20539 = b_14434; ({ const Value t20540[] = {add(get(S37_14432, NM(7), SITE(13367)), Value(3.4)), get(S37_14432, NM(133), SITE(13368))}; invoke(t20539, NM(945), SITE(13369), t20540, uint32_t(2)); }); })}; invoke(t20535, NM(285), SITE(13370), t20536, uint32_t(2)); }); })});
(void)({ const double t20541 = 1.0; set(a2_14433, NM(139), Value(t20541), SITE(13371)); t20541; });
(void)({ const double t20542 = (-1.0); set(b_14434, NM(139), Value(t20542), SITE(13372)); t20542; });
Value f3_14436 = ({ const Value t20543 = S37_14432; ({ const Value t20544[] = {TX(1273), add(get(a2_14433, NM(7), SITE(13373)), Value(0.4)), Value((num(get(S37_14432, NM(133), SITE(13374))) - 0.05)), made(SHAPE(272), {Value(1.1)})}; invoke(t20543, NM(954), SITE(13375), t20544, uint32_t(4)); }); });
if (truthy(d_14435)) {
(void)({ const bool t20545 = true; set(d_14435, NM(950), Value(t20545), SITE(13376)); t20545; });
}
{ double i_14437 = 0.0;
for (; ({ double t20549 = i_14437; less(Value(t20549), ({ const Value t20547 = S37_14432; ({ const Value t20548[] = {Value(5.0), Value(7.0)}; invoke(t20547, NM(946), SITE(13377), t20548, uint32_t(2)); }); }), 0); }); (i_14437 = (i_14437 + 1.0))) {
{
const Value t20550 = listOf((truthy(double(i32(i_14437) & i32(1.0))) ? listed({b_14434, a2_14433}) : listed({a2_14433, b_14434}))); Value p_14438 = element(t20550, 0.0); Value q2_14439 = element(t20550, 1.0); Value from3_14440 = ({ Value t20551 = get(p_14438, NM(7), SITE(13378)); add(t20551, Value((num(get(p_14438, NM(139), SITE(13379))) * 0.4))); }); Value to_14441 = ({ Value t20552 = get(q2_14439, NM(7), SITE(13380)); add(t20552, Value((num(get(q2_14439, NM(139), SITE(13381))) * 0.4))); });
(void)({ const Value t20553 = S37_14432; ({ const Value t20554[] = {({ const Value t20555 = p_14438; ({ const Value t20556[] = {TX(991), Value(1.3)}; invoke(t20555, NM(949), SITE(13382), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(332), SITE(13383), t20554, uint32_t(1)); }); });
(void)({ const Value t20557 = TX(1088); set(q2_14439, NM(138), t20557, SITE(13384)); t20557; });
(void)(co_await Each{({ const Value t20558 = S37_14432; ({ const Value t20559[] = {Value(1.0)}; invoke(t20558, NM(881), SITE(13385), t20559, uint32_t(1)); }); })});
double u_14442 = 0.0;
while ((u_14442 < 1.0)) {
{
(void)(u_14442 = Jmin(1.0, ({ double t20560 = u_14442; (t20560 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t20562 = add(from3_14440, Value(({ double t20561 = (num(to_14441) - num(from3_14440)); (t20561 * u_14442); }))); set(f3_14436, NM(7), t20562, SITE(13386)); t20562; });
(void)({ const double t20564 = (1.1 + (({ double t20563 = (1.5 * u_14442); (t20563 * (1.0 - u_14442)); }) * 2.0)); set(f3_14436, NM(665), Value(t20564), SITE(13387)); t20564; });
}
}
(void)({ const Value t20565 = TX(65); set(q2_14439, NM(138), t20565, SITE(13388)); t20565; });
if (truthy(d_14435)) {
{
(void)({ const Value t20566 = S37_14432; ({ const Value t20567[] = {({ const Value t20568 = d_14435; ({ const Value t20569[] = {Value((num(to_14441) - (num(get(q2_14439, NM(139), SITE(13389))) * (-0.6)))), Value((num(get(S37_14432, NM(133), SITE(13390))) - 0.1)), made(SHAPE(207), {Value(4.0)})}; invoke(t20568, NM(945), SITE(13391), t20569, uint32_t(3)); }); })}; invoke(t20566, NM(332), SITE(13392), t20567, uint32_t(1)); }); });
if (truthy(({ const Value t20570 = S37_14432; ({ const Value t20571[] = {Value(0.6)}; invoke(t20570, NM(236), SITE(13393), t20571, uint32_t(1)); }); }))) {
(void)({ const Value t20572[] = {S37_14432, d_14435, Value((-18.0))}; call(G.bark_1311, undefined, t20572, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t20573 = S37_14432; ({ const Value t20574[] = {Value(0.6)}; invoke(t20573, NM(881), SITE(13394), t20574, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20575 = true; set(f3_14436, NM(955), Value(t20575), SITE(13395)); t20575; });
if (truthy(d_14435)) {
(void)({ const bool t20576 = false; set(d_14435, NM(950), Value(t20576), SITE(13396)); t20576; });
}
(void)(co_await Each{({ const Value t20577 = S37_14432; ({ const Value t20578[] = {({ const Value t20579 = a2_14433; ({ const Value t20580[] = {Value((-1.0))}; invoke(t20579, NM(951), SITE(13397), t20580, uint32_t(1)); }); }), ({ const Value t20581 = b_14434; ({ const Value t20582[] = {Value(1.0)}; invoke(t20581, NM(951), SITE(13398), t20582, uint32_t(1)); }); })}; invoke(t20577, NM(285), SITE(13399), t20578, uint32_t(2)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 36930
static Sleeper g1420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14723 = c[0]; Value o_14724 = c[1]; Value p_14725 = c[2]; Value t22382 = c[3]; if (t22382.undef()) t22382 = ({ const Value t22383 = S37_14723; ({ const Value t22384[] = {Value(0.8)}; invoke(t22383, NM(236), SITE(14575), t22384, uint32_t(1)); }); }); Value polite_14726 = t22382; 
if (!truthy(polite_14726)) {
{
(void)(co_await Each{({ const Value t22385 = o_14724; ({ const Value t22386[] = {TX(64), Value(1.2), made(SHAPE(209), {Value((-num(get(o_14724, NM(139), SITE(14576)))))})}; invoke(t22385, NM(949), SITE(14577), t22386, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t22387 = o_14724; ({ const Value t22388[] = {Value(({ Value t22389 = get(p_14725, NM(7), SITE(14578)); (num(t22389) - (0.3 * num(get(o_14724, NM(139), SITE(14579))))); })), add(get(p_14725, NM(133), SITE(14580)), Value(0.05))}; invoke(t22387, NM(945), SITE(14581), t22388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22390 = o_14724; ({ const Value t22391[] = {TX(834), Value(1.8), made(SHAPE(297), {TX(364), TX(414)})}; invoke(t22390, NM(949), SITE(14582), t22391, uint32_t(3)); }); })});
(void)({ const double t22392 = 0.0; set(p_14725, NM(962), Value(t22392), SITE(14583)); t22392; });
(void)({ const double t22393 = 1.0; set(o_14724, NM(161), Value(t22393), SITE(14584)); t22393; });
(void)({ const Value t22394 = TX(414); set(o_14724, NM(162), t22394, SITE(14585)); t22394; });
co_return Value(true);
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38365
static Sleeper g1456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14872 = c[0]; 
Value l_14873 = ({ const Value t23243[] = {S37_14872, listed({TX(715), TX(943), TX(722)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1320, undefined, t23243, uint32_t(5)); });
(void)(co_await Each{({ const Value t23244 = S37_14872; ({ Arr* t23245 = array(1); spread(t23245, ({ const Value t23246 = l_14873; ({ const Value t23247[] = {Value(function(w1457, "", 2, {S37_14872}, 2))}; invoke(t23246, NM(16), SITE(15131), t23247, uint32_t(1)); }); })); const Value t23245r = invoke(t23244, NM(285), SITE(15132), t23245->a, uint32_t(t23245->n)); keep(t23245); t23245r; }); })});
(void)(co_await Each{({ const Value t23248 = element(l_14873, 0.0); ({ const Value t23249[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23248, NM(949), SITE(15133), t23249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23250 = S37_14872; ({ Arr* t23251 = array(1); spread(t23251, ({ const Value t23252 = l_14873; ({ const Value t23253[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23252, NM(16), SITE(15134), t23253, uint32_t(1)); }); })); const Value t23251r = invoke(t23250, NM(285), SITE(15135), t23251->a, uint32_t(t23251->n)); keep(t23251); t23251r; }); })});
(void)(co_await Each{({ const Value t23254 = S37_14872; ({ const Value t23255[] = {({ const Value t23256 = element(l_14873, 0.0); ({ const Value t23257[] = {TX(511), Value(3.0)}; invoke(t23256, NM(949), SITE(15136), t23257, uint32_t(2)); }); }), ({ const Value t23258 = element(l_14873, 1.0); ({ const Value t23259[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t23258, NM(949), SITE(15137), t23259, uint32_t(3)); }); }), ({ const Value t23260 = element(l_14873, 2.0); ({ const Value t23261[] = {TX(837), Value(3.0)}; invoke(t23260, NM(949), SITE(15138), t23261, uint32_t(2)); }); })}; invoke(t23254, NM(285), SITE(15139), t23255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23262 = S37_14872; ({ Arr* t23263 = array(1); spread(t23263, ({ const Value t23264 = l_14873; ({ const Value t23265[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23264, NM(16), SITE(15140), t23265, uint32_t(1)); }); })); const Value t23263r = invoke(t23262, NM(285), SITE(15141), t23263->a, uint32_t(t23263->n)); keep(t23263); t23263r; }); })});
(void)(co_await Each{({ const Value t23266[] = {S37_14872, element(l_14873, 0.0), element(l_14873, 1.0), Value(9.0)}; call(G.chat_6438, undefined, t23266, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23267 = S37_14872; ({ Arr* t23268 = array(1); spread(t23268, ({ const Value t23269 = l_14873; ({ const Value t23270[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23269, NM(16), SITE(15142), t23270, uint32_t(1)); }); })); const Value t23268r = invoke(t23267, NM(285), SITE(15143), t23268->a, uint32_t(t23268->n)); keep(t23268); t23268r; }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38429
static Sleeper g1465(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14888 = c[0]; 
Value l_14889 = ({ const Value t23397[] = {S37_14888, listed({TX(39), TX(714), TX(943), TX(715)}), Value(4.0)}; call(G.group4_1320, undefined, t23397, uint32_t(3)); });
(void)({ const Value t23398 = l_14889; ({ const Value t23399[] = {Value(function(w1466, "", 1, {}, 2))}; invoke(t23398, NM(21), SITE(15237), t23399, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23400 = S37_14888; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_14889; ({ const Value t23403[] = {Value(function(w1467, "", 2, {S37_14888}, 2))}; invoke(t23402, NM(16), SITE(15238), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(285), SITE(15239), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
(void)({ const Value t23404 = l_14889; ({ const Value t23405[] = {Value(function(w1468, "", 1, {}, 2))}; invoke(t23404, NM(21), SITE(15240), t23405, uint32_t(1)); }); });
for (Walk t23406(listed({TX(279), TX(1091), TX(835), TX(860), TX(775), TX(1091), TX(965)})); t23406.next();) { Value p_14894 = t23406.now();
(void)(co_await Each{({ const Value t23407 = S37_14888; ({ Arr* t23408 = array(1); spread(t23408, ({ const Value t23409 = l_14889; ({ const Value t23410[] = {Value(function(w1469, "", 2, {S37_14888, p_14894}, 2))}; invoke(t23409, NM(16), SITE(15241), t23410, uint32_t(1)); }); })); const Value t23408r = invoke(t23407, NM(285), SITE(15242), t23408->a, uint32_t(t23408->n)); keep(t23408); t23408r; }); })});
}
(void)(co_await Each{({ const Value t23411 = S37_14888; ({ Arr* t23412 = array(1); spread(t23412, ({ const Value t23413 = l_14889; ({ const Value t23414[] = {Value(function(w1471, "", 2, {}, 2))}; invoke(t23413, NM(16), SITE(15243), t23414, uint32_t(1)); }); })); const Value t23412r = invoke(t23411, NM(285), SITE(15244), t23412->a, uint32_t(t23412->n)); keep(t23412); t23412r; }); })});
co_return undefined;
}
Value w1465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 41880
Value w1563(const Call& c) { (void)c;   const Value dark5_15373 = c.fn->held_()[0];   
return dark5_15373;
}
// meet2 46333
double f1639(Value P15_16111, Value Q5_16112, Value U2_16113, Value V4_16114) { 
double ux_16115 = ({ Value t26303 = element(Q5_16112, 0.0); (num(t26303) - num(element(P15_16111, 0.0))); }); double uy_16116 = ({ Value t26304 = element(Q5_16112, 1.0); (num(t26304) - num(element(P15_16111, 1.0))); }); double vx_16117 = ({ Value t26305 = element(V4_16114, 0.0); (num(t26305) - num(element(U2_16113, 0.0))); }); double vy_16118 = ({ Value t26306 = element(V4_16114, 1.0); (num(t26306) - num(element(U2_16113, 1.0))); });
return (({ double t26309 = (({ Value t26307 = element(U2_16113, 0.0); (num(t26307) - num(element(P15_16111, 0.0))); }) * vy_16118); (t26309 - (({ Value t26308 = element(U2_16113, 1.0); (num(t26308) - num(element(P15_16111, 1.0))); }) * vx_16117)); }) / ((ux_16115 * vy_16118) - (uy_16116 * vx_16117)));
}
// e1 55172
Value f1915(Value X_18504, Value world_18479, Value noise4_18488, Value sd_18492, Value calm2_18498) { Globals& G = *now_; 
return ({ Value t31519 = ({ Value t31517 = add(({ const Value t31513[] = {({ const Value t31514 = world_18479; ({ const Value t31515[] = {X_18504}; invoke(t31514, NM(141), SITE(20622), t31515, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t31513, uint32_t(1)); }), Value(0.3)); add(t31517, Value((0.6 * num(({ const Value t31516[] = {sd_18492, Value(1743.0), Value((num(X_18504) / 8.0))}; call(noise4_18488, undefined, t31516, uint32_t(3)); }))))); }); add(t31519, Value(((0.3 * num(({ const Value t31518[] = {sd_18492, Value(1744.0), Value((num(X_18504) / 2.1))}; call(noise4_18488, undefined, t31518, uint32_t(3)); }))) * num(calm2_18498)))); });
}
Value w1915(const Call& c) { (void)c; const Value world_18479 = c.fn->held_()[0]; const Value noise4_18488 = c.fn->held_()[1]; const Value sd_18492 = c.fn->held_()[2]; const Value calm2_18498 = c.fn->held_()[3]; return Value(f1915(c[0], world_18479, noise4_18488, sd_18492, calm2_18498)); }
// g 55173
double f1917(Value X_18507, Value t_18473) { 
return f1916(X_18507, 7.0, t_18473);
}
Value w1917(const Call& c) { (void)c; const Value t_18473 = c.fn->held_()[0]; return Value(f1917(c[0], t_18473)); }
// function 55438
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_18740 = c.fn->held_()[0];  Value i_18748 = c[0]; 
return ({ const Value t31805[] = {element(get(R4_18740, NM(1182), SITE(20798)), i_18748)}; call(G.farOf_243, undefined, t31805, uint32_t(1)); });
}
// function 55997
Value w2013(const Call& c) { (void)c;   const Value M22_18989 = c.fn->held_()[0]; const double grey2_18966 = num(c.fn->held_()[1]); const Value land2_18990 = c.fn->held_()[2]; const Value dusty2_18968 = c.fn->held_()[3]; const Value share__18975 = c.fn->held_()[4];  Value o_19127 = c[0]; 
return f2010(o_19127, M22_18989, grey2_18966, land2_18990, dusty2_18968, share__18975);
}
// function 59128
Value w2157(const Call& c) { (void)c;   const double k2_20573 = num(c.fn->held_()[0]);  Value w2_20626 = c[0]; 
return element(get(w2_20626, NM(219), SITE(23494)), k2_20573);
}
// lives 59758
Value f2188(Value q2_20898, Box* note2_19517, Box* rests_19416, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* land2_19430, Box* line8_19508, Box* airy2_19510, Box* tone3_19512, Box* L3_19469, Box* c2_19412, Box* SOFT9_19472, Box* herd_19627, Box* time_19427, Box* here3_19440, Box* dust2_19628, Box* veh_19669, Box* turn5_19429, Box* white2_19463, Box* blinkOn_19629, Box* folk3_19623, Box* looks_19622, Box* RG_19426, Box* v_19422, Box* s2_19435, Box* frost_19502, Box* LEAFS2_19497, Box* stroll2_19624, Value st4_19415, Box* carX_19443, Box* yh_19445, Box* H0_19442, Box* keep4_19523, Box* big3_19516, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* lives_19619, Box* animal_19625, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* WX_19470, Box* gone__19428, Box* snowy7_19501, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { 
Value l_20899 = (note2_19517->v = Value(array()));
{ Finally fin_37461([&] {
(void)(note2_19517->v = null);
});
{
(void)f2189(q2_20898, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
}
return l_20899;
}
Value w2188(const Call& c) { (void)c; Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19414 = c.fn->held_()[6]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_19497 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_19415 = c.fn->held_()[30]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_19413 = c.fn->held_()[40]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19428 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2188(c[0], note2_19517, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417)); }
// h5 59988
Value f2207(double e_21054, Box* j_21042, Value q2_21028) { Globals& G = *now_; 
return ({ const Value t37895[] = {Value((971.0 + e_21054)), j_21042->v, get(q2_21028, NM(135), SITE(24303))}; call(G.hash_228, undefined, t37895, uint32_t(3)); });
}
// low9 61419
Value f2311(Value X_21795, Value A4_21780, Value B14_21781, Value world_19414) { Globals& G = *now_; 
return ({ const Value t39907[] = {Value(({ double t39910 = ({ double t39908 = (num(X_21795) - num(A4_21780)); Jmin(t39908, (num(B14_21781) - num(X_21795))); }); (t39910 + (1.6 * num(({ const Value t39909[] = {get(world_19414, NM(131), SITE(25498)), Value(745.0), Value((num(X_21795) * 0.9))}; call(G.noise_229, undefined, t39909, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_227, undefined, t39907, uint32_t(3)); });
}
// course 61433
Value f2314(double u_21803, Value col_21804, double al_21805, double w2_21806, Box* c2_19412, Value XS_21793, Value world_19414, Value q2_21629, Value A4_21780, Value B14_21781, Box* PX_19448, double z_21647, Box* PY_19449, double m3_21648, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
(void)({ const Value t39917 = c2_19412->v; invoke(t39917, NM(174), SITE(25501), nullptr, uint32_t(0)); });
bool on13_21807 = false;
for (Walk t39918(XS_21793); t39918.next();) { Value X_21808 = t39918.now();
{
if ((f2312(X_21808, world_19414, q2_21629, A4_21780, B14_21781) > (u_21803 + 0.07))) {
{
(void)({ const Value t39919 = c2_19412->v; const Value t39920 = element(t39919, (on13_21807 ? TX(106) : TX(107))); ({ Arr* t39921 = array(1); spread(t39921, f2313(X_21808, Value(u_21803), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); const Value t39921r = call(t39920, t39919, t39921->a, uint32_t(t39921->n)); keep(t39921); t39921r; }); });
(void)(on13_21807 = true);
}
} else {
(void)(on13_21807 = false);
}
}
}
(void)({ Value t39924 = c2_19412->v; ({ const Value t39923 = ({ const Value t39922[] = {col_21804, Value(al_21805)}; call(G.css2_1815, undefined, t39922, uint32_t(2)); }); set(t39924, NM(173), t39923, SITE(25502)); t39923; }); });
(void)({ const double t39925 = w2_21806; set(c2_19412->v, NM(177), Value(t39925), SITE(25503)); t39925; });
(void)({ const Value t39926 = c2_19412->v; invoke(t39926, NM(178), SITE(25504), nullptr, uint32_t(0)); });
return undefined;
}
// function 65040
Value w2520(const Call& c) { (void)c;     Value q2_22868 = c[0]; 
return Value((truthy(get(q2_22868, NM(353), SITE(26731))) ? 1.0 : 0.0));
}
// porch 66186
Value f2551(double h4_23057, Value col_23058, Value P15_23030, double W9_23036, Value trim_23039, Value mat5_23032, Value L3_23034, Value K_23029, Value c2_23035) { Globals& G = *now_; 
(void)({ const Value t42150 = P15_23030; ({ const Value t42151[] = {listed({listed({Value((-0.4)), Value(h4_23057)}), listed({Value((-0.1)), Value((h4_23057 + 0.75))}), listed({Value((W9_23036 + 0.1)), Value((h4_23057 + 0.75))}), listed({Value((W9_23036 + 0.4)), Value(h4_23057)})}), col_23058}; invoke(t42150, NM(260), SITE(26985), t42151, uint32_t(2)); }); });
Value l_23059 = Value(array());
{ double e_23060 = 0.0;
for (; (e_23060 <= 3.0); (e_23060 = (e_23060 + 1.0))) {
(void)({ const Value t42153 = l_23059; ({ const Value t42154[] = {listed({listed({Value((0.15 + ((e_23060 * (W9_23036 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23060 * (W9_23036 - 0.3)) / 3.0))), Value(h4_23057)})})}; invoke(t42153, NM(2), SITE(26986), t42154, uint32_t(1)); }); });
} }
(void)({ const Value t42155 = P15_23030; ({ const Value t42156[] = {l_23059, trim_23039, Value(Jmax(1.3, (0.16 * num(get(P15_23030, NM(250), SITE(26987))))))}; invoke(t42155, NM(261), SITE(26988), t42156, uint32_t(3)); }); });
(void)({ const Value t42157 = P15_23030; ({ const Value t42158[] = {Value((-0.3)), Value(0.0), Value((W9_23036 + 0.6)), Value(0.26), ({ const Value t42159[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23032, undefined, t42159, uint32_t(1)); })}; invoke(t42157, NM(107), SITE(26989), t42158, uint32_t(5)); }); });
if (less(get(L3_23034, NM(218), SITE(26990)), Value(0.01), 1)) {
{
(void)({ const Value t42162 = ({ const Value t42160 = K_23029; ({ const Value t42161[] = {G.WARM11_2075, Value((0.1 * num(get(L3_23034, NM(218), SITE(26991)))))}; invoke(t42160, NM(248), SITE(26992), t42161, uint32_t(2)); }); }); set(c2_23035, NM(25), t42162, SITE(26993)); t42162; });
(void)({ const Value t42163 = c2_23035; ({ const Value t42164[] = {({ const Value t42165 = P15_23030; ({ const Value t42166[] = {Value(0.0)}; invoke(t42165, NM(108), SITE(26994), t42166, uint32_t(1)); }); }), ({ const Value t42167 = P15_23030; ({ const Value t42168[] = {Value(h4_23057)}; invoke(t42167, NM(256), SITE(26995), t42168, uint32_t(1)); }); }), Value((W9_23036 * num(get(P15_23030, NM(250), SITE(26996))))), Value((h4_23057 * num(get(P15_23030, NM(250), SITE(26997)))))}; invoke(t42163, NM(44), SITE(26998), t42164, uint32_t(4)); }); });
}
}
return undefined;
}
// function 67005
Value w2612(const Call& c) { (void)c;   const double X_23507 = num(c.fn->held_()[0]); const Value W9_23508 = c.fn->held_()[1];  Value t_23514 = c[0]; 
return Value(((X_23507 > (num(get(t_23514, NM(77), SITE(27447))) - 160.0)) && ({ Value t42878 = add(Value(X_23507), W9_23508); less(t42878, add(get(t_23514, NM(75), SITE(27448)), Value(200.0)), 0); })));
}
// function 67171
Value w2627(const Call& c) { (void)c;   const double a2_23590 = num(c.fn->held_()[0]);  const Value t43182 = listOf(c[0]); Value x_23596 = element(t43182, 0.0); Value y_23597 = element(t43182, 1.0); 
return listed({Value((((2.0 * a2_23590) - num(x_23596)) + 0.0)), y_23597});
}
// function 71841
Value w2684(const Call& c) { Globals& G = *now_; (void)c;   const double H6_23965 = num(c.fn->held_()[0]); const double W9_23963 = num(c.fn->held_()[1]); Box* g_23960 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_23977 = c.fn->held_()[3];  Value K3_23985 = c[0]; Value P16_23986 = c[1]; 
return ({ const Value t44046 = P16_23986; ({ const Value t44047[] = {listed({listed({listed({Value(0.0), Value((H6_23965 * 0.7))}), listed({Value(W9_23963), Value((H6_23965 * 0.7))})})}), ({ const Value t44048 = K3_23985; ({ const Value t44049[] = {({ const Value t44050[] = {K3_23985, Value(double(i32(num(g_23960->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2167, undefined, t44050, uint32_t(3)); }), Value((0.8 * num(l_23977)))}; invoke(t44048, NM(248), SITE(28143), t44049, uint32_t(2)); }); }), Value(1.2)}; invoke(t44046, NM(261), SITE(28144), t44047, uint32_t(3)); }); });
}
// kraalRing 72604
Value f2706(Value K_24092, Value P15_24093, Value mat5_24094, double x_24095, double r_24096, Value s2_24097) { 
Value wood4_24098 = ({ const Value t44301[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24094, undefined, t44301, uint32_t(1)); });
return made(SHAPE(459), {Value(function(w2708, "back", 0, {Value(x_24095), Value(r_24096), s2_24097, P15_24093, wood4_24098}, 2)), Value(function(w2709, "front", 0, {Value(x_24095), Value(r_24096), s2_24097, P15_24093, wood4_24098}, 2))});
}
// r 74750
Value f2769(Value n3_24624, double i_24611) { Globals& G = *now_; 
return ({ const Value t45406[] = {Value(i_24611), add(Value(8800.0), n3_24624)}; call(G.hash_228, undefined, t45406, uint32_t(2)); });
}
Value w2769(const Call& c) { (void)c; const double i_24611 = num(c.fn->held_()[0]); return Value(f2769(c[0], i_24611)); }
// bazaar 75263
Value f2787(Value K_24763, Value P15_24764, Value r_24765, Value mat5_24766, Value i_24767, Value W9_24768, Value X_24769, Value kind3_24770) { Globals& G = *now_; if (missing(kind3_24770)) kind3_24770 = TX(2029); 
const Value t45606 = K_24763; needObject(t45606); Value L3_24771 = get(t45606, NM(186), SITE(29147)); Value w_24772 = add(W9_24768, Value(0.03)); Value u_24773 = ({ const Value t45607[] = {Value(1.0)}; call(r_24765, undefined, t45607, uint32_t(1)); }); Value q2_24774 = ({ Value t45609 = G.STRONG_2343; element(t45609, double(i32((num(({ const Value t45608[] = {Value(2.0)}; call(r_24765, undefined, t45608, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_24775 = ({ Value t45613 = G.STRONG_2343; element(t45613, Jmod(({ double t45612 = (double(i32((num(({ const Value t45610[] = {Value(2.0)}; call(r_24765, undefined, t45610, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t45612 + double(i32((num(({ const Value t45611[] = {Value(3.0)}; call(r_24765, undefined, t45611, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_24776 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_24777 = less(get(P15_24764, NM(250), SITE(29148)), Value(4.0), 1); Value name_24779 = ({ const Value t45614[] = {({ const Value t45616 = ({ const Value t45615[] = {get(K_24763, NM(144), SITE(29149)), X_24769, TX(2025)}; call(G.wordAt_307, undefined, t45615, uint32_t(3)); }); truthy(t45616) ? t45616 : listed({TX(2026)}); }), i_24767}; call(G.pickOf_309, undefined, t45614, uint32_t(2)); });
(void)({ const Value t45617 = P15_24764; ({ const Value t45618[] = {Value(0.0), Value(0.0), w_24772, Value(0.16), ({ const Value t45619[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_24766, undefined, t45619, uint32_t(1)); })}; invoke(t45617, NM(107), SITE(29150), t45618, uint32_t(5)); }); });
if (less(u_24773, Value(0.4), 0)) {
{
double H6_24796 = (6.8 + (0.5 * num(({ const Value t45620[] = {Value(4.0)}; call(r_24765, undefined, t45620, uint32_t(1)); })))); double n3_24797 = 2.0;
(void)({ const Value t45621 = P15_24764; ({ const Value t45622[] = {Value(0.0), Value(0.1), w_24772, Value(H6_24796), ({ const Value t45623[] = {q2_24774}; call(mat5_24766, undefined, t45623, uint32_t(1)); })}; invoke(t45621, NM(107), SITE(29151), t45622, uint32_t(5)); }); });
(void)({ const Value t45624 = P15_24764; ({ const Value t45625[] = {Value(0.0), Value(0.1), w_24772, Value(0.9), ({ const Value t45626[] = {q22_24775}; call(mat5_24766, undefined, t45626, uint32_t(1)); }), Value(false)}; invoke(t45624, NM(107), SITE(29152), t45625, uint32_t(6)); }); });
{ double e_24798 = 0.0;
for (; (e_24798 < n3_24797); (e_24798 = (e_24798 + 1.0))) {
(void)({ double t45628 = ((num(w_24772) * (e_24798 + 0.16)) / n3_24797); double t45629 = ((num(w_24772) / n3_24797) * 0.7); f2790(t45628, t45629, 2.4, e_24798, P15_24764, K_24763, L3_24771, r_24765, big3_24777, mat5_24766, q22_24775, i_24767); });
} }
(void)({ const Value t45630 = P15_24764; ({ const Value t45631[] = {Value((-0.4)), Value(3.05), add(w_24772, Value(0.8)), Value(0.28), ({ const Value t45632[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_24766, undefined, t45632, uint32_t(1)); })}; invoke(t45630, NM(107), SITE(29153), t45631, uint32_t(5)); }); });
(void)({ const Value t45633 = P15_24764; ({ const Value t45634[] = {({ const Value t45635 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t45636[] = {Value(function(w2793, "", 1, {w_24772}, 2))}; invoke(t45635, NM(16), SITE(29154), t45636, uint32_t(1)); }); }), ({ const Value t45637[] = {pale2_24776}; call(mat5_24766, undefined, t45637, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_24764, NM(250), SITE(29155))))))}; invoke(t45633, NM(261), SITE(29156), t45634, uint32_t(3)); }); });
(void)({ const Value t45638 = P15_24764; ({ const Value t45639[] = {Value(0.2), Value(3.42), Value((num(w_24772) - 0.4)), Value(0.92), ({ const Value t45640[] = {pale2_24776}; call(mat5_24766, undefined, t45640, uint32_t(1)); })}; invoke(t45638, NM(107), SITE(29157), t45639, uint32_t(5)); }); });
(void)({ double t45641 = (num(w_24772) / 2.0); f2789(name_24779, t45641, 3.62, 0.62, pale2_24776, (num(w_24772) * 0.9), P15_24764, K_24763, L3_24771); });
if (big3_24777) {
(void)({ const Value t45642 = P15_24764; ({ const Value t45643[] = {({ Arr* t45644 = array(2); t45644->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_24772, Value(0.3)), Value(4.5)})})); spread(t45644, ({ const Value t45645 = global(NM(169), SITE(29158)); ({ const Value t45646[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w2794, "", 2, {w_24772}, 2))}; invoke(t45645, NM(125), SITE(29159), t45646, uint32_t(2)); }); })); Value{t45644}; }), ({ const Value t45647 = K_24763; ({ const Value t45648[] = {({ const Value t45649 = L3_24771; ({ const Value t45650[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t45649, NM(282), SITE(29160), t45650, uint32_t(1)); }); }), Value(0.55)}; invoke(t45647, NM(248), SITE(29161), t45648, uint32_t(2)); }); }), Value(0.9)}; invoke(t45642, NM(261), SITE(29162), t45643, uint32_t(3)); }); });
}
{ double e_24802 = 0.0;
for (; (e_24802 < 3.0); (e_24802 = (e_24802 + 1.0))) {
{
double a2_24803 = (num(w_24772) * (0.1 + (0.3 * e_24802)));
(void)({ const Value t45652 = P15_24764; ({ const Value t45653[] = {Value(a2_24803), Value(4.75), Value(1.1), Value(1.25), ({ const Value t45654[] = {K_24763, ({ const Value t45655[] = {Value((12.0 + e_24802))}; call(r_24765, undefined, t45655, uint32_t(1)); })}; call(G.pane2_2080, undefined, t45654, uint32_t(2)); })}; invoke(t45652, NM(107), SITE(29163), t45653, uint32_t(5)); }); });
if (big3_24777) {
(void)({ const Value t45656 = P15_24764; ({ const Value t45657[] = {listed({listed({listed({Value((a2_24803 + 0.55)), Value(4.75)}), listed({Value((a2_24803 + 0.55)), Value(6.0)})})}), ({ const Value t45658[] = {pale2_24776}; call(mat5_24766, undefined, t45658, uint32_t(1)); }), Value(0.9)}; invoke(t45656, NM(261), SITE(29164), t45657, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45659 = P15_24764; ({ const Value t45660[] = {listed({listed({Value((-0.2)), Value(H6_24796)}), listed({Value((-0.2)), Value((H6_24796 + 0.5))}), listed({Value((num(w_24772) * 0.3)), Value((H6_24796 + 0.5))}), listed({Value((num(w_24772) * 0.35)), Value((H6_24796 + 1.1))}), listed({Value((num(w_24772) * 0.65)), Value((H6_24796 + 1.1))}), listed({Value((num(w_24772) * 0.7)), Value((H6_24796 + 0.5))}), listed({add(w_24772, Value(0.2)), Value((H6_24796 + 0.5))}), listed({add(w_24772, Value(0.2)), Value(H6_24796)})}), ({ const Value t45661[] = {q22_24775}; call(mat5_24766, undefined, t45661, uint32_t(1)); })}; invoke(t45659, NM(260), SITE(29165), t45660, uint32_t(2)); }); });
if (big3_24777) {
(void)({ const Value t45662 = P15_24764; ({ const Value t45663[] = {glue({Value((1950.0 + double(i32((num(({ const Value t45664[] = {Value(6.0)}; call(r_24765, undefined, t45664, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_24772) / 2.0)), Value((H6_24796 + 0.4)), Value(0.5), ({ const Value t45665 = K_24763; ({ const Value t45666[] = {(f2788(q22_24775) ? G.WHITE12_2390 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t45665, NM(248), SITE(29166), t45666, uint32_t(2)); }); })}; invoke(t45662, NM(37), SITE(29167), t45663, uint32_t(5)); }); });
}
}
} else {
if (less(u_24773, Value(0.72), 0)) {
{
double H6_24804 = 4.3;
(void)({ const Value t45667 = P15_24764; ({ const Value t45668[] = {Value(0.0), Value(0.1), w_24772, Value(H6_24804), ({ const Value t45669[] = {q2_24774}; call(mat5_24766, undefined, t45669, uint32_t(1)); })}; invoke(t45667, NM(107), SITE(29168), t45668, uint32_t(5)); }); });
{ double e_24805 = 0.0;
for (; (e_24805 < 2.0); (e_24805 = (e_24805 + 1.0))) {
{
(void)({ double t45671 = ((num(w_24772) * (e_24805 + 0.16)) / 2.0); double t45672 = ((num(w_24772) / 2.0) * 0.68); f2790(t45671, t45672, 2.2, e_24805, P15_24764, K_24763, L3_24771, r_24765, big3_24777, mat5_24766, q22_24775, i_24767); });
}
} }
(void)({ const Value t45673 = P15_24764; ({ const Value t45674[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_24772, Value(3.3)}), listed({add(w_24772, Value(0.5)), Value(2.7)})}), ({ const Value t45675[] = {({ Value t45677 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t45677, double(i32((num(({ const Value t45676[] = {Value(5.0)}; call(r_24765, undefined, t45676, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24766, undefined, t45675, uint32_t(1)); })}; invoke(t45673, NM(260), SITE(29169), t45674, uint32_t(2)); }); });
if (big3_24777) {
(void)({ const Value t45678 = P15_24764; ({ const Value t45679[] = {({ const Value t45680 = global(NM(169), SITE(29170)); ({ const Value t45681[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w2795, "", 2, {w_24772}, 2))}; invoke(t45680, NM(125), SITE(29171), t45681, uint32_t(2)); }); }), ({ const Value t45682 = K_24763; ({ const Value t45683[] = {G.BLACK10_2391, Value(0.14)}; invoke(t45682, NM(248), SITE(29172), t45683, uint32_t(2)); }); }), Value(0.7)}; invoke(t45678, NM(261), SITE(29173), t45679, uint32_t(3)); }); });
}
(void)({ const Value t45684 = P15_24764; ({ const Value t45685[] = {({ const Value t45686 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t45687[] = {Value(function(w2796, "", 1, {w_24772}, 2))}; invoke(t45686, NM(16), SITE(29174), t45687, uint32_t(1)); }); }), ({ const Value t45688[] = {mat5_24766}; call(G.S_wood_2415, undefined, t45688, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_24764, NM(250), SITE(29175))))))}; invoke(t45684, NM(261), SITE(29176), t45685, uint32_t(3)); }); });
(void)({ const Value t45689 = P15_24764; ({ const Value t45690[] = {Value((-0.1)), Value(3.3), add(w_24772, Value(0.2)), Value(1.4), ({ const Value t45691[] = {q22_24775}; call(mat5_24766, undefined, t45691, uint32_t(1)); })}; invoke(t45689, NM(107), SITE(29177), t45690, uint32_t(5)); }); });
(void)({ double t45692 = (num(w_24772) / 2.0); f2789(name_24779, t45692, 3.62, 0.8, q22_24775, (num(w_24772) * 0.92), P15_24764, K_24763, L3_24771); });
}
} else {
if (less(u_24773, Value(0.86), 0)) {
{
double H6_24809 = 3.4;
(void)({ const Value t45693 = P15_24764; ({ const Value t45694[] = {Value(0.0), Value(0.1), w_24772, Value(H6_24809), ({ const Value t45695[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_24766, undefined, t45695, uint32_t(1)); })}; invoke(t45693, NM(107), SITE(29178), t45694, uint32_t(5)); }); });
(void)({ double t45696 = (num(w_24772) * 0.1); f2790(t45696, (num(w_24772) * 0.34), 2.3, 0.0, P15_24764, K_24763, L3_24771, r_24765, big3_24777, mat5_24766, q22_24775, i_24767); });
(void)({ double t45697 = (num(w_24772) * 0.56); f2790(t45697, (num(w_24772) * 0.34), 2.3, 1.0, P15_24764, K_24763, L3_24771, r_24765, big3_24777, mat5_24766, q22_24775, i_24767); });
(void)({ const Value t45698 = P15_24764; ({ const Value t45699[] = {Value((-0.2)), Value(H6_24809), add(w_24772, Value(0.4)), Value(0.3), ({ const Value t45700[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_24766, undefined, t45700, uint32_t(1)); })}; invoke(t45698, NM(107), SITE(29179), t45699, uint32_t(5)); }); });
(void)({ const Value t45701 = P15_24764; ({ const Value t45702[] = {({ const Value t45703 = global(NM(169), SITE(29180)); ({ const Value t45704[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2797, "", 2, {w_24772, Value(H6_24809)}, 2))}; invoke(t45703, NM(125), SITE(29181), t45704, uint32_t(2)); }); }), ({ const Value t45705[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_24766, undefined, t45705, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_24764, NM(250), SITE(29182))))))}; invoke(t45701, NM(261), SITE(29183), t45702, uint32_t(3)); }); });
if (big3_24777) {
(void)({ const Value t45706 = P15_24764; ({ const Value t45707[] = {({ const Value t45708 = global(NM(169), SITE(29184)); ({ const Value t45709[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2798, "", 2, {w_24772, Value(H6_24809)}, 2))}; invoke(t45708, NM(125), SITE(29185), t45709, uint32_t(2)); }); }), ({ const Value t45710 = K_24763; ({ const Value t45711[] = {({ const Value t45712 = L3_24771; ({ const Value t45713[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t45712, NM(282), SITE(29186), t45713, uint32_t(1)); }); }), Value(0.7)}; invoke(t45710, NM(248), SITE(29187), t45711, uint32_t(2)); }); }), Value(0.8)}; invoke(t45706, NM(261), SITE(29188), t45707, uint32_t(3)); }); });
}
{ double e_24814 = 0.0;
for (; (e_24814 < 3.0); (e_24814 = (e_24814 + 1.0))) {
(void)({ const Value t45715 = P15_24764; ({ const Value t45716[] = {Value(({ double t45717 = (num(w_24772) * 0.08); (t45717 + (e_24814 * 1.3)); })), Value((H6_24809 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_24814))), ({ const Value t45718[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_24766, undefined, t45718, uint32_t(1)); })}; invoke(t45715, NM(107), SITE(29189), t45716, uint32_t(5)); }); });
} }
(void)({ const Value t45719 = P15_24764; ({ const Value t45720[] = {Value((num(w_24772) * 0.2)), Value(2.7), Value((num(w_24772) * 0.6)), Value(0.6), ({ const Value t45721[] = {pale2_24776}; call(mat5_24766, undefined, t45721, uint32_t(1)); })}; invoke(t45719, NM(107), SITE(29190), t45720, uint32_t(5)); }); });
(void)({ double t45722 = (num(w_24772) / 2.0); f2789(name_24779, t45722, 2.84, 0.42, pale2_24776, (num(w_24772) * 0.56), P15_24764, K_24763, L3_24771); });
}
} else {
{
(void)({ Value t45727 = (less(({ const Value t45723[] = {Value(7.0)}; call(r_24765, undefined, t45723, uint32_t(1)); }), Value(0.5), 0) ? TX(2028) : TX(2027)); Value t45728 = add(X_24769, Value((num(w_24772) / 2.0))); double t45729 = (7.0 + (2.4 * num(({ const Value t45724[] = {Value(8.0)}; call(r_24765, undefined, t45724, uint32_t(1)); })))); Value t45730 = ({ 0.0; undefined; }); f2711(K_24763, t45727, t45728, Value(60.4), Value(t45729), i_24767, mat5_24766, t45730, ({ const Value t45725 = P15_24764; ({ const Value t45726[] = {Value(0.0)}; invoke(t45725, NM(256), SITE(29191), t45726, uint32_t(1)); }); })); });
(void)({ const Value t45731[] = {K_24763, ({ const Value t45732[] = {K_24763, i_24767, Value((-2.0))}; call(G.day10_2335, undefined, t45732, uint32_t(3)); }), Value(function(w2799, "", 0, {K_24763, X_24769, i_24767}, 2))}; call(G.show_2337, undefined, t45731, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2787(const Call& c) { (void)c;  return Value(f2787(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// ok2 77905
Value f2884(double X_25534, Value K_25518) { Globals& G = *now_; 
return ({ const Value t47381 = ({ const Value t47378[] = {K_25518, Value(X_25534)}; call(G.homeAt_338, undefined, t47378, uint32_t(2)); }); !truthy(t47381) ? t47381 : ({ const Value t47379 = K_25518; ({ const Value t47380[] = {Value(X_25534), Value(14.0)}; invoke(t47379, NM(320), SITE(30151), t47380, uint32_t(2)); }); }); });
}
// function 80326
Value w2981(const Call& c) { (void)c;   const Value r_26425 = c.fn->held_()[0];  Value a2_26435 = c[0]; 
return (equal(a2_26435, Value(1.0)) ? Value(0.5) : ({ const Value t49260[] = {a2_26435}; call(r_26425, undefined, t49260, uint32_t(1)); }));
}
// dress3 86031
Value f3020(Value K_26877, Value o_26878, Value z_26879, Value H6_26880) { Globals& G = *now_; 
if ((f2500(K_26877, o_26878, z_26879, H6_26880) || !truthy(({ const Value t50123 = G.DRESSED2_2721; ({ const Value t50124[] = {get(o_26878, NM(158), SITE(31700))}; invoke(t50123, NM(57), SITE(31701), t50124, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50125 = K_26877; needObject(t50125); Value L3_26881 = get(t50125, NM(186), SITE(31702)); double id_26882 = std::fabs(num(({ const Value t50126 = get(o_26878, NM(49), SITE(31703)); truthy(t50126) ? t50126 : Value(0.0); })));
if (equal(get(o_26878, NM(158), SITE(31704)), TX(2093))) {
(void)f3021(1.0, Value(function(w3024, "", 3, {Value(id_26882)}, 2)), K_26877, o_26878, z_26879, H6_26880);
} else {
if (equal(get(o_26878, NM(158), SITE(31705)), TX(2094))) {
(void)f3021(1.0, Value(function(w3025, "", 3, {}, 2)), K_26877, o_26878, z_26879, H6_26880);
} else {
(void)f3021(0.0, Value(function(w3026, "", 3, {o_26878, Value(id_26882), L3_26881, z_26879, K_26877}, 2)), K_26877, o_26878, z_26879, H6_26880);
}
}
return undefined;
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1], c[2], c[3])); }
// much2 89780
Value w3099(const Call& c) { (void)c;      
return Value(1.0);
}
// function 90003
Value w3118(const Call& c) { (void)c;   Box* S37_27637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_27721 = c[0]; Value __27722 = c[1]; Value k_27723 = c[2]; 
return add(a2_27721, Value((f3116(k_27723, S37_27637) ? 1.0 : 0.0)));
}
// function 92203
Value w3219(const Call& c) { (void)c;     Value p_28358 = c[0]; Value q2_28359 = c[1]; 
return Value(({ Value t53574 = element(q2_28359, 0.0); (num(t53574) - num(element(p_28358, 0.0))); }));
}
// ripples 92766
Value f3278(Value K_28741, Value Q5_28742) { Globals& G = *now_; 
if (truthy(get(K_28741, NM(1619), SITE(34310)))) {
return undefined;
}
const Value t54601 = K_28741; needObject(t54601); Value c2_28743 = get(t54601, NM(154), SITE(34311)); Value l_28744 = Value(array());
{ double i_28745 = 0.0;
for (; (i_28745 < 46.0); (i_28745 = (i_28745 + 1.0))) {
{
double z_28746 = (66.0 * Jpow(6.6, num(({ const Value t54603[] = {Value(9.0), Value(i_28745)}; call(G.hash_228, undefined, t54603, uint32_t(2)); })))); double G17_28747 = (z_28746 * 1.5); double n3_28748 = std::floor((num(({ Value t54605 = get(K_28741, NM(77), SITE(34312)); add(t54605, Value(((num(({ const Value t54604[] = {Value(8.0), Value(i_28745)}; call(G.hash_228, undefined, t54604, uint32_t(2)); })) - 0.5) * G17_28747))); })) / G17_28747)); double X_28749 = ({ double t54610 = (num(({ Value t54608 = add(Value(n3_28748), ({ const Value t54606[] = {Value(7.0), Value(i_28745)}; call(G.hash_228, undefined, t54606, uint32_t(2)); })); add(t54608, Value(((num(({ const Value t54607[] = {Value(6.0), Value(i_28745), Value(n3_28748)}; call(G.hash_228, undefined, t54607, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_28747); (t54610 + ((std::sin(({ double t54609 = (num(get(K_28741, NM(148), SITE(34313))) * 0.4); (t54609 + i_28745); })) * z_28746) * 0.01)); });
if ((less(Value(X_28749), add(({ const Value t54611 = Q5_28742; ({ const Value t54612[] = {Value(z_28746)}; invoke(t54611, NM(120), SITE(34314), t54612, uint32_t(1)); }); }), Value(6.0)), 0) || (X_28749 > (num(({ const Value t54613 = Q5_28742; ({ const Value t54614[] = {Value(z_28746)}; invoke(t54613, NM(121), SITE(34315), t54614, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54615 = l_28744; ({ const Value t54616[] = {listed({({ const Value t54617 = K_28741; ({ const Value t54618[] = {Value(X_28749), Value(z_28746)}; invoke(t54617, NM(311), SITE(34316), t54618, uint32_t(2)); }); }), ({ const Value t54619 = K_28741; ({ const Value t54620[] = {Value(({ Value t54623 = ({ const Value t54621 = Q5_28742; ({ const Value t54622[] = {Value(X_28749)}; invoke(t54621, NM(381), SITE(34317), t54622, uint32_t(1)); }); }); (num(t54623) - G.DEEP2_2970); })), Value(z_28746)}; invoke(t54619, NM(312), SITE(34318), t54620, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54624[] = {Value(5.0), Value(i_28745)}; call(G.hash_228, undefined, t54624, uint32_t(2)); })))))})}; invoke(t54615, NM(2), SITE(34319), t54616, uint32_t(1)); }); });
}
} }
(void)({ const Value t54629 = ({ const Value t54625 = K_28741; ({ const Value t54626[] = {({ const Value t54627 = K_28741; ({ const Value t54628[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2877, Value((0.4 * num(get(get(K_28741, NM(186), SITE(34320)), NM(218), SITE(34321)))))}; invoke(t54627, NM(249), SITE(34322), t54628, uint32_t(3)); }); }), Value(0.22)}; invoke(t54625, NM(248), SITE(34323), t54626, uint32_t(2)); }); }); set(c2_28743, NM(25), t54629, SITE(34324)); t54629; });
for (Walk t54630(l_28744); t54630.next();) { const Value t54631 = listOf(t54630.now()); Value x_28750 = element(t54631, 0.0); Value y_28751 = element(t54631, 1.0); Value w_28752 = element(t54631, 2.0);
(void)({ const Value t54632 = c2_28743; ({ const Value t54633[] = {Value((num(x_28750) - (num(w_28752) / 2.0))), y_28751, w_28752, Value(0.9)}; invoke(t54632, NM(44), SITE(34325), t54633, uint32_t(4)); }); });
}
return undefined;
}
// r 92870
Value f3286(double i_28819, Value sd_28815) { Globals& G = *now_; 
return ({ const Value t54836[] = {sd_28815, Value(90.0), Value(i_28819)}; call(G.hash_228, undefined, t54836, uint32_t(3)); });
}
// extra 94809
Value f3411(Value K_29734, Value o_29735, Value z_29736, Value H6_29737) { Globals& G = *now_; 
const Value t56707 = K_29734; needObject(t56707); Value c2_29738 = get(t56707, NM(154), SITE(35624)); Value L3_29739 = get(t56707, NM(186), SITE(35625)); Value time_29740 = get(t56707, NM(148), SITE(35626)); double m3_29741 = ({ Value t56708 = get(K_29734, NM(196), SITE(35627)); (num(t56708) / num(add(z_29736, get(K_29734, NM(300), SITE(35628))))); });
if ((m3_29741 < 5.0)) {
return undefined;
}
if (equal(get(o_29735, NM(158), SITE(35629)), TX(2235))) {
{
Value x_29743 = ({ const Value t56709 = K_29734; ({ const Value t56710[] = {get(o_29735, NM(77), SITE(35630)), z_29736}; invoke(t56709, NM(311), SITE(35631), t56710, uint32_t(2)); }); }); Value y_29744 = ({ const Value t56711 = K_29734; ({ const Value t56712[] = {({ const Value t56713[] = {get(o_29735, NM(77), SITE(35632))}; call(H6_29737, undefined, t56713, uint32_t(1)); }), z_29736}; invoke(t56711, NM(312), SITE(35633), t56712, uint32_t(2)); }); }); double a2_29745 = (0.55 + (0.25 * std::sin(num(({ double t56715 = (num(time_29740) * 1.3); add(Value(t56715), ({ const Value t56714 = get(o_29735, NM(49), SITE(35634)); truthy(t56714) ? t56714 : Value(0.0); })); })))));
(void)({ const Value t56716 = c2_29738; invoke(t56716, NM(31), SITE(35635), nullptr, uint32_t(0)); });
(void)({ const Value t56717 = c2_29738; ({ const Value t56718[] = {x_29743, y_29744}; invoke(t56717, NM(195), SITE(35636), t56718, uint32_t(2)); }); });
(void)({ const Value t56719 = c2_29738; ({ const Value t56720[] = {Value(1.0), Value(0.16)}; invoke(t56719, NM(170), SITE(35637), t56720, uint32_t(2)); }); });
(void)({ const Value t56721[] = {K_29734, Value(0.0), Value(0.0), Value((3.4 * m3_29741)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_29739, NM(218), SITE(35638))))) * a2_29745) + 0.12))}; call(G.glow3_2430, undefined, t56721, uint32_t(6)); });
(void)({ const Value t56722 = c2_29738; invoke(t56722, NM(38), SITE(35639), nullptr, uint32_t(0)); });
(void)f2498(K_29734, o_29735, z_29736, H6_29737, 0.0, Value(function(w3412, "", 1, {K_29734, Value(a2_29745), Value(m3_29741)}, 2)));
return undefined;
}
}
Value seats2_29742 = ({ Value t56723 = made(SHAPE(539), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t56723, get(o_29735, NM(158), SITE(35640))); });
if ((equal(get(o_29735, NM(158), SITE(35641)), TX(2236)) && less(get(L3_29739, NM(218), SITE(35642)), Value(0.05), 1))) {
(void)f2498(K_29734, o_29735, z_29736, H6_29737, 0.0, Value(function(w3413, "", 1, {K_29734, L3_29739}, 2)));
}
if (truthy(seats2_29742)) {
(void)f2498(K_29734, o_29735, z_29736, H6_29737, 0.0, Value(function(w3414, "", 2, {L3_29739, K_29734, o_29735, seats2_29742}, 2)));
}
if ((equal(get(o_29735, NM(158), SITE(35643)), TX(231)) || equal(get(o_29735, NM(158), SITE(35644)), TX(2237)))) {
{
Value x_29760 = ({ const Value t56724 = K_29734; ({ const Value t56725[] = {get(o_29735, NM(77), SITE(35645)), z_29736}; invoke(t56724, NM(311), SITE(35646), t56725, uint32_t(2)); }); }); Value y_29761 = ({ const Value t56726 = K_29734; ({ const Value t56727[] = {({ Value t56729 = ({ const Value t56728[] = {get(o_29735, NM(77), SITE(35647))}; call(H6_29737, undefined, t56728, uint32_t(1)); }); add(t56729, Value((equal(get(o_29735, NM(158), SITE(35648)), TX(231)) ? 3.5 : 2.3))); }), z_29736}; invoke(t56726, NM(312), SITE(35649), t56727, uint32_t(2)); }); });
if ((Jmod((num(time_29740) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t56730[] = {K_29734, add(x_29760, Value((({ Value t56731 = get(o_29735, NM(139), SITE(35650)); (num(t56731) * (equal(get(o_29735, NM(158), SITE(35651)), TX(231)) ? 2.4 : 1.0)); }) * m3_29741))), y_29761, Value((2.6 * m3_29741)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_29739, NM(218), SITE(35652))))))}; call(G.glow3_2430, undefined, t56730, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_224; undefined; });
return undefined;
}
// r 95532
Value f3442(double n3_30012, Value world_29996, Box* e_30002, Box* i_30008) { Globals& G = *now_; 
return ({ const Value t57361[] = {get(world_29996, NM(131), SITE(36053)), add(add(Value(3400.0), e_30002->v), Value((n3_30012 * 9.0))), i_30008->v}; call(G.hash_228, undefined, t57361, uint32_t(3)); });
}
// function 97078
Value w3481(const Call& c) { (void)c;     Value q2_30266 = c[0]; 
return Value((truthy(get(q2_30266, NM(1656), SITE(36415))) ? 1.0 : 0.0));
}
// function 99600
Value w3708(const Call& c) { (void)c;   const double a2_32019 = num(c.fn->held_()[0]); const double h4_32020 = num(c.fn->held_()[1]);  Value __32021 = c[0]; Value k_32022 = c[1]; 
return listed({listed({Value((a2_32019 - 1.0)), Value(((h4_32020 * num(add(k_32022, Value(1.0)))) / 7.0))}), listed({Value((a2_32019 + 6.0)), Value(((h4_32020 * num(add(k_32022, Value(1.0)))) / 7.0))})});
}
// function 103734
Value w3774(const Call& c) { (void)c;   const double M7_32517 = num(c.fn->held_()[0]); const double wide4_32509 = num(c.fn->held_()[1]); const double h4_32508 = num(c.fn->held_()[2]); const Value put7_32512 = c.fn->held_()[3]; const Value q2_32513 = c.fn->held_()[4]; const Value side7_32507 = c.fn->held_()[5]; const double d0_32514 = num(c.fn->held_()[6]); const Value y02_32515 = c.fn->held_()[7]; const double lean5_32518 = num(c.fn->held_()[8]); const Value seed2_32510 = c.fn->held_()[9];  const Value t63476 = listOf(c[0]); Value u_32526 = element(t63476, 0.0); Value k_32527 = element(t63476, 1.0); Value e_32528 = c[1]; 
return ({ const Value t63477 = global(NM(169), SITE(39167)); ({ const Value t63478[] = {made(SHAPE(12), {Value(M7_32517)}), Value(function(w3775, "", 2, {Value(M7_32517), Value(wide4_32509), k_32527, e_32528, Value(h4_32508), u_32526, put7_32512, q2_32513, side7_32507, Value(d0_32514), y02_32515, Value(lean5_32518), seed2_32510}, 2))}; invoke(t63477, NM(125), SITE(39168), t63478, uint32_t(2)); }); });
}
// build3 104190
Value f3842(Value sc_33144, Value L3_33145, Value P15_33146, Value at__33147, Value out10_33148, Value step4_33149) { Globals& G = *now_; 
Value w_33150 = get(sc_33144, NM(4), SITE(39739)); Value S03_33151 = get(out10_33148, NM(77), SITE(39740)); Value S110_33152 = add(S03_33151, get(out10_33148, NM(58), SITE(39741))); Value C6_33153 = construct(global(NM(412), SITE(39742)), nullptr, uint32_t(0)); Value F6_33154 = Value(function(w3843, "F6", 1, {C6_33153, sc_33144, out10_33148}, 2)); Value R4_33155 = Value(function(w3844, "R4", 3, {at__33147}, 2));
for (Walk t64412(({ const Value t64413 = w_33150; ({ const Value t64414[] = {S03_33151, S110_33152, TX(60)}; invoke(t64413, NM(74), SITE(39743), t64414, uint32_t(3)); }); })); t64412.next();) { Value b_33167 = t64412.now();
{
double a0_33168 = Jmax(num(get(b_33167, NM(77), SITE(39744))), num(S03_33151)); double a1_33169 = Jmin(num(get(b_33167, NM(75), SITE(39745))), num(S110_33152));
if (((a1_33169 - a0_33168) < 0.05)) {
continue;
}
Value X_33170 = listed({Value(a0_33168)});
{ Value s2_33173 = Value((std::ceil(((a0_33168 + 0.5) / num(step4_33149))) * num(step4_33149)));
for (; less(s2_33173, Value((a1_33169 - 0.5)), 0); (void)(s2_33173 = add(s2_33173, step4_33149))) {
(void)({ const Value t64416 = X_33170; ({ const Value t64417[] = {s2_33173}; invoke(t64416, NM(2), SITE(39746), t64417, uint32_t(1)); }); });
} }
(void)({ const Value t64418 = X_33170; ({ const Value t64419[] = {Value(a1_33169)}; invoke(t64418, NM(2), SITE(39747), t64419, uint32_t(1)); }); });
double deep4_33171 = (less(get(b_33167, NM(58), SITE(39748)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33174 = 0.0;
for (; ({ double t64421 = (i_33174 + 1.0); less(Value(t64421), lengthOf(X_33170, SITE(39749)), 0); }); (i_33174 = (i_33174 + 1.0))) {
{
Value p_33175 = f3843(element(X_33170, i_33174), C6_33153, sc_33144, out10_33148); Value q2_33176 = f3843(element(X_33170, (i_33174 + 1.0)), C6_33153, sc_33144, out10_33148);
for (Walk t64422(listed({Value((-1.0)), Value(1.0)})); t64422.next();) { Value side7_33183 = t64422.now();
{
double s__33185 = (less(side7_33183, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64424 = f3847(0.02, side7_33183); Value t64425 = f3847(0.02, side7_33183); f3846(t64424, 0.0, t64425, 0.17, ({ const Value t64423[] = {G.CONCRETE2_3439, Value(0.8)}; call(G.dim2_3443, undefined, t64423, uint32_t(2)); }), R4_33155, p_33175, q2_33176, at__33147, L3_33145); });
(void)({ Value t64429 = f3847(0.02, side7_33183); Value t64430 = f3847(0.55, side7_33183); f3846(t64429, 0.17, t64430, 0.17, ({ const Value t64426 = sc_33144; ({ const Value t64427[] = {({ const Value t64428[] = {G.CONCRETE2_3439, Value(1.1)}; call(G.dim2_3443, undefined, t64428, uint32_t(2)); }), Value(0.9)}; invoke(t64426, NM(296), SITE(39750), t64427, uint32_t(2)); }); }), R4_33155, p_33175, q2_33176, at__33147, L3_33145); });
(void)({ Value t64432 = f3847(0.55, side7_33183); Value t64433 = f3847(0.55, side7_33183); f3846(t64432, 0.17, t64433, (-0.5), ({ const Value t64431[] = {G.CONCRETE2_3439, Value(s__33185)}; call(G.dim2_3443, undefined, t64431, uint32_t(2)); }), R4_33155, p_33175, q2_33176, at__33147, L3_33145); });
(void)({ Value t64435 = f3847(0.55, side7_33183); Value t64436 = f3847((-1.1), side7_33183); f3846(t64435, (-0.5), t64436, (-0.72), ({ const Value t64434[] = {G.CONCRETE2_3439, Value(0.42)}; call(G.dim2_3443, undefined, t64434, uint32_t(2)); }), R4_33155, p_33175, q2_33176, at__33147, L3_33145); });
(void)({ Value t64438 = f3847((-1.1), side7_33183); Value t64439 = f3847((-1.1), side7_33183); f3846(t64438, (-0.72), t64439, (-deep4_33171), ({ const Value t64437[] = {G.CONCRETE2_3439, Value((0.68 * s__33185))}; call(G.dim2_3443, undefined, t64437, uint32_t(2)); }), R4_33155, p_33175, q2_33176, at__33147, L3_33145); });

(void)f3849(0.24, 0.82, 0.94, ({ const Value t64440[] = {G.STEEL4_3440, Value(0.86)}; call(G.dim2_3443, undefined, t64440, uint32_t(2)); }), L3_33145, R4_33155, p_33175, q2_33176, side7_33183, at__33147);
(void)f3849(0.24, 0.94, 1.1, G.STEEL4_3440, L3_33145, R4_33155, p_33175, q2_33176, side7_33183, at__33147);
(void)f3849(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33145, R4_33155, p_33175, q2_33176, side7_33183, at__33147);
(void)f3849(0.26, 0.48, 0.56, ({ const Value t64441[] = {G.STEEL4_3440, Value(0.84)}; call(G.dim2_3443, undefined, t64441, uint32_t(2)); }), L3_33145, R4_33155, p_33175, q2_33176, side7_33183, at__33147);
}
}
(void)({ Value t64443 = f3844(p_33175, Value(((-num(get(p_33175, NM(1688), SITE(39751)))) + 1.1)), Value((-deep4_33171)), at__33147); Value t64444 = f3844(p_33175, Value((num(get(p_33175, NM(1704), SITE(39752))) - 1.1)), Value((-deep4_33171)), at__33147); Value t64445 = f3844(q2_33176, Value((num(get(q2_33176, NM(1704), SITE(39753))) - 1.1)), Value((-deep4_33171)), at__33147); Value t64446 = f3844(q2_33176, Value(((-num(get(q2_33176, NM(1688), SITE(39754)))) + 1.1)), Value((-deep4_33171)), at__33147); f3845(t64443, t64444, t64445, t64446, ({ const Value t64442[] = {G.CONCRETE2_3439, Value(0.36)}; call(G.dim2_3443, undefined, t64442, uint32_t(2)); }), L3_33145); });
}
} }
{ double s2_33193 = (std::ceil((a0_33168 / 4.0)) * 4.0);
for (; (s2_33193 < a1_33169); (void)(s2_33193 = (s2_33193 + 4.0))) {
{
Value p_33194 = f3843(Value(s2_33193), C6_33153, sc_33144, out10_33148);
for (Walk t64448(listed({Value((-1.0)), Value(1.0)})); t64448.next();) { Value side7_33195 = t64448.now();
(void)({ const Value t64449 = sc_33144; ({ const Value t64450[] = {L3_33145, p_33194, at__33147, Value((num(side7_33195) * num(add((less(side7_33195, Value(0.0), 0) ? get(p_33194, NM(1688), SITE(39755)) : get(p_33194, NM(1704), SITE(39756))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3441, Value(0.17)}; invoke(t64449, NM(913), SITE(39757), t64450, uint32_t(9)); }); });
}
}
} }
double n3_33172 = Jmax(1.0, Jround(({ Value t64451 = get(b_33167, NM(58), SITE(39758)); (num(t64451) / G.SPAN4_3444); })));
{ double i_33196 = 1.0;
for (; (i_33196 < n3_33172); (i_33196 = (i_33196 + 1.0))) {
{
Value s2_33197 = ({ Value t64454 = get(b_33167, NM(77), SITE(39759)); add(t64454, Value((({ Value t64453 = get(b_33167, NM(58), SITE(39760)); (num(t64453) * i_33196); }) / n3_33172))); });
if ((less(s2_33197, S03_33151, 0) || less(s2_33197, S110_33152, 3))) {
continue;
}
(void)f3850(sc_33144, L3_33145, F6_33154, R4_33155, b_33167, s2_33197, deep4_33171, out10_33148);
}
} }
for (Walk t64455(listed({listed({get(b_33167, NM(77), SITE(39761)), Value(1.0)}), listed({get(b_33167, NM(75), SITE(39762)), Value((-1.0))})})); t64455.next();) { const Value t64456 = listOf(t64455.now()); Value m3_33198 = element(t64456, 0.0); Value dir_33199 = element(t64456, 1.0);
if ((((less(m3_33198, Value((num(S03_33151) - 2.1)), 3) && less(m3_33198, add(S110_33152, Value(2.1)), 0)) && less(add(m3_33198, Value((num(dir_33199) * 2.0))), S03_33151, 3)) && less(add(m3_33198, Value((num(dir_33199) * 2.0))), S110_33152, 0))) {
{
Value p_33200 = f3843(add(m3_33198, Value((num(dir_33199) * 2.0))), C6_33153, sc_33144, out10_33148); Value g_33201 = f3843(Value((num(m3_33198) - (num(dir_33199) * 0.6))), C6_33153, sc_33144, out10_33148); double l_33202 = ((-num(get(p_33200, NM(1688), SITE(39763)))) - 0.55); Value r_33203 = add(get(p_33200, NM(1704), SITE(39764)), Value(0.55)); double D10_33204 = ((-G.HEAD2_3445) - 1.0);
(void)({ Value t64458 = f3844(p_33200, Value(l_33202), Value(D10_33204), at__33147); Value t64459 = f3844(p_33200, r_33203, Value(D10_33204), at__33147); Value t64460 = f3844(p_33200, r_33203, Value((-0.5)), at__33147); Value t64461 = f3844(p_33200, Value(l_33202), Value((-0.5)), at__33147); f3845(t64458, t64459, t64460, t64461, ({ const Value t64457[] = {G.CONCRETE2_3439, Value(0.72)}; call(G.dim2_3443, undefined, t64457, uint32_t(2)); }), L3_33145); });
for (Walk t64462(listed({listed({Value(l_33202), Value(0.9)}), listed({r_33203, Value(0.8)})})); t64462.next();) { const Value t64463 = listOf(t64462.now()); Value o_33205 = element(t64463, 0.0); Value k_33206 = element(t64463, 1.0);
(void)({ Value t64465 = f3844(g_33201, o_33205, Value(D10_33204), at__33147); Value t64466 = f3844(p_33200, o_33205, Value(D10_33204), at__33147); Value t64467 = f3844(p_33200, o_33205, Value(0.17), at__33147); Value t64468 = f3844(g_33201, o_33205, Value(0.17), at__33147); f3845(t64465, t64466, t64467, t64468, ({ const Value t64464[] = {G.CONCRETE2_3439, k_33206}; call(G.dim2_3443, undefined, t64464, uint32_t(2)); }), L3_33145); });
}
}
}
}
}
}
return undefined;
}
// strip5 104319
Value f3869(Value a2_33334, Value b2_33335, Box* last4_33297, Value now4_33311, Value L3_33271, Value m3_33326) { 
for (Walk t64641(listed({listed({last4_33297->v, a2_33334}), listed({last4_33297->v, b2_33335}), listed({now4_33311, b2_33335}), listed({last4_33297->v, a2_33334}), listed({now4_33311, b2_33335}), listed({now4_33311, a2_33334})})); t64641.next();) { const Value t64642 = listOf(t64641.now()); Value t_33336 = element(t64642, 0.0); Value k_33337 = element(t64642, 1.0);
(void)f3868(t_33336, k_33337, L3_33271, m3_33326);
}
return undefined;
}
// function 105435
Value w4001(const Call& c) { (void)c;   const Value ro_34108 = c.fn->held_()[0];  Value p2_34131 = c[0]; 
return add(f3998(p2_34131), Value(0.4));
}
// marks 108880
Value w4137(const Call& c) { (void)c;      
return Value(array());
}
// area5 108894
Value f4146(Value p_35220, Value f3_35221, Value w_35178, Value A3_35184, double S03_35181, Value S110_35182, double step4_35186, Value P15_35179, Value at15_35180, Value V4_35185) { Globals& G = *now_; 
if ((less(({ Arr* t67762 = array(1); spread(t67762, f3_35221); const Value t67762r = call(G.max10_3601, undefined, t67762->a, uint32_t(t67762->n)); keep(t67762); t67762r; }), Value(1.02), 1) || (({ Value t67765 = ({ Arr* t67763 = array(1); spread(t67763, f3_35221); const Value t67763r = call(G.max10_3601, undefined, t67763->a, uint32_t(t67763->n)); keep(t67763); t67763r; }); (num(t67765) - num(({ Arr* t67764 = array(1); spread(t67764, f3_35221); const Value t67764r = call(G.min10_3600, undefined, t67764->a, uint32_t(t67764->n)); keep(t67764); t67764r; }))); }) > 0.06))) {
{
double s2_35222 = (num(({ Value t67766 = element(element(p_35220, 0.0), 0.0); add(t67766, element(element(p_35220, double(i32(num(lengthOf(p_35220, SITE(41742)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t67767 = listOf(f4143(s2_35222, w_35178)); Value n3_35223 = element(t67767, 0.0); Value g_35224 = element(t67767, 1.0); Value dark5_35226 = ({ const Value t67768 = f4144(f3_35221, s2_35222, A3_35184, w_35178); ({ const Value t67769[] = {Value(function(w4150, "", 2, {f3_35221}, 2))}; invoke(t67768, NM(16), SITE(41743), t67769, uint32_t(1)); }); });
for (Walk t67770(listed({listed({Value((-1000.0)), Value((num(n3_35223) - 0.069)), f3_35221}), listed({Value((num(n3_35223) - 0.069)), add(n3_35223, Value(0.069)), dark5_35226}), listed({add(n3_35223, Value(0.069)), Value((num(g_35224) - 0.069)), f3_35221}), listed({Value((num(g_35224) - 0.069)), add(g_35224, Value(0.069)), dark5_35226}), listed({add(g_35224, Value(0.069)), Value(1000.0), f3_35221})})); t67770.next();) { const Value t67771 = listOf(t67770.now()); Value lo_35241 = element(t67771, 0.0); Value hi_35242 = element(t67771, 1.0); Value c2_35243 = element(t67771, 2.0);
{
Value q2_35244 = f4147(lo_35241, hi_35242, p_35220);
if (less(lengthOf(q2_35244, SITE(41744)), Value(2.0), 1)) {
(void)f4151(q2_35244, c2_35243, S03_35181, S110_35182, step4_35186, P15_35179, at15_35180, V4_35185);
}
}
}
}
} else {
(void)f4151(p_35220, f3_35221, S03_35181, S110_35182, step4_35186, P15_35179, at15_35180, V4_35185);
}
return undefined;
}
// function 111185
Value w4216(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35909 = c.fn->held_()[0];  Value s2_35916 = c[0]; 
return Value((((!truthy(get(s2_35916, NM(600), SITE(42554))) && ({ Value t69004 = ({ const Value t69003[] = {get(s2_35916, NM(237), SITE(42555)), get(s2_35916, NM(238), SITE(42556)), get(q2_35909, NM(237), SITE(42557)), get(q2_35909, NM(238), SITE(42558))}; call(G.cross3_3700, undefined, t69003, uint32_t(4)); }); less(t69004, Value((0.3 * num(get(q2_35909, NM(4), SITE(42559))))), 1); })) && ({ Value t69005 = get(s2_35916, NM(239), SITE(42560)); less(t69005, Value((num(get(q2_35909, NM(239), SITE(42561))) - 0.3)), 0); })) && ({ Value t69006 = get(s2_35916, NM(240), SITE(42562)); less(t69006, Value((num(get(q2_35909, NM(239), SITE(42563))) - 0.5)), 1); })));
}
// function 111726
Value w4281(const Call& c) { (void)c;   const double g_36241 = num(c.fn->held_()[0]);  Value q2_36242 = c[0]; 
return Value((num(q2_36242) / g_36241));
}
// function 111893
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36051 = c.fn->held_()[0]; const Value c1_36052 = c.fn->held_()[1];  Value v_36443 = c[0]; 
return ({ const Value t69847[] = {v_36443, c0_36051, c1_36052}; call(G.clamp4_224, undefined, t69847, uint32_t(3)); });
}
// flat11 111925
Value f4327(Value q2_36471) { 
return (truthy(get(q2_36471, NM(250), SITE(43479))) ? get(get(q2_36471, NM(250), SITE(43469)), NM(198), SITE(43470)) : listed({listed({get(get(q2_36471, NM(77), SITE(43471)), NM(237), SITE(43472)), get(get(q2_36471, NM(77), SITE(43473)), NM(239), SITE(43474)), get(get(q2_36471, NM(77), SITE(43475)), NM(238), SITE(43476)), get(get(q2_36471, NM(77), SITE(43477)), NM(240), SITE(43478))})}));
}
// col 112332
Value f4385(Value x_36834, Value cols2_36828, Value sc_36819, Value mid5_36822, double sg_36824, Value out10_36821) { 
double k_36835 = Jround((num(x_36834) * 50.0));
Value p_36836 = ({ const Value t70457 = cols2_36828; ({ const Value t70458[] = {Value(k_36835)}; invoke(t70457, NM(191), SITE(43898), t70458, uint32_t(1)); }); });
if (!truthy(p_36836)) {
(void)({ const Value t70459 = cols2_36828; ({ const Value t70460[] = {Value(k_36835), (p_36836 = ({ const Value t70461 = sc_36819; ({ const Value t70462[] = {Value((num(mid5_36822) - (sg_36824 * num(x_36834)))), out10_36821}; invoke(t70461, NM(188), SITE(43899), t70462, uint32_t(2)); }); }))}; invoke(t70459, NM(194), SITE(43900), t70460, uint32_t(2)); }); });
}
return p_36836;
}
// foot8 113578
Value f4464(Value g_37294, Value S37_37260, Value low9_37290, double a2_37247, Value b_37248, Value sc_37242, Value s2_37286, Value S03_37246, Value cache2_37249, Value out10_37244) { Globals& G = *now_; 
if (truthy(({ const bool t71655 = less(element(g_37294, 1.0), Value(13.0), 0); t71655 ? Value(t71655) : get(S37_37260, NM(264), SITE(44625)); }))) {
return Value(0.0);
}
Value k_37295 = ({ double t71656 = (num(element(g_37294, 0.0)) * 100.0); add(Value(t71656), element(g_37294, 1.0)); });
Value v_37296 = ({ const Value t71657 = low9_37290; ({ const Value t71658[] = {k_37295}; invoke(t71657, NM(191), SITE(44626), t71658, uint32_t(1)); }); });
if (({ Value t71659 = v_37296; equal(t71659, ({ 0.0; undefined; })); })) {
{
Value X_37297 = ({ const Value t71660[] = {element(g_37294, 0.0), Value(a2_37247), Value((num(b_37248) - 0.01))}; call(G.clamp4_224, undefined, t71660, uint32_t(3)); }); Value p_37298 = f4476(X_37297, cache2_37249, sc_37242, S03_37246, out10_37244);
(void)({ const Value t71661 = low9_37290; ({ const Value t71662[] = {k_37295, (v_37296 = Value(({ Value t71665 = ({ const Value t71663 = sc_37242; ({ const Value t71664[] = {p_37298, s2_37286, Value(std::fabs(num(f4463(element(g_37294, 1.0), s2_37286)))), add(S03_37246, X_37297)}; invoke(t71663, NM(1194), SITE(44627), t71664, uint32_t(4)); }); }); (num(t71665) - num(get(p_37298, NM(215), SITE(44628)))); })))}; invoke(t71661, NM(194), SITE(44629), t71662, uint32_t(2)); }); });
}
}
return v_37296;
}
// function 113594
Value w4467(const Call& c) { (void)c;   const Value seats2_37262 = c.fn->held_()[0]; const double a2_37247 = num(c.fn->held_()[1]); const Value b_37248 = c.fn->held_()[2]; const Value s2_37286 = c.fn->held_()[3]; const Value S37_37260 = c.fn->held_()[4]; const Value low9_37290 = c.fn->held_()[5]; const Value sc_37242 = c.fn->held_()[6]; const Value S03_37246 = c.fn->held_()[7]; const Value cache2_37249 = c.fn->held_()[8]; const Value out10_37244 = c.fn->held_()[9];  const Value t71668 = listOf(c[0]); Value X_37305 = element(t71668, 0.0); Value d_37306 = element(t71668, 1.0); Value y_37307 = element(t71668, 2.0); Value who4_37308 = element(t71668, 3.0); Value die2_37309 = element(t71668, 4.0); Value h4_37310 = element(t71668, 5.0); Value sit2_37311 = element(t71668, 6.0); 
if (f4479(X_37305, a2_37247, b_37248)) {
(void)({ const Value t71669 = seats2_37262; ({ const Value t71670[] = {listed({({ Value t71672 = f4463(d_37306, s2_37286); f4477(X_37305, t71672, ({ Value t71671 = (truthy(sit2_37311) ? Value((num(y_37307) - 0.46)) : y_37307); add(t71671, f4464((less(d_37306, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37305) / 8.0)) * 8.0)), Value((Jround((num(d_37306) / 4.0)) * 4.0))})), S37_37260, low9_37290, a2_37247, b_37248, sc_37242, s2_37286, S03_37246, cache2_37249, out10_37244)); }), out10_37244, cache2_37249, sc_37242, S03_37246); }), who4_37308, die2_37309, h4_37310})}; invoke(t71669, NM(2), SITE(44631), t71670, uint32_t(1)); }); });
}
return undefined;
}
// dim15 113497
Value f4478(Value c2_37368, double f3_37369) { 
return listed({Value((num(element(c2_37368, 0.0)) * f3_37369)), Value((num(element(c2_37368, 1.0)) * f3_37369)), Value((num(element(c2_37368, 2.0)) * f3_37369))});
}
// function 114295
Value w4561(const Call& c) { (void)c;     const Value t72580 = listOf(c[0]); Value s3_37956 = element(t72580, 0.0); Value z_37957 = element(t72580, 1.0); Value size2_37958 = element(t72580, 2.0); Value paint4_37959 = element(t72580, 3.0); Value H6_37960 = element(t72580, 4.0); 
return made(SHAPE(663), {s3_37956, z_37957, size2_37958, paint4_37959, H6_37960});
}
// weld 117313
Value w4618(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38264 = c[0]; const Value t72898 = c[1]; needObject(t72898); Value own9_38265 = get(t72898, NM(119), SITE(45449)); Value S37_38266 = get(t72898, NM(631), SITE(45450)); Value high4_38267 = get(t72898, NM(444), SITE(45451)); Value A3_38268 = get(t72898, NM(109), SITE(45452)); Value ends4_38269 = get(t72898, NM(521), SITE(45453)); Value len2_38270 = get(t72898, NM(58), SITE(45454)); Value base10_38271 = get(t72898, NM(113), SITE(45455)); Value belt2_38272 = get(t72898, NM(685), SITE(45456)); Value body3_38273 = get(t72898, NM(6), SITE(45457)); Value trim_38274 = get(t72898, NM(1086), SITE(45458)); Value two8_38275 = get(t72898, NM(517), SITE(45459)); Value edge5_38276 = get(t72898, NM(202), SITE(45460)); Value first3_38277 = get(t72898, NM(475), SITE(45461)); Value last4_38278 = get(t72898, NM(1297), SITE(45462)); Value pipe6_38279 = get(t72898, NM(772), SITE(45463)); Value cuts2_38280 = get(t72898, NM(1380), SITE(45464)); Value joints_38281 = get(t72898, NM(1833), SITE(45465)); Value low9_38282 = get(t72898, NM(468), SITE(45466)); 
Value im_38283 = ({ const Value t72899 = c2_38264; ({ const Value t72900[] = {Value(0.0), Value(0.0), S37_38266, high4_38267}; invoke(t72899, NM(1070), SITE(45467), t72900, uint32_t(4)); }); }); Value D10_38284 = get(im_38283, NM(659), SITE(45468)); Value body__38289 = f4622(body3_38273); Value trim__38290 = ({ const Value t72901 = trim_38274; !truthy(t72901) ? t72901 : f4622(trim_38274); });



if (truthy(low9_38282)) {
{ double X_38348 = Jmax(0.0, std::floor(num(f4620(Value(0.0), A3_38268))));
for (; ({ double t72903 = X_38348; less(Value(t72903), f4620(Value(48.0), A3_38268), 0); }); (X_38348 = (X_38348 + 1.0))) {
{
Value b_38349 = ({ const Value t72904[] = {Value(({ double t72906 = ({ double t72905 = X_38348; (t72905 - num(get(A3_38268, NM(7), SITE(45469)))); }); (t72906 / num(get(A3_38268, NM(158), SITE(45470)))); }))}; call(low9_38282, undefined, t72904, uint32_t(1)); });
if (equal(b_38349, null)) {
continue;
}
double q2_38350 = ({ double t72907 = X_38348; f4619(Value(t72907), f4621(add(b_38349, Value(1.6)), A3_38268), high4_38267, S37_38266); });
if (less(element(D10_38284, (q2_38350 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38351 = std::ceil(f4621(add(b_38349, Value(1.0)), A3_38268));
for (; ({ double t72909 = Y_38351; (t72909 < Jmin(num(high4_38267), f4621(Value((num(base10_38271) - 3.0)), A3_38268))); }); (Y_38351 = (Y_38351 + 1.0))) {
{
double i_38352 = (({ double t72910 = (Y_38351 * num(S37_38266)); (t72910 + X_38348); }) * 4.0);
(void)({ const Value t72911 = element(D10_38284, q2_38350); put(D10_38284, Value(i_38352), t72911); t72911; });
(void)({ const Value t72912 = element(D10_38284, (q2_38350 + 1.0)); put(D10_38284, Value((i_38352 + 1.0)), t72912); t72912; });
(void)({ const Value t72913 = element(D10_38284, (q2_38350 + 2.0)); put(D10_38284, Value((i_38352 + 2.0)), t72913); t72913; });
(void)({ const double t72914 = 255.0; put(D10_38284, Value((i_38352 + 3.0)), Value(t72914)); t72914; });
}
} }
}
} }
}
for (Walk t72915(cuts2_38280); t72915.next();) { const Value t72916 = listOf(t72915.now()); Value z0_38353 = element(t72916, 0.0); Value z1_38354 = element(t72916, 1.0); Value y02_38355 = element(t72916, 2.0); Value y12_38356 = element(t72916, 3.0);
{
Value a2_38358 = f4632(z0_38353, (-1.0), y02_38355, y12_38356, trim__38290, two8_38275, body__38289, D10_38284, A3_38268, high4_38267, S37_38266); Value b_38359 = f4632(z1_38354, 1.0, y02_38355, y12_38356, trim__38290, two8_38275, body__38289, D10_38284, A3_38268, high4_38267, S37_38266);
if ((!truthy(a2_38358) && !truthy(b_38359))) {
continue;
}
{ double Y_38369 = std::ceil(f4621(y12_38356, A3_38268));
for (; ({ double t72918 = Y_38369; (t72918 < f4621(y02_38355, A3_38268)); }); (Y_38369 = (Y_38369 + 1.0))) {
{
Value n3_38370 = ({ const Value t72919[] = {Value(Jround(((({ double t72921 = ({ Value t72920 = get(A3_38268, NM(8), SITE(45471)); (num(t72920) - Y_38369); }); (t72921 / num(get(A3_38268, NM(158), SITE(45472)))); }) - num(y02_38355)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38356) - num(y02_38355)) * 2.0)) - 1.0))}; call(G.clamp4_224, undefined, t72919, uint32_t(3)); }); double X02_38371 = Jround(num(f4620(z0_38353, A3_38268))); double X12_38372 = Jround(num(f4620(z1_38354, A3_38268)));
{ double X_38373 = X02_38371;
for (; (X_38373 <= X12_38372); (X_38373 = (X_38373 + 1.0))) {
{
double i_38374 = (({ double t72923 = (Y_38369 * num(S37_38266)); (t72923 + X_38373); }) * 4.0); double u_38375 = ((X_38373 - X02_38371) / (X12_38372 - X02_38371));
if (less(element(D10_38284, (i_38374 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38376 = 0.0;
for (; (e_38376 < 3.0); (e_38376 = (e_38376 + 1.0))) {
(void)({ double t72931 = (i_38374 + e_38376); ({ const Value t72930 = ({ const Value t72925[] = {element(({ Value t72927 = ({ const Value t72926 = a2_38358; truthy(t72926) ? t72926 : b_38359; }); element(t72927, e_38376); }), n3_38370), element(({ Value t72929 = ({ const Value t72928 = b_38359; truthy(t72928) ? t72928 : a2_38358; }); element(t72929, e_38376); }), n3_38370), Value(u_38375)}; call(G.mix3_225, undefined, t72925, uint32_t(3)); }); put(D10_38284, Value(t72931), t72930); t72930; }); });
} }
(void)({ const double t72932 = 255.0; put(D10_38284, Value((i_38374 + 3.0)), Value(t72932)); t72932; });
}
} }
}
} }
}
}
{ Value y_38377 = base10_38271;
for (; ({ Value t72935 = y_38377; less(t72935, add(belt2_38272, Value((truthy(own9_38265) ? 60.0 : 0.0))), 0); }); (void)(y_38377 = ({ Value t72933 = y_38377; add(t72933, Value((1.0 / num(get(A3_38268, NM(158), SITE(45473)))))); }))) {
{
Value a2_38378 = ({ const Value t72936[] = {y_38377}; call(first3_38277, undefined, t72936, uint32_t(1)); }); Value b_38379 = ({ const Value t72937[] = {y_38377}; call(last4_38278, undefined, t72937, uint32_t(1)); });
if (equal(a2_38378, null)) {
continue;
}
Value z0_38380 = (({ Value t72939 = y_38377; less(t72939, element(pipe6_38279, 1.0), 0); }) ? Value(({ Value t72938 = add(a2_38378, Value(2.0)); Jmax(num(t72938), num(add(element(pipe6_38279, 0.0), Value(1.0)))); })) : add(a2_38378, Value(2.0)));
(void)({ Value t72941 = y_38377; f4625((-1.0), z0_38380, t72941, ({ Value t72940 = f4620(z0_38380, A3_38268); f4619(t72940, f4621(y_38377, A3_38268), high4_38267, S37_38266); }), D10_38284, high4_38267, S37_38266, A3_38268); });
(void)({ double t72943 = (num(b_38379) - 2.0); Value t72944 = add(len2_38270, Value(1.0)); Value t72945 = y_38377; f4625(t72943, t72944, t72945, ({ Value t72942 = f4620(Value((num(b_38379) - 2.0)), A3_38268); f4619(t72942, f4621(y_38377, A3_38268), high4_38267, S37_38266); }), D10_38284, high4_38267, S37_38266, A3_38268); });
}
} }
Value one9_38296 = listed({Value(0.0)});
for (Walk t72946(ends4_38269); t72946.next();) { Value q2_38394 = t72946.now();
{
double N8_38395 = std::floor((num(get(edge5_38276, NM(444), SITE(45474))) - num(base10_38271))); Value l_38396 = Value(array());
{ double n3_38405 = 0.0;
for (; (n3_38405 < N8_38395); (n3_38405 = (n3_38405 + 1.0))) {
{
Value y_38406 = add(add(base10_38271, Value(n3_38405)), Value(0.5)); Value z_38407 = ({ const Value t72948 = q2_38394; ({ const Value t72949[] = {y_38406}; invoke(t72948, NM(504), SITE(45475), t72949, uint32_t(1)); }); }); Value x_38408 = ({ const Value t72950 = q2_38394; ({ const Value t72951[] = {y_38406}; invoke(t72950, NM(314), SITE(45476), t72951, uint32_t(1)); }); }); Value p_38409 = f4623(y_38406, trim__38290, two8_38275, body__38289); Value r_38410 = Value(array()); Value s2_38411 = Value(array());
{ double d2_38414 = 1.0;
for (; (d2_38414 < 6.0); (void)(d2_38414 = (d2_38414 + 0.5))) {
{
(void)({ const Value t72953 = r_38410; ({ const Value t72954[] = {Value(({ Value t72958 = ({ Value t72956 = element(get(q2_38394, NM(7), SITE(45477)), 0.0); add(t72956, Value(({ double t72955 = (num(x_38408) - d2_38414); (t72955 * num(get(q2_38394, NM(158), SITE(45478)))); }))); }); f4619(t72958, ({ Value t72957 = get(q2_38394, NM(8), SITE(45479)); (num(t72957) - (num(y_38406) * num(get(q2_38394, NM(158), SITE(45480))))); }), high4_38267, S37_38266); }))}; invoke(t72953, NM(2), SITE(45481), t72954, uint32_t(1)); }); });
(void)({ const Value t72959 = s2_38411; ({ const Value t72960[] = {Value(({ Value t72962 = f4620(add(z_38407, Value(({ Value t72961 = get(q2_38394, NM(139), SITE(45482)); (num(t72961) * d2_38414); }))), A3_38268); f4619(t72962, f4621(y_38406, A3_38268), high4_38267, S37_38266); }))}; invoke(t72959, NM(2), SITE(45483), t72960, uint32_t(1)); }); });
}
} }
Value a2_38412 = f4626(r_38410, p_38409, undefined, D10_38284); Value b_38413 = f4626(s2_38411, p_38409, undefined, D10_38284);
(void)({ const Value t72963 = l_38396; ({ const Value t72964[] = {(truthy(({ const Value t72967 = a2_38412; !truthy(t72967) ? t72967 : b_38413; })) ? ({ const Value t72965 = a2_38412; ({ const Value t72966[] = {Value(function(w4637, "", 2, {b_38413}, 2))}; invoke(t72965, NM(16), SITE(45484), t72966, uint32_t(1)); }); }) : null)}; invoke(t72963, NM(2), SITE(45485), t72964, uint32_t(1)); }); });
}
} }
Value d_38397 = f4627(l_38396, 4.0);
if (!truthy(d_38397)) {
continue;
}
double near13_38398 = 20.0; double far7_38399 = 30.0; Value W22_38400 = ({ const Value t72968[] = {Value(257.0)}; construct(global(NM(440), SITE(45486)), t72968, uint32_t(1)); });
{ double i_38418 = 0.0;
for (; (i_38418 < 257.0); (i_38418 = (i_38418 + 1.0))) {
(void)({ double t72972 = i_38418; ({ const double t72971 = (0.5 * num(({ const Value t72970[] = {Value((i_38418 / 256.0))}; call(G.soft8_3910, undefined, t72970, uint32_t(1)); }))); put(W22_38400, Value(t72972), Value(t72971)); t72971; }); });
} }
Value more7_38403 = ({ const Value t72973 = get(q2_38394, NM(7), SITE(45487)); ({ const Value t72974[] = {Value(function(w4640, "", 1, {q2_38394}, 2))}; invoke(t72973, NM(16), SITE(45488), t72974, uint32_t(1)); }); });
{ double Y_38421 = std::ceil(({ Value t72977 = get(q2_38394, NM(8), SITE(45489)); (num(t72977) - ({ Value t72976 = add(base10_38271, Value(N8_38395)); (num(t72976) * num(get(q2_38394, NM(158), SITE(45490)))); })); }));
for (; ({ double t72979 = Y_38421; (t72979 < ({ Value t72978 = get(q2_38394, NM(8), SITE(45491)); (num(t72978) - (num(base10_38271) * num(get(q2_38394, NM(158), SITE(45492))))); })); }); (Y_38421 = (Y_38421 + 1.0))) {
{
double y_38422 = ({ double t72981 = ({ Value t72980 = get(q2_38394, NM(8), SITE(45493)); (num(t72980) - Y_38421); }); (t72981 / num(get(q2_38394, NM(158), SITE(45494)))); }); Value n3_38423 = ({ const Value t72982[] = {Value(std::floor((y_38422 - num(base10_38271)))), Value(0.0), Value((N8_38395 - 1.0))}; call(G.clamp4_224, undefined, t72982, uint32_t(3)); });
if (!f4638(n3_38423, d_38397)) {
continue;
}
Value x_38424 = ({ const Value t72983 = q2_38394; ({ const Value t72984[] = {Value(y_38422)}; invoke(t72983, NM(314), SITE(45495), t72984, uint32_t(1)); }); }); Value p_38425 = f4623(Value(y_38422), trim__38290, two8_38275, body__38289); double a2_38426 = Jmax(0.0, ({ double t72985 = (num(x_38424) - near13_38398); (t72985 * num(get(q2_38394, NM(158), SITE(45496)))); })); double b_38427 = ({ Value t72986 = add(x_38424, Value(4.0)); (num(t72986) * num(get(q2_38394, NM(158), SITE(45497)))); });
for (Walk t72987(listed({Value(1.0), Value((-1.0))})); t72987.next();) { Value s2_38428 = t72987.now();
{ double v_38429 = std::floor(a2_38426);
for (; (v_38429 < b_38427); (v_38429 = (v_38429 + 1.0))) {
{
double X_38430 = Jround(num(({ Value t72989 = element(get(q2_38394, NM(7), SITE(45498)), 0.0); add(t72989, Value((num(s2_38428) * v_38429))); })));
if (({ double t72990 = std::fabs((X_38430 - num(element(get(q2_38394, NM(7), SITE(45499)), 0.0)))); (t72990 >= (num(get(q2_38394, NM(360), SITE(45500))) - 1.0)); })) {
break;
}
(void)({ double t72992 = (((Y_38421 * num(S37_38266)) + X_38430) * 4.0); Value t72993 = f4639(((num(x_38424) - ({ double t72991 = v_38429; (t72991 / num(get(q2_38394, NM(158), SITE(45501)))); })) / near13_38398), W22_38400); f4636(t72992, t72993, d_38397, n3_38423, p_38425, more7_38403, (less(Value(y_38422), add(belt2_38272, Value(3.0)), 1) ? 0.5 : 0.16), one9_38296, D10_38284); });
}
} }
}
}
} }
Value neg_38404 = ({ const Value t72994 = d_38397; ({ const Value t72995[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t72994, NM(16), SITE(45502), t72995, uint32_t(1)); }); });
{ double Y_38433 = std::ceil(f4621(add(base10_38271, Value(N8_38395)), A3_38268));
for (; ({ double t72997 = Y_38433; (t72997 < f4621(base10_38271, A3_38268)); }); (Y_38433 = (Y_38433 + 1.0))) {
{
double y_38434 = ({ double t72999 = ({ Value t72998 = get(A3_38268, NM(8), SITE(45503)); (num(t72998) - Y_38433); }); (t72999 / num(get(A3_38268, NM(158), SITE(45504)))); }); Value n3_38435 = ({ const Value t73000[] = {Value(std::floor((y_38434 - num(base10_38271)))), Value(0.0), Value((N8_38395 - 1.0))}; call(G.clamp4_224, undefined, t73000, uint32_t(3)); });
if (!f4638(n3_38435, d_38397)) {
continue;
}
Value z_38436 = ({ const Value t73001 = q2_38394; ({ const Value t73002[] = {Value(y_38434)}; invoke(t73001, NM(504), SITE(45505), t73002, uint32_t(1)); }); }); Value p_38437 = f4623(Value(y_38434), trim__38290, two8_38275, body__38289); Value a2_38438 = f4620(Value((less(get(q2_38394, NM(139), SITE(45506)), Value(0.0), 1) ? (num(z_38436) - 4.0) : (num(z_38436) - far7_38399))), A3_38268); Value b_38439 = f4620((less(get(q2_38394, NM(139), SITE(45507)), Value(0.0), 1) ? add(z_38436, Value(far7_38399)) : add(z_38436, Value(4.0))), A3_38268);
{ double X_38440 = Jmax(0.0, std::floor(num(a2_38438)));
for (; (X_38440 < Jmin(num(S37_38266), num(b_38439))); (X_38440 = (X_38440 + 1.0))) {
(void)({ double t73008 = (({ double t73004 = (Y_38433 * num(S37_38266)); (t73004 + X_38440); }) * 4.0); Value t73009 = f4639((({ double t73007 = (({ double t73006 = ({ double t73005 = X_38440; (t73005 - num(get(A3_38268, NM(7), SITE(45508)))); }); (t73006 / num(get(A3_38268, NM(158), SITE(45509)))); }) - num(z_38436)); (t73007 * num(get(q2_38394, NM(139), SITE(45510)))); }) / far7_38399), W22_38400); f4636(t73008, t73009, neg_38404, n3_38435, p_38437, one9_38296, (less(Value(y_38434), add(belt2_38272, Value(3.0)), 1) ? 0.5 : 0.16), one9_38296, D10_38284); });
} }
}
} }
}
}
{
double N8_38441 = std::floor(num(len2_38270)); Value l_38442 = Value(array()); Value h4_38443 = Value(array());
{ double n3_38446 = 0.0;
for (; (n3_38446 < N8_38441); (n3_38446 = (n3_38446 + 1.0))) {
{
Value y_38447 = ({ const Value t73011[] = {Value((n3_38446 + 0.5))}; call(edge5_38276, undefined, t73011, uint32_t(1)); });
(void)({ const Value t73012 = h4_38443; ({ const Value t73013[] = {y_38447}; invoke(t73012, NM(2), SITE(45511), t73013, uint32_t(1)); }); });
if (equal(y_38447, null)) {
{
(void)({ const Value t73014 = l_38442; ({ const Value t73015[] = {null}; invoke(t73014, NM(2), SITE(45512), t73015, uint32_t(1)); }); });
continue;
}
}
Value s2_38448 = Value(array());
{ double d2_38450 = 0.5;
for (; (d2_38450 < 5.0); (void)(d2_38450 = (d2_38450 + 0.5))) {
(void)({ const Value t73017 = s2_38448; ({ const Value t73018[] = {Value(({ Value t73019 = f4620(Value((n3_38446 + 0.5)), A3_38268); f4619(t73019, f4621(Value((num(y_38447) - d2_38450)), A3_38268), high4_38267, S37_38266); }))}; invoke(t73017, NM(2), SITE(45513), t73018, uint32_t(1)); }); });
} }
Value m3_38449 = f4626(s2_38448, f4623(y_38447, trim__38290, two8_38275, body__38289), undefined, D10_38284);
(void)({ const Value t73020 = l_38442; ({ const Value t73021[] = {({ const Value t73024 = m3_38449; !truthy(t73024) ? t73024 : ({ const Value t73022 = m3_38449; ({ const Value t73023[] = {Value(function(w4643, "", 2, {y_38447, trim__38290, two8_38275, body__38289}, 2))}; invoke(t73022, NM(16), SITE(45514), t73023, uint32_t(1)); }); }); })}; invoke(t73020, NM(2), SITE(45515), t73021, uint32_t(1)); }); });
}
} }
Value d_38444 = f4627(l_38442, 5.0); Value on13_38445 = ({ const Value t73025[] = {({ const Value t73026 = h4_38443; ({ const Value t73027[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t73026, NM(16), SITE(45516), t73027, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3911, undefined, t73025, uint32_t(2)); });
if (truthy(d_38444)) {
{ double X_38454 = Jmax(0.0, std::ceil(num(f4620(Value(0.0), A3_38268))));
for (; ({ double t73029 = X_38454; (t73029 < Jmin(num(S37_38266), num(f4620(Value(N8_38441), A3_38268)))); }); (X_38454 = (X_38454 + 1.0))) {
{
Value n3_38455 = ({ const Value t73030[] = {Value(std::floor(({ double t73032 = ({ double t73031 = X_38454; (t73031 - num(get(A3_38268, NM(7), SITE(45517)))); }); (t73032 / num(get(A3_38268, NM(158), SITE(45518)))); }))), Value(0.0), Value((N8_38441 - 1.0))}; call(G.clamp4_224, undefined, t73030, uint32_t(3)); }); Value y_38456 = element(h4_38443, n3_38455);
if (equal(y_38456, null)) {
continue;
}
Value p_38457 = f4623(y_38456, trim__38290, two8_38275, body__38289); Value w_38458 = ({ const Value t73033[] = {Value(((num(element(on13_38445, n3_38455)) * 2.0) - 1.0))}; call(G.clamp4_224, undefined, t73033, uint32_t(1)); });
{ double Y_38459 = std::floor(f4621(add(y_38456, Value(4.0)), A3_38268));
for (; ({ double t73035 = Y_38459; (t73035 < f4621(Value((num(y_38456) - 11.0)), A3_38268)); }); (Y_38459 = (Y_38459 + 1.0))) {
(void)({ double t73040 = (({ double t73036 = (Y_38459 * num(S37_38266)); (t73036 + X_38454); }) * 4.0); f4636(t73040, Value((num(w_38458) * num(({ const Value t73037[] = {Value(((num(y_38456) - ({ double t73039 = ({ Value t73038 = get(A3_38268, NM(8), SITE(45519)); (num(t73038) - Y_38459); }); (t73039 / num(get(A3_38268, NM(158), SITE(45520)))); })) / 11.0))}; call(G.soft8_3910, undefined, t73037, uint32_t(1)); })))), d_38444, n3_38455, p_38457, undefined, MISSING, one9_38296, D10_38284); });
} }
}
} }
}
}
if (truthy(({ const Value t73041 = own9_38265; !truthy(t73041) ? t73041 : Value(less(element(f4623(add(belt2_38272, Value(9.0)), trim__38290, two8_38275, body__38289), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38460 = element(ends4_38269, 0.0); Value more7_38461 = ({ const Value t73042 = get(q2_38460, NM(7), SITE(45521)); ({ const Value t73043[] = {Value(function(w4645, "", 1, {q2_38460}, 2))}; invoke(t73042, NM(16), SITE(45522), t73043, uint32_t(1)); }); }); double half5_38462 = ({ double t73047 = (num(get(q2_38460, NM(360), SITE(45523))) - 2.0); Jmin(t73047, ({ Value t73046 = ({ const Value t73044 = q2_38460; ({ const Value t73045[] = {belt2_38272}; invoke(t73044, NM(314), SITE(45524), t73045, uint32_t(1)); }); }); (num(t73046) * num(get(q2_38460, NM(158), SITE(45525)))); })); });
{ double Y_38464 = std::floor(({ Value t73050 = get(q2_38460, NM(8), SITE(45526)); (num(t73050) - ({ Value t73049 = add(get(edge5_38276, NM(444), SITE(45527)), Value(16.0)); (num(t73049) * num(get(q2_38460, NM(158), SITE(45528)))); })); }));
for (; ({ double t73053 = Y_38464; (t73053 < ({ Value t73052 = get(q2_38460, NM(8), SITE(45529)); (num(t73052) - ({ Value t73051 = add(belt2_38272, Value(1.0)); (num(t73051) * num(get(q2_38460, NM(158), SITE(45530)))); })); })); }); (Y_38464 = (Y_38464 + 1.0))) {
{
double y_38465 = ({ double t73055 = ({ Value t73054 = get(q2_38460, NM(8), SITE(45531)); (num(t73054) - Y_38464); }); (t73055 / num(get(q2_38460, NM(158), SITE(45532)))); }); Value p_38466 = f4623(Value(y_38465), trim__38290, two8_38275, body__38289); double w_38467 = (0.9 * num(({ const Value t73056[] = {Value((((y_38465 - num(belt2_38272)) - 1.0) / 9.0))}; call(G.clamp4_224, undefined, t73056, uint32_t(1)); })));
{ double X_38468 = std::ceil((-half5_38462));
for (; (X_38468 < half5_38462); (X_38468 = (X_38468 + 1.0))) {
{
double i_38469 = (({ double t73059 = (Y_38464 * num(S37_38266)); (t73059 + Jround(num(({ Value t73058 = element(get(q2_38460, NM(7), SITE(45533)), 0.0); add(t73058, Value(X_38468)); })))); }) * 4.0); double k_38470 = (f4624(Value(i_38469), p_38466, Value(0.6), D10_38284) * w_38467);
if ((k_38470 > 0.01)) {
{ double e_38471 = 0.0;
for (; (e_38471 < 3.0); (e_38471 = (e_38471 + 1.0))) {
{
double d_38472 = (({ Value t73061 = element(p_38466, e_38471); (num(t73061) - num(element(D10_38284, (i_38469 + e_38471)))); }) * k_38470);
for (Walk t73062(more7_38461); t73062.next();) { Value o_38473 = t73062.now();
(void)({ const Value t73063 = D10_38284; const Value t73064 = ({ Value t73067 = add(Value(i_38469), o_38473); add(t73067, Value(e_38471)); }); const Value t73065 = element(t73063, t73064); const Value t73066 = add(t73065, Value(d_38472)); put(t73063, t73064, t73066); t73066; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_38474 = element(ends4_38269, 0.0); double half5_38475 = std::floor(num(add(({ const Value t73068 = q2_38474; ({ const Value t73069[] = {belt2_38272}; invoke(t73068, NM(314), SITE(45534), t73069, uint32_t(1)); }); }), Value(4.0)))); Value more7_38476 = ({ const Value t73070 = get(q2_38474, NM(7), SITE(45535)); ({ const Value t73071[] = {Value(function(w4646, "", 1, {q2_38474}, 2))}; invoke(t73070, NM(16), SITE(45536), t73071, uint32_t(1)); }); });
for (Walk t73072(joints_38281); t73072.next();) { const Value t73073 = listOf(t73072.now()); Value y_38478 = element(t73073, 0.0); Value s2_38479 = element(t73073, 1.0);
{
Value p_38480 = f4623(y_38478, trim__38290, two8_38275, body__38289); Value l_38481 = Value(array());
{ double x_38483 = 0.0;
for (; (x_38483 < half5_38475); (x_38483 = (x_38483 + 1.0))) {
{
Value g_38484 = Value(array());
{ double d2_38486 = 0.6;
for (; (d2_38486 < 4.0); (void)(d2_38486 = (d2_38486 + 0.7))) {
(void)({ const Value t73076 = g_38484; ({ const Value t73077[] = {Value(({ Value t73082 = ({ Value t73079 = element(get(q2_38474, NM(7), SITE(45537)), 0.0); add(t73079, Value(({ double t73078 = (x_38483 + 0.5); (t73078 * num(get(q2_38474, NM(158), SITE(45538)))); }))); }); f4619(t73082, ({ Value t73081 = get(q2_38474, NM(8), SITE(45539)); (num(t73081) - ({ double t73080 = (num(y_38478) - (num(s2_38479) * d2_38486)); (t73080 * num(get(q2_38474, NM(158), SITE(45540)))); })); }), high4_38267, S37_38266); }))}; invoke(t73076, NM(2), SITE(45541), t73077, uint32_t(1)); }); });
} }
Value m3_38485 = f4626(g_38484, p_38480, Value(0.6), D10_38284);
(void)({ const Value t73083 = l_38481; ({ const Value t73084[] = {({ const Value t73087 = m3_38485; !truthy(t73087) ? t73087 : ({ const Value t73085 = m3_38485; ({ const Value t73086[] = {Value(function(w4647, "", 2, {p_38480}, 2))}; invoke(t73085, NM(16), SITE(45542), t73086, uint32_t(1)); }); }); })}; invoke(t73083, NM(2), SITE(45543), t73084, uint32_t(1)); }); });
}
} }
Value d_38482 = ({ const bool t73090 = less(lengthOf(({ const Value t73088 = l_38481; ({ const Value t73089[] = {Value(function(w4648, "", 1, {}, 2))}; invoke(t73088, NM(52), SITE(45544), t73089, uint32_t(1)); }); }), SITE(45545)), Value((half5_38475 * 0.15)), 1); !t73090 ? Value(t73090) : f4627(l_38481, 3.0); });
if (truthy(d_38482)) {
{ double Y_38490 = std::floor(({ Value t73093 = get(q2_38474, NM(8), SITE(45546)); (num(t73093) - ({ Value t73092 = add(y_38478, Value((less(s2_38479, Value(0.0), 1) ? 3.0 : 12.0))); (num(t73092) * num(get(q2_38474, NM(158), SITE(45547)))); })); }));
for (; ({ double t73096 = Y_38490; (t73096 < ({ Value t73095 = get(q2_38474, NM(8), SITE(45548)); (num(t73095) - ({ double t73094 = (num(y_38478) - (less(s2_38479, Value(0.0), 1) ? 12.0 : 3.0)); (t73094 * num(get(q2_38474, NM(158), SITE(45549)))); })); })); }); (Y_38490 = (Y_38490 + 1.0))) {
{
Value w_38491 = ({ const Value t73097[] = {Value((((num(y_38478) - ({ double t73099 = ({ Value t73098 = get(q2_38474, NM(8), SITE(45550)); (num(t73098) - Y_38490); }); (t73099 / num(get(q2_38474, NM(158), SITE(45551)))); })) * num(s2_38479)) / 12.0))}; call(G.soft8_3910, undefined, t73097, uint32_t(1)); });
{ double X_38492 = std::ceil(((-half5_38475) * num(get(q2_38474, NM(158), SITE(45552)))));
for (; ({ double t73101 = X_38492; (t73101 < (half5_38475 * num(get(q2_38474, NM(158), SITE(45553))))); }); (X_38492 = (X_38492 + 1.0))) {
(void)({ double t73105 = (({ double t73103 = (Y_38490 * num(S37_38266)); (t73103 + Jround(num(({ Value t73102 = element(get(q2_38474, NM(7), SITE(45554)), 0.0); add(t73102, Value(X_38492)); })))); }) * 4.0); f4636(t73105, w_38491, d_38482, Value(Jmin((half5_38475 - 1.0), std::floor(({ double t73104 = std::fabs(X_38492); (t73104 / num(get(q2_38474, NM(158), SITE(45555)))); })))), p_38480, more7_38476, 0.6, one9_38296, D10_38284); });
} }
}
} }
}
}
}
}
(void)({ const Value t73106 = c2_38264; ({ const Value t73107[] = {im_38283, Value(0.0), Value(0.0)}; invoke(t73106, NM(660), SITE(45556), t73107, uint32_t(3)); }); });
return undefined;
}
// P15 117317
Value f4623(Value y_38304, Value trim__38290, Value two8_38275, Value body__38289) { 
return (truthy(({ const Value t73119 = trim__38290; !truthy(t73119) ? t73119 : Value(less(y_38304, two8_38275, 1)); })) ? trim__38290 : body__38289);
}
// d 118031
double f4757(Value z_39030, Value skin3_38860, Value O2_38834, Value len2_38603, Box* topH_38638, Value base10_38838, Value E2_38591, Box* hem_38843, Value roof5_38839, Value bay4_38840) { 
const Value t74572 = listOf(f4722(z_39030, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839, bay4_38840)); Value t_39031 = element(t74572, 0.0); Value b_39032 = element(t74572, 1.0);
return ({ double t74573 = (num(t_39031) - Jmin(3.2, ((num(t_39031) - num(b_39032)) * 0.25))); Jmin(t74573, num(get(skin3_38860, NM(13), SITE(46383)))); });
}
// function 136684
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40040 = c.fn->held_()[0];  Value h4_40050 = c[0]; 
return listed({add(get(h4_40050, NM(120), SITE(47141)), Value(20.0)), Value((num(get(h4_40050, NM(121), SITE(47142))) - 20.0)), Value((equal(get(h4_40050, NM(56), SITE(47144)), TX(2149)) ? 0.7 : (equal(get(h4_40050, NM(56), SITE(47143)), TX(203)) ? 1.6 : 3.0))), get(({ const Value t76238[] = {w_40040, h4_40050, Value((-1.0))}; call(G.linesOf_3685, undefined, t76238, uint32_t(3)); }), NM(1636), SITE(47145))});
}
// put7 137944
Value f4957(Value p_40205, Value o_40206, Value y_40207, double x_40208, double along3_40209, Value a2_40210, Value b_40211, Value c2_40212, Value d_40213, Value q2_40214, Value E2_40200, Box* n3_40201) { Globals& G = *now_; 
(void)({ Value t76489 = G.B12_4380; double t76490 = ({ const double t76487 = num(n3_40201->v); n3_40201->v = Value((t76487 + 1.0)); t76487; }); ({ const double t76488 = ({ Value t76486 = ({ Value t76485 = get(p_40205, NM(7), SITE(47304)); add(t76485, Value((std::cos(num(get(p_40205, NM(120), SITE(47305)))) * num(o_40206)))); }); (num(t76486) - num(element(E2_40200, 0.0))); }); put(t76489, Value(t76490), Value(t76488)); t76488; }); });
(void)({ Value t76493 = G.B12_4380; double t76494 = ({ const double t76491 = num(n3_40201->v); n3_40201->v = Value((t76491 + 1.0)); t76491; }); ({ const double t76492 = (num(y_40207) - num(element(E2_40200, 1.0))); put(t76493, Value(t76494), Value(t76492)); t76492; }); });
(void)({ Value t76499 = G.B12_4380; double t76500 = ({ const double t76497 = num(n3_40201->v); n3_40201->v = Value((t76497 + 1.0)); t76497; }); ({ const double t76498 = ({ Value t76496 = ({ Value t76495 = get(p_40205, NM(133), SITE(47306)); add(t76495, Value((std::sin(num(get(p_40205, NM(120), SITE(47307)))) * num(o_40206)))); }); (num(t76496) - num(element(E2_40200, 2.0))); }); put(t76499, Value(t76500), Value(t76498)); t76498; }); });
(void)({ Value t76503 = G.B12_4380; ({ const double t76502 = x_40208; put(t76503, Value(({ const double t76501 = num(n3_40201->v); n3_40201->v = Value((t76501 + 1.0)); t76501; })), Value(t76502)); t76502; }); });
(void)({ Value t76506 = G.B12_4380; ({ const double t76505 = along3_40209; put(t76506, Value(({ const double t76504 = num(n3_40201->v); n3_40201->v = Value((t76504 + 1.0)); t76504; })), Value(t76505)); t76505; }); });
(void)({ Value t76509 = G.B12_4380; ({ const Value t76508 = a2_40210; put(t76509, Value(({ const double t76507 = num(n3_40201->v); n3_40201->v = Value((t76507 + 1.0)); t76507; })), t76508); t76508; }); });
(void)({ Value t76512 = G.B12_4380; ({ const Value t76511 = b_40211; put(t76512, Value(({ const double t76510 = num(n3_40201->v); n3_40201->v = Value((t76510 + 1.0)); t76510; })), t76511); t76511; }); });
(void)({ Value t76515 = G.B12_4380; ({ const Value t76514 = c2_40212; put(t76515, Value(({ const double t76513 = num(n3_40201->v); n3_40201->v = Value((t76513 + 1.0)); t76513; })), t76514); t76514; }); });
(void)({ Value t76518 = G.B12_4380; ({ const Value t76517 = d_40213; put(t76518, Value(({ const double t76516 = num(n3_40201->v); n3_40201->v = Value((t76516 + 1.0)); t76516; })), t76517); t76517; }); });
{ double i_40215 = 0.0;
for (; (i_40215 < 16.0); (i_40215 = (i_40215 + 1.0))) {
(void)({ Value t76522 = G.B12_4380; double t76523 = ({ const double t76520 = num(n3_40201->v); n3_40201->v = Value((t76520 + 1.0)); t76520; }); ({ const Value t76521 = element(q2_40214, i_40215); put(t76522, Value(t76523), t76521); t76521; }); });
} }
return undefined;
}
// function 146954
Value w5048(const Call& c) { (void)c;     Value g_40936 = c[0]; 
return lengthOf(get(g_40936, NM(1417), SITE(48352)), SITE(48353));
}
// print 151651
Value f5096(Value x_41175, Value X_41176, double y_41177, Value k_41178, Value d_41179, Value wet7_41180, Value col_41181) { if (missing(col_41181)) col_41181 = TX(2769); 
double h4_41182 = Jmax(1.05, (0.026 * num(k_41178)));
(void)({ const Value t78468 = x_41175; invoke(t78468, NM(31), SITE(48614), nullptr, uint32_t(0)); });
(void)({ const Value t78469 = x_41175; ({ const Value t78470[] = {X_41176, Value(y_41177)}; invoke(t78469, NM(195), SITE(48615), t78470, uint32_t(2)); }); });
(void)({ const Value t78471 = x_41175; ({ const Value t78472[] = {Value((num(d_41179) * num(k_41178))), Value(h4_41182)}; invoke(t78471, NM(170), SITE(48616), t78472, uint32_t(2)); }); });
(void)({ const Value t78473 = glue({TX(89), col_41181, TX(1), Value((0.88 * num(wet7_41180))), TX(21)}); set(x_41175, NM(25), t78473, SITE(48617)); t78473; });
(void)({ const Value t78474 = x_41175; invoke(t78474, NM(174), SITE(48618), nullptr, uint32_t(0)); });
(void)({ const Value t78475 = x_41175; ({ const Value t78476[] = {Value((-0.035)), Value((-0.55))}; invoke(t78475, NM(181), SITE(48619), t78476, uint32_t(2)); }); });
(void)({ const Value t78477 = x_41175; ({ const Value t78478[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78477, NM(228), SITE(48620), t78478, uint32_t(6)); }); });
(void)({ const Value t78479 = x_41175; ({ const Value t78480[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78479, NM(228), SITE(48621), t78480, uint32_t(6)); }); });
(void)({ const Value t78481 = x_41175; ({ const Value t78482[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78481, NM(227), SITE(48622), t78482, uint32_t(4)); }); });
(void)({ const Value t78483 = x_41175; invoke(t78483, NM(179), SITE(48623), nullptr, uint32_t(0)); });
(void)({ const Value t78484 = x_41175; ({ const Value t78485[] = {Value((-0.075)), Value((-0.6))}; invoke(t78484, NM(181), SITE(48624), t78485, uint32_t(2)); }); });
(void)({ const Value t78486 = x_41175; ({ const Value t78487[] = {Value((-0.075)), Value(0.6)}; invoke(t78486, NM(180), SITE(48625), t78487, uint32_t(2)); }); });
(void)({ const Value t78488 = x_41175; ({ const Value t78489[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78488, NM(227), SITE(48626), t78489, uint32_t(4)); }); });
(void)({ const Value t78490 = x_41175; ({ const Value t78491[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78490, NM(227), SITE(48627), t78491, uint32_t(4)); }); });
(void)({ const Value t78492 = x_41175; invoke(t78492, NM(176), SITE(48628), nullptr, uint32_t(0)); });
(void)({ const Value t78493 = x_41175; invoke(t78493, NM(38), SITE(48629), nullptr, uint32_t(0)); });
return undefined;
}
// function 158564
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41843 = c.fn->held_()[0]; Box* n3_41840 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_41838 = c.fn->held_()[2]; const Value l_41839 = c.fn->held_()[3]; const Value s2_41837 = c.fn->held_()[4];  Value __41844 = c[0]; Value k_41845 = c[1]; 
Value w_41846 = get(element(G.CLASSES_4988, c2_41843), NM(936), SITE(50115)); double m3_41847 = ({ const double t79946 = num(n3_41840->v); n3_41840->v = Value((t79946 + 1.0)); t79946; });
return made(SHAPE(796), {glue({element(f3_41838, Jmod(m3_41847, 30.0)), TX(220), element(l_41839, Jmod((m3_41847 + (11.0 * std::floor((m3_41847 / 30.0)))), 30.0))}), ({ Value t79947 = element(G.LOCALCARS_5010, c2_41843); element(t79947, Jmod(num(k_41845), num(lengthOf(element(G.LOCALCARS_5010, c2_41843), SITE(50116))))); }), ({ const Value t79948[] = {Value(({ Value t79950 = get(w_41846, NM(1496), SITE(50117)); (num(t79950) * num(({ const Value t79949[] = {s2_41837, Value(0.6), Value(1.5)}; call(G.between5_4947, undefined, t79949, uint32_t(3)); }))); }))}; call(G.r3_4939, undefined, t79948, uint32_t(1)); }), ({ const Value t79951[] = {Value(({ Value t79953 = get(w_41846, NM(2109), SITE(50118)); (num(t79953) * num(({ const Value t79952[] = {s2_41837, Value(0.8), Value(1.3)}; call(G.between5_4947, undefined, t79952, uint32_t(3)); }))); }))}; call(G.r3_4939, undefined, t79951, uint32_t(1)); }), ({ const Value t79954[] = {Value(({ Value t79956 = get(w_41846, NM(211), SITE(50119)); (num(t79956) * num(({ const Value t79955[] = {s2_41837, Value(0.75), Value(1.4)}; call(G.between5_4947, undefined, t79955, uint32_t(3)); }))); }))}; call(G.r3_4939, undefined, t79954, uint32_t(1)); }), ({ const Value t79957[] = {({ const Value t79958[] = {s2_41837, Value(0.99), Value(1.04)}; call(G.between5_4947, undefined, t79958, uint32_t(3)); })}; call(G.r3_4939, undefined, t79957, uint32_t(1)); }), Value(0.01)});
}
// makeCar 158615
Value f5283(Value s2_41858, Value i_41859, Value wear5_41860) { Globals& G = *now_; if (missing(wear5_41860)) wear5_41860 = Value(0.5); 
Value c2_41861 = element(G.CARS4_4952, i_41859); Value car3_41863 = ({ Obj* t80000 = object(19); t80000->put(NM(49), Value(({ const Value t80001 = s2_41858; const double t80003 = num(get(t80001, NM(49), SITE(50150))); const double t80004 = (t80003 + 1.0); set(t80001, NM(49), Value(t80004), SITE(50151)); t80003; }))); t80000->put(NM(135), i_41859); t80000->put(NM(1901), f5284(wear5_41860, s2_41858)); t80000->put(NM(1908), f5284(wear5_41860, s2_41858)); t80000->put(NM(1983), f5284(wear5_41860, s2_41858)); t80000->put(NM(1985), (truthy(get(c2_41861, NM(1982), SITE(50152))) ? f5284(wear5_41860, s2_41858) : Value(100.0))); t80000->put(NM(6), ({ const Value t80005[] = {Value((100.0 - (num(wear5_41860) * num(({ const Value t80006[] = {s2_41858, Value(20.0), Value(60.0)}; call(G.between5_4947, undefined, t80006, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_4937, undefined, t80005, uint32_t(3)); })); t80000->put(NM(1745), made(SHAPE(794), {get(c2_41861, NM(119), SITE(50153)), ({ const Value t80007[] = {Value((100.0 - (70.0 * f5269(s2_41858)))), Value(8.0), Value(95.0)}; call(G.clamp31_4937, undefined, t80007, uint32_t(3)); })})); t80000->put(NM(893), Value(array())); t80000->put(NM(1976), Value(array())); t80000->put(NM(1526), Value(9999.0)); t80000->put(NM(560), Value(object())); t80000->put(NM(1986), Value(1.0)); t80000->put(NM(2111), Value(object())); t80000->put(NM(951), Value(0.0)); t80000->put(NM(1979), null); t80000->put(NM(1977), Value(array())); t80000->put(NM(1476), Value(0.0)); copyInto(t80000, (truthy(({ Value t80009; t80009 = ({ const Value t80010 = get(s2_41858, NM(2047), SITE(50154)); if (t80010.none()) goto L80008; get(t80010, NM(48), SITE(50155)); }); L80008: t80009; })) ? made(SHAPE(797), {Value(1.0)}) : Value(object()))); Value{t80000}; });
if (equal(get(c2_41861, NM(56), SITE(50156)), TX(3070))) {
(void)({ const Value t80011 = made(SHAPE(798), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_41863, NM(2111), t80011, SITE(50157)); t80011; });
}
(void)({ const double t80018 = ({ const double t80017 = (Jround((({ double t80016 = ({ Value t80014 = ({ const Value t80013 = element(G.ODO_5026, i_41859); !t80013.none() ? t80013 : Value((9000.0 * num(({ const Value t80012[] = {Value((2026.0 - num(get(c2_41861, NM(411), SITE(50158))))), Value(2.0), Value(18.0)}; call(G.clamp31_4937, undefined, t80012, uint32_t(3)); })))); }); (num(t80014) * (0.65 + (0.7 * num(wear5_41860)))); }); (t80016 * num(({ const Value t80015[] = {s2_41858, Value(0.85), Value(1.15)}; call(G.between5_4947, undefined, t80015, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_41863, NM(1226), Value(t80017), SITE(50159)); t80017; }); set(car3_41863, NM(1996), Value(t80018), SITE(50160)); t80018; });
(void)({ const double t80019 = 0.0; set(car3_41863, NM(2036), Value(t80019), SITE(50161)); t80019; });
for (Walk t80020(({ const Value t80021[] = {s2_41858, ({ const Value t80022[] = {i_41859}; call(G.canHave_4979, undefined, t80022, uint32_t(1)); })}; call(G.shuffle_4949, undefined, t80021, uint32_t(2)); })); t80020.next();) { Value f3_41864 = t80020.now();
if (truthy(({ const bool t80024 = less(lengthOf(get(car3_41863, NM(1976), SITE(50162)), SITE(50163)), Value(3.0), 0); !t80024 ? Value(t80024) : ({ const Value t80023[] = {s2_41858, Value((0.1 + (0.16 * num(wear5_41860))))}; call(G.hit_4948, undefined, t80023, uint32_t(2)); }); }))) {
{
(void)({ const Value t80025 = get(car3_41863, NM(1976), SITE(50164)); ({ const Value t80026[] = {made(SHAPE(737), {f3_41864, Value(false)})}; invoke(t80025, NM(2), SITE(50165), t80026, uint32_t(1)); }); });
if (equal(f3_41864, TX(2793))) {
(void)({ const double t80027 = Jmin(num(get(car3_41863, NM(1983), SITE(50166))), 18.0); set(car3_41863, NM(1983), Value(t80027), SITE(50167)); t80027; });
}
if (equal(f3_41864, TX(1274))) {
(void)({ const double t80028 = Jmin(num(get(car3_41863, NM(1985), SITE(50168))), 24.0); set(car3_41863, NM(1985), Value(t80028), SITE(50169)); t80028; });
}
if (equal(f3_41864, TX(3071))) {
(void)({ const double t80029 = Jmin(num(get(car3_41863, NM(1901), SITE(50170))), 40.0); set(car3_41863, NM(1901), Value(t80029), SITE(50171)); t80029; });
}
}
}
}
for (Walk t80030(listed({TX(1165), TX(2773), TX(2774), TX(2772), TX(1499)})); t80030.next();) { Value k_41865 = t80030.now();
(void)({ const double t80031 = Jround(num(element(car3_41863, k_41865))); put(car3_41863, k_41865, Value(t80031)); t80031; });
}
(void)({ Value t80033 = get(car3_41863, NM(1745), SITE(50174)); ({ const double t80032 = Jround(num(get(get(car3_41863, NM(1745), SITE(50172)), NM(12), SITE(50173)))); set(t80033, NM(12), Value(t80032), SITE(50175)); t80032; }); });
(void)({ const Value t80036 = ({ const Value t80034[] = {({ const Value t80035 = get(s2_41858, NM(131), SITE(50176)); truthy(t80035) ? t80035 : Value(1.0); }), i_41859, get(car3_41863, NM(49), SITE(50177))}; call(G.coatFor_5030, undefined, t80034, uint32_t(3)); }); set(car3_41863, NM(1049), t80036, SITE(50178)); t80036; });
return car3_41863;
}
Value w5283(const Call& c) { (void)c;  return Value(f5283(c[0], c[1], c[2])); }
// function 158911
Value w5313(const Call& c) { (void)c;   const Value id2_41978 = c.fn->held_()[0];  Value g_41979 = c[0]; 
return Value(equal(get(g_41979, NM(1808), SITE(50433)), id2_41978));
}
// sponsorOffers 159216
Value f5356(Value s2_42118) { Globals& G = *now_; 
double k_42119 = (1.0 + (num(get(s2_42118, NM(64), SITE(50878))) / 28.0)); Value list5_42120 = ({ const Value t80872[] = {s2_42118, ({ const Value t80873 = G.SPONSORS_5011; ({ const Value t80874[] = {Value(function(w5357, "", 1, {s2_42118}, 2))}; invoke(t80873, NM(52), SITE(50879), t80874, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t80872, uint32_t(2)); }); Value easy2_42121 = ({ const Value t80875[] = {s2_42118, listed({TX(3216), TX(3217), TX(3218)})}; call(G.pick4_4946, undefined, t80875, uint32_t(2)); }); Value hard_42122 = ({ const Value t80876[] = {s2_42118, listed({TX(3219), TX(1457), TX(3220), TX(3221)})}; call(G.pick4_4946, undefined, t80876, uint32_t(2)); });
if (less(lengthOf(list5_42120, SITE(50880)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5359(element(list5_42120, 0.0), easy2_42121, 150.0, s2_42118, k_42119), ({ Value t80877 = element(list5_42120, 1.0); f5359(t80877, hard_42122, (equal(hard_42122, TX(1457)) ? 420.0 : 330.0), s2_42118, k_42119); })});
}
Value w5356(const Call& c) { (void)c;  return Value(f5356(c[0])); }
// function 160467
Value w5405(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42281 = c.fn->held_()[0];  Value x_42287 = c[0]; Value y_42288 = c[1]; 
return Value(({ Value t81532 = ({ const Value t81530[] = {element(get(e_42281, NM(2164), SITE(51502)), x_42287)}; call(G.isRival_5059, undefined, t81530, uint32_t(1)); }); (num(t81532) - num(({ const Value t81531[] = {element(get(e_42281, NM(2164), SITE(51503)), y_42288)}; call(G.isRival_5059, undefined, t81531, uint32_t(1)); }))); }));
}
// close 160889
Value f5436(Value s2_42440) { Globals& G = *now_; 
Value e_42441 = get(s2_42440, NM(2098), SITE(52240)); Value car3_42442 = ({ const Value t82168 = ({ const Value t82167[] = {s2_42440}; call(G.carOf_5152, undefined, t82167, uint32_t(1)); }); truthy(t82168) ? t82168 : made(SHAPE(857), {get(e_42441, NM(135), SITE(52241)), Value((-1.0)), Value(array())}); }); Value lines5_42443 = Value(array()); Value c2_42444 = ({ Value t82169 = G.CARS4_4952; element(t82169, get(car3_42442, NM(135), SITE(52242))); });
Value got_42445 = Value(0.0); Value name_42446 = ({ const Value t82170[] = {get(car3_42442, NM(135), SITE(52243)), ({ const Value t82171[] = {e_42441, car3_42442}; call(G.foreign_4964, undefined, t82171, uint32_t(2)); })}; call(G.ours2_4961, undefined, t82170, uint32_t(2)); });
if ((((equal(get(e_42441, NM(56), SITE(52244)), TX(569)) || equal(get(e_42441, NM(56), SITE(52245)), TX(3209))) || equal(get(e_42441, NM(56), SITE(52246)), TX(3071))) || equal(get(e_42441, NM(56), SITE(52247)), TX(3300)))) {
{
if (equal(get(e_42441, NM(56), SITE(52248)), TX(569))) {
(void)f5447(s2_42440, e_42441);
}
double idx_42447 = (truthy(get(e_42441, NM(2186), SITE(52253))) ? 0.0 : Jmax(1.0, ({ double t82173 = ({ Value t82172 = get(e_42441, NM(989), SITE(52249)); (num(t82172) - num(get(e_42441, NM(15), SITE(52250)))); }); (t82173 + ((equal(get(e_42441, NM(1807), SITE(52251)), TX(3387)) || equal(get(e_42441, NM(1807), SITE(52252)), TX(3377))) ? 0.0 : 1.0)); }))); Value p_42448 = (truthy(({ const Value t82175 = get(e_42441, NM(2071), SITE(52255)); truthy(t82175) ? t82175 : get(e_42441, NM(2186), SITE(52256)); })) ? ({ const Value t82174 = element(get(e_42441, NM(2082), SITE(52254)), idx_42447); truthy(t82174) ? t82174 : Value(0.0); }) : Value(0.0));
if (truthy(p_42448)) {
(void)(got_42445 = f5282(s2_42440, p_42448, undefined, undefined));
}
if (truthy(get(e_42441, NM(2186), SITE(52257)))) {
{
(void)({ const Value t82176[] = {s2_42440, get(e_42441, NM(665), SITE(52258))}; call(G.known2_5022, undefined, t82176, uint32_t(2)); });
Value w_42449 = ({ const Value t82178 = ({ const Value t82177 = get(e_42441, NM(2121), SITE(52259)); truthy(t82177) ? t82177 : get(e_42441, NM(2156), SITE(52260)); }); truthy(t82178) ? t82178 : (truthy(get(e_42441, NM(1474), SITE(52262))) ? TX(2494) : get(e_42441, NM(56), SITE(52261))); });
if (truthy(({ Value t82180; t82180 = ({ const Value t82181 = get(e_42441, NM(2045), SITE(52263)); if (t82181.none()) goto L82179; get(t82181, NM(1330), SITE(52264)); }); L82179: t82180; }))) {
{
if (!truthy(({ const Value t82184 = ({ const Value t82182 = global(NM(50), SITE(52265)); ({ const Value t82183[] = {get(s2_42440, NM(2101), SITE(52266))}; invoke(t82182, NM(1319), SITE(52267), t82183, uint32_t(1)); }); }); ({ const Value t82185[] = {global(NM(519), SITE(52268))}; invoke(t82184, NM(55), SITE(52269), t82185, uint32_t(1)); }); }))) {
(void)({ const double t82186 = 1.0; set(get(s2_42440, NM(1990), SITE(52270)), NM(2209), Value(t82186), SITE(52271)); t82186; });
}
}
} else {
if (truthy(get(get(s2_42440, NM(1990), SITE(52272)), NM(2209), SITE(52273)))) {
(void)({ const double t82187 = 0.0; set(get(s2_42440, NM(1990), SITE(52274)), NM(2209), Value(t82187), SITE(52275)); t82187; });
}
}
(void)({ Value t82190 = get(s2_42440, NM(2101), SITE(52277)); ({ const Value t82189 = add(({ const Value t82188 = element(get(s2_42440, NM(2101), SITE(52276)), w_42449); truthy(t82188) ? t82188 : Value(0.0); }), Value(1.0)); put(t82190, w_42449, t82189); t82189; }); });
(void)f5360(s2_42440, TX(1457), undefined);
}
}
if (!truthy(get(e_42441, NM(1994), SITE(52278)))) {
(void)f5360(s2_42440, TX(3216), undefined);
}
if (truthy(({ const bool t82191 = equal(get(e_42441, NM(56), SITE(52279)), TX(569)); !t82191 ? Value(t82191) : get(e_42441, NM(2186), SITE(52280)); }))) {
(void)({ const Value t82192[] = {s2_42440, e_42441, TX(2925), Value(5.0)}; call(G.gain_5165, undefined, t82192, uint32_t(4)); });
} else {
if (truthy(({ const bool t82193 = equal(get(e_42441, NM(56), SITE(52281)), TX(569)); !t82193 ? Value(t82193) : get(e_42441, NM(2200), SITE(52282)); }))) {
(void)({ const Value t82194[] = {s2_42440, e_42441, TX(2925), Value(2.0)}; call(G.gain_5165, undefined, t82194, uint32_t(4)); });
}
}
(void)({ const Value t82195[] = {s2_42440, f5448(s2_42440, e_42441, car3_42442, got_42445), (truthy(get(e_42441, NM(2186), SITE(52283))) ? TX(2831) : TX(2))}; call(G.note_5018, undefined, t82195, uint32_t(3)); });
}
}
if (equal(get(e_42441, NM(56), SITE(52284)), TX(3273))) {
{
Value g_42450 = get(e_42441, NM(251), SITE(52285)); Value m3_42451 = ({ Value t82196 = get(s2_42440, NM(2014), SITE(52286)); element(t82196, get(g_42450, NM(1808), SITE(52287))); }); Value r_42452 = ({ Value t82197 = G.RIVALS_5005; element(t82197, get(g_42450, NM(1808), SITE(52288))); });
if (truthy(({ const Value t82198 = get(e_42441, NM(2210), SITE(52289)); !truthy(t82198) ? t82198 : Value(!truthy(get(e_42441, NM(1227), SITE(52290)))); }))) {
{
(void)({ const Value t82199[] = {s2_42440, Value((-3.0))}; call(G.known2_5022, undefined, t82199, uint32_t(2)); });
(void)({ const Value t82200[] = {s2_42440, glue({TX(3474), get(r_42452, NM(140), SITE(52291)), TX(3475)}), TX(2799)}; call(G.note_5018, undefined, t82200, uint32_t(3)); });
}
} else {
if (truthy(get(g_42450, NM(835), SITE(52292)))) {
{
(void)({ Value t82202 = get(s2_42440, NM(1990), SITE(52293)); ({ const double t82201 = 1.0; put(t82202, add(TX(2109), get(s2_42440, NM(411), SITE(52294))), Value(t82201)); t82201; }); });
if (truthy(get(e_42441, NM(2186), SITE(52295)))) {
{
Value n3_42453 = f5283(s2_42440, get(r_42452, NM(135), SITE(52296)), Value(0.35));
(void)({ const double t82203 = 0.0; set(n3_42453, NM(1997), Value(t82203), SITE(52297)); t82203; });
(void)({ const Value t82209 = ({ const Value t82205 = ({ Value t82204 = G.PAINTS_1441; element(t82204, get(r_42452, NM(135), SITE(52298))); }); ({ const Value t82206[] = {({ const Value t82207[] = {get(r_42452, NM(135), SITE(52299)), ({ const Value t82208[] = {get(r_42452, NM(140), SITE(52300))}; call(G.idOf_1453, undefined, t82208, uint32_t(1)); }), null}; call(G.other_1456, undefined, t82207, uint32_t(3)); })}; invoke(t82205, NM(372), SITE(52301), t82206, uint32_t(1)); }); }); set(n3_42453, NM(1049), t82209, SITE(52302)); t82209; });
(void)({ const Value t82210 = get(s2_42440, NM(1417), SITE(52303)); ({ const Value t82211[] = {n3_42453}; invoke(t82210, NM(2), SITE(52304), t82211, uint32_t(1)); }); });
(void)({ const Value t82213 = add(({ const Value t82212[] = {s2_42440}; call(G.stamp2_5055, undefined, t82212, uint32_t(1)); }), Value(8.0)); set(m3_42451, NM(951), t82213, SITE(52305)); t82213; });
(void)({ const double t82214 = 5.0; set(m3_42451, NM(2105), Value(t82214), SITE(52306)); t82214; });
(void)({ const Value t82215[] = {s2_42440, Value(8.0)}; call(G.known2_5022, undefined, t82215, uint32_t(2)); });
(void)({ const Value t82216[] = {s2_42440, glue({TX(3476), get(r_42452, NM(140), SITE(52307)), TX(3477), get(e_42441, NM(2196), SITE(52308)), TX(220), ({ const Value t82217[] = {({ const Value t82218[] = {r_42452}; call(G.he_5013, undefined, t82218, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82217, uint32_t(1)); }), TX(3478), ({ const Value t82219[] = {r_42452}; call(G.his_5014, undefined, t82219, uint32_t(1)); }), TX(220), ({ const Value t82220[] = {get(r_42452, NM(135), SITE(52309)), TX(3479), TX(3480)}; call(G.by2_4969, undefined, t82220, uint32_t(3)); }), TX(3481), ({ const Value t82221[] = {get(r_42452, NM(135), SITE(52310))}; call(G.a_4970, undefined, t82221, uint32_t(1)); }), TX(2846)}), TX(2831)}; call(G.note_5018, undefined, t82216, uint32_t(3)); });
}
} else {
{
(void)({ const Value t82224 = ({ const Value t82222 = get(s2_42440, NM(1417), SITE(52311)); ({ const Value t82223[] = {Value(function(w5437, "", 1, {car3_42442}, 2))}; invoke(t82222, NM(52), SITE(52312), t82223, uint32_t(1)); }); }); set(s2_42440, NM(1417), t82224, SITE(52313)); t82224; });
(void)({ const bool t82225 = true; set(e_42441, NM(955), Value(t82225), SITE(52314)); t82225; });
(void)({ const Value t82226[] = {s2_42440, Value(3.0)}; call(G.known2_5022, undefined, t82226, uint32_t(2)); });
(void)({ const Value t82227[] = {s2_42440, glue({TX(3476), get(r_42452, NM(140), SITE(52315)), TX(3477), get(e_42441, NM(2196), SITE(52316)), TX(3482), ({ const Value t82228[] = {get(car3_42442, NM(135), SITE(52317)), TX(3479), TX(3480)}; call(G.by2_4969, undefined, t82228, uint32_t(3)); }), TX(3483)}), TX(2799)}; call(G.note_5018, undefined, t82227, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_42441, NM(2186), SITE(52318)))) {
{
(void)(got_42445 = f5282(s2_42440, get(g_42450, NM(2130), SITE(52319)), TX(3484), Value(false)));
(void)({ const Value t82229 = m3_42451; const Value t82231 = get(t82229, NM(2082), SITE(52320)); const double t82232 = (num(t82231) - num(get(g_42450, NM(2130), SITE(52321)))); set(t82229, NM(2082), Value(t82232), SITE(52322)); t82232; });
(void)({ const Value t82234 = add(({ const Value t82233 = get(m3_42451, NM(2211), SITE(52323)); truthy(t82233) ? t82233 : Value(0.0); }), Value(1.0)); set(m3_42451, NM(2211), t82234, SITE(52324)); t82234; });
(void)({ Value t82238 = get(s2_42440, NM(1990), SITE(52327)); ({ const Value t82237 = ({ const Value t82235[] = {add(({ const Value t82236 = get(get(s2_42440, NM(1990), SITE(52325)), NM(1570), SITE(52326)); truthy(t82236) ? t82236 : Value(0.0); }), Value(1.0))}; call(G.r2_4938, undefined, t82235, uint32_t(1)); }); set(t82238, NM(1570), t82237, SITE(52328)); t82237; }); });
(void)({ const Value t82239[] = {s2_42440, Value(1.5)}; call(G.known2_5022, undefined, t82239, uint32_t(2)); });
(void)({ const Value t82242 = ({ Value t82241 = ({ const Value t82240[] = {s2_42440}; call(G.stamp2_5055, undefined, t82240, uint32_t(1)); }); add(t82241, Value((less(get(m3_42451, NM(2211), SITE(52329)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_42451, NM(2107), t82242, SITE(52330)); t82242; });
if (less(get(m3_42451, NM(2211), SITE(52331)), Value(3.0), 3)) {
(void)({ const double t82243 = 0.0; set(m3_42451, NM(2211), Value(t82243), SITE(52332)); t82243; });
}
(void)({ const Value t82244[] = {s2_42440, ({ Value t82256 = ({ const Value t82245[] = {s2_42440, TX(3485), listed({glue({TX(3192), ({ const Value t82246[] = {got_42445}; call(G.money_4941, undefined, t82246, uint32_t(1)); }), TX(3486), get(r_42452, NM(140), SITE(52333)), TX(3487), get(e_42441, NM(2196), SITE(52334))}), glue({get(r_42452, NM(140), SITE(52335)), TX(2726), ({ const Value t82247[] = {get(g_42450, NM(2130), SITE(52336))}; call(G.money_4941, undefined, t82247, uint32_t(1)); }), TX(3488), get(e_42441, NM(2196), SITE(52337)), TX(220), ({ const Value t82248[] = {({ const Value t82249[] = {r_42452}; call(G.he_5013, undefined, t82249, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82248, uint32_t(1)); }), TX(3489)}), glue({TX(3490), get(r_42452, NM(140), SITE(52338)), TX(2807), get(e_42441, NM(2196), SITE(52339)), TX(220), ({ const Value t82250[] = {got_42445}; call(G.money_4941, undefined, t82250, uint32_t(1)); }), TX(3491)})})}; call(G.say3_4950, undefined, t82245, uint32_t(3)); }); add(t82256, (({ Value t82255 = get(m3_42451, NM(2107), SITE(52340)); less(t82255, add(({ const Value t82254[] = {s2_42440}; call(G.stamp2_5055, undefined, t82254, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(220), ({ const Value t82251[] = {({ const Value t82252[] = {r_42452}; call(G.he_5013, undefined, t82252, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82251, uint32_t(1)); }), TX(3492), ({ const Value t82253[] = {r_42452}; call(G.he_5013, undefined, t82253, uint32_t(1)); }), TX(3493)}) : TX(2))); }), TX(2831)}; call(G.note_5018, undefined, t82244, uint32_t(3)); });
}
} else {
{
(void)f5281(s2_42440, Value((-num(get(g_42450, NM(2130), SITE(52341))))), TX(3484));
(void)({ const Value t82257 = m3_42451; const Value t82259 = get(t82257, NM(2082), SITE(52342)); const Value t82260 = add(t82259, get(g_42450, NM(2130), SITE(52343))); set(t82257, NM(2082), t82260, SITE(52344)); t82260; });
(void)({ const double t82261 = 0.0; set(m3_42451, NM(2211), Value(t82261), SITE(52345)); t82261; });
(void)({ const Value t82263 = add(({ const Value t82262[] = {s2_42440}; call(G.stamp2_5055, undefined, t82262, uint32_t(1)); }), Value(1.0)); set(m3_42451, NM(2107), t82263, SITE(52346)); t82263; });
(void)({ const Value t82264[] = {s2_42440, ({ const Value t82265[] = {s2_42440, TX(3494), listed({glue({TX(3495), ({ const Value t82266[] = {get(g_42450, NM(2130), SITE(52347))}; call(G.money_4941, undefined, t82266, uint32_t(1)); }), TX(2874), get(r_42452, NM(140), SITE(52348)), TX(2807), get(e_42441, NM(2196), SITE(52349))}), glue({get(r_42452, NM(140), SITE(52350)), TX(3496), ({ const Value t82267[] = {get(g_42450, NM(2151), SITE(52351))}; call(G.sec5_4943, undefined, t82267, uint32_t(1)); }), TX(2807), (less(get(r_42452, NM(2149), SITE(52353)), Value(0.05), 1) ? add(add(TX(3497), ({ const Value t82268[] = {get(g_42450, NM(2151), SITE(52352))}; call(G.sec5_4943, undefined, t82268, uint32_t(1)); })), TX(2807)) : TX(3498)), get(e_42441, NM(2196), SITE(52354)), TX(220), ({ const Value t82269[] = {get(g_42450, NM(2130), SITE(52355))}; call(G.money_4941, undefined, t82269, uint32_t(1)); }), TX(3499)}), glue({TX(3500), ({ const Value t82270[] = {get(g_42450, NM(2130), SITE(52356))}; call(G.money_4941, undefined, t82270, uint32_t(1)); }), TX(2807), get(e_42441, NM(2196), SITE(52357)), TX(220), ({ const Value t82271[] = {({ const Value t82272[] = {r_42452}; call(G.he_5013, undefined, t82272, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82271, uint32_t(1)); }), TX(3501)})})}; call(G.say3_4950, undefined, t82265, uint32_t(3)); }), TX(2799)}; call(G.note_5018, undefined, t82264, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_42441, NM(56), SITE(52358)), TX(3272))) {
{
Value l_42455 = ({ const Value t82275 = ({ const Value t82273 = get(e_42441, NM(1977), SITE(52359)); ({ const Value t82274[] = {Value(function(w5438, "", 1, {}, 2))}; invoke(t82273, NM(52), SITE(52360), t82274, uint32_t(1)); }); }); ({ const Value t82276[] = {Value(function(w5439, "", 1, {}, 2))}; invoke(t82275, NM(16), SITE(52361), t82276, uint32_t(1)); }); });
Value best0_42456 = ({ const Value t82277 = get(e_42441, NM(2162), SITE(52362)); !t82277.none() ? t82277 : Value(99.0); });
if (truthy(({ const Value t82286 = lengthOf(l_42455, SITE(52363)); !truthy(t82286) ? t82286 : Value((({ Value t82280 = ({ const Value t82278 = global(NM(14), SITE(52364)); ({ Arr* t82279 = array(1); spread(t82279, l_42455); const Value t82279r = invoke(t82278, NM(302), SITE(52365), t82279->a, uint32_t(t82279->n)); keep(t82279); t82279r; }); }); less(t82280, Value((num(best0_42456) - 0.03)), 0); }) || (({ Value t82285 = ({ const Value t82281 = global(NM(14), SITE(52366)); ({ Arr* t82282 = array(1); spread(t82282, l_42455); const Value t82282r = invoke(t82281, NM(303), SITE(52367), t82282->a, uint32_t(t82282->n)); keep(t82282); t82282r; }); }); (num(t82285) - num(({ const Value t82283 = global(NM(14), SITE(52368)); ({ Arr* t82284 = array(1); spread(t82284, l_42455); const Value t82284r = invoke(t82283, NM(302), SITE(52369), t82284->a, uint32_t(t82284->n)); keep(t82284); t82284r; }); }))); }) > 0.45))); }))) {
{
double best2_42459 = num(({ const Value t82287 = global(NM(14), SITE(52370)); ({ Arr* t82288 = array(1); spread(t82288, l_42455); const Value t82288r = invoke(t82287, NM(302), SITE(52371), t82288->a, uint32_t(t82288->n)); keep(t82288); t82288r; }); })); double sp_42460 = (num(({ const Value t82289 = global(NM(14), SITE(52372)); ({ Arr* t82290 = array(1); spread(t82290, l_42455); const Value t82290r = invoke(t82289, NM(303), SITE(52373), t82290->a, uint32_t(t82290->n)); keep(t82290); t82290r; }); })) - best2_42459);
(void)({ const Value t82291[] = {s2_42440, ({ const Value t82292[] = {s2_42440, TX(3272), listed({glue({TX(3502), lengthOf(l_42455, SITE(52374)), TX(3503), (less(lengthOf(l_42455, SITE(52375)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3504), name_42446, TX(3505), ({ const Value t82293[] = {Value(best2_42459)}; call(G.sec5_4943, undefined, t82293, uint32_t(1)); }), (less(lengthOf(l_42455, SITE(52376)), Value(2.0), 1) ? glue({TX(3506), ({ const Value t82294[] = {Value(sp_42460)}; call(G.sec5_4943, undefined, t82294, uint32_t(1)); })}) : TX(2)), TX(2846)}), glue({TX(3507), ({ const Value t82295[] = {Value(best2_42459)}; call(G.sec5_4943, undefined, t82295, uint32_t(1)); }), TX(3508), name_42446, TX(2807), (truthy(get(e_42441, NM(2166), SITE(52377))) ? TX(3509) : TX(3510))}), glue({lengthOf(l_42455, SITE(52378)), TX(3503), (less(lengthOf(l_42455, SITE(52379)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3511), ({ const Value t82296[] = {Value(best2_42459)}; call(G.sec5_4943, undefined, t82296, uint32_t(1)); }), TX(3512)})})}; call(G.say3_4950, undefined, t82292, uint32_t(3)); })}; call(G.note_5018, undefined, t82291, uint32_t(2)); });
}
}
if (truthy(({ const Value t82299 = get(e_42441, NM(1994), SITE(52380)); !truthy(t82299) ? t82299 : Value(!truthy(({ const Value t82297 = get(e_42441, NM(2102), SITE(52381)); ({ const Value t82298[] = {Value(function(w5440, "", 1, {}, 2))}; invoke(t82297, NM(55), SITE(52382), t82298, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82300[] = {s2_42440, glue({TX(2980), name_42446, TX(3513), ({ const Value t82304 = ({ Value t82302; t82302 = ({ const Value t82303 = get(e_42441, NM(1780), SITE(52383)); if (t82303.none()) goto L82301; element(t82303, 0.0); }); L82301: t82302; }); truthy(t82304) ? t82304 : TX(2); })}), TX(2799)}; call(G.note_5018, undefined, t82300, uint32_t(3)); });
}
}
}
if (equal(get(e_42441, NM(56), SITE(52384)), TX(3270))) {
{
Value d_42462 = (equal(get(e_42441, NM(1360), SITE(52385)), Value(4.0)) ? TX(3514) : TX(3515));
if (truthy(get(e_42441, NM(2186), SITE(52386)))) {
{
(void)(got_42445 = f5282(s2_42440, Value((750.0 + (num(get(c2_42444, NM(2079), SITE(52387))) * 0.004))), undefined, undefined));
(void)({ const Value t82305[] = {s2_42440, Value(6.0)}; call(G.known2_5022, undefined, t82305, uint32_t(2)); });
(void)({ const Value t82306[] = {s2_42440, glue({TX(3516), d_42462, TX(3517), ({ const Value t82307[] = {get(car3_42442, NM(135), SITE(52388))}; call(G.a_4970, undefined, t82307, uint32_t(1)); }), TX(3518), ({ const Value t82308[] = {get(({ Value t82309 = get(s2_42440, NM(1040), SITE(52389)); element(t82309, glue({get(car3_42442, NM(135), SITE(52390)), TX(2846), get(e_42441, NM(1360), SITE(52391))})); }), NM(2115), SITE(52392)), Value(3.0)}; call(G.sec5_4943, undefined, t82308, uint32_t(2)); }), TX(2807), ({ const Value t82310[] = {got_42445}; call(G.money_4941, undefined, t82310, uint32_t(1)); }), TX(3519)}), TX(2831)}; call(G.note_5018, undefined, t82306, uint32_t(3)); });
}
} else {
(void)({ const Value t82311[] = {s2_42440, glue({TX(3520), d_42462, TX(2807), ({ const Value t82312 = get(e_42441, NM(2196), SITE(52393)); truthy(t82312) ? t82312 : TX(3521); })})}; call(G.note_5018, undefined, t82311, uint32_t(2)); });
}
}
}
if (equal(get(e_42441, NM(56), SITE(52394)), TX(3216))) {
{
Value bent2_42463 = ({ const Value t82313 = get(e_42441, NM(2102), SITE(52395)); ({ const Value t82314[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t82313, NM(55), SITE(52396), t82314, uint32_t(1)); }); });
if (truthy(({ const bool t82315 = !truthy(bent2_42463); !t82315 ? Value(t82315) : get(e_42441, NM(1227), SITE(52397)); }))) {
{
(void)(got_42445 = f5282(s2_42440, ({ Value t82316 = get(e_42441, NM(2082), SITE(52398)); element(t82316, (truthy(get(e_42441, NM(2186), SITE(52399))) ? 0.0 : 1.0)); }), TX(3066), Value(false)));
(void)({ const Value t82317[] = {s2_42440, Value((truthy(get(e_42441, NM(2186), SITE(52400))) ? 8.0 : 5.0))}; call(G.known2_5022, undefined, t82317, uint32_t(2)); });
(void)({ const Value t82318[] = {s2_42440, glue({TX(3522), name_42446, TX(2807), (truthy(get(({ const Value t82322 = get(e_42441, NM(1977), SITE(52404)); ({ const Value t82323[] = {Value((-1.0))}; invoke(t82322, NM(53), SITE(52405), t82323, uint32_t(1)); }); }), NM(2115), SITE(52406))) ? add(({ const Value t82319[] = {get(({ const Value t82320 = get(e_42441, NM(1977), SITE(52401)); ({ const Value t82321[] = {Value((-1.0))}; invoke(t82320, NM(53), SITE(52402), t82321, uint32_t(1)); }); }), NM(2115), SITE(52403))}; call(G.sec5_4943, undefined, t82319, uint32_t(1)); }), TX(3523)) : TX(2)), (truthy(get(e_42441, NM(2186), SITE(52407))) ? TX(3524) : TX(3525)), TX(3526), ({ const Value t82324[] = {get(e_42441, NM(2171), SITE(52408))}; call(G.carName_4958, undefined, t82324, uint32_t(1)); }), TX(2807), ({ const Value t82325[] = {s2_42440, TX(3216), listed({TX(3527), TX(3528), TX(3529)})}; call(G.say3_4950, undefined, t82325, uint32_t(3)); })}), TX(2831)}; call(G.note_5018, undefined, t82318, uint32_t(3)); });
}
} else {
(void)({ const Value t82326[] = {s2_42440, glue({TX(3530), name_42446, TX(3531)}), TX(2799)}; call(G.note_5018, undefined, t82326, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82331 = ({ const Value t82330 = ({ const Value t82329 = ({ const Value t82328 = ({ const Value t82327 = get(e_42441, NM(1994), SITE(52409)); !truthy(t82327) ? t82327 : Value(!truthy(get(e_42441, NM(955), SITE(52410)))); }); !truthy(t82328) ? t82328 : Value(!truthy(get(e_42441, NM(937), SITE(52411)))); }); !truthy(t82329) ? t82329 : c2_42444; }); !truthy(t82330) ? t82330 : Value(!equal(get(c2_42444, NM(56), SITE(52412)), TX(3070))); }); !truthy(t82331) ? t82331 : Value(!truthy(get(car3_42442, NM(2015), SITE(52413)))); }))) {
{
(void)f5281(s2_42440, Value((-G.TOW2_5001)), TX(3157));
(void)({ const Value t82332 = lines5_42443; ({ const Value t82333[] = {glue({TX(3532), ({ const Value t82334[] = {Value(G.TOW2_5001)}; call(G.money_4941, undefined, t82334, uint32_t(1)); }), TX(2846)})}; invoke(t82332, NM(2), SITE(52414), t82333, uint32_t(1)); }); });
if (!equal(get(e_42441, NM(56), SITE(52415)), TX(3272))) {
(void)({ const Value t82335[] = {s2_42440, ({ const Value t82342 = glue({TX(3533), ({ const Value t82336[] = {Value(G.TOW2_5001)}; call(G.money_4941, undefined, t82336, uint32_t(1)); }), TX(2807), ({ const Value t82341 = ({ Value t82338; t82338 = ({ const Value t82339 = get(e_42441, NM(1780), SITE(52416)); if (t82339.none()) goto L82337; ({ const Value t82340[] = {Value(function(w5442, "", 1, {}, 2))}; invoke(t82339, NM(370), SITE(52417), t82340, uint32_t(1)); }); }); L82337: t82338; }); truthy(t82341) ? t82341 : TX(2); })}); invoke(t82342, NM(1086), SITE(52418), nullptr, uint32_t(0)); }), TX(2799)}; call(G.note_5018, undefined, t82335, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82346 = ({ const Value t82343 = get(e_42441, NM(1994), SITE(52419)); !truthy(t82343) ? t82343 : get(car3_42442, NM(2015), SITE(52420)); }); !truthy(t82346) ? t82346 : Value(!truthy(({ const Value t82344 = get(e_42441, NM(2102), SITE(52421)); ({ const Value t82345[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t82344, NM(55), SITE(52422), t82345, uint32_t(1)); }); }))); }))) {
{
Value b_42467 = f5428(s2_42440, car3_42442, Value((num(({ const Value t82350 = ({ Value t82348; t82348 = ({ const Value t82349 = c2_42444; if (t82349.none()) goto L82347; get(t82349, NM(1980), SITE(52423)); }); L82347: t82348; }); truthy(t82350) ? t82350 : Value(0.0); })) * 0.25)));
(void)({ const Value t82351[] = {s2_42440, glue({TX(3534), (truthy(get(e_42441, NM(60), SITE(52424))) ? TX(3535) : TX(3413)), TX(220), name_42446, TX(2807), (truthy(b_42467) ? glue({({ const Value t82352[] = {b_42467}; call(G.money_4941, undefined, t82352, uint32_t(1)); }), TX(3536)}) : TX(3417))}), TX(2799)}; call(G.note_5018, undefined, t82351, uint32_t(3)); });
if (truthy(b_42467)) {
(void)({ const Value t82353 = lines5_42443; ({ const Value t82354[] = {glue({({ const Value t82355[] = {b_42467}; call(G.money_4941, undefined, t82355, uint32_t(1)); }), TX(3537)})}; invoke(t82353, NM(2), SITE(52425), t82354, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82357 = ({ const Value t82356 = get(s2_42440, NM(2047), SITE(52426)); !truthy(t82356) ? t82356 : Value(equal(get(e_42441, NM(1474), SITE(52427)), TX(35))); }); !truthy(t82357) ? t82357 : Value(!truthy(get(e_42441, NM(1797), SITE(52428)))); }))) {
(void)({ Value t82359 = get(get(s2_42440, NM(2047), SITE(52430)), NM(196), SITE(52431)); ({ const Value t82358 = get(e_42441, NM(2071), SITE(52429)); set(t82359, NM(63), t82358, SITE(52432)); t82358; }); });
}
if (truthy(get(e_42441, NM(2198), SITE(52433)))) {
{
Value m3_42468 = get(get(s2_42440, NM(2014), SITE(52434)), NM(2212), SITE(52435));
(void)({ const double t82360 = 5.0; set(m3_42468, NM(2105), Value(t82360), SITE(52436)); t82360; });
(void)({ const Value t82361[] = {s2_42440, TX(3538)}; call(G.note_5018, undefined, t82361, uint32_t(2)); });
}
}
if (truthy(({ const Value t82364 = get(e_42441, NM(873), SITE(52437)); !truthy(t82364) ? t82364 : Value(!truthy(({ const Value t82362 = get(e_42441, NM(2102), SITE(52438)); ({ const Value t82363[] = {Value(function(w5444, "", 1, {}, 2))}; invoke(t82362, NM(55), SITE(52439), t82363, uint32_t(1)); }); }))); }))) {
{
({ const Value t82365 = s2_42440; const Value t82367 = get(t82365, NM(1853), SITE(52440)); const double t82368 = (num(t82367) + 1.0); set(t82365, NM(1853), Value(t82368), SITE(52441)); t82368; });
if (less(get(s2_42440, NM(1853), SITE(52442)), Value(8.0), 3)) {
{
(void)({ const double t82369 = 0.0; set(s2_42440, NM(1853), Value(t82369), SITE(52443)); t82369; });
(void)({ const double t82370 = Jmax(0.0, (num(get(s2_42440, NM(2091), SITE(52444))) - 1.0)); set(s2_42440, NM(2091), Value(t82370), SITE(52445)); t82370; });
}
}
}
}
if (truthy(({ const Value t82376 = ({ const Value t82374 = ({ const Value t82371 = get(s2_42440, NM(2090), SITE(52446)); !truthy(t82371) ? t82371 : Value(equal(get(e_42441, NM(2161), SITE(52447)), TX(3334))); }); !truthy(t82374) ? t82374 : ({ const Value t82372 = listed({TX(3272), TX(3273)}); ({ const Value t82373[] = {get(e_42441, NM(56), SITE(52448))}; invoke(t82372, NM(292), SITE(52449), t82373, uint32_t(1)); }); }); }); !truthy(t82376) ? t82376 : ({ const Value t82375 = get(e_42441, NM(1994), SITE(52450)); truthy(t82375) ? t82375 : get(e_42441, NM(2045), SITE(52451)); }); }))) {
(void)({ const Value t82377 = lines5_42443; ({ const Value t82378[] = {TX(3539)}; invoke(t82377, NM(2), SITE(52452), t82378, uint32_t(1)); }); });
}
(void)({ const Value t82392 = made(SHAPE(858), {({ const Value t82379 = get(e_42441, NM(2045), SITE(52453)); truthy(t82379) ? t82379 : null; }), (truthy(get(e_42441, NM(1466), SITE(52461))) ? (truthy(get(e_42441, NM(2186), SITE(52454))) ? TX(3540) : TX(3541)) : (truthy(({ const bool t82382 = equal(get(e_42441, NM(56), SITE(52458)), TX(3273)); !t82382 ? Value(t82382) : ({ const Value t82380 = get(e_42441, NM(1977), SITE(52459)); ({ const Value t82381[] = {Value(function(w5445, "", 1, {}, 2))}; invoke(t82380, NM(55), SITE(52460), t82381, uint32_t(1)); }); }); })) ? (truthy(get(e_42441, NM(2186), SITE(52457))) ? TX(3542) : (truthy(get(get(e_42441, NM(251), SITE(52455)), NM(835), SITE(52456))) ? TX(3543) : TX(3544))) : TX(2))), ({ const Value t82383[] = {get(e_42441, NM(2110), SITE(52462))}; call(G.added_5019, undefined, t82383, uint32_t(1)); }), get(e_42441, NM(64), SITE(52463)), Value(!!truthy(get(e_42441, NM(2186), SITE(52464)))), ({ const Value t82384 = get(e_42441, NM(2196), SITE(52465)); truthy(t82384) ? t82384 : TX(2); }), ({ Arr* t82385 = array(2); spread(t82385, ({ const Value t82386 = get(e_42441, NM(1780), SITE(52466)); truthy(t82386) ? t82386 : Value(array()); })); spread(t82385, lines5_42443); Value{t82385}; }), got_42445, get(e_42441, NM(2071), SITE(52467)), ({ const Value t82389 = ({ const Value t82387 = get(e_42441, NM(1977), SITE(52468)); ({ const Value t82388[] = {Value((-8.0))}; invoke(t82387, NM(226), SITE(52469), t82388, uint32_t(1)); }); }); ({ const Value t82390[] = {Value(function(w5446, "", 1, {e_42441}, 2))}; invoke(t82389, NM(16), SITE(52470), t82390, uint32_t(1)); }); }), ({ const Value t82391 = get(e_42441, NM(1767), SITE(52471)); truthy(t82391) ? t82391 : TX(2); })}); set(s2_42440, NM(2057), t82392, SITE(52472)); t82392; });
if (truthy(({ const Value t82398 = get(s2_42440, NM(2090), SITE(52473)); !truthy(t82398) ? t82398 : ({ const bool t82397 = !truthy(({ const Value t82393 = listed({TX(3272), TX(3273)}); ({ const Value t82394[] = {get(e_42441, NM(56), SITE(52474))}; invoke(t82393, NM(292), SITE(52475), t82394, uint32_t(1)); }); })); t82397 ? Value(t82397) : ({ const bool t82396 = equal(get(e_42441, NM(2161), SITE(52476)), TX(3334)); !t82396 ? Value(t82396) : ({ const Value t82395 = get(e_42441, NM(1994), SITE(52477)); truthy(t82395) ? t82395 : get(e_42441, NM(2045), SITE(52478)); }); }); }); }))) {
(void)({ const Value t82399 = null; set(s2_42440, NM(2090), t82399, SITE(52479)); t82399; });
}
(void)({ const Value t82400 = null; set(s2_42440, NM(2098), t82400, SITE(52480)); t82400; });
return undefined;
}
// function 160990
Value w5444(const Call& c) { (void)c;     Value x_42469 = c[0]; 
return ({ const Value t82409 = regex(TX(3545), ""); ({ const Value t82410[] = {x_42469}; invoke(t82409, NM(225), SITE(52487), t82410, uint32_t(1)); }); });
}
// function 160998
Value w5445(const Call& c) { (void)c;     Value l_42470 = c[0]; 
return Value(equal(get(l_42470, NM(1047), SITE(52488)), TX(3070)));
}
// dim15 162128
Value f5533(Value c2_42746, Value d_42735) { Globals& G = *now_; 
return ({ const Value t83362[] = {({ const Value t83363 = c2_42746; ({ const Value t83364[] = {Value(function(w5534, "", 1, {d_42735}, 2))}; invoke(t83363, NM(16), SITE(53321), t83364, uint32_t(1)); }); })}; call(G.css9_5224, undefined, t83362, uint32_t(1)); });
}
Value w5533(const Call& c) { (void)c; const Value d_42735 = c.fn->held_()[0]; return Value(f5533(c[0], d_42735)); }
// function 162379
Value w5580(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42892 = c[0]; 
return ({ const Value t83689 = p2_42892; ({ const Value t83690[] = {Value(0.04), Value(0.0), Value(function(w5581, "", 1, {s2_42816}, 2))}; invoke(t83689, NM(447), SITE(53507), t83690, uint32_t(3)); }); });
}
// plan5 162877
Value f5603(Value i_42991, Value V4_42992, Value stage2_42993) { Globals& G = *now_; 
Value A3_42994 = element(G.ART_1499, i_42991); double left_42995 = ({ double t83909 = (-num(get(V4_42992, NM(1088), SITE(53666)))); (t83909 / num(get(V4_42992, NM(158), SITE(53667)))); }); Value n3_42997 = get(A3_42994, NM(561), SITE(53668)); Value W9_42998 = Value(array()); double cx_43000 = ({ double t83911 = ({ Value t83910 = element(get(stage2_42993, NM(2244), SITE(53669)), 0.0); (num(t83910) - num(get(V4_42992, NM(1088), SITE(53670)))); }); (t83911 / num(get(V4_42992, NM(158), SITE(53671)))); }); Value S37_43001 = made(SHAPE(886), {TX(2210)});
(void)f5605(TX(3943), Value(cx_43000), 0.0, TX(2453), ({ Obj* t83912 = object(2); t83912->put(NM(192), listed({Value(0.98), Value(1.6)})); copyInto(t83912, S37_43001); Value{t83912}; }), W9_42998);
(void)f5605(TX(681), Value((cx_43000 + 0.05)), 1.6, TX(3943), ({ Obj* t83913 = object(2); t83913->put(NM(192), listed({Value(0.29), Value(0.34)})); copyInto(t83913, S37_43001); Value{t83913}; }), W9_42998);
(void)f5605(TX(3944), Value((cx_43000 + 0.385)), 1.6, TX(3943), ({ Obj* t83914 = object(2); t83914->put(NM(192), listed({Value(0.29), Value(0.095)})); copyInto(t83914, S37_43001); Value{t83914}; }), W9_42998);
(void)f5605(TX(3825), Value((cx_43000 + 0.69)), 1.6, TX(3943), ({ Obj* t83915 = object(2); t83915->put(NM(192), listed({Value(0.27), Value(0.17)})); copyInto(t83915, S37_43001); Value{t83915}; }), W9_42998);
(void)f5605(TX(65), Value((cx_43000 + 1.1)), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.98), Value(1.2)})}), W9_42998);
double wl_43002 = ({ double t83917 = ({ Value t83916 = element(get(stage2_42993, NM(356), SITE(53672)), 0.0); (num(t83916) - num(get(V4_42992, NM(1088), SITE(53673)))); }); (t83917 / num(get(V4_42992, NM(158), SITE(53674)))); }); double wr_43003 = ({ double t83920 = ({ Value t83919 = ({ Value t83918 = element(get(stage2_42993, NM(356), SITE(53675)), 0.0); add(t83918, element(get(stage2_42993, NM(356), SITE(53676)), 2.0)); }); (num(t83919) - num(get(V4_42992, NM(1088), SITE(53677)))); }); (t83920 / num(get(V4_42992, NM(158), SITE(53678)))); }); double wx_43004 = (cx_43000 + 1.12); double room8_43005 = Jmax(0.42, Jmin(1.5, ((wl_43002 - 0.12) - wx_43004)));
(void)f5605(TX(3829), Value(wx_43004), 1.92, TX(1133), made(SHAPE(223), {listed({Value(room8_43005), Value(0.92)})}), W9_42998);
(void)f5605(TX(3945), Value(wx_43004), 1.87, TX(1133), made(SHAPE(223), {listed({Value(room8_43005), Value(0.05)})}), W9_42998);
(void)f5605(TX(967), Value(((wx_43004 + (room8_43005 * 0.5)) - 0.18)), 1.92, TX(3945), made(SHAPE(223), {listed({Value(0.36), Value(0.32)})}), W9_42998);
(void)({ double t83927 = ({ double t83923 = ({ double t83922 = ({ Value t83921 = get(V4_42992, NM(113), SITE(53679)); (num(t83921) - num(element(get(stage2_42993, NM(356), SITE(53680)), 1.0))); }); (t83922 - num(element(get(stage2_42993, NM(356), SITE(53681)), 3.0))); }); (t83923 / num(get(V4_42992, NM(158), SITE(53682)))); }); f5605(TX(1580), Value(wl_43002), t83927, TX(1133), ({ Obj* t83924 = object(2); t83924->put(NM(192), listed({Value(({ Value t83925 = element(get(stage2_42993, NM(356), SITE(53683)), 2.0); (num(t83925) / num(get(V4_42992, NM(158), SITE(53684)))); })), Value(({ Value t83926 = element(get(stage2_42993, NM(356), SITE(53685)), 3.0); (num(t83926) / num(get(V4_42992, NM(158), SITE(53686)))); }))})); copyInto(t83924, S37_43001); Value{t83924}; }), W9_42998); });
(void)({ double t83928 = Jmax((wr_43003 + 0.1), num(add(n3_42997, Value(0.28)))); f5605(TX(3946), Value(t83928), 2.3, TX(1133), made(SHAPE(223), {listed({Value(0.62), Value(0.42)})}), W9_42998); });
(void)({ double t83929 = (Jmax((wr_43003 + 0.1), num(add(n3_42997, Value(0.28)))) + 0.1); f5605(TX(3947), Value(t83929), 1.86, TX(1133), made(SHAPE(223), {listed({Value(0.3), Value(0.32)})}), W9_42998); });
(void)({ Value t83930 = add(n3_42997, Value(0.3)); f5605(TX(3948), t83930, 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.34), Value(0.8)})}), W9_42998); });
(void)({ Value t83932 = add(n3_42997, Value(0.7)); f5605(TX(842), t83932, 0.0, TX(2453), ({ Obj* t83931 = object(3); t83931->put(NM(192), listed({Value(0.62), Value(1.13)})); t83931->put(NM(1404), Value(1.0)); copyInto(t83931, S37_43001); Value{t83931}; }), W9_42998); });
(void)({ Value t83934 = add(n3_42997, Value(1.52)); f5605(TX(1282), t83934, 1.64, TX(1133), ({ Obj* t83933 = object(2); t83933->put(NM(192), listed({Value(0.34), Value(0.34)})); copyInto(t83933, S37_43001); Value{t83933}; }), W9_42998); });
(void)({ Value t83936 = add(n3_42997, Value(1.62)); f5605(TX(3949), t83936, 0.0, TX(2453), ({ Obj* t83935 = object(3); t83935->put(NM(192), listed({Value(0.64), Value(1.4)})); t83935->put(NM(1404), Value(1.0)); copyInto(t83935, S37_43001); Value{t83935}; }), W9_42998); });
(void)({ Value t83937 = add(n3_42997, Value(1.98)); f5605(TX(3950), t83937, 1.72, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.3)})}), W9_42998); });
(void)({ Value t83939 = add(n3_42997, Value(2.86)); f5605(TX(3843), t83939, 0.7, TX(1133), ({ Obj* t83938 = object(1); copyInto(t83938, S37_43001); Value{t83938}; }), W9_42998); });
(void)f5605(TX(173), Value((cx_43000 + 1.2)), 1.0, TX(226), made(SHAPE(223), {listed({Value(0.0), Value(0.0)})}), W9_42998);
return made(SHAPE(887), {({ const Value t83940 = W9_42998; ({ const Value t83941[] = {Value(function(w5606, "", 1, {}, 2))}; invoke(t83940, NM(52), SITE(53687), t83941, uint32_t(1)); }); }), ({ const Value t83942 = global(NM(50), SITE(53688)); ({ const Value t83943[] = {({ const Value t83944 = W9_42998; ({ const Value t83945[] = {Value(function(w5607, "", 1, {}, 2))}; invoke(t83944, NM(16), SITE(53689), t83945, uint32_t(1)); }); })}; invoke(t83942, NM(1111), SITE(53690), t83943, uint32_t(1)); }); }), Value((num(get(A3_42994, NM(563), SITE(53691))) - 0.3)), add(n3_42997, Value(0.3)), Value((num(({ Value t83946 = get(A3_42994, NM(563), SITE(53692)); add(t83946, get(A3_42994, NM(561), SITE(53693))); })) / 2.0)), Value(left_42995), Value((left_42995 + ({ Value t83947 = get(V4_42992, NM(4), SITE(53694)); (num(t83947) / num(get(V4_42992, NM(158), SITE(53695)))); }))), add(n3_42997, Value(2.64)), Value(cx_43000)});
}
Value w5603(const Call& c) { (void)c;  return Value(f5603(c[0], c[1], c[2])); }
// function 162918
Value w5612(const Call& c) { (void)c;   const Value P15_43018 = c.fn->held_()[0];  Value p2_43034 = c[0]; 
return ({ const Value t83982 = p2_43034; ({ const Value t83983[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_43018, NM(53), SITE(53727)), NM(557), SITE(53728)), NM(4), SITE(53729)), Value(0.1)), Value(0.05), TX(3951)}; invoke(t83982, NM(152), SITE(53730), t83983, uint32_t(5)); }); });
}
// outBelow 163303
Value f5650(Value c2_43159, Value what_43160, Value ACTS3_43161) { Globals& G = *now_; 
const Value t84223 = c2_43159; needObject(t84223); Value G17_43162 = get(t84223, NM(441), SITE(53867)); Value i1_43163 = ({ const Value t84224 = get(c2_43159, NM(2258), SITE(53868)); !t84224.none() ? t84224 : get(G17_43162, NM(135), SITE(53869)); }); Value i2_43164 = ({ const Value t84225 = get(c2_43159, NM(2259), SITE(53870)); !t84225.none() ? t84225 : get(G17_43162, NM(135), SITE(53871)); }); bool swap3_43165 = equal(what_43160, TX(2787)); double H6_43166 = ({ Value t84228 = element(({ const Value t84226[] = {i1_43163}; call(G.engineSize_1704, undefined, t84226, uint32_t(1)); }), 1.0); Jmax(num(t84228), num((swap3_43165 ? element(({ const Value t84227[] = {i2_43164}; call(G.engineSize_1704, undefined, t84227, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_43167 = ({ const Value t84229[] = {G17_43162, Value(H6_43166)}; call(G.highFor_5281, undefined, t84229, uint32_t(2)); }); Value X_43168 = get(G17_43162, NM(1980), SITE(53872)); Value y02_43169 = add(up6_43167, Value(0.2)); double y12_43170 = 0.18; double end_43171 = (num(get(G17_43162, NM(563), SITE(53873))) - 0.62); double mx_43172 = ((num(get(G17_43162, NM(563), SITE(53874))) - 0.62) - 0.86); Value a2_43173 = (swap3_43165 ? ({ const Value t84230 = ACTS3_43161; ({ const Value t84231[] = {({ Obj* t84232 = object(2); copyInto(t84232, c2_43159); t84232->put(NM(936), TX(2925)); Value{t84232}; })}; invoke(t84230, NM(1896), SITE(53875), t84231, uint32_t(1)); }); }) : null); double T1_43174 = (swap3_43165 ? 3.75 : 9.0);
Value at15_43175 = Value(function(w5651, "at15", 1, {Value(T1_43174), y02_43169, Value(y12_43170), Value(swap3_43165), X_43168, Value(end_43171), c2_43159, Value(mx_43172), up6_43167, i1_43163, i2_43164}, 2));
if (!swap3_43165) {
return made(SHAPE(893), {TX(1165), listed({add(get(G17_43162, NM(563), SITE(53876)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t84233 = get(c2_43159, NM(1381), SITE(53877)); truthy(t84233) ? t84233 : get(c2_43159, NM(936), SITE(53878)); }), TX(1165)})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.96), TX(3976), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3982), Value(0.0), Value(0.5), Value(4.4)})}), at15_43175});
}
return ({ Obj* t84234 = object(6); copyInto(t84234, a2_43173); t84234->put(NM(2252), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t84234->put(NM(261), ({ const Value t84235 = get(a2_43173, NM(261), SITE(53879)); ({ const Value t84236[] = {Value(function(w5655, "", 1, {c2_43159}, 2))}; invoke(t84235, NM(16), SITE(53880), t84236, uint32_t(1)); }); })); t84234->put(NM(337), Value(function(w5656, "view", 1, {G17_43162, a2_43173}, 2))); t84234->put(NM(2250), ({ const Value t84237 = get(a2_43173, NM(2250), SITE(53881)); ({ const Value t84238[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t84237, NM(52), SITE(53882), t84238, uint32_t(1)); }); })); t84234->put(NM(53), Value(function(w5658, "at", 1, {at15_43175, a2_43173, c2_43159, Value(T1_43174), y02_43169, Value(y12_43170), Value(swap3_43165), X_43168, Value(end_43171), Value(mx_43172), up6_43167, i1_43163, i2_43164}, 2))); Value{t84234}; });
}
// at 163320
Value w5658(const Call& c) { (void)c;   const Value at15_43175 = c.fn->held_()[0]; const Value a2_43173 = c.fn->held_()[1]; const Value c2_43159 = c.fn->held_()[2]; const double T1_43174 = num(c.fn->held_()[3]); const Value y02_43169 = c.fn->held_()[4]; const double y12_43170 = num(c.fn->held_()[5]); const bool swap3_43165 = truthy(c.fn->held_()[6]); const Value X_43168 = c.fn->held_()[7]; const double end_43171 = num(c.fn->held_()[8]); const double mx_43172 = num(c.fn->held_()[9]); const Value up6_43167 = c.fn->held_()[10]; const Value i1_43163 = c.fn->held_()[11]; const Value i2_43164 = c.fn->held_()[12];  Value t_43191 = c[0]; 
if (less(t_43191, Value(8.7), 0)) {
return f5651(t_43191, T1_43174, y02_43169, y12_43170, swap3_43165, X_43168, end_43171, c2_43159, mx_43172, up6_43167, i1_43163, i2_43164);
}
Value q2_43192 = ({ const Value t84269 = a2_43173; ({ const Value t84270[] = {t_43191}; invoke(t84269, NM(53), SITE(53892), t84270, uint32_t(1)); }); });
for (Walk t84271(get(q2_43192, NM(2251), SITE(53893))); t84271.next();) { Value m3_43193 = t84271.now();
if (equal(get(m3_43193, NM(936), SITE(53894)), TX(2925))) {
(void)({ const Value t84272 = get(c2_43159, NM(936), SITE(53895)); set(m3_43193, NM(936), t84272, SITE(53896)); t84272; });
}
}
return q2_43192;
}
// function 163661
Value w5678(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43216 = c.fn->held_()[0];  Value p2_43279 = c[0]; 
(void)({ const Value t84483 = p2_43279; ({ const Value t84484[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4038)}; invoke(t84483, NM(152), SITE(54007), t84484, uint32_t(5)); }); });
{ double r_43280 = 0.0;
for (; (r_43280 < 4.0); (r_43280 = (r_43280 + 1.0))) {
{ double c2_43281 = 0.0;
for (; (c2_43281 < 6.0); (c2_43281 = (c2_43281 + 1.0))) {
{
double n3_43282 = ({ double t84487 = (r_43280 * 6.0); (t84487 + c2_43281); }); double a2_43283 = (0.01 + (c2_43281 * 0.198)); double b_43284 = (0.5 - (r_43280 * 0.163)); bool out10_43285 = equal(Value(n3_43282), ({ const Value t84488 = get(s2_43216, NM(388), SITE(54008)); !t84488.none() ? t84488 : Value(9.0); }));
(void)({ const Value t84489 = p2_43279; ({ const Value t84490[] = {Value(a2_43283), Value(b_43284), Value(0.186), Value(0.15), ({ const Value t84491 = p2_43279; ({ const Value t84492[] = {Value(0.0), Value(b_43284), Value(0.0), Value((b_43284 + 0.15)), listed({Value(0.0), TX(4039)}), listed({Value(1.0), TX(4040)})}; invoke(t84491, NM(251), SITE(54009), t84492, uint32_t(6)); }); })}; invoke(t84489, NM(152), SITE(54010), t84490, uint32_t(5)); }); });
(void)({ const Value t84493 = p2_43279; ({ const Value t84494[] = {Value((a2_43283 + 0.025)), Value((b_43284 + 0.075)), Value(0.136), Value(0.048), TX(4041), TX(4042), Value(0.005)}; invoke(t84493, NM(152), SITE(54011), t84494, uint32_t(7)); }); });
(void)({ const Value t84495 = p2_43279; ({ const Value t84496[] = {element(G.LABEL_5317, n3_43282), Value((a2_43283 + 0.093)), Value((b_43284 + 0.087)), Value((less(lengthOf(element(G.LABEL_5317, n3_43282), SITE(54012)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4043)}; invoke(t84495, NM(147), SITE(54013), t84496, uint32_t(5)); }); });
(void)({ const Value t84497 = p2_43279; ({ const Value t84498[] = {Value((a2_43283 + 0.093)), Value((b_43284 + 0.035)), Value(0.012), G.BRASS_5299}; invoke(t84497, NM(137), SITE(54014), t84498, uint32_t(4)); }); });
if (out10_43285) {
{
(void)({ const Value t84499 = p2_43279; ({ const Value t84500[] = {Value((a2_43283 - 0.006)), Value((b_43284 - 0.012)), Value(0.198), Value(0.03), TX(4044)}; invoke(t84499, NM(152), SITE(54015), t84500, uint32_t(5)); }); });
(void)({ const Value t84501 = p2_43279; ({ const Value t84502[] = {Value(a2_43283), Value((b_43284 + 0.138)), Value(0.186), Value(0.02), TX(4045), Value(0.0)}; invoke(t84501, NM(152), SITE(54016), t84502, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 163684
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43216 = c.fn->held_()[0];  Value p2_43292 = c[0]; 
(void)({ const Value t84517 = p2_43292; ({ const Value t84518[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4031)}; invoke(t84517, NM(152), SITE(54023), t84518, uint32_t(5)); }); });
(void)({ const Value t84519 = p2_43292; ({ const Value t84520[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4058)}; invoke(t84519, NM(152), SITE(54024), t84520, uint32_t(5)); }); });
(void)({ const Value t84521 = p2_43292; ({ const Value t84522[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4059), Value(0.0)}; invoke(t84521, NM(231), SITE(54025), t84522, uint32_t(6)); }); });
Value C6_43293 = TX(4060); Value q3_43294 = ({ const Value t84525 = ({ Value t84524 = G.SAID_5316; element(t84524, ({ const Value t84523 = get(s2_43216, NM(2263), SITE(54026)); !t84523.none() ? t84523 : Value(0.0); })); }); ({ const Value t84526[] = {TX(529)}; invoke(t84525, NM(20), SITE(54027), t84526, uint32_t(1)); }); });
(void)({ const Value t84527 = p2_43292; ({ const Value t84528[] = {element(q3_43294, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43293}; invoke(t84527, NM(147), SITE(54028), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p2_43292; ({ const Value t84530[] = {element(q3_43294, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43293}; invoke(t84529, NM(147), SITE(54029), t84530, uint32_t(5)); }); });
(void)({ const Value t84531 = p2_43292; ({ const Value t84532[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4061), Value(0.008)}; invoke(t84531, NM(198), SITE(54030), t84532, uint32_t(3)); }); });
(void)({ const Value t84533 = p2_43292; ({ const Value t84534[] = {TX(4062), Value(0.2), Value(0.17), Value(0.06), TX(4063)}; invoke(t84533, NM(147), SITE(54031), t84534, uint32_t(5)); }); });
(void)({ const Value t84535 = p2_43292; ({ const Value t84536[] = {TX(4064), Value(0.2), Value(0.1), Value(0.06), TX(4063)}; invoke(t84535, NM(147), SITE(54032), t84536, uint32_t(5)); }); });
(void)({ const Value t84537 = p2_43292; ({ const Value t84538[] = {TX(4065), Value(0.2), Value(0.03), Value(0.06), TX(4063)}; invoke(t84537, NM(147), SITE(54033), t84538, uint32_t(5)); }); });
{ double n3_43295 = 0.0;
for (; ({ double t84541 = n3_43295; less(Value(t84541), ({ const Value t84540 = get(s2_43216, NM(2264), SITE(54034)); truthy(t84540) ? t84540 : Value(1.0); }), 0); }); (n3_43295 = (n3_43295 + 1.0))) {
{
double a2_43296 = ({ double t84542 = (0.46 + (n3_43295 * 0.035)); (t84542 + (double(i32((n3_43295 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43295, 5.0) == 4.0)) {
(void)({ const Value t84543 = p2_43292; ({ const Value t84544[] = {listed({listed({Value((a2_43296 - 0.13)), Value(0.07)}), listed({Value((a2_43296 - 0.02)), Value(0.15)})}), C6_43293, Value(0.008)}; invoke(t84543, NM(198), SITE(54035), t84544, uint32_t(3)); }); });
} else {
(void)({ const Value t84545 = p2_43292; ({ const Value t84546[] = {listed({listed({Value(a2_43296), Value(0.06)}), listed({Value((a2_43296 + 0.004)), Value(0.16)})}), C6_43293, Value(0.008)}; invoke(t84545, NM(198), SITE(54036), t84546, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84547 = p2_43292; ({ const Value t84548[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4066)}; invoke(t84547, NM(152), SITE(54037), t84548, uint32_t(5)); }); });
(void)({ const Value t84549 = p2_43292; ({ const Value t84550[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4067)}; invoke(t84549, NM(152), SITE(54038), t84550, uint32_t(5)); }); });
return undefined;
}
// function 164126
Value w5715(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43379 = c.fn->held_()[0]; const Value s2_43378 = c.fn->held_()[1];  Value p3_43389 = c[0]; 
return ({ const Value t84796[] = {p3_43389, t_43379, made(SHAPE(905), {get(s2_43378, NM(2248), SITE(54170)), get(s2_43378, NM(2248), SITE(54171))})}; call(G.cat2_5314, undefined, t84796, uint32_t(3)); });
}
// at 166674
Value w5915(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_43992 = num(c.fn->held_()[0]); const Value X_43991 = c.fn->held_()[1]; const Value G17_43990 = c.fn->held_()[2]; const Value d_43988 = c.fn->held_()[3]; const double x02_43993 = num(c.fn->held_()[4]);  Value t_43997 = c[0]; 
Value run9_43998 = ({ const Value t86707[] = {t_43997, Value(0.6), Value(dead2_43992)}; call(G.on6_5426, undefined, t86707, uint32_t(3)); }); double u_43999 = (truthy(run9_43998) ? 1.0 : 0.0); Value bad_44000 = ({ const Value t86708[] = {t_43997, Value((dead2_43992 - 1.4)), Value(dead2_43992)}; call(G.on6_5426, undefined, t86708, uint32_t(3)); }); double hop2_44001 = Jmax(0.0, (1.0 - (std::fabs((num(t_43997) - dead2_43992)) * 7.0))); Value y_44002 = ({ Value t86709 = listed({listed({Value(0.0), add(X_43991, Value(0.1)), TX(807)}), listed({Value((dead2_43992 + 0.5)), add(X_43991, Value(0.1)), TX(65)}), listed({Value(11.0), add(X_43991, Value(0.1)), TX(1044)})}); f5622(t_43997, TX(2925), t86709, made(SHAPE(209), {Value((-1.0))})); }); Value z_44003 = ({ Value t86710 = listed({listed({Value(0.0), add(X_43991, Value(0.85)), TX(836)}), listed({Value(3.4), add(X_43991, Value(0.85)), TX(861)}), listed({Value((dead2_43992 - 0.5)), add(X_43991, Value(0.85)), TX(65)}), listed({Value((dead2_43992 + 0.7)), add(X_43991, Value(0.85)), TX(983)}), listed({Value(11.0), add(X_43991, Value(0.85)), TX(837)})}); f5622(t_43997, TX(2840), t86710, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(937), {made(SHAPE(938), {({ const Value t86711[] = {t_43997, Value(6.0), Value(6.8)}; call(G.S19_5425, undefined, t86711, uint32_t(3)); }), run9_43998, Value(({ double t86712 = (u_43999 * (truthy(bad_44000) ? 0.018 : 0.006)); (t86712 * std::sin((num(t_43997) * (truthy(bad_44000) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_44001))}), listed({z_44003, y_44002}), made(SHAPE(939), {Value(({ Value t86715 = ({ const Value t86713[] = {t_43997, Value(1.6), Value(3.0)}; call(G.S19_5425, undefined, t86713, uint32_t(3)); }); (num(t86715) * (1.0 - num(({ const Value t86714[] = {t_43997, Value(11.0), Value(12.5)}; call(G.S19_5425, undefined, t86714, uint32_t(3)); })))); }))}), Value(function(w5916, "fx", 2, {t_43997, Value(dead2_43992), G17_43990, d_43988, bad_44000}, 2)), listed({Value(function(w5917, "", 1, {t_43997, Value(x02_43993)}, 2))})});
}
// sink 166712
Value f5927(Value t_44049, double dead2_44044) { Globals& G = *now_; 
return ({ const Value t86767[] = {Value((-0.05)), Value(G.CHIN_5446), Value(Jpow(num(({ const Value t86768[] = {Value((((num(t_44049) - dead2_44044) + 0.2) / 1.1))}; call(G.clamp40_5421, undefined, t86768, uint32_t(1)); })), 2.0))}; call(G.mix25_5420, undefined, t86767, uint32_t(3)); });
}
// function 167020
Value w6034(const Call& c) { (void)c;   const Value d1_44352 = c.fn->held_()[0]; const Value d0_44351 = c.fn->held_()[1];  Value q2_44358 = c[0]; 
return Value(({ Value t87354 = get(q2_44358, NM(49), SITE(55621)); equal(t87354, ({ Value t87351; t87351 = ({ const Value t87353 = ({ const Value t87352 = d1_44352; truthy(t87352) ? t87352 : d0_44351; }); if (t87353.none()) goto L87350; get(t87353, NM(49), SITE(55622)); }); L87350: t87351; })); }));
}
// sheet10 167101
Value f6043(Value p_44414, Value G17_44395, Value t_44407, double D10_44400, double A3_44397) { 
double a2_44415 = (num(get(G17_44395, NM(563), SITE(55687))) - 0.5); Value b_44416 = add(get(G17_44395, NM(561), SITE(55688)), Value(0.55)); double h4_44417 = Jmax(2.6, num(add(get(G17_44395, NM(444), SITE(55689)), Value(0.4))));
(void)({ const Value t87403 = p_44414; ({ const Value t87404[] = {Value(a2_44415), Value(0.01), Value((num(b_44416) - a2_44415)), Value(h4_44417), TX(4508), TX(4509), Value(0.0), Value(0.01)}; invoke(t87403, NM(152), SITE(55690), t87404, uint32_t(8)); }); });
{ double x_44418 = (a2_44415 + 0.22); double n3_44419 = 0.0;
for (; less(Value(x_44418), b_44416, 0); (void)(x_44418 = (x_44418 + 0.31)), (n3_44419 = (n3_44419 + 1.0))) {
(void)({ const Value t87406 = p_44414; ({ const Value t87407[] = {listed({listed({Value(x_44418), Value(h4_44417)}), listed({Value(({ double t87410 = ({ double t87408 = x_44418; (t87408 + (0.05 * std::sin((n3_44419 * 2.3)))); }); (t87410 + ((less(t_44407, Value(D10_44400), 0) && less(t_44407, Value(A3_44397), 1)) ? (0.012 * std::sin(({ double t87409 = (num(t_44407) * 5.0); (t87409 + n3_44419); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44419) & i32(1.0))) ? TX(4510) : TX(4511)), Value(0.016)}; invoke(t87406, NM(198), SITE(55691), t87407, uint32_t(3)); }); });
} }
{ double x_44420 = (a2_44415 + 0.1);
for (; less(Value(x_44420), b_44416, 0); (void)(x_44420 = (x_44420 + 0.72))) {
(void)({ const Value t87412 = p_44414; ({ const Value t87413[] = {Value(x_44420), Value((h4_44417 - 0.02)), Value(function(w6044, "", 1, {}, 2)), Value((0.06 * std::sin((x_44420 * 5.0))))}; invoke(t87412, NM(447), SITE(55692), t87413, uint32_t(4)); }); });
} }
return undefined;
}
Value w6043(const Call& c) { (void)c; const Value G17_44395 = c.fn->held_()[0]; const Value t_44407 = c.fn->held_()[1]; const double D10_44400 = num(c.fn->held_()[2]); const double A3_44397 = num(c.fn->held_()[3]); return Value(f6043(c[0], G17_44395, t_44407, D10_44400, A3_44397)); }
// function 167156
Value w6055(const Call& c) { (void)c;     Value p2_44478 = c[0]; 
return ({ const Value t87497 = p2_44478; ({ const Value t87498[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87497, NM(330), SITE(55746), t87498, uint32_t(3)); }); });
}
// fit2 167477
Value f6126(Value c2_44746) { Globals& G = *now_; 
const Value t88000 = c2_44746; needObject(t88000); Value G17_44747 = get(t88000, NM(441), SITE(56003)); Value d_44748 = ({ const Value t88001[] = {G17_44747}; call(G.side6_5490, undefined, t88001, uint32_t(1)); }); Value mx_44749 = ({ const Value t88002[] = {G17_44747}; call(G.lean4_5491, undefined, t88002, uint32_t(1)); }); bool gas_44750 = equal(get(c2_44746, NM(1299), SITE(56004)), TX(4557)); Value y_44751 = get(G17_44747, NM(2243), SITE(56005));
if (truthy(({ const bool t88003 = gas_44750; !t88003 ? Value(t88003) : get(G17_44747, NM(886), SITE(56006)); }))) {
return f6122(c2_44746);
}
return made(SHAPE(889), {TX(4554), listed({Value((num(mx_44749) - (num(d_44748) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_44746, NM(936), SITE(56007)), TX(4554)})}), ({ Arr* t88004 = array(3); t88004->push(listed({Value(0.06), TX(4553)})); spread(t88004, ({ const Value t88005[] = {({ const Value t88006[] = {Value(1.72), Value(3.2)}; call(G.backs2_5261, undefined, t88006, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t88005, uint32_t(2)); })); t88004->push(listed({Value(3.83), TX(4547)})); Value{t88004}; }), Value(function(w6127, "at", 1, {c2_44746, mx_44749, d_44748, y_44751, Value(gas_44750)}, 0))});
}
Value w6126(const Call& c) { (void)c;  return Value(f6126(c[0])); }
// function 170159
Value w6214(const Call& c) { (void)c;   const Value G17_45144 = c.fn->held_()[0]; const Value d_45142 = c.fn->held_()[1]; const Value t_45161 = c.fn->held_()[2];  Value p2_45171 = c[0]; 
return f6183(p2_45171, G17_45144, get(d_45142, NM(250), SITE(56559)), t_45161);
}
// view 170269
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45292 = num(c.fn->held_()[0]); const double B13_45293 = num(c.fn->held_()[1]); const Value P15_45288 = c.fn->held_()[2]; const Value view10_45294 = c.fn->held_()[3];  Value t_45295 = c[0]; 
return (truthy(({ const Value t88928[] = {t_45295, Value(A3_45292), Value(B13_45293)}; call(G.on11_5596, undefined, t88928, uint32_t(3)); })) ? listed({get(P15_45288, NM(154), SITE(56677)), Value(1.3), Value((({ Value t88927 = get(P15_45288, NM(315), SITE(56678)); (num(t88927) - num(get(P15_45288, NM(12), SITE(56679)))); }) / 1.7))}) : view10_45294);
}
// function 170331
Value w6264(const Call& c) { (void)c;   const Value t_45315 = c.fn->held_()[0];  Value p3_45337 = c[0]; 
{ double n3_45338 = 0.0;
for (; (n3_45338 < 3.0); (n3_45338 = (n3_45338 + 1.0))) {
{
Value f3_45339 = f60(t_45315, 0.5, n3_45338, Value(3.0), undefined);
(void)({ const Value t88992 = p3_45337; ({ const Value t88993[] = {Value((0.03 * std::sin(({ double t88994 = (num(f3_45339) * 7.0); (t88994 + n3_45338); })))), Value((0.95 + (num(f3_45339) * 0.3))), Value((0.02 + (0.03 * num(f3_45339)))), glue({TX(4657), Value((0.3 * (1.0 - num(f3_45339)))), TX(21)}), Value(0.0)}; invoke(t88992, NM(137), SITE(56716), t88993, uint32_t(5)); }); });
}
} }
return undefined;
}
// head5 174575
Value f6284(Value p_45429, Value f3_45430, Value o_45431) { Globals& G = *now_; 
Value t_45432 = ({ const Value t89224 = get(o_45431, NM(147), SITE(56917)); truthy(t89224) ? t89224 : Value(0.0); }); Value L3_45433 = ({ const Value t89225 = get(f3_45430, NM(48), SITE(56918)); truthy(t89225) ? t89225 : TX(4673); }); Value q2_45434 = get(f3_45430, NM(1164), SITE(56919)); bool shut3_45435 = (equal(get(o_45431, NM(832), SITE(56920)), TX(4674)) || (!equal(get(o_45431, NM(832), SITE(56921)), TX(4572)) && (Jmod(num(add(t_45432, Value((num(get(f3_45430, NM(561), SITE(56922))) * 9.0)))), 4.7) < 0.13))); double talk3_45436 = (truthy(get(o_45431, NM(2343), SITE(56923))) ? (0.5 + ({ double t89228 = (0.5 * num(({ const Value t89226[] = {Value((num(t_45432) * 11.0))}; call(G.sin10_5790, undefined, t89226, uint32_t(1)); }))); (t89228 * num(({ const Value t89227[] = {Value(((num(t_45432) * 3.7) + 1.0))}; call(G.sin10_5790, undefined, t89227, uint32_t(1)); }))); })) : 0.0); double w_45437 = 0.013;
if (equal(get(f3_45430, NM(156), SITE(56924)), TX(4675))) {
{
double v_45444 = ({ double t89233 = (0.03 * num(({ const Value t89229[] = {Value((num(t_45432) * 1.3))}; call(G.sin10_5790, undefined, t89229, uint32_t(1)); }))); (t89233 + ({ double t89232 = (num(({ const Value t89230 = get(o_45431, NM(288), SITE(56925)); truthy(t89230) ? t89230 : Value(0.0); })) * 0.1); (t89232 * (1.0 + (0.4 * num(({ const Value t89231[] = {Value((num(t_45432) * 2.1))}; call(G.sin10_5790, undefined, t89231, uint32_t(1)); }))))); })); });
(void)({ const Value t89234 = p_45429; ({ const Value t89235[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_45444)), Value((-0.12))}), listed({Value(((-0.6) - (v_45444 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_45444 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_45444 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_45444)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45430, NM(188), SITE(56926)), Value(1.0), Value(w_45437)}; invoke(t89234, NM(236), SITE(56927), t89235, uint32_t(4)); }); });
(void)({ const Value t89236 = p_45429; ({ const Value t89237[] = {listed({listed({Value(((-0.45) - (v_45444 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_45444 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_45444 * 2.2))), Value((-0.7))})}), get(f3_45430, NM(1198), SITE(56928)), Value(0.022)}; invoke(t89236, NM(198), SITE(56929), t89237, uint32_t(3)); }); });
}
}
if (equal(get(f3_45430, NM(156), SITE(56930)), TX(73))) {
{
(void)({ const Value t89238 = p_45429; ({ const Value t89239[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45430, NM(188), SITE(56931)), Value(1.0), Value(w_45437)}; invoke(t89238, NM(137), SITE(56932), t89239, uint32_t(6)); }); });
(void)({ const Value t89240 = p_45429; ({ const Value t89241[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45430, NM(1198), SITE(56933)), Value(0.02)}; invoke(t89240, NM(190), SITE(56934), t89241, uint32_t(7)); }); });
}
}
(void)({ const Value t89242 = p_45429; ({ const Value t89243[] = {(truthy(get(f3_45430, NM(882), SITE(56935))) ? G.SOFT8_5798 : ({ const Value t89244[] = {f3_45430}; call(G.FACE3_5797, undefined, t89244, uint32_t(1)); })), get(f3_45430, NM(84), SITE(56936)), Value(1.0), Value(w_45437)}; invoke(t89242, NM(232), SITE(56937), t89243, uint32_t(4)); }); });
(void)({ const Value t89245 = p_45429; ({ const Value t89246[] = {(truthy(get(f3_45430, NM(882), SITE(56938))) ? TX(4676) : TX(4677)), TX(4678), Value(0.0)}; invoke(t89245, NM(232), SITE(56939), t89246, uint32_t(3)); }); });
(void)({ const Value t89247 = p_45429; ({ const Value t89248[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4679), Value(0.0)}; invoke(t89247, NM(231), SITE(56940), t89248, uint32_t(6)); }); });
double wide4_45438 = (equal(get(o_45431, NM(832), SITE(56941)), TX(4572)) ? 0.012 : 0.0); bool down5_45439 = equal(get(o_45431, NM(832), SITE(56942)), TX(2770));
if (shut3_45435) {
(void)({ const Value t89249[] = {p_45429, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45433, TX(4680)}), Value(0.016)}; call(G.curve6_5795, undefined, t89249, uint32_t(9)); });
} else {
{
(void)({ const Value t89250 = p_45429; ({ const Value t89251[] = {TX(4681), TX(4682), Value(0.0)}; invoke(t89250, NM(232), SITE(56943), t89251, uint32_t(3)); }); });
(void)({ const Value t89252 = p_45429; ({ const Value t89253[] = {Value((down5_45439 ? 0.292 : 0.3)), Value((down5_45439 ? 0.038 : 0.053)), Value(0.023), TX(4683), Value(0.0)}; invoke(t89252, NM(137), SITE(56944), t89253, uint32_t(5)); }); });
(void)({ const Value t89254[] = {p_45429, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_45438) - (0.02 * num(q2_45434))) - (down5_45439 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45433, TX(4680)}), Value(0.017)}; call(G.curve6_5795, undefined, t89254, uint32_t(9)); });
(void)({ const Value t89255[] = {p_45429, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45433, TX(4684)}), Value(0.008)}; call(G.curve6_5795, undefined, t89255, uint32_t(9)); });
}
}
if (truthy(get(f3_45430, NM(882), SITE(56945)))) {
{
(void)({ const Value t89256 = p_45429; ({ const Value t89257[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45433, TX(4680)}), Value(0.012)}; invoke(t89256, NM(198), SITE(56946), t89257, uint32_t(3)); }); });
(void)({ const Value t89258 = p_45429; ({ const Value t89259[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45433, TX(4680)}), Value(0.01)}; invoke(t89258, NM(198), SITE(56947), t89259, uint32_t(3)); }); });
(void)({ const Value t89260[] = {p_45429, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45433, TX(4684)}), Value(0.007)}; call(G.curve6_5795, undefined, t89260, uint32_t(9)); });
}
}
double br_45440 = (num(({ const Value t89261 = get(o_45431, NM(2344), SITE(56948)); truthy(t89261) ? t89261 : Value(0.0); })) * 0.03);
(void)({ const Value t89262 = p_45429; ({ const Value t89263[] = {listed({listed({Value(0.185), Value((0.128 - (br_45440 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45430, NM(882), SITE(56949))) ? 0.172 : 0.162) + br_45440))}), listed({Value(0.35), Value((0.135 + (br_45440 * 1.4)))})}), (truthy(({ const Value t89264 = get(f3_45430, NM(103), SITE(56953)); truthy(t89264) ? t89264 : Value(equal(get(f3_45430, NM(156), SITE(56954)), TX(4688))); })) ? get(f3_45430, NM(188), SITE(56950)) : (less(get(f3_45430, NM(1164), SITE(56952)), Value(0.6), 1) ? TX(4685) : (less(get(f3_45430, NM(1164), SITE(56951)), Value(0.4), 1) ? TX(4686) : TX(4687)))), Value((truthy(get(f3_45430, NM(196), SITE(56955))) ? 0.02 : 0.034))}; invoke(t89262, NM(198), SITE(56956), t89263, uint32_t(3)); }); });
if (truthy(get(f3_45430, NM(882), SITE(56957)))) {
{
(void)({ const Value t89265 = p_45429; ({ const Value t89266[] = {TX(4689), TX(4690), Value(0.0)}; invoke(t89265, NM(232), SITE(56958), t89266, uint32_t(3)); }); });
(void)({ const Value t89267 = p_45429; ({ const Value t89268[] = {TX(4691), TX(4692), Value(0.0)}; invoke(t89267, NM(232), SITE(56959), t89268, uint32_t(3)); }); });
}
}
double m3_45441 = (0.02 * talk3_45436); double sm_45442 = (equal(get(o_45431, NM(836), SITE(56961)), TX(4694)) ? 0.03 : (equal(get(o_45431, NM(836), SITE(56960)), TX(4693)) ? (-0.02) : 0.0)); double X_45443 = (truthy(get(f3_45430, NM(196), SITE(56962))) ? 0.37 : 0.39);
if ((talk3_45436 > 0.15)) {
(void)({ const Value t89269 = p_45429; ({ const Value t89270[] = {listed({listed({Value((X_45443 + 0.02)), Value((-0.25))}), listed({Value((X_45443 - 0.07)), Value(((-0.262) + sm_45442))}), listed({Value((X_45443 + 0.01)), Value(((-0.275) - (m3_45441 * 1.6)))})}), TX(4695), Value(0.0)}; invoke(t89269, NM(236), SITE(56963), t89270, uint32_t(3)); }); });
}
(void)({ const Value t89271[] = {p_45429, Value((X_45443 + 0.012)), Value((-0.262)), Value((X_45443 - 0.05)), Value(((-0.268) - (sm_45442 * 0.4))), Value((X_45443 - 0.1)), Value(((-0.262) + sm_45442)), glue({L3_45433, TX(4696)}), Value(0.013)}; call(G.curve6_5795, undefined, t89271, uint32_t(9)); });
(void)({ const Value t89272[] = {p_45429, Value((X_45443 + 0.035)), Value((-0.166)), Value((X_45443 + 0.0)), Value((-0.15)), Value((X_45443 + 0.012)), Value((-0.12)), glue({L3_45433, TX(4697)}), Value(0.01)}; call(G.curve6_5795, undefined, t89272, uint32_t(9)); });
if (less(q2_45434, Value(0.3), 1)) {
{
double a2_45445 = (Jmin(1.0, num(q2_45434)) * 0.62);
for (Walk t89273(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89273.next();) { const Value t89274 = listOf(t89273.now()); Value u_45446 = element(t89274, 0.0); Value v_45447 = element(t89274, 1.0);
(void)({ const Value t89275[] = {p_45429, Value(0.19), Value((0.05 + (num(v_45447) * 0.2))), Value(0.15), add(u_45446, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45434))))), add(u_45446, Value((num(v_45447) * 0.4))), glue({L3_45433, Value((a2_45445 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve6_5795, undefined, t89275, uint32_t(9)); });
}
(void)({ const Value t89276[] = {p_45429, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45433, Value((a2_45445 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve6_5795, undefined, t89276, uint32_t(9)); });
(void)({ const Value t89277[] = {p_45429, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45433, Value(a2_45445), TX(21)}), Value(0.012)}; call(G.curve6_5795, undefined, t89277, uint32_t(9)); });
if (!truthy(get(f3_45430, NM(103), SITE(56964)))) {
for (Walk t89278(listed({Value(0.24), Value(0.3)})); t89278.next();) { Value v_45448 = t89278.now();
(void)({ const Value t89279[] = {p_45429, Value(0.2), v_45448, Value(0.29), add(v_45448, Value(0.02)), Value(0.36), Value((num(v_45448) - 0.015)), glue({L3_45433, Value((a2_45445 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve6_5795, undefined, t89279, uint32_t(9)); });
}
}
(void)({ const Value t89280[] = {p_45429, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45433, Value((a2_45445 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve6_5795, undefined, t89280, uint32_t(9)); });
}
}
if (less(q2_45434, Value(0.65), 1)) {
{
(void)({ const Value t89281[] = {p_45429, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45433, TX(4684)}), Value(0.011)}; call(G.curve6_5795, undefined, t89281, uint32_t(9)); });
(void)({ const Value t89282[] = {p_45429, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45433, TX(4684)}), Value(0.01)}; call(G.curve6_5795, undefined, t89282, uint32_t(9)); });
for (Walk t89283(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89283.next();) { const Value t89284 = listOf(t89283.now()); Value u_45449 = element(t89284, 0.0); Value v_45450 = element(t89284, 1.0);
(void)({ const Value t89285 = p_45429; ({ const Value t89286[] = {u_45449, v_45450, Value(0.014), Value(0.01), TX(4698), Value(0.0)}; invoke(t89285, NM(231), SITE(56965), t89286, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45430, NM(2345), SITE(56966)))) {
{ double i_45451 = 0.0;
for (; (i_45451 < 26.0); (i_45451 = (i_45451 + 1.0))) {
(void)({ const Value t89288 = p_45429; ({ const Value t89289[] = {Value((0.06 + ((Jmod((i_45451 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_45451 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4699), Value(0.0)}; invoke(t89288, NM(152), SITE(56967), t89289, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45430, NM(159), SITE(56968)))) {
{
(void)({ const Value t89290 = p_45429; ({ const Value t89291[] = {TX(4700), get(f3_45430, NM(188), SITE(56969)), Value(0.0)}; invoke(t89290, NM(232), SITE(56970), t89291, uint32_t(3)); }); });
(void)({ const Value t89292 = p_45429; ({ const Value t89293[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4701), Value(0.012)}; invoke(t89292, NM(198), SITE(56971), t89293, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45430, NM(698), SITE(56972)))) {
(void)({ const Value t89294 = p_45429; ({ const Value t89295[] = {TX(4702), get(f3_45430, NM(698), SITE(56973)), TX(4703), Value(0.008)}; invoke(t89294, NM(232), SITE(56974), t89295, uint32_t(4)); }); });
}
if (((!equal(get(f3_45430, NM(156), SITE(56975)), TX(72)) && !equal(get(f3_45430, NM(156), SITE(56976)), TX(4704))) && !equal(get(f3_45430, NM(156), SITE(56977)), TX(2442)))) {
{
(void)({ const Value t89296 = p_45429; ({ const Value t89297[] = {TX(4705), get(f3_45430, NM(84), SITE(56978)), glue({L3_45433, TX(4706)}), Value(0.011)}; invoke(t89296, NM(232), SITE(56979), t89297, uint32_t(4)); }); });
(void)({ const Value t89298[] = {p_45429, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45433, TX(4707)}), Value(0.01)}; call(G.curve6_5795, undefined, t89298, uint32_t(9)); });
}
}
if (truthy(({ Value t89299 = G.HAIR5_5799; element(t89299, get(f3_45430, NM(156), SITE(56980))); }))) {
{
(void)({ const Value t89300 = p_45429; ({ const Value t89301[] = {({ Value t89302 = G.HAIR5_5799; element(t89302, get(f3_45430, NM(156), SITE(56981))); }), get(f3_45430, NM(188), SITE(56982)), Value(1.0), Value(w_45437)}; invoke(t89300, NM(232), SITE(56983), t89301, uint32_t(4)); }); });
Value g_45452 = get(f3_45430, NM(1198), SITE(56984));
if (truthy(g_45452)) {
for (Walk t89303(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89303.next();) { const Value t89304 = listOf(t89303.now()); Value a2_45453 = element(t89304, 0.0); Value b_45454 = element(t89304, 1.0); Value c2_45455 = element(t89304, 2.0); Value d_45456 = element(t89304, 3.0); Value u_45457 = element(t89304, 4.0); Value v_45458 = element(t89304, 5.0);
(void)({ const Value t89305[] = {p_45429, a2_45453, b_45454, c2_45455, d_45456, u_45457, v_45458, g_45452, Value(0.02)}; call(G.curve6_5795, undefined, t89305, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45430, NM(156), SITE(56985)), TX(4688))) {
(void)({ const Value t89306 = p_45429; ({ const Value t89307[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4708), Value(0.012)}; invoke(t89306, NM(198), SITE(56986), t89307, uint32_t(3)); }); });
}
if (truthy(get(f3_45430, NM(103), SITE(56987)))) {
{
(void)({ const Value t89308 = p_45429; ({ const Value t89309[] = {TX(4709), get(f3_45430, NM(103), SITE(56988)), Value(1.0), Value(w_45437)}; invoke(t89308, NM(232), SITE(56989), t89309, uint32_t(4)); }); });
(void)({ const Value t89310 = p_45429; ({ const Value t89311[] = {TX(4710), get(f3_45430, NM(103), SITE(56990)), Value(1.0), Value(w_45437)}; invoke(t89310, NM(232), SITE(56991), t89311, uint32_t(4)); }); });
(void)({ const Value t89312[] = {p_45429, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4711), Value(0.014)}; call(G.curve6_5795, undefined, t89312, uint32_t(9)); });
}
}
if (equal(get(f3_45430, NM(156), SITE(56992)), TX(4704))) {
{
(void)({ const Value t89313 = p_45429; ({ const Value t89314[] = {TX(4712), get(f3_45430, NM(1049), SITE(56993)), Value(1.0), Value(w_45437)}; invoke(t89313, NM(232), SITE(56994), t89314, uint32_t(4)); }); });
(void)({ const Value t89315 = p_45429; ({ const Value t89316[] = {TX(4713), get(f3_45430, NM(218), SITE(56995)), Value(0.0)}; invoke(t89315, NM(232), SITE(56996), t89316, uint32_t(3)); }); });
}
}
if (equal(get(f3_45430, NM(156), SITE(56997)), TX(2442))) {
{
(void)({ const Value t89317 = p_45429; ({ const Value t89318[] = {TX(4714), get(f3_45430, NM(1049), SITE(56998)), Value(1.0), Value(w_45437)}; invoke(t89317, NM(232), SITE(56999), t89318, uint32_t(4)); }); });
(void)({ const Value t89319[] = {p_45429, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4715), Value(0.024)}; call(G.curve6_5795, undefined, t89319, uint32_t(9)); });
(void)({ const Value t89320 = p_45429; ({ const Value t89321[] = {TX(4716), get(f3_45430, NM(188), SITE(57000)), Value(0.0)}; invoke(t89320, NM(232), SITE(57001), t89321, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45430, NM(882), SITE(57002)))) {
{
(void)({ const Value t89322 = p_45429; ({ const Value t89323[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4717), Value(0.008)}; invoke(t89322, NM(198), SITE(57003), t89323, uint32_t(3)); }); });
(void)({ const Value t89324 = p_45429; ({ const Value t89325[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4277), Value(1.0), Value(0.006)}; invoke(t89324, NM(137), SITE(57004), t89325, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45430, NM(924), SITE(57005)))) {
(void)({ const Value t89326 = p_45429; ({ const Value t89327[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4715), Value(1.0), Value(0.008)}; invoke(t89326, NM(137), SITE(57006), t89327, uint32_t(6)); }); });
}
if (truthy(get(f3_45430, NM(2346), SITE(57007)))) {
{
(void)({ const Value t89328 = p_45429; ({ const Value t89329[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5796, TX(4718), Value(0.016)}; invoke(t89328, NM(137), SITE(57008), t89329, uint32_t(6)); }); });
(void)({ const Value t89330 = p_45429; ({ const Value t89331[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4718), Value(0.014)}; invoke(t89330, NM(198), SITE(57009), t89331, uint32_t(3)); }); });
(void)({ const Value t89332 = p_45429; ({ const Value t89333[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4718), Value(0.014)}; invoke(t89332, NM(198), SITE(57010), t89333, uint32_t(3)); }); });
(void)({ const Value t89334 = p_45429; ({ const Value t89335[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4544), Value(0.014)}; invoke(t89334, NM(198), SITE(57011), t89335, uint32_t(3)); }); });
}
}
if (truthy(get(o_45431, NM(508), SITE(57012)))) {
{ double i_45459 = 0.0;
for (; (i_45459 < 4.0); (i_45459 = (i_45459 + 1.0))) {
{
double u_45460 = Jmod(({ double t89337 = (num(t_45432) * 0.5); (t89337 + (i_45459 * 0.27)); }), 1.0);
(void)({ const Value t89338 = p_45429; ({ const Value t89339[] = {Value((0.24 + (0.05 * i_45459))), Value((0.3 - (0.8 * u_45460))), Value(0.008), Value(0.018), TX(4719), Value(0.0)}; invoke(t89338, NM(231), SITE(57013), t89339, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45431, NM(2347), SITE(57014)))) {
{
Value u_45461 = ({ const Value t89340[] = {Value(((num(t_45432) - 0.6) / 5.0))}; call(G.clamp8_1677, undefined, t89340, uint32_t(1)); });
(void)({ const Value t89341 = p_45429; ({ const Value t89342[] = {Value((0.27 - (0.01 * num(u_45461)))), Value((0.0 - (0.3 * num(u_45461)))), Value(0.011), Value(0.018), TX(4720), Value(0.0)}; invoke(t89341, NM(231), SITE(57015), t89342, uint32_t(6)); }); });
}
}
return undefined;
}
// tempOf 178337
Value f6318(Value i_45577) { Globals& G = *now_; 
if (truthy(get(G.S36_5921, NM(1834), SITE(57266)))) {
return ({ const Value t89646 = get(get(G.S36_5921, NM(1834), SITE(57267)), NM(2375), SITE(57268)); !t89646.none() ? t89646 : Value(18.0); });
}
Value w_45578 = element(get(G.S36_5921, NM(2376), SITE(57269)), i_45577);
return Value((truthy(w_45578) ? (18.0 + ({ double t89649 = (num(element(w_45578, 0.0)) - 18.0); (t89649 * std::exp(((-({ Value t89648 = ({ const Value t89647 = global(NM(529), SITE(57270)); invoke(t89647, NM(966), SITE(57271), nullptr, uint32_t(0)); }); (num(t89648) - num(element(w_45578, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 178346
Value w6320(const Call& c) { Globals& G = *now_; (void)c;     const Value t89692 = listOf(c[0]); Value k_45585 = element(t89692, 0.0); Value v_45586 = element(t89692, 1.0); 
return ({ const Value t89693 = G.host3_5902; ({ const Value t89694[] = {TX(2777), made(SHAPE(1094), {k_45585, v_45586})}; invoke(t89693, NM(2374), SITE(57330), t89694, uint32_t(2)); }); });
}
// function 180326
Value w6365(const Call& c) { Globals& G = *now_; (void)c;     Value b_45729 = c[0]; 
return ({ const Value t90387 = get(b_45729, NM(18), SITE(58093)); ({ const Value t90388[] = {TX(2461), Value(({ Value t90389 = get(get(b_45729, NM(2418), SITE(58094)), NM(945), SITE(58095)); equal(t90389, (truthy(get(G.S36_5921, NM(1834), SITE(58097))) ? TX(4843) : get(G.S36_5921, NM(337), SITE(58096)))); }))}; invoke(t90387, NM(19), SITE(58098), t90388, uint32_t(2)); }); });
}
// function 180327
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     Value b_45730 = c[0]; 
return ({ const bool t90393 = !equal(b_45730, G.body2_5895); !t90393 ? Value(t90393) : ({ const Value t90390 = get(b_45730, NM(18), SITE(58099)); ({ const Value t90391[] = {TX(2461), Value(({ Value t90392 = get(get(b_45730, NM(2418), SITE(58100)), NM(2427), SITE(58101)); equal(t90392, get(G.S36_5921, NM(2427), SITE(58102))); }))}; invoke(t90390, NM(19), SITE(58103), t90391, uint32_t(2)); }); }); });
}
// getItem 13
Value w6415(const Call& c) { (void)c;      
return null;
}
// function 884
Value w6534(const Call& c) { Globals& G = *now_; (void)c;   const Value b_46260 = c.fn->held_()[0]; const double L3_46255 = num(c.fn->held_()[1]); const double lh_46254 = num(c.fn->held_()[2]); const Value w_46252 = c.fn->held_()[3]; const double R4_46256 = num(c.fn->held_()[4]);  const Value t92421 = listOf(c[0]); Value name_46261 = element(t92421, 1.0); Value k_46262 = c[1]; 
(void)({ const Value t92422 = get(G.C_30, NM(48), SITE(60293)); set(b_46260, NM(25), t92422, SITE(60294)); t92422; });
(void)({ const Value t92423 = b_46260; ({ const Value t92424[] = {Value(L3_46255), Value((Jround((num(add(k_46262, Value(1.0))) * lh_46254)) - 1.0)), w_46252, Value(1.0)}; invoke(t92423, NM(44), SITE(60295), t92424, uint32_t(4)); }); });
(void)({ const Value t92425[] = {b_46260, name_46261, Value(((num(w_46252) - R4_46256) + 6.0)), Value(((num(k_46262) * lh_46254) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t92425, uint32_t(5)); });
return undefined;
}
// live 2705
Value w6698(const Call& c) { (void)c; Value self = c.self;  const Value volt2_46405 = c.fn->held_()[0]; const Value oilT2_46401 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value water5_46402 = c.fn->held_()[3]; const Value fuel2_46403 = c.fn->held_()[4]; const Value clk2_46397 = c.fn->held_()[5]; const Value clamp54_46399 = c.fn->held_()[6]; const Value SANS3_46411 = c.fn->held_()[7]; const Value SOFT9_46415 = c.fn->held_()[8]; const Value TOP13_46419 = c.fn->held_()[9]; const Value bodyOf3_46409 = c.fn->held_()[10]; const Value U2_46408 = c.fn->held_()[11];  Value p_47350 = c[0]; Value S37_47351 = c[1]; Value D10_47352 = c[2]; Value v_47353 = c[3]; 
Value t_47354 = get(v_47353, NM(147), SITE(61927)); Value N8_47355 = TX(5711); Value hub2_47356 = TX(268);
(void)({ const Value t95105 = listed({({ const Value t95100[] = {t_47354}; call(volt2_46405, undefined, t95100, uint32_t(1)); }), ({ const Value t95101[] = {t_47354}; call(oilT2_46401, undefined, t95101, uint32_t(1)); }), ({ const Value t95102[] = {t_47354}; call(oilP2_46400, undefined, t95102, uint32_t(1)); }), ({ const Value t95103[] = {t_47354}; call(water5_46402, undefined, t95103, uint32_t(1)); }), ({ const Value t95104[] = {t_47354, D10_47352}; call(fuel2_46403, undefined, t95104, uint32_t(2)); })}); ({ const Value t95106[] = {Value(function(w6699, "", 2, {p_47350, clk2_46397, clamp54_46399, N8_47355, hub2_47356, self}, 2))}; invoke(t95105, NM(21), SITE(61928), t95106, uint32_t(1)); }); });
(void)({ const Value t95112 = listed({listed({TX(5518), ({ const Value t95107 = get(v_47353, NM(126), SITE(61929)); !truthy(t95107) ? t95107 : Value(!truthy(get(t_47354, NM(2378), SITE(61930)))); })}), listed({TX(5518), ({ const Value t95110 = ({ const Value t95108 = get(v_47353, NM(126), SITE(61931)); !truthy(t95108) ? t95108 : get(t_47354, NM(2378), SITE(61932)); }); !truthy(t95110) ? t95110 : Value(less(({ const Value t95109 = get(t_47354, NM(2538), SITE(61933)); truthy(t95109) ? t95109 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95111 = get(v_47353, NM(126), SITE(61934)); !truthy(t95111) ? t95111 : Value(!!truthy(get(t_47354, NM(2579), SITE(61935)))); })}), listed({TX(5518), Value(!!truthy(get(t_47354, NM(579), SITE(61936))))})}); ({ const Value t95113[] = {Value(function(w6700, "", 2, {p_47350}, 2))}; invoke(t95112, NM(21), SITE(61937), t95113, uint32_t(1)); }); });
(void)f6566(p_47350, get(v_47353, NM(927), SITE(61938)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95114 = p_47350; ({ const Value t95115[] = {get(v_47353, NM(35), SITE(61939)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t95116 = v_47353; ({ const Value t95117[] = {TX(5704), TX(5642)}; invoke(t95116, NM(254), SITE(61940), t95117, uint32_t(2)); }); }), ({ Obj* t95118 = object(2); copyInto(t95118, SANS3_46411); t95118->put(NM(2518), Value(14.0)); Value{t95118}; })}; invoke(t95114, NM(2565), SITE(61941), t95115, uint32_t(6)); }); });
for (Walk t95119(listed({listed({Value((-57.0)), ({ const Value t95121[] = {Value(((-125.0) + (250.0 * num(f6571(v_47353, f6567(D10_47352, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95121, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t95122 = p_47350; ({ const Value t95123[] = {S37_47351, get(v_47353, NM(0), SITE(61942))}; invoke(t95122, NM(1411), SITE(61943), t95123, uint32_t(2)); }); })})})); t95119.next();) { const Value t95120 = listOf(t95119.now()); Value X_47366 = element(t95120, 0.0); Value w_47367 = element(t95120, 1.0);
{
(void)({ const Value t95124 = p_47350; ({ const Value t95125[] = {X_47366, Value(14.0), w_47367, TX(5252), Value(48.0), Value(3.0), N8_47355, Value(0.0)}; invoke(t95124, NM(579), SITE(61944), t95125, uint32_t(8)); }); });
(void)({ const Value t95126 = p_47350; ({ const Value t95127[] = {X_47366, Value(14.0), Value(9.4), hub2_47356}; invoke(t95126, NM(246), SITE(61945), t95127, uint32_t(4)); }); });
(void)({ const Value t95128 = p_47350; ({ const Value t95129[] = {X_47366, Value(14.0), Value(9.4), Value(0.9), TX(5702)}; invoke(t95128, NM(47), SITE(61946), t95129, uint32_t(5)); }); });
}
}
return undefined;
}
// star 4048
Value w6778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47770 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47883 = box(c[0]); Value px3_47884 = c[1]; Value py2_47885 = c[2]; Value h4_47886 = c[3]; Value on13_47887 = c[4]; Value ghost2_47888 = c[5]; Value t96185 = c[6]; if (t96185.undef()) t96185 = Value(object()); Value o_47889 = t96185; 
if (truthy(({ const Value t96187 = get(self, NM(119), SITE(62565)); !truthy(t96187) ? t96187 : ({ const Value t96186[] = {on13_47887}; call(G.bright_114, undefined, t96186, uint32_t(1)); }); }))) {
(void)({ const Value t96188 = get(self, NM(119), SITE(62566)); ({ const Value t96189[] = {Value(function(w6779, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47883), 0), px3_47884, py2_47885, h4_47886, on13_47887, o_47889, self}, 2))}; invoke(t96188, NM(2), SITE(62567), t96189, uint32_t(1)); }); });
}
Value x_47890 = get(self, NM(7), SITE(62568)); Value n3_47891 = ({ const Value t96190 = get(o_47889, NM(1635), SITE(62569)); truthy(t96190) ? t96190 : Value(0.0); });
(void)(s2_47883->v = Value(toStr(s2_47883->v)));
if (truthy(n3_47891)) {
(void)(s2_47883->v = ({ const Value t96191 = s2_47883->v; ({ const Value t96192[] = {n3_47891, TX(220)}; invoke(t96191, NM(1015), SITE(62570), t96192, uint32_t(2)); }); }));
}
double w_47892 = (num(h4_47886) * 0.58); double g_47893 = (num(h4_47886) * 0.24); double th2_47894 = (num(h4_47886) * 0.095); double W9_47895 = ((num(lengthOf(s2_47883->v, SITE(62571))) * (w_47892 + g_47893)) - g_47893); double sl_47896 = 0.12;
(void)({ const Value t96193 = x_47890; invoke(t96193, NM(31), SITE(62572), nullptr, uint32_t(0)); });
(void)({ const Value t96194 = x_47890; ({ const Value t96195[] = {px3_47884, py2_47885}; invoke(t96194, NM(195), SITE(62573), t96195, uint32_t(2)); }); });
if (truthy(get(o_47889, NM(2518), SITE(62574)))) {
(void)({ const Value t96196 = x_47890; ({ const Value t96197[] = {Value(Jmin(1.0, ({ Value t96198 = get(o_47889, NM(2518), SITE(62575)); (num(t96198) / (W9_47895 + (num(h4_47886) * sl_47896))); }))), Value(1.0)}; invoke(t96196, NM(170), SITE(62576), t96197, uint32_t(2)); }); });
}
(void)({ const Value t96199 = x_47890; ({ const Value t96200[] = {Value(1.0), Value(0.0), Value((-sl_47896)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t96199, NM(1524), SITE(62577), t96200, uint32_t(6)); }); });
(void)({ const double t96201 = th2_47894; set(x_47890, NM(177), Value(t96201), SITE(62578)); t96201; });
(void)({ const Value t96202 = TX(706); set(x_47890, NM(172), t96202, SITE(62579)); t96202; });
for (Walk t96203(listed({Value(0.0), Value(1.0)})); t96203.next();) { Value lit7_47897 = t96203.now();
{
Value col_47898 = (truthy(lit7_47897) ? on13_47887 : ghost2_47888);
if (!truthy(col_47898)) {
continue;
}
(void)({ const Value t96204 = col_47898; set(x_47890, NM(173), t96204, SITE(62580)); t96204; });
(void)({ const Value t96205 = x_47890; invoke(t96205, NM(174), SITE(62581), nullptr, uint32_t(0)); });
double p_47899 = ((-W9_47895) / 2.0);
for (Walk t96206(s2_47883->v); t96206.next();) { Value ch2_47900 = t96206.now();
{
double l_47901 = (p_47899 + (th2_47894 / 2.0)); double r_47902 = ((p_47899 + w_47892) - (th2_47894 / 2.0)); double m3_47903 = ((l_47901 + r_47902) / 2.0); double t_47904 = (((-num(h4_47886)) / 2.0) + (th2_47894 / 2.0)); double b_47905 = ((num(h4_47886) / 2.0) - (th2_47894 / 2.0)); double e_47906 = (th2_47894 * 0.7);
(void)f6781(TX(1486), (l_47901 + e_47906), t_47904, (r_47902 - e_47906), t_47904, lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(613), r_47902, (t_47904 + e_47906), r_47902, (-e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1649), r_47902, e_47906, r_47902, (b_47905 - e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(5810), (l_47901 + e_47906), b_47905, (r_47902 - e_47906), b_47905, lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(5811), l_47901, e_47906, l_47901, (b_47905 - e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1400), l_47901, (t_47904 + e_47906), l_47901, (-e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1410), (l_47901 + e_47906), 0.0, (m3_47903 - (e_47906 * 0.5)), 0.0, lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1410), (m3_47903 + (e_47906 * 0.5)), 0.0, (r_47902 - e_47906), 0.0, lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(2535), (l_47901 + e_47906), (t_47904 + (e_47906 * 1.4)), (m3_47903 - (e_47906 * 0.6)), (-e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(5812), (m3_47903 + (e_47906 * 0.6)), e_47906, (r_47902 - e_47906), (b_47905 - (e_47906 * 1.4)), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1445), (r_47902 - e_47906), (t_47904 + (e_47906 * 1.4)), (m3_47903 + (e_47906 * 0.6)), (-e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1445), (m3_47903 - (e_47906 * 0.6)), e_47906, (l_47901 + e_47906), (b_47905 - (e_47906 * 1.4)), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1445), m3_47903, (t_47904 + e_47906), m3_47903, (-e_47906), lit7_47897, x_47890, ch2_47900);
(void)f6781(TX(1445), m3_47903, e_47906, m3_47903, (b_47905 - e_47906), lit7_47897, x_47890, ch2_47900);
(void)(p_47899 = (p_47899 + (w_47892 + g_47893)));
}
}
(void)({ const Value t96207 = x_47890; invoke(t96207, NM(178), SITE(62582), nullptr, uint32_t(0)); });
}
}
(void)({ Value t96209; t96209 = ({ const Value t96210 = _Pen_47770->v; const Value t96211 = get(t96210, NM(495), SITE(62583)); if (t96211.none()) goto L96208; ({ const Value t96212[] = {x_47890, ({ const Value t96213 = s2_47883->v; invoke(t96213, NM(1086), SITE(62584), nullptr, uint32_t(0)); }), Value(((W9_47895 / 2.0) - ((num(lengthOf(({ const Value t96214 = s2_47883->v; invoke(t96214, NM(1086), SITE(62585), nullptr, uint32_t(0)); }), SITE(62586))) * (w_47892 + g_47893)) - g_47893))), Value(((-num(h4_47886)) / 2.0)), Value(((num(lengthOf(({ const Value t96215 = s2_47883->v; invoke(t96215, NM(1086), SITE(62587), nullptr, uint32_t(0)); }), SITE(62588))) * (w_47892 + g_47893)) - g_47893)), h4_47886}; call(t96211, t96210, t96212, uint32_t(6)); }); }); L96208: t96209; });
(void)({ const Value t96216 = x_47890; invoke(t96216, NM(38), SITE(62589), nullptr, uint32_t(0)); });
return undefined;
}
// dots 4094
Value w6782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47770 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47915 = box(c[0]); Value px3_47916 = c[1]; Value py2_47917 = c[2]; Value h4_47918 = c[3]; Value on13_47919 = c[4]; Value ghost2_47920 = c[5]; Value t96227 = c[6]; if (t96227.undef()) t96227 = Value(object()); Value o_47921 = t96227; 
if (truthy(({ const Value t96229 = get(self, NM(119), SITE(62594)); !truthy(t96229) ? t96229 : ({ const Value t96228[] = {on13_47919}; call(G.bright_114, undefined, t96228, uint32_t(1)); }); }))) {
(void)({ const Value t96230 = get(self, NM(119), SITE(62595)); ({ const Value t96231[] = {Value(function(w6783, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47915), 0), px3_47916, py2_47917, h4_47918, on13_47919, o_47921, self}, 2))}; invoke(t96230, NM(2), SITE(62596), t96231, uint32_t(1)); }); });
}
Value x_47922 = get(self, NM(7), SITE(62597)); double d_47923 = (num(h4_47918) / 7.0); Value n3_47924 = ({ const Value t96232 = get(o_47921, NM(1635), SITE(62598)); truthy(t96232) ? t96232 : Value(0.0); });
(void)(s2_47915->v = Value(toStr(s2_47915->v)));
if (truthy(n3_47924)) {
(void)(s2_47915->v = ({ const Value t96233 = s2_47915->v; ({ const Value t96234[] = {n3_47924, TX(220)}; invoke(t96233, NM(1015), SITE(62599), t96234, uint32_t(2)); }); }));
}
double W9_47925 = (((num(lengthOf(s2_47915->v, SITE(62600))) * 6.0) * d_47923) - d_47923); double sx_47926 = (truthy(get(o_47921, NM(2518), SITE(62602))) ? Jmin(1.0, (num(get(o_47921, NM(2518), SITE(62601))) / W9_47925)) : 1.0);
(void)({ const Value t96235 = x_47922; invoke(t96235, NM(31), SITE(62603), nullptr, uint32_t(0)); });
(void)({ const Value t96236 = x_47922; ({ const Value t96237[] = {px3_47916, py2_47917}; invoke(t96236, NM(195), SITE(62604), t96237, uint32_t(2)); }); });
(void)({ const Value t96238 = x_47922; ({ const Value t96239[] = {Value(sx_47926), Value(1.0)}; invoke(t96238, NM(170), SITE(62605), t96239, uint32_t(2)); }); });
for (Walk t96240(listed({Value(0.0), Value(1.0)})); t96240.next();) { Value lit7_47928 = t96240.now();
{
Value col_47929 = (truthy(lit7_47928) ? on13_47919 : ghost2_47920);
if (!truthy(col_47929)) {
continue;
}
(void)({ const Value t96241 = col_47929; set(x_47922, NM(25), t96241, SITE(62606)); t96241; });
{ double c2_47930 = 0.0;
for (; ({ double t96243 = c2_47930; less(Value(t96243), lengthOf(s2_47915->v, SITE(62607)), 0); }); (c2_47930 = (c2_47930 + 1.0))) {
{ double i_47931 = 0.0;
for (; (i_47931 < 7.0); (i_47931 = (i_47931 + 1.0))) {
{
Value m3_47932 = ({ const Value t96245[] = {({ Value t96249 = ({ const Value t96248 = ({ Value t96247 = G.DOT_108; element(t96247, ({ Value t96246 = s2_47915->v; element(t96246, c2_47930); })); }); truthy(t96248) ? t96248 : element(G.DOT_108, TX(220)); }); element(t96249, i_47931); }), Value(36.0)}; call(global(NM(1135), SITE(62608)), undefined, t96245, uint32_t(2)); });
{ double j_47933 = 0.0;
for (; (j_47933 < 5.0); (j_47933 = (j_47933 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_47932)) >> (u32((4.0 - j_47933)) & 31))) & i32(1.0))), lit7_47928)) {
(void)({ const Value t96251 = x_47922; ({ const Value t96252[] = {Value(((((-W9_47925) / 2.0) + (({ double t96253 = (c2_47930 * 6.0); (t96253 + j_47933); }) * d_47923)) + (d_47923 * 0.07))), Value((({ double t96254 = ((-num(h4_47918)) / 2.0); (t96254 + (i_47931 * d_47923)); }) + (d_47923 * 0.07))), Value((d_47923 * 0.86)), Value((d_47923 * 0.86))}; invoke(t96251, NM(44), SITE(62609), t96252, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_47927 = ({ const Value t96255 = s2_47915->v; invoke(t96255, NM(1086), SITE(62610), nullptr, uint32_t(0)); });
(void)({ Value t96257; t96257 = ({ const Value t96258 = _Pen_47770->v; const Value t96259 = get(t96258, NM(495), SITE(62611)); if (t96259.none()) goto L96256; ({ const Value t96260[] = {x_47922, q2_47927, Value((((W9_47925 / 2.0) - ((num(lengthOf(q2_47927, SITE(62612))) * 6.0) * d_47923)) + d_47923)), Value(((-num(h4_47918)) / 2.0)), Value((((num(lengthOf(q2_47927, SITE(62613))) * 6.0) * d_47923) - d_47923)), h4_47918}; call(t96259, t96258, t96260, uint32_t(6)); }); }); L96256: t96257; });
(void)({ const Value t96261 = x_47922; invoke(t96261, NM(38), SITE(62614), nullptr, uint32_t(0)); });
return undefined;
}
// X 5124
Value w6890(const Call& c) { (void)c;     Value f3_48477 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_48477))));
}
// back 5453
Value w6917(const Call& c) { Globals& G = *now_; (void)c;     Value p_48619 = c[0]; Value S37_48620 = c[1]; 
(void)({ const Value t98234 = p_48619; ({ const Value t98235[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5517), TX(6112), Value(1.4)}; invoke(t98234, NM(293), SITE(63880), t98235, uint32_t(5)); }); });
(void)({ const Value t98236 = p_48619; ({ const Value t98237[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5696)}; invoke(t98236, NM(293), SITE(63881), t98237, uint32_t(3)); }); });
(void)({ const Value t98238 = p_48619; ({ const Value t98239[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6113)}; invoke(t98238, NM(246), SITE(63882), t98239, uint32_t(4)); }); });
(void)({ const Value t98240 = p_48619; ({ const Value t98241[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6114), TX(6115)}; invoke(t98240, NM(712), SITE(63883), t98241, uint32_t(5)); }); });
(void)({ const Value t98242 = p_48619; ({ const Value t98243[] = {S37_48620, Value(85.0), made(SHAPE(1198), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6116), TX(6116), TX(6117)}), TX(6118)})}; invoke(t98242, NM(2566), SITE(63884), t98243, uint32_t(3)); }); });
(void)({ const Value t98244 = p_48619; ({ const Value t98245[] = {S37_48620, get(S37_48620, NM(1126), SITE(63885)), get(S37_48620, NM(303), SITE(63886)), Value(86.0), Value(2.4), TX(6118)}; invoke(t98244, NM(929), SITE(63887), t98245, uint32_t(6)); }); });
(void)({ const Value t98246 = p_48619; ({ const Value t98247[] = {S37_48620, Value(62.0), Value(13.5), TX(6116), made(SHAPE(1157), {({ Obj* t98248 = object(2); copyInto(t98248, G.SANS_130); t98248->put(NM(147), Value(0.14)); Value{t98248}; }), TX(6119)})}; invoke(t98246, NM(2567), SITE(63888), t98247, uint32_t(5)); }); });
(void)({ const Value t98249 = p_48619; ({ const Value t98250[] = {add(TX(5269), get(S37_48620, NM(2568), SITE(63889))), Value((-42.0)), Value(38.0), Value(8.0), TX(6120)}; invoke(t98249, NM(103), SITE(63890), t98250, uint32_t(5)); }); });
for (Walk t98251(listed({listed({Value(55.0), TX(988)}), listed({Value(105.0), TX(1674)})})); t98251.next();) { const Value t98252 = listOf(t98251.now()); Value px3_48621 = element(t98252, 0.0); Value a2_48622 = element(t98252, 1.0);
{
double y_48623 = (equal(px3_48621, Value(55.0)) ? (-57.0) : (-40.0)); double r_48624 = 24.0;
(void)({ const Value t98253 = p_48619; ({ const Value t98254[] = {px3_48621, Value(y_48623), Value(r_48624), TX(6113)}; invoke(t98253, NM(246), SITE(63891), t98254, uint32_t(4)); }); });
(void)({ const Value t98255 = p_48619; ({ const Value t98256[] = {px3_48621, Value(y_48623), Value((r_48624 - 1.2)), TX(6114), TX(6115)}; invoke(t98255, NM(712), SITE(63892), t98256, uint32_t(5)); }); });
{ double i_48625 = 0.0;
for (; (i_48625 <= 4.0); (i_48625 = (i_48625 + 1.0))) {
{
Value q2_48626 = ({ const Value t98258[] = {Value(((-70.0) + (i_48625 * 35.0)))}; call(G.clk_101, undefined, t98258, uint32_t(1)); }); double c2_48627 = std::cos(num(q2_48626)); double s2_48628 = std::sin(num(q2_48626));
(void)({ const Value t98259 = p_48619; ({ const Value t98260[] = {(equal(px3_48621, Value(55.0)) ? ((i_48625 == 4.0) ? TX(6118) : TX(6116)) : (truthy(i_48625) ? TX(6116) : TX(6118))), Value((truthy(Jmod(i_48625, 2.0)) ? 1.2 : 2.2)), add(px3_48621, Value((c2_48627 * 20.6))), Value(((y_48623 + 5.0) + (s2_48628 * 20.6))), add(px3_48621, Value((c2_48627 * 15.0))), Value(((y_48623 + 5.0) + (s2_48628 * 15.0)))}; invoke(t98259, NM(48), SITE(63893), t98260, uint32_t(6)); }); });
}
} }
(void)({ const Value t98261 = p_48619; ({ const Value t98262[] = {(equal(px3_48621, Value(55.0)) ? TX(5179) : TX(5176)), px3_48621, Value((y_48623 + 15.0)), Value(7.6), TX(6116), made(SHAPE(122), {Value(6.4)})}; invoke(t98261, NM(103), SITE(63894), t98262, uint32_t(6)); }); });
}
}
(void)({ const Value t98263 = p_48619; ({ const Value t98264[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6121), TX(6122), Value(1.4)}; invoke(t98263, NM(107), SITE(63895), t98264, uint32_t(8)); }); });
(void)({ const Value t98265 = p_48619; ({ const Value t98266[] = {TX(6031), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t98265, NM(48), SITE(63896), t98266, uint32_t(6)); }); });
return undefined;
}
// back 5559
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48682 = c[0]; Value S37_48683 = c[1]; Value D10_48684 = c[2]; 
Value V4_48685 = ({ const Value t98382 = self; ({ const Value t98383[] = {D10_48684}; invoke(t98382, NM(549), SITE(63971), t98383, uint32_t(1)); }); }); Value W9_48686 = TX(6140);
(void)({ const Value t98384 = p_48682; ({ const Value t98385[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t98386 = p_48682; ({ const Value t98387[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6141), TX(268), TX(5384)}; invoke(t98386, NM(1092), SITE(63972), t98387, uint32_t(7)); }); }), TX(5203), Value(1.2)}; invoke(t98384, NM(293), SITE(63973), t98385, uint32_t(5)); }); });
for (Walk t98388(listed({Value((-74.0)), Value(74.0)})); t98388.next();) { Value m3_48687 = t98388.now();
{
(void)({ const Value t98389 = p_48682; ({ const Value t98390[] = {m3_48687, Value(0.0), Value(70.0), TX(1624)}; invoke(t98389, NM(246), SITE(63974), t98390, uint32_t(4)); }); });
(void)({ const Value t98391 = p_48682; ({ const Value t98392[] = {m3_48687, Value(0.0), Value(68.0), Value(2.2), ({ const Value t98393 = p_48682; ({ const Value t98394[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1617), TX(6142), TX(5544)}; invoke(t98393, NM(1092), SITE(63975), t98394, uint32_t(7)); }); })}; invoke(t98391, NM(47), SITE(63976), t98392, uint32_t(5)); }); });
(void)({ const Value t98395 = p_48682; ({ const Value t98396[] = {m3_48687, Value(0.0), Value(66.4), ({ const Value t98397 = p_48682; ({ const Value t98398[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5203), TX(1591)}; invoke(t98397, NM(1092), SITE(63977), t98398, uint32_t(6)); }); })}; invoke(t98395, NM(246), SITE(63978), t98396, uint32_t(4)); }); });
(void)({ const Value t98399 = p_48682; ({ const Value t98400[] = {m3_48687, Value(0.0), Value(62.0), TX(5205), TX(5308)}; invoke(t98399, NM(712), SITE(63979), t98400, uint32_t(5)); }); });
}
}
(void)({ const Value t98401 = p_48682; ({ const Value t98402[] = {S37_48683, get(S37_48683, NM(1126), SITE(63980)), get(S37_48683, NM(303), SITE(63981)), Value(58.4), Value(3.0), TX(6143)}; invoke(t98401, NM(929), SITE(63982), t98402, uint32_t(6)); }); });
(void)({ const Value t98403 = p_48682; ({ const Value t98404[] = {S37_48683, Value(60.0), made(SHAPE(1156), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_48686, TX(6144), TX(1606)}), TX(6145)})}; invoke(t98403, NM(2566), SITE(63983), t98404, uint32_t(3)); }); });
(void)({ const Value t98405 = p_48682; ({ const Value t98406[] = {S37_48683, Value(43.0), Value(10.5), W9_48686, made(SHAPE(1157), {({ Obj* t98407 = object(2); copyInto(t98407, G.DIN_131); t98407->put(NM(147), Value(0.12)); Value{t98407}; }), TX(6146)})}; invoke(t98405, NM(2567), SITE(63984), t98406, uint32_t(5)); }); });
(void)({ const Value t98408 = p_48682; ({ const Value t98409[] = {add(TX(5269), get(S37_48683, NM(2568), SITE(63985))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6147), made(SHAPE(1168), {Value(6.0), Value(44.0)})}; invoke(t98408, NM(103), SITE(63986), t98409, uint32_t(6)); }); });
(void)({ const Value t98410 = p_48682; ({ const Value t98411[] = {V4_48685, Value(60.0), made(SHAPE(1212), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_48686, TX(6144), TX(1606)})})}; invoke(t98410, NM(2566), SITE(63987), t98411, uint32_t(3)); }); });
(void)({ const Value t98412 = p_48682; ({ const Value t98413[] = {V4_48685, Value(41.6), Value(9.0), W9_48686, made(SHAPE(1170), {({ Obj* t98414 = object(2); copyInto(t98414, G.DIN_131); t98414->put(NM(147), Value(0.12)); Value{t98414}; })})}; invoke(t98412, NM(2567), SITE(63988), t98413, uint32_t(5)); }); });
(void)({ const Value t98415 = p_48682; ({ const Value t98416[] = {get(G.U_21, NM(140), SITE(63989)), Value(74.0), Value((-19.0)), Value(6.4), TX(6147), made(SHAPE(1168), {Value(6.0), Value(40.0)})}; invoke(t98415, NM(103), SITE(63990), t98416, uint32_t(6)); }); });
for (Walk t98417(listed({Value((-74.0)), Value(74.0)})); t98417.next();) { Value m3_48688 = t98417.now();
{ double k_48689 = 0.0;
for (; (k_48689 <= 4.0); (k_48689 = (k_48689 + 1.0))) {
{
Value w_48690 = ({ const Value t98419[] = {Value((212.0 - (16.0 * k_48689)))}; call(G.clk_101, undefined, t98419, uint32_t(1)); }); double c2_48691 = std::cos(num(w_48690)); double s2_48692 = std::sin(num(w_48690));
(void)({ const Value t98420 = p_48682; ({ const Value t98421[] = {(({ double t98422 = k_48689; (t98422 == (less(m3_48688, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6145) : W9_48686), Value((truthy(Jmod(k_48689, 2.0)) ? 0.9 : 1.7)), add(m3_48688, Value((c2_48691 * 58.0))), Value((s2_48692 * 58.0)), add(m3_48688, Value((c2_48691 * (truthy(Jmod(k_48689, 2.0)) ? 54.6 : 52.6)))), Value((s2_48692 * (truthy(Jmod(k_48689, 2.0)) ? 54.6 : 52.6)))}; invoke(t98420, NM(48), SITE(63991), t98421, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t98423 = p_48682; ({ const Value t98424[] = {TX(5179), Value((-74.0)), Value(46.0), Value(5.8), TX(6147), made(SHAPE(122), {Value(5.0)})}; invoke(t98423, NM(103), SITE(63992), t98424, uint32_t(6)); }); });
(void)({ const Value t98425 = p_48682; ({ const Value t98426[] = {TX(5176), Value(74.0), Value(46.0), Value(5.8), TX(6147), made(SHAPE(122), {Value(5.0)})}; invoke(t98425, NM(103), SITE(63993), t98426, uint32_t(6)); }); });
return undefined;
}
// lamps 6800
Value w7054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49283 = c[0]; Value t_49284 = c[1]; Value L3_49285 = c[2]; Value all6_49286 = c[3]; 
bool on13_49287 = less(get(t_49284, NM(1420), SITE(65376)), Value(0.0), 1); Value left_49288 = ({ const Value t100160 = listed({({ const Value t100155 = ({ const Value t100153 = G.DRY_5; ({ const Value t100154[] = {get(get(self, NM(957), SITE(65377)), NM(135), SITE(65378))}; invoke(t100153, NM(57), SITE(65379), t100154, uint32_t(1)); }); }); truthy(t100155) ? t100155 : listed({TX(3880), Value((less(get(t_49284, NM(2538), SITE(65380)), Value(0.7), 0) || less(get(t_49284, NM(2379), SITE(65381)), Value(135.0), 1))), get(G.C_30, NM(1126), SITE(65382))}); }), listed({TX(6367), Value(!truthy(get(t_49284, NM(2378), SITE(65383)))), get(G.C_30, NM(1126), SITE(65384))}), ({ const Value t100158 = ({ const Value t100156 = G.AIR_4; ({ const Value t100157[] = {get(get(self, NM(957), SITE(65385)), NM(135), SITE(65386))}; invoke(t100156, NM(57), SITE(65387), t100157, uint32_t(1)); }); }); truthy(t100158) ? t100158 : listed({TX(5177), Value(less(get(t_49284, NM(2572), SITE(65388)), Value(108.0), 1)), get(G.C_30, NM(1126), SITE(65389))}); }), ({ const bool t100159 = less(get(t_49284, NM(579), SITE(65390)), Value(0.05), 1); !t100159 ? Value(t100159) : listed({TX(6368), Value(true), get(G.C_30, NM(1126), SITE(65391))}); })}); ({ const Value t100161[] = {get(global(NM(169), SITE(65392)), NM(1492), SITE(65393))}; invoke(t100160, NM(52), SITE(65394), t100161, uint32_t(1)); }); }); Value right_49289 = listed({listed({TX(6369), Value(less(get(t_49284, NM(2379), SITE(65395)), Value(50.0), 0)), get(G.C_30, NM(927), SITE(65396))}), listed({TX(5176), ({ const Value t100167 = get(t_49284, NM(2579), SITE(65397)); !t100167.none() ? t100167 : Value(({ Value t100166 = get(t_49284, NM(2434), SITE(65398)); less(t100166, Value(Jmax(0.4, (num(({ const Value t100165 = ({ Value t100163; t100163 = ({ const Value t100164 = get(get(self, NM(957), SITE(65399)), NM(536), SITE(65400)); if (t100164.none()) goto L100162; get(t100164, NM(303), SITE(65401)); }); L100162: t100163; }); truthy(t100165) ? t100165 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(65402))}), listed({TX(6336), Value(less(get(t_49284, NM(1745), SITE(65403)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(65404))})}); double y_49290 = (num(get(L3_49285, NM(1933), SITE(65405))) - 3.5); double gap3_49291 = (less(get(L3_49285, NM(360), SITE(65406)), Value(130.0), 1) ? 7.0 : 5.0); Value few_49292 = ({ const Value t100169 = ({ const bool t100168 = less(get(L3_49285, NM(360), SITE(65407)), Value(84.0), 0); t100168 ? Value(t100168) : get(self, NM(2531), SITE(65408)); }); truthy(t100169) ? t100169 : Value(!!truthy(get(L3_49285, NM(595), SITE(65409)))); });
(void)({ const Value t100171 = ({ const Value t100170[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t100170, uint32_t(2)); }); set(x_49283, NM(24), t100171, SITE(65410)); t100171; });
(void)({ const Value t100172 = TX(12); set(x_49283, NM(28), t100172, SITE(65411)); t100172; });
(void)({ const Value t100173 = TX(2477); set(x_49283, NM(1790), t100173, SITE(65412)); t100173; });

Value p_49295 = Value(({ Value t100174 = get(L3_49285, NM(1088), SITE(65413)); (num(t100174) - num(get(L3_49285, NM(360), SITE(65414)))); }));
for (Walk t100175(left_49288); t100175.next();) { Value i_49299 = t100175.now();
if (truthy(({ const double t100176 = f7056(i_49299, p_49295, few_49292, on13_49287, all6_49286, x_49283, y_49290); truthy(t100176) ? Value(t100176) : Value(!truthy(few_49292)); }))) {
(void)(p_49295 = ({ Value t100177 = p_49295; add(t100177, add(f7055(i_49299, x_49283), Value(gap3_49291))); }));
}
}
(void)({ const Value t100178 = p_49295; set(self, NM(1327), t100178, SITE(65415)); t100178; });
(void)(p_49295 = ({ Value t100179 = get(L3_49285, NM(1088), SITE(65416)); add(t100179, get(L3_49285, NM(360), SITE(65417))); }));
for (Walk t100180(({ const Value t100181 = right_49289; invoke(t100181, NM(216), SITE(65418), nullptr, uint32_t(0)); })); t100180.next();) { Value i_49300 = t100180.now();
if (truthy(({ const Value t100186 = ({ const bool t100185 = (!truthy(few_49292) || ({ double t100183 = ({ Value t100182 = p_49295; (num(t100182) - num(f7055(i_49300, x_49283))); }); less(Value(t100183), add(get(self, NM(1327), SITE(65419)), Value(1.0)), 1); })); !t100185 ? Value(t100185) : Value(f7056(i_49300, Value(({ Value t100184 = p_49295; (num(t100184) - num(f7055(i_49300, x_49283))); })), few_49292, on13_49287, all6_49286, x_49283, y_49290)); }); truthy(t100186) ? t100186 : Value(!truthy(few_49292)); }))) {
(void)(p_49295 = Value(({ Value t100187 = p_49295; (num(t100187) - num(add(f7055(i_49300, x_49283), Value(gap3_49291)))); })));
}
}
(void)({ const Value t100188 = p_49295; set(self, NM(2533), t100188, SITE(65420)); t100188; });
return undefined;
}
// side7 7286
Value f7111(Value v_49527, Value p_49526) { 
(void)({ const Value t100565 = listed({listed({TX(5660), Value(((num(get(v_49527, NM(1497), SITE(65745))) - 40.0) / 90.0)), Value(less(get(v_49527, NM(1497), SITE(65746)), Value(116.0), 1)), Value((-1.0))}), listed({TX(227), get(v_49527, NM(457), SITE(65747)), Value(less(get(v_49527, NM(457), SITE(65748)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t100566[] = {Value(function(w7112, "", 1, {p_49526}, 2))}; invoke(t100565, NM(21), SITE(65749), t100566, uint32_t(1)); }); });
return undefined;
}
// function 7822
Value w7183(const Call& c) { (void)c;     const Value t101338 = listOf(c[0]); Value v_49876 = element(t101338, 0.0); Value i_49877 = c[1]; Value a2_49878 = c[2]; 
return Value(equal(({ const Value t101339 = a2_49878; ({ const Value t101340[] = {Value(function(w7184, "", 1, {v_49876}, 2))}; invoke(t101339, NM(460), SITE(66475), t101340, uint32_t(1)); }); }), i_49877));
}
// to 9731
Value w7378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50746 = c[0]; 
double d_50747 = (num(t_50746) - num(({ const Value t103250 = get(self, NM(147), SITE(68123)); !t103250.none() ? t103250 : t_50746; })));
(void)({ const Value t103251 = t_50746; set(self, NM(147), t103251, SITE(68124)); t103251; });
(void)({ const double t103252 = (((d_50747 > 0.0) && (d_50747 < 0.3)) ? d_50747 : 0.0); set(self, NM(2468), Value(t103252), SITE(68125)); t103252; });
({ const Value t103253 = self; const Value t103255 = get(t103253, NM(140), SITE(68126)); const double t103256 = (num(t103255) + 1.0); set(t103253, NM(140), Value(t103256), SITE(68127)); t103256; });
if (less(get(get(self, NM(250), SITE(68128)), NM(192), SITE(68129)), Value(400.0), 1)) {
(void)({ const Value t103257 = get(self, NM(250), SITE(68130)); invoke(t103257, NM(193), SITE(68131), nullptr, uint32_t(0)); });
}
return self;
}
// area 11816
Value w7488(const Call& c) { (void)c;   const Value c2_51167 = c.fn->held_()[0]; const Value X_51168 = c.fn->held_()[1]; const Value Y_51169 = c.fn->held_()[2]; const Value ink_51165 = c.fn->held_()[3]; const Value x_51162 = c.fn->held_()[4]; const Value m3_51164 = c.fn->held_()[5]; const Value dir_51166 = c.fn->held_()[6]; const Value y_51163 = c.fn->held_()[7];  Value l_51172 = c[0]; Value f3_51173 = c[1]; Value t103904 = c[2]; if (t103904.undef()) t103904 = Value(true); Value s2_51174 = t103904; 
(void)({ const Value t103905 = c2_51167; invoke(t103905, NM(174), SITE(68631), nullptr, uint32_t(0)); });
(void)({ const Value t103906 = l_51172; ({ const Value t103907[] = {Value(function(w7489, "", 2, {c2_51167, X_51168, Y_51169, x_51162, m3_51164, dir_51166, y_51163}, 2))}; invoke(t103906, NM(21), SITE(68632), t103907, uint32_t(1)); }); });
(void)({ const Value t103908 = c2_51167; invoke(t103908, NM(179), SITE(68633), nullptr, uint32_t(0)); });
for (Walk t103909((truthy(({ const Value t103910 = global(NM(169), SITE(68634)); ({ const Value t103911[] = {f3_51173}; invoke(t103910, NM(1492), SITE(68635), t103911, uint32_t(1)); }); })) ? f3_51173 : listed({f3_51173}))); t103909.next();) { Value q2_51178 = t103909.now();
{
(void)({ const Value t103912 = q2_51178; set(c2_51167, NM(25), t103912, SITE(68636)); t103912; });
(void)({ const Value t103913 = c2_51167; invoke(t103913, NM(176), SITE(68637), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_51174)) {
{
(void)({ const Value t103914 = ink_51165; set(c2_51167, NM(173), t103914, SITE(68638)); t103914; });
(void)({ const Value t103915 = c2_51167; invoke(t103915, NM(178), SITE(68639), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rowers 11994
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value K_51280 = c[0]; Value i_51281 = c[1]; Value T5_51282 = c[2]; 
const Value t104241 = T5_51282; needObject(t104241); Value r_51283 = get(t104241, NM(152), SITE(68835)); Value R4_51284 = ({ const Value t104242[] = {K_51280}; call(G.river_497, undefined, t104242, uint32_t(1)); });
if (((!truthy(R4_51284) || less(get(get(K_51280, NM(186), SITE(68836)), NM(367), SITE(68837)), Value((-2.5)), 0)) || less(get(get(K_51280, NM(145), SITE(68838)), NM(129), SITE(68839)), Value(8.0), 0))) {
return undefined;
}
double z_51285 = (130.0 + (30.0 * num(({ const Value t104243[] = {Value(1.0)}; call(r_51283, undefined, t104243, uint32_t(1)); })))); double dir_51286 = (less(({ const Value t104244[] = {Value(2.0)}; call(r_51283, undefined, t104244, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_51287 = ({ Value t104245 = get(K_51280, NM(196), SITE(68840)); (num(t104245) / num(add(Value(z_51285), get(K_51280, NM(300), SITE(68841))))); }); Value y_51288 = ({ const Value t104246 = K_51280; ({ const Value t104247[] = {get(R4_51284, NM(438), SITE(68842)), Value(z_51285)}; invoke(t104246, NM(312), SITE(68843), t104247, uint32_t(2)); }); }); double h4_51289 = Jmod(num(get(get(K_51280, NM(146), SITE(68844)), NM(147), SITE(68845))), 24.0); bool eight_51290 = ((h4_51289 < 10.0) || (h4_51289 > 16.5)); Value x_51291 = ({ Value t104250 = get(i_51281, NM(77), SITE(68846)); add(t104250, ({ const Value t104248[] = {K_51280, Value(400.0), Value((eight_51290 ? 4.6 : 1.4)), ({ const Value t104249[] = {Value(3.0)}; call(r_51283, undefined, t104249, uint32_t(1)); }), Value(dir_51286)}; call(G.run2_498, undefined, t104248, uint32_t(5)); })); }); const Value t104251 = K_51280; needObject(t104251); Value c2_51292 = get(t104251, NM(154), SITE(68847));
{ double b_51293 = 0.0;
for (; (b_51293 < (eight_51290 ? 1.0 : 4.0)); (b_51293 = (b_51293 + 1.0))) {
{
Value X_51294 = ({ const Value t104253 = K_51280; ({ const Value t104254[] = {Value((num(add(x_51291, Value((b_51293 * 9.0)))) - 12.0)), Value((z_51285 + (b_51293 * 3.0)))}; invoke(t104253, NM(311), SITE(68848), t104254, uint32_t(2)); }); }); double L3_51295 = (eight_51290 ? 17.6 : 4.4); double n3_51296 = (eight_51290 ? 9.0 : 1.0);
if ((less(X_51294, Value((num(get(get(K_51280, NM(107), SITE(68849)), NM(7), SITE(68850))) - 40.0)), 0) || less(X_51294, add(get(K_51280, NM(315), SITE(68851)), Value(40.0)), 1))) {
continue;
}
Value P15_51297 = ({ const Value t104255[] = {K_51280, X_51294, y_51288, Value(m3_51287), get(T5_51282, NM(48), SITE(68852)), Value(dir_51286)}; call(G.pen_493, undefined, t104255, uint32_t(6)); });
(void)({ const double t104256 = 0.7; set(get(K_51280, NM(154), SITE(68853)), NM(177), Value(t104256), SITE(68854)); t104256; });
(void)({ const Value t104257 = P15_51297; ({ const Value t104258[] = {listed({listed({Value(((-L3_51295) / 2.0)), Value(0.05)}), listed({Value((((-L3_51295) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_51295 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_51295 / 2.0)), Value(0.05)})}), ({ const Value t104259 = T5_51282; ({ const Value t104260[] = {(eight_51290 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t104261 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t104261, Jmod(b_51293, 3.0)); }))}; invoke(t104259, NM(255), SITE(68855), t104260, uint32_t(1)); }); })}; invoke(t104257, NM(260), SITE(68856), t104258, uint32_t(2)); }); });
double beat3_51298 = (({ Value t104262 = get(K_51280, NM(148), SITE(68857)); (num(t104262) * G.TAU10_488); }) / (eight_51290 ? 2.0 : 2.6)); double lean5_51299 = (0.34 * std::sin(beat3_51298));
{ double e_51300 = 0.0;
for (; (e_51300 < n3_51296); (e_51300 = (e_51300 + 1.0))) {
{
double a2_51301 = (eight_51290 ? ((-6.6) + (e_51300 * 1.55)) : 0.0);
(void)({ const Value t104264 = P15_51297; ({ const Value t104265[] = {listed({listed({listed({Value(a2_51301), Value(0.3)}), listed({Value((a2_51301 + lean5_51299)), Value(1.1)})})}), ({ const Value t104266 = T5_51282; ({ const Value t104267[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t104266, NM(255), SITE(68858), t104267, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_51287)))}; invoke(t104264, NM(261), SITE(68859), t104265, uint32_t(3)); }); });
(void)({ const Value t104270 = ({ const Value t104268 = T5_51282; ({ const Value t104269[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t104268, NM(255), SITE(68860), t104269, uint32_t(1)); }); }); set(c2_51292, NM(25), t104270, SITE(68861)); t104270; });
(void)({ const Value t104271 = c2_51292; invoke(t104271, NM(174), SITE(68862), nullptr, uint32_t(0)); });
(void)({ const Value t104272 = c2_51292; ({ const Value t104273[] = {({ const Value t104274 = P15_51297; ({ const Value t104275[] = {Value((a2_51301 + (lean5_51299 * 1.1)))}; invoke(t104274, NM(108), SITE(68863), t104275, uint32_t(1)); }); }), ({ const Value t104276 = P15_51297; ({ const Value t104277[] = {Value(1.28)}; invoke(t104276, NM(256), SITE(68864), t104277, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_51287))), Value(0.0), Value(G.TAU10_488)}; invoke(t104272, NM(190), SITE(68865), t104273, uint32_t(5)); }); });
(void)({ const Value t104278 = c2_51292; invoke(t104278, NM(176), SITE(68866), nullptr, uint32_t(0)); });
if ((e_51300 < 8.0)) {
{
double q2_51302 = (std::cos(beat3_51298) * 1.3);
(void)({ const Value t104279 = P15_51297; ({ const Value t104280[] = {listed({listed({listed({Value((a2_51301 + lean5_51299)), Value(0.75)}), listed({Value((a2_51301 + q2_51302)), Value((0.02 + ((std::sin(beat3_51298) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_51282, NM(48), SITE(68867)), Value(0.7)}; invoke(t104279, NM(261), SITE(68868), t104280, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 12140
Value w7512(const Call& c) { (void)c;   const Value l_51395 = c.fn->held_()[0]; const Value g_51396 = c.fn->held_()[1]; const Value go4_51392 = c.fn->held_()[2]; const double up6_51394 = num(c.fn->held_()[3]);  Value j_51397 = c[0]; 
Value a2_51398 = element(l_51395, j_51397); Value b_51399 = element(g_51396, j_51397); Value m3_51400 = ({ const Value t104570 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t104571[] = {Value(function(w7513, "", 1, {a2_51398, b_51399, go4_51392}, 2))}; invoke(t104570, NM(16), SITE(69061), t104571, uint32_t(1)); }); }); Value n3_51401 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t104572 = m3_51400; ({ const Value t104573[] = {Value(function(w7514, "", 2, {n3_51401, Value(up6_51394)}, 2))}; invoke(t104572, NM(16), SITE(69062), t104573, uint32_t(1)); }); });
}
// archbridge 13066
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51862 = c[0]; Value i_51863 = c[1]; Value T5_51864 = c[2]; 
Value R4_51865 = ({ const Value t105669[] = {K_51862}; call(G.wet_554, undefined, t105669, uint32_t(1)); });
if ((!truthy(R4_51865) || ({ Value t105672 = ({ const Value t105670 = get(K_51862, NM(78), SITE(69744)); ({ const Value t105671[] = {get(i_51863, NM(77), SITE(69745)), Value(150.0)}; invoke(t105670, NM(53), SITE(69746), t105671, uint32_t(2)); }); }); less(t105672, get(R4_51865, NM(438), SITE(69747)), 1); }))) {
return undefined;
}
const Value t105673 = K_51862; needObject(t105673); Value c2_51866 = get(t105673, NM(154), SITE(69748)); Value L3_51867 = get(t105673, NM(186), SITE(69749)); Value B13_51868 = add(({ const Value t105674[] = {get(K_51862, NM(144), SITE(69750)), get(i_51863, NM(77), SITE(69751))}; call(G.far2_505, undefined, t105674, uint32_t(2)); }), Value(6.0)); double z0_51869 = 80.0; double wide4_51870 = 24.0; Value H6_51871 = add(get(R4_51865, NM(438), SITE(69752)), Value(12.0)); Value mat5_51872 = ({ const Value t105675[] = {K_51862, Value(130.0)}; call(G.matAt_541, undefined, t105675, uint32_t(2)); }); Value steel_51873 = ({ const Value t105676[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_51872, undefined, t105676, uint32_t(1)); }); Value dark5_51874 = ({ const Value t105677[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_51872, undefined, t105677, uint32_t(1)); }); Value stone3_51875 = ({ const Value t105678[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_51872, undefined, t105678, uint32_t(1)); }); Value deckq_51876 = ({ const Value t105679[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_51872, undefined, t105679, uint32_t(1)); }); double x02_51879 = (num(get(i_51863, NM(77), SITE(69753))) - (wide4_51870 / 2.0)); Value x12_51880 = add(get(i_51863, NM(77), SITE(69754)), Value((wide4_51870 / 2.0)));
if ((({ double t105681 = ({ Value t105680 = element(f7608(x12_51880, H6_51871, Value(z0_51869), K_51862), 0.0); Jmax(num(t105680), num(element(f7608(x12_51880, H6_51871, B13_51868, K_51862), 0.0))); }); (t105681 < (num(get(get(K_51862, NM(107), SITE(69755)), NM(7), SITE(69756))) - 60.0)); }) || ({ double t105683 = ({ Value t105682 = element(f7608(Value(x02_51879), H6_51871, Value(z0_51869), K_51862), 0.0); Jmin(num(t105682), num(element(f7608(Value(x02_51879), H6_51871, B13_51868, K_51862), 0.0))); }); less(Value(t105683), add(get(K_51862, NM(315), SITE(69757)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_51881 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_51883 = 14.0;
Value near__51885 = (({ Value t105688 = ({ const Value t105684 = K_51862; ({ const Value t105685[] = {get(i_51863, NM(77), SITE(69758)), Value(130.0)}; invoke(t105684, NM(311), SITE(69759), t105685, uint32_t(2)); }); }); less(t105688, ({ const Value t105686 = K_51862; ({ const Value t105687[] = {get(K_51862, NM(77), SITE(69760)), Value(130.0)}; invoke(t105686, NM(311), SITE(69761), t105687, uint32_t(2)); }); }), 1); }) ? Value(x02_51879) : x12_51880); Value far__51886 = (equal(near__51885, Value(x02_51879)) ? x12_51880 : Value(x02_51879));
for (Walk t105689(listed({element(cut3_51881, 2.0), element(cut3_51881, 1.0)})); t105689.next();) { Value u_51913 = t105689.now();
{
Value z_51914 = f7611(u_51913, z0_51869, B13_51868);
(void)f7609(listed({({ double t105690 = (num(get(R4_51865, NM(438), SITE(69762))) - 1.0); f7608(Value((x02_51879 - 2.0)), Value(t105690), add(z_51914, Value(4.0)), K_51862); }), ({ double t105691 = (num(H6_51871) - 2.0); f7608(Value((x02_51879 - 2.0)), Value(t105691), add(z_51914, Value(4.0)), K_51862); }), ({ Value t105692 = add(x12_51880, Value(2.0)); double t105693 = (num(H6_51871) - 2.0); f7608(t105692, Value(t105693), add(z_51914, Value(4.0)), K_51862); }), ({ Value t105694 = add(x12_51880, Value(2.0)); double t105695 = (num(get(R4_51865, NM(438), SITE(69763))) - 1.0); f7608(t105694, Value(t105695), add(z_51914, Value(4.0)), K_51862); })}), stone3_51875, undefined, c2_51866, K_51862);
(void)({ Value t105701 = listed({({ double t105696 = (num(get(R4_51865, NM(438), SITE(69764))) - 1.0); f7608(near__51885, Value(t105696), Value((num(z_51914) - 4.0)), K_51862); }), ({ double t105697 = (num(H6_51871) - 2.0); f7608(near__51885, Value(t105697), Value((num(z_51914) - 4.0)), K_51862); }), ({ double t105698 = (num(H6_51871) - 2.0); f7608(near__51885, Value(t105698), add(z_51914, Value(4.0)), K_51862); }), ({ double t105699 = (num(get(R4_51865, NM(438), SITE(69765))) - 1.0); f7608(near__51885, Value(t105699), add(z_51914, Value(4.0)), K_51862); })}); f7609(t105701, ({ const Value t105700[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_51872, undefined, t105700, uint32_t(1)); }), undefined, c2_51866, K_51862); });
(void)f7609(listed({({ double t105702 = (num(get(R4_51865, NM(438), SITE(69766))) - 1.0); f7608(Value((x02_51879 - 2.0)), Value(t105702), Value((num(z_51914) - 4.0)), K_51862); }), ({ double t105703 = (num(H6_51871) - 2.0); f7608(Value((x02_51879 - 2.0)), Value(t105703), Value((num(z_51914) - 4.0)), K_51862); }), ({ Value t105704 = add(x12_51880, Value(2.0)); double t105705 = (num(H6_51871) - 2.0); f7608(t105704, Value(t105705), Value((num(z_51914) - 4.0)), K_51862); }), ({ Value t105706 = add(x12_51880, Value(2.0)); double t105707 = (num(get(R4_51865, NM(438), SITE(69767))) - 1.0); f7608(t105706, Value(t105707), Value((num(z_51914) - 4.0)), K_51862); })}), stone3_51875, undefined, c2_51866, K_51862);
}
}
(void)f7612(far__51886, dark5_51874, 1.0, cut3_51881, N8_51883, H6_51871, c2_51866, z0_51869, B13_51868, K_51862);
(void)({ Value t105710 = listed({f7608(Value(x02_51879), Value((num(H6_51871) - 2.0)), Value(z0_51869), K_51862), f7608(Value(x02_51879), Value((num(H6_51871) - 2.0)), B13_51868, K_51862), f7608(x12_51880, Value((num(H6_51871) - 2.0)), B13_51868, K_51862), f7608(x12_51880, Value((num(H6_51871) - 2.0)), Value(z0_51869), K_51862)}); f7609(t105710, ({ const Value t105708 = K_51862; ({ const Value t105709[] = {G.BLACK2_423, Value(0.35)}; invoke(t105708, NM(248), SITE(69768), t105709, uint32_t(2)); }); }), Value(false), c2_51866, K_51862); });
(void)f7609(listed({f7608(near__51885, Value((num(H6_51871) - 2.2)), Value(z0_51869), K_51862), f7608(near__51885, Value((num(H6_51871) - 2.2)), B13_51868, K_51862), f7608(near__51885, H6_51871, B13_51868, K_51862), f7608(near__51885, H6_51871, Value(z0_51869), K_51862)}), deckq_51876, undefined, c2_51866, K_51862);
{
double len2_51915 = 70.0; double way3_51916 = ((num(B13_51868) - z0_51869) + (len2_51915 * 2.0)); double t_51917 = Jmod(num(({ double t105711 = (num(get(K_51862, NM(148), SITE(69769))) * 9.0); add(Value(t105711), get(i_51863, NM(131), SITE(69770))); })), (way3_51916 * 2.0)); double dir_51918 = ((t_51917 < way3_51916) ? 1.0 : (-1.0)); double a2_51919 = ((dir_51918 > 0.0) ? ((z0_51869 - len2_51915) + t_51917) : (num(add(B13_51868, Value(len2_51915))) - (t_51917 - way3_51916))); Value za_51920 = ({ const Value t105712[] = {Value(a2_51919), Value(z0_51869), B13_51868}; call(G.clamp4_224, undefined, t105712, uint32_t(3)); }); Value zb_51921 = ({ const Value t105713[] = {Value((a2_51919 + len2_51915)), Value(z0_51869), B13_51868}; call(G.clamp4_224, undefined, t105713, uint32_t(3)); }); Value X_51922 = get(i_51863, NM(77), SITE(69771));
if (((num(zb_51921) - num(za_51920)) > 2.0)) {
{
(void)({ Value t105715 = listed({f7608(X_51922, H6_51871, za_51920, K_51862), f7608(X_51922, add(H6_51871, Value(3.7)), za_51920, K_51862), f7608(X_51922, add(H6_51871, Value(3.7)), zb_51921, K_51862), f7608(X_51922, H6_51871, zb_51921, K_51862)}); f7609(t105715, ({ const Value t105714[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_51872, undefined, t105714, uint32_t(1)); }), undefined, c2_51866, K_51862); });
Value w_51923 = Value(array());
{ Value z_51924 = add(za_51920, Value(3.0));
for (; ({ Value t105717 = z_51924; less(t105717, Value((num(zb_51921) - 3.0)), 0); }); (void)(z_51924 = add(z_51924, Value(6.0)))) {
(void)({ const Value t105718 = w_51923; ({ const Value t105719[] = {listed({({ Value t105720 = add(H6_51871, Value(1.7)); f7608(X_51922, t105720, z_51924, K_51862); }), ({ Value t105721 = add(H6_51871, Value(2.9)); f7608(X_51922, t105721, z_51924, K_51862); }), ({ Value t105722 = add(H6_51871, Value(2.9)); f7608(X_51922, t105722, add(z_51924, Value(4.0)), K_51862); }), ({ Value t105723 = add(H6_51871, Value(1.7)); f7608(X_51922, t105723, add(z_51924, Value(4.0)), K_51862); })})}; invoke(t105718, NM(2), SITE(69772), t105719, uint32_t(1)); }); });
} }
for (Walk t105724(w_51923); t105724.next();) { Value q2_51925 = t105724.now();
(void)f7609(q2_51925, ({ const Value t105725 = K_51862; ({ const Value t105726[] = {({ const Value t105727 = K_51862; ({ const Value t105728[] = {({ const Value t105729 = L3_51867; ({ const Value t105730[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t105729, NM(282), SITE(69773), t105730, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t105731 = L3_51867; ({ const Value t105732[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105731, NM(126), SITE(69774), t105732, uint32_t(4)); }); }))))}; invoke(t105727, NM(249), SITE(69775), t105728, uint32_t(3)); }); })}; invoke(t105725, NM(248), SITE(69776), t105726, uint32_t(1)); }); }), Value(false), c2_51866, K_51862);
}
}
}
}
(void)f7612(near__51885, steel_51873, 1.4, cut3_51881, N8_51883, H6_51871, c2_51866, z0_51869, B13_51868, K_51862);
if (less(get(L3_51867, NM(218), SITE(69777)), Value(0.02), 1)) {
{ double e_51926 = 0.0;
for (; (e_51926 <= 24.0); (e_51926 = (e_51926 + 1.0))) {
{
Value z_51927 = f7611(Value((e_51926 / 24.0)), z0_51869, B13_51868); const Value t105734 = listOf(f7608(near__51885, add(H6_51871, Value(1.4)), z_51927, K_51862)); Value x_51928 = element(t105734, 0.0); Value y_51929 = element(t105734, 1.0); Value r_51930 = ({ const Value t105735[] = {Value(((70.0 / num(z_51927)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t105735, uint32_t(3)); });
(void)({ const Value t105740 = ({ const Value t105736 = K_51862; ({ const Value t105737[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t105738 = L3_51867; ({ const Value t105739[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105738, NM(126), SITE(69778), t105739, uint32_t(4)); }); }))))}; invoke(t105736, NM(248), SITE(69779), t105737, uint32_t(2)); }); }); set(c2_51866, NM(25), t105740, SITE(69780)); t105740; });
(void)({ const Value t105741 = c2_51866; ({ const Value t105742[] = {Value((num(x_51928) - (num(r_51930) / 2.0))), Value((num(y_51929) - (num(r_51930) / 2.0))), r_51930, r_51930}; invoke(t105741, NM(44), SITE(69781), t105742, uint32_t(4)); }); });
}
} }
}
double zr_51887 = (z0_51869 - 3.0);
(void)({ Value t105744 = listed({f7608(Value(x02_51879), H6_51871, Value(zr_51887), K_51862), f7608(Value((x02_51879 - 96.0)), add(get(R4_51865, NM(438), SITE(69782)), Value(4.0)), Value(zr_51887), K_51862), f7608(Value((x02_51879 - 96.0)), Value((num(get(R4_51865, NM(438), SITE(69783))) - 1.0)), Value(zr_51887), K_51862), f7608(Value(x02_51879), Value((num(get(R4_51865, NM(438), SITE(69784))) - 1.0)), Value(zr_51887), K_51862)}); f7609(t105744, ({ const Value t105743[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_51872, undefined, t105743, uint32_t(1)); }), undefined, c2_51866, K_51862); });
for (Walk t105745(listed({x12_51880, Value(x02_51879)})); t105745.next();) { Value X_51931 = t105745.now();
{
Value P15_51932 = f128(K_51862, made(SHAPE(38), {({ const Value t105746 = K_51862; ({ const Value t105747[] = {X_51931, Value((z0_51869 - 2.0))}; invoke(t105746, NM(311), SITE(69785), t105747, uint32_t(2)); }); }), ({ const Value t105748 = K_51862; ({ const Value t105749[] = {H6_51871, Value((z0_51869 - 2.0))}; invoke(t105748, NM(312), SITE(69786), t105749, uint32_t(2)); }); }), Value(({ Value t105750 = get(K_51862, NM(196), SITE(69787)); (num(t105750) / num(add(Value((z0_51869 - 2.0)), get(K_51862, NM(300), SITE(69788))))); })), mat5_51872, ({ const Value t105751 = K_51862; ({ const Value t105752[] = {get(K_51862, NM(48), SITE(69789)), Value(0.6)}; invoke(t105751, NM(248), SITE(69790), t105752, uint32_t(2)); }); }), get(T5_51864, NM(152), SITE(69791))}), undefined);
(void)({ const Value t105753 = P15_51932; ({ const Value t105754[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t105753, NM(107), SITE(69792), t105754, uint32_t(5)); }); });
(void)({ const Value t105755 = P15_51932; ({ const Value t105756[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t105757 = P15_51932; ({ const Value t105758[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t105757, NM(264), SITE(69793), t105758, uint32_t(1)); }); })}; invoke(t105755, NM(260), SITE(69794), t105756, uint32_t(2)); }); });
(void)({ const Value t105759 = P15_51932; ({ const Value t105760[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_51863, NM(131), SITE(69795)))) & i32(511.0))), made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t105759, NM(269), SITE(69796), t105760, uint32_t(10)); }); });
}
}
{
Value l_51933 = Value(array());
{ double e_51934 = 0.0;
for (; (e_51934 < 7.0); (e_51934 = (e_51934 + 1.0))) {
{
double a2_51935 = ((x02_51879 - 12.0) - (e_51934 * 11.0)); double h4_51936 = (num(({ const Value t105762[] = {H6_51871, add(get(R4_51865, NM(438), SITE(69797)), Value(4.0)), Value((((e_51934 * 11.0) + 9.0) / 93.0))}; call(G.mix3_225, undefined, t105762, uint32_t(3)); })) - 2.4); Value f0_51937 = ({ const Value t105763 = get(K_51862, NM(78), SITE(69798)); ({ const Value t105764[] = {Value(a2_51935), Value(zr_51887)}; invoke(t105763, NM(53), SITE(69799), t105764, uint32_t(2)); }); });
if (((h4_51936 - num(f0_51937)) > 2.6)) {
(void)({ const Value t105765 = l_51933; ({ const Value t105766[] = {listed({Value(a2_51935), f0_51937, Value(h4_51936)})}; invoke(t105765, NM(2), SITE(69800), t105766, uint32_t(1)); }); });
}
}
} }
for (Walk t105767(l_51933); t105767.next();) { const Value t105768 = listOf(t105767.now()); Value a2_51938 = element(t105768, 0.0); Value f0_51939 = element(t105768, 1.0); Value h4_51940 = element(t105768, 2.0);
{
(void)({ const Value t105769 = c2_51866; invoke(t105769, NM(174), SITE(69801), nullptr, uint32_t(0)); });
(void)({ const Value t105770 = c2_51866; ({ Arr* t105771 = array(1); spread(t105771, f7608(Value((num(a2_51938) - 3.4)), f0_51939, Value(zr_51887), K_51862)); const Value t105771r = invoke(t105770, NM(181), SITE(69802), t105771->a, uint32_t(t105771->n)); keep(t105771); t105771r; }); });
(void)({ const Value t105772 = c2_51866; ({ Arr* t105773 = array(1); spread(t105773, ({ double t105774 = (num(a2_51938) - 3.4); f7608(Value(t105774), Value((num(add(f0_51939, h4_51940)) / 2.0)), Value(zr_51887), K_51862); })); const Value t105773r = invoke(t105772, NM(180), SITE(69803), t105773->a, uint32_t(t105773->n)); keep(t105773); t105773r; }); });
(void)({ const Value t105775 = c2_51866; ({ Arr* t105776 = array(2); spread(t105776, f7608(Value((num(a2_51938) - 3.0)), h4_51940, Value(zr_51887), K_51862)); spread(t105776, f7608(a2_51938, h4_51940, Value(zr_51887), K_51862)); const Value t105776r = invoke(t105775, NM(227), SITE(69804), t105776->a, uint32_t(t105776->n)); keep(t105776); t105776r; }); });
(void)({ const Value t105777 = c2_51866; ({ Arr* t105778 = array(2); spread(t105778, f7608(add(a2_51938, Value(3.0)), h4_51940, Value(zr_51887), K_51862)); spread(t105778, ({ Value t105779 = add(a2_51938, Value(3.4)); f7608(t105779, Value((num(add(f0_51939, h4_51940)) / 2.0)), Value(zr_51887), K_51862); })); const Value t105778r = invoke(t105777, NM(227), SITE(69805), t105778->a, uint32_t(t105778->n)); keep(t105778); t105778r; }); });
(void)({ const Value t105780 = c2_51866; ({ Arr* t105781 = array(1); spread(t105781, f7608(add(a2_51938, Value(3.4)), f0_51939, Value(zr_51887), K_51862)); const Value t105781r = invoke(t105780, NM(180), SITE(69806), t105781->a, uint32_t(t105781->n)); keep(t105781); t105781r; }); });
(void)({ const Value t105782 = c2_51866; invoke(t105782, NM(179), SITE(69807), nullptr, uint32_t(0)); });
(void)({ const Value t105784 = ({ const Value t105783[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_51872, undefined, t105783, uint32_t(1)); }); set(c2_51866, NM(25), t105784, SITE(69808)); t105784; });
(void)({ const Value t105785 = c2_51866; invoke(t105785, NM(176), SITE(69809), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// roof 13752
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value K_52289 = c[0]; Value i_52290 = c[1]; Value B13_52291 = c[2]; Value T5_52292 = c[3]; Value box10_52293 = c[4]; 
Value F6_52294 = ({ const Value t106828[] = {Value(22.0)}; call(box10_52293, undefined, t106828, uint32_t(1)); }); Value P15_52295 = get(T5_52292, NM(663), SITE(70486)); double y_52296 = 4.55; double w_52297 = 6.4;
(void)({ const Value t106829[] = {K_52289, B13_52291, F6_52294, T5_52292, Value(w_52297), Value(y_52296), Value(y_52296), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_632, undefined, t106829, uint32_t(8)); });
(void)({ const Value t106830 = B13_52291; ({ const Value t106831[] = {Value((-w_52297)), Value(y_52296), Value((2.0 * w_52297)), Value(0.42), ({ const Value t106832[] = {G.SHEET_625}; call(P15_52295, undefined, t106832, uint32_t(1)); })}; invoke(t106830, NM(229), SITE(70487), t106831, uint32_t(5)); }); });
(void)({ const Value t106833 = B13_52291; ({ const Value t106834[] = {Value((-w_52297)), Value((y_52296 + 0.13)), Value((2.0 * w_52297)), Value(0.16), ({ const Value t106835[] = {G.BARN_584}; call(P15_52295, undefined, t106835, uint32_t(1)); }), Value(false)}; invoke(t106833, NM(229), SITE(70488), t106834, uint32_t(6)); }); });
(void)({ const Value t106836[] = {K_52289, B13_52291, T5_52292, Value((-6.0)), Value((y_52296 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_631, undefined, t106836, uint32_t(7)); });
(void)({ const Value t106837 = B13_52291; ({ const Value t106838[] = {TX(127), Value((-3.3)), Value((y_52296 + 0.5)), Value(0.58), ({ const Value t106839 = K_52289; ({ const Value t106840[] = {(less(get(get(K_52289, NM(186), SITE(70489)), NM(218), SITE(70490)), Value(0.3), 1) ? G.BARN_584 : ({ const Value t106841[] = {G.BARN_584}; call(P15_52295, undefined, t106841, uint32_t(1)); }))}; invoke(t106839, NM(248), SITE(70491), t106840, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106837, NM(37), SITE(70492), t106838, uint32_t(7)); }); });
return undefined;
}
// function 14487
Value w7772(const Call& c) { (void)c;   const Value top4_52667 = c.fn->held_()[0]; const Value T5_52619 = c.fn->held_()[1]; const Value k_52665 = c.fn->held_()[2]; const double peak3_52623 = num(c.fn->held_()[3]); const double W9_52622 = num(c.fn->held_()[4]); const double h4_52621 = num(c.fn->held_()[5]); const Value i_52618 = c.fn->held_()[6]; const Value K_52617 = c.fn->held_()[7]; const Value P15_52620 = c.fn->held_()[8];  Value a3_52670 = c[0]; Value e_52671 = c[1]; 
return ({ Value t107872 = ({ const Value t107868[] = {a3_52670}; call(top4_52667, undefined, t107868, uint32_t(1)); }); add(t107872, Value(({ double t107871 = (truthy(double(i32(num(e_52671)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t107869 = T5_52619; ({ const Value t107870[] = {add(Value(20.0), k_52665), e_52671}; invoke(t107869, NM(152), SITE(71162), t107870, uint32_t(2)); }); }))))); (t107871 * Jmin(1.0, (f7766(a3_52670, peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) / 40.0))); }))); });
}
// function 14539
Value w7783(const Call& c) { (void)c;   const Value c2_52699 = c.fn->held_()[0];  Value p_52715 = c[0]; Value e_52716 = c[1]; 
return ({ const Value t107955 = c2_52699; const Value t107956 = element(t107955, (truthy(e_52716) ? TX(106) : TX(107))); ({ const Value t107957[] = {Value(({ Value t107958 = element(p_52715, 0.0); (num(t107958) - (num(element(p_52715, 2.0)) / 2.0)); })), element(p_52715, 1.0)}; call(t107956, t107955, t107957, uint32_t(2)); }); });
}
// settlement 16141
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value K_53376 = c[0]; Value i_53377 = c[1]; Value T5_53378 = c[2]; 
double n3_53379 = (4.0 + double(i32((num(({ const Value t110059 = T5_53378; ({ const Value t110060[] = {Value(1.0)}; invoke(t110059, NM(152), SITE(72780), t110060, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_53380 = double(i32((num(({ const Value t110061 = T5_53378; ({ const Value t110062[] = {Value(2.0)}; invoke(t110061, NM(152), SITE(72781), t110062, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_53381 = 0.0;
for (; (e_53381 < n3_53379); (e_53381 = (e_53381 + 1.0))) {
{
Value P15_53382 = f128(K_53376, T5_53378, made(SHAPE(1315), {Value(((e_53381 - (n3_53379 / 2.0)) * 16.5)), Value(1.0)})); Value s2_53383 = ({ Value t110064 = get(i_53377, NM(131), SITE(72782)); add(t110064, Value((e_53381 * 7.0))); }); Value wall5_53384 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_53380);
(void)({ const Value t110065 = P15_53382; ({ const Value t110066[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_53384, G.TILE_426, Value(1.6)}; invoke(t110065, NM(90), SITE(72783), t110066, uint32_t(8)); }); });
(void)({ const Value t110067 = P15_53382; ({ const Value t110068[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_53380) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_53384)}; invoke(t110067, NM(260), SITE(72784), t110068, uint32_t(2)); }); });
(void)({ const Value t110069 = P15_53382; ({ const Value t110070[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_53383, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t110069, NM(269), SITE(72785), t110070, uint32_t(10)); }); });
(void)({ const Value t110071 = P15_53382; ({ const Value t110072[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_53383, Value(1.0))}; invoke(t110071, NM(269), SITE(72786), t110072, uint32_t(9)); }); });
(void)({ const Value t110073 = P15_53382; ({ const Value t110074[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t110073, NM(107), SITE(72787), t110074, uint32_t(5)); }); });
(void)({ const Value t110075 = P15_53382; ({ const Value t110076[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t110075, NM(107), SITE(72788), t110076, uint32_t(5)); }); });
if ((less(({ const Value t110077[] = {s2_53383, Value(3.0)}; call(G.hash_228, undefined, t110077, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_53376, NM(258), SITE(72789))))) {
(void)({ const Value t110078 = P15_53382; ({ const Value t110079[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t110080[] = {get(get(K_53376, NM(145), SITE(72790)), NM(129), SITE(72791)), Value(14.0), Value(6.0)}; call(G.ease_227, undefined, t110080, uint32_t(3)); })))), Value(5.0)}; invoke(t110078, NM(275), SITE(72792), t110079, uint32_t(7)); }); });
}
if (less(get(T5_53378, NM(250), SITE(72793)), Value(1.6), 1)) {
(void)({ const Value t110081 = P15_53382; ({ const Value t110082[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t110081, NM(260), SITE(72794), t110082, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// drydock 16267
Value w7873(const Call& c) { Globals& G = *now_; (void)c;     Value K_53440 = c[0]; Value i_53441 = c[1]; Value T5_53442 = c[2]; 
Value R4_53443 = ({ const Value t110258[] = {K_53440}; call(G.river2_669, undefined, t110258, uint32_t(1)); }); Value y_53444 = (truthy(R4_53443) ? ({ const Value t110259 = K_53440; ({ const Value t110260[] = {get(R4_53443, NM(438), SITE(72899)), get(i_53441, NM(133), SITE(72900))}; invoke(t110259, NM(312), SITE(72901), t110260, uint32_t(2)); }); }) : get(T5_53442, NM(8), SITE(72902))); Value P15_53445 = ({ Value t110264 = ({ Obj* t110261 = object(2); copyInto(t110261, T5_53442); t110261->put(NM(8), y_53444); Value{t110261}; }); f128(K_53440, t110264, made(SHAPE(209), {Value((less(({ const Value t110262 = T5_53442; ({ const Value t110263[] = {Value(1.0)}; invoke(t110262, NM(152), SITE(72903), t110263, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_53446 = ({ Value t110267 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t110267, double(i32((num(({ const Value t110265 = T5_53442; ({ const Value t110266[] = {Value(2.0)}; invoke(t110265, NM(152), SITE(72904), t110266, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t110268 = P15_53445; ({ const Value t110269[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t110268, NM(107), SITE(72905), t110269, uint32_t(5)); }); });
for (Walk t110270(listed({Value((-44.0)), Value(34.0)})); t110270.next();) { Value a2_53447 = t110270.now();
(void)({ const Value t110271 = P15_53445; ({ const Value t110272[] = {listed({listed({Value((num(a2_53447) - 2.4)), Value(11.0)}), listed({Value((num(a2_53447) - 2.4)), Value(35.0)})}), listed({listed({add(a2_53447, Value(2.4)), Value(11.0)}), listed({add(a2_53447, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t110271, NM(271), SITE(72906), t110272, uint32_t(5)); }); });
}
(void)({ const Value t110273 = P15_53445; ({ const Value t110274[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_53446}; invoke(t110273, NM(260), SITE(72907), t110274, uint32_t(2)); }); });
(void)({ const Value t110275 = P15_53445; ({ const Value t110276[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t110275, NM(260), SITE(72908), t110276, uint32_t(3)); }); });
(void)({ const Value t110277 = P15_53445; ({ const Value t110278[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t110277, NM(107), SITE(72909), t110278, uint32_t(5)); }); });
(void)({ const Value t110279 = P15_53445; ({ const Value t110280[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_53441, NM(131), SITE(72910))}; invoke(t110279, NM(269), SITE(72911), t110280, uint32_t(9)); }); });
(void)({ const Value t110281 = P15_53445; ({ const Value t110282[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t110281, NM(107), SITE(72912), t110282, uint32_t(5)); }); });
for (Walk t110283(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t110283.next();) { const Value t110284 = listOf(t110283.now()); Value a2_53448 = element(t110284, 0.0); Value w_53449 = element(t110284, 1.0);
{
(void)({ const Value t110285 = P15_53445; ({ const Value t110286[] = {a2_53448, Value(5.0), w_53449, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t110285, NM(107), SITE(72913), t110286, uint32_t(5)); }); });
(void)({ const Value t110287 = P15_53445; ({ const Value t110288[] = {add(a2_53448, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_53441, NM(131), SITE(72914)), a2_53448)}; invoke(t110287, NM(269), SITE(72915), t110288, uint32_t(9)); }); });
}
}
for (Walk t110289(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t110289.next();) { const Value t110290 = listOf(t110289.now()); Value a2_53450 = element(t110290, 0.0); Value d_53451 = element(t110290, 1.0); Value hook_53452 = element(t110290, 2.0);
{
(void)({ const Value t110291 = P15_53445; ({ const Value t110292[] = {listed({listed({Value((num(a2_53450) - 2.4)), Value(35.0)}), listed({Value((num(a2_53450) - 1.4)), Value(78.0)})}), listed({listed({add(a2_53450, Value(2.4)), Value(35.0)}), listed({add(a2_53450, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t110291, NM(271), SITE(72916), t110292, uint32_t(5)); }); });
(void)({ const Value t110293 = P15_53445; ({ const Value t110294[] = {listed({listed({listed({Value((num(a2_53450) - (14.0 * num(d_53451)))), Value(72.0)}), listed({a2_53450, Value(78.0)}), listed({add(a2_53450, Value((52.0 * num(d_53451)))), Value(90.0)})}), listed({listed({Value((num(a2_53450) - (14.0 * num(d_53451)))), Value(72.0)}), listed({a2_53450, Value(90.0)}), listed({add(a2_53450, Value((52.0 * num(d_53451)))), Value(90.0)})}), listed({listed({a2_53450, Value(78.0)}), listed({a2_53450, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53442, NM(250), SITE(72917))))))}; invoke(t110293, NM(261), SITE(72918), t110294, uint32_t(3)); }); });
(void)({ const Value t110295 = P15_53445; ({ const Value t110296[] = {listed({listed({listed({add(a2_53450, Value((48.0 * num(d_53451)))), Value(90.0)}), listed({add(a2_53450, Value((48.0 * num(d_53451)))), hook_53452})})}), get(P15_53445, NM(254), SITE(72919)), Value(0.7)}; invoke(t110295, NM(261), SITE(72920), t110296, uint32_t(3)); }); });
(void)({ const Value t110297 = P15_53445; ({ const Value t110298[] = {add(a2_53450, Value((47.2 * num(d_53451)))), Value((num(hook_53452) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t110297, NM(107), SITE(72921), t110298, uint32_t(6)); }); });
(void)({ const Value t110299 = P15_53445; ({ const Value t110300[] = {a2_53450, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110299, NM(272), SITE(72922), t110300, uint32_t(4)); }); });
}
}
(void)({ const Value t110301 = P15_53445; ({ const Value t110302[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t110301, NM(107), SITE(72923), t110302, uint32_t(5)); }); });
(void)({ const Value t110303 = P15_53445; ({ const Value t110304[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t110303, NM(107), SITE(72924), t110304, uint32_t(6)); }); });
if ((less(get(get(K_53440, NM(186), SITE(72925)), NM(218), SITE(72926)), Value(0.3), 1) && (std::sin((num(get(K_53440, NM(148), SITE(72927))) * 17.0)) > 0.55))) {
(void)({ const Value t110305 = P15_53445; ({ const Value t110306[] = {Value((40.0 + (20.0 * std::sin((num(get(K_53440, NM(148), SITE(72928))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t110305, NM(272), SITE(72929), t110306, uint32_t(5)); }); });
}
(void)({ const Value t110307[] = {K_53440, P15_53445, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_433, undefined, t110307, uint32_t(5)); });
return undefined;
}
// tram 19005
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value K_54759 = c[0]; Value q2_54760 = c[1]; Value T5_54761 = c[2]; 
Value g_54762 = ({ const Value t113694[] = {K_54759, Value(190.0), Value(8.5), Value((num(({ const Value t113695 = T5_54761; ({ const Value t113696[] = {Value(1.0)}; invoke(t113695, NM(152), SITE(74981), t113696, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113694, uint32_t(4)); }); Value X_54763 = ({ Value t113697 = get(q2_54760, NM(77), SITE(74982)); add(t113697, get(g_54762, NM(7), SITE(74983))); }); Value q1_54764 = ({ Value t113698 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t113698, Jmod(std::fabs(num(get(q2_54760, NM(135), SITE(74984)))), 3.0)); }); const Value t113699 = K_54759; needObject(t113699); Value c2_54765 = get(t113699, NM(154), SITE(74985)); double n3_54766 = 3.0; Value hold4_54767 = get(g_54762, NM(139), SITE(74986));
{ double e_54772 = 0.0;
for (; (e_54772 < n3_54766); (e_54772 = (e_54772 + 1.0))) {
{
double Xm_54773 = (num(X_54763) - ((e_54772 - 1.0) * 9.6)); const Value t113703 = listOf(({ const Value t113701 = T5_54761; ({ const Value t113702[] = {Value(Xm_54773)}; invoke(t113701, NM(53), SITE(74987), t113702, uint32_t(1)); }); })); Value x_54774 = element(t113703, 0.0); Value y_54775 = element(t113703, 1.0);
if ((less(x_54774, Value((num(get(get(K_54759, NM(107), SITE(74988)), NM(7), SITE(74989))) - 60.0)), 0) || less(x_54774, add(get(K_54759, NM(315), SITE(74990)), Value(60.0)), 1))) {
continue;
}
Value P15_54776 = ({ Value t113705 = ({ Obj* t113704 = object(3); copyInto(t113704, T5_54761); t113704->put(NM(7), x_54774); t113704->put(NM(8), y_54775); Value{t113704}; }); f128(K_54759, t113705, made(SHAPE(209), {hold4_54767})); }); bool front6_54777 = (e_54772 == 0.0);
(void)({ const Value t113706 = P15_54776; ({ const Value t113707[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_54777 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_54777 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_54777 ? 4.7 : 4.6)), Value(0.35)})}), q1_54764}; invoke(t113706, NM(260), SITE(74991), t113707, uint32_t(2)); }); });
(void)({ const Value t113708 = P15_54776; ({ const Value t113709[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t113708, NM(107), SITE(74992), t113709, uint32_t(6)); }); });
(void)({ const Value t113710 = P15_54776; ({ const Value t113711[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(453), {Value(1.0)})}; invoke(t113710, NM(269), SITE(74993), t113711, uint32_t(10)); }); });
if (front6_54777) {
{
(void)({ const Value t113712 = P15_54776; ({ const Value t113713[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t113712, NM(260), SITE(74994), t113713, uint32_t(2)); }); });
(void)({ const Value t113714 = P15_54776; ({ const Value t113715[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t113714, NM(272), SITE(74995), t113715, uint32_t(6)); }); });
}
}
if ((e_54772 == 1.0)) {
(void)({ const Value t113716 = P15_54776; ({ const Value t113717[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_54776, NM(254), SITE(74996)), Value(1.0)}; invoke(t113716, NM(261), SITE(74997), t113717, uint32_t(3)); }); });
}
}
} }
(void)({ c2_54765; undefined; });
const Value t113720 = listOf(({ const Value t113718 = T5_54761; ({ const Value t113719[] = {Value((num(get(q2_54760, NM(77), SITE(74998))) - 40.0))}; invoke(t113718, NM(53), SITE(74999), t113719, uint32_t(1)); }); })); Value a2_54768 = element(t113720, 0.0); Value y02_54769 = element(t113720, 1.0); const Value t113723 = listOf(({ const Value t113721 = T5_54761; ({ const Value t113722[] = {add(get(q2_54760, NM(77), SITE(75000)), Value(40.0))}; invoke(t113721, NM(53), SITE(75001), t113722, uint32_t(1)); }); })); Value b_54770 = element(t113723, 0.0); Value y12_54771 = element(t113723, 1.0);
(void)({ const Value t113724 = c2_54765; invoke(t113724, NM(174), SITE(75002), nullptr, uint32_t(0)); });
(void)({ const Value t113725 = c2_54765; ({ const Value t113726[] = {a2_54768, add(y02_54769, Value(0.5))}; invoke(t113725, NM(181), SITE(75003), t113726, uint32_t(2)); }); });
(void)({ const Value t113727 = c2_54765; ({ const Value t113728[] = {b_54770, add(y12_54771, Value(0.5))}; invoke(t113727, NM(180), SITE(75004), t113728, uint32_t(2)); }); });
(void)({ const Value t113731 = ({ const Value t113729 = T5_54761; ({ const Value t113730[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t113729, NM(176), SITE(75005), t113730, uint32_t(1)); }); }); set(c2_54765, NM(173), t113731, SITE(75006)); t113731; });
(void)({ const double t113732 = 1.0; set(c2_54765, NM(177), Value(t113732), SITE(75007)); t113732; });
(void)({ const Value t113733 = c2_54765; invoke(t113733, NM(178), SITE(75008), nullptr, uint32_t(0)); });
return undefined;
}
// snackstand 19030
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K_54778 = c[0]; Value q2_54779 = c[1]; Value T5_54780 = c[2]; 
Value P15_54781 = f128(K_54778, T5_54780, undefined);
(void)({ const Value t113734 = T5_54780; ({ const Value t113735[] = {get(T5_54780, NM(7), SITE(75009)), get(T5_54780, NM(8), SITE(75010)), Value(2.6)}; invoke(t113734, NM(330), SITE(75011), t113735, uint32_t(3)); }); });
(void)({ const Value t113736 = P15_54781; ({ const Value t113737[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t113740 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t113740, double(i32((num(({ const Value t113738 = T5_54780; ({ const Value t113739[] = {Value(1.0)}; invoke(t113738, NM(152), SITE(75012), t113739, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t113736, NM(107), SITE(75013), t113737, uint32_t(5)); }); });
(void)({ const Value t113741 = P15_54781; ({ const Value t113742[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t113743 = K_54778; ({ const Value t113744[] = {({ const Value t113745 = K_54778; ({ const Value t113746[] = {({ const Value t113747 = get(K_54778, NM(186), SITE(75014)); ({ const Value t113748[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t113747, NM(282), SITE(75015), t113748, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t113749 = get(K_54778, NM(186), SITE(75016)); ({ const Value t113750[] = {({ const Value t113751 = T5_54780; ({ const Value t113752[] = {Value(2.0)}; invoke(t113751, NM(152), SITE(75017), t113752, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t113749, NM(126), SITE(75018), t113750, uint32_t(4)); }); }))))}; invoke(t113745, NM(249), SITE(75019), t113746, uint32_t(3)); }); })}; invoke(t113743, NM(248), SITE(75020), t113744, uint32_t(1)); }); })}; invoke(t113741, NM(107), SITE(75021), t113742, uint32_t(5)); }); });
(void)({ const Value t113753[] = {P15_54781, K_54778, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_54779, NM(135), SITE(75022))}; call(G.inside3_750, undefined, t113753, uint32_t(7)); });
(void)({ const Value t113754 = P15_54781; ({ const Value t113755[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113754, NM(107), SITE(75023), t113755, uint32_t(5)); }); });
(void)({ const Value t113756 = P15_54781; ({ const Value t113757[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t113756, NM(107), SITE(75024), t113757, uint32_t(5)); }); });
(void)({ const Value t113758 = P15_54781; ({ const Value t113759[] = {TX(6682), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t113758, NM(37), SITE(75025), t113759, uint32_t(5)); }); });
(void)({ const Value t113760 = P15_54781; ({ const Value t113761[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_54781, NM(254), SITE(75026)), Value(1.4)}; invoke(t113760, NM(261), SITE(75027), t113761, uint32_t(3)); }); });
(void)({ const Value t113762 = P15_54781; ({ const Value t113763[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t113762, NM(275), SITE(75028), t113763, uint32_t(7)); }); });
for (Walk t113764(listed({Value(3.4), Value(5.0)})); t113764.next();) { Value a2_54782 = t113764.now();
{
(void)({ const Value t113765 = P15_54781; ({ const Value t113766[] = {listed({listed({listed({a2_54782, Value(0.0)}), listed({a2_54782, Value(1.05)})})}), get(P15_54781, NM(254), SITE(75029)), Value(1.1)}; invoke(t113765, NM(261), SITE(75030), t113766, uint32_t(3)); }); });
(void)({ const Value t113767 = P15_54781; ({ const Value t113768[] = {a2_54782, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t113767, NM(263), SITE(75031), t113768, uint32_t(5)); }); });
}
}
if ((less(get(get(K_54778, NM(186), SITE(75032)), NM(367), SITE(75033)), Value((-12.0)), 1) && less(get(get(K_54778, NM(145), SITE(75034)), NM(128), SITE(75035)), Value(0.4), 0))) {
{ double e_54783 = 0.0;
for (; (e_54783 < 5.0); (e_54783 = (e_54783 + 1.0))) {
(void)({ const Value t113770[] = {K_54778, q2_54779, ({ Value t113771 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t113771, e_54783); }), made(SHAPE(213), {Value((((e_54783 == 0.0) || (e_54783 > 2.0)) ? 1.0 : (-1.0))), ((e_54783 < 3.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_54783)}; call(G.one2_744, undefined, t113770, uint32_t(5)); });
} }
}
return undefined;
}
// mast 19791
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value i_55043 = c[0]; 
return Value(equal(({ const Value t114483[] = {TX(35), i_55043}; call(G.kindOf_603, undefined, t114483, uint32_t(2)); }), TX(131)));
}
// limb 21030
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55168 = c[0]; Value b_55169 = c[1]; Value p_55170 = c[2]; Value q2_55171 = c[3]; Value s2_55172 = c[4]; 
double dx_55173 = ({ Value t114635 = element(b_55169, 0.0); (num(t114635) - num(element(a2_55168, 0.0))); }); double dy_55174 = ({ Value t114636 = element(b_55169, 1.0); (num(t114636) - num(element(a2_55168, 1.0))); }); Value d_55175 = ({ const Value t114637[] = {({ const Value t114639 = ({ const Value t114638[] = {Value(dx_55173), Value(dy_55174)}; call(G.hypot_819, undefined, t114638, uint32_t(2)); }); truthy(t114639) ? t114639 : Value(0.000001); }), Value((num(add(p_55170, q2_55171)) * 0.999))}; call(G.min_817, undefined, t114637, uint32_t(2)); }); Value D10_55176 = ({ const Value t114641 = ({ const Value t114640[] = {Value(dx_55173), Value(dy_55174)}; call(G.hypot_819, undefined, t114640, uint32_t(2)); }); truthy(t114641) ? t114641 : Value(0.000001); }); double u_55177 = ({ double t114644 = ({ double t114643 = ({ double t114642 = (num(p_55170) * num(p_55170)); (t114642 - (num(q2_55171) * num(q2_55171))); }); (t114643 + (num(d_55175) * num(d_55175))); }); (t114644 / (2.0 * num(d_55175))); }); Value v_55178 = ({ const Value t114645[] = {({ const Value t114646[] = {Value(0.0), Value(((num(p_55170) * num(p_55170)) - (u_55177 * u_55177)))}; call(G.max_818, undefined, t114646, uint32_t(2)); })}; call(G.sqrt_820, undefined, t114645, uint32_t(1)); });
return listed({a2_55168, listed({Value(({ Value t114648 = ({ Value t114647 = element(a2_55168, 0.0); add(t114647, Value(((dx_55173 / num(D10_55176)) * u_55177))); }); (num(t114648) - (((dy_55174 / num(D10_55176)) * num(v_55178)) * num(s2_55172))); })), ({ Value t114650 = ({ Value t114649 = element(a2_55168, 1.0); add(t114649, Value(((dy_55174 / num(D10_55176)) * u_55177))); }); add(t114650, Value((((dx_55173 / num(D10_55176)) * num(v_55178)) * num(s2_55172)))); })}), listed({({ Value t114651 = element(a2_55168, 0.0); add(t114651, Value(((dx_55173 / num(D10_55176)) * num(d_55175)))); }), ({ Value t114652 = element(a2_55168, 1.0); add(t114652, Value(((dy_55174 / num(D10_55176)) * num(d_55175)))); })})});
}
// skis 21252
Value w8197(const Call& c) { (void)c;     Value c2_55209 = c[0]; Value a2_55210 = c[1]; Value b_55211 = c[2]; Value y_55212 = c[3]; 
for (Walk t114714(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t114714.next();) { const Value t114715 = listOf(t114714.now()); Value u_55213 = element(t114715, 0.0); Value d_55214 = element(t114715, 1.0);
{
(void)({ const Value t114716 = c2_55209; ({ const Value t114717[] = {add(Value((num(a2_55210) - 0.1)), d_55214), add(add(y_55212, Value(0.1)), u_55213)}; invoke(t114716, NM(181), SITE(75560), t114717, uint32_t(2)); }); });
(void)({ const Value t114718 = c2_55209; ({ const Value t114719[] = {Value((num(add(b_55211, Value(0.25))) - num(d_55214))), add(add(y_55212, Value(0.1)), u_55213)}; invoke(t114718, NM(180), SITE(75561), t114719, uint32_t(2)); }); });
(void)({ const Value t114720 = c2_55209; ({ const Value t114721[] = {Value((num(add(b_55211, Value(0.4))) - num(d_55214))), add(add(y_55212, Value(0.1)), u_55213), Value((num(add(b_55211, Value(0.46))) - num(d_55214))), add(add(y_55212, Value(0.2)), u_55213)}; invoke(t114720, NM(227), SITE(75562), t114721, uint32_t(4)); }); });
}
}
(void)({ const Value t114722 = c2_55209; ({ const Value t114723[] = {add(a2_55210, Value(0.3)), y_55212}; invoke(t114722, NM(181), SITE(75563), t114723, uint32_t(2)); }); });
(void)({ const Value t114724 = c2_55209; ({ const Value t114725[] = {add(a2_55210, Value(0.3)), add(y_55212, Value(0.26))}; invoke(t114724, NM(180), SITE(75564), t114725, uint32_t(2)); }); });
(void)({ const Value t114726 = c2_55209; ({ const Value t114727[] = {Value((num(b_55211) - 0.2)), y_55212}; invoke(t114726, NM(181), SITE(75565), t114727, uint32_t(2)); }); });
(void)({ const Value t114728 = c2_55209; ({ const Value t114729[] = {Value((num(b_55211) - 0.2)), add(y_55212, Value(0.26))}; invoke(t114728, NM(180), SITE(75566), t114729, uint32_t(2)); }); });
return undefined;
}
// function 22480
Value w8257(const Call& c) { (void)c;   const Value s2_55396 = c.fn->held_()[0];  Value o_55409 = c[0]; 
return ({ const Value t115267 = ({ const Value t115265 = ({ const Value t115264 = ({ const Value t115263 = ({ const Value t115262 = get(o_55409, NM(2778), SITE(76088)); !truthy(t115262) ? t115262 : Value(less(get(o_55409, NM(139), SITE(76089)), Value(0.0), 1)); }); !truthy(t115263) ? t115263 : Value(!truthy(get(o_55409, NM(541), SITE(76090)))); }); !truthy(t115264) ? t115264 : Value(((num(get(o_55409, NM(77), SITE(76091))) - num(s2_55396)) < 260.0)); }); !truthy(t115265) ? t115265 : Value(((num(get(o_55409, NM(77), SITE(76092))) - num(s2_55396)) > (-650.0))); }); !truthy(t115267) ? t115267 : Value((({ Value t115266 = get(o_55409, NM(77), SITE(76093)); less(t115266, add(s2_55396, Value(30.0)), 0); }) || less(get(o_55409, NM(53), SITE(76094)), Value(0.1), 1))); });
}
// badge 22644
Value w8271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55506 = c[0]; 
(void)({ const Value t115539 = global(NM(50), SITE(76365)); ({ const Value t115540[] = {o_55506, ({ const Value t115541[] = {get(get(self, NM(550), SITE(76366)), NM(550), SITE(76367)), ({ const Value t115542[] = {get(get(self, NM(550), SITE(76368)), NM(4), SITE(76369)), get(o_55506, NM(77), SITE(76370))}; call(G.policeAt_912, undefined, t115542, uint32_t(2)); })}; call(G.cop_932, undefined, t115541, uint32_t(2)); })}; invoke(t115539, NM(443), SITE(76371), t115540, uint32_t(2)); }); });
return undefined;
}
// reach7 22779
double f8294(Value o_55600, Value T5_55593) { 
return std::fabs(({ Value t115817 = get(o_55600, NM(77), SITE(76648)); (num(t115817) - num(get(T5_55593, NM(77), SITE(76649)))); }));
}
// every 22834
Value w8302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55615 = c[0]; Value t115848 = c[1]; if (t115848.undef()) t115848 = Value(1.0); Value k_55616 = t115848; 
Value share8_55617 = ({ const Value t115849[] = {({ const Value t115850 = get(st4_55615, NM(60), SITE(76681)); !t115850.none() ? t115850 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_224, undefined, t115849, uint32_t(3)); }); double m3_55618 = (((60.0 * num(({ Value t115853 = G.EVERY2_934; element(t115853, ({ const Value t115851[] = {Value(Jround(num(({ const Value t115852 = get(st4_55615, NM(438), SITE(76682)); !t115852.none() ? t115852 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_224, undefined, t115851, uint32_t(3)); })); }))) * num(k_55616)) / num(share8_55617));
return Value((m3_55618 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t115854 = self; invoke(t115854, NM(1295), SITE(76683), nullptr, uint32_t(0)); }))))))))));
}
// step 22879
Value w8307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55639 = c[0]; Value s2_55640 = c[1]; Value v_55641 = c[2]; Value q2_55642 = c[3]; Value N8_55643 = c[4]; Value st4_55644 = c[5]; Value here3_55645 = c[6]; 
Value T5_55646 = get(self, NM(550), SITE(76744)); Value l_55647 = get(T5_55646, NM(198), SITE(76745)); Value time_55648 = get(T5_55646, NM(148), SITE(76746));
(void)({ const Value t115889 = s2_55640; set(T5_55646, NM(77), t115889, SITE(76747)); t115889; });
(void)({ const Value t115890 = v_55641; set(T5_55646, NM(182), t115890, SITE(76748)); t115890; });
(void)({ const double t115891 = 1.0; set(T5_55646, NM(139), Value(t115891), SITE(76749)); t115891; });
(void)({ const Value t115892 = q2_55642; set(T5_55646, NM(581), t115892, SITE(76750)); t115892; });
(void)({ const Value t115893 = get(T5_55646, NM(951), SITE(76751)); set(T5_55646, NM(53), t115893, SITE(76752)); t115893; });
Value was_55649 = get(self, NM(2785), SITE(76753));
(void)({ const Value t115894 = null; set(self, NM(2785), t115894, SITE(76754)); t115894; });
for (Walk t115895(l_55647); t115895.next();) { Value o_55652 = t115895.now();
if (less(get(o_55652, NM(2786), SITE(76755)), Value(0.0), 1)) {
(void)({ const Value t115896 = o_55652; const Value t115898 = get(t115896, NM(2786), SITE(76756)); const double t115899 = (num(t115898) - num(dt_55639)); set(t115896, NM(2786), Value(t115899), SITE(76757)); t115899; });
} else {
if (({ Value t115900 = get(o_55652, NM(2057), SITE(76758)); !equal(t115900, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t115901 = ({ 0.0; undefined; }); set(o_55652, NM(2057), t115901, SITE(76759)); t115901; });
(void)({ const bool t115902 = false; set(o_55652, NM(1050), Value(t115902), SITE(76760)); t115902; });
}
}
}
}
bool open11_55650 = ((((((equal(N8_55643, Value(1.0)) && !truthy(get(here3_55645, NM(124), SITE(76761)))) && !truthy(get(here3_55645, NM(471), SITE(76762)))) && !truthy(get(st4_55644, NM(879), SITE(76763)))) && less(v_55641, Value(13.0), 1)) && !truthy(get(get(T5_55646, NM(630), SITE(76764)), NM(2773), SITE(76765)))) && !truthy(lengthOf(get(T5_55646, NM(2787), SITE(76766)), SITE(76767))));
if (equal(get(self, NM(514), SITE(76768)), null)) {
{
(void)({ const double t115907 = ({ Value t115906 = ({ const Value t115903 = self; ({ const Value t115904[] = {st4_55644}; invoke(t115903, NM(319), SITE(76769), t115904, uint32_t(1)); }); }); (num(t115906) * (0.3 + (0.7 * num(({ const Value t115905 = self; invoke(t115905, NM(1295), SITE(76770), nullptr, uint32_t(0)); }))))); }); set(self, NM(514), Value(t115907), SITE(76771)); t115907; });
(void)({ const Value t115910 = ({ const Value t115908 = self; ({ const Value t115909[] = {st4_55644, Value(2.2)}; invoke(t115908, NM(319), SITE(76772), t115909, uint32_t(2)); }); }); set(self, NM(1457), t115910, SITE(76773)); t115910; });
}
}
if ((open11_55650 && less(get(T5_55646, NM(950), SITE(76774)), Value(0.02), 1))) {
{
(void)({ const Value t115911 = self; const Value t115913 = get(t115911, NM(514), SITE(76775)); const double t115914 = (num(t115913) - num(dt_55639)); set(t115911, NM(514), Value(t115914), SITE(76776)); t115914; });
(void)({ const Value t115915 = self; const Value t115917 = get(t115915, NM(1457), SITE(76777)); const double t115918 = (num(t115917) - num(dt_55639)); set(t115915, NM(1457), Value(t115918), SITE(76778)); t115918; });
}
}
if (((equal(N8_55643, Value(1.0)) && !truthy(get(st4_55644, NM(879), SITE(76779)))) && !truthy(get(get(T5_55646, NM(579), SITE(76780)), NM(126), SITE(76781))))) {
(void)({ const Value t115919 = self; ({ const Value t115920[] = {dt_55639, s2_55640, v_55641, st4_55644, Value(open11_55650), time_55648}; invoke(t115919, NM(414), SITE(76782), t115920, uint32_t(6)); }); });
} else {
(void)({ const Value t115921 = null; set(self, NM(1174), t115921, SITE(76783)); t115921; });
}
if (((((equal(N8_55643, Value(1.0)) && !truthy(get(st4_55644, NM(879), SITE(76784)))) && !truthy(get(get(T5_55646, NM(579), SITE(76785)), NM(126), SITE(76786)))) && less(v_55641, Value(3.0), 2)) && less(get(T5_55646, NM(951), SITE(76787)), Value(0.3), 1))) {
{
for (Walk t115922(l_55647); t115922.next();) { Value o_55653 = t115922.now();
if ((less(get(o_55653, NM(139), SITE(76788)), Value(0.0), 0) && !truthy(get(o_55653, NM(541), SITE(76789))))) {
{
double d_55654 = (num(get(o_55653, NM(77), SITE(76790))) - num(s2_55640));
if (((d_55654 > (((-num(({ Value t115923 = get(o_55653, NM(58), SITE(76791)); add(t115923, get(T5_55646, NM(58), SITE(76792))); }))) / 2.0) - 1.0)) && (d_55654 < (40.0 + (num(get(o_55653, NM(182), SITE(76793))) * 3.2))))) {
{
(void)({ const Value t115924 = self; ({ const Value t115925[] = {o_55653, Value((-0.72)), Value(0.5), Value(true)}; invoke(t115924, NM(2057), SITE(76794), t115925, uint32_t(4)); }); });
if ((less(get(o_55653, NM(182), SITE(76795)), Value(6.0), 1) && (d_55654 > 0.0))) {
(void)({ const double t115927 = Jmax(num(({ const Value t115926 = get(o_55653, NM(1984), SITE(76796)); truthy(t115926) ? t115926 : Value(0.0); })), 0.2); set(o_55653, NM(1984), Value(t115927), SITE(76797)); t115927; });
}
}
}
}
}
}
}
}
for (Walk t115928(l_55647); t115928.next();) { Value o_55655 = t115928.now();
if (((((!truthy(get(o_55655, NM(541), SITE(76798))) && (({ Value t115929 = get(o_55655, NM(2788), SITE(76799)); equal(t115929, ({ 0.0; undefined; })); }) || (less(get(o_55655, NM(2789), SITE(76800)), time_55648, 1) && less(({ const Value t115930 = self; ({ const Value t115931[] = {o_55655}; invoke(t115930, NM(537), SITE(76801), t115931, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_55655, NM(182), SITE(76802)), Value(4.0), 1) || !truthy(get(get(get(T5_55646, NM(4), SITE(76803)), NM(78), SITE(76804)), NM(2790), SITE(76805))))) && less((less(get(o_55655, NM(139), SITE(76810)), Value(0.0), 1) ? get(get(o_55655, NM(581), SITE(76806)), NM(140), SITE(76807)) : get(get(o_55655, NM(581), SITE(76808)), NM(250), SITE(76809))), Value(1.5), 0)) && less(({ const Value t115932 = self; ({ const Value t115933[] = {o_55655}; invoke(t115932, NM(537), SITE(76811), t115933, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t115934 = self; ({ const Value t115935[] = {o_55655, dt_55639, st4_55644, s2_55640, v_55641}; invoke(t115934, NM(2791), SITE(76812), t115935, uint32_t(5)); }); });
}
}
if (((((equal(N8_55643, Value(1.0)) && !truthy(get(st4_55644, NM(879), SITE(76813)))) && !truthy(get(get(T5_55646, NM(579), SITE(76814)), NM(126), SITE(76815)))) && less(v_55641, Value(3.0), 1)) && (less(get(T5_55646, NM(951), SITE(76816)), Value(0.15), 1) || less(get(T5_55646, NM(552), SITE(76817)), Value(0.3), 1)))) {
(void)({ const Value t115936 = self; ({ const Value t115937[] = {T5_55646, dt_55639, st4_55644, s2_55640, v_55641}; invoke(t115936, NM(2791), SITE(76818), t115937, uint32_t(5)); }); });
}
if (truthy(({ const Value t115939 = ({ const Value t115938 = was_55649; !truthy(t115938) ? t115938 : Value(!truthy(get(self, NM(2785), SITE(76819)))); }); !truthy(t115939) ? t115939 : Value(less(get(was_55649, NM(53), SITE(76820)), Value(0.0), 0)); }))) {
(void)({ const Value t115942 = ((({ const double t115941 = (num(({ const Value t115940 = get(was_55649, NM(12), SITE(76821)); !t115940.none() ? t115940 : Value(0.5); })) - num(dt_55639)); set(was_55649, NM(12), Value(t115941), SITE(76822)); t115941; }) > 0.0) ? was_55649 : null); set(self, NM(2785), t115942, SITE(76823)); t115942; });
}
if (truthy(({ const Value t115947 = get(self, NM(1750), SITE(76824)); !truthy(t115947) ? t115947 : Value((({ const Value t115943 = get(self, NM(1750), SITE(76825)); const Value t115945 = get(t115943, NM(147), SITE(76826)); const double t115946 = (num(t115945) - num(dt_55639)); set(t115943, NM(147), Value(t115946), SITE(76827)); t115946; }) < 0.0)); }))) {
(void)({ const Value t115948 = null; set(self, NM(1750), t115948, SITE(76828)); t115948; });
}
for (Walk t115949(get(self, NM(2396), SITE(76829))); t115949.next();) { const Value t115950 = listOf(t115949.now()); Value o_55656 = element(t115950, 0.0); Value e_55657 = element(t115950, 1.0);
if ((!truthy(({ const Value t115951 = l_55647; ({ const Value t115952[] = {o_55656}; invoke(t115951, NM(292), SITE(76830), t115952, uint32_t(1)); }); })) || ((num(time_55648) - num(get(e_55657, NM(147), SITE(76831)))) > 30.0))) {
(void)({ const Value t115953 = get(self, NM(2396), SITE(76832)); ({ const Value t115954[] = {o_55656}; invoke(t115953, NM(516), SITE(76833), t115954, uint32_t(1)); }); });
}
}
for (Walk t115955(l_55647); t115955.next();) { Value o_55658 = t115955.now();
if (!truthy(get(o_55658, NM(541), SITE(76834)))) {
{
Value z2_55659 = ({ const Value t115956 = get(T5_55646, NM(4), SITE(76835)); ({ const Value t115957[] = {get(o_55658, NM(77), SITE(76836)), get(o_55658, NM(53), SITE(76837)), get(o_55658, NM(139), SITE(76838))}; invoke(t115956, NM(133), SITE(76839), t115957, uint32_t(3)); }); });
(void)({ const Value t115964 = ({ const Value t115958[] = {Value((less(get(o_55658, NM(139), SITE(76844)), Value(0.0), 1) ? ((num(({ const Value t115959 = T5_55646; ({ const Value t115960[] = {get(o_55658, NM(581), SITE(76840))}; invoke(t115959, NM(2792), SITE(76841), t115960, uint32_t(1)); }); })) - num(z2_55659)) + 0.85) : ({ Value t115963 = add(z2_55659, Value(0.85)); (num(t115963) - num(({ const Value t115961 = T5_55646; ({ const Value t115962[] = {get(o_55658, NM(581), SITE(76842))}; invoke(t115961, NM(2793), SITE(76843), t115962, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t115958, uint32_t(3)); }); set(o_55658, NM(1315), t115964, SITE(76845)); t115964; });
}
}
}
Value z_55651 = add(Value(30.0), ({ const Value t115965[] = {q2_55642, get(T5_55646, NM(951), SITE(76846))}; call(G.oursAt_241, undefined, t115965, uint32_t(2)); }));
(void)({ const Value t115973 = (truthy(get(st4_55644, NM(879), SITE(76850))) ? Value((num(({ const Value t115966 = get(st4_55644, NM(1313), SITE(76847)); truthy(t115966) ? t115966 : Value(0.0); })) * 0.9)) : (less(v_55641, Value(2.0), 0) ? Value(0.0) : ({ const Value t115967[] = {Value((({ double t115972 = (num(({ const Value t115968 = T5_55646; ({ const Value t115969[] = {q2_55642}; invoke(t115968, NM(2792), SITE(76848), t115969, uint32_t(1)); }); })) - num(z_55651)); Jmax(t115972, (num(z_55651) - num(({ const Value t115970 = T5_55646; ({ const Value t115971[] = {q2_55642}; invoke(t115970, NM(2793), SITE(76849), t115971, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t115967, uint32_t(3)); }))); set(self, NM(1315), t115973, SITE(76851)); t115973; });
return undefined;
}
// meets 24389
Value w8438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56426 = c[0]; Value dt_56427 = c[1]; Value s2_56428 = c[2]; Value v_56429 = c[3]; Value d_56430 = c[4]; Value half5_56431 = c[5]; 
Value T5_56432 = get(self, NM(550), SITE(78862));
if (less(d_56430, Value((-num(half5_56431))), 0)) {
{
if (({ Value t117925 = get(o_56426, NM(2788), SITE(78863)); !equal(t117925, ({ 0.0; undefined; })); })) {
(void)({ const Value t117926 = self; ({ const Value t117927[] = {o_56426}; invoke(t117926, NM(465), SITE(78864), t117927, uint32_t(1)); }); });
}
return undefined;
}
}
double t_56433 = ({ double t117928 = Jmax(0.0, (num(d_56430) - num(half5_56431))); (t117928 / Jmax(2.0, num(add(v_56429, get(o_56426, NM(182), SITE(78865)))))); });
if ((t_56433 > 4.6)) {
{
if ((({ Value t117929 = get(o_56426, NM(2788), SITE(78866)); !equal(t117929, ({ 0.0; undefined; })); }) && !less(get(o_56426, NM(2786), SITE(78867)), Value(0.0), 1))) {
(void)({ const Value t117930 = ({ 0.0; undefined; }); set(o_56426, NM(2788), t117930, SITE(78868)); t117930; });
}
return undefined;
}
}
double far7_56434 = ({ double t117931 = (2.0 * num(half5_56431)); (t117931 / Jmax(2.0, num(add(v_56429, get(o_56426, NM(182), SITE(78869)))))); }); Value B13_56435 = ({ const Value t117932 = self; ({ const Value t117933[] = {Value(t_56433), Value((t_56433 + far7_56434)), o_56426}; invoke(t117932, NM(1196), SITE(78870), t117933, uint32_t(3)); }); }); Value z_56436 = ({ const Value t117934 = get(T5_56432, NM(4), SITE(78871)); ({ const Value t117935[] = {get(o_56426, NM(77), SITE(78872)), get(o_56426, NM(53), SITE(78873)), Value((-1.0))}; invoke(t117934, NM(133), SITE(78874), t117935, uint32_t(3)); }); }); double y_56437 = ({ double t117936 = (num(z_56436) - G.OURS_233); (t117936 / G.LANE_232); }); bool mine5_56438 = ({ double t117941 = std::fabs((y_56437 - num(({ const Value t117937 = self; ({ const Value t117938[] = {get(T5_56432, NM(951), SITE(78875))}; invoke(t117937, NM(8), SITE(78876), t117938, uint32_t(1)); }); })))); less(Value(t117941), ({ const Value t117939 = self; ({ const Value t117940[] = {o_56426}; invoke(t117939, NM(212), SITE(78877), t117940, uint32_t(1)); }); }), 0); }); Value hit2_56439 = ({ const Value t117942 = self; ({ const Value t117943[] = {o_56426, B13_56435, z_56436}; invoke(t117942, NM(1884), SITE(78878), t117943, uint32_t(3)); }); });
if (truthy(({ const Value t117947 = ({ const bool t117944 = mine5_56438; t117944 ? Value(t117944) : hit2_56439; }); !truthy(t117947) ? t117947 : ({ const Value t117945 = T5_56432; ({ const Value t117946[] = {o_56426, Value(t_56433)}; invoke(t117945, NM(2799), SITE(78879), t117946, uint32_t(2)); }); }); }))) {
{
(void)({ const double t117949 = Jmax(num(({ const Value t117948 = get(o_56426, NM(219), SITE(78880)); truthy(t117948) ? t117948 : Value(0.0); })), 0.3); set(o_56426, NM(219), Value(t117949), SITE(78881)); t117949; });
if (!truthy(get(o_56426, NM(2844), SITE(78882)))) {
{
(void)({ const double t117950 = 1.0; set(o_56426, NM(2844), Value(t117950), SITE(78883)); t117950; });
(void)({ const Value t117951 = self; ({ const Value t117952[] = {o_56426, Value(G.LONG_882), TX(6744), Value(0.2)}; invoke(t117951, NM(2175), SITE(78884), t117952, uint32_t(4)); }); });
}
}
}
}
if (({ Value t117953 = get(o_56426, NM(2788), SITE(78885)); !equal(t117953, ({ 0.0; undefined; })); })) {
{
Value to_56445 = ({ const Value t117954 = get(T5_56432, NM(4), SITE(78886)); ({ const Value t117955[] = {get(o_56426, NM(77), SITE(78887)), Value(({ Value t117956 = get(o_56426, NM(2788), SITE(78888)); (num(t117956) - num(get(get(o_56426, NM(581), SITE(78889)), NM(250), SITE(78890)))); })), Value((-1.0))}; invoke(t117954, NM(133), SITE(78891), t117955, uint32_t(3)); }); });
if (truthy(({ const Value t117960 = ({ const Value t117957 = self; ({ const Value t117958[] = {o_56426, B13_56435, to_56445, Value(0.05)}; invoke(t117957, NM(1884), SITE(78892), t117958, uint32_t(4)); }); }); !truthy(t117960) ? t117960 : Value(!({ Value t117959 = get(o_56426, NM(1660), SITE(78893)); less(t117959, get(T5_56432, NM(148), SITE(78894)), 1); })); }))) {
{
Value r4_56446 = ({ const Value t117961 = self; ({ const Value t117962[] = {o_56426, Value(t_56433), B13_56435, Value(((t_56433 + far7_56434) + 1.6))}; invoke(t117961, NM(105), SITE(78895), t117962, uint32_t(4)); }); });
if (truthy(r4_56446)) {
{
(void)({ const Value t117963 = add(get(T5_56432, NM(148), SITE(78896)), Value(0.2)); set(o_56426, NM(1660), t117963, SITE(78897)); t117963; });
(void)({ const Value t117964 = self; ({ const Value t117965[] = {o_56426, r4_56446, Value(t_56433), (truthy(get(r4_56446, NM(879), SITE(78898))) ? TX(6747) : TX(6748))}; invoke(t117964, NM(2832), SITE(78899), t117965, uint32_t(4)); }); });
}
}
}
}
if ((t_56433 < 1.9)) {
{
double step4_56447 = (({ Value t117968 = ({ const Value t117966 = get(self, NM(631), SITE(78900)); ({ const Value t117967[] = {o_56426}; invoke(t117966, NM(1614), SITE(78901), t117967, uint32_t(1)); }); }); (num(t117968) * G.LANE_232); }) * t_56433); Value z1_56448 = add(z_56436, ({ const Value t117969[] = {Value((num(to_56445) - num(z_56436))), Value((-step4_56447)), Value(step4_56447)}; call(G.clamp4_224, undefined, t117969, uint32_t(3)); }));
(void)({ const Value t117973 = (truthy(({ const Value t117971 = self; ({ const Value t117972[] = {o_56426, B13_56435, z1_56448, Value(0.0)}; invoke(t117971, NM(1884), SITE(78903), t117972, uint32_t(4)); }); })) ? z1_56448 : ({ const Value t117970 = get(o_56426, NM(2826), SITE(78902)); !truthy(t117970) ? t117970 : Value(Jmax(num(z1_56448), num(z_56436))); })); set(o_56426, NM(2826), t117973, SITE(78904)); t117973; });
}
}
(void)({ const Value t117974 = get(T5_56432, NM(859), SITE(78905)); ({ const Value t117975[] = {o_56426, get(o_56426, NM(2788), SITE(78906)), Value(0.5), Value(true)}; invoke(t117974, NM(2057), SITE(78907), t117975, uint32_t(4)); }); });
if (truthy(get(o_56426, NM(2830), SITE(78908)))) {
(void)({ const double t117977 = Jmax(num(({ const Value t117976 = get(o_56426, NM(1984), SITE(78909)); truthy(t117976) ? t117976 : Value(0.0); })), 0.2); set(o_56426, NM(1984), Value(t117977), SITE(78910)); t117977; });
}
if (((({ double t117982 = std::fabs((y_56437 - num(({ const Value t117978 = self; ({ const Value t117979[] = {get(T5_56432, NM(951), SITE(78911))}; invoke(t117978, NM(8), SITE(78912), t117979, uint32_t(1)); }); })))); (t117982 < (num(({ const Value t117980 = self; ({ const Value t117981[] = {o_56426}; invoke(t117980, NM(212), SITE(78913), t117981, uint32_t(1)); }); })) - 0.1)); }) && (t_56433 < 0.3)) && less(get(o_56426, NM(182), SITE(78914)), Value(3.0), 1))) {
(void)({ const Value t117983 = o_56426; const Value t117985 = get(t117983, NM(53), SITE(78915)); const Value t117986 = add(t117985, Value((((less(Value(y_56437), ({ const Value t117987 = self; ({ const Value t117988[] = {get(T5_56432, NM(951), SITE(78916))}; invoke(t117987, NM(8), SITE(78917), t117988, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_56427)))); set(t117983, NM(53), t117986, SITE(78918)); t117986; });
}
return undefined;
}
}
if (!truthy(hit2_56439)) {
return undefined;
}
double nerve_56440 = (0.2 + (1.5 * num(({ const Value t117989 = self; ({ const Value t117990[] = {o_56426}; invoke(t117989, NM(2829), SITE(78919), t117990, uint32_t(1)); }); })))); Value r_56441 = ({ const Value t117991 = self; ({ const Value t117992[] = {o_56426, Value(t_56433), B13_56435, Value(((t_56433 + far7_56434) + 1.6))}; invoke(t117991, NM(105), SITE(78920), t117992, uint32_t(4)); }); });
if (truthy(r_56441)) {
{
if ((less(get(r_56441, NM(2817), SITE(78921)), Value(nerve_56440), 1) || less(get(r_56441, NM(881), SITE(78922)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t117997 = ({ const bool t117993 = ((std::fabs(num(v_56429)) < 4.0) && less(get(o_56426, NM(182), SITE(78923)), Value(7.0), 0)); !t117993 ? Value(t117993) : get(r_56441, NM(2818), SITE(78924)); }); !truthy(t117997) ? t117997 : Value((({ double t117996 = ({ Value t117995 = ({ const Value t117994 = get(o_56426, NM(545), SITE(78925)); truthy(t117994) ? t117994 : Value(0.0); }); (num(t117995) * num(get(o_56426, NM(139), SITE(78926)))); }); (t117996 * (num(get(r_56441, NM(133), SITE(78927))) - num(z_56436))); }) < (-0.05))); }))) {
{
(void)({ const Value t117998 = add(get(T5_56432, NM(148), SITE(78928)), Value(0.2)); set(o_56426, NM(356), t117998, SITE(78929)); t117998; });
return undefined;
}
}
(void)({ const Value t117999 = self; ({ const Value t118000[] = {o_56426, r_56441, Value(t_56433), (truthy(get(r_56441, NM(879), SITE(78930))) ? TX(6747) : TX(6748))}; invoke(t117999, NM(2832), SITE(78931), t118000, uint32_t(4)); }); });
if (truthy(get(r_56441, NM(879), SITE(78932)))) {
({ const Value t118001 = get(self, NM(1875), SITE(78933)); const Value t118003 = get(t118001, NM(117), SITE(78934)); const double t118004 = (num(t118003) + 1.0); set(t118001, NM(117), Value(t118004), SITE(78935)); t118004; });
}
return undefined;
}
}
if ((std::fabs(num(v_56429)) < 4.0)) {
{
(void)({ const Value t118005 = add(get(T5_56432, NM(148), SITE(78936)), Value(0.2)); set(o_56426, NM(356), t118005, SITE(78937)); t118005; });
return undefined;
}
}
if ((t_56433 > 1.9)) {
return undefined;
}
Value E2_56442 = ({ const Value t118006 = get(self, NM(631), SITE(78938)); ({ const Value t118007[] = {o_56426, Value(1.0)}; invoke(t118006, NM(1328), SITE(78939), t118007, uint32_t(2)); }); }); Value h4_56443 = ({ const Value t118008[] = {o_56426}; call(G.halfOf_957, undefined, t118008, uint32_t(1)); }); Value up6_56444 = ({ const Value t118009 = get(self, NM(631), SITE(78940)); ({ const Value t118010[] = {o_56426, ((less(z_56436, Value((num(({ Value t118011 = get(B13_56435, NM(120), SITE(78943)); add(t118011, get(B13_56435, NM(121), SITE(78944))); })) / 2.0)), 1) || less(get(get(T5_56432, NM(485), SITE(78945)), NM(140), SITE(78946)), Value(1.5), 0)) ? Value(((num(get(E2_56442, NM(654), SITE(78941))) - num(h4_56443)) - 0.05)) : add(add(get(E2_56442, NM(1084), SITE(78942)), h4_56443), Value(0.05)))}; invoke(t118009, NM(3), SITE(78947), t118010, uint32_t(2)); }); });
({ const Value t118012 = get(self, NM(1875), SITE(78948)); const Value t118014 = get(t118012, NM(117), SITE(78949)); const double t118015 = (num(t118014) + 1.0); set(t118012, NM(117), Value(t118015), SITE(78950)); t118015; });
(void)({ const double t118016 = 1.0; set(self, NM(2277), Value(t118016), SITE(78951)); t118016; });
(void)({ const Value t118017 = TX(6748); set(self, NM(1297), t118017, SITE(78952)); t118017; });
(void)({ const double t118019 = Jmax(num(({ const Value t118018 = get(o_56426, NM(1984), SITE(78953)); truthy(t118018) ? t118018 : Value(0.0); })), 0.5); set(o_56426, NM(1984), Value(t118019), SITE(78954)); t118019; });
(void)({ const Value t118020 = self; ({ const Value t118021[] = {o_56426, made(SHAPE(1399), {up6_56444, Value(false), Value(true)}), Value(t_56433), TX(6748)}; invoke(t118020, NM(2832), SITE(78955), t118021, uint32_t(4)); }); });
if ((!truthy(get(self, NM(318), SITE(78956))) && less(get(get(T5_56432, NM(485), SITE(78957)), NM(140), SITE(78958)), Value(1.5), 0))) {
{
(void)({ const double t118022 = 0.5; set(self, NM(2824), Value(t118022), SITE(78959)); t118022; });
for (Walk t118023(get(T5_56432, NM(198), SITE(78960))); t118023.next();) { Value q2_56449 = t118023.now();
if ((((less(get(q2_56449, NM(139), SITE(78961)), Value(0.0), 1) && !truthy(get(q2_56449, NM(541), SITE(78962)))) && ({ double t118025 = std::fabs((num(get(q2_56449, NM(77), SITE(78963))) - num(s2_56428))); (t118025 < ((num(({ Value t118024 = get(q2_56449, NM(58), SITE(78964)); add(t118024, get(T5_56432, NM(58), SITE(78965))); })) / 2.0) + 12.0)); })) && less(get(q2_56449, NM(53), SITE(78966)), Value(0.5), 0))) {
(void)({ const Value t118026 = get(T5_56432, NM(859), SITE(78967)); ({ const Value t118027[] = {q2_56449, Value((-0.22)), Value(0.5), Value(true)}; invoke(t118026, NM(2057), SITE(78968), t118027, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// pace 24672
Value w8460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56542 = c[0]; 
return (truthy(get(p_56542, NM(124), SITE(79279))) ? get(get(get(self, NM(550), SITE(79267)), NM(927), SITE(79268)), NM(124), SITE(79269)) : ({ const Value t118318 = ({ const Value t118317 = ({ const bool t118315 = !equal(get(p_56542, NM(428), SITE(79270)), TX(196)); !t118315 ? Value(t118315) : get(({ Value t118314 = get(get(get(self, NM(4), SITE(79271)), NM(78), SITE(79272)), NM(408), SITE(79273)); element(t118314, get(p_56542, NM(393), SITE(79274))); }), NM(500), SITE(79275)); }); truthy(t118317) ? t118317 : ({ Value t118316 = get(get(self, NM(550), SITE(79276)), NM(927), SITE(79277)); element(t118316, get(p_56542, NM(428), SITE(79278))); }); }); truthy(t118318) ? t118318 : Value(25.0); }));
}
// constructor 25802
Value w8524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_57027 = c[0]; Value n3_57028 = c[1]; Value R4_57029 = c[2]; Value dx_57030 = c[3]; 
(void)({ const Value t120128 = sd_57027; set(self, NM(1623), t120128, SITE(81459)); t120128; });
(void)({ const Value t120129 = n3_57028; set(self, NM(140), t120129, SITE(81460)); t120129; });
(void)({ const Value t120130 = R4_57029; set(self, NM(115), t120130, SITE(81461)); t120130; });
(void)({ const Value t120131 = dx_57030; set(self, NM(252), t120131, SITE(81462)); t120131; });
(void)({ const Value t120135 = ({ const Value t120133 = ({ const Value t120132[] = {Value(1024.0)}; construct(global(NM(1311), SITE(81463)), t120132, uint32_t(1)); }); ({ const Value t120134[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t120133, NM(176), SITE(81464), t120134, uint32_t(1)); }); }); set(self, NM(135), t120135, SITE(81465)); t120135; });
(void)({ const Value t120137 = ({ const Value t120136[] = {Value(1024.0)}; construct(global(NM(528), SITE(81466)), t120136, uint32_t(1)); }); set(self, NM(197), t120137, SITE(81467)); t120137; });
(void)({ const Value t120138 = construct(global(NM(412), SITE(81468)), nullptr, uint32_t(0)); set(self, NM(2525), t120138, SITE(81469)); t120138; });
return self;
}
// thumb 26138
Value w8544(const Call& c) { Globals& G = *now_; (void)c;     Value t_57085 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.48), Value((-0.04))}), G.E_1020, Value((0.1 * num(({ const Value t120210[] = {Value((num(t_57085) * 4.0))}; call(G.sin2_1006, undefined, t120210, uint32_t(1)); }))))});
}
// function 31787
Value w8871(const Call& c) { (void)c;     Value __58158 = c[0]; Value e_58159 = c[1]; 
return listed({listed({Value((4.6 + (num(e_58159) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_58159) * 0.72))), Value(1.5)})});
}
// shop 32278
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value K_58259 = c[0]; Value i_58260 = c[1]; Value B13_58261 = c[2]; Value T5_58262 = c[3]; 
(void)({ const Value t123007 = B13_58261; ({ const Value t123008[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t123009 = T5_58262; ({ const Value t123010[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t123009, NM(663), SITE(83069), t123010, uint32_t(1)); }); })}; invoke(t123007, NM(229), SITE(83070), t123008, uint32_t(5)); }); });
(void)({ const Value t123011 = B13_58261; ({ const Value t123012[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t123013 = T5_58262; ({ const Value t123014[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t123013, NM(663), SITE(83071), t123014, uint32_t(1)); }); })}; invoke(t123011, NM(293), SITE(83072), t123012, uint32_t(2)); }); });
(void)({ const Value t123015 = T5_58262; ({ const Value t123016[] = {B13_58261}; invoke(t123015, NM(435), SITE(83073), t123016, uint32_t(1)); }); });
(void)({ const Value t123017 = B13_58261; ({ const Value t123018[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t123019 = T5_58262; ({ const Value t123020[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t123019, NM(663), SITE(83074), t123020, uint32_t(1)); }); })}; invoke(t123017, NM(229), SITE(83075), t123018, uint32_t(5)); }); });
(void)({ const Value t123021 = B13_58261; ({ const Value t123022[] = {TX(2026), Value(3.15), Value(3.5), Value(0.6), ({ const Value t123023 = K_58259; ({ const Value t123024[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t123023, NM(248), SITE(83076), t123024, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t123021, NM(37), SITE(83077), t123022, uint32_t(7)); }); });
(void)({ const Value t123025[] = {B13_58261, T5_58262, listed({listed({TX(4858), Value((-7.0))}), listed({TX(6806), Value((-4.9))}), listed({TX(1337), Value(4.02)}), listed({TX(682), Value(8.1)})})}; call(G.front_1240, undefined, t123025, uint32_t(3)); });
return undefined;
}
// constructor 32323
Value w8900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58284 = c[0]; 
(void)({ const Value t123095 = w_58284; set(self, NM(4), t123095, SITE(83110)); t123095; });
(void)({ const Value t123096 = Value(array()); set(self, NM(198), t123096, SITE(83111)); t123096; });
(void)({ const Value t123097 = null; set(self, NM(135), t123097, SITE(83112)); t123097; });
(void)({ const double t123098 = 0.0; set(self, NM(126), Value(t123098), SITE(83113)); t123098; });
(void)({ const double t123099 = 0.0; set(self, NM(140), Value(t123099), SITE(83114)); t123099; });
(void)({ const Value t123100 = null; set(self, NM(815), t123100, SITE(83115)); t123100; });
(void)({ const Value t123101 = null; set(self, NM(428), t123101, SITE(83116)); t123101; });
(void)({ const double t123102 = 0.0; set(self, NM(2166), Value(t123102), SITE(83117)); t123102; });
return self;
}
// lookOf3 32722
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value world_58474 = c[0]; Value i_58475 = c[1]; 
return ({ const Value t123830 = ({ const Value t123829 = ({ const Value t123827 = ({ Value t123821; t123821 = ({ const Value t123822 = get(world_58474, NM(78), SITE(83918)); const Value t123823 = get(t123822, NM(2436), SITE(83919)); if (t123823.none()) goto L123820; ({ const Value t123824[] = {world_58474, i_58475}; call(t123823, t123822, t123824, uint32_t(2)); }); }); L123820: t123821; }); truthy(t123827) ? t123827 : ({ Value t123826 = G.HERE_1270; element(t123826, ({ const Value t123825[] = {world_58474, get(i_58475, NM(77), SITE(83920))}; call(G.peopleAt_302, undefined, t123825, uint32_t(2)); })); }); }); truthy(t123829) ? t123829 : ({ Value t123828 = G.LOOK4_1267; element(t123828, get(get(world_58474, NM(78), SITE(83921)), NM(49), SITE(83922))); }); }); truthy(t123830) ? t123830 : get(G.LOOK4_1267, NM(565), SITE(83923)); });
}
// function 33134
static Sleeper g8970(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58555 = c.fn->held_()[0]; const Value eat_58556 = c.fn->held_()[1]; Value S37_58557 = c[0]; 
Value c2_58558 = ({ const Value t124095 = S37_58557; ({ const Value t124096[] = {TX(1215), get(S37_58557, NM(7), SITE(84116)), get(S37_58557, NM(133), SITE(84117)), ({ Obj* t124097 = object(3); t124097->put(NM(314), Value(1.6)); copyInto(t124097, get(o_58555, NM(935), SITE(84118))); t124097->put(NM(37), ({ const Value t124106 = (({ Value t124102 = get(get(S37_58557, NM(896), SITE(84125)), NM(53), SITE(84126)); equal(t124102, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t124098[] = {get(get(S37_58557, NM(896), SITE(84119)), NM(4), SITE(84120)), get(get(S37_58557, NM(896), SITE(84121)), NM(53), SITE(84122)), ({ Value t124100; t124100 = ({ const Value t124101 = get(o_58555, NM(935), SITE(84123)); if (t124101.none()) goto L124099; get(t124101, NM(37), SITE(84124)); }); L124099: t124100; })}; call(G.wordAt_307, undefined, t124098, uint32_t(3)); })); !t124106.none() ? t124106 : ({ Value t124104; t124104 = ({ const Value t124105 = get(o_58555, NM(935), SITE(84127)); if (t124105.none()) goto L124103; get(t124105, NM(37), SITE(84128)); }); L124103: t124104; }); })); Value{t124097}; })}; invoke(t124095, NM(954), SITE(84129), t124096, uint32_t(4)); }); }); Value a2_58559 = ({ const Value t124107 = S37_58557; ({ const Value t124108[] = {({ const Value t124109 = get(o_58555, NM(936), SITE(84130)); truthy(t124109) ? t124109 : TX(758); }), TX(12), add(get(S37_58557, NM(133), SITE(84131)), Value(0.12))}; invoke(t124107, NM(947), SITE(84132), t124108, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124110 = a2_58559; ({ const Value t124111[] = {Value((num(get(S37_58557, NM(7), SITE(84133))) - 0.3)), add(get(S37_58557, NM(133), SITE(84134)), Value(0.12))}; invoke(t124110, NM(945), SITE(84135), t124111, uint32_t(2)); }); })});
(void)({ const double t124112 = 1.0; set(a2_58559, NM(139), Value(t124112), SITE(84136)); t124112; });
{ double i_58560 = 0.0;
for (; ({ double t124116 = i_58560; less(Value(t124116), ({ const Value t124114 = S37_58557; ({ const Value t124115[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124114, NM(946), SITE(84137), t124115, uint32_t(3)); }); }), 0); }); (i_58560 = (i_58560 + 1.0))) {
{
Value b_58561 = ({ const Value t124117 = S37_58557; ({ const Value t124118[] = {({ const Value t124119 = get(o_58555, NM(937), SITE(84138)); truthy(t124119) ? t124119 : TX(727); }), TX(9)}; invoke(t124117, NM(947), SITE(84139), t124118, uint32_t(2)); }); });
if (truthy(get(o_58555, NM(930), SITE(84140)))) {
(void)({ const Value t124120 = S37_58557; ({ const Value t124121[] = {get(o_58555, NM(930), SITE(84141)), ({ const Value t124122 = get(o_58555, NM(931), SITE(84142)); truthy(t124122) ? t124122 : Value((-24.0)); }), c2_58558}; invoke(t124120, NM(930), SITE(84143), t124121, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124123 = S37_58557; ({ const Value t124124[] = {({ const Value t124125 = b_58561; ({ const Value t124126[] = {add(get(S37_58557, NM(7), SITE(84144)), Value(1.5)), get(S37_58557, NM(133), SITE(84145))}; invoke(t124125, NM(945), SITE(84146), t124126, uint32_t(2)); }); }), ({ const Value t124127 = a2_58559; ({ const Value t124128[] = {({ const Value t124129 = S37_58557; ({ const Value t124130[] = {TX(202), TX(735), TX(807), TX(842)}; invoke(t124129, NM(946), SITE(84147), t124130, uint32_t(4)); }); }), ({ const Value t124131 = S37_58557; ({ const Value t124132[] = {Value(4.0), Value(8.0)}; invoke(t124131, NM(140), SITE(84148), t124132, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t124127, NM(949), SITE(84149), t124128, uint32_t(3)); }); })}; invoke(t124123, NM(285), SITE(84150), t124124, uint32_t(2)); }); })});
(void)({ const double t124133 = (-1.0); set(b_58561, NM(139), Value(t124133), SITE(84151)); t124133; });
(void)(co_await Each{({ const Value t124134 = b_58561; ({ const Value t124135[] = {TX(511), Value(1.4)}; invoke(t124134, NM(949), SITE(84152), t124135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124136 = S37_58557; ({ const Value t124137[] = {({ const Value t124138 = a2_58559; ({ const Value t124139[] = {({ const Value t124140 = get(o_58555, NM(1216), SITE(84153)); truthy(t124140) ? t124140 : TX(202); }), ({ const Value t124141 = S37_58557; ({ const Value t124142[] = {Value(3.0), Value(6.0)}; invoke(t124141, NM(140), SITE(84154), t124142, uint32_t(2)); }); })}; invoke(t124138, NM(949), SITE(84155), t124139, uint32_t(2)); }); }), ({ const Value t124143 = b_58561; ({ const Value t124144[] = {TX(64), ({ const Value t124145 = S37_58557; ({ const Value t124146[] = {Value(3.0), Value(5.0)}; invoke(t124145, NM(140), SITE(84156), t124146, uint32_t(2)); }); })}; invoke(t124143, NM(949), SITE(84157), t124144, uint32_t(2)); }); })}; invoke(t124136, NM(285), SITE(84158), t124137, uint32_t(2)); }); })});
(void)({ const Value t124148 = ({ const Value t124147 = get(o_58555, NM(57), SITE(84159)); truthy(t124147) ? t124147 : TX(880); }); set(b_58561, NM(57), t124148, SITE(84160)); t124148; });
if (truthy(get(o_58555, NM(165), SITE(84161)))) {
(void)({ const Value t124151 = ({ const Value t124149 = S37_58557; ({ const Value t124150[] = {get(o_58555, NM(165), SITE(84162))}; invoke(t124149, NM(946), SITE(84163), t124150, uint32_t(1)); }); }); set(b_58561, NM(165), t124151, SITE(84164)); t124151; });
}
(void)(co_await Each{({ const Value t124152 = b_58561; ({ const Value t124153[] = {({ Value t124156 = get(S37_58557, NM(7), SITE(84165)); add(t124156, ({ const Value t124154 = S37_58557; ({ const Value t124155[] = {Value(2.0), Value(3.0)}; invoke(t124154, NM(140), SITE(84166), t124155, uint32_t(2)); }); })); }), get(S37_58557, NM(133), SITE(84167))}; invoke(t124152, NM(945), SITE(84168), t124153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124157 = b_58561; ({ const Value t124158[] = {eat_58556, ({ const Value t124159 = S37_58557; ({ const Value t124160[] = {Value(6.0), Value(14.0)}; invoke(t124159, NM(140), SITE(84169), t124160, uint32_t(2)); }); })}; invoke(t124157, NM(949), SITE(84170), t124158, uint32_t(2)); }); })});
if (truthy(({ const Value t124161 = S37_58557; ({ const Value t124162[] = {Value(0.35)}; invoke(t124161, NM(236), SITE(84171), t124162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124163 = b_58561; ({ const Value t124164[] = {TX(861), Value(1.6)}; invoke(t124163, NM(949), SITE(84172), t124164, uint32_t(2)); }); })});
}
(void)({ const Value t124165 = ({ 0.0; undefined; }); set(b_58561, NM(57), t124165, SITE(84173)); t124165; });
(void)({ const Value t124166 = S37_58557; ({ const Value t124167[] = {({ const Value t124168 = b_58561; ({ const Value t124169[] = {Value(1.0)}; invoke(t124168, NM(951), SITE(84174), t124169, uint32_t(1)); }); })}; invoke(t124166, NM(332), SITE(84175), t124167, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t124170 = a2_58559; ({ const Value t124171[] = {TX(807), Value(3.0)}; invoke(t124170, NM(949), SITE(84176), t124171, uint32_t(2)); }); })});
(void)({ const bool t124172 = true; set(c2_58558, NM(955), Value(t124172), SITE(84177)); t124172; });
(void)(co_await Each{({ const Value t124173 = a2_58559; ({ const Value t124174[] = {Value((-1.0))}; invoke(t124173, NM(951), SITE(84178), t124174, uint32_t(1)); }); })});
co_return undefined;
}
Value w8970(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8970(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33169
Value w8973(const Call& c) { (void)c;     Value q2_58573 = c[0]; 
return Value(!truthy(get(q2_58573, NM(885), SITE(84225))));
}
// ends 35808
Value w9011(const Call& c) { (void)c;     Value S37_58660 = c[0]; Value g_58661 = c[1]; 
return listed({Value(({ double t124616 = ({ Value t124615 = get(g_58661, NM(77), SITE(84497)); (num(t124615) - num(get(get(S37_58660, NM(956), SITE(84498)), NM(77), SITE(84499)))); }); (t124616 - (num(get(g_58661, NM(58), SITE(84500))) / 2.0)); })), Value(({ double t124618 = ({ Value t124617 = get(g_58661, NM(77), SITE(84501)); (num(t124617) - num(get(get(S37_58660, NM(956), SITE(84502)), NM(77), SITE(84503)))); }); (t124618 + (num(get(g_58661, NM(58), SITE(84504))) / 2.0)); })), Value((30.0 - num(get(g_58661, NM(879), SITE(84505)))))});
}
// function 37912
static Sleeper g9079(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58859 = c.fn->held_()[0]; const Value i_58872 = c.fn->held_()[1]; const Value n3_58863 = c.fn->held_()[2]; const bool walks2_58862 = truthy(c.fn->held_()[3]); const Value b_58871 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t126086 = S37_58859; ({ const Value t126087[] = {Value((num(i_58872) * 0.22))}; invoke(t126086, NM(881), SITE(85542), t126087, uint32_t(1)); }); })});
Value X_58873 = ({ Value t126091 = ({ Value t126088 = get(S37_58859, NM(7), SITE(85543)); add(t126088, Value(((num(i_58872) - ((num(n3_58863) - 1.0) / 2.0)) * 0.8))); }); add(t126091, ({ const Value t126089 = S37_58859; ({ const Value t126090[] = {Value((-0.15)), Value(0.15)}; invoke(t126089, NM(140), SITE(85544), t126090, uint32_t(2)); }); })); });
if (walks2_58862) {
(void)(co_await Each{({ const Value t126092 = b_58871; ({ const Value t126093[] = {X_58873, get(b_58871, NM(133), SITE(85545)), made(SHAPE(207), {Value(0.8)})}; invoke(t126092, NM(945), SITE(85546), t126093, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t126094 = b_58871; ({ const Value t126095[] = {X_58873, Value(0.0), made(SHAPE(280), {Value(true)})}; invoke(t126094, NM(967), SITE(85547), t126095, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38047
static Sleeper g9096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58911 = c[0]; 
Value c2_58912 = listed({({ const Value t126337 = S37_58911; ({ const Value t126338[] = {TX(587), Value((num(get(S37_58911, NM(7), SITE(85721))) - 2.0)), get(S37_58911, NM(133), SITE(85722))}; invoke(t126337, NM(954), SITE(85723), t126338, uint32_t(3)); }); }), ({ const Value t126339 = S37_58911; ({ const Value t126340[] = {TX(587), add(get(S37_58911, NM(7), SITE(85724)), Value(2.0)), get(S37_58911, NM(133), SITE(85725))}; invoke(t126339, NM(954), SITE(85726), t126340, uint32_t(3)); }); })}); Value a2_58913 = ({ const Value t126341 = S37_58911; ({ const Value t126342[] = {TX(722), TX(12)}; invoke(t126341, NM(947), SITE(85727), t126342, uint32_t(2)); }); }); Value b_58914 = ({ const Value t126343 = S37_58911; ({ const Value t126344[] = {TX(722), TX(12)}; invoke(t126343, NM(947), SITE(85728), t126344, uint32_t(2)); }); });
(void)({ const Value t126345 = b_58914; const Value t126347 = get(t126345, NM(7), SITE(85729)); const double t126348 = (num(t126347) - 1.0); set(t126345, NM(7), Value(t126348), SITE(85730)); t126348; });
(void)({ const Value t126349 = TX(6833); set(a2_58913, NM(57), t126349, SITE(85731)); t126349; });
(void)(co_await Each{({ const Value t126350 = S37_58911; ({ const Value t126351[] = {({ const Value t126352 = a2_58913; ({ const Value t126353[] = {Value((num(get(S37_58911, NM(7), SITE(85732))) - 0.6)), get(S37_58911, NM(133), SITE(85733))}; invoke(t126352, NM(945), SITE(85734), t126353, uint32_t(2)); }); }), ({ const Value t126354 = b_58914; ({ const Value t126355[] = {add(get(S37_58911, NM(7), SITE(85735)), Value(0.9)), get(S37_58911, NM(133), SITE(85736))}; invoke(t126354, NM(945), SITE(85737), t126355, uint32_t(2)); }); })}; invoke(t126350, NM(285), SITE(85738), t126351, uint32_t(2)); }); })});
(void)({ const double t126356 = (-1.0); set(b_58914, NM(139), Value(t126356), SITE(85739)); t126356; });
{ double i_58915 = 0.0;
for (; (i_58915 < 4.0); (i_58915 = (i_58915 + 1.0))) {
{
(void)(co_await Each{({ const Value t126358 = S37_58911; ({ const Value t126359[] = {({ const Value t126360 = a2_58913; ({ const Value t126361[] = {TX(6833), ({ const Value t126362 = S37_58911; ({ const Value t126363[] = {Value(4.0), Value(7.0)}; invoke(t126362, NM(140), SITE(85740), t126363, uint32_t(2)); }); })}; invoke(t126360, NM(949), SITE(85741), t126361, uint32_t(2)); }); }), ({ const Value t126364 = b_58914; ({ const Value t126365[] = {({ const Value t126366 = S37_58911; ({ const Value t126367[] = {TX(807), TX(997), TX(63), TX(511), TX(717)}; invoke(t126366, NM(946), SITE(85742), t126367, uint32_t(5)); }); }), ({ const Value t126368 = S37_58911; ({ const Value t126369[] = {Value(4.0), Value(7.0)}; invoke(t126368, NM(140), SITE(85743), t126369, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126364, NM(949), SITE(85744), t126365, uint32_t(3)); }); })}; invoke(t126358, NM(285), SITE(85745), t126359, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t126370 = S37_58911; ({ const Value t126371[] = {Value(0.4)}; invoke(t126370, NM(236), SITE(85746), t126371, uint32_t(1)); }); }))) {
{
(void)({ const Value t126372 = S37_58911; ({ const Value t126373[] = {TX(777), Value((-20.0)), b_58914}; invoke(t126372, NM(930), SITE(85747), t126373, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126374 = S37_58911; ({ const Value t126375[] = {({ const Value t126376 = a2_58913; ({ const Value t126377[] = {TX(776), Value(2.5)}; invoke(t126376, NM(949), SITE(85748), t126377, uint32_t(2)); }); }), ({ const Value t126378 = b_58914; ({ const Value t126379[] = {TX(776), Value(2.5)}; invoke(t126378, NM(949), SITE(85749), t126379, uint32_t(2)); }); })}; invoke(t126374, NM(285), SITE(85750), t126375, uint32_t(2)); }); })});
}
}
(void)({ const Value t126380 = c2_58912; ({ const Value t126381[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t126380, NM(21), SITE(85751), t126381, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126382 = S37_58911; ({ const Value t126383[] = {({ const Value t126384 = a2_58913; ({ const Value t126385[] = {Value(1.0)}; invoke(t126384, NM(951), SITE(85752), t126385, uint32_t(1)); }); }), ({ const Value t126386 = b_58914; ({ const Value t126387[] = {Value(1.0)}; invoke(t126386, NM(951), SITE(85753), t126387, uint32_t(1)); }); })}; invoke(t126382, NM(285), SITE(85754), t126383, uint32_t(2)); }); })});
co_return undefined;
}
Value w9096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38919
Value w9128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_59010 = c[0]; 
return Value((((((!equal(b_59010, self) && !truthy(get(b_59010, NM(963), SITE(86116)))) && !truthy(get(b_59010, NM(955), SITE(86117)))) && !equal(get(b_59010, NM(984), SITE(86118)), self)) && less(({ const Value t126866[] = {Value(({ Value t126867 = get(b_59010, NM(7), SITE(86119)); (num(t126867) - num(get(self, NM(7), SITE(86120)))); }))}; call(G.abs7_1346, undefined, t126866, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t126868[] = {Value(({ Value t126869 = get(b_59010, NM(133), SITE(86121)); (num(t126869) - num(get(self, NM(133), SITE(86122)))); }))}; call(G.abs7_1346, undefined, t126868, uint32_t(1)); }), Value(0.3), 0)));
}
// on13 39834
Value f9256(Value a2_59437, Value b_59438, Value l_59435, Value P15_59429) { 
return ({ const Value t128190 = l_59435; ({ const Value t128191[] = {Value(function(w9257, "", 1, {a2_59437, P15_59429, b_59438}, 2))}; invoke(t128190, NM(55), SITE(87376), t128191, uint32_t(1)); }); });
}
// function 39917
Value w9269(const Call& c) { (void)c;     Value a2_59502 = c[0]; 
return ({ const Value t128337 = ({ const Value t128336 = get(a2_59502, NM(447), SITE(87473)); !truthy(t128336) ? t128336 : Value(!truthy(get(a2_59502, NM(979), SITE(87474)))); }); !truthy(t128337) ? t128337 : Value(!truthy(get(a2_59502, NM(955), SITE(87475)))); });
}
// disc 40037
Value w9295(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value m3_59542 = c.fn->held_()[3]; const Value line8_59543 = c.fn->held_()[4]; const Value x_59540 = c.fn->held_()[5]; const Value d_59545 = c.fn->held_()[6]; const Value y_59541 = c.fn->held_()[7];  Value u_59562 = c[0]; Value v_59563 = c[1]; Value r_59564 = c[2]; Value col_59565 = c[3]; Value t128476 = c[4]; if (t128476.undef()) t128476 = Value(true); Value ink_59566 = t128476; 
(void)({ const Value t128477 = c2_59544; invoke(t128477, NM(174), SITE(87595), nullptr, uint32_t(0)); });
(void)({ const Value t128478 = c2_59544; ({ const Value t128479[] = {f9290(u_59562, x_59540, m3_59542, d_59545), Value(f9291(v_59563, y_59541, m3_59542)), Value((num(r_59564) * num(m3_59542))), Value(0.0), Value(G.TAU19_1349)}; invoke(t128478, NM(190), SITE(87596), t128479, uint32_t(5)); }); });
(void)({ const Value t128480 = col_59565; set(c2_59544, NM(25), t128480, SITE(87597)); t128480; });
(void)({ const Value t128481 = c2_59544; invoke(t128481, NM(176), SITE(87598), nullptr, uint32_t(0)); });
if (truthy(ink_59566)) {
{
(void)({ const Value t128482 = line8_59543; set(c2_59544, NM(173), t128482, SITE(87599)); t128482; });
(void)({ const double t128483 = 0.8; set(c2_59544, NM(177), Value(t128483), SITE(87600)); t128483; });
(void)({ const Value t128484 = c2_59544; invoke(t128484, NM(178), SITE(87601), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ball 40204
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_59796 = c[0]; Value a2_59797 = c[1]; Value x_59798 = c[2]; Value y_59799 = c[3]; Value m3_59800 = c[4]; Value t_59801 = c[5]; Value line8_59802 = c[6]; 
return ({ const Value t128759 = ({ const Value t128758[] = {K_59796, a2_59797, x_59798, y_59799, m3_59800, line8_59802}; call(G.pen2_1368, undefined, t128758, uint32_t(6)); }); ({ const Value t128760[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t128761[] = {({ const Value t128762 = get(a2_59797, NM(165), SITE(87717)); truthy(t128762) ? t128762 : TX(84); })}; call(t_59801, undefined, t128761, uint32_t(1)); })}; invoke(t128759, NM(246), SITE(87718), t128760, uint32_t(4)); }); });
}
// split2 43722
Value w9477(const Call& c) { (void)c;     Value t_60671 = c[0]; 
return ({ const Value t130690 = ({ const Value t130688 = ({ const Value t130686 = ({ const Value t130683 = Value(array()); ({ const Value t130684[] = {({ const Value t130685 = t_60671; truthy(t130685) ? t130685 : Value(array()); })}; invoke(t130683, NM(402), SITE(89048), t130684, uint32_t(1)); }); }); ({ const Value t130687[] = {Value(function(w9478, "", 1, {}, 2))}; invoke(t130686, NM(490), SITE(89049), t130687, uint32_t(1)); }); }); ({ const Value t130689[] = {Value(function(w9479, "", 1, {}, 2))}; invoke(t130688, NM(16), SITE(89050), t130689, uint32_t(1)); }); }); ({ const Value t130691[] = {global(NM(519), SITE(89051))}; invoke(t130690, NM(52), SITE(89052), t130691, uint32_t(1)); }); });
}
// f3 46652
Value f9502(Value r_60770, double e_60771, Box* l_60766, double t_60768, Value R4_60763) { 
return ({ const Value t130871 = l_60766->v; ({ const Value t130872[] = {listed({Value((num(r_60770) * std::cos((t_60768 + (e_60771 / num(R4_60763)))))), Value((num(r_60770) * std::sin((t_60768 + (e_60771 / num(R4_60763))))))})}; invoke(t130871, NM(2), SITE(89129), t130872, uint32_t(1)); }); });
}
// function 46813
Value w9551(const Call& c) { (void)c;   const double n3_60862 = num(c.fn->held_()[0]); const Value q2_60858 = c.fn->held_()[1]; const Value L3_60864 = c.fn->held_()[2];  const Value t131157 = listOf(c[0]); Value x_60879 = element(t131157, 0.0); Value y_60880 = element(t131157, 1.0); Value r_60881 = element(t131157, 2.0); Value i_60882 = c[1]; 
const Value t131158 = listOf(f9550((num(i_60882) / n3_60862), L3_60864)); Value X_60883 = element(t131158, 0.0); Value Y_60884 = element(t131158, 1.0);
return listed({add(x_60879, Value(({ double t131159 = (num(X_60883) - num(x_60879)); (t131159 * num(get(q2_60858, NM(665), SITE(89319)))); }))), add(y_60880, Value(({ double t131160 = (num(Y_60884) - num(y_60880)); (t131160 * num(get(q2_60858, NM(665), SITE(89320)))); }))), r_60881});
}
// at15 46817
Value f9554(double f3_60887, double o_60888, double r_60889, Value t_60872, Value e_60867, double ux_60870, double uy_60871) { 
return f9552(listed({Value((num(add(element(e_60867, 0.0), Value((ux_60870 * f3_60887)))) - (uy_60871 * o_60888))), add(add(element(e_60867, 1.0), Value((uy_60871 * f3_60887))), Value((ux_60870 * o_60888))), Value(r_60889)}));
}
// bench 48167
Value w9578(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1716;
}
// compressor 48178
Value w9589(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1713;
}
// earth 48619
Value w9715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61287 = c[0]; Value S03_61288 = c[1]; Value k_61289 = c[2]; Value throwN_61290 = c[3]; Value area5_61291 = c[4]; Value line8_61292 = c[5]; Value near13_61293 = c[6]; Value far7_61294 = c[7]; 
Value dirt2_61295 = Value(function(w9716, "dirt2", 1, {self}, 2));
(void)({ const Value t131903[] = {Value(1.1), Value(0.0), Value(function(w9717, "", 1, {S03_61288, dirt2_61295, area5_61291, j_61287, self}, 2))}; call(throwN_61290, undefined, t131903, uint32_t(3)); });
(void)({ const Value t131904[] = {Value(0.32), Value(1.0), Value(function(w9718, "", 1, {S03_61288, dirt2_61295, j_61287, line8_61292, self}, 2))}; call(throwN_61290, undefined, t131904, uint32_t(3)); });
(void)({ const Value t131905[] = {Value(1.6), Value(2.0), Value(function(w9719, "", 2, {S03_61288, near13_61293, far7_61294, dirt2_61295, area5_61291, j_61287, self}, 2))}; call(throwN_61290, undefined, t131905, uint32_t(3)); });
(void)({ const Value t131906[] = {Value(0.7), Value(3.0), Value(function(w9720, "", 1, {S03_61288, j_61287, dirt2_61295, area5_61291, self}, 2))}; call(throwN_61290, undefined, t131906, uint32_t(3)); });
return undefined;
}
// glass 52401
Value w9984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62958 = c[0]; 
Value key7_62959 = (truthy(get(o_62958, NM(1419), SITE(92554))) ? add(TX(1486), get(o_62958, NM(158), SITE(92551))) : ({ Value t136025 = get(o_62958, NM(158), SITE(92552)); add(t136025, ({ const Value t136024 = get(o_62958, NM(582), SITE(92553)); truthy(t136024) ? t136024 : TX(2); })); }));
Value g_62960 = ({ const Value t136026 = G.GLASS5_1673; ({ const Value t136027[] = {key7_62959}; invoke(t136026, NM(191), SITE(92555), t136027, uint32_t(1)); }); });
if (({ Value t136028 = g_62960; !equal(t136028, ({ 0.0; undefined; })); })) {
return g_62960;
}
(void)(g_62960 = null);
if (truthy(get(o_62958, NM(1419), SITE(92556)))) {
{
Value a2_62961 = ({ Value t136029 = G.ART_1499; element(t136029, get(o_62958, NM(158), SITE(92557))); });
if (truthy(a2_62961)) {
{
double mid5_62962 = (num(({ Value t136030 = get(a2_62961, NM(561), SITE(92558)); add(t136030, get(a2_62961, NM(563), SITE(92559))); })) / 2.0); Value P15_62963 = Value(array());
for (Walk t136031(({ const Value t136032 = Value(array()); ({ const Value t136033[] = {({ const Value t136034 = get(a2_62961, NM(281), SITE(92560)); truthy(t136034) ? t136034 : Value(array()); })}; invoke(t136032, NM(402), SITE(92561), t136033, uint32_t(1)); }); })); t136031.next();) { Value t_62964 = t136031.now();
(void)({ const Value t136035 = P15_62963; ({ const Value t136036[] = {({ const Value t136039 = ({ const Value t136037 = t_62964; ({ const Value t136038[] = {regex(TX(1452), "g")}; invoke(t136037, NM(1075), SITE(92562), t136038, uint32_t(1)); }); }); ({ const Value t136040[] = {Value(function(w9985, "", 1, {}, 2))}; invoke(t136039, NM(16), SITE(92563), t136040, uint32_t(1)); }); })}; invoke(t136035, NM(2), SITE(92564), t136036, uint32_t(1)); }); });
}
(void)(g_62960 = made(SHAPE(1610), {f1814(P15_62963, Value(mid5_62962)), listed({Value((num(get(get(a2_62961, NM(611), SITE(92565)), NM(7), SITE(92566))) - mid5_62962)), Value((num(get(get(a2_62961, NM(611), SITE(92567)), NM(8), SITE(92568))) - 0.12))}), listed({Value(((num(get(a2_62961, NM(561), SITE(92569))) - mid5_62962) - 0.12))})}));
}
}
}
} else {
{
Value q2_62967 = ({ Value t136041 = get(o_62958, NM(158), SITE(92570)); f488(t136041, get(o_62958, NM(582), SITE(92571))); }); Value F6_62968 = ({ Value t136043; t136043 = ({ const Value t136044 = q2_62967; if (t136044.none()) goto L136042; get(t136044, NM(376), SITE(92572)); }); L136042: t136043; }); Value last4_62969 = ({ Value t136046; t136046 = ({ Value t136048 = ({ const Value t136047 = q2_62967; if (t136047.none()) goto L136045; get(t136047, NM(560), SITE(92573)); }); element(t136048, (num(lengthOf(get(q2_62967, NM(560), SITE(92574)), SITE(92575))) - 1.0)); }); L136045: t136046; });
if (truthy(F6_62968)) {
{
Value P15_62970 = Value(array());
Value x_62971 = Value(0.0); Value y_62972 = Value(0.0);
for (Walk t136049(({ const Value t136052 = ({ const Value t136051 = get(F6_62968, NM(2733), SITE(92576)); truthy(t136051) ? t136051 : TX(2); }); ({ const Value t136053[] = {regex(TX(6771), "g")}; invoke(t136052, NM(2328), SITE(92577), t136053, uint32_t(1)); }); })); t136049.next();) { const Value t136050 = listOf(t136049.now()); Value k_62974 = element(t136050, 1.0); Value n3_62975 = element(t136050, 2.0);
{
Value v_62976 = ({ const Value t136057 = ({ const Value t136056 = ({ const Value t136054 = n3_62975; ({ const Value t136055[] = {regex(TX(7055), "g")}; invoke(t136054, NM(1075), SITE(92578), t136055, uint32_t(1)); }); }); truthy(t136056) ? t136056 : Value(array()); }); ({ const Value t136058[] = {global(NM(1073), SITE(92579))}; invoke(t136057, NM(16), SITE(92580), t136058, uint32_t(1)); }); });
if (equal(k_62974, TX(1694))) {
(void)({ const Value t136059 = P15_62970; ({ const Value t136060[] = {Value(array())}; invoke(t136059, NM(2), SITE(92581), t136060, uint32_t(1)); }); });
}
if (equal(k_62974, TX(1938))) {
(void)(x_62971 = element(v_62976, 0.0));
} else {
if (equal(k_62974, TX(1673))) {
(void)(y_62972 = element(v_62976, 0.0));
} else {
{
(void)(x_62971 = element(v_62976, (num(lengthOf(v_62976, SITE(92582))) - 2.0)));
(void)(y_62972 = element(v_62976, (num(lengthOf(v_62976, SITE(92583))) - 1.0)));
}
}
}
(void)({ Value t136062; t136062 = ({ const Value t136063 = element(P15_62970, (num(lengthOf(P15_62970, SITE(92584))) - 1.0)); if (t136063.none()) goto L136061; ({ const Value t136064[] = {listed({x_62971, y_62972})}; invoke(t136063, NM(2), SITE(92585), t136064, uint32_t(1)); }); }); L136061: t136062; });
}
}
Value off3_62973 = (!equal(last4_62969, F6_62968) ? element(get(F6_62968, NM(452), SITE(92586)), 0.0) : Value(0.0));
(void)(g_62960 = made(SHAPE(1610), {f1814(P15_62970, get(q2_62967, NM(580), SITE(92587))), ({ const Value t136066 = get(last4_62969, NM(563), SITE(92588)); !truthy(t136066) ? t136066 : listed({Value(({ Value t136065 = add(element(get(last4_62969, NM(563), SITE(92589)), 0.0), off3_62973); (num(t136065) - num(get(q2_62967, NM(580), SITE(92590)))); })), Value((num(element(get(last4_62969, NM(563), SITE(92591)), 1.0)) - 0.12))}); }), listed({Value((({ Value t136067 = get(F6_62968, NM(561), SITE(92592)); (num(t136067) - num(get(q2_62967, NM(580), SITE(92593)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t136068 = G.GLASS5_1673; ({ const Value t136069[] = {key7_62959, g_62960}; invoke(t136068, NM(194), SITE(92594), t136069, uint32_t(2)); }); });
return g_62960;
}
// t 53273
Value w10052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_63721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_63804 = c[0]; Value a2_63805 = c[1]; Value b_63806 = c[2]; Value size2_63807 = c[3]; Value col_63808 = c[4]; Value t137435 = c[5]; if (t137435.undef()) t137435 = TX(11); Value al_63809 = t137435; Value t137436 = c[6]; if (t137436.undef()) t137436 = Value(700.0); Value w_63810 = t137436; 
Value x_63811 = get(self, NM(7), SITE(93721)); double z_63812 = ({ double t137437 = (num(get(self, NM(158), SITE(93722))) * num(size2_63807)); (t137437 * num(get(_Pen_63721->v, NM(133), SITE(93723)))); });
if ((z_63812 < 2.2)) {
{
if ((z_63812 > 1.1)) {
{
double l_63813 = ((num(lengthOf(text2_63804, SITE(93724))) * num(size2_63807)) * 0.4);
(void)({ const Value t137438 = self; ({ const Value t137439[] = {(equal(al_63809, TX(12)) ? a2_63805 : Value((equal(al_63809, TX(9)) ? (num(a2_63805) - l_63813) : (num(a2_63805) - (l_63813 / 2.0))))), add(b_63806, Value((num(size2_63807) * 0.18))), Value(l_63813), Value((num(size2_63807) * 0.3)), col_63808, Value(0.0)}; invoke(t137438, NM(152), SITE(93725), t137439, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t137440 = x_63811; invoke(t137440, NM(31), SITE(93726), nullptr, uint32_t(0)); });
(void)({ const Value t137441 = x_63811; ({ const Value t137442[] = {a2_63805, b_63806}; invoke(t137441, NM(195), SITE(93727), t137442, uint32_t(2)); }); });
(void)({ const Value t137443 = x_63811; ({ const Value t137444[] = {Value((num(size2_63807) / 20.0)), Value(((-num(size2_63807)) / 20.0))}; invoke(t137443, NM(170), SITE(93728), t137444, uint32_t(2)); }); });
(void)({ const Value t137445 = glue({w_63810, TX(7056)}); set(x_63811, NM(24), t137445, SITE(93729)); t137445; });
(void)({ const Value t137446 = al_63809; set(x_63811, NM(28), t137446, SITE(93730)); t137446; });
(void)({ const Value t137447 = col_63808; set(x_63811, NM(25), t137447, SITE(93731)); t137447; });
(void)({ const Value t137448 = x_63811; ({ const Value t137449[] = {text2_63804, Value(0.0), Value(0.0)}; invoke(t137448, NM(29), SITE(93732), t137449, uint32_t(3)); }); });
(void)({ const Value t137450 = x_63811; invoke(t137450, NM(38), SITE(93733), nullptr, uint32_t(0)); });
return undefined;
}
// function 54174
Value w10165(const Call& c) { Globals& G = *now_; (void)c;   const Value o_64165 = c.fn->held_()[0];  Value p3_64167 = c[0]; 
return ({ const Value t138486[] = {p3_64167, o_64165}; call(G.hung_1760, undefined, t138486, uint32_t(2)); });
}
// dice4 54800
Value w10201(const Call& c) { (void)c;     Box* seed2_64273 = box(c[0]); 
return Value(function(w10202, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_64273), 0)}, 2));
}
// function 55724
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value r_64588 = c[0]; 
Value o_64589 = Value(array());
{ double i_64590 = 1.0;
for (; ({ double t139253 = i_64590; less(Value(t139253), lengthOf(r_64588, SITE(94778)), 0); }); (void)(i_64590 = (i_64590 + 3.0))) {
(void)({ const Value t139254 = o_64589; ({ const Value t139255[] = {element(r_64588, i_64590), Value(({ Value t139257 = element(r_64588, (i_64590 + 1.0)); (num(t139257) * std::cos(({ Value t139256 = element(r_64588, (i_64590 + 2.0)); (num(t139256) * G.RAD6_1818); }))); })), Value(({ Value t139259 = element(r_64588, (i_64590 + 1.0)); (num(t139259) * std::sin(({ Value t139258 = element(r_64588, (i_64590 + 2.0)); (num(t139258) * G.RAD6_1818); }))); }))}; invoke(t139254, NM(2), SITE(94779), t139255, uint32_t(3)); }); });
} }
return o_64589;
}
// cactus 56987
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65039 = c[0]; 
double a2_65040 = (0.3 + (0.2 * num(({ const Value t140230[] = {s2_65039, Value(1.0)}; call(G.hash_228, undefined, t140230, uint32_t(2)); })))); double b_65041 = (0.4 + (0.2 * num(({ const Value t140231[] = {s2_65039, Value(2.0)}; call(G.hash_228, undefined, t140231, uint32_t(2)); })))); double w_65042 = 0.045;
return listed({listed({Value((-w_65042)), Value(0.0)}), listed({Value((-w_65042)), Value(a2_65040)}), listed({Value((-0.2)), Value(a2_65040)}), listed({Value((-0.2)), Value((a2_65040 + 0.3))}), listed({Value((-0.13)), Value((a2_65040 + 0.3))}), listed({Value((-0.13)), Value((a2_65040 + 0.08))}), listed({Value((-w_65042)), Value((a2_65040 + 0.08))}), listed({Value((-w_65042)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_65042), Value(0.97)}), listed({Value(w_65042), Value((b_65041 + 0.08))}), listed({Value(0.14), Value((b_65041 + 0.08))}), listed({Value(0.14), Value((b_65041 + 0.24))}), listed({Value(0.21), Value((b_65041 + 0.24))}), listed({Value(0.21), Value(b_65041)}), listed({Value(w_65042), Value(b_65041)}), listed({Value(w_65042), Value(0.0)})});
}
// function 57072
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65116 = c[0]; 
Value l_65117 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_65118 = 0.0;
for (; (i_65118 < 26.0); (i_65118 = (i_65118 + 1.0))) {
{
double y_65119 = (0.12 + ((0.8 * i_65118) / 26.0)); double d_65120 = (truthy(double(i32(i_65118) & i32(1.0))) ? 1.0 : (-1.0)); double w_65121 = (({ double t140333 = (0.05 + (0.035 * num(({ const Value t140332[] = {s2_65116, Value(i_65118)}; call(G.hash_228, undefined, t140332, uint32_t(2)); })))); (t140333 * std::sin((M_PI * (0.15 + ((0.8 * i_65118) / 26.0))))); }) * 1.3); double u_65122 = (0.13 + (0.05 * num(({ const Value t140334[] = {s2_65116, Value(i_65118), Value(2.0)}; call(G.hash_228, undefined, t140334, uint32_t(3)); }))));
(void)({ const Value t140335 = l_65117; ({ const Value t140336[] = {listed({Value(0.0), Value(y_65119), Value(((d_65120 * w_65121) * 0.7)), Value((y_65119 + (u_65122 * 0.6))), Value(2.0)}), listed({Value(((d_65120 * w_65121) * 0.7)), Value((y_65119 + (u_65122 * 0.6))), Value((d_65120 * w_65121)), Value(Jmin(1.0, (y_65119 + (u_65122 * 1.2)))), Value(1.0)})}; invoke(t140335, NM(2), SITE(95464), t140336, uint32_t(2)); }); });
}
} }
return l_65117;
}
// out3 62658
Value w10431(const Call& c) { (void)c;     Value K_65767 = c[0]; 
return Value((less(get(get(K_65767, NM(145), SITE(96539)), NM(128), SITE(96540)), Value(0.3), 0) && less(get(get(K_65767, NM(186), SITE(96541)), NM(367), SITE(96542)), Value((-14.0)), 1)));
}
// function 63639
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value e_66263 = c[0]; 
return ({ const Value t143167 = ({ const Value t143166[] = {e_66263}; call(G.day2_2030, undefined, t143166, uint32_t(1)); }); !truthy(t143167) ? t143167 : Value(less(get(get(e_66263, NM(145), SITE(97215)), NM(40), SITE(97216)), Value(1700.0), 1)); });
}
// flagthrower 63927
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_66425 = c[0]; Value q2_66426 = c[1]; Value T5_66427 = c[2]; 
if (!truthy(({ const Value t143518[] = {K_66425}; call(G.out4_2045, undefined, t143518, uint32_t(1)); }))) {
return undefined;
}
double u_66428 = (Jmod(num(get(K_66425, NM(148), SITE(97423))), 4.2) / 4.2); double up6_66429 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_66428 * 1.3)) * M_PI))))); double t_66430 = (num(get(K_66425, NM(148), SITE(97424))) * 7.0); Value P15_66431 = f128(K_66425, T5_66427, undefined); double s2_66432 = 0.6;
(void)({ const Value t143519[] = {K_66425, q2_66426, Value(0.0), made(SHAPE(1654), {TX(1015), Value(1.0), TX(6684), TX(7458)})}; call(G.one3_2048, undefined, t143519, uint32_t(4)); });

(void)({ const Value t143520 = P15_66431; ({ const Value t143521[] = {listed({f10586((-s2_66432), (-s2_66432), t_66430, up6_66429), f10586(s2_66432, (-s2_66432), t_66430, up6_66429), f10586(s2_66432, s2_66432, t_66430, up6_66429), f10586((-s2_66432), s2_66432, t_66430, up6_66429)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t143520, NM(260), SITE(97425), t143521, uint32_t(2)); }); });
(void)({ const Value t143522 = P15_66431; ({ const Value t143523[] = {listed({f10586((-0.13), (-0.4), t_66430, up6_66429), f10586(0.13, (-0.4), t_66430, up6_66429), f10586(0.13, 0.4, t_66430, up6_66429), f10586((-0.13), 0.4, t_66430, up6_66429)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t143522, NM(260), SITE(97426), t143523, uint32_t(3)); }); });
(void)({ const Value t143524 = P15_66431; ({ const Value t143525[] = {listed({f10586((-0.4), (-0.13), t_66430, up6_66429), f10586(0.4, (-0.13), t_66430, up6_66429), f10586(0.4, 0.13, t_66430, up6_66429), f10586((-0.4), 0.13, t_66430, up6_66429)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t143524, NM(260), SITE(97427), t143525, uint32_t(3)); }); });
{ double e_66436 = 0.0;
for (; (e_66436 < 4.0); (e_66436 = (e_66436 + 1.0))) {
(void)({ const Value t143527[] = {K_66425, q2_66426, Value((4.0 + e_66436)), made(SHAPE(209), {Value((-1.0))}), Value((e_66436 + 1.0))}; call(G.one3_2048, undefined, t143527, uint32_t(5)); });
} }
return undefined;
}
// saguaro 64700
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66763 = c[0]; 
Value m3_66764 = listed({({ const Value t144222[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2090, undefined, t144222, uint32_t(4)); })}); double n3_66765 = (1.0 + double(i32((num(({ const Value t144223[] = {s2_66763, Value(1.0)}; call(G.hash_228, undefined, t144223, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_66766 = 0.0;
for (; (i_66766 < n3_66765); (i_66766 = (i_66766 + 1.0))) {
{
double d_66767 = (truthy(double(i32(i_66766) & i32(1.0))) ? 1.0 : (-1.0)); double y_66768 = (0.3 + (0.26 * num(({ const Value t144225[] = {s2_66763, Value(i_66766), Value(2.0)}; call(G.hash_228, undefined, t144225, uint32_t(3)); })))); double r_66769 = (0.1 + (0.05 * num(({ const Value t144226[] = {s2_66763, Value(i_66766), Value(3.0)}; call(G.hash_228, undefined, t144226, uint32_t(3)); })))); double top3_66770 = Jmin(0.94, ((y_66768 + 0.22) + (0.3 * num(({ const Value t144227[] = {s2_66763, Value(i_66766), Value(4.0)}; call(G.hash_228, undefined, t144227, uint32_t(3)); }))))); double w_66771 = 0.031;
(void)({ const Value t144228 = m3_66764; ({ const Value t144229[] = {listed({listed({Value(0.0), Value((y_66768 - w_66771))}), listed({Value(((d_66767 * r_66769) * 0.7)), Value((y_66768 - w_66771))}), listed({Value((d_66767 * (r_66769 + w_66771))), Value((y_66768 + 0.06))}), listed({Value((d_66767 * (r_66769 + w_66771))), Value((top3_66770 - w_66771))}), listed({Value((d_66767 * (r_66769 + (w_66771 * 0.6)))), Value(top3_66770)}), listed({Value((d_66767 * (r_66769 - (w_66771 * 0.6)))), Value(top3_66770)}), listed({Value((d_66767 * (r_66769 - w_66771))), Value((top3_66770 - w_66771))}), listed({Value((d_66767 * (r_66769 - w_66771))), Value((y_66768 + 0.07))}), listed({Value(((d_66767 * r_66769) * 0.5)), Value((y_66768 + w_66771))}), listed({Value(0.0), Value((y_66768 + w_66771))})})}; invoke(t144228, NM(2), SITE(97858), t144229, uint32_t(1)); }); });
}
} }
return ({ const Value t144230[] = {m3_66764}; call(G.many_2087, undefined, t144230, uint32_t(1)); });
}
// head3 64755
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66809 = c[0]; Value x_66810 = c[1]; Value y_66811 = c[2]; Value r_66812 = c[3]; Value n3_66813 = c[4]; 
Value l_66814 = Value(array());
{ double e_66815 = 0.0;
for (; less(Value(e_66815), n3_66813, 0); (e_66815 = (e_66815 + 1.0))) {
{
double a2_66816 = ({ double t144280 = (e_66815 / num(n3_66813)); (t144280 * G.TAU35_2073); }); double k_66817 = (num(r_66812) * ({ double t144282 = (truthy(double(i32(e_66815) & i32(1.0))) ? 0.8 : 1.04); (t144282 + (0.14 * (num(({ const Value t144281[] = {s2_66809, Value(e_66815), n3_66813}; call(G.hash_228, undefined, t144281, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t144283 = l_66814; ({ const Value t144284[] = {listed({add(x_66810, Value((std::cos(a2_66816) * k_66817))), Value(Jmax(0.02, num(add(y_66811, Value(((std::sin(a2_66816) * k_66817) * 0.8))))))})}; invoke(t144283, NM(2), SITE(97869), t144284, uint32_t(1)); }); });
}
} }
return l_66814;
}
// function 64806
Value w10687(const Call& c) { (void)c;   const Value a2_66847 = c.fn->held_()[0]; const Value b_66848 = c.fn->held_()[1]; const Value n3_66849 = c.fn->held_()[2]; const Value y02_66850 = c.fn->held_()[3]; const Value y12_66851 = c.fn->held_()[4];  Value __66852 = c[0]; Value i_66853 = c[1]; 
return glue({TX(1694), ({ const Value t144343 = add(a2_66847, Value(({ double t144342 = ({ double t144341 = (num(b_66848) - num(a2_66847)); (t144341 * num(add(i_66853, Value(1.0)))); }); (t144342 / num(add(n3_66849, Value(1.0)))); }))); ({ const Value t144344[] = {Value(2.0)}; invoke(t144343, NM(189), SITE(97881), t144344, uint32_t(1)); }); }), TX(220), y02_66850, TX(1673), y12_66851});
}
// room 66329
Value w10798(const Call& c) { Globals& G = *now_; (void)c;     Value i_67543 = c[0]; 
return (equal(({ const Value t146597[] = {TX(34), i_67543}; call(G.kindOf_603, undefined, t146597, uint32_t(2)); }), TX(135)) ? G.SWEPTROOM_2133 : made(SHAPE(1663), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(94)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// has4 66448
Value w10822(const Call& c) { (void)c;     Value K_67665 = c[0]; Value k_67666 = c[1]; 
return ({ const Value t146818 = element(({ Value t146816 = get(K_67665, NM(389), SITE(99458)); element(t146816, get(K_67665, NM(390), SITE(99459))); }), k_67666); truthy(t146818) ? t146818 : element(({ Value t146817 = get(K_67665, NM(389), SITE(99460)); element(t146817, get(K_67665, NM(392), SITE(99461))); }), k_67666); });
}
// palmtree 66510
Value w10842(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146891[] = {Value(6.0), G.palmtree_2154}; call(G.set5_2148, undefined, t146891, uint32_t(2)); });
}
// skywheel 68676
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_68333 = c[0]; Value i_68334 = c[1]; Value T5_68335 = c[2]; 
double R4_68336 = 70.0; double h4_68337 = 84.0; Value P15_68338 = ({ const Value t148095[] = {K_68333, T5_68335, made(SHAPE(848), {Value(Jmin(1.0, ((118.0 / num(get(T5_68335, NM(250), SITE(100172)))) / 160.0)))})}; call(G.kit3_2233, undefined, t148095, uint32_t(3)); }); Value c2_68339 = get(K_68333, NM(154), SITE(100173)); double w_68340 = (num(get(K_68333, NM(148), SITE(100174))) * 0.012); Value d_68341 = get(get(K_68333, NM(186), SITE(100175)), NM(218), SITE(100176));
(void)({ const Value t148096 = P15_68338; ({ const Value t148097[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_68337)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_68337)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_68337)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_68337)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_68338, NM(250), SITE(100177))))))}; invoke(t148096, NM(261), SITE(100178), t148097, uint32_t(3)); }); });
Value sp_68342 = Value(array());
{ double e_68343 = 0.0;
for (; (e_68343 < 28.0); (e_68343 = (e_68343 + 1.0))) {
{
double a2_68344 = (({ double t148099 = (e_68343 / 28.0); (t148099 * G.TAU7_420); }) + w_68340);
(void)({ const Value t148100 = sp_68342; ({ const Value t148101[] = {listed({listed({Value(0.0), Value(h4_68337)}), listed({Value((std::cos(a2_68344) * R4_68336)), Value((h4_68337 + (std::sin(a2_68344) * R4_68336)))})})}; invoke(t148100, NM(2), SITE(100179), t148101, uint32_t(1)); }); });
}
} }
(void)({ const Value t148102 = P15_68338; ({ const Value t148103[] = {sp_68342, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t148102, NM(261), SITE(100180), t148103, uint32_t(3)); }); });
for (Walk t148104(listed({Value(R4_68336), Value((R4_68336 - 3.0))})); t148104.next();) { Value r_68345 = t148104.now();
{
(void)({ const Value t148105 = c2_68339; invoke(t148105, NM(174), SITE(100181), nullptr, uint32_t(0)); });
(void)({ const Value t148106 = c2_68339; ({ const Value t148107[] = {({ const Value t148108 = P15_68338; ({ const Value t148109[] = {Value(0.0)}; invoke(t148108, NM(108), SITE(100182), t148109, uint32_t(1)); }); }), ({ const Value t148110 = P15_68338; ({ const Value t148111[] = {Value(h4_68337)}; invoke(t148110, NM(256), SITE(100183), t148111, uint32_t(1)); }); }), Value((num(r_68345) * num(get(P15_68338, NM(250), SITE(100184))))), Value(0.0), Value(G.TAU7_420)}; invoke(t148106, NM(190), SITE(100185), t148107, uint32_t(5)); }); });
(void)({ const Value t148114 = ({ const Value t148112 = P15_68338; ({ const Value t148113[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t148112, NM(188), SITE(100186), t148113, uint32_t(1)); }); }); set(c2_68339, NM(173), t148114, SITE(100187)); t148114; });
(void)({ const double t148115 = (equal(r_68345, Value(R4_68336)) ? 1.8 : 1.0); set(c2_68339, NM(177), Value(t148115), SITE(100188)); t148115; });
(void)({ const Value t148116 = c2_68339; invoke(t148116, NM(178), SITE(100189), nullptr, uint32_t(0)); });
}
}
if (less(d_68341, Value(0.02), 1)) {
{ double e_68346 = 0.0;
for (; (e_68346 < 28.0); (e_68346 = (e_68346 + 1.0))) {
{
(void)({ const Value t148118 = c2_68339; invoke(t148118, NM(174), SITE(100190), nullptr, uint32_t(0)); });
(void)({ const Value t148119 = c2_68339; ({ const Value t148120[] = {({ const Value t148121 = P15_68338; ({ const Value t148122[] = {Value(0.0)}; invoke(t148121, NM(108), SITE(100191), t148122, uint32_t(1)); }); }), ({ const Value t148123 = P15_68338; ({ const Value t148124[] = {Value(h4_68337)}; invoke(t148123, NM(256), SITE(100192), t148124, uint32_t(1)); }); }), Value((R4_68336 * num(get(P15_68338, NM(250), SITE(100193))))), Value(({ double t148125 = (e_68346 / 28.0); (t148125 * G.TAU7_420); })), Value(({ double t148126 = ((e_68346 + 1.05) / 28.0); (t148126 * G.TAU7_420); }))}; invoke(t148119, NM(190), SITE(100194), t148120, uint32_t(5)); }); });
Value q2_68347 = ({ const Value t148127[] = {K_68333, Value((double(i32((e_68346 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2167, undefined, t148127, uint32_t(3)); });
(void)({ const Value t148130 = ({ const Value t148128 = K_68333; ({ const Value t148129[] = {q2_68347, Value((0.3 * num(d_68341)))}; invoke(t148128, NM(248), SITE(100195), t148129, uint32_t(2)); }); }); set(c2_68339, NM(173), t148130, SITE(100196)); t148130; });
(void)({ const double t148131 = 6.0; set(c2_68339, NM(177), Value(t148131), SITE(100197)); t148131; });
(void)({ const Value t148132 = c2_68339; invoke(t148132, NM(178), SITE(100198), nullptr, uint32_t(0)); });
(void)({ const Value t148137 = ({ const Value t148133 = K_68333; ({ const Value t148134[] = {({ const Value t148135 = K_68333; ({ const Value t148136[] = {q2_68347, G.WHITE2_421, Value(0.25)}; invoke(t148135, NM(249), SITE(100199), t148136, uint32_t(3)); }); }), Value((0.9 * num(d_68341)))}; invoke(t148133, NM(248), SITE(100200), t148134, uint32_t(2)); }); }); set(c2_68339, NM(173), t148137, SITE(100201)); t148137; });
(void)({ const double t148138 = 2.0; set(c2_68339, NM(177), Value(t148138), SITE(100202)); t148138; });
(void)({ const Value t148139 = c2_68339; invoke(t148139, NM(178), SITE(100203), nullptr, uint32_t(0)); });
}
} }
}
{ double e_68348 = 0.0;
for (; (e_68348 < 28.0); (e_68348 = (e_68348 + 1.0))) {
{
double a2_68349 = (({ double t148141 = (e_68348 / 28.0); (t148141 * G.TAU7_420); }) + w_68340);
(void)({ const Value t148142 = P15_68338; ({ const Value t148143[] = {Value((std::cos(a2_68349) * (R4_68336 + 3.4))), Value((h4_68337 + (std::sin(a2_68349) * (R4_68336 + 3.4)))), Value(2.6), ({ const Value t148144 = K_68333; ({ const Value t148145[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_422, Value((0.5 * num(({ const Value t148146 = get(K_68333, NM(186), SITE(100204)); ({ const Value t148147[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t148146, NM(126), SITE(100205), t148147, uint32_t(4)); }); }))))}; invoke(t148144, NM(249), SITE(100206), t148145, uint32_t(3)); }); })}; invoke(t148142, NM(246), SITE(100207), t148143, uint32_t(4)); }); });
}
} }
(void)({ const Value t148148 = P15_68338; ({ const Value t148149[] = {Value(0.0), Value(h4_68337), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t148148, NM(246), SITE(100208), t148149, uint32_t(4)); }); });
(void)({ const Value t148150 = P15_68338; ({ const Value t148151[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t148150, NM(107), SITE(100209), t148151, uint32_t(5)); }); });
(void)({ const Value t148152 = P15_68338; ({ const Value t148153[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_68334, NM(131), SITE(100210)), made(SHAPE(450), {Value(1.0), Value(0.85)})}; invoke(t148152, NM(269), SITE(100211), t148153, uint32_t(10)); }); });
return undefined;
}
// h4 69815
Value f11098(double j_69051, Value q2_69043, Box* e_69048) { Globals& G = *now_; 
return ({ const Value t150119[] = {get(q2_69043, NM(135), SITE(101445)), e_69048->v, Value((j_69051 + 60.0))}; call(G.hash_228, undefined, t150119, uint32_t(3)); });
}
// over32 71762
Value w11289(const Call& c) { (void)c;     Value first3_70201 = c[0]; 
return Value(function(w11290, "", 9, {first3_70201}, 2));
}
// fever 72391
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70377 = c[0]; 
Value L3_70379 = Value(array()); Value W9_70380 = listed({({ const Value t153313[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2310, undefined, t153313, uint32_t(6)); })}); double n3_70381 = 6.0;
{ double i_70383 = 0.0;
for (; (i_70383 < n3_70381); (i_70383 = (i_70383 + 1.0))) {
{
double u_70384 = (((i_70383 / (n3_70381 - 1.0)) * 2.0) - 1.0); double x_70385 = (u_70384 * 0.36); double y_70386 = ((0.62 + (0.28 * num(({ const Value t153315[] = {s2_70377, Value(i_70383), Value(5.0)}; call(G.hash_228, undefined, t153315, uint32_t(3)); })))) - (0.1 * std::fabs(u_70384)));
(void)({ const Value t153316 = W9_70380; ({ const Value t153317[] = {({ const Value t153318[] = {Value(0.02), Value(0.34), Value((x_70385 * 0.6)), Value((y_70386 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2310, undefined, t153318, uint32_t(6)); }), ({ const Value t153319[] = {Value((x_70385 * 0.6)), Value((y_70386 - 0.12)), Value(x_70385), Value(y_70386), Value(0.01), Value(0.005)}; call(G.stick2_2310, undefined, t153319, uint32_t(6)); })}; invoke(t153316, NM(2), SITE(103377), t153317, uint32_t(2)); }); });
(void)({ const Value t153320 = L3_70379; ({ const Value t153321[] = {({ const Value t153322[] = {Value(({ double t153323 = (num(s2_70377) * 9.0); (t153323 + i_70383); })), Value(x_70385), Value(y_70386), Value((0.17 + (0.08 * num(f11330((20.0 + i_70383), s2_70377))))), Value((0.1 + (0.05 * num(f11330((30.0 + i_70383), s2_70377))))), Value(7.0)}; call(G.cushion_2312, undefined, t153322, uint32_t(6)); })}; invoke(t153320, NM(2), SITE(103378), t153321, uint32_t(1)); }); });
}
} }
return ({ const Value t153324[] = {({ const Value t153325[] = {L3_70379, W9_70380}; call(G.many2_2309, undefined, t153325, uint32_t(2)); }), G.ball2_2315}; call(G.far3_2313, undefined, t153324, uint32_t(2)); });
}
// maize 72513
Value w11366(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153471[] = {Value(5.0), G.maize_2324}; call(G.set6_2308, undefined, t153471, uint32_t(2)); });
}
// can2 72820
Value w11394(const Call& c) { (void)c;     Value P15_70605 = c[0]; Value col_70606 = c[1]; Value up6_70607 = c[2]; 
return ({ const Value t153636 = P15_70605; ({ const Value t153637[] = {listed({listed({Value((-0.15)), up6_70607}), listed({Value((-0.15)), add(up6_70607, Value(0.36))}), listed({Value((-0.05)), add(up6_70607, Value(0.42))}), listed({Value(0.13), add(up6_70607, Value(0.42))}), listed({Value(0.16), add(up6_70607, Value(0.34))}), listed({Value(0.16), up6_70607})}), col_70606}; invoke(t153636, NM(260), SITE(103479), t153637, uint32_t(2)); }); });
}
// function 73737
Value w11537(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_71300 = c.fn->held_()[0]; const double x_71304 = num(c.fn->held_()[1]); const double R4_71305 = num(c.fn->held_()[2]); const Value K_71297 = c.fn->held_()[3];   
return ({ const Value t155549 = P15_71300; ({ const Value t155550[] = {listed({listed({Value((x_71304 - (R4_71305 * 0.1))), Value((R4_71305 * 0.8))}), listed({Value((x_71304 - (R4_71305 * 0.05))), Value((R4_71305 * 1.69))}), listed({Value((x_71304 + (R4_71305 * 0.15))), Value((R4_71305 * 1.68))}), listed({Value((x_71304 + (R4_71305 * 0.1))), Value((R4_71305 * 0.8))})}), ({ const Value t155551 = K_71297; ({ const Value t155552[] = {G.BLACK9_2342, Value(0.9)}; invoke(t155551, NM(248), SITE(104719), t155552, uint32_t(2)); }); }), Value(false)}; invoke(t155549, NM(260), SITE(104720), t155550, uint32_t(3)); }); });
}
// kinds 75257
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value R4_71944 = c[0]; 
return ({ Value t157571 = G.SETS2_2411; element(t157571, get(R4_71944, NM(1575), SITE(106023))); });
}
// dayOf 75391
Value w11696(const Call& c) { (void)c;     Value K_71988 = c[0]; 
return Value(Jmod(num(({ Value t157706 = get(get(K_71988, NM(144), SITE(106112)), NM(366), SITE(106113)); add(t157706, Value((num(get(get(K_71988, NM(146), SITE(106114)), NM(147), SITE(106115))) / 24.0))); })), 365.0));
}
// tiger 77550
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_73176 = c[0]; Value q2_73177 = c[1]; Value T5_73178 = c[2]; 
const Value t160867 = K_73176; needObject(t160867); Value c2_73179 = get(t160867, NM(154), SITE(108122)); Value css12_73180 = get(t160867, NM(248), SITE(108123)); Value L3_73181 = get(t160867, NM(186), SITE(108124)); double a2_73182 = ({ double t160870 = ((std::fabs(({ Value t160868 = get(K_73176, NM(77), SITE(108125)); (num(t160868) - num(get(q2_73177, NM(77), SITE(108126)))); })) < 46.0) ? 0.95 : 0.4); (t160870 * num(({ const Value t160869[] = {get(L3_73181, NM(218), SITE(108127)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t160869, uint32_t(3)); }))); }); double y_73183 = ({ Value t160871 = get(T5_73178, NM(8), SITE(108128)); (num(t160871) - (0.75 * num(get(T5_73178, NM(250), SITE(108129))))); });
if ((less(get(L3_73181, NM(218), SITE(108130)), Value(0.3), 0) || (Jmod(num(get(K_73176, NM(148), SITE(108131))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t160872[] = {K_73176, get(T5_73178, NM(7), SITE(108132)), Value(y_73183), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_73182))}; call(G.glow3_2430, undefined, t160872, uint32_t(6)); });
(void)({ const Value t160874 = ({ const Value t160873[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_73182)}; call(css12_73180, undefined, t160873, uint32_t(2)); }); set(c2_73179, NM(25), t160874, SITE(108133)); t160874; });
for (Walk t160875(listed({Value((-1.0)), Value(1.0)})); t160875.next();) { Value d_73184 = t160875.now();
{
(void)({ const Value t160876 = c2_73179; invoke(t160876, NM(174), SITE(108134), nullptr, uint32_t(0)); });
(void)({ const Value t160877 = c2_73179; ({ const Value t160878[] = {({ Value t160880 = get(T5_73178, NM(7), SITE(108135)); add(t160880, Value(({ double t160879 = (num(d_73184) * 0.14); (t160879 * num(get(T5_73178, NM(250), SITE(108136)))); }))); }), Value(y_73183), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t160877, NM(175), SITE(108137), t160878, uint32_t(7)); }); });
(void)({ const Value t160881 = c2_73179; invoke(t160881, NM(176), SITE(108138), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160883 = ({ const Value t160882[] = {K_73176, get(T5_73178, NM(7), SITE(108139)), get(T5_73178, NM(8), SITE(108140)), get(T5_73178, NM(250), SITE(108141)), get(T5_73178, NM(254), SITE(108142))}; call(G.pen5_2429, undefined, t160882, uint32_t(5)); }); ({ const Value t160884[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t160885[] = {get(K_73176, NM(48), SITE(108143)), Value(0.3)}; call(css12_73180, undefined, t160885, uint32_t(2)); })}; invoke(t160883, NM(501), SITE(108144), t160884, uint32_t(3)); }); });
return undefined;
}
// H6 78988
Value f11924(Value X_73642, Value K_73635, Value i_73636) { 
return ({ const Value t162198 = get(K_73635, NM(78), SITE(108949)); ({ const Value t162199[] = {X_73642, get(i_73636, NM(133), SITE(108950))}; invoke(t162198, NM(53), SITE(108951), t162199, uint32_t(2)); }); });
}
Value w11924(const Call& c) { (void)c; const Value K_73635 = c.fn->held_()[0]; const Value i_73636 = c.fn->held_()[1]; return Value(f11924(c[0], K_73635, i_73636)); }
// tinlake 79283
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value K_73865 = c[0]; Value i_73866 = c[1]; Value T5_73867 = c[2]; 
const Value t162875 = K_73865; needObject(t162875); Value c2_73868 = get(t162875, NM(154), SITE(109339)); Value L3_73869 = get(t162875, NM(186), SITE(109340)); Value css12_73870 = get(t162875, NM(248), SITE(109341)); Value mixc17_73871 = get(t162875, NM(249), SITE(109342)); const Value t162876 = T5_73867; needObject(t162876); Value r_73872 = get(t162876, NM(152), SITE(109343)); Value X_73873 = get(i_73866, NM(77), SITE(109344)); double zf_73874 = 118.0; double zn_73875 = 57.0; Value H6_73876 = ({ const Value t162877 = get(K_73865, NM(78), SITE(109345)); ({ const Value t162878[] = {X_73873, Value(72.0)}; invoke(t162877, NM(53), SITE(109346), t162878, uint32_t(2)); }); }); Value sd_73877 = get(get(K_73865, NM(144), SITE(109347)), NM(131), SITE(109348)); Value pale2_73880 = ({ const Value t162879 = T5_73867; ({ const Value t162880[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t162879, NM(255), SITE(109349), t162880, uint32_t(1)); }); }); Value y02_73881 = element(f11954(0.0, Value(zf_73874), K_73865, X_73873, H6_73876), 1.0); Value y12_73882 = element(f11954(0.0, Value(zn_73875), K_73865, X_73873, H6_73876), 1.0); double m3_73883 = ({ Value t162881 = get(K_73865, NM(196), SITE(109350)); (num(t162881) / num(add(Value(zf_73874), get(K_73865, NM(300), SITE(109351))))); });
{
Value Q5_73899 = ({ const Value t162882[] = {K_73865, ({ const Value t162883 = K_73865; ({ const Value t162884[] = {X_73873, Value(zf_73874)}; invoke(t162883, NM(311), SITE(109352), t162884, uint32_t(2)); }); }), y02_73881, Value(m3_73883), get(T5_73867, NM(48), SITE(109353))}; call(G.pen5_2429, undefined, t162882, uint32_t(5)); });
(void)({ const double t162885 = 0.8; set(c2_73868, NM(177), Value(t162885), SITE(109354)); t162885; });
for (Walk t162886(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t162886.next();) { const Value t162887 = listOf(t162886.now()); Value a2_73900 = element(t162887, 0.0); Value w_73901 = element(t162887, 1.0); Value h4_73902 = element(t162887, 2.0);
{
double h1_73903 = (num(h4_73902) * (0.7 + (0.5 * num(({ const Value t162888[] = {add(a2_73900, Value(90.0))}; call(r_73872, undefined, t162888, uint32_t(1)); })))));
(void)({ const Value t162889 = Q5_73899; ({ const Value t162890[] = {listed({listed({Value((num(a2_73900) - num(w_73901))), Value((-1.0))}), listed({Value((num(a2_73900) - (num(w_73901) * 0.3))), Value((h1_73903 * 0.8))}), listed({a2_73900, Value(h1_73903)}), listed({add(a2_73900, Value((num(w_73901) * 0.4))), Value((h1_73903 * 0.7))}), listed({add(a2_73900, w_73901), Value((-1.0))})}), pale2_73880}; invoke(t162889, NM(260), SITE(109355), t162890, uint32_t(2)); }); });
(void)({ const Value t162891 = Q5_73899; ({ const Value t162892[] = {listed({listed({a2_73900, Value(h1_73903)}), listed({add(a2_73900, Value((num(w_73901) * 0.4))), Value((h1_73903 * 0.7))}), listed({add(a2_73900, w_73901), Value((-1.0))}), listed({add(a2_73900, Value((num(w_73901) * 0.3))), Value((-1.0))}), listed({add(a2_73900, Value((num(w_73901) * 0.16))), Value((h1_73903 * 0.5))})}), ({ const Value t162893[] = {K_73865, Value(0.1)}; call(G.shade5_2505, undefined, t162893, uint32_t(2)); }), Value(false)}; invoke(t162891, NM(260), SITE(109356), t162892, uint32_t(3)); }); });
(void)({ const Value t162894 = Q5_73899; ({ const Value t162895[] = {listed({listed({listed({Value((num(a2_73900) - (num(w_73901) * 0.2))), Value((h1_73903 * 0.7))}), listed({Value((num(a2_73900) - (num(w_73901) * 0.4))), Value((h1_73903 * 0.2))})}), listed({listed({add(a2_73900, Value((num(w_73901) * 0.1))), Value((h1_73903 * 0.75))}), listed({a2_73900, Value((h1_73903 * 0.25))})})}), ({ const Value t162896[] = {K_73865, Value(0.16)}; call(G.shade5_2505, undefined, t162896, uint32_t(2)); }), Value(0.7)}; invoke(t162894, NM(261), SITE(109357), t162895, uint32_t(3)); }); });
}
}
}
(void)f11955(1.1, c2_73868, sd_73877, i_73866, zn_73875, zf_73874, K_73865, X_73873, H6_73876);
(void)({ const Value t162897 = pale2_73880; set(c2_73868, NM(25), t162897, SITE(109358)); t162897; });
(void)({ const Value t162898 = c2_73868; invoke(t162898, NM(176), SITE(109359), nullptr, uint32_t(0)); });
(void)f11955(1.0, c2_73868, sd_73877, i_73866, zn_73875, zf_73874, K_73865, X_73873, H6_73876);
Value g_73884 = ({ const Value t162899 = c2_73868; ({ const Value t162900[] = {Value(0.0), y02_73881, Value(0.0), y12_73882}; invoke(t162899, NM(280), SITE(109360), t162900, uint32_t(4)); }); }); Value deep4_73885 = ({ const Value t162901[] = {({ const Value t162902 = L3_73869; ({ const Value t162903[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t162902, NM(282), SITE(109361), t162903, uint32_t(1)); }); }), get(L3_73869, NM(78), SITE(109362)), Value((0.1 + (0.6 * (1.0 - num(get(L3_73869, NM(278), SITE(109363)))))))}; call(mixc17_73871, undefined, t162901, uint32_t(3)); });
(void)({ const Value t162904 = g_73884; ({ const Value t162905[] = {Value(0.0), ({ const Value t162906[] = {({ const Value t162907[] = {deep4_73885, get(L3_73869, NM(289), SITE(109364)), Value(0.4)}; call(mixc17_73871, undefined, t162907, uint32_t(3)); })}; call(css12_73870, undefined, t162906, uint32_t(1)); })}; invoke(t162904, NM(43), SITE(109365), t162905, uint32_t(2)); }); });
(void)({ const Value t162908 = g_73884; ({ const Value t162909[] = {Value(1.0), ({ const Value t162910[] = {deep4_73885}; call(css12_73870, undefined, t162910, uint32_t(1)); })}; invoke(t162908, NM(43), SITE(109366), t162909, uint32_t(2)); }); });
(void)({ const Value t162911 = g_73884; set(c2_73868, NM(25), t162911, SITE(109367)); t162911; });
(void)({ const Value t162912 = c2_73868; invoke(t162912, NM(176), SITE(109368), nullptr, uint32_t(0)); });
(void)({ const Value t162914 = ({ const Value t162913[] = {get(K_73865, NM(48), SITE(109369)), Value(0.4)}; call(css12_73870, undefined, t162913, uint32_t(2)); }); set(c2_73868, NM(173), t162914, SITE(109370)); t162914; });
(void)({ const Value t162915 = c2_73868; invoke(t162915, NM(178), SITE(109371), nullptr, uint32_t(0)); });
{ double e_73904 = 0.0;
for (; (e_73904 < 14.0); (e_73904 = (e_73904 + 1.0))) {
{
const Value t162921 = listOf(({ double t162920 = ((num(({ const Value t162917[] = {Value(e_73904)}; call(r_73872, undefined, t162917, uint32_t(1)); })) - 0.5) * 80.0); f11954(t162920, ({ const Value t162918[] = {Value((zn_73875 + 9.0)), Value((zf_73874 - 16.0)), ({ const Value t162919[] = {Value((e_73904 + 10.0))}; call(r_73872, undefined, t162919, uint32_t(1)); })}; call(G.mix3_225, undefined, t162918, uint32_t(3)); }), K_73865, X_73873, H6_73876); })); Value px4_73905 = element(t162921, 0.0); Value py3_73906 = element(t162921, 1.0);
(void)({ const Value t162924 = ({ const Value t162922[] = {({ const Value t162923[] = {get(L3_73869, NM(48), SITE(109372)), G.WHITE14_2500, Value((0.5 * num(get(L3_73869, NM(278), SITE(109373)))))}; call(mixc17_73871, undefined, t162923, uint32_t(3)); }), Value(0.34)}; call(css12_73870, undefined, t162922, uint32_t(2)); }); set(c2_73868, NM(25), t162924, SITE(109374)); t162924; });
(void)({ const Value t162925 = c2_73868; ({ const Value t162926[] = {add(px4_73905, Value((2.0 * std::sin(({ double t162927 = (num(get(K_73865, NM(148), SITE(109375))) * 0.6); (t162927 + e_73904); }))))), py3_73906, Value((6.0 + (9.0 * num(({ const Value t162928[] = {Value((e_73904 + 20.0))}; call(r_73872, undefined, t162928, uint32_t(1)); }))))), Value(0.9)}; invoke(t162925, NM(44), SITE(109376), t162926, uint32_t(4)); }); });
}
} }
double zz_73886 = 84.0; const Value t162930 = listOf(f11954(((num(({ const Value t162929[] = {Value(30.0)}; call(r_73872, undefined, t162929, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_73886), K_73865, X_73873, H6_73876)); Value px3_73887 = element(t162930, 0.0); Value py2_73888 = element(t162930, 1.0); Value P15_73889 = ({ const Value t162931[] = {K_73865, px3_73887, py2_73888, Value(({ Value t162932 = get(K_73865, NM(196), SITE(109377)); (num(t162932) / num(add(Value(zz_73886), get(K_73865, NM(300), SITE(109378))))); })), get(T5_73867, NM(48), SITE(109379)), Value((less(({ const Value t162933[] = {Value(31.0)}; call(r_73872, undefined, t162933, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t162931, uint32_t(6)); }); Value rust2_73890 = ({ const Value t162934 = T5_73867; ({ const Value t162935[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t162934, NM(255), SITE(109380), t162935, uint32_t(1)); }); });
(void)({ const Value t162936[] = {K_73865, px3_73887, py2_73888, Value((10.0 * num(get(P15_73889, NM(250), SITE(109381))))), Value((1.6 * num(get(P15_73889, NM(250), SITE(109382)))))}; call(G.mirrorOf_2481, undefined, t162936, uint32_t(5)); });
(void)({ const Value t162937 = P15_73889; ({ const Value t162938[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_73890}; invoke(t162937, NM(107), SITE(109383), t162938, uint32_t(5)); }); });
(void)({ const Value t162939 = P15_73889; ({ const Value t162940[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t162941 = T5_73867; ({ const Value t162942[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t162941, NM(255), SITE(109384), t162942, uint32_t(1)); }); })}; invoke(t162939, NM(107), SITE(109385), t162940, uint32_t(5)); }); });
(void)({ const Value t162943 = P15_73889; ({ const Value t162944[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_73890}; invoke(t162943, NM(260), SITE(109386), t162944, uint32_t(2)); }); });
(void)({ const Value t162945 = P15_73889; ({ const Value t162946[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_73890, Value(Jmax(1.1, (0.36 * num(get(P15_73889, NM(250), SITE(109387))))))}; invoke(t162945, NM(261), SITE(109388), t162946, uint32_t(3)); }); });
{ double e_73907 = 0.0;
for (; (e_73907 < 4.0); (e_73907 = (e_73907 + 1.0))) {
(void)({ const Value t162948 = P15_73889; ({ const Value t162949[] = {Value(((-5.0) + (e_73907 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t162950[] = {K_73865, Value(0.5)}; call(G.shade5_2505, undefined, t162950, uint32_t(2)); }), Value(false)}; invoke(t162948, NM(107), SITE(109389), t162949, uint32_t(6)); }); });
} }
if (less(get(L3_73869, NM(218), SITE(109390)), Value(0.01), 1)) {
(void)({ const Value t162951[] = {K_73865, P15_73889, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2501, Value(0.7), Value(2.0)}; call(G.lampRow_2484, undefined, t162951, uint32_t(6)); });
}
return undefined;
}
// toddyman 79633
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_74119 = c[0]; Value q2_74120 = c[1]; Value T5_74121 = c[2]; 
Value P15_74122 = ({ const Value t163600[] = {K_74119, get(T5_74121, NM(7), SITE(109775)), get(T5_74121, NM(8), SITE(109776)), get(T5_74121, NM(250), SITE(109777)), get(T5_74121, NM(254), SITE(109778))}; call(G.pen5_2429, undefined, t163600, uint32_t(5)); }); Value f3_74123 = get(T5_74121, NM(176), SITE(109779)); const Value t163601 = K_74119; needObject(t163601); Value c2_74124 = get(t163601, NM(154), SITE(109780)); double H6_74125 = 13.0; double u_74126 = (0.5 + (0.42 * std::sin(({ double t163604 = (num(get(K_74119, NM(148), SITE(109781))) * 0.07); (t163604 + (num(({ const Value t163602 = T5_74121; ({ const Value t163603[] = {Value(1.0)}; invoke(t163602, NM(152), SITE(109782), t163603, uint32_t(1)); }); })) * 6.0)); })))); double s2_74127 = (0.1 * std::sin((num(get(K_74119, NM(148), SITE(109783))) * 1.4))); double y_74128 = ((H6_74125 * 0.84) * u_74126);
(void)({ const Value t163605 = c2_74124; invoke(t163605, NM(174), SITE(109784), nullptr, uint32_t(0)); });
(void)({ const Value t163606 = K_74119; ({ const Value t163607[] = {c2_74124, element(get(get(K_74119, NM(290), SITE(109785)), NM(3090), SITE(109786)), 1.0), get(T5_74121, NM(7), SITE(109787)), get(T5_74121, NM(8), SITE(109788)), Value((H6_74125 * num(get(T5_74121, NM(250), SITE(109789)))))}; invoke(t163606, NM(293), SITE(109790), t163607, uint32_t(5)); }); });
(void)({ const Value t163609 = ({ const Value t163608[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_74123, undefined, t163608, uint32_t(1)); }); set(c2_74124, NM(25), t163609, SITE(109791)); t163609; });
(void)({ const Value t163610 = c2_74124; invoke(t163610, NM(176), SITE(109792), nullptr, uint32_t(0)); });
(void)({ const Value t163613 = ({ const Value t163611 = K_74119; ({ const Value t163612[] = {get(K_74119, NM(48), SITE(109793)), Value(0.5)}; invoke(t163611, NM(248), SITE(109794), t163612, uint32_t(2)); }); }); set(c2_74124, NM(173), t163613, SITE(109795)); t163613; });
(void)({ const Value t163614 = c2_74124; invoke(t163614, NM(178), SITE(109796), nullptr, uint32_t(0)); });
(void)({ const Value t163615 = c2_74124; invoke(t163615, NM(174), SITE(109797), nullptr, uint32_t(0)); });
(void)({ const Value t163616 = K_74119; ({ const Value t163617[] = {c2_74124, get(element(get(get(K_74119, NM(290), SITE(109798)), NM(3090), SITE(109799)), 1.0), NM(224), SITE(109800)), get(T5_74121, NM(7), SITE(109801)), get(T5_74121, NM(8), SITE(109802)), Value((H6_74125 * num(get(T5_74121, NM(250), SITE(109803)))))}; invoke(t163616, NM(293), SITE(109804), t163617, uint32_t(5)); }); });
(void)({ const Value t163619 = ({ const Value t163618[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_74123, undefined, t163618, uint32_t(1)); }); set(c2_74124, NM(25), t163619, SITE(109805)); t163619; });
(void)({ const Value t163620 = c2_74124; invoke(t163620, NM(176), SITE(109806), nullptr, uint32_t(0)); });
(void)({ const Value t163621 = P15_74122; ({ const Value t163622[] = {({ Arr* t163623 = array(2); t163623->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_74125 * 0.82))})})); spread(t163623, ({ const Value t163624 = global(NM(169), SITE(109807)); ({ const Value t163625[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w11978, "", 2, {}, 2))}; invoke(t163624, NM(125), SITE(109808), t163625, uint32_t(2)); }); })); Value{t163623}; }), ({ const Value t163626[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_74123, undefined, t163626, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_74121, NM(250), SITE(109809))))))}; invoke(t163621, NM(261), SITE(109810), t163622, uint32_t(3)); }); });
(void)({ const Value t163627 = P15_74122; ({ const Value t163628[] = {listed({listed({listed({Value(0.34), Value((y_74128 + 0.8))}), listed({Value(0.52), Value(((y_74128 + 0.4) + s2_74127))}), listed({Value(0.36), Value((y_74128 + s2_74127))})}), listed({listed({Value(0.34), Value((y_74128 + 0.8))}), listed({Value(0.5), Value(((y_74128 + 0.3) - s2_74127))}), listed({Value(0.34), Value(((y_74128 - 0.1) - s2_74127))})}), listed({listed({Value(0.42), Value((y_74128 + 1.3))}), listed({Value(0.3), Value(((y_74128 + 1.6) + s2_74127))})})}), ({ const Value t163629[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_74123, undefined, t163629, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_74121, NM(250), SITE(109811))))))}; invoke(t163627, NM(261), SITE(109812), t163628, uint32_t(3)); }); });
(void)({ const Value t163630 = P15_74122; ({ const Value t163631[] = {listed({listed({Value(0.3), Value((y_74128 + 0.8))}), listed({Value(0.34), Value((y_74128 + 1.4))}), listed({Value(0.6), Value((y_74128 + 1.4))}), listed({Value(0.56), Value((y_74128 + 0.8))})}), ({ const Value t163632[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_74123, undefined, t163632, uint32_t(1)); })}; invoke(t163630, NM(260), SITE(109813), t163631, uint32_t(2)); }); });
(void)({ const Value t163633 = P15_74122; ({ const Value t163634[] = {Value(0.42), Value((y_74128 + 1.58)), Value(0.12), ({ const Value t163635[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_74123, undefined, t163635, uint32_t(1)); })}; invoke(t163633, NM(246), SITE(109814), t163634, uint32_t(4)); }); });
(void)({ const Value t163636 = P15_74122; ({ const Value t163637[] = {Value(0.7), Value((y_74128 + 0.74)), Value(0.16), ({ const Value t163638[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_74123, undefined, t163638, uint32_t(1)); })}; invoke(t163636, NM(246), SITE(109815), t163637, uint32_t(4)); }); });
{ double e_74131 = 0.0;
for (; (e_74131 < 4.0); (e_74131 = (e_74131 + 1.0))) {
(void)({ const Value t163640 = P15_74122; ({ const Value t163641[] = {Value(((-1.8) + (e_74131 * 0.36))), Value(0.17), Value(0.17), ({ const Value t163642[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_74123, undefined, t163642, uint32_t(1)); })}; invoke(t163640, NM(246), SITE(109816), t163641, uint32_t(4)); }); });
} }
(void)({ const Value t163643 = K_74119; ({ const Value t163644[] = {Value((num(get(q2_74120, NM(77), SITE(109817))) - 2.8)), get(q2_74120, NM(133), SITE(109818)), ({ Obj* t163645 = object(3); copyInto(t163645, ({ const Value t163646 = K_74119; ({ const Value t163647[] = {get(q2_74120, NM(135), SITE(109819))}; invoke(t163646, NM(368), SITE(109820), t163647, uint32_t(1)); }); })); t163645->put(NM(138), TX(921)); t163645->put(NM(139), Value(1.0)); Value{t163645}; })}; invoke(t163643, NM(151), SITE(109821), t163644, uint32_t(3)); }); });
return undefined;
}
// flats 79911
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value X_74339 = c[0]; Value z_74340 = c[1]; Value base10_74341 = c[2]; Value k_74342 = c[3]; Value sd_74343 = c[4]; 
Value n3_74344 = ({ const Value t164099[] = {sd_74343, k_74342, X_74339, z_74340}; call(G.roll_2549, undefined, t164099, uint32_t(4)); }); double off3_74345 = Jmax(0.0, (num(z_74340) - 45.0));
return ({ Value t164104 = add(base10_74341, Value(((num(({ const Value t164100[] = {Value(off3_74345), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t164100, uint32_t(3)); })) * 1.1) * num(n3_74344)))); add(t164104, Value((less(z_74340, Value(5000.0), 1) ? ({ double t164103 = (less(z_74340, Value(20000.0), 1) ? 190.0 : 80.0); (t164103 * num(({ const Value t164101[] = {({ const Value t164102[] = {sd_74343, add(k_74342, Value(160.0)), Value((num(X_74339) / 16000.0))}; call(G.noise_229, undefined, t164102, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_227, undefined, t164101, uint32_t(3)); }))); }) : 0.0))); });
}
// species 81547
Value w12152(const Call& c) { (void)c;     Value r_75214 = c[0]; 
return (less(r_75214, Value(0.22), 0) ? listed({TX(2019), Value(5.0), Value(11.0)}) : (less(r_75214, Value(0.4), 0) ? listed({TX(2079), Value(2.0), Value(4.6)}) : (less(r_75214, Value(0.92), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(1860), Value(0.7), Value(1.6)}))));
}
// greens 82691
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75292 = c[0]; 
const Value t166624 = S37_75292; needObject(t166624); Value P15_75293 = get(t166624, NM(663), SITE(111551)); Value mat5_75294 = get(t166624, NM(255), SITE(111552)); Value K_75295 = get(t166624, NM(1016), SITE(111553));
(void)({ const Value t166625 = P15_75293; ({ const Value t166626[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t166627[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_75294, undefined, t166627, uint32_t(1)); })}; invoke(t166625, NM(260), SITE(111554), t166626, uint32_t(2)); }); });
(void)({ const Value t166628 = S37_75292; ({ const Value t166629[] = {Value(function(w12200, "", 0, {S37_75292, K_75295}, 2))}; invoke(t166628, NM(1064), SITE(111555), t166629, uint32_t(1)); }); });
(void)({ const Value t166630[] = {S37_75292, listed({Value((-0.4))})}; call(G.buyers2_2611, undefined, t166630, uint32_t(2)); });
return undefined;
}
// function 82766
Value w12210(const Call& c) { (void)c;   const Value P15_75321 = c.fn->held_()[0]; const Value mat5_75322 = c.fn->held_()[1]; const Value S37_75320 = c.fn->held_()[2];   
{ double e_75325 = 0.0;
for (; (e_75325 < 8.0); (e_75325 = (e_75325 + 1.0))) {
(void)({ const Value t166760 = P15_75321; ({ const Value t166761[] = {Value(((-0.62) + (Jmod(e_75325, 4.0) * 0.4))), Value((1.24 + (double(i32(e_75325) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t166762[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_75322, undefined, t166762, uint32_t(1)); }), Value(false)}; invoke(t166760, NM(246), SITE(111635), t166761, uint32_t(5)); }); });
} }
(void)({ const Value t166763 = S37_75320; ({ const Value t166764[] = {Value((-1.3)), made(SHAPE(1810), {Value((-0.1)), Value(1.0), TX(666)})}; invoke(t166763, NM(151), SITE(111636), t166764, uint32_t(2)); }); });
return undefined;
}
// function 83023
Value w12249(const Call& c) { (void)c;     Value __75468 = c[0]; Value e_75469 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_75469) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_75469) * 2.0))), Value(2.2)})});
}
// night5 83111
Value w12261(const Call& c) { (void)c;     Value e_75518 = c[0]; 
return Value(less(get(e_75518, NM(218), SITE(111929)), Value(0.75), 1));
}
// function 83906
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value k_75621 = c[0]; 
return listed({k_75621, ({ const Value t167375 = G.TOWNS3_2657; const Value t167376 = element(t167375, ({ const Value t167377[] = {TX(74), k_75621}; call(G.peopleOf_297, undefined, t167377, uint32_t(2)); })); ({ const Value t167378[] = {k_75621}; call(t167376, t167375, t167378, uint32_t(1)); }); })});
}
// planted2 84471
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value K_75798 = c[0]; Value X_75799 = c[1]; Value z_75800 = c[2]; 
return Value(less(({ const Value t167675[] = {get(get(K_75798, NM(144), SITE(112116)), NM(131), SITE(112117)), Value((1740.0 + (less(z_75800, Value(400.0), 1) ? 3.0 : (less(z_75800, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_75799) / ((num(z_75800) * 0.8) + 150.0)))}; call(G.noise_229, undefined, t167675, uint32_t(3)); }), Value((-0.12)), 1));
}
// spiraltower 85056
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value K_76194 = c[0]; Value i_76195 = c[1]; Value T5_76196 = c[2]; 
Value P15_76197 = ({ const Value t168959[] = {K_76194, i_76195, T5_76196}; call(G.begin_2673, undefined, t168959, uint32_t(3)); }); Value q2_76198 = ({ const Value t168960 = T5_76196; ({ const Value t168961[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t168960, NM(255), SITE(112859), t168961, uint32_t(1)); }); });
(void)({ const Value t168962 = P15_76197; ({ const Value t168963[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_76198, Value(Jmax(1.6, (0.9 * num(get(P15_76197, NM(250), SITE(112860))))))}; invoke(t168962, NM(261), SITE(112861), t168963, uint32_t(3)); }); });
(void)({ const Value t168964 = P15_76197; ({ const Value t168965[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_76198, Value(Jmax(1.1, (0.7 * num(get(P15_76197, NM(250), SITE(112862))))))}; invoke(t168964, NM(261), SITE(112863), t168965, uint32_t(3)); }); });
(void)({ const Value t168966 = P15_76197; ({ const Value t168967[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_76198}; invoke(t168966, NM(107), SITE(112864), t168967, uint32_t(5)); }); });
(void)({ const Value t168968 = P15_76197; ({ const Value t168969[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_76198}; invoke(t168968, NM(107), SITE(112865), t168969, uint32_t(5)); }); });
(void)({ const Value t168970 = P15_76197; ({ const Value t168971[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_76198}; invoke(t168970, NM(107), SITE(112866), t168971, uint32_t(5)); }); });
(void)({ const Value t168972 = P15_76197; ({ const Value t168973[] = {({ const Value t168974 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t168975[] = {Value(function(w12399, "", 1, {}, 2))}; invoke(t168974, NM(16), SITE(112867), t168975, uint32_t(1)); }); })}; invoke(t168972, NM(261), SITE(112868), t168973, uint32_t(1)); }); });
return undefined;
}
// dryport 87751
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K_77628 = c[0]; Value i_77629 = c[1]; Value T5_77630 = c[2]; 
Value P15_77631 = ({ const Value t173236[] = {K_77628, i_77629, T5_77630}; call(G.float_2675, undefined, t173236, uint32_t(3)); }); const Value t173237 = T5_77630; needObject(t173237); Value mat5_77632 = get(t173237, NM(255), SITE(115426)); Value m3_77633 = get(t173237, NM(250), SITE(115427)); Value con_77634 = ({ const Value t173238[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_77632, undefined, t173238, uint32_t(1)); });
(void)({ const Value t173239 = P15_77631; ({ const Value t173240[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t173241[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_77632, undefined, t173241, uint32_t(1)); })}; invoke(t173239, NM(107), SITE(115428), t173240, uint32_t(5)); }); });
for (Walk t173242(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t173242.next();) { const Value t173243 = listOf(t173242.now()); Value x_77637 = element(t173243, 0.0); Value w_77638 = element(t173243, 1.0);
{
(void)({ const Value t173244 = P15_77631; ({ const Value t173245[] = {listed({listed({Value((num(x_77637) - num(w_77638))), Value(3.2)}), listed({Value(((num(x_77637) - num(w_77638)) + 1.0)), Value(24.0), x_77637, Value(25.0)}), listed({Value((num(add(x_77637, w_77638)) - 1.0)), Value(24.0), add(x_77637, w_77638), Value(3.2)})}), con_77634}; invoke(t173244, NM(501), SITE(115429), t173245, uint32_t(2)); }); });
(void)({ const Value t173246 = P15_77631; ({ const Value t173247[] = {listed({listed({add(x_77637, Value((num(w_77638) * 0.3))), Value(3.2)}), listed({add(x_77637, Value((num(w_77638) * 0.55))), Value(23.0), x_77637, Value(25.0)}), listed({Value((num(add(x_77637, w_77638)) - 1.0)), Value(24.0), add(x_77637, w_77638), Value(3.2)})}), ({ const Value t173248[] = {K_77628, Value(0.1)}; call(G.dark2_2739, undefined, t173248, uint32_t(2)); }), Value(false)}; invoke(t173246, NM(501), SITE(115430), t173247, uint32_t(3)); }); });
(void)({ const Value t173249 = P15_77631; ({ const Value t173250[] = {Value((num(x_77637) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_77634}; invoke(t173249, NM(107), SITE(115431), t173250, uint32_t(5)); }); });
}
}
Value st4_77635 = ({ const Value t173251[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_77632, undefined, t173251, uint32_t(1)); });
(void)({ const Value t173252 = P15_77631; ({ const Value t173253[] = {({ Arr* t173254 = array(6); t173254->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t173254->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t173254->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t173254, ({ const Value t173255 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t173256[] = {Value(function(w12611, "", 1, {}, 2))}; invoke(t173255, NM(16), SITE(115432), t173256, uint32_t(1)); }); })); t173254->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t173254->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t173254}; }), st4_77635, Value(Jmax(1.4, (1.8 * num(m3_77633))))}; invoke(t173252, NM(261), SITE(115433), t173253, uint32_t(3)); }); });
Value S37_77636 = ({ const Value t173257[] = {K_77628, ({ const Value t173258 = K_77628; ({ const Value t173259[] = {add(get(i_77629, NM(77), SITE(115434)), Value(118.0)), Value((num(get(i_77629, NM(133), SITE(115435))) - 16.0))}; invoke(t173258, NM(311), SITE(115436), t173259, uint32_t(2)); }); }), ({ const Value t173260 = K_77628; ({ const Value t173261[] = {Value(0.0), Value((num(get(i_77629, NM(133), SITE(115437))) - 16.0))}; invoke(t173260, NM(312), SITE(115438), t173261, uint32_t(2)); }); }), Value(({ Value t173263 = get(K_77628, NM(196), SITE(115439)); (num(t173263) / num(({ double t173262 = (num(get(i_77629, NM(133), SITE(115440))) - 16.0); add(Value(t173262), get(K_77628, NM(300), SITE(115441))); }))); })), get(P15_77631, NM(254), SITE(115442))}; call(G.pen5_2429, undefined, t173257, uint32_t(5)); });
(void)({ const Value t173264 = S37_77636; ({ const Value t173265[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t173266[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_77632, undefined, t173266, uint32_t(1)); })}; invoke(t173264, NM(501), SITE(115443), t173265, uint32_t(2)); }); });
(void)({ const Value t173267 = S37_77636; ({ const Value t173268[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t173269[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_77632, undefined, t173269, uint32_t(1)); })}; invoke(t173267, NM(107), SITE(115444), t173268, uint32_t(5)); }); });
{ double e_77640 = 0.0;
for (; (e_77640 < 4.0); (e_77640 = (e_77640 + 1.0))) {
(void)({ const Value t173271 = S37_77636; ({ const Value t173272[] = {Value(((-40.0) + (e_77640 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t173273[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_77632, undefined, t173273, uint32_t(1)); })}; invoke(t173271, NM(107), SITE(115445), t173272, uint32_t(5)); }); });
} }
(void)({ const Value t173274[] = {K_77628, P15_77631, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t173274, uint32_t(6)); });
if (truthy(({ const Value t173275[] = {K_77628}; call(G.day13_2742, undefined, t173275, uint32_t(1)); }))) {
{ double e_77641 = 0.0;
for (; (e_77641 < 3.0); (e_77641 = (e_77641 + 1.0))) {
(void)({ Value t173283 = get(K_77628, NM(154), SITE(115446)); Value t173284 = ({ const Value t173277 = P15_77631; ({ const Value t173278[] = {Value((112.0 + (e_77641 * 2.0)))}; invoke(t173277, NM(108), SITE(115447), t173278, uint32_t(1)); }); }); Value t173285 = ({ const Value t173279 = P15_77631; ({ const Value t173280[] = {Value((17.0 - (e_77641 * 4.0)))}; invoke(t173279, NM(256), SITE(115448), t173280, uint32_t(1)); }); }); double t173286 = ((3.0 + e_77641) * num(m3_77633)); Value t173287 = ({ const Value t173281 = K_77628; ({ const Value t173282[] = {get(get(K_77628, NM(186), SITE(115449)), NM(289), SITE(115450)), G.WHITE17_2729, Value((0.5 * num(get(get(K_77628, NM(186), SITE(115451)), NM(278), SITE(115452)))))}; invoke(t173281, NM(249), SITE(115453), t173282, uint32_t(3)); }); }); f68(t173283, t173284, t173285, t173286, t173287, Value(0.22), Value(e_77641)); });
} }
}
return undefined;
}
// function 88774
Value w12713(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78256 = c.fn->held_()[0]; const Value i_78260 = c.fn->held_()[1];  Value n3_78265 = c[0]; 
return (equal(n3_78265, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t175200[] = {sd_78256, Value(2302.0), i_78260}; call(G.hash_228, undefined, t175200, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t175201[] = {sd_78256, add(Value(2300.0), n3_78265), i_78260}; call(G.hash_228, undefined, t175201, uint32_t(3)); }));
}
// function 89589
Value w12776(const Call& c) { (void)c;     Value e_78395 = c[0]; 
return Value(less(get(get(e_78395, NM(145), SITE(116631)), NM(128), SITE(116632)), Value(0.3), 0));
}
// function 89773
Value w12786(const Call& c) { (void)c;     Value p_78422 = c[0]; 
return add(({ const Value t175451 = Value((std::floor((num(p_78422) * 190.0)) / 100.0)); ({ const Value t175452[] = {Value(2.0)}; invoke(t175451, NM(189), SITE(116675), t175452, uint32_t(1)); }); }), TX(13));
}
// row3 89824
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value x_78428 = c[0]; Value n3_78429 = c[1]; Value t175455 = c[2]; if (t175455.undef()) t175455 = Value(G.ROOM9_2833); Value d_78430 = t175455; 
return ({ const Value t175456 = global(NM(169), SITE(116680)); ({ const Value t175457[] = {made(SHAPE(12), {add(n3_78429, Value(1.0))}), Value(function(w12790, "", 2, {x_78428, d_78430}, 2))}; invoke(t175456, NM(125), SITE(116681), t175457, uint32_t(2)); }); });
}
// spot2 89841
Value w12792(const Call& c) { (void)c;     Value w_78439 = c[0]; Value s2_78440 = c[1]; 
Value c2_78441 = ({ const Value t175462 = w_78439; ({ const Value t175463[] = {s2_78440}; invoke(t175462, NM(112), SITE(116684), t175463, uint32_t(1)); }); });
return ({ const Value t175471 = ({ const Value t175470 = ({ Value t175465; t175465 = ({ const Value t175466 = get(c2_78441, NM(900), SITE(116685)); if (t175466.none()) goto L175464; get(t175466, NM(3104), SITE(116686)); }); L175464: t175465; }); truthy(t175470) ? t175470 : ({ Value t175468; t175468 = ({ const Value t175469 = get(c2_78441, NM(870), SITE(116687)); if (t175469.none()) goto L175467; get(t175469, NM(3104), SITE(116688)); }); L175467: t175468; }); }); truthy(t175471) ? t175471 : null; });
}
// domesNear 90191
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value w_78563 = c[0]; Value a2_78564 = c[1]; Value b_78565 = c[2]; 
Value l_78566 = construct(global(NM(472), SITE(116841)), nullptr, uint32_t(0));
for (Walk t175663(listed({a2_78564, Value((num(add(a2_78564, b_78565)) / 2.0)), b_78565})); t175663.next();) { Value s2_78567 = t175663.now();
{
Value c2_78568 = ({ const Value t175664[] = {w_78563, s2_78567}; call(G.chapter_2858, undefined, t175664, uint32_t(2)); });
if (truthy(({ const Value t175668 = ({ const Value t175666 = get(c2_78568, NM(870), SITE(116842)); !truthy(t175666) ? t175666 : Value(less(({ Value t175665 = get(get(c2_78568, NM(870), SITE(116843)), NM(1088), SITE(116844)); add(t175665, get(get(c2_78568, NM(870), SITE(116845)), NM(115), SITE(116846))); }), a2_78564, 1)); }); !truthy(t175668) ? t175668 : Value(less(Value(({ Value t175667 = get(get(c2_78568, NM(870), SITE(116847)), NM(1088), SITE(116848)); (num(t175667) - num(get(get(c2_78568, NM(870), SITE(116849)), NM(115), SITE(116850)))); })), b_78565, 0)); }))) {
(void)({ const Value t175669 = l_78566; ({ const Value t175670[] = {get(c2_78568, NM(870), SITE(116851))}; invoke(t175669, NM(247), SITE(116852), t175670, uint32_t(1)); }); });
}
}
}
return ({ Arr* t175671 = array(1); spread(t175671, l_78566); Value{t175671}; });
}
// half5 91586
double f12997(Value z_79375, Value d_79373) { 
return std::sqrt(Jmax(0.0, ({ double t177377 = ({ Value t177376 = get(d_79373, NM(115), SITE(117750)); (num(t177376) * num(get(d_79373, NM(115), SITE(117751)))); }); (t177377 - Jpow((num(z_79375) - num(get(d_79373, NM(1646), SITE(117752)))), 2.0)); })));
}
// up2 91607
Value w13004(const Call& c) { (void)c;     Value K_79387 = c[0]; Value z_79388 = c[1]; 
return Value((std::ceil(((({ double t177392 = ({ double t177391 = ({ Value t177390 = get(K_79387, NM(642), SITE(117763)); (num(t177390) - num(get(get(K_79387, NM(107), SITE(117764)), NM(8), SITE(117765)))); }); (t177391 * num(add(z_79388, get(K_79387, NM(300), SITE(117766))))); }); (t177392 / num(get(K_79387, NM(196), SITE(117767)))); }) + 12.0) / 24.0)) * 24.0));
}
// P15 92292
Value f13023(Value q2_79456, Value B13_79452) { 
return (truthy(get(B13_79452, NM(140), SITE(117874))) ? listed({Value(((num(element(q2_79456, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_79456, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_79456, 2.0)) * 0.34) + 14.0))}) : q2_79456);
}
Value w13023(const Call& c) { (void)c; const Value B13_79452 = c.fn->held_()[0]; return Value(f13023(c[0], B13_79452)); }
// function 93215
Value w13050(const Call& c) { (void)c;      
return undefined;
}
// icecart 94756
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value K_79935 = c[0]; Value q2_79936 = c[1]; Value T5_79937 = c[2]; 
double u_79938 = (std::sin(num(({ double t178748 = (num(get(K_79935, NM(148), SITE(118588))) * 0.08); add(Value(t178748), get(q2_79936, NM(135), SITE(118589))); }))) * 9.0); double d_79939 = ((std::cos(num(({ double t178749 = (num(get(K_79935, NM(148), SITE(118590))) * 0.08); add(Value(t178749), get(q2_79936, NM(135), SITE(118591))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_79940 = ({ const Value t178750 = K_79935; ({ const Value t178751[] = {add(get(q2_79936, NM(77), SITE(118592)), Value(u_79938)), get(q2_79936, NM(133), SITE(118593))}; invoke(t178750, NM(311), SITE(118594), t178751, uint32_t(2)); }); }); Value P15_79941 = ({ const Value t178752[] = {K_79935, x_79940, add(({ const Value t178753 = K_79935; ({ const Value t178754[] = {({ const Value t178755 = get(K_79935, NM(78), SITE(118595)); ({ const Value t178756[] = {add(get(q2_79936, NM(77), SITE(118596)), Value(u_79938)), get(q2_79936, NM(133), SITE(118597))}; invoke(t178755, NM(53), SITE(118598), t178756, uint32_t(2)); }); }), get(q2_79936, NM(133), SITE(118599))}; invoke(t178753, NM(312), SITE(118600), t178754, uint32_t(2)); }); }), Value(1.0)), get(T5_79937, NM(250), SITE(118601)), get(T5_79937, NM(254), SITE(118602)), Value(d_79939)}; call(G.pen5_2429, undefined, t178752, uint32_t(6)); }); Value f3_79942 = get(T5_79937, NM(176), SITE(118603));
(void)({ const double t178757 = 0.9; set(get(K_79935, NM(154), SITE(118604)), NM(177), Value(t178757), SITE(118605)); t178757; });
(void)({ const Value t178758 = T5_79937; ({ const Value t178759[] = {x_79940, ({ const Value t178760 = P15_79941; ({ const Value t178761[] = {Value(0.0)}; invoke(t178760, NM(256), SITE(118606), t178761, uint32_t(1)); }); }), Value(2.6)}; invoke(t178758, NM(330), SITE(118607), t178759, uint32_t(3)); }); });
(void)({ const Value t178762 = P15_79941; ({ const Value t178763[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t178764[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_79942, undefined, t178764, uint32_t(1)); })}; invoke(t178762, NM(107), SITE(118608), t178763, uint32_t(5)); }); });
{ double e_79943 = 0.0;
for (; (e_79943 < 3.0); (e_79943 = (e_79943 + 1.0))) {
(void)({ const Value t178766 = P15_79941; ({ const Value t178767[] = {Value(((-2.9) + (e_79943 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t178768[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_79942, undefined, t178768, uint32_t(1)); })}; invoke(t178766, NM(107), SITE(118609), t178767, uint32_t(5)); }); });
} }
(void)({ const Value t178769 = P15_79941; ({ const Value t178770[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t178771[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_79942, undefined, t178771, uint32_t(1)); })}; invoke(t178769, NM(107), SITE(118610), t178770, uint32_t(5)); }); });
(void)({ const Value t178772 = P15_79941; ({ const Value t178773[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t178772, NM(261), SITE(118611), t178773, uint32_t(3)); }); });
for (Walk t178774(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t178774.next();) { Value X_79944 = t178774.now();
(void)({ const Value t178775 = P15_79941; ({ const Value t178776[] = {X_79944, Value(0.36), Value(0.36), ({ const Value t178777[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_79942, undefined, t178777, uint32_t(1)); }), Value(true)}; invoke(t178775, NM(246), SITE(118612), t178776, uint32_t(5)); }); });
}
return undefined;
}
// function 94980
Value w13147(const Call& c) { (void)c;   const double v_80019 = num(c.fn->held_()[0]);  Value q2_80020 = c[0]; 
return Value((num(q2_80020) * v_80019));
}
// function 95161
Value w13161(const Call& c) { (void)c;   const Value T5_80118 = c.fn->held_()[0];  Value q2_80122 = c[0]; 
return ({ const Value t179406 = T5_80118; ({ const Value t179407[] = {q2_80122}; invoke(t179406, NM(663), SITE(118924), t179407, uint32_t(1)); }); });
}
// rocks 96296
Value w13241(const Call& c) { (void)c;     Value q2_80589 = c[0]; 
return ({ const Value t180572 = global(NM(50), SITE(119688)); ({ const Value t180573[] = {({ const Value t180574[] = {Value(6.0), Value(function(w13242, "", 1, {}, 2))}; call(q2_80589, undefined, t180574, uint32_t(2)); }), made(SHAPE(902), {Value(true)})}; invoke(t180572, NM(443), SITE(119689), t180573, uint32_t(2)); }); });
}
// ajisai 96931
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80987 = c[0]; 
return ({ const Value t181214[] = {({ Arr* t181215 = array(2); t181215->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t181215, ({ const Value t181219 = ({ Arr* t181216 = array(1); spread(t181216, ({ const Value t181218 = ({ const Value t181217[] = {Value(6.0)}; call(global(NM(169), SITE(119951)), undefined, t181217, uint32_t(1)); }); invoke(t181218, NM(458), SITE(119952), nullptr, uint32_t(0)); })); Value{t181216}; }); ({ const Value t181220[] = {Value(function(w13326, "", 1, {s2_80987}, 2))}; invoke(t181219, NM(16), SITE(119953), t181220, uint32_t(1)); }); })); Value{t181215}; })}; call(G.many3_2439, undefined, t181214, uint32_t(1)); });
}
// yy 99895
double f13448(double u_81688, Box* q2_81686) { 
return ((16.6 - (num(q2_81686->v) * 3.4)) - (5.0 * std::sin((u_81688 * M_PI))));
}
// function 100160
Value w13474(const Call& c) { (void)c;   const Value d_81893 = c.fn->held_()[0];  Value q2_81897 = c[0]; 
return Value((less(d_81893, element(q2_81897, 0.0), 3) && less(d_81893, element(q2_81897, 1.0), 0)));
}
// one9 101247
Value f13578(Value X_82599, Value d_82600, Value u_82601, Value K_82594, Value q2_82595, bool still12_82597, Value T5_82596) { Globals& G = *now_; 
(void)({ Value t185188 = get(q2_82595, NM(133), SITE(122008)); Value t185189 = get(q2_82595, NM(135), SITE(122009)); f3739(K_82594, X_82599, t185188, t185189, made(SHAPE(1966), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_82600, (still12_82597 ? ({ 0.0; undefined; }) : ({ const Value t185187[] = {u_82601}; call(G.step3_3310, undefined, t185187, uint32_t(1)); })), made(SHAPE(183), {Value(2.0), TX(8760), TX(990)})})); });
Value P15_82602 = ({ const Value t185190[] = {K_82594, ({ const Value t185191 = K_82594; ({ const Value t185192[] = {X_82599, get(q2_82595, NM(133), SITE(122010))}; invoke(t185191, NM(311), SITE(122011), t185192, uint32_t(2)); }); }), ({ const Value t185193 = K_82594; ({ const Value t185194[] = {({ const Value t185195 = get(K_82594, NM(144), SITE(122012)); ({ const Value t185196[] = {X_82599}; invoke(t185195, NM(40), SITE(122013), t185196, uint32_t(1)); }); }), get(q2_82595, NM(133), SITE(122014))}; invoke(t185193, NM(312), SITE(122015), t185194, uint32_t(2)); }); }), get(T5_82596, NM(250), SITE(122016)), get(T5_82596, NM(254), SITE(122017)), d_82600}; call(G.pen6_3150, undefined, t185190, uint32_t(6)); });
(void)({ const Value t185197 = P15_82602; ({ const Value t185198[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t185200 = ({ const Value t185199[] = {K_82594}; call(G.near6_2426, undefined, t185199, uint32_t(1)); }); ({ const Value t185201[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t185200, undefined, t185201, uint32_t(1)); }); })}; invoke(t185197, NM(260), SITE(122018), t185198, uint32_t(2)); }); });
if (still12_82597) {
(void)({ const Value t185202 = P15_82602; ({ const Value t185203[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t185205 = ({ const Value t185204[] = {K_82594}; call(G.near6_2426, undefined, t185204, uint32_t(1)); }); ({ const Value t185206[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t185205, undefined, t185206, uint32_t(1)); }); }), Value(false)}; invoke(t185202, NM(246), SITE(122019), t185203, uint32_t(5)); }); });
}
return undefined;
}
Value w13578(const Call& c) { (void)c; const Value K_82594 = c.fn->held_()[0]; const Value q2_82595 = c.fn->held_()[1]; const bool still12_82597 = truthy(c.fn->held_()[2]); const Value T5_82596 = c.fn->held_()[3]; return Value(f13578(c[0], c[1], c[2], K_82594, q2_82595, still12_82597, T5_82596)); }
// softly2 102374
Value w13705(const Call& c) { (void)c;     Value z_83303 = c[0]; Value f3_83304 = c[1]; 
if (less(z_83303, Value(100.0), 0)) {
return ({ const Value t186973[] = {Value(0.0)}; call(f3_83304, undefined, t186973, uint32_t(1)); });
}
double r_83305 = Jmin((num(z_83303) * 0.42), 520.0);
return Value((num(({ Value t186984 = ({ Value t186982 = ({ Value t186980 = ({ Value t186978 = ({ Value t186976 = ({ const Value t186974[] = {Value((-r_83305))}; call(f3_83304, undefined, t186974, uint32_t(1)); }); add(t186976, ({ const Value t186975[] = {Value(((-r_83305) * 0.6))}; call(f3_83304, undefined, t186975, uint32_t(1)); })); }); add(t186978, ({ const Value t186977[] = {Value(((-r_83305) * 0.2))}; call(f3_83304, undefined, t186977, uint32_t(1)); })); }); add(t186980, ({ const Value t186979[] = {Value((r_83305 * 0.2))}; call(f3_83304, undefined, t186979, uint32_t(1)); })); }); add(t186982, ({ const Value t186981[] = {Value((r_83305 * 0.6))}; call(f3_83304, undefined, t186981, uint32_t(1)); })); }); add(t186984, ({ const Value t186983[] = {Value(r_83305)}; call(f3_83304, undefined, t186983, uint32_t(1)); })); })) / 6.0));
}
// constructor 103204
Value w13747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83428 = c[0]; Value world_83429 = c[1]; Value seed2_83430 = c[2]; Value opt_83431 = c[3]; 
(void)({ const Value t187211 = gl_83428; set(self, NM(327), t187211, SITE(123153)); t187211; });
(void)({ const Value t187212 = world_83429; set(self, NM(818), t187212, SITE(123154)); t187212; });
(void)({ const Value t187216 = ({ Value t187215 = ({ const Value t187213 = seed2_83430; !t187213.none() ? t187213 : get(world_83429, NM(131), SITE(123155)); }); f311(t187215, ({ Obj* t187214 = object(4); t187214->put(NM(78), get(world_83429, NM(78), SITE(123156))); t187214->put(NM(278), get(world_83429, NM(366), SITE(123157))); t187214->put(NM(411), get(world_83429, NM(411), SITE(123158))); copyInto(t187214, opt_83431); Value{t187214}; })); }); set(self, NM(4), t187216, SITE(123159)); t187216; });
(void)({ Value t187218 = get(self, NM(4), SITE(123161)); ({ const Value t187217 = get(world_83429, NM(426), SITE(123160)); set(t187218, NM(426), t187217, SITE(123162)); t187217; }); });
(void)({ const Value t187220 = ({ const Value t187219[] = {Value(512.0), Value(384.0)}; call(G.sheet_3394, undefined, t187219, uint32_t(2)); }); set(self, NM(116), t187220, SITE(123163)); t187220; });
(void)({ const Value t187221 = construct(global(NM(412), SITE(123164)), nullptr, uint32_t(0)); set(self, NM(30), t187221, SITE(123165)); t187221; });
(void)({ const Value t187222 = Value(array()); set(self, NM(3147), t187222, SITE(123166)); t187222; });
(void)({ const double t187223 = 20.0; set(self, NM(148), Value(t187223), SITE(123167)); t187223; });
(void)({ const Value t187225 = made(SHAPE(1975), {construct(global(NM(412), SITE(123168)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t187224[] = {Value(G.TREE_3392), Value(G.TREE_3392)}; call(G.sheet_3394, undefined, t187224, uint32_t(2)); })}); set(self, NM(234), t187225, SITE(123169)); t187225; });
(void)({ const double t187226 = 0.0; set(self, NM(873), Value(t187226), SITE(123170)); t187226; });
(void)({ Value t187228 = get(self, NM(4), SITE(123171)); ({ const Value t187227 = Value(function(w13748, "", 1, {self}, 2)); set(t187228, NM(510), t187227, SITE(123172)); t187227; }); });
(void)({ const Value t187231 = ({ const Value t187229 = gl_83428; ({ const Value t187230[] = {Value(2048.0), Value(2048.0)}; invoke(t187229, NM(1344), SITE(123173), t187230, uint32_t(2)); }); }); set(self, NM(2690), t187231, SITE(123174)); t187231; });
(void)({ const bool t187232 = false; set(self, NM(1071), Value(t187232), SITE(123175)); t187232; });
(void)({ const bool t187233 = false; set(self, NM(950), Value(t187233), SITE(123176)); t187233; });
return self;
}
// breathe 103227
Value w13750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83438 = c[0]; 
(void)({ const Value t187241 = self; ({ const Value t187242[] = {s2_83438, Value(function(w13751, "", 1, {self}, 2))}; invoke(t187241, NM(1827), SITE(123184), t187242, uint32_t(2)); }); });
return undefined;
}
// see3 103449
Value f13780(Value q2_83592, Box* w_83589, Box* h4_83590) { 
if (!truthy(q2_83592)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_83592, 0.0))), TX(1805))) {
{
(void)(w_83589->v = Value(({ Value t187486 = w_83589->v; double t187487 = std::fabs(num(element(q2_83592, 0.0))); Jmax(Jmax(num(t187486), t187487), (less(lengthOf(q2_83592, SITE(123399)), Value(2.0), 1) ? std::fabs(num(element(q2_83592, 2.0))) : 0.0)); })));
(void)(h4_83590->v = Value(({ Value t187488 = h4_83590->v; Value t187489 = element(q2_83592, 1.0); Jmax(Jmax(num(t187488), num(t187489)), num((less(lengthOf(q2_83592, SITE(123400)), Value(3.0), 1) ? element(q2_83592, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t187490 = global(NM(169), SITE(123401)); ({ const Value t187491[] = {q2_83592}; invoke(t187490, NM(1492), SITE(123402), t187491, uint32_t(1)); }); }))) {
for (Walk t187492(q2_83592); t187492.next();) { Value p_83593 = t187492.now();
(void)f13780(p_83593, w_83589, h4_83590);
}
}
(void)f13780(get(q2_83592, NM(223), SITE(123403)), w_83589, h4_83590);
(void)f13780(get(q2_83592, NM(651), SITE(123404)), w_83589, h4_83590);
(void)f13780(get(q2_83592, NM(224), SITE(123405)), w_83589, h4_83590);
(void)f13780(get(q2_83592, NM(580), SITE(123406)), w_83589, h4_83590);
(void)f13780(get(q2_83592, NM(352), SITE(123407)), w_83589, h4_83590);
return undefined;
}
// FAR7 105332
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value p_84185 = c[0]; 
return ({ const Value t188403[] = {Value((18.0 * ({ double t188407 = ({ Value t188404 = element(p_84185, 3.0); (num(t188404) - num(element(p_84185, 0.0))); }); double t188408 = ({ Value t188405 = element(p_84185, 4.0); (num(t188405) - num(element(p_84185, 1.0))); }); Jhypot({t188407, t188408, ({ Value t188406 = element(p_84185, 5.0); (num(t188406) - num(element(p_84185, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_224, undefined, t188403, uint32_t(3)); });
}
// arc2 105599
Value f13919(double r_84348, Value g_84349, double j_84350, double high4_84351, Value o_84286, Value R4_84345) { 
double t_84352 = ((M_PI * j_84350) / 6.0);
return listed({add(o_84286, Value(((num(R4_84345) * r_84348) * std::cos(t_84352)))), Value(((num(g_84349) - 2.0) + (((high4_84351 + 2.0) * r_84348) * std::sin(t_84352))))});
}
// tree 107040
Value w14011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84928 = c[0]; Value d_84929 = c[1]; Value h4_84930 = c[2]; Value t189506 = c[3]; if (t189506.undef()) t189506 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_84931 = t189506; 
(void)({ const Value t189507 = self; ({ const Value t189508[] = {X_84928, d_84929}; invoke(t189507, NM(53), SITE(124569), t189508, uint32_t(2)); }); });
(void)({ const Value t189509 = self; ({ const Value t189510[] = {Value((num(X_84928) - 0.22)), add(X_84928, Value(0.22)), Value((num(d_84929) - 0.2)), add(d_84929, Value(0.2)), Value(0.0), Value((num(h4_84930) * 0.5)), get(G.C2_3574, NM(224), SITE(124570))}; invoke(t189509, NM(107), SITE(124571), t189510, uint32_t(7)); }); });
{ double i_84932 = 0.0;
for (; (i_84932 < 6.0); (i_84932 = (i_84932 + 1.0))) {
{
Value a2_84933 = ({ double t189513 = (((i_84932 / 6.0) * M_PI) * 2.0); add(Value(t189513), ({ const Value t189512 = self; invoke(t189512, NM(152), SITE(124572), nullptr, uint32_t(0)); })); }); double q2_84934 = ((i_84932 == 5.0) ? 0.0 : (0.22 * num(h4_84930))); Value x_84935 = add(X_84928, Value((std::cos(num(a2_84933)) * q2_84934))); double r_84936 = (num(h4_84930) * (0.21 + (0.07 * num(({ const Value t189514 = self; invoke(t189514, NM(152), SITE(124573), nullptr, uint32_t(0)); })))));
(void)({ const Value t189515 = self; ({ const Value t189516[] = {x_84935, Value(({ double t189518 = (num(h4_84930) * (0.62 + (0.16 * num(({ const Value t189517 = self; invoke(t189517, NM(152), SITE(124574), nullptr, uint32_t(0)); }))))); (t189518 + ((i_84932 == 5.0) ? (num(h4_84930) * 0.1) : 0.0)); })), add(d_84929, Value(((std::sin(num(a2_84933)) * q2_84934) * 0.7))), Value(r_84936), ({ const Value t189519[] = {c2_84931, Value((0.78 + (0.3 * num(({ const Value t189520 = self; invoke(t189520, NM(152), SITE(124575), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t189519, uint32_t(2)); })}; invoke(t189515, NM(738), SITE(124576), t189516, uint32_t(5)); }); });
}
} }
return undefined;
}
// steps 107362
Value w14034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85154 = c[0]; Value w_85155 = c[1]; Value d_85156 = c[2]; Value rows4_85157 = c[3]; Value t190025 = c[4]; if (t190025.undef()) t190025 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_85158 = t190025; 
(void)({ const Value t190026 = self; ({ const Value t190027[] = {add(X_85154, Value((num(w_85155) / 2.0))), d_85156}; invoke(t190026, NM(53), SITE(124797), t190027, uint32_t(2)); }); });
{ double r_85161 = 0.0;
for (; less(Value(r_85161), rows4_85157, 0); (r_85161 = (r_85161 + 1.0))) {
{
double y2_85162 = (0.55 + (r_85161 * 0.42)); Value e2_85163 = add(d_85156, Value((r_85161 * 0.8)));
(void)({ const Value t190029 = self; ({ const Value t190030[] = {X_85154, add(X_85154, w_85155), Value((y2_85162 - 0.09)), Value(y2_85162), e2_85163, c2_85158}; invoke(t190029, NM(356), SITE(124798), t190030, uint32_t(6)); }); });
(void)({ const Value t190031 = self; ({ const Value t190032[] = {X_85154, add(X_85154, w_85155), e2_85163, add(e2_85163, Value(0.34)), Value(y2_85162), Value(y2_85162), ({ const Value t190033[] = {c2_85158, Value(1.08)}; call(G.dim8_3573, undefined, t190033, uint32_t(2)); })}; invoke(t190031, NM(434), SITE(124799), t190032, uint32_t(7)); }); });
(void)({ const Value t190034 = self; ({ const Value t190035[] = {X_85154, add(X_85154, w_85155), Value((y2_85162 - 0.42)), Value((y2_85162 - 0.09)), add(e2_85163, Value(0.3)), ({ const Value t190036[] = {get(G.C2_3574, NM(218), SITE(124800)), Value(1.15)}; call(G.dim8_3573, undefined, t190036, uint32_t(2)); })}; invoke(t190034, NM(356), SITE(124801), t190035, uint32_t(6)); }); });
(void)({ const Value t190037 = self; ({ const Value t190038[] = {add(X_85154, Value(0.2)), Value((num(add(X_85154, w_85155)) - 0.2)), add(e2_85163, Value(0.16)), Value(y2_85162)}; invoke(t190037, NM(3166), SITE(124802), t190038, uint32_t(4)); }); });
}
} }
double y_85159 = (0.55 + ((num(rows4_85157) - 1.0) * 0.42)); Value e_85160 = add(d_85156, Value((num(rows4_85157) * 0.8)));
{ double i_85164 = 0.0;
for (; (i_85164 <= 3.0); (i_85164 = (i_85164 + 1.0))) {
{
Value q2_85165 = add(X_85154, Value(((num(w_85155) * i_85164) / 3.0)));
(void)({ const Value t190040 = self; ({ const Value t190041[] = {Value((num(q2_85165) - 0.03)), Value(0.0), d_85156, add(q2_85165, Value(0.03)), Value(y_85159), e_85160, Value(0.05), get(G.C2_3574, NM(1748), SITE(124803))}; invoke(t190040, NM(603), SITE(124804), t190041, uint32_t(8)); }); });
(void)({ const Value t190042 = self; ({ const Value t190043[] = {q2_85165, e_85160, Value(0.0), Value((y_85159 + 1.0)), Value(0.06), get(G.C2_3574, NM(1748), SITE(124805))}; invoke(t190042, NM(478), SITE(124806), t190043, uint32_t(6)); }); });
}
} }
(void)({ const Value t190044 = self; ({ const Value t190045[] = {X_85154, add(X_85154, w_85155), Value((y_85159 + 0.95)), Value((y_85159 + 1.0)), e_85160, get(G.C2_3574, NM(1748), SITE(124807))}; invoke(t190044, NM(356), SITE(124808), t190045, uint32_t(6)); }); });
(void)({ const Value t190046 = self; ({ const Value t190047[] = {X_85154, add(X_85154, w_85155), Value((y_85159 + 0.5)), Value((y_85159 + 0.54)), e_85160, get(G.C2_3574, NM(1748), SITE(124809))}; invoke(t190046, NM(356), SITE(124810), t190047, uint32_t(6)); }); });
return undefined;
}
// sheet3 109577
Value w14165(const Call& c) { Globals& G = *now_; (void)c;      
Value k_85808 = ({ const Value t191859 = global(NM(5), SITE(125753)); ({ const Value t191860[] = {TX(18)}; invoke(t191859, NM(39), SITE(125754), t191860, uint32_t(1)); }); });
(void)({ const double t191862 = ({ const double t191861 = G.CELL15_3661; set(k_85808, NM(40), Value(t191861), SITE(125755)); t191861; }); set(k_85808, NM(27), Value(t191862), SITE(125756)); t191862; });
return ({ const Value t191863 = k_85808; ({ const Value t191864[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t191863, NM(41), SITE(125757), t191864, uint32_t(2)); }); });
}
// hill 109933
Value w14216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86058 = c[0]; Value p_86059 = c[1]; Value z_86060 = c[2]; Value d_86061 = c[3]; Value h4_86062 = c[4]; 
Value t_86063 = get(M7_86058, NM(147), SITE(126155)); Value s2_86064 = get(p_86059, NM(77), SITE(126156));
if (!truthy(t_86063)) {
return Value(Jmax(num(h4_86062), num(add(get(p_86059, NM(215), SITE(126157)), Value(10.3)))));
}
double q2_86065 = Jmax(0.0, (({ double t192365 = (num(s2_86064) - num(get(t_86063, NM(77), SITE(126158)))); Jmin(t192365, (num(get(t_86063, NM(75), SITE(126159))) - num(s2_86064))); }) - 10.0)); Value n3_86066 = ({ const Value t192366[] = {get(get(self, NM(4), SITE(126160)), NM(131), SITE(126161)), Value(70.0), Value(({ double t192367 = (num(s2_86064) / 47.0); (t192367 + (num(d_86061) / 90.0)); }))}; call(G.noise_229, undefined, t192366, uint32_t(3)); }); double top3_86067 = Jmin(1.0, (({ Value t192368 = get(t_86063, NM(75), SITE(126162)); (num(t192368) - num(get(t_86063, NM(77), SITE(126163)))); }) / 900.0));
double up6_86068 = ({ double t192373 = ({ double t192371 = (10.3 + (((24.0 + (62.0 * top3_86067)) + (14.0 * num(n3_86066))) * (1.0 - std::exp(((-q2_86065) / 95.0))))); (t192371 + ({ double t192370 = Jmin(30.0, (num(d_86061) * 0.3)); (t192370 * num(({ const Value t192369[] = {Value(q2_86065), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t192369, uint32_t(3)); }))); })); }); (t192373 * (1.0 - num(({ const Value t192372[] = {d_86061, Value(40.0), Value(460.0)}; call(G.ease_227, undefined, t192372, uint32_t(3)); })))); });
if (less(d_86061, Value(14.0), 0)) {
(void)(up6_86068 = Jmax(up6_86068, 10.3));
}
for (Walk t192374(({ const Value t192376 = M7_86058; Value t192375 = get(t192376, NM(3196), SITE(126164)); if (!truthy(t192375)) { t192375 = get(t_86063, NM(76), SITE(126166)); set(t192376, NM(3196), t192375, SITE(126165)); } t192375; })); t192374.next();) { Value H6_86069 = t192374.now();
{
double k_86070 = ({ Value t192379 = ({ const Value t192377[] = {Value((num(s2_86064) - num(get(H6_86069, NM(120), SITE(126167))))), Value((-330.0)), Value((-20.0))}; call(G.ease_227, undefined, t192377, uint32_t(3)); }); (num(t192379) * num(({ const Value t192378[] = {Value((num(get(H6_86069, NM(121), SITE(126168))) - num(s2_86064))), Value((-330.0)), Value((-20.0))}; call(G.ease_227, undefined, t192378, uint32_t(3)); }))); });
if ((k_86070 > 0.0)) {
(void)(up6_86068 = ({ double t192389 = up6_86068; Jmax(t192389, ({ double t192388 = ({ double t192386 = (k_86070 * ({ double t192380 = ((num(get(H6_86069, NM(444), SITE(126169))) * 1.17) + 22.0); (t192380 + (16.0 * num(n3_86066))); })); (t192386 * ({ double t192385 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t192381[] = {get(get(self, NM(4), SITE(126170)), NM(131), SITE(126171)), Value(77.0), Value(({ double t192382 = (num(d_86061) / 210.0); (t192382 + (num(s2_86064) / 330.0)); }))}; call(G.noise_229, undefined, t192381, uint32_t(3)); }))))); (t192385 + (0.1 * num(add(Value(1.0), ({ const Value t192383[] = {get(get(self, NM(4), SITE(126172)), NM(131), SITE(126173)), Value(78.0), Value(({ double t192384 = (num(d_86061) / 74.0); (t192384 - (num(s2_86064) / 90.0)); }))}; call(G.noise_229, undefined, t192383, uint32_t(3)); }))))); })); }); (t192388 * (1.0 - num(({ const Value t192387[] = {z_86060, add(get(H6_86069, NM(153), SITE(126174)), Value(60.0)), add(get(H6_86069, NM(153), SITE(126175)), Value(1200.0))}; call(G.ease_227, undefined, t192387, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t192394 = ({ Value t192390 = get(p_86059, NM(215), SITE(126176)); add(t192390, Value(up6_86068)); }); Jmax(Jmax(num(h4_86062), num(t192394)), num(({ Value t192393 = get(p_86059, NM(215), SITE(126177)); add(t192393, ({ const Value t192391 = self; ({ const Value t192392[] = {M7_86058, s2_86064, z_86060}; invoke(t192391, NM(499), SITE(126178), t192392, uint32_t(3)); }); })); }))); }));
}
// add10 110036
Value w14237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_86113 = c.fn->held_()[0]; const Value S03_86109 = c.fn->held_()[1]; const Value S110_86110 = c.fn->held_()[2]; const Value out10_86104 = c.fn->held_()[3];  Value q2_86183 = c[0]; Value a2_86184 = c[1]; Value b_86185 = c[2]; 
Value A3_86186 = ({ const Value t192527 = self; ({ const Value t192528[] = {q2_86183}; invoke(t192527, NM(1194), SITE(126301), t192528, uint32_t(1)); }); });
if (!truthy(({ const Value t192529 = sheets2_86113; ({ const Value t192530[] = {A3_86186}; invoke(t192529, NM(57), SITE(126302), t192530, uint32_t(1)); }); }))) {
{
(void)({ const Value t192531 = sheets2_86113; ({ const Value t192532[] = {A3_86186}; invoke(t192531, NM(247), SITE(126303), t192532, uint32_t(1)); }); });
({ const Value t192533 = A3_86186; const Value t192535 = get(t192533, NM(3198), SITE(126304)); const double t192536 = (num(t192535) + 1.0); set(t192533, NM(3198), Value(t192536), SITE(126305)); t192536; });
}
}
{ double k_86187 = std::floor((Jmax(num(a2_86184), num(S03_86109)) / G.CHUNK_3668));
for (; (({ double t192538 = k_86187; (t192538 * G.CHUNK_3668); }) < Jmin(num(b_86185), num(S110_86110))); (k_86187 = (k_86187 + 1.0))) {
(void)({ const Value t192539 = get(out10_86104, NM(456), SITE(126306)); ({ const Value t192540[] = {made(SHAPE(2022), {TX(2727), Value(true), A3_86186, Value(k_86187), Value((({ double t192541 = k_86187; (t192541 * G.CHUNK_3668); }) + 50.0)), ({ const Value t192542 = get(out10_86104, NM(74), SITE(126307)); ({ const Value t192543[] = {Value(function(w14238, "", 1, {}, 2))}; invoke(t192542, NM(52), SITE(126308), t192543, uint32_t(1)); }); })})}; invoke(t192539, NM(2), SITE(126309), t192540, uint32_t(1)); }); });
} }
return undefined;
}
// function 110281
Value w14298(const Call& c) { (void)c;     Value f3_86512 = c[0]; 
return add(get(f3_86512, NM(1704), SITE(126534)), Value(0.5));
}
// function 111614
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87531 = c[0]; Value b_87532 = c[1]; 
return Value(({ Value t194498 = ({ const Value t194496[] = {a2_87531}; call(G.lum_3696, undefined, t194496, uint32_t(1)); }); (num(t194498) - num(({ const Value t194497[] = {b_87532}; call(G.lum_3696, undefined, t194497, uint32_t(1)); }))); }));
}
// word3 112481
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87588 = c[0]; Value help_87589 = c[1]; Value bike2_87590 = c[2]; Value foot8_87591 = c[3]; 
Value b_87592 = ({ const Value t194584[] = {pos_87588}; call(G.beams2_3739, undefined, t194584, uint32_t(1)); });
if (less(pos_87588, Value(G.ASTRAY_3738), 1)) {
return listed({TX(8900), TX(5008)});
}
if (truthy(get(b_87592, NM(499), SITE(127726)))) {
return listed({glue({(equal(help_87589, Value(2.0)) ? glue({({ const Value t194585 = G.U_21; ({ const Value t194586[] = {TX(2486), pos_87588, Value(1.0)}; invoke(t194585, NM(77), SITE(127727), t194586, uint32_t(3)); }); }), TX(2487)}) : TX(8901)), TX(8902), (truthy(bike2_87590) ? TX(8903) : (truthy(foot8_87591) ? TX(8904) : TX(6722)))}), TX(5008)});
}
if (truthy(get(b_87592, NM(1518), SITE(127728)))) {
return null;
}
if (truthy(get(b_87592, NM(1788), SITE(127729)))) {
return listed({TX(8905), TX(2)});
}
return listed({(equal(help_87589, Value(2.0)) ? glue({TX(8906), ({ const Value t194587 = G.U_21; ({ const Value t194588[] = {TX(2486), Value((-num(pos_87588))), Value(1.0)}; invoke(t194587, NM(77), SITE(127730), t194588, uint32_t(3)); }); })}) : (equal(help_87589, Value(1.0)) ? TX(8907) : TX(8908))), TX(2)});
}
// fly 113011
Value w14575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87724 = c[0]; 
Value g_87725 = get(self, NM(3220), SITE(127872)); double X_87726 = ({ Value t194914 = ({ Value t194912 = get(self, NM(561), SITE(127873)); add(t194912, get(self, NM(252), SITE(127874))); }); (num(t194914) - (num(({ const Value t194913 = get(c2_87724, NM(196), SITE(127875)); truthy(t194913) ? t194913 : Value(0.0); })) * 0.3)); }); Value h4_87727 = get(c2_87724, NM(1330), SITE(127876)); Value k_87728 = get(self, NM(56), SITE(127877)); Value v_87729 = get(c2_87724, NM(182), SITE(127878)); double many4_87730 = Jmin(1.0, num(h4_87727)); bool boxy_87731 = (equal(k_87728, TX(3022)) || equal(k_87728, TX(1339)));
if ((less(get(c2_87724, NM(1891), SITE(127879)), Value(35.0), 1) && (((equal(k_87728, TX(2570)) || boxy_87731) || equal(k_87728, TX(8909))) || equal(k_87728, TX(8910))))) {
{ double n3_87732 = 0.0;
for (; (n3_87732 < ((16.0 * many4_87730) + 4.0)); (n3_87732 = (n3_87732 + 1.0))) {
(void)({ const Value t194916 = self; ({ const Value t194917[] = {get(G.BIT_3762, NM(281), SITE(127880)), Value(((X_87726 - 1.2) + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t194919 = get(g_87725, NM(444), SITE(127881)); (num(t194919) * num(({ const Value t194918[] = {Value(0.65), Value(0.95)}; call(G.between3_3756, undefined, t194918, uint32_t(2)); }))); })), Value((num(({ const Value t194920[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3756, undefined, t194920, uint32_t(2)); })) * num(v_87729))), ({ const Value t194921[] = {Value(0.5), Value(4.5)}; call(G.between3_3756, undefined, t194921, uint32_t(2)); }), ({ const Value t194922[] = {Value(0.025), Value(0.06)}; call(G.between3_3756, undefined, t194922, uint32_t(2)); }), Value(0.02)}; invoke(t194916, NM(3221), SITE(127882), t194917, uint32_t(7)); }); });
} }
}
if (less(get(c2_87724, NM(1891), SITE(127883)), Value(12.0), 1)) {
{ double n3_87733 = 0.0;
for (; (n3_87733 < ((9.0 * many4_87730) + 1.0)); (n3_87733 = (n3_87733 + 1.0))) {
(void)({ const Value t194924 = self; ({ const Value t194925[] = {get(G.BIT_3762, NM(3218), SITE(127884)), Value(((X_87726 - 0.1) - (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t194926[] = {Value(0.2), Value(0.8)}; call(G.between3_3756, undefined, t194926, uint32_t(2)); }), Value((num(({ const Value t194927[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3756, undefined, t194927, uint32_t(2)); })) * num(v_87729))), ({ const Value t194928[] = {Value(1.0), Value((3.0 + (4.0 * many4_87730)))}; call(G.between3_3756, undefined, t194928, uint32_t(2)); }), ({ const Value t194929[] = {Value(0.06), Value(0.26)}; call(G.between3_3756, undefined, t194929, uint32_t(2)); }), ({ const Value t194930[] = {Value(0.03), Value(0.1)}; call(G.between3_3756, undefined, t194930, uint32_t(2)); })}; invoke(t194924, NM(3221), SITE(127885), t194925, uint32_t(7)); }); });
} }
}
{ double n3_87734 = 0.0;
for (; (n3_87734 < (5.0 * many4_87730)); (n3_87734 = (n3_87734 + 1.0))) {
(void)({ const Value t194932 = self; ({ const Value t194933[] = {get(G.BIT_3762, NM(3222), SITE(127886)), Value((X_87726 - 0.2)), ({ const Value t194934[] = {Value(0.2), Value(0.6)}; call(G.between3_3756, undefined, t194934, uint32_t(2)); }), Value((num(({ const Value t194935[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3756, undefined, t194935, uint32_t(2)); })) * num(v_87729))), ({ const Value t194936[] = {Value(0.5), Value(5.0)}; call(G.between3_3756, undefined, t194936, uint32_t(2)); }), ({ const Value t194937[] = {Value(0.02), Value(0.05)}; call(G.between3_3756, undefined, t194937, uint32_t(2)); }), Value(0.03)}; invoke(t194932, NM(3221), SITE(127887), t194933, uint32_t(7)); }); });
} }
if ((less(h4_87727, Value(0.3), 1) && (equal(k_87728, TX(2570)) || boxy_87731))) {
(void)({ const Value t194938 = self; ({ const Value t194939[] = {get(G.BIT_3762, NM(3223), SITE(127888)), Value((X_87726 - 0.1)), Value(0.45), Value((((-0.07) * num(v_87729)) - 0.5)), Value((2.2 + (2.0 * many4_87730))), Value((equal(k_87728, TX(1339)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t194938, NM(3221), SITE(127889), t194939, uint32_t(8)); }); });
}
if ((equal(k_87728, TX(8911)) && less(get(c2_87724, NM(1891), SITE(127890)), Value(20.0), 1))) {
{
(void)({ const Value t194940 = self; ({ const Value t194941[] = {get(G.BIT_3762, NM(101), SITE(127891)), Value((X_87726 - 0.1)), Value(0.3), Value(((-0.1) * num(v_87729))), Value((3.0 + (2.0 * many4_87730))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t194940, NM(3221), SITE(127892), t194941, uint32_t(8)); }); });
(void)({ const Value t194942 = self; ({ const Value t194943[] = {get(G.BIT_3762, NM(608), SITE(127893)), Value((X_87726 - 0.1)), Value(0.2), Value(((-0.16) * num(v_87729))), Value((4.0 + (2.0 * many4_87730))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t194942, NM(3221), SITE(127894), t194943, uint32_t(8)); }); });
}
}
if (equal(k_87728, TX(134))) {
{ double n3_87735 = 0.0;
for (; (n3_87735 < 3.0); (n3_87735 = (n3_87735 + 1.0))) {
(void)({ const Value t194945 = self; ({ const Value t194946[] = {get(G.BIT_3762, NM(1433), SITE(127895)), Value((X_87726 - 0.1)), Value((1.9 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t194947[] = {Value(3.0), Value(9.0)}; call(G.between3_3756, undefined, t194947, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t194945, NM(3221), SITE(127896), t194946, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_87724, NM(2011), SITE(127897)), Value(2.0)) && equal(k_87728, TX(2570))) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t194948 = 1.0; set(self, NM(1151), Value(t194948), SITE(127898)); t194948; });
(void)({ const Value t194949 = self; ({ const Value t194950[] = {get(G.BIT_3762, NM(568), SITE(127899)), ({ Value t194951 = get(self, NM(237), SITE(127900)); add(t194951, get(g_87725, NM(376), SITE(127901))); }), add(get(g_87725, NM(3224), SITE(127902)), Value(0.1)), Value((-num(({ const Value t194952[] = {Value(3.0), Value(6.5)}; call(G.between3_3756, undefined, t194952, uint32_t(2)); })))), ({ const Value t194953[] = {Value(1.5), Value(3.2)}; call(G.between3_3756, undefined, t194953, uint32_t(2)); }), get(g_87725, NM(3224), SITE(127903)), get(g_87725, NM(3224), SITE(127904)), Value(1.0)}; invoke(t194949, NM(3221), SITE(127905), t194950, uint32_t(8)); }); });
}
}
if ((less(h4_87727, Value(0.75), 1) && !truthy(get(c2_87724, NM(882), SITE(127906))))) {
{ double n3_87736 = 0.0;
for (; (n3_87736 < 3.0); (n3_87736 = (n3_87736 + 1.0))) {
(void)({ const Value t194955 = self; ({ const Value t194956[] = {get(G.BIT_3762, NM(779), SITE(127907)), Value(((X_87726 + 0.6) + (n3_87736 * 0.5))), Value(1.1), Value((num(({ const Value t194957[] = {Value(0.05), Value(0.22)}; call(G.between3_3756, undefined, t194957, uint32_t(2)); })) * num(v_87729))), ({ const Value t194958[] = {Value(2.5), Value(6.0)}; call(G.between3_3756, undefined, t194958, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t194955, NM(3221), SITE(127908), t194956, uint32_t(8)); }); });
} }
}
{ double n3_87737 = 0.0;
for (; (n3_87737 < ((12.0 * many4_87730) + 3.0)); (n3_87737 = (n3_87737 + 1.0))) {
(void)({ const Value t194960 = self; ({ const Value t194961[] = {Value(5.0), Value((X_87726 - num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t194962[] = {Value(1.2), Value(2.6)}; call(G.between3_3756, undefined, t194962, uint32_t(2)); }), Value(1.1)}; invoke(t194960, NM(822), SITE(127909), t194961, uint32_t(7)); }); });
} }
{ double n3_87738 = 0.0;
for (; (n3_87738 < (16.0 * many4_87730)); (n3_87738 = (n3_87738 + 1.0))) {
(void)({ const Value t194964 = self; ({ const Value t194965[] = {Value((X_87726 - 0.1)), ({ const Value t194966[] = {Value(0.15), Value(0.7)}; call(G.between3_3756, undefined, t194966, uint32_t(2)); }), Value(((-num(({ const Value t194967[] = {Value(0.05), Value(0.35)}; call(G.between3_3756, undefined, t194967, uint32_t(2)); }))) * num(v_87729))), ({ const Value t194968[] = {Value(0.0), Value(5.0)}; call(G.between3_3756, undefined, t194968, uint32_t(2)); }), ({ const Value t194969[] = {Value(0.2), Value(0.6)}; call(G.between3_3756, undefined, t194969, uint32_t(2)); })}; invoke(t194964, NM(3225), SITE(127910), t194965, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1151), SITE(127911)), Value(0.0), 1));
}
// x 115223
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value e_88485 = c[0]; 
return ({ const Value t196873[] = {get(e_88485, NM(77), SITE(129584))}; call(G.toFro3_3884, undefined, t196873, uint32_t(1)); });
}
// size2 116058
double f14885(Value q2_89321, Value f3_89308) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_89321) * num(f3_89308))));
}
// show 116901
Value w14972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89936 = c[0]; 
(void)({ const Value t199624 = self; ({ const Value t199625[] = {q2_89936}; invoke(t199624, NM(1473), SITE(132457), t199625, uint32_t(1)); }); });
(void)({ const Value t199628 = ({ const Value t199626 = get(self, NM(1344), SITE(132458)); ({ const Value t199627[] = {get(q2_89936, NM(2358), SITE(132459))}; invoke(t199626, NM(191), SITE(132460), t199627, uint32_t(1)); }); }); set(q2_89936, NM(197), t199628, SITE(132461)); t199628; });
(void)({ const double t199629 = 0.0; set(self, NM(2769), Value(t199629), SITE(132462)); t199629; });
if (truthy(get(self, NM(3300), SITE(132463)))) {
{
(void)({ const bool t199630 = false; set(self, NM(3300), Value(t199630), SITE(132464)); t199630; });
(void)({ const bool t199631 = true; set(self, NM(3290), Value(t199631), SITE(132465)); t199631; });
}
}
if (!truthy(element(get(self, NM(158), SITE(132466)), 0.0))) {
{
(void)({ const Value t199632 = q2_89936; put(get(self, NM(158), SITE(132467)), Value(0.0), t199632); t199632; });
(void)({ const double t199633 = 1.0; set(self, NM(147), Value(t199633), SITE(132468)); t199633; });
}
} else {
{
(void)({ const Value t199634 = q2_89936; put(get(self, NM(158), SITE(132469)), Value(1.0), t199634); t199634; });
(void)({ const double t199635 = 0.0; set(self, NM(147), Value(t199635), SITE(132470)); t199635; });
}
}
(void)({ const double t199636 = 0.0; set(self, NM(1164), Value(t199636), SITE(132471)); t199636; });
return undefined;
}
// function 117166
Value w15005(const Call& c) { (void)c;     Value q2_90086 = c[0]; 
return Value(equal(element(q2_90086, 1.0), TX(1499)));
}
// ears2 118567
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90303 = c[0]; Value x_90304 = c[1]; Value y_90305 = c[2]; Value t200431 = c[3]; if (t200431.undef()) t200431 = Value(17.0); Value w_90306 = t200431; Value t200432 = c[4]; if (t200432.undef()) t200432 = Value(12.0); Value h4_90307 = t200432; Value t200433 = c[5]; if (t200433.undef()) t200433 = TX(2555); Value col_90308 = t200433; Value t200434 = c[6]; if (t200434.undef()) t200434 = Value(false); Value back5_90309 = t200434; 
(void)({ const Value t200435 = P15_90303; ({ const Value t200436[] = {glue({TX(1694), Value((num(x_90304) - 5.0)), TX(1), Value((num(y_90305) - (num(h4_90307) * 0.4))), TX(2547), add(x_90304, Value(5.0)), TX(1), Value((num(y_90305) - (num(h4_90307) * 0.1)))}), Value(3.4), TX(2555), Value(1.0)}; invoke(t200435, NM(1855), SITE(133040), t200436, uint32_t(4)); }); });
Value d_90310 = ({ const Value t200437[] = {listed({add(x_90304, Value(2.0)), Value((num(y_90305) - (num(h4_90307) / 2.0))), Value(4.0)}), listed({add(x_90304, w_90306), Value(((num(y_90305) - (num(h4_90307) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_90304, w_90306)) - 1.0)), add(y_90305, Value((num(h4_90307) / 2.0))), Value(4.0)}), listed({add(x_90304, Value(2.0)), Value((num(add(y_90305, Value((num(h4_90307) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3922, undefined, t200437, uint32_t(4)); });
(void)({ const Value t200438 = P15_90303; ({ const Value t200439[] = {d_90310, col_90308}; invoke(t200438, NM(121), SITE(133041), t200439, uint32_t(2)); }); });
(void)({ const Value t200440 = P15_90303; ({ const Value t200441[] = {d_90310, Value((num(y_90305) - (num(h4_90307) / 2.0))), add(y_90305, Value((num(h4_90307) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t200440, NM(1856), SITE(133042), t200441, uint32_t(4)); }); });
if (truthy(back5_90309)) {
(void)({ const Value t200442 = P15_90303; ({ const Value t200443[] = {({ const Value t200444[] = {listed({add(x_90304, Value(4.0)), Value(((num(y_90305) - (num(h4_90307) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_90304, w_90306)) - 2.0)), Value(((num(y_90305) - (num(h4_90307) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_90304, w_90306)) - 3.0)), Value((num(add(y_90305, Value((num(h4_90307) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_90304, Value(4.0)), Value((num(add(y_90305, Value((num(h4_90307) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3922, undefined, t200444, uint32_t(4)); }), Value((num(y_90305) - (num(h4_90307) / 2.0))), add(y_90305, Value((num(h4_90307) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t200442, NM(1856), SITE(133043), t200443, uint32_t(4)); }); });
}
return undefined;
}
// over 119168
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90401 = c[0]; 
(void)({ Arr* t200897 = array(5); t200897->push(P15_90401); t200897->push(Value(56.0)); t200897->push(Value(151.0)); t200897->push(Value(160.0)); spread(t200897, get(G.LTS_3960, NM(3055), SITE(133179))); const Value t200897r = call(G.beam_3957, undefined, t200897->a, uint32_t(t200897->n)); keep(t200897); t200897r; });
return undefined;
}
// back 119956
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90542 = c[0]; 
(void)({ const Value t201759[] = {P15_90542, ({ const Value t201760[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t201760, uint32_t(7)); }), Value(function(w15156, "", 0, {P15_90542}, 2))}; call(G.inside10_3930, undefined, t201759, uint32_t(3)); });
(void)({ const Value t201761[] = {P15_90542, TX(9039)}; call(G.line5_3946, undefined, t201761, uint32_t(2)); });
(void)({ const Value t201762[] = {P15_90542, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9040), Value(true), Value(2.0), TX(8930)}; call(G.lam_7076, undefined, t201762, uint32_t(6)); });
(void)({ const Value t201763 = P15_90542; ({ const Value t201764[] = {({ const Value t201765[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3923, undefined, t201765, uint32_t(5)); }), TX(1476)}; invoke(t201763, NM(196), SITE(133418), t201764, uint32_t(2)); }); });
(void)({ const Value t201766 = P15_90542; ({ const Value t201767[] = {TX(1475), ({ const Value t201768[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3923, undefined, t201768, uint32_t(5)); })}; invoke(t201766, NM(272), SITE(133419), t201767, uint32_t(2)); }); });
(void)({ const Value t201769 = P15_90542; ({ const Value t201770[] = {({ const Value t201771[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3923, undefined, t201771, uint32_t(5)); }), TX(8930)}; invoke(t201769, NM(121), SITE(133420), t201770, uint32_t(2)); }); });
return undefined;
}
// function 119957
Value w15156(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90542 = c.fn->held_()[0];   
for (Walk t201772(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t201772.next();) { Value x_90543 = t201772.now();
(void)({ const Value t201773 = P15_90542; ({ const Value t201774[] = {({ const Value t201775[] = {Value((num(x_90543) - 12.0)), Value(138.0), add(x_90543, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3923, undefined, t201775, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t201773, NM(196), SITE(133421), t201774, uint32_t(3)); }); });
}
return undefined;
}
// function 120286
Value w15183(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90605 = c.fn->held_()[0];   
return ({ const Value t202217[] = {P15_90605, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3934, undefined, t202217, uint32_t(5)); });
}
// back 121058
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90721 = c[0]; 
(void)({ const Value t202835 = P15_90721; ({ const Value t202836[] = {({ const Value t202837[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3923, undefined, t202837, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t202835, NM(196), SITE(133717), t202836, uint32_t(2)); }); });
(void)({ const Value t202838 = P15_90721; ({ const Value t202839[] = {({ const Value t202840[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3923, undefined, t202840, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t202838, NM(198), SITE(133718), t202839, uint32_t(4)); }); });
for (Walk t202841(listed({Value(40.0), Value(78.0)})); t202841.next();) { Value x_90722 = t202841.now();
(void)({ const Value t202842 = P15_90721; ({ const Value t202843[] = {glue({TX(1694), x_90722, TX(9093), x_90722, TX(9094)}), Value(0.8), TX(2550), Value(0.4)}; invoke(t202842, NM(1855), SITE(133719), t202843, uint32_t(4)); }); });
}
(void)({ const Value t202844 = P15_90721; ({ const Value t202845[] = {({ const Value t202846[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3924, undefined, t202846, uint32_t(4)); }), TX(2577)}; invoke(t202844, NM(196), SITE(133720), t202845, uint32_t(2)); }); });
(void)({ const Value t202847 = P15_90721; ({ const Value t202848[] = {({ const Value t202849[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3923, undefined, t202849, uint32_t(4)); }), TX(1477)}; invoke(t202847, NM(196), SITE(133721), t202848, uint32_t(2)); }); });
(void)({ const Value t202850 = P15_90721; ({ const Value t202851[] = {({ const Value t202852[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3924, undefined, t202852, uint32_t(3)); }), TX(2555)}; invoke(t202850, NM(121), SITE(133722), t202851, uint32_t(2)); }); });
(void)f4892(P15_90721, 96.0, made(SHAPE(698), {Value(0.0)}));
(void)({ const Value t202853 = P15_90721; ({ const Value t202854[] = {TX(9095), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t202853, NM(198), SITE(133723), t202854, uint32_t(4)); }); });
(void)({ const Value t202855 = P15_90721; ({ const Value t202856[] = {TX(9096), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t202855, NM(198), SITE(133724), t202856, uint32_t(4)); }); });
(void)({ const Value t202857[] = {P15_90721, Value(104.0), Value(364.0)}; call(G.tops_4002, undefined, t202857, uint32_t(3)); });
return undefined;
}
// face 121587
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90830 = c[0]; 
(void)({ const Value t203384 = P15_90830; ({ const Value t203385[] = {({ const Value t203386[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3923, undefined, t203386, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t203384, NM(196), SITE(133897), t203385, uint32_t(3)); }); });
return undefined;
}
// back 121788
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90882 = c[0]; 
(void)({ const Value t203641[] = {P15_90882, TX(9143)}; call(G.line5_3946, undefined, t203641, uint32_t(2)); });
(void)({ const Value t203642 = P15_90882; ({ const Value t203643[] = {({ const Value t203644[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3925, undefined, t203644, uint32_t(5)); }), TX(1470), Value(0.75)}; invoke(t203642, NM(196), SITE(133973), t203643, uint32_t(3)); }); });
(void)({ const Value t203645[] = {P15_90882, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8956), Value(true), Value(2.4)}; call(G.lam_7076, undefined, t203645, uint32_t(5)); });
(void)({ const Value t203646 = P15_90882; ({ const Value t203647[] = {TX(1475), ({ const Value t203648[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3923, undefined, t203648, uint32_t(5)); })}; invoke(t203646, NM(272), SITE(133974), t203647, uint32_t(2)); }); });
(void)({ const Value t203649 = P15_90882; ({ const Value t203650[] = {({ const Value t203651[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3923, undefined, t203651, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t203649, NM(196), SITE(133975), t203650, uint32_t(3)); }); });
return undefined;
}
// rear 124508
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91468 = c[0]; 
(void)({ const Value t207808 = P15_91468; ({ const Value t207809[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t207808, NM(568), SITE(135359), t207809, uint32_t(3)); }); });
(void)({ const Value t207810 = P15_91468; ({ const Value t207811[] = {({ const Value t207812[] = {TX(9760)}; call(G.m_4053, undefined, t207812, uint32_t(1)); }), TX(1477)}; invoke(t207810, NM(196), SITE(135360), t207811, uint32_t(2)); }); });
Value Q5_91469 = ({ const Value t207813[] = {G.S72_4063, TX(9761)}; call(G.hull4_4054, undefined, t207813, uint32_t(2)); });
(void)({ const Value t207814 = P15_91468; ({ const Value t207815[] = {Q5_91469}; invoke(t207814, NM(196), SITE(135361), t207815, uint32_t(1)); }); });
(void)({ const Value t207816[] = {P15_91468, Q5_91469, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round11_4057, undefined, t207816, uint32_t(6)); });
(void)({ const Value t207817 = P15_91468; ({ const Value t207818[] = {({ const Value t207819[] = {TX(9762)}; call(G.m_4053, undefined, t207819, uint32_t(1)); }), TX(1477)}; invoke(t207817, NM(196), SITE(135362), t207818, uint32_t(2)); }); });
(void)({ const Value t207820 = P15_91468; ({ const Value t207821[] = {({ const Value t207822[] = {TX(9763)}; call(G.m_4053, undefined, t207822, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t207820, NM(251), SITE(135363), t207821, uint32_t(4)); }); });
{ double y_91472 = 102.4;
for (; (y_91472 < 120.0); (void)(y_91472 = (y_91472 + 1.6))) {
(void)({ const Value t207824 = P15_91468; ({ const Value t207825[] = {glue({TX(1694), Value((-(50.0 - ((y_91472 - 101.0) * 0.5)))), TX(1), Value(y_91472), TX(9358), Value((50.0 - ((y_91472 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t207824, NM(198), SITE(135364), t207825, uint32_t(4)); }); });
} }
(void)({ const Value t207826 = P15_91468; ({ const Value t207827[] = {({ const Value t207828[] = {TX(9764)}; call(G.s_4052, undefined, t207828, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.28)})})}; invoke(t207826, NM(1856), SITE(135365), t207827, uint32_t(4)); }); });
(void)({ const Value t207829 = P15_91468; ({ const Value t207830[] = {({ const Value t207831[] = {TX(9765)}; call(G.s_4052, undefined, t207831, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207829, NM(1856), SITE(135366), t207830, uint32_t(4)); }); });
(void)({ const Value t207832 = P15_91468; ({ const Value t207833[] = {TX(9766), Value(1.5), TX(1477)}; invoke(t207832, NM(198), SITE(135367), t207833, uint32_t(3)); }); });
(void)({ const Value t207834 = P15_91468; ({ const Value t207835[] = {TX(9767), Value(0.8), TX(1477)}; invoke(t207834, NM(198), SITE(135368), t207835, uint32_t(3)); }); });
(void)({ const Value t207836 = P15_91468; ({ const Value t207837[] = {TX(9768), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t207836, NM(198), SITE(135369), t207837, uint32_t(3)); }); });
Value K_91470 = ({ const Value t207838[] = {TX(9769)}; call(G.m_4053, undefined, t207838, uint32_t(1)); });
(void)({ const Value t207839 = P15_91468; ({ const Value t207840[] = {K_91470, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1470), Value(0.16)}), listed({Value(0.5), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t207839, NM(251), SITE(135370), t207840, uint32_t(4)); }); });
(void)({ const Value t207841 = P15_91468; ({ const Value t207842[] = {({ const Value t207843[] = {TX(9770)}; call(G.s_4052, undefined, t207843, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t207841, NM(1855), SITE(135371), t207842, uint32_t(4)); }); });
(void)({ const Value t207844 = P15_91468; ({ const Value t207845[] = {TX(9771), Value(0.5), TX(2550), Value(0.85)}; invoke(t207844, NM(198), SITE(135372), t207845, uint32_t(4)); }); });
(void)({ const Value t207846 = P15_91468; ({ const Value t207847[] = {({ const Value t207848[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4056, undefined, t207848, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t207846, NM(196), SITE(135373), t207847, uint32_t(2)); }); });
(void)({ const Value t207849 = P15_91468; ({ const Value t207850[] = {TX(1475), ({ const Value t207851[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4056, undefined, t207851, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t207849, NM(272), SITE(135374), t207850, uint32_t(3)); }); });
{ double x_91473 = (-18.0);
for (; (x_91473 < 19.0); (void)(x_91473 = (x_91473 + 1.8))) {
(void)({ const Value t207853 = P15_91468; ({ const Value t207854[] = {glue({TX(1694), Value(x_91473), TX(9772)}), Value(0.18), TX(1477), Value(0.3)}; invoke(t207853, NM(198), SITE(135375), t207854, uint32_t(4)); }); });
} }
Value L3_91471 = ({ const Value t207855[] = {TX(9773)}; call(G.s_4052, undefined, t207855, uint32_t(1)); });
(void)({ const Value t207856 = P15_91468; ({ const Value t207857[] = {L3_91471, TX(1477)}; invoke(t207856, NM(121), SITE(135376), t207857, uint32_t(2)); }); });
(void)({ const Value t207858 = P15_91468; ({ const Value t207859[] = {L3_91471, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t207858, NM(1856), SITE(135377), t207859, uint32_t(4)); }); });
(void)({ const Value t207860 = P15_91468; ({ const Value t207861[] = {L3_91471, Value(0.7), TX(1477), Value(0.95)}; invoke(t207860, NM(1855), SITE(135378), t207861, uint32_t(4)); }); });
(void)({ const Value t207862 = P15_91468; ({ const Value t207863[] = {TX(1905), ({ const Value t207864[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4055, undefined, t207864, uint32_t(3)); })}; invoke(t207862, NM(272), SITE(135379), t207863, uint32_t(2)); }); });
(void)({ const Value t207865 = P15_91468; ({ const Value t207866[] = {TX(46), ({ const Value t207867[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4055, undefined, t207867, uint32_t(3)); })}; invoke(t207865, NM(272), SITE(135380), t207866, uint32_t(2)); }); });
(void)({ const Value t207868 = P15_91468; ({ const Value t207869[] = {TX(46), ({ const Value t207870[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4055, undefined, t207870, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t207868, NM(272), SITE(135381), t207869, uint32_t(3)); }); });
(void)({ const Value t207871 = P15_91468; ({ const Value t207872[] = {TX(2569), ({ const Value t207873[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4055, undefined, t207873, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t207871, NM(272), SITE(135382), t207872, uint32_t(3)); }); });
(void)({ const Value t207874 = P15_91468; ({ const Value t207875[] = {({ const Value t207876[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4055, undefined, t207876, uint32_t(3)); }), Value(0.8), TX(8930), Value(0.8)}; invoke(t207874, NM(1855), SITE(135383), t207875, uint32_t(4)); }); });
for (Walk t207877(listed({Value(57.2), Value(36.4), Value(25.8)})); t207877.next();) { Value x_91474 = t207877.now();
{ double i_91475 = (-3.0);
for (; (i_91475 < 4.0); (i_91475 = (i_91475 + 1.0))) {
{
double h4_91476 = std::sqrt((20.0 - (({ double t207879 = i_91475; (t207879 * i_91475); }) * 1.44)));
(void)({ const Value t207880 = P15_91468; ({ const Value t207881[] = {glue({TX(1694), add(x_91474, Value((i_91475 * 1.2))), TX(1), Value((81.2 - (h4_91476 * 0.8))), TX(9698), Value((81.2 + (h4_91476 * 0.8)))}), Value(0.2), TX(1477), Value(0.3)}; invoke(t207880, NM(1855), SITE(135384), t207881, uint32_t(4)); }); });
}
} }
}
for (Walk t207882(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t207882.next();) { Value x_91477 = t207882.now();
(void)({ const Value t207883 = P15_91468; ({ const Value t207884[] = {({ const Value t207885[] = {x_91477, Value(81.2), Value(4.6)}; call(G.ring4_4055, undefined, t207885, uint32_t(3)); }), Value(0.3), TX(1628), Value(0.16)}; invoke(t207883, NM(1855), SITE(135385), t207884, uint32_t(4)); }); });
}
(void)({ const Value t207886 = P15_91468; ({ const Value t207887[] = {({ const Value t207888[] = {TX(9774)}; call(G.s_4052, undefined, t207888, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t207886, NM(1855), SITE(135386), t207887, uint32_t(4)); }); });
(void)({ const Value t207889 = P15_91468; ({ const Value t207890[] = {({ const Value t207891[] = {TX(9775)}; call(G.s_4052, undefined, t207891, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207889, NM(1856), SITE(135387), t207890, uint32_t(4)); }); });
(void)({ const Value t207892 = P15_91468; ({ const Value t207893[] = {({ const Value t207894[] = {TX(9776)}; call(G.s_4052, undefined, t207894, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t207892, NM(1855), SITE(135388), t207893, uint32_t(4)); }); });
(void)({ const Value t207895[] = {P15_91468, Q5_91469, Value(66.0), Value(74.6), TX(1409), Value(0.42)}; call(G.band4_4058, undefined, t207895, uint32_t(6)); });
(void)({ const Value t207896 = P15_91468; ({ const Value t207897[] = {({ const Value t207898[] = {TX(9777)}; call(G.m_4053, undefined, t207898, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t207896, NM(251), SITE(135389), t207897, uint32_t(4)); }); });
(void)({ const Value t207899 = P15_91468; ({ const Value t207900[] = {({ const Value t207901[] = {TX(9778)}; call(G.s_4052, undefined, t207901, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; invoke(t207899, NM(1856), SITE(135390), t207900, uint32_t(4)); }); });
(void)({ const Value t207902 = P15_91468; ({ const Value t207903[] = {({ const Value t207904[] = {TX(9779)}; call(G.m_4053, undefined, t207904, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207902, NM(251), SITE(135391), t207903, uint32_t(4)); }); });
(void)({ const Value t207905 = P15_91468; ({ const Value t207906[] = {({ const Value t207907[] = {TX(9780)}; call(G.s_4052, undefined, t207907, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t207905, NM(198), SITE(135392), t207906, uint32_t(4)); }); });
(void)({ const Value t207908 = P15_91468; ({ const Value t207909[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t207908, NM(600), SITE(135393), t207909, uint32_t(4)); }); });
(void)({ const Value t207910[] = {P15_91468, Q5_91469, Value(34.0), Value(42.0), TX(1409), Value(0.3)}; call(G.band4_4058, undefined, t207910, uint32_t(6)); });
(void)({ const Value t207911 = P15_91468; ({ const Value t207912[] = {({ const Value t207913[] = {TX(9781)}; call(G.s_4052, undefined, t207913, uint32_t(1)); }), TX(1477)}; invoke(t207911, NM(196), SITE(135394), t207912, uint32_t(2)); }); });
(void)({ const Value t207914 = P15_91468; ({ const Value t207915[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t207914, NM(772), SITE(135395), t207915, uint32_t(5)); }); });
(void)({ const Value t207916 = P15_91468; ({ const Value t207917[] = {({ const Value t207918[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4055, undefined, t207918, uint32_t(4)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t207916, NM(198), SITE(135396), t207917, uint32_t(4)); }); });
if (!truthy(get(get(P15_91468, NM(137), SITE(135397)), NM(1006), SITE(135398)))) {
{
Value W9_91478 = ({ const Value t207919[] = {TX(9782)}; call(G.m_4053, undefined, t207919, uint32_t(1)); });
(void)({ const Value t207920 = P15_91468; ({ const Value t207921[] = {W9_91478}; invoke(t207920, NM(196), SITE(135399), t207921, uint32_t(1)); }); });
(void)({ const Value t207922 = P15_91468; ({ const Value t207923[] = {W9_91478, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.24)}), listed({Value(0.86), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t207922, NM(251), SITE(135400), t207923, uint32_t(4)); }); });
(void)({ const Value t207924 = P15_91468; ({ const Value t207925[] = {W9_91478, Value(0.4), TX(2550), Value(0.75)}; invoke(t207924, NM(198), SITE(135401), t207925, uint32_t(4)); }); });
(void)({ const Value t207926 = P15_91468; ({ const Value t207927[] = {({ const Value t207928[] = {TX(9783)}; call(G.s_4052, undefined, t207928, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t207926, NM(1855), SITE(135402), t207927, uint32_t(4)); }); });
(void)({ const Value t207929 = P15_91468; ({ const Value t207930[] = {TX(9784), Value(0.3), TX(2550), Value(0.5)}; invoke(t207929, NM(1855), SITE(135403), t207930, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 127376
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92186 = c[0]; 
(void)({ const Value t213739 = P15_92186; ({ const Value t213740[] = {({ const Value t213741[] = {TX(10837)}; call(G.shut_4079, undefined, t213741, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213739, NM(196), SITE(137376), t213740, uint32_t(2)); }); });
(void)({ const Value t213742 = P15_92186; ({ const Value t213743[] = {TX(10838), Value(0.4), TX(2577), Value(0.5)}; invoke(t213742, NM(198), SITE(137377), t213743, uint32_t(4)); }); });
(void)({ const Value t213744 = P15_92186; ({ const Value t213745[] = {({ const Value t213746[] = {TX(10839)}; call(G.shut_4079, undefined, t213746, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t213744, NM(251), SITE(137378), t213745, uint32_t(4)); }); });

(void)f15595(({ const Value t213747[] = {TX(10840)}; call(G.shut_4079, undefined, t213747, uint32_t(1)); }), (-46.0), (-16.0), P15_92186);
(void)f15595(({ const Value t213748[] = {TX(10841)}; call(G.shut_4079, undefined, t213748, uint32_t(1)); }), (-60.0), (-23.0), P15_92186);
for (Walk t213749(listed({listed({TX(10842), Value(0.0)}), listed({TX(10843), Value(0.0)}), listed({TX(10844), Value(0.0)}), listed({TX(10845), Value(0.0)}), listed({TX(10846), Value(0.0)})})); t213749.next();) { const Value t213750 = listOf(t213749.now()); Value d_92192 = element(t213750, 0.0); Value y_92193 = element(t213750, 1.0);
(void)({ const Value t213751 = P15_92186; ({ const Value t213752[] = {d_92192, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t213751, NM(198), SITE(137379), t213752, uint32_t(4)); }); });
}

(void)f15596(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_92186);
(void)f15596(Value(12.6), (-27.2), 10.2, Value(200.0), P15_92186);
(void)f15596(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_92186);
(void)f15596(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_92186);
(void)f15596(Value(27.0), (-22.8), 3.8, Value(110.0), P15_92186);
(void)f15596(Value(27.0), (-31.6), 3.8, Value(70.0), P15_92186);
for (Walk t213753(listed({Value(42.4), Value(52.0), Value(61.6)})); t213753.next();) { Value x_92198 = t213753.now();
(void)f15596(x_92198, (-31.0), 4.4, undefined, P15_92186);
}
{ double x_92199 = 40.0;
for (; (x_92199 < 68.0); (void)(x_92199 = (x_92199 + 4.0))) {
{
(void)({ const Value t213755 = P15_92186; ({ const Value t213756[] = {glue({TX(1694), Value(x_92199), TX(10847)}), Value(1.2), TX(1476), Value(1.0)}; invoke(t213755, NM(198), SITE(137380), t213756, uint32_t(4)); }); });
(void)({ const Value t213757 = P15_92186; ({ const Value t213758[] = {({ const Value t213759[] = {Value(x_92199), Value((-46.4)), Value(1.0)}; call(G.ov2_4081, undefined, t213759, uint32_t(3)); }), TX(1476)}; invoke(t213757, NM(196), SITE(137381), t213758, uint32_t(2)); }); });
}
} }
(void)({ const Value t213760 = P15_92186; ({ const Value t213761[] = {({ const Value t213762[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_4081, undefined, t213762, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t213760, NM(196), SITE(137382), t213761, uint32_t(2)); }); });
(void)({ const Value t213763 = P15_92186; ({ const Value t213764[] = {({ const Value t213765[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_4081, undefined, t213765, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t213763, NM(196), SITE(137383), t213764, uint32_t(2)); }); });
(void)({ const Value t213766[] = {P15_92186, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4090, undefined, t213766, uint32_t(7)); });
(void)({ const Value t213767[] = {P15_92186, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4090, undefined, t213767, uint32_t(7)); });
return undefined;
}
// dash 127850
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92278 = c[0]; 
(void)({ const Value t214609 = P15_92278; ({ const Value t214610[] = {({ const Value t214611[] = {TX(11003)}; call(G.run4_4080, undefined, t214611, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t214609, NM(1855), SITE(137660), t214610, uint32_t(4)); }); });
Value m3_92279 = ({ const Value t214612[] = {TX(11004)}; call(G.half2_4077, undefined, t214612, uint32_t(1)); });
(void)({ const Value t214613 = P15_92278; ({ const Value t214614[] = {m3_92279}; invoke(t214613, NM(196), SITE(137661), t214614, uint32_t(1)); }); });
(void)({ const Value t214615 = P15_92278; ({ const Value t214616[] = {m3_92279, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t214615, NM(251), SITE(137662), t214616, uint32_t(4)); }); });
(void)({ const Value t214617 = P15_92278; ({ const Value t214618[] = {m3_92279, Value(0.45), TX(2550), Value(0.7)}; invoke(t214617, NM(198), SITE(137663), t214618, uint32_t(4)); }); });
Value h4_92280 = ({ const Value t214619[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4082, undefined, t214619, uint32_t(5)); });
(void)({ const Value t214620 = P15_92278; ({ const Value t214621[] = {h4_92280, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t214620, NM(196), SITE(137664), t214621, uint32_t(2)); }); });
(void)({ const Value t214622 = P15_92278; ({ const Value t214623[] = {h4_92280, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214622, NM(251), SITE(137665), t214623, uint32_t(4)); }); });
(void)({ const Value t214624 = P15_92278; ({ const Value t214625[] = {h4_92280, Value(0.4), TX(1477), Value(0.8)}; invoke(t214624, NM(198), SITE(137666), t214625, uint32_t(4)); }); });
for (Walk t214626(listed({Value((-7.4)), Value(7.4)})); t214626.next();) { Value x_92283 = t214626.now();
(void)({ const Value t214627 = P15_92278; ({ const Value t214628[] = {({ const Value t214629[] = {x_92283, Value((-36.6)), Value(0.8)}; call(G.ov2_4081, undefined, t214629, uint32_t(3)); }), TX(2576)}; invoke(t214627, NM(196), SITE(137667), t214628, uint32_t(2)); }); });
}
Value y_92281 = ({ const Value t214630[] = {TX(11005)}; call(G.half2_4077, undefined, t214630, uint32_t(1)); });
(void)({ const Value t214631 = P15_92278; ({ const Value t214632[] = {y_92281, TX(2576)}; invoke(t214631, NM(196), SITE(137668), t214632, uint32_t(2)); }); });
(void)({ const Value t214633 = P15_92278; ({ const Value t214634[] = {y_92281, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214633, NM(251), SITE(137669), t214634, uint32_t(4)); }); });
(void)({ const Value t214635 = P15_92278; ({ const Value t214636[] = {y_92281, Value(0.4), TX(1477), Value(0.7)}; invoke(t214635, NM(198), SITE(137670), t214636, uint32_t(4)); }); });
(void)({ const Value t214637 = P15_92278; ({ const Value t214638[] = {({ const Value t214639[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_4081, undefined, t214639, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t214637, NM(121), SITE(137671), t214638, uint32_t(2)); }); });
(void)({ const Value t214640 = P15_92278; ({ const Value t214641[] = {({ const Value t214642[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_4081, undefined, t214642, uint32_t(3)); }), TX(2594)}; invoke(t214640, NM(121), SITE(137672), t214641, uint32_t(2)); }); });
Value t_92282 = ({ const Value t214643[] = {TX(11006)}; call(G.half2_4077, undefined, t214643, uint32_t(1)); });
(void)({ const Value t214644 = P15_92278; ({ const Value t214645[] = {t_92282}; invoke(t214644, NM(196), SITE(137673), t214645, uint32_t(1)); }); });
(void)({ const Value t214646 = P15_92278; ({ const Value t214647[] = {t_92282, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214646, NM(251), SITE(137674), t214647, uint32_t(4)); }); });
(void)({ const Value t214648 = P15_92278; ({ const Value t214649[] = {t_92282, Value(0.45), TX(2550), Value(0.7)}; invoke(t214648, NM(198), SITE(137675), t214649, uint32_t(4)); }); });
return undefined;
}
// draw 128278
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92429 = c[0]; 
Value o_92430 = ({ const Value t215300[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t215300, uint32_t(3)); });
(void)({ const Value t215301 = P15_92429; ({ const Value t215302[] = {o_92430, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t215301, NM(198), SITE(137908), t215302, uint32_t(4)); }); });
(void)({ const Value t215303 = P15_92429; ({ const Value t215304[] = {({ const Value t215305[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4130, undefined, t215305, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t215303, NM(198), SITE(137909), t215304, uint32_t(4)); }); });
(void)({ const Value t215306 = P15_92429; ({ const Value t215307[] = {({ const Value t215308[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4130, undefined, t215308, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t215306, NM(198), SITE(137910), t215307, uint32_t(4)); }); });
(void)({ const Value t215309 = P15_92429; ({ const Value t215310[] = {TX(11118), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t215309, NM(121), SITE(137911), t215310, uint32_t(2)); }); });
(void)({ const Value t215311 = P15_92429; ({ const Value t215312[] = {TX(11119), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t215311, NM(196), SITE(137912), t215312, uint32_t(2)); }); });
Value H6_92431 = TX(11120);
(void)({ const Value t215313 = P15_92429; ({ const Value t215314[] = {H6_92431, TX(2555)}; invoke(t215313, NM(196), SITE(137913), t215314, uint32_t(2)); }); });
(void)({ const Value t215315 = P15_92429; ({ const Value t215316[] = {H6_92431, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t215315, NM(251), SITE(137914), t215316, uint32_t(4)); }); });
(void)({ const Value t215317 = P15_92429; ({ const Value t215318[] = {H6_92431, Value(0.4), TX(1477), Value(0.8)}; invoke(t215317, NM(198), SITE(137915), t215318, uint32_t(4)); }); });
(void)({ const Value t215319 = P15_92429; ({ const Value t215320[] = {({ const Value t215321[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4131, undefined, t215321, uint32_t(5)); }), TX(45)}; invoke(t215319, NM(196), SITE(137916), t215320, uint32_t(2)); }); });
return undefined;
}
// on2 129647
Value w15699(const Call& c) { (void)c;     Value P15_92766 = c[0]; Value kind3_92767 = c[1]; 
return Value((equal(get(get(P15_92766, NM(137), SITE(138849)), NM(219), SITE(138850)), TX(8933)) || less(({ const Value t217626 = ({ Value t217624; t217624 = ({ const Value t217625 = get(get(P15_92766, NM(137), SITE(138851)), NM(219), SITE(138852)); if (t217625.none()) goto L217623; element(t217625, kind3_92767); }); L217623: t217624; }); truthy(t217626) ? t217626 : Value(0.0); }), Value(0.3), 1)));
}
// function 135576
Value w15986(const Call& c) { (void)c;   const Value b_94547 = c.fn->held_()[0]; const Value k_94548 = c.fn->held_()[1];  Value v_94549 = c[0]; Value i_94550 = c[1]; 
return add(v_94549, Value((num(element(b_94547, i_94550)) * num(k_94548))));
}
// function 135623
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94592 = c[0]; Value b_94593 = c[1]; 
return ({ const Value t228240[] = {a2_94592, b_94593}; call(G.add9_4270, undefined, t228240, uint32_t(2)); });
}
// ring7 135740
Value f16038(double a0_94765, double a1_94766, double b0_94767, double b1_94768, double u_94769, Value d_94758, double C6_94759, double y_94743) { 
return listed({f16037(a0_94765, b0_94767, u_94769, d_94758, C6_94759, y_94743), f16037(a1_94766, b0_94767, u_94769, d_94758, C6_94759, y_94743), f16037(a1_94766, b1_94768, u_94769, d_94758, C6_94759, y_94743), f16037(a0_94765, b1_94768, u_94769, d_94758, C6_94759, y_94743)});
}
// stopsItself 136428
Value w16106(const Call& c) { (void)c;     Value v_94970 = c[0]; Value left_94971 = c[1]; Value since2_94972 = c[2]; Value foot8_94973 = c[3]; Value way3_94974 = c[4]; 
return Value(((less(v_94970, Value(0.1), 3) && (less(left_94971, Value((({ double t229145 = (num(({ const Value t229144[] = {v_94970}; call(way3_94974, undefined, t229144, uint32_t(1)); })) * 1.08); (t229145 + (0.3 * num(v_94970))); }) + 4.0)), 0) || (less(since2_94972, Value(1.0), 1) && less(foot8_94973, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// toSim 136429
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value r_94975 = c[0]; 
return ({ const Value t229148 = ({ const Value t229146 = G.RULES_4301; ({ const Value t229147[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t229146, NM(52), SITE(143476), t229147, uint32_t(1)); }); }); ({ const Value t229149[] = {Value(function(w16109, "", 1, {r_94975}, 2))}; invoke(t229148, NM(16), SITE(143477), t229149, uint32_t(1)); }); });
}
// function 136961
Value w16178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95378 = c.fn->held_()[0]; const Value S37_95394 = c.fn->held_()[1]; const Value time_95381 = c.fn->held_()[2]; const Value spot6_95382 = c.fn->held_()[3]; const double jr_95395 = num(c.fn->held_()[4]);  Value g_95396 = c[0]; Value k_95397 = c[1]; 
if ((less(g_95396, Value((num(s2_95378) - 4.0)), 0) || less(g_95396, add(s2_95378, Value(900.0)), 1))) {
return undefined;
}
Value o_95398 = element(get(S37_95394, NM(137), SITE(144168)), k_95397); bool move3_95399 = (std::fabs(num(element(get(S37_95394, NM(182), SITE(144169)), k_95397))) > 0.01); double n3_95400 = (less(o_95398, Value(0.97), 1) ? 0.0 : ((move3_95399 || less(o_95398, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_95401 = (!(n3_95400 == 1.0) || (Jmod((num(time_95381) * 3.0), 1.0) < 0.6)); Value C6_95402 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_95400); double near13_95403 = (1.0 - num(({ const Value t230033[] = {Value((num(g_95396) - num(s2_95378))), Value(40.0), Value(300.0)}; call(G.ease_227, undefined, t230033, uint32_t(3)); })));
{ double j_95404 = 0.0;
for (; (j_95404 < 3.0); (j_95404 = (j_95404 + 1.0))) {
{
bool lit7_95405 = ((j_95404 == n3_95400) && on13_95401); Value c2_95406 = ({ Value t230035 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t230035, j_95404); });
(void)({ const Value t230036[] = {Value((num(g_95396) - 1.17)), Value(((j_95404 - 1.0) * 0.58)), Value(5.9), Value((lit7_95405 ? 0.24 : 0.17)), c2_95406, Value((lit7_95405 ? 1.0 : 0.1))}; call(spot6_95382, undefined, t230036, uint32_t(6)); });
(void)({ const Value t230037[] = {Value((num(g_95396) - 1.06)), Value((jr_95395 - 0.02)), Value((2.4 + (j_95404 * 0.56))), Value((lit7_95405 ? 0.22 : 0.15)), c2_95406, Value((lit7_95405 ? 1.0 : 0.1))}; call(spot6_95382, undefined, t230037, uint32_t(6)); });
if (lit7_95405) {
{
(void)({ const Value t230038[] = {Value((num(g_95396) - 1.2)), Value(((j_95404 - 1.0) * 0.58)), Value(5.9), ({ const Value t230039[] = {Value(1.6), Value(0.8), Value(near13_95403)}; call(G.mix3_225, undefined, t230039, uint32_t(3)); }), c2_95406, Value(0.5)}; call(spot6_95382, undefined, t230038, uint32_t(6)); });
(void)({ const Value t230040[] = {Value((num(g_95396) - 1.1)), Value((jr_95395 - 0.02)), Value((2.4 + (j_95404 * 0.56))), Value(1.1), c2_95406, Value(0.4)}; call(spot6_95382, undefined, t230040, uint32_t(6)); });
}
}
}
} }
(void)({ C6_95402; undefined; });
return undefined;
}
// bodies 139442
Value w16361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96474 = c[0]; Value far7_96475 = c[1]; Value K_96476 = c[2]; Value L3_96477 = c[3]; Value lit7_96478 = c[4]; Value O2_96479 = c[5]; Value seen2_96480 = c[6]; Value roofed3_96481 = c[7]; 
Value gl_96482 = get(self, NM(327), SITE(146986)); Value g_96483 = get(gl_96482, NM(251), SITE(146987)); Value sun_96484 = get(get(K_96476, NM(336), SITE(146988)), NM(277), SITE(146989)); double a2_96486 = Jmax(0.02, std::sin(num(get(sun_96484, NM(339), SITE(146990)))));
(void)({ const Value t233226 = g_96483; ({ const Value t233227[] = {get(g_96483, NM(1726), SITE(146991))}; invoke(t233226, NM(1883), SITE(146992), t233227, uint32_t(1)); }); });
(void)({ const Value t233228 = gl_96482; ({ const Value t233229[] = {TX(700), made(SHAPE(2223), {Value(0.0), seen2_96480, Value(0.0), listed({Value(({ double t233230 = std::sin(num(get(sun_96484, NM(342), SITE(146993)))); (t233230 * std::cos(num(get(sun_96484, NM(339), SITE(146994))))); })), Value(a2_96486), Value(({ double t233231 = (-std::cos(num(get(sun_96484, NM(342), SITE(146995))))); (t233231 * std::cos(num(get(sun_96484, NM(339), SITE(146996))))); }))}), Value((truthy(roofed3_96481) ? 0.0 : ({ double t233233 = Jmin(1.0, num(get(L3_96477, NM(297), SITE(146997)))); (t233233 * num(({ const Value t233232[] = {Value(std::sin(num(get(sun_96484, NM(339), SITE(146998))))), Value((-0.02)), Value(0.06)}; call(G.ease_227, undefined, t233232, uint32_t(3)); }))); }))), listed({Value(f16362(0.0, L3_96477)), Value(f16362(1.0, L3_96477)), Value(f16362(2.0, L3_96477))}), listed({Value(f16362(3.0, L3_96477)), Value(f16362(4.0, L3_96477)), Value(f16362(5.0, L3_96477))})})}; invoke(t233228, NM(625), SITE(146999), t233229, uint32_t(2)); }); });

{ Value n3_96493 = lengthOf(near13_96474, SITE(147000));
for (; truthy(({ const double t233235 = num(n3_96493); n3_96493 = Value((t233235 - 1.0)); t233235; })); ) {
{
Value q2_96494 = element(near13_96474, n3_96493);
bool on13_96495 = false;
for (Walk t233236(get(q2_96494, NM(456), SITE(147001))); t233236.next();) { Value i_96496 = t233236.now();
if (truthy(({ Value t233238; t233238 = ({ const Value t233239 = i_96496; if (t233239.none()) goto L233237; get(t233239, NM(462), SITE(147002)); }); L233237: t233238; }))) {
{
if (!on13_96495) {
{
(void)({ const Value t233240 = gl_96482; ({ const Value t233241[] = {TX(351), ({ const Value t233242[] = {q2_96494}; call(O2_96479, undefined, t233242, uint32_t(1)); })}; invoke(t233240, NM(194), SITE(147003), t233241, uint32_t(2)); }); });
(void)(on13_96495 = true);
}
}
(void)f16363(i_96496, gl_96482, lit7_96478);
}
}
}
}
} }
Value edge5_96488 = ({ const Value t233243 = near13_96474; ({ const Value t233244[] = {Value(function(w16365, "", 1, {K_96476, seen2_96480}, 2))}; invoke(t233243, NM(52), SITE(147004), t233244, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_96488, SITE(147005)))) {
{
(void)({ const Value t233245 = gl_96482; ({ const Value t233246[] = {TX(13569), Value(1.0)}; invoke(t233245, NM(194), SITE(147006), t233246, uint32_t(2)); }); });

(void)({ const Value t233247 = g_96483; ({ const Value t233248[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t233247, NM(3416), SITE(147007), t233248, uint32_t(4)); }); });
(void)f16367(edge5_96488, gl_96482, O2_96479, lit7_96478);
(void)({ const Value t233249 = g_96483; ({ const Value t233250[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t233249, NM(3416), SITE(147008), t233250, uint32_t(4)); }); });
(void)({ const Value t233251 = g_96483; ({ const Value t233252[] = {get(g_96483, NM(1726), SITE(147009))}; invoke(t233251, NM(1727), SITE(147010), t233252, uint32_t(1)); }); });
(void)({ const Value t233253 = g_96483; ({ const Value t233254[] = {get(g_96483, NM(3365), SITE(147011))}; invoke(t233253, NM(3366), SITE(147012), t233254, uint32_t(1)); }); });
(void)f16367(edge5_96488, gl_96482, O2_96479, lit7_96478);
(void)({ const Value t233255 = g_96483; ({ const Value t233256[] = {get(g_96483, NM(1726), SITE(147013))}; invoke(t233255, NM(1883), SITE(147014), t233256, uint32_t(1)); }); });
(void)({ const Value t233257 = gl_96482; ({ const Value t233258[] = {TX(13569), Value(0.0)}; invoke(t233257, NM(194), SITE(147015), t233258, uint32_t(2)); }); });
}
}
(void)({ const Value t233259 = gl_96482; ({ const Value t233260[] = {TX(13570), Value(1000000.0)}; invoke(t233259, NM(194), SITE(147016), t233260, uint32_t(2)); }); });
for (Walk t233261(far7_96475); t233261.next();) { Value q2_96502 = t233261.now();
{
(void)({ const Value t233262 = gl_96482; ({ const Value t233263[] = {TX(351), ({ const Value t233264 = self; ({ const Value t233265[] = {q2_96502, get(self, NM(832), SITE(147017))}; invoke(t233264, NM(3425), SITE(147018), t233265, uint32_t(2)); }); })}; invoke(t233262, NM(194), SITE(147019), t233263, uint32_t(2)); }); });
(void)f16363(q2_96502, gl_96482, lit7_96478);
}
}
(void)({ const Value t233266 = g_96483; ({ const Value t233267[] = {get(g_96483, NM(1726), SITE(147020))}; invoke(t233266, NM(1727), SITE(147021), t233267, uint32_t(1)); }); });
return undefined;
}
// function 139462
Value w16365(const Call& c) { Globals& G = *now_; (void)c;   const Value K_96476 = c.fn->held_()[0]; const Value seen2_96480 = c.fn->held_()[1];  Value q2_96497 = c[0]; 
return ({ const bool t233285 = ({ double t233282 = ({ Value t233281 = ({ Value t233280 = get(q2_96497, NM(77), SITE(147032)); add(t233280, Value((G.PIECE_3850 * 1.5))); }); (num(t233281) - num(get(K_96476, NM(77), SITE(147033)))); }); (t233282 > (num(seen2_96480) * 0.82)); }); !t233285 ? Value(t233285) : ({ const Value t233283 = get(q2_96497, NM(456), SITE(147034)); ({ const Value t233284[] = {Value(function(w16366, "", 1, {}, 2))}; invoke(t233283, NM(55), SITE(147035), t233284, uint32_t(1)); }); }); });
}
// at15 139893
Value f16405(double i_96831, Value shut3_96825, Value a2_96824, Value n3_96826) { 
return (truthy(shut3_96825) ? element(a2_96824, Jmod(num(add(Value(i_96831), n3_96826)), num(n3_96826))) : element(a2_96824, Jmax(0.0, Jmin((num(n3_96826) - 1.0), i_96831))));
}
// quiet 141686
Value w16554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t236383 = G.ADDED_195; element(t236383, ({ Value t236381; t236381 = ({ const Value t236382 = get(self, NM(957), SITE(148850)); if (t236382.none()) goto L236380; get(t236382, NM(135), SITE(148851)); }); L236380: t236381; })); })));
}
// Wreck 142321
Value w16609(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4615;
}
// step 142421
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97692 = c[0]; Value dt_97693 = c[1]; Value wind_97694 = c[2]; 
bool on13_97695 = less(get(t_97692, NM(2378), SITE(149593)), Value(0.0), 1); double want_97696 = (on13_97695 ? ({ double t237164 = (0.75 * num(({ const Value t237162[] = {Value(((num(get(t_97692, NM(3477), SITE(149594))) - 430.0) / 420.0))}; call(G.clamp18_4515, undefined, t237162, uint32_t(1)); }))); (t237164 + (0.25 * num(({ const Value t237163[] = {Value(((num(get(t_97692, NM(2572), SITE(149595))) - 70.0) / 40.0))}; call(G.clamp18_4515, undefined, t237163, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t237165 = self; const Value t237167 = get(t237165, NM(82), SITE(149596)); const Value t237168 = add(t237167, Value(({ double t237169 = (want_97696 - num(get(self, NM(82), SITE(149597)))); (t237169 * Jmin(1.0, (num(dt_97693) / (less(Value(want_97696), get(self, NM(82), SITE(149598)), 1) ? 5.0 : 22.0)))); }))); set(t237165, NM(82), t237168, SITE(149599)); t237168; });
(void)({ const Value t237170 = self; const Value t237172 = get(t237170, NM(288), SITE(149600)); const Value t237173 = add(t237172, Value(({ double t237174 = (num(wind_97694) - num(get(self, NM(288), SITE(149601)))); (t237174 * Jmin(1.0, (num(dt_97693) * 2.0))); }))); set(t237170, NM(288), t237173, SITE(149602)); t237173; });
(void)({ const Value t237175 = self; const Value t237177 = get(t237175, NM(148), SITE(149603)); const Value t237178 = add(t237177, dt_97693); set(t237175, NM(148), t237178, SITE(149604)); t237178; });
for (Walk t237179(get(self, NM(198), SITE(149605))); t237179.next();) { Value q2_97697 = t237179.now();
(void)({ const Value t237180 = q2_97697; const Value t237182 = get(t237180, NM(1164), SITE(149606)); const Value t237183 = add(t237182, Value((num(dt_97693) * (1.0 + (num(get(self, NM(288), SITE(149607))) * 0.12))))); set(t237180, NM(1164), t237183, SITE(149608)); t237183; });
}
if (truthy(({ const Value t237184 = get(self, NM(198), SITE(149609)); ({ const Value t237185[] = {Value(function(w16621, "", 1, {}, 2))}; invoke(t237184, NM(55), SITE(149610), t237185, uint32_t(1)); }); }))) {
(void)({ const Value t237188 = ({ const Value t237186 = get(self, NM(198), SITE(149611)); ({ const Value t237187[] = {Value(function(w16622, "", 1, {}, 2))}; invoke(t237186, NM(52), SITE(149612), t237187, uint32_t(1)); }); }); set(self, NM(198), t237188, SITE(149613)); t237188; });
}
if (((({ const Value t237189 = self; const Value t237191 = get(t237189, NM(881), SITE(149614)); const double t237192 = (num(t237191) - num(dt_97693)); set(t237189, NM(881), Value(t237192), SITE(149615)); t237192; }) <= 0.0) && less(get(self, NM(82), SITE(149616)), Value(0.12), 1))) {
{
Value R4_97700 = get(global(NM(14), SITE(149617)), NM(1296), SITE(149618)); Value h4_97701 = get(self, NM(82), SITE(149619));
if (less(lengthOf(get(self, NM(198), SITE(149620)), SITE(149621)), Value(5.0), 0)) {
(void)({ const Value t237193 = get(self, NM(198), SITE(149622)); ({ const Value t237194[] = {made(SHAPE(2238), {Value(((num(call(R4_97700, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t237196 = (0.13 + ({ double t237195 = (0.22 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))); (t237195 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))); })); (t237196 + (0.06 * num(h4_97701))); })), Value(({ double t237197 = (0.28 + (0.42 * num(call(R4_97700, undefined, nullptr, uint32_t(0))))); (t237197 * (0.6 + (0.5 * num(h4_97701)))); })), Value((0.45 + (0.6 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t237198 = double(i32(num(add(get(self, NM(140), SITE(149623)), Value(7717.0)))) | i32(0.0)); set(self, NM(140), Value(t237198), SITE(149624)); t237198; }))})}; invoke(t237193, NM(2), SITE(149625), t237194, uint32_t(1)); }); });
}
(void)({ const double t237201 = ({ double t237200 = (0.15 + ({ double t237199 = (0.8 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))); (t237199 * num(call(R4_97700, undefined, nullptr, uint32_t(0)))); })); (t237200 / num(add(Value(0.4), h4_97701))); }); set(self, NM(881), Value(t237201), SITE(149626)); t237201; });
}
}
return undefined;
}
// function 142427
Value w16622(const Call& c) { (void)c;     Value q2_97699 = c[0]; 
return Value(({ Value t237203 = get(q2_97699, NM(1164), SITE(149629)); less(t237203, get(q2_97699, NM(896), SITE(149630)), 0); }));
}
// playing 143485
Value w16706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_98043 = get(self, NM(2158), SITE(150148));
return Value((!!truthy(get(self, NM(438), SITE(150149))) && (((less(lengthOf(get(self, NM(155), SITE(150150)), SITE(150151)), Value(0.0), 1) || !!truthy(get(self, NM(2922), SITE(150152)))) || (!!truthy(get(self, NM(2045), SITE(150153))) && less(get(get(self, NM(2045), SITE(150154)), NM(147), SITE(150155)), Value(3.0), 0))) || (!!truthy(w_98043) && less(get(w_98043, NM(1474), SITE(150156)), Value((-45.0)), 1)))));
}
// boxGoes 143594
Value w16714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_98095 = c[0]; 
Value x_98096 = get(self, NM(237), SITE(150318)); Value v_98097 = get(self, NM(182), SITE(150319)); bool chain2_98098 = (equal(get(self, NM(56), SITE(150320)), TX(1279)) || equal(get(self, NM(56), SITE(150321)), TX(3931)));
(void)({ const Value t238167 = made(SHAPE(2257), {mode_98095, Value(0.0), Value(chain2_98098), Value(0.05)}); set(self, NM(107), t238167, SITE(150322)); t238167; });
if (equal(mode_98095, Value(1.0))) {
{
{ double n3_98099 = 0.0;
for (; (n3_98099 < 7.0); (n3_98099 = (n3_98099 + 1.0))) {
(void)({ const Value t238169 = self; ({ const Value t238170[] = {get(G.BIT_3762, NM(3222), SITE(150323)), ({ Value t238171 = add(x_98096, Value((num(get(self, NM(1147), SITE(150324))) * 0.5))); add(t238171, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_98097) * num(({ const Value t238172[] = {Value(0.7), Value(1.0)}; call(G.between3_3756, undefined, t238172, uint32_t(2)); })))), ({ const Value t238173[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3756, undefined, t238173, uint32_t(2)); }), ({ const Value t238174[] = {Value(0.02), Value(0.05)}; call(G.between3_3756, undefined, t238174, uint32_t(2)); }), Value(0.03)}; invoke(t238169, NM(3221), SITE(150325), t238170, uint32_t(7)); }); });
} }
(void)({ const Value t238180 = ({ const Value t238175 = self; ({ const Value t238176[] = {get(G.BIT_3762, NM(35), SITE(150326)), add(x_98096, Value((num(get(self, NM(1147), SITE(150327))) * 0.5))), Value(0.2), Value(({ double t238179 = (num(v_98097) * 0.8); (t238179 + (truthy(({ const Value t238178 = get(self, NM(895), SITE(150328)); truthy(t238178) ? t238178 : Value(less(v_98097, Value(3.0), 0)); })) ? (-num(({ const Value t238177[] = {Value(0.9), Value(1.5)}; call(G.between3_3756, undefined, t238177, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(150329)), TX(1339)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t238175, NM(3221), SITE(150330), t238176, uint32_t(8)); }); }); set(self, NM(35), t238180, SITE(150331)); t238180; });
(void)({ const double t238181 = Jmax(num(get(self, NM(2257), SITE(150332))), 0.6); set(self, NM(2257), Value(t238181), SITE(150333)); t238181; });
}
}
if ((equal(mode_98095, Value(2.0)) && chain2_98098)) {
(void)({ const Value t238182 = self; ({ const Value t238183[] = {get(G.BIT_3762, NM(3522), SITE(150334)), add(x_98096, Value((num(get(self, NM(1147), SITE(150335))) * 0.4))), Value(0.3), Value((num(v_98097) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t238182, NM(3221), SITE(150336), t238183, uint32_t(7)); }); });
}
if (equal(mode_98095, Value(3.0))) {
(void)({ const double t238184 = 1.0; set(self, NM(3497), Value(t238184), SITE(150337)); t238184; });
}
(void)({ const Value t238185 = get(self, NM(2463), SITE(150338)); const Value t238187 = get(t238185, NM(3515), SITE(150339)); const Value t238188 = add(t238187, Value((equal(mode_98095, Value(2.0)) ? (-0.6) : (-0.3)))); set(t238185, NM(3515), t238188, SITE(150340)); t238188; });
return undefined;
}
// function 143831
Value w16740(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_98237 = c.fn->held_()[0];  Value q2_98240 = c[0]; 
(void)({ Value t238725 = get(self, NM(826), SITE(150653)); ({ const double t238724 = 0.0; put(t238725, add(i_98237, Value(9.0)), Value(t238724)); t238724; }); });
(void)({ const Value t238726 = TX(2676); set(q2_98240, NM(57), t238726, SITE(150654)); t238726; });
return undefined;
}
// pen7 144908
Value w16799(const Call& c) { (void)c;   const Value k_98768 = c.fn->held_()[0]; const double more7_98802 = num(c.fn->held_()[1]); const Value x_98765 = c.fn->held_()[2]; const Value col_98803 = c.fn->held_()[3]; const Value at15_98792 = c.fn->held_()[4];  Value r_98805 = c[0]; Value l2_98806 = restArgs(c, 1); 
(void)({ const double t240419 = ((num(r_98805) * num(k_98768)) + more7_98802); set(x_98765, NM(177), Value(t240419), SITE(152222)); t240419; });
(void)({ const Value t240420 = col_98803; set(x_98765, NM(173), t240420, SITE(152223)); t240420; });
(void)({ const Value t240421 = x_98765; invoke(t240421, NM(174), SITE(152224), nullptr, uint32_t(0)); });
(void)({ const Value t240422 = l2_98806; ({ const Value t240423[] = {Value(function(w16800, "", 2, {x_98765, at15_98792}, 2))}; invoke(t240422, NM(21), SITE(152225), t240423, uint32_t(1)); }); });
(void)({ const Value t240424 = x_98765; invoke(t240424, NM(178), SITE(152226), nullptr, uint32_t(0)); });
return undefined;
}
// rand 145249
Value w16820(const Call& c) { (void)c;     Value n3_98939 = c[0]; 
double s2_98940 = (std::sin(((num(n3_98939) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_98940 - std::floor(s2_98940)));
}
// set8 146040
Value w16877(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_99401 = c.fn->held_()[0];  Value k_99406 = c[0]; Value v_99407 = c[1]; 
if (!equal(element(get(self, NM(3093), SITE(153598)), k_99406), v_99407)) {
(void)({ const Value t241976 = ({ const Value t241975 = v_99407; put(get(self, NM(3093), SITE(153599)), k_99406, t241975); t241975; }); put(S37_99401, k_99406, t241976); t241976; });
}
return undefined;
}
// all4 146982
Value w16969(const Call& c) { Globals& G = *now_; (void)c;      
Value d_99836 = ({ const Value t243407[] = {G.G16_4652, null}; call(G.read4_4654, undefined, t243407, uint32_t(2)); });
return (truthy(({ const Value t243411 = d_99836; !truthy(t243411) ? t243411 : ({ Value t243409; t243409 = ({ const Value t243410 = get(d_99836, NM(74), SITE(155065)); if (t243410.none()) goto L243408; lengthOf(t243410, SITE(155066)); }); L243408: t243409; }); })) ? d_99836 : made(SHAPE(2310), {Value(0.0), Value(1.0), listed({made(SHAPE(2311), {Value(0.0), TX(13940), Value(0.0)})})}));
}
// save 147435
Value w17040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3602), SITE(155650)), NM(3626), SITE(155651)), NM(2383), SITE(155652)), NM(2180), SITE(155653)))) {
(void)({ const Value t243991 = get(get(self, NM(3602), SITE(155654)), NM(1543), SITE(155655)); ({ const Value t243992[] = {add(TX(14065), get(self, NM(135), SITE(155656))), (truthy(get(get(get(get(self, NM(3602), SITE(155665)), NM(3626), SITE(155666)), NM(2383), SITE(155667)), NM(457), SITE(155668))) ? get(self, NM(147), SITE(155657)) : ({ Obj* t243993 = object(2); copyInto(t243993, get(self, NM(147), SITE(155658))); t243993->put(NM(457), ({ const Value t243996 = get(({ const Value t243994 = get(self, NM(3602), SITE(155659)); ({ const Value t243995[] = {get(self, NM(135), SITE(155660))}; invoke(t243994, NM(3649), SITE(155661), t243995, uint32_t(1)); }); }), NM(457), SITE(155662)); !t243996.none() ? t243996 : get(get(self, NM(147), SITE(155663)), NM(457), SITE(155664)); })); Value{t243993}; }))}; invoke(t243991, NM(194), SITE(155669), t243992, uint32_t(2)); }); });
} else {
(void)({ const Value t243997 = get(get(self, NM(3602), SITE(155670)), NM(1543), SITE(155671)); ({ const Value t243998[] = {add(TX(14065), get(self, NM(135), SITE(155672))), ({ Obj* t243999 = object(2); copyInto(t243999, ({ const Value t244000 = get(self, NM(3602), SITE(155673)); ({ const Value t244001[] = {get(self, NM(135), SITE(155674))}; invoke(t244000, NM(3649), SITE(155675), t244001, uint32_t(1)); }); })); t243999->put(NM(457), get(get(self, NM(147), SITE(155676)), NM(457), SITE(155677))); Value{t243999}; })}; invoke(t243997, NM(194), SITE(155678), t243998, uint32_t(2)); }); });
}
(void)({ const Value t244002 = get(self, NM(3602), SITE(155679)); invoke(t244002, NM(3628), SITE(155680), nullptr, uint32_t(0)); });
(void)({ const Value t244003 = self; invoke(t244003, NM(3627), SITE(155681), nullptr, uint32_t(0)); });
(void)({ const Value t244004[] = {get(self, NM(3650), SITE(155683))}; call(global(NM(1240), SITE(155682)), undefined, t244004, uint32_t(1)); });
(void)({ const Value t244006 = ({ const Value t244005[] = {Value(function(w17041, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1060), SITE(155684)), undefined, t244005, uint32_t(2)); }); set(self, NM(3650), t244006, SITE(155685)); t244006; });
return undefined;
}
// function 149103
Value w17448(const Call& c) { (void)c;     Value e_100686 = c[0]; 
return Value(({ Value t247510 = ({ const Value t247506 = e_100686; ({ const Value t247507[] = {TX(1849), TX(204), TX(56), TX(1950), TX(8070)}; invoke(t247506, NM(53), SITE(158155), t247507, uint32_t(5)); }); }); (num(t247510) * ({ double t247509 = ({ double t247508 = (num(get(e_100686, NM(3739), SITE(158156))) * 2.0); (t247508 + (num(get(e_100686, NM(3740), SITE(158157))) * 1.8)); }); (t247509 + (0.25 * num(get(e_100686, NM(278), SITE(158158))))); })); }));
}
// function 149144
Value w17486(const Call& c) { (void)c;     Value e_100724 = c[0]; 
return Value((({ Value t247732 = ({ const Value t247728 = e_100724; ({ const Value t247729[] = {TX(56), TX(204), TX(1902)}; invoke(t247728, NM(53), SITE(158288), t247729, uint32_t(3)); }); }); (num(t247732) * num(({ const Value t247730 = e_100724; ({ const Value t247731[] = {Value((-2.0)), Value(3.0)}; invoke(t247730, NM(394), SITE(158289), t247731, uint32_t(2)); }); }))); }) * 1.1));
}
// function 149171
Value w17512(const Call& c) { (void)c;     Value e_100750 = c[0]; 
return Value((({ Value t247925 = ({ Value t247923 = ({ const Value t247919 = e_100750; ({ const Value t247920[] = {TX(222)}; invoke(t247919, NM(53), SITE(158392), t247920, uint32_t(1)); }); }); add(t247923, Value((0.8 * num(({ const Value t247921 = e_100750; ({ const Value t247922[] = {TX(14121)}; invoke(t247921, NM(53), SITE(158393), t247922, uint32_t(1)); }); }))))); }); (num(t247925) * num(({ Value t247924 = get(e_100750, NM(278), SITE(158394)); add(t247924, Value((0.4 * num(get(e_100750, NM(3740), SITE(158395)))))); }))); }) * 0.5));
}
// function 149178
Value w17527(const Call& c) { (void)c;     Value e_100765 = c[0]; 
return Value((({ Value t248048 = ({ Value t248045 = ({ double t248044 = (0.35 * num(get(e_100765, NM(278), SITE(158454)))); add(Value(t248044), get(e_100765, NM(3740), SITE(158455))); }); add(t248045, get(e_100765, NM(341), SITE(158456))); }); (num(t248048) * num(({ const Value t248046 = e_100765; ({ const Value t248047[] = {TX(3378), TX(204), TX(8310), TX(61), TX(56)}; invoke(t248046, NM(53), SITE(158457), t248047, uint32_t(5)); }); }))); }) * 0.9));
}
// stop 149913
Value w17628(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_101113 = c[0]; Value s2_101114 = c[1]; 
return ({ const Value t249391 = self; ({ const Value t249392[] = {v_101113, s2_101114}; invoke(t249391, NM(940), SITE(159709), t249392, uint32_t(2)); }); });
}
// load 149928
static Sleeper g17633(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_101125 = c[0]; Value t249415 = c[1]; if (t249415.undef()) t249415 = null; Value index_101126 = t249415; 
(void)(land2_101125 = ({ const Value t249416[] = {land2_101125}; call(G.landOf2_4753, undefined, t249416, uint32_t(1)); }));
if (({ Value t249417 = get(self, NM(78), SITE(159726)); !equal(t249417, land2_101125); })) {
{
(void)({ const Value t249418 = self; ({ const Value t249419[] = {Value(0.4)}; invoke(t249418, NM(3787), SITE(159727), t249419, uint32_t(1)); }); });
for (Walk t249420(({ Arr* t249421 = array(1); spread(t249421, get(self, NM(1382), SITE(159728))); Value{t249421}; })); t249420.next();) { Value v_101127 = t249420.now();
(void)({ const Value t249422 = self; ({ const Value t249423[] = {v_101127, Value(0.4)}; invoke(t249422, NM(940), SITE(159729), t249423, uint32_t(2)); }); });
}
(void)({ const Value t249424 = Value(array()); set(self, NM(463), t249424, SITE(159730)); t249424; });
(void)({ const Value t249425 = get(self, NM(1417), SITE(159731)); invoke(t249425, NM(193), SITE(159732), nullptr, uint32_t(0)); });
(void)({ const Value t249426 = null; set(self, NM(3784), t249426, SITE(159733)); t249426; });
(void)({ const Value t249427 = get(self, NM(3017), SITE(159734)); invoke(t249427, NM(193), SITE(159735), nullptr, uint32_t(0)); });
(void)({ const Value t249428 = get(self, NM(3785), SITE(159736)); invoke(t249428, NM(193), SITE(159737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249429 = land2_101125; set(self, NM(78), t249429, SITE(159738)); t249429; });
if (truthy(get(self, NM(1942), SITE(159739)))) {
co_return undefined;
}
{ bool t249432 = false; Value t249431; try {
Value d_101128 = ({ const Value t249439 = index_101126; truthy(t249439) ? t249439 : (co_await Wait{({ const Value t249434 = self; Value t249433 = get(t249434, NM(2027), SITE(159740)); if (!truthy(t249433)) { t249433 = ({ const Value t249437 = ({ const Value t249435[] = {({ const Value t249436[] = {TX(14211), TX(13508)}; construct(global(NM(3329), SITE(159743)), t249436, uint32_t(2)); })}; call(global(NM(1234), SITE(159742)), undefined, t249435, uint32_t(1)); }); ({ const Value t249438[] = {Value(function(w17634, "", 1, {}, 2))}; invoke(t249437, NM(1245), SITE(159744), t249438, uint32_t(1)); }); }); set(t249434, NM(2027), t249433, SITE(159741)); } t249433; })}); });
(void)({ const Value t249440 = get(d_101128, NM(3653), SITE(159745)); set(self, NM(3653), t249440, SITE(159746)); t249440; });
(void)({ const Value t249441 = get(self, NM(3785), SITE(159747)); invoke(t249441, NM(193), SITE(159748), nullptr, uint32_t(0)); });
(void)({ const Value t249442 = get(d_101128, NM(2387), SITE(159749)); set(self, NM(3782), t249442, SITE(159750)); t249442; });
(void)({ const bool t249443 = true; set(self, NM(1942), Value(t249443), SITE(159751)); t249443; });
}
 catch (Thrown& t249430) { t249432 = true; t249431 = t249430.v; } if (t249432) { Value e_101130 = t249431;
(void)({ const Value t249444 = null; set(self, NM(2027), t249444, SITE(159752)); t249444; });
(void)({ const Value t249445 = global(NM(2338), SITE(159753)); ({ const Value t249446[] = {TX(14212), e_101130}; invoke(t249445, NM(36), SITE(159754), t249446, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151509
Value w17843(const Call& c) { (void)c;     Value c2_101894 = c[0]; 
return get(c2_101894, NM(49), SITE(162061));
}
// function 151738
Value w17882(const Call& c) { (void)c;     Value q2_101997 = c[0]; 
return q2_101997;
}
// function 153760
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103141 = c.fn->held_()[0];  Value q2_103175 = c[0]; 
return Value(({ double t255461 = std::fabs((num(s2_103141) - num(get(q2_103175, NM(77), SITE(165069))))); less(Value(t255461), add(get(G.STOP_774, NM(125), SITE(165070)), Value(5.0)), 2); }));
}
// function 155066
Value w18195(const Call& c) { (void)c;   const Value C6_103691 = c.fn->held_()[0];  Value g2_103698 = c[0]; 
return Value(({ Value t257488 = element(g2_103698, 0.0); equal(t257488, get(C6_103691, NM(114), SITE(167517))); }));
}
// square 155567
Value w18245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103876 = c[0]; Value o_103877 = c[1]; 
Value B13_103878 = get(self, NM(968), SITE(167815)); Value Q5_103879 = get(c2_103876, NM(581), SITE(167816)); Value px3_103880 = get(c2_103876, NM(1869), SITE(167817)); Value S37_103881 = get(c2_103876, NM(1025), SITE(167818));
(void)({ const Value t257869 = B13_103878; ({ const Value t257870[] = {Value(0.0)}; invoke(t257869, NM(176), SITE(167819), t257870, uint32_t(1)); }); });
(void)({ const Value t257871 = c2_103876; const Value t257873 = get(t257871, NM(1226), SITE(167820)); const Value t257874 = add(t257873, ({ const Value t257875 = self; ({ const Value t257876[] = {({ const Value t257877 = self; ({ const Value t257878[] = {get(c2_103876, NM(3918), SITE(167821))}; invoke(t257877, NM(1284), SITE(167822), t257878, uint32_t(1)); }); })}; invoke(t257875, NM(1072), SITE(167823), t257876, uint32_t(1)); }); })); set(t257871, NM(1226), t257874, SITE(167824)); t257874; });
(void)({ const double t257880 = ({ Value t257879 = get(c2_103876, NM(1226), SITE(167825)); (num(t257879) * num(element(Q5_103879, 0.0))); }); put(B13_103878, Value(0.0), Value(t257880)); t257880; });
double last4_103882 = 0.0;
{ double k_103883 = 1.0;
for (; (k_103883 < 64.0); (k_103883 = (k_103883 + 1.0))) {
{
Value v_103884 = ({ const Value t257882 = self; ({ const Value t257883[] = {get(c2_103876, NM(2930), SITE(167826))}; invoke(t257882, NM(1284), SITE(167827), t257883, uint32_t(1)); }); }); double r_103885 = double(i32(num(v_103884)) >> (u32(4.0) & 31)); double s2_103886 = double(i32(num(v_103884)) & i32(15.0));
if (!truthy(s2_103886)) {
{
if ((r_103885 < 15.0)) {
break;
}
(void)(k_103883 = (k_103883 + 15.0));
continue;
}
}
(void)(k_103883 = (k_103883 + r_103885));
Value z_103887 = ({ Value t257884 = G.ZIG_4866; element(t257884, double(i32(k_103883) & i32(63.0))); });
(void)({ const double t257888 = ({ Value t257887 = ({ const Value t257885 = self; ({ const Value t257886[] = {Value(s2_103886)}; invoke(t257885, NM(1072), SITE(167828), t257886, uint32_t(1)); }); }); (num(t257887) * num(element(Q5_103879, z_103887))); }); put(B13_103878, z_103887, Value(t257888)); t257888; });
(void)(last4_103882 = k_103883);
}
} }
if (!truthy(last4_103882)) {
{
double v_103888 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_103878, 0.0), Value(128.0))))));
{ double y_103889 = 0.0;
for (; (y_103889 < 8.0); (y_103889 = (y_103889 + 1.0))) {
{ double x_103890 = 0.0;
for (; (x_103890 < 8.0); (x_103890 = (x_103890 + 1.0))) {
(void)({ const double t257892 = v_103888; put(px3_103880, ({ Value t257891 = add(o_103877, Value((y_103889 * num(S37_103881)))); add(t257891, Value(x_103890)); }), Value(t257892)); t257892; });
} }
} }
return undefined;
}
}
{ double i_103891 = 0.0;
for (; (i_103891 < 8.0); (i_103891 = (i_103891 + 1.0))) {
(void)({ const Value t257894 = self; ({ const Value t257895[] = {B13_103878, Value(i_103891), Value(8.0)}; invoke(t257894, NM(70), SITE(167829), t257895, uint32_t(3)); }); });
} }
{ double y_103892 = 0.0;
for (; (y_103892 < 8.0); (y_103892 = (y_103892 + 1.0))) {
{
(void)({ const Value t257897 = self; ({ const Value t257898[] = {B13_103878, Value((y_103892 * 8.0)), Value(1.0)}; invoke(t257897, NM(70), SITE(167830), t257898, uint32_t(3)); }); });
{ double x_103893 = 0.0;
for (; (x_103893 < 8.0); (x_103893 = (x_103893 + 1.0))) {
(void)({ Value t257903 = ({ Value t257901 = add(o_103877, Value((y_103892 * num(S37_103881)))); add(t257901, Value(x_103893)); }); ({ const double t257902 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_103878, ({ double t257900 = (y_103892 * 8.0); (t257900 + x_103893); })), Value(128.0)))))); put(px3_103880, t257903, Value(t257902)); t257902; }); });
} }
}
} }
return undefined;
}
// function 155723
Value w18266(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_103995 = c.fn->held_()[0];   
return ({ const Value t258088 = self; ({ const Value t258089[] = {Value(num(get(get(b_103995, NM(2418), SITE(167951)), NM(77), SITE(167952))))}; invoke(t258088, NM(2440), SITE(167953), t258089, uint32_t(1)); }); });
}
// act 157453
Value w18443(const Call& c) { (void)c;     Value x_104423 = c[0]; 
(void)({ const double t259126 = 1.0; set(get(x_104423, NM(196), SITE(168953)), NM(1969), Value(t259126), SITE(168954)); t259126; });
return undefined;
}
// then 157499
Value w18456(const Call& c) { (void)c;     Value x_104434 = c[0]; Value k_104435 = c[1]; 
return (equal(k_104435, TX(3002)) ? listed({listed({TX(2), TX(14900)}), listed({TX(1446), TX(14885)}), listed({TX(3005), TX(14901), TX(14771)}), listed({TX(3005), TX(14902), TX(14771)}), listed({TX(2), TX(14903)})}) : ({ Arr* t259140 = array(5); spread(t259140, (equal(k_104435, TX(3379)) ? listed({listed({TX(3005), TX(14904), TX(14905)})}) : listed({listed({TX(2), TX(14906)})}))); t259140->push(listed({TX(1446), TX(14907)})); t259140->push(listed({TX(2), TX(14908)})); t259140->push(listed({TX(2), TX(14909), TX(14910)})); spread(t259140, (truthy(get(get(x_104434, NM(196), SITE(168963)), NM(74), SITE(168964))) ? listed({listed({TX(1446), TX(14911)}), listed({TX(2), TX(14912)}), listed({TX(2), TX(14913)}), listed({TX(1446), TX(14914)}), listed({TX(3005), TX(14915), TX(14916)}), listed({TX(2), TX(14917)})}) : listed({listed({TX(1446), TX(14911)}), listed({TX(2), TX(14918)}), listed({TX(1446), TX(14919)}), listed({TX(2), TX(14920)}), listed({TX(1446), TX(14921)}), listed({TX(3005), TX(14922), TX(2099)}), listed({TX(2), TX(14923)})}))); Value{t259140}; }));
}
// then 157568
Value w18477(const Call& c) { (void)c;     Value x_104454 = c[0]; Value k_104455 = c[1]; 
return (equal(k_104455, TX(2498)) ? listed({listed({TX(1446), TX(14952)}), listed({TX(2499), TX(15009), TX(14774)}), listed({TX(1446), TX(15010)}), listed({TX(2499), TX(15011), TX(13857)})}) : listed({listed({TX(2499), TX(15012), TX(13857)}), listed({TX(2), TX(15013)})}));
}
// ask 157589
Value w18484(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13842), TX(15027), TX(15028)}), listed({TX(8895), TX(15029), TX(15030)})})});
}
// then 157650
Value w18509(const Call& c) { (void)c;     Value x_104478 = c[0]; Value k_104479 = c[1]; 
return (equal(k_104479, TX(15071)) ? listed({listed({TX(1446), TX(15075)}), listed({TX(2), TX(15076)}), listed({TX(2), TX(15077)}), listed({TX(2499), TX(15078), TX(14740)}), listed({TX(1446), TX(15079)}), listed({TX(2), TX(15080)}), listed({TX(2499), TX(14922), TX(14740)})}) : listed({listed({TX(2499), TX(14804), TX(184)}), listed({TX(1446), TX(15081)}), listed({TX(2), TX(15082)})}));
}
// act 157946
Value w18582(const Call& c) { (void)c;     Value x_104564 = c[0]; Value k_104565 = c[1]; 
(void)({ Value t259247 = get(x_104564, NM(196), SITE(169142)); ({ const double t259246 = (equal(k_104565, TX(14574)) ? 1.0 : 0.0); set(t259247, NM(630), Value(t259246), SITE(169143)); t259246; }); });
return undefined;
}
// with 158002
Value w18603(const Call& c) { (void)c;      
return made(SHAPE(2514), {TX(15492)});
}
// function 158099
Value w18642(const Call& c) { (void)c;     Value x_104614 = c[0]; 
return Value((less(get(x_104614, NM(140), SITE(169251)), Value(9.0), 1) && less(get(x_104614, NM(140), SITE(169252)), Value(19.0), 0)));
}
// basis 158712
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104801 = c[0]; Value t259573 = c[1]; if (t259573.undef()) t259573 = Value(2.0); Value dist_104802 = t259573; Value t259574 = c[2]; if (t259574.undef()) t259574 = TX(2); Value ground5_104803 = t259574; 
Value n3_104804 = lengthOf(({ const Value t259575[] = {car3_104801, dist_104802, ground5_104803}; call(G.lastRuns_5048, undefined, t259575, uint32_t(3)); }), SITE(169434));
if (truthy(n3_104804)) {
return (less(n3_104804, Value(1.0), 1) ? TX(2941) : TX(2441));
}
return (truthy(({ const Value t259580 = ({ const Value t259576 = listed({dist_104802, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259577[] = {Value(function(w18738, "", 1, {car3_104801}, 2))}; invoke(t259576, NM(55), SITE(169435), t259577, uint32_t(1)); }); }); truthy(t259580) ? t259580 : ({ const Value t259579 = ground5_104803; !truthy(t259579) ? t259579 : lengthOf(({ const Value t259578[] = {car3_104801, dist_104802}; call(G.lastRuns_5048, undefined, t259578, uint32_t(2)); }), SITE(169436)); }); })) ? TX(2820) : TX(15139));
}
// text 159268
Value w18845(const Call& c) { (void)c;      
return TX(15590);
}
// cash 159406
Value w18916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105019 = c[0]; Value v_105020 = c[1]; 
return ({ const Value t259980[] = {Value((less(v_105020, Value(0.0), 2) || less(get(s2_105019, NM(1950), SITE(169746)), v_105020, 3))), TX(3245)}; call(G.need2_5128, undefined, t259980, uint32_t(2)); });
}
// loan 159789
Value w18967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105190 = c[0]; Value v_105191 = c[1]; 
(void)({ const Value t260633[] = {s2_105190}; call(G.free2_5129, undefined, t260633, uint32_t(1)); });
(void)(v_105191 = Value(num(v_105191)));
(void)({ const Value t260634[] = {Value(!truthy(get(s2_105190, NM(2023), SITE(170189)))), TX(15722)}; call(G.need2_5128, undefined, t260634, uint32_t(2)); });
(void)({ const Value t260635[] = {Value((!truthy(get(get(s2_105190, NM(1990), SITE(170190)), NM(3981), SITE(170191))) || ({ Value t260637 = get(get(s2_105190, NM(1990), SITE(170192)), NM(3981), SITE(170193)); less(t260637, ({ const Value t260636[] = {s2_105190}; call(G.stamp2_5055, undefined, t260636, uint32_t(1)); }), 2); }))), TX(15723)}; call(G.need2_5128, undefined, t260635, uint32_t(2)); });
(void)({ const Value t260638[] = {({ const Value t260640 = ({ const Value t260639[] = {s2_105190}; call(G.loanSizes_5144, undefined, t260639, uint32_t(1)); }); ({ const Value t260641[] = {v_105191}; invoke(t260640, NM(292), SITE(170194), t260641, uint32_t(1)); }); }), TX(15724)}; call(G.need2_5128, undefined, t260638, uint32_t(2)); });
(void)({ const Value t260642 = made(SHAPE(795), {Value(Jround((num(v_105191) * 1.12))), v_105191}); set(s2_105190, NM(2023), t260642, SITE(170195)); t260642; });
(void)f5281(s2_105190, v_105191, TX(3068));
(void)({ const Value t260643[] = {s2_105190, glue({TX(15725), ({ const Value t260644[] = {v_105191}; call(G.money_4941, undefined, t260644, uint32_t(1)); }), TX(15726)})}; call(G.note_5018, undefined, t260643, uint32_t(2)); });
return undefined;
}
// function 159877
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105220 = c[0]; 
return Value((less(get(get(c3_105220, NM(1745), SITE(170458)), NM(12), SITE(170459)), Value(40.0), 1) && equal(get(({ Value t260977 = G.CARS4_4952; element(t260977, get(c3_105220, NM(135), SITE(170460))); }), NM(56), SITE(170461)), TX(2570))));
}
// function 161452
Value w19160(const Call& c) { Globals& G = *now_; (void)c;     Value k2_105615 = c[0]; 
return ({ const Value t262456[] = {get(element(G.GEAR_5057, k2_105615), NM(64), SITE(171901)), listed({TX(2676), k2_105615}), made(SHAPE(2563), {get(element(G.GEAR_5057, k2_105615), NM(496), SITE(171902)), ({ const Value t262457 = get(element(G.GEAR_5057, k2_105615), NM(2021), SITE(171903)); truthy(t262457) ? t262457 : Value(0.0); }), glue({TX(15985), get(element(G.GEAR_5057, k2_105615), NM(2118), SITE(171904)), TX(2846)})})}; call(G.ch_5198, undefined, t262456, uint32_t(3)); });
}
// to 161657
Value w19263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_105792 = c[0]; 
Value n3_105793 = (truthy(({ const Value t262967 = ({ const Value t262966 = land2_105792; !truthy(t262966) ? t262966 : Value(less(lengthOf(G.LANDS8_5211, SITE(172477)), Value(1.0), 1)); }); !truthy(t262967) ? t262967 : Value(!equal(get(self, NM(78), SITE(172478)), land2_105792)); })) ? ({ const Value t262964 = G.LANDS8_5211; ({ const Value t262965[] = {Value(function(w19264, "", 1, {land2_105792}, 2))}; invoke(t262964, NM(460), SITE(172476), t262965, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_105793, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_105793);
}
// result 161879
Value w19293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105898 = c[0]; 
const Value t263292 = get(self, NM(3602), SITE(172933)); needObject(t263292); Value S37_105899 = get(t263292, NM(631), SITE(172934)); Value r_105900 = get(S37_105899, NM(351), SITE(172935)); bool left_105901 = ((!looseEqual(get(r_105900, NM(2115), SITE(172936)), null) || less(lengthOf(get(r_105900, NM(2395), SITE(172937)), SITE(172938)), Value(0.0), 1)) || less(get(t_105898, NM(1806), SITE(172939)), Value(0.4), 1));
return made(SHAPE(2623), {({ const Value t263293 = get(r_105900, NM(2115), SITE(172940)); !t263293.none() ? t263293 : null; }), ({ const Value t263294 = get(r_105900, NM(1923), SITE(172941)); !t263294.none() ? t263294 : null; }), ((left_105901 || less(get(t_105898, NM(1805), SITE(172943)), Value(0.0), 1)) ? get(t_105898, NM(1496), SITE(172942)) : Value(0.0)), get(t_105898, NM(1901), SITE(172944)), get(t_105898, NM(1908), SITE(172945)), get(t_105898, NM(1745), SITE(172946)), Value((less(get(t_105898, NM(1985), SITE(172947)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_105898, NM(2134), SITE(172948)), Value(0.0), 1)), ({ const Value t263295 = get(r_105900, NM(2045), SITE(172949)); truthy(t263295) ? t263295 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_105898, NM(706), SITE(172950))) / 100.0)))), get(get(S37_105899, NM(1834), SITE(172951)), NM(2133), SITE(172952)), get(get(S37_105899, NM(1834), SITE(172953)), NM(3991), SITE(172954)), ({ const Value t263296 = get(self, NM(3602), SITE(172955)); invoke(t263296, NM(4000), SITE(172956), nullptr, uint32_t(0)); })});
}
// function 162476
Value w19329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105949 = c.fn->held_()[0]; const Value B13_105951 = c.fn->held_()[1]; const Value on13_105950 = c.fn->held_()[2];  Value m3_105952 = c[0]; Value n3_105953 = c[1]; 
return ({ const Value t263445 = get(c2_105949, NM(236), SITE(173120)); ({ const Value t263446[] = {({ const Value t263447 = c2_105949; ({ const Value t263448[] = {m3_105952}; invoke(t263447, NM(108), SITE(173121), t263448, uint32_t(1)); }); }), Value((num(B13_105951) - ({ double t263449 = (G.HIGH5_5232 - 0.34); (t263449 * num(get(get(c2_105949, NM(549), SITE(173122)), NM(158), SITE(173123)))); }))), Value(function(w19330, "", 1, {on13_105950, n3_105953}, 2))}; invoke(t263445, NM(53), SITE(173124), t263446, uint32_t(3)); }); });
}
// function 163018
Value w19408(const Call& c) { (void)c;     Value c2_106181 = c[0]; 
if (truthy(get(get(c2_106181, NM(77), SITE(173738)), NM(4014), SITE(173739)))) {
return undefined;
}
double g_106182 = ({ Value t264065 = get(get(c2_106181, NM(549), SITE(173740)), NM(8), SITE(173741)); (num(t264065) - (0.13 * num(get(get(c2_106181, NM(549), SITE(173742)), NM(158), SITE(173743))))); }); Value a2_106183 = add(get(get(get(get(c2_106181, NM(663), SITE(173744)), NM(53), SITE(173745)), NM(662), SITE(173746)), NM(7), SITE(173747)), Value(0.1)); double L3_106184 = Jmax(1.2, (num(add(get(get(c2_106181, NM(663), SITE(173748)), NM(152), SITE(173749)), Value(0.2))) - num(a2_106183))); double v_106185 = 0.22; double T22_106186 = (((2.0 * L3_106184) / v_106185) + 6.0); double u_106187 = Jmod(num(get(c2_106181, NM(147), SITE(173750))), T22_106186); double d1_106188 = (L3_106184 / v_106185); double dir_106189 = ((u_106187 < (d1_106188 + 3.0)) ? 1.0 : (-1.0)); Value X_106190 = ((u_106187 < d1_106188) ? add(a2_106183, Value((u_106187 * v_106185))) : ((u_106187 < (d1_106188 + 3.0)) ? add(a2_106183, Value(L3_106184)) : ((u_106187 < ((2.0 * d1_106188) + 3.0)) ? Value((num(add(a2_106183, Value(L3_106184))) - (((u_106187 - d1_106188) - 3.0) * v_106185))) : a2_106183)));
(void)({ const Value t264066 = get(c2_106181, NM(236), SITE(173751)); ({ const Value t264067[] = {({ const Value t264068 = c2_106181; ({ const Value t264069[] = {X_106190}; invoke(t264068, NM(108), SITE(173752), t264069, uint32_t(1)); }); }), Value(g_106182), Value(function(w19409, "", 1, {c2_106181, Value(dir_106189)}, 2))}; invoke(t264066, NM(53), SITE(173753), t264067, uint32_t(3)); }); });
(void)({ const Value t264070 = X_106190; set(get(c2_106181, NM(77), SITE(173754)), NM(4015), t264070, SITE(173755)); t264070; });
return undefined;
}
// do 163123
Value w19429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_106238 = c[0]; Value s2_106239 = c[1]; Value t264156 = c[2]; if (t264156.undef()) t264156 = Value(object()); Value o_106240 = t264156; 
(void)({ const Value t264157 = get(self, NM(158), SITE(173829)); ({ const Value t264158[] = {listed({get(self, NM(147), SITE(173830)), get(self, NM(7), SITE(173831)), pose3_106238, ({ Obj* t264159 = object(2); t264159->put(NM(139), get(self, NM(139), SITE(173832))); copyInto(t264159, o_106240); Value{t264159}; })})}; invoke(t264157, NM(2), SITE(173833), t264158, uint32_t(1)); }); });
(void)({ const Value t264160 = self; const Value t264162 = get(t264160, NM(147), SITE(173834)); const Value t264163 = add(t264162, s2_106239); set(t264160, NM(147), t264163, SITE(173835)); t264163; });
return self;
}
// function 163935
Value w19530(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106439 = c.fn->held_()[0];  Value p_106440 = c[0]; 
Value d_106441 = ({ const Value t264696[] = {Value(({ double t264698 = num(({ const Value t264697 = get(get(c2_106439, NM(77), SITE(174155)), NM(2285), SITE(174156)); truthy(t264697) ? t264697 : construct(global(NM(529), SITE(174157)), nullptr, uint32_t(0)); })); (t264698 + (truthy(get(get(c2_106439, NM(77), SITE(174158)), NM(315), SITE(174159))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(529), SITE(174160)), t264696, uint32_t(1)); }); double a2_106442 = (std::sin((num(get(c2_106439, NM(147), SITE(174161))) * M_PI)) * 0.16); Value m3_106443 = ({ Value t264701 = ({ const Value t264699 = d_106441; invoke(t264699, NM(1294), SITE(174162), nullptr, uint32_t(0)); }); add(t264701, Value((num(({ const Value t264700 = d_106441; invoke(t264700, NM(3844), SITE(174163), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t264702 = p_106440; ({ const Value t264703[] = {Value(0.21), Value(0.36), Value(function(w19532, "", 1, {}, 2)), Value(a2_106442)}; invoke(t264702, NM(447), SITE(174164), t264703, uint32_t(4)); }); });
{ double n3_106449 = 0.0;
for (; (n3_106449 < 12.0); (n3_106449 = (n3_106449 + 1.0))) {
(void)({ const Value t264705 = p_106440; ({ const Value t264706[] = {listed({listed({Value((0.21 + (std::sin((({ double t264707 = n3_106449; (t264707 * num(G.TAU72_5282)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t264708 = n3_106449; (t264708 * num(G.TAU72_5282)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t264709 = n3_106449; (t264709 * num(G.TAU72_5282)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t264710 = n3_106449; (t264710 * num(G.TAU72_5282)); }) / 12.0)) * 0.146)))})}), G.INK11_5286, Value((truthy(Jmod(n3_106449, 3.0)) ? 0.006 : 0.012))}; invoke(t264705, NM(198), SITE(174165), t264706, uint32_t(3)); }); });
} }
(void)f19531((({ double t264712 = Jmod(num(({ const Value t264711 = d_106441; invoke(t264711, NM(1293), SITE(174166), nullptr, uint32_t(0)); })), 12.0); (t264712 + (num(m3_106443) / 60.0)); }) / 12.0), 0.085, 0.014, p_106440);
(void)f19531((num(m3_106443) / 60.0), 0.13, 0.009, p_106440);
(void)({ const Value t264713 = p_106440; ({ const Value t264714[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5286, Value(0.0)}; invoke(t264713, NM(137), SITE(174167), t264714, uint32_t(5)); }); });
(void)({ const Value t264715 = p_106440; ({ const Value t264716[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4041), TX(4042), Value(0.004)}; invoke(t264715, NM(152), SITE(174168), t264716, uint32_t(7)); }); });
(void)({ const Value t264717 = p_106440; ({ const Value t264718[] = {(truthy(get(get(c2_106439, NM(77), SITE(174169)), NM(315), SITE(174170))) ? TX(16542) : TX(16543)), Value(0.21), Value((-0.057)), Value(0.028), TX(4043)}; invoke(t264717, NM(147), SITE(174171), t264718, uint32_t(5)); }); });
return undefined;
}
// function 164033
Value w19560(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_106506 = c.fn->held_()[0]; const Value a2_106507 = c.fn->held_()[1]; const Value t_106508 = c.fn->held_()[2]; const Value pull2_106509 = c.fn->held_()[3]; const Value side7_106510 = c.fn->held_()[4];  Value p2_106511 = c[0]; 
return ({ const Value t264864[] = {p2_106511, hook_106506, a2_106507, t_106508, pull2_106509, side7_106510}; call(G.blockAt_5330, undefined, t264864, uint32_t(6)); });
}
// function 164369
Value w19630(const Call& c) { (void)c;      
return Value(1.0);
}
// function 164898
Value w19709(const Call& c) { (void)c;   const Value u_106786 = c.fn->held_()[0]; const Value c2_106784 = c.fn->held_()[1]; Box* n3_106785 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_106787 = c[0]; 
return ({ const Value t265560 = p_106787; ({ const Value t265561[] = {Value(({ double t265563 = (num(u_106786) * 0.5); (t265563 + (0.05 * std::sin(num(({ Value t265562 = get(c2_106784, NM(147), SITE(174884)); add(t265562, Value((num(n3_106785->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_106786) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_106786))))}; invoke(t265560, NM(329), SITE(174885), t265561, uint32_t(5)); }); });
}
// function 165496
Value w19757(const Call& c) { (void)c;   const Value d_106909 = c.fn->held_()[0];  Value q2_106914 = c[0]; 
return Value(double(i32((num(q2_106914) * (0.2 + (0.8 * num(d_106909))))) | i32(0.0)));
}
// function 165614
Value w19789(const Call& c) { (void)c;   const Value c2_106984 = c.fn->held_()[0];  Value p_106985 = c[0]; 
(void)({ const Value t266171 = p_106985; ({ const Value t266172[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16720), Value(1.0), Value(0.02)}; invoke(t266171, NM(152), SITE(175279), t266172, uint32_t(7)); }); });
(void)({ const Value t266173 = p_106985; ({ const Value t266174[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_106984, NM(147), SITE(175280))), 8.0) < 0.14) ? TX(6232) : TX(16721)), Value(0.0)}; invoke(t266173, NM(137), SITE(175281), t266174, uint32_t(5)); }); });
return undefined;
}
// function 165880
Value w19841(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107122 = c[0]; 
const Value t266589 = c2_107122; needObject(t266589); Value P15_107123 = get(t266589, NM(663), SITE(175598)); double x_107124 = (num(get(P15_107123, NM(465), SITE(175599))) - 0.82); Value g_107125 = ({ const Value t266590[] = {TX(4380), ({ const Value t266591[] = {P15_107123}; call(G.door3_5416, undefined, t266591, uint32_t(1)); })}; construct(G.Way2_5266, t266590, uint32_t(2)); }); Value h4_107126 = ({ const Value t266592[] = {TX(2925), get(P15_107123, NM(465), SITE(175600))}; construct(G.Way2_5266, t266592, uint32_t(2)); });
(void)({ const Value t266595 = ({ const Value t266593 = g_107125; ({ const Value t266594[] = {Value(x_107124), Value(0.8)}; invoke(t266593, NM(945), SITE(175601), t266594, uint32_t(2)); }); }); ({ const Value t266596[] = {Value(1.0)}; invoke(t266595, NM(674), SITE(175602), t266596, uint32_t(1)); }); });
Value t0_107127 = get(g_107125, NM(147), SITE(175603));
(void)({ const Value t266604 = ({ const Value t266601 = ({ const Value t266599 = ({ const Value t266597 = g_107125; ({ const Value t266598[] = {TX(997), Value(3.2)}; invoke(t266597, NM(949), SITE(175604), t266598, uint32_t(2)); }); }); ({ const Value t266600[] = {TX(62), Value(2.6)}; invoke(t266599, NM(949), SITE(175605), t266600, uint32_t(2)); }); }); ({ const Value t266602[] = {({ const Value t266603[] = {P15_107123}; call(G.door3_5416, undefined, t266603, uint32_t(1)); }), Value(0.9)}; invoke(t266601, NM(945), SITE(175606), t266602, uint32_t(2)); }); }); ({ const Value t266605[] = {Value(1.0)}; invoke(t266604, NM(75), SITE(175607), t266605, uint32_t(1)); }); });
(void)({ const Value t266616 = ({ const Value t266614 = ({ const Value t266612 = ({ const Value t266610 = ({ const Value t266608 = ({ const Value t266606 = h4_107126; ({ const Value t266607[] = {Value(1.0)}; invoke(t266606, NM(674), SITE(175608), t266607, uint32_t(1)); }); }); ({ const Value t266609[] = {TX(4405), add(t0_107127, Value(0.4))}; invoke(t266608, NM(949), SITE(175609), t266609, uint32_t(2)); }); }); ({ const Value t266611[] = {Value((-1.0))}; invoke(t266610, NM(674), SITE(175610), t266611, uint32_t(1)); }); }); ({ const Value t266613[] = {TX(983), Value(1.2)}; invoke(t266612, NM(949), SITE(175611), t266613, uint32_t(2)); }); }); ({ const Value t266615[] = {TX(65), Value(3.0)}; invoke(t266614, NM(949), SITE(175612), t266615, uint32_t(2)); }); }); invoke(t266616, NM(75), SITE(175613), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {({ const Value t266617[] = {g_107125, h4_107126}; call(G.longest_5267, undefined, t266617, uint32_t(2)); }), listed({listed({add(t0_107127, Value(1.0)), TX(4380), (truthy(Jmod(num(get(c2_107122, NM(140), SITE(175614))), 2.0)) ? TX(16742) : TX(16743))})}), Value(array()), Value(function(w19842, "at", 1, {h4_107126, g_107125}, 2))});
}
// function 166151
Value w19883(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107213 = c[0]; 
(void)({ const Value t266904 = p3_107213; ({ const Value t266905[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t266904, NM(330), SITE(175763), t266905, uint32_t(3)); }); });
(void)({ const Value t266906 = p3_107213; ({ const Value t266907[] = {TX(16793), TX(1771), G.INK14_5424, Value(0.012)}; invoke(t266906, NM(232), SITE(175764), t266907, uint32_t(4)); }); });
{ double n3_107214 = 0.0;
for (; (n3_107214 < 11.0); (n3_107214 = (n3_107214 + 1.0))) {
(void)({ const Value t266909 = p3_107213; ({ const Value t266910[] = {glue({TX(1694), Value(((-0.42) + (n3_107214 * 0.08))), TX(16794), Value((0.05 * std::sin((n3_107214 * 3.0)))), TX(16795), Value((0.1 * std::cos((n3_107214 * 2.0)))), TX(220), Value((0.24 + (0.08 * std::sin(n3_107214))))}), Value(0.0), (truthy(double(i32(n3_107214) & i32(1.0))) ? TX(16796) : TX(1770)), Value(0.014)}; invoke(t266909, NM(232), SITE(175765), t266910, uint32_t(4)); }); });
} }
(void)({ const Value t266911 = p3_107213; ({ const Value t266912[] = {TX(16797), Value(0.0), TX(1770), Value(0.02)}; invoke(t266911, NM(232), SITE(175766), t266912, uint32_t(4)); }); });
return undefined;
}
// gearbox 167616
Value w20015(const Call& c) { (void)c;     Value c2_107599 = c[0]; 
return f6104(c2_107599, TX(2773));
}
// function 168024
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107675 = c[0]; 
const Value t267826 = c2_107675; needObject(t267826); Value P15_107676 = get(t267826, NM(663), SITE(176352)); Value x02_107677 = add(get(P15_107676, NM(152), SITE(176353)), Value(0.72)); Value x12_107678 = add(get(P15_107676, NM(152), SITE(176354)), Value(1.12)); Value w_107679 = ({ const Value t267827[] = {TX(2929), get(P15_107676, NM(465), SITE(176355))}; construct(G.Way2_5266, t267827, uint32_t(2)); });
(void)({ const Value t267838 = ({ const Value t267836 = ({ const Value t267834 = ({ const Value t267832 = ({ const Value t267830 = ({ const Value t267828 = w_107679; ({ const Value t267829[] = {TX(65), Value(3.0)}; invoke(t267828, NM(949), SITE(176356), t267829, uint32_t(2)); }); }); ({ const Value t267831[] = {add(get(P15_107676, NM(152), SITE(176357)), Value(0.1))}; invoke(t267830, NM(945), SITE(176358), t267831, uint32_t(1)); }); }); ({ const Value t267833[] = {Value(1.0)}; invoke(t267832, NM(674), SITE(176359), t267833, uint32_t(1)); }); }); ({ const Value t267835[] = {TX(807), Value(2.6)}; invoke(t267834, NM(949), SITE(176360), t267835, uint32_t(2)); }); }); ({ const Value t267837[] = {get(P15_107676, NM(465), SITE(176361))}; invoke(t267836, NM(945), SITE(176362), t267837, uint32_t(1)); }); }); invoke(t267838, NM(75), SITE(176363), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {add(get(w_107679, NM(147), SITE(176364)), Value(0.5)), listed({listed({Value(4.2), TX(2929), TX(554)})}), listed({listed({Value(5.2), TX(1201), Value(0.0), Value(0.85)})}), Value(function(w20053, "at", 1, {w_107679, x02_107677, x12_107678}, 0))});
}
// function 168309
Value w20142(const Call& c) { (void)c;     Value c2_107928 = c[0]; 
return Value(!looseEqual(get(c2_107928, NM(2237), SITE(176873)), null));
}
// gain 168439
Value w20164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t268506 = ({ double t268505 = Jpow(num(get(self, NM(438), SITE(176910))), 1.5); (t268505 * num(get(self, NM(2385), SITE(176911)))); }); (t268506 * G.LEVEL10_5522); }));
}
// done 169789
Value w20372(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t270707 = true; set(self, NM(1299), Value(t270707), SITE(179072)); t270707; });
(void)({ const Value t270708 = self; invoke(t270708, NM(2017), SITE(179073), nullptr, uint32_t(0)); });
return undefined;
}
// function 170614
Value w20501(const Call& c) { (void)c;   Box* s2_108869 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108869->v = Value(Jmod((num(s2_108869->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 170649
Value w20513(const Call& c) { Globals& G = *now_; (void)c;   const Value p_108919 = c.fn->held_()[0]; const Value r_108923 = c.fn->held_()[1]; const Value a2_108921 = c.fn->held_()[2]; const Value y_108922 = c.fn->held_()[3];   
(void)({ const Value t271538 = get(p_108919, NM(7), SITE(179742)); invoke(t271538, NM(174), SITE(179743), nullptr, uint32_t(0)); });
{ double i_108924 = 0.0;
for (; (i_108924 <= 28.0); (i_108924 = (i_108924 + 1.0))) {
{
double e_108925 = ({ double t271540 = (i_108924 / 28.0); (t271540 * num(G.TAU82_5620)); }); double q2_108926 = (num(r_108923) * ({ double t271541 = (1.0 + (0.12 * std::sin(num(add(Value((e_108925 * 3.0)), a2_108921))))); (t271541 + (0.07 * std::sin(((e_108925 * 5.0) + (num(r_108923) * 9.0))))); }));
(void)({ const Value t271542 = get(p_108919, NM(7), SITE(179744)); ({ const Value t271543[] = {add(a2_108921, Value((std::cos(e_108925) * q2_108926))), add(y_108922, Value(((std::sin(e_108925) * q2_108926) * 0.13)))}; invoke(t271542, NM(180), SITE(179745), t271543, uint32_t(2)); }); });
}
} }
(void)({ const Value t271544 = get(p_108919, NM(7), SITE(179746)); invoke(t271544, NM(179), SITE(179747), nullptr, uint32_t(0)); });
(void)({ const Value t271545 = TX(17055); set(get(p_108919, NM(7), SITE(179748)), NM(25), t271545, SITE(179749)); t271545; });
(void)({ const Value t271546 = get(p_108919, NM(7), SITE(179750)); invoke(t271546, NM(176), SITE(179751), nullptr, uint32_t(0)); });
return undefined;
}
// base 170698
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value p_108953 = c[0]; Value b_108954 = c[1]; 
Value R4_108955 = ({ const Value t271591[] = {Value(23.0)}; call(G.rng7_5626, undefined, t271591, uint32_t(1)); });
(void)({ const Value t271592[] = {p_108953, b_108954}; call(G.sky_5637, undefined, t271592, uint32_t(2)); });
for (Walk t271593(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17067), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17068), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17069), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17070), Value(1.6)})})); t271593.next();) { const Value t271594 = listOf(t271593.now()); Value a2_108956 = element(t271594, 0.0); Value w_108957 = element(t271594, 1.0); Value h4_108958 = element(t271594, 2.0); Value c2_108959 = element(t271594, 3.0); Value r_108960 = element(t271594, 4.0);
{
(void)({ const Value t271595 = p_108953; ({ const Value t271596[] = {a2_108956, Value(0.0), w_108957, h4_108958, c2_108959, Value(0.0)}; invoke(t271595, NM(152), SITE(179771), t271596, uint32_t(6)); }); });
(void)({ const Value t271597 = p_108953; ({ const Value t271598[] = {listed({listed({Value((num(a2_108956) - 0.25)), Value((num(h4_108958) - 0.05))}), listed({add(a2_108956, Value((num(w_108957) * 0.5))), add(h4_108958, r_108960)}), listed({add(add(a2_108956, w_108957), Value(0.25)), Value((num(h4_108958) - 0.05))})}), TX(17071), Value(0.0)}; invoke(t271597, NM(236), SITE(179772), t271598, uint32_t(3)); }); });
(void)({ const Value t271599 = p_108953; ({ const Value t271600[] = {add(a2_108956, Value((num(w_108957) * 0.68))), add(h4_108958, Value((num(r_108960) * 0.35))), Value(0.34), Value((num(r_108960) * 0.75)), TX(17072), Value(0.0)}; invoke(t271599, NM(152), SITE(179773), t271600, uint32_t(6)); }); });
for (Walk t271601(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t271601.next();) { const Value t271602 = listOf(t271601.now()); Value u_108961 = element(t271602, 0.0); Value y_108962 = element(t271602, 1.0);
(void)({ const Value t271603 = p_108953; ({ const Value t271604[] = {add(a2_108956, Value((num(w_108957) * num(u_108961)))), Value((num(h4_108958) * 0.32)), Value(0.62), Value((num(y_108962) * 0.8)), TX(17073), Value(0.0)}; invoke(t271603, NM(152), SITE(179774), t271604, uint32_t(6)); }); });
}
}
}
(void)({ const Value t271605 = p_108953; ({ const Value t271606[] = {element(b_108954, 0.0), Value(0.0), Value(({ Value t271607 = element(b_108954, 1.0); (num(t271607) - num(element(b_108954, 0.0))); })), Value(1.0), TX(17074), Value(0.0)}; invoke(t271605, NM(152), SITE(179775), t271606, uint32_t(6)); }); });
{ Value a2_108963 = element(b_108954, 0.0);
for (; ({ Value t271609 = a2_108963; less(t271609, element(b_108954, 1.0), 0); }); (void)(a2_108963 = add(a2_108963, Value(0.2)))) {
{
(void)({ const Value t271610 = p_108953; ({ const Value t271611[] = {a2_108963, Value(({ double t271612 = (1.0 + (0.07 * std::sin((num(a2_108963) * 3.0)))); (t271612 + (0.06 * num(call(R4_108955, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t271613 = listed({TX(17074), TX(17075), TX(17076)}); element(t271613, double(i32((num(call(R4_108955, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t271610, NM(137), SITE(179776), t271611, uint32_t(5)); }); });
}
} }
{ double i_108964 = 0.0;
for (; ({ double t271616 = i_108964; (t271616 < (({ Value t271615 = element(b_108954, 1.0); (num(t271615) - num(element(b_108954, 0.0))); }) * 14.0)); }); (i_108964 = (i_108964 + 1.0))) {
(void)({ const Value t271617 = p_108953; ({ const Value t271618[] = {({ const Value t271619[] = {element(b_108954, 0.0), element(b_108954, 1.0), call(R4_108955, undefined, nullptr, uint32_t(0))}; call(G.mix34_5623, undefined, t271619, uint32_t(3)); }), Value((0.1 + (num(call(R4_108955, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R4_108955, undefined, nullptr, uint32_t(0)))))), (less(call(R4_108955, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17077) : TX(17078)), Value(0.0)}; invoke(t271617, NM(137), SITE(179777), t271618, uint32_t(5)); }); });
} }
(void)({ const Value t271620[] = {p_108953, b_108954, Value(0.12), TX(17079), TX(17080), R4_108955, Value(16.0)}; call(G.wet6_5638, undefined, t271620, uint32_t(7)); });
(void)({ const Value t271621[] = {p_108953, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5639, undefined, t271621, uint32_t(2)); });
(void)({ const Value t271622[] = {p_108953, Value((-1.55)), Value(0.0), Value(6.2), R4_108955}; call(G.tree5_5640, undefined, t271622, uint32_t(5)); });
if (less(element(b_108954, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t271623[] = {p_108953, Value((-7.9)), Value(0.0), Value(5.0), R4_108955}; call(G.tree5_5640, undefined, t271623, uint32_t(5)); });
}
(void)({ const Value t271624 = p_108953; ({ const Value t271625[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1687), Value(0.09)}; invoke(t271624, NM(270), SITE(179778), t271625, uint32_t(3)); }); });
(void)({ const Value t271626 = p_108953; ({ const Value t271627[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1687), Value(0.06)}; invoke(t271626, NM(270), SITE(179779), t271627, uint32_t(3)); }); });
(void)({ const Value t271628 = p_108953; ({ const Value t271629[] = {TX(17081), TX(17082)}; invoke(t271628, NM(232), SITE(179780), t271629, uint32_t(2)); }); });
for (Walk t271630(listed({Value(0.55), Value(1.05)})); t271630.next();) { Value y_108965 = t271630.now();
(void)({ const Value t271631 = p_108953; ({ const Value t271632[] = {listed({listed({element(b_108954, 0.0), Value((num(y_108965) - 0.15))}), listed({element(b_108954, 1.0), Value((num(y_108965) - 0.15))})}), TX(17083), Value(0.05)}; invoke(t271631, NM(198), SITE(179781), t271632, uint32_t(3)); }); });
}
{ double a2_108966 = std::ceil(num(element(b_108954, 0.0)));
for (; ({ double t271634 = a2_108966; less(Value(t271634), element(b_108954, 1.0), 0); }); (void)(a2_108966 = (a2_108966 + 1.5))) {
(void)({ const Value t271635 = p_108953; ({ const Value t271636[] = {Value(a2_108966), Value((-0.1)), Value(0.1), Value(1.15), TX(17083), Value(1.0)}; invoke(t271635, NM(152), SITE(179782), t271636, uint32_t(6)); }); });
} }
return undefined;
}
// function 171119
Value w20575(const Call& c) { Globals& G = *now_; (void)c;   const double H6_109216 = num(c.fn->held_()[0]);  Value p2_109237 = c[0]; 
(void)({ const Value t272245 = p2_109237; ({ const Value t272246[] = {Value((H6_109216 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17165), G.INK17_5621, Value(0.0), Value(0.02)}; invoke(t272245, NM(152), SITE(180091), t272246, uint32_t(8)); }); });
(void)({ const Value t272247 = p2_109237; ({ const Value t272248[] = {listed({listed({Value((H6_109216 + 1.05)), Value(1.5)}), listed({Value((H6_109216 + 1.05)), Value(2.22)})}), TX(17166), Value(0.045)}; invoke(t272247, NM(198), SITE(180092), t272248, uint32_t(3)); }); });
(void)({ const Value t272249 = p2_109237; ({ const Value t272250[] = {glue({TX(1694), Value((H6_109216 + 0.46)), TX(17167), Value((H6_109216 + 0.47)), TX(17168), Value((H6_109216 + 0.68)), TX(17169), Value((H6_109216 + 0.89)), TX(17168), Value((H6_109216 + 0.9)), TX(17170)}), TX(17171), Value(0.0)}; invoke(t272249, NM(232), SITE(180093), t272250, uint32_t(3)); }); });
(void)({ const Value t272251 = p2_109237; ({ const Value t272252[] = {Value((H6_109216 + 0.68)), Value(1.89), Value(0.1), TX(17171), Value(0.0)}; invoke(t272251, NM(137), SITE(180094), t272252, uint32_t(5)); }); });
return undefined;
}
// note 172157
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109755 = c[0]; Value top3_109756 = c[1]; 
(void)({ const Value t273811 = p_109755; ({ const Value t273812[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_109756) ? TX(17326) : TX(17327)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t273811, NM(152), SITE(181463), t273812, uint32_t(8)); }); });
if (!truthy(top3_109756)) {
return undefined;
}
(void)({ const Value t273813 = p_109755; ({ const Value t273814[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17328), Value(0.002), Value(0.0012)}; invoke(t273813, NM(152), SITE(181464), t273814, uint32_t(8)); }); });
(void)({ const Value t273815 = p_109755; ({ const Value t273816[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17329), TX(17330), Value(0.0012)}; invoke(t273815, NM(231), SITE(181465), t273816, uint32_t(7)); }); });
(void)({ const Value t273817 = p_109755; ({ const Value t273818[] = {Value(0.0), Value(0.003), Value(0.009), TX(17331), Value(0.0)}; invoke(t273817, NM(137), SITE(181466), t273818, uint32_t(5)); }); });
(void)({ const Value t273819 = p_109755; ({ const Value t273820[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17331), Value(0.0)}; invoke(t273819, NM(231), SITE(181467), t273820, uint32_t(6)); }); });
(void)({ const Value t273821 = p_109755; ({ const Value t273822[] = {TX(5199), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17332)}; invoke(t273821, NM(147), SITE(181468), t273822, uint32_t(5)); }); });
(void)({ const Value t273823 = p_109755; ({ const Value t273824[] = {TX(5199), Value(0.05), Value((-0.008)), Value(0.026), TX(17332)}; invoke(t273823, NM(147), SITE(181469), t273824, uint32_t(5)); }); });
return undefined;
}
// heapOf 172294
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value v_109880 = c[0]; 
double n3_109881 = Jmax(0.0, std::floor((num(v_109880) / G.PACK_5708)));
return made(SHAPE(2778), {Value(n3_109881), Value(Jmax(0.0, (num(v_109880) - (n3_109881 * G.PACK_5708)))), v_109880});
}
// function 172847
Value w20790(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_110097 = c.fn->held_()[0]; const double f3_110101 = num(c.fn->held_()[1]); const double g_110102 = num(c.fn->held_()[2]); const Value y02_110098 = c.fn->held_()[3]; const Value w_110099 = c.fn->held_()[4]; const Value h4_110100 = c.fn->held_()[5];  Value p2_110104 = c[0]; 
(void)({ const Value t274679 = p2_110104; ({ const Value t274680[] = {Value((((num(a2_110097) - f3_110101) - g_110102) + 0.006)), Value((((num(y02_110098) - f3_110101) - g_110102) - 0.008)), add(w_110099, Value((2.0 * (f3_110101 + g_110102)))), add(h4_110100, Value((2.0 * (f3_110101 + g_110102)))), TX(17440), Value(0.0)}; invoke(t274679, NM(152), SITE(182084), t274680, uint32_t(6)); }); });
(void)({ const Value t274681 = p2_110104; ({ const Value t274682[] = {Value(((num(a2_110097) - f3_110101) - g_110102)), Value((num(y02_110098) - f3_110101)), add(w_110099, Value((2.0 * (f3_110101 + g_110102)))), add(add(h4_110100, Value((2.0 * f3_110101))), Value(g_110102)), TX(17259), G.INK20_5728, Value(0.0), Value(0.002)}; invoke(t274681, NM(152), SITE(182085), t274682, uint32_t(8)); }); });
(void)({ const Value t274683 = p2_110104; ({ const Value t274684[] = {Value((num(a2_110097) - g_110102)), Value((num(y02_110098) - g_110102)), add(w_110099, Value((2.0 * g_110102))), add(h4_110100, Value((2.0 * g_110102))), TX(17260), G.INK20_5728, Value(0.0), Value(0.002)}; invoke(t274683, NM(152), SITE(182086), t274684, uint32_t(8)); }); });
(void)({ const Value t274685 = p2_110104; ({ const Value t274686[] = {Value((num(a2_110097) - g_110102)), add(add(y02_110098, h4_110100), Value((g_110102 * 0.6))), add(w_110099, Value((2.0 * g_110102))), Value((g_110102 * 0.4)), TX(17263), Value(0.0)}; invoke(t274685, NM(152), SITE(182087), t274686, uint32_t(6)); }); });
(void)({ const Value t274687 = p2_110104; ({ const Value t274688[] = {add(add(a2_110097, w_110099), Value((g_110102 * 0.25))), add(y02_110098, Value((num(h4_110100) * 0.46))), Value((g_110102 * 0.5)), Value(0.03), TX(17197), G.INK20_5728, Value(0.0), Value(0.0014)}; invoke(t274687, NM(152), SITE(182088), t274688, uint32_t(8)); }); });
(void)({ const Value t274689 = p2_110104; ({ const Value t274690[] = {add(add(a2_110097, w_110099), Value((g_110102 * 0.3))), Value((num(add(y02_110098, Value((num(h4_110100) * 0.46)))) - 0.045)), Value((g_110102 * 0.36)), Value(0.055), TX(1612), G.INK20_5728, Value(0.003), Value(0.0014)}; invoke(t274689, NM(152), SITE(182089), t274690, uint32_t(8)); }); });
(void)({ const Value t274691 = p2_110104; ({ const Value t274692[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17403), Value(0.0)}; invoke(t274691, NM(152), SITE(182090), t274692, uint32_t(6)); }); });
(void)({ const Value t274693 = self; ({ const Value t274694[] = {p2_110104}; invoke(t274693, NM(1765), SITE(182091), t274694, uint32_t(1)); }); });
(void)({ const Value t274695 = self; ({ const Value t274696[] = {p2_110104}; invoke(t274695, NM(4096), SITE(182092), t274696, uint32_t(1)); }); });
(void)({ const Value t274697 = p2_110104; ({ const Value t274698[] = {element(G.NAIL_5737, 0.0), element(G.NAIL_5737, 1.0), Value(0.005), TX(7086), G.INK20_5728, Value(0.0014)}; invoke(t274697, NM(137), SITE(182093), t274698, uint32_t(6)); }); });
(void)({ const Value t274699 = p2_110104; ({ const Value t274700[] = {Value((((num(a2_110097) - f3_110101) - g_110102) - 0.012)), Value((((num(y02_110098) - f3_110101) - g_110102) - 0.006)), add(add(w_110099, Value((2.0 * (f3_110101 + g_110102)))), Value(0.024)), Value(0.02), TX(17262), G.INK20_5728, Value(0.002), Value(0.0018)}; invoke(t274699, NM(152), SITE(182094), t274700, uint32_t(8)); }); });
(void)({ const Value t274701 = p2_110104; ({ const Value t274702[] = {Value(0.66), Value(0.0), Value(function(w20791, "", 1, {}, 2))}; invoke(t274701, NM(447), SITE(182095), t274702, uint32_t(3)); }); });
return undefined;
}
// back 173537
Value w20880(const Call& c) { Globals& G = *now_; (void)c;     Value p_110538 = c[0]; 
for (Walk t275684(listed({Value(1.35), Value(3.05)})); t275684.next();) { Value a2_110539 = t275684.now();
(void)({ const Value t275685 = p_110538; ({ const Value t275686[] = {a2_110539, Value(0.0), Value(0.09), Value(1.7), TX(3878)}; invoke(t275685, NM(152), SITE(182571), t275686, uint32_t(5)); }); });
}
(void)({ const Value t275687 = p_110538; ({ const Value t275688[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3775), G.INK21_5750, Value(0.02)}; invoke(t275687, NM(152), SITE(182572), t275688, uint32_t(7)); }); });
(void)({ const Value t275689 = p_110538; ({ const Value t275690[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17561), G.INK21_5750, Value(0.01)}; invoke(t275689, NM(152), SITE(182573), t275690, uint32_t(7)); }); });
for (Walk t275691(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1789), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4269), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17562), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17563), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1789), Value((-0.05))})})); t275691.next();) { const Value t275692 = listOf(t275691.now()); Value a2_110540 = element(t275692, 0.0); Value y_110541 = element(t275692, 1.0); Value w_110542 = element(t275692, 2.0); Value h4_110543 = element(t275692, 3.0); Value c2_110544 = element(t275692, 4.0); Value r_110545 = element(t275692, 5.0);
(void)({ const Value t275693 = p_110538; ({ const Value t275694[] = {a2_110540, y_110541, Value(function(w20881, "", 1, {w_110542, h4_110543, c2_110544}, 2)), r_110545}; invoke(t275693, NM(447), SITE(182574), t275694, uint32_t(4)); }); });
}
return undefined;
}
// live 173842
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value p_110680 = c[0]; Value t_110681 = c[1]; 
(void)({ const Value t276020[] = {p_110680, made(SHAPE(1085), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5764, undefined, t276020, uint32_t(4)); });
(void)({ const Value t276021[] = {p_110680, Value(2.0), TX(4464), made(SHAPE(2799), {t_110681, Value((less(t_110681, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_110681, Value(2.0), 0) ? TX(696) : (less(t_110681, Value(4.4), 0) ? TX(725) : TX(861)))})}; call(G.man2_5760, undefined, t276021, uint32_t(4)); });
return undefined;
}
// lock 173936
Value w20952(const Call& c) { (void)c;     Value q2_110715 = c[0]; 
return made(SHAPE(2813), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4462), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4449), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4457), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4420), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20953, "torch", 1, {}, 2)), Value(function(w20954, "back", 3, {}, 2)), Value(function(w20957, "live", 0, {}, 2))});
}
// function 174066
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110771 = c[0]; 
(void)({ const Value t276313 = p2_110771; ({ const Value t276314[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17585), G.INK21_5750, Value(0.01)}; invoke(t276313, NM(152), SITE(182824), t276314, uint32_t(7)); }); });
(void)({ const Value t276315 = p2_110771; ({ const Value t276316[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4154), Value(0.0)}; invoke(t276315, NM(152), SITE(182825), t276316, uint32_t(6)); }); });
return undefined;
}
// chair2 174951
Value w21091(const Call& c) { (void)c;     Value p_111168 = c[0]; Value a2_111169 = c[1]; Value t277229 = c[2]; if (t277229.undef()) t277229 = Value(1.0); Value dir_111170 = t277229; Value t277230 = c[3]; if (t277230.undef()) t277230 = TX(17504); Value c2_111171 = t277230; 
(void)({ const Value t277231 = p_111168; ({ const Value t277232[] = {Value((num(a2_111169) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_111171}; invoke(t277231, NM(152), SITE(183270), t277232, uint32_t(5)); }); });
for (Walk t277233(listed({Value((-0.18)), Value(0.2)})); t277233.next();) { Value x_111172 = t277233.now();
(void)({ const Value t277234 = p_111168; ({ const Value t277235[] = {Value((num(add(a2_111169, x_111172)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_111171}; invoke(t277234, NM(152), SITE(183271), t277235, uint32_t(5)); }); });
}
(void)({ const Value t277236 = p_111168; ({ const Value t277237[] = {Value(((num(a2_111169) - (num(dir_111170) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_111171}; invoke(t277236, NM(152), SITE(183272), t277237, uint32_t(5)); }); });
return undefined;
}
// function 175016
Value w21099(const Call& c) { Globals& G = *now_; (void)c;     Value __111215 = c[0]; Value i_111216 = c[1]; 
return listed({Value(({ double t277363 = (3.05 + (0.012 * num(({ const Value t277362[] = {Value((num(i_111216) * 1.7))}; call(G.sin11_5808, undefined, t277362, uint32_t(1)); })))); (t277363 - (0.2 * Jpow((num(i_111216) / 60.0), 2.0))); })), Value((1.25 - (num(i_111216) * 0.021)))});
}
// village 175687
Value w21222(const Call& c) { (void)c;      
return made(SHAPE(1083), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17968), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17969), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17970), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21223, "back", 3, {}, 2)), Value(function(w21224, "live", 3, {}, 2))});
}
// back 175766
Value w21236(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111525 = c.fn->held_()[0];  Value p_111526 = c[0]; Value w_111527 = c[1]; Value h4_111528 = c[2]; 
(void)({ const Value t278391[] = {p_111526, w_111527, h4_111528, ({ Obj* t278392 = object(3); copyInto(t278392, G.NIGHTFIELD_5847); t278392->put(NM(2356), Value(0.9)); t278392->put(NM(2357), Value(0.26)); Value{t278392}; })}; call(G.strip3_5842, undefined, t278391, uint32_t(4)); });
(void)({ const Value t278393[] = {p_111526, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1079), {Value(!truthy(({ Value t278395; t278395 = ({ const Value t278397 = ({ const Value t278396 = get(q2_111525, NM(317), SITE(183795)); if (t278396.none()) goto L278394; get(t278396, NM(196), SITE(183796)); }); if (t278397.none()) goto L278394; get(t278397, NM(74), SITE(183797)); }); L278394: t278395; })))})}; call(G.rail2_5818, undefined, t278393, uint32_t(5)); });
(void)({ const Value t278398[] = {p_111526, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5820, undefined, t278398, uint32_t(4)); });
for (Walk t278399(listed({Value(3.0), Value(3.22)})); t278399.next();) { Value a2_111529 = t278399.now();
(void)({ const Value t278400[] = {p_111526, a2_111529, Value(0.0), Value(0.0)}; call(G.hole4_5828, undefined, t278400, uint32_t(4)); });
}
return undefined;
}
// live 176623
Value w21398(const Call& c) { Globals& G = *now_; (void)c;     Value p_112029 = c[0]; Value t_112030 = c[1]; Value q3_112031 = c[2]; 
double y_112032 = (num(get(q3_112031, NM(215), SITE(184386))) / 2.0); double d_112033 = (0.003 * num(({ const Value t279657[] = {Value((num(t_112030) * 1.4))}; call(G.sin11_5808, undefined, t279657, uint32_t(1)); })));
(void)f6293(p_112029, TX(4721), Value(0.16), Value((y_112032 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5857, NM(2069), SITE(184387)));
{ Box* i_112034 = box(Value(3.0));
for (bool t279658 = false;; t279658 = true) { if (t279658) { i_112034 = box(i_112034->v); (i_112034->v = Value((num(i_112034->v) - 1.0)));
 } if (!less(i_112034->v, Value(0.0), 3)) break;
(void)({ const Value t279659 = p_112029; ({ const Value t279660[] = {Value((0.4 - (num(i_112034->v) * 0.008))), Value((((y_112032 + 0.01) + (num(i_112034->v) * 0.02)) + d_112033)), Value(function(w21399, "", 1, {Value(reinterpret_cast<uint64_t>(i_112034), 0)}, 2)), Value((0.05 - (num(i_112034->v) * 0.035)))}; invoke(t279659, NM(447), SITE(184388), t279660, uint32_t(4)); }); });
} }
(void)f6293(p_112029, TX(4753), Value(0.66), Value(((y_112032 - 0.06) + d_112033)), Value(0.1), 1.0, ({ Obj* t279661 = object(2); copyInto(t279661, get(G.CUFF_5857, NM(2069), SITE(184389))); t279661->put(NM(139), Value((-1.0))); Value{t279661}; }));
return undefined;
}
// towerclock 176877
Value w21446(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112181 = c[0]; 
return ({ const Value t280029[] = {Value(1.7), Value(0.0), Value(function(w21447, "", 3, {}, 2)), made(SHAPE(2895), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4449), Value((-8.0)), Value(0.5)})}), Value(function(w21448, "live", 3, {}, 2)), Value(function(w21449, "over", 1, {}, 2))})}; call(G.FLAT3_5848, undefined, t280029, uint32_t(4)); });
}
// over 176887
Value w21449(const Call& c) { (void)c;     Value p_112190 = c[0]; 
return ({ const Value t280040 = p_112190; ({ const Value t280041[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t280040, NM(329), SITE(184565), t280041, uint32_t(5)); }); });
}
// over 176901
Value w21455(const Call& c) { Globals& G = *now_; (void)c;     Value p_112205 = c[0]; Value t_112206 = c[1]; Value q3_112207 = c[2]; 
for (Walk t280072(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t280072.next();) { const Value t280073 = listOf(t280072.now()); Value a2_112208 = element(t280073, 0.0); Value b_112209 = element(t280073, 1.0);
(void)({ const Value t280074 = p_112205; ({ const Value t280075[] = {a2_112208, Value((num(get(q3_112207, NM(215), SITE(184583))) * num(b_112209))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t280076[] = {Value((num(t_112206) * 13.0))}; call(G.sin11_5808, undefined, t280076, uint32_t(1)); })))))}; invoke(t280074, NM(329), SITE(184584), t280075, uint32_t(5)); }); });
}
return undefined;
}
// function 177455
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_112411 = c.fn->held_()[0]; const Value app_112396 = c.fn->held_()[1];  Value e_112412 = c[0]; 
Value b_112413 = ({ Value t280840; t280840 = ({ const Value t280841 = get(e_112412, NM(3624), SITE(185326)); const Value t280842 = get(t280841, NM(3625), SITE(185327)); if (t280842.none()) goto L280839; ({ const Value t280843[] = {TX(18320)}; call(t280842, t280841, t280843, uint32_t(1)); }); }); L280839: t280840; });
if (truthy(({ const Value t280844 = b_112413; truthy(t280844) ? t280844 : Value(!equal(n3_112411, TX(4851))); }))) {
(void)({ Value t280846; t280846 = ({ const Value t280847 = app_112396; const Value t280848 = get(t280847, NM(4117), SITE(185328)); if (t280848.none()) goto L280845; ({ const Value t280849[] = {Value(equal(n3_112411, TX(4851)))}; call(t280848, t280847, t280849, uint32_t(1)); }); }); L280845: t280846; });
}
Value o_112414 = ({ Value t280851; t280851 = ({ const Value t280852 = get(e_112412, NM(3624), SITE(185329)); const Value t280853 = get(t280852, NM(3625), SITE(185330)); if (t280853.none()) goto L280850; ({ const Value t280854[] = {TX(18321)}; call(t280853, t280852, t280854, uint32_t(1)); }); }); L280850: t280851; });
if (truthy(({ const Value t280855 = o_112414; truthy(t280855) ? t280855 : Value(!equal(n3_112411, TX(4851))); }))) {
(void)({ Value t280857; t280857 = ({ const Value t280858 = get(G.Runs_5218, NM(966), SITE(185331)); if (t280858.none()) goto L280856; ({ const Value t280859[] = {Value((equal(n3_112411, TX(4851)) ? num(get(get(o_112414, NM(2418), SITE(185332)), NM(815), SITE(185333))) : 0.0))}; invoke(t280858, NM(2737), SITE(185334), t280859, uint32_t(1)); }); }); L280856: t280857; });
}
return undefined;
}
// function 177813
Value w21594(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112485 = c.fn->held_()[0];  Value w_112500 = c[0]; 
return ({ const Value t281387 = ({ const Value t281385 = element(element(get(({ Value t281384 = G.KITS_94; element(t281384, get(e_112485, NM(1124), SITE(185981))); }), NM(1960), SITE(185982)), w_112500), 0.0); ({ const Value t281386[] = {TX(2853)}; invoke(t281385, NM(20), SITE(185983), t281386, uint32_t(1)); }); }); ({ const Value t281388[] = {Value(function(w21595, "", 1, {e_112485}, 2))}; invoke(t281387, NM(319), SITE(185984), t281388, uint32_t(1)); }); });
}
// function 177841
Value w21607(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112527 = c[0]; 
return ({ const Value t281462 = self; ({ const Value t281463[] = {c2_112527}; invoke(t281462, NM(1404), SITE(186053), t281463, uint32_t(1)); }); });
}
// info 177874
Value w21621(const Call& c) { (void)c;   const Value all6_112558 = c.fn->held_()[0];  Value i_112562 = c[0]; 
return ({ const Value t281537 = all6_112558; ({ const Value t281538[] = {Value(function(w21622, "", 1, {i_112562}, 2))}; invoke(t281537, NM(370), SITE(186118), t281538, uint32_t(1)); }); });
}
// function 178019
Value w21698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_112732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_112736 = c[0]; 
return glue({(truthy(({ const bool t282092 = ({ Value t282091 = get(l_112736, NM(8), SITE(186691)); !equal(t282091, y_112732->v); }); !t282092 ? Value(t282092) : (y_112732->v = get(l_112736, NM(8), SITE(186692))); })) ? glue({TX(18547), get(l_112736, NM(8), SITE(186690)), TX(2740)}) : TX(2)), TX(18548), get(l_112736, NM(158), SITE(186693)), TX(18549), get(l_112736, NM(4), SITE(186694)), TX(18550), ({ const Value t282093[] = {get(l_112736, NM(147), SITE(186695))}; call(G.h3_5881, undefined, t282093, uint32_t(1)); }), ({ const Value t282097 = ({ const Value t282095 = ({ const Value t282094[] = {get(get(self, NM(3602), SITE(186696)), NM(1543), SITE(186697)), get(self, NM(77), SITE(186698)), l_112736}; call(G.kept15_5619, undefined, t282094, uint32_t(3)); }); ({ const Value t282096[] = {Value(function(w21699, "", 1, {self}, 2))}; invoke(t282095, NM(16), SITE(186699), t282096, uint32_t(1)); }); }); ({ const Value t282098[] = {TX(2)}; invoke(t282097, NM(17), SITE(186700), t282098, uint32_t(1)); }); }), TX(18434)});
}
// tick 178393
Value w21766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t282545 = !truthy(get(self, NM(2769), SITE(187126))); t282545 ? Value(t282545) : get(global(NM(5), SITE(187127)), NM(979), SITE(187128)); }))) {
return undefined;
}
Value t_112856 = get(G.host3_5902, NM(966), SITE(187129)); Value still12_112857 = ({ const bool t282547 = ((!less(get(t_112856, NM(2378), SITE(187130)), Value(0.0), 1) && !(std::fabs(num(get(t_112856, NM(1891), SITE(187131)))) > 1.0)) && !truthy(get(G.S36_5921, NM(1834), SITE(187132)))); !t282547 ? Value(t282547) : get(({ const Value t282546[] = {TX(18602)}; call(G.__5894, undefined, t282546, uint32_t(1)); }), NM(979), SITE(187133)); });
if (truthy(({ const Value t282550 = still12_112857; !truthy(t282550) ? t282550 : Value(less(({ const Value t282549 = add(({ const Value t282548 = get(self, NM(789), SITE(187134)); truthy(t282548) ? t282548 : Value(0.0); }), Value(1.0)); set(self, NM(789), t282549, SITE(187135)); t282549; }), Value(2.0), 1)); }))) {
{
(void)f6323();
(void)({ const Value t282551 = global(NM(2636), SITE(187136)); invoke(t282551, NM(4134), SITE(187137), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_112857)) {
{
(void)({ const double t282552 = 0.0; set(self, NM(789), Value(t282552), SITE(187138)); t282552; });
if (truthy(({ const Value t282554 = ({ const bool t282553 = !truthy(get(self, NM(2396), SITE(187139))); !t282553 ? Value(t282553) : get(G.S36_5921, NM(2393), SITE(187140)); }); !truthy(t282554) ? t282554 : Value(!(std::fabs(num(get(t_112856, NM(1891), SITE(187141)))) > 1.0)); }))) {
{
(void)({ const bool t282555 = true; set(self, NM(2396), Value(t282555), SITE(187142)); t282555; });
(void)({ const Value t282556[] = {TX(18603), TX(2831), Value(5000.0)}; call(G.say4_7385, undefined, t282556, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// f2 178598
Value w21788(const Call& c) { (void)c;     Value v_112879 = c[0]; Value t282626 = c[1]; if (t282626.undef()) t282626 = Value(3.0); Value d_112880 = t282626; 
return (looseEqual(v_112879, null) ? TX(2) : ({ const Value t282627 = v_112879; ({ const Value t282628[] = {d_112880}; invoke(t282627, NM(189), SITE(187218), t282628, uint32_t(1)); }); }));
}
// function 179591
Value w21910(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283434[] = {Value(1.0)}; call(G.next2_6083, undefined, t283434, uint32_t(1)); });
}
// function 179617
Value w21918(const Call& c) { (void)c;   const Value e_113012 = c.fn->held_()[0];   
return ({ const Value t283477 = get(e_113012, NM(18), SITE(187997)); ({ const Value t283478[] = {TX(3216)}; invoke(t283477, NM(2431), SITE(187998), t283478, uint32_t(1)); }); });
}
// hold3 180625
Value w22125(const Call& c) { (void)c;     Value down5_113248 = c[0]; Value up6_113249 = c[1]; 
return made(SHAPE(2970), {down5_113248, up6_113249});
}
// seen 180643
Value w22134(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t284618; t284618 = ({ const Value t284619 = get(G.rum_6191, NM(3602), SITE(189059)); if (t284619.none()) goto L284617; ({ const Value t284620[] = {TX(4668)}; invoke(t284619, NM(2640), SITE(189060), t284620, uint32_t(1)); }); }); L284617: t284618; });
}
 catch (Thrown& t284616) { (void)t284616; 
} }
(void)f6378();
if (equal(G.sheet9_6118, TX(18710))) {
(void)f6361(G.sheet9_6118, Value(true));
}
if (!truthy(get(G.pad2_6192, NM(126), SITE(189061)))) {
(void)({ const Value t284621[] = {null}; call(G.point_6183, undefined, t284621, uint32_t(1)); });
}
return undefined;
}
// function 181506
Value w22195(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t284831 = get(G.S36_5921, NM(957), SITE(189310)); !truthy(t284831) ? t284831 : Value(!truthy(get(global(NM(5), SITE(189311)), NM(979), SITE(189312)))); }))) {
(void)({ const Value t284832 = G.pad2_6192; ({ const Value t284833[] = {Value(0.008)}; invoke(t284832, NM(4163), SITE(189313), t284833, uint32_t(1)); }); });
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f208, "germanyview.js:119 vines"},
{(const void*)f247, "alpsview.js:27 X"},
{(const void*)f284, "germanyland.js:84 Yb"}, {(const void*)w284, "germanyland.js:84 Yb"},
{(const void*)w295, "germanyland.js:128 function"},
{(const void*)w330, "road.js:121 function"},
{(const void*)f331, "road.js:122 put7"}, {(const void*)w331, "road.js:122 put7"},
{(const void*)f390, "road.js:35 wished"}, {(const void*)w390, "road.js:35 wished"},
{(const void*)f410, "road.js:50 ok2"}, {(const void*)w410, "road.js:50 ok2"},
{(const void*)w667, "figure.js:215 baby"},
{(const void*)f723, "fauna.js:283 leg3"},
{(const void*)w845, "roadstop.js:20 function"},
{(const void*)w855, "roadstop.js:34 see"},
{(const void*)w871, "roadstop.js:54 function"},
{(const void*)w953, "stationlocal.js:58 function"},
{(const void*)g1077, "stationlocal.js:129 function"}, {(const void*)w1077, "stationlocal.js:129 function"},
{(const void*)g1233, "stationwild.js:55 function"}, {(const void*)w1233, "stationwild.js:55 function"},
{(const void*)g1245, "stationwild.js:56 function"}, {(const void*)w1245, "stationwild.js:56 function"},
{(const void*)g1252, "stationwild.js:58 function"}, {(const void*)w1252, "stationwild.js:58 function"},
{(const void*)w1270, "stationwild.js:62 function"},
{(const void*)f1287, "stationrest.js:16 pose3"},
{(const void*)g1328, "stationrest.js:60 function"}, {(const void*)w1328, "stationrest.js:60 function"},
{(const void*)g1420, "stationplays.js:26 pickup"}, {(const void*)w1420, "stationplays.js:26 pickup"},
{(const void*)g1456, "stationmoon.js:20 function"}, {(const void*)w1456, "stationmoon.js:20 function"},
{(const void*)g1465, "stationmoon.js:25 function"}, {(const void*)w1465, "stationmoon.js:25 function"},
{(const void*)w1563, "roadherd.js:76 tone"},
{(const void*)f1639, "carart.js:1221 meet2"},
{(const void*)f1915, "roadpaint.js:46 e1"}, {(const void*)w1915, "roadpaint.js:46 e1"},
{(const void*)f1917, "roadpaint.js:47 g"}, {(const void*)w1917, "roadpaint.js:47 g"},
{(const void*)w1983, "roadpaint.js:93 function"},
{(const void*)w2013, "light.js:127 function"},
{(const void*)w2157, "roadview.js:508 function"},
{(const void*)f2188, "roadview.js:567 lives"}, {(const void*)w2188, "roadview.js:567 lives"},
{(const void*)f2207, "roadview.js:598 h5"},
{(const void*)f2311, "roadview.js:824 low9"},
{(const void*)f2314, "roadview.js:825 course"},
{(const void*)w2520, "nevadaview.js:113 function"},
{(const void*)f2551, "nevadaview.js:319 porch"},
{(const void*)w2612, "nevadaland.js:131 function"},
{(const void*)w2627, "nevadaland.js:162 function"},
{(const void*)w2684, "nevadacity.js:155 function"},
{(const void*)f2706, "africahouses.js:31 kraalRing"},
{(const void*)f2769, "stalls.js:27 r"}, {(const void*)w2769, "stalls.js:27 r"},
{(const void*)f2787, "africamarket.js:62 bazaar"}, {(const void*)w2787, "africamarket.js:62 bazaar"},
{(const void*)f2884, "asiaview.js:421 ok2"},
{(const void*)w2981, "africaplaces.js:113 function"},
{(const void*)f3020, "floridaview.js:304 dress3"}, {(const void*)w3020, "floridaview.js:304 dress3"},
{(const void*)w3099, "grains.js:7 much2"},
{(const void*)w3118, "moonlock.js:61 function"},
{(const void*)w3219, "mooncity.js:113 function"},
{(const void*)f3278, "mooncity.js:181 ripples"},
{(const void*)f3286, "mooncity.js:188 r"},
{(const void*)f3411, "mooncars.js:28 extra"},
{(const void*)f3442, "dreamview.js:51 r"},
{(const void*)w3481, "japankit.js:124 function"},
{(const void*)w3708, "japansights.js:86 function"},
{(const void*)w3774, "coarse.js:51 function"},
{(const void*)f3842, "bridges.js:11 build3"},
{(const void*)f3869, "bridges.js:49 strip5"},
{(const void*)w4001, "gallery.js:17 function"},
{(const void*)w4137, "mend.js:12 marks"},
{(const void*)f4146, "mend.js:19 area5"},
{(const void*)w4216, "form3.js:24 function"},
{(const void*)w4281, "form3.js:109 function"},
{(const void*)w4319, "form3.js:132 function"},
{(const void*)f4327, "form3.js:167 flat11"},
{(const void*)f4385, "houses.js:41 col"},
{(const void*)f4464, "meet.js:41 foot8"},
{(const void*)w4467, "meet.js:43 function"},
{(const void*)f4478, "meet.js:17 dim15"},
{(const void*)w4561, "skyline.js:14 function"},
{(const void*)w4618, "skin.js:17 weld"},
{(const void*)f4623, "skin.js:18 P15"},
{(const void*)f4757, "solid.js:77 d"},
{(const void*)w4940, "moonview.js:28 function"},
{(const void*)f4957, "pools.js:9 put7"},
{(const void*)w5048, "order.js:11 function"},
{(const void*)f5096, "stage.js:18 print"},
{(const void*)w5279, "career.js:179 function"},
{(const void*)f5283, "career.js:195 makeCar"}, {(const void*)w5283, "career.js:195 makeCar"},
{(const void*)w5313, "career.js:359 function"},
{(const void*)f5356, "career.js:465 sponsorOffers"}, {(const void*)w5356, "career.js:465 sponsorOffers"},
{(const void*)w5405, "career.js:728 function"},
{(const void*)f5436, "career.js:825 close"},
{(const void*)w5444, "career.js:843 function"},
{(const void*)w5445, "career.js:845 function"},
{(const void*)f5533, "shopyard.js:7 dim15"}, {(const void*)w5533, "shopyard.js:7 dim15"},
{(const void*)w5580, "shoprudy.js:40 function"},
{(const void*)f5603, "shopmarta.js:9 plan5"}, {(const void*)w5603, "shopmarta.js:9 plan5"},
{(const void*)w5612, "shopmarta.js:19 function"},
{(const void*)f5650, "shopunder.js:44 outBelow"},
{(const void*)w5658, "shopunder.js:49 at"},
{(const void*)w5678, "shopollie.js:66 function"},
{(const void*)w5681, "shopollie.js:67 function"},
{(const void*)w5715, "shopollie.js:131 function"},
{(const void*)w5915, "shopshed.js:184 at"},
{(const void*)f5927, "shopshed.js:198 sink"},
{(const void*)w6034, "shopshed.js:301 function"},
{(const void*)f6043, "shoppaint.js:32 sheet10"}, {(const void*)w6043, "shoppaint.js:32 sheet10"},
{(const void*)w6055, "shoppaint.js:52 function"},
{(const void*)f6126, "shopacts.js:101 fit2"}, {(const void*)w6126, "shopacts.js:101 fit2"},
{(const void*)w6214, "shopdeal.js:100 function"},
{(const void*)w6251, "shopbig.js:41 view"},
{(const void*)w6264, "shopbig.js:54 function"},
{(const void*)f6284, "storynear.js:37 head5"},
{(const void*)f6318, "main.js:67 tempOf"},
{(const void*)w6320, "main.js:70 function"},
{(const void*)w6365, "main.js:454 function"},
{(const void*)w6366, "main.js:454 function"},
{(const void*)w6415, "shim.js:2 getItem"},
{(const void*)w6534, "draw.js:221 function"},
{(const void*)w6698, "dials2.js:339 live"},
{(const void*)w6778, "dials.js:65 star"},
{(const void*)w6782, "dials.js:72 dots"},
{(const void*)w6890, "dials.js:276 X"},
{(const void*)w6917, "dials.js:327 back"},
{(const void*)w6925, "dials.js:344 back"},
{(const void*)w7054, "dials.js:573 lamps"},
{(const void*)f7111, "clocks.js:151 side7"},
{(const void*)w7183, "clocks.js:301 function"},
{(const void*)w7378, "flow.js:21 to"},
{(const void*)w7488, "germanyview.js:6 area"},
{(const void*)w7500, "germanyview.js:57 rowers"},
{(const void*)w7512, "germanyview.js:86 function"},
{(const void*)w7607, "germanydom.js:65 archbridge"},
{(const void*)w7700, "germanystation.js:51 roof"},
{(const void*)w7772, "alpsview.js:66 function"},
{(const void*)w7783, "alpsview.js:80 function"},
{(const void*)w7868, "germanysights.js:39 settlement"},
{(const void*)w7873, "germanysights.js:60 drydock"},
{(const void*)w8090, "germanylittles.js:74 tram"},
{(const void*)w8091, "germanylittles.js:76 snackstand"},
{(const void*)w8140, "europe.js:97 mast"},
{(const void*)w8178, "roadfine.js:56 limb"},
{(const void*)w8197, "roadcars.js:80 skis"},
{(const void*)w8257, "roadfast.js:20 function"},
{(const void*)w8271, "roadfast.js:53 badge"},
{(const void*)f8294, "roadfast.js:81 reach7"},
{(const void*)w8302, "roadclose.js:12 every"},
{(const void*)w8307, "roadclose.js:21 step"},
{(const void*)w8438, "roadhand.js:139 meets"},
{(const void*)w8460, "traffic.js:23 pace"},
{(const void*)w8524, "massif.js:9 constructor"},
{(const void*)w8544, "figure.js:22 thumb"},
{(const void*)w8871, "stationkinds.js:129 function"},
{(const void*)w8894, "roadstop.js:97 shop"},
{(const void*)w8900, "roadstop.js:110 constructor"},
{(const void*)w8947, "restplace.js:16 lookOf3"},
{(const void*)g8970, "stationlocal.js:20 function"}, {(const void*)w8970, "stationlocal.js:20 function"},
{(const void*)w8973, "stationlocal.js:26 function"},
{(const void*)w9011, "stationrest.js:37 ends"},
{(const void*)g9079, "stationplays.js:112 function"}, {(const void*)w9079, "stationplays.js:112 function"},
{(const void*)g9096, "stationplays.js:121 function"}, {(const void*)w9096, "stationplays.js:121 function"},
{(const void*)w9128, "stationlife.js:31 function"},
{(const void*)f9256, "stationlife.js:201 on13"},
{(const void*)w9269, "stationlife.js:217 function"},
{(const void*)w9295, "stationlife.js:248 disc"},
{(const void*)w9325, "stationlife.js:263 ball"},
{(const void*)w9477, "carpipes.js:18 split2"},
{(const void*)f9502, "carart.js:1294 f3"},
{(const void*)w9551, "carart.js:1343 function"},
{(const void*)f9554, "carart.js:1344 at15"},
{(const void*)w9578, "shopthings.js:1 bench"},
{(const void*)w9589, "shopthings.js:1 compressor"},
{(const void*)w9715, "roadage.js:139 earth"},
{(const void*)w9984, "weatherview.js:61 glass"},
{(const void*)w10052, "shopthings.js:34 t"},
{(const void*)w10165, "shopwrecks.js:78 function"},
{(const void*)w10201, "roaddust.js:6 dice4"},
{(const void*)w10252, "light.js:51 function"},
{(const void*)w10326, "roadview.js:143 cactus"},
{(const void*)w10342, "roadview.js:157 function"},
{(const void*)w10431, "alpsvillage.js:7 out3"},
{(const void*)w10551, "alpsregions.js:41 function"},
{(const void*)w10585, "alpslittles.js:47 flagthrower"},
{(const void*)w10667, "nevadaview.js:31 saguaro"},
{(const void*)w10673, "nevadaview.js:37 head3"},
{(const void*)w10687, "nevadaview.js:60 function"},
{(const void*)w10798, "nevadaview.js:344 room"},
{(const void*)w10822, "nevadaland.js:23 has4"},
{(const void*)w10842, "nevadaland.js:31 palmtree"},
{(const void*)w10984, "nevadasights.js:60 skywheel"},
{(const void*)f11098, "nevadalittles.js:23 h4"},
{(const void*)w11289, "nevadacity.js:144 over32"},
{(const void*)w11329, "africaplants.js:18 fever"},
{(const void*)w11366, "africaplants.js:32 maize"},
{(const void*)w11394, "africalittles.js:18 can2"},
{(const void*)w11537, "africaview.js:45 function"},
{(const void*)w11682, "africamarket.js:56 kinds"},
{(const void*)w11696, "asiaview.js:9 dayOf"},
{(const void*)w11854, "asiaview.js:363 tiger"},
{(const void*)f11924, "asiaplaces.js:174 H6"}, {(const void*)w11924, "asiaplaces.js:174 H6"},
{(const void*)w11953, "asiaplaces.js:203 tinlake"},
{(const void*)w11977, "asiaplaces.js:237 toddyman"},
{(const void*)w12014, "africaplaces.js:28 flats"},
{(const void*)w12152, "africa.js:60 species"},
{(const void*)w12199, "asiabazaar.js:17 greens"},
{(const void*)w12210, "asiabazaar.js:25 function"},
{(const void*)w12249, "asiabazaar.js:71 function"},
{(const void*)w12261, "asia.js:5 night5"},
{(const void*)w12306, "asia.js:128 function"},
{(const void*)w12352, "floridaview.js:113 planted2"},
{(const void*)w12398, "floridaview.js:189 spiraltower"},
{(const void*)w12610, "floridaplaces.js:211 dryport"},
{(const void*)w12713, "floridacity.js:44 function"},
{(const void*)w12776, "florida.js:99 function"},
{(const void*)w12786, "florida.js:155 function"},
{(const void*)w12789, "moonlock.js:12 row3"},
{(const void*)w12792, "moonlock.js:19 spot2"},
{(const void*)w12827, "moonplace.js:44 domesNear"},
{(const void*)f12997, "mooncity.js:16 half5"},
{(const void*)w13004, "mooncity.js:27 up2"},
{(const void*)f13023, "mooncity.js:127 P15"}, {(const void*)w13023, "mooncity.js:127 P15"},
{(const void*)w13050, "mooncity.js:244 function"},
{(const void*)w13136, "moonsights.js:60 icecart"},
{(const void*)w13147, "moonstation.js:37 function"},
{(const void*)w13161, "moonstation.js:71 function"},
{(const void*)w13241, "dreamview.js:188 rocks"},
{(const void*)w13325, "japankit.js:98 ajisai"},
{(const void*)f13448, "japanplaces.js:33 yy"},
{(const void*)w13474, "japanplaces.js:55 function"},
{(const void*)f13578, "japanlittles.js:79 one9"}, {(const void*)w13578, "japanlittles.js:79 one9"},
{(const void*)w13705, "japan.js:30 softly2"},
{(const void*)w13747, "stamps.js:11 constructor"},
{(const void*)w13750, "stamps.js:15 breathe"},
{(const void*)f13780, "stamps.js:49 see3"},
{(const void*)w13887, "steam.js:2 FAR7"},
{(const void*)f13919, "rails.js:42 arc2"},
{(const void*)w14011, "sites.js:79 tree"},
{(const void*)w14034, "sites.js:118 steps"},
{(const void*)w14165, "close.js:4 sheet3"},
{(const void*)w14216, "moon.js:32 hill"},
{(const void*)w14237, "moon.js:56 add10"},
{(const void*)w14298, "moon.js:112 function"},
{(const void*)w14503, "form3.js:100 function"},
{(const void*)w14547, "lineup.js:8 word3"},
{(const void*)w14575, "loose.js:64 fly"},
{(const void*)w14727, "scene.js:173 x"},
{(const void*)f14885, "scene.js:329 size2"},
{(const void*)w14972, "sky.js:42 show"},
{(const void*)w15005, "pen.js:30 function"},
{(const void*)w15060, "traffic.js:40 ears2"},
{(const void*)w15101, "traffic.js:138 over"},
{(const void*)w15155, "traffic.js:253 back"},
{(const void*)w15156, "traffic.js:253 function"},
{(const void*)w15183, "traffic.js:284 function"},
{(const void*)w15242, "traffic.js:401 back"},
{(const void*)w15278, "traffic.js:465 face"},
{(const void*)w15303, "traffic.js:496 back"},
{(const void*)w15475, "eight.js:387 rear"},
{(const void*)w15594, "young.js:586 dash"},
{(const void*)w15612, "young.js:715 dash"},
{(const void*)w15639, "street.js:102 draw"},
{(const void*)w15699, "icons.js:13 on2"},
{(const void*)w15986, "out.js:6 function"},
{(const void*)w16000, "out.js:17 function"},
{(const void*)f16038, "out.js:62 ring7"},
{(const void*)w16106, "rules.js:47 stopsItself"},
{(const void*)w16107, "rules.js:49 toSim"},
{(const void*)w16178, "moonview.js:96 function"},
{(const void*)w16361, "view.js:87 bodies"},
{(const void*)w16365, "view.js:92 function"},
{(const void*)f16405, "room.js:12 at15"},
{(const void*)w16554, "cab.js:26 quiet"},
{(const void*)w16609, "crash.js:1 Wreck"},
{(const void*)w16620, "heat.js:10 step"},
{(const void*)w16622, "heat.js:12 function"},
{(const void*)w16706, "scene.js:288 playing"},
{(const void*)w16714, "scene.js:321 boxGoes"},
{(const void*)w16740, "scene.js:406 function"},
{(const void*)w16799, "scene.js:633 pen7"},
{(const void*)w16820, "crash.js:9 rand"},
{(const void*)w16877, "ride.js:22 set8"},
{(const void*)w16969, "profile.js:3 all4"},
{(const void*)w17040, "garage.js:79 save"},
{(const void*)w17448, "surround.js:89 function"},
{(const void*)w17486, "surround.js:129 function"},
{(const void*)w17512, "surround.js:156 function"},
{(const void*)w17527, "surround.js:164 function"},
{(const void*)w17628, "station.js:37 stop"},
{(const void*)g17633, "station.js:42 load"}, {(const void*)w17633, "station.js:42 load"},
{(const void*)w17843, "announcer.js:103 function"},
{(const void*)w17882, "stage.js:35 function"},
{(const void*)w18081, "roaddock.js:24 function"},
{(const void*)w18195, "tour.js:186 function"},
{(const void*)w18245, "jpg.js:35 square"},
{(const void*)w18266, "hello.js:30 function"},
{(const void*)w18443, "story.js:162 act"},
{(const void*)w18456, "story.js:190 then"},
{(const void*)w18477, "story.js:234 then"},
{(const void*)w18484, "story.js:245 ask"},
{(const void*)w18509, "story.js:278 then"},
{(const void*)w18582, "story.js:403 act"},
{(const void*)w18603, "story.js:435 with"},
{(const void*)w18642, "story.js:510 function"},
{(const void*)w18737, "career.js:243 basis"},
{(const void*)w18845, "career.js:488 text"},
{(const void*)w18916, "career.js:546 cash"},
{(const void*)w18967, "career.js:588 loan"},
{(const void*)w18980, "career.js:598 function"},
{(const void*)w19160, "career.js:1009 function"},
{(const void*)w19263, "careerrun.js:38 to"},
{(const void*)w19293, "careerrun.js:102 result"},
{(const void*)w19329, "shoprudy.js:63 function"},
{(const void*)w19408, "shopmarta.js:41 function"},
{(const void*)w19429, "shopway.js:22 do"},
{(const void*)w19530, "shopollie.js:102 function"},
{(const void*)w19560, "shopollie.js:115 function"},
{(const void*)w19630, "shopollie.js:191 function"},
{(const void*)w19709, "shopdrive.js:66 function"},
{(const void*)w19757, "shophome.js:77 function"},
{(const void*)w19789, "shophome.js:97 function"},
{(const void*)w19841, "shophome.js:140 function"},
{(const void*)w19883, "shopshed.js:52 function"},
{(const void*)w20015, "shopacts.js:170 gearbox"},
{(const void*)w20052, "shoplife.js:25 function"},
{(const void*)w20142, "shoplife.js:56 function"},
{(const void*)w20164, "shopvoice.js:34 gain"},
{(const void*)w20372, "shopview.js:40 done"},
{(const void*)w20501, "firstplaces.js:7 function"},
{(const void*)w20513, "firstplaces.js:17 function"},
{(const void*)w20520, "firstplaces.js:30 base"},
{(const void*)w20575, "firstplaces.js:124 function"},
{(const void*)w20684, "firstevening.js:173 note"},
{(const void*)w20719, "tin.js:14 heapOf"},
{(const void*)w20790, "lastweek.js:30 function"},
{(const void*)w20880, "weekcard.js:94 back"},
{(const void*)w20935, "weekcard.js:128 live"},
{(const void*)w20952, "weekcard.js:140 lock"},
{(const void*)w20975, "weekcard.js:152 function"},
{(const void*)w21091, "storyart.js:41 chair2"},
{(const void*)w21099, "storyart.js:56 function"},
{(const void*)w21222, "storyart.js:127 village"},
{(const void*)w21236, "storyart.js:132 back"},
{(const void*)w21398, "storyart.js:208 live"},
{(const void*)w21446, "storyart.js:227 towerclock"},
{(const void*)w21449, "storyart.js:227 over"},
{(const void*)w21455, "storyart.js:228 over"},
{(const void*)w21549, "careerview.js:72 function"},
{(const void*)w21594, "careerview.js:141 function"},
{(const void*)w21607, "careerview.js:157 function"},
{(const void*)w21621, "careerview.js:171 info"},
{(const void*)w21698, "careerview.js:251 function"},
{(const void*)w21766, "main.js:84 tick"},
{(const void*)w21788, "main.js:124 f2"},
{(const void*)w21910, "main.js:301 function"},
{(const void*)w21918, "main.js:305 function"},
{(const void*)w22125, "main.js:498 hold3"},
{(const void*)w22134, "main.js:501 seen"},
{(const void*)w22195, "main.js:667 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
