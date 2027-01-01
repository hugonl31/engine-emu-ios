#include "game.hpp"
// function 10676
Value w91(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8764 = c.fn->held_()[0]; const Value all6_8768 = c.fn->held_()[1]; const Value name_8763 = c.fn->held_()[2]; const Value kind3_8766 = c.fn->held_()[3];  Value l_8784 = c[0]; 
return Value((f89(l_8784, sh3_8764, all6_8768, name_8763, kind3_8766) || less(({ const Value t1010[] = {l_8784}; call(G.round_443, undefined, t1010, uint32_t(1)); }), Value(0.034), 0)));
}
// art 11135
Value f139(Value K2_9117, Value T6_9118, Value o_9119) { Globals& G = *now_; if (missing(o_9119)) o_9119 = Value(object()); 
Box* ox_9137 = box();
Box* P15_9138 = box();
const Value t1321 = K2_9117; needObject(t1321); Value c2_9120 = get(t1321, NM(160), SITE(897)); Value css12_9121 = get(t1321, NM(263), SITE(898)); Value mixc17_9122 = get(t1321, NM(264), SITE(899)); Value L5_9123 = get(t1321, NM(192), SITE(900)); bool small11_9124 = !!truthy(get(T6_9118, NM(54), SITE(901))); double m3_9125 = ({ Value t1323 = get(T6_9118, NM(265), SITE(902)); (num(t1323) * num(({ const Value t1322 = get(o_9119, NM(266), SITE(903)); truthy(t1322) ? t1322 : Value(1.0); }))); }); Value dir_9126 = ({ const Value t1324 = get(o_9119, NM(145), SITE(904)); truthy(t1324) ? t1324 : Value(1.0); }); Value x_9127 = ({ Value t1326 = (small11_9124 ? get(T6_9118, NM(7), SITE(905)) : get(T6_9118, NM(114), SITE(906))); add(t1326, Value(((num(({ const Value t1325 = get(o_9119, NM(267), SITE(907)); truthy(t1325) ? t1325 : Value(0.0); })) * m3_9125) * num(dir_9126)))); }); double y_9128 = ({ Value t1328 = get(T6_9118, NM(8), SITE(908)); (num(t1328) - (num(({ const Value t1327 = get(o_9119, NM(268), SITE(909)); truthy(t1327) ? t1327 : Value(0.0); })) * m3_9125)); }); Value ink2_9129 = ({ const Value t1329 = get(T6_9118, NM(49), SITE(910)); truthy(t1329) ? t1329 : get(T6_9118, NM(269), SITE(911)); }); Value mat5_9130 = (small11_9124 ? get(T6_9118, NM(182), SITE(912)) : get(T6_9118, NM(270), SITE(913))); Value X_9131 = Value(function(w140, "X", 1, {x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(m3_9125), dir_9126}, 2)); Value Y_9132 = Value(function(w141, "Y", 1, {Value(y_9128), Value(m3_9125)}, 2)); double w0_9133 = ((m3_9125 > 2.5) ? 1.0 : 0.7); bool edge7_9134 = (m3_9125 > 0.5); Value snow2_9135 = ({ const Value t1330[] = {K2_9117}; call(G.snowOn_471, undefined, t1330, uint32_t(1)); }); Value col_9136 = Value(function(w142, "col", 1, {mat5_9130}, 2));
ox_9137->v = Value(0.0);
P15_9138->v = made(SHAPE(21), {Value(m3_9125), X_9131, Y_9132, dir_9126, col_9136, Value(function(w143, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_9137), 0)}, 0)), ({ const Value t1331[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_9130, undefined, t1331, uint32_t(1)); }), snow2_9135, get(T6_9118, NM(158), SITE(914)), c2_9120, Value(function(w144, "path", 1, {c2_9120, X_9131, Y_9132, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(m3_9125), dir_9126, Value(y_9128)}, 0)), Value(function(w145, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_9138), 0), col_9136, c2_9120, Value(edge7_9134), ink2_9129, Value(w0_9133), mat5_9130}, 0)), Value(function(w146, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_9138), 0)}, 0)), Value(function(w147, "lines", 1, {ink2_9129, Value(w0_9133), c2_9120, X_9131, Y_9132, col_9136, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(m3_9125), dir_9126, Value(y_9128), mat5_9130}, 0)), Value(function(w148, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_9138), 0), Value(m3_9125)}, 0)), Value(function(w149, "disc", 4, {c2_9120, X_9131, Y_9132, Value(m3_9125), col_9136, Value(edge7_9134), ink2_9129, Value(w0_9133), x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128), mat5_9130}, 0)), Value(function(w150, "oval", 5, {c2_9120, X_9131, Y_9132, Value(m3_9125), col_9136, Value(edge7_9134), ink2_9129, Value(w0_9133), x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128), mat5_9130}, 0)), Value(function(w151, "roof", 1, {snow2_9135, mat5_9130}, 2)), Value(function(w152, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_9138), 0), css12_9121, L5_9123, c2_9120}, 0)), Value(function(w153, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_9138), 0)}, 0)), Value(function(w154, "flood", 1, {L5_9123, Value(reinterpret_cast<uint64_t>(P15_9138), 0), c2_9120, Y_9132, css12_9121, Value(y_9128), Value(m3_9125)}, 0)), Value(function(w155, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_9138), 0), Value(m3_9125)}, 0)), Value(function(w156, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_9138), 0)}, 0)), Value(function(w157, "panes", 8, {Value(m3_9125), X_9131, dir_9126, Y_9132, c2_9120, css12_9121, mixc17_9122, L5_9123, col_9136, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(y_9128), mat5_9130}, 0)), Value(function(w158, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_9138), 0), Value(m3_9125), css12_9121, L5_9123, c2_9120}, 0)), Value(function(w160, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_9138), 0)}, 0)), Value(function(w162, "lamp", 2, {L5_9123, css12_9121, c2_9120, X_9131, Y_9132, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(m3_9125), dir_9126, Value(y_9128)}, 0)), Value(function(w163, "lamps", 2, {L5_9123, X_9131, Y_9132, c2_9120, css12_9121, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), Value(m3_9125), dir_9126, Value(y_9128)}, 0)), Value(function(w165, "shine", 3, {L5_9123, c2_9120, X_9131, Y_9132, Value(m3_9125), css12_9121, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128)}, 0)), Value(function(w166, "smoke", 5, {K2_9117, mixc17_9122, L5_9123, c2_9120, X_9131, Value(m3_9125), Y_9132, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128)}, 0)), Value(function(w167, "tree", 3, {Value(m3_9125), K2_9117, c2_9120, X_9131, Y_9132, mat5_9130, col_9136, mixc17_9122, ink2_9129, L5_9123, css12_9121, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128)}, 0)), Value(function(w169, "text", 4, {Value(m3_9125), c2_9120, K2_9117, css12_9121, mixc17_9122, L5_9123, X_9131, Y_9132, x_9127, Value(reinterpret_cast<uint64_t>(ox_9137), 0), dir_9126, Value(y_9128)}, 0))});
return P15_9138->v;
}
Value w139(const Call& c) { (void)c;  return Value(f139(c[0], c[1], c[2])); }
// vines 12881
Value f219(Value K2_9849, Value q2_9850, Value T6_9851) { Globals& G = *now_; 
const Value t2660 = K2_9849; needObject(t2660); Value c2_9852 = get(t2660, NM(160), SITE(1764)); Value L5_9853 = get(t2660, NM(192), SITE(1765)); Value css12_9854 = get(t2660, NM(263), SITE(1766)); Value mixc17_9855 = get(t2660, NM(264), SITE(1767)); const Value t2661 = T6_9851; needObject(t2661); Value m3_9856 = get(t2661, NM(265), SITE(1768)); Value X_9857 = get(t2661, NM(114), SITE(1769)); Value z_9858 = get(t2661, NM(139), SITE(1770)); Value r_9859 = get(t2661, NM(158), SITE(1771)); double doy_9860 = Jmod(num(({ Value t2662 = get(get(K2_9849, NM(150), SITE(1772)), NM(377), SITE(1773)); add(t2662, Value((num(get(get(K2_9849, NM(152), SITE(1774)), NM(153), SITE(1775))) / 24.0))); })), 365.0); Value leaf4_9861 = ({ const Value t2667 = ({ const Value t2664 = ({ const Value t2663[] = {Value(doy_9860)}; call(G.VINES_545, undefined, t2663, uint32_t(1)); }); ({ const Value t2665[] = {Value(double(i32((num(({ const Value t2666[] = {Value(1.0)}; call(r_9859, undefined, t2666, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2664, undefined, t2665, uint32_t(1)); }); }); ({ const Value t2668[] = {Value(function(w220, "", 2, {}, 2))}; invoke(t2667, NM(16), SITE(1776), t2668, uint32_t(1)); }); }); double n3_9862 = (14.0 + double(i32((num(({ const Value t2669[] = {Value(2.0)}; call(r_9859, undefined, t2669, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9863 = ((doy_9860 < 118.0) || (doy_9860 > 322.0)); bool pick7_9864 = ((((doy_9860 > 262.0) && (doy_9860 < 296.0)) && less(get(get(K2_9849, NM(192), SITE(1777)), NM(378), SITE(1778)), Value((-0.5)), 1)) && less(get(get(K2_9849, NM(151), SITE(1779)), NM(134), SITE(1780)), Value(0.2), 0));
for (Walk t2670(listed({Value(3.0), Value(0.0)})); t2670.next();) { Value d_9867 = t2670.now();
{

(void)({ const Value t2671 = c2_9852; invoke(t2671, NM(180), SITE(1781), nullptr, uint32_t(0)); });
{ double e_9874 = 0.0;
for (; (e_9874 <= n3_9862); (e_9874 = (e_9874 + 1.0))) {
{
double a2_9875 = ((e_9874 - (n3_9862 / 2.0)) * 1.9);
(void)({ const Value t2673 = c2_9852; ({ const Value t2674[] = {f222(a2_9875, T6_9851, X_9857), Value(f221(a2_9875, T6_9851, X_9857, d_9867, m3_9856))}; invoke(t2673, NM(187), SITE(1782), t2674, uint32_t(2)); }); });
(void)({ const Value t2675 = c2_9852; ({ const Value t2676[] = {f222(a2_9875, T6_9851, X_9857), Value(({ double t2677 = f221(a2_9875, T6_9851, X_9857, d_9867, m3_9856); (t2677 - (1.9 * num(m3_9856))); }))}; invoke(t2675, NM(186), SITE(1783), t2676, uint32_t(2)); }); });
}
} }
(void)({ const Value t2680 = ({ const Value t2678 = T6_9851; ({ const Value t2679[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2678, NM(182), SITE(1784), t2679, uint32_t(1)); }); }); set(c2_9852, NM(179), t2680, SITE(1785)); t2680; });
(void)({ const double t2681 = Jmax(0.8, (0.09 * num(m3_9856))); set(c2_9852, NM(183), Value(t2681), SITE(1786)); t2681; });
(void)({ const Value t2682 = c2_9852; invoke(t2682, NM(184), SITE(1787), nullptr, uint32_t(0)); });
(void)({ const Value t2683 = c2_9852; invoke(t2683, NM(180), SITE(1788), nullptr, uint32_t(0)); });
{ double e_9876 = 0.0;
for (; (e_9876 < (n3_9862 * 2.0)); (e_9876 = (e_9876 + 1.0))) {
{
double a2_9877 = ((((e_9876 / 2.0) - (n3_9862 / 2.0)) + 0.25) * 1.9); double u_9878 = (0.16 * (num(({ const Value t2685[] = {Value(e_9876), get(q2_9850, NM(141), SITE(1789)), d_9867}; call(G.hash_264, undefined, t2685, uint32_t(3)); })) - 0.5));
(void)({ const Value t2686 = c2_9852; ({ const Value t2687[] = {f222(a2_9877, T6_9851, X_9857), Value(f221(a2_9877, T6_9851, X_9857, d_9867, m3_9856))}; invoke(t2686, NM(187), SITE(1790), t2687, uint32_t(2)); }); });
(void)({ const Value t2688 = c2_9852; ({ const Value t2689[] = {f222((a2_9877 + (u_9878 * 2.0)), T6_9851, X_9857), Value(({ double t2690 = f221(a2_9877, T6_9851, X_9857, d_9867, m3_9856); (t2690 - (0.4 * num(m3_9856))); })), f222((a2_9877 + u_9878), T6_9851, X_9857), Value(({ double t2691 = f221(a2_9877, T6_9851, X_9857, d_9867, m3_9856); (t2691 - (0.85 * num(m3_9856))); }))}; invoke(t2688, NM(243), SITE(1791), t2689, uint32_t(4)); }); });
}
} }
(void)({ const Value t2694 = ({ const Value t2692 = T6_9851; ({ const Value t2693[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2692, NM(182), SITE(1792), t2693, uint32_t(1)); }); }); set(c2_9852, NM(179), t2694, SITE(1793)); t2694; });
(void)({ const double t2695 = Jmax(0.7, (0.06 * num(m3_9856))); set(c2_9852, NM(183), Value(t2695), SITE(1794)); t2695; });
(void)({ const Value t2696 = c2_9852; invoke(t2696, NM(184), SITE(1795), nullptr, uint32_t(0)); });
(void)({ const Value t2697 = c2_9852; invoke(t2697, NM(180), SITE(1796), nullptr, uint32_t(0)); });
double a0_9870 = (((-n3_9862) / 2.0) * 1.9); double a1_9871 = ((n3_9862 / 2.0) * 1.9);
if (bare6_9863) {
{
{ double a2_9879 = a0_9870;
for (; (a2_9879 < a1_9871); (void)(a2_9879 = (a2_9879 + 0.63))) {
{
(void)({ const Value t2699 = c2_9852; ({ const Value t2700[] = {f222(a2_9879, T6_9851, X_9857), Value(({ double t2701 = f221(a2_9879, T6_9851, X_9857, d_9867, m3_9856); (t2701 - (0.8 * num(m3_9856))); }))}; invoke(t2699, NM(187), SITE(1797), t2700, uint32_t(2)); }); });
(void)({ const Value t2702 = c2_9852; ({ const Value t2703[] = {({ Value t2704 = f222(a2_9879, T6_9851, X_9857); add(t2704, Value((0.2 * num(m3_9856)))); }), Value(({ double t2705 = f221(a2_9879, T6_9851, X_9857, d_9867, m3_9856); (t2705 - (1.3 * num(m3_9856))); })), ({ Value t2707 = f222(a2_9879, T6_9851, X_9857); add(t2707, Value(((num(({ const Value t2706[] = {Value(double(i32((a2_9879 * 9.0)) | i32(0.0))), d_9867}; call(G.hash_264, undefined, t2706, uint32_t(2)); })) - 0.3) * num(m3_9856)))); }), Value(({ double t2708 = f221(a2_9879, T6_9851, X_9857, d_9867, m3_9856); (t2708 - (1.75 * num(m3_9856))); }))}; invoke(t2702, NM(243), SITE(1798), t2703, uint32_t(4)); }); });
}
} }
(void)({ const Value t2711 = ({ const Value t2709 = T6_9851; ({ const Value t2710[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2709, NM(182), SITE(1799), t2710, uint32_t(1)); }); }); set(c2_9852, NM(179), t2711, SITE(1800)); t2711; });
(void)({ const double t2712 = 0.8; set(c2_9852, NM(183), Value(t2712), SITE(1801)); t2712; });
(void)({ const Value t2713 = c2_9852; invoke(t2713, NM(184), SITE(1802), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9880 = 0.0;
for (; (e_9880 < n3_9862); (e_9880 = (e_9880 + 1.0))) {
{
double s2_9881 = ({ double t2716 = ({ double t2715 = (num(get(q2_9850, NM(141), SITE(1803))) * 40.0); (t2715 + e_9880); }); (t2716 + (num(d_9867) * 7.0)); }); double a2_9882 = ({ double t2718 = (((e_9880 - (n3_9862 / 2.0)) + 0.5) * 1.9); (t2718 + (0.3 * (num(({ const Value t2717[] = {Value(s2_9881), Value(1.0)}; call(G.hash_264, undefined, t2717, uint32_t(2)); })) - 0.5))); }); double w_9883 = (1.12 + (0.3 * num(({ const Value t2719[] = {Value(s2_9881), Value(2.0)}; call(G.hash_264, undefined, t2719, uint32_t(2)); })))); Value X02_9884 = f222(a2_9882, T6_9851, X_9857); double Y02_9885 = f221(a2_9882, T6_9851, X_9857, d_9867, m3_9856); double up6_9886 = (1.65 + (0.35 * num(({ const Value t2720[] = {Value(s2_9881), Value(3.0)}; call(G.hash_264, undefined, t2720, uint32_t(2)); })))); double lo_9887 = (0.42 + (0.2 * num(({ const Value t2721[] = {Value(s2_9881), Value(4.0)}; call(G.hash_264, undefined, t2721, uint32_t(2)); }))));
{ double v_9888 = 0.0;
for (; (v_9888 <= 11.0); (v_9888 = (v_9888 + 1.0))) {
{
double u_9889 = ({ double t2723 = (v_9888 / 11.0); (t2723 * G.TAU10_532); }); double r4_9890 = (0.88 + (0.26 * num(({ const Value t2724[] = {Value(s2_9881), Value(Jmod(v_9888, 11.0)), Value(5.0)}; call(G.hash_264, undefined, t2724, uint32_t(3)); }))));
(void)({ const Value t2725 = c2_9852; const Value t2726 = element(t2725, (truthy(v_9888) ? TX(116) : TX(117))); ({ const Value t2727[] = {add(X02_9884, Value((((std::cos(u_9889) * w_9883) * r4_9890) * num(m3_9856)))), Value((Y02_9885 - ((((up6_9886 + lo_9887) / 2.0) + (((std::sin(u_9889) * (up6_9886 - lo_9887)) / 2.0) * r4_9890)) * num(m3_9856))))}; call(t2726, t2725, t2727, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2738 = ({ const Value t2728[] = {({ const Value t2729[] = {({ const Value t2730 = K2_9849; ({ const Value t2731[] = {z_9858, ({ const Value t2732 = K2_9849; ({ const Value t2733[] = {({ const Value t2734 = L5_9853; ({ const Value t2735[] = {({ const Value t2736 = leaf4_9861; ({ const Value t2737[] = {Value(function(w223, "", 1, {d_9867}, 2))}; invoke(t2736, NM(16), SITE(1804), t2737, uint32_t(1)); }); })}; invoke(t2734, NM(297), SITE(1805), t2735, uint32_t(1)); }); })}; invoke(t2732, NM(310), SITE(1806), t2733, uint32_t(1)); }); })}; invoke(t2730, NM(313), SITE(1807), t2731, uint32_t(2)); }); }), get(L5_9853, NM(79), SITE(1808)), Value((0.35 * num(get(L5_9853, NM(224), SITE(1809)))))}; call(mixc17_9855, undefined, t2729, uint32_t(3)); })}; call(css12_9854, undefined, t2728, uint32_t(1)); }); set(c2_9852, NM(27), t2738, SITE(1810)); t2738; });
(void)({ const Value t2739 = c2_9852; invoke(t2739, NM(182), SITE(1811), nullptr, uint32_t(0)); });
if (!truthy(d_9867)) {
for (Walk t2740(listed({listed({G.BLACK4_535, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2740.next();) { const Value t2741 = listOf(t2740.now()); Value w__9892 = element(t2741, 0.0); Value k_9893 = element(t2741, 1.0);
{
(void)({ const Value t2742 = c2_9852; invoke(t2742, NM(180), SITE(1812), nullptr, uint32_t(0)); });
{ double e_9894 = 0.0;
for (; (e_9894 < (n3_9862 * 4.0)); (e_9894 = (e_9894 + 1.0))) {
{
double a2_9895 = ({ double t2745 = (((e_9894 / 4.0) - (n3_9862 / 2.0)) * 1.9); (t2745 + (0.3 * num(({ const Value t2744[] = {get(q2_9850, NM(141), SITE(1813)), Value(e_9894), Value((num(k_9893) * 90.0))}; call(G.hash_264, undefined, t2744, uint32_t(3)); })))); }); double b_9896 = ({ double t2747 = (equal(w__9892, G.BLACK4_535) ? 0.55 : 0.95); (t2747 + (0.8 * num(({ const Value t2746[] = {get(q2_9850, NM(141), SITE(1814)), Value(e_9894), Value((8.0 + (num(k_9893) * 10.0)))}; call(G.hash_264, undefined, t2746, uint32_t(3)); })))); }); double s2_9897 = ((0.12 + (0.1 * num(({ const Value t2748[] = {Value(e_9894), get(q2_9850, NM(141), SITE(1815))}; call(G.hash_264, undefined, t2748, uint32_t(2)); })))) * num(m3_9856));
(void)({ const Value t2749 = c2_9852; ({ const Value t2750[] = {Value((num(f222(a2_9895, T6_9851, X_9857)) - s2_9897)), Value(({ double t2751 = f221(a2_9895, T6_9851, X_9857, d_9867, m3_9856); (t2751 - (b_9896 * num(m3_9856))); }))}; invoke(t2749, NM(187), SITE(1816), t2750, uint32_t(2)); }); });
(void)({ const Value t2752 = c2_9852; ({ const Value t2753[] = {f222(a2_9895, T6_9851, X_9857), Value((({ double t2754 = f221(a2_9895, T6_9851, X_9857, d_9867, m3_9856); (t2754 - (b_9896 * num(m3_9856))); }) - (s2_9897 * 1.2))), add(f222(a2_9895, T6_9851, X_9857), Value(s2_9897)), Value((({ double t2755 = f221(a2_9895, T6_9851, X_9857, d_9867, m3_9856); (t2755 - (b_9896 * num(m3_9856))); }) + (s2_9897 * 0.1)))}; invoke(t2752, NM(243), SITE(1817), t2753, uint32_t(4)); }); });
}
} }
(void)({ const Value t2762 = ({ const Value t2756[] = {({ const Value t2757[] = {({ const Value t2758 = K2_9849; ({ const Value t2759[] = {z_9858, ({ const Value t2760 = L5_9853; ({ const Value t2761[] = {leaf4_9861}; invoke(t2760, NM(297), SITE(1818), t2761, uint32_t(1)); }); })}; invoke(t2758, NM(313), SITE(1819), t2759, uint32_t(2)); }); }), w__9892, Value(0.5)}; call(mixc17_9855, undefined, t2757, uint32_t(3)); }), Value((num(k_9893) * 1.6))}; call(css12_9854, undefined, t2756, uint32_t(2)); }); set(c2_9852, NM(179), t2762, SITE(1820)); t2762; });
(void)({ const double t2763 = Jmax(0.8, (0.05 * num(m3_9856))); set(c2_9852, NM(183), Value(t2763), SITE(1821)); t2763; });
(void)({ const Value t2764 = c2_9852; invoke(t2764, NM(184), SITE(1822), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2765 = d_9867; !truthy(t2765) ? t2765 : Value(pick7_9864); }))) {
{ double e_9898 = 0.0;
for (; (e_9898 < 3.0); (e_9898 = (e_9898 + 1.0))) {
(void)({ const Value t2767 = K2_9849; ({ const Value t2768[] = {Value(({ double t2771 = ({ double t2769 = (num(X_9857) - 8.0); (t2769 + (e_9898 * 6.5)); }); (t2771 + (num(({ const Value t2770[] = {Value((4.0 + e_9898))}; call(r_9859, undefined, t2770, uint32_t(1)); })) * 2.0)); })), z_9858, ({ Obj* t2772 = object(4); copyInto(t2772, ({ const Value t2773 = K2_9849; ({ const Value t2774[] = {Value(({ double t2775 = (num(get(q2_9850, NM(141), SITE(1823))) * 5.0); (t2775 + e_9898); }))}; invoke(t2773, NM(379), SITE(1824), t2774, uint32_t(1)); }); })); t2772->put(NM(144), TX(70)); t2772->put(NM(145), Value((truthy(double(i32(e_9898) & i32(1.0))) ? 1.0 : (-1.0)))); t2772->put(NM(58), ((e_9898 == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t2772}; })}; invoke(t2767, NM(157), SITE(1825), t2768, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// Y 14575
double f253(Value b_10111, Value y_10076, Value m3_10077) { 
return (num(y_10076) - (num(b_10111) * num(m3_10077)));
}
// placeName 20453
Value f412(Value r_11144, Value type_11145, Box* NAMES14_10711) { 
return (truthy(({ Value t5438; t5438 = ({ const Value t5439 = get(NAMES14_10711->v, NM(538), SITE(3474)); if (t5439.none()) goto L5437; element(t5439, type_11145); }); L5437: t5438; })) ? ({ Value t5429 = add(({ const Value t5425 = r_11144; ({ const Value t5426[] = {element(element(get(NAMES14_10711->v, NM(538), SITE(3464)), type_11145), 0.0)}; invoke(t5425, NM(329), SITE(3465), t5426, uint32_t(1)); }); }), TX(235)); add(t5429, ({ const Value t5427 = r_11144; ({ const Value t5428[] = {element(element(get(NAMES14_10711->v, NM(538), SITE(3466)), type_11145), 1.0)}; invoke(t5427, NM(329), SITE(3467), t5428, uint32_t(1)); }); })); }) : ({ Value t5436 = ({ const Value t5430 = r_11144; ({ const Value t5431[] = {get(NAMES14_10711->v, NM(126), SITE(3468))}; invoke(t5430, NM(329), SITE(3469), t5431, uint32_t(1)); }); }); add(t5436, ({ const Value t5432 = r_11144; ({ const Value t5433[] = {({ const Value t5435 = element(get(NAMES14_10711->v, NM(127), SITE(3470)), type_11145); truthy(t5435) ? t5435 : ({ Value t5434 = get(NAMES14_10711->v, NM(127), SITE(3471)); element(t5434, get(NAMES14_10711->v, NM(485), SITE(3472))); }); })}; invoke(t5432, NM(329), SITE(3473), t5433, uint32_t(1)); }); })); }));
}
// function 20457
Value w417(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_11148 = c.fn->held_()[0]; const Value sum5_11149 = c.fn->held_()[1]; const Value out10_11150 = c.fn->held_()[2]; Box* s2_11151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_11146 = c.fn->held_()[4];  const Value t5453 = listOf(c[0]); Value type_11156 = element(t5453, 0.0); Value i_11157 = c[1]; 
double L5_11158 = ({ double t5454 = (num(element(raw_11148, i_11157)) / num(sum5_11149)); (t5454 * G.J2_814); });
(void)({ const Value t5455 = out10_11150; ({ const Value t5456[] = {made(SHAPE(72), {type_11156, s2_11151->v, Value(L5_11158), i_11157, j_11146})}; invoke(t5455, NM(2), SITE(3482), t5456, uint32_t(1)); }); });
(void)(s2_11151->v = add(s2_11151->v, Value(L5_11158)));
return undefined;
}
// function 20998
Value w473(const Call& c) { (void)c;     Value R5_11320 = c[0]; 
return Value((truthy(get(R5_11320, NM(497), SITE(3686))) ? 1.0 : 0.0));
}
// q2 21108
double f494(Value a2_11407) { Globals& G = *now_; 
return ({ double t5746 = Jmod(num(a2_11407), 360.0); (t5746 * G.RAD2_810); });
}
// at18 21550
Value f515(double i_11621, double j_11622, double N9_11617, double M7_11618, Value m3_11619) { Globals& G = *now_; 
double a2_11623 = (((i_11621 / N9_11617) * 2.0) * M_PI); double b_11624 = (((j_11622 / M7_11618) - 0.5) * M_PI); double r_11625 = (truthy(Jmod(j_11622, M7_11618)) ? (0.9 + (0.16 * num(({ const Value t6023[] = {add(m3_11619, Value(3.0)), Value(Jmod(i_11621, N9_11617)), Value(j_11622)}; call(G.hash_264, undefined, t6023, uint32_t(3)); })))) : 1.0); double x_11626 = (std::cos(b_11624) * std::cos(a2_11623)); double z_11627 = (std::cos(b_11624) * std::sin(a2_11623)); double y_11628 = std::sin(b_11624);
return made(SHAPE(82), {listed({Value((num(m3_11619) * (27.0 + ((17.0 * r_11625) * x_11626)))), Value((107.0 + ((33.0 * y_11628) * (truthy(Jmod(j_11622, M7_11618)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r_11625) * z_11627)))}), ({ const Value t6024[] = {listed({Value(((num(m3_11619) * x_11626) / 15.0)), Value((y_11628 / 35.0)), Value((z_11627 / 41.0))})}; call(G.n1_884, undefined, t6024, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_11627) * (std::fabs(x_11626) + 0.5)) / 1.5)) + ((x_11626 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_11628)))})});
}
// function 21600
Value w521(const Call& c) { (void)c;     Value v_11689 = c[0]; 
return Value((num(v_11689) * 0.84));
}
// function 23443
Value w579(const Call& c) { (void)c;   const Value z_12189 = c.fn->held_()[0];  Value q2_12194 = c[0]; 
return Value((num(q2_12194) * num(z_12189)));
}
// bow 26231
Value f612(Value p_12423, Value a2_12424, Value b_12425) { 
double t_12426 = (4.0 * std::atan(num(get(b_12425, NM(127), SITE(4643))))); double d_12427 = ({ double t7357 = ({ Value t7355 = get(b_12425, NM(7), SITE(4644)); (num(t7355) - num(get(a2_12424, NM(7), SITE(4645)))); }); Jhypot(t7357, ({ Value t7356 = get(b_12425, NM(8), SITE(4646)); (num(t7356) - num(get(a2_12424, NM(8), SITE(4647)))); })); }); double R5_12428 = ((d_12427 / 2.0) / std::sin((t_12426 / 2.0))); double h4_12429 = ((({ double t7360 = ({ Value t7358 = get(b_12425, NM(8), SITE(4648)); (num(t7358) - num(get(a2_12424, NM(8), SITE(4649)))); }); std::atan2(t7360, ({ Value t7359 = get(b_12425, NM(7), SITE(4650)); (num(t7359) - num(get(a2_12424, NM(7), SITE(4651)))); })); }) + (M_PI / 2.0)) - (t_12426 / 2.0)); Value x_12430 = add(get(a2_12424, NM(7), SITE(4652)), Value((R5_12428 * std::cos(h4_12429)))); Value y_12431 = add(get(a2_12424, NM(8), SITE(4653)), Value((R5_12428 * std::sin(h4_12429)))); double s2_12432 = ({ double t7361 = (num(get(a2_12424, NM(8), SITE(4654))) - num(y_12431)); std::atan2(t7361, (num(get(a2_12424, NM(7), SITE(4655))) - num(x_12430))); });
(void)({ const Value t7362 = p_12423; ({ const Value t7363[] = {x_12430, y_12431, Value(std::fabs(R5_12428)), Value(s2_12432), Value((s2_12432 + t_12426)), Value((t_12426 < 0.0))}; invoke(t7362, NM(196), SITE(4656), t7363, uint32_t(6)); }); });
return undefined;
}
// pen7 26883
Value f677(Value w_12904, Value al_12905, double u_12858, Value ctx_12832, Value base11_12860) { if (missing(al_12905)) al_12905 = Value(1.0); 
(void)({ const double t8396 = (num(w_12904) / u_12858); set(ctx_12832, NM(183), Value(t8396), SITE(5425)); t8396; });
(void)({ const double t8397 = (num(base11_12860) * num(al_12905)); set(ctx_12832, NM(30), Value(t8397), SITE(5426)); t8397; });
return undefined;
}
// hatOf 26920
Value f686(Value P15_12849, Value tone3_12850, Value d_12839) { Globals& G = *now_; 
return (truthy(P15_12849) ? ({ const Value t8448[] = {({ const Value t8449 = get(d_12839, NM(104), SITE(5448)); truthy(t8449) ? t8449 : G.HELM_1019; })}; call(tone3_12850, undefined, t8448, uint32_t(1)); }) : ({ const Value t8450 = get(d_12839, NM(104), SITE(5449)); truthy(t8450) ? t8450 : TX(427); }));
}
// function 28415
Value w745(const Call& c) { (void)c;     Value a2_13355 = c[0]; Value b_13356 = c[1]; 
return Value(({ Value t10021 = get(a2_13355, NM(139), SITE(6598)); (num(t10021) - num(get(b_13356, NM(139), SITE(6599)))); }));
}
// pool4 28996
Value f770(double px3_13562, double py2_13563, double rx_13564, double ry_13565, Value col_13566, double A3_13567, Value c2_13552) { Globals& G = *now_; 
if ((A3_13567 < 0.01)) {
return undefined;
}
(void)({ const Value t10458 = c2_13552; invoke(t10458, NM(35), SITE(7010), nullptr, uint32_t(0)); });
(void)({ const Value t10459 = c2_13552; ({ const Value t10460[] = {Value(px3_13562), Value(py2_13563)}; invoke(t10459, NM(201), SITE(7011), t10460, uint32_t(2)); }); });
(void)({ const Value t10461 = c2_13552; ({ const Value t10462[] = {Value(1.0), Value((ry_13565 / rx_13564))}; invoke(t10461, NM(176), SITE(7012), t10462, uint32_t(2)); }); });
Value g_13568 = ({ const Value t10463 = c2_13552; ({ const Value t10464[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_13564)}; invoke(t10463, NM(44), SITE(7013), t10464, uint32_t(6)); }); });
(void)({ const Value t10465 = g_13568; ({ const Value t10466[] = {Value(0.0), ({ const Value t10467[] = {col_13566, Value(A3_13567)}; call(G.rgba_1122, undefined, t10467, uint32_t(2)); })}; invoke(t10465, NM(45), SITE(7014), t10466, uint32_t(2)); }); });
(void)({ const Value t10468 = g_13568; ({ const Value t10469[] = {Value(0.45), ({ const Value t10470[] = {col_13566, Value((A3_13567 * 0.42))}; call(G.rgba_1122, undefined, t10470, uint32_t(2)); })}; invoke(t10468, NM(45), SITE(7015), t10469, uint32_t(2)); }); });
(void)({ const Value t10471 = g_13568; ({ const Value t10472[] = {Value(1.0), ({ const Value t10473[] = {col_13566, Value(0.0)}; call(G.rgba_1122, undefined, t10473, uint32_t(2)); })}; invoke(t10471, NM(45), SITE(7016), t10472, uint32_t(2)); }); });
(void)({ const Value t10474 = g_13568; set(c2_13552, NM(27), t10474, SITE(7017)); t10474; });
(void)({ const Value t10475 = c2_13552; ({ const Value t10476[] = {Value((-rx_13564)), Value((-rx_13564)), Value((rx_13564 * 2.0)), Value((rx_13564 * 2.0))}; invoke(t10475, NM(46), SITE(7018), t10476, uint32_t(4)); }); });
(void)({ const Value t10477 = c2_13552; invoke(t10477, NM(40), SITE(7019), nullptr, uint32_t(0)); });
return undefined;
}
// f3 30777
double f796(double s2_13777, Value q2_13770, Value p_13769) { 
return ({ Value t10990 = ({ Value t10987 = get(q2_13770, NM(8), SITE(7442)); add(t10987, Value(({ double t10986 = std::tan(num(get(q2_13770, NM(126), SITE(7443)))); (t10986 * (s2_13777 - num(get(q2_13770, NM(78), SITE(7444))))); }))); }); (num(t10990) - num(({ Value t10989 = get(p_13769, NM(8), SITE(7445)); add(t10989, Value(({ double t10988 = std::tan(num(get(p_13769, NM(126), SITE(7446)))); (t10988 * (s2_13777 - num(get(p_13769, NM(78), SITE(7447))))); }))); }))); });
}
// figure2 34692
Value f815(Value c2_14035, Value x_14036, Value y_14037, Value m3_14038, Value o_14039) { Globals& G = *now_; if (missing(o_14039)) o_14039 = Value(object()); 
Value k_14040 = ({ const Value t11519 = get(o_14039, NM(164), SITE(7794)); truthy(t11519) ? t11519 : Value(1.0); }); double M7_14041 = (num(m3_14038) * num(k_14040)); double w_14042 = (1.0 / M7_14041); Value t_14043 = ({ const Value t11521 = ({ const Value t11520 = get(o_14039, NM(153), SITE(7795)); !t11520.none() ? t11520 : get(o_14039, NM(154), SITE(7796)); }); !t11521.none() ? t11521 : Value(0.0); }); Value tint4_14044 = ({ const Value t11522 = get(o_14039, NM(318), SITE(7797)); truthy(t11522) ? t11522 : Value(function(w816, "", 1, {}, 2)); }); Value line10_14045 = ({ const Value t11523 = get(o_14039, NM(49), SITE(7798)); truthy(t11523) ? t11523 : TX(84); }); bool going2_14046 = ({ Value t11524 = get(o_14039, NM(142), SITE(7799)); !equal(t11524, ({ 0.0; undefined; })); }); Value P15_14047 = ({ Obj* t11525 = object(3); copyInto(t11525, ({ const Value t11528 = ({ const Value t11527 = ({ Value t11526 = G.POSES_1314; element(t11526, get(o_14039, NM(144), SITE(7800))); }); truthy(t11527) ? t11527 : get(G.POSES_1314, NM(831), SITE(7801)); }); ({ const Value t11529[] = {t_14043, o_14039}; call(t11528, undefined, t11529, uint32_t(2)); }); })); copyInto(t11525, (truthy(get(o_14039, NM(539), SITE(7804))) ? made(SHAPE(148), {get(o_14039, NM(539), SITE(7802)), get(o_14039, NM(539), SITE(7803))}) : Value(0.0))); copyInto(t11525, get(o_14039, NM(832), SITE(7805))); Value{t11525}; }); bool big4_14048 = (M7_14041 > 9.0);
if (going2_14046) {
{
Value a2_14086 = get(o_14039, NM(142), SITE(7806)); Value s2_14087 = ({ const Value t11530[] = {a2_14086}; call(G.sin2_1299, undefined, t11530, uint32_t(1)); }); double run9_14088 = (truthy(get(o_14039, NM(362), SITE(7807))) ? 1.0 : 0.0);

(void)({ const Value t11531 = listed({f817(a2_14086, run9_14088), f817(add(a2_14086, G.PI3_1304), run9_14088)}); set(P15_14047, NM(202), t11531, SITE(7808)); t11531; });
(void)({ const double t11535 = (({ Value t11534 = ({ const Value t11532 = get(o_14039, NM(833), SITE(7809)); truthy(t11532) ? t11532 : Value(0.9); }); (num(t11534) - (0.02 * num(({ const Value t11533[] = {s2_14087}; call(G.abs_1301, undefined, t11533, uint32_t(1)); })))); }) - (truthy(run9_14088) ? 0.04 : 0.0)); set(P15_14047, NM(203), Value(t11535), SITE(7810)); t11535; });
(void)({ const double t11538 = (truthy(run9_14088) ? (0.06 * num(({ const Value t11536[] = {({ const Value t11537[] = {a2_14086}; call(G.cos2_1300, undefined, t11537, uint32_t(1)); })}; call(G.abs_1301, undefined, t11536, uint32_t(1)); }))) : 0.0); set(P15_14047, NM(614), Value(t11538), SITE(7811)); t11538; });
(void)({ const double t11539 = 0.0; set(P15_14047, NM(834), Value(t11539), SITE(7812)); t11539; });
(void)({ const double t11540 = 0.0; set(P15_14047, NM(582), Value(t11540), SITE(7813)); t11540; });
(void)({ const double t11541 = 0.0; set(P15_14047, NM(694), Value(t11541), SITE(7814)); t11541; });
if (!truthy(get(o_14039, NM(710), SITE(7815)))) {
{
(void)({ const Value t11543 = (truthy(run9_14088) ? listed({Value((0.18 - (0.2 * num(s2_14087)))), Value(((-0.22) + (0.08 * num(s2_14087))))}) : listed({Value(((-0.02) - (num(s2_14087) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11542[] = {s2_14087}; call(G.abs_1301, undefined, t11542, uint32_t(1)); })))))})); set(P15_14047, NM(121), t11543, SITE(7816)); t11543; });
(void)({ const Value t11545 = (truthy(run9_14088) ? listed({Value((0.14 + (0.2 * num(s2_14087)))), Value(((-0.22) - (0.08 * num(s2_14087))))}) : listed({Value((0.02 + (num(s2_14087) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11544[] = {s2_14087}; call(G.abs_1301, undefined, t11544, uint32_t(1)); })))))})); set(P15_14047, NM(192), t11545, SITE(7817)); t11545; });
(void)({ const double t11546 = (truthy(run9_14088) ? 0.24 : 0.05); set(P15_14047, NM(605), Value(t11546), SITE(7818)); t11546; });
(void)({ const double t11547 = 0.0; set(P15_14047, NM(807), Value(t11547), SITE(7819)); t11547; });
}
} else {
(void)({ const double t11549 = ((num(({ const Value t11548 = get(P15_14047, NM(605), SITE(7820)); truthy(t11548) ? t11548 : Value(0.0); })) * 0.6) + 0.04); set(P15_14047, NM(605), Value(t11549), SITE(7821)); t11549; });
}
(void)({ const double t11550 = 0.0; set(P15_14047, NM(7), Value(t11550), SITE(7822)); t11550; });
if (truthy(get(o_14039, NM(835), SITE(7823)))) {
(void)({ const Value t11551 = P15_14047; const Value t11553 = get(t11551, NM(605), SITE(7824)); const Value t11554 = add(t11553, Value((0.1 * num(({ const Value t11555[] = {Value(0.0), s2_14087}; call(G.max2_1302, undefined, t11555, uint32_t(2)); }))))); set(t11551, NM(605), t11554, SITE(7825)); t11554; });
}
if (truthy(get(o_14039, NM(836), SITE(7826)))) {
(void)({ const Value t11556 = P15_14047; const Value t11558 = get(t11556, NM(614), SITE(7827)); const Value t11559 = add(t11558, Value((((truthy(run9_14088) ? 0.2 : 0.11) * num(s2_14087)) * num(s2_14087)))); set(t11556, NM(614), t11559, SITE(7828)); t11559; });
}
}
}
if (truthy(({ const Value t11561 = ({ const Value t11560 = get(o_14039, NM(87), SITE(7829)); !truthy(t11560) ? t11560 : Value(!truthy(get(P15_14047, NM(582), SITE(7830)))); }); !truthy(t11561) ? t11561 : Value(!truthy(get(P15_14047, NM(834), SITE(7831)))); }))) {
{
(void)({ const Value t11564 = ({ Value t11563 = ({ const Value t11562 = get(P15_14047, NM(605), SITE(7832)); truthy(t11562) ? t11562 : Value(0.0); }); add(t11563, Value((0.15 * num(get(o_14039, NM(87), SITE(7833)))))); }); set(P15_14047, NM(605), t11564, SITE(7834)); t11564; });
(void)({ const double t11567 = ({ Value t11566 = ({ const Value t11565 = get(P15_14047, NM(807), SITE(7835)); truthy(t11565) ? t11565 : Value(0.0); }); (num(t11566) - (0.04 * num(get(o_14039, NM(87), SITE(7836))))); }); set(P15_14047, NM(807), Value(t11567), SITE(7837)); t11567; });
if (less(({ const Value t11568 = get(P15_14047, NM(203), SITE(7838)); !t11568.none() ? t11568 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t11571 = ({ Value t11570 = ({ const Value t11569 = get(P15_14047, NM(203), SITE(7839)); !t11569.none() ? t11569 : Value(0.9); }); (num(t11570) - (0.04 * num(get(o_14039, NM(87), SITE(7840))))); }); set(P15_14047, NM(203), Value(t11571), SITE(7841)); t11571; });
(void)({ const double t11574 = ({ Value t11573 = ({ const Value t11572 = get(P15_14047, NM(7), SITE(7842)); truthy(t11572) ? t11572 : Value(0.0); }); (num(t11573) - (0.05 * num(get(o_14039, NM(87), SITE(7843))))); }); set(P15_14047, NM(7), Value(t11574), SITE(7844)); t11574; });
}
}
}
}
if (truthy(({ const Value t11579 = ({ const Value t11578 = ({ const Value t11577 = ({ const Value t11575 = G.DRINK_1318; ({ const Value t11576[] = {get(o_14039, NM(58), SITE(7845))}; invoke(t11575, NM(58), SITE(7846), t11576, uint32_t(1)); }); }); !truthy(t11577) ? t11577 : Value(!truthy(get(o_14039, NM(710), SITE(7847)))); }); !truthy(t11578) ? t11578 : Value(!truthy(get(o_14039, NM(832), SITE(7848)))); }); !truthy(t11579) ? t11579 : Value(less(element(get(P15_14047, NM(121), SITE(7849)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t11581 = listed({Value(0.27), Value(((-0.28) + (going2_14046 ? (0.02 * num(({ const Value t11580[] = {Value((num(get(o_14039, NM(142), SITE(7850))) * 2.0))}; call(G.sin2_1299, undefined, t11580, uint32_t(1)); }))) : 0.0)))}); set(P15_14047, NM(121), t11581, SITE(7851)); t11581; });
}
if (truthy(get(o_14039, NM(620), SITE(7852)))) {
(void)({ const Value t11582 = get(o_14039, NM(620), SITE(7853)); set(P15_14047, NM(121), t11582, SITE(7854)); t11582; });
}
if (truthy(get(o_14039, NM(837), SITE(7855)))) {
(void)({ const Value t11583 = get(o_14039, NM(837), SITE(7856)); set(P15_14047, NM(192), t11583, SITE(7857)); t11583; });
}
Value h4_14049 = ({ const Value t11584 = get(P15_14047, NM(203), SITE(7858)); !t11584.none() ? t11584 : Value(0.9); }); Value hx7_14050 = ({ const Value t11585 = get(P15_14047, NM(7), SITE(7859)); truthy(t11585) ? t11585 : Value(0.0); }); Value lean5_14051 = ({ const Value t11586 = get(P15_14047, NM(605), SITE(7860)); truthy(t11586) ? t11586 : Value(0.0); }); Value ls_14052 = ({ const Value t11587[] = {lean5_14051}; call(G.sin2_1299, undefined, t11587, uint32_t(1)); }); Value lc_14053 = ({ const Value t11588[] = {lean5_14051}; call(G.cos2_1300, undefined, t11588, uint32_t(1)); }); Value hip_14054 = listed({hx7_14050, h4_14049}); Value S37_14055 = listed({add(hx7_14050, Value((num(ls_14052) * 0.52))), add(h4_14049, Value((num(lc_14053) * 0.52)))}); Value tr_14057 = ({ const Value t11589[] = {({ const Value t11590 = get(o_14039, NM(98), SITE(7861)); truthy(t11590) ? t11590 : TX(151); })}; call(tint4_14044, undefined, t11589, uint32_t(1)); }); Value tp_14058 = ({ const Value t11591[] = {({ const Value t11592 = get(o_14039, NM(92), SITE(7862)); truthy(t11592) ? t11592 : TX(679); })}; call(tint4_14044, undefined, t11591, uint32_t(1)); }); Value skin4_14059 = ({ const Value t11594 = ({ const Value t11593 = get(o_14039, NM(838), SITE(7863)); truthy(t11593) ? t11593 : tint4_14044; }); ({ const Value t11595[] = {({ const Value t11596 = get(o_14039, NM(90), SITE(7864)); truthy(t11596) ? t11596 : TX(461); })}; call(t11594, undefined, t11595, uint32_t(1)); }); }); Value shoe_14060 = ({ const Value t11597[] = {({ const Value t11598 = get(o_14039, NM(163), SITE(7865)); truthy(t11598) ? t11598 : TX(73); })}; call(tint4_14044, undefined, t11597, uint32_t(1)); });
(void)({ const Value t11599 = c2_14035; invoke(t11599, NM(35), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t11600 = c2_14035; ({ const Value t11601[] = {x_14036, y_14037}; invoke(t11600, NM(201), SITE(7867), t11601, uint32_t(2)); }); });
(void)({ const Value t11602 = c2_14035; ({ const Value t11603[] = {Value((num(({ const Value t11604 = get(o_14039, NM(145), SITE(7868)); truthy(t11604) ? t11604 : Value(1.0); })) * M7_14041)), Value((-M7_14041))}; invoke(t11602, NM(176), SITE(7869), t11603, uint32_t(2)); }); });
if (truthy(({ const Value t11606 = ({ const Value t11605 = get(P15_14047, NM(614), SITE(7870)); truthy(t11605) ? t11605 : get(P15_14047, NM(8), SITE(7871)); }); truthy(t11606) ? t11606 : get(o_14039, NM(839), SITE(7872)); }))) {
(void)({ const Value t11607 = c2_14035; ({ const Value t11608[] = {Value(0.0), ({ Value t11613 = ({ Value t11611 = ({ const Value t11609 = get(P15_14047, NM(614), SITE(7873)); truthy(t11609) ? t11609 : Value(0.0); }); add(t11611, ({ const Value t11610 = get(P15_14047, NM(8), SITE(7874)); truthy(t11610) ? t11610 : Value(0.0); })); }); add(t11613, Value((num(({ const Value t11612 = get(o_14039, NM(839), SITE(7875)); truthy(t11612) ? t11612 : Value(0.0); })) / num(k_14040)))); })}; invoke(t11607, NM(201), SITE(7876), t11608, uint32_t(2)); }); });
}
if (truthy(get(P15_14047, NM(834), SITE(7877)))) {
{
(void)({ const Value t11614 = c2_14035; ({ const Value t11615[] = {Value(0.0), h4_14049}; invoke(t11614, NM(201), SITE(7878), t11615, uint32_t(2)); }); });
(void)({ const Value t11616 = c2_14035; ({ const Value t11617[] = {Value((-num(get(P15_14047, NM(834), SITE(7879)))))}; invoke(t11616, NM(629), SITE(7880), t11617, uint32_t(1)); }); });
(void)({ const Value t11618 = c2_14035; ({ const Value t11619[] = {Value(0.0), Value((-num(h4_14049)))}; invoke(t11618, NM(201), SITE(7881), t11619, uint32_t(2)); }); });
}
}
(void)({ const Value t11621 = ({ const Value t11620 = TX(91); set(c2_14035, NM(177), t11620, SITE(7882)); t11620; }); set(c2_14035, NM(178), t11621, SITE(7883)); t11621; });
Box* few2_14061 = box(Value(((M7_14041 < 14.0) && !truthy(get(o_14039, NM(836), SITE(7884))))));
Value got_14062 = Value(array());
Value bone2_14065 = Value(function(w826, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_14061), 0), got_14062, c2_14035, Value(big4_14048), line10_14045, Value(w_14042)}, 2));

Value area5_14067 = Value(function(w830, "area5", 2, {c2_14035, Value(big4_14048), line10_14045, Value(w_14042), got_14062}, 2)); Value disc_14068 = Value(function(w832, "disc", 4, {Value(reinterpret_cast<uint64_t>(few2_14061), 0), got_14062, c2_14035, Value(big4_14048), line10_14045, Value(w_14042)}, 2));
Value kit5_14069 = made(SHAPE(149), {c2_14035, Value(w_14042), t_14043, tint4_14044, line10_14045, bone2_14065, area5_14067, disc_14068, S37_14055, hip_14054, lean5_14051, o_14039, P15_14047, ({ const Value t11622 = get(o_14039, NM(154), SITE(7885)); truthy(t11622) ? t11622 : Value(0.0); })}); Value fat_14070 = ({ const Value t11623 = get(o_14039, NM(166), SITE(7886)); truthy(t11623) ? t11623 : Value(0.0); }); Value f3_14071 = ({ const Value t11624 = get(P15_14047, NM(202), SITE(7887)); truthy(t11624) ? t11624 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_14072 = get(o_14039, NM(94), SITE(7888));

Value R5_14074 = ({ Value t11625 = get(P15_14047, NM(121), SITE(7889)); f818(t11625, G.D4_1312, S37_14055); }); Value L5_14075 = ({ Value t11626 = get(P15_14047, NM(192), SITE(7890)); f818(t11626, G.E_1313, S37_14055); }); Value sleeve2_14076 = (truthy(get(o_14039, NM(305), SITE(7891))) ? skin4_14059 : tp_14058);
if (truthy(({ const Value t11627 = get(o_14039, NM(169), SITE(7892)); !truthy(t11627) ? t11627 : get(o_14039, NM(836), SITE(7893)); }))) {
(void)({ Value t11630 = listed({listed({Value(({ double t11628 = (num(element(hip_14054, 0.0)) - 0.14); (t11628 + (num(ls_14052) * 0.1)); })), add(h4_14049, Value(0.17))}), listed({Value((num(element(S37_14055, 0.0)) - 0.15)), Value((num(element(S37_14055, 1.0)) - 0.07))})}); f826(t11630, Value(0.085), ({ const Value t11629[] = {get(o_14039, NM(169), SITE(7894))}; call(tint4_14044, undefined, t11629, uint32_t(1)); }), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
} else {
if (truthy(get(o_14039, NM(169), SITE(7895)))) {
(void)({ Value t11633 = listed({listed({Value(({ double t11631 = (num(element(hip_14054, 0.0)) - 0.17); (t11631 + (num(ls_14052) * 0.1)); })), add(h4_14049, Value(0.16))}), listed({Value((num(element(S37_14055, 0.0)) - 0.19)), Value((num(element(S37_14055, 1.0)) - 0.06))})}); f826(t11633, Value(0.2), ({ const Value t11632[] = {get(o_14039, NM(169), SITE(7896))}; call(tint4_14044, undefined, t11632, uint32_t(1)); }), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
}
}
if (truthy(get(o_14039, NM(841), SITE(7897)))) {
(void)({ Value t11637 = listed({listed({add(element(S37_14055, 0.0), Value(0.04)), add(element(S37_14055, 1.0), Value(0.05))}), listed({Value((num(element(S37_14055, 0.0)) - 0.12)), add(element(S37_14055, 1.0), Value(0.02))}), listed({Value(({ double t11635 = (num(element(S37_14055, 0.0)) - 0.34); (t11635 - (0.05 * num(({ const Value t11634[] = {Value((num(t_14043) * 6.0))}; call(G.sin2_1299, undefined, t11634, uint32_t(1)); })))); })), Value((num(h4_14049) - 0.3))}), listed({add(hx7_14050, Value(0.02)), Value((num(h4_14049) - 0.36))})}); f830(t11637, ({ const Value t11636[] = {get(o_14039, NM(841), SITE(7898))}; call(tint4_14044, undefined, t11636, uint32_t(1)); }), undefined, c2_14035, big4_14048, line10_14045, w_14042, got_14062); });
}
(void)f833(element(f3_14071, 1.0), Value(true), hx7_14050, h4_14049, P15_14047, going2_14046, bone2_14065, shorts_14072, o_14039, skin4_14059, tr_14057, big4_14048, tint4_14044, shoe_14060, few2_14061, got_14062, c2_14035, line10_14045, w_14042);
Value Lh_14078 = f834(L5_14075, Value(true), S37_14055, P15_14047, bone2_14065, o_14039, skin4_14059, sleeve2_14076, tp_14058, big4_14048, tint4_14044, M7_14041, disc_14068, few2_14061, got_14062, c2_14035, line10_14045, w_14042);
if (truthy(get(o_14039, NM(842), SITE(7899)))) {
(void)f825(Value(function(w835, "", 0, {kit5_14069, o_14039, Lh_14078}, 2)), few2_14061, got_14062, c2_14035, big4_14048, w_14042, line10_14045);
}
(void)f833(element(f3_14071, 0.0), undefined, hx7_14050, h4_14049, P15_14047, going2_14046, bone2_14065, shorts_14072, o_14039, skin4_14059, tr_14057, big4_14048, tint4_14044, shoe_14060, few2_14061, got_14062, c2_14035, line10_14045, w_14042);
(void)({ Value t11638 = listed({listed({hx7_14050, add(h4_14049, Value(0.02))}), listed({element(S37_14055, 0.0), Value((num(element(S37_14055, 1.0)) - 0.04))})}); f826(t11638, Value((0.21 + (num(fat_14070) * 0.16))), tp_14058, few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
if (less(fat_14070, Value(0.0), 1)) {
(void)({ Value t11639 = add(add(hx7_14050, Value((num(ls_14052) * 0.16))), Value(0.05)); Value t11640 = add(h4_14049, Value(0.16)); f832(t11639, t11640, Value((0.13 + (num(fat_14070) * 0.09))), tp_14058, Value(false), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
}
Value ts_14079 = (truthy(get(o_14039, NM(836), SITE(7901))) ? ({ const Value t11641[] = {get(o_14039, NM(843), SITE(7900))}; call(tint4_14044, undefined, t11641, uint32_t(1)); }) : tr_14057); Value U2_14080 = get(o_14039, NM(836), SITE(7902));
if (truthy(({ const Value t11642 = U2_14080; !truthy(t11642) ? t11642 : Value(big4_14048); }))) {
{
if (truthy(get(U2_14080, NM(844), SITE(7903)))) {
(void)({ Value t11646 = listed({listed({Value(({ Value t11643 = element(S37_14055, 0.0); (num(t11643) - (num(ls_14052) * 0.08)); })), Value(({ Value t11644 = element(S37_14055, 1.0); (num(t11644) - (0.1 * num(lc_14053))); }))}), listed({element(S37_14055, 0.0), Value((num(element(S37_14055, 1.0)) - 0.03))})}); double t11647 = (0.19 + (num(fat_14070) * 0.1)); f828(t11646, t11647, ({ const Value t11645[] = {get(U2_14080, NM(844), SITE(7904))}; call(tint4_14044, undefined, t11645, uint32_t(1)); }), c2_14035, w_14042); });
}
if (truthy(get(U2_14080, NM(845), SITE(7905)))) {
for (Walk t11648(listed({Value(0.16), Value(0.27), Value(0.38)})); t11648.next();) { Value e_14148 = t11648.now();
(void)f828(listed({listed({Value((num(add(hx7_14050, Value((num(ls_14052) * num(e_14148))))) - 0.09)), add(h4_14049, Value((num(lc_14053) * num(e_14148))))}), listed({add(add(hx7_14050, Value((num(ls_14052) * num(e_14148)))), Value(0.1)), add(h4_14049, Value((num(lc_14053) * num(e_14148))))})}), (0.7 * w_14042), line10_14045, c2_14035, w_14042);
}
}
if (truthy(get(U2_14080, NM(846), SITE(7906)))) {
(void)f828(listed({listed({Value((num(hx7_14050) - 0.1)), add(h4_14049, Value(0.02))}), listed({add(hx7_14050, Value(0.12)), add(h4_14049, Value(0.02))})}), 0.03, tr_14057, c2_14035, w_14042);
}
}
}
if (truthy(get(o_14039, NM(95), SITE(7907)))) {
{
double n4_14149 = (truthy(get(P15_14047, NM(582), SITE(7908))) ? 0.0 : 1.0); Value ft_14150 = ({ const Value t11649 = f3_14071; ({ const Value t11650[] = {Value(function(w836, "", 1, {}, 2))}; invoke(t11649, NM(16), SITE(7909), t11650, uint32_t(1)); }); }); Value l_14151 = get(o_14039, NM(95), SITE(7910));
if (less(h4_14049, Value(0.7), 0)) {
(void)f830(listed({listed({Value((num(hx7_14050) - 0.12)), add(h4_14049, Value(0.1))}), listed({add(hx7_14050, Value(0.1)), add(h4_14049, Value(0.1))}), listed({Value((num(({ Arr* t11651 = array(1); spread(t11651, ft_14150); const Value t11651r = call(G.max2_1302, undefined, t11651->a, uint32_t(t11651->n)); keep(t11651); t11651r; })) - 0.02)), Value((num(h4_14049) - 0.02))}), listed({Value((num(({ Arr* t11652 = array(1); spread(t11652, ft_14150); const Value t11652r = call(G.max2_1302, undefined, t11652->a, uint32_t(t11652->n)); keep(t11652); t11652r; })) - 0.02)), ({ const Value t11653[] = {Value(0.06), Value((num(h4_14049) - 0.34))}; call(G.max2_1302, undefined, t11653, uint32_t(2)); })}), listed({Value((num(hx7_14050) - 0.06)), Value((num(h4_14049) - 0.14))})}), ts_14079, undefined, c2_14035, big4_14048, line10_14045, w_14042, got_14062);
} else {
if (truthy(n4_14149)) {
(void)f830(listed({listed({Value((num(hx7_14050) - 0.1)), add(h4_14049, Value(0.1))}), listed({add(hx7_14050, Value(0.1)), add(h4_14049, Value(0.1))}), listed({({ const Value t11654[] = {add(hx7_14050, Value(0.12)), Value(((num(({ Arr* t11655 = array(1); spread(t11655, ft_14150); const Value t11655r = call(G.max2_1302, undefined, t11655->a, uint32_t(t11655->n)); keep(t11655); t11655r; })) * num(l_14151)) + 0.1))}; call(G.max2_1302, undefined, t11654, uint32_t(2)); }), Value((num(h4_14049) - (0.75 * num(l_14151))))}), listed({({ const Value t11656[] = {Value((num(hx7_14050) - 0.12)), Value(((num(({ Arr* t11657 = array(1); spread(t11657, ft_14150); const Value t11657r = call(G.min2_1303, undefined, t11657->a, uint32_t(t11657->n)); keep(t11657); t11657r; })) * num(l_14151)) - 0.1))}; call(G.min2_1303, undefined, t11656, uint32_t(2)); }), Value((num(h4_14049) - (0.75 * num(l_14151))))})}), ts_14079, undefined, c2_14035, big4_14048, line10_14045, w_14042, got_14062);
}
}
}
}
if (truthy(get(o_14039, NM(847), SITE(7911)))) {
{
(void)({ Value t11659 = listed({listed({add(hx7_14050, Value(0.01)), add(h4_14049, Value(0.14))}), listed({element(S37_14055, 0.0), Value((num(element(S37_14055, 1.0)) - 0.06))})}); double t11660 = (0.23 + (num(fat_14070) * 0.16)); f826(t11659, Value(t11660), ({ const Value t11658[] = {get(o_14039, NM(847), SITE(7912))}; call(tint4_14044, undefined, t11658, uint32_t(1)); }), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11662 = ({ const Value t11661[] = {TX(680)}; call(tint4_14044, undefined, t11661, uint32_t(1)); }); set(c2_14035, NM(179), t11662, SITE(7913)); t11662; });
(void)({ const double t11663 = 0.03; set(c2_14035, NM(183), Value(t11663), SITE(7914)); t11663; });
(void)({ const Value t11664 = c2_14035; invoke(t11664, NM(180), SITE(7915), nullptr, uint32_t(0)); });
(void)({ const Value t11665 = c2_14035; ({ const Value t11666[] = {Value((num(hx7_14050) - 0.1)), add(h4_14049, Value(0.26))}; invoke(t11665, NM(187), SITE(7916), t11666, uint32_t(2)); }); });
(void)({ const Value t11667 = c2_14035; ({ const Value t11668[] = {add(hx7_14050, Value(0.13)), add(h4_14049, Value(0.26))}; invoke(t11667, NM(186), SITE(7917), t11668, uint32_t(2)); }); });
(void)({ const Value t11669 = c2_14035; invoke(t11669, NM(184), SITE(7918), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11671 = ({ const Value t11670 = get(o_14039, NM(848), SITE(7919)); !truthy(t11670) ? t11670 : Value(less(h4_14049, Value(0.7), 0)); }); !truthy(t11671) ? t11671 : Value(!truthy(get(P15_14047, NM(582), SITE(7920)))); }))) {
(void)({ Value t11673 = listed({listed({add(hx7_14050, Value(0.02)), add(h4_14049, Value(0.36))}), listed({add(hx7_14050, Value(0.13)), add(h4_14049, Value(0.34))}), listed({add(hx7_14050, Value(0.15)), add(h4_14049, Value(0.09))}), listed({add(hx7_14050, Value(0.38)), add(h4_14049, Value(0.07))}), listed({add(hx7_14050, Value(0.4)), Value((num(h4_14049) - 0.12))}), listed({add(hx7_14050, Value(0.05)), Value((num(h4_14049) - 0.02))})}); f830(t11673, ({ const Value t11672[] = {get(o_14039, NM(848), SITE(7921))}; call(tint4_14044, undefined, t11672, uint32_t(1)); }), undefined, c2_14035, big4_14048, line10_14045, w_14042, got_14062); });
} else {
if (truthy(get(o_14039, NM(848), SITE(7922)))) {
(void)({ Value t11676 = listed({listed({add(hx7_14050, Value(0.02)), add(h4_14049, Value(0.36))}), listed({add(hx7_14050, Value(0.13)), add(h4_14049, Value(0.34))}), listed({({ Value t11674 = add(hx7_14050, Value(0.15)); add(t11674, Value((less(element(element(f3_14071, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_14049) - 0.26))}), listed({add(hx7_14050, Value(0.02)), Value((num(h4_14049) - 0.28))})}); f830(t11676, ({ const Value t11675[] = {get(o_14039, NM(848), SITE(7923))}; call(tint4_14044, undefined, t11675, uint32_t(1)); }), undefined, c2_14035, big4_14048, line10_14045, w_14042, got_14062); });
}
}
if (truthy(get(o_14039, NM(849), SITE(7924)))) {
{
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11678 = ({ const Value t11677[] = {get(o_14039, NM(849), SITE(7925))}; call(tint4_14044, undefined, t11677, uint32_t(1)); }); set(c2_14035, NM(179), t11678, SITE(7926)); t11678; });
(void)({ const double t11679 = 0.045; set(c2_14035, NM(183), Value(t11679), SITE(7927)); t11679; });
(void)({ const Value t11680 = c2_14035; invoke(t11680, NM(180), SITE(7928), nullptr, uint32_t(0)); });
(void)({ const Value t11681 = c2_14035; ({ const Value t11682[] = {Value((num(hx7_14050) - 0.1)), add(h4_14049, Value(0.03))}; invoke(t11681, NM(187), SITE(7929), t11682, uint32_t(2)); }); });
(void)({ const Value t11683 = c2_14035; ({ const Value t11684[] = {add(hx7_14050, Value(0.12)), add(h4_14049, Value(0.03))}; invoke(t11683, NM(186), SITE(7930), t11684, uint32_t(2)); }); });
(void)({ const Value t11685 = c2_14035; invoke(t11685, NM(184), SITE(7931), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14039, NM(850), SITE(7932)))) {
{
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11687 = ({ const Value t11686[] = {get(o_14039, NM(850), SITE(7933))}; call(tint4_14044, undefined, t11686, uint32_t(1)); }); set(c2_14035, NM(179), t11687, SITE(7934)); t11687; });
(void)({ const double t11688 = 0.035; set(c2_14035, NM(183), Value(t11688), SITE(7935)); t11688; });
(void)({ const Value t11689 = c2_14035; invoke(t11689, NM(180), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const Value t11690 = c2_14035; ({ const Value t11691[] = {add(element(S37_14055, 0.0), Value(0.09)), Value((num(element(S37_14055, 1.0)) - 0.06))}; invoke(t11690, NM(187), SITE(7937), t11691, uint32_t(2)); }); });
(void)({ const Value t11692 = c2_14035; ({ const Value t11693[] = {add(hx7_14050, Value(0.12)), add(h4_14049, Value(0.16))}; invoke(t11692, NM(186), SITE(7938), t11693, uint32_t(2)); }); });
(void)({ const Value t11694 = c2_14035; invoke(t11694, NM(184), SITE(7939), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14039, NM(851), SITE(7940)))) {
(void)({ Value t11696 = add(element(S37_14055, 0.0), Value(0.07)); double t11697 = (num(element(S37_14055, 1.0)) - 0.16); f832(t11696, Value(t11697), Value(0.028), ({ const Value t11695[] = {TX(681)}; call(tint4_14044, undefined, t11695, uint32_t(1)); }), Value(false), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
}
if ((((((M7_14041 > G.NEAR3_1317) && !truthy(U2_14080)) && !truthy(get(o_14039, NM(848), SITE(7941)))) && !truthy(get(o_14039, NM(847), SITE(7942)))) && !truthy(get(P15_14047, NM(582), SITE(7943))))) {
{
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
double e_14154 = (0.105 + (num(fat_14070) * 0.08));
(void)f838(listed({f837(0.52, (-0.06), hx7_14050, ls_14052, lc_14053, h4_14049), f837(0.535, 0.07, hx7_14050, ls_14052, lc_14053, h4_14049)}), 0.055, tp_14058, c2_14035);
(void)f838(listed({f837(0.5, (-0.075), hx7_14050, ls_14052, lc_14053, h4_14049), f837(0.515, 0.085, hx7_14050, ls_14052, lc_14053, h4_14049)}), (0.8 * w_14042), line10_14045, c2_14035);
if (truthy(({ const Value t11698 = get(o_14039, NM(101), SITE(7944)); truthy(t11698) ? t11698 : get(o_14039, NM(305), SITE(7945)); }))) {
{
(void)f838(listed({f837(0.44, (e_14154 * 0.72), hx7_14050, ls_14052, lc_14053, h4_14049), f837(0.36, (e_14154 * 0.8), hx7_14050, ls_14052, lc_14053, h4_14049)}), (0.8 * w_14042), line10_14045, c2_14035);
}
} else {
{
(void)f838(listed({f837(0.51, (e_14154 * 0.55), hx7_14050, ls_14052, lc_14053, h4_14049), f837(0.02, (e_14154 * 0.72), hx7_14050, ls_14052, lc_14053, h4_14049)}), (0.9 * w_14042), line10_14045, c2_14035);
(void)f838(listed({f837(0.17, (-0.01), hx7_14050, ls_14052, lc_14053, h4_14049), f837(0.09, (e_14154 * 0.45), hx7_14050, ls_14052, lc_14053, h4_14049)}), (0.9 * w_14042), line10_14045, c2_14035);
}
}
if (!truthy(get(o_14039, NM(95), SITE(7946)))) {
(void)f838(listed({f837((-0.045), (-e_14154), hx7_14050, ls_14052, lc_14053, h4_14049), f837((-0.045), e_14154, hx7_14050, ls_14052, lc_14053, h4_14049)}), (0.8 * w_14042), line10_14045, c2_14035);
}
}
}
double n3_14081 = ({ double t11700 = (-num(({ const Value t11699 = get(P15_14047, NM(807), SITE(7947)); truthy(t11699) ? t11699 : Value(0.0); }))); (t11700 - (num(lean5_14051) * 0.55)); }); double R03_14082 = (0.115 * (less(k_14040, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_14083 = listed({Value(({ Value t11708 = ({ Value t11706 = ({ Value t11703 = add(({ Value t11701 = element(S37_14055, 0.0); add(t11701, Value((num(ls_14052) * 0.06))); }), Value(0.02)); add(t11703, Value((0.035 * num(({ const Value t11702 = get(o_14039, NM(87), SITE(7948)); truthy(t11702) ? t11702 : Value(0.0); }))))); }); add(t11706, Value((0.1 * num(({ const Value t11704[] = {Value((num(({ const Value t11705[] = {Value((-1.0)), lean5_14051}; call(G.max2_1302, undefined, t11705, uint32_t(2)); })) * 0.5))}; call(G.sin2_1299, undefined, t11704, uint32_t(1)); }))))); }); (num(t11708) - (0.06 * num(({ const Value t11707[] = {Value(n3_14081)}; call(G.sin2_1299, undefined, t11707, uint32_t(1)); })))); })), ({ Value t11710 = element(S37_14055, 1.0); add(t11710, Value((0.2 * num(({ const Value t11709[] = {Value(0.2), lc_14053}; call(G.max2_1302, undefined, t11709, uint32_t(2)); }))))); })});
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11711 = c2_14035; invoke(t11711, NM(35), SITE(7949), nullptr, uint32_t(0)); });
(void)({ const Value t11712 = c2_14035; ({ const Value t11713[] = {element(H6_14083, 0.0), element(H6_14083, 1.0)}; invoke(t11712, NM(201), SITE(7950), t11713, uint32_t(2)); }); });
(void)({ const Value t11714 = c2_14035; ({ const Value t11715[] = {Value(n3_14081)}; invoke(t11714, NM(629), SITE(7951), t11715, uint32_t(1)); }); });
if (!truthy(get(o_14039, NM(757), SITE(7952)))) {
(void)f825(Value(function(w840, "", 0, {kit5_14069, o_14039, Value(R03_14082), skin4_14059, tint4_14044}, 2)), few2_14061, got_14062, c2_14035, big4_14048, w_14042, line10_14045);
}
(void)({ const Value t11716 = c2_14035; invoke(t11716, NM(40), SITE(7953), nullptr, uint32_t(0)); });
if (truthy(U2_14080)) {
(void)({ const Value t11717[] = {kit5_14069, listed({add(({ Value t11718 = element(S37_14055, 0.0); add(t11718, Value((num(ls_14052) * 0.07))); }), Value(0.015)), add(({ Value t11720 = element(S37_14055, 1.0); add(t11720, Value((0.2 * num(({ const Value t11719[] = {Value(0.2), lc_14053}; call(G.max2_1302, undefined, t11719, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_14082 * 1.62)), tp_14058, ({ const Value t11721 = get(o_14039, NM(240), SITE(7954)); truthy(t11721) ? t11721 : Value(0.0); }), get(U2_14080, NM(224), SITE(7955))}; call(G.bubble_7068, undefined, t11717, uint32_t(6)); });
}
if (truthy(({ const Value t11724 = get(o_14039, NM(58), SITE(7956)); !truthy(t11724) ? t11724 : ({ const Value t11722 = G.BEFORE_1319; ({ const Value t11723[] = {get(o_14039, NM(58), SITE(7957))}; invoke(t11722, NM(58), SITE(7958), t11723, uint32_t(1)); }); }); }))) {
(void)f825(Value(function(w841, "", 0, {kit5_14069, o_14039, R5_14074, L5_14075}, 2)), few2_14061, got_14062, c2_14035, big4_14048, w_14042, line10_14045);
}
Value Rh_14084 = f834(R5_14074, undefined, S37_14055, P15_14047, bone2_14065, o_14039, skin4_14059, sleeve2_14076, tp_14058, big4_14048, tint4_14044, M7_14041, disc_14068, few2_14061, got_14062, c2_14035, line10_14045, w_14042);
if (truthy(({ const Value t11727 = get(o_14039, NM(58), SITE(7959)); !truthy(t11727) ? t11727 : Value(!truthy(({ const Value t11725 = G.BEFORE_1319; ({ const Value t11726[] = {get(o_14039, NM(58), SITE(7960))}; invoke(t11725, NM(58), SITE(7961), t11726, uint32_t(1)); }); }))); }))) {
(void)f825(Value(function(w842, "", 0, {kit5_14069, o_14039, Rh_14084, L5_14075}, 2)), few2_14061, got_14062, c2_14035, big4_14048, w_14042, line10_14045);
}
if (truthy(get(o_14039, NM(167), SITE(7962)))) {
(void)f825(Value(function(w843, "", 0, {kit5_14069, Rh_14084}, 2)), few2_14061, got_14062, c2_14035, big4_14048, w_14042, line10_14045);
}
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11728 = c2_14035; invoke(t11728, NM(40), SITE(7963), nullptr, uint32_t(0)); });
if (equal(get(o_14039, NM(58), SITE(7964)), TX(82))) {
{
Value d_14163 = ({ const Value t11729 = get(o_14039, NM(145), SITE(7965)); truthy(t11729) ? t11729 : Value(1.0); });
(void)({ const Value t11730 = c2_14035; invoke(t11730, NM(180), SITE(7966), nullptr, uint32_t(0)); });
(void)({ const Value t11731 = c2_14035; ({ const Value t11732[] = {add(x_14036, Value((((num(element(S37_14055, 0.0)) - 0.62) * M7_14041) * num(d_14163)))), Value((num(y_14037) - (num(add(element(S37_14055, 1.0), Value(0.5))) * M7_14041)))}; invoke(t11731, NM(187), SITE(7967), t11732, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_14035; ({ const Value t11734[] = {add(x_14036, Value(((num(element(S37_14055, 0.0)) * M7_14041) * num(d_14163)))), Value((num(y_14037) - (num(add(element(S37_14055, 1.0), Value(1.12))) * M7_14041))), add(x_14036, Value(((num(add(element(S37_14055, 0.0), Value(0.74))) * M7_14041) * num(d_14163)))), Value((num(y_14037) - (num(add(element(S37_14055, 1.0), Value(0.5))) * M7_14041)))}; invoke(t11733, NM(243), SITE(7968), t11734, uint32_t(4)); }); });
(void)({ const Value t11735 = c2_14035; invoke(t11735, NM(185), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t11738 = ({ const Value t11736[] = {({ const Value t11737 = get(o_14039, NM(171), SITE(7970)); truthy(t11737) ? t11737 : TX(83); })}; call(tint4_14044, undefined, t11736, uint32_t(1)); }); set(c2_14035, NM(27), t11738, SITE(7971)); t11738; });
(void)({ const Value t11739 = c2_14035; invoke(t11739, NM(182), SITE(7972), nullptr, uint32_t(0)); });
if (big4_14048) {
{
(void)({ const Value t11740 = line10_14045; set(c2_14035, NM(179), t11740, SITE(7973)); t11740; });
(void)({ const double t11741 = 0.8; set(c2_14035, NM(183), Value(t11741), SITE(7974)); t11741; });
(void)({ const Value t11742 = c2_14035; invoke(t11742, NM(184), SITE(7975), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// squeegee 35338
Value w879(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12350 = listed({listed({Value((num(x_14211) - 0.22)), Value((num(y_14212) - 0.16))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.05))})}); f848(t12350, 0.025, ({ const Value t12349[] = {TX(731)}; call(tint4_14203, undefined, t12349, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12352 = listed({listed({add(x_14211, Value(0.04)), add(y_14212, Value(0.13))}), listed({add(x_14211, Value(0.1)), Value((num(y_14212) - 0.06))})}); f848(t12352, 0.05, ({ const Value t12351[] = {TX(732)}; call(tint4_14203, undefined, t12351, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// hose 35343
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value w_14201 = c.fn->held_()[4]; const Value time_14210 = c.fn->held_()[5]; const Value line10_14204 = c.fn->held_()[6];   
(void)({ Value t12357 = listed({listed({Value((num(x_14211) - 0.4)), Value(0.02)}), listed({Value((num(x_14211) - 0.2)), Value((num(y_14212) - 0.4))}), listed({x_14211, y_14212}), listed({add(x_14211, Value(0.1)), add(y_14212, Value(0.04))})}); f848(t12357, 0.035, ({ const Value t12356[] = {TX(734)}; call(tint4_14203, undefined, t12356, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12359 = ({ const Value t12358[] = {TX(708)}; call(tint4_14203, undefined, t12358, uint32_t(1)); }); set(c2_14200, NM(179), t12359, SITE(8341)); t12359; });
(void)({ const Value t12361 = ({ const Value t12360[] = {Value(0.02), Value((0.9 * num(w_14201)))}; call(G.max2_1302, undefined, t12360, uint32_t(2)); }); set(c2_14200, NM(183), t12361, SITE(8342)); t12361; });
(void)({ const Value t12362 = c2_14200; invoke(t12362, NM(180), SITE(8343), nullptr, uint32_t(0)); });
{ double i_14246 = 0.0;
for (; (i_14246 < 6.0); (i_14246 = (i_14246 + 1.0))) {
{
Value u_14247 = f61(time_14210, 2.2, i_14246, Value(6.0), undefined); Value X_14248 = ({ Value t12364 = add(x_14211, Value(0.12)); add(t12364, Value((num(u_14247) * 1.3))); }); double Y_14249 = ({ Value t12366 = ({ Value t12365 = add(y_14212, Value(0.05)); add(t12365, Value((num(u_14247) * 0.25))); }); (num(t12366) - ((num(u_14247) * num(u_14247)) * 0.8)); });
(void)({ const Value t12367 = c2_14200; ({ const Value t12368[] = {X_14248, Value(Y_14249)}; invoke(t12367, NM(187), SITE(8344), t12368, uint32_t(2)); }); });
(void)({ const Value t12369 = c2_14200; ({ const Value t12370[] = {add(X_14248, Value(0.1)), Value((Y_14249 - 0.02))}; invoke(t12369, NM(186), SITE(8345), t12370, uint32_t(2)); }); });
}
} }
(void)({ const Value t12371 = c2_14200; invoke(t12371, NM(184), SITE(8346), nullptr, uint32_t(0)); });
return undefined;
}
// poly 40428
Value w1124(const Call& c) { (void)c; Value self = c.self;  const Value c2_15746 = c.fn->held_()[0]; const Value css12_15748 = c.fn->held_()[1]; const Value ink2_15744 = c.fn->held_()[2];  Value p_15771 = c[0]; Value fill_15772 = c[1]; Value t17496 = c[2]; if (t17496.undef()) t17496 = Value(true); Value stroke_15773 = t17496; Value t17497 = c[3]; if (t17497.undef()) t17497 = Value(1.0); Value al_15774 = t17497; 
(void)({ const Value t17498 = c2_15746; invoke(t17498, NM(180), SITE(11381), nullptr, uint32_t(0)); });
(void)({ const Value t17499 = p_15771; ({ const Value t17500[] = {Value(function(w1125, "", 2, {c2_15746, self}, 2))}; invoke(t17499, NM(21), SITE(11382), t17500, uint32_t(1)); }); });
(void)({ const Value t17501 = c2_15746; invoke(t17501, NM(185), SITE(11383), nullptr, uint32_t(0)); });
if (truthy(fill_15772)) {
{
(void)({ const Value t17503 = ({ const Value t17502[] = {fill_15772, al_15774}; call(css12_15748, undefined, t17502, uint32_t(2)); }); set(c2_15746, NM(27), t17503, SITE(11384)); t17503; });
(void)({ const Value t17504 = c2_15746; invoke(t17504, NM(182), SITE(11385), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_15773)) {
{
(void)({ const Value t17505 = ink2_15744; set(c2_15746, NM(179), t17505, SITE(11386)); t17505; });
(void)({ const double t17506 = 1.0; set(c2_15746, NM(183), Value(t17506), SITE(11387)); t17506; });
(void)({ const Value t17507 = c2_15746; invoke(t17507, NM(184), SITE(11388), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40518
Value w1141(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15824 = c.fn->held_()[0]; const Value i_15820 = c.fn->held_()[1]; const Value K2_15819 = c.fn->held_()[2]; const Value T6_15837 = c.fn->held_()[3]; const Value box11_15833 = c.fn->held_()[4]; const Value look7_15834 = c.fn->held_()[5]; const Value own9_15835 = c.fn->held_()[6]; const Value B13_15849 = c.fn->held_()[7];   
Value S37_15850 = ({ Value t17659 = G.SLABS_612; element(t17659, ({ const Value t17658[] = {get(get(world_15824, NM(79), SITE(11487)), NM(50), SITE(11488)), i_15820}; call(G.kindOf_647, undefined, t17658, uint32_t(2)); })); });
if (truthy(S37_15850)) { (void)f1088(K2_15819, i_15820, S37_15850, T6_15837, box11_15833);
 } else { (void)({ const Value t17661 = ({ const Value t17660 = get(look7_15834, NM(279), SITE(11489)); truthy(t17660) ? t17660 : get(own9_15835, NM(279), SITE(11490)); }); ({ const Value t17662[] = {K2_15819, i_15820, B13_15849, T6_15837, box11_15833}; call(t17661, undefined, t17662, uint32_t(5)); }); });
 }
return undefined;
}
// near14 41145
Value f1151(Value X_15941, Value i_15915) { Globals& G = *now_; 
return ({ const Value t17942[] = {Value((num(X_15941) - num(get(i_15915, NM(78), SITE(11709)))))}; call(G.tarmac_1467, undefined, t17942, uint32_t(1)); });
}
Value w1151(const Call& c) { (void)c; const Value i_15915 = c.fn->held_()[0]; return Value(f1151(c[0], i_15915)); }
// n 41928
Value w1241(const Call& c) { (void)c;     Value S37_16282 = c[0]; 
return ({ const Value t19130 = S37_16282; ({ const Value t19131[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t19130, NM(1090), SITE(12354), t19131, uint32_t(3)); }); });
}
// function 42121
Value w1285(const Call& c) { (void)c;   const Value S37_16358 = c.fn->held_()[0];  Value b_16364 = c[0]; 
return ({ const Value t19589 = b_16364; ({ const Value t19590[] = {({ const Value t19591 = S37_16358; ({ const Value t19592[] = {TX(1140), TX(1332), TX(974)}; invoke(t19591, NM(1090), SITE(12649), t19592, uint32_t(3)); }); }), Value(7.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t19589, NM(1093), SITE(12650), t19590, uint32_t(3)); }); });
}
// function 42412
Value w1328(const Call& c) { (void)c;   const Value s2_16455 = c.fn->held_()[0]; const Value S37_16450 = c.fn->held_()[1];  Value a2_16456 = c[0]; 
return (equal(a2_16456, s2_16455) ? ({ const Value t20180 = a2_16456; ({ const Value t20181[] = {TX(1088), Value(8.0), made(SHAPE(169), {TX(1352)})}; invoke(t20180, NM(1093), SITE(13081), t20181, uint32_t(3)); }); }) : ({ const Value t20182 = a2_16456; ({ const Value t20183[] = {({ const Value t20184 = S37_16450; ({ const Value t20185[] = {TX(1332), TX(1331), TX(1083), TX(1286)}; invoke(t20184, NM(1090), SITE(13082), t20185, uint32_t(4)); }); }), Value(8.0)}; invoke(t20182, NM(1093), SITE(13083), t20183, uint32_t(2)); }); }));
}
// function 42571
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16518 = c[0]; 
Value s2_16519 = ({ const Value t20524 = S37_16518; ({ const Value t20525[] = {TX(13), TX(9)}; invoke(t20524, NM(1090), SITE(13324), t20525, uint32_t(2)); }); }); Value a2_16520 = ({ const Value t20526 = S37_16518; ({ const Value t20527[] = {TX(1246), s2_16519}; invoke(t20526, NM(1091), SITE(13325), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = TX(1226); set(a2_16520, NM(58), t20528, SITE(13326)); t20528; });
(void)({ const Value t20530 = ({ const Value t20529 = TX(369); set(a2_16520, NM(144), t20529, SITE(13327)); t20529; }); set(a2_16520, NM(496), t20530, SITE(13328)); t20530; });
(void)({ const Value t20533 = ({ const Value t20531 = S37_16518; ({ const Value t20532[] = {TX(790), TX(1064), TX(1402)}; invoke(t20531, NM(1090), SITE(13329), t20532, uint32_t(3)); }); }); set(a2_16520, NM(171), t20533, SITE(13330)); t20533; });
(void)(co_await Each{({ const Value t20534 = a2_16520; ({ const Value t20535[] = {get(S37_16518, NM(7), SITE(13331)), get(S37_16518, NM(139), SITE(13332)), made(SHAPE(280), {Value(1.0), Value(true)})}; invoke(t20534, NM(1089), SITE(13333), t20535, uint32_t(3)); }); })});
if (truthy(({ const Value t20536 = S37_16518; ({ const Value t20537[] = {Value(0.5)}; invoke(t20536, NM(254), SITE(13334), t20537, uint32_t(1)); }); }))) {
{
Value b_16521 = ({ const Value t20538 = S37_16518; ({ const Value t20539[] = {TX(1246), (equal(s2_16519, TX(13)) ? TX(9) : TX(13))}; invoke(t20538, NM(1091), SITE(13335), t20539, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20540 = b_16521; ({ const Value t20541[] = {({ Value t20542 = get(S37_16518, NM(7), SITE(13336)); add(t20542, Value((num(get(a2_16520, NM(145), SITE(13337))) * 1.1))); }), get(S37_16518, NM(139), SITE(13338))}; invoke(t20540, NM(1089), SITE(13339), t20541, uint32_t(2)); }); })});
(void)({ const double t20543 = (-num(get(a2_16520, NM(145), SITE(13340)))); set(b_16521, NM(145), Value(t20543), SITE(13341)); t20543; });
(void)(co_await Each{({ const Value t20544 = S37_16518; ({ const Value t20545[] = {({ const Value t20546 = a2_16520; ({ const Value t20547[] = {TX(369), Value(6.0)}; invoke(t20546, NM(1093), SITE(13342), t20547, uint32_t(2)); }); }), ({ const Value t20548 = b_16521; ({ const Value t20549[] = {TX(67), Value(6.0)}; invoke(t20548, NM(1093), SITE(13343), t20549, uint32_t(2)); }); })}; invoke(t20544, NM(300), SITE(13344), t20545, uint32_t(2)); }); })});
(void)({ const Value t20550 = S37_16518; ({ const Value t20551[] = {TX(1392), Value((-20.0)), b_16521}; invoke(t20550, NM(1075), SITE(13345), t20551, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20552 = b_16521; ({ const Value t20553[] = {TX(1083), Value(2.0)}; invoke(t20552, NM(1093), SITE(13346), t20553, uint32_t(2)); }); })});
(void)({ const Value t20554 = S37_16518; ({ const Value t20555[] = {({ const Value t20556 = b_16521; invoke(t20556, NM(590), SITE(13347), nullptr, uint32_t(0)); })}; invoke(t20554, NM(343), SITE(13348), t20555, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20557 = a2_16520; ({ const Value t20558[] = {Value((equal(s2_16519, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(263), {Value(true), Value(1.0)})}; invoke(t20557, NM(590), SITE(13349), t20558, uint32_t(2)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43785
Value w1506(const Call& c) { (void)c;   const Value S37_16846 = c.fn->held_()[0];  Value b_16858 = c[0]; 
return ({ const Value t23192 = Value(function(w1507, "", 0, {b_16858, S37_16846}, 0)); call(t23192, undefined, nullptr, uint32_t(0)); });
}
// function 43953
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16893 = c[0]; 
Value c2_16894 = ({ const Value t23525 = S37_16893; ({ const Value t23526[] = {TX(1517), add(get(S37_16893, NM(7), SITE(15374)), Value(0.6)), add(get(S37_16893, NM(139), SITE(15375)), Value(0.06)), made(SHAPE(320), {TX(1186), Value(2.0), listed({TX(1187), TX(1188), TX(1189)})})}; invoke(t23525, NM(719), SITE(15376), t23526, uint32_t(4)); }); }); Value a2_16895 = ({ const Value t23527 = S37_16893; ({ const Value t23528[] = {TX(1022), TX(13)}; invoke(t23527, NM(1091), SITE(15377), t23528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23529 = a2_16895; ({ const Value t23530[] = {Value((num(get(S37_16893, NM(7), SITE(15378))) - 0.8)), get(S37_16893, NM(139), SITE(15379))}; invoke(t23529, NM(1089), SITE(15380), t23530, uint32_t(2)); }); })});
(void)({ const double t23531 = 1.0; set(a2_16895, NM(145), Value(t23531), SITE(15381)); t23531; });
(void)(co_await Each{({ const Value t23532 = a2_16895; ({ const Value t23533[] = {TX(216), Value(4.0)}; invoke(t23532, NM(1093), SITE(15382), t23533, uint32_t(2)); }); })});
Value l_16896 = Value(array());
{ double i_16897 = 0.0;
for (; (i_16897 < 6.0); (i_16897 = (i_16897 + 1.0))) {
(void)({ const Value t23535 = l_16896; ({ const Value t23536[] = {({ const Value t23537 = S37_16893; ({ const Value t23538[] = {TX(1395), null, made(SHAPE(262), {({ Value t23539 = add(element(get(S37_16893, NM(348), SITE(15383)), 1.0), Value(1.0)); add(t23539, Value((i_16897 * 0.9))); }), Value(({ double t23540 = (num(get(S37_16893, NM(139), SITE(15384))) - 0.2); (t23540 + (i_16897 * 0.06)); })), ({ const Value t23541 = S37_16893; ({ const Value t23542[] = {Value(0.8), Value(1.15)}; invoke(t23541, NM(146), SITE(15385), t23542, uint32_t(2)); }); })})}; invoke(t23537, NM(1092), SITE(15386), t23538, uint32_t(3)); }); })}; invoke(t23535, NM(2), SITE(15387), t23536, uint32_t(1)); }); });
} }
(void)({ const Value t23543 = S37_16893; ({ const Value t23544[] = {TX(934), Value((-6.0)), element(l_16896, 0.0)}; invoke(t23543, NM(1075), SITE(15388), t23544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23545 = S37_16893; ({ Arr* t23546 = array(1); spread(t23546, ({ const Value t23547 = l_16896; ({ const Value t23548[] = {Value(function(w1528, "", 2, {S37_16893}, 2))}; invoke(t23547, NM(16), SITE(15389), t23548, uint32_t(1)); }); })); const Value t23546r = invoke(t23545, NM(300), SITE(15390), t23546->a, uint32_t(t23546->n)); keep(t23546); t23546r; }); })});
(void)({ const Value t23549 = l_16896; ({ const Value t23550[] = {Value(function(w1529, "", 2, {S37_16893}, 2))}; invoke(t23549, NM(21), SITE(15391), t23550, uint32_t(1)); }); });
(void)({ const Value t23551 = S37_16893; ({ const Value t23552[] = {TX(1344), Value((-10.0)), a2_16895}; invoke(t23551, NM(1075), SITE(15392), t23552, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23553 = a2_16895; ({ const Value t23554[] = {TX(1286), Value(1.5)}; invoke(t23553, NM(1093), SITE(15393), t23554, uint32_t(2)); }); })});
(void)({ const Value t23555 = TX(980); set(a2_16895, NM(58), t23555, SITE(15394)); t23555; });
{ double i_16902 = 0.0;
for (; (i_16902 < 3.0); (i_16902 = (i_16902 + 1.0))) {
{
(void)(co_await Each{({ const Value t23557 = a2_16895; ({ const Value t23558[] = {Value(({ double t23559 = (num(get(S37_16893, NM(7), SITE(15395))) - 0.8); (t23559 + (i_16902 * 0.9)); })), get(S37_16893, NM(139), SITE(15396)), made(SHAPE(269), {Value(true)})}; invoke(t23557, NM(1089), SITE(15397), t23558, uint32_t(3)); }); })});
(void)({ const Value t23560 = S37_16893; ({ const Value t23561[] = {TX(934), Value((-8.0)), element(l_16896, i_16902)}; invoke(t23560, NM(1075), SITE(15398), t23561, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23562 = a2_16895; ({ const Value t23563[] = {TX(205), Value(1.6)}; invoke(t23562, NM(1093), SITE(15399), t23563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23564 = S37_16893; ({ const Value t23565[] = {Value(1.0)}; invoke(t23564, NM(1030), SITE(15400), t23565, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23566 = l_16896; ({ const Value t23567[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t23566, NM(21), SITE(15401), t23567, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23568 = S37_16893; ({ Arr* t23569 = array(1); spread(t23569, ({ const Value t23570 = l_16896; ({ const Value t23571[] = {Value(function(w1531, "", 2, {S37_16893}, 2))}; invoke(t23570, NM(16), SITE(15402), t23571, uint32_t(1)); }); })); const Value t23569r = invoke(t23568, NM(300), SITE(15403), t23569->a, uint32_t(t23569->n)); keep(t23569); t23569r; }); })});
(void)({ const Value t23572 = ({ 0.0; undefined; }); set(a2_16895, NM(58), t23572, SITE(15404)); t23572; });
(void)(co_await Each{({ const Value t23573 = a2_16895; ({ const Value t23574[] = {TX(1113), Value(3.0)}; invoke(t23573, NM(1093), SITE(15405), t23574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23575 = a2_16895; ({ const Value t23576[] = {TX(1083), Value(2.0)}; invoke(t23575, NM(1093), SITE(15406), t23576, uint32_t(2)); }); })});
(void)({ const bool t23577 = true; set(c2_16894, NM(1097), Value(t23577), SITE(15407)); t23577; });
(void)(co_await Each{({ const Value t23578 = a2_16895; ({ const Value t23579[] = {Value((-1.0))}; invoke(t23578, NM(590), SITE(15408), t23579, uint32_t(1)); }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44081
Value w1549(const Call& c) { (void)c;     Value a2_16939 = c[0]; 
return ({ const Value t23821 = a2_16939; ({ const Value t23822[] = {TX(216), Value(3.0)}; invoke(t23821, NM(1093), SITE(15568), t23822, uint32_t(2)); }); });
}
// function 44379
Value w1578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17024 = c[0]; Value i_17025 = c[1]; 
return ({ const Value t24307 = a2_17024; ({ const Value t24308[] = {Value(({ double t24309 = G.BOARD2_1566; (t24309 + (truthy(i_17025) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t24307, NM(1089), SITE(15849), t24308, uint32_t(2)); }); });
}
// function 44439
Value w1591(const Call& c) { (void)c;     Value a2_17053 = c[0]; 
return ({ const Value t24470 = a2_17053; ({ const Value t24471[] = {Value((-1.0))}; invoke(t24470, NM(590), SITE(15947), t24471, uint32_t(1)); }); });
}
// function 45034
static Sleeper g1650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17256 = c.fn->held_()[0]; const Value i_17257 = c.fn->held_()[1]; const Value l_17255 = c.fn->held_()[2]; const Value S37_17254 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25724 = a2_17256; ({ const Value t25725[] = {Value(({ double t25726 = (num(get(G.WC_1563, NM(1034), SITE(16772))) - 1.1); (t25726 - (num(i_17257) * 0.8)); })), Value(24.2), G.slow2_1601}; invoke(t25724, NM(1089), SITE(16773), t25725, uint32_t(3)); }); })});
(void)({ const double t25727 = 1.0; set(a2_17256, NM(145), Value(t25727), SITE(16774)); t25727; });
while (truthy(({ const Value t25730 = ({ const Value t25728 = l_17255; ({ const Value t25729[] = {Value(0.0), i_17257}; invoke(t25728, NM(232), SITE(16775), t25729, uint32_t(2)); }); }); ({ const Value t25731[] = {Value(function(w1651, "", 1, {}, 2))}; invoke(t25730, NM(56), SITE(16776), t25731, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25732 = a2_17256; ({ const Value t25733[] = {({ const Value t25734 = S37_17254; ({ const Value t25735[] = {TX(69), TX(1300), TX(68), TX(1033)}; invoke(t25734, NM(1090), SITE(16777), t25735, uint32_t(4)); }); }), ({ const Value t25736 = S37_17254; ({ const Value t25737[] = {Value(2.0), Value(4.0)}; invoke(t25736, NM(146), SITE(16778), t25737, uint32_t(2)); }); })}; invoke(t25732, NM(1093), SITE(16779), t25733, uint32_t(2)); }); })});
}
if (truthy(i_17257)) {
(void)(co_await Each{({ const Value t25738 = a2_17256; ({ const Value t25739[] = {Value((num(get(G.WC_1563, NM(1034), SITE(16780))) - 1.1)), Value(24.2), G.slow2_1601}; invoke(t25738, NM(1089), SITE(16781), t25739, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t25740[] = {S37_17254, a2_17256, ({ const Value t25741 = S37_17254; ({ const Value t25742[] = {Value(9.0), Value(16.0)}; invoke(t25741, NM(146), SITE(16782), t25742, uint32_t(2)); }); })}; call(G.toilet_7125, undefined, t25740, uint32_t(3)); })});
(void)({ const bool t25743 = true; set(a2_17256, NM(1033), Value(t25743), SITE(16783)); t25743; });
(void)(co_await Each{({ const Value t25744 = a2_17256; ({ const Value t25745[] = {({ Value t25746 = add(get(G.WC_1563, NM(1034), SITE(16784)), Value(1.4)); add(t25746, Value((num(i_17257) * 0.2))); }), Value(23.7), G.slow2_1601}; invoke(t25744, NM(1089), SITE(16785), t25745, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25747 = a2_17256; ({ const Value t25748[] = {Value(1.0), G.slow2_1601}; invoke(t25747, NM(590), SITE(16786), t25748, uint32_t(2)); }); })});
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 47193
Value f1789(Value X_17702, Value Z6_17703, Value L5_17690, Value a2_17691, Value sit2_17694, Value w_17695, Value d_17696) { Globals& G = *now_; 
Value h4_17704 = ({ const Value t28033[] = {L5_17690, a2_17691, X_17702, Z6_17703, made(SHAPE(355), {Value(true)})}; call(G.touch_7151, undefined, t28033, uint32_t(5)); });
return (truthy(h4_17704) ? (truthy(({ const Value t28034 = sit2_17694; !truthy(t28034) ? t28034 : Value((equal(get(h4_17704, NM(65), SITE(18296)), TX(1683)) || equal(get(h4_17704, NM(65), SITE(18297)), TX(1012)))); })) ? null : h4_17704) : (truthy(({ const Value t28035[] = {L5_17690, X_17702, Z6_17703, Value((num(w_17695) * 0.8)), Value((num(d_17696) * 0.5))}; call(G.deepIn_1640, undefined, t28035, uint32_t(5)); })) ? made(SHAPE(55), {TX(1689)}) : null));
}
// recipe 52179
Value f1863(Value o_18667, Value q2_18668, Value out10_18669) { Globals& G = *now_; if (missing(out10_18669)) out10_18669 = Value(object()); 
const Value t30023 = q2_18668; needObject(t30023); Value land2_18670 = get(t30023, NM(79), SITE(19620)); Value seed2_18671 = get(t30023, NM(137), SITE(19621)); Value s2_18672 = get(t30023, NM(78), SITE(19622)); Value t_18673 = get(t30023, NM(153), SITE(19623)); Value t30024 = get(t30023, NM(293), SITE(19624)); if (t30024.undef()) t30024 = Value(200.0); Value day17_18674 = t30024; Value t30025 = get(t30023, NM(437), SITE(19625)); if (t30025.undef()) t30025 = Value(0.87); Value lat2_18675 = t30025; Value t30026 = get(t30023, NM(350), SITE(19626)); if (t30026.undef()) t30026 = Value(30.0); Value el2_18676 = t30026; Value c2_18677 = ({ const Value t30027[] = {({ const Value t30028 = get(o_18667, NM(207), SITE(19627)); !t30028.none() ? t30028 : Value(0.0); })}; call(G.clamp4_260, undefined, t30027, uint32_t(1)); }); Value R5_18678 = ({ const Value t30029 = get(q2_18668, NM(404), SITE(19628)); truthy(t30029) ? t30029 : Value(object()); }); Value sere_18680 = f1864(TX(1703), R5_18678); double h4_18681 = Jmod((Jmod(num(t_18673), 24.0) + 24.0), 24.0); double doy_18682 = ({ double t30032 = ({ double t30031 = ({ Value t30030 = add(day17_18674, Value((num(t_18673) / 24.0))); Jmod(num(t30030), G.YEAR3_1786); }); (t30031 + G.YEAR3_1786); }); Jmod(t30032, G.YEAR3_1786); }); bool south_18683 = less(lat2_18675, Value(0.0), 0); Value T6_18684 = add(Value((num(day17_18674) * 24.0)), t_18673); Value temp_18685 = ({ const Value t30033 = get(o_18667, NM(135), SITE(19629)); !t30033.none() ? t30033 : Value(15.0); }); Value rain2_18686 = ({ const Value t30034[] = {({ const Value t30036 = ({ const Value t30035 = get(o_18667, NM(119), SITE(19630)); !t30035.none() ? t30035 : get(o_18667, NM(134), SITE(19631)); }); !t30036.none() ? t30036 : Value(0.0); })}; call(G.clamp4_260, undefined, t30034, uint32_t(1)); }); Value fit5_18687 = ({ const Value t30037 = element(G.FIT_1790, land2_18670); truthy(t30037) ? t30037 : get(G.FIT_1790, NM(753), SITE(19632)); });
double summer3_18688 = (0.5 - (0.5 * std::cos(({ double t30038 = ((doy_18682 - (south_18683 ? 202.0 : 20.0)) / G.YEAR3_1786); (t30038 * G.TAU26_1784); })))); Value warm16_18689 = ({ const Value t30039[] = {temp_18685, Value(5.0), Value(21.0)}; call(G.ease_263, undefined, t30039, uint32_t(3)); }); double grow3_18690 = ({ double t30041 = (num(({ const Value t30040[] = {Value(h4_18681)}; call(G.day__1792, undefined, t30040, uint32_t(1)); })) * num(warm16_18689)); (t30041 * (1.0 - (0.2 * num(sere_18680)))); }); double late3_18691 = ({ double t30046 = ({ Value t30044 = ({ const Value t30042[] = {Value(h4_18681), Value(11.8), Value(15.0)}; call(G.ease_263, undefined, t30042, uint32_t(3)); }); (num(t30044) * (1.0 - num(({ const Value t30043[] = {Value(h4_18681), Value(20.5), Value(23.6)}; call(G.ease_263, undefined, t30043, uint32_t(3)); })))); }); (t30046 * num(({ const Value t30045[] = {temp_18685, Value(12.0), Value(24.0)}; call(G.ease_263, undefined, t30045, uint32_t(3)); }))); }); Value sea_18692 = f1864(TX(237), R5_18678); double low__18693 = (equal(land2_18670, TX(43)) ? 0.7 : (equal(land2_18670, TX(35)) ? (0.7 - (0.45 * num(sere_18680))) : 0.0)); Value crag2_18694 = ({ const Value t30047[] = {Value(low__18693), Value(0.7), f1864(TX(1704), R5_18678)}; call(G.mix3_261, undefined, t30047, uint32_t(3)); }); Value hills6_18695 = ({ const Value t30048[] = {crag2_18694, Value(1.0), f1864(TX(211), R5_18678)}; call(G.mix3_261, undefined, t30048, uint32_t(3)); }); Value wind_18696 = ({ const Value t30049[] = {Value((num(({ const Value t30050 = get(o_18667, NM(345), SITE(19633)); !t30050.none() ? t30050 : Value(3.0); })) / 12.0))}; call(G.clamp4_260, undefined, t30049, uint32_t(1)); }); double frost_18697 = (1.0 - num(({ const Value t30051[] = {temp_18685, Value((-3.0)), Value(8.0)}; call(G.ease_263, undefined, t30051, uint32_t(3)); })));
Value own9_18698 = made(SHAPE(369), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_18690))), Value(((0.22 + (1.5 * grow3_18690)) + (0.5 * num(sea_18692)))), Value((0.2 + (1.2 * grow3_18690))), Value((0.05 + ((1.3 * grow3_18690) * (0.4 + (0.6 * summer3_18688))))), Value((0.15 + ((0.8 * num(warm16_18689)) * (0.4 + (0.6 * summer3_18688))))), Value(((1.9 * late3_18691) * (((equal(land2_18670, TX(34)) || equal(land2_18670, TX(62))) || equal(land2_18670, TX(79))) ? (0.25 + (0.75 * summer3_18688)) : (summer3_18688 * summer3_18688)))), Value((1.1 - (0.3 * grow3_18690))), Value(1.0), Value((((1.1 - (0.4 * grow3_18690)) + (0.5 * num(sea_18692))) + (0.3 * frost_18697))), Value((({ double t30052 = (1.05 + (0.4 * num(sea_18692))); (t30052 + (0.3 * num(wind_18696))); }) - (0.25 * grow3_18690))), Value(({ double t30058 = (0.55 + (0.7 * ({ double t30057 = ({ Value t30055 = ({ const Value t30053[] = {Value(h4_18681), Value(4.0), Value(5.5)}; call(G.ease_263, undefined, t30053, uint32_t(3)); }); (num(t30055) * (1.0 - num(({ const Value t30054[] = {Value(h4_18681), Value(8.0), Value(10.0)}; call(G.ease_263, undefined, t30054, uint32_t(3)); })))); }); Jmax(t30057, num(({ const Value t30056[] = {Value(h4_18681), Value(16.0), Value(18.5)}; call(G.ease_263, undefined, t30056, uint32_t(3)); }))); }))); (t30058 + (0.3 * num(sea_18692))); })), Value(((0.3 + (0.75 * grow3_18690)) + (0.25 * num(wind_18696)))), Value((0.1 + ((((0.9 * late3_18691) + (0.3 * num(wind_18696))) * (0.35 + (0.65 * summer3_18688))) * num(warm16_18689)))), Value((0.7 + (0.6 * frost_18697))), Value(({ double t30059 = (0.25 + (0.9 * num(hills6_18695))); (t30059 * (0.55 + (0.8 * num(wind_18696)))); })), Value((0.4 + (0.4 * num(wind_18696)))), Value((((({ double t30062 = (1.5 * num(({ const Value t30060[] = {Value(h4_18681), Value(4.5), Value(7.0)}; call(G.ease_263, undefined, t30060, uint32_t(3)); }))); (t30062 * (1.0 - num(({ const Value t30061[] = {Value(h4_18681), Value(11.0), Value(14.5)}; call(G.ease_263, undefined, t30061, uint32_t(3)); })))); }) * summer3_18688) * num(warm16_18689)) + 0.12)), Value((((0.1 + ({ double t30065 = (1.25 * num(({ const Value t30063[] = {Value(h4_18681), Value(15.5), Value(18.5)}; call(G.ease_263, undefined, t30063, uint32_t(3)); }))); (t30065 * (1.0 - num(({ const Value t30064[] = {Value(h4_18681), Value(21.5), Value(23.5)}; call(G.ease_263, undefined, t30064, uint32_t(3)); })))); })) * summer3_18688) * num(warm16_18689)))});
(void)({ const Value t30066 = own9_18698; const Value t30068 = get(t30066, NM(1232), SITE(19634)); const double t30069 = (num(t30068) * (1.0 - (0.6 * num(sere_18680)))); set(t30066, NM(1232), Value(t30069), SITE(19635)); t30069; });
(void)({ const Value t30070 = own9_18698; const Value t30072 = get(t30070, NM(1139), SITE(19636)); const double t30073 = (num(t30072) * (1.0 - (0.5 * num(sere_18680)))); set(t30070, NM(1139), Value(t30073), SITE(19637)); t30073; });
if (equal(land2_18670, TX(62))) {
{
(void)({ const Value t30074 = own9_18698; const Value t30076 = get(t30074, NM(1232), SITE(19638)); const double t30077 = (num(t30076) * (1.0 + (3.0 * num(sea_18692)))); set(t30074, NM(1232), Value(t30077), SITE(19639)); t30077; });
(void)({ const Value t30078 = own9_18698; const Value t30080 = get(t30078, NM(1139), SITE(19640)); const double t30081 = (num(t30080) * (1.0 + (1.5 * num(sea_18692)))); set(t30078, NM(1139), Value(t30081), SITE(19641)); t30081; });
(void)({ const Value t30082 = own9_18698; const Value t30084 = get(t30082, NM(1226), SITE(19642)); const double t30085 = (num(t30084) * (1.0 - (0.9 * num(sea_18692)))); set(t30082, NM(1226), Value(t30085), SITE(19643)); t30085; });
(void)({ const Value t30086 = own9_18698; const Value t30088 = get(t30086, NM(1224), SITE(19644)); const double t30089 = (num(t30088) * (1.0 - (0.85 * num(sea_18692)))); set(t30086, NM(1224), Value(t30089), SITE(19645)); t30089; });
}
}
Value w_18699 = ({ const Value t30091 = out10_18669; Value t30090 = get(t30091, NM(4), SITE(19646)); if (!truthy(t30090)) { t30090 = Value(object()); set(t30091, NM(4), t30090, SITE(19647)); } t30090; });
double sum5_18700 = 0.0;
{ double i_18713 = 0.0;
for (; ({ double t30093 = i_18713; less(Value(t30093), lengthOf(G.NAMES4_1788, SITE(19648)), 0); }); (i_18713 = (i_18713 + 1.0))) {
{
Value k_18714 = ({ Value t30094 = G.NAMES4_1788; element(t30094, i_18713); }); double n3_18715 = ({ double t30099 = (0.68 * num(({ const Value t30095[] = {seed2_18671, Value((3000.0 + i_18713)), Value(({ double t30096 = (num(s2_18672) / G.WAY_1794); (t30096 + (num(T6_18684) * G.HOURS_1795)); }))}; call(G.noise_265, undefined, t30095, uint32_t(3)); }))); (t30099 + (0.42 * num(({ const Value t30097[] = {seed2_18671, Value((3040.0 + i_18713)), Value(({ double t30098 = (num(s2_18672) / (G.WAY_1794 * 0.43)); (t30098 - ((num(T6_18684) * G.HOURS_1795) * 1.3)); }))}; call(G.noise_265, undefined, t30097, uint32_t(3)); })))); }); double v_18716 = ({ double t30104 = (({ double t30103 = ({ Value t30101 = ({ const Value t30100 = element(fit5_18687, k_18714); !t30100.none() ? t30100 : Value(1.0); }); (num(t30101) * num(element(own9_18698, k_18714))); }); (t30103 * num(add(Value(0.004), ({ const Value t30102[] = {c2_18677, get(element(G.SKIES_1787, k_18714), NM(160), SITE(19649))}; call(G.bell2_1791, undefined, t30102, uint32_t(2)); })))); }) * std::exp((1.75 * n3_18715))); Jpow(t30104, G.SHARP2_1793); });
(void)({ const double t30105 = v_18716; put(w_18699, k_18714, Value(t30105)); t30105; });
(void)(sum5_18700 = (sum5_18700 + v_18716));
}
} }
Value a2_18701 = ({ const Value t30107 = out10_18669; Value t30106 = get(t30107, NM(126), SITE(19650)); if (!truthy(t30106)) { t30106 = Value(object()); set(t30107, NM(126), t30106, SITE(19651)); } t30106; });
for (Walk t30108(G.OF2_1789); t30108.next();) { Value k_18717 = t30108.now();
(void)({ const double t30109 = 0.0; put(a2_18701, k_18717, Value(t30109)); t30109; });
}
Value top3_18702 = TX(1705); double most2_18703 = 0.0;
for (Walk t30110(G.NAMES4_1788); t30110.next();) { Value k_18718 = t30110.now();
{
double v_18719 = ({ const Value t30111 = w_18699; const Value t30112 = k_18718; const Value t30113 = element(t30111, t30112); const double t30114 = (num(t30113) / sum5_18700); put(t30111, t30112, Value(t30114)); t30114; });
if ((v_18719 > most2_18703)) {
{
(void)(most2_18703 = v_18719);
(void)(top3_18702 = k_18718);
}
}
Value e_18720 = element(G.SKIES_1787, k_18718);
for (Keys t30115(e_18720); t30115.next();) { Value m3_18721 = t30115.now();
if (!equal(m3_18721, TX(252))) {
(void)({ const Value t30116 = a2_18701; const Value t30117 = m3_18721; const Value t30118 = element(t30116, t30117); const Value t30119 = add(t30118, Value((v_18719 * num(element(e_18720, m3_18721))))); put(t30116, t30117, t30119); t30119; });
}
}
}
}
Value wet7_18704 = ({ const Value t30120[] = {rain2_18686, Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t30120, uint32_t(3)); }); double dry6_18705 = (1.0 - num(wet7_18704));
for (Walk t30121(G.OF2_1789); t30121.next();) { Value k_18722 = t30121.now();
(void)({ const Value t30122 = a2_18701; const Value t30123 = k_18722; const Value t30124 = element(t30122, t30123); const double t30125 = (num(t30124) * num((((equal(k_18722, TX(1019)) || equal(k_18722, TX(1707))) || equal(k_18722, TX(1708))) ? Value(1.0) : ((equal(k_18722, TX(1706)) || equal(k_18722, TX(1701))) ? ({ const Value t30126[] = {Value(1.0), Value(0.35), wet7_18704}; call(G.mix3_261, undefined, t30126, uint32_t(3)); }) : Value((dry6_18705 * num(({ const Value t30127[] = {Value(1.0), Value(0.6), wet7_18704}; call(G.mix3_261, undefined, t30127, uint32_t(3)); })))))))); put(t30122, t30123, Value(t30125)); t30125; });
}
(void)({ const double t30129 = ({ Value t30128 = get(a2_18701, NM(152), SITE(19652)); Jmax(num(t30128), (0.9 * num(wet7_18704))); }); set(a2_18701, NM(152), Value(t30129), SITE(19653)); t30129; });
(void)({ const double t30132 = ({ double t30131 = ({ Value t30130 = get(a2_18701, NM(1207), SITE(19654)); (num(t30130) * (1.0 - (0.3 * num(wet7_18704)))); }); Jmax(t30131, (0.55 * num(wet7_18704))); }); set(a2_18701, NM(1207), Value(t30132), SITE(19655)); t30132; });
(void)({ const double t30136 = ({ Value t30135 = get(a2_18701, NM(1208), SITE(19656)); Jmax(num(t30135), ({ double t30134 = (0.7 * num(wet7_18704)); (t30134 * (1.0 - num(({ const Value t30133[] = {rain2_18686, Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t30133, uint32_t(3)); })))); })); }); set(a2_18701, NM(1208), Value(t30136), SITE(19657)); t30136; });
if (less(get(o_18667, NM(1226), SITE(19658)), Value(0.02), 1)) {
(void)({ const double t30141 = ({ Value t30140 = get(a2_18701, NM(1236), SITE(19659)); Jmax(num(t30140), ({ double t30139 = (0.8 * num(({ const Value t30137[] = {get(o_18667, NM(1226), SITE(19660))}; call(G.clamp4_260, undefined, t30137, uint32_t(1)); }))); (t30139 * (1.0 - num(({ const Value t30138[] = {c2_18677, Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t30138, uint32_t(3)); })))); })); }); set(a2_18701, NM(1236), Value(t30141), SITE(19661)); t30141; });
}
(void)({ const double t30155 = ({ double t30154 = ({ Value t30149 = get(a2_18701, NM(1237), SITE(19662)); double t30150 = (0.95 * num(({ const Value t30142[] = {rain2_18686, Value(0.08), Value(0.45)}; call(G.ease_263, undefined, t30142, uint32_t(3)); }))); double t30151 = (0.8 * num(({ const Value t30143[] = {({ const Value t30144 = get(o_18667, NM(1226), SITE(19663)); !t30144.none() ? t30144 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_263, undefined, t30143, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t30149), t30150), t30151), ({ double t30148 = (0.7 * num(({ const Value t30145[] = {({ const Value t30146 = get(o_18667, NM(345), SITE(19664)); !t30146.none() ? t30146 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_263, undefined, t30145, uint32_t(3)); }))); (t30148 * num(({ const Value t30147[] = {c2_18677, Value(0.4), Value(0.8)}; call(G.ease_263, undefined, t30147, uint32_t(3)); }))); })); }); (t30154 * (1.0 - num(({ const Value t30152[] = {({ const Value t30153 = get(o_18667, NM(210), SITE(19665)); !t30153.none() ? t30153 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_263, undefined, t30152, uint32_t(3)); })))); }); set(a2_18701, NM(1237), Value(t30155), SITE(19666)); t30155; });
Value heap5_18706 = ({ const Value t30156[] = {Value(0.35), Value(1.0), Value(({ double t30158 = (0.6 * num(sea_18692)); Jmax(Jmax(grow3_18690, t30158), (0.55 * num(({ const Value t30157[] = {c2_18677, Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t30157, uint32_t(3)); })))); }))}; call(G.mix3_261, undefined, t30156, uint32_t(3)); });
(void)({ const Value t30159 = a2_18701; const Value t30161 = get(t30159, NM(1238), SITE(19667)); const double t30162 = (num(t30161) * num(heap5_18706)); set(t30159, NM(1238), Value(t30162), SITE(19668)); t30162; });
(void)({ const Value t30163 = a2_18701; const Value t30165 = get(t30163, NM(1239), SITE(19669)); const double t30166 = (num(t30165) * num(heap5_18706)); set(t30163, NM(1239), Value(t30166), SITE(19670)); t30166; });
(void)({ const Value t30167 = a2_18701; const Value t30169 = get(t30167, NM(1240), SITE(19671)); const double t30170 = (num(t30169) * ({ Value t30172 = ({ const Value t30171[] = {el2_18676, Value((-4.0)), Value(2.0)}; call(G.ease_263, undefined, t30171, uint32_t(3)); }); (num(t30172) * ((equal(land2_18670, TX(62)) || equal(land2_18670, TX(79))) ? 0.4 : 1.0)); })); set(t30167, NM(1240), Value(t30170), SITE(19672)); t30170; });
double calm2_18707 = (1.0 - num(({ const Value t30173[] = {({ const Value t30175 = ({ const Value t30174 = get(o_18667, NM(949), SITE(19673)); !t30174.none() ? t30174 : get(o_18667, NM(345), SITE(19674)); }); !t30175.none() ? t30175 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_263, undefined, t30173, uint32_t(3)); }))); double dawn_18708 = ({ Value t30178 = ({ const Value t30176[] = {Value(h4_18681), Value(2.5), Value(5.5)}; call(G.ease_263, undefined, t30176, uint32_t(3)); }); (num(t30178) * (1.0 - num(({ const Value t30177[] = {Value(h4_18681), Value((8.4 + (2.0 * frost_18697))), Value((10.4 + (2.2 * frost_18697)))}; call(G.ease_263, undefined, t30177, uint32_t(3)); })))); }); double eve6_18709 = ({ double t30181 = (num(({ const Value t30179[] = {Value(h4_18681), Value(20.0), Value(22.5)}; call(G.ease_263, undefined, t30179, uint32_t(3)); })) * 0.4); (t30181 + ((h4_18681 < 3.0) ? (0.4 * (1.0 - num(({ const Value t30180[] = {Value(h4_18681), Value(0.0), Value(3.0)}; call(G.ease_263, undefined, t30180, uint32_t(3)); })))) : 0.0)); }); Value chance_18710 = ({ const Value t30182[] = {({ Value t30186 = ({ const Value t30183[] = {seed2_18671, Value(3090.0), Value(({ double t30184 = (num(s2_18672) / 26000.0); (t30184 + (num(T6_18684) * 0.11)); }))}; call(G.noise_265, undefined, t30183, uint32_t(3)); }); add(t30186, Value((0.25 * (1.0 - num(({ const Value t30185[] = {temp_18685, Value(4.0), Value(16.0)}; call(G.ease_263, undefined, t30185, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_263, undefined, t30182, uint32_t(3)); }); Value damp_18711 = ({ const Value t30187[] = {Value((equal(land2_18670, TX(35)) ? 0.45 : 1.0)), Value(0.06), sere_18680}; call(G.mix3_261, undefined, t30187, uint32_t(3)); });
(void)({ const Value t30209 = ({ const Value t30188[] = {Value(({ double t30208 = ({ double t30204 = ({ double t30191 = (((num(({ const Value t30189[] = {Value((dawn_18708 + eve6_18709))}; call(G.clamp4_260, undefined, t30189, uint32_t(1)); })) * calm2_18707) * num(chance_18710)) * num(damp_18711)); (t30191 * (1.0 - num(({ const Value t30190[] = {c2_18677, Value(0.4), Value(0.9)}; call(G.ease_263, undefined, t30190, uint32_t(3)); })))); }); double t30205 = (({ double t30198 = (({ double t30195 = (0.8 * num(({ const Value t30192[] = {({ const Value t30193 = get(o_18667, NM(529), SITE(19675)); !t30193.none() ? t30193 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t30192, uint32_t(3)); }))); (t30195 * (1.0 - num(({ const Value t30194[] = {rain2_18686, Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t30194, uint32_t(3)); })))); }) * calm2_18707); (t30198 * num(({ const Value t30196[] = {({ const Value t30197[] = {seed2_18671, Value(3091.0), Value((num(s2_18672) / 15000.0))}; call(G.noise_265, undefined, t30197, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_263, undefined, t30196, uint32_t(3)); }))); }) * num(damp_18711)); Jmax(Jmax(t30204, t30205), ({ double t30203 = (0.75 * num(({ const Value t30199[] = {({ const Value t30200 = get(o_18667, NM(1241), SITE(19676)); !t30200.none() ? t30200 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_263, undefined, t30199, uint32_t(3)); }))); (t30203 * (1.0 - num(({ const Value t30201[] = {({ const Value t30202 = get(o_18667, NM(1241), SITE(19677)); !t30202.none() ? t30202 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_263, undefined, t30201, uint32_t(3)); })))); })); }); (t30208 * (1.0 - num(({ const Value t30206[] = {({ const Value t30207 = get(o_18667, NM(1242), SITE(19678)); !t30207.none() ? t30207 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t30206, uint32_t(3)); })))); }))}; call(G.clamp4_260, undefined, t30188, uint32_t(1)); }); set(out10_18669, NM(1209), t30209, SITE(19679)); t30209; });
(void)({ const Value t30221 = ({ const Value t30210[] = {Value(({ double t30220 = ({ double t30216 = ({ double t30214 = ({ double t30212 = ((equal(land2_18670, TX(43)) ? 1.0 : (0.5 * num(({ const Value t30211[] = {Value((num(hills6_18695) * 4.0))}; call(G.clamp4_260, undefined, t30211, uint32_t(1)); })))) * calm2_18707); (t30212 * (1.0 - num(wet7_18704))); }); (t30214 * (1.0 - num(({ const Value t30213[] = {c2_18677, Value(0.55), Value(0.95)}; call(G.ease_263, undefined, t30213, uint32_t(3)); })))); }); (t30216 * num(({ const Value t30215[] = {Value(dawn_18708), Value((1.0 - (0.45 * grow3_18690))), Value(frost_18697)}; call(G.mix3_261, undefined, t30215, uint32_t(3)); }))); }); (t30220 * num(({ const Value t30217[] = {add(({ const Value t30218[] = {seed2_18671, Value(3092.0), Value(({ double t30219 = (num(s2_18672) / 40000.0); (t30219 + (num(T6_18684) * 0.05)); }))}; call(G.noise_265, undefined, t30218, uint32_t(3)); }), Value((0.5 * frost_18697))), Value((-0.05)), Value(0.45)}; call(G.ease_263, undefined, t30217, uint32_t(3)); }))); }))}; call(G.clamp4_260, undefined, t30210, uint32_t(1)); }); set(out10_18669, NM(333), t30221, SITE(19680)); t30221; });
{
double ln_18723 = (std::fabs(num(lat2_18675)) / G.RAD4_1785); double week2_18724 = (south_18683 ? std::fabs((Jmod(((doy_18682 - 355.0) + 547.0), G.YEAR3_1786) - 182.0)) : std::fabs((doy_18682 - 178.0)));
(void)({ Value t30235 = get(out10_18669, NM(126), SITE(19681)); ({ const double t30234 = ({ double t30233 = ({ double t30230 = ({ double t30228 = ({ double t30226 = ({ Value t30224 = ({ const Value t30222[] = {Value(ln_18723), Value(44.0), Value(49.0)}; call(G.ease_263, undefined, t30222, uint32_t(3)); }); (num(t30224) * (1.0 - num(({ const Value t30223[] = {Value(week2_18724), Value(28.0), Value(46.0)}; call(G.ease_263, undefined, t30223, uint32_t(3)); })))); }); (t30226 * num(({ const Value t30225[] = {Value((-num(el2_18676))), Value(5.5), Value(8.0)}; call(G.ease_263, undefined, t30225, uint32_t(3)); }))); }); (t30228 * (1.0 - num(({ const Value t30227[] = {Value((-num(el2_18676))), Value(14.0), Value(17.0)}; call(G.ease_263, undefined, t30227, uint32_t(3)); })))); }); (t30230 * (1.0 - num(({ const Value t30229[] = {c2_18677, Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t30229, uint32_t(3)); })))); }); (t30233 * num(({ const Value t30231[] = {({ const Value t30232[] = {seed2_18671, Value(3093.0), Value(((std::floor(((num(T6_18684) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_265, undefined, t30232, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_263, undefined, t30231, uint32_t(3)); }))); }); set(t30235, NM(1243), Value(t30234), SITE(19682)); t30234; }); });
}
(void)({ const double t30241 = ({ Value t30240 = ({ const Value t30236[] = {get(a2_18701, NM(1244), SITE(19683)), Value(0.35), Value(0.7)}; call(G.ease_263, undefined, t30236, uint32_t(3)); }); (num(t30240) * num(({ const Value t30237[] = {({ const Value t30238[] = {seed2_18671, Value(3094.0), Value(({ double t30239 = (num(s2_18672) / 30000.0); (t30239 + (num(T6_18684) * 0.3)); }))}; call(G.noise_265, undefined, t30238, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_263, undefined, t30237, uint32_t(3)); }))); }); set(out10_18669, NM(1245), Value(t30241), SITE(19684)); t30241; });
(void)({ const Value t30242 = top3_18702; set(out10_18669, NM(13), t30242, SITE(19685)); t30242; });
(void)({ const double t30243 = most2_18703; set(out10_18669, NM(3), Value(t30243), SITE(19686)); t30243; });
(void)({ const Value t30244 = c2_18677; set(out10_18669, NM(1024), t30244, SITE(19687)); t30244; });
return out10_18669;
}
// function 53891
Value w1898(const Call& c) { (void)c;   const Value stop2_19137 = c.fn->held_()[0];   
return ({ const Value t30854 = stop2_19137; invoke(t30854, NM(1294), SITE(20269), nullptr, uint32_t(0)); });
}
// function 57587
Value w1985(const Call& c) { (void)c;   const Value c2_19621 = c.fn->held_()[0];  Value p_19738 = c[0]; Value x_19739 = c[1]; Value y_19740 = c[2]; Value k_19741 = c[3]; 
if (equal(get(p_19738, NM(164), SITE(20888)), TX(98))) {
(void)f1983(p_19738, x_19739, y_19740, k_19741, 1.0, c2_19621);
}
return undefined;
}
// function 58187
Value w2022(const Call& c) { (void)c;   const Value z_19973 = c.fn->held_()[0]; const Value w_19974 = c.fn->held_()[1]; const Value noise4_19946 = c.fn->held_()[2]; const Value sd_19950 = c.fn->held_()[3];  Value X_19976 = c[0]; 
return Value(({ double t32541 = (num(z_19973) - num(w_19974)); (t32541 + (0.16 * num(({ const Value t32540[] = {sd_19950, Value((1746.0 + double(i32(num(z_19973)) | i32(0.0)))), Value((num(X_19976) / 23.0))}; call(noise4_19946, undefined, t32540, uint32_t(3)); })))); }));
}
// function 58295
Value w2037(const Call& c) { (void)c;   const Value M7_20010 = c.fn->held_()[0]; const Value f3_20098 = c.fn->held_()[1];  Value q2_20099 = c[0]; Value i_20100 = c[1]; 
return ({ const bool t32725 = less(i_20100, M7_20010, 2); !t32725 ? Value(t32725) : ({ const Value t32724[] = {q2_20099}; call(f3_20098, undefined, t32724, uint32_t(1)); }); });
}
// function 58338
Value w2067(const Call& c) { (void)c;   Box* mid5_20037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_20009 = c.fn->held_()[1]; const Value e_20147 = c.fn->held_()[2];  Value i_20148 = c[0]; 
return Value(({ double t32781 = f2058(element(Q6_20009, i_20148)); (t32781 + (num(e_20147) * Jmax(0.16, (num(get(element(Q6_20009, i_20148), NM(1385), SITE(21400))) * 0.36)))); }));
}
// function 59000
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_20407 = c.fn->held_()[0]; const Value own__20405 = c.fn->held_()[1]; const Value sun9_20368 = c.fn->held_()[2]; const Value sun2_20367 = c.fn->held_()[3]; const Value L5_20376 = c.fn->held_()[4]; const Value az_20344 = c.fn->held_()[5]; const Value angle_20338 = c.fn->held_()[6]; const Value el2_20340 = c.fn->held_()[7]; const double fog_20356 = num(c.fn->held_()[8]); const Value deck4_20378 = c.fn->held_()[9]; const Value rain2_20346 = c.fn->held_()[10]; const double low9_20357 = num(c.fn->held_()[11]); const double cw_20410 = num(c.fn->held_()[12]); const Value mood_20385 = c.fn->held_()[13]; const Value half6_20341 = c.fn->held_()[14]; const double D10_20337 = num(c.fn->held_()[15]);  Value x_20591 = c[0]; Value ve_20592 = c[1]; Value lay4_20593 = c[2]; 
(void)f2104(x_20591, one9_20407, 0.0, own__20405, az_20344, angle_20338, D10_20337);
Value s2_20594 = f2105(0.0, ({ const Value t33653[] = {ve_20592, Value(0.5), Value(45.0)}; call(G.clamp4_260, undefined, t33653, uint32_t(3)); }), one9_20407); Value src_20595 = (truthy(lay4_20593) ? sun9_20368 : sun2_20367); Value F7_20596 = element(get(L5_20376, NM(1282), SITE(21727)), lay4_20593);
double da_20597 = ({ double t33655 = std::fabs((num(az_20344) - num(({ const Value t33654[] = {x_20591}; call(angle_20338, undefined, t33654, uint32_t(1)); })))); Jmod(t33655, G.TAU32_2025); });
if ((da_20597 > M_PI)) {
(void)(da_20597 = ({ double t33656 = G.TAU32_2025; (t33656 - da_20597); }));
}
double c2_20598 = (0.5 + (0.5 * std::cos(da_20597))); double k_20599 = (num(F7_20596) * (0.24 + ((0.76 * c2_20598) * c2_20598))); Value day_2_20600 = ({ const Value t33657[] = {el2_20340, Value(1.0), Value(12.0)}; call(G.ease_263, undefined, t33657, uint32_t(3)); }); Value a1_20601 = ({ const Value t33658[] = {element(src_20595, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_260, undefined, t33658, uint32_t(3)); }); Value b1_20602 = ({ const Value t33659[] = {element(src_20595, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_260, undefined, t33659, uint32_t(3)); }); double fl_20603 = (1.0 - fog_20356);
double dusk5_20604 = (1.0 - num(day_2_20600)); Value under14_20605 = listed({Value(({ Value t33664 = ({ Value t33663 = element(s2_20594, 0.0); add(t33663, Value(((({ double t33662 = ({ double t33660 = (0.045 * num(day_2_20600)); (t33660 * (1.0 - (0.9 * num(deck4_20378)))); }); (t33662 - (((0.055 * dusk5_20604) * (1.0 - k_20599)) * num(({ const Value t33661[] = {el2_20340, Value((-7.0)), Value((-2.0))}; call(G.ease_263, undefined, t33661, uint32_t(3)); })))); }) + (0.075 * k_20599)) * fl_20603))); }); (num(t33664) - (0.05 * num(rain2_20346))); })), ({ const Value t33665[] = {Value((num(element(s2_20594, 1.0)) * 0.5)), Value((num(a1_20601) * 0.6)), Value(((0.72 * k_20599) * fl_20603))}; call(G.mix3_261, undefined, t33665, uint32_t(3)); }), ({ const Value t33666[] = {Value(((num(element(s2_20594, 2.0)) * 0.5) - 0.004)), Value((num(b1_20602) * 0.56)), Value(((0.7 * k_20599) * fl_20603))}; call(G.mix3_261, undefined, t33666, uint32_t(3)); })}); Value rim4_20606 = listed({({ Value t33669 = element(s2_20594, 0.0); add(t33669, Value((({ double t33668 = (({ double t33667 = (0.115 * num(day_2_20600)); (t33667 * (1.0 - (0.55 * num(deck4_20378)))); }) + (0.135 * k_20599)); (t33668 + (0.02 * num(get(L5_20376, NM(351), SITE(21728))))); }) * fl_20603))); }), ({ const Value t33670[] = {Value((num(element(s2_20594, 1.0)) * 0.4)), Value((num(a1_20601) * 0.7)), Value((((0.82 * k_20599) * fl_20603) + (((0.25 * num(day_2_20600)) * low9_20357) * fl_20603)))}; call(G.mix3_261, undefined, t33670, uint32_t(3)); }), ({ const Value t33671[] = {Value((num(element(s2_20594, 2.0)) * 0.35)), Value((num(b1_20602) * 0.76)), Value((((0.82 * k_20599) * fl_20603) + (((0.25 * num(day_2_20600)) * low9_20357) * fl_20603)))}; call(G.mix3_261, undefined, t33671, uint32_t(3)); })});
if ((cw_20410 < 0.01)) {
return listed({({ Arr* t33672 = array(1); spread(t33672, under14_20605); const Value t33672r = call(G.rgb5_2035, undefined, t33672->a, uint32_t(t33672->n)); keep(t33672); t33672r; }), ({ Arr* t33673 = array(1); spread(t33673, rim4_20606); const Value t33673r = call(G.rgb5_2035, undefined, t33673->a, uint32_t(t33673->n)); keep(t33673); t33673r; })});
}
double hu_20607 = (({ Value t33678 = ({ Value t33676 = ({ const Value t33674[] = {Value(4.0), Value((truthy(lay4_20593) ? 54.0 : 62.0)), ({ const Value t33675[] = {el2_20340, Value((truthy(lay4_20593) ? (-5.0) : (-3.0))), Value((truthy(lay4_20593) ? 3.0 : 4.0))}; call(G.ease_263, undefined, t33675, uint32_t(3)); })}; call(G.mix3_261, undefined, t33674, uint32_t(3)); }); add(t33676, Value((8.0 * num(mood_20385)))); }); (num(t33678) - (12.0 * num(({ const Value t33677[] = {Value((-num(half6_20341))), Value((-0.4)), Value(0.4)}; call(G.ease_263, undefined, t33677, uint32_t(3)); })))); }) * D10_20337); double C7_20608 = ((0.05 + (0.088 * k_20599)) * (truthy(lay4_20593) ? 0.82 : 1.0)); double g_20609 = (cw_20410 * num(({ const Value t33679[] = {Value(k_20599), Value(0.0), Value(0.6)}; call(G.ease_263, undefined, t33679, uint32_t(3)); }))); double l0_20610 = ((Jmax(num(element(s2_20594, 0.0)), 0.3) - 0.13) + (0.05 * k_20599)); Value l1_20611 = ({ const Value t33680[] = {element(s2_20594, 0.0), Value(Jmin(0.82, ({ Value t33682 = add(element(s2_20594, 0.0), Value(0.2)); Jmax(num(t33682), (0.6 + (0.1 * num(({ const Value t33681[] = {el2_20340, Value((-3.0)), Value(3.0)}; call(G.ease_263, undefined, t33681, uint32_t(3)); }))))); }))), Value(k_20599)}; call(G.mix3_261, undefined, t33680, uint32_t(3)); });
return listed({({ const Value t33683[] = {({ const Value t33684[] = {element(under14_20605, 0.0), Value(l0_20610), Value(g_20609)}; call(G.mix3_261, undefined, t33684, uint32_t(3)); }), ({ const Value t33685[] = {element(under14_20605, 1.0), Value(((num(element(s2_20594, 1.0)) * 0.5) + 0.012)), Value(g_20609)}; call(G.mix3_261, undefined, t33685, uint32_t(3)); }), ({ const Value t33686[] = {element(under14_20605, 2.0), Value(((num(element(s2_20594, 2.0)) * 0.35) - 0.022)), Value(g_20609)}; call(G.mix3_261, undefined, t33686, uint32_t(3)); })}; call(G.rgb5_2035, undefined, t33683, uint32_t(3)); }), ({ const Value t33687[] = {({ const Value t33688[] = {element(rim4_20606, 0.0), l1_20611, Value(g_20609)}; call(G.mix3_261, undefined, t33688, uint32_t(3)); }), ({ const Value t33689[] = {element(rim4_20606, 1.0), Value((C7_20608 * std::cos(hu_20607))), Value(g_20609)}; call(G.mix3_261, undefined, t33689, uint32_t(3)); }), ({ const Value t33690[] = {element(rim4_20606, 2.0), Value((C7_20608 * std::sin(hu_20607))), Value(g_20609)}; call(G.mix3_261, undefined, t33690, uint32_t(3)); })}; call(G.rgb5_2035, undefined, t33687, uint32_t(3)); })});
}
// tailGlow 59418
Value f2133(Value K2_20822, double x_20823, double y_20824, double m3_20825, Value a2_20826, Value wet7_20827) { if (missing(wet7_20827)) wet7_20827 = Value(0.0); 
const Value t33981 = K2_20822; needObject(t33981); Value c2_20828 = get(t33981, NM(160), SITE(21930)); Value css12_20829 = get(t33981, NM(263), SITE(21931)); Value RED22_20830 = get(t33981, NM(1408), SITE(21932)); Value glare2_20831 = get(t33981, NM(1407), SITE(21933)); double A3_20832 = (num(a2_20826) * (0.1 + (0.34 * num(glare2_20831)))); double R5_20833 = ((2.6 + (2.2 * num(wet7_20827))) * m3_20825);
(void)({ const Value t33982 = c2_20828; invoke(t33982, NM(35), SITE(21934), nullptr, uint32_t(0)); });
(void)({ const Value t33983 = c2_20828; ({ const Value t33984[] = {Value((x_20823 - (0.35 * R5_20833))), Value((y_20824 + (0.05 * m3_20825)))}; invoke(t33983, NM(201), SITE(21935), t33984, uint32_t(2)); }); });
(void)({ const Value t33985 = c2_20828; ({ const Value t33986[] = {Value(1.0), Value(0.2)}; invoke(t33985, NM(176), SITE(21936), t33986, uint32_t(2)); }); });
Value g_20834 = ({ const Value t33987 = c2_20828; ({ const Value t33988[] = {Value((0.3 * R5_20833)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_20833)}; invoke(t33987, NM(44), SITE(21937), t33988, uint32_t(6)); }); });
(void)({ const Value t33989 = g_20834; ({ const Value t33990[] = {Value(0.0), ({ const Value t33991[] = {RED22_20830, Value(A3_20832)}; call(css12_20829, undefined, t33991, uint32_t(2)); })}; invoke(t33989, NM(45), SITE(21938), t33990, uint32_t(2)); }); });
(void)({ const Value t33992 = g_20834; ({ const Value t33993[] = {Value(0.4), ({ const Value t33994[] = {RED22_20830, Value((A3_20832 * 0.38))}; call(css12_20829, undefined, t33994, uint32_t(2)); })}; invoke(t33992, NM(45), SITE(21939), t33993, uint32_t(2)); }); });
(void)({ const Value t33995 = g_20834; ({ const Value t33996[] = {Value(1.0), ({ const Value t33997[] = {RED22_20830, Value(0.0)}; call(css12_20829, undefined, t33997, uint32_t(2)); })}; invoke(t33995, NM(45), SITE(21940), t33996, uint32_t(2)); }); });
(void)({ const Value t33998 = g_20834; set(c2_20828, NM(27), t33998, SITE(21941)); t33998; });
(void)({ const Value t33999 = c2_20828; invoke(t33999, NM(180), SITE(21942), nullptr, uint32_t(0)); });
(void)({ const Value t34000 = c2_20828; ({ const Value t34001[] = {Value(0.0), Value(0.0), Value(R5_20833), Value(0.0), Value(7.0)}; invoke(t34000, NM(196), SITE(21943), t34001, uint32_t(5)); }); });
(void)({ const Value t34002 = c2_20828; invoke(t34002, NM(182), SITE(21944), nullptr, uint32_t(0)); });
(void)({ const Value t34003 = c2_20828; invoke(t34003, NM(40), SITE(21945), nullptr, uint32_t(0)); });
(void)({ Value t34004 = made(SHAPE(406), {c2_20828, css12_20829, Value((0.16 + (0.84 * num(get(K2_20822, NM(1167), SITE(21946))))))}); double t34005 = ((1.2 + (1.6 * num(get(K2_20822, NM(1167), SITE(21947))))) * m3_20825); f2130(t34004, Value(x_20823), (y_20824 - (0.7 * m3_20825)), t34005, RED22_20830, (num(a2_20826) * (0.35 + (0.6 * num(glare2_20831))))); });
return undefined;
}
// function 61735
Value w2178(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21149 = c[0]; Value X_21150 = c[1]; Value h4_21151 = c[2]; 
double l_21152 = (13.0 + (17.0 * num(({ const Value t34523[] = {Value(0.0)}; call(h4_21151, undefined, t34523, uint32_t(1)); })))); Value a3_21153 = add(X_21150, Value((20.0 * num(({ const Value t34524[] = {Value(1.0)}; call(h4_21151, undefined, t34524, uint32_t(1)); }))))); Value v_21154 = ({ Value t34525 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t34525, Jmod((Jmod(num(i_21149), 5.0) + 5.0), 5.0)); });
if (!equal(i_21149, Value(0.0))) {
(void)f2174(a3_21153, l_21152, L5_21056, (num(R5_21057) - num(L5_21056)), v_21154, h4_21151, 0.55, out10_21055);
}
return undefined;
}
// r 63363
Value f2254(double q2_22010, Value world_21663, Box* i_22000, Box* j_22001) { Globals& G = *now_; 
return ({ const Value t36748[] = {get(world_21663, NM(137), SITE(23603)), Value((921.0 + q2_22010)), i_22000->v, j_22001->v}; call(G.hash_264, undefined, t36748, uint32_t(4)); });
}
// show4 63892
Value f2263(Value q2_22107, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* airy2_21759, Box* tone3_21761, Box* L5_21718, Value MATS_21748, Value line__21758, Box* win3_21740, Box* c2_21661, Box* time_21676, Box* bot_21695, Box* big4_21765, Box* here3_21689, Box* land2_21679, Box* turn7_21678, Value box11_21662, Box* right2_21696, Box* hour_21736, Box* k_21681, Box* rests_21665, Box* carX_21692, Box* s2_21684, Value st6_21664, Box* yh_21694, Box* H0_21691, Box* ground7_21754, Box* gone__21677, Box* keep4_21772, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* SOFT10_21721, Box* LEAFS2_21746, Box* WX_21719, Box* note2_21766, Box* snowy7_21750, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { 
if (truthy(get(q2_22107, NM(334), SITE(23752)))) { (void)({ const Value t36998 = q2_22107; invoke(t36998, NM(334), SITE(23753), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22107, NM(116), SITE(23754)))) { (void)f2377(q2_22107, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, airy2_21759, tone3_21761, L5_21718, MATS_21748, line__21758, win3_21740, c2_21661, time_21676, bot_21695, big4_21765, here3_21689, land2_21679, turn7_21678, box11_21662, right2_21696, hour_21736, k_21681, carX_21692, s2_21684, st6_21664, yh_21694, H0_21691, ground7_21754, gone__21677, keep4_21772, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
 } else { (void)f2399(q2_22107, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
 }
 }
return undefined;
}
// notch 63914
double f2267(Value i_22128, Value way4_22115, Box* X02_21796, double dX_21795, Value world_21663, Value P15_21799, Value V5_21800) { Globals& G = *now_; 
double h5_22129 = num(({ double t37080 = (f2266(i_22128, P15_21799, V5_21800) * num(way4_22115)); add(Value(t37080), add(X02_21796->v, Value((num(i_22128) * dX_21795)))); }));
return Jmax(0.0, ({ double t37083 = (1.3 + (1.8 * num(({ const Value t37081[] = {get(world_21663, NM(137), SITE(23786)), Value(1760.0), Value((h5_22129 / 2.3))}; call(G.noise_265, undefined, t37081, uint32_t(3)); })))); (t37083 + (1.5 * (num(({ const Value t37082[] = {get(world_21663, NM(137), SITE(23787)), Value(1761.0), Value(Jround((h5_22129 / 0.9)))}; call(G.hash_264, undefined, t37082, uint32_t(3)); })) - 0.5))); }));
}
// H6 64173
Value f2296(double q2_22366, Box* PY_21698, Box* land2_21679, Value z_22351, Value z2_22353, double u_22359, Box* yh_21694, Box* H0_21691, Box* f3_21682, Box* dz_21674) { Globals& G = *now_; 
return ({ const Value t37462[] = {Value(f2529(({ const Value t37463 = land2_21679->v; ({ const Value t37464[] = {Value(q2_22366), z_22351}; invoke(t37463, NM(54), SITE(23972), t37464, uint32_t(2)); }); }), z_22351, yh_21694, H0_21691, f3_21682, dz_21674)), Value(f2529(({ const Value t37465 = land2_21679->v; ({ const Value t37466[] = {Value(q2_22366), z2_22353}; invoke(t37465, NM(54), SITE(23973), t37466, uint32_t(2)); }); }), z2_22353, yh_21694, H0_21691, f3_21682, dz_21674)), Value(u_22359)}; call(G.mix3_261, undefined, t37462, uint32_t(3)); });
}
// to2 64305
Value f2309(double u_22463, double v2_22464, Value X_22457, double l_22459, Value x02_22451, Box* SP_21763, double N9_22450, Box* c2_21661, Box* Y_21821, Box* i_22454) { Globals& G = *now_; 
Value x_22465 = add(X_22457, Value((l_22459 * u_22463))); Value j2_22466 = ({ const Value t37682[] = {Value(({ double t37683 = (num(x_22465) - num(x02_22451)); (t37683 / num(SP_21763->v)); })), Value(0.0), Value((N9_22450 - 1.001))}; call(G.clamp4_260, undefined, t37682, uint32_t(3)); }); double a2_22467 = std::floor(num(j2_22466));
(void)({ const Value t37684 = c2_21661->v; ({ const Value t37685[] = {x_22465, Value(({ Value t37687 = add(element(Y_21821->v, i_22454->v), Value((l_22459 * v2_22464))); Jmax(num(t37687), num(add(({ const Value t37686[] = {element(Y_21821->v, a2_22467), element(Y_21821->v, (a2_22467 + 1.0)), Value((num(j2_22466) - a2_22467))}; call(G.mix3_261, undefined, t37686, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t37684, NM(186), SITE(24074), t37685, uint32_t(2)); }); });
return undefined;
}
// function 65033
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_22946 = c.fn->held_()[1]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_21664 = c.fn->held_()[5]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_22967 = c[0]; 
return ({ const Value t39435[] = {({ const Value t39436[] = {({ Value t39439 = get(i_22946, NM(139), SITE(25073)); f2549(t39439, ({ const Value t39437 = L5_21718->v; ({ const Value t39438[] = {q2_22967}; invoke(t39437, NM(405), SITE(25074), t39438, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); }), get(L5_21718->v, NM(79), SITE(25075)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(25076))))))}; call(G.mixc2_2024, undefined, t39436, uint32_t(3)); })}; call(G.css2_2023, undefined, t39435, uint32_t(1)); });
}
// function 66143
Value w2431(const Call& c) { (void)c;   const double X_23400 = num(c.fn->held_()[0]);  Value i_23401 = c[0]; 
return Value(((equal(get(i_23401, NM(57), SITE(25581)), TX(61)) && less(Value(X_23400), get(i_23401, NM(78), SITE(25582)), 1)) && less(Value(X_23400), get(i_23401, NM(76), SITE(25583)), 0)));
}
// stones 66193
Value f2438(Value g_23421, Value zf_23422, Box* X02_21796, Box* X12_21797, Box* f3_21682, Box* dz_21674, Box* smear_21762, Box* PX_21697, Box* PY_21698, Value world_21663, Box* c2_21661, Box* along4_21879, Box* L5_21718, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double a2_23423 = ({ Value t40378 = get(g_23421, NM(126), SITE(25622)); Jmax(num(t40378), (num(X02_21796->v) - 6.0)); }); double b_23424 = ({ Value t40379 = get(g_23421, NM(127), SITE(25623)); Jmin(num(t40379), num(add(X12_21797->v, Value(6.0)))); });
if ((b_23424 <= a2_23423)) {
return undefined;
}
double m3_23425 = (num(f3_21682->v) / num(add(({ const Value t40380[] = {Value(((a2_23423 + b_23424) / 2.0))}; call(zf_23422, undefined, t40380, uint32_t(1)); }), dz_21674->v))); double fade2_23426 = (1.0 - (0.7 * num(({ const Value t40381[] = {Value(((num(smear_21762->v) * m3_23425) / 16.0))}; call(G.clamp4_260, undefined, t40381, uint32_t(1)); })))); bool wall6_23427 = equal(get(g_23421, NM(57), SITE(25624)), Value(1.0));
(void)({ const Value t40382 = c2_21661->v; invoke(t40382, NM(180), SITE(25625), nullptr, uint32_t(0)); });
if (wall6_23427) {
{
Value XS_23432 = f2420(Value(a2_23423), Value(b_23424), Value(3.0));
(void)({ const Value t40383 = XS_23432; ({ const Value t40384[] = {Value(function(w2441, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), zf_23422, Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), g_23421, Value(m3_23425)}, 2))}; invoke(t40383, NM(21), SITE(25626), t40384, uint32_t(1)); }); });
{ double i_23437 = (num(lengthOf(XS_23432, SITE(25627))) - 1.0);
for (; (i_23437 >= 0.0); (i_23437 = (i_23437 - 1.0))) {
(void)({ const Value t40386 = c2_21661->v; ({ Arr* t40387 = array(1); spread(t40387, f2439(element(XS_23432, i_23437), PX_21697, zf_23422, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t40387r = invoke(t40386, NM(186), SITE(25628), t40387->a, uint32_t(t40387->n)); keep(t40387); t40387r; }); });
} }
(void)({ const Value t40388 = c2_21661->v; invoke(t40388, NM(185), SITE(25629), nullptr, uint32_t(0)); });
}
} else {
{ double X_23438 = (std::ceil(((a2_23423 + 0.9) / 5.0)) * 5.0);
for (; (X_23438 < (b_23424 - 0.9)); (void)(X_23438 = (X_23438 + 5.0))) {
{
const Value t40390 = listOf(f2439(Value(X_23438), PX_21697, zf_23422, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x_23439 = element(t40390, 0.0); Value y_23440 = element(t40390, 1.0); double W9_23441 = ((1.7 * m3_23425) + ((num(smear_21762->v) * m3_23425) * 0.5));
(void)({ const Value t40391 = c2_21661->v; ({ const Value t40392[] = {x_23439, Value((num(y_23440) - (0.55 * m3_23425))), Value(W9_23441), Value(((0.55 * m3_23425) + 1.0))}; invoke(t40391, NM(245), SITE(25630), t40392, uint32_t(4)); }); });
}
} }
}
(void)({ Value t40397 = c2_21661->v; ({ const Value t40396 = ({ const Value t40393[] = {({ const Value t40394 = L5_21718->v; ({ const Value t40395[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t40394, NM(297), SITE(25631), t40395, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t40393, uint32_t(1)); }); set(t40397, NM(27), t40396, SITE(25632)); t40396; }); });
(void)({ const Value t40398 = c2_21661->v; invoke(t40398, NM(182), SITE(25633), nullptr, uint32_t(0)); });
(void)({ Value t40404 = c2_21661->v; ({ const Value t40403 = ({ const Value t40399[] = {({ const Value t40400[] = {({ const Value t40401 = L5_21718->v; ({ const Value t40402[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t40401, NM(297), SITE(25634), t40402, uint32_t(1)); }); }), G.BLACK8_2169, Value(0.42)}; call(G.mixc2_2024, undefined, t40400, uint32_t(3)); }), Value(0.6)}; call(G.css2_2023, undefined, t40399, uint32_t(2)); }); set(t40404, NM(179), t40403, SITE(25635)); t40403; }); });
(void)({ const double t40405 = 0.9; set(c2_21661->v, NM(183), Value(t40405), SITE(25636)); t40405; });
(void)({ const Value t40406 = c2_21661->v; invoke(t40406, NM(184), SITE(25637), nullptr, uint32_t(0)); });
if ((wall6_23427 && (fade2_23426 > 0.35))) {
{
(void)({ const Value t40407 = c2_21661->v; invoke(t40407, NM(180), SITE(25638), nullptr, uint32_t(0)); });
{ double X_23442 = (std::ceil((a2_23423 / 1.1)) * 1.1);
for (; (X_23442 < b_23424); (void)(X_23442 = (X_23442 + 1.1))) {
{
double j_23443 = Jround((X_23442 / 1.1)); const Value t40409 = listOf(f2439(Value(X_23442), PX_21697, zf_23422, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x_23444 = element(t40409, 0.0); Value y_23445 = element(t40409, 1.0); double h5_23446 = (f2440(Value(X_23442), g_23421, m3_23425) / 0.78); double u_23447 = (truthy(double(i32(j_23443) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t40410 = c2_21661->v; ({ const Value t40411[] = {x_23444, Value((num(y_23445) - (u_23447 * h5_23446)))}; invoke(t40410, NM(187), SITE(25639), t40411, uint32_t(2)); }); });
(void)({ const Value t40412 = c2_21661->v; ({ const Value t40413[] = {x_23444, Value((num(y_23445) - (Jmin(0.78, (u_23447 + 0.38)) * h5_23446)))}; invoke(t40412, NM(186), SITE(25640), t40413, uint32_t(2)); }); });
}
} }
(void)({ const Value t40414 = f2420(Value(a2_23423), Value(b_23424), Value(3.0)); ({ const Value t40415[] = {Value(function(w2442, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), zf_23422, Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), g_23421, Value(m3_23425)}, 2))}; invoke(t40414, NM(21), SITE(25641), t40415, uint32_t(1)); }); });
(void)({ Value t40420 = c2_21661->v; ({ const Value t40419 = ({ const Value t40416[] = {({ const Value t40417 = L5_21718->v; ({ const Value t40418[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t40417, NM(297), SITE(25642), t40418, uint32_t(1)); }); }), Value((0.8 * fade2_23426))}; call(G.css2_2023, undefined, t40416, uint32_t(2)); }); set(t40420, NM(179), t40419, SITE(25643)); t40419; }); });
(void)({ const double t40421 = 0.7; set(c2_21661->v, NM(183), Value(t40421), SITE(25644)); t40421; });
(void)({ const Value t40422 = c2_21661->v; invoke(t40422, NM(184), SITE(25645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip6 66236
Value f2445(double d0_23463, double d1_23464, double a2_23465, Box* c2_21661, double z0_23453, Value z1_23454, Box* frost_21751, Value col_23456, Value q2_23452, Value world_21663, Box* land2_21679, Box* PX_21697, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; 
(void)({ const Value t40451 = c2_21661->v; invoke(t40451, NM(180), SITE(25656), nullptr, uint32_t(0)); });
{ double i_23466 = 0.0;
for (; (i_23466 <= 8.0); (i_23466 = (i_23466 + 1.0))) {
(void)({ const Value t40453 = c2_21661->v; const Value t40454 = element(t40453, (truthy(i_23466) ? TX(116) : TX(117))); ({ Arr* t40455 = array(1); spread(t40455, f2444(({ const Value t40456[] = {Value(z0_23453), z1_23454, Value((i_23466 / 8.0))}; call(G.mix3_261, undefined, t40456, uint32_t(3)); }), d0_23463, z0_23453, q2_23452, world_21663, land2_21679, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t40455r = call(t40454, t40453, t40455->a, uint32_t(t40455->n)); keep(t40455); t40455r; }); });
} }
{ double i_23467 = 8.0;
for (; (i_23467 >= 0.0); (i_23467 = (i_23467 - 1.0))) {
(void)({ const Value t40458 = c2_21661->v; ({ Arr* t40459 = array(1); spread(t40459, f2444(({ const Value t40460[] = {Value(z0_23453), z1_23454, Value((i_23467 / 8.0))}; call(G.mix3_261, undefined, t40460, uint32_t(3)); }), d1_23464, z0_23453, q2_23452, world_21663, land2_21679, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t40459r = invoke(t40458, NM(186), SITE(25657), t40459->a, uint32_t(t40459->n)); keep(t40459); t40459r; }); });
} }
(void)({ const Value t40461 = c2_21661->v; invoke(t40461, NM(185), SITE(25658), nullptr, uint32_t(0)); });
(void)({ Value t40464 = c2_21661->v; ({ const Value t40463 = ({ const Value t40462[] = {f2545(col_23456, Value(0.7), snowy7_21750, white2_21712), Value(a2_23465)}; call(G.css2_2023, undefined, t40462, uint32_t(2)); }); set(t40464, NM(27), t40463, SITE(25659)); t40463; }); });
(void)({ const Value t40465 = c2_21661->v; invoke(t40465, NM(182), SITE(25660), nullptr, uint32_t(0)); });
return undefined;
}
// shines 66850
Value f2498(Value q2_23820, Value T_2_23805, Box* L5_21718, Value z_23788, Box* airy2_21759, Value st6_21664, Box* here3_21689, double kin6_23792, Box* tone3_21761, Value o_23787, Box* ground7_21754) { Globals& G = *now_; 
Value b_23821 = f2494(q2_23820, L5_21718, z_23788, airy2_21759, st6_21664, here3_21689); Value l_23822 = listed({made(SHAPE(477), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t41479[] = {({ const Value t41480[] = {b_23821, f2494(f2493(TX(398), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689), Value(0.55)}; call(G.mixc2_2024, undefined, t41480, uint32_t(3)); })}; call(G.css2_2023, undefined, t41479, uint32_t(1)); })})});
if (truthy(T_2_23805)) {
(void)({ const Value t41481 = l_23822; ({ const Value t41482[] = {made(SHAPE(478), {get(T_2_23805, NM(7), SITE(26318)), get(T_2_23805, NM(8), SITE(26319)), get(T_2_23805, NM(164), SITE(26320)), ({ const Value t41483[] = {({ const Value t41484[] = {b_23821, ({ const Value t41485[] = {get(T_2_23805, NM(160), SITE(26321))}; call(G.hex3_2022, undefined, t41485, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_2024, undefined, t41484, uint32_t(3)); })}; call(G.css2_2023, undefined, t41483, uint32_t(1)); })})}; invoke(t41481, NM(2), SITE(26322), t41482, uint32_t(1)); }); });
}
return l_23822;
}
// function 66937
Value w2508(const Call& c) { (void)c;   const Value st6_21664 = c.fn->held_()[0]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_21925 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_21924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_21913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_21926 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine6_21929 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t41589 = st6_21664; ({ const Value t41590[] = {c2_21661->v, myX_21925->v, carY_21924->v, me_21913->v, pitch_21926->v, mine6_21929->v}; invoke(t41589, NM(1099), SITE(26367), t41590, uint32_t(6)); }); });
}
// skip 67006
bool f2512(double X_23901, double z2_23902, Value world_21663, Value V5_21800, Box* X02_21796, double dX_21795, double M7_21798, Value bridges_21806, Box* tunnels_21807, bool town2_23881, Box* near14_21805, Value open__23882, Box* stop2_21809) { Globals& G = *now_; if (missing(z2_23902)) z2_23902 = 0.0; 
if (truthy(({ const Value t42043 = ({ const bool t42040 = (f2513(X_23901, town2_23881, open__23882, stop2_21809) || (z2_23902 > (num(f2579(X_23901, stop2_21809)) - 0.5))); t42040 ? Value(t42040) : ({ Value t42036; t42036 = ({ const Value t42037 = get(world_21663, NM(79), SITE(26611)); const Value t42038 = get(t42037, NM(385), SITE(26612)); if (t42038.none()) goto L42035; ({ const Value t42039[] = {world_21663, Value(X_23901)}; call(t42038, t42037, t42039, uint32_t(2)); }); }); L42035: t42036; }); }); truthy(t42043) ? t42043 : ({ const Value t42042 = get(get(world_21663, NM(79), SITE(26613)), NM(159), SITE(26614)); !truthy(t42042) ? t42042 : Value(less(element(V5_21800, ({ const Value t42041[] = {Value(Jround(((X_23901 - num(X02_21796->v)) / dX_21795))), Value(0.0), Value(M7_21798)}; call(G.clamp4_260, undefined, t42041, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t42044(bridges_21806); t42044.next();) { Value b2_23903 = t42044.now();
if (((X_23901 > (num(get(b2_23903, NM(78), SITE(26615))) - 1.0)) && less(Value(X_23901), add(get(b2_23903, NM(76), SITE(26616)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t42045(tunnels_21807->v); t42045.next();) { Value t_23904 = t42045.now();
if (((X_23901 > (num(get(t_23904, NM(78), SITE(26617))) - 8.0)) && less(Value(X_23901), add(get(t_23904, NM(76), SITE(26618)), Value(8.0)), 0))) {
return true;
}
}
if (town2_23881) {
{
for (Walk t42046(near14_21805->v); t42046.next();) { Value i_23905 = t42046.now();
if ((equal(get(i_23905, NM(57), SITE(26619)), TX(234)) && (std::fabs((X_23901 - num(get(i_23905, NM(78), SITE(26620))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// P15 69221
Value f2705(Value K2_24862, Value x_24898, Value y_24899, double m3_24868, Value r_24895) { Globals& G = *now_; 
return f139(K2_24862, made(SHAPE(38), {x_24898, y_24899, Value(m3_24868), ({ const Value t43404[] = {K2_24862}; call(G.near_536, undefined, t43404, uint32_t(1)); }), get(K2_24862, NM(269), SITE(27579)), r_24895}), undefined);
}
// at18 72455
Value f2779(Value q2_25424, Value K2_25398, Box* x_25418, Value PX_25401) { 
return ({ Value t44524 = get(K2_25398, NM(78), SITE(28248)); add(t44524, Value(({ double t44523 = ({ double t44522 = ({ Value t44521 = x_25418->v; (num(t44521) - num(({ const Value t44520[] = {get(K2_25398, NM(78), SITE(28249)), Value(30.0)}; call(PX_25401, undefined, t44520, uint32_t(2)); }))); }); (t44522 * num(add(q2_25424, get(K2_25398, NM(314), SITE(28250))))); }); (t44523 / num(get(K2_25398, NM(202), SITE(28251)))); }))); });
}
// function 80642
Value w2985(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26842 = c.fn->held_()[0]; const double out10_26844 = num(c.fn->held_()[1]); const Value P15_26839 = c.fn->held_()[2]; const Value K2_26831 = c.fn->held_()[3]; const double m3_26836 = num(c.fn->held_()[4]);  Value x_26865 = c[0]; Value b_26866 = c[1]; Value t47594 = c[2]; if (t47594.undef()) t47594 = Value(2.6); Value R5_26867 = t47594; Value t47595 = c[3]; if (t47595.undef()) t47595 = G.WARM13_2667; Value col_26868 = t47595; 
if (less(get(L5_26842, NM(224), SITE(30133)), Value(0.03), 0)) {
return undefined;
}
double v_26869 = (num(get(L5_26842, NM(224), SITE(30134))) * (0.35 + (0.65 * out10_26844)));
(void)({ const Value t47596 = P15_26839; ({ const Value t47597[] = {x_26865, b_26866, Value(0.1), ({ const Value t47598 = K2_26831; ({ const Value t47599[] = {col_26868, Value((0.95 * v_26869))}; invoke(t47598, NM(263), SITE(30135), t47599, uint32_t(2)); }); }), Value(false)}; invoke(t47596, NM(262), SITE(30136), t47597, uint32_t(5)); }); });
(void)({ const Value t47600[] = {K2_26831, ({ const Value t47601 = P15_26839; ({ const Value t47602[] = {x_26865}; invoke(t47601, NM(114), SITE(30137), t47602, uint32_t(1)); }); }), ({ const Value t47603 = P15_26839; ({ const Value t47604[] = {b_26866}; invoke(t47603, NM(271), SITE(30138), t47604, uint32_t(1)); }); }), Value((num(R5_26867) * m3_26836)), col_26868, Value((0.34 * v_26869))}; call(G.glow2_2360, undefined, t47600, uint32_t(6)); });
return undefined;
}
// sand 82074
Value f3064(Value K2_27448, Value z_27449, Value i0_27450, Value N9_27451, Value x02_27452, Value dx_27453, Value SP_27454, Value Y_27455, Value tint4_27456) { Globals& G = *now_; if (missing(tint4_27456)) tint4_27456 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t48736 = K2_27448; needObject(t48736); Value c2_27457 = get(t48736, NM(160), SITE(30835)); Value L5_27458 = get(t48736, NM(192), SITE(30836)); Value css12_27459 = get(t48736, NM(263), SITE(30837)); Value mixc17_27460 = get(t48736, NM(264), SITE(30838)); Value tone3_27461 = get(t48736, NM(313), SITE(30839)); Value world_27462 = get(t48736, NM(150), SITE(30840)); Value PY_27463 = get(t48736, NM(324), SITE(30841)); Value on13_27464 = Value(array()); Value sd_27465 = get(world_27462, NM(137), SITE(30842)); double first4_27466 = double(i32(num(i0_27450)) & i32(1.0));
{ double i_27470 = first4_27466;
for (; less(Value(i_27470), N9_27451, 0); (void)(i_27470 = (i_27470 + 2.0))) {
{
double X_27471 = (num(add(i0_27450, Value(i_27470))) * num(dx_27453));
(void)({ const Value t48738 = on13_27464; ({ const Value t48739[] = {(((less(({ const Value t48740 = world_27462; ({ const Value t48741[] = {Value(X_27471), Value(function(w3065, "", 1, {}, 2))}; invoke(t48740, NM(329), SITE(30843), t48741, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t48742 = get(K2_27448, NM(79), SITE(30844)); ({ const Value t48743[] = {Value(X_27471), Value(95.0)}; invoke(t48742, NM(54), SITE(30845), t48743, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t48744 = get(K2_27448, NM(79), SITE(30846)); ({ const Value t48745[] = {Value(X_27471), z_27449}; invoke(t48744, NM(333), SITE(30847), t48745, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_27452, Value((i_27470 * num(SP_27454)))), element(Y_27455, i_27470), Value(X_27471), Value(i_27470)}) : null)}; invoke(t48738, NM(2), SITE(30848), t48739, uint32_t(1)); }); });
}
} }
Value runs5_27467 = Value(array());
Value l_27468 = Value(array());
for (Walk t48746(({ Arr* t48747 = array(2); spread(t48747, on13_27464); t48747->push(null); Value{t48747}; })); t48746.next();) { Value p_27473 = t48746.now();
{
if (truthy(p_27473)) {
(void)({ const Value t48748 = l_27468; ({ const Value t48749[] = {p_27473}; invoke(t48748, NM(2), SITE(30849), t48749, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_27468, SITE(30850)), Value(3.0), 1)) {
(void)({ const Value t48750 = runs5_27467; ({ const Value t48751[] = {l_27468}; invoke(t48750, NM(2), SITE(30851), t48751, uint32_t(1)); }); });
}
(void)(l_27468 = Value(array()));
}
}
}
}
double z2_27469 = (less(z_27449, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t48752(runs5_27467); t48752.next();) { Value q2_27474 = t48752.now();
{
Value n3_27475 = lengthOf(q2_27474, SITE(30852)); bool a2_27476 = less(element(element(q2_27474, 0.0), 3.0), Value(2.0), 1); bool b_27477 = ({ Value t48753 = element(element(q2_27474, (num(n3_27475) - 1.0)), 3.0); less(t48753, Value((num(N9_27451) - 3.0)), 0); });
{ double i_27479 = 0.0;
for (; ((i_27479 < 4.0) && ({ double t48755 = i_27479; (t48755 < double(i32(num(n3_27475)) >> (u32(1.0) & 31))); })); (i_27479 = (i_27479 + 1.0))) {
for (Walk t48756(listed({listed({element(q2_27474, i_27479), Value(a2_27476)}), listed({element(q2_27474, ({ double t48758 = (num(n3_27475) - 1.0); (t48758 - i_27479); })), Value(b_27477)})})); t48756.next();) { const Value t48757 = listOf(t48756.now()); Value p_27480 = element(t48757, 0.0); Value cut3_27481 = element(t48757, 1.0);
if (truthy(cut3_27481)) {
(void)({ const Value t48765 = ({ const Value t48759[] = {Value(({ Value t48763 = element(p_27480, 1.0); Jmax(num(t48763), num(({ const Value t48760[] = {({ const Value t48761 = get(K2_27448, NM(79), SITE(30853)); ({ const Value t48762[] = {element(p_27480, 2.0), Value(z2_27469)}; invoke(t48761, NM(54), SITE(30854), t48762, uint32_t(2)); }); }), Value(z2_27469)}; call(PY_27463, undefined, t48760, uint32_t(2)); }))); })), element(p_27480, 1.0), ({ Value t48764 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t48764, i_27479); })}; call(G.mix3_261, undefined, t48759, uint32_t(3)); }); put(p_27480, Value(1.0), t48765); t48765; });
}
}
} }
if (less(z_27449, Value(80.0), 0)) {
{
(void)({ const Value t48766 = c2_27457; invoke(t48766, NM(180), SITE(30855), nullptr, uint32_t(0)); });
(void)({ const Value t48767 = q2_27474; ({ const Value t48768[] = {Value(function(w3066, "", 2, {c2_27457}, 2))}; invoke(t48767, NM(21), SITE(30856), t48768, uint32_t(1)); }); });
for (Walk t48769(({ const Value t48771 = ({ const Value t48770 = q2_27474; invoke(t48770, NM(232), SITE(30857), nullptr, uint32_t(0)); }); invoke(t48771, NM(222), SITE(30858), nullptr, uint32_t(0)); })); t48769.next();) { Value p_27484 = t48769.now();
(void)({ const Value t48772 = c2_27457; ({ const Value t48773[] = {element(p_27484, 0.0), ({ Value t48778 = ({ const Value t48774[] = {({ const Value t48775 = get(K2_27448, NM(79), SITE(30859)); ({ const Value t48776[] = {element(p_27484, 2.0), Value(z2_27469)}; invoke(t48775, NM(54), SITE(30860), t48776, uint32_t(2)); }); }), Value(z2_27469)}; call(PY_27463, undefined, t48774, uint32_t(2)); }); add(t48778, Value((2.0 * num(({ const Value t48777[] = {sd_27465, Value(1971.0), Value((num(element(p_27484, 2.0)) / 9.0))}; call(G.noise_265, undefined, t48777, uint32_t(3)); }))))); })}; invoke(t48772, NM(186), SITE(30861), t48773, uint32_t(2)); }); });
}
(void)({ const Value t48779 = c2_27457; invoke(t48779, NM(185), SITE(30862), nullptr, uint32_t(0)); });
(void)({ const Value t48784 = ({ const Value t48780[] = {({ const Value t48781[] = {z_27449, ({ const Value t48782 = L5_27458; ({ const Value t48783[] = {element(tint4_27456, 0.0)}; invoke(t48782, NM(297), SITE(30863), t48783, uint32_t(1)); }); })}; call(tone3_27461, undefined, t48781, uint32_t(2)); })}; call(css12_27459, undefined, t48780, uint32_t(1)); }); set(c2_27457, NM(27), t48784, SITE(30864)); t48784; });
(void)({ const Value t48785 = c2_27457; invoke(t48785, NM(182), SITE(30865), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t48786 = c2_27457; invoke(t48786, NM(180), SITE(30866), nullptr, uint32_t(0)); });
(void)({ const Value t48787 = q2_27474; ({ const Value t48788[] = {Value(function(w3068, "", 2, {c2_27457}, 2))}; invoke(t48787, NM(21), SITE(30867), t48788, uint32_t(1)); }); });
for (Walk t48789(({ const Value t48791 = ({ const Value t48790 = q2_27474; invoke(t48790, NM(232), SITE(30868), nullptr, uint32_t(0)); }); invoke(t48791, NM(222), SITE(30869), nullptr, uint32_t(0)); })); t48789.next();) { Value p_27488 = t48789.now();
(void)({ const Value t48792 = c2_27457; ({ const Value t48793[] = {element(p_27488, 0.0), add(({ const Value t48794[] = {({ const Value t48795 = get(K2_27448, NM(79), SITE(30870)); ({ const Value t48796[] = {element(p_27488, 2.0), Value(z2_27469)}; invoke(t48795, NM(54), SITE(30871), t48796, uint32_t(2)); }); }), Value(z2_27469)}; call(PY_27463, undefined, t48794, uint32_t(2)); }), Value(1.0))}; invoke(t48792, NM(186), SITE(30872), t48793, uint32_t(2)); }); });
}
(void)({ const Value t48797 = c2_27457; invoke(t48797, NM(185), SITE(30873), nullptr, uint32_t(0)); });
(void)({ const Value t48802 = ({ const Value t48798[] = {({ const Value t48799[] = {Value(95.0), ({ const Value t48800 = L5_27458; ({ const Value t48801[] = {element(tint4_27456, 1.0)}; invoke(t48800, NM(297), SITE(30874), t48801, uint32_t(1)); }); })}; call(tone3_27461, undefined, t48799, uint32_t(2)); })}; call(css12_27459, undefined, t48798, uint32_t(1)); }); set(c2_27457, NM(27), t48802, SITE(30875)); t48802; });
(void)({ const Value t48803 = c2_27457; invoke(t48803, NM(182), SITE(30876), nullptr, uint32_t(0)); });
(void)({ const Value t48804 = c2_27457; invoke(t48804, NM(180), SITE(30877), nullptr, uint32_t(0)); });
(void)({ const Value t48805 = q2_27474; ({ const Value t48806[] = {Value(function(w3069, "", 2, {c2_27457}, 2))}; invoke(t48805, NM(21), SITE(30878), t48806, uint32_t(1)); }); });
for (Walk t48807(({ const Value t48809 = ({ const Value t48808 = q2_27474; invoke(t48808, NM(232), SITE(30879), nullptr, uint32_t(0)); }); invoke(t48809, NM(222), SITE(30880), nullptr, uint32_t(0)); })); t48807.next();) { Value p_27491 = t48807.now();
(void)({ const Value t48810 = c2_27457; ({ const Value t48811[] = {element(p_27491, 0.0), add(({ Value t48812 = element(p_27491, 1.0); add(t48812, Value(f3067(p_27491, K2_27448, sd_27465))); }), Value(1.6))}; invoke(t48810, NM(186), SITE(30881), t48811, uint32_t(2)); }); });
}
(void)({ const Value t48813 = c2_27457; invoke(t48813, NM(185), SITE(30882), nullptr, uint32_t(0)); });
(void)({ const Value t48818 = ({ const Value t48814[] = {({ const Value t48815[] = {Value(95.0), ({ const Value t48816 = L5_27458; ({ const Value t48817[] = {element(tint4_27456, 2.0)}; invoke(t48816, NM(297), SITE(30883), t48817, uint32_t(1)); }); })}; call(tone3_27461, undefined, t48815, uint32_t(2)); }), Value(0.8)}; call(css12_27459, undefined, t48814, uint32_t(2)); }); set(c2_27457, NM(27), t48818, SITE(30884)); t48818; });
(void)({ const Value t48819 = c2_27457; invoke(t48819, NM(182), SITE(30885), nullptr, uint32_t(0)); });
(void)({ const Value t48820 = c2_27457; invoke(t48820, NM(180), SITE(30886), nullptr, uint32_t(0)); });
(void)({ const Value t48821 = q2_27474; ({ const Value t48822[] = {Value(function(w3070, "", 2, {c2_27457}, 2))}; invoke(t48821, NM(21), SITE(30887), t48822, uint32_t(1)); }); });
for (Walk t48823(({ const Value t48825 = ({ const Value t48824 = q2_27474; invoke(t48824, NM(232), SITE(30888), nullptr, uint32_t(0)); }); invoke(t48825, NM(222), SITE(30889), nullptr, uint32_t(0)); })); t48823.next();) { Value p_27494 = t48823.now();
(void)({ const Value t48826 = c2_27457; ({ const Value t48827[] = {element(p_27494, 0.0), Value(({ double t48828 = (num(element(p_27494, 1.0)) - 0.4); (t48828 + (f3067(p_27494, K2_27448, sd_27465) * 0.7)); }))}; invoke(t48826, NM(186), SITE(30890), t48827, uint32_t(2)); }); });
}
(void)({ const Value t48829 = c2_27457; invoke(t48829, NM(185), SITE(30891), nullptr, uint32_t(0)); });
(void)({ const Value t48832 = ({ const Value t48830[] = {({ const Value t48831[] = {get(L5_27458, NM(49), SITE(30892)), G.WHITE15_2697, Value((0.8 * num(get(L5_27458, NM(293), SITE(30893)))))}; call(mixc17_27460, undefined, t48831, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_27458, NM(293), SITE(30894))))))}; call(css12_27459, undefined, t48830, uint32_t(2)); }); set(c2_27457, NM(27), t48832, SITE(30895)); t48832; });
(void)({ const Value t48833 = c2_27457; invoke(t48833, NM(182), SITE(30896), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at18 91868
Value f3232(double n3_29083, Value f3_29084, Value K2_29076, Value o_29077, Value z_29078, Value H6_29079) { 
return f2710(K2_29076, o_29077, z_29078, H6_29079, n3_29083, Value(function(w3233, "", 4, {f3_29084}, 2)));
}
// function 91890
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29077 = c.fn->held_()[0]; const double id_29081 = num(c.fn->held_()[1]); const Value L5_29080 = c.fn->held_()[2]; const Value z_29078 = c.fn->held_()[3]; const Value K2_29076 = c.fn->held_()[4];  Value c2_29099 = c[0]; Value dim15_29100 = c[1]; Value put7_29101 = c[2]; 
if (equal(get(o_29077, NM(164), SITE(32797)), TX(2191))) {
(void)({ const Value t52246[] = {G.SWOOSH_2997, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29081, 3.0)), Value(false)}; call(put7_29101, undefined, t52246, uint32_t(3)); });
} else {
if (equal(get(o_29077, NM(164), SITE(32798)), TX(1066))) {
{
(void)({ const Value t52247[] = {G.CONE_2999, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29101, undefined, t52247, uint32_t(2)); });
(void)({ const Value t52248 = c2_29099; invoke(t52248, NM(180), SITE(32799), nullptr, uint32_t(0)); });
(void)({ const Value t52249 = c2_29099; ({ const Value t52250[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_2940)}; invoke(t52249, NM(196), SITE(32800), t52250, uint32_t(5)); }); });
(void)({ const Value t52252 = ({ const Value t52251[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29100, undefined, t52251, uint32_t(1)); }); set(c2_29099, NM(27), t52252, SITE(32801)); t52252; });
(void)({ const Value t52253 = c2_29099; invoke(t52253, NM(182), SITE(32802), nullptr, uint32_t(0)); });
(void)({ const Value t52254 = c2_29099; invoke(t52254, NM(184), SITE(32803), nullptr, uint32_t(0)); });
(void)({ const Value t52255[] = {G.AWNING_2998, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29101, undefined, t52255, uint32_t(2)); });
}
}
}
if ((less(get(L5_29080, NM(224), SITE(32804)), Value(0.01), 1) && equal(get(o_29077, NM(164), SITE(32805)), TX(2192)))) {
{
double px3_29102 = ({ double t52256 = (1.6 * num(add(z_29078, get(K2_29076, NM(314), SITE(32806))))); (t52256 / num(get(K2_29076, NM(202), SITE(32807)))); });
(void)({ const Value t52259 = ({ const Value t52257 = K2_29076; ({ const Value t52258[] = {G.WARM17_2942, Value((0.9 * num(get(L5_29080, NM(224), SITE(32808)))))}; invoke(t52257, NM(263), SITE(32809), t52258, uint32_t(2)); }); }); set(c2_29099, NM(27), t52259, SITE(32810)); t52259; });
{ double x_29103 = (-4.0);
for (; (x_29103 <= 4.0); (void)(x_29103 = (x_29103 + 0.8))) {
(void)({ const Value t52261 = c2_29099; ({ const Value t52262[] = {Value(x_29103), Value(2.62), Value(px3_29102), Value(px3_29102)}; invoke(t52261, NM(46), SITE(32811), t52262, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// visit3 95744
Value f3320(Value s2_29872, Value v_29873, Value len3_29874, bool own9_29875, Value o_29876, Box* A3_29829, Value n3_29838, Value q2_29835, Box* S37_29836, Value held6_29841, Value eager_29839, Value mine6_29840, Value under14_29843, Value asks_29842) { Globals& G = *now_; 
double h4_29877 = (num(len3_29874) / 2.0); double u2_29878 = std::fabs(num(v_29873)); Value far8_29879 = (own9_29875 ? ({ const Value t54321[] = {Value(u2_29878), Value(({ Value t54323 = get(A3_29829->v, NM(126), SITE(33934)); (num(t54323) * Jsign(num(({ const Value t54322 = v_29873; truthy(t54322) ? t54322 : Value(1.0); })))); }))}; call(G.reach5_3130, undefined, t54321, uint32_t(2)); }) : Value((((u2_29878 * 2.3) + ((u2_29878 * u2_29878) / 16.0)) + 17.0)));
{ double k_29880 = 0.0;
for (; less(Value(k_29880), n3_29838, 0); (k_29880 = (k_29880 + 1.0))) {
{
double d_29881 = (num(({ Value t54325 = get(q2_29835, NM(1691), SITE(33935)); element(t54325, k_29880); })) - num(s2_29872)); bool slow5_29882 = (u2_29878 < 0.7); Value dirs_29883 = (own9_29875 ? (slow5_29882 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_29873)))})) : listed({get(o_29876, NM(145), SITE(33936))}));
if ((std::fabs(d_29881) < (h4_29877 + ((own9_29875 || (((d_29881 * num(get(o_29876, NM(145), SITE(33937)))) < 0.0) && less(({ Value t54326 = get(S37_29836->v, NM(143), SITE(33938)); element(t54326, k_29880); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t54327 = 1.0; put(held6_29841, Value(k_29880), Value(t54327)); t54327; });
(void)({ const double t54328 = 0.0; put(eager_29839, Value(k_29880), Value(t54328)); t54328; });
if (own9_29875) {
(void)({ const double t54329 = 1.0; put(mine6_29840, Value(k_29880), Value(t54329)); t54329; });
} else {
(void)({ const Value t54330 = element(under14_29843, k_29880); ({ const Value t54331[] = {o_29876}; invoke(t54330, NM(241), SITE(33939), t54331, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t54332(dirs_29883); t54332.next();) { Value g_29885 = t54332.now();
{
double x_29886 = ((d_29881 * num(g_29885)) - h4_29877);
if (((x_29886 > 0.0) && less(Value(x_29886), (slow5_29882 ? Value((own9_29875 ? 9.0 : 22.0)) : far8_29879), 0))) {
{
double t_29887 = (own9_29875 ? (x_29886 / Jmax((u2_29878 + (Jmax(0.0, num(get(A3_29829->v, NM(126), SITE(33940)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_29878 * u2_29878) + (5.0 * x_29886))) - u2_29878) / 2.5));
if (own9_29875) {
{
(void)({ const double t54333 = 1.0; put(mine6_29840, Value(k_29880), Value(t54333)); t54333; });
(void)({ double t54335 = k_29880; ({ const double t54334 = Jmin(num(element(eager_29839, k_29880)), t_29887); put(eager_29839, Value(t54335), Value(t54334)); t54334; }); });
}
} else {
(void)({ const Value t54336 = asks_29842; ({ const Value t54337[] = {listed({Value(t_29887), Value(k_29880), o_29876})}; invoke(t54336, NM(2), SITE(33941), t54337, uint32_t(1)); }); });
}
}
}
}
}
double past_29884 = (std::fabs(d_29881) - h4_29877);
if (((own9_29875 && less(({ Value t54338 = get(S37_29836->v, NM(143), SITE(33942)); element(t54338, k_29880); }), Value(0.5), 1)) && ((past_29884 < 2.6) || ((u2_29878 < 2.0) && (past_29884 < 5.0))))) {
{
(void)({ const double t54339 = 1.0; put(mine6_29840, Value(k_29880), Value(t54339)); t54339; });
(void)({ double t54341 = k_29880; ({ const double t54340 = Jmin(num(element(eager_29839, k_29880)), 2.0); put(eager_29839, Value(t54341), Value(t54340)); t54340; }); });
}
}
}
} }
return undefined;
}
// function 97355
Value w3354(const Call& c) { (void)c;     Value v2_30109 = c[0]; 
return Value((num(v2_30109) * 0.7));
}
// pond 98991
Value f3526(Value K2_31229, Value Q6_31230, Value z_31231) { Globals& G = *now_; 
double X_31232 = ({ Value t57372 = get(get(Q6_31230, NM(248), SITE(35837)), NM(654), SITE(35838)); (num(t57372) - (num(get(get(Q6_31230, NM(248), SITE(35839)), NM(121), SITE(35840))) * 0.3)); });
if (truthy(get(K2_31229, NM(1701), SITE(35841)))) {
{
(void)({ const Value t57373 = K2_31229; ({ const Value t57374[] = {TX(2295), made(SHAPE(564), {Value(X_31232), z_31231, Value(150.0)})}; invoke(t57373, NM(1701), SITE(35842), t57374, uint32_t(2)); }); });
return undefined;
}
}
double m3_31233 = ({ Value t57375 = get(K2_31229, NM(202), SITE(35843)); (num(t57375) / num(add(z_31231, get(K2_31229, NM(314), SITE(35844))))); }); double w_31234 = 150.0; Value x_31235 = ({ const Value t57376 = K2_31229; ({ const Value t57377[] = {Value(X_31232), z_31231}; invoke(t57376, NM(323), SITE(35845), t57377, uint32_t(2)); }); }); Value y_31236 = ({ const Value t57378 = K2_31229; ({ const Value t57379[] = {({ const Value t57380 = Q6_31230; ({ const Value t57381[] = {Value(X_31232)}; invoke(t57380, NM(392), SITE(35846), t57381, uint32_t(1)); }); }), z_31231}; invoke(t57378, NM(324), SITE(35847), t57379, uint32_t(2)); }); });
if ((less(x_31235, Value((num(get(get(K2_31229, NM(113), SITE(35848)), NM(7), SITE(35849))) - (w_31234 * m3_31233))), 0) || less(x_31235, add(get(K2_31229, NM(327), SITE(35850)), Value((w_31234 * m3_31233))), 1))) {
return undefined;
}
(void)({ const Value t57382 = get(K2_31229, NM(160), SITE(35851)); invoke(t57382, NM(180), SITE(35852), nullptr, uint32_t(0)); });
(void)({ const Value t57383 = get(K2_31229, NM(160), SITE(35853)); ({ const Value t57384[] = {x_31235, add(y_31236, Value((3.0 * m3_31233))), Value((w_31234 * m3_31233)), Value(Jmax(2.0, (9.0 * m3_31233))), Value(0.0), Value(0.0), Value(G.TAU49_3209)}; invoke(t57383, NM(181), SITE(35854), t57384, uint32_t(7)); }); });
(void)({ Value t57392 = get(K2_31229, NM(160), SITE(35859)); ({ const Value t57391 = ({ const Value t57385 = K2_31229; ({ const Value t57386[] = {({ const Value t57387 = K2_31229; ({ const Value t57388[] = {({ const Value t57389 = get(K2_31229, NM(192), SITE(35855)); ({ const Value t57390[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t57389, NM(297), SITE(35856), t57390, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t57387, NM(264), SITE(35857), t57388, uint32_t(3)); }); })}; invoke(t57385, NM(263), SITE(35858), t57386, uint32_t(1)); }); }); set(t57392, NM(27), t57391, SITE(35860)); t57391; }); });
(void)({ const Value t57393 = get(K2_31229, NM(160), SITE(35861)); invoke(t57393, NM(182), SITE(35862), nullptr, uint32_t(0)); });
return undefined;
}
// mixc 99053
Value w3544(const Call& c) { (void)c;     Value p_31285 = c[0]; 
return p_31285;
}
// overCity 104473
Value f3853(Value K2_33641, Value n3_33642, Value z_33643, Value i0_33644, Value N9_33645, Value x02_33646, Value dx_33647, Value SP_33648, Value Y_33649) { 
Value A3_33650 = ({ Value t62706 = get(K2_33641, NM(400), SITE(38868)); element(t62706, get(K2_33641, NM(401), SITE(38869))); }); Value B13_33651 = ({ Value t62707 = get(K2_33641, NM(400), SITE(38870)); element(t62707, get(K2_33641, NM(403), SITE(38871))); });
if (truthy(({ const bool t62711 = !truthy(get(K2_33641, NM(415), SITE(38872))); !t62711 ? Value(t62711) : ({ const Value t62710 = ({ const bool t62708 = equal(z_33643, Value(900.0)); !t62708 ? Value(t62708) : f3854(TX(2400), A3_33650, B13_33651); }); truthy(t62710) ? t62710 : ({ const bool t62709 = equal(z_33643, Value(1800.0)); !t62709 ? Value(t62709) : f3854(TX(2401), A3_33650, B13_33651); }); }); }))) {
for (Walk t62712(listed({Value((num(get(K2_33641, NM(78), SITE(38873))) - 2000.0)), get(K2_33641, NM(78), SITE(38874)), add(get(K2_33641, NM(78), SITE(38875)), Value(2000.0))})); t62712.next();) { Value X_33654 = t62712.now();
{
Value q2_33655 = ({ const Value t62713 = get(K2_33641, NM(150), SITE(38876)); ({ const Value t62714[] = {X_33654}; invoke(t62713, NM(118), SITE(38877), t62714, uint32_t(1)); }); });
if ((!equal(X_33654, get(K2_33641, NM(78), SITE(38878))) && equal(q2_33655, ({ const Value t62715 = get(K2_33641, NM(150), SITE(38879)); ({ const Value t62716[] = {get(K2_33641, NM(78), SITE(38880))}; invoke(t62715, NM(118), SITE(38881), t62716, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t62717 = get(get(q2_33655, NM(121), SITE(38882)), NM(1740), SITE(38883)); !truthy(t62717) ? t62717 : Value(equal(z_33643, Value(900.0))); }))) {
(void)f3749(K2_33641, (num(({ Value t62718 = get(q2_33655, NM(129), SITE(38884)); add(t62718, get(q2_33655, NM(76), SITE(38885))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t62719 = get(get(q2_33655, NM(121), SITE(38886)), NM(1750), SITE(38887)); !truthy(t62719) ? t62719 : Value(equal(z_33643, Value(1800.0))); }))) {
(void)f3752(K2_33641, (num(({ Value t62720 = get(q2_33655, NM(129), SITE(38888)); add(t62720, get(q2_33655, NM(76), SITE(38889))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t62722 = (!truthy(get(K2_33641, NM(415), SITE(38890))) && equal(z_33643, Value(1800.0))); !t62722 ? Value(t62722) : ({ const Value t62721 = f3854(TX(1930), A3_33650, B13_33651); truthy(t62721) ? t62721 : f3854(TX(2339), A3_33650, B13_33651); }); }))) {
(void)f3839(K2_33641, ({ const Value t62723 = get(K2_33641, NM(150), SITE(38891)); ({ const Value t62724[] = {get(K2_33641, NM(78), SITE(38892)), Value(function(w3855, "", 1, {}, 2))}; invoke(t62723, NM(329), SITE(38893), t62724, uint32_t(2)); }); }));
}
if (truthy(({ const Value t62726 = ({ const Value t62725 = f3854(TX(1930), A3_33650, B13_33651); !truthy(t62725) ? t62725 : Value(less(z_33643, Value(900.0), 2)); }); !truthy(t62726) ? t62726 : Value(less(z_33643, Value(150.0), 3)); }))) {
(void)f3741(K2_33641, z_33643, i0_33644, N9_33645, x02_33646, dx_33647, SP_33648, Y_33649, undefined);
}
if (truthy(({ const Value t62728 = ({ const Value t62727 = f3854(TX(2339), A3_33650, B13_33651); !truthy(t62727) ? t62727 : Value(less(z_33643, Value(900.0), 3)); }); !truthy(t62728) ? t62728 : Value(less(z_33643, Value(3600.0), 2)); }))) {
{
(void)f3741(K2_33641, z_33643, i0_33644, N9_33645, x02_33646, dx_33647, SP_33648, Y_33649, TX(2339));
if ((equal(z_33643, Value(900.0)) && !truthy(get(K2_33641, NM(415), SITE(38894))))) {
for (Walk t62729(listed({Value((num(get(K2_33641, NM(78), SITE(38895))) - 1200.0)), get(K2_33641, NM(78), SITE(38896)), add(get(K2_33641, NM(78), SITE(38897)), Value(1200.0))})); t62729.next();) { Value X_33657 = t62729.now();
{
Value q2_33658 = ({ const Value t62730 = get(K2_33641, NM(150), SITE(38898)); ({ const Value t62731[] = {X_33657}; invoke(t62730, NM(118), SITE(38899), t62731, uint32_t(1)); }); });
if ((!equal(X_33657, get(K2_33641, NM(78), SITE(38900))) && equal(q2_33658, ({ const Value t62732 = get(K2_33641, NM(150), SITE(38901)); ({ const Value t62733[] = {get(K2_33641, NM(78), SITE(38902))}; invoke(t62732, NM(118), SITE(38903), t62733, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_33658, NM(121), SITE(38904)), NM(1751), SITE(38905)))) {
(void)f3754(K2_33641, ({ Value t62735 = get(q2_33658, NM(129), SITE(38906)); add(t62735, Value((({ Value t62734 = get(q2_33658, NM(76), SITE(38907)); (num(t62734) - num(get(q2_33658, NM(129), SITE(38908)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3853(const Call& c) { (void)c;  return Value(f3853(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 104677
Value f3871(double n3_33766, double s2_33756) { Globals& G = *now_; 
return ({ const Value t63055[] = {Value(s2_33756), Value(n3_33766), Value(63.0)}; call(G.hash_264, undefined, t63055, uint32_t(3)); });
}
// function 109719
Value w3983(const Call& c) { (void)c;   const double M7_34701 = num(c.fn->held_()[0]); const double wide4_34693 = num(c.fn->held_()[1]); const Value k_34711 = c.fn->held_()[2]; const Value e_34712 = c.fn->held_()[3]; const double h4_34692 = num(c.fn->held_()[4]); const Value u_34710 = c.fn->held_()[5]; const Value put7_34696 = c.fn->held_()[6]; const Value q2_34697 = c.fn->held_()[7]; const Value side8_34691 = c.fn->held_()[8]; const double d0_34698 = num(c.fn->held_()[9]); const Value y02_34699 = c.fn->held_()[10]; const double lean5_34702 = num(c.fn->held_()[11]); const Value seed2_34694 = c.fn->held_()[12];  Value __34713 = c[0]; Value i_34714 = c[1]; 
double a2_34715 = ((num(i_34714) / M7_34701) * 6.2832); double b_34716 = ({ double t65515 = ((wide4_34693 / 2.0) * num(k_34711)); (t65515 * (0.8 + (0.4 * ({ double t65514 = (0.6 * num(f3981(Value(5.0), i_34714, seed2_34694))); (t65514 + (0.4 * num(f3981(add(Value(6.0), e_34712), i_34714, seed2_34694)))); })))); }); double y_34717 = (h4_34692 * num(add(u_34710, Value((truthy(({ const Value t65517 = e_34712; !truthy(t65517) ? t65517 : Value(less(e_34712, Value(5.0), 0)); })) ? ({ double t65516 = (less(e_34712, Value(2.0), 1) ? 0.15 : 0.1); (t65516 * (num(f3981(add(Value(12.0), e_34712), i_34714, seed2_34694)) - 0.5)); }) : 0.0)))));
return ({ const Value t65518[] = {q2_34697, Value(((num(side8_34691) * num(add((less(side8_34691, Value(0.0), 0) ? get(q2_34697, NM(1764), SITE(40200)) : get(q2_34697, NM(1765), SITE(40201))), Value(d0_34698)))) + (b_34716 * std::sin(a2_34715)))), Value(((num(y02_34699) - (truthy(e_34712) ? 0.0 : 6.0)) + y_34717)), Value(((b_34716 * std::cos(a2_34715)) + (((lean5_34702 * num(u_34710)) * wide4_34693) * 0.5)))}; call(put7_34696, undefined, t65518, uint32_t(4)); });
}
// old2 110315
Value f4078(Value sc_35523, Value L5_35524, Value out10_35525) { Globals& G = *now_; 
Value w_35526 = get(sc_35523, NM(4), SITE(40906));
if (truthy(({ const bool t66679 = !equal(get(get(w_35526, NM(79), SITE(40907)), NM(50), SITE(40908)), TX(34)); t66679 ? Value(t66679) : get(w_35526, NM(123), SITE(40909)); }))) {
return undefined;
}
double G21_35527 = 13.0; double deck4_35528 = 4.6; double O2_35529 = (-74.0); double half6_35530 = 3.0; Value col_35531 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_35532 = construct(global(NM(439), SITE(40910)), nullptr, uint32_t(0));
for (Walk t66680(({ const Value t66681 = w_35526; ({ const Value t66682[] = {get(out10_35525, NM(78), SITE(40911)), ({ Value t66683 = get(out10_35525, NM(78), SITE(40912)); add(t66683, get(out10_35525, NM(59), SITE(40913))); }), TX(65)}; invoke(t66681, NM(75), SITE(40914), t66682, uint32_t(3)); }); })); t66680.next();) { Value b_35545 = t66680.now();
{
if (((!truthy(get(b_35545, NM(399), SITE(40915))) || !less(get(b_35545, NM(59), SITE(40916)), Value(1450.0), 1)) || ({ Value t66684 = get(b_35545, NM(76), SITE(40917)); less(t66684, get(out10_35525, NM(78), SITE(40918)), 0); }))) {
continue;
}
Value gone2_35546 = ({ Value t66687 = get(b_35545, NM(78), SITE(40919)); add(t66687, Value(({ Value t66686 = get(b_35545, NM(59), SITE(40920)); (num(t66686) * (0.38 + (0.24 * num(({ const Value t66685[] = {Value(double(i32(num(get(b_35545, NM(78), SITE(40921)))) | i32(0.0))), Value(9.0)}; call(G.hash_264, undefined, t66685, uint32_t(2)); }))))); }))); });
{ double i_35549 = std::ceil((num(get(out10_35525, NM(78), SITE(40922))) / G21_35527));
for (; ({ double t66690 = (i_35549 * G21_35527); less(Value(t66690), ({ Value t66689 = get(out10_35525, NM(78), SITE(40923)); add(t66689, get(out10_35525, NM(59), SITE(40924))); }), 0); }); (i_35549 = (i_35549 + 1.0))) {
{
double X_35550 = (i_35549 * G21_35527);
if ((less(Value(X_35550), add(get(b_35545, NM(78), SITE(40925)), Value(40.0)), 0) || (X_35550 > (num(get(b_35545, NM(76), SITE(40926))) - 40.0)))) {
continue;
}
double top3_35551 = (f4081(X_35550, gone2_35546, G21_35527) ? 2.0 : (deck4_35528 - 0.9));
(void)({ Value t66691 = f4079(Value((X_35550 - 0.75)), Value((O2_35529 + half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66692 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 + half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66693 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); f4080(t66691, t66692, t66693, f4079(Value((X_35550 - 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525), Value(0.78), L5_35524, col_35531); });
(void)({ Value t66694 = f4079(Value((X_35550 - 0.75)), Value((O2_35529 - half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66695 = f4079(Value((X_35550 - 0.75)), Value((O2_35529 + half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66696 = f4079(Value((X_35550 - 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); f4080(t66694, t66695, t66696, f4079(Value((X_35550 - 0.75)), Value((O2_35529 - half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525), Value(0.66), L5_35524, col_35531); });
(void)({ Value t66697 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 - half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66698 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 + half6_35530)), Value((-2.0)), C7_35532, sc_35523, out10_35525); Value t66699 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); f4080(t66697, t66698, t66699, f4079(Value((X_35550 + 0.75)), Value((O2_35529 - half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525), Value(0.66), L5_35524, col_35531); });
(void)({ Value t66700 = f4079(Value((X_35550 - 0.75)), Value((O2_35529 - half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); Value t66701 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 - half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); Value t66702 = f4079(Value((X_35550 + 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525); f4080(t66700, t66701, t66702, f4079(Value((X_35550 - 0.75)), Value((O2_35529 + half6_35530)), Value(top3_35551), C7_35532, sc_35523, out10_35525), Value(0.95), L5_35524, col_35531); });
double a2_35552 = X_35550; double c2_35553 = (X_35550 + G21_35527);
if (((f4081(a2_35552, gone2_35546, G21_35527) || f4081(c2_35553, gone2_35546, G21_35527)) || (c2_35553 > (num(get(b_35545, NM(76), SITE(40927))) - 40.0)))) {
continue;
}
for (Walk t66703(listed({listed({Value(((O2_35529 + half6_35530) + 0.2)), Value(0.9)}), listed({Value(((O2_35529 - half6_35530) - 0.2)), Value(0.8)})})); t66703.next();) { const Value t66704 = listOf(t66703.now()); Value o_35554 = element(t66704, 0.0); Value k_35555 = element(t66704, 1.0);
(void)({ Value t66705 = f4079(Value(a2_35552), o_35554, Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525); Value t66706 = f4079(Value(c2_35553), o_35554, Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525); Value t66707 = f4079(Value(c2_35553), o_35554, Value(deck4_35528), C7_35532, sc_35523, out10_35525); f4080(t66705, t66706, t66707, f4079(Value(a2_35552), o_35554, Value(deck4_35528), C7_35532, sc_35523, out10_35525), k_35555, L5_35524, col_35531); });
}
(void)({ Value t66708 = f4079(Value(a2_35552), Value(((O2_35529 - half6_35530) - 0.2)), Value(deck4_35528), C7_35532, sc_35523, out10_35525); Value t66709 = f4079(Value(c2_35553), Value(((O2_35529 - half6_35530) - 0.2)), Value(deck4_35528), C7_35532, sc_35523, out10_35525); Value t66710 = f4079(Value(c2_35553), Value(((O2_35529 + half6_35530) + 0.2)), Value(deck4_35528), C7_35532, sc_35523, out10_35525); f4080(t66708, t66709, t66710, f4079(Value(a2_35552), Value(((O2_35529 + half6_35530) + 0.2)), Value(deck4_35528), C7_35532, sc_35523, out10_35525), Value(1.02), L5_35524, col_35531); });
(void)({ Value t66711 = f4079(Value(a2_35552), Value((O2_35529 - half6_35530)), Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525); Value t66712 = f4079(Value(c2_35553), Value((O2_35529 - half6_35530)), Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525); Value t66713 = f4079(Value(c2_35553), Value((O2_35529 + half6_35530)), Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525); f4080(t66711, t66712, t66713, f4079(Value(a2_35552), Value((O2_35529 + half6_35530)), Value((deck4_35528 - 1.0)), C7_35532, sc_35523, out10_35525), Value(0.5), L5_35524, col_35531); });
for (Walk t66714(listed({Value((O2_35529 + half6_35530)), Value((O2_35529 - half6_35530))})); t66714.next();) { Value o_35556 = t66714.now();
{
for (Walk t66715(listed({Value(0.55), Value(1.0)})); t66715.next();) { Value y_35557 = t66715.now();
(void)({ const Value t66716 = L5_35524; ({ const Value t66717[] = {f4079(Value(a2_35552), o_35556, Value((num(add(Value(deck4_35528), y_35557)) - 0.05)), C7_35532, sc_35523, out10_35525), f4079(Value(c2_35553), o_35556, Value((num(add(Value(deck4_35528), y_35557)) - 0.05)), C7_35532, sc_35523, out10_35525), f4079(Value(c2_35553), o_35556, add(add(Value(deck4_35528), y_35557), Value(0.04)), C7_35532, sc_35523, out10_35525), f4079(Value(a2_35552), o_35556, add(add(Value(deck4_35528), y_35557), Value(0.04)), C7_35532, sc_35523, out10_35525), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t66716, NM(1437), SITE(40928), t66717, uint32_t(6)); }); });
}
for (Walk t66718(listed({Value(a2_35552), Value((a2_35552 + (G21_35527 / 2.0)))})); t66718.next();) { Value X2_35558 = t66718.now();
(void)({ const Value t66719 = L5_35524; ({ const Value t66720[] = {f4079(Value((num(X2_35558) - 0.05)), o_35556, Value(deck4_35528), C7_35532, sc_35523, out10_35525), f4079(add(X2_35558, Value(0.05)), o_35556, Value(deck4_35528), C7_35532, sc_35523, out10_35525), f4079(add(X2_35558, Value(0.05)), o_35556, Value((deck4_35528 + 1.1)), C7_35532, sc_35523, out10_35525), f4079(Value((num(X2_35558) - 0.05)), o_35556, Value((deck4_35528 + 1.1)), C7_35532, sc_35523, out10_35525), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t66719, NM(1437), SITE(40929), t66720, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// p 111078
Value f4182(Value e_36070, double y_36071, double y02_36063, double r12_36068, double r0_36062, Value a2_36059, Value s2_36060, double o_36061) { 
double r_36072 = ((y_36071 > y02_36063) ? r12_36068 : r0_36062);
return ({ const Value t67697[] = {add(s2_36060, Value((r_36072 * std::cos(((num(add(e_36070, Value(0.5))) / 4.0) * M_PI))))), Value((o_36061 + (r_36072 * std::sin(((num(add(e_36070, Value(0.5))) / 4.0) * M_PI))))), Value(y_36071)}; call(a2_36059, undefined, t67697, uint32_t(3)); });
}
// function 111399
Value w4200(const Call& c) { (void)c;     Value a2_36236 = c[0]; Value b2_36237 = c[1]; 
return Value(({ Value t68018 = element(a2_36236, 0.0); (num(t68018) - num(element(b2_36237, 0.0))); }));
}
// pt 112403
Value f4275(Value f3_36881, Value o_36882, double i_36883, double r_36884, double E2_36879, double y_36877, Value out10_36538) { 
return f4241(f3_36881, add(o_36882, Value((r_36884 * std::cos((((i_36883 / E2_36879) * 2.0) * M_PI))))), Value((y_36877 + (r_36884 * std::sin((((i_36883 / E2_36879) * 2.0) * M_PI))))), out10_36538);
}
// function 112461
Value w4289(const Call& c) { (void)c;   const Value q2_36946 = c.fn->held_()[0]; const Value r_36947 = c.fn->held_()[1];  Value v_36950 = c[0]; 
return Value((({ double t69135 = (num(element(q2_36946, 1.0)) - num(v_36950)); (t69135 * (num(element(r_36947, 1.0)) - num(v_36950))); }) < 0.0));
}
// mine6 112836
bool f4328(Value s2_37323, Value S03_37311, Value S110_37312) { 
return (less(s2_37323, S03_37311, 3) && less(s2_37323, S110_37312, 0));
}
// carla 116688
Value w4578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38873 = c[0]; const Value t72384 = c[1]; needObject(t72384); Value X_38874 = get(t72384, NM(114), SITE(45151)); Value d_38875 = get(t72384, NM(248), SITE(45152)); 
(void)({ const Value t72385 = K2_38873; ({ const Value t72386[] = {X_38874, d_38875}; invoke(t72385, NM(54), SITE(45153), t72386, uint32_t(2)); }); });

(void)({ Value t72387 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4579(t72387, get(G.C3_4040, NM(98), SITE(45154)), MISSING, K2_38873, X_38874, d_38875); });
(void)({ Value t72389 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4579(t72389, ({ const Value t72388[] = {get(G.C3_4040, NM(98), SITE(45155)), Value(0.9)}; call(G.dim11_4039, undefined, t72388, uint32_t(2)); }), MISSING, K2_38873, X_38874, d_38875); });
(void)({ Value t72391 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4579(t72391, ({ const Value t72390[] = {get(G.C3_4040, NM(98), SITE(45156)), Value(0.9)}; call(G.dim11_4039, undefined, t72390, uint32_t(2)); }), MISSING, K2_38873, X_38874, d_38875); });
(void)({ Value t72392 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4579(t72392, get(G.C3_4040, NM(1851), SITE(45157)), MISSING, K2_38873, X_38874, d_38875); });
(void)({ Value t72393 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4579(t72393, get(G.C3_4040, NM(1851), SITE(45158)), MISSING, K2_38873, X_38874, d_38875); });
(void)({ Value t72394 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4579(t72394, get(G.C3_4040, NM(1185), SITE(45159)), 0.01, K2_38873, X_38874, d_38875); });
(void)({ Value t72395 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4579(t72395, get(G.C3_4040, NM(92), SITE(45160)), 0.015, K2_38873, X_38874, d_38875); });
(void)({ Value t72397 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4579(t72397, ({ const Value t72396[] = {get(G.C3_4040, NM(1185), SITE(45161)), Value(0.84)}; call(G.dim11_4039, undefined, t72396, uint32_t(2)); }), 0.02, K2_38873, X_38874, d_38875); });
(void)({ Value t72399 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4579(t72399, ({ const Value t72398[] = {get(G.C3_4040, NM(1185), SITE(45162)), Value(0.9)}; call(G.dim11_4039, undefined, t72398, uint32_t(2)); }), 0.025, K2_38873, X_38874, d_38875); });
(void)({ const Value t72400 = K2_38873; ({ const Value t72401[] = {add(X_38874, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_38875) - 0.035)), get(G.C3_4040, NM(851), SITE(45163))}; invoke(t72400, NM(262), SITE(45164), t72401, uint32_t(5)); }); });
(void)({ Value t72403 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4579(t72403, ({ const Value t72402[] = {get(G.C3_4040, NM(90), SITE(45165)), Value(0.85)}; call(G.dim11_4039, undefined, t72402, uint32_t(2)); }), 0.01, K2_38873, X_38874, d_38875); });
(void)({ const Value t72404 = K2_38873; ({ const Value t72405[] = {add(X_38874, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_38875) - 0.012)), get(G.C3_4040, NM(162), SITE(45166))}; invoke(t72404, NM(262), SITE(45167), t72405, uint32_t(5)); }); });
(void)({ const Value t72406 = K2_38873; ({ const Value t72407[] = {Value((num(X_38874) - 0.01)), Value(1.63), Value(0.105), Value((num(d_38875) - 0.02)), get(G.C3_4040, NM(90), SITE(45168))}; invoke(t72406, NM(262), SITE(45169), t72407, uint32_t(5)); }); });
(void)({ Value t72408 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4579(t72408, get(G.C3_4040, NM(162), SITE(45170)), 0.03, K2_38873, X_38874, d_38875); });
(void)({ Value t72410 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4579(t72410, ({ const Value t72409[] = {get(G.C3_4040, NM(162), SITE(45171)), Value(0.9)}; call(G.dim11_4039, undefined, t72409, uint32_t(2)); }), 0.008, K2_38873, X_38874, d_38875); });
return undefined;
}
// P15 116730
Value f4582(double a2_38897, double b_38898, double h0_38899, double h1_38900, Value c2_38901, double z_38902, Value K2_38884, Value x_38894, Value e_38895) { if (missing(z_38902)) z_38902 = 0.0; 
return ({ const Value t72489 = K2_38884; ({ const Value t72490[] = {add(x_38894, Value(a2_38897)), add(x_38894, Value(b_38898)), Value(h0_38899), Value(h1_38900), Value((num(e_38895) - z_38902)), c2_38901}; invoke(t72489, NM(367), SITE(45225), t72490, uint32_t(6)); }); });
}
// aside4 116773
Value f4585(Value c2_38923, Value V5_38924, Value F7_38925, Value week2_38926) { Globals& G = *now_; 
Value key7_38927 = add(F7_38925, week2_38926);
Value l_38928 = ({ const Value t72515 = G.kept9_4041; ({ const Value t72516[] = {key7_38927}; invoke(t72515, NM(197), SITE(45246), t72516, uint32_t(1)); }); });
if (!truthy(l_38928)) {
{
if (less(get(G.kept9_4041, NM(198), SITE(45247)), Value(6.0), 1)) {
(void)({ const Value t72517 = G.kept9_4041; invoke(t72517, NM(199), SITE(45248), nullptr, uint32_t(0)); });
}
(void)(l_38928 = Value(array()));
for (Walk t72518(f4574(made(SHAPE(686), {F7_38925}), week2_38926)); t72518.next();) { Value q2_38929 = t72518.now();
{
Value K2_38930 = ({ const Value t72519[] = {Value(std::floor(({ Value t72520 = add(get(q2_38929, NM(114), SITE(45249)), Value(5.0)); (num(t72520) / G.G9_2105); }))), Value((-1.0)), made(SHAPE(687), {Value(0.0)})}; construct(G.Kit_2115, t72519, uint32_t(3)); });
(void)({ const Value t72521 = q2_38929; ({ const Value t72522[] = {K2_38930, q2_38929}; invoke(t72521, NM(486), SITE(45250), t72522, uint32_t(2)); }); });
(void)({ const Value t72523 = get(K2_38930, NM(202), SITE(45251)); ({ const Value t72524[] = {Value(function(w4586, "", 2, {}, 2))}; invoke(t72523, NM(21), SITE(45252), t72524, uint32_t(1)); }); });
(void)({ const Value t72525 = l_38928; ({ const Value t72526[] = {made(SHAPE(688), {get(q2_38929, NM(114), SITE(45253)), get(q2_38929, NM(248), SITE(45254)), ({ const Value t72527 = get(K2_38930, NM(202), SITE(45255)); ({ const Value t72528[] = {Value(function(w4587, "", 2, {}, 2))}; invoke(t72527, NM(68), SITE(45256), t72528, uint32_t(1)); }); })})}; invoke(t72525, NM(2), SITE(45257), t72526, uint32_t(1)); }); });
}
}
(void)({ const Value t72529 = l_38928; ({ const Value t72530[] = {Value(function(w4588, "", 2, {}, 2))}; invoke(t72529, NM(68), SITE(45258), t72530, uint32_t(1)); }); });
(void)({ const Value t72531 = G.kept9_4041; ({ const Value t72532[] = {key7_38927, l_38928}; invoke(t72531, NM(200), SITE(45259), t72532, uint32_t(2)); }); });
}
}
for (Walk t72533(l_38928); t72533.next();) { Value q2_38937 = t72533.now();
{
Value x02_38938 = ({ const Value t72534 = V5_38924; ({ const Value t72535[] = {get(q2_38937, NM(114), SITE(45260))}; invoke(t72534, NM(114), SITE(45261), t72535, uint32_t(1)); }); });
if ((less(x02_38938, add(get(V5_38924, NM(327), SITE(45262)), Value(20.0)), 1) || less(x02_38938, Value(({ Value t72536 = get(V5_38924, NM(12), SITE(45263)); (num(t72536) - (9.0 * num(get(V5_38924, NM(265), SITE(45264))))); })), 0))) {
continue;
}

Value col_38942 = TX(2);
for (Walk t72537(get(q2_38937, NM(202), SITE(45265))); t72537.next();) { Value f3_38948 = t72537.now();
{
Value p_38949 = get(f3_38948, NM(254), SITE(45266)); Value k_38950 = ({ const Value t72538 = V5_38924; ({ const Value t72539[] = {get(f3_38948, NM(160), SITE(45267)), Value((less(get(q2_38937, NM(248), SITE(45268)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t72538, NM(313), SITE(45269), t72539, uint32_t(2)); }); });
if (!equal(k_38950, col_38942)) {
{
if (truthy(col_38942)) {
(void)({ const Value t72540 = c2_38923; invoke(t72540, NM(182), SITE(45270), nullptr, uint32_t(0)); });
}
(void)({ const Value t72541 = (col_38942 = k_38950); set(c2_38923, NM(27), t72541, SITE(45271)); t72541; });
(void)({ const Value t72542 = c2_38923; invoke(t72542, NM(180), SITE(45272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_38948, NM(143), SITE(45273)))) {
{
double r_38951 = ({ double t72545 = ({ double t72544 = (({ Value t72543 = element(element(p_38949, 1.0), 0.0); (num(t72543) - num(element(element(p_38949, 0.0), 0.0))); }) / 2.0); (t72544 * num(get(V5_38924, NM(265), SITE(45274)))); }); (t72545 * f4589(get(f3_38948, NM(248), SITE(45275)))); }); Value x_38952 = ({ double t72547 = (num(({ Value t72546 = element(element(p_38949, 0.0), 0.0); add(t72546, element(element(p_38949, 1.0), 0.0)); })) / 2.0); f4591(Value(t72547), get(f3_38948, NM(248), SITE(45276)), V5_38924, q2_38937); }); double y_38953 = ({ double t72549 = (num(({ Value t72548 = element(element(p_38949, 0.0), 1.0); add(t72548, element(element(p_38949, 2.0), 1.0)); })) / 2.0); f4590(Value(t72549), get(f3_38948, NM(248), SITE(45277)), V5_38924); });
(void)({ const Value t72550 = c2_38923; ({ const Value t72551[] = {add(x_38952, Value(r_38951)), Value(y_38953)}; invoke(t72550, NM(187), SITE(45278), t72551, uint32_t(2)); }); });
(void)({ const Value t72552 = c2_38923; ({ const Value t72553[] = {x_38952, Value(y_38953), Value(r_38951), Value(0.0), Value((M_PI * 2.0))}; invoke(t72552, NM(196), SITE(45279), t72553, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t72554 = p_38949; ({ const Value t72555[] = {Value(function(w4592, "", 2, {c2_38923, V5_38924, q2_38937}, 2))}; invoke(t72554, NM(21), SITE(45280), t72555, uint32_t(1)); }); });
(void)({ const Value t72556 = c2_38923; invoke(t72556, NM(185), SITE(45281), nullptr, uint32_t(0)); });
}
}
if (truthy(col_38942)) {
(void)({ const Value t72557 = c2_38923; invoke(t72557, NM(182), SITE(45282), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// portrait 116940
Value f4593(Value c2_38956, Value x_38957, Value y_38958, Value m3_38959, Value q2_38960, Value tone3_38961, Value line10_38962, Value time_38963) { Globals& G = *now_; if (missing(time_38963)) time_38963 = Value(0.0); 
Value o_38964 = made(SHAPE(689), {({ const Value t72578 = ({ const Value t72577 = get(q2_38960, NM(145), SITE(45297)); !t72577.none() ? t72577 : get(q2_38960, NM(1089), SITE(45298)); }); !t72578.none() ? t72578 : Value(1.0); }), get(q2_38960, NM(142), SITE(45299)), get(q2_38960, NM(362), SITE(45300)), time_38963, line10_38962, Value(0.75), get(q2_38960, NM(50), SITE(45301)), get(q2_38960, NM(198), SITE(45302)), Value((less(get(q2_38960, NM(143), SITE(45303)), Value(4.4), 1) && less(m3_38959, Value(18.0), 0)))});
if (((equal(get(q2_38960, NM(164), SITE(45304)), TX(1463)) || equal(get(q2_38960, NM(164), SITE(45305)), TX(1046))) || equal(get(q2_38960, NM(164), SITE(45306)), TX(869)))) {
(void)({ Value t72587 = get(q2_38960, NM(164), SITE(45307)); f1029(c2_38956, t72587, x_38957, y_38958, m3_38959, ({ Obj* t72579 = object(10); copyInto(t72579, o_38964); t72579->put(NM(318), tone3_38961); t72579->put(NM(297), tone3_38961); t72579->put(NM(182), ({ const Value t72580[] = {TX(2562)}; call(tone3_38961, undefined, t72580, uint32_t(1)); })); t72579->put(NM(341), ({ const Value t72581[] = {TX(2563)}; call(tone3_38961, undefined, t72581, uint32_t(1)); })); t72579->put(NM(972), ({ const Value t72582[] = {TX(2564)}; call(tone3_38961, undefined, t72582, uint32_t(1)); })); t72579->put(NM(950), (({ Value t72584 = get(q2_38960, NM(142), SITE(45309)); equal(t72584, ({ 0.0; undefined; })); }) ? ({ const Value t72583 = get(q2_38960, NM(950), SITE(45308)); truthy(t72583) ? t72583 : Value(0.0); }) : Value(0.0))); t72579->put(NM(953), get(q2_38960, NM(953), SITE(45310))); t72579->put(NM(970), ({ const Value t72586 = get(q2_38960, NM(970), SITE(45311)); !truthy(t72586) ? t72586 : ({ const Value t72585[] = {TX(1691)}; call(tone3_38961, undefined, t72585, uint32_t(1)); }); })); t72579->put(NM(943), Value((num(time_38963) * 2.0))); Value{t72579}; })); });
} else {
if ((equal(get(q2_38960, NM(164), SITE(45312)), TX(1396)) || equal(get(q2_38960, NM(164), SITE(45313)), TX(1386)))) {
{
(void)({ double t72592 = (num(m3_38959) * (equal(get(q2_38960, NM(164), SITE(45314)), TX(1396)) ? 1.18 : 1.0)); f1029(c2_38956, TX(1386), x_38957, y_38958, Value(t72592), ({ Obj* t72588 = object(6); copyInto(t72588, o_38964); t72588->put(NM(318), tone3_38961); t72588->put(NM(297), tone3_38961); t72588->put(NM(182), ({ const Value t72589[] = {TX(2565)}; call(tone3_38961, undefined, t72589, uint32_t(1)); })); t72588->put(NM(341), ({ const Value t72590[] = {TX(2566)}; call(tone3_38961, undefined, t72590, uint32_t(1)); })); t72588->put(NM(950), ({ const Value t72591 = get(q2_38960, NM(950), SITE(45315)); truthy(t72591) ? t72591 : Value(0.0); })); Value{t72588}; })); });
if (equal(get(q2_38960, NM(164), SITE(45316)), TX(1396))) {
{
double e_38965 = ((num(get(o_38964, NM(145), SITE(45317))) * num(m3_38959)) * 1.18);
(void)f4594(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2567), tone3_38961, c2_38956, x_38957, e_38965, y_38958, m3_38959);
(void)f4594(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2568), tone3_38961, c2_38956, x_38957, e_38965, y_38958, m3_38959);
}
}
}
} else {
if (equal(get(q2_38960, NM(164), SITE(45318)), TX(2192))) {
{
double e_38972 = (num(get(o_38964, NM(145), SITE(45319))) * num(m3_38959)); Value g_38974 = TX(2569);
(void)({ const Value t72594 = ({ const Value t72593[] = {TX(2570)}; call(tone3_38961, undefined, t72593, uint32_t(1)); }); set(c2_38956, NM(27), t72594, SITE(45320)); t72594; });
(void)({ const Value t72595 = c2_38956; invoke(t72595, NM(180), SITE(45321), nullptr, uint32_t(0)); });
for (Walk t72596(({ const Value t72599 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t72599, NM(52), SITE(45322), nullptr, uint32_t(0)); })); t72596.next();) { const Value t72597 = listOf(t72596.now()); Value i_38981 = element(t72597, 0.0); const Value t72598 = listOf(element(t72597, 1.0)); Value a2_38982 = element(t72598, 0.0); Value b_38983 = element(t72598, 1.0);
if (truthy(i_38981)) { (void)({ const Value t72600 = c2_38956; ({ const Value t72601[] = {add(x_38957, Value((num(a2_38982) * e_38972))), Value((num(y_38958) - (num(b_38983) * num(m3_38959))))}; invoke(t72600, NM(186), SITE(45323), t72601, uint32_t(2)); }); });
 } else { (void)({ const Value t72602 = c2_38956; ({ const Value t72603[] = {add(x_38957, Value((num(a2_38982) * e_38972))), Value((num(y_38958) - (num(b_38983) * num(m3_38959))))}; invoke(t72602, NM(187), SITE(45324), t72603, uint32_t(2)); }); });
 }
}
(void)({ const Value t72604 = c2_38956; invoke(t72604, NM(182), SITE(45325), nullptr, uint32_t(0)); });
(void)({ const Value t72606 = ({ const Value t72605[] = {TX(2571)}; call(tone3_38961, undefined, t72605, uint32_t(1)); }); set(c2_38956, NM(27), t72606, SITE(45326)); t72606; });
(void)({ const Value t72607 = c2_38956; invoke(t72607, NM(180), SITE(45327), nullptr, uint32_t(0)); });
for (Walk t72608(({ const Value t72611 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t72611, NM(52), SITE(45328), nullptr, uint32_t(0)); })); t72608.next();) { const Value t72609 = listOf(t72608.now()); Value i_38984 = element(t72609, 0.0); const Value t72610 = listOf(element(t72609, 1.0)); Value a2_38985 = element(t72610, 0.0); Value b_38986 = element(t72610, 1.0);
if (truthy(i_38984)) { (void)({ const Value t72612 = c2_38956; ({ const Value t72613[] = {add(x_38957, Value((num(a2_38985) * e_38972))), Value((num(y_38958) - (num(b_38986) * num(m3_38959))))}; invoke(t72612, NM(186), SITE(45329), t72613, uint32_t(2)); }); });
 } else { (void)({ const Value t72614 = c2_38956; ({ const Value t72615[] = {add(x_38957, Value((num(a2_38985) * e_38972))), Value((num(y_38958) - (num(b_38986) * num(m3_38959))))}; invoke(t72614, NM(187), SITE(45330), t72615, uint32_t(2)); }); });
 }
}
(void)({ const Value t72616 = c2_38956; invoke(t72616, NM(182), SITE(45331), nullptr, uint32_t(0)); });
(void)({ const Value t72618 = ({ const Value t72617 = TX(91); set(c2_38956, NM(178), t72617, SITE(45332)); t72617; }); set(c2_38956, NM(177), t72618, SITE(45333)); t72618; });
(void)f4596(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_38974, tone3_38961, c2_38956, m3_38959, x_38957, e_38972, y_38958);
(void)f4596(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_38974, tone3_38961, c2_38956, m3_38959, x_38957, e_38972, y_38958);
{ double i_38987 = 1.0;
for (; (i_38987 < 7.0); (i_38987 = (i_38987 + 1.0))) {
{
double u_38988 = (i_38987 / 7.0);
(void)f4596(listed({listed({Value(((-0.4) + (0.9 * u_38988))), Value((0.95 - (0.11 * u_38988)))}), listed({Value(((-0.3) + (0.7 * u_38988))), Value((0.42 + (0.04 * u_38988)))})}), 0.011, g_38974, tone3_38961, c2_38956, m3_38959, x_38957, e_38972, y_38958);
}
} }
for (Walk t72620(listed({Value(0.3), Value(0.62)})); t72620.next();) { Value v_38989 = t72620.now();
(void)f4596(listed({listed({Value(((-0.3) - (0.1 * num(v_38989)))), Value((0.42 + (0.53 * num(v_38989))))}), listed({Value((0.4 + (0.1 * num(v_38989)))), Value((0.46 + (0.38 * num(v_38989))))})}), 0.011, g_38974, tone3_38961, c2_38956, m3_38959, x_38957, e_38972, y_38958);
}
(void)f4596(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2572), tone3_38961, c2_38956, m3_38959, x_38957, e_38972, y_38958);
for (Walk t72621(listed({Value((-0.36)), Value(0.4)})); t72621.next();) { Value a2_38990 = t72621.now();
{
(void)({ const Value t72623 = ({ const Value t72622[] = {TX(2573)}; call(tone3_38961, undefined, t72622, uint32_t(1)); }); set(c2_38956, NM(27), t72623, SITE(45334)); t72623; });
(void)({ const Value t72624 = c2_38956; invoke(t72624, NM(180), SITE(45335), nullptr, uint32_t(0)); });
(void)({ const Value t72625 = c2_38956; ({ const Value t72626[] = {add(x_38957, Value((num(a2_38990) * e_38972))), Value((num(y_38958) - (0.07 * num(m3_38959)))), Value((0.07 * num(m3_38959))), Value(0.0), Value(G.TAU57_4044)}; invoke(t72625, NM(196), SITE(45336), t72626, uint32_t(5)); }); });
(void)({ const Value t72627 = c2_38956; invoke(t72627, NM(182), SITE(45337), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_38960, NM(164), SITE(45338)), TX(2574))) {
{
double e_38991 = (num(get(o_38964, NM(145), SITE(45339))) * num(m3_38959));
(void)f4598((-0.72), 0.3, 0.16, 0.82, TX(2575), tone3_38961, c2_38956, x_38957, e_38991, y_38958, m3_38959, line10_38962);
(void)f4598(0.3, 0.78, 0.16, 0.5, TX(2575), tone3_38961, c2_38956, x_38957, e_38991, y_38958, m3_38959, line10_38962);
(void)f4598((-0.72), 0.78, 0.1, 0.18, TX(2576), tone3_38961, c2_38956, x_38957, e_38991, y_38958, m3_38959, line10_38962);
(void)f4598(0.62, 0.72, 0.5, 1.02, TX(2577), tone3_38961, c2_38956, x_38957, e_38991, y_38958, m3_38959, line10_38962);
(void)({ double t72630 = (num(x_38957) - (0.12 * e_38991)); double t72631 = (num(y_38958) - (0.4 * num(m3_38959))); f815(c2_38956, Value(t72630), Value(t72631), m3_38959, ({ Obj* t72628 = object(10); copyInto(t72628, get(G.CLOTH6_4049, NM(1424), SITE(45340))); t72628->put(NM(92), TX(2578)); t72628->put(NM(144), TX(1224)); t72628->put(NM(318), tone3_38961); t72628->put(NM(145), get(o_38964, NM(145), SITE(45341))); t72628->put(NM(49), line10_38962); t72628->put(NM(154), time_38963); t72628->put(NM(50), Value(9.0)); t72628->put(NM(104), Value(1.0)); t72628->put(NM(105), ({ const Value t72629[] = {TX(2578)}; call(tone3_38961, undefined, t72629, uint32_t(1)); })); Value{t72628}; })); });
for (Walk t72632(listed({Value((-0.5)), Value(0.5)})); t72632.next();) { Value a2_38998 = t72632.now();
{
(void)({ const Value t72634 = ({ const Value t72633[] = {TX(2579)}; call(tone3_38961, undefined, t72633, uint32_t(1)); }); set(c2_38956, NM(27), t72634, SITE(45342)); t72634; });
(void)({ const Value t72635 = c2_38956; invoke(t72635, NM(180), SITE(45343), nullptr, uint32_t(0)); });
(void)({ const Value t72636 = c2_38956; ({ const Value t72637[] = {add(x_38957, Value((num(a2_38998) * e_38991))), Value((num(y_38958) - (0.15 * num(m3_38959)))), Value((0.15 * num(m3_38959))), Value(0.0), Value(G.TAU57_4044)}; invoke(t72636, NM(196), SITE(45344), t72637, uint32_t(5)); }); });
(void)({ const Value t72638 = c2_38956; invoke(t72638, NM(182), SITE(45345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72639 = glue({TX(2580), Value((0.35 + (0.65 * double((std::sin((num(time_38963) * 7.0)) > 0.0))))), TX(22)}); set(c2_38956, NM(27), t72639, SITE(45346)); t72639; });
(void)({ const Value t72640 = c2_38956; invoke(t72640, NM(180), SITE(45347), nullptr, uint32_t(0)); });
(void)({ const Value t72641 = c2_38956; ({ const Value t72642[] = {Value((num(x_38957) - (0.62 * e_38991))), Value((num(y_38958) - (0.92 * num(m3_38959)))), Value((0.07 * num(m3_38959))), Value(0.0), Value(G.TAU57_4044)}; invoke(t72641, NM(196), SITE(45348), t72642, uint32_t(5)); }); });
(void)({ const Value t72643 = c2_38956; invoke(t72643, NM(182), SITE(45349), nullptr, uint32_t(0)); });
(void)f4598(0.78, 0.92, 0.02, 0.2, TX(2581), tone3_38961, c2_38956, x_38957, e_38991, y_38958, m3_38959, line10_38962);
}
} else {
{
Value w_38999 = ({ const Value t72645 = ({ Value t72644 = G.CLOTH6_4049; element(t72644, get(q2_38960, NM(164), SITE(45350))); }); truthy(t72645) ? t72645 : get(G.CLOTH6_4049, NM(1855), SITE(45351)); });
(void)f815(c2_38956, x_38957, y_38958, m3_38959, ({ Obj* t72646 = object(12); copyInto(t72646, w_38999); t72646->put(NM(50), get(q2_38960, NM(50), SITE(45352))); t72646->put(NM(144), ({ const Value t72647 = get(q2_38960, NM(144), SITE(45353)); truthy(t72647) ? t72647 : (truthy(get(q2_38960, NM(71), SITE(45354))) ? TX(69) : TX(70)); })); t72646->put(NM(318), tone3_38961); t72646->put(NM(145), get(o_38964, NM(145), SITE(45355))); t72646->put(NM(142), get(q2_38960, NM(142), SITE(45356))); t72646->put(NM(362), ({ const Value t72648 = get(q2_38960, NM(362), SITE(45357)); !truthy(t72648) ? t72648 : Value(!equal(get(q2_38960, NM(164), SITE(45358)), TX(2582))); })); t72646->put(NM(154), time_38963); t72646->put(NM(49), line10_38962); t72646->put(NM(164), ({ const Value t72649 = get(w_38999, NM(164), SITE(45359)); truthy(t72649) ? t72649 : Value(1.0); })); copyInto(t72646, (truthy(({ const Value t72651 = get(q2_38960, NM(71), SITE(45360)); !truthy(t72651) ? t72651 : Value(({ Value t72650 = get(q2_38960, NM(142), SITE(45361)); !equal(t72650, ({ 0.0; undefined; })); })); })) ? made(SHAPE(690), {Value(1.0), made(SHAPE(148), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_38963) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_38963) * 9.0) + 1.0)))))})})}) : Value(0.0))); t72646->put(NM(58), (equal(get(q2_38960, NM(164), SITE(45362)), TX(2583)) ? TX(1293) : ({ 0.0; undefined; }))); Value{t72646}; }));
if (equal(get(q2_38960, NM(164), SITE(45363)), TX(2584))) {
{
double e_39000 = (num(get(o_38964, NM(145), SITE(45364))) * num(m3_38959)); Value g_39001 = ({ const Value t72652[] = {TX(786)}; call(tone3_38961, undefined, t72652, uint32_t(1)); });
(void)({ const Value t72653 = g_39001; set(c2_38956, NM(27), t72653, SITE(45365)); t72653; });
(void)({ const Value t72654 = c2_38956; invoke(t72654, NM(180), SITE(45366), nullptr, uint32_t(0)); });
(void)({ const Value t72655 = c2_38956; ({ const Value t72656[] = {add(x_38957, Value((0.3 * e_39000))), Value((num(y_38958) - (1.06 * num(m3_38959))))}; invoke(t72655, NM(187), SITE(45367), t72656, uint32_t(2)); }); });
(void)({ const Value t72657 = c2_38956; ({ const Value t72658[] = {add(x_38957, Value((0.46 * e_39000))), Value((num(y_38958) - (1.06 * num(m3_38959))))}; invoke(t72657, NM(186), SITE(45368), t72658, uint32_t(2)); }); });
(void)({ const Value t72659 = c2_38956; ({ const Value t72660[] = {add(x_38957, Value((0.42 * e_39000))), Value((num(y_38958) - (1.24 * num(m3_38959))))}; invoke(t72659, NM(186), SITE(45369), t72660, uint32_t(2)); }); });
(void)({ const Value t72661 = c2_38956; ({ const Value t72662[] = {add(x_38957, Value((0.34 * e_39000))), Value((num(y_38958) - (1.24 * num(m3_38959))))}; invoke(t72661, NM(186), SITE(45370), t72662, uint32_t(2)); }); });
(void)({ const Value t72663 = c2_38956; invoke(t72663, NM(185), SITE(45371), nullptr, uint32_t(0)); });
(void)({ const Value t72664 = c2_38956; invoke(t72664, NM(182), SITE(45372), nullptr, uint32_t(0)); });
for (Walk t72665(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t72665.next();) { const Value t72666 = listOf(t72665.now()); Value a2_39002 = element(t72666, 0.0); Value b_39003 = element(t72666, 1.0);
{
(void)({ const Value t72667 = c2_38956; invoke(t72667, NM(180), SITE(45373), nullptr, uint32_t(0)); });
(void)({ const Value t72668 = c2_38956; ({ const Value t72669[] = {add(x_38957, Value((num(a2_39002) * e_39000))), Value((num(y_38958) - (num(b_39003) * num(m3_38959)))), Value((0.042 * num(m3_38959))), Value(0.0), Value(G.TAU57_4044)}; invoke(t72668, NM(196), SITE(45374), t72669, uint32_t(5)); }); });
(void)({ const Value t72671 = ({ const Value t72670[] = {TX(2585)}; call(tone3_38961, undefined, t72670, uint32_t(1)); }); set(c2_38956, NM(27), t72671, SITE(45375)); t72671; });
(void)({ const Value t72672 = c2_38956; invoke(t72672, NM(182), SITE(45376), nullptr, uint32_t(0)); });
(void)({ const Value t72673 = line10_38962; set(c2_38956, NM(179), t72673, SITE(45377)); t72673; });
(void)({ const double t72674 = 0.7; set(c2_38956, NM(183), Value(t72674), SITE(45378)); t72674; });
(void)({ const Value t72675 = c2_38956; invoke(t72675, NM(184), SITE(45379), nullptr, uint32_t(0)); });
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
// made 117090
Value w4609(const Call& c) { (void)c;      
return TX(39);
}
// function 117526
Value w4664(const Call& c) { Globals& G = *now_; (void)c;   const double o0_39404 = num(c.fn->held_()[0]); const Value i_39411 = c.fn->held_()[1]; const Value A3_39398 = c.fn->held_()[2]; const Value m3_39400 = c.fn->held_()[3]; const Value e_39403 = c.fn->held_()[4];  const Value t73498 = listOf(c[0]); Value u_39414 = element(t73498, 0.0); Value v_39415 = element(t73498, 1.0); 
return ({ Value t73502 = ({ Value t73500 = ({ Value t73499 = get(G.TOWER_2126, NM(114), SITE(45810)); add(t73499, get(G.TOWER_2126, NM(132), SITE(45811))); }); add(t73500, Value((num(u_39414) * num(get(G.TOWER_2126, NM(158), SITE(45812)))))); }); double t73503 = ((o0_39404 + 0.09) + (0.02 * num(i_39411))); f4661(t73502, t73503, ({ Value t73501 = get(G.TOWER_2126, NM(8), SITE(45813)); add(t73501, Value((num(v_39415) * num(get(G.TOWER_2126, NM(158), SITE(45814)))))); }), A3_39398, m3_39400, e_39403); });
}
// function 121136
Value w4771(const Call& c) { Globals& G = *now_; (void)c;   const Value r_40039 = c.fn->held_()[0]; const double k_40042 = num(c.fn->held_()[1]);  Value e_40044 = c[0]; Value j_40045 = c[1]; 
return ({ const Value t74338[] = {e_40044, element(get(r_40039, NM(254), SITE(46347)), j_40045), Value(k_40042)}; call(G.mix3_261, undefined, t74338, uint32_t(3)); });
}
// full 121144
Value f4777(Value p_40086) { 
double q2_40087 = (({ double t74559 = ({ double t74557 = ({ Value t74555 = element(p_40086, 0.0); (num(t74555) * num(element(p_40086, 0.0))); }); (t74557 + ({ Value t74556 = element(p_40086, 1.0); (num(t74556) * num(element(p_40086, 1.0))); })); }); (t74559 + ({ Value t74558 = element(p_40086, 2.0); (num(t74558) * num(element(p_40086, 2.0))); })); }) + 1.0);
return ({ Arr* t74560 = array(3); spread(t74560, p_40086); t74560->push(Value(q2_40087)); t74560->push(Value(std::sqrt(q2_40087))); Value{t74560}; });
}
// fade 121255
Value f4794(double t_40203, Value W22_40184) { 
return ((t_40203 <= 0.0) ? Value(0.5) : ((t_40203 >= 1.0) ? Value(0.0) : element(W22_40184, double(i32((t_40203 * 256.0)) | i32(0.0)))));
}
// a2 121418
double f4829(double q2_40364, double H6_40333, Value d_40334, double W9_40332, double i2_40361) { 
return (((q2_40364 >= 0.0) && (q2_40364 < H6_40333)) ? (num(element(d_40334, ((q2_40364 * W9_40332) + i2_40361))) / 255.0) : 0.0);
}
// front 121444
Value w4838(const Call& c) { (void)c;   const Value box11_40374 = c.fn->held_()[0]; const double W9_40375 = num(c.fn->held_()[1]); const double h4_40372 = num(c.fn->held_()[2]); const Value glass3_40378 = c.fn->held_()[3]; const double low9_40379 = num(c.fn->held_()[4]); const Value sec7_40376 = c.fn->held_()[5];  Value P15_40386 = c[0]; 
(void)({ const Value t74833 = P15_40386; ({ const Value t74834[] = {f4832(undefined, sec7_40376)}; invoke(t74833, NM(202), SITE(46650), t74834, uint32_t(1)); }); });
(void)({ const Value t74835 = P15_40386; ({ const Value t74836[] = {(truthy(box11_40374) ? glue({TX(264), Value(((-W9_40375) * 0.86)), TX(1), Value((h4_40372 * 0.45)), TX(2630), Value((W9_40375 * 1.72)), TX(2631), Value((h4_40372 * 0.3)), TX(2630), Value(((-W9_40375) * 1.72)), TX(266)}) : glass3_40378), TX(246)}; invoke(t74835, NM(202), SITE(46651), t74836, uint32_t(2)); }); });
(void)({ const Value t74837 = P15_40386; ({ const Value t74838[] = {TX(216), glue({TX(264), Value((W9_40375 * 0.6)), TX(1), Value((low9_40379 * 0.62)), TX(2630), Value((W9_40375 * 0.3)), TX(2631), Value((low9_40379 * 0.16)), TX(2630), Value(((-W9_40375) * 0.3)), TX(266)})}; invoke(t74837, NM(287), SITE(46652), t74838, uint32_t(2)); }); });
(void)({ const Value t74839 = P15_40386; ({ const Value t74840[] = {glue({TX(264), Value(((-W9_40375) * 0.5)), TX(1), Value((low9_40379 * 0.3)), TX(2630), Value(W9_40375), TX(2631), Value((low9_40379 * 0.14)), TX(2630), Value((-W9_40375)), TX(266)}), TX(246)}; invoke(t74839, NM(202), SITE(46653), t74840, uint32_t(2)); }); });
(void)({ const Value t74841 = P15_40386; ({ const Value t74842[] = {glue({TX(264), Value(((-W9_40375) * 0.8)), TX(2632), Value((W9_40375 * 1.6)), TX(2635), Value(((-W9_40375) * 1.6)), TX(266)}), TX(2634)}; invoke(t74841, NM(202), SITE(46654), t74842, uint32_t(2)); }); });
return undefined;
}
// paint4 121679
Value f4864(Value z_40583, double y_40584, double sideY_40407, double kS_40406, double y02_40578, double wide4_40577, Value seen2_40579, Value P05_40576) { 
double q2_40585 = ((((Jround(((sideY_40407 - 3.0) - (y_40584 * kS_40406))) - y02_40578) * wide4_40577) + Jround((num(add(Value(3.0), z_40583)) * kS_40406))) * 4.0); Value v_40586 = listed({element(seen2_40579, q2_40585), element(seen2_40579, (q2_40585 + 1.0)), element(seen2_40579, (q2_40585 + 2.0))});
return (less(({ const Value t75879 = global(NM(14), SITE(47264)); ({ Arr* t75880 = array(1); spread(t75880, ({ const Value t75881 = v_40586; ({ const Value t75882[] = {Value(function(w4865, "", 2, {P05_40576}, 2))}; invoke(t75881, NM(16), SITE(47265), t75882, uint32_t(1)); }); })); const Value t75880r = invoke(t75879, NM(251), SITE(47266), t75880->a, uint32_t(t75880->n)); keep(t75880); t75880r; }); }), Value(30.0), 0) ? v_40586 : null);
}
// f3 121816
Value w4898(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value p_40774 = c[0]; 
return ({ Value t76073 = element(p_40774, 0.0); f4867(t76073, element(p_40774, 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// out_ 122157
Value w4964(const Call& c) { (void)c;     Value a2_41183 = c[0]; Value b_41184 = c[1]; Value d_41185 = c[2]; Value n4_41186 = c[3]; 
Value e_41187 = ({ const Value t76316 = b_41184; ({ const Value t76317[] = {Value(function(w4965, "", 2, {a2_41183}, 2))}; invoke(t76316, NM(16), SITE(47461), t76317, uint32_t(1)); }); }); Value f3_41188 = ({ const Value t76318 = d_41185; ({ const Value t76319[] = {Value(function(w4966, "", 2, {a2_41183}, 2))}; invoke(t76318, NM(16), SITE(47462), t76319, uint32_t(1)); }); });
return Value((({ double t76333 = ({ double t76328 = ({ double t76323 = ({ double t76322 = ({ Value t76320 = element(e_41187, 1.0); (num(t76320) * num(element(f3_41188, 2.0))); }); (t76322 - ({ Value t76321 = element(e_41187, 2.0); (num(t76321) * num(element(f3_41188, 1.0))); })); }); (t76323 * num(element(n4_41186, 0.0))); }); (t76328 + ({ double t76327 = ({ double t76326 = ({ Value t76324 = element(e_41187, 2.0); (num(t76324) * num(element(f3_41188, 0.0))); }); (t76326 - ({ Value t76325 = element(e_41187, 0.0); (num(t76325) * num(element(f3_41188, 2.0))); })); }); (t76327 * num(element(n4_41186, 1.0))); })); }); (t76333 + ({ double t76332 = ({ double t76331 = ({ Value t76329 = element(e_41187, 0.0); (num(t76329) * num(element(f3_41188, 1.0))); }); (t76331 - ({ Value t76330 = element(e_41187, 1.0); (num(t76330) * num(element(f3_41188, 0.0))); })); }); (t76332 * num(element(n4_41186, 2.0))); })); }) >= 0.0));
}
// function 122239
Value w4989(const Call& c) { (void)c;   const Value wear5_41329 = c.fn->held_()[0]; const Value at__41317 = c.fn->held_()[1]; const Value V32_41318 = c.fn->held_()[2]; const Value x03_41330 = c.fn->held_()[3]; const Value N35_41319 = c.fn->held_()[4]; const Value put7_40446 = c.fn->held_()[5]; const Value names6_41313 = c.fn->held_()[6]; const Value c2_40411 = c.fn->held_()[7]; const double S37_40398 = num(c.fn->held_()[8]); const double TT_40400 = num(c.fn->held_()[9]); const Value V5_40445 = c.fn->held_()[10]; const Value len3_40404 = c.fn->held_()[11];  Value a2_41331 = c[0]; Value b_41332 = c[1]; Value e_41333 = c[2]; Value na_41334 = c[3]; Value nb_41335 = c[4]; Value ne_41336 = c[5]; Value k_41337 = c[6]; 
bool paint4_41338 = equal(k_41337, TX(403)); Value uv_41339 = (paint4_41338 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76367 = at__41317; const Value t76368 = ({ const Value t76369 = element(wear5_41329, k_41337); truthy(t76369) ? t76369 : k_41337; }); Value t76366 = element(t76367, t76368); if (!truthy(t76366)) { t76366 = f4984(k_41337, ({ const Value t76370 = element(wear5_41329, k_41337); truthy(t76370) ? t76370 : k_41337; }), names6_41313, c2_40411, S37_40398, TT_40400); put(t76367, t76368, t76366); } t76366; })); Value A3_41340 = ({ const Value t76373 = ({ const Value t76371 = listed({a2_41331, b_41332, e_41333}); ({ const Value t76372[] = {V32_41318}; invoke(t76371, NM(16), SITE(47480), t76372, uint32_t(1)); }); }); ({ const Value t76374[] = {Value(function(w4990, "", 1, {x03_41330}, 2))}; invoke(t76373, NM(16), SITE(47481), t76374, uint32_t(1)); }); }); Value M32_41341 = ({ const Value t76375 = listed({na_41334, nb_41335, ne_41336}); ({ const Value t76376[] = {N35_41319}; invoke(t76375, NM(16), SITE(47482), t76376, uint32_t(1)); }); }); Value m3_41342 = ({ const Value t76377 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76378[] = {Value(function(w4991, "", 1, {M32_41341}, 2))}; invoke(t76377, NM(16), SITE(47483), t76378, uint32_t(1)); }); });
Value u_41343 = ({ const Value t76379 = element(A3_41340, 1.0); ({ const Value t76380[] = {Value(function(w4992, "", 2, {A3_41340}, 2))}; invoke(t76379, NM(16), SITE(47484), t76380, uint32_t(1)); }); }); Value w2_41344 = ({ const Value t76381 = element(A3_41340, 2.0); ({ const Value t76382[] = {Value(function(w4993, "", 2, {A3_41340}, 2))}; invoke(t76381, NM(16), SITE(47485), t76382, uint32_t(1)); }); });
for (Walk t76383(((({ double t76397 = ({ double t76392 = ({ double t76387 = ({ double t76386 = ({ Value t76384 = element(u_41343, 1.0); (num(t76384) * num(element(w2_41344, 2.0))); }); (t76386 - ({ Value t76385 = element(u_41343, 2.0); (num(t76385) * num(element(w2_41344, 1.0))); })); }); (t76387 * num(element(m3_41342, 0.0))); }); (t76392 + ({ double t76391 = ({ double t76390 = ({ Value t76388 = element(u_41343, 2.0); (num(t76388) * num(element(w2_41344, 0.0))); }); (t76390 - ({ Value t76389 = element(u_41343, 0.0); (num(t76389) * num(element(w2_41344, 2.0))); })); }); (t76391 * num(element(m3_41342, 1.0))); })); }); (t76397 + ({ double t76396 = ({ double t76395 = ({ Value t76393 = element(u_41343, 0.0); (num(t76393) * num(element(w2_41344, 1.0))); }); (t76395 - ({ Value t76394 = element(u_41343, 1.0); (num(t76394) * num(element(w2_41344, 0.0))); })); }); (t76396 * num(element(m3_41342, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t76383.next();) { Value i_41351 = t76383.now();
(void)({ Value t76398 = element(A3_41340, i_41351); f4868(t76398, uv_41339, Value((paint4_41338 ? 1.0 : 0.0)), Value(0.0), element(M32_41341, i_41351), V5_40445, len3_40404); });
}
return undefined;
}
// over20 139865
Value f5090(Value P15_41814, Value place9_41815) { Globals& G = *now_; 
Value w_41816 = ({ Value t77635; t77635 = ({ const Value t77636 = element(G.OUT2_1974, place9_41815); if (t77636.none()) goto L77634; element(t77636, 0.0); }); L77634: t77635; });
if (equal(w_41816, TX(2181))) {
{
Value top3_41817 = TX(2705);
(void)({ const Value t77637 = P15_41814; ({ const Value t77638[] = {add(top3_41817, TX(2706)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t77637, NM(266), SITE(48036), t77638, uint32_t(4)); }); });
(void)({ const Value t77639 = P15_41814; ({ const Value t77640[] = {top3_41817, Value(0.35), TX(246), Value(0.9)}; invoke(t77639, NM(204), SITE(48037), t77640, uint32_t(4)); }); });
(void)({ const Value t77641 = P15_41814; ({ const Value t77642[] = {TX(2707), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t77641, NM(204), SITE(48038), t77642, uint32_t(4)); }); });
}
}
if (equal(w_41816, TX(2708))) {
{
(void)({ const Value t77643 = P15_41814; ({ const Value t77644[] = {TX(2709), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t77643, NM(202), SITE(48039), t77644, uint32_t(2)); }); });
{ double q2_41819 = (-2.0);
for (; (q2_41819 <= 2.0); (q2_41819 = (q2_41819 + 1.0))) {
{
double a2_41820 = (q2_41819 * 0.7); double X_41821 = (30.0 + (std::sin(a2_41820) * 34.0)); double Y_41822 = ((-13.0) + (std::cos(a2_41820) * 34.0)); double S37_41823 = std::sin(a2_41820); double C7_41824 = std::cos(a2_41820);
(void)({ const Value t77646 = P15_41814; ({ const Value t77647[] = {glue({TX(264), f5091(12.0, (-6.4), S37_41823, C7_41824), TX(245), f5091(34.0, (-6.4), S37_41823, C7_41824), TX(245), f5091(34.0, 6.4, S37_41823, C7_41824), TX(245), f5091(12.0, 6.4, S37_41823, C7_41824), TX(266)}), TX(2655)}; invoke(t77646, NM(202), SITE(48040), t77647, uint32_t(2)); }); });
{ double e_41828 = 14.0;
for (; (e_41828 < 34.0); (void)(e_41828 = (e_41828 + 2.4))) {
(void)({ const Value t77649 = P15_41814; ({ const Value t77650[] = {glue({TX(264), f5091(e_41828, (-6.6), S37_41823, C7_41824), TX(245), f5091(e_41828, 6.6, S37_41823, C7_41824)}), Value(0.8), TX(246), Value(0.6)}; invoke(t77649, NM(204), SITE(48041), t77650, uint32_t(4)); }); });
} }
(void)({ const Value t77651 = P15_41814; ({ const Value t77652[] = {glue({TX(264), f5091(33.0, (-6.0), S37_41823, C7_41824), TX(245), f5091(43.0, (-7.6), S37_41823, C7_41824), TX(245), f5091(43.0, 7.6, S37_41823, C7_41824), TX(245), f5091(33.0, 6.0, S37_41823, C7_41824), TX(266)}), TX(2656)}; invoke(t77651, NM(202), SITE(48042), t77652, uint32_t(2)); }); });
(void)({ const Value t77653 = P15_41814; ({ const Value t77654[] = {glue({TX(264), f5091(33.0, (-6.0), S37_41823, C7_41824), TX(245), f5091(43.0, (-7.6), S37_41823, C7_41824), TX(245), f5091(43.0, 7.6, S37_41823, C7_41824), TX(245), f5091(33.0, 6.0, S37_41823, C7_41824), TX(266)}), Value(0.4), TX(246), Value(0.8)}; invoke(t77653, NM(204), SITE(48043), t77654, uint32_t(4)); }); });
(void)({ X_41821; undefined; });
(void)({ Y_41822; undefined; });
}
} }

(void)f5092(14.6, TX(246), P15_41814);
(void)f5092(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_41814);
(void)f5092(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_41814);
{ double q2_41831 = 0.0;
for (; (q2_41831 < 12.0); (q2_41831 = (q2_41831 + 1.0))) {
{
double a2_41832 = (({ double t77656 = q2_41831; (t77656 * G.TAU58_4570); }) / 12.0); double u_41833 = (30.0 + (std::sin(a2_41832) * 11.4)); double v_41834 = ((-13.0) + (std::cos(a2_41832) * 11.4));
(void)({ const Value t77657 = P15_41814; ({ const Value t77658[] = {glue({TX(264), Value((u_41833 - 0.6)), TX(1), Value(v_41834), TX(2710), Value((u_41833 + 0.6)), TX(1), Value(v_41834), TX(2710), Value((u_41833 - 0.6)), TX(1), Value(v_41834), TX(266)}), TX(2672)}; invoke(t77657, NM(202), SITE(48044), t77658, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_41816, TX(2711))) {
{
(void)({ const Value t77659 = P15_41814; ({ const Value t77660[] = {TX(2712), TX(246), Value(0.9)}; invoke(t77659, NM(202), SITE(48045), t77660, uint32_t(3)); }); });
(void)({ const Value t77661 = P15_41814; ({ const Value t77662[] = {TX(2713), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t77661, NM(266), SITE(48046), t77662, uint32_t(4)); }); });
double far8_41835 = 0.46; Value ring7_41836 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t77663(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t77663.next();) { const Value t77664 = listOf(t77663.now()); Value x_41837 = element(t77664, 0.0); Value d_41838 = element(t77664, 1.0);
{
Value at18_41839 = Value(function(w5093, "at18", 2, {x_41837, d_41838}, 2));
{ double n3_41846 = (less(d_41838, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_41846 >= 0.0); (n3_41846 = (n3_41846 - 1.0))) {
{
double k_41847 = (1.0 / (1.0 + ((n3_41846 + 0.4) * 0.2))); double X_41848 = (num(add(x_41837, Value((num(d_41838) * 8.6)))) * k_41847); double Y_41849 = ((-9.6) * k_41847);
(void)({ const Value t77666 = P15_41814; ({ const Value t77667[] = {glue({TX(264), Value((X_41848 - ((num(d_41838) * 2.8) * k_41847))), TX(1), Value((Y_41849 - (2.8 * k_41847))), TX(245), Value(X_41848), TX(1), Value(Y_41849), TX(245), Value((X_41848 + ((num(d_41838) * 1.4) * k_41847))), TX(1), Value((Y_41849 + (2.2 * k_41847)))}), Value((2.6 * k_41847)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t77666, NM(204), SITE(48047), t77667, uint32_t(4)); }); });
(void)({ const Value t77668 = P15_41814; ({ const Value t77669[] = {glue({TX(264), Value((X_41848 + ((num(d_41838) * 0.2) * k_41847))), TX(1), Value((Y_41849 + (2.3 * k_41847))), TX(245), Value((X_41848 + ((num(d_41838) * 2.7) * k_41847))), TX(1), Value((Y_41849 + (1.7 * k_41847))), TX(245), Value((X_41848 + ((num(d_41838) * 2.4) * k_41847))), TX(1), Value((Y_41849 + (2.9 * k_41847))), TX(245), Value((X_41848 + ((num(d_41838) * 0.5) * k_41847))), TX(1), Value((Y_41849 + (3.1 * k_41847))), TX(266)}), TX(246)}; invoke(t77668, NM(202), SITE(48048), t77669, uint32_t(2)); }); });
}
} }
{
Value l_41850 = listed({({ const Value t77670[] = {Value((-7.0)), Value((-7.0)), Value(far8_41835)}; call(at18_41839, undefined, t77670, uint32_t(3)); }), ({ const Value t77671[] = {Value(7.0), Value((-7.0)), Value(far8_41835)}; call(at18_41839, undefined, t77671, uint32_t(3)); }), ({ const Value t77672[] = {Value((-7.0)), Value((-7.0))}; call(at18_41839, undefined, t77672, uint32_t(2)); }), ({ const Value t77673[] = {Value(7.0), Value((-7.0))}; call(at18_41839, undefined, t77673, uint32_t(2)); })}); Value xs_41851 = ({ const Value t77674 = l_41850; ({ const Value t77675[] = {Value(function(w5095, "", 1, {}, 2))}; invoke(t77674, NM(16), SITE(48049), t77675, uint32_t(1)); }); }); double a2_41852 = num(({ const Value t77676 = global(NM(14), SITE(48050)); ({ Arr* t77677 = array(1); spread(t77677, xs_41851); const Value t77677r = invoke(t77676, NM(252), SITE(48051), t77677->a, uint32_t(t77677->n)); keep(t77677); t77677r; }); })); double b_41853 = num(({ const Value t77678 = global(NM(14), SITE(48052)); ({ Arr* t77679 = array(1); spread(t77679, xs_41851); const Value t77679r = invoke(t77678, NM(251), SITE(48053), t77679->a, uint32_t(t77679->n)); keep(t77679); t77679r; }); })); Value hi_41854 = (({ Value t77680 = element(element(l_41850, 0.0), 0.0); less(t77680, element(element(l_41850, 1.0), 0.0), 0); }) ? listed({element(l_41850, 0.0), element(l_41850, 1.0)}) : listed({element(l_41850, 1.0), element(l_41850, 0.0)}));
(void)({ const Value t77681 = P15_41814; ({ const Value t77682[] = {glue({TX(264), Value(a2_41852), TX(2714), f5094((less(element(element(hi_41854, 0.0), 0.0), Value((a2_41852 + 0.01)), 2) ? element(hi_41854, 0.0) : listed({Value(a2_41852), Value((-9.0))}))), TX(245), f5094(element(hi_41854, 0.0)), TX(245), f5094(element(hi_41854, 1.0)), TX(245), f5094((less(element(element(hi_41854, 1.0), 0.0), Value((b_41853 - 0.01)), 3) ? element(hi_41854, 1.0) : listed({Value(b_41853), Value((-9.0))}))), TX(245), Value(b_41853), TX(2715)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t77681, NM(202), SITE(48054), t77682, uint32_t(2)); }); });
}
{ double j_41856 = 0.0;
for (; (j_41856 < 7.0); (j_41856 = (j_41856 + 1.0))) {
{
const Value t77684 = listOf(listed({element(ring7_41836, j_41856), element(ring7_41836, (j_41856 + 1.0))})); Value a2_41857 = element(t77684, 0.0); Value b_41858 = element(t77684, 1.0); double top3_41859 = ({ double t77687 = (num(({ Value t77685 = element(a2_41857, 1.0); add(t77685, element(b_41858, 1.0)); })) / 2.0); (t77687 - (num(({ Value t77686 = element(a2_41857, 0.0); add(t77686, element(b_41858, 0.0)); })) * 0.18)); });
(void)({ const Value t77688 = P15_41814; ({ const Value t77689[] = {glue({TX(264), f5094(({ Arr* t77690 = array(1); spread(t77690, a2_41857); const Value t77690r = call(at18_41839, undefined, t77690->a, uint32_t(t77690->n)); keep(t77690); t77690r; })), TX(245), f5094(({ Arr* t77691 = array(1); spread(t77691, b_41858); const Value t77691r = call(at18_41839, undefined, t77691->a, uint32_t(t77691->n)); keep(t77691); t77691r; })), TX(245), f5094(({ Arr* t77692 = array(2); spread(t77692, b_41858); t77692->push(Value(far8_41835)); const Value t77692r = call(at18_41839, undefined, t77692->a, uint32_t(t77692->n)); keep(t77692); t77692r; })), TX(245), f5094(({ Arr* t77693 = array(2); spread(t77693, a2_41857); t77693->push(Value(far8_41835)); const Value t77693r = call(at18_41839, undefined, t77693->a, uint32_t(t77693->n)); keep(t77693); t77693r; })), TX(266)}), ({ const Value t77694 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t77695[] = {Value(function(w5096, "", 1, {Value(top3_41859)}, 2))}; invoke(t77694, NM(16), SITE(48055), t77695, uint32_t(1)); }); })}; invoke(t77688, NM(202), SITE(48056), t77689, uint32_t(2)); }); });
}
} }
Value f3_41841 = add(add(TX(264), ({ const Value t77698 = ({ const Value t77696 = ring7_41836; ({ const Value t77697[] = {Value(function(w5097, "", 1, {at18_41839}, 2))}; invoke(t77696, NM(16), SITE(48057), t77697, uint32_t(1)); }); }); ({ const Value t77699[] = {TX(245)}; invoke(t77698, NM(17), SITE(48058), t77699, uint32_t(1)); }); })), TX(266));
(void)({ const Value t77700 = P15_41814; ({ const Value t77701[] = {f3_41841, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t77700, NM(266), SITE(48059), t77701, uint32_t(4)); }); });
(void)({ const Value t77702 = P15_41814; ({ const Value t77703[] = {f3_41841, Value(0.35), TX(246), Value(0.9)}; invoke(t77702, NM(204), SITE(48060), t77703, uint32_t(4)); }); });
for (Walk t77704(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t77704.next();) { Value q2_41862 = t77704.now();
{
const Value t77706 = listOf(({ Arr* t77705 = array(1); spread(t77705, q2_41862); const Value t77705r = call(at18_41839, undefined, t77705->a, uint32_t(t77705->n)); keep(t77705); t77705r; })); Value X_41863 = element(t77706, 0.0); Value Y_41864 = element(t77706, 1.0);
(void)({ const Value t77707 = P15_41814; ({ const Value t77708[] = {glue({TX(264), Value((num(X_41863) - 0.4)), TX(1), Y_41864, TX(2716), add(X_41863, Value(0.4)), TX(1), Y_41864, TX(2716), Value((num(X_41863) - 0.4)), TX(1), Y_41864, TX(266)}), TX(2672)}; invoke(t77707, NM(202), SITE(48061), t77708, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// piece2 142170
Value f5136(Value a2_42144, Value b_42145, Value mid5_42146, Value half6_42147, Value ya_42148, Value yb_42149, Value c0_42150, Value c1_42151, Value c2_42152, Value da_42153, Value db5_42154, Value lat2_42155, Value q2_42156, Value T6_42127, Value E2_42128, Box* n3_42129) { Globals& G = *now_; 
(void)({ const Value t78240 = T6_42127; ({ const Value t78241[] = {a2_42144, G.Q4_4690}; invoke(t78240, NM(54), SITE(48400), t78241, uint32_t(2)); }); });
(void)({ const Value t78242 = T6_42127; ({ const Value t78243[] = {b_42145, G.R3_4691}; invoke(t78242, NM(54), SITE(48401), t78243, uint32_t(2)); }); });
for (Walk t78244(G.CORNER4_4699); t78244.next();) { const Value t78245 = listOf(t78244.now()); Value e_42157 = element(t78245, 0.0); Value k_42158 = element(t78245, 1.0);
(void)({ Value t78246 = (truthy(e_42157) ? G.R3_4691 : G.Q4_4690); Value t78247 = add(mid5_42146, Value((num(k_42158) * num(half6_42147)))); Value t78248 = (truthy(e_42157) ? yb_42149 : ya_42148); double t78249 = (num(k_42158) * num(half6_42147)); double t78250 = (num((truthy(e_42157) ? b_42145 : a2_42144)) - num(lat2_42155)); f5135(t78246, t78247, t78248, t78249, t78250, c0_42150, c1_42151, c2_42152, (truthy(e_42157) ? db5_42154 : da_42153), q2_42156, E2_42128, n3_42129); });
}
return undefined;
}
// line10 142741
Value f5140(Value Z6_42238, double d_42239, double h4_42240, Value b_42226, double z_42223) { if (missing(h4_42240)) h4_42240 = 0.07; 
return ({ const Value t78448 = b_42226; ({ const Value t78449[] = {Value((z_42223 - num(Z6_42238))), Value(h4_42240), Value(d_42239)}; invoke(t78448, NM(2), SITE(48618), t78449, uint32_t(3)); }); });
}
// voice 152012
Value f5259(Value car3_43035, Value opt_43036, Value launch_43037, Value pos_43038, Value finish2_43039) { Globals& G = *now_; 
double n3_43040 = ((num(lengthOf(pos_43038, SITE(49670))) - 1.0) * 2.0); Value rpm_43041 = Value(array()); Value gas_43042 = Value(array()); double K2_43043 = (30.0 / M_PI); Value start3_43044 = ({ Value t80088 = get(car3_43035, NM(1992), SITE(49671)); add(t80088, Value((num(launch_43037) * ({ Value t80087 = get(car3_43035, NM(1973), SITE(49672)); (num(t80087) - num(get(car3_43035, NM(1992), SITE(49673)))); })))); });
double g_43045 = 0.0; double swap3_43046 = 0.0; double from3_43047 = 0.0;

{ double k_43050 = 0.0;
for (; (k_43050 <= n3_43040); (k_43050 = (k_43050 + 1.0))) {
{
double v_43051 = Jmax(0.0, f5260(k_43050, pos_43038)); Value gone2_43052 = ({ const Value t80090[] = {pos_43038, Value((k_43050 / 2.0))}; call(G.at14_5003, undefined, t80090, uint32_t(2)); }); bool past_43053 = less(gone2_43052, finish2_43039, 3);
double r_43054 = ((v_43051 * num(({ Value t80091 = get(car3_43035, NM(1993), SITE(49674)); element(t80091, g_43045); }))) * K2_43043);
if ((((!past_43053 && ({ double t80092 = g_43045; (t80092 < (num(lengthOf(get(car3_43035, NM(1993), SITE(49675)), SITE(49676))) - 1.0)); })) && ({ double t80094 = r_43054; less(Value(t80094), ({ const Value t80093 = element(opt_43036, g_43045); truthy(t80093) ? t80093 : Value((num(get(car3_43035, NM(1973), SITE(49677))) * 0.97)); }), 1); })) && !truthy(swap3_43046))) {
{
(void)(from3_43047 = r_43054);
(g_43045 = (g_43045 + 1.0));
(void)(swap3_43046 = Jmax(2.0, Jround((num(add(get(car3_43035, NM(272), SITE(49678)), Value(0.1))) * 20.0))));
(void)(r_43054 = ((v_43051 * num(({ Value t80095 = get(car3_43035, NM(1993), SITE(49679)); element(t80095, g_43045); }))) * K2_43043));
}
}
if (((past_43053 && (g_43045 > 0.0)) && ({ double t80096 = r_43054; (t80096 < (num(get(car3_43035, NM(1973), SITE(49680))) * 0.35)); }))) {
{
(g_43045 = (g_43045 - 1.0));
(void)(r_43054 = ((v_43051 * num(({ Value t80097 = get(car3_43035, NM(1993), SITE(49681)); element(t80097, g_43045); }))) * K2_43043));
}
}
if (truthy(swap3_43046)) {
{
double left_43055 = ({ double t80098 = swap3_43046; (t80098 / Jmax(2.0, Jround((num(add(get(car3_43035, NM(272), SITE(49682)), Value(0.1))) * 20.0)))); });
(void)(r_43054 = ({ double t80100 = r_43054; (t80100 + ((({ double t80099 = from3_43047; (t80099 - r_43054); }) * left_43055) * 0.8)); }));
(swap3_43046 = (swap3_43046 - 1.0));
(void)({ const Value t80101 = gas_43042; ({ const Value t80102[] = {Value(0.05)}; invoke(t80101, NM(2), SITE(49683), t80102, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80103 = gas_43042; ({ const Value t80104[] = {Value((past_43053 ? 0.0 : 1.0))}; invoke(t80103, NM(2), SITE(49684), t80104, uint32_t(1)); }); });
}
if (((g_43045 == 0.0) && !past_43053)) {
(void)(r_43054 = ({ double t80105 = r_43054; Jmax(t80105, (num(start3_43044) * Jmax(0.8, (1.0 - (k_43050 * 0.01))))); }));
}
(void)({ const Value t80106 = rpm_43041; ({ const Value t80107[] = {Value(({ Value t80108 = get(car3_43035, NM(1992), SITE(49685)); Jmax(num(t80108), r_43054); }))}; invoke(t80106, NM(2), SITE(49686), t80107, uint32_t(1)); }); });
}
} }
return made(SHAPE(770), {rpm_43041, gas_43042});
}
// function 164951
Value w5382(const Call& c) { (void)c;   const Value id_43870 = c.fn->held_()[0];  Value g_43877 = c[0]; 
return Value(!equal(get(g_43877, NM(1099), SITE(50849)), id_43870));
}
// plan9 165087
Value f5401(Value s2_43940, Value c2_43941, Value k_43942, Value base11_43943, Box* ready7_43755, Box* ch2_43760, Box* cap5_43771, Box* cond2_43762, Box* ours3_43764, Box* sec7_43776, Box* par_43777, Box* money2_43773, Box* stamp3_43753, Box* needs2_43778, Value K2_43740, Box* GEAR2_43744) { Globals& G = *now_; 
Value q2_43944 = element(G.KITS_126, k_43942); Value mine6_43945 = ({ const Value t81587 = f5413(s2_43940); ({ const Value t81588[] = {Value(function(w5402, "", 1, {k_43942}, 2))}; invoke(t81587, NM(53), SITE(51065), t81588, uint32_t(1)); }); }); Value off3_43946 = (truthy(f5417(s2_43940, c2_43941, stamp3_43753)) ? (truthy(get(c2_43941, NM(2133), SITE(51069))) ? TX(3061) : (({ Value t81592 = ({ Value t81590; t81590 = ({ const Value t81591 = get(s2_43940, NM(2134), SITE(51066)); if (t81591.none()) goto L81589; get(t81591, NM(132), SITE(51067)); }); L81589: t81590; }); equal(t81592, get(c2_43941, NM(50), SITE(51068))); }) ? TX(3078) : TX(2))) : TX(3048)); Value donors_43947 = ({ const Value t81593 = get(s2_43940, NM(1503), SITE(51070)); ({ const Value t81594[] = {Value(function(w5403, "", 1, {c2_43941, q2_43944, Value(reinterpret_cast<uint64_t>(ready7_43755), 0), s2_43940}, 2))}; invoke(t81593, NM(53), SITE(51071), t81594, uint32_t(1)); }); }); Value g_43948 = get(base11_43943, NM(2130), SITE(51072));
if (truthy(lengthOf(mine6_43945, SITE(51073)))) {
(void)({ const Value t81595 = g_43948; ({ const Value t81596[] = {made(SHAPE(817), {TX(3079), TX(3080), ({ const Value t81597 = mine6_43945; ({ const Value t81598[] = {Value(function(w5404, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_43760), 0), c2_43941, Value(reinterpret_cast<uint64_t>(cap5_43771), 0), q2_43944, Value(reinterpret_cast<uint64_t>(cond2_43762), 0), off3_43946}, 2))}; invoke(t81597, NM(16), SITE(51074), t81598, uint32_t(1)); }); })})}; invoke(t81595, NM(2), SITE(51075), t81596, uint32_t(1)); }); });
}
(void)({ const Value t81599 = g_43948; ({ const Value t81600[] = {made(SHAPE(817), {(truthy(lengthOf(mine6_43945, SITE(51076))) ? TX(3081) : TX(3082)), (truthy(lengthOf(mine6_43945, SITE(51077))) ? TX(2) : TX(3083)), ({ Arr* t81601 = array(2); spread(t81601, ({ const Value t81602 = listed({TX(3084), TX(3085)}); ({ const Value t81603[] = {Value(function(w5405, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_43760), 0), q2_43944, c2_43941, k_43942, s2_43940, off3_43946}, 2))}; invoke(t81602, NM(16), SITE(51078), t81603, uint32_t(1)); }); })); spread(t81601, ({ const Value t81604 = donors_43947; ({ const Value t81605[] = {Value(function(w5406, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_43760), 0), Value(reinterpret_cast<uint64_t>(ours3_43764), 0), c2_43941, k_43942, q2_43944, s2_43940, off3_43946}, 2))}; invoke(t81604, NM(16), SITE(51079), t81605, uint32_t(1)); }); })); Value{t81601}; })})}; invoke(t81599, NM(2), SITE(51080), t81600, uint32_t(1)); }); });
(void)({ const Value t81606 = g_43948; ({ const Value t81607[] = {({ Value t81608 = Value(array()); f5476(k_43942, t81608, (truthy(lengthOf(mine6_43945, SITE(51081))) ? TX(2983) : TX(2)), Value(false), money2_43773); })}; invoke(t81606, NM(2), SITE(51082), t81607, uint32_t(1)); }); });
return ({ Obj* t81609 = object(6); copyInto(t81609, base11_43943); t81609->put(NM(430), Value(0.0)); t81609->put(NM(82), get(q2_43944, NM(65), SITE(51083))); t81609->put(NM(39), ({ const Value t81610 = glue({get(q2_43944, NM(39), SITE(51084)), TX(235), f5478(s2_43940, c2_43941, get(q2_43944, NM(1098), SITE(51085)), needs2_43778, par_43777, K2_43740, sec7_43776, GEAR2_43744)}); invoke(t81610, NM(652), SITE(51086), nullptr, uint32_t(0)); })); t81609->put(NM(694), listed({TX(1467), Value(toStr(get(c2_43941, NM(50), SITE(51087))))})); t81609->put(NM(1965), listed({listed({TX(3055), glue({({ const Value t81611[] = {({ const Value t81612[] = {get(c2_43941, NM(141), SITE(51088))}; call(par_43777->v, undefined, t81612, uint32_t(1)); })}; call(sec7_43776->v, undefined, t81611, uint32_t(1)); }), TX(2810)})}), listed({TX(3086), glue({({ const Value t81613[] = {({ const Value t81614[] = {get(q2_43944, NM(1098), SITE(51089))}; call(par_43777->v, undefined, t81614, uint32_t(1)); })}; call(sec7_43776->v, undefined, t81613, uint32_t(1)); }), TX(2810)})}), listed({TX(3087), Value(toStr(({ const Value t81615[] = {k_43942}; call(G.eveningsOf_5404, undefined, t81615, uint32_t(1)); })))}), listed({TX(3088), ({ const Value t81616[] = {({ const Value t81617[] = {k_43942}; call(G.partsOf2_5403, undefined, t81617, uint32_t(1)); })}; call(money2_43773->v, undefined, t81616, uint32_t(1)); })})})); Value{t81609}; });
}
// function 164676
Value w5424(const Call& c) { (void)c;     Value x_44002 = c[0]; 
return get(x_44002, NM(710), SITE(51265));
}
// run9 166077
Value w5514(const Call& c) { (void)c;     Value v_44263 = c[0]; Value a2_44264 = restArgs(c, 1); 
return (equal(Value(kindOf(v_44263)), TX(125)) ? ({ Arr* t82402 = array(1); spread(t82402, a2_44264); const Value t82402r = call(v_44263, undefined, t82402->a, uint32_t(t82402->n)); keep(t82402); t82402r; }) : v_44263);
}
// situation 167498
Value f5671(Value s2_44820) { Globals& G = *now_; 
Value seen2_44821 = ({ const Value t84003 = get(s2_44820, NM(2102), SITE(53307)); Value t84002 = get(t84003, NM(682), SITE(53305)); if (!truthy(t84002)) { t84002 = Value(array()); set(t84003, NM(682), t84002, SITE(53306)); } t84002; }); Value free__44822 = ({ const Value t84006 = ({ const Value t84004 = global(NM(51), SITE(53308)); ({ const Value t84005[] = {G.SITS4_5632}; invoke(t84004, NM(479), SITE(53309), t84005, uint32_t(1)); }); }); ({ const Value t84007[] = {Value(function(w5672, "", 1, {seen2_44821, s2_44820}, 2))}; invoke(t84006, NM(53), SITE(53310), t84007, uint32_t(1)); }); });
if (less(lengthOf(seen2_44821, SITE(53311)), Value(13.0), 1)) {
(void)({ const Value t84008 = seen2_44821; ({ const Value t84009[] = {Value(0.0), Value(8.0)}; invoke(t84008, NM(344), SITE(53312), t84009, uint32_t(2)); }); });
}
Value k_44823 = ({ const Value t84010[] = {s2_44820, free__44822}; call(G.pick4_5457, undefined, t84010, uint32_t(2)); });
if (!truthy(k_44823)) {
return null;
}
(void)({ const Value t84011 = seen2_44821; ({ const Value t84012[] = {k_44823}; invoke(t84011, NM(2), SITE(53313), t84012, uint32_t(1)); }); });
Value q2_44824 = element(G.SITS4_5632, k_44823); Value id_44825 = ({ const Value t84018 = get(q2_44824, NM(50), SITE(53314)); truthy(t84018) ? t84018 : (truthy(get(q2_44824, NM(731), SITE(53318))) ? ({ const Value t84013[] = {s2_44820, ({ const Value t84016 = ({ const Value t84014 = global(NM(51), SITE(53315)); ({ const Value t84015[] = {G.RIVALS_5516}; invoke(t84014, NM(479), SITE(53316), t84015, uint32_t(1)); }); }); ({ const Value t84017[] = {Value(function(w5673, "", 1, {s2_44820}, 2))}; invoke(t84016, NM(53), SITE(53317), t84017, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t84013, uint32_t(2)); }) : null); }); Value r_44826 = ({ const Value t84019 = element(G.RIVALS_5516, id_44825); truthy(t84019) ? t84019 : s2_44820; });
return made(SHAPE(908), {k_44823, id_44825, ({ const Value t84020 = q2_44824; ({ const Value t84021[] = {r_44826}; invoke(t84020, NM(82), SITE(53319), t84021, uint32_t(1)); }); }), ({ const Value t84022 = q2_44824; ({ const Value t84023[] = {r_44826}; invoke(t84022, NM(39), SITE(53320), t84023, uint32_t(1)); }); }), get(q2_44824, NM(126), SITE(53321)), (equal(Value(kindOf(get(q2_44824, NM(127), SITE(53324)))), TX(125)) ? ({ const Value t84024 = q2_44824; ({ const Value t84025[] = {r_44826}; invoke(t84024, NM(127), SITE(53322), t84025, uint32_t(1)); }); }) : get(q2_44824, NM(127), SITE(53323)))});
}
// job 167516
Value f5674(Value s2_44829, Value car3_44830, Value what_44831, Value who3_44832) { Globals& G = *now_; 
Value c2_44833 = ({ Value t84033 = G.CARS6_5463; element(t84033, get(car3_44830, NM(141), SITE(53330))); }); Value h4_44834 = element(G.HANDS_5497, who3_44832); Value j_44835 = element(G.JOBS_5633, what_44831); Value f3_44836 = element(G.FAULTS_5485, what_44831); Value part3_44837 = ({ const Value t84040 = ({ Value t84035; t84035 = ({ const Value t84036 = j_44835; if (t84036.none()) goto L84034; get(t84036, NM(1895), SITE(53331)); }); L84034: t84035; }); truthy(t84040) ? t84040 : ({ Value t84038; t84038 = ({ const Value t84039 = f3_44836; if (t84039.none()) goto L84037; get(t84039, NM(1895), SITE(53332)); }); L84037: t84038; }); }); Value b_44838 = ({ const Value t84041[] = {get(car3_44830, NM(141), SITE(53333))}; call(G.baseOf2_5536, undefined, t84041, uint32_t(1)); });
Value full_44839 = undefined;
if (truthy(f3_44836)) {
(void)(full_44839 = (equal(what_44831, TX(2987)) ? get(c2_44833, NM(2224), SITE(53334)) : (equal(what_44831, TX(1576)) ? get(c2_44833, NM(2095), SITE(53335)) : Value(({ Value t84042 = get(f3_44836, NM(564), SITE(53336)); (num(t84042) * num(element(b_44838, part3_44837))); })))));
}
if (truthy(({ const Value t84045 = f3_44836; !truthy(t84045) ? t84045 : Value(!truthy(({ const Value t84043 = G.ONCE4_5488; ({ const Value t84044[] = {what_44831}; invoke(t84043, NM(306), SITE(53337), t84044, uint32_t(1)); }); }))); }))) {
(void)(full_44839 = Value(({ Value t84050 = full_44839; (num(t84050) * num(({ const Value t84046[] = {({ const Value t84049 = ({ const Value t84047 = get(car3_44830, NM(2090), SITE(53338)); ({ const Value t84048[] = {Value(function(w5675, "", 1, {what_44831}, 2))}; invoke(t84047, NM(381), SITE(53339), t84048, uint32_t(1)); }); }); truthy(t84049) ? t84049 : Value(object()); })}; call(G.grown5_5487, undefined, t84046, uint32_t(1)); }))); })));
} else {
if (truthy(f3_44836)) {
} else {
if (equal(what_44831, TX(3481))) {
(void)(full_44839 = Value(((((num(get(c2_44833, NM(2206), SITE(53340))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_44831, TX(403))) {
(void)(full_44839 = ({ Value t84053 = ({ const Value t84051[] = {get(car3_44830, NM(141), SITE(53341)), Value(Jmax(4.0, (92.0 - num(get(car3_44830, NM(6), SITE(53342))))))}; call(G.bodyBill_5546, undefined, t84051, uint32_t(2)); }); add(t84053, Value((truthy(({ const Value t84052[] = {car3_44830, TX(2996)}; call(G.has8_5534, undefined, t84052, uint32_t(2)); })) ? (num(get(c2_44833, NM(2206), SITE(53343))) * 0.14) : 0.0))); }));
} else {
(void)(full_44839 = Value(({ double t84055 = ({ Value t84054 = get(j_44835, NM(164), SITE(53344)); (num(t84054) * num(element(b_44838, part3_44837))); }); (t84055 * ((equal(what_44831, TX(3482)) && less(get(car3_44830, NM(1968), SITE(53345)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_44839 = Value(({ double t84056 = (equal(get(c2_44833, NM(57), SITE(53346)), TX(1517)) ? 15.0 : 45.0); Jmax(t84056, num(full_44839)); })));
double parts5_44840 = (num(full_44839) * 0.6); double hours2_44841 = ({ double t84058 = Jmax(1.5, ((num(full_44839) * 0.4) / 110.0)); (t84058 * num((equal(who3_44832, TX(3117)) ? Value(1.0) : ({ const Value t84057[] = {car3_44830}; call(G.labour_5586, undefined, t84057, uint32_t(1)); })))); }); bool hard_44842 = ((less(get(c2_44833, NM(2206), SITE(53347)), Value(100000.0), 1) || (equal(get(car3_44830, NM(141), SITE(53348)), Value(21.0)) && equal(part3_44837, TX(60)))) && !truthy(({ const Value t84061 = ({ const Value t84059 = f3_44836; !truthy(t84059) ? t84059 : Value(!equal(part3_44837, TX(60))); }); !truthy(t84061) ? t84061 : Value(less(({ const Value t84060 = get(car3_44830, NM(2145), SITE(53349)); truthy(t84060) ? t84060 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_44843 = ({ const Value t84062[] = {Value((equal(who3_44832, TX(3117)) ? parts5_44840 : (parts5_44840 + (hours2_44841 * num(get(h4_44834, NM(1696), SITE(53350)))))))}; call(G.round52_5453, undefined, t84062, uint32_t(1)); }); double evenings_44844 = (equal(who3_44832, TX(3117)) ? Jmax(1.0, Jround((hours2_44841 / 3.0))) : 0.0); Value weeks4_44845 = (equal(who3_44832, TX(3117)) ? Value(0.0) : ({ Value t84063 = get(h4_44834, NM(2136), SITE(53351)); add(t84063, Value((((equal(who3_44832, TX(3123)) && equal(part3_44837, TX(2990))) && less(full_44839, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_44846 = (truthy(get(car3_44830, NM(2105), SITE(53361))) ? TX(3483) : (truthy(({ const Value t84071 = get(car3_44830, NM(634), SITE(53359)); !truthy(t84071) ? t84071 : ({ const Value t84069 = listed({TX(3491), TX(3482)}); ({ const Value t84070[] = {what_44831}; invoke(t84069, NM(306), SITE(53360), t84070, uint32_t(1)); }); }); })) ? TX(3484) : (truthy(({ const bool t84068 = equal(what_44831, TX(3481)); !t84068 ? Value(t84068) : get(car3_44830, NM(87), SITE(53358)); })) ? TX(3485) : ((equal(what_44831, TX(3491)) && less(get(car3_44830, NM(1968), SITE(53357)), Value(0.0), 2)) ? TX(3486) : ((equal(who3_44832, TX(3117)) && hard_44842) ? TX(3487) : ((equal(who3_44832, TX(3121)) && hard_44842) ? TX(3488) : ((equal(who3_44832, TX(3122)) && !truthy(({ const Value t84067[] = {get(car3_44830, NM(141), SITE(53356)), part3_44837}; call(G.ollieDoes_5498, undefined, t84067, uint32_t(2)); }))) ? TX(3167) : (truthy(get(car3_44830, NM(2092), SITE(53355))) ? TX(3489) : (({ Value t84066 = get(car3_44830, NM(590), SITE(53354)); less(t84066, ({ const Value t84065[] = {s2_44829}; call(G.stamp2_5566, undefined, t84065, uint32_t(1)); }), 1); }) ? ({ const Value t84064[] = {s2_44829, car3_44830}; call(G.whoHas_5716, undefined, t84064, uint32_t(2)); }) : (less(cost_44843, get(s2_44829, NM(2064), SITE(53353)), 1) ? TX(3490) : ((equal(who3_44832, TX(3117)) && less(get(s2_44829, NM(2132), SITE(53352)), Value(1.0), 0)) ? TX(3162) : TX(2))))))))))));
Value chance_44847 = (equal(who3_44832, TX(3117)) ? ({ const Value t84072[] = {Value(({ double t84074 = ((0.42 * (1.0 - (num(get(s2_44829, NM(619), SITE(53362))) / 100.0))) * ((hours2_44841 > 10.0) ? 1.3 : 1.0)); (t84074 * (1.0 - ((0.4 * num(({ const Value t84073 = get(car3_44830, NM(2145), SITE(53363)); truthy(t84073) ? t84073 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp39_5448, undefined, t84072, uint32_t(3)); }) : get(h4_44834, NM(2146), SITE(53364)));
return made(SHAPE(909), {cost_44843, Value(evenings_44844), weeks4_44845, off3_44846, chance_44847});
}
// eventsNow 168518
Value f5688(Value s2_44895) { Globals& G = *now_; 
Value out10_44896 = Value(array());
if ((!truthy(get(s2_44895, NM(2229), SITE(53503))) && !truthy(get(s2_44895, NM(2230), SITE(53504))))) {
{
(void)({ const Value t84229 = out10_44896; ({ const Value t84230[] = {TX(3565), TX(3566)}; invoke(t84229, NM(2), SITE(53505), t84230, uint32_t(2)); }); });
(void)({ const Value t84231 = get(s2_44895, NM(2110), SITE(53506)); ({ const Value t84232[] = {Value(function(w5689, "", 2, {out10_44896}, 2))}; invoke(t84231, NM(21), SITE(53507), t84232, uint32_t(1)); }); });
if (truthy(({ const bool t84235 = (Jmod(num(get(s2_44895, NM(2079), SITE(53508))), 2.0) == 0.0); !t84235 ? Value(t84235) : ({ const Value t84233 = G.TALE_5721; ({ const Value t84234[] = {s2_44895}; invoke(t84233, NM(465), SITE(53509), t84234, uint32_t(1)); }); }); }))) {
(void)({ const Value t84236 = out10_44896; ({ const Value t84237[] = {TX(227)}; invoke(t84236, NM(2), SITE(53510), t84237, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_44895, NM(2230), SITE(53511)))) {
return out10_44896;
}
if ((equal(get(s2_44895, NM(2079), SITE(53512)), Value(1.0)) && equal(get(s2_44895, NM(438), SITE(53513)), Value(1.0)))) {
(void)({ const Value t84238 = out10_44896; ({ const Value t84239[] = {TX(3516)}; invoke(t84238, NM(2), SITE(53514), t84239, uint32_t(1)); }); });
}
for (Walk t84240(({ const Value t84241[] = {get(s2_44895, NM(2079), SITE(53515))}; call(G.SATURDAY_5508, undefined, t84241, uint32_t(1)); })); t84240.next();) { Value k_44899 = t84240.now();
{
if (equal(k_44899, TX(884))) {
(void)({ const Value t84242 = out10_44896; ({ Arr* t84243 = array(1); spread(t84243, ({ const Value t84246 = ({ const Value t84244 = global(NM(51), SITE(53516)); ({ const Value t84245[] = {G.CLASSES_5499}; invoke(t84244, NM(479), SITE(53517), t84245, uint32_t(1)); }); }); ({ const Value t84247[] = {Value(function(w5690, "", 1, {}, 2))}; invoke(t84246, NM(16), SITE(53518), t84247, uint32_t(1)); }); })); const Value t84243r = invoke(t84242, NM(2), SITE(53519), t84243->a, uint32_t(t84243->n)); keep(t84243); t84243r; }); });
}
if (equal(k_44899, TX(3455))) {
(void)({ const Value t84248 = out10_44896; ({ Arr* t84249 = array(1); spread(t84249, ({ const Value t84254 = ({ const Value t84252 = ({ const Value t84250 = global(NM(51), SITE(53520)); ({ const Value t84251[] = {G.GROUPS2_5501}; invoke(t84250, NM(479), SITE(53521), t84251, uint32_t(1)); }); }); ({ const Value t84253[] = {Value(function(w5691, "", 1, {s2_44895}, 2))}; invoke(t84252, NM(53), SITE(53522), t84253, uint32_t(1)); }); }); ({ const Value t84255[] = {Value(function(w5693, "", 1, {}, 2))}; invoke(t84254, NM(16), SITE(53523), t84255, uint32_t(1)); }); })); const Value t84249r = invoke(t84248, NM(2), SITE(53524), t84249->a, uint32_t(t84249->n)); keep(t84249); t84249r; }); });
}
if (equal(k_44899, TX(3319))) {
(void)({ const Value t84256 = out10_44896; ({ const Value t84257[] = {TX(3319)}; invoke(t84256, NM(2), SITE(53525), t84257, uint32_t(1)); }); });
}
if (equal(k_44899, TX(3544))) {
(void)({ const Value t84258 = out10_44896; ({ const Value t84259[] = {TX(3544)}; invoke(t84258, NM(2), SITE(53526), t84259, uint32_t(1)); }); });
}
if (truthy(({ const bool t84260 = equal(k_44899, TX(2552)); !t84260 ? Value(t84260) : get(s2_44895, NM(1558), SITE(53527)); }))) {
(void)({ const Value t84261 = out10_44896; ({ const Value t84262[] = {add(TX(3567), get(s2_44895, NM(1558), SITE(53528)))}; invoke(t84261, NM(2), SITE(53529), t84262, uint32_t(1)); }); });
}
if ((equal(k_44899, TX(3568)) && less(get(s2_44895, NM(65), SITE(53530)), Value(45.0), 3))) {
(void)({ const Value t84263 = out10_44896; ({ const Value t84264[] = {TX(3569)}; invoke(t84263, NM(2), SITE(53531), t84264, uint32_t(1)); }); });
}
if (equal(k_44899, TX(3515))) {
(void)({ const Value t84265 = out10_44896; ({ const Value t84266[] = {TX(3570), TX(3571)}; invoke(t84265, NM(2), SITE(53532), t84266, uint32_t(2)); }); });
}
if ((equal(k_44899, TX(670)) && less(get(s2_44895, NM(65), SITE(53533)), Value(50.0), 3))) {
(void)({ const Value t84267 = out10_44896; ({ const Value t84268[] = {add(TX(3572), ({ const Value t84269[] = {s2_44895}; call(G.guestFor_5669, undefined, t84269, uint32_t(1)); }))}; invoke(t84267, NM(2), SITE(53534), t84268, uint32_t(1)); }); });
}
}
}
return out10_44896;
}
// function 168630
Value w5702(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44922 = c.fn->held_()[0];  Value id_44937 = c[0]; 
return Value((!truthy(({ const Value t84533[] = {id_44937}; call(G.isRival_5570, undefined, t84533, uint32_t(1)); })) || ({ Value t84535 = get(element(get(s2_44922, NM(2125), SITE(53804)), id_44937), NM(590), SITE(53805)); less(t84535, ({ const Value t84534[] = {s2_44922}; call(G.stamp2_5566, undefined, t84534, uint32_t(1)); }), 2); })));
}
// function 169348
Value w5772(const Call& c) { (void)c;     Value x_45213 = c[0]; Value y_45214 = c[1]; 
return Value(({ double t85788 = f5593(y_45214); (t85788 - f5593(x_45213)); }));
}
// function 170663
Value w5886(const Call& c) { (void)c;     Value p2_45566 = c[0]; 
return ({ const Value t86758 = p2_45566; ({ const Value t86759[] = {Value(0.033), Value(0.0), Value(function(w5887, "", 1, {}, 2))}; invoke(t86758, NM(419), SITE(55878), t86759, uint32_t(3)); }); });
}
// function 171217
Value w5924(const Call& c) { (void)c;   const Value s2_45695 = c.fn->held_()[0];  Value p2_45714 = c[0]; 
return f5927(p2_45714, ({ const Value t87076 = get(s2_45695, NM(1903), SITE(56114)); !t87076.none() ? t87076 : Value(0.4); }));
}
// function 174030
Value w6160(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p4_46486 = c[0]; 
return ({ const Value t89261[] = {p4_46486, made(SHAPE(896), {t_46464})}; call(G.mouse_1939, undefined, t89261, uint32_t(2)); });
}
// function 174867
Value w6212(const Call& c) { (void)c;   const Value G21_46618 = c.fn->held_()[0]; const double dx_46633 = num(c.fn->held_()[1]);  Value m3_46636 = c[0]; Value n3_46637 = c[1]; 
(void)({ const double t89719 = (({ Value t89718 = get(G21_46618, NM(703), SITE(57489)); (num(t89718) - (truthy(n3_46637) ? 0.28 : 0.62)); }) + dx_46633); set(m3_46636, NM(7), Value(t89719), SITE(57490)); t89719; });
(void)({ const double t89720 = 1.0; set(m3_46636, NM(145), Value(t89720), SITE(57491)); t89720; });
(void)({ const double t89721 = (((dx_46633 / 0.42) * 1.0) + (num(n3_46637) * 1.3)); set(m3_46636, NM(142), Value(t89721), SITE(57492)); t89721; });
(void)({ const Value t89722 = made(SHAPE(1016), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_46636, NM(832), t89722, SITE(57493)); t89722; });
(void)({ const double t89723 = 1.0; set(m3_46636, NM(710), Value(t89723), SITE(57494)); t89723; });
(void)({ const Value t89724 = TX(1504); set(m3_46636, NM(144), t89724, SITE(57495)); t89724; });
(void)({ const double t89725 = (truthy(n3_46637) ? 0.0 : 1.0); set(m3_46636, NM(139), Value(t89725), SITE(57496)); t89725; });
return undefined;
}
// sheet10 175386
Value f6351(Value p_47090, Value G21_47071, Value t_47083, double D10_47076, double A3_47073) { 
double a2_47091 = (num(get(G21_47071, NM(703), SITE(58059))) - 0.5); Value b_47092 = add(get(G21_47071, NM(752), SITE(58060)), Value(0.55)); double h4_47093 = Jmax(2.6, num(add(get(G21_47071, NM(471), SITE(58061)), Value(0.4))));
(void)({ const Value t90475 = p_47090; ({ const Value t90476[] = {Value(a2_47091), Value(0.01), Value((num(b_47092) - a2_47091)), Value(h4_47093), TX(4737), TX(4738), Value(0.0), Value(0.01)}; invoke(t90475, NM(158), SITE(58062), t90476, uint32_t(8)); }); });
{ double x_47094 = (a2_47091 + 0.22); double n3_47095 = 0.0;
for (; less(Value(x_47094), b_47092, 0); (void)(x_47094 = (x_47094 + 0.31)), (n3_47095 = (n3_47095 + 1.0))) {
(void)({ const Value t90478 = p_47090; ({ const Value t90479[] = {listed({listed({Value(x_47094), Value(h4_47093)}), listed({Value(({ double t90482 = ({ double t90480 = x_47094; (t90480 + (0.05 * std::sin((n3_47095 * 2.3)))); }); (t90482 + ((less(t_47083, Value(D10_47076), 0) && less(t_47083, Value(A3_47073), 1)) ? (0.012 * std::sin(({ double t90481 = (num(t_47083) * 5.0); (t90481 + n3_47095); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_47095) & i32(1.0))) ? TX(4739) : TX(4740)), Value(0.016)}; invoke(t90478, NM(204), SITE(58063), t90479, uint32_t(3)); }); });
} }
{ double x_47096 = (a2_47091 + 0.1);
for (; less(Value(x_47096), b_47092, 0); (void)(x_47096 = (x_47096 + 0.72))) {
(void)({ const Value t90484 = p_47090; ({ const Value t90485[] = {Value(x_47096), Value((h4_47093 - 0.02)), Value(function(w6352, "", 1, {}, 2)), Value((0.06 * std::sin((x_47096 * 5.0))))}; invoke(t90484, NM(419), SITE(58064), t90485, uint32_t(4)); }); });
} }
return undefined;
}
Value w6351(const Call& c) { (void)c; const Value G21_47071 = c.fn->held_()[0]; const Value t_47083 = c.fn->held_()[1]; const double D10_47076 = num(c.fn->held_()[2]); const double A3_47073 = num(c.fn->held_()[3]); return Value(f6351(c[0], G21_47071, t_47083, D10_47076, A3_47073)); }
// dx 178395
Value f6512(Value t_47806, Value G21_47794, Value go4_47802) { Globals& G = *now_; 
return ({ const Value t91742[] = {G21_47794, Value((num(t_47806) - num(go4_47802)))}; call(G.away_6098, undefined, t91742, uint32_t(2)); });
}
// keep2 178885
Value f6585(Value store5_48052, Value s2_48053, Value f3_48054) { Globals& G = *now_; 
Value m3_48055 = ({ const Value t92168 = store5_48052; ({ const Value t92169[] = {TX(4890), Value(object())}; invoke(t92168, NM(197), SITE(59206), t92169, uint32_t(2)); }); }); Value l_48056 = ({ const Value t92170 = get(s2_48053, NM(2239), SITE(59207)); ({ const Value t92171[] = {Value((-1.0))}; invoke(t92170, NM(54), SITE(59208), t92171, uint32_t(1)); }); });
if (!truthy(l_48056)) {
return undefined;
}
Value k_48057 = ({ const Value t92172[] = {s2_48053, l_48056}; call(G.line7_6131, undefined, t92172, uint32_t(2)); }); Value q2_48058 = ({ const Value t92174 = m3_48055; const Value t92175 = k_48057; Value t92173 = element(t92174, t92175); if (!truthy(t92173)) { t92173 = Value(array()); put(t92174, t92175, t92173); } t92173; });
if (!truthy(({ const Value t92176 = q2_48058; ({ const Value t92177[] = {Value(function(w6586, "", 1, {f3_48054}, 2))}; invoke(t92176, NM(56), SITE(59209), t92177, uint32_t(1)); }); }))) {
(void)({ const Value t92178 = q2_48058; ({ const Value t92179[] = {f3_48054}; invoke(t92178, NM(2), SITE(59210), t92179, uint32_t(1)); }); });
}
Value all6_48059 = ({ const Value t92180 = global(NM(51), SITE(59211)); ({ const Value t92181[] = {m3_48055}; invoke(t92180, NM(479), SITE(59212), t92181, uint32_t(1)); }); });
while (less(lengthOf(all6_48059, SITE(59213)), Value(60.0), 1)) {
(void)eraseAt(m3_48055, ({ const Value t92182 = all6_48059; invoke(t92182, NM(272), SITE(59214), nullptr, uint32_t(0)); }));
}
(void)({ const Value t92183 = store5_48052; ({ const Value t92184[] = {TX(4890), m3_48055}; invoke(t92183, NM(200), SITE(59215), t92184, uint32_t(2)); }); });
return undefined;
}
// planOf2 180584
Value f6587(Value from3_48061, Value moves_48062) { Globals& G = *now_; 
Value P15_48063 = made(SHAPE(1158), {Value(array()), listed({listed({Value((-1.0)), from3_48061})}), listed({listed({Value((-1.0)), from3_48061})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_48061, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_48064 = Value(0.35); Value v_48065 = from3_48061;
for (Walk t92186(moves_48062); t92186.next();) { const Value t92187 = listOf(t92186.now()); Value what_48067 = element(t92187, 0.0); Value d_48068 = element(t92187, 1.0);
{
Value a2_48069 = ({ const Value t92188[] = {v_48065}; call(G.heapOf_6234, undefined, t92188, uint32_t(1)); }); Value b_48070 = ({ const Value t92189[] = {add(v_48065, d_48068)}; call(G.heapOf_6234, undefined, t92189, uint32_t(1)); }); Value H6_48071 = get(P15_48063, NM(1508), SITE(59218)); bool big4_48072 = (std::fabs(num(d_48068)) >= G.PACK_6221); double cross6_48073 = ({ Value t92190 = get(b_48070, NM(2464), SITE(59219)); (num(t92190) - num(get(a2_48069, NM(2464), SITE(59220)))); }); double notes_48074 = Jmin(5.0, std::ceil((std::fabs(num(d_48068)) / 400.0))); Value some2_48075 = ((std::fabs(num(d_48068)) < 100.0) ? TX(4891) : Value(notes_48074)); Value half6_48076 = ((std::fabs(cross6_48073) > 4.0) ? TX(2158) : TX(81)); Value stack4_48077 = (equal(half6_48076, TX(2158)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_48073 > 0.0) ? b_48070 : a2_48069), NM(2464), SITE(59221))), 10.0)))))})); Value t0_48078 = T6_48064;
Box* t_48079 = box(T6_48064);
if ((less(v_48065, Value(0.0), 2) && less(add(v_48065, d_48068), Value(0.0), 1))) {
{
(void)({ const Value t92191 = get(P15_48063, NM(568), SITE(59222)); ({ const Value t92192[] = {listed({t_48079->v, Value(0.0)})}; invoke(t92191, NM(2), SITE(59223), t92192, uint32_t(1)); }); });
(void)({ const Value t92193 = get(P15_48063, NM(2308), SITE(59224)); ({ const Value t92194[] = {listed({add(t_48079->v, Value(0.3)), TX(4673), Value((-6.0)), Value(0.8)})}; invoke(t92193, NM(2), SITE(59225), t92194, uint32_t(1)); }); });
(void)(t_48079->v = add(t_48079->v, Value(0.25)));
}
}
Value go4_48080 = Value(function(w6588, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_48079), 0), H6_48071}, 2));
(void)({ const Value t92195 = H6_48071; ({ const Value t92196[] = {({ Arr* t92197 = array(3); t92197->push(t_48079->v); spread(t92197, G.OFF4_6227); t92197->push((less(d_48068, Value(0.0), 1) ? (((cross6_48073 > 0.0) && big4_48072) ? half6_48076 : some2_48075) : Value(0.0))); Value{t92197}; })}; invoke(t92195, NM(2), SITE(59226), t92196, uint32_t(1)); }); });
if ((less(d_48068, Value(0.0), 1) && big4_48072)) {
{
if ((cross6_48073 > 0.0)) {
{
(void)({ Arr* t92198 = array(3); spread(t92198, stack4_48077); t92198->push(Value(0.0)); t92198->push(Value(0.5)); const Value t92198r = call(go4_48080, undefined, t92198->a, uint32_t(t92198->n)); keep(t92198); t92198r; });
(void)f6589(Value(({ Value t92199 = get(b_48070, NM(2464), SITE(59227)); (num(t92199) * G.PACK_6221); })), TX(1024), P15_48063, t_48079);
}
}
(void)({ const Value t92200[] = {Value(G.TIN6_6225), Value(0.25), Value(0.0), Value(0.3)}; call(go4_48080, undefined, t92200, uint32_t(4)); });
(void)f6589(add(v_48065, d_48068), TX(1043), P15_48063, t_48079);
}
} else {
if (less(d_48068, Value(0.0), 1)) {
{
(void)({ const Value t92201[] = {Value(G.TIN6_6225), Value(0.27), some2_48075}; call(go4_48080, undefined, t92201, uint32_t(3)); });
(void)({ const Value t92202[] = {Value(G.TIN6_6225), Value(0.215), Value(0.0), Value(0.14)}; call(go4_48080, undefined, t92202, uint32_t(4)); });
(void)({ Value t92204 = ((cross6_48073 > 0.0) ? Value((({ Value t92203 = get(b_48070, NM(2464), SITE(59228)); (num(t92203) * G.PACK_6221); }) - 1.0)) : add(v_48065, d_48068)); f6589(t92204, (equal(some2_48075, TX(4891)) ? TX(1309) : TX(1043)), P15_48063, t_48079); });
if ((cross6_48073 > 0.0)) {
{
(void)({ const Value t92205[] = {Value(G.TIN6_6225), Value(0.2), TX(81), Value(0.16)}; call(go4_48080, undefined, t92205, uint32_t(4)); });
(void)f6589(({ double t92207 = ({ Value t92206 = get(a2_48069, NM(2464), SITE(59229)); (num(t92206) * G.PACK_6221); }); add(Value(t92207), get(b_48070, NM(1521), SITE(59230))); }), TX(1043), P15_48063, t_48079);
(void)({ Arr* t92208 = array(3); spread(t92208, stack4_48077); t92208->push(Value(0.0)); t92208->push(Value(0.34)); const Value t92208r = call(go4_48080, undefined, t92208->a, uint32_t(t92208->n)); keep(t92208); t92208r; });
(void)f6589(add(v_48065, d_48068), TX(1024), P15_48063, t_48079);
}
}
}
} else {
if (truthy(({ const bool t92209 = (cross6_48073 < 0.0); !t92209 ? Value(t92209) : get(a2_48069, NM(2464), SITE(59231)); }))) {
{
(void)({ Arr* t92210 = array(3); spread(t92210, stack4_48077); t92210->push((big4_48072 ? half6_48076 : TX(81))); t92210->push(Value(0.5)); const Value t92210r = call(go4_48080, undefined, t92210->a, uint32_t(t92210->n)); keep(t92210); t92210r; });
(void)f6589(({ Value t92212 = get(a2_48069, NM(1521), SITE(59232)); add(t92212, Value(({ Value t92211 = get(b_48070, NM(2464), SITE(59233)); (num(t92211) * G.PACK_6221); }))); }), TX(1024), P15_48063, t_48079);
(void)({ const Value t92213[] = {Value(G.TIN6_6225), Value(0.24), (big4_48072 ? half6_48076 : Value(notes_48074)), Value(0.34)}; call(go4_48080, undefined, t92213, uint32_t(4)); });
(void)f6589(add(v_48065, d_48068), TX(1043), P15_48063, t_48079);
}
} else {
{
(void)({ const Value t92214[] = {Value(G.TIN6_6225), Value(0.27), Value(0.0)}; call(go4_48080, undefined, t92214, uint32_t(3)); });
(void)({ const Value t92215[] = {Value(G.TIN6_6225), Value(0.205), (less(get(a2_48069, NM(188), SITE(59234)), Value(0.0), 1) ? some2_48075 : Value(0.0)), Value(0.14)}; call(go4_48080, undefined, t92215, uint32_t(4)); });
(void)({ Value t92216 = add(v_48065, d_48068); f6589(t92216, (equal(some2_48075, TX(4891)) ? TX(1309) : TX(1043)), P15_48063, t_48079); });
(void)({ const Value t92217[] = {Value(G.TIN6_6225), Value(0.27), (less(get(a2_48069, NM(188), SITE(59235)), Value(0.0), 1) ? some2_48075 : Value(0.0)), Value(0.12)}; call(go4_48080, undefined, t92217, uint32_t(4)); });
}
}
}
}
(void)({ const Value t92218 = get(P15_48063, NM(2299), SITE(59236)); ({ const Value t92219[] = {listed({element(({ const Value t92220 = get(P15_48063, NM(559), SITE(59237)); ({ const Value t92221[] = {Value((-1.0))}; invoke(t92220, NM(54), SITE(59238), t92221, uint32_t(1)); }); }), 0.0), add(v_48065, d_48068)})}; invoke(t92218, NM(2), SITE(59239), t92219, uint32_t(1)); }); });
(void)({ Arr* t92222 = array(3); spread(t92222, G.OFF4_6227); t92222->push(Value(0.0)); t92222->push(Value(0.4)); const Value t92222r = call(go4_48080, undefined, t92222->a, uint32_t(t92222->n)); keep(t92222); t92222r; });
(void)({ const Value t92223 = get(P15_48063, NM(731), SITE(59240)); ({ const Value t92224[] = {listed({t0_48078, what_48067})}; invoke(t92223, NM(2), SITE(59241), t92224, uint32_t(1)); }); });
(void)({ const Value t92225 = get(P15_48063, NM(2166), SITE(59242)); ({ const Value t92226[] = {listed({add(t0_48078, Value(0.1)), what_48067, d_48068})}; invoke(t92225, NM(2), SITE(59243), t92226, uint32_t(1)); }); });
(void)({ const Value t92227 = get(P15_48063, NM(2308), SITE(59244)); ({ const Value t92228[] = {listed({add(t0_48078, Value(0.2)), TX(4678), Value((-9.0)), Value(0.4)})}; invoke(t92227, NM(2), SITE(59245), t92228, uint32_t(1)); }); });
(void)(v_48065 = add(v_48065, d_48068));
if ((less(v_48065, Value(0.0), 2) && ((num(v_48065) - num(d_48068)) > 0.0))) {
{
(void)({ const Value t92229 = get(P15_48063, NM(568), SITE(59246)); ({ const Value t92230[] = {listed({t_48079->v, Value(1.0)})}; invoke(t92229, NM(2), SITE(59247), t92230, uint32_t(1)); }); });
(void)({ const Value t92231 = get(P15_48063, NM(2308), SITE(59248)); ({ const Value t92232[] = {listed({add(t_48079->v, Value(0.36)), TX(4673), Value((-2.0)), Value(0.85)})}; invoke(t92231, NM(2), SITE(59249), t92232, uint32_t(1)); }); });
(void)({ const Value t92233 = add(t_48079->v, Value(0.45)); set(P15_48063, NM(2465), t92233, SITE(59250)); t92233; });
}
}
(void)(T6_48064 = add(t_48079->v, Value(0.04)));
}
}
double f3_48066 = Jmin(1.0, (6.4 / num(T6_48064)));
for (Walk t92234(listed({TX(4892), TX(4893), TX(4894), TX(2987), TX(4895), TX(4896), TX(4897)})); t92234.next();) { Value k_48088 = t92234.now();
for (Walk t92235(element(P15_48063, k_48088)); t92235.next();) { Value q2_48089 = t92235.now();
if (less(element(q2_48089, 0.0), Value(0.0), 1)) {
(void)({ const Value t92236 = q2_48089; const Value t92237 = Value(0.0); const Value t92238 = element(t92236, t92237); const double t92239 = (num(t92238) * f3_48066); put(t92236, t92237, Value(t92239)); t92239; });
}
}
}
if (truthy(get(P15_48063, NM(2465), SITE(59251)))) {
(void)({ const Value t92240 = P15_48063; const Value t92242 = get(t92240, NM(2465), SITE(59252)); const double t92243 = (num(t92242) * f3_48066); set(t92240, NM(2465), Value(t92243), SITE(59253)); t92243; });
}
(void)({ const double t92245 = ({ double t92244 = (num(T6_48064) * f3_48066); (t92244 + (truthy(get(P15_48063, NM(2465), SITE(59254))) ? 3.0 : 0.9)); }); set(P15_48063, NM(76), Value(t92245), SITE(59255)); t92245; });
return P15_48063;
}
// howFar 187431
Value f6632() { Globals& G = *now_; 
if (!truthy(get(G.S36_6506, NM(440), SITE(59575)))) {
(void)({ Value t92690 = G.S36_6506; ({ const Value t92689 = ((equal(get(G.S36_6506, NM(1183), SITE(59578)), TX(39)) && !looseEqual(({ Value t92687; t92687 = ({ const Value t92688 = G.place8_6509; if (t92688.none()) goto L92686; get(t92688, NM(322), SITE(59579)); }); L92686: t92687; }), null)) ? get(G.place8_6509, NM(322), SITE(59576)) : get(G.S36_6506, NM(363), SITE(59577))); set(t92690, NM(1431), t92689, SITE(59580)); t92689; }); });
}
return undefined;
}
// endTrial 187665
Value f6650(Value stop2_48308) { Globals& G = *now_; 
if (!truthy(G.trial_6535)) {
return undefined;
}
(void)({ const Value t92906[] = {G.trial_6535}; call(global(NM(2511), SITE(59873)), undefined, t92906, uint32_t(1)); });
(void)(G.trial_6535 = Value(0.0));
(void)({ const Value t92907 = G.host4_6487; ({ const Value t92908[] = {TX(1501), made(SHAPE(69), {Value(false)})}; invoke(t92907, NM(2494), SITE(59874), t92908, uint32_t(2)); }); });
(void)({ const Value t92909 = G.host4_6487; ({ const Value t92910[] = {TX(5017), made(SHAPE(1185), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t92909, NM(2494), SITE(59875), t92910, uint32_t(2)); }); });
if (truthy(stop2_48308)) {
(void)({ const Value t92911 = G.host4_6487; ({ const Value t92912[] = {TX(2796), made(SHAPE(69), {Value(false)})}; invoke(t92911, NM(2494), SITE(59876), t92912, uint32_t(2)); }); });
}
return undefined;
}
// rivalNow 187753
Value f6656(Value t_48330) { Globals& G = *now_; 
Value r_48331 = get(G.S36_6506, NM(2517), SITE(59987));
return (truthy(({ const Value t93010 = r_48331; !truthy(t93010) ? t93010 : get(r_48331, NM(975), SITE(59996)); })) ? ({ const Value t93004 = r_48331; ({ const Value t93005[] = {t_48330}; invoke(t93004, NM(586), SITE(59988), t93005, uint32_t(1)); }); }) : ({ const Value t93009 = r_48331; !truthy(t93009) ? t93009 : made(SHAPE(1192), {get(r_48331, NM(65), SITE(59989)), ({ const Value t93006[] = {get(r_48331, NM(1864), SITE(59990)), Value((Jmax(0.0, ({ Value t93008 = get(t_48330, NM(72), SITE(59991)); (num(t93008) - num(({ const Value t93007 = get(r_48331, NM(1030), SITE(59992)); truthy(t93007) ? t93007 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5004, undefined, t93006, uint32_t(2)); }), get(r_48331, NM(57), SITE(59993)), get(r_48331, NM(2106), SITE(59994)), get(r_48331, NM(1185), SITE(59995))}); }));
}
// function 189086
Value w6681(const Call& c) { Globals& G = *now_; (void)c;     Value k_48442 = c[0]; 
return listed({k_48442, element(get(G.S36_6506, NM(2503), SITE(60416)), k_48442)});
}
// padSet 190522
Value f6711() { Globals& G = *now_; 
Value c2_48503 = ({ const Value t93877 = G.store4_4979; ({ const Value t93878[] = {TX(102), Value(object())}; invoke(t93877, NM(197), SITE(60889), t93878, uint32_t(2)); }); });
if (truthy(({ const Value t93879 = get(c2_48503, NM(16), SITE(60890)); !truthy(t93879) ? t93879 : Value(isIn(TX(2989), get(c2_48503, NM(16), SITE(60891)))); }))) {
{
(void)eraseName(c2_48503, NM(16));
(void)({ const Value t93880 = G.store4_4979; ({ const Value t93881[] = {TX(102), c2_48503}; invoke(t93880, NM(200), SITE(60892), t93881, uint32_t(2)); }); });
}
}
if ((equal(({ Value t93883; t93883 = ({ const Value t93884 = get(c2_48503, NM(16), SITE(60893)); if (t93884.none()) goto L93882; get(t93884, NM(214), SITE(60894)); }); L93882: t93883; }), TX(5183)) && equal(get(get(c2_48503, NM(16), SITE(60895)), NM(2564), SITE(60896)), TX(5184)))) {
{
(void)({ const Value t93885 = TX(5184); set(get(c2_48503, NM(16), SITE(60897)), NM(214), t93885, SITE(60898)); t93885; });
(void)({ const Value t93886 = TX(5183); set(get(c2_48503, NM(16), SITE(60899)), NM(2564), t93886, SITE(60900)); t93886; });
(void)({ const Value t93887 = G.store4_4979; ({ const Value t93888[] = {TX(102), c2_48503}; invoke(t93887, NM(200), SITE(60901), t93888, uint32_t(2)); }); });
}
}
if ((equal(({ Value t93890; t93890 = ({ const Value t93891 = get(c2_48503, NM(16), SITE(60902)); if (t93891.none()) goto L93889; get(t93891, NM(972), SITE(60903)); }); L93889: t93890; }), TX(5185)) && equal(get(get(c2_48503, NM(16), SITE(60904)), NM(915), SITE(60905)), TX(5186)))) {
{
(void)({ const Value t93892 = TX(5186); set(get(c2_48503, NM(16), SITE(60906)), NM(972), t93892, SITE(60907)); t93892; });
(void)({ const Value t93893 = TX(5185); set(get(c2_48503, NM(16), SITE(60908)), NM(915), t93893, SITE(60909)); t93893; });
(void)({ const Value t93894 = G.store4_4979; ({ const Value t93895[] = {TX(102), c2_48503}; invoke(t93894, NM(200), SITE(60910), t93895, uint32_t(2)); }); });
}
}
if ((equal(({ Value t93897; t93897 = ({ const Value t93898 = get(c2_48503, NM(16), SITE(60911)); if (t93898.none()) goto L93896; get(t93898, NM(915), SITE(60912)); }); L93896: t93897; }), TX(5185)) && equal(get(get(c2_48503, NM(16), SITE(60913)), NM(1428), SITE(60914)), TX(5187)))) {
{
(void)({ const Value t93899 = TX(5187); set(get(c2_48503, NM(16), SITE(60915)), NM(915), t93899, SITE(60916)); t93899; });
(void)({ const Value t93900 = TX(5185); set(get(c2_48503, NM(16), SITE(60917)), NM(1428), t93900, SITE(60918)); t93900; });
(void)({ const Value t93901 = G.store4_4979; ({ const Value t93902[] = {TX(102), c2_48503}; invoke(t93901, NM(200), SITE(60919), t93902, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t93903 = get(c2_48503, NM(16), SITE(60920)); !truthy(t93903) ? t93903 : Value(!equal(get(c2_48503, NM(188), SITE(60921)), Value(2.0))); }))) {
{
Value m3_48506 = get(c2_48503, NM(16), SITE(60922));
if ((equal(get(m3_48506, NM(2563), SITE(60923)), TX(5188)) && !truthy(get(m3_48506, NM(327), SITE(60924))))) {
{
(void)({ const Value t93904 = TX(5188); set(m3_48506, NM(327), t93904, SITE(60925)); t93904; });
(void)({ const Value t93905 = TX(2); set(m3_48506, NM(2563), t93905, SITE(60926)); t93905; });
}
}
if (equal(get(m3_48506, NM(1994), SITE(60927)), TX(5189))) {
{
(void)({ const double t93906 = 3.0; set(c2_48503, NM(2565), Value(t93906), SITE(60928)); t93906; });
for (Walk t93907(listed({TX(5076), TX(5163), TX(4892)})); t93907.next();) { Value a2_48508 = t93907.now();
(void)eraseAt(m3_48506, a2_48508);
}
}
}
Value base11_48507 = ({ const Value t93908[] = {Value(0.0), ({ const Value t93909 = get(c2_48503, NM(2565), SITE(60929)); truthy(t93909) ? t93909 : Value(1.0); })}; call(G.layout3_5305, undefined, t93908, uint32_t(2)); });
(void)({ const Value t93916 = ({ const Value t93910 = global(NM(51), SITE(60930)); ({ const Value t93911[] = {({ const Value t93914 = ({ const Value t93912 = global(NM(51), SITE(60931)); ({ const Value t93913[] = {m3_48506}; invoke(t93912, NM(52), SITE(60932), t93913, uint32_t(1)); }); }); ({ const Value t93915[] = {Value(function(w6712, "", 1, {base11_48507}, 2))}; invoke(t93914, NM(53), SITE(60933), t93915, uint32_t(1)); }); })}; invoke(t93910, NM(1344), SITE(60934), t93911, uint32_t(1)); }); }); set(c2_48503, NM(16), t93916, SITE(60935)); t93916; });
(void)({ const double t93917 = 2.0; set(c2_48503, NM(188), Value(t93917), SITE(60936)); t93917; });
(void)({ const Value t93918 = G.store4_4979; ({ const Value t93919[] = {TX(102), c2_48503}; invoke(t93918, NM(200), SITE(60937), t93919, uint32_t(2)); }); });
}
}
Value own9_48504 = ({ const Value t93920 = get(c2_48503, NM(16), SITE(60938)); truthy(t93920) ? t93920 : Value(object()); }); Value used_48505 = ({ const Value t93923 = ({ const Value t93921 = global(NM(51), SITE(60939)); ({ const Value t93922[] = {own9_48504}; invoke(t93921, NM(1374), SITE(60940), t93922, uint32_t(1)); }); }); ({ const Value t93924[] = {G.codes_5299}; invoke(t93923, NM(510), SITE(60941), t93924, uint32_t(1)); }); });
(void)({ Value t93935 = G.pad2_6847; ({ const Value t93934 = ({ Obj* t93925 = object(1); copyInto(t93925, ({ const Value t93926 = global(NM(51), SITE(60942)); ({ const Value t93927[] = {({ const Value t93932 = ({ const Value t93928 = global(NM(51), SITE(60943)); ({ const Value t93929[] = {({ const Value t93930[] = {get(c2_48503, NM(2566), SITE(60944)), (G.padFeet_6774 = ({ const Value t93931[] = {c2_48503}; call(G.feet3_6775, undefined, t93931, uint32_t(1)); }))}; call(G.layout3_5305, undefined, t93930, uint32_t(2)); })}; invoke(t93928, NM(52), SITE(60945), t93929, uint32_t(1)); }); }); ({ const Value t93933[] = {Value(function(w6713, "", 1, {own9_48504, used_48505}, 2))}; invoke(t93932, NM(16), SITE(60946), t93933, uint32_t(1)); }); })}; invoke(t93926, NM(1344), SITE(60947), t93927, uint32_t(1)); }); })); Value{t93925}; }); set(t93935, NM(16), t93934, SITE(60948)); t93934; }); });
(void)({ Value t93938 = G.pad2_6847; ({ const Value t93937 = ({ const Value t93936 = get(c2_48503, NM(414), SITE(60949)); truthy(t93936) ? t93936 : TX(396); }); set(t93938, NM(414), t93937, SITE(60950)); t93937; }); });
(void)({ Value t93941 = G.pad2_6847; ({ const Value t93940 = ({ const Value t93939 = get(c2_48503, NM(522), SITE(60951)); !t93939.none() ? t93939 : Value(1.0); }); set(t93941, NM(522), t93940, SITE(60952)); t93940; }); });
(void)f6710();
return undefined;
}
// word4 191226
Value f6730(Value c2_48621) { Globals& G = *now_; 
return ({ const Value t94814 = G.pad2_6847; ({ const Value t94815[] = {element(({ const Value t94816[] = {c2_48621}; call(G.codes_5299, undefined, t94816, uint32_t(1)); }), 0.0)}; invoke(t94814, NM(65), SITE(61977), t94815, uint32_t(1)); }); });
}
// el2 10
Value f6740(Value no_48627) { 
return made(SHAPE(1215), {Value(object()), made(SHAPE(1216), {Value(function(w6741, "contains", 0, {}, 2)), no_48627, no_48627}), Value(object()), no_48627, no_48627, no_48627, Value(function(w6742, "getContext", 0, {}, 2))});
}
Value w6740(const Call& c) { (void)c; const Value no_48627 = c.fn->held_()[0]; return Value(f6740(no_48627)); }
// reach 27
Value w6755(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_224;
}
// dynoGrid 114
Value w6771(const Call& c) { (void)c;     Value idle5_48661 = c[0]; Value redline_48662 = c[1]; Value t94917 = c[2]; if (t94917.undef()) t94917 = Value(1.0); Value limiter_48663 = t94917; Value t94918 = c[3]; if (t94918.undef()) t94918 = Value(22.0); Value n3_48664 = t94918; 
double a2_48665 = ({ double t94919 = (num(idle5_48661) * 1.3); Jmax(t94919, (num(redline_48662) * 0.2)); }); double b_48666 = (num(redline_48662) * Jmax(1.0, Jmin(num(limiter_48663), 1.2)));
return ({ const Value t94920 = global(NM(175), SITE(62078)); ({ const Value t94921[] = {made(SHAPE(12), {n3_48664}), Value(function(w6772, "", 2, {Value(a2_48665), Value(b_48666), n3_48664}, 2))}; invoke(t94920, NM(131), SITE(62079), t94921, uint32_t(2)); }); });
}
// val 1387
Value f6950(Value d_49380, Value k_49366) { 
return (truthy(k_49366) ? get(d_49380, NM(1), SITE(63700)) : ({ const Value t96638 = get(d_49380, NM(1), SITE(63701)); ({ const Value t96639[] = {Value(function(w6951, "", 2, {d_49380}, 2))}; invoke(t96638, NM(16), SITE(63702), t96639, uint32_t(1)); }); }));
}
// live 2350
Value w7032(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value SANS3_49440 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_49921 = c[0]; Value S37_49922 = c[1]; Value D10_49923 = c[2]; Value v_49924 = c[3]; 
Value t_49925 = get(v_49924, NM(153), SITE(64491)); Value N9_49926 = TX(5765); Value hub2_49927 = TX(5766);
(void)({ const Value t97962 = listed({({ const Value t97960[] = {t_49925}; call(water5_49431, undefined, t97960, uint32_t(1)); }), ({ const Value t97961[] = {t_49925, D10_49923}; call(fuel2_49432, undefined, t97961, uint32_t(2)); })}); ({ const Value t97963[] = {Value(function(w7033, "", 2, {p_49921, clk2_49426, clamp63_49428, N9_49926, hub2_49927, self}, 2))}; invoke(t97962, NM(21), SITE(64492), t97963, uint32_t(1)); }); });
(void)({ const Value t97969 = listed({listed({TX(5767), ({ const Value t97964 = get(v_49924, NM(132), SITE(64493)); !truthy(t97964) ? t97964 : Value(!truthy(get(t_49925, NM(2498), SITE(64494)))); })}), listed({TX(5767), ({ const Value t97967 = ({ const Value t97965 = get(v_49924, NM(132), SITE(64495)); !truthy(t97965) ? t97965 : get(t_49925, NM(2498), SITE(64496)); }); !truthy(t97967) ? t97967 : Value(less(({ const Value t97966 = get(t_49925, NM(2650), SITE(64497)); truthy(t97966) ? t97966 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t97968 = get(v_49924, NM(132), SITE(64498)); !truthy(t97968) ? t97968 : Value(!!truthy(get(t_49925, NM(2651), SITE(64499)))); })}), listed({TX(5767), Value(!!truthy(get(t_49925, NM(1508), SITE(64500))))})}); ({ const Value t97970[] = {Value(function(w7034, "", 2, {p_49921}, 2))}; invoke(t97969, NM(21), SITE(64501), t97970, uint32_t(1)); }); });
(void)f6961(p_49921, get(v_49924, NM(1072), SITE(64502)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t97971 = p_49921; ({ const Value t97972[] = {get(v_49924, NM(38), SITE(64503)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t97973 = v_49924; ({ const Value t97974[] = {TX(5756), TX(5768)}; invoke(t97973, NM(269), SITE(64504), t97974, uint32_t(2)); }); }), ({ Obj* t97975 = object(2); copyInto(t97975, SANS3_49440); t97975->put(NM(1912), Value(14.0)); Value{t97975}; })}; invoke(t97971, NM(2687), SITE(64505), t97972, uint32_t(6)); }); });
for (Walk t97976(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t97978 = p_49921; ({ const Value t97979[] = {S37_49922, get(v_49924, NM(0), SITE(64506))}; invoke(t97978, NM(1497), SITE(64507), t97979, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t97980[] = {Value(((-126.0) + (252.0 * num(f6966(v_49924, f6962(D10_49923, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97980, uint32_t(1)); })})})); t97976.next();) { const Value t97977 = listOf(t97976.now()); Value X_49935 = element(t97977, 0.0); Value y_49936 = element(t97977, 1.0); Value L5_49937 = element(t97977, 2.0); Value w_49938 = element(t97977, 3.0);
{
(void)({ const Value t97981 = p_49921; ({ const Value t97982[] = {X_49935, y_49936, w_49938, TX(5471), L5_49937, Value(4.0), N9_49926, Value(6.0)}; invoke(t97981, NM(1508), SITE(64508), t97982, uint32_t(8)); }); });
(void)({ const Value t97983 = p_49921; ({ const Value t97984[] = {X_49935, y_49936, Value(11.0), hub2_49927}; invoke(t97983, NM(262), SITE(64509), t97984, uint32_t(4)); }); });
(void)({ const Value t97985 = p_49921; ({ const Value t97986[] = {X_49935, y_49936, Value(11.0), Value(0.9), TX(4798)}; invoke(t97985, NM(48), SITE(64510), t97986, uint32_t(5)); }); });
}
}
return undefined;
}
// dots 4475
Value w7178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_50805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_50950 = box(c[0]); Value px3_50951 = c[1]; Value py2_50952 = c[2]; Value h4_50953 = c[3]; Value on13_50954 = c[4]; Value ghost2_50955 = c[5]; Value t100230 = c[6]; if (t100230.undef()) t100230 = Value(object()); Value o_50956 = t100230; 
if (truthy(({ const Value t100232 = get(self, NM(125), SITE(65832)); !truthy(t100232) ? t100232 : ({ const Value t100231[] = {on13_50954}; call(G.bright_146, undefined, t100231, uint32_t(1)); }); }))) {
(void)({ const Value t100233 = get(self, NM(125), SITE(65833)); ({ const Value t100234[] = {Value(function(w7179, "", 0, {Value(reinterpret_cast<uint64_t>(s2_50950), 0), px3_50951, py2_50952, h4_50953, on13_50954, o_50956, self}, 2))}; invoke(t100233, NM(2), SITE(65834), t100234, uint32_t(1)); }); });
}
Value x_50957 = get(self, NM(7), SITE(65835)); double d_50958 = (num(h4_50953) / 7.0); Value n3_50959 = ({ const Value t100235 = get(o_50956, NM(1716), SITE(65836)); truthy(t100235) ? t100235 : Value(0.0); });
(void)(s2_50950->v = Value(toStr(s2_50950->v)));
if (truthy(n3_50959)) {
(void)(s2_50950->v = ({ const Value t100236 = s2_50950->v; ({ const Value t100237[] = {n3_50959, TX(235)}; invoke(t100236, NM(1156), SITE(65837), t100237, uint32_t(2)); }); }));
}
double W9_50960 = (((num(lengthOf(s2_50950->v, SITE(65838))) * 6.0) * d_50958) - d_50958); double sx_50961 = (truthy(get(o_50956, NM(1912), SITE(65840))) ? Jmin(1.0, (num(get(o_50956, NM(1912), SITE(65839))) / W9_50960)) : 1.0);
(void)({ const Value t100238 = x_50957; invoke(t100238, NM(35), SITE(65841), nullptr, uint32_t(0)); });
(void)({ const Value t100239 = x_50957; ({ const Value t100240[] = {px3_50951, py2_50952}; invoke(t100239, NM(201), SITE(65842), t100240, uint32_t(2)); }); });
(void)({ const Value t100241 = x_50957; ({ const Value t100242[] = {Value(sx_50961), Value(1.0)}; invoke(t100241, NM(176), SITE(65843), t100242, uint32_t(2)); }); });
for (Walk t100243(listed({Value(0.0), Value(1.0)})); t100243.next();) { Value lit8_50963 = t100243.now();
{
Value col_50964 = (truthy(lit8_50963) ? on13_50954 : ghost2_50955);
if (!truthy(col_50964)) {
continue;
}
(void)({ const Value t100244 = col_50964; set(x_50957, NM(27), t100244, SITE(65844)); t100244; });
{ double c2_50965 = 0.0;
for (; ({ double t100246 = c2_50965; less(Value(t100246), lengthOf(s2_50950->v, SITE(65845)), 0); }); (c2_50965 = (c2_50965 + 1.0))) {
{ double i_50966 = 0.0;
for (; (i_50966 < 7.0); (i_50966 = (i_50966 + 1.0))) {
{
Value m3_50967 = ({ const Value t100248[] = {({ Value t100252 = ({ const Value t100251 = ({ Value t100250 = G.DOT_140; element(t100250, ({ Value t100249 = s2_50950->v; element(t100249, c2_50965); })); }); truthy(t100251) ? t100251 : element(G.DOT_140, TX(235)); }); element(t100252, i_50966); }), Value(36.0)}; call(global(NM(722), SITE(65846)), undefined, t100248, uint32_t(2)); });
{ double j_50968 = 0.0;
for (; (j_50968 < 5.0); (j_50968 = (j_50968 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_50967)) >> (u32((4.0 - j_50968)) & 31))) & i32(1.0))), lit8_50963)) {
(void)({ const Value t100254 = x_50957; ({ const Value t100255[] = {Value(((((-W9_50960) / 2.0) + (({ double t100256 = (c2_50965 * 6.0); (t100256 + j_50968); }) * d_50958)) + (d_50958 * 0.07))), Value((({ double t100257 = ((-num(h4_50953)) / 2.0); (t100257 + (i_50966 * d_50958)); }) + (d_50958 * 0.07))), Value((d_50958 * 0.86)), Value((d_50958 * 0.86))}; invoke(t100254, NM(46), SITE(65847), t100255, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_50962 = ({ const Value t100258 = s2_50950->v; invoke(t100258, NM(652), SITE(65848), nullptr, uint32_t(0)); });
(void)({ Value t100260; t100260 = ({ const Value t100261 = _Pen_50805->v; const Value t100262 = get(t100261, NM(516), SITE(65849)); if (t100262.none()) goto L100259; ({ const Value t100263[] = {x_50957, q2_50962, Value((((W9_50960 / 2.0) - ((num(lengthOf(q2_50962, SITE(65850))) * 6.0) * d_50958)) + d_50958)), Value(((-num(h4_50953)) / 2.0)), Value((((num(lengthOf(q2_50962, SITE(65851))) * 6.0) * d_50958) - d_50958)), h4_50953}; call(t100262, t100261, t100263, uint32_t(6)); }); }); L100259: t100260; });
(void)({ const Value t100264 = x_50957; invoke(t100264, NM(40), SITE(65852), nullptr, uint32_t(0)); });
return undefined;
}
// function 4940
Value w7250(const Call& c) { (void)c;     Value q2_51305 = c[0]; Value i_51306 = c[1]; 
return Value((truthy(double(i32(num(i_51306)) & i32(1.0))) ? (num(q2_51305) * 0.945) : ((-40.0) + (num(add(q2_51305, Value(40.0))) * 0.945))));
}
// live 5473
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value p_51500 = c[0]; Value S37_51501 = c[1]; Value D10_51502 = c[2]; Value v_51503 = c[3]; 
for (Walk t101713(listed({listed({Value((-35.0)), TX(6273), Value(less(get(get(v_51503, NM(153), SITE(66796)), NM(2650), SITE(66797)), Value(0.7), 0))}), listed({Value(35.0), TX(6274), Value(equal(get(v_51503, NM(38), SITE(66798)), TX(18)))})})); t101713.next();) { const Value t101714 = listOf(t101713.now()); Value px3_51504 = element(t101714, 0.0); Value c2_51505 = element(t101714, 1.0); Value on13_51506 = element(t101714, 2.0);
(void)({ const Value t101715 = p_51500; ({ const Value t101716[] = {px3_51504, Value(74.0), Value(6.0), c2_51505, ({ const Value t101717 = get(v_51503, NM(132), SITE(66799)); !truthy(t101717) ? t101717 : on13_51506; }), TX(4381)}; invoke(t101715, NM(287), SITE(66800), t101716, uint32_t(6)); }); });
}
(void)({ const Value t101718 = p_51500; ({ const Value t101719[] = {get(v_51503, NM(38), SITE(66801)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t101720 = v_51503; ({ const Value t101721[] = {TX(6267), TX(6275)}; invoke(t101720, NM(269), SITE(66802), t101721, uint32_t(2)); }); }), ({ Obj* t101722 = object(3); copyInto(t101722, G.DECO_158); t101722->put(NM(4), Value(0.6)); t101722->put(NM(1912), Value(14.0)); Value{t101722}; })}; invoke(t101718, NM(2687), SITE(66803), t101719, uint32_t(6)); }); });
(void)({ const Value t101723 = p_51500; ({ const Value t101724[] = {get(v_51503, NM(1072), SITE(66804)), Value(10.5), Value(19.5), Value(12.0), TX(6267), ({ Obj* t101725 = object(4); copyInto(t101725, G.DECO_158); t101725->put(NM(4), Value(0.6)); t101725->put(NM(330), Value(0.34)); t101725->put(NM(1912), Value(29.0)); Value{t101725}; })}; invoke(t101723, NM(2687), SITE(66805), t101724, uint32_t(6)); }); });
(void)({ const Value t101726 = p_51500; ({ const Value t101727[] = {get(v_51503, NM(2695), SITE(66806)), Value(0.0), Value(35.0), Value(6.0), TX(6267), made(SHAPE(1264), {Value(1.0), Value(30.0)})}; invoke(t101726, NM(39), SITE(66807), t101727, uint32_t(6)); }); });
(void)({ const Value t101728 = p_51500; ({ const Value t101729[] = {Value(0.0), Value((-23.0)), ({ const Value t101730 = p_51500; ({ const Value t101731[] = {S37_51501, get(v_51503, NM(0), SITE(66808))}; invoke(t101730, NM(1497), SITE(66809), t101731, uint32_t(2)); }); }), TX(6070), Value(63.0), Value(6.4), TX(4297), Value(14.0)}; invoke(t101728, NM(1508), SITE(66810), t101729, uint32_t(8)); }); });
(void)({ const Value t101732 = p_51500; ({ const Value t101733[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t101734 = p_51500; ({ const Value t101735[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t101734, NM(644), SITE(66811), t101735, uint32_t(3)); }); })}; invoke(t101732, NM(262), SITE(66812), t101733, uint32_t(4)); }); });
return undefined;
}
// live 5967
Value w7322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51730 = c[0]; Value S37_51731 = c[1]; Value D10_51732 = c[2]; Value v_51733 = c[3]; 
Value t_51734 = get(v_51733, NM(153), SITE(67248)); Value V5_51735 = ({ const Value t102438 = self; ({ const Value t102439[] = {D10_51732}; invoke(t102438, NM(570), SITE(67249), t102439, uint32_t(1)); }); }); Value R5_51736 = TX(6395);
for (Walk t102440(listed({listed({Value((-74.0)), ({ const Value t102442[] = {t_51734}; call(G.water_152, undefined, t102442, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102443[] = {t_51734, D10_51732}; call(G.fuel_153, undefined, t102443, uint32_t(2)); })})})); t102440.next();) { const Value t102441 = listOf(t102440.now()); Value m3_51737 = element(t102441, 0.0); Value f3_51738 = element(t102441, 1.0);
{
Value w_51739 = ({ const Value t102444[] = {Value((212.0 - (64.0 * num(({ const Value t102445[] = {f3_51738, Value((-0.02)), Value(1.02)}; call(G.clamp2_132, undefined, t102445, uint32_t(3)); })))))}; call(G.clk_133, undefined, t102444, uint32_t(1)); }); double c2_51740 = std::cos(num(w_51739)); double s2_51741 = std::sin(num(w_51739));
(void)({ const Value t102446 = p_51730; ({ const Value t102447[] = {R5_51736, Value(2.0), add(m3_51737, Value((c2_51740 * 59.0))), Value((s2_51741 * 59.0)), add(m3_51737, Value((c2_51740 * 51.0))), Value((s2_51741 * 51.0))}; invoke(t102446, NM(49), SITE(67250), t102447, uint32_t(6)); }); });
}
}
(void)({ const Value t102448 = p_51730; ({ const Value t102449[] = {get(v_51733, NM(38), SITE(67251)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t102450 = v_51733; ({ const Value t102451[] = {TX(6387), TX(523)}; invoke(t102450, NM(269), SITE(67252), t102451, uint32_t(2)); }); }), made(SHAPE(1305), {Value(600.0), Value(26.0)})}; invoke(t102448, NM(39), SITE(67253), t102449, uint32_t(6)); }); });
(void)({ const Value t102452[] = {p_51730, get(v_51733, NM(1072), SITE(67254)), Value(74.0), Value(27.0), Value(17.0), TX(6387), Value(34.0)}; call(G.num2_169, undefined, t102452, uint32_t(7)); });
(void)({ const Value t102458 = listed({listed({TX(5767), ({ const Value t102453 = get(v_51733, NM(132), SITE(67255)); !truthy(t102453) ? t102453 : Value(!truthy(get(t_51734, NM(2498), SITE(67256)))); })}), listed({TX(5767), ({ const Value t102456 = ({ const Value t102454 = get(v_51733, NM(132), SITE(67257)); !truthy(t102454) ? t102454 : get(t_51734, NM(2498), SITE(67258)); }); !truthy(t102456) ? t102456 : Value(less(({ const Value t102455 = get(t_51734, NM(2650), SITE(67259)); truthy(t102455) ? t102455 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t102457 = get(v_51733, NM(132), SITE(67260)); !truthy(t102457) ? t102457 : Value(!!truthy(get(t_51734, NM(2651), SITE(67261)))); })})}); ({ const Value t102459[] = {Value(function(w7323, "", 2, {p_51730}, 2))}; invoke(t102458, NM(21), SITE(67262), t102459, uint32_t(1)); }); });
for (Walk t102460(listed({listed({Value((-74.0)), ({ const Value t102462 = p_51730; ({ const Value t102463[] = {S37_51731, get(v_51733, NM(0), SITE(67263))}; invoke(t102462, NM(1497), SITE(67264), t102463, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t102464 = p_51730; ({ const Value t102465[] = {V5_51735, Value(({ Value t102466 = get(v_51733, NM(1959), SITE(67265)); (num(t102466) * num(get(G.U_21, NM(164), SITE(67266)))); }))}; invoke(t102464, NM(1497), SITE(67267), t102465, uint32_t(2)); }); })})})); t102460.next();) { const Value t102461 = listOf(t102460.now()); Value m3_51745 = element(t102461, 0.0); Value w_51746 = element(t102461, 1.0);
{
(void)({ const Value t102467 = p_51730; ({ const Value t102468[] = {m3_51745, Value(0.0), w_51746, TX(5471), Value(55.0), Value(3.6), R5_51736, Value(0.0)}; invoke(t102467, NM(1508), SITE(67268), t102468, uint32_t(8)); }); });
(void)({ const Value t102469 = p_51730; ({ const Value t102470[] = {m3_51745, Value(0.0), Value(10.0), TX(5502)}; invoke(t102469, NM(262), SITE(67269), t102470, uint32_t(4)); }); });
(void)({ const Value t102471 = p_51730; ({ const Value t102472[] = {m3_51745, Value(0.0), Value(10.0), Value(0.9), TX(6396)}; invoke(t102471, NM(48), SITE(67270), t102472, uint32_t(5)); }); });
}
}
return undefined;
}
// live 6261
Value w7353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51862 = c[0]; Value S37_51863 = c[1]; Value D10_51864 = c[2]; Value v_51865 = c[3]; 
(void)({ const Value t102861 = p_51862; ({ const Value t102862[] = {get(v_51865, NM(1072), SITE(67526)), Value(78.0), Value(30.5), Value(13.0), TX(6472), ({ Obj* t102863 = object(2); copyInto(t102863, G.SANS_162); t102863->put(NM(1912), Value(37.0)); Value{t102863}; })}; invoke(t102861, NM(2687), SITE(67527), t102862, uint32_t(6)); }); });
(void)({ const Value t102864 = p_51862; ({ const Value t102865[] = {get(v_51865, NM(2695), SITE(67528)), Value(78.0), Value(48.0), Value(7.6), TX(6474), made(SHAPE(1262), {Value(30.0)})}; invoke(t102864, NM(39), SITE(67529), t102865, uint32_t(6)); }); });
(void)({ const Value t102866 = p_51862; ({ const Value t102867[] = {get(v_51865, NM(38), SITE(67530)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t102868 = v_51865; ({ const Value t102869[] = {TX(6472), TX(6476)}; invoke(t102868, NM(269), SITE(67531), t102869, uint32_t(2)); }); }), ({ Obj* t102870 = object(2); copyInto(t102870, G.SANS_162); t102870->put(NM(1912), Value(24.0)); Value{t102870}; })}; invoke(t102866, NM(2687), SITE(67532), t102867, uint32_t(6)); }); });
(void)({ const Value t102871 = p_51862; ({ const Value t102872[] = {Value(78.0), Value(0.0), ({ const Value t102873 = p_51862; ({ const Value t102874[] = {get(self, NM(570), SITE(67533)), Value(({ Value t102875 = get(v_51865, NM(1959), SITE(67534)); (num(t102875) * num(get(G.U_21, NM(164), SITE(67535)))); }))}; invoke(t102873, NM(1497), SITE(67536), t102874, uint32_t(2)); }); }), TX(5471), Value(61.0), Value(5.0), TX(5496), Value(10.0)}; invoke(t102871, NM(1508), SITE(67537), t102872, uint32_t(8)); }); });
(void)({ const Value t102876 = p_51862; ({ const Value t102877[] = {Value(78.0), Value(0.0), Value(11.0), TX(5512)}; invoke(t102876, NM(262), SITE(67538), t102877, uint32_t(4)); }); });
(void)({ const Value t102878 = p_51862; ({ const Value t102879[] = {Value((-78.0)), Value(0.0), ({ const Value t102880 = p_51862; ({ const Value t102881[] = {S37_51863, get(v_51865, NM(0), SITE(67539))}; invoke(t102880, NM(1497), SITE(67540), t102881, uint32_t(2)); }); }), TX(5471), Value(61.0), Value(5.0), TX(5496), Value(10.0)}; invoke(t102878, NM(1508), SITE(67541), t102879, uint32_t(8)); }); });
(void)({ const Value t102882 = p_51862; ({ const Value t102883[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5512)}; invoke(t102882, NM(262), SITE(67542), t102883, uint32_t(4)); }); });
return undefined;
}
// function 6960
Value w7434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_52250 = c.fn->held_()[0]; const Value quiet4_52220 = c.fn->held_()[1]; const Value none2_52222 = c.fn->held_()[2]; const Value D10_52212 = c.fn->held_()[3]; const Value S37_52213 = c.fn->held_()[4];  Value k_52251 = c[0]; 
Value p_52252 = ({ const Value t104030[] = {b_52250, k_52251}; construct(G.Pen_143, t104030, uint32_t(2)); });
(void)({ const Value t104031 = get(self, NM(586), SITE(68511)); set(p_52252, NM(322), t104031, SITE(68512)); t104031; });
(void)({ const Value t104032 = quiet4_52220; set(p_52252, NM(2298), t104032, SITE(68513)); t104032; });
(void)({ const Value t104033 = none2_52222; set(p_52252, NM(1844), t104033, SITE(68514)); t104033; });
(void)({ const Value t104034 = get(D10_52212, NM(694), SITE(68515)); ({ const Value t104035[] = {D10_52212, p_52252, S37_52213, self}; invoke(t104034, NM(237), SITE(68516), t104035, uint32_t(4)); }); });
return undefined;
}
// H6 7590
Value f7504(double i_52574) { Globals& G = *now_; 
return ((i_52574 < 12.0) ? ({ const Value t104609[] = {Value(1.1), Value(3.2), Value((i_52574 / 12.0))}; call(G.mix2_185, undefined, t104609, uint32_t(3)); }) : Value(3.2));
}
// of4 7885
Value f7532(Value l2_52677, Value D10_52671) { 
return listed({({ const Value t104792 = global(NM(14), SITE(69235)); ({ Arr* t104793 = array(2); t104793->push(Value(({ Value t104794 = get(D10_52671, NM(7), SITE(69236)); (num(t104794) - num(get(D10_52671, NM(158), SITE(69237)))); }))); spread(t104793, ({ const Value t104795 = l2_52677; ({ const Value t104796[] = {Value(function(w7533, "", 1, {}, 2))}; invoke(t104795, NM(16), SITE(69238), t104796, uint32_t(1)); }); })); const Value t104793r = invoke(t104792, NM(252), SITE(69239), t104793->a, uint32_t(t104793->n)); keep(t104793); t104793r; }); }), ({ const Value t104797 = global(NM(14), SITE(69240)); ({ Arr* t104798 = array(2); t104798->push(({ Value t104799 = get(D10_52671, NM(7), SITE(69241)); add(t104799, get(D10_52671, NM(158), SITE(69242))); })); spread(t104798, ({ const Value t104800 = l2_52677; ({ const Value t104801[] = {Value(function(w7534, "", 1, {}, 2))}; invoke(t104800, NM(16), SITE(69243), t104801, uint32_t(1)); }); })); const Value t104798r = invoke(t104797, NM(251), SITE(69244), t104798->a, uint32_t(t104798->n)); keep(t104798); t104798r; }); })});
}
// draw 8861
Value w7666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53213 = c[0]; Value b_53214 = c[1]; Value L5_53215 = c[2]; Value soil_53216 = c[3]; Value hor_53217 = c[4]; Value t106263 = c[5]; if (t106263.undef()) t106263 = TX(2); Value name_53218 = t106263; Value t106264 = c[6]; if (t106264.undef()) t106264 = Value(1.0); Value seed2_53219 = t106264; Value t106265 = c[7]; if (t106265.undef()) t106265 = ({ Value t106266 = get(b_53214, NM(8), SITE(70681)); add(t106266, Value((num(get(b_53214, NM(203), SITE(70682))) * 0.5))); }); Value mid5_53220 = t106265; 
if (less(get(self, NM(164), SITE(70683)), Value(0.0), 2)) {
return undefined;
}
double a2_53221 = ({ double t106268 = ({ Value t106267 = get(self, NM(164), SITE(70684)); (num(t106267) * num(get(self, NM(164), SITE(70685)))); }); (t106268 * (3.0 - (2.0 * num(get(self, NM(164), SITE(70686)))))); }); Value top3_53222 = ({ const Value t106269[] = {({ const Value t106273 = ({ Value t106271; t106271 = ({ const Value t106272 = L5_53215; if (t106272.none()) goto L106270; get(t106272, NM(13), SITE(70687)); }); L106270: t106271; }); truthy(t106273) ? t106273 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_258, Value(0.12)}; call(G.mixc_256, undefined, t106269, uint32_t(3)); }); Value low9_53223 = ({ const Value t106274[] = {({ const Value t106278 = ({ Value t106276; t106276 = ({ const Value t106277 = L5_53215; if (t106277.none()) goto L106275; get(t106277, NM(303), SITE(70688)); }); L106275: t106276; }); truthy(t106278) ? t106278 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_258, Value(0.12)}; call(G.mixc_256, undefined, t106274, uint32_t(3)); }); Value g_53224 = ({ const Value t106279[] = {({ const Value t106280 = soil_53216; truthy(t106280) ? t106280 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_258, Value(0.12)}; call(G.mixc_256, undefined, t106279, uint32_t(3)); }); Value y_53225 = ({ Value t106281 = get(b_53214, NM(8), SITE(70689)); add(t106281, Value((num(get(b_53214, NM(203), SITE(70690))) * num(hor_53217)))); });
Value all6_53227 = ({ Value t106283 = get(b_53214, NM(203), SITE(70691)); add(t106283, ({ const Value t106282 = get(b_53214, NM(703), SITE(70692)); truthy(t106282) ? t106282 : Value(0.0); })); });
(void)({ const Value t106284 = x_53213; invoke(t106284, NM(35), SITE(70693), nullptr, uint32_t(0)); });
(void)({ const Value t106285 = x_53213; invoke(t106285, NM(180), SITE(70694), nullptr, uint32_t(0)); });
(void)({ const Value t106286 = x_53213; ({ const Value t106287[] = {get(b_53214, NM(7), SITE(70695)), get(b_53214, NM(8), SITE(70696)), get(b_53214, NM(4), SITE(70697)), all6_53227}; invoke(t106286, NM(245), SITE(70698), t106287, uint32_t(4)); }); });
(void)({ const Value t106288 = x_53213; invoke(t106288, NM(317), SITE(70699), nullptr, uint32_t(0)); });
Value q2_53228 = ({ const Value t106289 = x_53213; ({ const Value t106290[] = {Value(0.0), get(b_53214, NM(8), SITE(70700)), Value(0.0), ({ Value t106291 = get(b_53214, NM(8), SITE(70701)); add(t106291, get(b_53214, NM(203), SITE(70702))); })}; invoke(t106289, NM(295), SITE(70703), t106290, uint32_t(4)); }); }); double h4_53229 = Jmin(0.96, Jmax(0.06, num(hor_53217)));
for (Walk t106292(listed({listed({Value(0.0), top3_53222}), listed({Value((h4_53229 * 0.62)), ({ const Value t106294[] = {top3_53222, low9_53223, Value(0.55)}; call(G.mixc_256, undefined, t106294, uint32_t(3)); })}), listed({Value((h4_53229 * 0.9)), low9_53223}), listed({Value(Jmin(1.0, (h4_53229 + 0.07))), ({ const Value t106295[] = {low9_53223, g_53224, Value(0.62)}; call(G.mixc_256, undefined, t106295, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_53229 + 0.2))), g_53224}), listed({Value(1.0), ({ const Value t106296[] = {g_53224, G.NIGHT_258, Value(0.38)}; call(G.mixc_256, undefined, t106296, uint32_t(3)); })})})); t106292.next();) { const Value t106293 = listOf(t106292.now()); Value p_53234 = element(t106293, 0.0); Value c2_53235 = element(t106293, 1.0);
(void)({ const Value t106297 = q2_53228; ({ const Value t106298[] = {Value(Jmin(1.0, num(p_53234))), ({ const Value t106299[] = {c2_53235, Value(a2_53221)}; call(G.rgb2_257, undefined, t106299, uint32_t(2)); })}; invoke(t106297, NM(45), SITE(70704), t106298, uint32_t(2)); }); });
}
(void)({ const Value t106300 = q2_53228; set(x_53213, NM(27), t106300, SITE(70705)); t106300; });
(void)({ const Value t106301 = x_53213; ({ const Value t106302[] = {get(b_53214, NM(7), SITE(70706)), get(b_53214, NM(8), SITE(70707)), get(b_53214, NM(4), SITE(70708)), all6_53227}; invoke(t106301, NM(46), SITE(70709), t106302, uint32_t(4)); }); });
double R5_53230 = Jmin(num(get(b_53214, NM(4), SITE(70710))), 520.0);
{ double n3_53243 = 0.0;
for (; (n3_53243 < 4.0); (n3_53243 = (n3_53243 + 1.0))) {
(void)({ Value t106309 = ({ Value t106306 = get(b_53214, NM(7), SITE(70711)); add(t106306, Value((({ Value t106305 = get(b_53214, NM(4), SITE(70712)); (num(t106305) * ({ double t106304 = n3_53243; (t106304 + f7667(n3_53243, seed2_53219)); })); }) / 4.0))); }); double t106310 = (num(y_53225) - ({ double t106307 = (num(get(b_53214, NM(203), SITE(70713))) * h4_53229); (t106307 * (0.25 + (0.5 * f7667((n3_53243 + 9.0), seed2_53219)))); })); double t106311 = (R5_53230 * (0.24 + (0.2 * f7667((n3_53243 + 5.0), seed2_53219)))); f7668(t106309, Value(t106310), t106311, (R5_53230 * 0.06), ({ const Value t106308[] = {low9_53223, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_256, undefined, t106308, uint32_t(3)); }), 0.22, x_53213, a2_53221); });
} }
{ double n3_53244 = 0.0;
for (; (n3_53244 < 7.0); (n3_53244 = (n3_53244 + 1.0))) {
(void)({ Value t106317 = ({ Value t106315 = get(b_53214, NM(7), SITE(70714)); add(t106315, Value((({ Value t106314 = get(b_53214, NM(4), SITE(70715)); (num(t106314) * ({ double t106313 = n3_53244; (t106313 + f7667((n3_53244 + 20.0), seed2_53219)); })); }) / 7.0))); }); Value t106318 = add(y_53225, Value(((R5_53230 * 0.008) * n3_53244))); double t106319 = (R5_53230 * (0.13 + (0.15 * f7667((n3_53244 + 30.0), seed2_53219)))); double t106320 = (R5_53230 * (0.035 + (0.05 * f7667((n3_53244 + 40.0), seed2_53219)))); f7668(t106317, t106318, t106319, t106320, ({ const Value t106316[] = {g_53224, (truthy(double(i32(n3_53244) & i32(1.0))) ? G.NIGHT_258 : low9_53223), Value((0.28 + (0.25 * f7667((n3_53244 + 50.0), seed2_53219))))}; call(G.mixc_256, undefined, t106316, uint32_t(3)); }), 0.7, x_53213, a2_53221); });
} }
{ double n3_53245 = 0.0;
for (; (n3_53245 < 5.0); (n3_53245 = (n3_53245 + 1.0))) {
(void)({ Value t106327 = ({ Value t106323 = get(b_53214, NM(7), SITE(70716)); add(t106323, Value(({ Value t106322 = get(b_53214, NM(4), SITE(70717)); (num(t106322) * f7667((n3_53245 + 60.0), seed2_53219)); }))); }); Value t106328 = add(y_53225, Value(({ double t106325 = (num(({ Value t106324 = get(b_53214, NM(8), SITE(70718)); add(t106324, get(b_53214, NM(203), SITE(70719))); })) - num(y_53225)); (t106325 * (0.3 + (0.6 * f7667((n3_53245 + 70.0), seed2_53219)))); }))); double t106329 = (R5_53230 * (0.22 + (0.2 * f7667((n3_53245 + 80.0), seed2_53219)))); double t106330 = (R5_53230 * (0.05 + (0.05 * f7667((n3_53245 + 90.0), seed2_53219)))); f7668(t106327, t106328, t106329, t106330, ({ const Value t106326[] = {g_53224, (truthy(double(i32(n3_53245) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_258), Value(0.16)}; call(G.mixc_256, undefined, t106326, uint32_t(3)); }), 0.5, x_53213, a2_53221); });
} }
if (truthy(name_53218)) {
{
(void)({ const double t106331 = a2_53221; set(x_53213, NM(30), Value(t106331), SITE(70720)); t106331; });
(void)({ const Value t106332 = TX(11); set(x_53213, NM(31), t106332, SITE(70721)); t106332; });
(void)({ const Value t106333 = TX(2535); set(x_53213, NM(1849), t106333, SITE(70722)); t106333; });
(void)({ const Value t106335 = ({ const Value t106334[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t106334, uint32_t(2)); }); set(x_53213, NM(26), t106335, SITE(70723)); t106335; });
(void)({ const Value t106336 = TX(6741); set(x_53213, NM(37), t106336, SITE(70724)); t106336; });
(void)({ const double t106337 = 8.0; set(x_53213, NM(25), Value(t106337), SITE(70725)); t106337; });
(void)({ const Value t106338 = TX(4373); set(x_53213, NM(27), t106338, SITE(70726)); t106338; });
(void)({ const Value t106339 = x_53213; ({ const Value t106340[] = {name_53218, ({ Value t106341 = get(b_53214, NM(7), SITE(70727)); add(t106341, Value((num(get(b_53214, NM(4), SITE(70728))) / 2.0))); }), Value((num(mid5_53220) - 12.0))}; invoke(t106339, NM(33), SITE(70729), t106340, uint32_t(3)); }); });
}
}
(void)({ const Value t106342 = x_53213; invoke(t106342, NM(40), SITE(70730), nullptr, uint32_t(0)); });
return undefined;
}
// ch 9686
Value w7754(const Call& c) { (void)c;     Value p_53749 = c[0]; 
return ({ const Value t107251 = Value((num(p_53749) * 1.1)); ({ const Value t107252[] = {Value(2.0)}; invoke(t107251, NM(195), SITE(71411), t107252, uint32_t(1)); }); });
}
// sightOf 10387
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53900 = c[0]; Value what_53901 = c[1]; 
return ({ const Value t107478 = ({ Value t107476; t107476 = ({ const Value t107477 = element(G.OWN_420, land2_53900); if (t107477.none()) goto L107475; element(t107477, what_53901); }); L107475: t107476; }); truthy(t107478) ? t107478 : element(G.SIGHTS_422, what_53901); });
}
// matAt 13266
Value w7975(const Call& c) { (void)c;     Value K2_54791 = c[0]; Value z_54792 = c[1]; 
const Value t109403 = K2_54791; needObject(t109403); Value css12_54793 = get(t109403, NM(263), SITE(72873)); Value mixc17_54794 = get(t109403, NM(264), SITE(72874)); Value L5_54795 = get(t109403, NM(192), SITE(72875)); double dark5_54796 = (0.5 * (1.0 - num(get(L5_54795, NM(293), SITE(72876))))); Value mat5_54797 = Value(function(w7976, "mat5", 1, {css12_54793, mixc17_54794, K2_54791, z_54792, L5_54795, Value(dark5_54796)}, 2));
(void)({ const Value t109404 = Value(function(w7977, "", 1, {K2_54791, mat5_54797, css12_54793, mixc17_54794, z_54792, L5_54795, Value(dark5_54796)}, 2)); set(mat5_54797, NM(292), t109404, SITE(72877)); t109404; });
return mat5_54797;
}
// green4 15015
double f8176(Value a3_55749, double h4_55717, Value i_55714, Value K2_55713, Value P15_55716, double peak3_55719, double W9_55718) { Globals& G = *now_; 
return ({ double t111948 = f8170(a3_55749, K2_55713, i_55714, P15_55716); (t111948 + ({ double t111947 = f8175(a3_55749, peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716); Jmin(t111947, ({ double t111946 = (h4_55717 * (0.38 + (0.15 * num(({ const Value t111943[] = {get(i_55714, NM(137), SITE(74539)), Value(11.0), Value((num(a3_55749) / 52.0))}; call(G.noise_265, undefined, t111943, uint32_t(3)); }))))); (t111946 + ({ double t111945 = (34.0 * num(({ const Value t111944[] = {get(i_55714, NM(137), SITE(74540)), Value(12.0), Value((num(a3_55749) / 13.0))}; call(G.noise_265, undefined, t111944, uint32_t(3)); }))); (t111945 * Jmin(1.0, (f8175(a3_55749, peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) / 60.0))); })); })); })); });
}
Value w8176(const Call& c) { (void)c; const double h4_55717 = num(c.fn->held_()[0]); const Value i_55714 = c.fn->held_()[1]; const Value K2_55713 = c.fn->held_()[2]; const Value P15_55716 = c.fn->held_()[3]; const double peak3_55719 = num(c.fn->held_()[4]); const double W9_55718 = num(c.fn->held_()[5]); return Value(f8176(c[0], h4_55717, i_55714, K2_55713, P15_55716, peak3_55719, W9_55718)); }
// busstop 15957
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56193 = c[0]; Value q2_56194 = c[1]; Value T6_56195 = c[2]; 
const Value t113311 = K2_56193; needObject(t113311); Value c2_56196 = get(t113311, NM(160), SITE(75547)); Value css12_56197 = get(t113311, NM(263), SITE(75548)); Value L5_56198 = get(t113311, NM(192), SITE(75549)); const Value t113312 = T6_56195; needObject(t113312); Value x_56199 = get(t113312, NM(7), SITE(75550)); Value y_56200 = get(t113312, NM(8), SITE(75551)); Value m3_56201 = get(t113312, NM(265), SITE(75552)); Value ink2_56202 = get(t113312, NM(269), SITE(75553));
(void)({ const Value t113313 = ink2_56202; set(c2_56196, NM(179), t113313, SITE(75554)); t113313; });
(void)({ const double t113314 = 1.0; set(c2_56196, NM(183), Value(t113314), SITE(75555)); t113314; });
(void)({ const Value t113317 = ({ const Value t113315 = T6_56195; ({ const Value t113316[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t113315, NM(182), SITE(75556), t113316, uint32_t(1)); }); }); set(c2_56196, NM(27), t113317, SITE(75557)); t113317; });
(void)({ const Value t113318 = c2_56196; invoke(t113318, NM(180), SITE(75558), nullptr, uint32_t(0)); });
(void)({ const Value t113319 = c2_56196; ({ const Value t113320[] = {Value((num(x_56199) - (1.8 * num(m3_56201)))), Value((num(y_56200) - (2.3 * num(m3_56201)))), Value((3.4 * num(m3_56201))), Value((2.3 * num(m3_56201)))}; invoke(t113319, NM(245), SITE(75559), t113320, uint32_t(4)); }); });
(void)({ const Value t113321 = c2_56196; invoke(t113321, NM(182), SITE(75560), nullptr, uint32_t(0)); });
(void)({ const Value t113322 = c2_56196; invoke(t113322, NM(184), SITE(75561), nullptr, uint32_t(0)); });
(void)({ const Value t113328 = ({ const Value t113323[] = {({ const Value t113324 = K2_56193; ({ const Value t113325[] = {({ const Value t113326 = L5_56198; ({ const Value t113327[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t113326, NM(297), SITE(75562), t113327, uint32_t(1)); }); }), G.WARM7_684, Value((0.3 * num(get(L5_56198, NM(224), SITE(75563)))))}; invoke(t113324, NM(264), SITE(75564), t113325, uint32_t(3)); }); })}; call(css12_56197, undefined, t113323, uint32_t(1)); }); set(c2_56196, NM(27), t113328, SITE(75565)); t113328; });
(void)({ const Value t113329 = c2_56196; ({ const Value t113330[] = {Value((num(x_56199) - (1.6 * num(m3_56201)))), Value((num(y_56200) - (2.0 * num(m3_56201)))), Value((3.0 * num(m3_56201))), Value((1.9 * num(m3_56201)))}; invoke(t113329, NM(46), SITE(75566), t113330, uint32_t(4)); }); });
(void)({ const Value t113331 = c2_56196; invoke(t113331, NM(180), SITE(75567), nullptr, uint32_t(0)); });
(void)({ const Value t113332 = c2_56196; ({ const Value t113333[] = {Value((num(x_56199) - (2.2 * num(m3_56201)))), Value((num(y_56200) - (2.25 * num(m3_56201))))}; invoke(t113332, NM(187), SITE(75568), t113333, uint32_t(2)); }); });
(void)({ const Value t113334 = c2_56196; ({ const Value t113335[] = {add(x_56199, Value((2.0 * num(m3_56201)))), Value((num(y_56200) - (2.25 * num(m3_56201))))}; invoke(t113334, NM(186), SITE(75569), t113335, uint32_t(2)); }); });
(void)({ const Value t113336 = c2_56196; ({ const Value t113337[] = {add(x_56199, Value((1.6 * num(m3_56201)))), Value((num(y_56200) - (3.0 * num(m3_56201))))}; invoke(t113336, NM(186), SITE(75570), t113337, uint32_t(2)); }); });
(void)({ const Value t113338 = c2_56196; ({ const Value t113339[] = {Value((num(x_56199) - (1.8 * num(m3_56201)))), Value((num(y_56200) - (3.0 * num(m3_56201))))}; invoke(t113338, NM(186), SITE(75571), t113339, uint32_t(2)); }); });
(void)({ const Value t113340 = c2_56196; invoke(t113340, NM(185), SITE(75572), nullptr, uint32_t(0)); });
(void)({ const Value t113343 = ({ const Value t113341 = T6_56195; ({ const Value t113342[] = {(less(get(K2_56193, NM(358), SITE(75573)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t113341, NM(182), SITE(75574), t113342, uint32_t(1)); }); }); set(c2_56196, NM(27), t113343, SITE(75575)); t113343; });
(void)({ const Value t113344 = c2_56196; invoke(t113344, NM(182), SITE(75576), nullptr, uint32_t(0)); });
(void)({ const Value t113345 = c2_56196; invoke(t113345, NM(184), SITE(75577), nullptr, uint32_t(0)); });
(void)({ const Value t113346 = c2_56196; invoke(t113346, NM(180), SITE(75578), nullptr, uint32_t(0)); });
(void)({ const Value t113347 = c2_56196; ({ const Value t113348[] = {add(x_56199, Value((2.8 * num(m3_56201)))), y_56200}; invoke(t113347, NM(187), SITE(75579), t113348, uint32_t(2)); }); });
(void)({ const Value t113349 = c2_56196; ({ const Value t113350[] = {add(x_56199, Value((2.8 * num(m3_56201)))), Value((num(y_56200) - (2.4 * num(m3_56201))))}; invoke(t113349, NM(186), SITE(75580), t113350, uint32_t(2)); }); });
(void)({ const Value t113351 = c2_56196; invoke(t113351, NM(184), SITE(75581), nullptr, uint32_t(0)); });
(void)({ const Value t113352 = c2_56196; invoke(t113352, NM(180), SITE(75582), nullptr, uint32_t(0)); });
(void)({ const Value t113353 = c2_56196; ({ const Value t113354[] = {add(x_56199, Value((2.8 * num(m3_56201)))), Value((num(y_56200) - (2.7 * num(m3_56201)))), Value((0.34 * num(m3_56201))), Value(0.0), Value(G.TAU11_682)}; invoke(t113353, NM(196), SITE(75583), t113354, uint32_t(5)); }); });
(void)({ const Value t113357 = ({ const Value t113355 = T6_56195; ({ const Value t113356[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t113355, NM(182), SITE(75584), t113356, uint32_t(1)); }); }); set(c2_56196, NM(27), t113357, SITE(75585)); t113357; });
(void)({ const Value t113358 = c2_56196; invoke(t113358, NM(182), SITE(75586), nullptr, uint32_t(0)); });
(void)({ const Value t113359 = c2_56196; invoke(t113359, NM(184), SITE(75587), nullptr, uint32_t(0)); });
(void)({ const Value t113362 = ({ const Value t113360 = T6_56195; ({ const Value t113361[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t113360, NM(182), SITE(75588), t113361, uint32_t(1)); }); }); set(c2_56196, NM(27), t113362, SITE(75589)); t113362; });
(void)({ const Value t113363 = c2_56196; ({ const Value t113364[] = {Value((num(x_56199) - (1.5 * num(m3_56201)))), Value((num(y_56200) - (0.46 * num(m3_56201)))), Value((2.8 * num(m3_56201))), Value((0.09 * num(m3_56201)))}; invoke(t113363, NM(46), SITE(75590), t113364, uint32_t(4)); }); });
for (Walk t113365(listed({Value((-1.35)), Value(1.05)})); t113365.next();) { Value a2_56203 = t113365.now();
(void)({ const Value t113366 = c2_56196; ({ const Value t113367[] = {add(x_56199, Value((num(a2_56203) * num(m3_56201)))), Value((num(y_56200) - (0.4 * num(m3_56201)))), Value((0.1 * num(m3_56201))), Value((0.4 * num(m3_56201)))}; invoke(t113366, NM(46), SITE(75591), t113367, uint32_t(4)); }); });
}
if (less(get(L5_56198, NM(378), SITE(75592)), Value((-4.0)), 1)) {
{
(void)({ const Value t113368 = K2_56193; ({ const Value t113369[] = {Value((num(get(q2_56194, NM(78), SITE(75593))) - 0.8)), get(q2_56194, NM(139), SITE(75594)), ({ Obj* t113370 = object(2); copyInto(t113370, ({ const Value t113371 = K2_56193; ({ const Value t113372[] = {get(q2_56194, NM(141), SITE(75595))}; invoke(t113371, NM(379), SITE(75596), t113372, uint32_t(1)); }); })); t113370->put(NM(144), TX(1224)); Value{t113370}; })}; invoke(t113368, NM(157), SITE(75597), t113369, uint32_t(3)); }); });
if (less(({ const Value t113373 = T6_56195; ({ const Value t113374[] = {Value(1.0)}; invoke(t113373, NM(158), SITE(75598), t113374, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t113375 = K2_56193; ({ const Value t113376[] = {add(get(q2_56194, NM(78), SITE(75599)), Value(0.9)), get(q2_56194, NM(139), SITE(75600)), ({ Obj* t113377 = object(3); copyInto(t113377, ({ const Value t113378 = K2_56193; ({ const Value t113379[] = {add(get(q2_56194, NM(141), SITE(75601)), Value(2.0))}; invoke(t113378, NM(379), SITE(75602), t113379, uint32_t(1)); }); })); t113377->put(NM(144), TX(68)); t113377->put(NM(58), ({ 0.0; undefined; })); Value{t113377}; })}; invoke(t113375, NM(157), SITE(75603), t113376, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lakes 17791
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57104 = c[0]; Value X_57105 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t116240[] = {({ Value t116243 = ({ const Value t116241[] = {sd_57104, Value(1422.0), Value((num(X_57105) / 2300.0))}; call(G.noise_265, undefined, t116241, uint32_t(3)); }); add(t116243, Value((0.3 * num(({ const Value t116242[] = {sd_57104, Value(1423.0), Value((num(X_57105) / 700.0))}; call(G.noise_265, undefined, t116242, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_263, undefined, t116240, uint32_t(3)); })))));
}
// avenue 17964
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57259 = c[0]; Value l_57260 = c[1]; Value T6_57261 = c[2]; 
const Value t116525 = K2_57259; needObject(t116525); Value c2_57262 = get(t116525, NM(160), SITE(77550)); Value css12_57263 = get(t116525, NM(263), SITE(77551)); Value mixc17_57264 = get(t116525, NM(264), SITE(77552)); Value L5_57265 = get(t116525, NM(192), SITE(77553)); const Value t116526 = T6_57261; needObject(t116526); Value m3_57266 = get(t116526, NM(265), SITE(77554)); bool naked_57267 = less(get(K2_57259, NM(305), SITE(77555)), Value(0.5), 1);
for (Walk t116527(l_57260); t116527.next();) { Value p_57268 = t116527.now();
{
double h4_57269 = ((13.0 + (4.0 * num(get(p_57268, NM(203), SITE(77556))))) * num(m3_57266)); Value sh3_57270 = ({ Value t116529 = get(get(K2_57259, NM(304), SITE(77557)), NM(15), SITE(77558)); element(t116529, double(i32(({ double t116528 = (num(get(p_57268, NM(141), SITE(77559))) * 5.0); (t116528 + double(i32((num(get(p_57268, NM(203), SITE(77560))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_57267) {
{
(void)({ const Value t116536 = ({ const Value t116530[] = {({ const Value t116531[] = {({ const Value t116532 = K2_57259; ({ const Value t116533[] = {get(T6_57261, NM(139), SITE(77561)), ({ const Value t116534 = L5_57265; ({ const Value t116535[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t116534, NM(297), SITE(77562), t116535, uint32_t(1)); }); })}; invoke(t116532, NM(313), SITE(77563), t116533, uint32_t(2)); }); }), get(L5_57265, NM(79), SITE(77564)), Value((0.4 * (1.0 - num(get(L5_57265, NM(293), SITE(77565))))))}; call(mixc17_57264, undefined, t116531, uint32_t(3)); })}; call(css12_57263, undefined, t116530, uint32_t(1)); }); set(c2_57262, NM(179), t116536, SITE(77566)); t116536; });
(void)({ const Value t116537 = TX(91); set(c2_57262, NM(178), t116537, SITE(77567)); t116537; });
for (Walk t116538(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t116538.next();) { const Value t116539 = listOf(t116538.now()); Value lo_57273 = element(t116539, 0.0); Value hi_57274 = element(t116539, 1.0); Value thick_57275 = element(t116539, 2.0);
{
(void)({ const Value t116540 = c2_57262; invoke(t116540, NM(180), SITE(77568), nullptr, uint32_t(0)); });
for (Walk t116541(({ Value t116543 = get(get(K2_57259, NM(304), SITE(77569)), NM(305), SITE(77570)); element(t116543, Jmod((Jmod(num(get(p_57268, NM(141), SITE(77571))), 6.0) + 6.0), 6.0)); })); t116541.next();) { const Value t116542 = listOf(t116541.now()); Value a2_57276 = element(t116542, 0.0); Value b_57277 = element(t116542, 1.0); Value e_57278 = element(t116542, 2.0); Value g_57279 = element(t116542, 3.0); Value deep4_57280 = element(t116542, 4.0);
if ((less(deep4_57280, lo_57273, 3) && less(deep4_57280, hi_57274, 2))) {
{
(void)({ const Value t116544 = c2_57262; ({ const Value t116545[] = {({ Value t116546 = get(p_57268, NM(7), SITE(77572)); add(t116546, Value((num(a2_57276) * h4_57269))); }), Value(({ Value t116547 = get(p_57268, NM(8), SITE(77573)); (num(t116547) - (num(b_57277) * h4_57269)); }))}; invoke(t116544, NM(187), SITE(77574), t116545, uint32_t(2)); }); });
(void)({ const Value t116548 = c2_57262; ({ const Value t116549[] = {({ Value t116550 = get(p_57268, NM(7), SITE(77575)); add(t116550, Value((num(e_57278) * h4_57269))); }), Value(({ Value t116551 = get(p_57268, NM(8), SITE(77576)); (num(t116551) - (num(g_57279) * h4_57269)); }))}; invoke(t116548, NM(186), SITE(77577), t116549, uint32_t(2)); }); });
}
}
}
(void)({ const double t116552 = Jmax(1.0, (num(thick_57275) * num(m3_57266))); set(c2_57262, NM(183), Value(t116552), SITE(77578)); t116552; });
(void)({ const Value t116553 = c2_57262; invoke(t116553, NM(184), SITE(77579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116554 = TX(335); set(c2_57262, NM(178), t116554, SITE(77580)); t116554; });
}
} else {
{
(void)({ const Value t116555 = c2_57262; invoke(t116555, NM(180), SITE(77581), nullptr, uint32_t(0)); });
(void)({ const Value t116556 = K2_57259; ({ const Value t116557[] = {c2_57262, sh3_57270, get(p_57268, NM(7), SITE(77582)), get(p_57268, NM(8), SITE(77583)), Value(h4_57269)}; invoke(t116556, NM(307), SITE(77584), t116557, uint32_t(5)); }); });
(void)({ const Value t116566 = ({ const Value t116558[] = {({ const Value t116559[] = {({ const Value t116560 = K2_57259; ({ const Value t116561[] = {get(T6_57261, NM(139), SITE(77585)), ({ const Value t116562 = L5_57265; ({ const Value t116563[] = {({ const Value t116564[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t116565 = get(K2_57259, NM(309), SITE(77586)); (num(t116565) * (0.5 + (0.5 * num(get(p_57268, NM(203), SITE(77587)))))); }))}; call(mixc17_57264, undefined, t116564, uint32_t(3)); })}; invoke(t116562, NM(297), SITE(77588), t116563, uint32_t(1)); }); })}; invoke(t116560, NM(313), SITE(77589), t116561, uint32_t(2)); }); }), get(L5_57265, NM(79), SITE(77590)), Value((0.45 * (1.0 - num(get(L5_57265, NM(293), SITE(77591))))))}; call(mixc17_57264, undefined, t116559, uint32_t(3)); })}; call(css12_57263, undefined, t116558, uint32_t(1)); }); set(c2_57262, NM(27), t116566, SITE(77592)); t116566; });
(void)({ const Value t116567 = c2_57262; invoke(t116567, NM(182), SITE(77593), nullptr, uint32_t(0)); });
(void)({ const Value t116568 = get(T6_57261, NM(269), SITE(77594)); set(c2_57262, NM(179), t116568, SITE(77595)); t116568; });
(void)({ const double t116569 = 0.7; set(c2_57262, NM(183), Value(t116569), SITE(77596)); t116569; });
(void)({ const Value t116570 = c2_57262; invoke(t116570, NM(35), SITE(77597), nullptr, uint32_t(0)); });
(void)({ const Value t116571 = c2_57262; const Value t116573 = get(t116571, NM(30), SITE(77598)); const double t116574 = (num(t116573) * 0.45); set(t116571, NM(30), Value(t116574), SITE(77599)); t116574; });
(void)({ const Value t116575 = c2_57262; invoke(t116575, NM(184), SITE(77600), nullptr, uint32_t(0)); });
(void)({ const Value t116576 = c2_57262; invoke(t116576, NM(40), SITE(77601), nullptr, uint32_t(0)); });
(void)({ const Value t116577 = c2_57262; invoke(t116577, NM(180), SITE(77602), nullptr, uint32_t(0)); });
(void)({ const Value t116578 = K2_57259; ({ const Value t116579[] = {c2_57262, sh3_57270, Value((num(get(p_57268, NM(7), SITE(77603))) - (0.02 * h4_57269))), Value((num(get(p_57268, NM(8), SITE(77604))) - (0.26 * h4_57269))), Value((h4_57269 * 0.66))}; invoke(t116578, NM(307), SITE(77605), t116579, uint32_t(5)); }); });
(void)({ const Value t116581 = ({ const Value t116580[] = {G.WHITE2_465, Value((0.055 * num(get(L5_57265, NM(293), SITE(77606)))))}; call(css12_57263, undefined, t116580, uint32_t(2)); }); set(c2_57262, NM(27), t116581, SITE(77607)); t116581; });
(void)({ const Value t116582 = c2_57262; invoke(t116582, NM(182), SITE(77608), nullptr, uint32_t(0)); });
}
}
double w_57271 = (0.34 * num(m3_57266));
(void)({ const Value t116585 = ({ const Value t116583 = T6_57261; ({ const Value t116584[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t116583, NM(182), SITE(77609), t116584, uint32_t(1)); }); }); set(c2_57262, NM(27), t116585, SITE(77610)); t116585; });

(void)f8370(0.0, 4.2, w_57271, c2_57262, p_57268, m3_57266);
(void)({ const Value t116588 = ({ const Value t116586 = T6_57261; ({ const Value t116587[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t116586, NM(182), SITE(77611), t116587, uint32_t(1)); }); }); set(c2_57262, NM(27), t116588, SITE(77612)); t116588; });
(void)f8370(0.4, 1.9, w_57271, c2_57262, p_57268, m3_57266);
}
}
return undefined;
}
// function 18187
Value w8406(const Call& c) { (void)c;   const Value barns_57450 = c.fn->held_()[0]; const Value gate3_57452 = c.fn->held_()[1]; const Value pane10_57451 = c.fn->held_()[2];  const Value t116924 = listOf(c[0]); Value a2_57453 = element(t116924, 0.0); Value w_57454 = element(t116924, 1.0); Value H6_57455 = element(t116924, 2.0); Value R5_57456 = element(t116924, 3.0); Value e_57457 = c[1]; 
if (truthy(({ const Value t116925 = e_57457; !truthy(t116925) ? t116925 : barns_57450; }))) {
{
(void)({ const Value t116926 = gate3_57452; ({ const Value t116927[] = {listed({add(a2_57453, Value((num(w_57454) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_57454) * 0.4))), Value(Jmin(3.6, (num(H6_57455) - 0.8)))})}; invoke(t116926, NM(2), SITE(77806), t116927, uint32_t(1)); }); });
if (less(w_57454, Value(10.0), 1)) {
(void)({ const Value t116928 = pane10_57451; ({ const Value t116929[] = {listed({add(a2_57453, Value((num(w_57454) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_57453, Value((num(w_57454) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t116928, NM(2), SITE(77807), t116929, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_57458 = Jmax(2.0, Jround((num(w_57454) / 2.9))); double d_57459 = (num(w_57454) / n3_57458); double q2_57460 = double(i32((n3_57458 / 2.0)) | i32(0.0));
{ double g_57461 = 0.0;
for (; (g_57461 < n3_57458); (g_57461 = (g_57461 + 1.0))) {
{
Value u_57462 = add(a2_57453, Value((d_57459 * (g_57461 + 0.5))));
if ((g_57461 == q2_57460)) {
(void)({ const Value t116931 = gate3_57452; ({ const Value t116932[] = {listed({Value((num(u_57462) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t116931, NM(2), SITE(77808), t116932, uint32_t(1)); }); });
} else {
(void)({ const Value t116933 = pane10_57451; ({ const Value t116934[] = {listed({Value((num(u_57462) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t116933, NM(2), SITE(77809), t116934, uint32_t(1)); }); });
}
{ double b_57463 = 3.5;
for (; less(Value((b_57463 + 1.6)), H6_57455, 0); (void)(b_57463 = (b_57463 + 2.8))) {
(void)({ const Value t116936 = pane10_57451; ({ const Value t116937[] = {listed({Value((num(u_57462) - 0.5)), Value(b_57463), Value(1.0), Value(1.2)})}; invoke(t116936, NM(2), SITE(77810), t116937, uint32_t(1)); }); });
} }
}
} }
if (less(R5_57456, Value(3.6), 1)) {
(void)({ const Value t116938 = pane10_57451; ({ const Value t116939[] = {listed({Value((num(add(a2_57453, Value((num(w_57454) / 2.0)))) - 0.5)), add(H6_57455, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t116938, NM(2), SITE(77811), t116939, uint32_t(1)); }); });
}
return undefined;
}
// autumn 18684
Value w8442(const Call& c) { (void)c;     Value e_57582 = c[0]; 
return Value((less(get(e_57582, NM(359), SITE(77994)), Value(244.0), 1) && less(get(e_57582, NM(359), SITE(77995)), Value(330.0), 0)));
}
// species 18685
Value w8444(const Call& c) { (void)c;     Value r_57584 = c[0]; 
return (less(r_57584, Value(0.75), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// function 18884
Value w8450(const Call& c) { (void)c;     Value e_57590 = c[0]; 
return Value((less(get(e_57590, NM(359), SITE(77998)), Value(250.0), 1) && less(get(e_57590, NM(359), SITE(77999)), Value(285.0), 0)));
}
// inside3 19165
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57641 = c[0]; Value K2_57642 = c[1]; Value a2_57643 = c[2]; Value b_57644 = c[3]; Value w_57645 = c[4]; Value h4_57646 = c[5]; Value i_57647 = c[6]; 

{ double r_57651 = 0.0;
for (; (r_57651 < 2.0); (r_57651 = (r_57651 + 1.0))) {
{
Value y_57652 = add(b_57644, Value((num(h4_57646) * (0.38 + (0.32 * r_57651)))));
(void)({ const Value t117224 = P15_57641; ({ const Value t117225[] = {add(a2_57643, Value(0.1)), y_57652, Value((num(w_57645) - 0.2)), Value(0.05), f8468(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_57642), Value(false)}; invoke(t117224, NM(113), SITE(78033), t117225, uint32_t(6)); }); });
{ double e_57653 = 0.0;
for (; ({ double t117227 = e_57653; (t117227 < ((num(w_57645) / 0.26) - 1.0)); }); (e_57653 = (e_57653 + 1.0))) {
if (less(({ const Value t117228[] = {i_57647, Value(r_57651), Value(e_57653)}; call(G.hash_264, undefined, t117228, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t117229 = P15_57641; ({ const Value t117230[] = {({ Value t117231 = add(a2_57643, Value(0.16)); add(t117231, Value((e_57653 * 0.26))); }), add(y_57652, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t117232[] = {i_57647, Value(e_57653), Value((r_57651 + 3.0))}; call(G.hash_264, undefined, t117232, uint32_t(3)); }))))), Value((num(h4_57646) * (0.1 + (0.12 * num(({ const Value t117233[] = {i_57647, Value(e_57653), Value((r_57651 + 5.0))}; call(G.hash_264, undefined, t117233, uint32_t(3)); })))))), f8468(({ Value t117235 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t117235, double(i32((num(({ const Value t117234[] = {i_57647, Value(e_57653), Value((r_57651 + 7.0))}; call(G.hash_264, undefined, t117234, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_57642), Value(false)}; invoke(t117229, NM(113), SITE(78034), t117230, uint32_t(6)); }); });
}
} }
}
} }
Value X_57649 = add(a2_57643, Value((num(w_57645) * (0.3 + (0.4 * num(({ const Value t117236[] = {i_57647, Value(9.0)}; call(G.hash_264, undefined, t117236, uint32_t(2)); })))))));
(void)({ const Value t117237 = P15_57641; ({ const Value t117238[] = {listed({listed({Value((num(X_57649) - 0.27)), b_57644}), listed({Value((num(X_57649) - 0.24)), add(b_57644, Value((num(h4_57646) * 0.42)))}), listed({Value((num(X_57649) - 0.08)), add(b_57644, Value((num(h4_57646) * 0.52)))}), listed({add(X_57649, Value(0.08)), add(b_57644, Value((num(h4_57646) * 0.52)))}), listed({add(X_57649, Value(0.24)), add(b_57644, Value((num(h4_57646) * 0.42)))}), listed({add(X_57649, Value(0.27)), b_57644})}), f8468(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_57642), Value(false)}; invoke(t117237, NM(275), SITE(78035), t117238, uint32_t(3)); }); });
(void)({ const Value t117239 = P15_57641; ({ const Value t117240[] = {X_57649, add(add(b_57644, Value((num(h4_57646) * 0.52))), Value(0.13)), Value(0.13), f8468(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_57642), Value(false)}; invoke(t117239, NM(262), SITE(78036), t117240, uint32_t(5)); }); });
return undefined;
}
// room 22595
Value w8636(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_58430 = 0.0;
for (Walk t119024(({ const Value t119025 = G.kept3_907; invoke(t119025, NM(1374), SITE(79024), nullptr, uint32_t(0)); })); t119024.next();) { Value m3_58431 = t119024.now();
(void)(sum5_58430 = ({ double t119027 = sum5_58430; (t119027 + (truthy(m3_58431) ? (({ Value t119026 = get(get(m3_58431, NM(242), SITE(79025)), NM(29), SITE(79026)); (num(t119026) * num(get(get(m3_58431, NM(242), SITE(79027)), NM(42), SITE(79028)))); }) * 8.0) : 0.0)); }));
}
for (Walk t119028(G.kept3_907); t119028.next();) { const Value t119029 = listOf(t119028.now()); Value k_58432 = element(t119029, 0.0); Value m3_58433 = element(t119029, 1.0);
{
if (({ double t119030 = sum5_58430; (t119030 <= G.ROOM2_909); })) {
break;
}
if (truthy(({ const Value t119031 = m3_58433; !truthy(t119031) ? t119031 : Value(less(get(G.kept3_907, NM(198), SITE(79029)), Value(1.0), 1)); }))) {
{
(void)(sum5_58430 = ({ double t119033 = sum5_58430; (t119033 - (({ Value t119032 = get(get(m3_58433, NM(242), SITE(79030)), NM(29), SITE(79031)); (num(t119032) * num(get(get(m3_58433, NM(242), SITE(79032)), NM(42), SITE(79033)))); }) * 8.0)); }));
(void)({ Value t119036 = get(m3_58433, NM(242), SITE(79036)); ({ const double t119035 = ({ const double t119034 = 0.0; set(get(m3_58433, NM(341), SITE(79034)), NM(29), Value(t119034), SITE(79035)); t119034; }); set(t119036, NM(29), Value(t119035), SITE(79037)); t119035; }); });
if (truthy(get(m3_58433, NM(583), SITE(79038)))) {
(void)({ const double t119037 = 0.0; set(get(m3_58433, NM(583), SITE(79039)), NM(29), Value(t119037), SITE(79040)); t119037; });
}
(void)({ const Value t119038 = G.kept3_907; ({ const Value t119039[] = {k_58432}; invoke(t119038, NM(537), SITE(79041), t119039, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// LEG 23268
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value l_58656 = c[0]; 
return listed({({ const Value t119411[] = {({ const Value t119412[] = {get(l_58656, NM(606), SITE(79211)), get(l_58656, NM(610), SITE(79212)), Value(0.02)}; call(G.at3_954, undefined, t119412, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_955, undefined, t119411, uint32_t(3)); }), ({ const Value t119413[] = {({ const Value t119414[] = {get(l_58656, NM(606), SITE(79213)), get(l_58656, NM(610), SITE(79214)), Value(0.35)}; call(G.at3_954, undefined, t119414, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_955, undefined, t119413, uint32_t(3)); }), ({ const Value t119415[] = {({ const Value t119416[] = {get(l_58656, NM(606), SITE(79215)), get(l_58656, NM(610), SITE(79216)), Value(0.75)}; call(G.at3_954, undefined, t119416, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_955, undefined, t119415, uint32_t(3)); }), ({ const Value t119417[] = {({ const Value t119418[] = {get(l_58656, NM(606), SITE(79217)), get(l_58656, NM(610), SITE(79218)), Value(0.95)}; call(G.at3_954, undefined, t119418, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_955, undefined, t119417, uint32_t(3)); }), ({ const Value t119419[] = {({ const Value t119420[] = {get(l_58656, NM(610), SITE(79219)), get(l_58656, NM(622), SITE(79220)), Value(0.08)}; call(G.at3_954, undefined, t119420, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_955, undefined, t119419, uint32_t(3)); }), ({ const Value t119421[] = {({ const Value t119422[] = {get(l_58656, NM(610), SITE(79221)), get(l_58656, NM(622), SITE(79222)), Value(0.3)}; call(G.at3_954, undefined, t119422, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_955, undefined, t119421, uint32_t(3)); }), ({ const Value t119423[] = {({ const Value t119424[] = {get(l_58656, NM(610), SITE(79223)), get(l_58656, NM(622), SITE(79224)), Value(0.62)}; call(G.at3_954, undefined, t119424, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_955, undefined, t119423, uint32_t(3)); }), ({ const Value t119425[] = {({ const Value t119426[] = {get(l_58656, NM(610), SITE(79225)), get(l_58656, NM(622), SITE(79226)), Value(0.92)}; call(G.at3_954, undefined, t119426, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_955, undefined, t119425, uint32_t(3)); })});
}
// p 23271
Value f8686(double a2_58660, double u_58661, Value l_58658) { Globals& G = *now_; 
return ({ const Value t119437[] = {({ const Value t119438[] = {get(l_58658, NM(612), SITE(79232)), get(l_58658, NM(301), SITE(79233)), Value(a2_58660)}; call(G.add_945, undefined, t119438, uint32_t(3)); }), get(l_58658, NM(625), SITE(79234)), Value(u_58661)}; call(G.add_945, undefined, t119437, uint32_t(3)); });
}
// dress 26856
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value i_58988 = c[0]; Value coat3_58989 = c[1]; 
Value A3_58990 = element(G.ART_1027, i_58988); Value c2_58991 = (equal(element(({ const Value t120149 = coat3_58989; truthy(t120149) ? t120149 : TX(2); }), 0.0), TX(1692)) ? coat3_58989 : TX(402)); double n3_58992 = ({ double t120150 = (num(i_58988) * 7.0); Jmod(t120150, num(lengthOf(G.SUITS_1042, SITE(79657)))); }); Value s2_58993 = ({ const Value t120155 = ({ const Value t120153 = ({ const Value t120151 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t120152[] = {Value(function(w8808, "", 1, {Value(n3_58992)}, 2))}; invoke(t120151, NM(16), SITE(79658), t120152, uint32_t(1)); }); }); ({ const Value t120154[] = {Value(function(w8809, "", 1, {c2_58991}, 2))}; invoke(t120153, NM(381), SITE(79659), t120154, uint32_t(1)); }); }); truthy(t120155) ? t120155 : element(G.SUITS_1042, 2.0); });
return ({ Obj* t120156 = object(2); copyInto(t120156, (truthy(({ Value t120158; t120158 = ({ const Value t120159 = A3_58990; if (t120159.none()) goto L120157; get(t120159, NM(2409), SITE(79660)); }); L120157: t120158; })) ? made(SHAPE(1489), {G.SUIT_1018, TX(7063), TX(400)}) : made(SHAPE(1490), {element(s2_58993, 0.0), element(s2_58993, 1.0)}))); copyInto(t120156, (truthy(({ Value t120161; t120161 = ({ const Value t120162 = A3_58990; if (t120162.none()) goto L120160; get(t120162, NM(104), SITE(79662)); }); L120160: t120161; })) ? made(SHAPE(1491), {get(A3_58990, NM(104), SITE(79661))}) : Value(0.0))); Value{t120156}; });
}
// bags 28677
Value w8873(const Call& c) { (void)c;     Value c2_59155 = c[0]; Value a2_59156 = c[1]; Value b_59157 = c[2]; Value y_59158 = c[3]; 
(void)({ const Value t120465 = c2_59155; ({ const Value t120466[] = {add(a2_59156, Value(0.1)), add(y_59158, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t120465, NM(245), SITE(79818), t120466, uint32_t(4)); }); });
(void)({ const Value t120467 = c2_59155; ({ const Value t120468[] = {add(a2_59156, Value(0.65)), add(y_59158, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t120467, NM(245), SITE(79819), t120468, uint32_t(4)); }); });
(void)({ const Value t120469 = c2_59155; ({ const Value t120470[] = {Value((num(b_59157) - 0.5)), add(y_59158, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t120469, NM(245), SITE(79820), t120470, uint32_t(4)); }); });
return Value(true);
}
// ahead 31495
Value w9093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_60205 = c[0]; Value t123053 = c[1]; if (t123053.undef()) t123053 = Value(1.0); Value secs2_60206 = t123053; 
return Value((Jmax(110.0, (std::fabs(num(v_60205)) * 6.5)) * num(secs2_60206)));
}
// may 32273
Value w9141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60567 = c[0]; Value c2_60568 = c[1]; Value gap3_60569 = c[2]; Value push_60570 = c[3]; Value top3_60571 = c[4]; 
Value T6_60572 = get(self, NM(571), SITE(83692)); Value dir_60573 = get(o_60567, NM(145), SITE(83693)); Value e_60574 = ({ const Value t124213 = self; ({ const Value t124214[] = {c2_60568, dir_60573}; invoke(t124213, NM(1250), SITE(83694), t124214, uint32_t(2)); }); }); double up6_60575 = Jmin((num(top3_60571) - num(get(c2_60568, NM(188), SITE(83695)))), 8.0);
if (((up6_60575 < 1.5) || less(push_60570, Value(0.25), 0))) {
return Value(false);
}
double D10_60576 = (({ double t124217 = (({ Value t124215 = get(e_60574, NM(78), SITE(83696)); (num(t124215) - num(get(o_60567, NM(78), SITE(83697)))); }) * num(dir_60573)); (t124217 + (num(({ Value t124216 = get(e_60574, NM(59), SITE(83698)); add(t124216, get(o_60567, NM(59), SITE(83699))); })) / 2.0)); }) + 3.0); Value u0_60577 = ({ const Value t124218[] = {Value(({ Value t124219 = get(o_60567, NM(188), SITE(83700)); (num(t124219) - num(get(c2_60568, NM(188), SITE(83701)))); })), Value(0.0), Value(up6_60575)}; call(G.clamp4_260, undefined, t124218, uint32_t(3)); }); double t1_60578 = ((up6_60575 - num(u0_60577)) / num(push_60570)); double x12_60579 = ((num(add(Value(up6_60575), u0_60577)) / 2.0) * t1_60578); double t_60580 = ((x12_60579 > D10_60576) ? ((std::sqrt(({ double t124220 = (num(u0_60577) * num(u0_60577)); (t124220 + ((2.0 * num(push_60570)) * D10_60576)); })) - num(u0_60577)) / num(push_60570)) : (t1_60578 + ((D10_60576 - x12_60579) / up6_60575))); double way4_60581 = ((num(get(c2_60568, NM(188), SITE(83702))) * t_60580) + D10_60576); double from3_60582 = ((Jmax(0.0, (num(gap3_60569) - 9.0)) / Jmax(1.0, up6_60575)) - 0.5);
Value L5_60583 = ({ const Value t124221 = get(T6_60572, NM(111), SITE(83703)); ({ const Value t124222[] = {({ Value t124223 = get(o_60567, NM(78), SITE(83704)); add(t124223, Value((num(dir_60573) * (way4_60581 + 40.0)))); })}; invoke(t124221, NM(54), SITE(83705), t124222, uint32_t(1)); }); }); double meet2_60584 = ({ double t124225 = ((num(({ const Value t124224 = get(L5_60583, NM(506), SITE(83706)); truthy(t124224) ? t124224 : Value(90.0); })) / 3.6) * 1.05); Jmin(t124225, (less(get(L5_60583, NM(522), SITE(83708)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_60583, NM(522), SITE(83707))))) : 99.0)); });
if (less(Value((way4_60581 + (meet2_60584 * (t_60580 + 0.8)))), ({ const Value t124226 = self; ({ const Value t124227[] = {get(o_60567, NM(78), SITE(83709)), dir_60573, ((less(dir_60573, Value(0.0), 1) && !equal(o_60567, T6_60572)) ? Value(Jmax(60.0, ({ Value t124229 = get(T6_60572, NM(363), SITE(83710)); (num(t124229) - ({ Value t124228 = get(o_60567, NM(78), SITE(83711)); (num(t124228) - num(get(T6_60572, NM(78), SITE(83712)))); })); }))) : get(T6_60572, NM(363), SITE(83713)))}; invoke(t124226, NM(2379), SITE(83714), t124227, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t124230(get(T6_60572, NM(2910), SITE(83715))); t124230.next();) { Value h4_60585 = t124230.now();
if (truthy(({ const Value t124235 = ({ const Value t124232 = (less(dir_60573, Value(0.0), 1) ? get(h4_60585, NM(136), SITE(83716)) : get(h4_60585, NM(1700), SITE(83717))); !truthy(t124232) ? t124232 : Value(((({ Value t124231 = get(h4_60585, NM(78), SITE(83718)); (num(t124231) - num(get(o_60567, NM(78), SITE(83719)))); }) * num(dir_60573)) > (-5.0))); }); !truthy(t124235) ? t124235 : Value((({ double t124234 = (({ Value t124233 = get(h4_60585, NM(78), SITE(83720)); (num(t124233) - num(get(o_60567, NM(78), SITE(83721)))); }) * num(dir_60573)); (t124234 - num(get(h4_60585, NM(371), SITE(83722)))); }) < (way4_60581 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t124236(get(T6_60572, NM(204), SITE(83723))); t124236.next();) { Value q2_60586 = t124236.now();
{
if (truthy(({ const bool t124239 = (equal(q2_60586, o_60567) || equal(q2_60586, c2_60568)); t124239 ? Value(t124239) : ({ const Value t124238 = get(q2_60586, NM(562), SITE(83724)); !truthy(t124238) ? t124238 : Value((std::fabs(({ Value t124237 = get(q2_60586, NM(78), SITE(83725)); (num(t124237) - num(get(o_60567, NM(78), SITE(83726)))); })) > (way4_60581 + 30.0))); }); }))) {
continue;
}
double d_60587 = (({ Value t124240 = get(q2_60586, NM(78), SITE(83727)); (num(t124240) - num(get(o_60567, NM(78), SITE(83728)))); }) * num(dir_60573)); double half6_60588 = (num(({ Value t124241 = get(q2_60586, NM(59), SITE(83729)); add(t124241, get(o_60567, NM(59), SITE(83730))); })) / 2.0);
if (!equal(get(q2_60586, NM(145), SITE(83731)), dir_60573)) {
{
if (truthy(({ const bool t124243 = (d_60587 < (-half6_60588)); t124243 ? Value(t124243) : ({ const Value t124242[] = {q2_60586}; call(G.slow_1237, undefined, t124242, uint32_t(1)); }); }))) {
continue;
}
double tm_60589 = ((d_60587 - half6_60588) / Jmax(1.0, num(({ Value t124245 = ({ Value t124244 = get(o_60567, NM(188), SITE(83732)); add(t124244, Value((num(u0_60577) / 2.0))); }); add(t124245, get(q2_60586, NM(188), SITE(83733))); }))));
if (((tm_60589 > from3_60582) && (((d_60587 - half6_60588) - 4.0) < (way4_60581 + ((Jmax(3.0, num(get(q2_60586, NM(188), SITE(83734)))) * 1.1) * (t_60580 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t124246[] = {q2_60586}; call(G.slow_1237, undefined, t124246, uint32_t(1)); }))) {
{
if (((d_60587 > ((({ Value t124247 = get(e_60574, NM(78), SITE(83735)); (num(t124247) - num(get(o_60567, NM(78), SITE(83736)))); }) * num(dir_60573)) + 1.0)) && ((d_60587 - half6_60588) < ((way4_60581 + 12.0) + (({ Value t124248 = get(e_60574, NM(188), SITE(83737)); (num(t124248) - num(get(q2_60586, NM(188), SITE(83738)))); }) * t_60580))))) {
return Value(false);
}
}
} else {
if (((d_60587 > 0.0) && less(({ const Value t124249 = self; ({ const Value t124250[] = {q2_60586}; invoke(t124249, NM(54), SITE(83739), t124250, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t124251 = get(q2_60586, NM(78), SITE(83740)); (num(t124251) - num(get(e_60574, NM(78), SITE(83741)))); }) * num(dir_60573)) > (-2.0)) && ({ double t124257 = ({ double t124256 = ({ double t124254 = (({ Value t124252 = get(q2_60586, NM(78), SITE(83742)); (num(t124252) - num(get(e_60574, NM(78), SITE(83743)))); }) * num(dir_60573)); (t124254 - (num(({ Value t124253 = get(q2_60586, NM(59), SITE(83744)); add(t124253, get(e_60574, NM(59), SITE(83745))); })) / 2.0)); }); (t124256 + (({ Value t124255 = get(q2_60586, NM(188), SITE(83746)); (num(t124255) - num(get(e_60574, NM(188), SITE(83747)))); }) * t_60580)); }); less(Value(t124257), add(get(o_60567, NM(59), SITE(83748)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_60587 <= 0.0) && ((less(get(q2_60586, NM(558), SITE(83749)), Value(0.0), 1) || less(({ const Value t124258 = self; ({ const Value t124259[] = {q2_60586}; invoke(t124258, NM(54), SITE(83750), t124259, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t124260 = self; ({ const Value t124261[] = {o_60567}; invoke(t124260, NM(54), SITE(83751), t124261, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_60587) - half6_60588) < (6.0 + (Jmax(0.0, ({ Value t124262 = get(q2_60586, NM(188), SITE(83752)); (num(t124262) - num(get(o_60567, NM(188), SITE(83753)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_60567, T6_60572) && !equal(get(T6_60572, NM(2949), SITE(83754)), null))) {
{
double d_60590 = (({ Value t124263 = get(T6_60572, NM(78), SITE(83755)); (num(t124263) - num(get(o_60567, NM(78), SITE(83756)))); }) * num(dir_60573)); double half6_60591 = (num(({ Value t124264 = get(T6_60572, NM(59), SITE(83757)); add(t124264, get(o_60567, NM(59), SITE(83758))); })) / 2.0); double v_60592 = (num(get(T6_60572, NM(188), SITE(83759))) * num(dir_60573));
if (less(dir_60573, Value(0.0), 0)) {
{
if (((d_60590 > (-half6_60591)) && (((d_60590 - half6_60591) - 4.0) < (way4_60581 + ((Jmax(3.0, num(get(T6_60572, NM(188), SITE(83760)))) * 1.1) * (t_60580 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_60590 > 0.0) ? Value(((({ Value t124265 = get(T6_60572, NM(78), SITE(83761)); (num(t124265) - num(get(e_60574, NM(78), SITE(83762)))); }) > (-2.0)) && ({ double t124270 = ({ double t124269 = ({ double t124268 = ({ Value t124266 = get(T6_60572, NM(78), SITE(83763)); (num(t124266) - num(get(e_60574, NM(78), SITE(83764)))); }); (t124268 - (num(({ Value t124267 = get(T6_60572, NM(59), SITE(83765)); add(t124267, get(e_60574, NM(59), SITE(83766))); })) / 2.0)); }); (t124269 + ((v_60592 - num(get(e_60574, NM(188), SITE(83767)))) * t_60580)); }); less(Value(t124270), add(get(o_60567, NM(59), SITE(83768)), Value(7.0)), 0); }))) : ({ const Value t124276 = ({ const Value t124275 = ({ const Value t124274 = ({ const bool t124271 = less(get(T6_60572, NM(590), SITE(83769)), Value(0.15), 1); t124271 ? Value(t124271) : get(self, NM(731), SITE(83770)); }); truthy(t124274) ? t124274 : Value(less(({ const Value t124272 = self; ({ const Value t124273[] = {o_60567}; invoke(t124272, NM(54), SITE(83771), t124273, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t124275) ? t124275 : Value((((-d_60590) - half6_60591) < (6.0 + (Jmax(0.0, (v_60592 - num(get(o_60567, NM(188), SITE(83772))))) * 4.0)))); }); truthy(t124276) ? t124276 : Value((less(Value(v_60592), add(get(o_60567, NM(188), SITE(83773)), Value(3.0)), 1) && ((((-d_60590) - half6_60591) / (v_60592 - num(get(o_60567, NM(188), SITE(83774))))) < t_60580))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// near14 32308
bool f9144(Value s2_60602, Value v_60603, Value len3_60604, Value o_60596, double t_60600) { 
double d_60605 = ({ double t124300 = ({ double t124299 = (num(s2_60602) - num(get(o_60596, NM(78), SITE(83807)))); (t124299 * num(get(o_60596, NM(145), SITE(83808)))); }); (t124300 - (num(add(len3_60604, get(o_60596, NM(59), SITE(83809)))) / 2.0)); });
return ((d_60605 > 0.0) && (d_60605 < (num(add(get(o_60596, NM(188), SITE(83810)), v_60603)) * t_60600)));
}
// function 32717
Value w9177(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_60766 = c.fn->held_()[0];  Value e_60770 = c[0]; 
return ({ const Value t124857[] = {({ const Value t124858 = get(now4_60766, NM(359), SITE(84382)); !t124858.none() ? t124858 : Value(200.0); }), e_60770}; call(G.within2_1264, undefined, t124857, uint32_t(2)); });
}
// function 33138
Value w9223(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60943 = c.fn->held_()[0]; const Value near14_60954 = c.fn->held_()[1];  Value x_60961 = c[0]; 
return ({ const bool t125453 = (({ Value t125448 = get(x_60961, NM(78), SITE(85000)); less(t125448, get(o_60943, NM(78), SITE(85001)), 1); }) && (f9222(x_60961, o_60943) < 2.5)); !t125453 ? Value(t125453) : ({ const Value t125449[] = {x_60961, get(o_60943, NM(54), SITE(85002)), Value((num(add(({ Value t125452 = ({ const Value t125450[] = {x_60961}; call(G.halfOf_1216, undefined, t125450, uint32_t(1)); }); add(t125452, ({ const Value t125451[] = {o_60943}; call(G.halfOf_1216, undefined, t125451, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near14_60954, undefined, t125449, uint32_t(3)); }); });
}
// smoke 34477
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value t_61380 = c[0]; 
Value u_61381 = ({ const Value t126983[] = {t_61380, Value(6.5), Value(0.9)}; call(G.tog_1310, undefined, t126983, uint32_t(3)); });
return made(SHAPE(682), {({ const Value t126984[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_61381}; call(G.mid2_1311, undefined, t126984, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// crouch 34507
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value t_61397 = c[0]; 
return made(SHAPE(1574), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t127011[] = {Value((num(t_61397) * 5.0))}; call(G.sin2_1299, undefined, t127011, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// shrug 34577
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value t_61444 = c[0]; 
Value a2_61445 = ({ const Value t127101[] = {t_61444, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1310, undefined, t127101, uint32_t(4)); });
return made(SHAPE(1568), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_61445))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_61445))))}), Value(0.05)});
}
// sunbathe 34676
Value w9395(const Call& c) { (void)c;     Value t_61515 = c[0]; 
return made(SHAPE(1605), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 38316
Value w9446(const Call& c) { (void)c;     Value p_61755 = c[0]; 
return element(p_61755, 0.0);
}
// railOff 38690
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61807 = c[0]; Value side8_61808 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t127692[] = {q2_61807, side8_61808}; call(G.paved_1436, undefined, t127692, uint32_t(2)); })))));
}
// fits 38845
Value w9488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61937 = c[0]; Value side8_61938 = c[1]; 
Value w_61939 = get(self, NM(4), SITE(87384)); Value R5_61940 = ({ Value t127915 = get(G.BAY_1426, NM(371), SITE(87385)); add(t127915, get(G.BAY_1426, NM(362), SITE(87386))); }); Value c2_61941 = ({ const Value t127916 = w_61939; ({ const Value t127917[] = {X_61937}; invoke(t127916, NM(118), SITE(87387), t127917, uint32_t(1)); }); });
if (truthy(({ const Value t127923 = ({ const Value t127920 = ({ const Value t127919 = ({ const Value t127918 = get(w_61939, NM(123), SITE(87388)); truthy(t127918) ? t127918 : get(self, NM(351), SITE(87389)); }); truthy(t127919) ? t127919 : Value(((num(X_61937) - num(get(c2_61941, NM(129), SITE(87390)))) < 400.0)); }); truthy(t127920) ? t127920 : Value(((num(get(c2_61941, NM(76), SITE(87391))) - num(X_61937)) < 400.0)); }); truthy(t127923) ? t127923 : ({ const Value t127921 = self; ({ const Value t127922[] = {X_61937, side8_61938, add(R5_61940, Value(25.0))}; invoke(t127921, NM(410), SITE(87392), t127922, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_61942 = ({ const Value t127924 = w_61939; ({ const Value t127925[] = {X_61937}; invoke(t127924, NM(147), SITE(87393), t127925, uint32_t(1)); }); });
if (truthy(({ const Value t127930 = ({ const Value t127927 = ({ const bool t127926 = (less(get(q2_61942, NM(544), SITE(87394)), Value(0.02), 1) || less(get(q2_61942, NM(146), SITE(87395)), Value(2.1), 1)); t127926 ? Value(t127926) : get(get(c2_61941, NM(121), SITE(87396)), NM(130), SITE(87397)); }); truthy(t127927) ? t127927 : get(get(c2_61941, NM(121), SITE(87398)), NM(159), SITE(87399)); }); truthy(t127930) ? t127930 : Value((std::fabs(num(element(({ const Value t127928 = c2_61941; ({ const Value t127929[] = {Value((num(X_61937) - num(get(c2_61941, NM(129), SITE(87400)))))}; invoke(t127928, NM(476), SITE(87401), t127929, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t127931(({ const Value t127932 = w_61939; ({ const Value t127933[] = {Value((num(X_61937) - 300.0)), add(X_61937, Value(300.0))}; invoke(t127932, NM(75), SITE(87402), t127933, uint32_t(2)); }); })); t127931.next();) { Value i_61943 = t127931.now();
if ((((((((equal(get(i_61943, NM(57), SITE(87403)), TX(204)) && less(get(i_61943, NM(139), SITE(87404)), Value(130.0), 0)) || equal(get(i_61943, NM(57), SITE(87405)), TX(212))) && less(side8_61938, Value(0.0), 0)) && ({ double t127934 = std::fabs((num(get(i_61943, NM(78), SITE(87406))) - num(X_61937))); less(Value(t127934), add(R5_61940, Value(30.0)), 0); })) || ((((equal(get(i_61943, NM(57), SITE(87407)), TX(232)) || equal(get(i_61943, NM(57), SITE(87408)), TX(212))) || equal(get(i_61943, NM(57), SITE(87409)), TX(209))) || equal(get(i_61943, NM(57), SITE(87410)), TX(211))) && ({ double t127935 = std::fabs((num(get(i_61943, NM(78), SITE(87411))) - num(X_61937))); less(Value(t127935), add(R5_61940, Value(8.0)), 0); }))) || (equal(get(i_61943, NM(57), SITE(87412)), TX(65)) && ({ double t127936 = std::fabs(((num(get(i_61943, NM(78), SITE(87413))) - 45.0) - num(X_61937))); less(Value(t127936), add(R5_61940, Value(8.0)), 0); }))) || (equal(get(i_61943, NM(57), SITE(87414)), TX(48)) && ({ double t127937 = std::fabs(((num(get(i_61943, NM(78), SITE(87415))) - 130.0) - num(X_61937))); less(Value(t127937), add(R5_61940, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t127938(({ const Value t127939 = w_61939; ({ const Value t127940[] = {X_61937, add(X_61937, Value(2300.0))}; invoke(t127939, NM(75), SITE(87416), t127940, uint32_t(2)); }); })); t127938.next();) { Value i_61944 = t127938.now();
if (truthy(({ const Value t127942 = (equal(get(i_61944, NM(57), SITE(87419)), TX(41)) ? ({ const Value t127941[] = {get(w_61939, NM(79), SITE(87417))}; call(G.boardsOf_828, undefined, t127941, uint32_t(1)); }) : (equal(get(i_61944, NM(57), SITE(87418)), TX(42)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t127943[] = {Value(function(w9489, "", 1, {i_61944, X_61937, R5_61940}, 2))}; invoke(t127942, NM(56), SITE(87420), t127943, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t127944 = w_61939; ({ const Value t127945[] = {Value((num(X_61937) - 60.0)), add(X_61937, Value(460.0))}; invoke(t127944, NM(449), SITE(87421), t127945, uint32_t(2)); }); }), SITE(87422)))) {
return Value(false);
}
for (Walk t127946(listed({Value((-num(R5_61940))), Value(((-num(R5_61940)) / 2.0)), Value(0.0), Value((num(R5_61940) / 2.0)), R5_61940})); t127946.next();) { Value e_61946 = t127946.now();
{
Value s2_61947 = add(X_61937, e_61946); Value H6_61948 = ({ const Value t127947 = w_61939; ({ const Value t127948[] = {s2_61947}; invoke(t127947, NM(42), SITE(87423), t127948, uint32_t(1)); }); }); Value p_61949 = ({ const Value t127949 = w_61939; ({ const Value t127950[] = {s2_61947}; invoke(t127949, NM(147), SITE(87424), t127950, uint32_t(1)); }); });
if (truthy(({ const bool t127959 = (({ Value t127951 = get(p_61949, NM(50), SITE(87425)); !equal(t127951, get(q2_61942, NM(50), SITE(87426))); }) || (std::fabs(({ Value t127956 = ({ const Value t127952 = w_61939; ({ const Value t127953[] = {add(s2_61947, Value(5.0))}; invoke(t127952, NM(42), SITE(87427), t127953, uint32_t(1)); }); }); (num(t127956) - num(({ const Value t127954 = w_61939; ({ const Value t127955[] = {Value((num(s2_61947) - 5.0))}; invoke(t127954, NM(42), SITE(87428), t127955, uint32_t(1)); }); }))); })) > 0.7)); t127959 ? Value(t127959) : ({ const Value t127957 = self; ({ const Value t127958[] = {s2_61947, side8_61938}; invoke(t127957, NM(529), SITE(87429), t127958, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t127960(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t127960.next();) { const Value t127961 = listOf(t127960.now()); Value z_61950 = element(t127961, 0.0); Value up6_61951 = element(t127961, 1.0);
if (less(Value(std::fabs((num(H6_61948) - num(({ const Value t127962 = self; ({ const Value t127963[] = {s2_61947, z_61950, side8_61938}; invoke(t127962, NM(392), SITE(87430), t127963, uint32_t(3)); }); }))))), up6_61951, 1)) {
return Value(false);
}
}
for (Walk t127964(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t127964.next();) { Value d_61952 = t127964.now();
if (truthy(({ const Value t127965 = self; ({ const Value t127966[] = {Value(std::floor(({ Value t127967 = add(s2_61947, d_61952); (num(t127967) / G.STEP3_1429); }))), side8_61938}; invoke(t127965, NM(132), SITE(87431), t127966, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t127973 = less(side8_61938, Value(0.0), 0); !t127973 ? Value(t127973) : ({ Value t127969; t127969 = lengthOf(({ const Value t127970 = get(self, NM(79), SITE(87432)); const Value t127971 = get(t127970, NM(1434), SITE(87433)); if (t127971.none()) goto L127968; ({ const Value t127972[] = {Value(((num(X_61937) - num(R5_61940)) - 5.0)), add(add(X_61937, R5_61940), Value(5.0))}; call(t127971, t127970, t127972, uint32_t(2)); }); }), SITE(87434)); L127968: t127969; }); }))) {
return Value(false);
}
return Value(true);
}
// function 39309
Value w9560(const Call& c) { (void)c;     Value a2_62171 = c[0]; 
return Value((equal(get(a2_62171, NM(1146), SITE(87805)), Value(2.0)) && !truthy(get(a2_62171, NM(1097), SITE(87806)))));
}
// merge 41063
Value w9691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62800 = c[0]; Value i_62801 = c[1]; Value dt_62802 = c[2]; 
if (truthy(({ const Value t130696 = get(g_62800, NM(199), SITE(89465)); truthy(t130696) ? t130696 : Value(!truthy(({ Value t130694; t130694 = ({ const Value t130695 = get(self, NM(456), SITE(89466)); if (t130695.none()) goto L130693; get(t130695, NM(204), SITE(89467)); }); L130693: t130694; }))); }))) {
return Value(true);
}
(void)({ const Value t130699 = ({ Value t130698 = ({ const Value t130697 = get(g_62800, NM(1554), SITE(89468)); truthy(t130697) ? t130697 : Value(0.0); }); add(t130698, (less(get(g_62800, NM(188), SITE(89469)), Value(0.5), 0) ? dt_62802 : Value(0.0))); }); set(g_62800, NM(1554), t130699, SITE(89470)); t130699; });
if (less(get(g_62800, NM(1554), SITE(89471)), Value(25.0), 1)) {
return Value(({ const bool t130700 = true; set(g_62800, NM(199), Value(t130700), SITE(89472)); t130700; }));
}
for (Walk t130701(get(get(self, NM(456), SITE(89473)), NM(204), SITE(89474))); t130701.next();) { Value o_62803 = t130701.now();
if (((less(get(o_62803, NM(145), SITE(89475)), Value(0.0), 1) && less(({ const Value t130702 = get(o_62803, NM(54), SITE(89476)); !t130702.none() ? t130702 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_62803, NM(562), SITE(89477))))) {
{
Value m3_62804 = add(({ Value t130703 = get(i_62801, NM(78), SITE(89478)); add(t130703, get(G.STOP_824, NM(131), SITE(89479))); }), Value(90.0)); double his2_62805 = ({ double t130704 = (num(m3_62804) - num(get(o_62803, NM(78), SITE(89480)))); (t130704 / Jmax(4.0, num(get(o_62803, NM(188), SITE(89481))))); }); double mine6_62806 = ({ double t130705 = (num(m3_62804) - num(get(g_62800, NM(78), SITE(89482)))); (t130705 / Jmax(9.0, num(add(get(g_62800, NM(188), SITE(89483)), Value(5.0))))); });
if (((less(get(o_62803, NM(78), SITE(89484)), m3_62804, 0) && (his2_62805 < (mine6_62806 + 1.5))) && ({ Value t130706 = get(o_62803, NM(78), SITE(89485)); less(t130706, Value((num(get(g_62800, NM(78), SITE(89486))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t130708 = get(g_62800, NM(78), SITE(89488)); less(t130708, add(get(i_62801, NM(78), SITE(89489)), Value(140.0)), 1); }) ? ({ const bool t130707 = true; set(g_62800, NM(199), Value(t130707), SITE(89487)); t130707; }) : true));
}
// life 47316
Value w9876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(804), SITE(91622)), NM(1044), SITE(91623));
}
// put 47677
Value w9906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63466 = c[0]; Value t134149 = c[1]; if (t134149.undef()) t134149 = get(self, NM(7), SITE(92029)); Value x_63467 = t134149; Value t134150 = c[2]; if (t134150.undef()) t134150 = get(self, NM(139), SITE(92030)); Value z_63468 = t134150; 
Value a2_63469 = ({ const Value t134151[] = {self, (equal(Value(kindOf(o_63466)), TX(112)) ? ({ const Value t134152 = self; ({ const Value t134153[] = {o_63466}; invoke(t134152, NM(731), SITE(92031), t134153, uint32_t(1)); }); }) : o_63466), x_63467, z_63468}; construct(G.Actor_1659, t134151, uint32_t(4)); });
(void)({ const Value t134154 = get(self, NM(204), SITE(92032)); ({ const Value t134155[] = {a2_63469}; invoke(t134154, NM(2), SITE(92033), t134155, uint32_t(1)); }); });
return a2_63469;
}
// function 48315
Value w10016(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_63797 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_63829 = c[0]; Value q2_63830 = c[1]; 
return Value(({ Value t135246 = ({ const Value t135242[] = {Value(({ Value t135243 = element(p_63829, 0.0); (num(t135243) - num(z0_63797->v)); }))}; call(G.abs7_1646, undefined, t135242, uint32_t(1)); }); (num(t135246) - num(({ const Value t135244[] = {Value(({ Value t135245 = element(q2_63830, 0.0); (num(t135245) - num(z0_63797->v)); }))}; call(G.abs7_1646, undefined, t135244, uint32_t(1)); }))); }));
}
// bench 48590
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64067 = c[0]; Value a2_64068 = c[1]; Value x_64069 = c[2]; Value y_64070 = c[3]; Value m3_64071 = c[4]; Value t_64072 = c[5]; Value line10_64073 = c[6]; 
Value P15_64074 = ({ const Value t135621[] = {K2_64067, a2_64068, x_64069, y_64070, m3_64071, line10_64073}; call(G.pen2_1668, undefined, t135621, uint32_t(6)); }); Value q2_64075 = ({ const Value t135622[] = {TX(7263)}; call(t_64072, undefined, t135622, uint32_t(1)); });
(void)({ const Value t135623 = P15_64074; ({ const Value t135624[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_64075}; invoke(t135623, NM(113), SITE(93306), t135624, uint32_t(5)); }); });
(void)({ const Value t135625 = P15_64074; ({ const Value t135626[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_64075, Value(0.06)}; invoke(t135625, NM(49), SITE(93307), t135626, uint32_t(3)); }); });
(void)({ const Value t135627 = P15_64074; ({ const Value t135628[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_64075, Value(0.06)}; invoke(t135627, NM(49), SITE(93308), t135628, uint32_t(3)); }); });
return undefined;
}
// fight 48785
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64327 = c[0]; Value a2_64328 = c[1]; Value x_64329 = c[2]; Value y_64330 = c[3]; Value m3_64331 = c[4]; Value t_64332 = c[5]; 
Value P15_64333 = ({ const Value t135984[] = {K2_64327, a2_64328, x_64329, y_64330, m3_64331}; call(G.pen2_1668, undefined, t135984, uint32_t(5)); });
(void)({ const Value t135985 = get(K2_64327, NM(160), SITE(93487)); invoke(t135985, NM(35), SITE(93488), nullptr, uint32_t(0)); });
{ double i_64334 = 0.0;
for (; (i_64334 < 6.0); (i_64334 = (i_64334 + 1.0))) {
{
(void)({ const double t135987 = 0.3; set(get(K2_64327, NM(160), SITE(93489)), NM(30), Value(t135987), SITE(93490)); t135987; });
(void)({ const Value t135988 = P15_64333; ({ const Value t135989[] = {Value((0.5 * std::sin(({ double t135990 = (num(get(K2_64327, NM(154), SITE(93491))) * 6.0); (t135990 + (i_64334 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t135991 = (num(get(K2_64327, NM(154), SITE(93492))) * 7.0); (t135991 + i_64334); }))))), Value(0.16), ({ const Value t135992[] = {TX(7275)}; call(t_64332, undefined, t135992, uint32_t(1)); }), Value(false)}; invoke(t135988, NM(262), SITE(93493), t135989, uint32_t(5)); }); });
}
} }
(void)({ const Value t135993 = get(K2_64327, NM(160), SITE(93494)); invoke(t135993, NM(40), SITE(93495), nullptr, uint32_t(0)); });
return undefined;
}
// bars2 49334
Value w10134(const Call& c) { (void)c;     Value l_64566 = c[0]; 
return ({ const Value t136769 = ({ const Value t136767 = l_64566; ({ const Value t136768[] = {Value(function(w10135, "", 1, {}, 2))}; invoke(t136767, NM(16), SITE(94056), t136768, uint32_t(1)); }); }); ({ const Value t136770[] = {TX(2)}; invoke(t136769, NM(17), SITE(94057), t136770, uint32_t(1)); }); });
}
// ENGINES 50458
Value w10183(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1903;
}
// function 50798
Value w10304(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value k0_64884 = c.fn->held_()[3]; const Value area5_64872 = c.fn->held_()[4]; const Value w_64864 = c.fn->held_()[5]; const Value free4_64874 = c.fn->held_()[6]; const Value N9_64867 = c.fn->held_()[7]; const Value out10_64863 = c.fn->held_()[8];  Value h4_64973 = c[0]; 
double X_64974 = (S03_64866 + (5.0 * num(({ const Value t137560[] = {Value((10.0 * num(({ const Value t137561[] = {Value(0.0)}; call(h4_64973, undefined, t137561, uint32_t(1)); }))))}; call(G.floor4_1713, undefined, t137560, uint32_t(1)); })))); double o_64975 = f10296(Value(X_64974), ({ const Value t137562[] = {Value(1.0)}; call(h4_64973, undefined, t137562, uint32_t(1)); }), w_64864);
if ((!truthy(f10303(Value(X_64974), Value((X_64974 + 5.0)), free4_64874, N9_64867)) || ({ Value t137565 = get(({ const Value t137563 = self; ({ const Value t137564[] = {Value(X_64974)}; invoke(t137563, NM(122), SITE(94698), t137564, uint32_t(1)); }); }), NM(67), SITE(94699)); !equal(t137565, get(k0_64884, NM(67), SITE(94700))); }))) {
return undefined;
}
double n3_64976 = (less(({ const Value t137566[] = {Value(2.0)}; call(h4_64973, undefined, t137566, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__64977 = ({ const Value t137567[] = {Value(3.0)}; call(h4_64973, undefined, t137567, uint32_t(1)); });
(void)({ Value t137568 = listed({listed({Value((X_64974 + 0.05)), Value((o_64975 - 1.8))}), listed({Value(((X_64974 + (5.0 * n3_64976)) - 0.05)), Value((o_64975 - 1.8))}), listed({Value(((X_64974 + (5.0 * n3_64976)) - 0.05)), Value((o_64975 + 1.8))}), listed({Value((X_64974 + 0.05)), Value((o_64975 + 1.8))})}); Value t137569 = (less(new__64977, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__64977, Value(0.7), 0) ? 1.1 : 0.9))); f10286(t137568, t137569, made(SHAPE(1701), {Value((less(new__64977, Value(0.34), 0) ? 0.5 : 0.25))}), out10_64863); });
return undefined;
}
// kept 52453
Value w10448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_66029 = c[0]; 
Value q2_66030 = ({ const Value t139221 = get(self, NM(1273), SITE(95136)); ({ const Value t139222[] = {id_66029}; invoke(t139221, NM(197), SITE(95137), t139222, uint32_t(1)); }); });
return (truthy(({ const Value t139224 = q2_66030; !truthy(t139224) ? t139224 : Value(({ Value t139223 = get(q2_66030, NM(146), SITE(95138)); less(t139223, Value((num(get(self, NM(391), SITE(95139))) - 1.0)), 3); })); })) ? q2_66030 : null);
}
// pick 53379
Value w10482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_66199 = c[0]; 
double r_66200 = ({ Value t139833 = ({ const Value t139830 = self; invoke(t139830, NM(1347), SITE(95834), nullptr, uint32_t(0)); }); (num(t139833) * num(({ const Value t139831 = l_66199; ({ const Value t139832[] = {Value(function(w10483, "", 2, {}, 2)), Value(0.0)}; invoke(t139831, NM(429), SITE(95835), t139832, uint32_t(2)); }); }))); });
for (Walk t139834(l_66199); t139834.next();) { Value e_66203 = t139834.now();
if (((r_66200 = ({ double t139835 = r_66200; (t139835 - num(element(e_66203, 1.0))); })) <= 0.0)) {
return element(e_66203, 0.0);
}
}
return ({ Value t139837; t139837 = ({ const Value t139838 = element(l_66199, 0.0); if (t139838.none()) goto L139836; element(t139838, 0.0); }); L139836: t139837; });
}
// news 53424
Value w10492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_66225 = c[0]; 
(void)({ const Value t139898 = d_66225; set(self, NM(975), t139898, SITE(95885)); t139898; });
if (({ Value t139899 = get(self, NM(3102), SITE(95886)); equal(t139899, Value(G.LIVE2_1820)); })) {
(void)({ const Value t139900 = self; ({ const Value t139901[] = {(truthy(d_66225) ? TX(7302) : TX(3512)), Value((truthy(get(self, NM(1354), SITE(95887))) ? 0.0 : 20.0))}; invoke(t139900, NM(391), SITE(95888), t139901, uint32_t(2)); }); });
}
return undefined;
}
// dry 53878
Value w10520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_66433 = get(self, NM(1250), SITE(96628));
return Value((!truthy(o_66433) || !(((((less(get(o_66433, NM(134), SITE(96629)), Value(0.02), 1) || less(get(o_66433, NM(529), SITE(96630)), Value(0.05), 1)) || less(get(o_66433, NM(1349), SITE(96631)), Value(0.02), 1)) || less(get(o_66433, NM(3099), SITE(96632)), Value(0.02), 1)) || less(get(o_66433, NM(1332), SITE(96633)), Value(0.02), 1)) || less(get(o_66433, NM(1242), SITE(96634)), Value(0.1), 1))));
}
// paint 54068
Value w10539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66465 = c[0]; Value z_66466 = c[1]; Value col_66467 = c[2]; Value t140808 = c[3]; if (t140808.undef()) t140808 = Value(1.0); Value a2_66468 = t140808; 
return ({ const Value t140809 = K2_66465; ({ const Value t140810[] = {({ const Value t140811 = K2_66465; ({ const Value t140812[] = {({ const Value t140813 = K2_66465; ({ const Value t140814[] = {(less(z_66466, Value(52.0), 1) ? z_66466 : Value(0.0)), ({ const Value t140815 = get(K2_66465, NM(192), SITE(96684)); ({ const Value t140816[] = {col_66467}; invoke(t140815, NM(297), SITE(96685), t140816, uint32_t(1)); }); })}; invoke(t140813, NM(313), SITE(96686), t140814, uint32_t(2)); }); }), get(get(K2_66465, NM(192), SITE(96687)), NM(79), SITE(96688)), Value((0.3 * num(get(get(K2_66465, NM(192), SITE(96689)), NM(224), SITE(96690)))))}; invoke(t140811, NM(264), SITE(96691), t140812, uint32_t(3)); }); }), a2_66468}; invoke(t140809, NM(263), SITE(96692), t140810, uint32_t(2)); }); });
}
// tick 54803
Value w10592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66754 = c[0]; Value here3_66755 = c[1]; 
(void)({ const Value t141935 = ({ Value t141934 = ({ const Value t141931 = get(self, NM(1865), SITE(97538)); truthy(t141931) ? t141931 : Value(0.0); }); add(t141934, Value((num(dt_66754) * num(({ const Value t141932[] = {Value(0.45), Value(1.35), ({ const Value t141933[] = {get(here3_66755, NM(134), SITE(97539)), Value(0.1), Value(0.85)}; call(G.ease_263, undefined, t141933, uint32_t(3)); })}; call(G.mix3_261, undefined, t141932, uint32_t(3)); }))))); }); set(self, NM(1865), t141935, SITE(97540)); t141935; });
return undefined;
}
// clamp8 55933
Value w10676(const Call& c) { (void)c;     Value x_67774 = c[0]; Value t143772 = c[1]; if (t143772.undef()) t143772 = Value(0.0); Value a2_67775 = t143772; Value t143773 = c[2]; if (t143773.undef()) t143773 = Value(1.0); Value b_67776 = t143773; 
return (less(x_67774, a2_67775, 0) ? a2_67775 : (less(x_67774, b_67776, 1) ? b_67776 : x_67774));
}
// function 59196
Value w10931(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_68820 = c.fn->held_()[0];  Value p_68821 = c[0]; 
return ({ Obj* t146130 = object(2); copyInto(t146130, p_68821); t146130->put(NM(353), add(view10_68820, ({ const Value t146131[] = {Value((num(get(p_68821, NM(353), SITE(100535))) - num(view10_68820)))}; call(G.squeeze_2073, undefined, t146131, uint32_t(1)); }))); Value{t146130}; });
}
// function 60064
Value w10992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_69159 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_69160 = restArgs(c, 0); 
return ({ Arr* t146771 = array(3); t146771->push(i_69159->v); t146771->push(Value((670.0 + (less(get(self, NM(78), SITE(100951)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t146771, q2_69160); const Value t146771r = call(G.hash_264, undefined, t146771->a, uint32_t(t146771->n)); keep(t146771); t146771r; });
}
// drums 60544
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69512 = c[0]; Value a2_69513 = c[1]; Value b_69514 = c[2]; 
{ double X_69515 = (std::ceil((num(a2_69513) / 6.0)) * 6.0);
for (; less(Value(X_69515), b_69514, 0); (void)(X_69515 = (X_69515 + 6.0))) {
{
bool w_69516 = less(({ const Value t147531[] = {Value(80.0), Value(X_69515), add(get(K2_69512, NM(78), SITE(101284)), Value(2.0))}; call(G.hash_264, undefined, t147531, uint32_t(3)); }), Value(0.5), 0);
for (Walk t147532(listed({listed({Value(0.0), Value(0.3), (w_69516 ? get(G.C2_2107, NM(358), SITE(101285)) : get(G.C2_2107, NM(2441), SITE(101286)))}), listed({Value(0.3), Value(0.6), (w_69516 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_2107, NM(358), SITE(101287)))}), listed({Value(0.6), Value(0.88), (w_69516 ? get(G.C2_2107, NM(358), SITE(101288)) : get(G.C2_2107, NM(2441), SITE(101289)))})})); t147532.next();) { const Value t147533 = listOf(t147532.now()); Value y02_69517 = element(t147533, 0.0); Value y12_69518 = element(t147533, 1.0); Value c2_69519 = element(t147533, 2.0);
(void)({ const Value t147534 = K2_69512; ({ const Value t147535[] = {Value(X_69515), Value((X_69515 + 0.58)), Value(0.05), Value(0.63), y02_69517, y12_69518, ({ const Value t147536[] = {c2_69519, Value(0.95)}; call(G.dim_2106, undefined, t147536, uint32_t(2)); })}; invoke(t147534, NM(113), SITE(101290), t147535, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// bags 60607
Value w11049(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value a2_69525 = c.fn->held_()[1]; const Value b_69526 = c.fn->held_()[2]; const Value g_69527 = c.fn->held_()[3]; const Value S37_69530 = c.fn->held_()[4];  Value A3_69596 = c[0]; Value B13_69597 = c[1]; 
return f11038(A3_69596, B13_69597, 0.66, Value(function(w11050, "", 3, {K2_69524}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// function 60607
Value w11050(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69524 = c.fn->held_()[0];  Value X_69598 = c[0]; Value i_69599 = c[1]; Value h4_69600 = c[2]; 
double n3_69601 = (3.0 + double(less(({ const Value t147635[] = {Value(8.0)}; call(h4_69600, undefined, t147635, uint32_t(1)); }), Value(0.45), 0)));
{ double e_69602 = 0.0;
for (; (e_69602 < n3_69601); (e_69602 = (e_69602 + 1.0))) {
{
Value c2_69603 = ({ const Value t147637[] = {(less(({ const Value t147638[] = {Value(e_69602)}; call(h4_69600, undefined, t147638, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t147639[] = {Value(e_69602), Value(1.0)}; call(h4_69600, undefined, t147639, uint32_t(2)); })))))}; call(G.dim_2106, undefined, t147637, uint32_t(2)); }); double q2_69604 = (double(i32(e_69602) & i32(1.0)) * 0.33); double k_69605 = (0.1 * num(({ const Value t147640[] = {Value(e_69602), Value(2.0)}; call(h4_69600, undefined, t147640, uint32_t(2)); }))); double y_69606 = (e_69602 * 0.2);
if (!truthy(get(K2_69524, NM(1428), SITE(101322)))) {
{
(void)({ const Value t147641 = K2_69524; ({ const Value t147642[] = {listed({listed({add(add(X_69598, Value(q2_69604)), Value(0.04)), Value(y_69606), Value((0.03 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.62)), Value(y_69606), Value((0.03 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.6)), Value((y_69606 + 0.19)), Value((0.03 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.06)), Value((y_69606 + 0.19)), Value((0.03 + k_69605))})}), ({ const Value t147643[] = {c2_69603, Value((0.8 + (0.16 * num(({ const Value t147644[] = {Value(e_69602), Value(3.0)}; call(h4_69600, undefined, t147644, uint32_t(2)); })))))}; call(G.dim_2106, undefined, t147643, uint32_t(2)); })}; invoke(t147641, NM(838), SITE(101323), t147642, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t147645 = K2_69524; ({ const Value t147646[] = {listed({listed({add(add(X_69598, Value(q2_69604)), Value(0.05)), Value(y_69606), Value((0.04 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.6)), Value(y_69606), Value((0.04 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.66)), Value((y_69606 + 0.12)), Value((0.02 + k_69605))}), listed({add(X_69598, Value(q2_69604)), Value((y_69606 + 0.12)), Value((0.02 + k_69605))})}), ({ const Value t147647[] = {c2_69603, Value(0.8)}; call(G.dim_2106, undefined, t147647, uint32_t(2)); })}; invoke(t147645, NM(838), SITE(101324), t147646, uint32_t(2)); }); });
(void)({ const Value t147648 = K2_69524; ({ const Value t147649[] = {listed({listed({add(X_69598, Value(q2_69604)), Value((y_69606 + 0.12)), Value((0.02 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.66)), Value((y_69606 + 0.12)), Value((0.02 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.58)), Value((y_69606 + 0.21)), Value((0.16 + k_69605))}), listed({add(add(X_69598, Value(q2_69604)), Value(0.08)), Value((y_69606 + 0.21)), Value((0.16 + k_69605))})}), c2_69603}; invoke(t147648, NM(838), SITE(101325), t147649, uint32_t(2)); }); });
(void)({ const Value t147650 = K2_69524; ({ const Value t147651[] = {add(X_69598, Value(q2_69604)), Value((0.03 + k_69605)), Value((0.5 + k_69605)), Value(y_69606), Value((y_69606 + 0.2)), ({ const Value t147652[] = {c2_69603, Value(0.7)}; call(G.dim_2106, undefined, t147652, uint32_t(2)); })}; invoke(t147650, NM(115), SITE(101326), t147651, uint32_t(6)); }); });
if ((e_69602 == (n3_69601 - 1.0))) {
(void)({ const Value t147653 = K2_69524; ({ const Value t147654[] = {add(add(X_69598, Value(q2_69604)), Value(0.06)), add(add(X_69598, Value(q2_69604)), Value(0.6)), Value((0.14 + k_69605)), Value((0.5 + k_69605)), Value((y_69606 + 0.21)), Value((y_69606 + 0.19)), ({ const Value t147655[] = {c2_69603, Value(1.08)}; call(G.dim_2106, undefined, t147655, uint32_t(2)); })}; invoke(t147653, NM(462), SITE(101327), t147654, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 61265
Value w11101(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69815 = c.fn->held_()[0];  Value a2_69879 = c[0]; 
(void)({ const Value t148758 = K2_69815; ({ const Value t148759[] = {add(a2_69879, Value(1.6)), Value(5.0)}; invoke(t148758, NM(54), SITE(101878), t148759, uint32_t(2)); }); });
(void)({ const Value t148760 = K2_69815; ({ const Value t148761[] = {add(a2_69879, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_2107, NM(3181), SITE(101879)), Value(0.75)}; invoke(t148760, NM(621), SITE(101880), t148761, uint32_t(6)); }); });
(void)({ const Value t148762 = K2_69815; ({ const Value t148763[] = {add(a2_69879, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t148764[] = {get(G.C2_2107, NM(3181), SITE(101881)), Value(1.05)}; call(G.dim_2106, undefined, t148764, uint32_t(2)); }), Value(0.9)}; invoke(t148762, NM(621), SITE(101882), t148763, uint32_t(6)); }); });
return undefined;
}
// shore 62499
Value w11136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70113 = c[0]; Value z_70114 = c[1]; Value h4_70115 = c[2]; 
Value w_70116 = get(self, NM(4), SITE(102195));
if ((({ Value t149324 = get(self, NM(1203), SITE(102196)); equal(t149324, ({ 0.0; undefined; })); }) || (std::fabs((num(X_70113) - num(get(self, NM(1203), SITE(102197))))) > 2000.0))) {
{
(void)({ const Value t149325 = X_70113; set(self, NM(1203), t149325, SITE(102198)); t149325; });
Value l_70117 = ({ const Value t149326 = w_70116; ({ const Value t149327[] = {Value((num(X_70113) - 5200.0)), add(X_70113, Value(5200.0)), TX(204)}; invoke(t149326, NM(75), SITE(102199), t149327, uint32_t(3)); }); });
(void)({ const Value t149330 = ({ const Value t149328 = l_70117; ({ const Value t149329[] = {Value(function(w11137, "", 1, {}, 2))}; invoke(t149328, NM(53), SITE(102200), t149329, uint32_t(1)); }); }); set(self, NM(1681), t149330, SITE(102201)); t149330; });
(void)({ const Value t149333 = ({ const Value t149331 = l_70117; ({ const Value t149332[] = {Value(function(w11138, "", 1, {}, 2))}; invoke(t149331, NM(53), SITE(102202), t149332, uint32_t(1)); }); }); set(self, NM(199), t149333, SITE(102203)); t149333; });
}
}
if (truthy(({ const bool t149334 = less(z_70114, Value(620.0), 0); !t149334 ? Value(t149334) : get(get(w_70116, NM(79), SITE(102204)), NM(1025), SITE(102205)); }))) {
for (Walk t149335(get(self, NM(1681), SITE(102206))); t149335.next();) { Value i_70120 = t149335.now();
{
double q2_70121 = (1.0 - num(({ const Value t149336[] = {Value(std::fabs((num(X_70113) - num(get(i_70120, NM(78), SITE(102207)))))), Value(330.0), Value(760.0)}; call(G.ease_263, undefined, t149336, uint32_t(3)); })));
if ((q2_70121 > 0.0)) {
(void)(h4_70115 = ({ const Value t149337[] = {h4_70115, Value(({ Value t149341 = h4_70115; Jmin(num(t149341), ({ double t149340 = (num(({ const Value t149338 = w_70116; ({ const Value t149339[] = {get(i_70120, NM(78), SITE(102208))}; invoke(t149338, NM(42), SITE(102209), t149339, uint32_t(1)); }); })) - 2.2); (t149340 - (num(z_70114) * 0.0155)); })); })), Value(q2_70121)}; call(G.mix3_261, undefined, t149337, uint32_t(3)); }));
}
}
}
}
return h4_70115;
}
// spiky 62799
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value x_70331 = c[0]; Value y_70332 = c[1]; Value r_70333 = c[2]; Value s2_70334 = c[3]; Value t149764 = c[4]; if (t149764.undef()) t149764 = Value(9.0); Value n3_70335 = t149764; 
Value l_70336 = Value(array());
{ double i_70337 = 0.0;
for (; ({ double t149766 = i_70337; (t149766 < (num(n3_70335) * 2.0)); }); (i_70337 = (i_70337 + 1.0))) {
{
double a2_70338 = ((i_70337 / num(n3_70335)) * M_PI); double q2_70339 = (truthy(double(i32(i_70337) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t149767[] = {s2_70334, Value(i_70337)}; call(G.hash_264, undefined, t149767, uint32_t(2)); })))));
(void)({ const Value t149768 = l_70336; ({ const Value t149769[] = {listed({add(x_70331, Value(((std::cos(a2_70338) * num(r_70333)) * q2_70339))), add(y_70332, Value(((std::sin(a2_70338) * num(r_70333)) * q2_70339)))})}; invoke(t149768, NM(2), SITE(102495), t149769, uint32_t(1)); }); });
}
} }
return l_70336;
}
// penstock 68165
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70839 = c[0]; Value i_70840 = c[1]; Value T6_70841 = c[2]; 
Value g_70842 = ({ const Value t151029 = K2_70839; ({ const Value t151030[] = {Value(0.45), get(T6_70841, NM(265), SITE(103197))}; invoke(t151029, NM(34), SITE(103198), t151030, uint32_t(2)); }); }); Value P15_70843 = f139(K2_70839, T6_70841, made(SHAPE(1428), {g_70842, Value((less(({ const Value t151031 = T6_70841; ({ const Value t151032[] = {Value(1.0)}; invoke(t151031, NM(158), SITE(103199), t151032, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_70844 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_70845 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R5_70846 = ({ const Value t151035 = get(({ Value t151033 = get(K2_70839, NM(400), SITE(103200)); element(t151033, get(K2_70839, NM(401), SITE(103201))); }), NM(3099), SITE(103202)); truthy(t151035) ? t151035 : get(({ Value t151034 = get(K2_70839, NM(400), SITE(103203)); element(t151034, get(K2_70839, NM(403), SITE(103204))); }), NM(3099), SITE(103205)); });
(void)({ const Value t151036 = ups_70844; ({ const Value t151037[] = {Value(function(w11241, "", 2, {hill2_70845, i_70840, ups_70844}, 2))}; invoke(t151036, NM(21), SITE(103206), t151037, uint32_t(1)); }); });
(void)({ const Value t151038 = P15_70843; ({ const Value t151039[] = {hill2_70845, ({ const Value t151040[] = {K2_70839, get(i_70840, NM(139), SITE(103207)), (truthy(R5_70846) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__696, undefined, t151040, uint32_t(4)); })}; invoke(t151038, NM(275), SITE(103208), t151039, uint32_t(2)); }); });
(void)({ const Value t151041 = P15_70843; ({ const Value t151042[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t151041, NM(280), SITE(103209), t151042, uint32_t(2)); }); });
(void)({ const Value t151043 = P15_70843; ({ const Value t151044[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t151043, NM(280), SITE(103210), t151044, uint32_t(2)); }); });
if (!truthy(R5_70846)) {
{ double e_70852 = 0.0;
for (; (e_70852 < 26.0); (e_70852 = (e_70852 + 1.0))) {
{
Value u_70853 = ({ const Value t151046[] = {get(i_70840, NM(137), SITE(103211)), Value((80.0 + e_70852))}; call(G.hash_264, undefined, t151046, uint32_t(2)); }); double a2_70854 = (40.0 + (620.0 * num(u_70853))); double b_70855 = (((((a2_70854 < 236.0) ? ((a2_70854 - 10.0) * 0.6) : ((a2_70854 > 450.0) ? (150.0 - ((a2_70854 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t151047[] = {get(i_70840, NM(137), SITE(103212)), Value((110.0 + e_70852))}; call(G.hash_264, undefined, t151047, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_70854 > (130.0 - (b_70855 * 0.2))) || (b_70855 < ((a2_70854 * 0.55) - 14.0)))) {
(void)({ const Value t151048 = P15_70843; ({ const Value t151049[] = {Value(a2_70854), Value(b_70855), Value((15.0 + (7.0 * num(({ const Value t151050[] = {get(i_70840, NM(137), SITE(103213)), Value((140.0 + e_70852))}; call(G.hash_264, undefined, t151050, uint32_t(2)); }))))), TX(119), Value(e_70852)}; invoke(t151048, NM(291), SITE(103214), t151049, uint32_t(5)); }); });
}
}
} }
}
for (Walk t151051(listed({Value(0.0), Value(7.0)})); t151051.next();) { Value d_70856 = t151051.now();
{
(void)({ const Value t151052 = P15_70843; ({ const Value t151053[] = {listed({listed({listed({d_70856, Value(8.0)}), listed({add(Value(34.0), d_70856), Value(44.0)}), listed({add(Value(60.0), d_70856), Value(92.0)}), listed({add(Value(106.0), d_70856), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_70843, NM(265), SITE(103215))))))}; invoke(t151052, NM(276), SITE(103216), t151053, uint32_t(3)); }); });
(void)({ const Value t151054 = P15_70843; ({ const Value t151055[] = {listed({listed({listed({Value((num(d_70856) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_70856), Value(44.0)}), listed({add(Value(59.0), d_70856), Value(92.0)}), listed({add(Value(105.0), d_70856), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t151054, NM(276), SITE(103217), t151055, uint32_t(3)); }); });
}
}
for (Walk t151056(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t151056.next();) { const Value t151057 = listOf(t151056.now()); Value a2_70857 = element(t151057, 0.0); Value b_70858 = element(t151057, 1.0);
(void)({ const Value t151058 = P15_70843; ({ const Value t151059[] = {Value((num(a2_70857) - 3.0)), Value((num(b_70858) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t151058, NM(113), SITE(103218), t151059, uint32_t(5)); }); });
}
(void)({ const Value t151060 = P15_70843; ({ const Value t151061[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t151060, NM(113), SITE(103219), t151061, uint32_t(5)); }); });
(void)({ const Value t151062 = P15_70843; ({ const Value t151063[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t151062, NM(96), SITE(103220), t151063, uint32_t(8)); }); });
(void)({ const Value t151064 = P15_70843; ({ const Value t151065[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_70840, NM(137), SITE(103221)), made(SHAPE(497), {Value(1.0), Value(0.7)})}; invoke(t151064, NM(284), SITE(103222), t151065, uint32_t(10)); }); });
(void)({ const Value t151066 = P15_70843; ({ const Value t151067[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t151066, NM(113), SITE(103223), t151067, uint32_t(5)); }); });
(void)({ const Value t151068 = P15_70843; ({ const Value t151069[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_70843, NM(269), SITE(103224)), Value(1.0)}; invoke(t151068, NM(276), SITE(103225), t151069, uint32_t(3)); }); });
return undefined;
}
// matAt2 68498
Value w11264(const Call& c) { (void)c;     Value K2_71039 = c[0]; Value z_71040 = c[1]; 
const Value t151625 = K2_71039; needObject(t151625); Value css12_71041 = get(t151625, NM(263), SITE(103584)); Value mixc17_71042 = get(t151625, NM(264), SITE(103585)); Value L5_71043 = get(t151625, NM(192), SITE(103586)); double dark5_71044 = (0.5 * (1.0 - num(get(L5_71043, NM(293), SITE(103587))))); Value mat5_71045 = Value(function(w11265, "mat5", 1, {css12_71041, mixc17_71042, K2_71039, z_71040, L5_71043, Value(dark5_71044)}, 2));
(void)({ const Value t151626 = Value(function(w11266, "", 1, {K2_71039, mat5_71045, css12_71041, mixc17_71042, z_71040, L5_71043, Value(dark5_71044)}, 2)); set(mat5_71045, NM(292), t151626, SITE(103588)); t151626; });
return mat5_71045;
}
// snowy 68504
Value w11269(const Call& c) { (void)c;     Value K2_71054 = c[0]; 
return Value(less(get(K2_71054, NM(358), SITE(103608)), Value(0.4), 1));
}
// over6 68526
Value w11276(const Call& c) { (void)c;     Value first4_71079 = c[0]; 
return Value(function(w11277, "", 9, {first4_71079}, 2));
}
// X 68536
Value f11282(Value z_71101, Value i_71097, double dir_71098) { 
return ({ Value t151699 = get(i_71097, NM(78), SITE(103656)); add(t151699, Value(((dir_71098 * (num(z_71101) - 50.0)) * 0.22))); });
}
Value w11282(const Call& c) { (void)c; const Value i_71097 = c.fn->held_()[0]; const double dir_71098 = num(c.fn->held_()[1]); return Value(f11282(c[0], i_71097, dir_71098)); }
// hex4 68629
Value w11293(const Call& c) { (void)c;     Value s2_71162 = c[0]; 
return ({ const Value t151894 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t151895[] = {Value(function(w11294, "", 1, {s2_71162}, 2))}; invoke(t151894, NM(16), SITE(103769), t151895, uint32_t(1)); }); });
}
// function 68905
Value w11325(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_71285 = c.fn->held_()[0]; const Value soft9_71288 = c.fn->held_()[1]; const Value low9_71286 = c.fn->held_()[2]; const Value more8_71287 = c.fn->held_()[3];  Value X_71289 = c[0]; Value z_71290 = c[1]; Value base11_71291 = c[2]; Value k_71292 = c[3]; Value sd_71293 = c[4]; Value w_71294 = c[5]; 
Value B13_71295 = ({ const Value t152271[] = {w_71294, X_71289}; call(G.shoreAt_2286, undefined, t152271, uint32_t(2)); }); double R5_71296 = (0.5 + (0.5 * num(({ const Value t152272[] = {sd_71293, add(Value(1430.0), k_71292), Value((num(X_71289) / ((num(z_71290) * 0.9) + 400.0)))}; call(G.noise_265, undefined, t152272, uint32_t(3)); })))); Value q2_71297 = ({ const Value t152273[] = {sd_71293, add(Value(1440.0), k_71292), Value((num(X_71289) / ((num(z_71290) * 0.16) + 80.0)))}; call(G.noise_265, undefined, t152273, uint32_t(3)); });
if (less(z_71290, Value(62.0), 0)) {
return Value(({ Value t152275 = add(V5_71285, Value(1.6)); Jmax(num(t152275), ({ double t152274 = (num(base11_71291) - 1.4); (t152274 + (0.3 * num(q2_71297))); })); }));
}
if (less(z_71290, Value(78.0), 0)) {
return Value((less(B13_71295, Value(90.0), 0) ? ({ Value t152276 = add(V5_71285, Value(1.4)); Jmax(num(t152276), (num(base11_71291) - 2.0)); }) : ({ Value t152277 = add(V5_71285, Value(0.9)); Jmax(num(t152277), (num(base11_71291) - 3.4)); })));
}
double L5_71299 = (200.0 * num(({ const Value t152278[] = {z_71290, Value(78.0), Value(110.0)}; call(G.ease_263, undefined, t152278, uint32_t(3)); })));
Value y_71300 = f11326(B13_71295, base11_71291, V5_71285, z_71290, soft9_71288, low9_71286, more8_71287, R5_71296);
if ((L5_71299 > 20.0)) {
{
Value b0_71302 = ({ const Value t152279[] = {w_71294, Value((num(X_71289) - L5_71299))}; call(G.shoreAt_2286, undefined, t152279, uint32_t(2)); }); Value b1_71303 = ({ const Value t152280[] = {w_71294, add(X_71289, Value(L5_71299))}; call(G.shoreAt_2286, undefined, t152280, uint32_t(2)); });
if ((std::fabs((num(b1_71303) - num(b0_71302))) > 60.0)) {
{
(void)(y_71300 = ({ double t152282 = (num(({ Value t152281 = f11326(b0_71302, base11_71291, V5_71285, z_71290, soft9_71288, low9_71286, more8_71287, R5_71296); add(t152281, f11326(b1_71303, base11_71291, V5_71285, z_71290, soft9_71288, low9_71286, more8_71287, R5_71296)); })) / 2.0); add(Value(t152282), y_71300); }));
for (Walk t152283(listed({Value(0.25), Value(0.5), Value(0.75)})); t152283.next();) { Value e_71304 = t152283.now();
(void)(y_71300 = ({ Value t152287 = y_71300; add(t152287, ({ Value t152286 = f11326(({ const Value t152284[] = {w_71294, Value((num(X_71289) - (L5_71299 * num(e_71304))))}; call(G.shoreAt_2286, undefined, t152284, uint32_t(2)); }), base11_71291, V5_71285, z_71290, soft9_71288, low9_71286, more8_71287, R5_71296); add(t152286, f11326(({ const Value t152285[] = {w_71294, add(X_71289, Value((L5_71299 * num(e_71304))))}; call(G.shoreAt_2286, undefined, t152285, uint32_t(2)); }), base11_71291, V5_71285, z_71290, soft9_71288, low9_71286, more8_71287, R5_71296)); })); }));
}
(void)(y_71300 = Value((num(y_71300) / 8.0)));
}
}
}
}
return ({ const Value t152288[] = {Value((num(V5_71285) - 3.0)), ({ Value t152289 = y_71300; add(t152289, Value(((2.0 + (num(z_71290) * 0.003)) * num(q2_71297)))); }), ({ const Value t152290[] = {Value((num(z_71290) - num(B13_71295))), Value(((-12.0) - (num(z_71290) * 0.05))), Value((8.0 + (num(z_71290) * 0.05)))}; call(G.ease_263, undefined, t152290, uint32_t(3)); })}; call(G.mix3_261, undefined, t152288, uint32_t(3)); });
}
// function 68950
Value w11335(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71346 = c.fn->held_()[0];  Value K2_71347 = c[0]; Value l_71348 = c[1]; Value T6_71349 = c[2]; 
for (Walk t152337(l_71348); t152337.next();) { Value p_71350 = t152337.now();
{
Value P15_71351 = ({ const Value t152338 = global(NM(51), SITE(104006)); ({ const Value t152339[] = {f139(K2_71347, made(SHAPE(38), {get(p_71350, NM(7), SITE(104007)), get(p_71350, NM(8), SITE(104008)), get(T6_71349, NM(265), SITE(104009)), ({ const Value t152340[] = {K2_71347, get(T6_71349, NM(139), SITE(104010))}; call(G.near23_2290, undefined, t152340, uint32_t(2)); }), get(T6_71349, NM(269), SITE(104011)), get(T6_71349, NM(158), SITE(104012))}), undefined), made(SHAPE(494), {K2_71347})}; invoke(t152338, NM(470), SITE(104013), t152339, uint32_t(2)); }); });
(void)({ const Value t152341[] = {P15_71351, p_71350, T6_71349}; call(f3_71346, undefined, t152341, uint32_t(3)); });
}
}
return undefined;
}
// cowfight 69805
Value w11428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71733 = c[0]; Value q2_71734 = c[1]; Value T6_71735 = c[2]; 
if (!truthy(({ const Value t153077[] = {K2_71733}; call(G.out4_2323, undefined, t153077, uint32_t(1)); }))) {
return undefined;
}
Value P15_71736 = f139(K2_71733, T6_71735, undefined); double u_71737 = (0.5 * std::sin((num(get(K2_71733, NM(154), SITE(104502))) * 0.5)));
(void)({ const Value t153078 = K2_71733; ({ const Value t153079[] = {TX(809), Value(((num(get(q2_71734, NM(78), SITE(104503))) - 1.2) + u_71737)), get(q2_71734, NM(139), SITE(104504)), made(SHAPE(472), {Value(1.0), Value((num(get(K2_71733, NM(154), SITE(104505))) * 0.8)), TX(7784), get(K2_71733, NM(154), SITE(104506))})}; invoke(t153078, NM(1114), SITE(104507), t153079, uint32_t(4)); }); });
(void)({ const Value t153080 = K2_71733; ({ const Value t153081[] = {TX(809), add(add(get(q2_71734, NM(78), SITE(104508)), Value(1.9)), Value(u_71737)), get(q2_71734, NM(139), SITE(104509)), made(SHAPE(472), {Value((-1.0)), Value((num(get(K2_71733, NM(154), SITE(104510))) * 0.8)), TX(7785), get(K2_71733, NM(154), SITE(104511))})}; invoke(t153080, NM(1114), SITE(104512), t153081, uint32_t(4)); }); });
(void)({ const Value t153082 = P15_71736; ({ const Value t153083[] = {({ Arr* t153084 = array(3); t153084->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t153084->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t153084, ({ const Value t153085 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t153086[] = {Value(function(w11429, "", 1, {}, 2))}; invoke(t153085, NM(16), SITE(104513), t153086, uint32_t(1)); }); })); Value{t153084}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t153082, NM(276), SITE(104514), t153083, uint32_t(3)); }); });
{ double e_71739 = 0.0;
for (; (e_71739 < 10.0); (e_71739 = (e_71739 + 1.0))) {
(void)({ const Value t153088[] = {K2_71733, q2_71734, Value(((e_71739 < 5.0) ? ((-10.4) + (e_71739 * 1.1)) : (1.0 + (e_71739 * 1.05)))), made(SHAPE(1814), {Value(((e_71739 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_71739, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7786)}), Value(e_71739)}; call(G.one3_2326, undefined, t153088, uint32_t(5)); });
} }
return undefined;
}
// cold 70022
Value w11452(const Call& c) { (void)c;     Value e_71861 = c[0]; 
return Value(less(get(e_71861, NM(358), SITE(104697)), Value(0.5), 1));
}
// drivein 71448
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72394 = c[0]; Value i_72395 = c[1]; Value T6_72396 = c[2]; 
const Value t154779 = T6_72396; needObject(t154779); Value r_72397 = get(t154779, NM(158), SITE(105469)); const Value t154780 = K2_72394; needObject(t154780); Value c2_72398 = get(t154780, NM(160), SITE(105470)); Value css12_72399 = get(t154780, NM(263), SITE(105471)); Value L5_72400 = get(t154780, NM(192), SITE(105472)); Value time_72401 = get(t154780, NM(154), SITE(105473)); Value P15_72402 = ({ const Value t154781[] = {K2_72394, get(T6_72396, NM(114), SITE(105474)), add(get(T6_72396, NM(8), SITE(105475)), Value(1.0)), get(T6_72396, NM(265), SITE(105476)), get(T6_72396, NM(49), SITE(105477))}; call(G.pen4_2359, undefined, t154781, uint32_t(5)); }); double W9_72403 = 24.0; double H6_72404 = 11.0; double b_72405 = 5.0; double on13_72406 = ({ Value t154783 = ({ const Value t154782[] = {get(L5_72400, NM(224), SITE(105478)), Value(0.5), Value(0.8)}; call(G.ease_263, undefined, t154782, uint32_t(3)); }); (num(t154783) * (less(get(get(K2_72394, NM(151), SITE(105479)), NM(134), SITE(105480)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t154784 = 0.9; set(c2_72398, NM(183), Value(t154784), SITE(105481)); t154784; });
(void)({ const Value t154785 = P15_72402; ({ const Value t154786[] = {({ const Value t154789 = ({ const Value t154787 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t154788[] = {Value(function(w11562, "", 1, {Value(b_72405)}, 2))}; invoke(t154787, NM(16), SITE(105482), t154788, uint32_t(1)); }); }); ({ const Value t154790[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_72405)})}), listed({listed({Value(5.0), Value(b_72405)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t154789, NM(413), SITE(105483), t154790, uint32_t(1)); }); }), get(T6_72396, NM(49), SITE(105484)), Value(1.0)}; invoke(t154785, NM(276), SITE(105485), t154786, uint32_t(3)); }); });
(void)({ const Value t154791 = P15_72402; ({ const Value t154792[] = {Value(((-W9_72403) / 2.0)), Value(b_72405), Value(W9_72403), Value(H6_72404), (truthy(on13_72406) ? ({ const Value t154793[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_72399, undefined, t154793, uint32_t(1)); }) : ({ const Value t154794 = T6_72396; ({ const Value t154795[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t154794, NM(270), SITE(105486), t154795, uint32_t(1)); }); }))}; invoke(t154791, NM(113), SITE(105487), t154792, uint32_t(5)); }); });
if ((on13_72406 > 0.05)) {
{
(void)({ const Value t154796 = c2_72398; invoke(t154796, NM(35), SITE(105488), nullptr, uint32_t(0)); });
(void)({ const Value t154797 = c2_72398; invoke(t154797, NM(180), SITE(105489), nullptr, uint32_t(0)); });
(void)({ const Value t154798 = c2_72398; ({ const Value t154799[] = {add(({ const Value t154800 = P15_72402; ({ const Value t154801[] = {Value(((-W9_72403) / 2.0))}; invoke(t154800, NM(114), SITE(105490), t154801, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t154802 = P15_72402; ({ const Value t154803[] = {Value((b_72405 + H6_72404))}; invoke(t154802, NM(271), SITE(105491), t154803, uint32_t(1)); }); }), Value(1.0)), Value(((W9_72403 * num(get(T6_72396, NM(265), SITE(105492)))) - 2.0)), Value(((H6_72404 * num(get(T6_72396, NM(265), SITE(105493)))) - 2.0))}; invoke(t154798, NM(245), SITE(105494), t154799, uint32_t(4)); }); });
(void)({ const Value t154804 = c2_72398; invoke(t154804, NM(317), SITE(105495), nullptr, uint32_t(0)); });
Value n3_72408 = ({ double t154805 = std::floor((num(time_72401) / 7.0)); add(Value(t154805), get(i_72395, NM(137), SITE(105496))); }); double k_72409 = Jmod(num(n3_72408), 4.0); double u_72410 = Jmod((num(time_72401) / 7.0), 1.0); Value g_72411 = ({ const Value t154806 = c2_72398; ({ const Value t154807[] = {Value(0.0), ({ const Value t154808 = P15_72402; ({ const Value t154809[] = {Value((b_72405 + H6_72404))}; invoke(t154808, NM(271), SITE(105497), t154809, uint32_t(1)); }); }), Value(0.0), ({ const Value t154810 = P15_72402; ({ const Value t154811[] = {Value(b_72405)}; invoke(t154810, NM(271), SITE(105498), t154811, uint32_t(1)); }); })}; invoke(t154806, NM(295), SITE(105499), t154807, uint32_t(4)); }); }); Value col_72412 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_72409);
(void)({ const Value t154812 = g_72411; ({ const Value t154813[] = {Value(0.0), ({ const Value t154814[] = {element(col_72412, 0.0), Value(on13_72406)}; call(css12_72399, undefined, t154814, uint32_t(2)); })}; invoke(t154812, NM(45), SITE(105500), t154813, uint32_t(2)); }); });
(void)({ const Value t154815 = g_72411; ({ const Value t154816[] = {Value(1.0), ({ const Value t154817[] = {element(col_72412, 1.0), Value(on13_72406)}; call(css12_72399, undefined, t154817, uint32_t(2)); })}; invoke(t154815, NM(45), SITE(105501), t154816, uint32_t(2)); }); });
(void)({ const Value t154818 = g_72411; set(c2_72398, NM(27), t154818, SITE(105502)); t154818; });
(void)({ const Value t154819 = c2_72398; ({ const Value t154820[] = {({ const Value t154821 = P15_72402; ({ const Value t154822[] = {Value((-12.0))}; invoke(t154821, NM(114), SITE(105503), t154822, uint32_t(1)); }); }), ({ const Value t154823 = P15_72402; ({ const Value t154824[] = {Value((b_72405 + H6_72404))}; invoke(t154823, NM(271), SITE(105504), t154824, uint32_t(1)); }); }), Value((W9_72403 * num(get(T6_72396, NM(265), SITE(105505))))), Value((H6_72404 * num(get(T6_72396, NM(265), SITE(105506)))))}; invoke(t154819, NM(46), SITE(105507), t154820, uint32_t(4)); }); });
Value B13_72413 = ({ const Value t154825[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_72399, undefined, t154825, uint32_t(2)); });
if ((k_72409 == 0.0)) {
{
(void)({ const Value t154826 = P15_72402; ({ const Value t154827[] = {listed({listed({Value((-12.0)), Value(b_72405)}), listed({Value((-12.0)), Value((b_72405 + 3.0))}), listed({Value((-6.0)), Value((b_72405 + 5.5))}), listed({Value((-3.0)), Value((b_72405 + 3.0))}), listed({Value(2.0), Value((b_72405 + 6.4))}), listed({Value(6.0), Value((b_72405 + 3.0))}), listed({Value(12.0), Value((b_72405 + 4.4))}), listed({Value(12.0), Value(b_72405)})}), B13_72413, Value(false)}; invoke(t154826, NM(275), SITE(105508), t154827, uint32_t(3)); }); });
(void)({ const Value t154828 = P15_72402; ({ const Value t154829[] = {Value(4.0), Value((b_72405 + 8.0)), Value(1.2), ({ const Value t154830[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_72406)}; call(css12_72399, undefined, t154830, uint32_t(2)); })}; invoke(t154828, NM(262), SITE(105509), t154829, uint32_t(4)); }); });
}
} else {
if ((k_72409 == 1.0)) {
{
(void)({ const Value t154831 = P15_72402; ({ const Value t154832[] = {Value(((-3.4) + u_72410)), Value((b_72405 + 6.0)), Value(1.7), B13_72413}; invoke(t154831, NM(262), SITE(105510), t154832, uint32_t(4)); }); });
(void)({ const Value t154833 = P15_72402; ({ const Value t154834[] = {Value((2.6 - u_72410)), Value((b_72405 + 5.6)), Value(1.6), B13_72413}; invoke(t154833, NM(262), SITE(105511), t154834, uint32_t(4)); }); });
(void)({ const Value t154835 = P15_72402; ({ const Value t154836[] = {listed({listed({Value(((-6.0) + u_72410)), Value(b_72405)}), listed({Value(((-5.0) + u_72410)), Value((b_72405 + 4.4))}), listed({Value(((-1.6) + u_72410)), Value((b_72405 + 4.4))}), listed({Value(((-1.0) + u_72410)), Value(b_72405)})}), B13_72413, Value(false)}; invoke(t154835, NM(275), SITE(105512), t154836, uint32_t(3)); }); });
(void)({ const Value t154837 = P15_72402; ({ const Value t154838[] = {listed({listed({Value((0.6 - u_72410)), Value(b_72405)}), listed({Value((1.2 - u_72410)), Value((b_72405 + 4.0))}), listed({Value((4.4 - u_72410)), Value((b_72405 + 4.0))}), listed({Value((5.4 - u_72410)), Value(b_72405)})}), B13_72413, Value(false)}; invoke(t154837, NM(275), SITE(105513), t154838, uint32_t(3)); }); });
}
} else {
if ((k_72409 == 2.0)) {
{
(void)({ const Value t154839 = B13_72413; set(c2_72398, NM(27), t154839, SITE(105514)); t154839; });
(void)({ const Value t154840 = c2_72398; ({ const Value t154841[] = {({ const Value t154842 = P15_72402; ({ const Value t154843[] = {Value((-12.0))}; invoke(t154842, NM(114), SITE(105515), t154843, uint32_t(1)); }); }), ({ const Value t154844 = P15_72402; ({ const Value t154845[] = {Value((b_72405 + 2.0))}; invoke(t154844, NM(271), SITE(105516), t154845, uint32_t(1)); }); }), Value((W9_72403 * num(get(T6_72396, NM(265), SITE(105517))))), Value((2.0 * num(get(T6_72396, NM(265), SITE(105518)))))}; invoke(t154840, NM(46), SITE(105519), t154841, uint32_t(4)); }); });
(void)({ Value t154850 = ({ const Value t154846 = P15_72402; ({ const Value t154847[] = {Value(((-9.0) + (17.0 * u_72410)))}; invoke(t154846, NM(114), SITE(105520), t154847, uint32_t(1)); }); }); Value t154851 = ({ const Value t154848 = P15_72402; ({ const Value t154849[] = {Value((b_72405 + 1.8))}; invoke(t154848, NM(271), SITE(105521), t154849, uint32_t(1)); }); }); double t154852 = (2.2 * num(get(T6_72396, NM(265), SITE(105522)))); f1029(c2_72398, TX(1335), t154850, t154851, Value(t154852), made(SHAPE(1840), {Value(1.0), Value((num(time_72401) * 9.0)), B13_72413, B13_72413})); });
(void)({ const Value t154853 = P15_72402; ({ const Value t154854[] = {Value(((-8.9) + (17.0 * u_72410))), Value((b_72405 + 7.4)), Value(0.6), B13_72413}; invoke(t154853, NM(262), SITE(105523), t154854, uint32_t(4)); }); });
(void)({ const Value t154855 = P15_72402; ({ const Value t154856[] = {listed({listed({Value(((-9.5) + (17.0 * u_72410))), Value((b_72405 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_72410))), Value((b_72405 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_72410))), Value((b_72405 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_72410))), Value((b_72405 + 5.0))})}), B13_72413, Value(false)}; invoke(t154855, NM(275), SITE(105524), t154856, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t154857 = P15_72402; ({ const Value t154858[] = {listed({listed({Value(((-3.0) + (2.0 * u_72410))), Value((b_72405 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_72410))), Value((b_72405 + 8.4))}), listed({Value((1.0 + (2.0 * u_72410))), Value((b_72405 + 8.4))}), listed({Value((3.0 + (2.0 * u_72410))), Value((b_72405 + 7.0))}), listed({Value((1.0 + (2.0 * u_72410))), Value((b_72405 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_72410))), Value((b_72405 + 6.4))})}), B13_72413, Value(false)}; invoke(t154857, NM(275), SITE(105525), t154858, uint32_t(3)); }); });
(void)({ const Value t154859 = P15_72402; ({ const Value t154860[] = {listed({listed({Value(((-1.0) + (2.0 * u_72410))), Value((b_72405 + 6.4))}), listed({Value((1.0 + (2.0 * u_72410))), Value((b_72405 + 6.4))}), listed({Value((3.0 + (2.0 * u_72410))), Value(b_72405)}), listed({Value(((-3.0) + (2.0 * u_72410))), Value(b_72405)})}), ({ const Value t154861[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_72399, undefined, t154861, uint32_t(2)); }), Value(false)}; invoke(t154859, NM(275), SITE(105526), t154860, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t154862 = c2_72398; invoke(t154862, NM(40), SITE(105527), nullptr, uint32_t(0)); });
(void)({ const Value t154863[] = {K2_72394, get(T6_72396, NM(114), SITE(105528)), ({ const Value t154864 = P15_72402; ({ const Value t154865[] = {Value(b_72405)}; invoke(t154864, NM(271), SITE(105529), t154865, uint32_t(1)); }); }), Value((26.0 * num(get(T6_72396, NM(265), SITE(105530))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_72406) * (0.8 + (0.2 * num(({ const Value t154866[] = {Value(4.0), Value(1.0), Value((num(time_72401) * 5.0))}; call(G.noise_265, undefined, t154866, uint32_t(3)); }))))))}; call(G.glow2_2360, undefined, t154863, uint32_t(6)); });
}
}
if ((on13_72406 > 0.3)) {
{
{ double e_72414 = 0.0;
for (; (e_72414 < 7.0); (e_72414 = (e_72414 + 1.0))) {
if (less(({ const Value t154868[] = {Value((20.0 + e_72414))}; call(r_72397, undefined, t154868, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_72415 = ({ double t154869 = (num(get(i_72395, NM(78), SITE(105531))) - 22.0); (t154869 + (e_72414 * 7.0)); });
(void)({ const Value t154870 = K2_72394; ({ const Value t154871[] = {made(SHAPE(1416), {({ Value t154873 = listed({TX(2100), TX(1639), TX(2194), TX(2196), TX(6867)}); element(t154873, double(i32((num(({ const Value t154872[] = {Value((30.0 + e_72414))}; call(r_72397, undefined, t154872, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_72415), Value(((e_72414 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t154875 = listed({TX(2104), TX(2101), TX(723), TX(7817)}); element(t154875, double(i32((num(({ const Value t154874[] = {Value((40.0 + e_72414))}; call(r_72397, undefined, t154874, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_72395, NM(139), SITE(105532))) - 9.0)), Value(function(w11563, "", 1, {K2_72394, i_72395}, 2))}; invoke(t154870, NM(1583), SITE(105533), t154871, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t154876 = P15_72402; ({ const Value t154877[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t154878 = T6_72396; ({ const Value t154879[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t154878, NM(270), SITE(105534), t154879, uint32_t(1)); }); })}; invoke(t154876, NM(113), SITE(105535), t154877, uint32_t(5)); }); });
(void)({ const Value t154880 = P15_72402; ({ const Value t154881[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t154882 = T6_72396; ({ const Value t154883[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t154882, NM(270), SITE(105536), t154883, uint32_t(1)); }); })}; invoke(t154880, NM(113), SITE(105537), t154881, uint32_t(5)); }); });
(void)({ const Value t154884[] = {K2_72394, P15_72402, TX(7827), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2356, NM(1069), SITE(105538)), ({ const Value t154885[] = {K2_72394, get(i_72395, NM(137), SITE(105539))}; call(G.flick_2363, undefined, t154885, uint32_t(2)); })}; call(G.neonText_2362, undefined, t154884, uint32_t(8)); });
return undefined;
}
// duel 71983
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72804 = c[0]; Value q2_72805 = c[1]; Value T6_72806 = c[2]; 
double t_72807 = Jmod(num(get(K2_72804, NM(154), SITE(106377))), 24.0); bool down5_72808 = ((t_72807 > 15.0) && (t_72807 < 21.0)); bool shot2_72809 = ((t_72807 > 14.7) && (t_72807 < 15.0));
for (Walk t156072(listed({Value((-1.0)), Value(1.0)})); t156072.next();) { Value d_72810 = t156072.now();
{
Value X_72811 = ({ Value t156073 = get(q2_72805, NM(78), SITE(106378)); add(t156073, Value((num(d_72810) * 6.5))); }); bool fall3_72812 = (less(d_72810, Value(0.0), 1) && down5_72808);
if (!fall3_72812) {
(void)({ const Value t156074 = K2_72804; ({ const Value t156075[] = {X_72811, get(q2_72805, NM(139), SITE(106379)), made(SHAPE(1846), {(less(d_72810, Value(0.0), 0) ? TX(7909) : TX(7910)), TX(7783), TX(7907), Value(2.0), (less(d_72810, Value(0.0), 0) ? TX(7911) : TX(7912)), (((t_72807 > 14.4) && (t_72807 < 21.0)) ? TX(107) : TX(70)), Value((-num(d_72810)))})}; invoke(t156074, NM(157), SITE(106380), t156075, uint32_t(3)); }); });
} else {
{
Value P15_72813 = ({ const Value t156076[] = {K2_72804, ({ const Value t156077 = K2_72804; ({ const Value t156078[] = {X_72811, get(q2_72805, NM(139), SITE(106381))}; invoke(t156077, NM(323), SITE(106382), t156078, uint32_t(2)); }); }), get(T6_72806, NM(8), SITE(106383)), get(T6_72806, NM(265), SITE(106384)), get(T6_72806, NM(269), SITE(106385))}; call(G.pen4_2359, undefined, t156076, uint32_t(5)); });
(void)({ const Value t156079 = P15_72813; ({ const Value t156080[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t156081 = T6_72806; ({ const Value t156082[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t156081, NM(182), SITE(106386), t156082, uint32_t(1)); }); })}; invoke(t156079, NM(275), SITE(106387), t156080, uint32_t(2)); }); });
(void)({ const Value t156083 = P15_72813; ({ const Value t156084[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t156085 = T6_72806; ({ const Value t156086[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t156085, NM(182), SITE(106388), t156086, uint32_t(1)); }); }), Value(true)}; invoke(t156083, NM(262), SITE(106389), t156084, uint32_t(5)); }); });
(void)({ const Value t156087 = P15_72813; ({ const Value t156088[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t156089 = T6_72806; ({ const Value t156090[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t156089, NM(182), SITE(106390), t156090, uint32_t(1)); }); })}; invoke(t156087, NM(275), SITE(106391), t156088, uint32_t(2)); }); });
}
}
if (shot2_72809) {
{
Value P15_72814 = ({ const Value t156091[] = {K2_72804, ({ const Value t156092 = K2_72804; ({ const Value t156093[] = {X_72811, get(q2_72805, NM(139), SITE(106392))}; invoke(t156092, NM(323), SITE(106393), t156093, uint32_t(2)); }); }), get(T6_72806, NM(8), SITE(106394)), get(T6_72806, NM(265), SITE(106395)), get(T6_72806, NM(269), SITE(106396)), Value((-num(d_72810)))}; call(G.pen4_2359, undefined, t156091, uint32_t(6)); });
(void)({ const Value t156094[] = {K2_72804, ({ const Value t156095 = P15_72814; ({ const Value t156096[] = {Value(0.8)}; invoke(t156095, NM(114), SITE(106397), t156096, uint32_t(1)); }); }), ({ const Value t156097 = P15_72814; ({ const Value t156098[] = {Value(1.15)}; invoke(t156097, NM(271), SITE(106398), t156098, uint32_t(1)); }); }), Value((1.2 * num(get(T6_72806, NM(265), SITE(106399))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2360, undefined, t156094, uint32_t(6)); });
}
}
}
}
{ double j_72815 = 0.0;
for (; (j_72815 < 6.0); (j_72815 = (j_72815 + 1.0))) {
(void)({ const Value t156100 = K2_72804; ({ const Value t156101[] = {Value(({ double t156102 = (num(get(q2_72805, NM(78), SITE(106400))) - 5.0); (t156102 + (j_72815 * 1.9)); })), add(get(q2_72805, NM(139), SITE(106401)), Value(2.4)), ({ Obj* t156103 = object(6); copyInto(t156103, ({ const Value t156104 = K2_72804; ({ const Value t156105[] = {({ Value t156106 = get(q2_72805, NM(141), SITE(106402)); add(t156106, Value(j_72815)); })}; invoke(t156104, NM(379), SITE(106403), t156105, uint32_t(1)); }); })); t156103->put(NM(104), Value(double(i32(j_72815) & i32(1.0)))); t156103->put(NM(105), TX(7913)); t156103->put(NM(144), (truthy(({ const bool t156107 = down5_72808; !t156107 ? Value(t156107) : Value(Jmod(j_72815, 2.0)); })) ? TX(1317) : TX(70))); t156103->put(NM(58), ((j_72815 == 2.0) ? TX(978) : ({ 0.0; undefined; }))); t156103->put(NM(145), Value(((j_72815 < 3.0) ? 1.0 : (-1.0)))); Value{t156103}; })}; invoke(t156100, NM(157), SITE(106404), t156101, uint32_t(3)); }); });
} }
return undefined;
}
// volcano 74621
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73688 = c[0]; Value i_73689 = c[1]; Value T6_73690 = c[2]; 
Value P15_73691 = ({ const Value t157795[] = {K2_73688, T6_73690}; call(G.kit3_2511, undefined, t157795, uint32_t(2)); }); Value d_73692 = get(get(K2_73688, NM(192), SITE(107343)), NM(224), SITE(107344)); double u_73693 = Jmod((num(get(K2_73688, NM(154), SITE(107345))) / 46.0), 1.0); double fire4_73694 = ({ double t157799 = ({ Value t157798 = ({ const Value t157796[] = {Value(u_73693), Value(0.04), Value(0.12)}; call(G.ease_263, undefined, t157796, uint32_t(3)); }); (num(t157798) * (1.0 - num(({ const Value t157797[] = {Value(u_73693), Value(0.42), Value(0.52)}; call(G.ease_263, undefined, t157797, uint32_t(3)); })))); }); (t157799 * (0.35 + (0.65 * num(d_73692)))); });
(void)({ const Value t157800 = P15_73691; ({ const Value t157801[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t157800, NM(275), SITE(107346), t157801, uint32_t(2)); }); });
(void)({ const Value t157802 = P15_73691; ({ const Value t157803[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t157802, NM(280), SITE(107347), t157803, uint32_t(2)); }); });
for (Walk t157804(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t157804.next();) { const Value t157805 = listOf(t157804.now()); Value a2_73695 = element(t157805, 0.0); Value b_73696 = element(t157805, 1.0);
(void)({ const Value t157806 = P15_73691; ({ const Value t157807[] = {listed({listed({listed({a2_73695, b_73696}), listed({Value((num(a2_73695) - 0.6)), Value((num(b_73696) * 0.5))}), listed({Value((num(a2_73695) - 1.6)), Value(0.6)})})}), ({ const Value t157808 = K2_73688; ({ const Value t157809[] = {({ const Value t157810 = K2_73688; ({ const Value t157811[] = {({ const Value t157812 = K2_73688; ({ const Value t157813[] = {get(get(K2_73688, NM(192), SITE(107348)), NM(79), SITE(107349)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_73688, NM(192), SITE(107350)), NM(293), SITE(107351))))))}; invoke(t157812, NM(264), SITE(107352), t157813, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_73694)}; invoke(t157810, NM(264), SITE(107353), t157811, uint32_t(3)); }); }), Value(0.8)}; invoke(t157808, NM(263), SITE(107354), t157809, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_73691, NM(265), SITE(107355))))))}; invoke(t157806, NM(276), SITE(107356), t157807, uint32_t(3)); }); });
}
if ((fire4_73694 > 0.02)) {
{
{ double e_73697 = 0.0;
for (; (e_73697 < 9.0); (e_73697 = (e_73697 + 1.0))) {
{
Value v_73698 = ({ Value t157815 = get(K2_73688, NM(154), SITE(107357)); f61(t157815, 0.7, e_73697, Value(9.0), undefined); });
(void)({ Value t157825 = get(K2_73688, NM(160), SITE(107358)); Value t157826 = ({ const Value t157816 = P15_73691; ({ const Value t157817[] = {Value(({ double t157819 = ((num(({ const Value t157818[] = {Value(e_73697), Value(3.0)}; call(G.hash_264, undefined, t157818, uint32_t(2)); })) - 0.5) * 5.0); (t157819 * num(add(Value(1.0), v_73698))); }))}; invoke(t157816, NM(114), SITE(107359), t157817, uint32_t(1)); }); }); Value t157827 = ({ const Value t157820 = P15_73691; ({ const Value t157821[] = {Value((13.6 + (num(v_73698) * 11.0)))}; invoke(t157820, NM(271), SITE(107360), t157821, uint32_t(1)); }); }); double t157828 = ({ double t157822 = (1.5 + (2.0 * num(v_73698))); (t157822 * num(get(P15_73691, NM(265), SITE(107361)))); }); Value t157829 = ({ const Value t157823 = K2_73688; ({ const Value t157824[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_73698}; invoke(t157823, NM(264), SITE(107362), t157824, uint32_t(3)); }); }); double t157830 = ((0.5 * fire4_73694) * (1.0 - num(v_73698))); f69(t157825, t157826, t157827, t157828, t157829, Value(t157830), Value(e_73697)); });
}
} }
(void)({ const Value t157831 = P15_73691; ({ const Value t157832[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_73694))}; invoke(t157831, NM(289), SITE(107363), t157832, uint32_t(5)); }); });
}
}
for (Walk t157833(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t157833.next();) { Value a2_73699 = t157833.now();
(void)({ const Value t157834[] = {P15_73691, a2_73699, Value((-0.5)), Value((9.0 + double(i32(num(a2_73699)) & i32(3.0)))), Value(double(i32(num(a2_73699)) & i32(15.0)))}; call(G.palm2_2237, undefined, t157834, uint32_t(5)); });
}
(void)({ const Value t157835 = P15_73691; ({ const Value t157836[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t157835, NM(113), SITE(107364), t157836, uint32_t(5)); }); });
(void)({ const Value t157837[] = {K2_73688, i_73689, Value((num(get(i_73689, NM(139), SITE(107365))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value((-10.0)), made(SHAPE(1442), {Value(1.0), TX(1317)})}), listed({Value(9.0), made(SHAPE(260), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1861), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2517, undefined, t157837, uint32_t(4)); });
return undefined;
}
// controltower 75223
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74021 = c[0]; Value i_74022 = c[1]; Value T6_74023 = c[2]; 
(void)({ const Value t158826[] = {K2_74021, i_74022, Value(function(w11884, "", 0, {K2_74021, T6_74023, i_74022}, 2))}; call(G.rooted_2520, undefined, t158826, uint32_t(3)); });
(void)({ const Value t158827[] = {K2_74021, i_74022, Value(Jmax(53.0, (num(get(i_74022, NM(139), SITE(107988))) - 5.0))), listed({listed({Value((-22.0)), TX(1639), TX(6878)}), listed({Value(4.0), TX(671), TX(8182)})})}; call(G.cars2_2518, undefined, t158827, uint32_t(4)); });
return undefined;
}
// L5 75614
Value f11924(Value l_74264, double w_74265, Value k_74266, Value c2_74258, Value x_74260, Value d_74256, double m3_74259, Value y_74261, Value K2_74253) { 
(void)({ const Value t159544 = c2_74258; invoke(t159544, NM(180), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t159545 = l_74264; ({ const Value t159546[] = {Value(function(w11925, "", 2, {c2_74258, x_74260, d_74256, Value(m3_74259), y_74261}, 2))}; invoke(t159545, NM(21), SITE(108398), t159546, uint32_t(1)); }); });
(void)({ const double t159547 = w_74265; set(c2_74258, NM(183), Value(t159547), SITE(108399)); t159547; });
(void)({ const Value t159552 = ({ const Value t159548 = K2_74253; ({ const Value t159549[] = {({ const Value t159550 = get(K2_74253, NM(192), SITE(108400)); ({ const Value t159551[] = {k_74266}; invoke(t159550, NM(297), SITE(108401), t159551, uint32_t(1)); }); })}; invoke(t159548, NM(263), SITE(108402), t159549, uint32_t(1)); }); }); set(c2_74258, NM(179), t159552, SITE(108403)); t159552; });
(void)({ const Value t159553 = c2_74258; invoke(t159553, NM(184), SITE(108404), nullptr, uint32_t(0)); });
return undefined;
}
// function 77266
Value w12111(const Call& c) { (void)c;   const Value K2_75291 = c.fn->held_()[0]; const Value i_75292 = c.fn->held_()[1];  const Value t162248 = listOf(c[0]); Value a2_75351 = element(t162248, 0.0); Value o_75352 = element(t162248, 1.0); Value e_75353 = c[1]; 
return ({ const Value t162249 = K2_75291; ({ const Value t162250[] = {add(get(i_75292, NM(78), SITE(110099)), a2_75351), Value(({ double t162251 = (num(get(i_75292, NM(139), SITE(110100))) - 1.5); (t162251 + (Jmod(num(e_75353), 3.0) * 0.7)); })), ({ Obj* t162252 = object(2); copyInto(t162252, ({ const Value t162253 = K2_75291; ({ const Value t162254[] = {({ Value t162255 = get(i_75292, NM(137), SITE(110101)); add(t162255, Value((num(e_75353) * 5.0))); })}; invoke(t162253, NM(379), SITE(110102), t162254, uint32_t(1)); }); })); copyInto(t162252, o_75352); Value{t162252}; })}; invoke(t162249, NM(157), SITE(110103), t162250, uint32_t(3)); }); });
}
// rimpoint 77342
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75397 = c[0]; Value i_75398 = c[1]; Value T6_75399 = c[2]; 
Value P15_75400 = ({ const Value t162375[] = {K2_75397, ({ const Value t162376[] = {K2_75397, i_75398, T6_75399}; call(G.atRoad_2555, undefined, t162376, uint32_t(3)); })}; call(G.kit4_2553, undefined, t162375, uint32_t(2)); });
for (Walk t162377(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t162377.next();) { const Value t162378 = listOf(t162377.now()); Value a2_75401 = element(t162378, 0.0); Value h4_75402 = element(t162378, 1.0); Value n3_75403 = element(t162378, 2.0);
(void)({ const Value t162379 = P15_75400; ({ const Value t162380[] = {a2_75401, Value((-0.2)), h4_75402, TX(123), n3_75403}; invoke(t162379, NM(291), SITE(110178), t162380, uint32_t(5)); }); });
}
(void)({ const Value t162381 = P15_75400; ({ const Value t162382[] = {({ Arr* t162383 = array(5); t162383->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t162383->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t162383->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t162383->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t162383, ({ const Value t162384 = global(NM(175), SITE(110179)); ({ const Value t162385[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12120, "", 2, {}, 2))}; invoke(t162384, NM(131), SITE(110180), t162385, uint32_t(2)); }); })); Value{t162383}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_75400, NM(265), SITE(110181))))))}; invoke(t162381, NM(276), SITE(110182), t162382, uint32_t(3)); }); });
(void)({ const Value t162386 = P15_75400; ({ const Value t162387[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t162386, NM(276), SITE(110183), t162387, uint32_t(3)); }); });
(void)({ const Value t162388 = P15_75400; ({ const Value t162389[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t162388, NM(275), SITE(110184), t162389, uint32_t(2)); }); });
(void)({ const Value t162390 = P15_75400; ({ const Value t162391[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t162390, NM(275), SITE(110185), t162391, uint32_t(2)); }); });
(void)({ const Value t162392 = P15_75400; ({ const Value t162393[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_75400, NM(269), SITE(110186)), Value(1.2)}; invoke(t162392, NM(276), SITE(110187), t162393, uint32_t(3)); }); });
(void)({ const Value t162394[] = {K2_75397, i_75398, Value((num(get(i_75398, NM(139), SITE(110188))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value((-2.4)), made(SHAPE(1442), {Value(1.0), TX(70)})}), listed({Value(0.6), made(SHAPE(1442), {Value((-1.0)), TX(1317)})}), listed({Value(4.6), made(SHAPE(1442), {Value(1.0), TX(979)})}), listed({Value(7.4), made(SHAPE(1814), {Value(1.0), Value(2.0), TX(8268)})}), listed({Value(8.3), made(SHAPE(1861), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2556, undefined, t162394, uint32_t(4)); });
return undefined;
}
// h4 77440
Value f12128(double q2_75474, Value i_75455, Box* e_75466, Value z_75461) { Globals& G = *now_; 
return ({ const Value t162610[] = {get(i_75455, NM(137), SITE(110318)), e_75466->v, add(Value(q2_75474), z_75461)}; call(G.hash_264, undefined, t162610, uint32_t(3)); });
}
// arm3 79406
Value f12357(double x_76511, double y_76512, Value a2_76513, double L5_76514, double t_76515, double d_76516, Value P15_76504, Value bark2_76507, Value T6_76503, Value ends4_76509) { 
double X_76517 = (x_76511 + (std::sin(num(a2_76513)) * L5_76514)); double Y_76518 = (y_76512 + (std::cos(num(a2_76513)) * L5_76514));
(void)({ const Value t164668 = P15_76504; ({ const Value t164669[] = {listed({listed({Value((x_76511 - t_76515)), Value((y_76512 - 0.2))}), listed({Value((x_76511 + t_76515)), Value((y_76512 - 0.2))}), listed({Value((X_76517 + (t_76515 * 0.45))), Value(Y_76518)}), listed({Value((X_76517 - (t_76515 * 0.45))), Value(Y_76518)})}), bark2_76507, Value(false)}; invoke(t164668, NM(275), SITE(111477), t164669, uint32_t(3)); }); });
(void)({ const Value t164670 = P15_76504; ({ const Value t164671[] = {listed({listed({listed({Value((x_76511 - t_76515)), Value(y_76512)}), listed({Value((X_76517 - (t_76515 * 0.45))), Value(Y_76518)})}), listed({listed({Value((x_76511 + t_76515)), Value(y_76512)}), listed({Value((X_76517 + (t_76515 * 0.45))), Value(Y_76518)})})}), get(T6_76503, NM(49), SITE(111478)), Value(0.7)}; invoke(t164670, NM(276), SITE(111479), t164671, uint32_t(3)); }); });
(void)({ const Value t164672 = ends4_76509; ({ const Value t164673[] = {listed({Value(X_76517), Value(Y_76518)})}; invoke(t164672, NM(2), SITE(111480), t164673, uint32_t(1)); }); });
if (truthy(d_76516)) {
for (Walk t164674(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t164674.next();) { Value e_76519 = t164674.now();
(void)f12357(X_76517, (Y_76518 - 0.05), Value(({ double t164677 = (num(a2_76513) * 0.7); (t164677 + (num(e_76519) * (0.55 + (0.2 * num(({ const Value t164675 = T6_76503; ({ const Value t164676[] = {lengthOf(ends4_76509, SITE(111481))}; invoke(t164675, NM(158), SITE(111482), t164676, uint32_t(1)); }); })))))); })), (L5_76514 * 0.56), (t_76515 * 0.46), (d_76516 - 1.0), P15_76504, bark2_76507, T6_76503, ends4_76509);
}
}
return undefined;
}
// kraal 79428
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76524 = c[0]; Value i_76525 = c[1]; Value T6_76526 = c[2]; 
if (!truthy(({ const Value t164678[] = {K2_76524, i_76525, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t164678, uint32_t(4)); }))) {
return undefined;
}
double n3_76527 = (3.0 + double(i32((num(({ const Value t164679 = T6_76526; ({ const Value t164680[] = {Value(1.0)}; invoke(t164679, NM(158), SITE(111483), t164680, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_76528 = ({ const Value t164681[] = {K2_76524}; call(G.lampOn2_2648, undefined, t164681, uint32_t(1)); }); Value wall6_76529 = ({ Value t164684 = G.CLAY3_2622; element(t164684, double(i32((num(({ const Value t164682 = T6_76526; ({ const Value t164683[] = {Value(2.0)}; invoke(t164682, NM(158), SITE(111484), t164683, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_76530 = (equal(get(get(K2_76524, NM(151), SITE(111485)), NM(404), SITE(111486)), TX(8389)) || equal(get(K2_76524, NM(401), SITE(111487)), TX(8389)));
{
double x_76536 = (f12360((n3_76527 - 1.0), n3_76527, T6_76526) + 15.0); Value P15_76537 = ({ const Value t164685[] = {K2_76524, i_76525, T6_76526, Value(x_76536)}; call(G.at8_2650, undefined, t164685, uint32_t(4)); }); Value R5_76538 = ({ Value t164686 = get(T6_76526, NM(270), SITE(111488)); f2918(K2_76524, P15_76537, t164686, 0.0, 8.5, get(i_76525, NM(137), SITE(111489))); });
(void)({ const Value t164687 = R5_76538; invoke(t164687, NM(694), SITE(111490), nullptr, uint32_t(0)); });
{ double j_76539 = 0.0;
for (; (j_76539 < 4.0); (j_76539 = (j_76539 + 1.0))) {
(void)({ const Value t164689 = K2_76524; ({ const Value t164690[] = {(home2_76530 ? TX(1514) : (less(({ const Value t164691 = T6_76526; ({ const Value t164692[] = {Value(9.0)}; invoke(t164691, NM(158), SITE(111491), t164692, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1514) : TX(1046))), Value(({ double t164693 = (num(add(get(i_76525, NM(78), SITE(111492)), Value(x_76536))) - 5.0); (t164693 + (j_76539 * 3.2)); })), get(i_76525, NM(139), SITE(111493)), made(SHAPE(1964), {Value((truthy(double(i32(j_76539) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t164694 = get(K2_76524, NM(154), SITE(111494)); add(t164694, Value(j_76539)); }), Value(((j_76539 == 2.0) ? 0.8 : 0.1)), TX(8390), Value(double(i32(j_76539) & i32(3.0)))})}; invoke(t164689, NM(1114), SITE(111495), t164690, uint32_t(4)); }); });
} }
(void)({ const Value t164695 = R5_76538; invoke(t164695, NM(387), SITE(111496), nullptr, uint32_t(0)); });
}
{ double e_76540 = 0.0;
for (; (e_76540 < n3_76527); (e_76540 = (e_76540 + 1.0))) {
{
Value P15_76541 = ({ const Value t164697[] = {K2_76524, i_76525, T6_76526, Value(f12360(e_76540, n3_76527, T6_76526))}; call(G.at8_2650, undefined, t164697, uint32_t(4)); });
if (truthy(({ const bool t164700 = less(({ const Value t164698 = T6_76526; ({ const Value t164699[] = {Value((40.0 + e_76540))}; invoke(t164698, NM(158), SITE(111497), t164699, uint32_t(1)); }); }), Value(0.24), 0); !t164700 ? Value(t164700) : Value(e_76540); }))) { (void)({ const Value t164701[] = {K2_76524, P15_76541, get(T6_76526, NM(270), SITE(111498)), ({ Value t164702 = get(i_76525, NM(137), SITE(111499)); add(t164702, Value(e_76540)); }), made(SHAPE(510), {Value((-3.0)), Value(6.2), lit8_76528, Value(false)})}; call(G.tinhouse_7305, undefined, t164701, uint32_t(5)); });
 } else { (void)({ const Value t164703[] = {K2_76524, P15_76541, get(T6_76526, NM(270), SITE(111500)), ({ Value t164704 = get(i_76525, NM(137), SITE(111501)); add(t164704, Value((e_76540 * 3.0))); }), made(SHAPE(1965), {Value((2.1 + (0.7 * num(({ const Value t164705 = T6_76526; ({ const Value t164706[] = {Value((50.0 + e_76540))}; invoke(t164705, NM(158), SITE(111502), t164706, uint32_t(1)); }); }))))), (less(({ const Value t164707 = T6_76526; ({ const Value t164708[] = {Value((60.0 + e_76540))}; invoke(t164707, NM(158), SITE(111503), t164708, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_76529 : ({ 0.0; undefined; })), lit8_76528})}; call(G.rondavel_7304, undefined, t164703, uint32_t(5)); });
 }
}
} }
Value Q6_76532 = ({ const Value t164709[] = {K2_76524, i_76525, T6_76526, Value((f12360(0.0, n3_76527, T6_76526) - 6.0))}; call(G.at8_2650, undefined, t164709, uint32_t(4)); });
if (less(({ const Value t164710 = T6_76526; ({ const Value t164711[] = {Value(3.0)}; invoke(t164710, NM(158), SITE(111504), t164711, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2917(K2_76524, Q6_76532, get(T6_76526, NM(270), SITE(111505)), 0.0, MISSING);
} else {
(void)({ double t164713 = (num(({ Value t164712 = get(i_76525, NM(78), SITE(111506)); add(t164712, Value(f12360(0.0, n3_76527, T6_76526))); })) - 7.0); Value t164714 = get(i_76525, NM(139), SITE(111507)); Value t164715 = get(i_76525, NM(137), SITE(111508)); f2923(K2_76524, TX(8391), Value(t164713), t164714, Value(7.0), t164715, get(T6_76526, NM(270), SITE(111509)), undefined, undefined); });
}
Value W9_76533 = ({ const Value t164716[] = {K2_76524, i_76525, T6_76526, Value((f12360(1.0, n3_76527, T6_76526) - 3.6))}; call(G.at8_2650, undefined, t164716, uint32_t(4)); });
(void)({ const Value t164717[] = {K2_76524, ({ const Value t164718[] = {K2_76524, get(i_76525, NM(137), SITE(111510)), Value(0.0)}; call(G.day10_2613, undefined, t164718, uint32_t(3)); }), Value(function(w12361, "", 0, {W9_76533, T6_76526, i_76525}, 2))}; call(G.show_2615, undefined, t164717, uint32_t(3)); });
Value nite_76534 = ({ const Value t164719[] = {K2_76524, get(i_76525, NM(137), SITE(111511))}; call(G.lamp4_2614, undefined, t164719, uint32_t(2)); });
(void)({ const Value t164720[] = {K2_76524, nite_76534, Value(function(w12362, "", 0, {K2_76524, i_76525, T6_76526, Value(n3_76527)}, 2))}; call(G.show_2615, undefined, t164720, uint32_t(3)); });
(void)({ const Value t164721[] = {K2_76524, Value((1.0 - num(nite_76534))), Value(function(w12363, "", 0, {K2_76524, i_76525, Value(n3_76527), T6_76526}, 2))}; call(G.show_2615, undefined, t164721, uint32_t(3)); });
return undefined;
}
// function 80588
Value w12452(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value X_77051 = c.fn->held_()[1]; const Value z_77052 = c.fn->held_()[2]; const Value o_77053 = c.fn->held_()[3];   
return ({ const Value t166463 = K2_77032; ({ const Value t166464[] = {X_77051, z_77052, o_77053}; invoke(t166463, NM(157), SITE(112715), t166464, uint32_t(3)); }); });
}
// up6 80598
Value f12458(Value K3_77064, Value X_77065, Value z_77066, Value go4_77067) { 
const Value t166476 = K3_77064; needObject(t166476); Value c2_77068 = get(t166476, NM(160), SITE(112727)); double d_77069 = (less(z_77066, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t166485 = ({ const Value t166477 = K3_77064; ({ const Value t166478[] = {({ const Value t166479 = get(K3_77064, NM(150), SITE(112728)); ({ const Value t166480[] = {X_77065}; invoke(t166479, NM(42), SITE(112729), t166480, uint32_t(1)); }); }), z_77066}; invoke(t166477, NM(324), SITE(112730), t166478, uint32_t(2)); }); }); (num(t166485) - num(({ const Value t166481 = K3_77064; ({ const Value t166482[] = {({ const Value t166483 = get(K3_77064, NM(79), SITE(112731)); ({ const Value t166484[] = {X_77065, z_77066}; invoke(t166483, NM(54), SITE(112732), t166484, uint32_t(2)); }); }), z_77066}; invoke(t166481, NM(324), SITE(112733), t166482, uint32_t(2)); }); }))); })));
if ((d_77069 > (-1.0))) {
return call(go4_77067, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t166486 = c2_77068; invoke(t166486, NM(35), SITE(112734), nullptr, uint32_t(0)); });
(void)({ const Value t166487 = c2_77068; ({ const Value t166488[] = {Value(0.0), Value(d_77069)}; invoke(t166487, NM(201), SITE(112735), t166488, uint32_t(2)); }); });
(void)call(go4_77067, undefined, nullptr, uint32_t(0));
(void)({ const Value t166489 = c2_77068; invoke(t166489, NM(40), SITE(112736), nullptr, uint32_t(0)); });
return undefined;
}
// function 80947
Value w12507(const Call& c) { (void)c;   const Value P15_77206 = c.fn->held_()[0]; const Value S37_77205 = c.fn->held_()[1]; const Value K2_77208 = c.fn->held_()[2];   
(void)({ const Value t166915 = P15_77206; ({ const Value t166916[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_77205, NM(823), SITE(112983))}; invoke(t166915, NM(113), SITE(112984), t166916, uint32_t(5)); }); });
{ double e_77209 = 0.0;
for (; (e_77209 < 3.0); (e_77209 = (e_77209 + 1.0))) {
(void)({ const Value t166918 = K2_77208; ({ const Value t166919[] = {({ Value t166920 = add(get(S37_77205, NM(114), SITE(112985)), Value(0.5)); add(t166920, Value((e_77209 * 0.62))); }), Value((num(get(S37_77205, NM(139), SITE(112986))) - 0.1)), ({ Obj* t166921 = object(5); copyInto(t166921, ({ const Value t166922 = K2_77208; ({ const Value t166923[] = {Value(double(i32(num(({ Value t166924 = get(S37_77205, NM(141), SITE(112987)); add(t166924, Value(e_77209)); }))) & i32(1023.0)))}; invoke(t166922, NM(379), SITE(112988), t166923, uint32_t(1)); }); })); t166921->put(NM(144), TX(1224)); t166921->put(NM(756), TX(1288)); t166921->put(NM(145), Value((truthy(double(i32(e_77209) & i32(1.0))) ? 1.0 : (-1.0)))); t166921->put(NM(58), (truthy(e_77209) ? TX(977) : ({ 0.0; undefined; }))); Value{t166921}; })}; invoke(t166918, NM(157), SITE(112989), t166919, uint32_t(3)); }); });
} }
(void)({ const Value t166925 = S37_77205; ({ const Value t166926[] = {Value((-1.3)), made(SHAPE(1983), {Value((-0.2)), TX(979), Value(1.0)}), Value(5.0)}; invoke(t166925, NM(157), SITE(112990), t166926, uint32_t(3)); }); });
return undefined;
}
// dogs 83118
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78308 = c[0]; Value q2_78309 = c[1]; Value T6_78310 = c[2]; 
const Value t169913 = T6_78310; needObject(t169913); Value r_78311 = get(t169913, NM(158), SITE(114798)); Value m3_78312 = get(t169913, NM(265), SITE(114799)); double n3_78313 = (1.0 + double(i32((num(({ const Value t169914[] = {Value(1.0)}; call(r_78311, undefined, t169914, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_78314 = ({ const Value t169915[] = {K2_78308, get(T6_78310, NM(7), SITE(114800)), get(T6_78310, NM(8), SITE(114801)), m3_78312, get(T6_78310, NM(269), SITE(114802))}; call(G.pen5_2707, undefined, t169915, uint32_t(5)); }); Value f3_78315 = get(T6_78310, NM(182), SITE(114803));
{ double j_78316 = 0.0;
for (; (j_78316 < n3_78313); (j_78316 = (j_78316 + 1.0))) {
{
double u_78317 = Jmod(double(i32(({ double t169918 = (num(({ const Value t169917[] = {Value(8.0)}; call(r_78311, undefined, t169917, uint32_t(1)); })) * 3.0); (t169918 + j_78316); })) | i32(0.0)), 3.0); Value c0_78318 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_78317);
if (less(({ const Value t169919[] = {Value((3.0 + j_78316))}; call(r_78311, undefined, t169919, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_78319 = (j_78316 * 1.6);
(void)({ const Value t169920 = P15_78314; ({ const Value t169921[] = {listed({listed({Value((a2_78319 - 0.5)), Value(0.02)}), listed({Value((a2_78319 - 0.5)), Value(0.34), Value((a2_78319 - 0.1)), Value(0.34)}), listed({Value((a2_78319 + 0.3)), Value(0.32), Value((a2_78319 + 0.38)), Value(0.02)})}), ({ const Value t169922[] = {c0_78318}; call(f3_78315, undefined, t169922, uint32_t(1)); })}; invoke(t169920, NM(522), SITE(114804), t169921, uint32_t(2)); }); });
(void)({ const Value t169923 = P15_78314; ({ const Value t169924[] = {listed({listed({Value((a2_78319 + 0.3)), Value(0.04)}), listed({Value((a2_78319 + 0.4)), Value(0.26), Value((a2_78319 + 0.6)), Value(0.16)}), listed({Value((a2_78319 + 0.74)), Value(0.06)}), listed({Value((a2_78319 + 0.6)), Value(0.0)})}), ({ const Value t169925[] = {c0_78318}; call(f3_78315, undefined, t169925, uint32_t(1)); })}; invoke(t169923, NM(522), SITE(114805), t169924, uint32_t(2)); }); });
(void)({ const Value t169926 = P15_78314; ({ const Value t169927[] = {listed({listed({listed({Value((a2_78319 - 0.48)), Value(0.06)}), listed({Value((a2_78319 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t169928 = (num(get(K2_78308, NM(154), SITE(114806))) * 2.0); (t169928 + j_78316); })))))})})}), ({ const Value t169929[] = {c0_78318}; call(f3_78315, undefined, t169929, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_78312))))}; invoke(t169926, NM(276), SITE(114807), t169927, uint32_t(3)); }); });
}
} else {
{
double w_78320 = ({ double t169931 = (num(get(K2_78308, NM(154), SITE(114808))) * 0.2); (t169931 + (num(({ const Value t169930[] = {Value(5.0)}; call(r_78311, undefined, t169930, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t169932 = K2_78308; ({ const Value t169933[] = {TX(869), ({ Value t169934 = add(get(q2_78309, NM(78), SITE(114809)), Value((std::sin(w_78320) * 3.0))); add(t169934, Value((j_78316 * 1.4))); }), get(q2_78309, NM(139), SITE(114810)), made(SHAPE(472), {Value(((std::cos(w_78320) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_78308, NM(154), SITE(114811))) * 5.0)), element(listed({TX(8444), TX(8445), TX(8446)}), u_78317), Value((num(get(K2_78308, NM(154), SITE(114812))) * 5.0))})}; invoke(t169932, NM(1114), SITE(114813), t169933, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// egrets 83216
Value w12691(const Call& c) { (void)c;     Value K2_78403 = c[0]; Value q2_78404 = c[1]; Value T6_78405 = c[2]; 
double n3_78406 = (4.0 + double(i32((num(({ const Value t170125 = T6_78405; ({ const Value t170126[] = {Value(1.0)}; invoke(t170125, NM(158), SITE(114945), t170126, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_78407 = 0.0;
for (; (j_78407 < n3_78406); (j_78407 = (j_78407 + 1.0))) {
(void)({ const Value t170128 = K2_78403; ({ const Value t170129[] = {TX(8457), ({ Value t170132 = get(q2_78404, NM(78), SITE(114946)); add(t170132, Value(((num(({ const Value t170130 = T6_78405; ({ const Value t170131[] = {Value((3.0 + j_78407))}; invoke(t170130, NM(158), SITE(114947), t170131, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t170135 = get(q2_78404, NM(139), SITE(114948)); (num(t170135) - (2.0 * num(({ const Value t170133 = T6_78405; ({ const Value t170134[] = {Value((14.0 + j_78407))}; invoke(t170133, NM(158), SITE(114949), t170134, uint32_t(1)); }); })))); })), made(SHAPE(1408), {Value((less(({ const Value t170136 = T6_78405; ({ const Value t170137[] = {Value((20.0 + j_78407))}; invoke(t170136, NM(158), SITE(114950), t170137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8463), ((std::sin(({ double t170138 = (num(get(K2_78403, NM(154), SITE(114952))) * 0.3); (t170138 + (j_78407 * 2.0)); })) > 0.7) ? Value((num(get(K2_78403, NM(154), SITE(114951))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t170128, NM(1114), SITE(114953), t170129, uint32_t(4)); }); });
} }
return undefined;
}
// toddy 83928
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78720 = c[0]; 
double b_78721 = ((num(({ const Value t171006[] = {s2_78720, Value(1.0)}; call(G.hash_264, undefined, t171006, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_78722 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_78721)), Value(0.4)}), listed({Value(((-0.013) + b_78721)), Value(0.84)}), listed({Value((0.013 + b_78721)), Value(0.84)}), listed({Value((0.012 + b_78721)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_78723 = listed({bark2_78722, ({ const Value t171007[] = {s2_78720, Value(b_78721), Value(0.87), Value(0.13)}; call(G.fan2_2787, undefined, t171007, uint32_t(4)); }), ({ const Value t171008[] = {add(s2_78720, Value(3.0)), Value((b_78721 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan2_2787, undefined, t171008, uint32_t(5)); }), ({ const Value t171009[] = {add(s2_78720, Value(5.0)), Value((b_78721 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan2_2787, undefined, t171009, uint32_t(5)); })}); Value g_78724 = ({ const Value t171010[] = {m3_78723}; call(G.many3_2717, undefined, t171010, uint32_t(1)); });
(void)({ const Value t171011 = bark2_78722; set(g_78724, NM(230), t171011, SITE(115606)); t171011; });
(void)({ const double t171012 = 13.0; set(g_78724, NM(1532), Value(t171012), SITE(115607)); t171012; });
(void)({ const Value t171013 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_78721)), Value(0.74)}), listed({Value(((-0.12) + b_78721)), Value(0.8)}), listed({Value(((-0.11) + b_78721)), Value(0.92)}), listed({Value(b_78721), Value(1.0)}), listed({Value((0.11 + b_78721)), Value(0.92)}), listed({Value((0.12 + b_78721)), Value(0.8)}), listed({Value((0.012 + b_78721)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_78724, NM(363), t171013, SITE(115608)); t171013; });
return g_78724;
}
// knolls 83974
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value X_78756 = c[0]; Value z_78757 = c[1]; Value base11_78758 = c[2]; Value k_78759 = c[3]; Value sd_78760 = c[4]; 
double G21_78761 = ((num(z_78757) * 0.34) + 150.0); Value a2_78762 = ({ const Value t171065[] = {sd_78760, k_78759, Value((num(X_78756) / G21_78761))}; call(G.noise_265, undefined, t171065, uint32_t(3)); }); Value b_78763 = ({ const Value t171066[] = {sd_78760, add(k_78759, Value(40.0)), Value((num(X_78756) / (G21_78761 * 0.37)))}; call(G.noise_265, undefined, t171066, uint32_t(3)); }); double off3_78764 = Jmax(0.0, (num(z_78757) - 40.0)); double s2_78765 = std::tanh(((num(({ const Value t171067[] = {sd_78760, Value(610.0), Value((num(X_78756) / 2300.0))}; call(G.noise_265, undefined, t171067, uint32_t(3)); })) * 2.0) + 0.5)); double d_78766 = (1.1 - Jhypot((num(a2_78762) * 1.5), 0.3));
if (less(z_78757, Value(60.0), 0)) {
return add(base11_78758, Value(((off3_78764 * 0.09) * s2_78765)));
}
Value hill2_78767 = ({ Value t171069 = add(add(base11_78758, Value((((s2_78765 > 0.0) ? ((Jmin(off3_78764, 900.0) * 0.2) * s2_78765) : ((((-Jmin(off3_78764, 260.0)) * 0.24) * (-s2_78765)) + ((Jmax(0.0, (off3_78764 - 420.0)) * 0.16) * num(({ const Value t171068[] = {Value((-s2_78765)), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t171068, uint32_t(3)); }))))) * (0.55 + (0.7 * d_78766))))), Value(((Jmin(off3_78764, 1400.0) * 0.05) * d_78766))); add(t171069, Value(((off3_78764 * 0.006) * num(b_78763)))); });
return ({ const Value t171070[] = {hill2_78767, ({ Value t171072 = ({ Value t171071 = add(add(base11_78758, Value(190.0)), Value(((560.0 * d_78766) * d_78766))); add(t171071, Value((130.0 * num(b_78763)))); }); add(t171072, Value((less(z_78757, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t171073[] = {Value(std::log(num(z_78757))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_263, undefined, t171073, uint32_t(3)); })}; call(G.mix3_261, undefined, t171070, uint32_t(3)); });
}
// function 84752
Value w12766(const Call& c) { (void)c;   const double a2_78937 = num(c.fn->held_()[0]);  Value q2_78938 = c[0]; 
return listed({listed({add(Value(a2_78937), q2_78938), Value(3.9)}), listed({add(Value(a2_78937), q2_78938), Value(5.6)})});
}
// function 85508
Value w12831(const Call& c) { (void)c;     Value a2_79495 = c[0]; 
return listed({listed({a2_79495, Value(0.0)}), listed({a2_79495, Value(2.0)})});
}
// function 85561
Value w12838(const Call& c) { (void)c;     Value e_79539 = c[0]; 
return listed({listed({Value((0.5 + (num(e_79539) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_79539) * 0.12))), Value(2.1)})});
}
// band7 86059
Value f12868(Value j_79725, Value raw_79719) { Globals& G = *now_; 
return ({ const Value t173738 = G.LOTS2_2842; ({ const Value t173739[] = {Value(function(w12869, "", 1, {raw_79719, j_79725}, 2))}; invoke(t173738, NM(480), SITE(117189), t173739, uint32_t(1)); }); });
}
// function 86618
Value w12913(const Call& c) { (void)c;   const Value r_80053 = c.fn->held_()[0]; Box* e_80056 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_80058 = c[0]; 
return ({ const Value t174819[] = {add(a2_80058, Value((num(e_80056->v) * 7.0)))}; call(r_80053, undefined, t174819, uint32_t(1)); });
}
// eve 87153
Value w12979(const Call& c) { (void)c;     Value e_80451 = c[0]; 
return Value((less(get(e_80451, NM(224), SITE(118553)), Value(0.35), 1) && less(get(get(e_80451, NM(151), SITE(118554)), NM(134), SITE(118555)), Value(0.2), 0)));
}
// snow 89030
Value w13136(const Call& c) { (void)c;      
return Value(9000.0);
}
// seaoats 89982
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81119 = c[0]; 
Value m3_81120 = Value(array());
{ double i_81121 = 0.0;
for (; (i_81121 < 9.0); (i_81121 = (i_81121 + 1.0))) {
{
double a2_81122 = ({ double t177224 = ((-0.6) + ((1.2 * i_81121) / 8.0)); (t177224 + (0.1 * (num(({ const Value t177223[] = {s2_81119, Value(i_81121)}; call(G.hash_264, undefined, t177223, uint32_t(2)); })) - 0.5))); }); double L5_81123 = (0.5 + (0.2 * num(({ const Value t177225[] = {s2_81119, Value(i_81121), Value(2.0)}; call(G.hash_264, undefined, t177225, uint32_t(3)); })))); double x_81124 = (std::sin(a2_81122) * L5_81123); double y_81125 = (std::cos(a2_81122) * L5_81123);
(void)({ const Value t177226 = m3_81120; ({ const Value t177227[] = {listed({listed({Value(((a2_81122 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_81124 * 0.55) - 0.006)), Value((y_81125 * 0.7))}), listed({Value((x_81124 * 1.3)), Value((y_81125 * 0.86))}), listed({Value(((x_81124 * 0.55) + 0.01)), Value((y_81125 * 0.68))}), listed({Value(((a2_81122 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t177226, NM(2), SITE(119197), t177227, uint32_t(1)); }); });
if (truthy(Jmod(i_81121, 2.0))) {
{
double h4_81126 = (0.78 + (0.2 * num(({ const Value t177228[] = {s2_81119, Value(i_81121), Value(4.0)}; call(G.hash_264, undefined, t177228, uint32_t(3)); })))); double q2_81127 = (a2_81122 * 0.5);
(void)({ const Value t177229 = m3_81120; ({ const Value t177230[] = {({ const Value t177231[] = {Value((a2_81122 * 0.05)), Value(0.0), Value((q2_81127 * 0.9)), Value(h4_81126), Value(0.004)}; call(G.stick3_2718, undefined, t177231, uint32_t(5)); }), ({ const Value t177232[] = {Value(({ double t177233 = (num(s2_81119) * 3.0); (t177233 + i_81121); })), Value(((q2_81127 * 0.9) + 0.05)), Value((h4_81126 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2721, undefined, t177232, uint32_t(7)); })}; invoke(t177229, NM(2), SITE(119198), t177230, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t177234[] = {m3_81120}; call(G.many3_2717, undefined, t177234, uint32_t(1)); });
}
// q2 90397
Value f13208(Value z_81194, Value x_81195, Value h4_81196, Value K2_81180, Value i_81181) { 
return listed({({ const Value t177452 = K2_81180; ({ const Value t177453[] = {add(get(i_81181, NM(78), SITE(119308)), x_81195), z_81194}; invoke(t177452, NM(323), SITE(119309), t177453, uint32_t(2)); }); }), ({ const Value t177454 = K2_81180; ({ const Value t177455[] = {h4_81196, z_81194}; invoke(t177454, NM(324), SITE(119310), t177455, uint32_t(2)); }); })});
}
// shades 91296
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81791 = c[0]; Value q2_81792 = c[1]; Value T6_81793 = c[2]; 
const Value t179462 = T6_81793; needObject(t179462); Value r_81794 = get(t179462, NM(158), SITE(120496)); Value m3_81795 = get(t179462, NM(265), SITE(120497)); Value f3_81796 = get(T6_81793, NM(182), SITE(120498)); Value two10_81797 = ({ Value t179464 = G.SHADE_2948; element(t179464, double(i32((num(({ const Value t179463[] = {Value(1.0)}; call(r_81794, undefined, t179463, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_81798 = ({ const Value t179465[] = {K2_81791, T6_81793}; call(G.small6_2953, undefined, t179465, uint32_t(2)); });
{ double j_81800 = 0.0;
for (; (j_81800 < 7.0); (j_81800 = (j_81800 + 1.0))) {
{
double a2_81801 = ((-9.0) + (j_81800 * 3.0)); Value col_81802 = (less(({ const Value t179470[] = {Value(2.0)}; call(r_81794, undefined, t179470, uint32_t(1)); }), Value(0.6), 0) ? two10_81797 : ({ Value t179469 = G.SHADE_2948; element(t179469, Jmod(({ double t179468 = j_81800; (t179468 + double(i32((num(({ const Value t179467[] = {Value(3.0)}; call(r_81794, undefined, t179467, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t179471[] = {Value((10.0 + j_81800))}; call(r_81794, undefined, t179471, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t179472 = T6_81793; ({ const Value t179473[] = {({ const Value t179474 = P15_81798; ({ const Value t179475[] = {Value((a2_81801 + 0.8))}; invoke(t179474, NM(114), SITE(120499), t179475, uint32_t(1)); }); }), get(T6_81793, NM(8), SITE(120500)), Value(1.3)}; invoke(t179472, NM(341), SITE(120501), t179473, uint32_t(3)); }); });
(void)({ const Value t179476[] = {P15_81798, Value((a2_81801 - 0.7)), ({ const Value t179477[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_81796, undefined, t179477, uint32_t(1)); }), Value(true)}; call(G.lounger_2988, undefined, t179476, uint32_t(4)); });
(void)({ const Value t179478[] = {P15_81798, Value((a2_81801 + 1.5)), ({ const Value t179479[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_81796, undefined, t179479, uint32_t(1)); }), Value(less(({ const Value t179480[] = {Value((20.0 + j_81800))}; call(r_81794, undefined, t179480, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2988, undefined, t179478, uint32_t(4)); });
(void)({ const Value t179481[] = {K2_81791, P15_81798, Value(a2_81801), Value(2.1), ({ const Value t179482[] = {col_81802}; call(f3_81796, undefined, t179482, uint32_t(1)); })}; call(G.parasol2_2989, undefined, t179481, uint32_t(5)); });
if (less(({ const Value t179483[] = {Value((30.0 + j_81800))}; call(r_81794, undefined, t179483, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t179484 = P15_81798; ({ const Value t179485[] = {Value((a2_81801 + 0.3)), Value(0.92), Value(0.13), ({ const Value t179486[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_81796, undefined, t179486, uint32_t(1)); }), Value(false)}; invoke(t179484, NM(262), SITE(120502), t179485, uint32_t(5)); }); });
(void)({ const Value t179487 = P15_81798; ({ const Value t179488[] = {listed({listed({listed({Value((a2_81801 - 1.4)), Value(0.42)}), listed({Value((a2_81801 - 0.4)), Value(0.46)}), listed({Value((a2_81801 + 0.2)), Value(0.8)})})}), ({ const Value t179489[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_81796, undefined, t179489, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_81795))))}; invoke(t179487, NM(276), SITE(120503), t179488, uint32_t(3)); }); });
(void)({ const Value t179490 = P15_81798; ({ const Value t179491[] = {listed({listed({listed({Value((a2_81801 - 0.7)), Value(0.46)}), listed({Value((a2_81801 - 0.3)), Value(0.48)})})}), ({ const Value t179492[] = {({ Value t179493 = G.SHADE_2948; element(t179493, Jmod(((j_81800 * 2.0) + 1.0), 6.0)); })}; call(f3_81796, undefined, t179492, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_81795))))}; invoke(t179490, NM(276), SITE(120504), t179491, uint32_t(3)); }); });
}
}
}
} }
double n3_81799 = double(i32((3.0 + (num(({ const Value t179494[] = {Value(5.0)}; call(r_81794, undefined, t179494, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_81803 = 0.0;
for (; (j_81803 < n3_81799); (j_81803 = (j_81803 + 1.0))) {
(void)({ const Value t179496[] = {K2_81791, Value(({ double t179500 = ({ double t179498 = (num(get(q2_81792, NM(78), SITE(120505))) - 14.0); (t179498 + (30.0 * num(({ const Value t179497[] = {Value((40.0 + j_81803))}; call(r_81794, undefined, t179497, uint32_t(1)); })))); }); (t179500 + std::sin(({ double t179499 = (num(get(K2_81791, NM(154), SITE(120506))) * 0.2); (t179499 + j_81803); }))); })), Value((124.0 + (30.0 * num(({ const Value t179501[] = {Value((50.0 + j_81803))}; call(r_81794, undefined, t179501, uint32_t(1)); }))))), Value(j_81803)}; call(G.swimmer_2990, undefined, t179496, uint32_t(4)); });
} }
return undefined;
}
// man4 91562
Value f13307(double a2_82026, double b_82027, Value col_82028, Value P15_82023, Value f3_82024, double m3_82022) { 
(void)({ const Value t180061 = P15_82023; ({ const Value t180062[] = {listed({listed({listed({Value(a2_82026), Value(b_82027)}), listed({Value(a2_82026), Value((b_82027 + 0.8))})})}), ({ const Value t180063[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_82024, undefined, t180063, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_82022)))}; invoke(t180061, NM(276), SITE(120911), t180062, uint32_t(3)); }); });
(void)({ const Value t180064 = P15_82023; ({ const Value t180065[] = {listed({listed({listed({Value(a2_82026), Value((b_82027 + 0.8))}), listed({Value((a2_82026 + 0.05)), Value((b_82027 + 1.4))})})}), ({ const Value t180066[] = {col_82028}; call(f3_82024, undefined, t180066, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_82022)))}; invoke(t180064, NM(276), SITE(120912), t180065, uint32_t(3)); }); });
(void)({ const Value t180067 = P15_82023; ({ const Value t180068[] = {Value((a2_82026 + 0.06)), Value((b_82027 + 1.62)), Value(0.15), ({ const Value t180069[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_82024, undefined, t180069, uint32_t(1)); }), Value(false)}; invoke(t180067, NM(262), SITE(120913), t180068, uint32_t(5)); }); });
(void)({ const Value t180070 = P15_82023; ({ const Value t180071[] = {Value((a2_82026 - 0.16)), Value((b_82027 + 1.7)), Value(0.5), Value(0.08), ({ const Value t180072[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_82024, undefined, t180072, uint32_t(1)); }), Value(false)}; invoke(t180070, NM(113), SITE(120914), t180071, uint32_t(6)); }); });
return undefined;
}
// evac 91613
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82052 = c[0]; Value q2_82053 = c[1]; Value T6_82054 = c[2]; 
Value P15_82055 = ({ const Value t180164[] = {K2_82052, T6_82054}; call(G.small6_2953, undefined, t180164, uint32_t(2)); }); const Value t180165 = K2_82052; needObject(t180165); Value c2_82056 = get(t180165, NM(160), SITE(120969));
(void)({ const Value t180166 = P15_82055; ({ const Value t180167[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t180168 = T6_82054; ({ const Value t180169[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t180168, NM(182), SITE(120970), t180169, uint32_t(1)); }); }), Value(1.7)}; invoke(t180166, NM(276), SITE(120971), t180167, uint32_t(3)); }); });
(void)({ const Value t180170 = P15_82055; ({ const Value t180171[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t180172 = T6_82054; ({ const Value t180173[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t180172, NM(182), SITE(120972), t180173, uint32_t(1)); }); })}; invoke(t180170, NM(113), SITE(120973), t180171, uint32_t(5)); }); });
(void)({ const Value t180174 = c2_82056; invoke(t180174, NM(180), SITE(120974), nullptr, uint32_t(0)); });
(void)({ const Value t180175 = c2_82056; ({ const Value t180176[] = {({ const Value t180177 = P15_82055; ({ const Value t180178[] = {Value(0.0)}; invoke(t180177, NM(114), SITE(120975), t180178, uint32_t(1)); }); }), ({ const Value t180179 = P15_82055; ({ const Value t180180[] = {Value(2.75)}; invoke(t180179, NM(271), SITE(120976), t180180, uint32_t(1)); }); }), Value((0.34 * num(get(P15_82055, NM(265), SITE(120977))))), Value(0.0), Value(G.TAU44_2940)}; invoke(t180175, NM(196), SITE(120978), t180176, uint32_t(5)); }); });
(void)({ const Value t180183 = ({ const Value t180181 = K2_82052; ({ const Value t180182[] = {G.WHITE18_2941, Value(0.95)}; invoke(t180181, NM(263), SITE(120979), t180182, uint32_t(2)); }); }); set(c2_82056, NM(179), t180183, SITE(120980)); t180183; });
(void)({ const double t180184 = Jmax(1.0, (0.09 * num(get(P15_82055, NM(265), SITE(120981))))); set(c2_82056, NM(183), Value(t180184), SITE(120982)); t180184; });
(void)({ const Value t180185 = c2_82056; invoke(t180185, NM(184), SITE(120983), nullptr, uint32_t(0)); });
(void)({ const double t180186 = 0.9; set(c2_82056, NM(183), Value(t180186), SITE(120984)); t180186; });
(void)({ const Value t180187 = P15_82055; ({ const Value t180188[] = {TX(8742), Value(0.0), Value(2.1), Value(0.2), ({ const Value t180189 = K2_82052; ({ const Value t180190[] = {G.WHITE18_2941, Value(0.95)}; invoke(t180189, NM(263), SITE(120985), t180190, uint32_t(2)); }); })}; invoke(t180187, NM(39), SITE(120986), t180188, uint32_t(5)); }); });
(void)({ const Value t180191 = P15_82055; ({ const Value t180192[] = {TX(8743), Value(0.0), Value(1.84), Value(0.22), ({ const Value t180193 = K2_82052; ({ const Value t180194[] = {G.WHITE18_2941, Value(0.95)}; invoke(t180193, NM(263), SITE(120987), t180194, uint32_t(2)); }); })}; invoke(t180191, NM(39), SITE(120988), t180192, uint32_t(5)); }); });
return undefined;
}
// cattle 91728
Value w13330(const Call& c) { (void)c;     Value K2_82162 = c[0]; Value q2_82163 = c[1]; Value T6_82164 = c[2]; 
double n3_82165 = (3.0 + double(i32((num(({ const Value t180462 = T6_82164; ({ const Value t180463[] = {Value(1.0)}; invoke(t180462, NM(158), SITE(121182), t180463, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_82166 = 0.0;
for (; (j_82166 < n3_82165); (j_82166 = (j_82166 + 1.0))) {
{
Value X_82167 = ({ Value t180468 = ({ Value t180465 = get(q2_82163, NM(78), SITE(121183)); add(t180465, Value(((j_82166 - (n3_82165 / 2.0)) * 6.0))); }); add(t180468, Value((3.0 * num(({ const Value t180466 = T6_82164; ({ const Value t180467[] = {Value((30.0 + j_82166))}; invoke(t180466, NM(158), SITE(121184), t180467, uint32_t(1)); }); }))))); }); Value z_82168 = ({ Value t180471 = get(q2_82163, NM(139), SITE(121185)); add(t180471, Value((8.0 * num(({ const Value t180469 = T6_82164; ({ const Value t180470[] = {Value((20.0 + j_82166))}; invoke(t180469, NM(158), SITE(121186), t180470, uint32_t(1)); }); }))))); });
(void)({ const Value t180472 = K2_82162; ({ const Value t180473[] = {TX(809), X_82167, z_82168, made(SHAPE(2041), {Value((less(({ const Value t180474 = T6_82164; ({ const Value t180475[] = {Value((4.0 + j_82166))}; invoke(t180474, NM(158), SITE(121187), t180475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t180476 = (num(get(K2_82162, NM(154), SITE(121188))) * 0.16); (t180476 + (j_82166 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t180478 = listed({TX(1311), TX(1391), TX(8761), TX(8762)}); element(t180478, double(i32(num(({ Value t180477 = get(q2_82163, NM(141), SITE(121189)); add(t180477, Value(j_82166)); }))) & i32(3.0))); }), ({ Value t180479 = get(K2_82162, NM(154), SITE(121190)); add(t180479, Value(j_82166)); })})}; invoke(t180472, NM(1114), SITE(121191), t180473, uint32_t(4)); }); });
if (less(({ const Value t180480 = T6_82164; ({ const Value t180481[] = {Value((40.0 + j_82166))}; invoke(t180480, NM(158), SITE(121192), t180481, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t180482 = K2_82162; ({ const Value t180483[] = {TX(8457), add(X_82167, Value(1.6)), Value((num(z_82168) - 0.5)), made(SHAPE(1843), {Value(1.0), TX(8759)})}; invoke(t180482, NM(1114), SITE(121193), t180483, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 93742
Value w13470(const Call& c) { (void)c;     Value __83095 = c[0]; Value e_83096 = c[1]; 
return listed({add(Value(20.0), e_83096), Value((3.3 + (truthy(double(i32(num(e_83096)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 96556
Value w13738(const Call& c) { (void)c;   const Value k_84257 = c.fn->held_()[0];  Value v_84258 = c[0]; 
return Value(((num(v_84258) * num(k_84257)) + 14.0));
}
// goal 96857
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84446 = c[0]; Value w_84447 = c[1]; 
(void)({ const Value t186332 = B13_84446; ({ const Value t186333[] = {listed({listed({Value(((-num(w_84447)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_84447)) / 2.0)), Value(2.44)}), listed({Value((num(w_84447) / 2.0)), Value(2.44)}), listed({Value((num(w_84447) / 2.0)), Value(0.0)})}), G.WHITE20_3176, Value(0.12)}; invoke(t186332, NM(49), SITE(124407), t186333, uint32_t(3)); }); });
{ double x_84448 = ((-num(w_84447)) / 2.0);
for (; ({ double t186335 = x_84448; (t186335 <= (num(w_84447) / 2.0)); }); (void)(x_84448 = (x_84448 + 0.3))) {
(void)({ const Value t186336 = B13_84446; ({ const Value t186337[] = {listed({listed({Value(x_84448), Value(0.0)}), listed({Value(x_84448), Value(2.44)})}), G.WHITE20_3176, Value(0.02), Value(0.5)}; invoke(t186336, NM(49), SITE(124408), t186337, uint32_t(4)); }); });
} }
{ double y_84449 = 0.3;
for (; (y_84449 < 2.4); (void)(y_84449 = (y_84449 + 0.3))) {
(void)({ const Value t186339 = B13_84446; ({ const Value t186340[] = {listed({listed({Value(((-num(w_84447)) / 2.0)), Value(y_84449)}), listed({Value((num(w_84447) / 2.0)), Value(y_84449)})}), G.WHITE20_3176, Value(0.02), Value(0.5)}; invoke(t186339, NM(49), SITE(124409), t186340, uint32_t(4)); }); });
} }
return undefined;
}
// clock 97032
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84552 = c[0]; 
(void)({ const Value t186599 = E2_84552; ({ const Value t186600[] = {TX(8921), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t186599, NM(486), SITE(124556), t186600, uint32_t(5)); }); });
Value h4_84553 = get(get(E2_84552, NM(1157), SITE(124557)), NM(133), SITE(124558)); double y_84554 = 13.2; double a2_84555 = ((M_PI / 2.0) - ({ double t186601 = (num(h4_84553) / 12.0); (t186601 * G.TAU48_3174); })); double b_84556 = ((M_PI / 2.0) - ({ double t186602 = Jmod(num(h4_84553), 1.0); (t186602 * G.TAU48_3174); })); double m3_84557 = ({ Value t186604 = get(get(E2_84552, NM(1157), SITE(124559)), NM(202), SITE(124560)); (num(t186604) / num(({ Value t186603 = add(get(E2_84552, NM(139), SITE(124561)), Value(1.6)); add(t186603, get(get(E2_84552, NM(1157), SITE(124562)), NM(314), SITE(124563))); }))); }); Value P15_84558 = ({ const Value t186605[] = {get(E2_84552, NM(1157), SITE(124564)), ({ const Value t186606 = get(E2_84552, NM(1157), SITE(124565)); ({ const Value t186607[] = {get(E2_84552, NM(114), SITE(124566)), add(get(E2_84552, NM(139), SITE(124567)), Value(1.6))}; invoke(t186606, NM(323), SITE(124568), t186607, uint32_t(2)); }); }), ({ const Value t186608 = get(E2_84552, NM(1157), SITE(124569)); ({ const Value t186609[] = {add(({ const Value t186610 = get(E2_84552, NM(1216), SITE(124570)); ({ const Value t186611[] = {get(E2_84552, NM(114), SITE(124571))}; invoke(t186610, NM(392), SITE(124572), t186611, uint32_t(1)); }); }), Value(0.3)), add(get(E2_84552, NM(139), SITE(124573)), Value(1.6))}; invoke(t186608, NM(324), SITE(124574), t186609, uint32_t(2)); }); }), Value(m3_84557), TX(604)}; call(G.pen5_2707, undefined, t186605, uint32_t(5)); });
(void)({ const Value t186612 = P15_84558; ({ const Value t186613[] = {listed({listed({listed({Value(0.0), Value(y_84554)}), listed({Value((std::cos(a2_84555) * 0.55)), Value((y_84554 + (std::sin(a2_84555) * 0.55)))})})}), TX(8922), Value(Jmax(1.3, (0.1 * m3_84557)))}; invoke(t186612, NM(276), SITE(124575), t186613, uint32_t(3)); }); });
(void)({ const Value t186614 = P15_84558; ({ const Value t186615[] = {listed({listed({listed({Value(0.0), Value(y_84554)}), listed({Value((std::cos(b_84556) * 0.84)), Value((y_84554 + (std::sin(b_84556) * 0.84)))})})}), TX(8922), Value(Jmax(1.0, (0.06 * m3_84557)))}; invoke(t186614, NM(276), SITE(124576), t186615, uint32_t(3)); }); });
if (less(get(E2_84552, NM(1094), SITE(124577)), Value(0.5), 1)) {
{
(void)({ const Value t186616 = E2_84552; ({ const Value t186617[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(974), Value((-1.0))})}; invoke(t186616, NM(731), SITE(124578), t186617, uint32_t(3)); }); });
(void)({ const Value t186618 = E2_84552; ({ const Value t186619[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(828), Value((-1.0))})}; invoke(t186618, NM(731), SITE(124579), t186619, uint32_t(3)); }); });
}
}
return undefined;
}
// PY 98130
Value w13875(const Call& c) { (void)c;   const double S37_84802 = num(c.fn->held_()[0]);  Value y_84806 = c[0]; 
return Value(((-num(y_84806)) * S37_84802));
}
// pipe 99556
Value w13920(const Call& c) { (void)c;     Value B13_84905 = c[0]; Value y_84906 = c[1]; Value q2_84907 = c[2]; Value w_84908 = c[3]; 
(void)({ const Value t187296 = B13_84905; ({ const Value t187297[] = {listed({listed({Value((-6.0)), y_84906}), listed({Value(6.0), y_84906})}), q2_84907, w_84908}; invoke(t187296, NM(49), SITE(125084), t187297, uint32_t(3)); }); });
(void)({ const Value t187298 = B13_84905; ({ const Value t187299[] = {listed({listed({Value((-6.0)), add(y_84906, Value((num(w_84908) * 0.24)))}), listed({Value(6.0), add(y_84906, Value((num(w_84908) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_84908) * 0.16)), Value(0.7)}; invoke(t187298, NM(49), SITE(125085), t187299, uint32_t(4)); }); });
{ double x_84909 = (-5.0);
for (; (x_84909 < 6.0); (void)(x_84909 = (x_84909 + 3.4))) {
(void)({ const Value t187301 = B13_84905; ({ const Value t187302[] = {Value(x_84909), Value((num(y_84906) - (num(w_84908) * 0.7))), Value(0.16), Value((num(w_84908) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t187301, NM(113), SITE(125086), t187302, uint32_t(6)); }); });
} }
return undefined;
}
// function 100275
Value w13966(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85108 = c.fn->held_()[0]; const double wm_85110 = num(c.fn->held_()[1]); const double hm_85109 = num(c.fn->held_()[2]); Box* e_85103 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_85111 = c[0]; 
return ({ const Value t187790 = G.TOWER3_3173; const Value t187791 = element(t187790, k_85108); ({ const Value t187792[] = {B13_85111, Value(wm_85110), Value(hm_85109), Value((11.0 + Jmod(num(e_85103->v), 5.0)))}; call(t187791, t187790, t187792, uint32_t(4)); }); });
}
// doors 100985
Value w14019(const Call& c) { (void)c;     Value K2_85511 = c[0]; Value i_85512 = c[1]; 
Value L5_85513 = get(get(get(K2_85511, NM(150), SITE(126048)), NM(79), SITE(126049)), NM(1044), SITE(126050)); Value l_85514 = (truthy(({ const Value t189080 = ({ Value t189077; t189077 = ({ const Value t189078 = L5_85513; if (t189078.none()) goto L189076; get(t189078, NM(1098), SITE(126052)); }); L189076: t189077; }); !truthy(t189080) ? t189080 : Value((std::fabs(({ Value t189079 = get(get(L5_85513, NM(1098), SITE(126053)), NM(78), SITE(126054)); (num(t189079) - num(get(i_85512, NM(78), SITE(126055)))); })) < 1.0)); })) ? ({ const Value t189075 = L5_85513; invoke(t189075, NM(300), SITE(126051), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w14020, "", 1, {l_85514}, 2));
}
// susuki 102425
Value w14128(const Call& c) { Globals& G = *now_; (void)c;     Value d_86044 = c[0]; 
return ({ const Value t190302[] = {d_86044, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3428, undefined, t190302, uint32_t(5)); });
}
// fishmarket 106062
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87319 = c[0]; Value i_87320 = c[1]; Value T6_87321 = c[2]; 
Value P15_87322 = ({ const Value t193000[] = {K2_87319, T6_87321}; call(G.at9_3543, undefined, t193000, uint32_t(2)); }); Value f3_87323 = ({ const Value t193001[] = {K2_87319}; call(G.near6_2704, undefined, t193001, uint32_t(1)); }); Value s2_87324 = get(i_87320, NM(137), SITE(128143)); Value t_87325 = ({ const Value t193002[] = {K2_87319}; call(G.hourOf_3425, undefined, t193002, uint32_t(1)); });
(void)({ const Value t193003 = P15_87322; ({ const Value t193004[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t193005[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_87323, undefined, t193005, uint32_t(1)); })}; invoke(t193003, NM(113), SITE(128144), t193004, uint32_t(5)); }); });
(void)({ const Value t193006 = P15_87322; ({ const Value t193007[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t193008 = K2_87319; ({ const Value t193009[] = {({ const Value t193010 = K2_87319; ({ const Value t193011[] = {({ const Value t193012 = get(K2_87319, NM(192), SITE(128145)); ({ const Value t193013[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t193012, NM(297), SITE(128146), t193013, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t193014[] = {K2_87319}; call(G.eve3_3436, undefined, t193014, uint32_t(1)); }))))}; invoke(t193010, NM(264), SITE(128147), t193011, uint32_t(3)); }); })}; invoke(t193008, NM(263), SITE(128148), t193009, uint32_t(1)); }); })}; invoke(t193006, NM(113), SITE(128149), t193007, uint32_t(5)); }); });
(void)({ const Value t193015 = P15_87322; ({ const Value t193016[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t193017[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_87323, undefined, t193017, uint32_t(1)); })}; invoke(t193015, NM(275), SITE(128150), t193016, uint32_t(2)); }); });
(void)({ const Value t193018 = P15_87322; ({ const Value t193019[] = {TX(9034), Value(0.0), Value(4.25), Value(1.05), ({ const Value t193020[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_87323, undefined, t193020, uint32_t(1)); })}; invoke(t193018, NM(39), SITE(128151), t193019, uint32_t(5)); }); });
{ double e_87326 = 0.0;
for (; (e_87326 < 14.0); (e_87326 = (e_87326 + 1.0))) {
{
double a2_87327 = ((-13.0) + (e_87326 * 1.9));
(void)({ const Value t193022 = P15_87322; ({ const Value t193023[] = {Value(a2_87327), Value(0.0), Value(1.5), Value(0.5), ({ const Value t193024[] = {({ Value t193025 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t193025, double(i32(e_87326) & i32(1.0))); })}; call(f3_87323, undefined, t193024, uint32_t(1)); })}; invoke(t193022, NM(113), SITE(128152), t193023, uint32_t(5)); }); });
(void)({ const Value t193026 = P15_87322; ({ const Value t193027[] = {listed({listed({listed({Value((a2_87327 + 0.2)), Value(0.55)}), listed({Value((a2_87327 + 1.2)), Value(0.6)})})}), ({ const Value t193028[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_87323, undefined, t193028, uint32_t(1)); }), Value(1.6)}; invoke(t193026, NM(276), SITE(128153), t193027, uint32_t(3)); }); });
}
} }
if ((less(t_87325, Value(3.0), 1) && less(t_87325, Value(13.0), 0))) {
(void)({ const Value t193029[] = {K2_87319, get(i_87320, NM(78), SITE(128154)), Value((num(get(i_87320, NM(139), SITE(128155))) - 0.6)), Value(5.0), s2_87324, Value(22.0), made(SHAPE(2132), {Value(1.0), TX(9035), TX(8458)})}; call(G.crowd3_3545, undefined, t193029, uint32_t(7)); });
}
(void)({ const Value t193030[] = {K2_87319, add(get(i_87320, NM(78), SITE(128156)), Value(19.0)), Value((num(get(i_87320, NM(139), SITE(128157))) - 2.0)), TX(2477), Value((-1.0)), s2_87324}; call(G.park3_3546, undefined, t193030, uint32_t(6)); });
{ double e_87328 = 0.0;
for (; (e_87328 < 4.0); (e_87328 = (e_87328 + 1.0))) {
(void)G.goes_3547;
} }
(void)({ const Value t193032[] = {K2_87319, P15_87322, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(9036), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(600), {Value(0.8)})}; call(G.plate4_3442, undefined, t193032, uint32_t(9)); });
return undefined;
}
// noticeboard 106134
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87364 = c[0]; Value i_87365 = c[1]; Value T6_87366 = c[2]; 
Value P15_87367 = ({ const Value t193174[] = {K2_87364, T6_87366}; call(G.at9_3543, undefined, t193174, uint32_t(2)); }); Value f3_87368 = ({ const Value t193175[] = {K2_87364}; call(G.near6_2704, undefined, t193175, uint32_t(1)); });
(void)({ const Value t193176 = P15_87367; ({ const Value t193177[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t193178[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_87368, undefined, t193178, uint32_t(1)); })}; invoke(t193176, NM(113), SITE(128232), t193177, uint32_t(5)); }); });
(void)({ const Value t193179 = P15_87367; ({ const Value t193180[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t193181[] = {element(G.WOOD4_3532, 0.0)}; call(f3_87368, undefined, t193181, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_87367, NM(265), SITE(128233))))))}; invoke(t193179, NM(276), SITE(128234), t193180, uint32_t(3)); }); });
for (Walk t193182(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(9040)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(9041)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(9042)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2407)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(9043)})})); t193182.next();) { const Value t193183 = listOf(t193182.now()); Value a2_87369 = element(t193183, 0.0); Value b_87370 = element(t193183, 1.0); Value w_87371 = element(t193183, 2.0); Value t_87372 = element(t193183, 3.0);
{
(void)({ const Value t193184 = P15_87367; ({ const Value t193185[] = {a2_87369, b_87370, w_87371, Value(0.84), ({ const Value t193186[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_87368, undefined, t193186, uint32_t(1)); })}; invoke(t193184, NM(113), SITE(128235), t193185, uint32_t(5)); }); });
(void)({ const Value t193187 = P15_87367; ({ const Value t193188[] = {t_87372, add(a2_87369, Value((num(w_87371) / 2.0))), add(b_87370, Value(0.22)), Value(0.46), ({ const Value t193189[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_87368, undefined, t193189, uint32_t(1)); })}; invoke(t193187, NM(39), SITE(128236), t193188, uint32_t(5)); }); });
}
}
(void)({ const Value t193190[] = {K2_87364, P15_87367, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t193191[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_87368, undefined, t193191, uint32_t(1)); }), made(SHAPE(2133), {TX(190), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3445, undefined, t193190, uint32_t(8)); });
(void)({ const Value t193192[] = {K2_87364, P15_87367, Value(5.4), Value(2.0)}; call(G.lantern_3537, undefined, t193192, uint32_t(4)); });
(void)({ const Value t193193[] = {K2_87364, P15_87367, Value(8.4), Value(6.0), TX(2386), ({ const Value t193194[] = {get(i_87365, NM(137), SITE(128237)), Value(6.0)}; call(G.mod2_3490, undefined, t193194, uint32_t(2)); })}; call(G.grow2_3477, undefined, t193193, uint32_t(6)); });
return undefined;
}
// sum 109028
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88782 = c[0]; 
const Value t196949 = ({ const Value t196947 = self; ({ const Value t196948[] = {s2_88782}; invoke(t196947, NM(3326), SITE(130299), t196948, uint32_t(1)); }); }); needObject(t196949); Value i_88783 = get(t196949, NM(141), SITE(130300)); Value u_88784 = get(t196949, NM(578), SITE(130301)); Value a2_88785 = element(get(self, NM(1497), SITE(130302)), i_88783);
return ({ Value t196954 = element(get(self, NM(1216), SITE(130303)), i_88783); add(t196954, Value((num(u_88784) * num(({ Value t196953 = element(get(self, NM(832), SITE(130304)), i_88783); add(t196953, Value((num(u_88784) * ({ double t196952 = (num(a2_88785) / 2.0); (t196952 + ({ double t196951 = (num(u_88784) * (num(({ Value t196950 = get(self, NM(1497), SITE(130305)); element(t196950, add(i_88783, Value(1.0))); })) - num(a2_88785))); (t196951 / (6.0 * G.STEP9_3660)); })); })))); }))))); });
}
// function 110920
Value w14736(const Call& c) { (void)c;   const Value U2_89469 = c.fn->held_()[0];  Value e_89475 = c[0]; 
return element(U2_89469, e_89475);
}
// function 111022
Value w14758(const Call& c) { (void)c;   const Value y_89603 = c.fn->held_()[0];   
return Value((num(y_89603) - 0.11));
}
// g 111028
Value f14759(double y02_89630, double y12_89631, Value c2_89632, double d_89633, Value L5_89592, Value a2_89594, Value m3_89596, Value q2_89626, Value r_89627, Value y_89603, Value p_89624, Value o_89625) { if (missing(d_89633)) d_89633 = 0.0; 
return ({ const Value t198255 = L5_89592; ({ const Value t198256[] = {({ const Value t198257[] = {add(m3_89596, q2_89626), Value((num(r_89627) - d_89633)), add(y_89603, Value(y02_89630))}; call(a2_89594, undefined, t198257, uint32_t(3)); }), ({ const Value t198258[] = {add(m3_89596, p_89624), Value((num(o_89625) - d_89633)), add(y_89603, Value(y02_89630))}; call(a2_89594, undefined, t198258, uint32_t(3)); }), ({ const Value t198259[] = {add(m3_89596, p_89624), Value((num(o_89625) - d_89633)), add(y_89603, Value(y12_89631))}; call(a2_89594, undefined, t198259, uint32_t(3)); }), ({ const Value t198260[] = {add(m3_89596, q2_89626), Value((num(r_89627) - d_89633)), add(y_89603, Value(y12_89631))}; call(a2_89594, undefined, t198260, uint32_t(3)); }), c2_89632, Value(3.0)}; invoke(t198255, NM(1437), SITE(131190), t198256, uint32_t(6)); }); });
}
// function 111387
Value w14782(const Call& c) { (void)c;     Value p_89737 = c[0]; Value q2_89738 = c[1]; 
return Value(({ double t198369 = ({ Value t198367 = element(q2_89738, 5.0); (num(t198367) * num(element(q2_89738, 7.0))); }); (t198369 - ({ Value t198368 = element(p_89737, 5.0); (num(t198368) * num(element(p_89737, 7.0))); })); }));
}
// own6 113129
Value w14875(const Call& c) { (void)c;     Value l_90241 = restArgs(c, 0); 
return ({ const Value t199002 = l_90241; ({ const Value t199003[] = {Value(function(w14876, "", 1, {}, 2))}; invoke(t199002, NM(16), SITE(131682), t199003, uint32_t(1)); }); });
}
// function 113485
Value w14931(const Call& c) { (void)c;   const Value s2_90490 = c.fn->held_()[0];  Value q2_90492 = c[0]; 
return Value((less(s2_90490, Value((num(get(q2_90492, NM(126), SITE(132074))) - 2.0)), 1) && less(s2_90490, add(get(q2_90492, NM(127), SITE(132075)), Value(2.0)), 0)));
}
// band7 113570
Value f14948(Value l_90577, Value oa_90578, Value ua_90579, Value ob_90580, Value ub_90581, Value col_90582, Value k_90583, Value F7_90559, Value L5_90550, Value pt_90561, Value W9_90562, Value cache2_90558, Value sc_90549, Value out10_90551, Value S03_90556) { 
{ double i_90584 = 0.0;
for (; ({ double t199653 = (i_90584 + 1.0); less(Value(t199653), lengthOf(l_90577, SITE(132222)), 0); }); (i_90584 = (i_90584 + 1.0))) {
{
Value a2_90585 = f14945(element(l_90577, i_90584), cache2_90558, sc_90549, out10_90551); Value b_90586 = f14945(element(l_90577, (i_90584 + 1.0)), cache2_90558, sc_90549, out10_90551); Value c2_90588 = (equal(Value(kindOf(col_90582)), TX(125)) ? ({ const Value t199654[] = {a2_90585, b_90586}; call(col_90582, undefined, t199654, uint32_t(2)); }) : col_90582);
if (!truthy(c2_90588)) {
continue;
}
Value va_90589 = ({ Value t199655 = f14949(oa_90578, a2_90585); add(t199655, Value((num(f14949(ua_90579, a2_90585)) * 0.7))); }); Value vb_90590 = ({ Value t199656 = f14949(ob_90580, a2_90585); add(t199656, Value((num(f14949(ub_90581, a2_90585)) * 0.7))); });
(void)({ const Value t199657 = L5_90550; ({ Arr* t199658 = array(7); t199658->push(({ Value t199659 = f14949(oa_90578, a2_90585); f14946(a2_90585, t199659, f14949(ua_90579, a2_90585), out10_90551); })); t199658->push(({ Value t199660 = f14949(oa_90578, b_90586); f14946(b_90586, t199660, f14949(ua_90579, b_90586), out10_90551); })); t199658->push(({ Value t199661 = f14949(ob_90580, b_90586); f14946(b_90586, t199661, f14949(ub_90581, b_90586), out10_90551); })); t199658->push(({ Value t199662 = f14949(ob_90580, a2_90585); f14946(a2_90585, t199662, f14949(ub_90581, a2_90585), out10_90551); })); t199658->push(c2_90588); t199658->push(k_90583); spread(t199658, (equal(k_90583, Value(18.0)) ? Value(array()) : listed({f14947(a2_90585, va_90589, S03_90556), f14947(b_90586, va_90589, S03_90556), f14947(b_90586, vb_90590, S03_90556), f14947(a2_90585, vb_90590, S03_90556)}))); const Value t199658r = invoke(t199657, NM(1437), SITE(132223), t199658->a, uint32_t(t199658->n)); keep(t199658); t199658r; }); });
}
} }
return undefined;
}
Value w14948(const Call& c) { (void)c; const Value F7_90559 = c.fn->held_()[0]; const Value L5_90550 = c.fn->held_()[1]; const Value pt_90561 = c.fn->held_()[2]; const Value W9_90562 = c.fn->held_()[3]; const Value cache2_90558 = c.fn->held_()[4]; const Value sc_90549 = c.fn->held_()[5]; const Value out10_90551 = c.fn->held_()[6]; const Value S03_90556 = c.fn->held_()[7]; return Value(f14948(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F7_90559, L5_90550, pt_90561, W9_90562, cache2_90558, sc_90549, out10_90551, S03_90556)); }
// function 113679
Value w14977(const Call& c) { (void)c;     Value f3_90711 = c[0]; 
return get(f3_90711, NM(1779), SITE(132317));
}
// sub3 113966
Value f15039(Value p_91102, Value q2_91103) { 
return listed({Value(({ Value t200444 = element(p_91102, 0.0); (num(t200444) - num(element(q2_91103, 0.0))); })), Value(({ Value t200445 = element(p_91102, 1.0); (num(t200445) - num(element(q2_91103, 1.0))); })), Value(({ Value t200446 = element(p_91102, 2.0); (num(t200446) - num(element(q2_91103, 2.0))); }))});
}
// function 114091
Value w15071(const Call& c) { (void)c;   const Value h4_91252 = c.fn->held_()[0];  Value s2_91270 = c[0]; 
return Value((less(s2_91270, add(get(h4_91252, NM(126), SITE(132722)), Value(12.0)), 1) && less(s2_91270, Value((num(get(h4_91252, NM(127), SITE(132723))) - 12.0)), 0)));
}
// darkAt 114295
Value w15144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91588 = c[0]; 
Box* d_91589 = box(Value(0.0));
(void)({ const Value t201008 = get(self, NM(152), SITE(132976)); ({ const Value t201009[] = {s2_91588, Value(function(w15145, "", 1, {Value(reinterpret_cast<uint64_t>(d_91589), 0)}, 2))}; invoke(t201008, NM(1885), SITE(132977), t201009, uint32_t(2)); }); });
return d_91589->v;
}
// board 116074
Value w15252(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7732;
}
// constructor 116204
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t201766 = self; invoke(t201766, NM(1089), SITE(133691), nullptr, uint32_t(0)); });
return self;
}
// puff 116476
Value w15292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_92112 = c[0]; Value x_92113 = c[1]; Value y_92114 = c[2]; Value vx_92115 = c[3]; Value vy_92116 = c[4]; Value life_92117 = c[5]; Value t201876 = c[6]; if (t201876.undef()) t201876 = Value(1.0); Value size2_92118 = t201876; 
Value s2_92119 = get(self, NM(804), SITE(133787)); double i_92120 = (num(get(self, NM(2730), SITE(133788))) * 9.0);
(void)({ const double t201878 = ({ Value t201877 = add(get(self, NM(2730), SITE(133789)), Value(1.0)); Jmod(num(t201877), G.NS2_4023); }); set(self, NM(2730), Value(t201878), SITE(133790)); t201878; });
(void)({ const Value t201879 = x_92113; put(s2_92119, Value(i_92120), t201879); t201879; });
(void)({ const Value t201880 = y_92114; put(s2_92119, Value((i_92120 + 1.0)), t201880); t201880; });
(void)({ const Value t201881 = vx_92115; put(s2_92119, Value((i_92120 + 2.0)), t201881); t201881; });
(void)({ const Value t201882 = vy_92116; put(s2_92119, Value((i_92120 + 3.0)), t201882); t201882; });
(void)({ const Value t201883 = life_92117; put(s2_92119, Value((i_92120 + 4.0)), t201883); t201883; });
(void)({ const double t201884 = 0.0; put(s2_92119, Value((i_92120 + 5.0)), Value(t201884)); t201884; });
(void)({ const Value t201885 = type_92112; put(s2_92119, Value((i_92120 + 6.0)), t201885); t201885; });
(void)({ const Value t201886 = size2_92118; put(s2_92119, Value((i_92120 + 7.0)), t201886); t201886; });
(void)({ const double t201888 = ({ Value t201887 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); (num(t201887) * G.TAU56_4014); }); put(s2_92119, Value((i_92120 + 8.0)), Value(t201888)); t201888; });
return undefined;
}
// constructor 118181
Value w15357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_92368 = c[0]; Value world_92369 = c[1]; Value track3_92370 = c[2]; Value stamps_92371 = c[3]; Value s2_92372 = c[4]; 
(void)({ const Value t202573 = made(SHAPE(2198), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1707), t202573, SITE(134223)); t202573; });
(void)({ const Value t202574 = gl_92368; set(self, NM(339), t202574, SITE(134224)); t202574; });
(void)({ const Value t202575 = world_92369; set(self, NM(4), t202575, SITE(134225)); t202575; });
(void)({ const Value t202576 = track3_92370; set(self, NM(153), t202576, SITE(134226)); t202576; });
(void)({ const Value t202577 = stamps_92371; set(self, NM(152), t202577, SITE(134227)); t202577; });
(void)({ const Value t202578 = stamps_92371; ({ const Value t202579[] = {s2_92372, Value(function(w15358, "", 1, {stamps_92371}, 2))}; invoke(t202578, NM(1885), SITE(134228), t202579, uint32_t(2)); }); });
(void)({ const Value t202581 = ({ const Value t202580 = get(stamps_92371, NM(79), SITE(134229)); set(self, NM(3340), t202580, SITE(134230)); t202580; }); set(self, NM(79), t202581, SITE(134231)); t202581; });
(void)({ const Value t202582 = get(get(self, NM(79), SITE(134232)), NM(115), SITE(134233)); set(self, NM(115), t202582, SITE(134234)); t202582; });
(void)({ const Value t202583 = get(world_92369, NM(377), SITE(134235)); set(self, NM(359), t202583, SITE(134236)); t202583; });
(void)({ const double t202584 = 9000000000.0; set(self, NM(109), Value(t202584), SITE(134237)); t202584; });
(void)({ const Value t202585 = construct(global(NM(439), SITE(134238)), nullptr, uint32_t(0)); set(self, NM(218), t202585, SITE(134239)); t202585; });
(void)({ const Value t202586 = construct(global(NM(439), SITE(134240)), nullptr, uint32_t(0)); set(self, NM(326), t202586, SITE(134241)); t202586; });
(void)({ const Value t202587 = construct(global(NM(439), SITE(134242)), nullptr, uint32_t(0)); set(self, NM(823), t202587, SITE(134243)); t202587; });
(void)({ const Value t202588 = Value(array()); set(self, NM(1864), t202588, SITE(134244)); t202588; });
(void)({ const double t202589 = 0.0; set(self, NM(358), Value(t202589), SITE(134245)); t202589; });
(void)({ const double t202590 = 0.0; set(self, NM(67), Value(t202590), SITE(134246)); t202590; });
(void)({ const Value t202591 = construct(global(NM(439), SITE(134247)), nullptr, uint32_t(0)); set(self, NM(493), t202591, SITE(134248)); t202591; });
(void)({ const Value t202594 = (truthy(({ const Value t202593 = get(world_92369, NM(123), SITE(134249)); truthy(t202593) ? t202593 : Value(equal(get(get(world_92369, NM(79), SITE(134250)), NM(50), SITE(134251)), TX(64))); })) ? null : ({ const Value t202592[] = {self}; construct(G.Rails_3830, t202592, uint32_t(1)); })); set(self, NM(664), t202594, SITE(134252)); t202594; });
(void)({ const Value t202598 = ({ const Value t202596 = stamps_92371; Value t202595 = get(t202596, NM(1010), SITE(134253)); if (!truthy(t202595)) { t202595 = ({ const Value t202597[] = {gl_92368, stamps_92371}; construct(G.Close2_3928, t202597, uint32_t(2)); }); set(t202596, NM(1010), t202595, SITE(134254)); } t202595; }); set(self, NM(1010), t202598, SITE(134255)); t202598; });
(void)({ const Value t202602 = ((equal(get(get(world_92369, NM(79), SITE(134258)), NM(50), SITE(134259)), TX(64)) && !truthy(get(world_92369, NM(123), SITE(134260)))) ? ({ const Value t202600 = stamps_92371; Value t202599 = get(t202600, NM(351), SITE(134256)); if (!truthy(t202599)) { t202599 = ({ const Value t202601[] = {gl_92368, world_92369, stamps_92371}; construct(G.Moon_3949, t202601, uint32_t(3)); }); set(t202600, NM(351), t202599, SITE(134257)); } t202599; }) : null); set(self, NM(351), t202602, SITE(134261)); t202602; });
if (truthy(({ const Value t202603 = get(world_92369, NM(123), SITE(134262)); truthy(t202603) ? t202603 : get(world_92369, NM(1435), SITE(134263)); }))) {
{
Value who3_92374 = ({ const Value t202608 = (truthy(get(world_92369, NM(123), SITE(134266))) ? ({ Value t202605; t202605 = ({ const Value t202606 = get(world_92369, NM(1856), SITE(134264)); if (t202606.none()) goto L202604; get(t202606, NM(157), SITE(134265)); }); L202604: t202605; }) : ({ const Value t202607[] = {world_92369}; call(G.folkOf_2151, undefined, t202607, uint32_t(1)); })); truthy(t202608) ? t202608 : null; });
if (truthy(({ const Value t202609 = get(stamps_92371, NM(3390), SITE(134267)); !truthy(t202609) ? t202609 : Value(!equal(get(stamps_92371, NM(3391), SITE(134268)), who3_92374)); }))) {
{
(void)({ const Value t202610 = gl_92368; ({ const Value t202611[] = {get(stamps_92371, NM(3390), SITE(134269))}; invoke(t202610, NM(1097), SITE(134270), t202611, uint32_t(1)); }); });
(void)({ const Value t202612 = null; set(stamps_92371, NM(3390), t202612, SITE(134271)); t202612; });
}
}
(void)({ const Value t202613 = who3_92374; set(stamps_92371, NM(3391), t202613, SITE(134272)); t202613; });
(void)({ const Value t202617 = ({ const Value t202615 = stamps_92371; Value t202614 = get(t202615, NM(3390), SITE(134273)); if (!truthy(t202614)) { t202614 = ({ const Value t202616 = Value(function(w15359, "", 0, {who3_92374, gl_92368}, 2)); call(t202616, undefined, nullptr, uint32_t(0)); }); set(t202615, NM(3390), t202614, SITE(134274)); } t202614; }); set(self, NM(3390), t202617, SITE(134275)); t202617; });
}
}
return self;
}
// reap 119230
Value w15520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93244 = c[0]; 
Value all6_93245 = ({ const Value t204402 = get(out10_93244, NM(300), SITE(135834)); truthy(t204402) ? t204402 : Value(array()); });
(void)({ const Value t204403 = self; ({ const Value t204404[] = {all6_93245}; invoke(t204403, NM(2047), SITE(135835), t204404, uint32_t(1)); }); });
(void)({ const Value t204405 = all6_93245; ({ const Value t204406[] = {Value(function(w15521, "", 2, {}, 2))}; invoke(t204405, NM(68), SITE(135836), t204406, uint32_t(1)); }); });
Value V5_93246 = Value(array()); Value some2_93247 = ({ const Value t204407 = all6_93245; ({ const Value t204408[] = {Value(function(w15522, "", 1, {}, 2))}; invoke(t204407, NM(53), SITE(135837), t204408, uint32_t(1)); }); });
if (({ Value t204409 = lengthOf(some2_93247, SITE(135838)); less(t204409, lengthOf(all6_93245, SITE(135839)), 0); })) {
for (Walk t204410(some2_93247); t204410.next();) { Value q2_93251 = t204410.now();
(void)({ const Value t204411 = V5_93246; ({ Arr* t204412 = array(1); spread(t204412, element(q2_93251, 1.0)); const Value t204412r = invoke(t204411, NM(2), SITE(135840), t204412->a, uint32_t(t204412->n)); keep(t204412); t204412r; }); });
}
}
(void)({ const double t204413 = (num(lengthOf(V5_93246, SITE(135841))) / 5.0); set(out10_93244, NM(759), Value(t204413), SITE(135842)); t204413; });
for (Walk t204414(all6_93245); t204414.next();) { Value q2_93252 = t204414.now();
(void)({ const Value t204415 = V5_93246; ({ Arr* t204416 = array(1); spread(t204416, element(q2_93252, 1.0)); const Value t204416r = invoke(t204415, NM(2), SITE(135843), t204416->a, uint32_t(t204416->n)); keep(t204416); t204416r; }); });
}
(void)({ const Value t204417 = null; set(out10_93244, NM(300), t204417, SITE(135844)); t204417; });
if (truthy(lengthOf(V5_93246, SITE(135845)))) {
(void)({ const Value t204421 = ({ const Value t204418 = get(self, NM(339), SITE(135846)); ({ const Value t204419[] = {TX(2524), ({ const Value t204420[] = {V5_93246}; construct(global(NM(549), SITE(135847)), t204420, uint32_t(1)); })}; invoke(t204418, NM(1440), SITE(135848), t204419, uint32_t(2)); }); }); set(out10_93244, NM(250), t204421, SITE(135849)); t204421; });
}
if (truthy(get(out10_93244, NM(1768), SITE(135850)))) {
{
if (truthy(get(get(out10_93244, NM(1768), SITE(135851)), NM(146), SITE(135852)))) {
(void)({ const Value t204425 = ({ const Value t204422 = get(self, NM(339), SITE(135853)); ({ const Value t204423[] = {TX(1910), ({ const Value t204424 = get(out10_93244, NM(1768), SITE(135854)); invoke(t204424, NM(596), SITE(135855), nullptr, uint32_t(0)); })}; invoke(t204422, NM(1440), SITE(135856), t204423, uint32_t(2)); }); }); set(out10_93244, NM(79), t204425, SITE(135857)); t204425; });
}
(void)({ const Value t204426 = null; set(out10_93244, NM(1768), t204426, SITE(135858)); t204426; });
}
}
if (truthy(get(out10_93244, NM(3392), SITE(135859)))) {
{
(void)({ const Value t204430 = ({ const Value t204427 = get(self, NM(339), SITE(135860)); ({ const Value t204428[] = {TX(292), ({ const Value t204429[] = {get(out10_93244, NM(3392), SITE(135861))}; construct(global(NM(549), SITE(135862)), t204429, uint32_t(1)); })}; invoke(t204427, NM(1440), SITE(135863), t204428, uint32_t(2)); }); }); set(out10_93244, NM(3392), t204430, SITE(135864)); t204430; });
}
}
return out10_93244;
}
// q42 119376
Value f15543(Value A3_93386, Value B13_93387, Value C7_93388, Value D10_93389, Value c3_93390, Value d_93378, Value L5_93327) { 
return (less(d_93378, Value(0.0), 1) ? ({ const Value t204781 = L5_93327; ({ const Value t204782[] = {A3_93386, B13_93387, C7_93388, D10_93389, c3_93390, Value(3.0)}; invoke(t204781, NM(1437), SITE(136101), t204782, uint32_t(6)); }); }) : ({ const Value t204783 = L5_93327; ({ const Value t204784[] = {B13_93387, A3_93386, D10_93389, C7_93388, c3_93390, Value(3.0)}; invoke(t204783, NM(1437), SITE(136102), t204784, uint32_t(6)); }); }));
}
// C7 119457
Value w15560(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_93458 = c.fn->held_()[0]; const Value out10_93452 = c.fn->held_()[1];  Value X_93464 = c[0]; 
Value p_93465 = ({ const Value t204955 = cols3_93458; ({ const Value t204956[] = {X_93464}; invoke(t204955, NM(197), SITE(136244), t204956, uint32_t(1)); }); });
if (!truthy(p_93465)) {
(void)({ const Value t204957 = cols3_93458; ({ const Value t204958[] = {X_93464, (p_93465 = ({ const Value t204959 = self; ({ const Value t204960[] = {X_93464, out10_93452}; invoke(t204959, NM(194), SITE(136245), t204960, uint32_t(2)); }); }))}; invoke(t204957, NM(200), SITE(136246), t204958, uint32_t(2)); }); });
}
return p_93465;
}
// plant 119560
Value w15583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93574 = c[0]; Value S03_93575 = c[1]; const Value t205023 = c[2]; needObject(t205023); Value tun_93576 = get(t205023, NM(1775), SITE(136307)); Value bri_93577 = get(t205023, NM(1776), SITE(136308)); Value town2_93578 = get(t205023, NM(130), SITE(136309)); Value stops2_93579 = get(t205023, NM(1777), SITE(136310)); 
Value w_93580 = get(self, NM(4), SITE(136311)); Value st6_93581 = get(self, NM(152), SITE(136312)); Value all6_93582 = ({ const Value t205025 = out10_93574; Value t205024 = get(t205025, NM(300), SITE(136313)); if (!truthy(t205024)) { t205024 = Value(array()); set(t205025, NM(300), t205024, SITE(136314)); } t205024; }); Value S110_93583 = add(S03_93575, Value(100.0)); Value Z6_93584 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_93585 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_93586 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_93587 = get(st6_93581, NM(79), SITE(136315));
if (!truthy(land2_93587)) {
return undefined;
}
Value w2_93588 = get(st6_93581, NM(4), SITE(136316)); Value ch2_93589 = ({ const Value t205026 = w2_93588; ({ const Value t205027[] = {add(S03_93575, Value(50.0))}; invoke(t205026, NM(118), SITE(136317), t205027, uint32_t(1)); }); }); Value RGN_93591 = Value(function(w15585, "RGN", 1, {w_93580, self}, 2));
Value domes2_93592 = ({ const Value t205033 = ({ Value t205029; t205029 = ({ const Value t205032 = ({ const Value t205030 = get(self, NM(351), SITE(136318)); if (t205030.none()) goto L205028; ({ const Value t205031[] = {S03_93575, S110_93583}; invoke(t205030, NM(218), SITE(136319), t205031, uint32_t(2)); }); }); if (t205032.none()) goto L205028; get(t205032, NM(3353), SITE(136320)); }); L205028: t205029; }); truthy(t205033) ? t205033 : Value(array()); }); Value rl2_93593 = ({ const Value t205038 = ({ Value t205035; t205035 = ({ const Value t205036 = get(self, NM(664), SITE(136321)); if (t205036.none()) goto L205034; ({ const Value t205037[] = {S03_93575, S110_93583}; invoke(t205036, NM(218), SITE(136322), t205037, uint32_t(2)); }); }); L205034: t205035; }); truthy(t205038) ? t205038 : Value(array()); });
for (Walk t205039(listed({Value((-1.0)), Value(1.0)})); t205039.next();) { Value side8_93600 = t205039.now();
{ double r_93601 = 0.0;
for (; (r_93601 < 5.0); (r_93601 = (r_93601 + 1.0))) {
{
Value n3_93602 = element(n0_93586, r_93601); Value z_93603 = element(Z6_93584, r_93601); Value slot_93604 = element(S37_93585, r_93601);
Value g_93605 = ({ const Value t205041 = st6_93581; ({ const Value t205042[] = {n3_93602, add(S03_93575, Value(50.0))}; invoke(t205041, NM(1770), SITE(136323), t205042, uint32_t(2)); }); });
if (!truthy(g_93605)) {
continue;
}
{ double i_93606 = std::ceil((num(S03_93575) / num(slot_93604)));
for (; less(Value((i_93606 * num(slot_93604))), S110_93583, 0); (i_93606 = (i_93606 + 1.0))) {
{ double e_93607 = 0.0;
for (; (e_93607 < 3.0); (e_93607 = (e_93607 + 1.0))) {
{
Value thick_93608 = ({ const Value t205045[] = {Value(((num(({ const Value t205046[] = {Value(f15584(i_93606, slot_93604))}; call(RGN_93591, undefined, t205046, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_260, undefined, t205045, uint32_t(1)); }); bool more8_93609 = (e_93607 > 0.0);
if ((more8_93609 && less(({ const Value t205047[] = {get(w_93580, NM(137), SITE(136324)), Value(36.0), Value(i_93606), Value(({ double t205049 = ({ double t205048 = r_93601; (t205048 + (7.0 * e_93607)); }); (t205049 + (less(side8_93600, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_264, undefined, t205047, uint32_t(4)); }), thick_93608, 1))) {
continue;
}
double X02_93610 = ((i_93606 + 0.3) * num(slot_93604)); double mir2_93611 = ((less(side8_93600, Value(0.0), 1) || more8_93609) ? ({ double t205051 = Jround(((num(({ Value t205050 = get(ch2_93589, NM(129), SITE(136325)); add(t205050, get(ch2_93589, NM(76), SITE(136326))); })) - X02_93610) / num(slot_93604))); (t205051 + (e_93607 * 97.0)); }) : i_93606);
Value o_93612 = ({ const Value t205052[] = {Value(mir2_93611)}; call(g_93605, undefined, t205052, uint32_t(1)); });
if (!truthy(o_93612)) {
continue;
}
Value X_93613 = ((less(side8_93600, Value(0.0), 1) || more8_93609) ? Value((X02_93610 + ({ double t205055 = (num(slot_93604) * 0.6); (t205055 * num(({ const Value t205053[] = {get(w_93580, NM(137), SITE(136327)), Value(33.0), Value(i_93606), Value(({ double t205054 = r_93601; (t205054 + (9.0 * e_93607)); }))}; call(G.hash_264, undefined, t205053, uint32_t(4)); }))); }))) : get(o_93612, NM(114), SITE(136328)));
if (truthy(({ const Value t205072 = ({ const Value t205068 = ({ const Value t205065 = ({ const Value t205062 = ({ const bool t205059 = (less(X_93613, S03_93575, 0) || less(X_93613, S110_93583, 3)); t205059 ? Value(t205059) : ({ const Value t205058 = get(self, NM(351), SITE(136329)); !truthy(t205058) ? t205058 : ({ const Value t205056 = get(out10_93574, NM(75), SITE(136330)); ({ const Value t205057[] = {Value(function(w15586, "", 1, {X_93613}, 2))}; invoke(t205056, NM(56), SITE(136331), t205057, uint32_t(1)); }); }); }); }); truthy(t205062) ? t205062 : ({ const Value t205060 = tun_93576; ({ const Value t205061[] = {Value(function(w15587, "", 1, {X_93613}, 2))}; invoke(t205060, NM(56), SITE(136332), t205061, uint32_t(1)); }); }); }); truthy(t205065) ? t205065 : ({ const Value t205063 = bri_93577; ({ const Value t205064[] = {Value(function(w15588, "", 1, {X_93613, z_93603}, 2))}; invoke(t205063, NM(56), SITE(136333), t205064, uint32_t(1)); }); }); }); truthy(t205068) ? t205068 : ({ const Value t205066 = stops2_93579; ({ const Value t205067[] = {Value(function(w15589, "", 1, {X_93613, side8_93600, z_93603}, 2))}; invoke(t205066, NM(56), SITE(136334), t205067, uint32_t(1)); }); }); }); truthy(t205072) ? t205072 : ({ const bool t205071 = (r_93601 < 2.0); !t205071 ? Value(t205071) : ({ const Value t205069 = town2_93578; ({ const Value t205070[] = {Value(function(w15590, "", 1, {X_93613}, 2))}; invoke(t205069, NM(56), SITE(136335), t205070, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_93614 = ({ const Value t205073 = self; ({ const Value t205074[] = {X_93613, out10_93574}; invoke(t205073, NM(194), SITE(136336), t205074, uint32_t(2)); }); }); double wide4_93615 = ((num(element(Z6_93584, (r_93601 + 1.0))) - num(z_93603)) * 0.8); Value zz_93616 = add(z_93603, Value((wide4_93615 * num(({ const Value t205075[] = {get(w_93580, NM(137), SITE(136337)), Value((34.0 + (100.0 * e_93607))), Value(i_93606), Value(({ double t205076 = (r_93601 * 2.0); (t205076 + (less(side8_93600, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_264, undefined, t205075, uint32_t(4)); }))))); Value lat2_93617 = (less(side8_93600, Value(0.0), 0) ? Value((30.0 - num(zz_93616))) : ({ Value t205077 = get(p_93614, NM(1765), SITE(136338)); add(t205077, Value(Jmax(2.5, (num(zz_93616) - 47.5)))); }));
if (truthy(({ const Value t205080 = ({ const Value t205078 = get(w_93580, NM(123), SITE(136339)); !truthy(t205078) ? t205078 : Value((std::fabs(num(lat2_93617)) < 34.0)); }); !truthy(t205080) ? t205080 : ({ const Value t205079[] = {w_93580, X_93613}; call(G.near11_4071, undefined, t205079, uint32_t(2)); }); }))) {
continue;
}
Value zt_93618 = ({ const Value t205081 = self; ({ const Value t205082[] = {p_93614, lat2_93617}; invoke(t205081, NM(1772), SITE(136340), t205082, uint32_t(2)); }); }); Value h4_93619 = ({ const Value t205083 = self; ({ const Value t205084[] = {p_93614, side8_93600, Value(std::fabs(num(lat2_93617))), X_93613}; invoke(t205083, NM(1774), SITE(136341), t205084, uint32_t(4)); }); });
if (equal(h4_93619, null)) {
continue;
}
if (truthy(({ const Value t205085 = domes2_93592; ({ const Value t205086[] = {Value(function(w15591, "", 1, {X_93613, side8_93600, zt_93618}, 2))}; invoke(t205085, NM(56), SITE(136342), t205086, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_93600, Value(0.0), 0) && !equal(({ const Value t205087 = self; ({ const Value t205088[] = {X_93613, zt_93618, h4_93619}; invoke(t205087, NM(1579), SITE(136343), t205088, uint32_t(3)); }); }), null)) || less(h4_93619, Value((num(get(p_93614, NM(221), SITE(136344))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t205091 = ((std::fabs(num(lat2_93617)) > (equal(get(get(w_93580, NM(79), SITE(136345)), NM(50), SITE(136346)), TX(35)) ? 60.0 : 150.0)) && !truthy(get(self, NM(351), SITE(136347)))); !t205091 ? Value(t205091) : ({ const Value t205089 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t205090[] = {Value(function(w15592, "", 1, {X_93613, out10_93574, p_93614, side8_93600, lat2_93617, h4_93619, w_93580, self}, 2))}; invoke(t205089, NM(56), SITE(136348), t205090, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t205097 = (less(side8_93600, Value(0.0), 0) && ({ double t205092 = (-num(lat2_93617)); less(Value(t205092), add(get(p_93614, NM(1764), SITE(136349)), Value(3.0)), 0); })); t205097 ? Value(t205097) : ({ const Value t205096 = ({ const bool t205093 = less(side8_93600, Value(0.0), 0); !t205093 ? Value(t205093) : lengthOf(rl2_93593, SITE(136350)); }); !truthy(t205096) ? t205096 : Value(less(({ const Value t205094 = get(self, NM(664), SITE(136351)); ({ const Value t205095[] = {rl2_93593, X_93613, Value((30.0 - num(lat2_93617)))}; invoke(t205094, NM(199), SITE(136352), t205095, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_93620 = ({ Value t205099 = (less(get(self, NM(358), SITE(136353)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t205099, ({ const Value t205098 = get(st6_93581, NM(1459), SITE(136354)); truthy(t205098) ? t205098 : TX(2); })); }); Value q2_93621 = ({ const Value t205100 = st6_93581; ({ const Value t205101[] = {get(o_93612, NM(65), SITE(136355)), Value(std::floor((num(get(o_93612, NM(1090), SITE(136356))) * 4.0))), Value(double(i32(num(get(o_93612, NM(382), SITE(136357)))) & i32(1.0))), dress9_93620}; invoke(t205100, NM(291), SITE(136358), t205101, uint32_t(4)); }); }); double T6_93622 = ({ Value t205102 = get(o_93612, NM(471), SITE(136359)); (num(t205102) * ((r_93601 < 2.0) ? 1.05 : 1.0)); }); double half6_93623 = ((T6_93622 * 0.5) / num(get(q2_93621, NM(198), SITE(136360)))); Value lb_93624 = ({ const Value t205103[] = {p_93614, lat2_93617}; call(G.lay2_3677, undefined, t205103, uint32_t(2)); }); Value x_93625 = ({ Value t205104 = get(p_93614, NM(7), SITE(136361)); add(t205104, element(lb_93624, 0.0)); }); Value zq_93626 = ({ Value t205105 = get(p_93614, NM(139), SITE(136362)); add(t205105, element(lb_93624, 1.0)); }); double y02_93627 = ({ double t205108 = ({ double t205106 = (num(h4_93619) - num(get(out10_93574, NM(8), SITE(136363)))); (t205106 - ((T6_93622 * 0.06) / num(get(q2_93621, NM(198), SITE(136364))))); }); (t205108 - (truthy(({ const bool t205107 = (std::fabs(num(lat2_93617)) > 60.0); t205107 ? Value(t205107) : get(self, NM(351), SITE(136365)); })) ? 0.5 : 0.3)); }); double y12_93628 = (y02_93627 + (T6_93622 / num(get(q2_93621, NM(198), SITE(136366))))); double fl_93629 = (less(({ const Value t205109[] = {get(w_93580, NM(137), SITE(136367)), Value(35.0), Value(i_93606), Value(r_93601)}; call(G.hash_264, undefined, t205109, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_93574, NM(1771), SITE(136368)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t205111 = add(({ const Value t205110 = get(out10_93574, NM(1771), SITE(136369)); truthy(t205110) ? t205110 : Value(0.0); }), Value(1.0)); set(out10_93574, NM(1771), t205111, SITE(136370)); t205111; });
Value a2_93630 = listed({Value((num(x_93625) - (num(get(p_93614, NM(160), SITE(136371))) * half6_93623))), Value(y02_93627), Value((num(zq_93626) - (num(get(p_93614, NM(146), SITE(136372))) * half6_93623)))}); Value b_93631 = listed({add(x_93625, Value((num(get(p_93614, NM(160), SITE(136373))) * half6_93623))), Value(y02_93627), add(zq_93626, Value((num(get(p_93614, NM(146), SITE(136374))) * half6_93623)))}); Value u0_93632 = add(get(q2_93621, NM(578), SITE(136375)), Value(((fl_93629 > 0.0) ? 0.001 : 0.124))); Value u1_93633 = add(get(q2_93621, NM(578), SITE(136376)), Value(((fl_93629 > 0.0) ? 0.124 : 0.001))); Value v0_93634 = add(get(q2_93621, NM(188), SITE(136377)), Value(0.124)); Value v1_93635 = add(get(q2_93621, NM(188), SITE(136378)), Value(0.001));
(void)({ const Value t205112 = all6_93582; ({ const Value t205113[] = {listed({X_93613, ({ Arr* t205114 = array(24); spread(t205114, a2_93630); t205114->push(u0_93632); t205114->push(v0_93634); spread(t205114, b_93631); t205114->push(u1_93633); t205114->push(v0_93634); t205114->push(element(b_93631, 0.0)); t205114->push(Value(y12_93628)); t205114->push(element(b_93631, 2.0)); t205114->push(u1_93633); t205114->push(v1_93635); spread(t205114, a2_93630); t205114->push(u0_93632); t205114->push(v0_93634); t205114->push(element(b_93631, 0.0)); t205114->push(Value(y12_93628)); t205114->push(element(b_93631, 2.0)); t205114->push(u1_93633); t205114->push(v1_93635); t205114->push(element(a2_93630, 0.0)); t205114->push(Value(y12_93628)); t205114->push(element(a2_93630, 2.0)); t205114->push(u0_93632); t205114->push(v1_93635); Value{t205114}; })})}; invoke(t205112, NM(2), SITE(136379), t205113, uint32_t(1)); }); });
if (((r_93601 < 3.0) && !truthy(get(self, NM(351), SITE(136380))))) {
{
double o1_93644 = std::fabs(num(lat2_93617)); double g1_93645 = (num(({ const Value t205115[] = {Value((({ Value t205120 = ({ const Value t205116 = self; ({ const Value t205117[] = {p_93614, side8_93600, Value((o1_93644 + 3.0)), X_93613}; invoke(t205116, NM(1228), SITE(136381), t205117, uint32_t(4)); }); }); (num(t205120) - num(({ const Value t205118 = self; ({ const Value t205119[] = {p_93614, side8_93600, Value(Jmax((o1_93644 - 3.0), 0.1)), X_93613}; invoke(t205118, NM(1228), SITE(136382), t205119, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_260, undefined, t205115, uint32_t(3)); })) * num(side8_93600)); Value g2_93646 = ({ const Value t205121[] = {Value((({ Value t205126 = ({ const Value t205122 = w_93580; ({ const Value t205123[] = {add(X_93613, Value(6.0))}; invoke(t205122, NM(42), SITE(136383), t205123, uint32_t(1)); }); }); (num(t205126) - num(({ const Value t205124 = w_93580; ({ const Value t205125[] = {Value((num(X_93613) - 6.0))}; invoke(t205124, NM(42), SITE(136384), t205125, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_260, undefined, t205121, uint32_t(3)); }); double gx_93647 = ({ double t205127 = (num(get(p_93614, NM(160), SITE(136385))) * g1_93645); (t205127 + (num(get(p_93614, NM(146), SITE(136386))) * num(g2_93646))); }); double gz_93648 = ({ double t205128 = (num(get(p_93614, NM(146), SITE(136387))) * g1_93645); (t205128 - (num(get(p_93614, NM(160), SITE(136388))) * num(g2_93646))); }); double y_93649 = (num(h4_93619) - num(get(out10_93574, NM(8), SITE(136389)))); Value V5_93650 = ({ const Value t205130 = out10_93574; Value t205129 = get(t205130, NM(3392), SITE(136390)); if (!truthy(t205129)) { t205129 = Value(array()); set(t205130, NM(3392), t205129, SITE(136391)); } t205129; });
for (Walk t205131(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t205131.next();) { const Value t205132 = listOf(t205131.now()); Value m3_93651 = element(t205132, 0.0); Value t_93652 = element(t205132, 1.0);
(void)({ const Value t205133 = V5_93650; ({ const Value t205134[] = {x_93625, Value(y_93649), zq_93626, (less(m3_93651, Value(0.0), 0) ? u0_93632 : u1_93633), (truthy(t_93652) ? v1_93635 : v0_93634), Value((num(m3_93651) * half6_93623)), Value(({ double t205135 = (num(t_93652) * T6_93622); (t205135 / num(get(q2_93621, NM(198), SITE(136392)))); })), Value(gx_93647), Value(gz_93648)}; invoke(t205133, NM(2), SITE(136393), t205134, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t205136 = lengthOf(bri_93577, SITE(136394)); !truthy(t205136) ? t205136 : Value(!truthy(get(w_93580, NM(123), SITE(136395)))); }))) {
{
(void)({ const Value t205138 = out10_93574; Value t205137 = get(t205138, NM(1768), SITE(136396)); if (!truthy(t205137)) { t205137 = ({ const Value t205139[] = {Value(600.0)}; construct(G.Heap_4149, t205139, uint32_t(1)); }); set(t205138, NM(1768), t205137, SITE(136397)); } t205137; });
(void)f4016(self, out10_93574, S03_93575, S110_93583, all6_93582, bri_93577);
(void)f4013(self, out10_93574, S03_93575, S110_93583, bri_93577);
}
}
if (((equal(get(get(w_93580, NM(79), SITE(136398)), NM(50), SITE(136399)), TX(146)) || equal(get(get(w_93580, NM(79), SITE(136400)), NM(50), SITE(136401)), TX(79))) && !truthy(get(w_93580, NM(123), SITE(136402))))) {
{
Value on13_93653 = made(SHAPE(2209), {tun_93576, bri_93577, town2_93578, stops2_93579});
if (equal(get(get(w_93580, NM(79), SITE(136403)), NM(50), SITE(136404)), TX(79))) {
{
(void)({ const Value t205141 = out10_93574; Value t205140 = get(t205141, NM(1768), SITE(136405)); if (!truthy(t205140)) { t205140 = ({ const Value t205142[] = {Value(600.0)}; construct(G.Heap_4149, t205142, uint32_t(1)); }); set(t205141, NM(1768), t205140, SITE(136406)); } t205140; });
(void)({ const Value t205143[] = {self, out10_93574, S03_93575, S110_93583, on13_93653, rl2_93593}; call(G.blocks3_7644, undefined, t205143, uint32_t(6)); });
}
}
(void)({ const Value t205144[] = {self, out10_93574, S03_93575, S110_93583, all6_93582, on13_93653, rl2_93593}; call(G.brush_7645, undefined, t205144, uint32_t(7)); });
(void)({ const Value t205145[] = {self, out10_93574, S03_93575, S110_93583, all6_93582, on13_93653, rl2_93593}; call(G.mantle_7641, undefined, t205145, uint32_t(7)); });
}
}
if (((equal(get(get(w_93580, NM(79), SITE(136407)), NM(50), SITE(136408)), TX(146)) && !truthy(get(w_93580, NM(123), SITE(136409)))) && less(({ const Value t205146 = w_93580; ({ const Value t205147[] = {add(S03_93575, Value(50.0)), Value(function(w15593, "", 1, {}, 2))}; invoke(t205146, NM(329), SITE(136410), t205147, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t205148 = self; ({ const Value t205149[] = {out10_93574, S03_93575, S110_93583, tun_93576, all6_93582}; invoke(t205148, NM(2395), SITE(136411), t205149, uint32_t(5)); }); });
}
if (truthy(({ const bool t205150 = !truthy(get(self, NM(351), SITE(136412))); !t205150 ? Value(t205150) : lengthOf(tun_93576, SITE(136413)); }))) {
(void)({ const Value t205151 = self; ({ const Value t205152[] = {out10_93574, S03_93575, S110_93583, tun_93576, all6_93582, RGN_93591, rl2_93593}; invoke(t205151, NM(3434), SITE(136414), t205152, uint32_t(7)); }); });
}
return undefined;
}
// function 119744
Value w15612(const Call& c) { Globals& G = *now_; (void)c;   const Value g_93821 = c.fn->held_()[0]; const Value ch2_93780 = c.fn->held_()[1];  Value e_93822 = c[0]; 
return Value(({ double t205519 = std::fabs(({ Value t205518 = get(e_93822, NM(78), SITE(136753)); (num(t205518) - f15610(g_93821, ch2_93780)); })); less(Value(t205519), add(get(G.STOP_824, NM(131), SITE(136754)), Value(30.0)), 0); }));
}
// function 119890
Value w15633(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];   
return Value(({ Value t206008 = get(i_93874, NM(115), SITE(137414)); (num(t206008) * (num(get(i_93874, NM(139), SITE(137415))) - 30.0)); }));
}
// slats 122958
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95119 = c[0]; Value y02_95120 = c[1]; Value y12_95121 = c[2]; Value n3_95122 = c[3]; Value w_95123 = c[4]; Value t208339 = c[5]; if (t208339.undef()) t208339 = w_95123; Value w1_95124 = t208339; Value t208340 = c[6]; if (t208340.undef()) t208340 = TX(2656); Value col_95125 = t208340; Value t208341 = c[7]; if (t208341.undef()) t208341 = Value(0.7); Value a2_95126 = t208341; Value t208342 = c[8]; if (t208342.undef()) t208342 = Value(0.8); Value t_95127 = t208342; 
{ double i_95128 = 0.0;
for (; less(Value(i_95128), n3_95122, 0); (i_95128 = (i_95128 + 1.0))) {
{
Value y_95129 = ({ const Value t208344[] = {y02_95120, y12_95121, Value(((i_95128 + 0.5) / num(n3_95122)))}; call(G.I_4221, undefined, t208344, uint32_t(3)); }); Value x_95130 = ({ const Value t208345[] = {w_95123, w1_95124, Value(((i_95128 + 0.5) / num(n3_95122)))}; call(G.I_4221, undefined, t208345, uint32_t(3)); });
(void)({ const Value t208346 = P15_95119; ({ const Value t208347[] = {glue({TX(264), ({ const Value t208348[] = {Value((-num(x_95130)))}; call(G.N4_4220, undefined, t208348, uint32_t(1)); }), TX(1), ({ const Value t208349[] = {y_95129}; call(G.N4_4220, undefined, t208349, uint32_t(1)); }), TX(245), ({ const Value t208350[] = {x_95130}; call(G.N4_4220, undefined, t208350, uint32_t(1)); }), TX(1), ({ const Value t208351[] = {y_95129}; call(G.N4_4220, undefined, t208351, uint32_t(1)); })}), t_95127, col_95125, a2_95126}; invoke(t208346, NM(204), SITE(139350), t208347, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 123029
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95140 = c[0]; 
Value d_95141 = TX(9239);
(void)f5033(P15_95140, d_95141, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t208389 = P15_95140; ({ const Value t208390[] = {TX(1999), TX(9240)}; invoke(t208389, NM(287), SITE(139363), t208390, uint32_t(2)); }); });
(void)({ const Value t208391[] = {P15_95140, ({ const Value t208392[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_4225, undefined, t208392, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_4248, undefined, t208391, uint32_t(4)); });
(void)({ const Value t208393[] = {P15_95140, ({ const Value t208394[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_4225, undefined, t208394, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_4248, undefined, t208393, uint32_t(4)); });
(void)({ const Value t208395 = P15_95140; ({ const Value t208396[] = {TX(9241), Value(0.5), TX(2629), Value(0.7)}; invoke(t208395, NM(204), SITE(139364), t208396, uint32_t(4)); }); });
return undefined;
}
// back 123368
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95193 = c[0]; 
(void)({ const Value t208700[] = {P15_95193, TX(9253)}; call(G.line5_4246, undefined, t208700, uint32_t(2)); });
(void)({ const Value t208701 = P15_95193; ({ const Value t208702[] = {({ const Value t208703[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4225, undefined, t208703, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t208701, NM(204), SITE(139456), t208702, uint32_t(4)); }); });
(void)({ const Value t208704 = P15_95193; ({ const Value t208705[] = {({ const Value t208706[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_4223, undefined, t208706, uint32_t(5)); }), TX(2634), Value(0.8)}; invoke(t208704, NM(202), SITE(139457), t208705, uint32_t(3)); }); });
(void)({ const Value t208707[] = {P15_95193, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9254), Value(true), Value(2.2)}; call(G.lam_7763, undefined, t208707, uint32_t(5)); });
(void)({ const Value t208708 = P15_95193; ({ const Value t208709[] = {TX(377), ({ const Value t208710[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_4223, undefined, t208710, uint32_t(5)); })}; invoke(t208708, NM(287), SITE(139458), t208709, uint32_t(2)); }); });
(void)({ const Value t208711 = P15_95193; ({ const Value t208712[] = {({ const Value t208713[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_4223, undefined, t208713, uint32_t(5)); }), TX(9213)}; invoke(t208711, NM(127), SITE(139459), t208712, uint32_t(2)); }); });
return undefined;
}
// back 124854
Value w15999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95439 = c[0]; 
(void)({ const Value t210385[] = {P15_95439, TX(9371)}; call(G.line5_4246, undefined, t210385, uint32_t(2)); });
(void)({ const Value t210386 = P15_95439; ({ const Value t210387[] = {({ const Value t210388[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_4225, undefined, t210388, uint32_t(5)); }), TX(371), Value(0.7)}; invoke(t210386, NM(202), SITE(139934), t210387, uint32_t(3)); }); });
(void)({ const Value t210389[] = {P15_95439, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9372), Value(true), Value(2.6), TX(9213)}; call(G.lam_7763, undefined, t210389, uint32_t(6)); });
(void)({ const Value t210390 = P15_95439; ({ const Value t210391[] = {TX(377), ({ const Value t210392[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_4223, undefined, t210392, uint32_t(5)); })}; invoke(t210390, NM(287), SITE(139935), t210391, uint32_t(2)); }); });
(void)({ const Value t210393 = P15_95439; ({ const Value t210394[] = {({ const Value t210395[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_4223, undefined, t210395, uint32_t(5)); }), TX(378), Value(0.8)}; invoke(t210393, NM(202), SITE(139936), t210394, uint32_t(3)); }); });
(void)f5052(P15_95439);
(void)({ const Value t210396[] = {P15_95439, Value(76.0), TX(662), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7767, undefined, t210396, uint32_t(5)); });
return undefined;
}
// tyre 126350
Value w16112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95723 = c[0]; Value r_95724 = c[1]; Value w_95725 = c[2]; Value t211856 = c[3]; if (t211856.undef()) t211856 = Value(0.0); Value y_95726 = t211856; 
Value d_95727 = ({ const Value t211857[] = {Value(((-num(w_95725)) / 2.0)), y_95726, Value((num(w_95725) / 2.0)), add(y_95726, Value((2.0 * num(r_95724)))), Value((num(w_95725) * 0.45))}; call(G.bx3_4223, undefined, t211857, uint32_t(5)); });
(void)({ const Value t211858 = P15_95723; ({ const Value t211859[] = {d_95727, TX(2674)}; invoke(t211858, NM(202), SITE(140394), t211859, uint32_t(2)); }); });
(void)({ const Value t211860 = P15_95723; ({ const Value t211861[] = {d_95727, Value(((-num(w_95725)) / 2.0)), Value((num(w_95725) / 2.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t211860, NM(1922), SITE(140395), t211861, uint32_t(4)); }); });
if (less(w_95725, Value(8.0), 1)) {
{ double i_95728 = 1.0;
for (; (i_95728 < 9.0); (i_95728 = (i_95728 + 1.0))) {
(void)({ const Value t211863 = P15_95723; ({ const Value t211864[] = {glue({TX(264), Value((num(w_95725) * 0.12)), TX(1), add(y_95726, Value((({ double t211865 = (num(r_95724) * 2.0); (t211865 * i_95728); }) / 9.0))), TX(245), Value((num(w_95725) * 0.42)), TX(1), add(add(y_95726, Value((({ double t211866 = (num(r_95724) * 2.0); (t211866 * i_95728); }) / 9.0))), Value(4.0))}), Value(0.8), TX(246), Value(0.7)}; invoke(t211863, NM(579), SITE(140396), t211864, uint32_t(4)); }); });
} }
}
return undefined;
}
// arm 126365
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95736 = c[0]; Value s2_95737 = c[1]; Value e_95738 = c[2]; Value h4_95739 = c[3]; Value col_95740 = c[4]; Value t211882 = c[5]; if (t211882.undef()) t211882 = Value(10.0); Value w_95741 = t211882; Value t211883 = c[6]; if (t211883.undef()) t211883 = TX(2634); Value glove_95742 = t211883; 
if (truthy(({ const Value t211884 = P15_95736; invoke(t211884, NM(161), SITE(140402), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t211885 = P15_95736; ({ const Value t211886[] = {glue({TX(264), element(s2_95737, 0.0), TX(1), element(s2_95737, 1.0), TX(245), element(e_95738, 0.0), TX(1), element(e_95738, 1.0), TX(245), element(h4_95739, 0.0), TX(1), element(h4_95739, 1.0)}), w_95741, col_95740, Value(1.0)}; invoke(t211885, NM(579), SITE(140403), t211886, uint32_t(4)); }); });
(void)({ const Value t211887 = P15_95736; ({ const Value t211888[] = {glue({TX(264), ({ Value t211889 = element(s2_95737, 0.0); add(t211889, Value((num(w_95741) * 0.2))); }), TX(1), Value((num(element(s2_95737, 1.0)) - 1.0)), TX(245), ({ Value t211890 = element(e_95738, 0.0); add(t211890, Value((num(w_95741) * 0.2))); }), TX(1), Value((num(element(e_95738, 1.0)) - 1.0)), TX(245), element(h4_95739, 0.0), TX(1), Value(({ Value t211891 = element(h4_95739, 1.0); (num(t211891) - (num(w_95741) * 0.3)); }))}), Value((num(w_95741) * 0.3)), TX(246), Value(0.22)}; invoke(t211887, NM(579), SITE(140404), t211888, uint32_t(4)); }); });
(void)({ const Value t211892 = P15_95736; ({ const Value t211893[] = {({ const Value t211894[] = {element(h4_95739, 0.0), element(h4_95739, 1.0), Value((num(w_95741) * 0.5)), Value((num(w_95741) * 0.46))}; call(G.ov3_4224, undefined, t211894, uint32_t(4)); }), glove_95742}; invoke(t211892, NM(127), SITE(140405), t211893, uint32_t(2)); }); });
return undefined;
}
// back3 129946
Value w16325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96698 = c[0]; Value d_96699 = c[1]; Value y02_96700 = c[2]; Value y12_96701 = c[3]; 
if (truthy(get(get(P15_96698, NM(143), SITE(142535)), NM(757), SITE(142536)))) {
return undefined;
}
(void)({ const Value t218039 = P15_96698; ({ const Value t218040[] = {d_96699, G.SUIT2_4395}; invoke(t218039, NM(202), SITE(142537), t218040, uint32_t(2)); }); });
(void)({ const Value t218041 = P15_96698; ({ const Value t218042[] = {d_96699, y02_96700, y12_96701, listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.5), TX(246), Value(0.12)}), listed({Value(0.8), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t218041, NM(266), SITE(142538), t218042, uint32_t(4)); }); });
(void)({ const Value t218043 = P15_96698; ({ const Value t218044[] = {d_96699, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.2), TX(246), Value(0.0)}), listed({Value(0.8), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t218043, NM(1922), SITE(142539), t218044, uint32_t(4)); }); });
(void)({ const Value t218045 = P15_96698; ({ const Value t218046[] = {d_96699, Value(0.4), TX(246), Value(0.6)}; invoke(t218045, NM(204), SITE(142540), t218046, uint32_t(4)); }); });
return undefined;
}
// function 131138
Value w16367(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_96926 = c.fn->held_()[0];   
Value b_96927 = ({ const Value t220515[] = {G.U60r_4422}; call(G.half2_4379, undefined, t220515, uint32_t(1)); });
(void)({ const Value t220516[] = {P15_96926, b_96927, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4386, undefined, t220516, uint32_t(6)); });
(void)({ const Value t220517[] = {P15_96926, ({ const Value t220518[] = {TX(10933)}; call(G.half2_4379, undefined, t220518, uint32_t(1)); }), ({ const Value t220519[] = {TX(10934)}; call(G.half2_4379, undefined, t220519, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane6_4388, undefined, t220517, uint32_t(5)); });
for (Walk t220520(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t220520.next();) { Value y_96928 = t220520.now();
(void)({ const Value t220521 = P15_96926; ({ const Value t220522[] = {({ const Value t220523[] = {glue({TX(9822), add(y_96928, Value(0.4)), TX(235), Value((66.0 - ((num(y_96928) - 93.0) * 0.6))), TX(1), y_96928})}; call(G.arch2_4380, undefined, t220523, uint32_t(1)); }), Value(0.2), TX(2656), Value(0.3)}; invoke(t220521, NM(204), SITE(143363), t220522, uint32_t(4)); }); });
}
(void)({ const Value t220524 = P15_96926; ({ const Value t220525[] = {({ const Value t220526[] = {TX(10935)}; call(G.half2_4379, undefined, t220526, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.28)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t220524, NM(266), SITE(143364), t220525, uint32_t(4)); }); });
(void)({ const Value t220527 = P15_96926; ({ const Value t220528[] = {({ const Value t220529[] = {TX(10936)}; call(G.arch2_4380, undefined, t220529, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t220527, NM(204), SITE(143365), t220528, uint32_t(4)); }); });
(void)({ const Value t220530 = P15_96926; ({ const Value t220531[] = {({ const Value t220532[] = {TX(10937)}; call(G.run4_4382, undefined, t220532, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.65)}; invoke(t220530, NM(579), SITE(143366), t220531, uint32_t(4)); }); });
(void)({ const Value t220533 = P15_96926; ({ const Value t220534[] = {({ const Value t220535[] = {TX(10938)}; call(G.half2_4379, undefined, t220535, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(371), Value(0.32)}), listed({Value(0.8), TX(371), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t220533, NM(266), SITE(143367), t220534, uint32_t(4)); }); });
(void)({ const Value t220536 = P15_96926; ({ const Value t220537[] = {({ const Value t220538[] = {TX(10939)}; call(G.shut_4381, undefined, t220538, uint32_t(1)); }), TX(246)}; invoke(t220536, NM(127), SITE(143368), t220537, uint32_t(2)); }); });
(void)({ const Value t220539 = P15_96926; ({ const Value t220540[] = {({ const Value t220541[] = {TX(10940)}; call(G.shut_4381, undefined, t220541, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t220539, NM(127), SITE(143369), t220540, uint32_t(2)); }); });
(void)({ const Value t220542 = P15_96926; ({ const Value t220543[] = {TX(47), ({ const Value t220544[] = {TX(10941)}; call(G.shut_4381, undefined, t220544, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t220542, NM(287), SITE(143370), t220543, uint32_t(3)); }); });
(void)({ const Value t220545 = P15_96926; ({ const Value t220546[] = {TX(1999), ({ const Value t220547[] = {TX(10942)}; call(G.shut_4381, undefined, t220547, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t220545, NM(287), SITE(143371), t220546, uint32_t(3)); }); });
(void)({ const Value t220548 = P15_96926; ({ const Value t220549[] = {TX(2648), ({ const Value t220550[] = {TX(10943)}; call(G.shut_4381, undefined, t220550, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t220548, NM(287), SITE(143372), t220549, uint32_t(3)); }); });
for (Walk t220551(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t220551.next();) { Value y_96929 = t220551.now();
(void)({ const Value t220552 = P15_96926; ({ const Value t220553[] = {glue({TX(10944), y_96929, TX(10945)}), Value(0.22), TX(246), Value(0.45)}; invoke(t220552, NM(579), SITE(143373), t220553, uint32_t(4)); }); });
}
(void)({ const Value t220554 = P15_96926; ({ const Value t220555[] = {({ const Value t220556[] = {TX(10946)}; call(G.shut_4381, undefined, t220556, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t220554, NM(1923), SITE(143374), t220555, uint32_t(4)); }); });
(void)({ const Value t220557 = P15_96926; ({ const Value t220558[] = {({ const Value t220559[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_4383, undefined, t220559, uint32_t(3)); }), TX(246), Value(0.6)}; invoke(t220557, NM(202), SITE(143375), t220558, uint32_t(3)); }); });
(void)({ const Value t220560 = P15_96926; ({ const Value t220561[] = {({ const Value t220562[] = {TX(10947)}; call(G.arch2_4380, undefined, t220562, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t220560, NM(204), SITE(143376), t220561, uint32_t(4)); }); });
(void)({ const Value t220563 = P15_96926; ({ const Value t220564[] = {({ const Value t220565[] = {TX(10948)}; call(G.half2_4379, undefined, t220565, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(371), Value(0.25)}), listed({Value(0.5), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t220563, NM(266), SITE(143377), t220564, uint32_t(4)); }); });
(void)({ const Value t220566 = P15_96926; ({ const Value t220567[] = {({ const Value t220568[] = {TX(10949)}; call(G.arch2_4380, undefined, t220568, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.85)}; invoke(t220566, NM(204), SITE(143378), t220567, uint32_t(4)); }); });
(void)({ const Value t220569 = P15_96926; ({ const Value t220570[] = {({ const Value t220571[] = {TX(10950)}; call(G.arch2_4380, undefined, t220571, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.45)}; invoke(t220569, NM(204), SITE(143379), t220570, uint32_t(4)); }); });
return undefined;
}
// rear 131272
Value w16374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96944 = c[0]; 
(void)({ const Value t220778 = P15_96944; ({ const Value t220779[] = {({ const Value t220780[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box7_4384, undefined, t220780, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), TX(2634)})})}; invoke(t220778, NM(266), SITE(143449), t220779, uint32_t(4)); }); });
(void)({ const Value t220781 = P15_96944; ({ const Value t220782[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t220781, NM(754), SITE(143450), t220782, uint32_t(3)); }); });
(void)({ const Value t220783 = P15_96944; ({ const Value t220784[] = {({ const Value t220785[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box7_4384, undefined, t220785, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t220783, NM(266), SITE(143451), t220784, uint32_t(4)); }); });
(void)({ const Value t220786 = P15_96944; ({ const Value t220787[] = {({ const Value t220788[] = {TX(10992)}; call(G.shut_4381, undefined, t220788, uint32_t(1)); }), TX(2655)}; invoke(t220786, NM(202), SITE(143452), t220787, uint32_t(2)); }); });
(void)({ const Value t220789 = P15_96944; ({ const Value t220790[] = {({ const Value t220791[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_4383, undefined, t220791, uint32_t(4)); }), TX(246)}; invoke(t220789, NM(202), SITE(143453), t220790, uint32_t(2)); }); });
Value b_96945 = ({ const Value t220792[] = {TX(10993)}; call(G.half2_4379, undefined, t220792, uint32_t(1)); });
(void)({ const Value t220793[] = {P15_96944, b_96945, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4386, undefined, t220793, uint32_t(6)); });
(void)({ const Value t220794 = P15_96944; ({ const Value t220795[] = {({ const Value t220796[] = {TX(10994)}; call(G.half2_4379, undefined, t220796, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.25), TX(293), Value(0.08)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t220794, NM(266), SITE(143454), t220795, uint32_t(4)); }); });
(void)({ const Value t220797 = P15_96944; ({ const Value t220798[] = {({ const Value t220799[] = {TX(10995)}; call(G.arch2_4380, undefined, t220799, uint32_t(1)); }), Value(0.7), TX(378), Value(0.55)}; invoke(t220797, NM(204), SITE(143455), t220798, uint32_t(4)); }); });
(void)({ const Value t220800 = P15_96944; ({ const Value t220801[] = {({ const Value t220802[] = {TX(10996)}; call(G.arch2_4380, undefined, t220802, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.6)}; invoke(t220800, NM(204), SITE(143456), t220801, uint32_t(4)); }); });
(void)({ const Value t220803[] = {P15_96944, ({ const Value t220804[] = {TX(10997)}; call(G.half2_4379, undefined, t220804, uint32_t(1)); }), ({ const Value t220805[] = {TX(10998)}; call(G.half2_4379, undefined, t220805, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4388, undefined, t220803, uint32_t(5)); });
(void)({ const Value t220806 = P15_96944; ({ const Value t220807[] = {({ const Value t220808[] = {TX(10999)}; call(G.arch2_4380, undefined, t220808, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220806, NM(204), SITE(143457), t220807, uint32_t(4)); }); });
(void)({ const Value t220809 = P15_96944; ({ const Value t220810[] = {({ const Value t220811[] = {TX(11000)}; call(G.half2_4379, undefined, t220811, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.36)})})}; invoke(t220809, NM(266), SITE(143458), t220810, uint32_t(4)); }); });
(void)({ const Value t220812 = P15_96944; ({ const Value t220813[] = {({ const Value t220814[] = {TX(11001)}; call(G.run4_4382, undefined, t220814, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t220812, NM(579), SITE(143459), t220813, uint32_t(4)); }); });
(void)({ const Value t220815 = P15_96944; ({ const Value t220816[] = {({ const Value t220817[] = {TX(11002)}; call(G.half2_4379, undefined, t220817, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.5), TX(293), Value(0.06)}), listed({Value(1.0), TX(1913), Value(0.35)})})}; invoke(t220815, NM(266), SITE(143460), t220816, uint32_t(4)); }); });
(void)({ const Value t220818 = P15_96944; ({ const Value t220819[] = {({ const Value t220820[] = {TX(11003)}; call(G.arch2_4380, undefined, t220820, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.35)}; invoke(t220818, NM(204), SITE(143461), t220819, uint32_t(4)); }); });
(void)({ const Value t220821 = P15_96944; ({ const Value t220822[] = {({ const Value t220823[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_4383, undefined, t220823, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t220821, NM(266), SITE(143462), t220822, uint32_t(4)); }); });
(void)({ const Value t220824 = P15_96944; ({ const Value t220825[] = {({ const Value t220826[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_4383, undefined, t220826, uint32_t(3)); }), TX(246)}; invoke(t220824, NM(202), SITE(143463), t220825, uint32_t(2)); }); });
(void)({ const Value t220827 = P15_96944; ({ const Value t220828[] = {({ const Value t220829[] = {TX(11004)}; call(G.shut_4381, undefined, t220829, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t220827, NM(127), SITE(143464), t220828, uint32_t(2)); }); });
(void)({ const Value t220830 = P15_96944; ({ const Value t220831[] = {({ const Value t220832[] = {TX(11005)}; call(G.shut_4381, undefined, t220832, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t220830, NM(1923), SITE(143465), t220831, uint32_t(4)); }); });
(void)({ const Value t220833 = P15_96944; ({ const Value t220834[] = {TX(1999), ({ const Value t220835[] = {TX(11006)}; call(G.shut_4381, undefined, t220835, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t220833, NM(287), SITE(143466), t220834, uint32_t(3)); }); });
(void)({ const Value t220836 = P15_96944; ({ const Value t220837[] = {TX(47), ({ const Value t220838[] = {TX(11007)}; call(G.shut_4381, undefined, t220838, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t220836, NM(287), SITE(143467), t220837, uint32_t(3)); }); });
(void)({ const Value t220839 = P15_96944; ({ const Value t220840[] = {TX(192), ({ const Value t220841[] = {TX(11008)}; call(G.shut_4381, undefined, t220841, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220839, NM(287), SITE(143468), t220840, uint32_t(3)); }); });
(void)({ const Value t220842 = P15_96944; ({ const Value t220843[] = {({ const Value t220844[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box7_4384, undefined, t220844, uint32_t(5)); }), TX(246), Value(0.85)}; invoke(t220842, NM(127), SITE(143469), t220843, uint32_t(3)); }); });
(void)({ const Value t220845 = P15_96944; ({ const Value t220846[] = {({ const Value t220847[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box7_4384, undefined, t220847, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t220845, NM(127), SITE(143470), t220846, uint32_t(2)); }); });
(void)({ const Value t220848 = P15_96944; ({ const Value t220849[] = {({ const Value t220850[] = {TX(11009)}; call(G.shut_4381, undefined, t220850, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.18)})})}; invoke(t220848, NM(1923), SITE(143471), t220849, uint32_t(4)); }); });
(void)({ const Value t220851 = P15_96944; ({ const Value t220852[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t220851, NM(670), SITE(143472), t220852, uint32_t(4)); }); });
(void)({ const Value t220853 = P15_96944; ({ const Value t220854[] = {({ const Value t220855[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box7_4384, undefined, t220855, uint32_t(5)); }), TX(246)}; invoke(t220853, NM(202), SITE(143473), t220854, uint32_t(2)); }); });
(void)({ const Value t220856 = P15_96944; ({ const Value t220857[] = {({ const Value t220858[] = {TX(11010)}; call(G.arch2_4380, undefined, t220858, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t220856, NM(204), SITE(143474), t220857, uint32_t(4)); }); });
Value u_96946 = ({ const Value t220859[] = {TX(11011)}; call(G.half2_4379, undefined, t220859, uint32_t(1)); });
(void)({ const Value t220860 = P15_96944; ({ const Value t220861[] = {u_96946, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(246)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t220860, NM(266), SITE(143475), t220861, uint32_t(4)); }); });
(void)({ const Value t220862 = P15_96944; ({ const Value t220863[] = {u_96946, Value(0.4), TX(246), Value(0.7)}; invoke(t220862, NM(204), SITE(143476), t220863, uint32_t(4)); }); });
(void)({ const Value t220864 = P15_96944; ({ const Value t220865[] = {({ const Value t220866[] = {TX(11012)}; call(G.arch2_4380, undefined, t220866, uint32_t(1)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t220864, NM(204), SITE(143477), t220865, uint32_t(4)); }); });
(void)({ const Value t220867 = P15_96944; ({ const Value t220868[] = {({ const Value t220869[] = {TX(11013)}; call(G.run4_4382, undefined, t220869, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.65)}; invoke(t220867, NM(579), SITE(143478), t220868, uint32_t(4)); }); });
return undefined;
}
// front 131684
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97014 = c[0]; 
(void)({ const Value t221628 = P15_97014; ({ const Value t221629[] = {({ const Value t221630[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box7_4384, undefined, t221630, uint32_t(5)); }), TX(246)}; invoke(t221628, NM(127), SITE(143732), t221629, uint32_t(2)); }); });
(void)({ const Value t221631 = P15_97014; ({ const Value t221632[] = {TX(11131), Value(0.4), TX(378), Value(0.6)}; invoke(t221631, NM(579), SITE(143733), t221632, uint32_t(4)); }); });
(void)({ const Value t221633 = P15_97014; ({ const Value t221634[] = {({ const Value t221635[] = {TX(11132)}; call(G.shut_4381, undefined, t221635, uint32_t(1)); }), TX(378)}; invoke(t221633, NM(202), SITE(143734), t221634, uint32_t(2)); }); });
(void)({ const Value t221636 = P15_97014; ({ const Value t221637[] = {({ const Value t221638[] = {TX(11132)}; call(G.shut_4381, undefined, t221638, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t221636, NM(266), SITE(143735), t221637, uint32_t(4)); }); });
(void)({ const Value t221639 = P15_97014; ({ const Value t221640[] = {({ const Value t221641[] = {TX(11133)}; call(G.half2_4379, undefined, t221641, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t221639, NM(202), SITE(143736), t221640, uint32_t(2)); }); });
(void)({ const Value t221642 = P15_97014; ({ const Value t221643[] = {({ const Value t221644[] = {TX(11134)}; call(G.shut_4381, undefined, t221644, uint32_t(1)); }), TX(378)}; invoke(t221642, NM(202), SITE(143737), t221643, uint32_t(2)); }); });
(void)({ const Value t221645 = P15_97014; ({ const Value t221646[] = {({ const Value t221647[] = {TX(11134)}; call(G.shut_4381, undefined, t221647, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221645, NM(266), SITE(143738), t221646, uint32_t(4)); }); });
(void)({ const Value t221648[] = {P15_97014, ({ const Value t221649[] = {TX(11135)}; call(G.half2_4379, undefined, t221649, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4398, undefined, t221648, uint32_t(4)); });
(void)({ const Value t221650 = P15_97014; ({ const Value t221651[] = {TX(11136), Value(0.5), TX(246), Value(0.6)}; invoke(t221650, NM(204), SITE(143739), t221651, uint32_t(4)); }); });
(void)({ const Value t221652[] = {P15_97014, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb3_4397, undefined, t221652, uint32_t(2)); });
(void)({ const Value t221653[] = {P15_97014, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221653, uint32_t(3)); });
(void)({ const Value t221654[] = {P15_97014, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t221654, uint32_t(2)); });
(void)({ const Value t221655[] = {P15_97014, Value(143.0), Value(1.0)}; call(G.hat3_4400, undefined, t221655, uint32_t(3)); });
{ double y_97018 = 46.0;
for (; (y_97018 < 68.0); (void)(y_97018 = (y_97018 + 2.4))) {
(void)({ const Value t221657 = P15_97014; ({ const Value t221658[] = {glue({TX(11137), ({ const Value t221659[] = {Value(y_97018)}; call(G.R_4375, undefined, t221659, uint32_t(1)); }), TX(11138)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t221657, NM(204), SITE(143740), t221658, uint32_t(4)); }); });
} }
(void)({ const Value t221660 = P15_97014; ({ const Value t221661[] = {({ const Value t221662[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box7_4384, undefined, t221662, uint32_t(5)); }), TX(378)}; invoke(t221660, NM(202), SITE(143741), t221661, uint32_t(2)); }); });
(void)({ const Value t221663 = P15_97014; ({ const Value t221664[] = {({ const Value t221665[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box7_4384, undefined, t221665, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t221663, NM(266), SITE(143742), t221664, uint32_t(4)); }); });
(void)({ const Value t221666 = P15_97014; ({ const Value t221667[] = {TX(11139), Value(2.4), TX(246), Value(1.0)}; invoke(t221666, NM(579), SITE(143743), t221667, uint32_t(4)); }); });
Value t_97015 = ({ const Value t221668[] = {TX(11140)}; call(G.half2_4379, undefined, t221668, uint32_t(1)); });
(void)({ const Value t221669 = P15_97014; ({ const Value t221670[] = {t_97015}; invoke(t221669, NM(202), SITE(143744), t221670, uint32_t(1)); }); });
(void)({ const Value t221671 = P15_97014; ({ const Value t221672[] = {t_97015, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(403), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t221671, NM(266), SITE(143745), t221672, uint32_t(4)); }); });
(void)({ const Value t221673 = P15_97014; ({ const Value t221674[] = {t_97015, Value(0.4), TX(2629), Value(0.7)}; invoke(t221673, NM(204), SITE(143746), t221674, uint32_t(4)); }); });
(void)({ const Value t221675[] = {P15_97014, ({ const Value t221676[] = {TX(11141)}; call(G.run4_4382, undefined, t221676, uint32_t(1)); }), Value(2.5), TX(378)}; call(G.tube7_4405, undefined, t221675, uint32_t(4)); });
(void)({ const Value t221677 = P15_97014; ({ const Value t221678[] = {TX(11109), Value(0.9), TX(378), Value(1.0)}; invoke(t221677, NM(579), SITE(143747), t221678, uint32_t(4)); }); });
(void)({ const Value t221679 = P15_97014; ({ const Value t221680[] = {({ const Value t221681[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov4_4383, undefined, t221681, uint32_t(4)); }), TX(378)}; invoke(t221679, NM(127), SITE(143748), t221680, uint32_t(2)); }); });
(void)({ const Value t221682 = P15_97014; ({ const Value t221683[] = {({ const Value t221684[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov4_4383, undefined, t221684, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221682, NM(1923), SITE(143749), t221683, uint32_t(4)); }); });
(void)({ const Value t221685[] = {P15_97014, TX(11142), Value(3.8), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t221685, uint32_t(5)); });
(void)({ const Value t221686[] = {P15_97014, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221686, uint32_t(3)); });
(void)({ const Value t221687[] = {P15_97014, Value(32.0), Value(13.0)}; call(G.tread_4404, undefined, t221687, uint32_t(3)); });
(void)({ const Value t221688 = P15_97014; ({ const Value t221689[] = {TX(11143), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t221688, NM(579), SITE(143750), t221689, uint32_t(4)); }); });
Value g_97016 = ({ const Value t221690[] = {TX(11144)}; call(G.half2_4379, undefined, t221690, uint32_t(1)); });
(void)({ const Value t221691 = P15_97014; ({ const Value t221692[] = {({ const Value t221693[] = {TX(11145)}; call(G.shut_4381, undefined, t221693, uint32_t(1)); }), TX(371)}; invoke(t221691, NM(127), SITE(143751), t221692, uint32_t(2)); }); });
(void)({ const Value t221694 = P15_97014; ({ const Value t221695[] = {g_97016}; invoke(t221694, NM(202), SITE(143752), t221695, uint32_t(1)); }); });
(void)({ const Value t221696 = P15_97014; ({ const Value t221697[] = {g_97016, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.9)})})}; invoke(t221696, NM(266), SITE(143753), t221697, uint32_t(4)); }); });
(void)({ const Value t221698 = P15_97014; ({ const Value t221699[] = {g_97016, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.25), TX(1913), Value(0.0)}), listed({Value(0.45), TX(293), Value(0.4)}), listed({Value(0.6), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t221698, NM(1922), SITE(143754), t221699, uint32_t(4)); }); });
(void)({ const Value t221700 = P15_97014; ({ const Value t221701[] = {g_97016, Value(0.4), TX(2629), Value(0.8)}; invoke(t221700, NM(204), SITE(143755), t221701, uint32_t(4)); }); });
(void)({ const Value t221702 = P15_97014; ({ const Value t221703[] = {({ const Value t221704[] = {TX(11146)}; call(G.run4_4382, undefined, t221704, uint32_t(1)); }), Value(0.8), TX(378), Value(1.0)}; invoke(t221702, NM(579), SITE(143756), t221703, uint32_t(4)); }); });
for (Walk t221705(listed({listed({TX(11147), Value(5.0)}), listed({TX(11148), Value(6.8)})})); t221705.next();) { const Value t221706 = listOf(t221705.now()); Value d_97019 = element(t221706, 0.0); Value w_97020 = element(t221706, 1.0);
{
(void)({ const Value t221707 = P15_97014; ({ const Value t221708[] = {d_97019, add(w_97020, Value(0.5)), TX(246), Value(0.6)}; invoke(t221707, NM(579), SITE(143757), t221708, uint32_t(4)); }); });
(void)({ const Value t221709 = P15_97014; ({ const Value t221710[] = {d_97019, w_97020, TX(2655), Value(1.0)}; invoke(t221709, NM(579), SITE(143758), t221710, uint32_t(4)); }); });
(void)({ const Value t221711 = P15_97014; ({ const Value t221712[] = {d_97019, Value((num(w_97020) * 0.5)), TX(378), Value(1.0)}; invoke(t221711, NM(579), SITE(143759), t221712, uint32_t(4)); }); });
(void)({ const Value t221713 = P15_97014; ({ const Value t221714[] = {d_97019, Value((num(w_97020) * 0.16)), TX(267), Value(0.8)}; invoke(t221713, NM(579), SITE(143760), t221714, uint32_t(4)); }); });
}
}
(void)({ const Value t221715 = P15_97014; ({ const Value t221716[] = {({ const Value t221717[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov4_4383, undefined, t221717, uint32_t(3)); }), TX(378)}; invoke(t221715, NM(127), SITE(143761), t221716, uint32_t(2)); }); });
(void)({ const Value t221718 = P15_97014; ({ const Value t221719[] = {({ const Value t221720[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov4_4383, undefined, t221720, uint32_t(3)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221718, NM(579), SITE(143762), t221719, uint32_t(4)); }); });
(void)({ const Value t221721 = P15_97014; ({ const Value t221722[] = {({ const Value t221723[] = {TX(11149)}; call(G.run4_4382, undefined, t221723, uint32_t(1)); }), Value(1.8), TX(378), Value(1.0)}; invoke(t221721, NM(579), SITE(143763), t221722, uint32_t(4)); }); });

(void)f16388(18.4, 83.4, 6.2, TX(9215), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_97014);
(void)f16388(25.6, 77.6, 3.6, TX(1999), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_97014);
(void)({ const Value t221724 = P15_97014; ({ const Value t221725[] = {({ const Value t221726[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov4_4383, undefined, t221726, uint32_t(3)); }), TX(378)}; invoke(t221724, NM(202), SITE(143764), t221725, uint32_t(2)); }); });
(void)({ const Value t221727 = P15_97014; ({ const Value t221728[] = {({ const Value t221729[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov4_4383, undefined, t221729, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t221727, NM(266), SITE(143765), t221728, uint32_t(4)); }); });
(void)({ const Value t221730 = P15_97014; ({ const Value t221731[] = {({ const Value t221732[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov4_4383, undefined, t221732, uint32_t(3)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221730, NM(204), SITE(143766), t221731, uint32_t(4)); }); });
(void)({ const Value t221733 = P15_97014; ({ const Value t221734[] = {TX(216), glue({TX(11150)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t221733, NM(287), SITE(143767), t221734, uint32_t(3)); }); });
(void)({ const Value t221735 = P15_97014; ({ const Value t221736[] = {({ const Value t221737[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov4_4383, undefined, t221737, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221735, NM(266), SITE(143768), t221736, uint32_t(4)); }); });
for (Walk t221738(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t221738.next();) { Value x_97027 = t221738.now();
(void)({ const Value t221739 = P15_97014; ({ const Value t221740[] = {glue({TX(264), x_97027, TX(1), ({ const Value t221741[] = {Value((93.4 - std::sqrt((74.0 - (num(x_97027) * num(x_97027))))))}; call(G.R_4375, undefined, t221741, uint32_t(1)); }), TX(9975), ({ const Value t221742[] = {Value((93.4 + std::sqrt((74.0 - (num(x_97027) * num(x_97027))))))}; call(G.R_4375, undefined, t221742, uint32_t(1)); })}), Value(0.25), TX(2634), Value(0.4)}; invoke(t221739, NM(204), SITE(143769), t221740, uint32_t(4)); }); });
}
return undefined;
}
// p 133150
Value f16450(Value r_97351, double t_97352, double c2_97347, double s2_97348) { 
return glue({({ const Value t224140 = Value(((num(r_97351) * c2_97347) - (t_97352 * s2_97348))); ({ const Value t224141[] = {Value(2.0)}; invoke(t224140, NM(195), SITE(144667), t224141, uint32_t(1)); }); }), TX(1), ({ const Value t224142 = Value(((num(r_97351) * s2_97348) + (t_97352 * c2_97347))); ({ const Value t224143[] = {Value(2.0)}; invoke(t224142, NM(195), SITE(144668), t224143, uint32_t(1)); }); })});
}
// F7 135708
Value f16571(double d_98048) { Globals& G = *now_; 
return ({ const Value t228499[] = {glue({TX(2651), Value((67.4 - d_98048)), TX(12499), Value((67.4 - d_98048)), TX(12500), Value((67.2 - d_98048)), TX(12501), Value((65.4 - d_98048)), TX(12502), Value((65.2 - d_98048)), TX(12503), Value((65.4 - d_98048)), TX(2652), Value((86.0 + d_98048)), TX(1), Value((65.6 - d_98048)), TX(235), Value((88.6 + d_98048)), TX(12504), Value((89.0 + d_98048)), TX(9222), Value((89.2 + d_98048)), TX(12505), Value((89.0 + d_98048)), TX(1), Value((82.6 + d_98048)), TX(235), Value((87.4 + d_98048)), TX(1), Value((83.6 + d_98048)), TX(12506), Value((83.7 + d_98048)), TX(11555), Value((84.3 + d_98048)), TX(9411), Value((84.4 + d_98048)), TX(2680), Value((84.4 + d_98048))})}; call(G.sym_4430, undefined, t228499, uint32_t(1)); });
}
// function 136930
Value w16610(const Call& c) { (void)c;   const Value s2_98370 = c.fn->held_()[0];  const Value t230714 = listOf(c[0]); Value x_98374 = element(t230714, 0.0); Value y_98375 = element(t230714, 1.0); 
return glue({Value((num(s2_98370) * num(x_98374))), TX(1), y_98375});
}
// function 137677
Value w16637(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98537 = c.fn->held_()[0];   
Value f3_98539 = ({ const Value t232050[] = {TX(13223)}; call(G.shut_4381, undefined, t232050, uint32_t(1)); });
(void)({ const Value t232051 = P15_98537; ({ const Value t232052[] = {f3_98539}; invoke(t232051, NM(127), SITE(147732), t232052, uint32_t(1)); }); });
(void)({ const Value t232053 = P15_98537; ({ const Value t232054[] = {f3_98539, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t232053, NM(1923), SITE(147733), t232054, uint32_t(4)); }); });
return undefined;
}
// T44 138515
Value w16669(const Call& c) { (void)c;     Value P15_98731 = c[0]; 
return ({ const Value t233670 = get(get(P15_98731, NM(143), SITE(148271)), NM(725), SITE(148272)); truthy(t233670) ? t233670 : (truthy(get(get(P15_98731, NM(143), SITE(148273)), NM(652), SITE(148274))) ? TX(2685) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// empty 140011
Value w16846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236149(get(self, NM(3495), SITE(149090))); t236149.next();) { Value q2_99614 = t236149.now();
(void)({ const Value t236150 = self; ({ Arr* t236151 = array(1); spread(t236151, q2_99614); const Value t236151r = invoke(t236150, NM(1135), SITE(149091), t236151->a, uint32_t(t236151->n)); keep(t236151); t236151r; }); });
}
(void)({ const double t236152 = 0.0; set(get(self, NM(3495), SITE(149092)), NM(55), Value(t236152), SITE(149093)); t236152; });
return undefined;
}
// step 141906
Value w17011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100518 = c[0]; 
(void)({ const Value t238533 = self; const Value t238535 = get(t238533, NM(154), SITE(151253)); const Value t238536 = add(t238535, dt_100518); set(t238533, NM(154), t238536, SITE(151254)); t238536; });
return undefined;
}
// function 142706
Value w17074(const Call& c) { (void)c;   const double X_100918 = num(c.fn->held_()[0]);  Value i_100919 = c[0]; 
return Value(((X_100918 > (num(get(i_100919, NM(78), SITE(152216))) - 4.0)) && less(Value(X_100918), add(get(i_100919, NM(76), SITE(152217)), Value(4.0)), 0)));
}
// function 143117
Value w17088(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4745;
}
// crank4 145211
Value w17308(const Call& c) { (void)c;     Value D10_102136 = c[0]; Value b_102137 = c[1]; Value h4_102138 = c[2]; Value x_102139 = c[3]; Value y_102140 = c[4]; Value t243346 = c[5]; if (t243346.undef()) t243346 = TX(2672); Value col_102141 = t243346; Value t243347 = c[6]; if (t243347.undef()) t243347 = TX(246); Value tip2_102142 = t243347; 
(void)({ const Value t243348 = D10_102136; ({ const Value t243349[] = {({ const Value t243350 = D10_102136; ({ const Value t243351[] = {b_102137, h4_102138, Value(2.4)}; invoke(t243350, NM(15), SITE(154912), t243351, uint32_t(3)); }); }), TX(2634), Value(1.0), Value(1.0)}; invoke(t243348, NM(202), SITE(154913), t243349, uint32_t(4)); }); });
(void)({ const Value t243352 = D10_102136; ({ const Value t243353[] = {({ const Value t243354 = D10_102136; ({ const Value t243355[] = {b_102137, h4_102138, Value(2.4)}; invoke(t243354, NM(15), SITE(154914), t243355, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.8), Value(1.0)}; invoke(t243352, NM(48), SITE(154915), t243353, uint32_t(5)); }); });
(void)({ const Value t243356 = D10_102136; ({ const Value t243357[] = {listed({listed({b_102137, h4_102138}), listed({add(b_102137, x_102139), add(h4_102138, y_102140)})}), Value(1.8), col_102141, Value(1.0), Value(3.0)}; invoke(t243356, NM(204), SITE(154916), t243357, uint32_t(5)); }); });
(void)({ const Value t243358 = D10_102136; ({ const Value t243359[] = {listed({listed({Value((num(b_102137) - 0.3)), h4_102138}), listed({Value((num(add(b_102137, x_102139)) - 0.3)), add(h4_102138, y_102140)})}), Value(0.3), TX(267), Value(0.3), Value(3.0)}; invoke(t243358, NM(204), SITE(154917), t243359, uint32_t(5)); }); });
(void)({ const Value t243360 = D10_102136; ({ const Value t243361[] = {({ const Value t243362 = D10_102136; ({ const Value t243363[] = {add(b_102137, x_102139), add(h4_102138, y_102140), Value(2.0)}; invoke(t243362, NM(15), SITE(154918), t243363, uint32_t(3)); }); }), tip2_102142, Value(1.0), Value(6.0)}; invoke(t243360, NM(202), SITE(154919), t243361, uint32_t(4)); }); });
(void)({ const Value t243364 = D10_102136; ({ const Value t243365[] = {({ const Value t243366 = D10_102136; ({ const Value t243367[] = {add(b_102137, x_102139), add(h4_102138, y_102140), Value(2.0)}; invoke(t243366, NM(15), SITE(154920), t243367, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.7), Value(6.0)}; invoke(t243364, NM(48), SITE(154921), t243365, uint32_t(5)); }); });
return undefined;
}
// door 145571
Value w17327(const Call& c) { (void)c;     Value D10_102194 = c[0]; 
(void)({ const Value t243759 = D10_102194; ({ const Value t243760[] = {TX(14002), Value(0.4), TX(246), Value(0.5)}; invoke(t243759, NM(204), SITE(155106), t243760, uint32_t(4)); }); });
Value I2_102195 = TX(14006);
(void)({ const Value t243761 = D10_102194; ({ const Value t243762[] = {I2_102195, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t243761, NM(202), SITE(155107), t243762, uint32_t(2)); }); });
(void)({ const Value t243763 = D10_102194; ({ const Value t243764[] = {I2_102195, listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t243763, NM(266), SITE(155108), t243764, uint32_t(2)); }); });
(void)({ const Value t243765 = D10_102194; ({ const Value t243766[] = {I2_102195, Value(0.4), TX(246), Value(0.6)}; invoke(t243765, NM(48), SITE(155109), t243766, uint32_t(4)); }); });
(void)({ const Value t243767 = D10_102194; ({ const Value t243768[] = {({ const Value t243769 = D10_102194; ({ const Value t243770[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t243769, NM(113), SITE(155110), t243770, uint32_t(5)); }); }), TX(246)}; invoke(t243767, NM(202), SITE(155111), t243768, uint32_t(2)); }); });
(void)({ const Value t243771 = D10_102194; ({ const Value t243772[] = {({ const Value t243773 = D10_102194; ({ const Value t243774[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t243773, NM(113), SITE(155112), t243774, uint32_t(5)); }); }), TX(2656), Value(1.0), Value(1.4)}; invoke(t243771, NM(202), SITE(155113), t243772, uint32_t(4)); }); });
(void)({ const Value t243775 = D10_102194; ({ const Value t243776[] = {TX(14007), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t243775, NM(202), SITE(155114), t243776, uint32_t(4)); }); });
(void)({ const Value t243777 = D10_102194; ({ const Value t243778[] = {TX(14008), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t243777, NM(204), SITE(155115), t243778, uint32_t(5)); }); });
for (Walk t243779(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t243779.next();) { const Value t243780 = listOf(t243779.now()); Value x_102196 = element(t243780, 0.0); Value y_102197 = element(t243780, 1.0);
(void)({ const Value t243781 = D10_102194; ({ const Value t243782[] = {({ const Value t243783 = D10_102194; ({ const Value t243784[] = {x_102196, y_102197, add(x_102196, Value(3.6)), add(y_102197, Value(2.0)), Value(0.4)}; invoke(t243783, NM(113), SITE(155116), t243784, uint32_t(5)); }); }), TX(246), Value(0.9), Value(6.3)}; invoke(t243781, NM(202), SITE(155117), t243782, uint32_t(4)); }); });
}
(void)({ const Value t243785 = D10_102194; ({ const Value t243786[] = {TX(14009), TX(246), Value(0.8), Value(6.3)}; invoke(t243785, NM(202), SITE(155118), t243786, uint32_t(4)); }); });
(void)({ const Value t243787 = D10_102194; ({ const Value t243788[] = {TX(14010), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t243787, NM(202), SITE(155119), t243788, uint32_t(4)); }); });
(void)({ const Value t243789 = D10_102194; ({ const Value t243790[] = {TX(14010), Value(0.4), TX(246), Value(0.6), Value(3.0)}; invoke(t243789, NM(48), SITE(155120), t243790, uint32_t(5)); }); });
(void)({ const Value t243791 = D10_102194; ({ const Value t243792[] = {({ const Value t243793 = D10_102194; ({ const Value t243794[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t243793, NM(15), SITE(155121), t243794, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t243791, NM(202), SITE(155122), t243792, uint32_t(4)); }); });
return undefined;
}
// spray 147159
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value o_102798 = c[0]; Value u_102799 = c[1]; 
(void)({ const Value t245396[] = {o_102798, Value((G.STAND2_4867 - 0.1)), Value(9.0), Value(8.0), TX(1279), TX(1031)}; call(G.pose3_4883, undefined, t245396, uint32_t(6)); });
(void)({ const double t245397 = 0.24; put(o_102798, Value(3.0), Value(t245397)); t245397; });
(void)({ const double t245398 = (-0.26); put(o_102798, Value(6.0), Value(t245398)); t245398; });
(void)({ const double t245399 = ((-18.0) * G.D6_4844); put(o_102798, Value(8.0), Value(t245399)); t245399; });
(void)({ const double t245400 = (G.AN_4863 + 0.05); put(o_102798, Value(7.0), Value(t245400)); t245400; });
(void)({ const Value t245401 = o_102798; const Value t245402 = Value(11.0); const Value t245403 = element(t245401, t245402); const Value t245404 = add(t245403, Value((0.05 * std::sin((num(u_102799) * 2.7))))); put(t245401, t245402, t245404); t245404; });
(void)({ const Value t245405 = o_102798; const Value t245406 = Value(12.0); const Value t245407 = element(t245405, t245406); const Value t245408 = add(t245407, Value((0.06 * std::sin((num(u_102799) * 3.9))))); put(t245405, t245406, t245408); t245408; });
return undefined;
}
// flatDrop 147709
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value i_102918 = c[0]; Value at18_102919 = c[1]; 
Value w_102920 = ({ Value t245701 = get(element(G.ART_1027, i_102918), NM(597), SITE(156488)); element(t245701, (truthy(at18_102919) ? (num(lengthOf(get(element(G.ART_1027, i_102918), NM(597), SITE(156489)), SITE(156490))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t245702 = get(w_102920, NM(158), SITE(156491)); (num(t245702) - num(get(w_102920, NM(227), SITE(156492)))); }) - 0.045)));
}
// burns 147990
Value w17517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103008 = c[0]; 
return Value(((!!truthy(get(self, NM(2154), SITE(156946))) && less(get(get(self, NM(2154), SITE(156947)), NM(421), SITE(156948)), Value(0.55), 1)) && less(({ const Value t246123 = get(t_103008, NM(2552), SITE(156949)); !t246123.none() ? t246123 : Value(5.0); }), Value(0.05), 1)));
}
// see3 148091
Value f17529(double d_103098) { Globals& G = *now_; 
return ({ const Value t246518[] = {Value(d_103098), Value(0.4)}; call(G.turn5_4901, undefined, t246518, uint32_t(2)); });
}
// function 149945
Value w17641(const Call& c) { (void)c;   const Value k_104083 = c.fn->held_()[0];  Value n3_104084 = c[0]; 
return Value((num(n3_104084) * num(k_104083)));
}
// css8 150103
Value w17653(const Call& c) { (void)c;     Value c2_104228 = c[0]; Value t249661 = c[1]; if (t249661.undef()) t249661 = Value(1.0); Value a2_104229 = t249661; 
return glue({TX(94), ({ const Value t249662 = c2_104228; ({ const Value t249663[] = {Value(function(w17654, "", 1, {}, 2))}; invoke(t249662, NM(16), SITE(159972), t249663, uint32_t(1)); }); }), TX(1), a2_104229, TX(22)});
}
// clamp22 150508
Value w17695(const Call& c) { (void)c;     Value x_104375 = c[0]; Value t250111 = c[1]; if (t250111.undef()) t250111 = Value(0.0); Value a2_104376 = t250111; Value t250112 = c[2]; if (t250112.undef()) t250112 = Value(1.0); Value b_104377 = t250112; 
return (less(x_104375, a2_104376, 0) ? a2_104376 : (less(x_104375, b_104377, 1) ? b_104377 : x_104375));
}
// function 151665
Value w17820(const Call& c) { (void)c;     const Value t251809 = listOf(c[0]); Value n3_104852 = element(t251809, 0.0); Value k_104853 = c[1]; 
return listed({k_104853, n3_104852});
}
// function 152911
Value w17938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_105176 = c.fn->held_()[0];   
if (truthy(({ const Value t253161 = n3_105176; const double t253163 = num(get(t253161, NM(2208), SITE(163614))); const double t253164 = (t253163 + 1.0); set(t253161, NM(2208), Value(t253164), SITE(163615)); t253163; }))) {
return undefined;
}
(void)({ const Value t253165 = self; ({ const Value t253166[] = {Value(0.3)}; invoke(t253165, NM(3595), SITE(163616), t253166, uint32_t(1)); }); });
(void)({ const Value t253167 = self; ({ const Value t253168[] = {Value(0.35), Value(1.0), TX(14428), made(SHAPE(2482), {add(Value(0.5), ({ const Value t253169 = self; invoke(t253169, NM(1347), SITE(163617), nullptr, uint32_t(0)); }))})}; invoke(t253167, NM(3882), SITE(163618), t253168, uint32_t(4)); }); });
(void)({ const Value t253170 = self; ({ const Value t253171[] = {Value(0.75), Value(1.0), listed({TX(1140), TX(1576), TX(14414), TX(1140)}), made(SHAPE(2480), {Value(0.35)})}; invoke(t253170, NM(3882), SITE(163619), t253171, uint32_t(4)); }); });
return undefined;
}
// hush 153142
Value w17973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t253552(({ Arr* t253553 = array(1); spread(t253553, get(self, NM(1470), SITE(163989))); Value{t253553}; })); t253552.next();) { Value v_105299 = t253552.now();
(void)({ const Value t253554 = self; ({ const Value t253555[] = {v_105299, Value(0.15)}; invoke(t253554, NM(1084), SITE(163990), t253555, uint32_t(2)); }); });
}
(void)({ const Value t253556 = Value(array()); set(self, NM(483), t253556, SITE(163991)); t253556; });
if (truthy(get(self, NM(776), SITE(163992)))) {
{
(void)({ const Value t253557 = self; ({ const Value t253558[] = {get(self, NM(776), SITE(163993)), Value(0.0), Value(0.15), Value(true)}; invoke(t253557, NM(1153), SITE(163994), t253558, uint32_t(4)); }); });
(void)({ const Value t253559 = null; set(self, NM(776), t253559, SITE(163995)); t253559; });
}
}
for (Keys t253560(get(self, NM(531), SITE(163996))); t253560.next();) { Value k_105300 = t253560.now();
if (truthy(get(element(get(self, NM(531), SITE(163997)), k_105300), NM(127), SITE(163998)))) {
{
(void)({ const Value t253561 = self; ({ const Value t253562[] = {get(element(get(self, NM(531), SITE(163999)), k_105300), NM(127), SITE(164000)), Value(0.0), Value(0.15), Value(true)}; invoke(t253561, NM(1153), SITE(164001), t253562, uint32_t(4)); }); });
(void)({ const Value t253563 = null; set(element(get(self, NM(531), SITE(164002)), k_105300), NM(127), t253563, SITE(164003)); t253563; });
}
}
}
return undefined;
}
// function 153485
Value w18048(const Call& c) { Globals& G = *now_; (void)c;     Value e_105458 = c[0]; 
return Value((({ Value t254312 = ({ const Value t254309[] = {e_105458, TX(7156), TX(2049), TX(1159)}; call(G.at15_5054, undefined, t254309, uint32_t(4)); }); (num(t254312) * num(({ const Value t254310 = e_105458; ({ const Value t254311[] = {Value(0.0), Value(6.0)}; invoke(t254310, NM(405), SITE(164591), t254311, uint32_t(2)); }); }))); }) * 0.6));
}
// function 153542
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value e_105511 = c[0]; 
return Value((({ Value t254665 = ({ const Value t254662[] = {e_105511, TX(8389), TX(14458), TX(61), TX(2044), TX(6750), TX(14457), TX(14461), TX(6826)}; call(G.at15_5054, undefined, t254662, uint32_t(9)); }); (num(t254665) * num(({ const Value t254663 = e_105511; ({ const Value t254664[] = {Value((-3.0)), Value(2.0)}; invoke(t254663, NM(405), SITE(164762), t254664, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153550
Value w18108(const Call& c) { (void)c;     Value e_105518 = c[0]; 
return Value((({ Value t254708 = ({ Value t254705 = ({ const Value t254701 = e_105518; ({ const Value t254702[] = {TX(218), TX(61)}; invoke(t254701, NM(54), SITE(164780), t254702, uint32_t(2)); }); }); add(t254705, Value((0.5 * num(({ const Value t254703 = e_105518; ({ const Value t254704[] = {Value(500.0)}; invoke(t254703, NM(218), SITE(164781), t254704, uint32_t(1)); }); }))))); }); (num(t254708) * num(({ Value t254707 = ({ Value t254706 = get(e_105518, NM(352), SITE(164782)); add(t254706, get(e_105518, NM(732), SITE(164783))); }); add(t254707, Value((0.1 * num(get(e_105518, NM(293), SITE(164784)))))); }))); }) * 1.1));
}
// function 153595
Value w18149(const Call& c) { Globals& G = *now_; (void)c;     Value e_105559 = c[0]; 
return Value((({ Value t255028 = ({ double t255022 = (0.6 * num(({ const Value t255006 = e_105559; ({ const Value t255007[] = {TX(61)}; invoke(t255006, NM(54), SITE(164914), t255007, uint32_t(1)); }); }))); add(Value(t255022), ({ const Value t255021 = ({ const Value t255018 = ({ const Value t255015 = ({ const Value t255012 = ({ const Value t255008 = e_105559; ({ const Value t255009[] = {TX(14479), Value(1400.0)}; invoke(t255008, NM(2379), SITE(164915), t255009, uint32_t(2)); }); }); truthy(t255012) ? t255012 : ({ const Value t255010 = e_105559; ({ const Value t255011[] = {TX(14480), Value(1400.0)}; invoke(t255010, NM(2379), SITE(164916), t255011, uint32_t(2)); }); }); }); truthy(t255015) ? t255015 : ({ const Value t255013 = e_105559; ({ const Value t255014[] = {TX(14481), Value(900.0)}; invoke(t255013, NM(2379), SITE(164917), t255014, uint32_t(2)); }); }); }); truthy(t255018) ? t255018 : ({ const Value t255016 = e_105559; ({ const Value t255017[] = {TX(14478), Value(1500.0)}; invoke(t255016, NM(2379), SITE(164918), t255017, uint32_t(2)); }); }); }); truthy(t255021) ? t255021 : ({ const Value t255019 = e_105559; ({ const Value t255020[] = {TX(8130), Value(900.0)}; invoke(t255019, NM(2379), SITE(164919), t255020, uint32_t(2)); }); }); })); }); (num(t255028) * ({ Value t255027 = ({ const Value t255023[] = {e_105559}; call(G.work_5057, undefined, t255023, uint32_t(1)); }); Jmax(num(t255027), ({ double t255026 = (0.5 * num(({ const Value t255024[] = {e_105559}; call(G.week_5056, undefined, t255024, uint32_t(1)); }))); (t255026 * num(({ const Value t255025[] = {e_105559, Value(5.5), Value(7.2)}; call(G.hours_5055, undefined, t255025, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 153620
Value w18174(const Call& c) { Globals& G = *now_; (void)c;     Value e_105584 = c[0]; 
return Value((({ Value t255238 = (equal(get(e_105584, NM(79), SITE(165010)), TX(62)) ? ({ const Value t255230[] = {e_105584, TX(14474), TX(14460)}; call(G.at15_5054, undefined, t255230, uint32_t(3)); }) : ({ Value t255236 = ({ const Value t255231 = e_105584; ({ const Value t255232[] = {TX(187)}; invoke(t255231, NM(54), SITE(165006), t255232, uint32_t(1)); }); }); add(t255236, Value((equal(get(e_105584, NM(79), SITE(165009)), TX(146)) ? ({ Value t255235 = ({ const Value t255233 = e_105584; ({ const Value t255234[] = {TX(237)}; invoke(t255233, NM(54), SITE(165007), t255234, uint32_t(1)); }); }); (num(t255235) * (equal(get(e_105584, NM(404), SITE(165008)), TX(2223)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t255238) * num(({ const Value t255237[] = {get(e_105584, NM(1209), SITE(165011)), Value(0.35), Value(0.6)}; call(G.up3_5052, undefined, t255237, uint32_t(3)); }))); }) * 2.0));
}
// function 153642
Value w18196(const Call& c) { Globals& G = *now_; (void)c;     Value e_105606 = c[0]; 
return Value(({ double t255374 = ({ double t255371 = ({ Value t255369 = ({ const Value t255366[] = {e_105606, TX(2017), TX(7693)}; call(G.at15_5054, undefined, t255366, uint32_t(3)); }); (num(t255369) * num(({ const Value t255367 = e_105606; ({ const Value t255368[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t255367, NM(438), SITE(165083), t255368, uint32_t(3)); }); }))); }); (t255371 * num(({ const Value t255370[] = {get(e_105606, NM(135), SITE(165084)), Value(23.0), Value(27.0)}; call(G.up3_5052, undefined, t255370, uint32_t(3)); }))); }); (t255374 * num(({ const Value t255372 = e_105606; ({ const Value t255373[] = {Value(16.0), Value(28.0)}; invoke(t255372, NM(405), SITE(165085), t255373, uint32_t(2)); }); }))); }));
}
// function 153834
Value w18323(const Call& c) { (void)c;     Value e_105741 = c[0]; 
return Value(({ double t256072 = ({ double t256070 = (0.4 * num(({ const Value t256066 = e_105741; ({ const Value t256067[] = {TX(218), TX(61), TX(3617)}; invoke(t256066, NM(54), SITE(165457), t256067, uint32_t(3)); }); }))); (t256070 + (0.7 * num(({ const Value t256068 = e_105741; ({ const Value t256069[] = {Value(1500.0)}; invoke(t256068, NM(218), SITE(165458), t256069, uint32_t(1)); }); })))); }); (t256072 * ({ double t256071 = (0.4 + (0.8 * num(get(e_105741, NM(732), SITE(165459))))); (t256071 + (0.9 * num(get(e_105741, NM(352), SITE(165460))))); })); }));
}
// function 153867
Value w18355(const Call& c) { (void)c;     Value e_105773 = c[0]; 
return Value((truthy(({ const Value t256316 = e_105773; ({ const Value t256317[] = {TX(187)}; invoke(t256316, NM(54), SITE(165590), t256317, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// step 153995
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105847 = c[0]; Value dt_105848 = c[1]; 
(void)({ const Value t256678 = self; const Value t256680 = get(t256678, NM(153), SITE(165838)); const Value t256681 = add(t256680, dt_105848); set(t256678, NM(153), t256681, SITE(165839)); t256681; });
Value t_105849 = get(self, NM(153), SITE(165840));
(void)({ const Value t256685 = ({ const Value t256684 = get(o_105847, NM(1864), SITE(165841)); !t256684.none() ? t256684 : ({ Value t256683 = get(self, NM(1864), SITE(165842)); add(t256683, Value(((num(({ const Value t256682 = get(o_105847, NM(1959), SITE(165843)); truthy(t256682) ? t256682 : Value(0.0); })) / 3.6) * num(dt_105848)))); }); }); set(self, NM(1864), t256685, SITE(165844)); t256685; });
double kmh_105850 = std::fabs(num(({ const Value t256686 = get(o_105847, NM(1959), SITE(165845)); truthy(t256686) ? t256686 : Value(0.0); })));
(void)({ const Value t256687 = o_105847; set(self, NM(3091), t256687, SITE(165846)); t256687; });
Value room9_105851 = (equal(get(o_105847, NM(79), SITE(165852)), TX(536)) ? ({ const Value t256694 = ({ Value t256689; t256689 = ({ const Value t256691 = ({ const Value t256690 = get(o_105847, NM(150), SITE(165847)); if (t256690.none()) goto L256688; get(t256690, NM(79), SITE(165848)); }); if (t256691.none()) goto L256688; const Value t256692 = get(t256691, NM(2017), SITE(165849)); if (t256692.none()) goto L256688; ({ const Value t256693[] = {get(o_105847, NM(150), SITE(165850)), get(self, NM(1864), SITE(165851))}; call(t256692, t256691, t256693, uint32_t(2)); }); }); L256688: t256689; }); truthy(t256694) ? t256694 : TX(2); }) : null);
if ((!truthy(get(o_105847, NM(79), SITE(165853))) || equal(room9_105851, TX(2)))) {
{
(void)({ const Value t256695 = Value(array()); set(self, NM(975), t256695, SITE(165854)); t256695; });
(void)({ const Value t256696 = get(self, NM(3952), SITE(165855)); invoke(t256696, NM(199), SITE(165856), nullptr, uint32_t(0)); });
(void)({ const Value t256697 = Value(array()); set(self, NM(3953), t256697, SITE(165857)); t256697; });
(void)({ const Value t256698 = ((kmh_105850 < 3.0) ? add(get(self, NM(562), SITE(165858)), dt_105848) : Value(0.0)); set(self, NM(562), t256698, SITE(165859)); t256698; });
if (truthy(get(o_105847, NM(79), SITE(165860)))) {
(void)({ const Value t256699 = self; ({ const Value t256700[] = {o_105847}; invoke(t256699, NM(3962), SITE(165861), t256700, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t256701 = get(self, NM(3963), SITE(165862)); !equal(t256701, get(o_105847, NM(79), SITE(165863))); })) {
{
if (truthy(get(self, NM(3963), SITE(165864)))) {
{
Value p_105854 = get(self, NM(1864), SITE(165865));
(void)({ const Value t256702 = self; invoke(t256702, NM(199), SITE(165866), nullptr, uint32_t(0)); });
(void)({ const Value t256703 = p_105854; set(self, NM(1864), t256703, SITE(165867)); t256703; });
}
}
(void)({ const Value t256704 = get(o_105847, NM(79), SITE(165868)); set(self, NM(3963), t256704, SITE(165869)); t256704; });
}
}
if ((((num(t_105849) - num(get(self, NM(122), SITE(165870)))) > 1.0) || !truthy(get(self, NM(247), SITE(165871))))) {
{
(void)({ const Value t256705 = t_105849; set(self, NM(122), t256705, SITE(165872)); t256705; });
(void)({ const Value t256706 = self; ({ const Value t256707[] = {o_105847}; invoke(t256706, NM(3964), SITE(165873), t256707, uint32_t(1)); }); });
(void)({ const Value t256710 = ({ const Value t256708 = self; ({ const Value t256709[] = {o_105847}; invoke(t256708, NM(2816), SITE(165874), t256709, uint32_t(1)); }); }); set(self, NM(247), t256710, SITE(165875)); t256710; });
(void)({ const Value t256711 = self; ({ const Value t256712[] = {Value(kmh_105850)}; invoke(t256711, NM(595), SITE(165876), t256712, uint32_t(1)); }); });
(void)({ const Value t256713 = self; invoke(t256713, NM(494), SITE(165877), nullptr, uint32_t(0)); });
}
}
Value e_105852 = get(self, NM(247), SITE(165878));
(void)({ const double t256714 = kmh_105850; set(e_105852, NM(1959), Value(t256714), SITE(165879)); t256714; });
(void)({ const Value t256715 = self; const Value t256717 = get(t256715, NM(3946), SITE(165880)); const Value t256718 = add(t256717, Value(({ double t256722 = ({ Value t256720 = ({ const Value t256719 = get(o_105847, NM(3965), SITE(165881)); truthy(t256719) ? t256719 : Value(0.0); }); (num(t256720) - num(get(self, NM(3946), SITE(165882)))); }); (t256722 * num(({ const Value t256721[] = {Value((num(dt_105848) * 5.0))}; call(G.lim4_5073, undefined, t256721, uint32_t(1)); }))); }))); set(t256715, NM(3946), t256718, SITE(165883)); t256718; });
double open11_105853 = ((kmh_105850 > 45.0) ? 0.0 : (truthy(get(o_105847, NM(2498), SITE(165885))) ? (0.3 * num(({ const Value t256723[] = {Value((1.0 - (num(get(self, NM(3946), SITE(165884))) * 3.0)))}; call(G.lim4_5073, undefined, t256723, uint32_t(1)); }))) : 1.0));
(void)({ const Value t256724 = self; const Value t256726 = get(t256724, NM(635), SITE(165886)); const Value t256727 = add(t256726, Value(({ double t256729 = (open11_105853 - num(get(self, NM(635), SITE(165887)))); (t256729 * num(({ const Value t256728[] = {Value((num(dt_105848) * (less(Value(open11_105853), get(self, NM(635), SITE(165888)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5073, undefined, t256728, uint32_t(1)); }))); }))); set(t256724, NM(635), t256727, SITE(165889)); t256727; });
(void)({ const Value t256730 = ((kmh_105850 < 3.0) ? add(get(self, NM(562), SITE(165890)), dt_105848) : Value(0.0)); set(self, NM(562), t256730, SITE(165891)); t256730; });
if ((less(get(self, NM(3946), SITE(165892)), Value(0.33), 1) && less(t_105849, ({ const Value t256731 = get(get(self, NM(2149), SITE(165893)), NM(3946), SITE(165894)); !t256731.none() ? t256731 : Value((-9.0)); }), 1))) {
{
(void)({ Value t256733 = get(self, NM(2149), SITE(165895)); ({ const Value t256732 = add(t_105849, Value(1.5)); set(t256733, NM(3946), t256732, SITE(165896)); t256732; }); });
(void)({ const Value t256734 = self; ({ const Value t256735[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t256734, NM(1122), SITE(165897), t256735, uint32_t(3)); }); });
if (less(({ const Value t256736 = self; invoke(t256736, NM(1347), SITE(165898), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t256737 = self; ({ const Value t256738[] = {Value(1.2), Value(0.7)}; invoke(t256737, NM(1710), SITE(165899), t256738, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t256741 = ({ const Value t256739 = get(o_105847, NM(972), SITE(165900)); !truthy(t256739) ? t256739 : Value(!truthy(get(self, NM(3966), SITE(165901)))); }); !truthy(t256741) ? t256741 : Value(less(t_105849, ({ const Value t256740 = get(get(self, NM(2149), SITE(165902)), NM(972), SITE(165903)); !t256740.none() ? t256740 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t256743 = get(self, NM(2149), SITE(165904)); ({ const Value t256742 = add(t_105849, Value(7.0)); set(t256743, NM(972), t256742, SITE(165905)); t256742; }); });
(void)({ const Value t256744 = self; ({ const Value t256745[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t256744, NM(1122), SITE(165906), t256745, uint32_t(3)); }); });
(void)({ const Value t256746 = self; ({ const Value t256747[] = {Value(0.9), Value(0.85)}; invoke(t256746, NM(1710), SITE(165907), t256747, uint32_t(2)); }); });
}
}
(void)({ const bool t256748 = !!truthy(get(o_105847, NM(972), SITE(165908))); set(self, NM(3966), Value(t256748), SITE(165909)); t256748; });
if (truthy(({ const Value t256750 = get(o_105847, NM(780), SITE(165910)); !truthy(t256750) ? t256750 : Value(less(t_105849, ({ const Value t256749 = get(get(self, NM(2149), SITE(165911)), NM(780), SITE(165912)); !t256749.none() ? t256749 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t256752 = get(self, NM(2149), SITE(165913)); ({ const Value t256751 = add(t_105849, Value(75.0)); set(t256752, NM(780), t256751, SITE(165914)); t256751; }); });
(void)({ const Value t256753 = self; ({ const Value t256754[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t256753, NM(1710), SITE(165915), t256754, uint32_t(3)); }); });
}
}
(void)({ const Value t256755 = self; ({ const Value t256756[] = {o_105847, dt_105848}; invoke(t256755, NM(3967), SITE(165916), t256756, uint32_t(2)); }); });
(void)({ const Value t256757 = self; ({ const Value t256758[] = {o_105847}; invoke(t256757, NM(2171), SITE(165917), t256758, uint32_t(1)); }); });
(void)({ const Value t256759 = self; ({ const Value t256760[] = {o_105847}; invoke(t256759, NM(1390), SITE(165918), t256760, uint32_t(1)); }); });
(void)({ const Value t256761 = self; ({ const Value t256762[] = {o_105847, dt_105848}; invoke(t256761, NM(3545), SITE(165919), t256762, uint32_t(2)); }); });
(void)({ const Value t256763 = self; ({ const Value t256764[] = {o_105847}; invoke(t256763, NM(3968), SITE(165920), t256764, uint32_t(1)); }); });
{ Value i_105855 = lengthOf(get(self, NM(2121), SITE(165921)), SITE(165922));
for (; truthy(({ const double t256766 = num(i_105855); i_105855 = Value((t256766 - 1.0)); t256766; })); ) {
if (less(get(({ Value t256767 = get(self, NM(2121), SITE(165923)); element(t256767, i_105855); }), NM(54), SITE(165924)), t_105849, 2)) {
(void)({ const Value t256770 = element(({ const Value t256768 = get(self, NM(2121), SITE(165925)); ({ const Value t256769[] = {i_105855, Value(1.0)}; invoke(t256768, NM(344), SITE(165926), t256769, uint32_t(2)); }); }), 0.0); invoke(t256770, NM(1093), SITE(165927), nullptr, uint32_t(0)); });
}
} }
if (less(t_105849, get(self, NM(3595), SITE(165928)), 1)) {
{
(void)({ const Value t256771 = add(t_105849, get(self, NM(496), SITE(165929))); set(self, NM(3595), t256771, SITE(165930)); t256771; });
(void)({ const Value t256774 = add(t_105849, Value((less(get(e_105852, NM(352), SITE(165933)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t256772 = self; invoke(t256772, NM(1347), SITE(165931), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t256773 = self; invoke(t256773, NM(1347), SITE(165932), nullptr, uint32_t(0)); }))))))); set(self, NM(2298), t256774, SITE(165934)); t256774; });
(void)({ const double t256777 = ({ double t256776 = ((num(get(self, NM(2298), SITE(165935))) - num(t_105849)) + 28.0); (t256776 + (45.0 * num(({ const Value t256775 = self; invoke(t256775, NM(1347), SITE(165936), nullptr, uint32_t(0)); })))); }); set(self, NM(496), Value(t256777), SITE(165937)); t256777; });
}
}
if (((kmh_105850 < 62.0) && !truthy(get(e_105852, NM(491), SITE(165938))))) {
{
for (Walk t256778(get(self, NM(975), SITE(165939))); t256778.next();) { Value r_105856 = t256778.now();
if (less(t_105849, get(r_105856, NM(535), SITE(165940)), 3)) {
(void)({ const Value t256779 = self; ({ const Value t256780[] = {r_105856}; invoke(t256779, NM(237), SITE(165941), t256780, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t256781 = self; ({ const Value t256782[] = {Value(kmh_105850)}; invoke(t256781, NM(3969), SITE(165942), t256782, uint32_t(1)); }); });
for (Walk t256783(get(self, NM(975), SITE(165943))); t256783.next();) { Value r_105857 = t256783.now();
(void)({ const Value t256784 = r_105857; const Value t256786 = get(t256784, NM(7), SITE(165944)); const Value t256787 = add(t256786, Value((num(get(r_105857, NM(2817), SITE(165945))) * num(dt_105848)))); set(t256784, NM(7), t256787, SITE(165946)); t256787; });
}
return undefined;
}
// function 155382
Value w18548(const Call& c) { (void)c;   const Value old3_106467 = c.fn->held_()[0]; const Value o2_106468 = c.fn->held_()[1];   
{ try {
(void)({ const Value t259022 = old3_106467; invoke(t259022, NM(3811), SITE(168123), nullptr, uint32_t(0)); });
(void)({ const Value t259023 = o2_106468; invoke(t259023, NM(3811), SITE(168124), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259021) { (void)t259021; 
} }
return undefined;
}
// function 156128
Value w18658(const Call& c) { (void)c;   const Value ago_106838 = c.fn->held_()[0]; const Value old3_106839 = c.fn->held_()[1]; const Value past_106836 = c.fn->held_()[2]; const double rare4_106837 = num(c.fn->held_()[3]);  Value c2_106859 = c[0]; 
return Value(less(Value(f18656(c2_106859, past_106836, rare4_106837)), old3_106839, 3));
}
// cup4 156721
Value f18744(double a2_107155, Value c2_107156, Value box11_107121, Box* q2_107125, Value k_107113, double y_107150, Value x_107110) { Globals& G = *now_; 
return ({ Value t261233 = ({ Value t261232 = q2_107125->v; add(t261232, Value((a2_107155 * num(k_107113)))); }); double t261234 = (y_107150 - (0.095 * num(k_107113))); double t261235 = (0.08 * num(k_107113)); double t261236 = (0.095 * num(k_107113)); f18742(t261233, Value(t261234), Value(t261235), Value(t261236), c2_107156, G.INK8_5132, Value(0.6), Value(0.6), x_107110); });
}
// site 157639
Value w18801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t262290 = c[0]; if (t262290.undef()) t262290 = null; Value id_107512 = t262290; 
if (equal(({ const Value t262291 = get(self, NM(4055), SITE(170874)); !t262291.none() ? t262291 : null; }), id_107512)) {
return undefined;
}
(void)({ const Value t262292 = id_107512; set(self, NM(4055), t262292, SITE(170875)); t262292; });
(void)({ const Value t262293 = null; set(self, NM(150), t262293, SITE(170876)); t262293; });
return undefined;
}
// drift 159253
Value w18979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_108433 = c[0]; Value v_108434 = c[1]; Value dt_108435 = c[2]; Value hold4_108436 = c[3]; Value s2_108437 = c[4]; Value goes2_108438 = c[5]; 
double way4_108439 = std::fabs(num(v_108434)); double dir_108440 = Jsign(num(v_108434));
if (((way4_108439 < 0.02) || less(dt_108435, Value(0.0), 2))) {
{
(void)({ const double t264328 = ({ const double t264327 = 0.0; set(self, NM(809), Value(t264327), SITE(172685)); t264327; }); set(self, NM(578), Value(t264328), SITE(172686)); t264328; });
if ((std::fabs(({ Value t264329 = get(self, NM(119), SITE(172687)); (num(t264329) - f18980(d_108433, goes2_108438)); })) < 0.001)) {
(void)({ const double t264330 = f18980(d_108433, goes2_108438); set(self, NM(119), Value(t264330), SITE(172688)); t264330; });
}
(void)({ const Value t264331 = get(self, NM(119), SITE(172689)); set(self, NM(742), t264331, SITE(172690)); t264331; });
return undefined;
}
}
{ double left_108446 = Jmin(num(dt_108435), 0.5);
for (; (left_108446 > 0.000001); (void)(left_108446 = (left_108446 - 0.01))) {
{
double h4_108447 = Jmin(0.01, left_108446); double x_108448 = (num(d_108433) - (num(v_108434) * left_108446)); double L5_108449 = (truthy(({ const Value t264333 = goes2_108438; !truthy(t264333) ? t264333 : Value(((x_108448 * Jsign(num(v_108434))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_108448 * Jsign(num(v_108434))))) : 120.0); double need3_108450 = ((5.2 * std::fabs(({ double t264335 = f18980(Value((truthy(({ const Value t264334 = goes2_108438; !truthy(t264334) ? t264334 : Value(((x_108448 * num(v_108434)) < 0.0)); })) ? 0.0 : (x_108448 + (num(v_108434) * G.EYE6_5201)))), goes2_108438); (t264335 - num(get(self, NM(119), SITE(172691)))); }))) * Jpow((way4_108439 / L5_108449), 2.0)); double most2_108451 = Jmax(({ double t264336 = (9.81 * num(hold4_108436)); (t264336 * (1.0 - (0.4 * num(get(self, NM(1368), SITE(172692)))))); }), Jmin(30.0, need3_108450));
Value a2_108452 = ({ const Value t264337[] = {Value(({ double t264342 = (2.0 * ({ double t264340 = ({ double t264338 = f18981(x_108448, dir_108440, way4_108439, goes2_108438); (t264338 - num(get(self, NM(119), SITE(172693)))); }); (t264340 - ({ Value t264339 = get(self, NM(578), SITE(172694)); (num(t264339) * G.EYE6_5201); })); })); (t264342 / ({ double t264341 = G.EYE6_5201; (t264341 * G.EYE6_5201); })); })), Value((-most2_108451)), Value(most2_108451)}; call(G.clamp26_5202, undefined, t264337, uint32_t(3)); });
(void)({ const Value t264343 = self; const Value t264345 = get(t264343, NM(809), SITE(172695)); const Value t264346 = add(t264345, ({ const Value t264347[] = {Value((num(a2_108452) - num(get(self, NM(809), SITE(172696))))), Value(((-48.0) * h4_108447)), Value((48.0 * h4_108447))}; call(G.clamp26_5202, undefined, t264347, uint32_t(3)); })); set(t264343, NM(809), t264346, SITE(172697)); t264346; });
(void)({ const Value t264350 = ({ const Value t264348[] = {({ Value t264349 = get(self, NM(578), SITE(172698)); add(t264349, Value((num(get(self, NM(809), SITE(172699))) * h4_108447))); }), Value(((-0.38) * way4_108439)), Value((0.38 * way4_108439))}; call(G.clamp26_5202, undefined, t264348, uint32_t(3)); }); set(self, NM(578), t264350, SITE(172700)); t264350; });
(void)({ const Value t264351 = self; const Value t264353 = get(t264351, NM(119), SITE(172701)); const Value t264354 = add(t264353, Value((num(get(self, NM(578), SITE(172702))) * h4_108447))); set(t264351, NM(119), t264354, SITE(172703)); t264354; });
if (less(get(self, NM(119), SITE(172704)), Value((-0.9)), 0)) {
{
(void)({ const double t264355 = (-0.9); set(self, NM(119), Value(t264355), SITE(172705)); t264355; });
(void)({ const double t264356 = Jmax(0.0, num(get(self, NM(578), SITE(172706)))); set(self, NM(578), Value(t264356), SITE(172707)); t264356; });
}
}
if (truthy(({ const Value t264359 = ({ const Value t264357 = goes2_108438; !truthy(t264357) ? t264357 : Value((std::fabs(x_108448) < 40.0)); }); !truthy(t264359) ? t264359 : Value(({ Value t264358 = get(self, NM(119), SITE(172708)); less(t264358, add(get(G.STOP_824, NM(742), SITE(172709)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t264360 = add(get(G.STOP_824, NM(742), SITE(172710)), Value(0.3)); set(self, NM(119), t264360, SITE(172711)); t264360; });
(void)({ const double t264361 = Jmin(0.0, num(get(self, NM(578), SITE(172712)))); set(self, NM(578), Value(t264361), SITE(172713)); t264361; });
}
}
}
} }
if (((!truthy(goes2_108438) && (std::fabs(num(get(self, NM(119), SITE(172714)))) < 0.004)) && (std::fabs(num(get(self, NM(578), SITE(172715)))) < 0.02))) {
(void)({ const double t264364 = ({ const double t264363 = ({ const double t264362 = 0.0; set(self, NM(809), Value(t264362), SITE(172716)); t264362; }); set(self, NM(578), Value(t264363), SITE(172717)); t264363; }); set(self, NM(119), Value(t264364), SITE(172718)); t264364; });
}
(void)({ const Value t264365 = get(self, NM(119), SITE(172719)); set(self, NM(742), t264365, SITE(172720)); t264365; });
(void)({ const Value t264366 = self; ({ const Value t264367[] = {s2_108437, d_108433}; invoke(t264366, NM(208), SITE(172721), t264367, uint32_t(2)); }); });
return undefined;
}
// flat 159711
Value w19013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_108612 = c[0]; Value z_108613 = c[1]; 
Value c2_108614 = get(K2_108612, NM(160), SITE(173247)); Value S37_108615 = get(get(self, NM(192), SITE(173248)), NM(804), SITE(173249)); double m3_108616 = ({ Value t264924 = get(K2_108612, NM(202), SITE(173250)); (num(t264924) / num(add(z_108613, get(K2_108612, NM(314), SITE(173251))))); }); Value b_108617 = get(self, NM(119), SITE(173252)); double day17_108618 = (0.45 + (0.55 * num(({ const Value t264928 = ({ Value t264926; t264926 = ({ const Value t264927 = get(K2_108612, NM(192), SITE(173253)); if (t264927.none()) goto L264925; get(t264927, NM(293), SITE(173254)); }); L264925: t264926; }); !t264928.none() ? t264928 : Value(1.0); }))));
{ double i_108619 = 0.0;
for (; ({ double t264930 = i_108619; less(Value(t264930), lengthOf(S37_108615, SITE(173255)), 0); }); (void)(i_108619 = (i_108619 + 9.0))) {
if (less(element(S37_108615, (i_108619 + 4.0)), Value(0.0), 1)) {
{
double f3_108620 = ({ Value t264931 = element(S37_108615, (i_108619 + 5.0)); (num(t264931) / num(element(S37_108615, (i_108619 + 4.0)))); }); Value M7_108621 = ({ Value t264932 = G.SM_4022; element(t264932, element(S37_108615, (i_108619 + 6.0))); }); double r_108622 = (num(({ Value t264935 = element(M7_108621, 2.0); add(t264935, Value(({ double t264934 = (({ Value t264933 = element(M7_108621, 3.0); (num(t264933) - num(element(M7_108621, 2.0))); }) * std::sqrt(f3_108620)); (t264934 * num(element(S37_108615, (i_108619 + 7.0)))); }))); })) * m3_108616); Value X_108623 = ({ const Value t264936 = K2_108612; ({ const Value t264937[] = {add(b_108617, element(S37_108615, i_108619)), z_108613}; invoke(t264936, NM(323), SITE(173256), t264937, uint32_t(2)); }); });
if ((((r_108622 < 0.8) || less(X_108623, Value((-r_108622)), 0)) || less(X_108623, add(({ Value t264938 = get(get(K2_108612, NM(113), SITE(173257)), NM(7), SITE(173258)); add(t264938, get(get(K2_108612, NM(113), SITE(173259)), NM(4), SITE(173260))); }), Value(r_108622)), 1))) {
continue;
}
Value q2_108624 = ({ const Value t264939[] = {({ const Value t264940 = element(M7_108621, 0.0); ({ const Value t264941[] = {Value(1.0)}; invoke(t264940, NM(232), SITE(173262), t264941, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(722), SITE(173261)), undefined, t264939, uint32_t(2)); });
(void)({ double t264949 = (({ Value t264946 = ({ const Value t264942 = K2_108612; ({ const Value t264943[] = {({ const Value t264944 = get(K2_108612, NM(150), SITE(173263)); ({ const Value t264945[] = {add(b_108617, element(S37_108615, i_108619))}; invoke(t264944, NM(42), SITE(173264), t264945, uint32_t(1)); }); }), z_108613}; invoke(t264942, NM(324), SITE(173265), t264943, uint32_t(2)); }); }); (num(t264946) - (num(element(S37_108615, (i_108619 + 1.0))) * m3_108616)); }) - (r_108622 * 0.4)); Value t264950 = ({ const Value t264947 = listed({Value(double(i32(num(q2_108624)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(q2_108624)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(q2_108624)) & i32(255.0)))}); ({ const Value t264948[] = {Value(function(w19014, "", 1, {Value(day17_108618)}, 2))}; invoke(t264947, NM(16), SITE(173266), t264948, uint32_t(1)); }); }); double t264951 = (((0.8 * Jpow((1.0 - f3_108620), 1.3)) * Jmin(1.0, ((f3_108620 * 9.0) + 0.25))) * num(element(M7_108621, 6.0))); f69(c2_108614, X_108623, Value(t264949), (r_108622 * 1.3), t264950, Value(t264951), Value(double(i32((i_108619 / 9.0)) | i32(0.0)))); });
}
}
} }
if (less(get(self, NM(2495), SITE(173267)), Value(0.03), 1)) {
(void)({ Value t264960 = ({ const Value t264952 = K2_108612; ({ const Value t264953[] = {({ Value t264954 = add(b_108617, get(self, NM(7), SITE(173268))); add(t264954, get(self, NM(2093), SITE(173269))); }), z_108613}; invoke(t264952, NM(323), SITE(173270), t264953, uint32_t(2)); }); }); double t264961 = ({ Value t264959 = ({ const Value t264955 = K2_108612; ({ const Value t264956[] = {({ const Value t264957 = get(K2_108612, NM(150), SITE(173271)); ({ const Value t264958[] = {add(b_108617, get(self, NM(7), SITE(173272)))}; invoke(t264957, NM(42), SITE(173273), t264958, uint32_t(1)); }); }), z_108613}; invoke(t264955, NM(324), SITE(173274), t264956, uint32_t(2)); }); }); (num(t264959) - ((num(get(get(self, NM(160), SITE(173275)), NM(203), SITE(173276))) * 0.5) * m3_108616)); }); Value t264962 = get(self, NM(2495), SITE(173277)); Value t264963 = get(K2_108612, NM(154), SITE(173278)); f4570(c2_108614, t264960, t264961, Value(m3_108616), t264962, t264963, 0.0, 1.0, get(get(self, NM(192), SITE(173279)), NM(188), SITE(173280))); });
}
return undefined;
}
// put 160030
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_108724 = get(self, NM(571), SITE(173647)); Value y_108725 = get(get(self, NM(754), SITE(173648)), NM(8), SITE(173649)); Value q2_108726 = ({ const Value t265307 = self; invoke(t265307, NM(505), SITE(173650), nullptr, uint32_t(0)); });
(void)({ const Value t265310 = (less(y_108725, Value(0.0), 0) ? Value((num(y_108725) / 2.4)) : ({ const Value t265308 = get(T6_108724, NM(1508), SITE(173651)); ({ const Value t265309[] = {Value((num(y_108725) / G.LANE_268)), q2_108726}; invoke(t265308, NM(590), SITE(173652), t265309, uint32_t(2)); }); })); set(T6_108724, NM(590), t265310, SITE(173653)); t265310; });
(void)({ const double t265311 = 0.0; set(T6_108724, NM(1570), Value(t265311), SITE(173654)); t265311; });
(void)({ const Value t265312 = get(get(self, NM(754), SITE(173655)), NM(809), SITE(173656)); set(T6_108724, NM(2937), t265312, SITE(173657)); t265312; });
(void)({ const double t265313 = 0.0; set(T6_108724, NM(1432), Value(t265313), SITE(173658)); t265313; });
(void)({ const Value t265314 = null; set(T6_108724, NM(1621), t265314, SITE(173659)); t265314; });
return undefined;
}
// function 160141
Value w19053(const Call& c) { (void)c;   const Value tour2_108768 = c.fn->held_()[0];  Value s__108805 = c[0]; 
return get(({ const Value t265657 = get(get(tour2_108768, NM(2495), SITE(173996)), NM(1805), SITE(173997)); ({ const Value t265658[] = {s__108805}; invoke(t265657, NM(54), SITE(173998), t265658, uint32_t(1)); }); }), NM(522), SITE(173999));
}
// function 162345
Value w19275(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109735 = c[0]; 
return ({ const Value t268797 = ({ Value t268796 = get(self, NM(4142), SITE(177512)); element(t268796, get(self, NM(2083), SITE(177513))); }); ({ const Value t268798[] = {glue({TX(14835), element(q2_109735, 0.0), TX(14309)})}; invoke(t268797, NM(2542), SITE(177514), t268798, uint32_t(1)); }); });
}
// layout3 162694
Value w19294(const Call& c) { Globals& G = *now_; (void)c;     Value t269175 = c[0]; if (t269175.undef()) t269175 = Value(0.0); Value steer3_109907 = t269175; Value t269176 = c[1]; if (t269176.undef()) t269176 = Value(1.0); Value feet4_109908 = t269176; 
Value m3_109909 = element(G.STEERS_5304, steer3_109907); Value x_109910 = (equal(steer3_109907, Value(2.0)) ? TX(14884) : TX(14885));
return (equal(feet4_109908, Value(2.0)) ? ({ Obj* t269177 = object(10); copyInto(t269177, m3_109909); t269177->put(NM(2096), TX(14886)); t269177->put(NM(704), TX(14887)); t269177->put(NM(1508), TX(14888)); t269177->put(NM(2716), TX(7074)); t269177->put(NM(73), add(x_109910, TX(321))); t269177->put(NM(1737), add(x_109910, TX(2936))); t269177->put(NM(249), TX(5189)); t269177->put(NM(972), TX(5185)); t269177->put(NM(1428), TX(5186)); Value{t269177}; }) : (equal(feet4_109908, Value(3.0)) ? ({ Obj* t269178 = object(9); copyInto(t269178, m3_109909); t269178->put(NM(1994), TX(5189)); t269178->put(NM(704), TX(14887)); t269178->put(NM(2096), TX(14886)); t269178->put(NM(1508), TX(14889)); t269178->put(NM(249), TX(7074)); t269178->put(NM(73), TX(14890)); t269178->put(NM(972), TX(5185)); t269178->put(NM(1428), TX(5186)); Value{t269178}; }) : m3_109909));
}
// get 162703
Value w19298(const Call& c) { (void)c;      
return ({ const Value t269196 = ({ Value t269193; t269193 = ({ const Value t269194 = global(NM(2605), SITE(177859)); const Value t269195 = get(t269194, NM(4151), SITE(177860)); if (t269195.none()) goto L269192; call(t269195, t269194, nullptr, uint32_t(0)); }); L269192: t269193; }); truthy(t269196) ? t269196 : Value(array()); });
}
// function 164329
Value w19405(const Call& c) { (void)c;     Value b_110479 = c[0]; 
return get(b_110479, NM(59), SITE(179337));
}
// row8 164357
Value w19407(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_110482 = c[0]; 
return made(SHAPE(2707), {(truthy(get(b_110482, NM(1023), SITE(179342))) ? null : ({ Value t270784 = get(self, NM(944), SITE(179339)); element(t270784, ({ const Value t270782 = get(self, NM(2125), SITE(179340)); ({ const Value t270783[] = {b_110482}; invoke(t270782, NM(383), SITE(179341), t270783, uint32_t(1)); }); })); })), (truthy(get(b_110482, NM(1023), SITE(179347))) ? TX(2) : get(({ Value t270787 = get(self, NM(944), SITE(179343)); element(t270787, ({ const Value t270785 = get(self, NM(2125), SITE(179344)); ({ const Value t270786[] = {b_110482}; invoke(t270785, NM(383), SITE(179345), t270786, uint32_t(1)); }); })); }), NM(160), SITE(179346))), get(b_110482, NM(65), SITE(179348)), get(b_110482, NM(1099), SITE(179349)), get(b_110482, NM(141), SITE(179350)), get(b_110482, NM(78), SITE(179351)), get(b_110482, NM(8), SITE(179352)), Value(0.0), Value(0.0), Value(0.0), get(b_110482, NM(59), SITE(179353)), get(b_110482, NM(4), SITE(179354)), (truthy(get(b_110482, NM(1023), SITE(179358))) ? Value(0.0) : get(get(get(b_110482, NM(265), SITE(179355)), NM(763), SITE(179356)), NM(1992), SITE(179357))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5392, Value(1.0), get(b_110482, NM(1023), SITE(179359)), Value(false), (truthy(get(b_110482, NM(1023), SITE(179364))) ? G.NONE10_5392 : ({ const Value t270791 = get(({ Value t270790 = get(self, NM(2556), SITE(179360)); element(t270790, ({ const Value t270788 = get(self, NM(2125), SITE(179361)); ({ const Value t270789[] = {b_110482}; invoke(t270788, NM(383), SITE(179362), t270789, uint32_t(1)); }); })); }), NM(516), SITE(179363)); truthy(t270791) ? t270791 : G.NONE10_5392; })), (truthy(get(b_110482, NM(1023), SITE(179367))) ? G.NONE10_5392 : get(get(b_110482, NM(731), SITE(179365)), NM(49), SITE(179366)))});
}
// comes 165157
Value w19439(const Call& c) { (void)c;     Value x_110611 = c[0]; 
return Value((!!truthy(get(get(x_110611, NM(202), SITE(179848)), NM(2174), SITE(179849))) && !equal(get(get(get(x_110611, NM(78), SITE(179850)), NM(2156), SITE(179851)), NM(76), SITE(179852)), TX(3202))));
}
// then 165599
Value w19576(const Call& c) { (void)c;     Value x_110730 = c[0]; Value k_110731 = c[1]; 
return (equal(k_110731, TX(15426)) ? listed({listed({TX(342), TX(15430)}), listed({TX(2), TX(15431)}), listed({TX(2), TX(15432)}), listed({TX(2557), TX(15433), TX(15095)}), listed({TX(342), TX(15434)}), listed({TX(2), TX(15435)}), listed({TX(2557), TX(15277), TX(15095)})}) : listed({listed({TX(2557), TX(15159), TX(194)}), listed({TX(342), TX(15436)}), listed({TX(2), TX(15437)})}));
}
// none 165965
Value w19678(const Call& c) { (void)c;      
return TX(15870);
}
// out7 166041
Value w19700(const Call& c) { (void)c;     Value x_110856 = c[0]; Value id_110857 = c[1]; 
return Value(({ Value t271324 = ({ const Value t271323 = ({ Value t271321; t271321 = ({ const Value t271322 = element(get(get(x_110856, NM(78), SITE(180191)), NM(2125), SITE(180192)), id_110857); if (t271322.none()) goto L271320; get(t271322, NM(590), SITE(180193)); }); L271320: t271321; }); truthy(t271323) ? t271323 : Value(0.0); }); less(t271324, get(x_110856, NM(1454), SITE(180194)), 1); }));
}
// title 167473
Value w19922(const Call& c) { (void)c;      
return TX(15955);
}
// title 167474
Value w19925(const Call& c) { (void)c;     Value r_111231 = c[0]; 
return glue({get(r_111231, NM(146), SITE(180637)), TX(15957)});
}
// function 167660
Value w20008(const Call& c) { (void)c;   const Value id_111311 = c.fn->held_()[0];  Value x_111319 = c[0]; 
return Value(({ Value t272159 = get(x_111319, NM(50), SITE(180806)); equal(t272159, Value(num(id_111311))); }));
}
// function 168056
Value w20055(const Call& c) { (void)c;   const Value k_111471 = c.fn->held_()[0];  Value c3_111474 = c[0]; 
return Value(equal(get(c3_111474, NM(164), SITE(181229)), k_111471));
}
// tyrePrice 168413
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value i_111568 = c[0]; Value k_111569 = c[1]; Value wide4_111570 = c[2]; 
return ({ const Value t273231[] = {Value(({ double t273235 = ({ double t273234 = ({ Value t273232 = get(element(G.CARS6_5463, i_111568), NM(939), SITE(181615)); (num(t273232) * num(get(element(G.TYRES2_5482, k_111569), NM(517), SITE(181616)))); }); (t273234 / num(get(({ Value t273233 = G.TYRES2_5482; element(t273233, get(element(G.CARS6_5463, i_111568), NM(125), SITE(181617))); }), NM(517), SITE(181618)))); }); (t273235 * (truthy(wide4_111570) ? 1.2 : 1.0)); }))}; call(G.round52_5453, undefined, t273231, uint32_t(1)); });
}
// thing 169811
Value w20322(const Call& c) { (void)c;     Value s2_112018 = c[0]; Value n3_112019 = c[1]; Value t_112020 = c[2]; 
(void)({ const Value t274918 = ({ const Value t274917 = get(s2_112018, NM(2156), SITE(183332)); Value t274916 = get(t274917, NM(1473), SITE(183330)); if (!truthy(t274916)) { t274916 = Value(array()); set(t274917, NM(1473), t274916, SITE(183331)); } t274916; }); ({ const Value t274919[] = {made(SHAPE(1357), {n3_112019, t_112020})}; invoke(t274918, NM(2), SITE(183333), t274919, uint32_t(1)); }); });
return undefined;
}
// settled 169830
Value w20339(const Call& c) { (void)c;     Value S37_112044 = c[0]; Value r_112045 = c[1]; 
return Value((({ Value t274951 = get(S37_112044, NM(2497), SITE(183352)); equal(t274951, get(get(r_112045, NM(1099), SITE(183353)), NM(141), SITE(183354))); }) && (({ Value t274953 = ({ const Value t274952 = global(NM(585), SITE(183355)); invoke(t274952, NM(586), SITE(183356), nullptr, uint32_t(0)); }); (num(t274953) - num(get(S37_112044, NM(2501), SITE(183357)))); }) > 1200.0)));
}
// function 171345
Value w20513(const Call& c) { (void)c;     Value p2_112511 = c[0]; 
return ({ const Value t276277 = p2_112511; ({ const Value t276278[] = {Value((-0.21)), Value((-0.3)), Value(function(w20514, "", 1, {}, 2))}; invoke(t276277, NM(419), SITE(184927), t276278, uint32_t(3)); }); });
}
// strokes2 171387
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112522 = c[0]; Value b_112523 = c[1]; 
Value l_112524 = Value(array());
{ double q2_112525 = (M_PI / 18.0);
for (; ({ double t276299 = q2_112525; (t276299 < (num(b_112523) - 0.25)); }); (void)(q2_112525 = ({ double t276297 = q2_112525; (t276297 + G.TICK2_5772); }))) {
if (less(Value(q2_112525), a2_112522, 3)) {
(void)({ const Value t276300 = l_112524; ({ const Value t276301[] = {Value(q2_112525)}; invoke(t276300, NM(2), SITE(184935), t276301, uint32_t(1)); }); });
}
} }
return l_112524;
}
// rng3 171625
Value w20581(const Call& c) { (void)c;     Box* s2_112597 = box(c[0]); 
return Value(function(w20582, "", 0, {Value(reinterpret_cast<uint64_t>(s2_112597), 0)}, 2));
}
// at 172550
Value w20691(const Call& c) { (void)c;   const Value w_112923 = c.fn->held_()[0];  Value t_112924 = c[0]; 
return made(SHAPE(2852), {({ const Value t277255 = w_112923; ({ const Value t277256[] = {t_112924}; invoke(t277255, NM(54), SITE(185607), t277256, uint32_t(1)); }); })});
}
// css11 172720
Value w20777(const Call& c) { (void)c;     Value c2_113009 = c[0]; Value t277519 = c[1]; if (t277519.undef()) t277519 = Value(1.0); Value a2_113010 = t277519; 
return glue({TX(94), element(c2_113009, 0.0), TX(1), element(c2_113009, 1.0), TX(1), element(c2_113009, 2.0), TX(1), a2_113010, TX(22)});
}
// function 173097
Value w20791(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113040 = c.fn->held_()[0];  Value p2_113043 = c[0]; 
return ({ const Value t277616[] = {p2_113043, made(SHAPE(1003), {q2_113040})}; call(G.mug_1923, undefined, t277616, uint32_t(2)); });
}
// shaft 173431
Value w20844(const Call& c) { (void)c;     Value p_113188 = c[0]; 
(void)({ const Value t278075 = p_113188; ({ const Value t278076[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4304)}; invoke(t278075, NM(158), SITE(186212), t278076, uint32_t(5)); }); });
(void)({ const double t278077 = 0.03; set(get(p_113188, NM(7), SITE(186213)), NM(183), Value(t278077), SITE(186214)); t278077; });
{ Box* n3_113189 = box(Value(0.0));
for (bool t278078 = false;; t278078 = true) { if (t278078) { n3_113189 = box(n3_113189->v); (n3_113189->v = Value((num(n3_113189->v) + 1.0)));
 } if (!less(n3_113189->v, Value(9.0), 0)) break;
(void)({ const Value t278079 = p_113188; ({ const Value t278080[] = {Value((0.045 + (num(n3_113189->v) * 0.031))), Value(0.13), Value(function(w20845, "", 1, {Value(reinterpret_cast<uint64_t>(n3_113189), 0)}, 2)), Value(0.5)}; invoke(t278079, NM(419), SITE(186215), t278080, uint32_t(4)); }); });
} }
(void)({ const Value t278081 = p_113188; ({ const Value t278082[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17032), Value(0.006)}; invoke(t278081, NM(204), SITE(186216), t278082, uint32_t(3)); }); });
for (Walk t278083(listed({Value(0.03), Value(0.31)})); t278083.next();) { Value a2_113191 = t278083.now();
(void)({ const Value t278084 = p_113188; ({ const Value t278085[] = {a2_113191, Value(0.13), Value(0.026), TX(1736)}; invoke(t278084, NM(143), SITE(186217), t278085, uint32_t(4)); }); });
}
for (Walk t278086(listed({Value(0.08), Value(0.26)})); t278086.next();) { Value a2_113192 = t278086.now();
(void)({ const Value t278087 = p_113188; ({ const Value t278088[] = {listed({listed({a2_113192, Value(0.02)}), listed({a2_113192, Value(0.11)})}), TX(4500), Value(0.008)}; invoke(t278087, NM(204), SITE(186218), t278088, uint32_t(3)); }); });
}
(void)({ const Value t278089 = p_113188; ({ const Value t278090[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4498), Value(1.0), Value(0.004)}; invoke(t278089, NM(158), SITE(186219), t278090, uint32_t(7)); }); });
(void)({ const Value t278091 = p_113188; ({ const Value t278092[] = {TX(17033), Value(0.17), Value(0.064), Value(0.023), TX(4581)}; invoke(t278091, NM(153), SITE(186220), t278092, uint32_t(5)); }); });
(void)({ const Value t278093 = p_113188; ({ const Value t278094[] = {TX(17034), Value(0.17), Value(0.036), Value(0.023), TX(4581)}; invoke(t278093, NM(153), SITE(186221), t278094, uint32_t(5)); }); });
return undefined;
}
// function 174621
Value w21009(const Call& c) { (void)c;     Value p3_113616 = c[0]; 
(void)({ const Value t279326 = p3_113616; ({ const Value t279327[] = {TX(17178), TX(4509)}; invoke(t279326, NM(248), SITE(187061), t279327, uint32_t(2)); }); });
(void)({ const Value t279328 = p3_113616; ({ const Value t279329[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17179), Value(0.0)}; invoke(t279328, NM(247), SITE(187062), t279329, uint32_t(6)); }); });
(void)({ const Value t279330 = p3_113616; ({ const Value t279331[] = {TX(17180), TX(4509)}; invoke(t279330, NM(248), SITE(187063), t279331, uint32_t(2)); }); });
(void)({ const Value t279332 = p3_113616; ({ const Value t279333[] = {Value(0.5), Value(0.53), Value(0.012), TX(1820), Value(0.0)}; invoke(t279332, NM(143), SITE(187064), t279333, uint32_t(5)); }); });
return undefined;
}
// hazyAt 175017
Value w21073(const Call& c) { Globals& G = *now_; (void)c;     Value x_113776 = c[0]; Value V5_113777 = c[1]; Value G21_113778 = c[2]; Value i_113779 = c[3]; Value t_113780 = c[4]; Value dx_113781 = c[5]; Value col_113782 = c[6]; Value a2_113783 = c[7]; 
return ({ const Value t279692[] = {x_113776, ({ Obj* t279693 = object(2); copyInto(t279693, V5_113777); t279693->put(NM(114), Value(function(w21074, "X", 1, {V5_113777, dx_113781}, 2))); Value{t279693}; }), G21_113778, i_113779, t_113780, Value(6.0), col_113782, a2_113783}; call(G.hazy_5954, undefined, t279692, uint32_t(8)); });
}
// on8 175521
Value w21092(const Call& c) { (void)c;     Value t_113846 = c[0]; Value a2_113847 = c[1]; Value b_113848 = c[2]; 
return Value((less(t_113846, a2_113847, 3) && less(t_113846, b_113848, 0)));
}
// function 176297
Value w21139(const Call& c) { (void)c;   const double a2_113957 = num(c.fn->held_()[0]);  Value p_113969 = c[0]; 
return ({ const Value t279975 = p_113969; ({ const Value t279976[] = {Value((a2_113957 - 0.7)), Value(0.0), Value(function(w21140, "", 1, {}, 2))}; invoke(t279975, NM(419), SITE(187461), t279976, uint32_t(3)); }); });
}
// function 176448
Value w21188(const Call& c) { (void)c;     Value c2_114103 = c[0]; 
return get(get(c2_114103, NM(468), SITE(187741)), NM(1099), SITE(187742));
}
// function 176458
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114113 = c[0]; 
const Value t280333 = c2_114113; needObject(t280333); Value P15_114114 = get(t280333, NM(832), SITE(187754)); double a2_114115 = ({ Value t280334 = get(P15_114114, NM(160), SITE(187755)); (num(t280334) - (num(get(get(c2_114113, NM(468), SITE(187756)), NM(59), SITE(187757))) * 0.2)); }); Value k_114116 = ({ const Value t280335[] = {TX(1303), Value((num(get(P15_114114, NM(12), SITE(187758))) - 0.5)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280335, uint32_t(3)); }); Value h4_114117 = ({ const Value t280336[] = {TX(3123), get(P15_114114, NM(485), SITE(187759))}; construct(G.Way2_5779, t280336, uint32_t(2)); }); double n13_114118 = double(i32(num(get(c2_114113, NM(146), SITE(187760)))) & i32(1.0));
(void)({ const Value t280339 = ({ const Value t280337 = k_114116; ({ const Value t280338[] = {Value(a2_114115), Value(1.2), made(SHAPE(169), {TX(1483)})}; invoke(t280337, NM(1089), SITE(187761), t280338, uint32_t(3)); }); }); ({ const Value t280340[] = {Value(1.0)}; invoke(t280339, NM(838), SITE(187762), t280340, uint32_t(1)); }); });
Value t0_114119 = get(k_114116, NM(153), SITE(187763));
(void)({ const Value t280347 = ({ const Value t280345 = ({ const Value t280343 = ({ const Value t280341 = k_114116; ({ const Value t280342[] = {TX(1286), Value(1.4)}; invoke(t280341, NM(1093), SITE(187764), t280342, uint32_t(2)); }); }); ({ const Value t280344[] = {TX(1138), Value(1.0)}; invoke(t280343, NM(1093), SITE(187765), t280344, uint32_t(2)); }); }); ({ const Value t280346[] = {Value((num(get(P15_114114, NM(12), SITE(187766))) - 0.5)), Value(1.5), made(SHAPE(169), {TX(1483)})}; invoke(t280345, NM(1089), SITE(187767), t280346, uint32_t(3)); }); }); ({ const Value t280348[] = {Value(1.0)}; invoke(t280347, NM(76), SITE(187768), t280348, uint32_t(1)); }); });
(void)({ const Value t280353 = ({ const Value t280351 = ({ const Value t280349 = h4_114117; ({ const Value t280350[] = {Value(1.0)}; invoke(t280349, NM(838), SITE(187769), t280350, uint32_t(1)); }); }); ({ const Value t280352[] = {TX(1280), get(k_114116, NM(153), SITE(187770)), made(SHAPE(169), {TX(102)})}; invoke(t280351, NM(1093), SITE(187771), t280352, uint32_t(3)); }); }); invoke(t280353, NM(76), SITE(187772), nullptr, uint32_t(0)); });
return made(SHAPE(2909), {add(get(k_114116, NM(153), SITE(187773)), Value(0.2)), listed({listed({add(t0_114119, Value(0.7)), TX(3123), (truthy(n13_114118) ? TX(17245) : TX(17246))}), listed({add(t0_114119, Value(1.9)), TX(1303), TX(17247)})}), listed({listed({add(t0_114119, Value(0.34)), (truthy(n13_114118) ? TX(17089) : TX(17248)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21194, "at", 1, {t0_114119, h4_114117, k_114116, Value(a2_114115)}, 0))});
}
// function 177250
Value w21320(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1470), SITE(188666)), NM(198), SITE(188667)))) {
{
(void)({ const Value t281356[] = {get(self, NM(2275), SITE(188669))}; call(global(NM(2511), SITE(188668)), undefined, t281356, uint32_t(1)); });
(void)({ const Value t281357 = null; set(self, NM(2275), t281357, SITE(188670)); t281357; });
}
} else {
if ((!truthy(get(self, NM(2164), SITE(188671))) || (({ Value t281358 = get(get(self, NM(2164), SITE(188672)), NM(3911), SITE(188673)); (num(t281358) - num(get(self, NM(1000), SITE(188674)))); }) > 0.4))) {
(void)({ const Value t281359 = self; invoke(t281359, NM(4289), SITE(188675), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// floor8 178176
Value w21485(const Call& c) { Globals& G = *now_; (void)c;     Value p_114906 = c[0]; Value G21_114907 = c[1]; Value m3_114908 = c[2]; Value t283014 = c[3]; if (t283014.undef()) t283014 = Value(1.0); Value u_114909 = t283014; 
if (less(get(m3_114908, NM(2381), SITE(190328)), Value(0.05), 1)) {
{
double r_114910 = (0.06 + (0.15 * num(get(m3_114908, NM(2381), SITE(190329)))));
(void)({ const Value t283015 = p_114906; ({ const Value t283016[] = {get(G21_114907, NM(2093), SITE(190330)), Value(0.012), Value((r_114910 * num(u_114909))), Value(((0.02 * num(u_114909)) + 0.004)), TX(17328), Value(0.0)}; invoke(t283015, NM(247), SITE(190331), t283016, uint32_t(6)); }); });
(void)({ const Value t283017 = p_114906; ({ const Value t283018[] = {Value((num(get(G21_114907, NM(2093), SITE(190332))) - (r_114910 * 0.3))), Value(0.018), Value((r_114910 * 0.3)), Value(0.005), TX(17329), Value(0.0)}; invoke(t283017, NM(247), SITE(190333), t283018, uint32_t(6)); }); });
if (less(get(m3_114908, NM(2381), SITE(190334)), Value(0.4), 1)) {
(void)({ const Value t283019 = p_114906; ({ const Value t283020[] = {add(get(G21_114907, NM(2093), SITE(190335)), Value((r_114910 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17330), Value(0.0)}; invoke(t283019, NM(247), SITE(190336), t283020, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_114908, NM(1579), SITE(190337)))) {
{
Value x_114911 = (equal(get(G21_114907, NM(57), SITE(190340)), TX(675)) ? add(get(G21_114907, NM(2093), SITE(190338)), Value(0.1)) : Value((num(get(G21_114907, NM(752), SITE(190339))) - 0.42)));
(void)({ const Value t283021 = p_114906; ({ const Value t283022[] = {x_114911, Value(0.01), Value(0.19), Value(0.02), TX(17331), Value(0.0)}; invoke(t283021, NM(247), SITE(190341), t283022, uint32_t(6)); }); });
(void)({ const Value t283023 = p_114906; ({ const Value t283024[] = {add(x_114911, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17332), Value(0.0)}; invoke(t283023, NM(247), SITE(190342), t283024, uint32_t(6)); }); });
(void)({ const Value t283025 = p_114906; ({ const Value t283026[] = {Value((num(x_114911) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17333), Value(0.0)}; invoke(t283025, NM(247), SITE(190343), t283026, uint32_t(6)); }); });
}
}
if (truthy(get(m3_114908, NM(38), SITE(190344)))) {
{
(void)({ const Value t283027 = p_114906; ({ const Value t283028[] = {get(G21_114907, NM(113), SITE(190345)), Value(0.01), Value(0.06), Value(0.011), TX(17334), Value(0.0)}; invoke(t283027, NM(247), SITE(190346), t283028, uint32_t(6)); }); });
}
}
if (truthy(get(m3_114908, NM(1499), SITE(190347)))) {
for (Walk t283029(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t283029.next();) { const Value t283030 = listOf(t283029.now()); Value a2_114912 = element(t283030, 0.0); Value r_114913 = element(t283030, 1.0);
(void)({ const Value t283031 = p_114906; ({ const Value t283032[] = {({ const Value t283033[] = {({ Value t283034 = get(get(G21_114907, NM(694), SITE(190348)), NM(7), SITE(190349)); add(t283034, get(get(G21_114907, NM(694), SITE(190350)), NM(158), SITE(190351))); }), Value(({ Value t283035 = get(get(G21_114907, NM(387), SITE(190352)), NM(7), SITE(190353)); (num(t283035) - num(get(get(G21_114907, NM(387), SITE(190354)), NM(158), SITE(190355)))); })), a2_114912}; call(G.mix30_6079, undefined, t283033, uint32_t(3)); }), Value(0.008), r_114913, Value(0.008), TX(5461), Value(0.0)}; invoke(t283031, NM(247), SITE(190356), t283032, uint32_t(6)); }); });
}
}
if (truthy(get(m3_114908, NM(2451), SITE(190357)))) {
(void)({ const Value t283036 = p_114906; ({ const Value t283037[] = {Value((num(get(({ const Value t283038[] = {G21_114907}; call(G.pipe5_6085, undefined, t283038, uint32_t(1)); }), NM(7), SITE(190358))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17335), Value(0.0)}; invoke(t283036, NM(247), SITE(190359), t283037, uint32_t(6)); }); });
}
return undefined;
}
// play 178451
Value w21532(const Call& c) { (void)c;   const Value d_115024 = c.fn->held_()[0];  Value c2_115025 = c[0]; 
return f6516(c2_115025, d_115024);
}
// function 178581
Value w21545(const Call& c) { (void)c;     Value p3_115066 = c[0]; 
(void)({ const Value t283284 = p3_115066; ({ const Value t283285[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(552), Value(0.022)}; invoke(t283284, NM(285), SITE(190533), t283285, uint32_t(3)); }); });
(void)({ const Value t283286 = p3_115066; ({ const Value t283287[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4126), Value(0.0)}; invoke(t283286, NM(254), SITE(190534), t283287, uint32_t(3)); }); });
return undefined;
}
// planks2 178916
Value w21605(const Call& c) { (void)c;     Value p_115200 = c[0]; Value a2_115201 = c[1]; Value b_115202 = c[2]; Value w_115203 = c[3]; Value h4_115204 = c[4]; Value step5_115205 = c[5]; Value col_115206 = c[6]; Value R5_115207 = c[7]; Value t283669 = c[8]; if (t283669.undef()) t283669 = Value(0.22); Value dark5_115208 = t283669; 
(void)({ const Value t283670 = p_115200; ({ const Value t283671[] = {a2_115201, b_115202, w_115203, h4_115204, col_115206, Value(0.0)}; invoke(t283670, NM(158), SITE(190855), t283671, uint32_t(6)); }); });
{ Value q2_115209 = a2_115201;
for (; ({ Value t283673 = q2_115209; less(t283673, Value((num(add(a2_115201, w_115203)) - 0.01)), 0); }); (void)(q2_115209 = add(q2_115209, step5_115205))) {
{
double e_115210 = Jmin(num(step5_115205), ({ Value t283674 = add(a2_115201, w_115203); (num(t283674) - num(q2_115209)); }));
(void)({ const Value t283675 = p_115200; ({ const Value t283676[] = {q2_115209, b_115202, Value(e_115210), h4_115204, glue({TX(17395), ({ const Value t283677 = Value((num(call(R5_115207, undefined, nullptr, uint32_t(0))) * num(dark5_115208))); ({ const Value t283678[] = {Value(3.0)}; invoke(t283677, NM(195), SITE(190856), t283678, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t283675, NM(158), SITE(190857), t283676, uint32_t(6)); }); });
(void)({ const Value t283679 = p_115200; ({ const Value t283680[] = {listed({listed({q2_115209, b_115202}), listed({q2_115209, add(b_115202, h4_115204)})}), TX(17396), Value(0.014)}; invoke(t283679, NM(204), SITE(190858), t283680, uint32_t(3)); }); });
if (less(call(R5_115207, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t283681 = p_115200; ({ const Value t283682[] = {listed({listed({add(q2_115209, Value((e_115210 * 0.5))), add(b_115202, Value((num(h4_115204) * num(call(R5_115207, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t283683 = q2_115209; add(t283683, Value((e_115210 * (0.45 + (0.1 * num(call(R5_115207, undefined, nullptr, uint32_t(0)))))))); }), add(b_115202, Value((num(h4_115204) * num(call(R5_115207, undefined, nullptr, uint32_t(0))))))})}), TX(17397), Value(0.01)}; invoke(t283681, NM(204), SITE(190859), t283682, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// label 179817
Value w21722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_115682 = ({ Value t284951; t284951 = ({ const Value t284952 = get(self, NM(2344), SITE(191619)); if (t284952.none()) goto L284950; ({ const Value t284953[] = {Value(function(w21723, "", 1, {self}, 2))}; invoke(t284952, NM(381), SITE(191620), t284953, uint32_t(1)); }); }); L284950: t284951; }); bool key7_115683 = ({ const bool t284958 = !!truthy(({ Value t284955; t284955 = get(({ const Value t284956 = get(self, NM(3778), SITE(191621)); const Value t284957 = get(t284956, NM(4323), SITE(191622)); if (t284957.none()) goto L284954; call(t284957, t284956, nullptr, uint32_t(0)); }), NM(479), SITE(191623)); L284954: t284955; })); set(self, NM(479), Value(t284958), SITE(191624)); t284958; });
for (Keys t284959(get(self, NM(4311), SITE(191625))); t284959.next();) { Value id_115685 = t284959.now();
{
(void)({ const Value t284960 = element(get(self, NM(4311), SITE(191626)), id_115685); ({ const Value t284961[] = {TX(5129), Value(toStr(Value(equal(id_115685, get(self, NM(132), SITE(191627))))))}; invoke(t284960, NM(81), SITE(191628), t284961, uint32_t(2)); }); });
(void)({ const Value t284962 = get(element(get(self, NM(4311), SITE(191629)), id_115685), NM(18), SITE(191630)); ({ const Value t284963[] = {TX(2519), Value(equal(id_115685, ({ const Value t284964 = get(self, NM(132), SITE(191631)); truthy(t284964) ? t284964 : get(self, NM(1250), SITE(191632)); })))}; invoke(t284962, NM(19), SITE(191633), t284963, uint32_t(2)); }); });
}
}
(void)({ const Value t284965 = get(get(self, NM(113), SITE(191634)), NM(18), SITE(191635)); ({ const Value t284966[] = {TX(17589), Value(!!truthy(get(self, NM(132), SITE(191636))))}; invoke(t284965, NM(19), SITE(191637), t284966, uint32_t(2)); }); });
(void)({ const Value t284967 = get(get(self, NM(113), SITE(191638)), NM(18), SITE(191639)); ({ const Value t284968[] = {TX(17324), Value(((!!truthy(get(self, NM(132), SITE(191640))) && !truthy(get(self, NM(562), SITE(191641)))) && ({ Value t284970 = get(self, NM(153), SITE(191642)); less(t284970, ({ Value t284969 = G.END_6200; element(t284969, get(self, NM(132), SITE(191643))); }), 0); })))}; invoke(t284967, NM(19), SITE(191644), t284968, uint32_t(2)); }); });
(void)({ Value t284978 = get(self, NM(2286), SITE(191649)); ({ const Value t284977 = (truthy(s2_115682) ? glue({TX(17590), ({ const Value t284976 = ({ Value t284972; t284972 = ({ const Value t284973 = get(self, NM(3778), SITE(191645)); const Value t284974 = get(t284973, NM(261), SITE(191646)); if (t284974.none()) goto L284971; ({ const Value t284975[] = {get(s2_115682, NM(39), SITE(191647))}; call(t284974, t284973, t284975, uint32_t(1)); }); }); L284971: t284972; }); !t284976.none() ? t284976 : get(s2_115682, NM(39), SITE(191648)); }), TX(17591), (key7_115683 ? TX(17592) : TX(17593)), TX(17594)}) : glue({TX(17595), (key7_115683 ? TX(17592) : TX(17593)), TX(17596)})); set(t284978, NM(83), t284977, SITE(191650)); t284977; }); });
return undefined;
}
// function 180464
Value w21786(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_116091 = c.fn->held_()[0]; const Value v_116092 = c.fn->held_()[1]; Box* i_116089 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_116086 = c.fn->held_()[3]; const Value r_116090 = c.fn->held_()[4];  Value p_116093 = c[0]; 
return ({ const Value t286043 = p_116093; ({ const Value t286044[] = {u_116091, v_116092, Value(function(w21787, "", 1, {Value(reinterpret_cast<uint64_t>(i_116089), 0), m3_116086, self}, 2)), r_116090}; invoke(t286043, NM(419), SITE(192606), t286044, uint32_t(4)); }); });
}
// face7 180473
Value w21788(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_116073 = num(c.fn->held_()[0]); const double h4_116074 = num(c.fn->held_()[1]); const double rot_116075 = num(c.fn->held_()[2]);  Value z_116097 = c[0]; Value col_116098 = c[1]; Value t286049 = c[2]; if (t286049.undef()) t286049 = Value(1.0); Value line10_116099 = t286049; 
return ({ const Value t286050 = self; ({ const Value t286051[] = {Value(1.0), z_116097, Value(function(w21789, "", 1, {Value(w_116073), Value(h4_116074), col_116098, line10_116099, Value(rot_116075)}, 2))}; invoke(t286050, NM(1265), SITE(192608), t286051, uint32_t(3)); }); });
}
// dog 182193
Value w22043(const Call& c) { (void)c;     Value q2_117009 = c[0]; 
return made(SHAPE(3018), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1365), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(826), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1502), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4686), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22044, "live", 2, {q2_117009}, 2))});
}
// tint 182463
Value w22091(const Call& c) { (void)c;     Value c2_117133 = c[0]; 
return c2_117133;
}
// function 182517
Value w22100(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117147 = c.fn->held_()[0];  Value p2_117156 = c[0]; 
(void)({ const Value t288739 = p2_117156; ({ const Value t288740[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1848), G.INK21_6263, Value(0.012)}; invoke(t288739, NM(158), SITE(194027), t288740, uint32_t(7)); }); });
(void)({ const Value t288741 = p2_117156; ({ const Value t288742[] = {Value((less(t_117147, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16945), Value(0.0)}; invoke(t288741, NM(158), SITE(194028), t288742, uint32_t(6)); }); });
for (Walk t288743(listed({Value((-0.055)), Value(0.055)})); t288743.next();) { Value a2_117157 = t288743.now();
(void)({ const Value t288744 = p2_117156; ({ const Value t288745[] = {a2_117157, Value(0.018), Value(0.018), TX(1820)}; invoke(t288744, NM(143), SITE(194029), t288745, uint32_t(4)); }); });
}
return undefined;
}
// back 183617
Value w22255(const Call& c) { Globals& G = *now_; (void)c;     Value p_117661 = c[0]; Value w_117662 = c[1]; Value h4_117663 = c[2]; 
(void)({ const Value t289980[] = {p_117661, w_117662, h4_117663, made(SHAPE(3048), {listed({TX(4998), TX(18220)}), listed({TX(18221), TX(18222)}), TX(18223), TX(18224), Value(0.7), Value(0.2)})}; call(G.strip3_6355, undefined, t289980, uint32_t(4)); });
(void)({ const Value t289981[] = {p_117661, Value(4.5), Value(0.42)}; call(G.eye4_6332, undefined, t289981, uint32_t(3)); });
(void)({ const Value t289982[] = {p_117661, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6333, undefined, t289982, uint32_t(4)); });
(void)({ const Value t289983[] = {p_117661, w_117662, Value((-0.42)), TX(18172), TX(18173), Value(30.0)}; call(G.grass2_6326, undefined, t289983, uint32_t(6)); });
return undefined;
}
// back 184134
Value w22347(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117863 = c.fn->held_()[0];  Value p_117864 = c[0]; Value w_117865 = c[1]; Value h4_117866 = c[2]; 
(void)({ const Value t290661[] = {p_117864, w_117865, h4_117866, made(SHAPE(3059), {listed({TX(18264), TX(18352)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6355, undefined, t290661, uint32_t(4)); });
(void)({ const Value t290662[] = {p_117864, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1163), {Value(!truthy(({ Value t290664; t290664 = ({ const Value t290666 = ({ const Value t290665 = get(q2_117863, NM(329), SITE(194961)); if (t290665.none()) goto L290663; get(t290665, NM(202), SITE(194962)); }); if (t290666.none()) goto L290663; get(t290666, NM(75), SITE(194963)); }); L290663: t290664; })))})}; call(G.rail2_6331, undefined, t290662, uint32_t(5)); });
(void)({ const Value t290667[] = {p_117864, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6333, undefined, t290667, uint32_t(4)); });
(void)({ const Value t290668[] = {p_117864, Value(3.98), Value(0.42)}; call(G.eye4_6332, undefined, t290668, uint32_t(3)); });
return undefined;
}
// dusk 184154
Value w22349(const Call& c) { (void)c;     Value q2_117873 = c[0]; 
Value e_117874 = ({ Value t290696; t290696 = ({ const Value t290699 = ({ const Value t290698 = ({ const Value t290697 = get(q2_117873, NM(329), SITE(194978)); if (t290697.none()) goto L290695; get(t290697, NM(78), SITE(194979)); }); if (t290698.none()) goto L290695; get(t290698, NM(2156), SITE(194980)); }); if (t290699.none()) goto L290695; get(t290699, NM(76), SITE(194981)); }); L290695: t290696; });
return made(SHAPE(3084), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4862), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4995), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18354), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w22350, "back", 3, {e_117874}, 2)), Value(function(w22351, "live", 3, {e_117874}, 2)), Value(function(w22353, "over", 1, {}, 2))});
}
// helmet2 184433
Value w22385(const Call& c) { (void)c;     Value p_117988 = c[0]; Value a2_117989 = c[1]; Value b_117990 = c[2]; Value s2_117991 = c[3]; Value t_117992 = c[4]; Value wet7_117993 = c[5]; 
return ({ const Value t291013 = p_117988; ({ const Value t291014[] = {a2_117989, b_117990, Value(function(w22386, "", 1, {wet7_117993, t_117992}, 2)), Value(0.0), s2_117991}; invoke(t291013, NM(419), SITE(195129), t291014, uint32_t(5)); }); });
}
// function 185510
Value w22600(const Call& c) { (void)c;     Value q2_118657 = c[0]; 
return element(q2_118657, 0.0);
}
// point 185598
Value w22611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_118676 = ({ const Value t292842 = get(self, NM(209), SITE(196302)); ({ const Value t292843[] = {TX(18637)}; invoke(t292842, NM(2542), SITE(196303), t292843, uint32_t(1)); }); });
(void)({ Value t292845; t292845 = ({ const Value t292846 = b_118676; if (t292846.none()) goto L292844; ({ const Value t292847[] = {made(SHAPE(2964), {Value(true)})}; invoke(t292846, NM(3662), SITE(196304), t292847, uint32_t(1)); }); }); L292844: t292845; });
return undefined;
}
// live 186152
Value w22725(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119086 = c.fn->held_()[0]; const Value W9_119087 = c.fn->held_()[1]; const Value e_119089 = c.fn->held_()[2]; const double c2_119088 = num(c.fn->held_()[3]);  Value p_119091 = c[0]; Value t_119092 = c[1]; 
if (truthy(get(({ Value t293757 = G.LAND3_6439; element(t293757, get(q2_119086, NM(79), SITE(196912))); }), NM(603), SITE(196913)))) {
(void)({ const Value t293758[] = {p_119091, W9_119087, t_119092, Value(1.0)}; call(G.sitters_6448, undefined, t293758, uint32_t(4)); });
} else {
for (Walk t293759(({ Arr* t293761 = array(3); t293761->push(listed({add(e_119089, Value(0.2)), Value(0.0)})); t293761->push(listed({add(e_119089, Value(3.25)), Value(3.0)})); spread(t293761, (truthy(get(q2_119086, NM(731), SITE(196914))) ? Value(array()) : listed({listed({Value((num(W9_119087) - 0.4)), Value(4.0)})}))); Value{t293761}; })); t293759.next();) { const Value t293760 = listOf(t293759.now()); Value a2_119093 = element(t293760, 0.0); Value n3_119094 = element(t293760, 1.0);
(void)({ const Value t293762[] = {p_119091, a2_119093, n3_119094, made(SHAPE(3147), {t_119092, (truthy(Jmod(num(n3_119094), 2.0)) ? TX(1140) : TX(1332)), Value((less(a2_119093, add(e_119089, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR14_6407 - 0.04))}; call(G.folk3_6427, undefined, t293762, uint32_t(5)); });
}
}
(void)({ const Value t293763 = p_119091; ({ const Value t293764[] = {add(e_119089, Value(1.1)), Value(0.0), Value(function(w22726, "", 1, {}, 2))}; invoke(t293763, NM(419), SITE(196915), t293764, uint32_t(3)); }); });
(void)({ const Value t293765[] = {p_119091, q2_119086, Value(c2_119088), t_119092}; call(G.mine5_6451, undefined, t293765, uint32_t(4)); });
(void)({ const Value t293766[] = {p_119091, t_119092, Value((num(e_119089) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6281, undefined, t293766, uint32_t(5)); });
(void)({ const Value t293767[] = {p_119091, add(e_119089, Value(0.55)), TX(3117), made(SHAPE(1170), {t_119092, (less(t_119092, Value(2.2), 0) ? TX(1140) : (less(t_119092, Value(3.6), 0) ? TX(1468) : TX(1140)))})}; call(G.man2_6273, undefined, t293767, uint32_t(4)); });
(void)({ const Value t293768[] = {p_119091, add(e_119089, Value(2.55)), q2_119086, made(SHAPE(3006), {t_119092, Value((-1.0)), (less(t_119092, Value(2.2), 0) ? TX(1332) : (less(t_119092, Value(3.6), 0) ? TX(1279) : TX(1332)))})}; call(G.host3_6450, undefined, t293768, uint32_t(4)); });
(void)({ const Value t293769[] = {p_119091, get(q2_119086, NM(79), SITE(196916)), add(e_119089, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6441, undefined, t293769, uint32_t(5)); });
if (truthy(get(q2_119086, NM(731), SITE(196917)))) {
(void)({ const Value t293770[] = {p_119091, Value((num(W9_119087) - 0.55)), get(q2_119086, NM(731), SITE(196918)), made(SHAPE(3006), {t_119092, Value((-1.0)), TX(1300)})}; call(G.man2_6273, undefined, t293770, uint32_t(4)); });
}
return undefined;
}
// h3 186480
Value w22793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119258 = c[0]; 
return ({ const Value t294172 = ({ const Value t294169[] = {({ const Value t294170[] = {Value(toStr(({ const Value t294171 = s2_119258; !t294171.none() ? t294171 : TX(2); })))}; call(G.inUnits_6463, undefined, t294170, uint32_t(1)); })}; call(G.perGal_6464, undefined, t294169, uint32_t(1)); }); ({ const Value t294173[] = {regex(TX(14175), "g"), Value(function(w22794, "", 1, {}, 2))}; invoke(t294172, NM(1642), SITE(197136), t294173, uint32_t(2)); }); });
}
// done 186573
Value w22809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_119277 = c[0]; Value k_119278 = c[1]; 
{ try {
(void)({ const Value t294277 = ({ const Value t294276[] = {get(self, NM(78), SITE(197223)), TX(7231), id_119277, k_119278}; call(G.act2_7925, undefined, t294276, uint32_t(4)); }); set(self, NM(78), t294277, SITE(197224)); t294277; });
(void)({ const Value t294278 = self; invoke(t294278, NM(35), SITE(197225), nullptr, uint32_t(0)); });
}
 catch (Thrown& t294275) { (void)t294275; Value e_119279 = t294275.v;
(void)({ const Value t294279 = get(e_119279, NM(2771), SITE(197226)); set(self, NM(1621), t294279, SITE(197227)); t294279; });
} }
return undefined;
}
// function 186990
Value w22874(const Call& c) { (void)c;   const Value pts3_119390 = c.fn->held_()[0];  Value p_119401 = c[0]; Value n3_119402 = c[1]; 
return Value(((Jmod(num(n3_119402), std::ceil((num(lengthOf(pts3_119390, SITE(198025))) / 90.0))) == 0.0) || equal(n3_119402, Value((num(lengthOf(pts3_119390, SITE(198026))) - 1.0)))));
}
// function 187055
Value w22903(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_119475 = c[0]; 
return glue({TX(18978), Value((num(({ const Value t295230 = get(self, NM(75), SITE(198306)); ({ const Value t295231[] = {c2_119475}; invoke(t295230, NM(2), SITE(198307), t295231, uint32_t(1)); }); })) - 1.0)), TX(14267), (truthy(get(c2_119475, NM(742), SITE(198308))) ? TX(5104) : TX(2)), TX(14272), ({ const Value t295232[] = {get(c2_119475, NM(2128), SITE(198309))}; call(G.h3_6465, undefined, t295232, uint32_t(1)); }), (truthy(({ const Value t295234[] = {c2_119475}; call(G.sum4_6468, undefined, t295234, uint32_t(1)); })) ? glue({TX(18953), ({ const Value t295233[] = {c2_119475}; call(G.sum4_6468, undefined, t295233, uint32_t(1)); }), TX(53)}) : TX(2)), TX(2926), ({ const Value t295235[] = {({ const Value t295236 = get(c2_119475, NM(742), SITE(198310)); truthy(t295236) ? t295236 : get(c2_119475, NM(516), SITE(198311)); })}; call(G.h3_6465, undefined, t295235, uint32_t(1)); }), TX(14260)});
}
// best 187721
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value i_119771 = c[0]; 
return (truthy(get(G.S36_6506, NM(440), SITE(199245))) ? null : ({ const Value t296173 = G.store4_4979; ({ const Value t296174[] = {({ const Value t296175[] = {i_119771}; call(G.bestKey_6512, undefined, t296175, uint32_t(1)); }), null}; invoke(t296173, NM(197), SITE(199244), t296174, uint32_t(2)); }); }));
}
// function 188158
Value w23087(const Call& c) { (void)c;     Value p_119820 = c[0]; 
return Value(({ Value t296548 = global(NM(10), SITE(199546)); (num(t296548) - num(get(({ const Value t296547 = p_119820; invoke(t296547, NM(11), SITE(199547), nullptr, uint32_t(0)); }), NM(13), SITE(199548)))); }));
}
// by3 188250
bool f23098(double over24_119840, Value room9_119841, double m3_119837) { 
return (over24_119840 > Jmin(m3_119837, (num(room9_119841) / 2.0)));
}
// handTo 188263
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value to2_119844 = c[0]; Value e_119845 = c[1]; 
(void)(G.passing_6571 = true);
(void)({ const Value t296604 = to2_119844; ({ const Value t296605[] = {({ const Value t296606[] = {TX(5069), made(SHAPE(3191), {get(e_119845, NM(2531), SITE(199596)), get(e_119845, NM(2526), SITE(199597)), get(e_119845, NM(2527), SITE(199598)), get(e_119845, NM(2630), SITE(199599)), Value(true)})}; construct(global(NM(2634), SITE(199600)), t296606, uint32_t(2)); })}; invoke(t296604, NM(2636), SITE(199601), t296605, uint32_t(1)); }); });
(void)(G.passing_6571 = false);
return undefined;
}
// function 188570
Value w23136(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296824[] = {Value(true)}; call(G.horn2_6626, undefined, t296824, uint32_t(1)); });
}
// togThree 188969
Value w23211(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6506, NM(348), SITE(200166)), TX(3025)) && !equal(get(G.S36_6506, NM(348), SITE(200167)), TX(39)))) {
return undefined;
}
if (truthy(({ const bool t297157 = equal(get(G.S36_6506, NM(348), SITE(200168)), TX(3025)); !t297157 ? Value(t297157) : call(G.stands4_6610, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6618, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t297158 = G.tour_6800; ({ const Value t297159[] = {Value(!truthy(get(G.tour_6800, NM(1428), SITE(200169))))}; invoke(t297158, NM(1052), SITE(200170), t297159, uint32_t(1)); }); });
(void)f6687();
return undefined;
}
// function 189103
Value w23229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297208 = get(G.body2_6480, NM(18), SITE(200225)); ({ const Value t297209[] = {TX(14131)}; invoke(t297208, NM(2549), SITE(200226), t297209, uint32_t(1)); }); });
}
// here3 189188
Value f23264(Value v_120013, bool many4_120005, Value q2_120004) { Globals& G = *now_; 
return (many4_120005 ? ({ const Value t297333 = get(q2_120004, NM(132), SITE(200294)); ({ const Value t297334[] = {v_120013}; invoke(t297333, NM(306), SITE(200295), t297334, uint32_t(1)); }); }) : ({ const Value t297335[] = {v_120013, get(q2_120004, NM(132), SITE(200296))}; call(G.isOn_6727, undefined, t297335, uint32_t(2)); }));
}
// function 189346
Value w23343(const Call& c) { Globals& G = *now_; (void)c;     Value e_120140 = c[0]; 
(void)(G.tagged_6770 = null);
Value b_120141 = ({ Value t297869; t297869 = ({ const Value t297870 = get(e_120140, NM(3799), SITE(200770)); const Value t297871 = get(t297870, NM(3800), SITE(200771)); if (t297871.none()) goto L297868; ({ const Value t297872[] = {TX(19223)}; call(t297871, t297870, t297872, uint32_t(1)); }); }); L297868: t297869; });
(void)call(G.untag_6772, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t297873 = b_120141; !truthy(t297873) ? t297873 : Value(!G.passing_6571); }))) {
(void)(G.tagT_6769 = ({ const Value t297874[] = {Value(function(w23344, "", 0, {b_120141, e_120140}, 2)), Value(380.0)}; call(global(NM(588), SITE(200772)), undefined, t297874, uint32_t(2)); }));
}
return undefined;
}
// onway 190346
Value w23521(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6711, TX(3466)));
}
// seen 190347
Value w23522(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t298784; t298784 = ({ const Value t298785 = get(G.rum_6846, NM(3778), SITE(201520)); if (t298785.none()) goto L298783; ({ const Value t298786[] = {TX(4896)}; invoke(t298785, NM(2759), SITE(201521), t298786, uint32_t(1)); }); }); L298783: t298784; });
}
 catch (Thrown& t298782) { (void)t298782; 
} }
(void)f6710();
if (equal(G.sheet9_6711, TX(19348))) {
(void)f6683(G.sheet9_6711, Value(true));
}
if (!truthy(get(G.pad2_6847, NM(132), SITE(201522)))) {
(void)({ const Value t298787[] = {null}; call(G.point_6837, undefined, t298787, uint32_t(1)); });
}
return undefined;
}
// function 190389
Value w23551(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6844, undefined, nullptr, uint32_t(0))) ? ({ const Value t298807[] = {Value((-1.0))}; call(G.next2_6672, undefined, t298807, uint32_t(1)); }) : ({ const bool t298808 = !equal(get(G.S36_6506, NM(1183), SITE(201538)), TX(39)); !t298808 ? Value(t298808) : call(G.cycBox_6692, undefined, nullptr, uint32_t(0)); }));
}
// higher 190644
Value w23571(const Call& c) { Globals& G = *now_; (void)c;     Value t_120353 = c[0]; Value am_120354 = c[1]; 
return (less(get(t_120353, NM(38), SITE(201648)), Value(0.0), 0) ? TX(19764) : (truthy(am_120354) ? TX(16460) : (equal(get(t_120353, NM(38), SITE(201647)), Value(0.0)) ? TX(19766) : (truthy(call(G.pro_6585, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6588, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t298948 = G.footOnly_6586; !truthy(t298948) ? t298948 : Value(less(get(G.S36_6506, NM(2096), SITE(201646)), Value(0.5), 1)); })) ? TX(19767) : TX(5120)) : TX(19768)) : TX(19648)))));
}
// coat 191371
Value w23598(const Call& c) { Globals& G = *now_; (void)c;     Value i_120391 = c[0]; 
return ({ const Value t299079 = element(({ const Value t299076 = G.store4_4979; ({ const Value t299077[] = {TX(143), Value(object())}; invoke(t299076, NM(197), SITE(201824), t299077, uint32_t(2)); }); }), i_120391); !t299079.none() ? t299079 : ({ const Value t299078[] = {i_120391}; call(G.first_932, undefined, t299078, uint32_t(1)); }); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w91, "leafwork.js:17 function"},
{(const void*)f139, "germanykit.js:6 art"}, {(const void*)w139, "germanykit.js:6 art"},
{(const void*)f219, "germanyview.js:119 vines"},
{(const void*)f253, "alpsview.js:14 Y"},
{(const void*)f412, "road.js:25 placeName"},
{(const void*)w417, "road.js:28 function"},
{(const void*)w473, "road.js:203 function"},
{(const void*)f494, "road.js:236 q2"},
{(const void*)f515, "loads.js:48 at18"},
{(const void*)w521, "loads.js:60 function"},
{(const void*)w579, "bones.js:75 function"},
{(const void*)f612, "carart.js:1177 bow"},
{(const void*)f677, "carart.js:1352 pen7"},
{(const void*)f686, "carart.js:1359 hatOf"},
{(const void*)w745, "roadfine.js:62 function"},
{(const void*)f770, "roadcars.js:144 pool4"},
{(const void*)f796, "roadsolid.js:26 f3"},
{(const void*)f815, "figure.js:145 figure2"},
{(const void*)w879, "figure.js:210 squeegee"},
{(const void*)w881, "figure.js:210 hose"},
{(const void*)w1124, "roadstop.js:36 poly"},
{(const void*)w1141, "roadstop.js:57 function"},
{(const void*)f1151, "restplace.js:23 near14"}, {(const void*)w1151, "restplace.js:23 near14"},
{(const void*)w1241, "stationlocal.js:69 n"},
{(const void*)w1285, "stationlocal.js:95 function"},
{(const void*)w1328, "stationlocal.js:125 function"},
{(const void*)g1360, "stationlocal.js:140 function"}, {(const void*)w1360, "stationlocal.js:140 function"},
{(const void*)w1506, "stationwild.js:55 function"},
{(const void*)g1527, "stationwild.js:61 function"}, {(const void*)w1527, "stationwild.js:61 function"},
{(const void*)w1549, "stationwild.js:65 function"},
{(const void*)w1578, "stationrest.js:54 function"},
{(const void*)w1591, "stationrest.js:58 function"},
{(const void*)g1650, "stationmoonrest.js:30 function"}, {(const void*)w1650, "stationmoonrest.js:30 function"},
{(const void*)f1789, "stationway.js:44 hit3"},
{(const void*)f1863, "clouds.js:53 recipe"},
{(const void*)w1898, "weather.js:235 function"},
{(const void*)w1985, "groundwork.js:22 function"},
{(const void*)w2022, "roadpaint.js:50 function"},
{(const void*)w2037, "roadpaint.js:66 function"},
{(const void*)w2067, "roadpaint.js:80 function"},
{(const void*)w2119, "light.js:134 function"},
{(const void*)f2133, "lightview.js:32 tailGlow"},
{(const void*)w2178, "sites.js:319 function"},
{(const void*)f2254, "roadview.js:259 r"},
{(const void*)f2263, "roadview.js:353 show4"},
{(const void*)f2267, "roadview.js:362 notch"},
{(const void*)f2296, "roadview.js:395 H6"},
{(const void*)f2309, "roadview.js:415 to2"},
{(const void*)w2380, "roadview.js:526 function"},
{(const void*)w2431, "roadview.js:662 function"},
{(const void*)f2438, "roadview.js:669 stones"},
{(const void*)f2445, "roadview.js:677 strip6"},
{(const void*)f2498, "roadview.js:765 shines"},
{(const void*)w2508, "roadview.js:790 function"},
{(const void*)f2512, "roadview.js:809 skip"},
{(const void*)f2705, "alpsland.js:83 P15"},
{(const void*)f2779, "nevadaland.js:47 at18"},
{(const void*)w2985, "stalls.js:32 function"},
{(const void*)f3064, "asiaview.js:167 sand"},
{(const void*)f3232, "floridaview.js:305 at18"},
{(const void*)w3237, "floridaview.js:308 function"},
{(const void*)f3320, "moonlock.js:43 visit3"},
{(const void*)w3354, "moontown.js:149 function"},
{(const void*)f3526, "mooncity.js:229 pond"},
{(const void*)w3544, "mooncity.js:247 mixc"},
{(const void*)f3853, "japantokyo.js:235 overCity"}, {(const void*)w3853, "japantokyo.js:235 overCity"},
{(const void*)f3871, "japantowns.js:32 r"},
{(const void*)w3983, "coarse.js:51 function"},
{(const void*)f4078, "bridges.js:52 old2"},
{(const void*)f4182, "roofs.js:95 p"},
{(const void*)w4200, "steam.js:7 function"},
{(const void*)f4275, "borewall.js:68 pt"},
{(const void*)w4289, "mend.js:19 function"},
{(const void*)f4328, "stop.js:18 mine6"},
{(const void*)w4578, "storypeople.js:15 carla"},
{(const void*)f4582, "storypeople.js:24 P15"},
{(const void*)f4585, "storypeople.js:34 aside4"},
{(const void*)f4593, "cast.js:47 portrait"},
{(const void*)w4609, "meet.js:10 made"},
{(const void*)w4664, "meet.js:111 function"},
{(const void*)w4771, "skin.js:15 function"},
{(const void*)f4777, "skin.js:18 full"},
{(const void*)f4794, "skin.js:30 fade"},
{(const void*)f4829, "solid.js:21 a2"},
{(const void*)w4838, "solid.js:25 front"},
{(const void*)f4864, "solid.js:55 paint4"},
{(const void*)w4898, "solid.js:73 f3"},
{(const void*)w4964, "solid.js:134 out_"},
{(const void*)w4989, "solid.js:145 function"},
{(const void*)f5090, "out.js:73 over20"},
{(const void*)f5136, "pools.js:10 piece2"},
{(const void*)f5140, "rear.js:23 line10"},
{(const void*)f5259, "rival.js:27 voice"},
{(const void*)w5382, "builder.js:66 function"},
{(const void*)f5401, "builder.js:116 plan9"},
{(const void*)w5424, "builder.js:15 function"},
{(const void*)w5514, "story.js:535 run9"},
{(const void*)f5671, "career.js:505 situation"},
{(const void*)f5674, "career.js:518 job"},
{(const void*)f5688, "career.js:691 eventsNow"},
{(const void*)w5702, "career.js:719 function"},
{(const void*)w5772, "career.js:890 function"},
{(const void*)w5886, "shoprudy.js:39 function"},
{(const void*)w5924, "shopmarta.js:22 function"},
{(const void*)w6160, "shophome.js:116 function"},
{(const void*)w6212, "shopshed.js:165 function"},
{(const void*)f6351, "shoppaint.js:32 sheet10"}, {(const void*)w6351, "shoppaint.js:32 sheet10"},
{(const void*)f6512, "shopdeal.js:87 dx"},
{(const void*)f6585, "shopfilm.js:58 keep2"},
{(const void*)f6587, "tin.js:18 planOf2"},
{(const void*)f6632, "main.js:37 howFar"},
{(const void*)f6650, "main.js:99 endTrial"},
{(const void*)f6656, "main.js:122 rivalNow"},
{(const void*)w6681, "main.js:342 function"},
{(const void*)f6711, "main.js:605 padSet"},
{(const void*)f6730, "main.js:752 word4"},
{(const void*)f6740, "shim.js:2 el2"}, {(const void*)w6740, "shim.js:2 el2"},
{(const void*)w6755, "clocks.js:1 reach"},
{(const void*)w6771, "tune.js:18 dynoGrid"},
{(const void*)f6950, "draw.js:361 val"},
{(const void*)w7032, "dials2.js:182 live"},
{(const void*)w7178, "dials.js:72 dots"},
{(const void*)w7250, "dials.js:169 function"},
{(const void*)w7284, "dials.js:270 live"},
{(const void*)w7322, "dials.js:351 live"},
{(const void*)w7353, "dials.js:402 live"},
{(const void*)w7434, "dials.js:533 function"},
{(const void*)f7504, "clocks.js:95 H6"},
{(const void*)f7532, "clocks.js:211 of4"},
{(const void*)w7666, "ready.js:35 draw"},
{(const void*)w7754, "peoples.js:21 ch"},
{(const void*)w7798, "sightnames.js:46 sightOf"},
{(const void*)w7975, "germanydom.js:6 matAt"},
{(const void*)f8176, "alpsview.js:63 green4"}, {(const void*)w8176, "alpsview.js:63 green4"},
{(const void*)w8242, "alpsview.js:156 busstop"},
{(const void*)w8349, "germanyland.js:6 lakes"},
{(const void*)w8369, "germanyland.js:36 avenue"},
{(const void*)w8406, "germanyland.js:78 function"},
{(const void*)w8442, "germanyregions.js:7 autumn"},
{(const void*)w8444, "germanyregions.js:8 species"},
{(const void*)w8450, "germanyregions.js:34 function"},
{(const void*)w8467, "germanylittles.js:12 inside3"},
{(const void*)w8636, "bodylight.js:12 room"},
{(const void*)w8683, "bones.js:21 LEG"},
{(const void*)f8686, "bones.js:22 p"},
{(const void*)w8807, "carart.js:1341 dress"},
{(const void*)w8873, "roadcars.js:86 bags"},
{(const void*)w9093, "roadhand.js:54 ahead"},
{(const void*)w9141, "roadround.js:16 may"},
{(const void*)f9144, "roadround.js:30 near14"},
{(const void*)w9177, "roadcount.js:31 function"},
{(const void*)w9223, "traffic.js:102 function"},
{(const void*)w9285, "figure.js:27 smoke"},
{(const void*)w9294, "figure.js:36 crouch"},
{(const void*)w9330, "figure.js:73 shrug"},
{(const void*)w9395, "figure.js:139 sunbathe"},
{(const void*)w9446, "roadbeasts.js:31 function"},
{(const void*)w9461, "roadside.js:15 railOff"},
{(const void*)w9488, "roadside.js:70 fits"},
{(const void*)w9560, "stationroom.js:24 function"},
{(const void*)w9691, "roadstop.js:188 merge"},
{(const void*)w9876, "stationlife.js:26 life"},
{(const void*)w9906, "stationlife.js:86 put"},
{(const void*)w10016, "stationlife.js:213 function"},
{(const void*)w10066, "stationlife.js:262 bench"},
{(const void*)w10098, "stationlife.js:267 fight"},
{(const void*)w10134, "africabeasts.js:10 bars2"},
{(const void*)w10183, "shopthings.js:1 ENGINES"},
{(const void*)w10304, "roadage.js:106 function"},
{(const void*)w10448, "clouds.js:146 kept"},
{(const void*)w10482, "weather.js:84 pick"},
{(const void*)w10492, "weather.js:97 news"},
{(const void*)w10520, "weather.js:226 dry"},
{(const void*)w10539, "wild.js:30 paint"},
{(const void*)w10592, "wild.js:131 tick"},
{(const void*)w10676, "shopthings.js:5 clamp8"},
{(const void*)w10931, "light.js:194 function"},
{(const void*)w10992, "sites.js:69 function"},
{(const void*)w11035, "sites.js:134 drums"},
{(const void*)w11049, "sites.js:143 bags"},
{(const void*)w11050, "sites.js:143 function"},
{(const void*)w11101, "sites.js:232 function"},
{(const void*)w11136, "roadview.js:81 shore"},
{(const void*)w11166, "roadview.js:145 spiky"},
{(const void*)w11240, "alpssights.js:71 penstock"},
{(const void*)w11264, "alpsvillage.js:5 matAt2"},
{(const void*)w11269, "alpsvillage.js:7 snowy"},
{(const void*)w11276, "alpsvillage.js:16 over6"},
{(const void*)f11282, "alpsvillage.js:18 X"}, {(const void*)w11282, "alpsvillage.js:18 X"},
{(const void*)w11293, "alpsvillage.js:32 hex4"},
{(const void*)w11325, "alpsland.js:12 function"},
{(const void*)w11335, "alpsland.js:23 function"},
{(const void*)w11428, "alpslittles.js:49 cowfight"},
{(const void*)w11452, "alps.js:4 cold"},
{(const void*)w11561, "nevadaview.js:216 drivein"},
{(const void*)w11632, "nevadaview.js:299 duel"},
{(const void*)w11834, "nevadasights.js:66 volcano"},
{(const void*)w11883, "nevadasights.js:128 controltower"},
{(const void*)f11924, "nevadalittles.js:9 L5"},
{(const void*)w12111, "nevadacity.js:72 function"},
{(const void*)w12119, "nevadacity.js:88 rimpoint"},
{(const void*)f12128, "nevadacity.js:110 h4"},
{(const void*)f12357, "africaview.js:20 arm3"},
{(const void*)w12359, "africaview.js:24 kraal"},
{(const void*)w12452, "stalls.js:18 function"},
{(const void*)f12458, "stalls.js:22 up6"},
{(const void*)w12507, "africamarket.js:31 function"},
{(const void*)w12682, "asiaview.js:329 dogs"},
{(const void*)w12691, "asiaview.js:343 egrets"},
{(const void*)w12736, "asiaplaces.js:14 toddy"},
{(const void*)w12746, "asiaplaces.js:27 knolls"},
{(const void*)w12766, "asiaplaces.js:168 function"},
{(const void*)w12831, "asiaplaces.js:241 function"},
{(const void*)w12838, "asiaplaces.js:247 function"},
{(const void*)f12868, "africaplaces.js:94 band7"},
{(const void*)w12913, "africaplaces.js:166 function"},
{(const void*)w12979, "africa.js:9 eve"},
{(const void*)w13136, "asia.js:39 snow"},
{(const void*)w13183, "floridaview.js:29 seaoats"},
{(const void*)f13208, "floridaview.js:138 q2"},
{(const void*)w13277, "floridaview.js:228 shades"},
{(const void*)f13307, "floridaview.js:257 man4"},
{(const void*)w13312, "floridaview.js:262 evac"},
{(const void*)w13330, "floridaview.js:282 cattle"},
{(const void*)w13470, "floridaplaces.js:224 function"},
{(const void*)w13738, "moontown.js:13 function"},
{(const void*)w13770, "moontown.js:58 goal"},
{(const void*)w13797, "moontown.js:89 clock"},
{(const void*)w13875, "mooncity.js:127 PY"},
{(const void*)w13920, "moonlockview.js:17 pipe"},
{(const void*)w13966, "moonsights.js:11 function"},
{(const void*)w14019, "moonrest.js:11 doors"},
{(const void*)w14128, "japankit.js:16 susuki"},
{(const void*)w14334, "japanplaces.js:65 fishmarket"},
{(const void*)w14339, "japanplaces.js:71 noticeboard"},
{(const void*)w14596, "track.js:41 sum"},
{(const void*)w14736, "roofs.js:47 function"},
{(const void*)w14758, "roofs.js:77 function"},
{(const void*)f14759, "roofs.js:78 g"},
{(const void*)w14782, "steam.js:4 function"},
{(const void*)w14875, "backs.js:4 own6"},
{(const void*)w14931, "moon.js:26 function"},
{(const void*)f14948, "moon.js:48 band7"}, {(const void*)w14948, "moon.js:48 band7"},
{(const void*)w14977, "moon.js:74 function"},
{(const void*)f15039, "moon.js:130 sub3"},
{(const void*)w15071, "moon.js:152 function"},
{(const void*)w15144, "moon.js:180 darkAt"},
{(const void*)w15252, "meet.js:1 board"},
{(const void*)w15272, "lineup.js:27 constructor"},
{(const void*)w15292, "loose.js:42 puff"},
{(const void*)w15357, "scene.js:39 constructor"},
{(const void*)w15520, "scene.js:241 reap"},
{(const void*)f15543, "scene.js:270 q42"},
{(const void*)w15560, "scene.js:285 C7"},
{(const void*)w15583, "scene.js:302 plant"},
{(const void*)w15612, "scene.js:344 function"},
{(const void*)w15633, "scene.js:367 function"},
{(const void*)w15858, "traffic.js:60 slats"},
{(const void*)w15864, "traffic.js:79 nose"},
{(const void*)w15889, "traffic.js:130 back"},
{(const void*)w15999, "traffic.js:324 back"},
{(const void*)w16112, "traffic.js:532 tyre"},
{(const void*)w16114, "traffic.js:536 arm"},
{(const void*)w16325, "young.js:34 back3"},
{(const void*)w16367, "young.js:462 function"},
{(const void*)w16374, "young.js:516 rear"},
{(const void*)w16387, "young.js:643 front"},
{(const void*)f16450, "street.js:318 p"},
{(const void*)f16571, "cars3.js:54 F7"},
{(const void*)w16610, "cars3.js:382 function"},
{(const void*)w16637, "cars2.js:179 function"},
{(const void*)w16669, "groupc.js:9 T44"},
{(const void*)w16846, "maker.js:10 empty"},
{(const void*)w17011, "rubber.js:10 step"},
{(const void*)w17074, "rear.js:13 function"},
{(const void*)w17088, "hall.js:9 function"},
{(const void*)w17308, "icons.js:3 crank4"},
{(const void*)w17327, "cars3.js:32 door"},
{(const void*)w17470, "scene.js:149 spray"},
{(const void*)w17498, "scene.js:261 flatDrop"},
{(const void*)w17517, "scene.js:344 burns"},
{(const void*)f17529, "scene.js:384 see3"},
{(const void*)w17641, "crash.js:95 function"},
{(const void*)w17653, "crash.js:126 css8"},
{(const void*)w17695, "strip.js:4 clamp22"},
{(const void*)w17820, "garage.js:57 function"},
{(const void*)w17938, "crowd.js:179 function"},
{(const void*)w17973, "crowd.js:251 hush"},
{(const void*)w18048, "surroundlife.js:48 function"},
{(const void*)w18101, "surroundlife.js:103 function"},
{(const void*)w18108, "surroundlife.js:111 function"},
{(const void*)w18149, "surroundlife.js:155 function"},
{(const void*)w18174, "surroundlife.js:180 function"},
{(const void*)w18196, "surroundlife.js:200 function"},
{(const void*)w18323, "surround.js:126 function"},
{(const void*)w18355, "surround.js:160 function"},
{(const void*)w18396, "surround.js:198 step"},
{(const void*)w18548, "station.js:200 function"},
{(const void*)w18658, "announcer.js:82 function"},
{(const void*)f18744, "stage.js:92 cup4"},
{(const void*)w18801, "venue.js:45 site"},
{(const void*)w18979, "roaddock.js:55 drift"},
{(const void*)w19013, "plume.js:18 flat"},
{(const void*)w19044, "reins.js:23 put"},
{(const void*)w19053, "reins.js:41 function"},
{(const void*)w19275, "hello.js:54 function"},
{(const void*)w19294, "pad.js:20 layout3"},
{(const void*)w19298, "pad.js:26 get"},
{(const void*)w19405, "heat.js:32 function"},
{(const void*)w19407, "heat.js:35 row8"},
{(const void*)w19439, "story.js:24 comes"},
{(const void*)w19576, "story.js:278 then"},
{(const void*)w19678, "story.js:442 none"},
{(const void*)w19700, "story.js:502 out7"},
{(const void*)w19922, "career.js:488 title"},
{(const void*)w19925, "career.js:489 title"},
{(const void*)w20008, "career.js:555 function"},
{(const void*)w20055, "career.js:595 function"},
{(const void*)w20095, "career.js:642 tyrePrice"},
{(const void*)w20322, "career.js:1072 thing"},
{(const void*)w20339, "careerrun.js:16 settled"},
{(const void*)w20513, "shopmarta.js:50 function"},
{(const void*)w20518, "shopway.js:13 strokes2"},
{(const void*)w20581, "shopollie.js:7 rng3"},
{(const void*)w20691, "shopollie.js:179 at"},
{(const void*)w20777, "shopdrive.js:6 css11"},
{(const void*)w20791, "shopdrive.js:60 function"},
{(const void*)w20844, "shophome.js:36 shaft"},
{(const void*)w21009, "shopshed.js:83 function"},
{(const void*)w21073, "shopshed.js:204 hazyAt"},
{(const void*)w21092, "shopacts.js:8 on8"},
{(const void*)w21139, "shoplife.js:23 function"},
{(const void*)w21188, "shoplife.js:36 function"},
{(const void*)w21193, "shoplife.js:38 function"},
{(const void*)w21320, "shopsound.js:58 function"},
{(const void*)w21485, "shopdeal.js:19 floor8"},
{(const void*)w21532, "shopdeal.js:107 play"},
{(const void*)w21545, "shopbig.js:48 function"},
{(const void*)w21605, "firstplaces.js:14 planks2"},
{(const void*)w21722, "firstevening.js:56 label"},
{(const void*)w21786, "firstevening.js:176 function"},
{(const void*)w21788, "firstevening.js:178 face7"},
{(const void*)w22043, "weekcard.js:137 dog"},
{(const void*)w22091, "weekcard.js:170 tint"},
{(const void*)w22100, "weekcard.js:175 function"},
{(const void*)w22255, "storyart.js:96 back"},
{(const void*)w22347, "storyart.js:139 back"},
{(const void*)w22349, "storyart.js:141 dusk"},
{(const void*)w22385, "storyart.js:167 helmet2"},
{(const void*)w22600, "storyview.js:43 function"},
{(const void*)w22611, "storyview.js:65 point"},
{(const void*)w22725, "roadcards.js:77 live"},
{(const void*)w22793, "careerview.js:14 h3"},
{(const void*)w22809, "careerview.js:72 done"},
{(const void*)w22874, "careerview.js:153 function"},
{(const void*)w22903, "careerview.js:187 function"},
{(const void*)w23062, "main.js:110 best"},
{(const void*)w23087, "main.js:209 function"},
{(const void*)f23098, "main.js:228 by3"},
{(const void*)w23100, "main.js:230 handTo"},
{(const void*)w23136, "main.js:273 function"},
{(const void*)w23211, "main.js:328 togThree"},
{(const void*)w23229, "main.js:345 function"},
{(const void*)f23264, "main.js:379 here3"},
{(const void*)w23343, "main.js:441 function"},
{(const void*)w23521, "main.js:587 onway"},
{(const void*)w23522, "main.js:587 seen"},
{(const void*)w23551, "main.js:590 function"},
{(const void*)w23571, "main.js:631 higher"},
{(const void*)w23598, "main.js:768 coat"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
