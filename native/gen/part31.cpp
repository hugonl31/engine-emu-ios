#include "game.hpp"
// one 7316
Value f25(Value w_6343, Value c2_6344, double f3_6345, double j_6346, Value side7_6347, Value time_6348, Value a2_6349, Value b_6350, Value q2_6351, Value out7_6352) { Globals& G = *now_; 
Value T4_6354 = ({ const Value t243[] = {c2_6344}; call(G.townOf_213, undefined, t243, uint32_t(1)); }); double s0_6355 = (f3_6345 * G.FIELD_204); double L2_6356 = (50.0 + (110.0 * Jpow(num(f26(0.0, w_6343, side7_6347, f3_6345, j_6346)), 2.0))); double x02_6357 = ((s0_6355 + ({ double t244 = G.FIELD_204; (t244 * num(f26(1.0, w_6343, side7_6347, f3_6345, j_6346))); })) - (L2_6356 / 2.0)); double x12_6358 = (x02_6357 + L2_6356);
if ((less(Value(x12_6358), a2_6349, 0) || less(Value(x02_6357), b_6350, 1))) {
return undefined;
}
if (truthy(({ const Value t245 = T4_6354; !truthy(t245) ? t245 : Value((less(Value(x02_6357), add(get(T4_6354, NM(81), SITE(179)), Value(8.0)), 0) || (x12_6358 > (num(get(T4_6354, NM(82), SITE(180))) - 8.0)))); }))) {
return undefined;
}
for (Walk t246(({ const Value t247 = w_6343; ({ const Value t248[] = {Value((x02_6357 - 150.0)), Value((x12_6358 + 150.0))}; invoke(t247, NM(83), SITE(181), t248, uint32_t(2)); }); })); t246.next();) { Value i_6376 = t246.now();
{
if ((((((equal(get(i_6376, NM(9), SITE(182)), TX(41)) || equal(get(i_6376, NM(9), SITE(183)), TX(42))) || equal(get(i_6376, NM(9), SITE(184)), TX(43))) || equal(get(i_6376, NM(9), SITE(185)), TX(44))) && less(get(i_6376, NM(81), SITE(186)), Value((x12_6358 + 6.0)), 0)) && less(({ const Value t251 = get(i_6376, NM(82), SITE(187)); !t251.none() ? t251 : ({ Value t250 = get(i_6376, NM(81), SITE(188)); add(t250, ({ const Value t249 = get(i_6376, NM(11), SITE(189)); truthy(t249) ? t249 : Value(0.0); })); }); }), Value((x02_6357 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6347, Value(0.0), 1) && (equal(get(i_6376, NM(9), SITE(190)), TX(17)) || equal(get(i_6376, NM(9), SITE(191)), TX(18)))) && (std::fabs((num(get(i_6376, NM(81), SITE(192))) - ((x02_6357 + x12_6358) / 2.0))) < ((L2_6356 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6359 = f26(2.0, w_6343, side7_6347, f3_6345, j_6346); bool front5_6360 = less(f26(3.0, w_6343, side7_6347, f3_6345, j_6346), Value(0.5), 0); double id_6361 = (((f3_6345 * 16.0) + j_6346) + (less(side7_6347, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6362 = std::floor(({ Value t252 = f26(4.0, w_6343, side7_6347, f3_6345, j_6346); (num(t252) * G.KINDS_203); })); bool kid3_6363 = (Jmod(n3_6362, 8.0) == 7.0);


if (less(what_6359, Value(0.2), 0)) {
{
double X2_6385 = (x02_6357 + (L2_6356 * num(f26(5.0, w_6343, side7_6347, f3_6345, j_6346))));
if ((less(Value(X2_6385), a2_6349, 0) || less(Value(X2_6385), b_6350, 1))) {
return undefined;
}
bool pair3_6386 = less(f26(6.0, w_6343, side7_6347, f3_6345, j_6346), Value(0.62), 0); Value m4_6387 = f26(7.0, w_6343, side7_6347, f3_6345, j_6346);
(void)f28(X2_6385, m4_6387, made(SHAPE(2), {(pair3_6386 ? TX(45) : ({ Value t253 = listed({TX(46), TX(47), TX(48)}); element(t253, double(i32((num(f26(8.0, w_6343, side7_6347, f3_6345, j_6346)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
if (pair3_6386) {
(void)f28((X2_6385 + 0.95), m4_6387, made(SHAPE(3), {TX(47), Value((-1.0)), Value(({ double t254 = ((n3_6362 + 3.0) + double(i32((num(f26(9.0, w_6343, side7_6347, f3_6345, j_6346)) * 9.0)) | i32(0.0))); Jmod(t254, G.KINDS_203); })), Value((id_6361 + 0.5))}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
}
return undefined;
}
}
Value v_6366 = (kid3_6363 ? Value(1.15) : ({ const Value t255[] = {Value(1.05), Value(1.6), f26(5.0, w_6343, side7_6347, f3_6345, j_6346)}; call(G.mix_26, undefined, t255, uint32_t(3)); })); double trip3_6367 = (L2_6356 / num(v_6366)); double u_6368 = Jmod(({ double t256 = (num(time_6348) / trip3_6367); (t256 + (num(f26(6.0, w_6343, side7_6347, f3_6345, j_6346)) * 2.0)); }), 2.0); double dir_6369 = ((u_6368 < 1.0) ? 1.0 : (-1.0)); double k_6370 = ((u_6368 < 1.0) ? u_6368 : (2.0 - u_6368)); double X_6371 = (x02_6357 + (L2_6356 * k_6370));
if ((less(Value(X_6371), a2_6349, 0) || less(Value(X_6371), b_6350, 1))) {
return undefined;
}
double kk_6372 = (kid3_6363 ? 0.66 : 1.0); Value m3_6373 = f26(8.0, w_6343, side7_6347, f3_6345, j_6346); double walk4_6374 = ((((Jmod(u_6368, 1.0) * L2_6356) / (0.72 * kk_6372)) * M_PI) + (num(f26(9.0, w_6343, side7_6347, f3_6345, j_6346)) * 6.0));
(void)f28(X_6371, m3_6373, made(SHAPE(4), {Value(dir_6369), Value(walk4_6374), TX(49)}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
if (less(what_6359, Value(0.86), 1)) {
(void)({ Value t257 = (less(m3_6373, Value(0.5), 1) ? Value((num(m3_6373) - 0.17)) : add(m3_6373, Value(0.17))); f28((X_6371 - (dir_6369 * 0.25)), t257, made(SHAPE(5), {Value(dir_6369), Value((walk4_6374 + 1.1)), TX(49), Value(Jmod((n3_6362 + 5.0), G.KINDS_203)), Value((id_6361 + 0.5))}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351); });
}
return undefined;
}
// keep4 7956
Value f78(Value cx_6699, Value cy_6700, Value l_6701, Box* y02_6684, Value leafy_6680) { 
return ({ const Value t779 = l_6701; ({ const Value t780[] = {Value(function(w79, "", 1, {cx_6699, cy_6700, Value(reinterpret_cast<uint64_t>(y02_6684), 0), leafy_6680}, 2))}; invoke(t779, NM(41), SITE(557), t780, uint32_t(1)); }); });
}
// church 11110
Value f200(Value K_7848, Value x_7849, Value y_7850, Value m3_7851, Value o_7852) { Globals& G = *now_; 
const Value t2776 = K_7848; needObject(t2776); Value c2_7853 = get(t2776, NM(99), SITE(1775)); Value css11_7854 = get(t2776, NM(188), SITE(1776)); Value mixc12_7855 = get(t2776, NM(189), SITE(1777)); Value L2_7856 = get(t2776, NM(190), SITE(1778)); Value mat5_7858 = ({ const Value t2778 = get(o_7852, NM(197), SITE(1779)); truthy(t2778) ? t2778 : ({ const Value t2777[] = {K_7848}; call(G.near2_414, undefined, t2777, uint32_t(1)); }); }); Value fl_7859 = ({ const Value t2779 = L2_7856; ({ const Value t2780[] = {f201(12.0, o_7852)}; invoke(t2779, NM(224), SITE(1780), t2780, uint32_t(1)); }); }); Value wall4_7860 = ({ const Value t2781[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_7858, undefined, t2781, uint32_t(1)); }); double top2_7861 = (15.0 + (5.0 * num(f201(1.0, o_7852)))); double w_7862 = 4.4; Value onion2_7863 = ({ const Value t2782 = get(o_7852, NM(333), SITE(1781)); !t2782.none() ? t2782 : Value(less(f201(2.0, o_7852), Value(0.5), 0)); }); Value cap3_7864 = ({ const Value t2783[] = {(truthy(onion2_7863) ? (less(f201(3.0, o_7852), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_7858, undefined, t2783, uint32_t(1)); }); Value ink_7867 = ({ const Value t2784 = get(o_7852, NM(196), SITE(1782)); truthy(t2784) ? t2784 : get(K_7848, NM(196), SITE(1783)); }); bool snow2_7868 = less(get(K_7848, NM(300), SITE(1784)), Value(0.3), 1);
(void)({ const Value t2785 = ink_7867; set(c2_7853, NM(131), t2785, SITE(1785)); t2785; });
(void)({ const double t2786 = (less(m3_7851, Value(2.5), 1) ? 1.0 : 0.7); set(c2_7853, NM(135), Value(t2786), SITE(1786)); t2786; });

(void)({ const Value t2787 = c2_7853; invoke(t2787, NM(132), SITE(1787), nullptr, uint32_t(0)); });
(void)({ const Value t2788 = c2_7853; ({ const Value t2789[] = {f202((w_7862 - 0.3), x_7849, m3_7851), Value(f203(6.4, y_7850, m3_7851)), Value((15.0 * num(m3_7851))), Value((6.8 * num(m3_7851)))}; invoke(t2788, NM(227), SITE(1788), t2789, uint32_t(4)); }); });
(void)f204(wall4_7860, c2_7853, wall4_7860, fl_7859, css11_7854);
(void)({ const Value t2790 = c2_7853; invoke(t2790, NM(132), SITE(1789), nullptr, uint32_t(0)); });
(void)({ const Value t2791 = c2_7853; ({ const Value t2792[] = {f202((w_7862 - 0.4), x_7849, m3_7851), Value(f203(6.2, y_7850, m3_7851))}; invoke(t2791, NM(139), SITE(1790), t2792, uint32_t(2)); }); });
(void)({ const Value t2793 = c2_7853; ({ const Value t2794[] = {f202(w_7862, x_7849, m3_7851), Value(f203(11.4, y_7850, m3_7851))}; invoke(t2793, NM(138), SITE(1791), t2794, uint32_t(2)); }); });
(void)({ const Value t2795 = c2_7853; ({ const Value t2796[] = {f202((w_7862 + 13.0), x_7849, m3_7851), Value(f203(11.4, y_7850, m3_7851))}; invoke(t2795, NM(138), SITE(1792), t2796, uint32_t(2)); }); });
(void)({ const Value t2797 = c2_7853; ({ const Value t2798[] = {f202((w_7862 + 15.4), x_7849, m3_7851), Value(f203(6.2, y_7850, m3_7851))}; invoke(t2797, NM(138), SITE(1793), t2798, uint32_t(2)); }); });
(void)f204((snow2_7868 ? ({ const Value t2799[] = {({ const Value t2800[] = {get(L2_7856, NM(62), SITE(1794)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L2_7856, NM(223), SITE(1795))))))}; call(mixc12_7855, undefined, t2800, uint32_t(3)); })}; call(css11_7854, undefined, t2799, uint32_t(1)); }) : ({ const Value t2801[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_7858, undefined, t2801, uint32_t(1)); })), c2_7853, wall4_7860, fl_7859, css11_7854);
if (less(m3_7851, Value(0.8), 1)) {
{
(void)({ const Value t2809 = ({ const Value t2802[] = {({ const Value t2803[] = {({ const Value t2804[] = {({ const Value t2805 = L2_7856; ({ const Value t2806[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t2805, NM(229), SITE(1796), t2806, uint32_t(1)); }); }), get(L2_7856, NM(62), SITE(1797)), Value(0.3)}; call(mixc12_7855, undefined, t2804, uint32_t(3)); }), G.WARM5_409, Value((0.7 * num(({ const Value t2807 = L2_7856; ({ const Value t2808[] = {f201(13.0, o_7852), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t2807, NM(171), SITE(1798), t2808, uint32_t(4)); }); }))))}; call(mixc12_7855, undefined, t2803, uint32_t(3)); })}; call(css11_7854, undefined, t2802, uint32_t(1)); }); set(c2_7853, NM(49), t2809, SITE(1799)); t2809; });
{ double e_7875 = 0.0;
for (; (e_7875 < 4.0); (e_7875 = (e_7875 + 1.0))) {
{
(void)({ const Value t2811 = c2_7853; invoke(t2811, NM(132), SITE(1800), nullptr, uint32_t(0)); });
(void)({ const Value t2812 = c2_7853; ({ const Value t2813[] = {f202(((w_7862 + 2.0) + (e_7875 * 3.2)), x_7849, m3_7851), Value(f203(4.0, y_7850, m3_7851)), Value((0.9 * num(m3_7851))), Value((2.4 * num(m3_7851)))}; invoke(t2812, NM(227), SITE(1801), t2813, uint32_t(4)); }); });
(void)({ const Value t2814 = c2_7853; ({ const Value t2815[] = {f202(((w_7862 + 2.45) + (e_7875 * 3.2)), x_7849, m3_7851), Value(f203(4.0, y_7850, m3_7851)), Value((0.45 * num(m3_7851))), Value(M_PI), Value(0.0)}; invoke(t2814, NM(146), SITE(1802), t2815, uint32_t(5)); }); });
(void)({ const Value t2816 = c2_7853; invoke(t2816, NM(134), SITE(1803), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t2817 = c2_7853; invoke(t2817, NM(132), SITE(1804), nullptr, uint32_t(0)); });
(void)({ const Value t2818 = c2_7853; ({ const Value t2819[] = {f202(0.0, x_7849, m3_7851), Value(f203(top2_7861, y_7850, m3_7851)), Value((w_7862 * num(m3_7851))), Value(((top2_7861 + 0.4) * num(m3_7851)))}; invoke(t2818, NM(227), SITE(1805), t2819, uint32_t(4)); }); });
(void)f204(wall4_7860, c2_7853, wall4_7860, fl_7859, css11_7854);
(void)({ const Value t2820 = c2_7853; invoke(t2820, NM(132), SITE(1806), nullptr, uint32_t(0)); });
if (truthy(onion2_7863)) {
{
(void)({ const Value t2821 = c2_7853; ({ const Value t2822[] = {f202((-0.4), x_7849, m3_7851), Value(f203(top2_7861, y_7850, m3_7851))}; invoke(t2821, NM(139), SITE(1807), t2822, uint32_t(2)); }); });
(void)({ const Value t2823 = c2_7853; ({ const Value t2824[] = {f202((w_7862 + 0.4), x_7849, m3_7851), Value(f203(top2_7861, y_7850, m3_7851))}; invoke(t2823, NM(138), SITE(1808), t2824, uint32_t(2)); }); });
(void)({ const Value t2825 = c2_7853; ({ const Value t2826[] = {f202((w_7862 - 0.3), x_7849, m3_7851), Value(f203((top2_7861 + 0.8), y_7850, m3_7851))}; invoke(t2825, NM(138), SITE(1809), t2826, uint32_t(2)); }); });
(void)({ const Value t2827 = c2_7853; ({ const Value t2828[] = {f202((w_7862 + 1.2), x_7849, m3_7851), Value(f203((top2_7861 + 2.6), y_7850, m3_7851)), f202((w_7862 - 0.2), x_7849, m3_7851), Value(f203((top2_7861 + 4.0), y_7850, m3_7851)), f202(((w_7862 / 2.0) + 0.45), x_7849, m3_7851), Value(f203((top2_7861 + 4.9), y_7850, m3_7851))}; invoke(t2827, NM(334), SITE(1810), t2828, uint32_t(6)); }); });
(void)({ const Value t2829 = c2_7853; ({ const Value t2830[] = {f202(((w_7862 / 2.0) + 0.5), x_7849, m3_7851), Value(f203((top2_7861 + 6.0), y_7850, m3_7851))}; invoke(t2829, NM(138), SITE(1811), t2830, uint32_t(2)); }); });
(void)({ const Value t2831 = c2_7853; ({ const Value t2832[] = {f202(((w_7862 / 2.0) + 1.0), x_7849, m3_7851), Value(f203((top2_7861 + 6.8), y_7850, m3_7851)), f202(((w_7862 / 2.0) + 0.3), x_7849, m3_7851), Value(f203((top2_7861 + 7.4), y_7850, m3_7851)), f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203((top2_7861 + 9.2), y_7850, m3_7851))}; invoke(t2831, NM(334), SITE(1812), t2832, uint32_t(6)); }); });
(void)({ const Value t2833 = c2_7853; ({ const Value t2834[] = {f202(((w_7862 / 2.0) - 0.3), x_7849, m3_7851), Value(f203((top2_7861 + 7.4), y_7850, m3_7851)), f202(((w_7862 / 2.0) - 1.0), x_7849, m3_7851), Value(f203((top2_7861 + 6.8), y_7850, m3_7851)), f202(((w_7862 / 2.0) - 0.5), x_7849, m3_7851), Value(f203((top2_7861 + 6.0), y_7850, m3_7851))}; invoke(t2833, NM(334), SITE(1813), t2834, uint32_t(6)); }); });
(void)({ const Value t2835 = c2_7853; ({ const Value t2836[] = {f202(((w_7862 / 2.0) - 0.45), x_7849, m3_7851), Value(f203((top2_7861 + 4.9), y_7850, m3_7851))}; invoke(t2835, NM(138), SITE(1814), t2836, uint32_t(2)); }); });
(void)({ const Value t2837 = c2_7853; ({ const Value t2838[] = {f202(0.2, x_7849, m3_7851), Value(f203((top2_7861 + 4.0), y_7850, m3_7851)), f202((-1.2), x_7849, m3_7851), Value(f203((top2_7861 + 2.6), y_7850, m3_7851)), f202(0.3, x_7849, m3_7851), Value(f203((top2_7861 + 0.8), y_7850, m3_7851))}; invoke(t2837, NM(334), SITE(1815), t2838, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t2839 = c2_7853; ({ const Value t2840[] = {f202((-0.5), x_7849, m3_7851), Value(f203(top2_7861, y_7850, m3_7851))}; invoke(t2839, NM(139), SITE(1816), t2840, uint32_t(2)); }); });
(void)({ const Value t2841 = c2_7853; ({ const Value t2842[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203(((top2_7861 + 12.0) + (5.0 * num(f201(4.0, o_7852)))), y_7850, m3_7851))}; invoke(t2841, NM(138), SITE(1817), t2842, uint32_t(2)); }); });
(void)({ const Value t2843 = c2_7853; ({ const Value t2844[] = {f202((w_7862 + 0.5), x_7849, m3_7851), Value(f203(top2_7861, y_7850, m3_7851))}; invoke(t2843, NM(138), SITE(1818), t2844, uint32_t(2)); }); });
}
}
(void)f204(cap3_7864, c2_7853, wall4_7860, fl_7859, css11_7854);
double tip2_7870 = (truthy(onion2_7863) ? (top2_7861 + 9.2) : ((top2_7861 + 12.0) + (5.0 * num(f201(4.0, o_7852)))));
(void)({ const Value t2845 = c2_7853; invoke(t2845, NM(132), SITE(1819), nullptr, uint32_t(0)); });
(void)({ const Value t2846 = c2_7853; ({ const Value t2847[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203(tip2_7870, y_7850, m3_7851))}; invoke(t2846, NM(139), SITE(1820), t2847, uint32_t(2)); }); });
(void)({ const Value t2848 = c2_7853; ({ const Value t2849[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203((tip2_7870 + 1.7), y_7850, m3_7851))}; invoke(t2848, NM(138), SITE(1821), t2849, uint32_t(2)); }); });
if (less(m3_7851, Value(1.2), 1)) {
{
(void)({ const Value t2850 = c2_7853; ({ const Value t2851[] = {f202(((w_7862 / 2.0) - 0.5), x_7849, m3_7851), Value(f203((tip2_7870 + 1.1), y_7850, m3_7851))}; invoke(t2850, NM(139), SITE(1822), t2851, uint32_t(2)); }); });
(void)({ const Value t2852 = c2_7853; ({ const Value t2853[] = {f202(((w_7862 / 2.0) + 0.5), x_7849, m3_7851), Value(f203((tip2_7870 + 1.1), y_7850, m3_7851))}; invoke(t2852, NM(138), SITE(1823), t2853, uint32_t(2)); }); });
}
}
(void)({ const Value t2854 = c2_7853; invoke(t2854, NM(136), SITE(1824), nullptr, uint32_t(0)); });
if (less(m3_7851, Value(1.0), 1)) {
{
(void)({ const Value t2855 = c2_7853; invoke(t2855, NM(132), SITE(1825), nullptr, uint32_t(0)); });
(void)({ const Value t2856 = c2_7853; ({ const Value t2857[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203((top2_7861 - 2.0), y_7850, m3_7851)), Value((1.1 * num(m3_7851))), Value(0.0), Value(G.TAU10_407)}; invoke(t2856, NM(146), SITE(1826), t2857, uint32_t(5)); }); });
(void)({ const Value t2859 = ({ const Value t2858[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_7858, undefined, t2858, uint32_t(1)); }); set(c2_7853, NM(49), t2859, SITE(1827)); t2859; });
(void)({ const Value t2860 = c2_7853; invoke(t2860, NM(134), SITE(1828), nullptr, uint32_t(0)); });
(void)({ const double t2861 = 0.7; set(c2_7853, NM(135), Value(t2861), SITE(1829)); t2861; });
(void)({ const Value t2862 = c2_7853; invoke(t2862, NM(136), SITE(1830), nullptr, uint32_t(0)); });
double t_7876 = ({ double t2863 = (num(get(get(K_7848, NM(92), SITE(1831)), NM(93), SITE(1832))) / 12.0); (t2863 * G.TAU10_407); }); double u_7877 = ({ Value t2864 = get(get(K_7848, NM(92), SITE(1833)), NM(93), SITE(1834)); (num(t2864) * G.TAU10_407); });
(void)({ const Value t2865 = c2_7853; invoke(t2865, NM(132), SITE(1835), nullptr, uint32_t(0)); });
(void)({ const Value t2866 = c2_7853; ({ const Value t2867[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203((top2_7861 - 2.0), y_7850, m3_7851))}; invoke(t2866, NM(139), SITE(1836), t2867, uint32_t(2)); }); });
(void)({ const Value t2868 = c2_7853; ({ const Value t2869[] = {({ Value t2870 = f202((w_7862 / 2.0), x_7849, m3_7851); add(t2870, Value(((std::sin(t_7876) * 0.6) * num(m3_7851)))); }), Value(({ double t2871 = f203((top2_7861 - 2.0), y_7850, m3_7851); (t2871 - ((std::cos(t_7876) * 0.6) * num(m3_7851))); }))}; invoke(t2868, NM(138), SITE(1837), t2869, uint32_t(2)); }); });
(void)({ const Value t2872 = c2_7853; ({ const Value t2873[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203((top2_7861 - 2.0), y_7850, m3_7851))}; invoke(t2872, NM(139), SITE(1838), t2873, uint32_t(2)); }); });
(void)({ const Value t2874 = c2_7853; ({ const Value t2875[] = {({ Value t2876 = f202((w_7862 / 2.0), x_7849, m3_7851); add(t2876, Value(((std::sin(u_7877) * 0.9) * num(m3_7851)))); }), Value(({ double t2877 = f203((top2_7861 - 2.0), y_7850, m3_7851); (t2877 - ((std::cos(u_7877) * 0.9) * num(m3_7851))); }))}; invoke(t2874, NM(138), SITE(1839), t2875, uint32_t(2)); }); });
(void)({ const Value t2878 = TX(106); set(c2_7853, NM(131), t2878, SITE(1840)); t2878; });
(void)({ const Value t2879 = c2_7853; invoke(t2879, NM(136), SITE(1841), nullptr, uint32_t(0)); });
(void)({ const Value t2880 = ink_7867; set(c2_7853, NM(131), t2880, SITE(1842)); t2880; });
(void)({ const Value t2885 = ({ const Value t2881[] = {({ const Value t2882[] = {({ const Value t2883 = L2_7856; ({ const Value t2884[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t2883, NM(229), SITE(1843), t2884, uint32_t(1)); }); }), get(L2_7856, NM(62), SITE(1844)), Value(0.3)}; call(mixc12_7855, undefined, t2882, uint32_t(3)); })}; call(css11_7854, undefined, t2881, uint32_t(1)); }); set(c2_7853, NM(49), t2885, SITE(1845)); t2885; });
(void)({ const Value t2886 = c2_7853; ({ const Value t2887[] = {f202(((w_7862 / 2.0) - 0.5), x_7849, m3_7851), Value(f203((top2_7861 - 4.0), y_7850, m3_7851)), m3_7851, Value((1.7 * num(m3_7851)))}; invoke(t2886, NM(235), SITE(1846), t2887, uint32_t(4)); }); });
(void)({ const Value t2888 = c2_7853; invoke(t2888, NM(132), SITE(1847), nullptr, uint32_t(0)); });
(void)({ const Value t2889 = c2_7853; ({ const Value t2890[] = {f202(((w_7862 / 2.0) - 0.7), x_7849, m3_7851), Value(f203(2.0, y_7850, m3_7851)), Value((1.4 * num(m3_7851))), Value((2.4 * num(m3_7851)))}; invoke(t2889, NM(227), SITE(1848), t2890, uint32_t(4)); }); });
(void)({ const Value t2891 = c2_7853; ({ const Value t2892[] = {f202((w_7862 / 2.0), x_7849, m3_7851), Value(f203(2.0, y_7850, m3_7851)), Value((0.7 * num(m3_7851))), Value(M_PI), Value(0.0)}; invoke(t2891, NM(146), SITE(1849), t2892, uint32_t(5)); }); });
(void)({ const Value t2894 = ({ const Value t2893[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_7858, undefined, t2893, uint32_t(1)); }); set(c2_7853, NM(49), t2894, SITE(1850)); t2894; });
(void)({ const Value t2895 = c2_7853; invoke(t2895, NM(134), SITE(1851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 16650
double f256(Value h4_8393, Value V3_8389, Value R3_8319) { 
return Jmax(900.0, ({ double t4228 = (1.5 * std::fabs((num(h4_8393) - num(V3_8389)))); (t4228 / ((num(get(R3_8319, NM(252), SITE(2723))) / 100.0) * 0.7)); }));
}
// function 16584
Value w319(const Call& c) { (void)c;     Value a2_8656 = c[0]; Value b_8657 = c[1]; 
return add(a2_8656, b_8657);
}
// function 16606
Value w331(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8686 = c[0]; 
return f310(q2_8686, TX(174), REG_8253);
}
// wires 17193
Value w392(const Call& c) { (void)c;   Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8868 = c[0]; 
Value c2_8869 = f353(s2_8868, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8870 = (num(s2_8868) - num(get(c2_8869, NM(324), SITE(3140))));
return ({ const Value t4786 = ({ const Value t4784 = get(c2_8869, NM(381), SITE(3141)); ({ const Value t4785[] = {Value(function(w393, "", 1, {Value(x_8870)}, 2))}; invoke(t4784, NM(326), SITE(3142), t4785, uint32_t(1)); }); }); truthy(t4786) ? t4786 : null; });
}
// gongs 22572
Value w573(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value disc_9746 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7310 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f495(t7310, 0.03, ({ const Value t7309[] = {TX(406)}; call(tint4_9742, undefined, t7309, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7312 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f495(t7312, 0.03, ({ const Value t7311[] = {TX(406)}; call(tint4_9742, undefined, t7311, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)f494(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7313[] = {TX(407)}; call(tint4_9742, undefined, t7313, uint32_t(1)); }), undefined, area5_9745);
{ double i_9801 = 0.0;
for (; (i_9801 < 4.0); (i_9801 = (i_9801 + 1.0))) {
(void)({ const Value t7315[] = {Value((0.2 + (i_9801 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7316[] = {TX(408)}; call(tint4_9742, undefined, t7316, uint32_t(1)); })}; call(disc_9746, undefined, t7315, uint32_t(4)); });
} }
return undefined;
}
// tint4 27428
Value f765(Value q2_11275, Value K_11252) { Globals& G = *now_; 
return ({ const Value t12239 = K_11252; ({ const Value t12240[] = {({ const Value t12241 = K_11252; ({ const Value t12242[] = {({ const Value t12243 = K_11252; ({ const Value t12244[] = {({ const Value t12245 = get(K_11252, NM(190), SITE(7878)); ({ const Value t12246[] = {({ const Value t12247[] = {q2_11275}; call(G.hx3_870, undefined, t12247, uint32_t(1)); })}; invoke(t12245, NM(229), SITE(7879), t12246, uint32_t(1)); }); }), get(get(K_11252, NM(190), SITE(7880)), NM(62), SITE(7881)), Value((0.25 * num(get(get(K_11252, NM(190), SITE(7882)), NM(179), SITE(7883)))))}; invoke(t12243, NM(189), SITE(7884), t12244, uint32_t(3)); }); }), ({ const Value t12248[] = {({ const Value t12249[] = {q2_11275}; call(G.hx3_870, undefined, t12249, uint32_t(1)); })}; call(G.lampOn_873, undefined, t12248, uint32_t(1)); }), Value((0.8 * num(get(get(K_11252, NM(190), SITE(7885)), NM(179), SITE(7886)))))}; invoke(t12241, NM(189), SITE(7887), t12242, uint32_t(3)); }); })}; invoke(t12239, NM(188), SITE(7888), t12240, uint32_t(1)); }); });
}
Value w765(const Call& c) { (void)c; const Value K_11252 = c.fn->held_()[0]; return Value(f765(c[0], K_11252)); }
// function 28036
Value w824(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0]; const Value o_11559 = c.fn->held_()[1];  Value i_11563 = c[0]; 
return ({ const Value t13127 = S37_11558; ({ const Value t13128[] = {TX(677), null, made(SHAPE(173), {Value(({ double t13129 = (num(get(o_11559, NM(0), SITE(8339))) - 1.7); (t13129 - (num(i_11563) * 0.8)); })), Value(({ double t13130 = (num(get(S37_11558, NM(74), SITE(8340))) - 0.1); (t13130 + (num(i_11563) * 0.3)); })), ({ const Value t13131 = S37_11558; ({ const Value t13132[] = {Value(0.48), Value(0.56)}; invoke(t13131, NM(86), SITE(8341), t13132, uint32_t(2)); }); })})}; invoke(t13127, NM(889), SITE(8342), t13128, uint32_t(3)); }); });
}
// stop 28640
Value w924(const Call& c) { (void)c;   const Value S37_11764 = c.fn->held_()[0];   
return Value(less(get(S37_11764, NM(93), SITE(9201)), Value(200.0), 1));
}
// function 28669
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11784 = c[0]; 
Value a2_11785 = ({ const Value t14457 = S37_11784; ({ const Value t14458[] = {TX(653), TX(35)}; invoke(t14457, NM(888), SITE(9244), t14458, uint32_t(2)); }); }); Value T4_11786 = ({ const Value t14459 = S37_11784; ({ const Value t14460[] = {listed({TX(1009)}), listed({TX(1010)}), listed({TX(1011)})}; invoke(t14459, NM(887), SITE(9245), t14460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14461 = a2_11785; ({ const Value t14462[] = {get(S37_11784, NM(0), SITE(9246)), get(S37_11784, NM(74), SITE(9247))}; invoke(t14461, NM(886), SITE(9248), t14462, uint32_t(2)); }); })});
Value c2_11787 = ({ const Value t14463 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14464[] = {Value(function(w935, "", 1, {S37_11784}, 2))}; invoke(t14463, NM(41), SITE(9249), t14464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14465 = a2_11785; ({ const Value t14466[] = {TX(166), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t14465, NM(890), SITE(9250), t14466, uint32_t(3)); }); })});
(void)({ const Value t14467 = S37_11784; ({ const Value t14468[] = {TX(1012), Value((-14.0)), element(c2_11787, 1.0)}; invoke(t14467, NM(870), SITE(9251), t14468, uint32_t(3)); }); });
Value l_11788 = ({ const Value t14469 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14470[] = {Value(function(w936, "", 1, {S37_11784, T4_11786}, 2))}; invoke(t14469, NM(41), SITE(9252), t14470, uint32_t(1)); }); });
(void)({ const double t14471 = 1.0; set(element(c2_11787, 2.0), NM(913), Value(t14471), SITE(9253)); t14471; });
(void)({ const double t14472 = 0.0; set(element(c2_11787, 2.0), NM(603), Value(t14472), SITE(9254)); t14472; });
(void)({ const Value t14473 = element(c2_11787, 2.0); const Value t14475 = get(t14473, NM(0), SITE(9255)); const Value t14476 = add(t14475, Value(0.9)); set(t14473, NM(0), t14476, SITE(9256)); t14476; });
(void)(co_await Each{({ const Value t14477 = S37_11784; ({ Arr* t14478 = array(2); t14478->push(({ const Value t14479 = a2_11785; ({ const Value t14480[] = {TX(907), Value(1.4)}; invoke(t14479, NM(890), SITE(9257), t14480, uint32_t(2)); }); })); spread(t14478, ({ const Value t14481 = l_11788; ({ const Value t14482[] = {Value(function(w937, "", 2, {S37_11784}, 2))}; invoke(t14481, NM(41), SITE(9258), t14482, uint32_t(1)); }); })); const Value t14478r = invoke(t14477, NM(232), SITE(9259), t14478->a, uint32_t(t14478->n)); keep(t14478); t14478r; }); })});
for (Walk t14483(l_11788); t14483.next();) { Value h4_11793 = t14483.now();
{
(void)(co_await Each{({ const Value t14484 = a2_11785; ({ const Value t14485[] = {Value((num(get(h4_11793, NM(0), SITE(9260))) - 0.4)), get(S37_11784, NM(74), SITE(9261)), made(SHAPE(179), {Value(true)})}; invoke(t14484, NM(886), SITE(9262), t14485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14486 = a2_11785; ({ const Value t14487[] = {TX(166), Value(0.8)}; invoke(t14486, NM(890), SITE(9263), t14487, uint32_t(2)); }); })});
if (truthy(({ const Value t14488 = S37_11784; ({ const Value t14489[] = {Value(0.6)}; invoke(t14488, NM(571), SITE(9264), t14489, uint32_t(1)); }); }))) {
{
(void)({ const Value t14490 = S37_11784; ({ const Value t14491[] = {TX(1012), Value((-16.0)), h4_11793}; invoke(t14490, NM(870), SITE(9265), t14491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14492 = h4_11793; ({ const Value t14493[] = {({ Value t14496 = get(h4_11793, NM(0), SITE(9266)); add(t14496, ({ const Value t14494 = S37_11784; ({ const Value t14495[] = {Value((-2.0)), Value(2.0)}; invoke(t14494, NM(86), SITE(9267), t14495, uint32_t(2)); }); })); }), get(h4_11793, NM(74), SITE(9268)), made(SHAPE(169), {Value(3.0)})}; invoke(t14492, NM(886), SITE(9269), t14493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14497 = a2_11785; ({ const Value t14498[] = {get(h4_11793, NM(0), SITE(9270)), get(S37_11784, NM(74), SITE(9271)), made(SHAPE(179), {Value(true)})}; invoke(t14497, NM(886), SITE(9272), t14498, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14499 = a2_11785; ({ const Value t14500[] = {TX(1013), Value(0.8)}; invoke(t14499, NM(890), SITE(9273), t14500, uint32_t(2)); }); })});
}
}
(void)({ const bool t14501 = true; set(h4_11793, NM(896), Value(t14501), SITE(9274)); t14501; });
}
}
(void)(co_await Each{({ const Value t14502 = a2_11785; ({ const Value t14503[] = {get(S37_11784, NM(0), SITE(9275)), get(S37_11784, NM(74), SITE(9276))}; invoke(t14502, NM(886), SITE(9277), t14503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14504 = a2_11785; ({ const Value t14505[] = {TX(663), Value(3.0)}; invoke(t14504, NM(890), SITE(9278), t14505, uint32_t(2)); }); })});
(void)({ const Value t14506 = c2_11787; ({ const Value t14507[] = {Value(function(w938, "", 1, {}, 2))}; invoke(t14506, NM(12), SITE(9279), t14507, uint32_t(1)); }); });
(void)({ const Value t14508 = TX(909); set(a2_11785, NM(10), t14508, SITE(9280)); t14508; });
(void)({ const Value t14510 = ({ const Value t14509 = TX(910); set(a2_11785, NM(433), t14509, SITE(9281)); t14509; }); set(a2_11785, NM(84), t14510, SITE(9282)); t14510; });
(void)(co_await Each{({ const Value t14511 = a2_11785; ({ const Value t14512[] = {Value((-1.0)), made(SHAPE(192), {Value(true)})}; invoke(t14511, NM(892), SITE(9283), t14512, uint32_t(2)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29293
Value w1039(const Call& c) { (void)c;     Value b_12004 = c[0]; 
return Value(({ const double t15925 = (-1.0); set(b_12004, NM(85), Value(t15925), SITE(10192)); t15925; }));
}
// function 29580
Value w1069(const Call& c) { (void)c;   const Value o_12083 = c.fn->held_()[0];   
return get(o_12083, NM(896), SITE(10624));
}
// function 29740
Value w1097(const Call& c) { (void)c;     Value a2_12137 = c[0]; 
return ({ const Value t16865 = a2_12137; ({ const Value t16866[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16865, NM(892), SITE(10862), t16866, uint32_t(2)); }); });
}
// function 30834
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12425 = c[0]; 
Value l_12426 = ({ const Value t19073 = listed({Value(0.0), Value(1.0)}); ({ const Value t19074[] = {Value(function(w1215, "", 1, {S37_12425}, 2))}; invoke(t19073, NM(41), SITE(12334), t19074, uint32_t(1)); }); }); Value b_12427 = ({ const Value t19075 = l_12426; ({ const Value t19076[] = {Value(function(w1216, "", 2, {S37_12425}, 2))}; invoke(t19075, NM(41), SITE(12335), t19076, uint32_t(1)); }); });
Box* on13_12428 = box(Value(true));
(void)({ const Value t19077 = S37_12425; ({ const Value t19078[] = {({ const Value t19079 = Value(function(w1217, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19079, undefined, nullptr, uint32_t(0)); })}; invoke(t19077, NM(283), SITE(12336), t19078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19080 = S37_12425; ({ Arr* t19081 = array(1); spread(t19081, ({ const Value t19082 = l_12426; ({ const Value t19083[] = {Value(function(w1219, "", 2, {S37_12425}, 2))}; invoke(t19082, NM(41), SITE(12337), t19083, uint32_t(1)); }); })); const Value t19081r = invoke(t19080, NM(232), SITE(12338), t19081->a, uint32_t(t19081->n)); keep(t19081); t19081r; }); })});
(void)(on13_12428->v = Value(false));
(void)(co_await Each{({ const Value t19084 = S37_12425; ({ const Value t19085[] = {({ const Value t19086 = element(l_12426, 0.0); ({ const Value t19087[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t19086, NM(890), SITE(12339), t19087, uint32_t(3)); }); }), ({ const Value t19088 = element(l_12426, 1.0); ({ const Value t19089[] = {TX(711), Value(6.0)}; invoke(t19088, NM(890), SITE(12340), t19089, uint32_t(2)); }); })}; invoke(t19084, NM(232), SITE(12341), t19085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19090 = S37_12425; ({ const Value t19091[] = {({ const Value t19092 = element(l_12426, 0.0); ({ const Value t19093[] = {TX(656), Value(9.0), made(SHAPE(92), {TX(1017)})}; invoke(t19092, NM(890), SITE(12342), t19093, uint32_t(3)); }); }), ({ const Value t19094 = element(l_12426, 1.0); ({ const Value t19095[] = {TX(1035), Value(9.0)}; invoke(t19094, NM(890), SITE(12343), t19095, uint32_t(2)); }); })}; invoke(t19090, NM(232), SITE(12344), t19091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19096[] = {S37_12425, element(l_12426, 0.0), element(l_12426, 1.0), Value(10.0)}; call(G.chat_5348, undefined, t19096, uint32_t(4)); })});
(void)(on13_12428->v = Value(true));
(void)({ const Value t19097 = S37_12425; ({ const Value t19098[] = {({ const Value t19099 = Value(function(w1220, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19099, undefined, nullptr, uint32_t(0)); })}; invoke(t19097, NM(283), SITE(12345), t19098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19100 = S37_12425; ({ Arr* t19101 = array(1); spread(t19101, ({ const Value t19102 = l_12426; ({ const Value t19103[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t19102, NM(41), SITE(12346), t19103, uint32_t(1)); }); })); const Value t19101r = invoke(t19100, NM(232), SITE(12347), t19101->a, uint32_t(t19101->n)); keep(t19101); t19101r; }); })});
(void)(on13_12428->v = Value(false));
(void)({ const Value t19104 = b_12427; ({ const Value t19105[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19104, NM(12), SITE(12348), t19105, uint32_t(1)); }); });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31047
Value w1235(const Call& c) { (void)c;     Value a2_12491 = c[0]; Value i_12492 = c[1]; 
(void)({ const double t19543 = 1.0; set(a2_12491, NM(85), Value(t19543), SITE(12657)); t19543; });
(void)({ const Value t19545 = ({ const Value t19544 = (equal(i_12492, Value(2.0)) ? TX(728) : TX(717)); set(a2_12491, NM(84), t19544, SITE(12658)); t19544; }); set(a2_12491, NM(433), t19545, SITE(12659)); t19545; });
return undefined;
}
// function 33056
Value w1339(const Call& c) { (void)c;     Value a2_12843 = c[0]; 
return ({ const Value t21658 = a2_12843; ({ const Value t21659[] = {TX(47), Value(5.0)}; invoke(t21658, NM(890), SITE(13990), t21659, uint32_t(2)); }); });
}
// function 33060
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12845 = c[0]; 
const Value t21663 = listOf(({ const Value t21662[] = {S37_12845, TX(660), Value(2.0), TX(35), Value(1.7)}; call(G.group4_949, undefined, t21662, uint32_t(5)); })); Value a2_12846 = element(t21663, 0.0); Value b_12847 = element(t21663, 1.0); Value c2_12848 = ({ const Value t21664 = S37_12845; ({ const Value t21665[] = {TX(653), TX(35)}; invoke(t21664, NM(888), SITE(13992), t21665, uint32_t(2)); }); }); Value g_12849 = ({ const Value t21666 = S37_12845; ({ const Value t21667[] = {TX(1308), Value((num(get(a2_12846, NM(0), SITE(13993))) - 0.85)), get(S37_12845, NM(74), SITE(13994)), made(SHAPE(235), {Value(0.5)})}; invoke(t21666, NM(895), SITE(13995), t21667, uint32_t(4)); }); });
(void)({ const Value t21671 = ({ const Value t21670 = ({ const Value t21669 = ({ const Value t21668 = TX(900); set(b_12847, NM(84), t21668, SITE(13996)); t21668; }); set(a2_12846, NM(84), t21669, SITE(13997)); t21669; }); set(b_12847, NM(433), t21670, SITE(13998)); t21670; }); set(a2_12846, NM(433), t21671, SITE(13999)); t21671; });
(void)({ const Value t21672 = c2_12848; const Value t21674 = get(t21672, NM(0), SITE(14000)); const double t21675 = (num(t21674) - 5.0); set(t21672, NM(0), Value(t21675), SITE(14001)); t21675; });
Value tie_12850 = ({ const Value t21676 = S37_12845; ({ const Value t21677[] = {({ const Value t21678 = Value(function(w1342, "", 0, {g_12849, a2_12846, b_12847}, 0)); call(t21678, undefined, nullptr, uint32_t(0)); })}; invoke(t21676, NM(283), SITE(14002), t21677, uint32_t(1)); }); });
(void)({ tie_12850; undefined; });
(void)(co_await Each{({ const Value t21679 = S37_12845; ({ const Value t21680[] = {({ const Value t21681 = a2_12846; ({ const Value t21682[] = {add(get(S37_12845, NM(0), SITE(14003)), Value(0.85)), get(S37_12845, NM(74), SITE(14004)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21681, NM(886), SITE(14005), t21682, uint32_t(3)); }); }), ({ const Value t21683 = b_12847; ({ const Value t21684[] = {Value((num(get(S37_12845, NM(0), SITE(14006))) - 0.85)), get(S37_12845, NM(74), SITE(14007)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21683, NM(886), SITE(14008), t21684, uint32_t(3)); }); })}; invoke(t21679, NM(232), SITE(14009), t21680, uint32_t(2)); }); })});
(void)({ const double t21685 = 0.02; set(g_12849, NM(603), Value(t21685), SITE(14010)); t21685; });
(void)({ const double t21687 = ({ const double t21686 = 0.0; set(b_12847, NM(433), Value(t21686), SITE(14011)); t21686; }); set(a2_12846, NM(433), Value(t21687), SITE(14012)); t21687; });
(void)(co_await Each{({ const Value t21688 = S37_12845; ({ const Value t21689[] = {({ const Value t21690 = a2_12846; ({ const Value t21691[] = {TX(1035), Value(3.0)}; invoke(t21690, NM(890), SITE(14013), t21691, uint32_t(2)); }); }), ({ const Value t21692 = b_12847; ({ const Value t21693[] = {TX(663), Value(3.0)}; invoke(t21692, NM(890), SITE(14014), t21693, uint32_t(2)); }); })}; invoke(t21688, NM(232), SITE(14015), t21689, uint32_t(2)); }); })});
(void)({ const Value t21694 = S37_12845; ({ const Value t21695[] = {({ const Value t21696 = c2_12848; ({ const Value t21697[] = {Value((num(get(S37_12845, NM(0), SITE(14016))) - 2.4)), get(S37_12845, NM(74), SITE(14017)), G.slow2_948}; invoke(t21696, NM(886), SITE(14018), t21697, uint32_t(3)); }); })}; invoke(t21694, NM(283), SITE(14019), t21695, uint32_t(1)); }); });
(void)({ const double t21698 = 1.0; set(g_12849, NM(180), Value(t21698), SITE(14020)); t21698; });
(void)({ const Value t21699 = S37_12845; ({ const Value t21700[] = {TX(1111), Value((-20.0)), g_12849}; invoke(t21699, NM(870), SITE(14021), t21700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21701 = S37_12845; ({ const Value t21702[] = {({ const Value t21703 = a2_12846; ({ const Value t21704[] = {TX(771), Value(1.6)}; invoke(t21703, NM(890), SITE(14022), t21704, uint32_t(2)); }); }), ({ const Value t21705 = b_12847; ({ const Value t21706[] = {TX(771), Value(1.6)}; invoke(t21705, NM(890), SITE(14023), t21706, uint32_t(2)); }); })}; invoke(t21701, NM(232), SITE(14024), t21702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21707 = c2_12848; ({ const Value t21708[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21707, NM(890), SITE(14025), t21708, uint32_t(3)); }); })});
(void)({ const double t21709 = 0.0; set(g_12849, NM(180), Value(t21709), SITE(14026)); t21709; });
(void)({ const double t21710 = 0.5; set(g_12849, NM(603), Value(t21710), SITE(14027)); t21710; });
(void)({ const Value t21712 = ({ const Value t21711 = TX(900); set(b_12847, NM(433), t21711, SITE(14028)); t21711; }); set(a2_12846, NM(433), t21712, SITE(14029)); t21712; });
(void)(co_await Each{({ const Value t21713 = S37_12845; ({ const Value t21714[] = {({ const Value t21715 = a2_12846; ({ const Value t21716[] = {add(element(get(S37_12845, NM(288), SITE(14030)), 1.0), Value(4.0)), get(S37_12845, NM(74), SITE(14031)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21715, NM(886), SITE(14032), t21716, uint32_t(3)); }); }), ({ const Value t21717 = b_12847; ({ const Value t21718[] = {add(element(get(S37_12845, NM(288), SITE(14033)), 1.0), Value(2.3)), get(S37_12845, NM(74), SITE(14034)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21717, NM(886), SITE(14035), t21718, uint32_t(3)); }); }), ({ const Value t21719 = Value(function(w1343, "", 0, {S37_12845, c2_12848}, 0)); call(t21719, undefined, nullptr, uint32_t(0)); })}; invoke(t21713, NM(232), SITE(14036), t21714, uint32_t(3)); }); })});
(void)({ const bool t21722 = ({ const bool t21721 = ({ const bool t21720 = true; set(b_12847, NM(896), Value(t21720), SITE(14037)); t21720; }); set(a2_12846, NM(896), Value(t21721), SITE(14038)); t21721; }); set(g_12849, NM(896), Value(t21722), SITE(14039)); t21722; });
(void)(co_await Each{({ const Value t21723 = c2_12848; ({ const Value t21724[] = {Value(1.0), G.slow2_948}; invoke(t21723, NM(892), SITE(14040), t21724, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 35955
Value f1429(double T4_13265, Value q2_13193, Value c2_13187, double swing3_13214, Value run9_13201, bool moving_13200, Value o_13192) { 
if (truthy(get(q2_13193, NM(970), SITE(15022)))) {
{
const Value t22980 = listOf(get(q2_13193, NM(970), SITE(15023))); Value a2_13271 = element(t22980, 0.0); Value b_13272 = element(t22980, 1.0);
(void)({ const Value t22981 = c2_13187; invoke(t22981, NM(132), SITE(15024), nullptr, uint32_t(0)); });
(void)({ const Value t22982 = c2_13187; ({ const Value t22983[] = {a2_13271, b_13272}; invoke(t22982, NM(139), SITE(15025), t22983, uint32_t(2)); }); });
(void)({ const Value t22984 = c2_13187; ({ const Value t22985[] = {Value((num(a2_13271) - 0.1)), add(b_13272, Value(0.22)), Value((num(a2_13271) - 0.24)), add(b_13272, Value(0.1))}; invoke(t22984, NM(322), SITE(15026), t22985, uint32_t(4)); }); });
(void)({ const Value t22986 = c2_13187; ({ const Value t22987[] = {Value(((num(a2_13271) - 0.32) - (0.02 * swing3_13214))), Value((num(b_13272) - 0.32))}; invoke(t22986, NM(138), SITE(15027), t22987, uint32_t(2)); }); });
(void)({ const double t22988 = (0.045 + T4_13265); set(c2_13187, NM(135), Value(t22988), SITE(15028)); t22988; });
(void)({ const Value t22989 = c2_13187; invoke(t22989, NM(136), SITE(15029), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13193, NM(93), SITE(15030)))) {
return undefined;
}
const Value t22990 = listOf(get(q2_13193, NM(93), SITE(15031))); Value X_13266 = element(t22990, 0.0); Value Y_13267 = element(t22990, 1.0); Value dx_13268 = element(t22990, 2.0); Value dy_13269 = element(t22990, 3.0); Value t_13270 = element(t22990, 4.0);
(void)({ const Value t22991 = c2_13187; invoke(t22991, NM(132), SITE(15032), nullptr, uint32_t(0)); });
(void)({ const Value t22992 = c2_13187; ({ const Value t22993[] = {X_13266, Y_13267}; invoke(t22992, NM(139), SITE(15033), t22993, uint32_t(2)); }); });
if (truthy(({ const Value t22995 = get(q2_13193, NM(603), SITE(15034)); !truthy(t22995) ? t22995 : ({ const Value t22994 = run9_13201; truthy(t22994) ? t22994 : Value((moving_13200 && !equal(get(o_13192, NM(971), SITE(15035)), Value(false)))); }); }))) {
{
(void)({ const Value t22996 = c2_13187; ({ const Value t22997[] = {add(X_13266, Value((num(element(get(q2_13193, NM(603), SITE(15036)), 0.0)) * 0.6))), add(Y_13267, Value((num(element(get(q2_13193, NM(603), SITE(15037)), 1.0)) * 0.8)))}; invoke(t22996, NM(138), SITE(15038), t22997, uint32_t(2)); }); });
(void)({ const Value t22998 = c2_13187; ({ const Value t22999[] = {add(X_13266, element(get(q2_13193, NM(603), SITE(15039)), 0.0)), add(Y_13267, element(get(q2_13193, NM(603), SITE(15040)), 1.0))}; invoke(t22998, NM(138), SITE(15041), t22999, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13201)) {
(void)({ const Value t23000 = c2_13187; ({ const Value t23001[] = {Value((num(X_13266) - (0.2 * num(get(q2_13193, NM(401), SITE(15042)))))), add(Y_13267, Value(0.06)), Value((num(X_13266) - (0.42 * num(get(q2_13193, NM(401), SITE(15043)))))), Value((num(Y_13267) - (0.14 * num(get(q2_13193, NM(401), SITE(15044))))))}; invoke(t23000, NM(322), SITE(15045), t23001, uint32_t(4)); }); });
} else {
(void)({ const Value t23002 = c2_13187; ({ const Value t23003[] = {add(X_13266, Value((num(dx_13268) * 1.2))), add(Y_13267, Value((num(dy_13269) * 0.4))), add(add(X_13266, dx_13268), Value(((swing3_13214 * 0.16) * std::fabs(num(dy_13269))))), add(Y_13267, dy_13269)}; invoke(t23002, NM(322), SITE(15046), t23003, uint32_t(4)); }); });
}
}
(void)({ const Value t23004 = add(t_13270, Value(T4_13265)); set(c2_13187, NM(135), t23004, SITE(15047)); t23004; });
(void)({ const Value t23005 = c2_13187; invoke(t23005, NM(136), SITE(15048), nullptr, uint32_t(0)); });
return undefined;
}
// tube 37693
Value f1473(Value q2_13652, Value d_13653, double s2_13654, Value slab2_13655, double dim6_13656) { Globals& G = *now_; if (missing(slab2_13655)) slab2_13655 = Value(1.0); if (missing(dim6_13656)) dim6_13656 = 1.0; 
Value m3_13657 = ({ const Value t23817 = G.kept3_1052; ({ const Value t23818[] = {q2_13652}; invoke(t23817, NM(147), SITE(15638), t23818, uint32_t(1)); }); });
if (({ Value t23819 = m3_13657; !equal(t23819, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t23820 = G.kept3_1052; ({ const Value t23821[] = {q2_13652}; invoke(t23820, NM(471), SITE(15639), t23821, uint32_t(1)); }); });
(void)({ const Value t23822 = G.kept3_1052; ({ const Value t23823[] = {q2_13652, m3_13657}; invoke(t23822, NM(150), SITE(15640), t23823, uint32_t(2)); }); });
return m3_13657;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double x02_13658 = (num(element(get(d_13653, NM(478), SITE(15641)), 0.0)) - 45.0); double high4_13659 = ({ double t23826 = ({ Value t23825 = ({ const Value t23824 = get(d_13653, NM(969), SITE(15642)); truthy(t23824) ? t23824 : Value(0.0); }); Jmax(num(t23825), num(get(d_13653, NM(401), SITE(15643)))); }); (t23826 + (truthy(get(d_13653, NM(735), SITE(15644))) ? 160.0 : 25.0)); }); double W6_13660 = std::ceil((((num(element(get(d_13653, NM(478), SITE(15645)), 1.0)) - x02_13658) + 45.0) * s2_13654)); double H5_13661 = std::ceil(((high4_13659 + 25.0) * s2_13654)); Value c2_13662 = ({ const Value t23827 = global(NM(30), SITE(15646)); ({ const Value t23828[] = {TX(303)}; invoke(t23827, NM(591), SITE(15647), t23828, uint32_t(1)); }); });
(void)({ const double t23829 = W6_13660; set(c2_13662, NM(51), Value(t23829), SITE(15648)); t23829; });
(void)({ const double t23830 = H5_13661; set(c2_13662, NM(338), Value(t23830), SITE(15649)); t23830; });
Value x_13663 = ({ const Value t23831 = c2_13662; ({ const Value t23832[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23831, NM(592), SITE(15650), t23832, uint32_t(2)); }); });
(void)({ const Value t23833 = x_13663; ({ const Value t23834[] = {Value(s2_13654), Value(0.0), Value(0.0), Value((-s2_13654)), Value(((-x02_13658) * s2_13654)), Value((high4_13659 * s2_13654))}; invoke(t23833, NM(1008), SITE(15651), t23834, uint32_t(6)); }); });
(void)({ const Value t23835 = TX(1341); set(x_13663, NM(49), t23835, SITE(15652)); t23835; });
(void)({ const Value t23836 = x_13663; ({ const Value t23837[] = {q2_13652}; invoke(t23836, NM(134), SITE(15653), t23837, uint32_t(1)); }); });
Value M6_13664 = get(({ const Value t23838 = x_13663; ({ const Value t23839[] = {Value(0.0), Value(0.0), Value(W6_13660), Value(H5_13661)}; invoke(t23838, NM(1009), SITE(15654), t23839, uint32_t(4)); }); }), NM(594), SITE(15655));
double a2_13665 = W6_13660; double b_13666 = 0.0; double t_13667 = H5_13661; double e_13668 = 0.0;
{ double y_13680 = 0.0;
for (; (y_13680 < H5_13661); (y_13680 = (y_13680 + 1.0))) {
{ double z_13681 = 0.0;
for (; (z_13681 < W6_13660); (z_13681 = (z_13681 + 1.0))) {
if (less(element(M6_13664, ((({ double t23842 = (y_13680 * W6_13660); (t23842 + z_13681); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t23843 = z_13681; (t23843 < a2_13665); })) {
(void)(a2_13665 = z_13681);
}
if (({ double t23844 = z_13681; (t23844 > b_13666); })) {
(void)(b_13666 = z_13681);
}
if (({ double t23845 = y_13680; (t23845 < t_13667); })) {
(void)(t_13667 = y_13680);
}
(void)(e_13668 = y_13680);
}
}
} }
} }
if ((({ double t23846 = b_13666; (t23846 <= a2_13665); }) || ({ double t23847 = e_13668; (t23847 <= t_13667); }))) {
{
(void)({ const Value t23848 = G.kept3_1052; ({ const Value t23849[] = {q2_13652, null}; invoke(t23848, NM(150), SITE(15656), t23849, uint32_t(2)); }); });
return null;
}
}
double w_13669 = (({ double t23850 = b_13666; (t23850 - a2_13665); }) + 1.0); double h4_13670 = (({ double t23851 = e_13668; (t23851 - t_13667); }) + 1.0); Value F6_13671 = ({ const Value t23852[] = {Value((w_13669 * h4_13670))}; construct(global(NM(485), SITE(15657)), t23852, uint32_t(1)); }); Value G14_13672 = ({ const Value t23853[] = {Value((w_13669 * h4_13670))}; construct(global(NM(485), SITE(15658)), t23853, uint32_t(1)); }); Value row7_13673 = ({ const Value t23854[] = {Value(w_13669)}; construct(global(NM(485), SITE(15659)), t23854, uint32_t(1)); }); double n3_13674 = Jmax(1.0, Jround((1.2 * s2_13654)));
{ double z_13682 = 0.0;
for (; (z_13682 < w_13669); (z_13682 = (z_13682 + 1.0))) {
{ double y_13683 = 0.0;
for (; (y_13683 < h4_13670); (y_13683 = (y_13683 + 1.0))) {
{
if (less(element(M6_13664, ((({ double t23859 = ({ double t23858 = (({ double t23857 = y_13683; (t23857 + t_13667); }) * W6_13660); (t23858 + z_13682); }); (t23859 + a2_13665); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_13684 = y_13683;
while (((k_13684 < h4_13670) && less(element(M6_13664, ((({ double t23862 = ({ double t23861 = (({ double t23860 = k_13684; (t23860 + t_13667); }) * W6_13660); (t23861 + z_13682); }); (t23862 + a2_13665); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_13684 = (k_13684 + 1.0));
}
double l_13685 = ({ double t23863 = k_13684; (t23863 - y_13683); }); Value one7_13686 = ({ const Value t23864[] = {Value(((l_13685 / s2_13654) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp6_1045, undefined, t23864, uint32_t(3)); });
{ double j_13687 = y_13683;
for (; ({ double t23866 = j_13687; (t23866 < k_13684); }); (j_13687 = (j_13687 + 1.0))) {
{
double u_13688 = (1.0 - ((2.0 * (({ double t23867 = j_13687; (t23867 - y_13683); }) + 0.5)) / l_13685));
(void)({ double t23871 = ({ double t23869 = (j_13687 * w_13669); (t23869 + z_13682); }); ({ const double t23870 = ({ double t23868 = ((num(one7_13686) * ((u_13688 > 0.0) ? 82.0 : 74.0)) * Jsign(u_13688)); (t23868 * Jpow(std::fabs(u_13688), (1.15 * num(slab2_13655)))); }); put(F6_13671, Value(t23871), Value(t23870)); t23870; }); });
(void)({ const double t23873 = 1.0; put(G14_13672, Value(({ double t23872 = (j_13687 * w_13669); (t23872 + z_13682); })), Value(t23873)); t23873; });
}
} }
(void)(y_13683 = k_13684);
}
} }
} }
{ double y_13689 = 0.0;
for (; (y_13689 < h4_13670); (y_13689 = (y_13689 + 1.0))) {
{
Value f3_13690 = ({ const Value t23875 = F6_13671; ({ const Value t23876[] = {Value((y_13689 * w_13669)), Value(((y_13689 * w_13669) + w_13669))}; invoke(t23875, NM(250), SITE(15660), t23876, uint32_t(2)); }); }); Value g_13691 = ({ const Value t23877 = G14_13672; ({ const Value t23878[] = {Value((y_13689 * w_13669)), Value(((y_13689 * w_13669) + w_13669))}; invoke(t23877, NM(250), SITE(15661), t23878, uint32_t(2)); }); });
(void)({ const Value t23879 = row7_13673; ({ const Value t23880[] = {f3_13690}; invoke(t23879, NM(150), SITE(15662), t23880, uint32_t(1)); }); });
(void)({ const Value t23881[] = {row7_13673, Value(w_13669), Value((2.0 * n3_13674))}; call(G.blur_1051, undefined, t23881, uint32_t(3)); });
(void)({ const Value t23882 = f3_13690; ({ const Value t23883[] = {row7_13673}; invoke(t23882, NM(150), SITE(15663), t23883, uint32_t(1)); }); });
(void)({ const Value t23884 = row7_13673; ({ const Value t23885[] = {g_13691}; invoke(t23884, NM(150), SITE(15664), t23885, uint32_t(1)); }); });
(void)({ const Value t23886[] = {row7_13673, Value(w_13669), Value((2.0 * n3_13674))}; call(G.blur_1051, undefined, t23886, uint32_t(3)); });
{ double z_13692 = 0.0;
for (; (z_13692 < w_13669); (z_13692 = (z_13692 + 1.0))) {
(void)({ double t23890 = z_13692; ({ const double t23889 = (less(element(row7_13673, z_13692), Value(0.02), 1) ? ({ Value t23888 = element(f3_13690, z_13692); (num(t23888) / num(element(row7_13673, z_13692))); }) : 0.0); put(f3_13690, Value(t23890), Value(t23889)); t23889; }); });
} }
}
} }
Value light4_13675 = ({ const Value t23891[] = {Value(w_13669), Value(h4_13670)}; construct(global(NM(1002), SITE(15665)), t23891, uint32_t(2)); }); Value shade8_13676 = ({ const Value t23892[] = {Value(w_13669), Value(h4_13670)}; construct(global(NM(1002), SITE(15666)), t23892, uint32_t(2)); }); Value L2_13677 = get(light4_13675, NM(594), SITE(15667)); Value D9_13678 = get(shade8_13676, NM(594), SITE(15668));
{ double y_13693 = 0.0;
for (; (y_13693 < h4_13670); (y_13693 = (y_13693 + 1.0))) {
{ double z_13694 = 0.0;
for (; (z_13694 < w_13669); (z_13694 = (z_13694 + 1.0))) {
{
Value A3_13695 = element(M6_13664, ((({ double t23897 = ({ double t23896 = (({ double t23895 = y_13693; (t23895 + t_13667); }) * W6_13660); (t23896 + z_13694); }); (t23897 + a2_13665); }) * 4.0) + 3.0)); double k_13696 = (({ double t23898 = (y_13693 * w_13669); (t23898 + z_13694); }) * 4.0);
if (!truthy(A3_13695)) {
continue;
}
const Value t23901 = listOf(({ const Value t23899[] = {element(F6_13671, ({ double t23900 = (y_13693 * w_13669); (t23900 + z_13694); })), Value(dim6_13656)}; call(G.lamp2_1058, undefined, t23899, uint32_t(2)); })); Value p_13697 = element(t23901, 0.0); Value q3_13698 = element(t23901, 1.0);
(void)({ const double t23904 = ({ const double t23903 = ({ const double t23902 = 255.0; put(L2_13677, Value((k_13696 + 2.0)), Value(t23902)); t23902; }); put(L2_13677, Value((k_13696 + 1.0)), Value(t23903)); t23903; }); put(L2_13677, Value(k_13696), Value(t23904)); t23904; });
(void)({ const double t23905 = (num(A3_13695) * num(p_13697)); put(L2_13677, Value((k_13696 + 3.0)), Value(t23905)); t23905; });
(void)({ const double t23906 = 3.0; put(D9_13678, Value(k_13696), Value(t23906)); t23906; });
(void)({ const double t23907 = 5.0; put(D9_13678, Value((k_13696 + 1.0)), Value(t23907)); t23907; });
(void)({ const double t23908 = 8.0; put(D9_13678, Value((k_13696 + 2.0)), Value(t23908)); t23908; });
(void)({ const double t23909 = (num(A3_13695) * num(q3_13698)); put(D9_13678, Value((k_13696 + 3.0)), Value(t23909)); t23909; });
}
} }
} }

(void)(m3_13657 = made(SHAPE(280), {f1474(light4_13675, w_13669, h4_13670), f1474(shade8_13676, w_13669, h4_13670), Value((x02_13658 + (a2_13665 / s2_13654))), Value((high4_13659 - (t_13667 / s2_13654))), Value((w_13669 / s2_13654)), Value((h4_13670 / s2_13654)), Value(1.0)}));
(void)({ const Value t23910 = G.kept3_1052; ({ const Value t23911[] = {q2_13652, m3_13657}; invoke(t23910, NM(150), SITE(15669), t23911, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return m3_13657;
}
// function 40759
Value w1503(const Call& c) { (void)c;     Value q2_13931 = c[0]; 
return get(q2_13931, NM(99), SITE(16086));
}
// wheel5 42127
Value f1607(Value w_14565, Value n3_14566, Value o_14260, Value ctx_14255, Value roll4_14282, Value dir_14264, Value p_14263, Value lv_14268, double W6_14280, double u_14281, Value base9_14283, Value P14_14272, Value rubber_14295, Value ink_14274, Value tone3_14273, double fin2_14270, Value a2_14261, bool bare6_14271, bool tiny_14279) { Globals& G = *now_; 
if (truthy(({ const bool t26250 = (less(n3_14566, Value(0.0), 1) && equal(n3_14566, get(o_14260, NM(1091), SITE(17415)))); t26250 ? Value(t26250) : ({ Value t26247; t26247 = ({ const Value t26248 = get(o_14260, NM(820), SITE(17416)); if (t26248.none()) goto L26246; ({ const Value t26249[] = {n3_14566}; invoke(t26248, NM(241), SITE(17417), t26249, uint32_t(1)); }); }); L26246: t26247; }); }))) {
return undefined;
}
bool burst_14567 = equal(n3_14566, get(o_14260, NM(605), SITE(17418))); double low9_14568 = (burst_14567 ? (Jmax(0.0, (({ Value t26251 = get(w_14565, NM(97), SITE(17419)); (num(t26251) - num(get(w_14565, NM(182), SITE(17420)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26252 = ctx_14255; invoke(t26252, NM(54), SITE(17421), nullptr, uint32_t(0)); });
(void)({ const Value t26253 = ctx_14255; ({ const Value t26254[] = {Value((num(get(w_14565, NM(0), SITE(17422))) * 100.0)), Value(((num(get(w_14565, NM(97), SITE(17423))) * 100.0) - low9_14568))}; invoke(t26253, NM(153), SITE(17424), t26254, uint32_t(2)); }); });
double R3_14569 = (num(get(w_14565, NM(97), SITE(17425))) * 100.0); double r_14570 = (num(get(w_14565, NM(182), SITE(17426))) * 100.0);
(void)({ const Value t26255 = ctx_14255; invoke(t26255, NM(132), SITE(17427), nullptr, uint32_t(0)); });
if (burst_14567) {
{
double N8_14581 = 26.0; double q2_14582 = (num((truthy(n3_14566) ? ({ const Value t26256 = get(o_14260, NM(1092), SITE(17428)); !t26256.none() ? t26256 : roll4_14282; }) : roll4_14282)) * num(dir_14264)); double floor9_14583 = (low9_14568 - R3_14569);
{ double m3_14587 = 0.0;
for (; (m3_14587 < N8_14581); (m3_14587 = (m3_14587 + 1.0))) {
{
double e_14588 = ((-q2_14582) + (({ double t26258 = m3_14587; (t26258 * G.TAU21_1091); }) / N8_14581)); double l2_14589 = (r_14570 + ((R3_14569 - r_14570) * ((Jmod(m3_14587, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1608(m3_14587))))));
(void)({ const Value t26259 = ctx_14255; ({ const Value t26260[] = {Value((std::cos(e_14588) * l2_14589)), Value(Jmax(floor9_14583, (std::sin(e_14588) * l2_14589)))}; invoke(t26259, NM(138), SITE(17429), t26260, uint32_t(2)); }); });
}
} }
(void)({ const Value t26261 = ctx_14255; invoke(t26261, NM(137), SITE(17430), nullptr, uint32_t(0)); });
(void)({ const Value t26262 = ctx_14255; ({ const Value t26263[] = {Value(((-r_14570) * 1.02)), Value(floor9_14583)}; invoke(t26262, NM(139), SITE(17431), t26263, uint32_t(2)); }); });
(void)({ const Value t26264 = ctx_14255; ({ const Value t26265[] = {Value(((-r_14570) * 1.06)), Value((floor9_14583 + 5.5)), Value(((-r_14570) * 0.7)), Value((floor9_14583 + 6.0))}; invoke(t26264, NM(322), SITE(17432), t26265, uint32_t(4)); }); });
(void)({ const Value t26266 = ctx_14255; ({ const Value t26267[] = {Value((r_14570 * 0.7)), Value((floor9_14583 + 6.0))}; invoke(t26266, NM(138), SITE(17433), t26267, uint32_t(2)); }); });
(void)({ const Value t26268 = ctx_14255; ({ const Value t26269[] = {Value((r_14570 * 1.06)), Value((floor9_14583 + 5.5)), Value((r_14570 * 1.02)), Value(floor9_14583)}; invoke(t26268, NM(322), SITE(17434), t26269, uint32_t(4)); }); });
(void)({ const Value t26270 = ctx_14255; invoke(t26270, NM(137), SITE(17435), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26272 = ({ const Value t26271 = get(element(get(p_14263, NM(1055), SITE(17436)), n3_14566), NM(1041), SITE(17437)); !truthy(t26271) ? t26271 : Value(equal(get(w_14565, NM(9), SITE(17438)), TX(1545))); }); !truthy(t26272) ? t26272 : lv_14268; }))) {
{
(void)({ const Value t26273 = ctx_14255; invoke(t26273, NM(54), SITE(17439), nullptr, uint32_t(0)); });
(void)({ const Value t26274 = ctx_14255; ({ const Value t26275[] = {Value(((-num(roll4_14282)) * num(dir_14264)))}; invoke(t26274, NM(526), SITE(17440), t26275, uint32_t(1)); }); });
(void)({ const Value t26276[] = {ctx_14255, Value(R3_14569)}; call(G.knobs_1117, undefined, t26276, uint32_t(2)); });
(void)({ const Value t26277 = ctx_14255; invoke(t26277, NM(61), SITE(17441), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26278 = ctx_14255; ({ const Value t26279[] = {Value(0.0), Value(0.0), Value(Jmax(r_14570, (R3_14569 - ((W6_14280 / u_14281) / 2.0)))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26278, NM(146), SITE(17442), t26279, uint32_t(5)); }); });
}
}
Value see3_14571 = get(element(get(p_14263, NM(1055), SITE(17443)), n3_14566), NM(1041), SITE(17444));
if (truthy(see3_14571)) {
{
(void)({ const Value t26280 = ctx_14255; ({ const Value t26281[] = {Value((r_14570 - 0.4)), Value(0.0)}; invoke(t26280, NM(139), SITE(17445), t26281, uint32_t(2)); }); });
(void)({ const Value t26282 = ctx_14255; ({ const Value t26283[] = {Value(0.0), Value(0.0), Value((r_14570 - 0.4)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26282, NM(146), SITE(17446), t26283, uint32_t(5)); }); });
}
}
(void)({ const Value t26284 = G.TYRE_1095; set(ctx_14255, NM(49), t26284, SITE(17447)); t26284; });
(void)({ const Value t26285 = base9_14283; set(ctx_14255, NM(151), t26285, SITE(17448)); t26285; });
(void)({ const Value t26286 = ctx_14255; ({ const Value t26287[] = {(truthy(see3_14571) ? TX(194) : TX(1546))}; invoke(t26286, NM(134), SITE(17449), t26287, uint32_t(1)); }); });
(void)({ const Value t26289 = (truthy(P14_14272) ? ({ const Value t26288[] = {Value(R3_14569)}; call(rubber_14295, undefined, t26288, uint32_t(1)); }) : ink_14274); set(ctx_14255, NM(131), t26289, SITE(17450)); t26289; });
(void)f1560(Value((W6_14280 * 0.85)), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26290 = ctx_14255; invoke(t26290, NM(136), SITE(17451), nullptr, uint32_t(0)); });
(void)({ const Value t26293 = (truthy(P14_14272) ? ({ const Value t26291[] = {({ const Value t26292[] = {get(P14_14272, NM(182), SITE(17452)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26292, uint32_t(3)); })}; call(tone3_14273, undefined, t26291, uint32_t(1)); }) : ink_14274); set(ctx_14255, NM(131), t26293, SITE(17453)); t26293; });
if (truthy(({ const Value t26296 = ({ const Value t26295 = ({ const Value t26294 = P14_14272; !truthy(t26294) ? t26294 : lv_14268; }); !truthy(t26295) ? t26295 : Value(!burst_14567); }); !truthy(t26296) ? t26296 : Value(((R3_14569 - r_14570) > 2.0)); }))) {
{
Value g_14590 = ({ const Value t26297 = ctx_14255; ({ const Value t26298[] = {Value(0.0), Value(0.0), Value(r_14570), Value(0.0), Value(0.0), Value(R3_14569)}; invoke(t26297, NM(236), SITE(17454), t26298, uint32_t(6)); }); });
for (Walk t26299(listed({listed({Value(0.0), TX(1547)}), listed({Value(0.12), TX(1519)}), listed({Value(0.42), TX(1548)}), listed({Value(0.66), TX(220)}), listed({Value(0.8), TX(230)}), listed({Value(0.9), TX(1549)}), listed({Value(1.0), TX(1510)})})); t26299.next();) { const Value t26300 = listOf(t26299.now()); Value t_14591 = element(t26300, 0.0); Value h4_14592 = element(t26300, 1.0);
(void)({ const Value t26301 = g_14590; ({ const Value t26302[] = {t_14591, ({ const Value t26303[] = {h4_14592}; call(tone3_14273, undefined, t26303, uint32_t(1)); })}; invoke(t26301, NM(226), SITE(17455), t26302, uint32_t(2)); }); });
}
(void)({ const Value t26304 = ctx_14255; invoke(t26304, NM(132), SITE(17456), nullptr, uint32_t(0)); });
(void)({ const Value t26305 = ctx_14255; ({ const Value t26306[] = {Value(0.0), Value(0.0), Value((R3_14569 - 0.4)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26305, NM(146), SITE(17457), t26306, uint32_t(5)); }); });
(void)({ const Value t26307 = ctx_14255; ({ const Value t26308[] = {Value(r_14570), Value(0.0)}; invoke(t26307, NM(139), SITE(17458), t26308, uint32_t(2)); }); });
(void)({ const Value t26309 = ctx_14255; ({ const Value t26310[] = {Value(0.0), Value(0.0), Value(r_14570), Value(0.0), Value(G.TAU21_1091)}; invoke(t26309, NM(146), SITE(17459), t26310, uint32_t(5)); }); });
(void)({ const double t26312 = ({ double t26311 = (num(base9_14283) * (equal(lv_14268, Value(2.0)) ? 1.0 : 0.8)); (t26311 * (truthy(see3_14571) ? 0.8 : 1.0)); }); set(ctx_14255, NM(151), Value(t26312), SITE(17460)); t26312; });
(void)({ const Value t26313 = g_14590; set(ctx_14255, NM(49), t26313, SITE(17461)); t26313; });
(void)({ const Value t26314 = ctx_14255; ({ const Value t26315[] = {TX(194)}; invoke(t26314, NM(134), SITE(17462), t26315, uint32_t(1)); }); });
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26316 = ctx_14255; invoke(t26316, NM(132), SITE(17463), nullptr, uint32_t(0)); });
(void)({ const Value t26317 = ctx_14255; ({ const Value t26318[] = {Value(0.0), Value(0.0), Value((r_14570 + ((R3_14569 - r_14570) * 0.72))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26317, NM(146), SITE(17464), t26318, uint32_t(5)); }); });
(void)f1560(Value(0.7), Value((0.3 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26320 = ({ const Value t26319[] = {TX(1550)}; call(tone3_14273, undefined, t26319, uint32_t(1)); }); set(ctx_14255, NM(131), t26320, SITE(17465)); t26320; });
(void)({ const Value t26321 = ctx_14255; invoke(t26321, NM(136), SITE(17466), nullptr, uint32_t(0)); });
(void)({ const Value t26324 = ({ const Value t26322[] = {({ const Value t26323[] = {get(P14_14272, NM(182), SITE(17467)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26323, uint32_t(3)); })}; call(tone3_14273, undefined, t26322, uint32_t(1)); }); set(ctx_14255, NM(131), t26324, SITE(17468)); t26324; });
}
}
}
}
if (truthy(({ const Value t26326 = ({ const bool t26325 = equal(get(w_14565, NM(9), SITE(17469)), TX(1551)); !t26325 ? Value(t26325) : P14_14272; }); !truthy(t26326) ? t26326 : Value(!burst_14567); }))) {
{
(void)({ const Value t26327 = ctx_14255; invoke(t26327, NM(132), SITE(17470), nullptr, uint32_t(0)); });
(void)({ const Value t26328 = ctx_14255; ({ const Value t26329[] = {Value(0.0), Value(0.0), Value((((R3_14569 * 0.86) + r_14570) / 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26328, NM(146), SITE(17471), t26329, uint32_t(5)); }); });
(void)({ const double t26330 = ((R3_14569 * 0.86) - r_14570); set(ctx_14255, NM(135), Value(t26330), SITE(17472)); t26330; });
(void)({ const Value t26331 = base9_14283; set(ctx_14255, NM(151), t26331, SITE(17473)); t26331; });
(void)({ const Value t26333 = ({ const Value t26332[] = {TX(1552)}; call(tone3_14273, undefined, t26332, uint32_t(1)); }); set(ctx_14255, NM(131), t26333, SITE(17474)); t26333; });
(void)({ const Value t26334 = ctx_14255; invoke(t26334, NM(136), SITE(17475), nullptr, uint32_t(0)); });
(void)({ const Value t26337 = ({ const Value t26335[] = {({ const Value t26336[] = {get(P14_14272, NM(182), SITE(17476)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26336, uint32_t(3)); })}; call(tone3_14273, undefined, t26335, uint32_t(1)); }); set(ctx_14255, NM(131), t26337, SITE(17477)); t26337; });
}
} else {
if (truthy(({ const Value t26339 = ({ const bool t26338 = equal(get(w_14565, NM(9), SITE(17478)), TX(1551)); !t26338 ? Value(t26338) : lv_14268; }); !truthy(t26339) ? t26339 : Value(!burst_14567); }))) {
{
(void)({ const Value t26340 = ctx_14255; invoke(t26340, NM(132), SITE(17479), nullptr, uint32_t(0)); });
(void)({ const Value t26341 = ctx_14255; ({ const Value t26342[] = {Value(0.0), Value(0.0), Value((((R3_14569 * 0.86) + r_14570) / 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26341, NM(146), SITE(17480), t26342, uint32_t(5)); }); });
(void)({ const double t26343 = ((R3_14569 * 0.86) - r_14570); set(ctx_14255, NM(135), Value(t26343), SITE(17481)); t26343; });
(void)({ const double t26344 = (num(base9_14283) * 0.2); set(ctx_14255, NM(151), Value(t26344), SITE(17482)); t26344; });
(void)({ const Value t26345 = ctx_14255; invoke(t26345, NM(136), SITE(17483), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26348 = ({ const Value t26347 = ({ const bool t26346 = equal(get(w_14565, NM(9), SITE(17484)), TX(1545)); !t26346 ? Value(t26346) : lv_14268; }); !truthy(t26347) ? t26347 : Value(!burst_14567); }); !truthy(t26348) ? t26348 : Value(!truthy(see3_14571)); }))) {
{
(void)({ const Value t26349 = ctx_14255; invoke(t26349, NM(54), SITE(17485), nullptr, uint32_t(0)); });
(void)({ const Value t26350 = ctx_14255; ({ const Value t26351[] = {Value(((-num(roll4_14282)) * num(dir_14264)))}; invoke(t26350, NM(526), SITE(17486), t26351, uint32_t(1)); }); });
(void)({ const Value t26352 = ctx_14255; invoke(t26352, NM(132), SITE(17487), nullptr, uint32_t(0)); });
(void)({ const Value t26353 = ctx_14255; ({ const Value t26354[] = {Value(0.0), Value(0.0), Value((R3_14569 - 1.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26353, NM(146), SITE(17488), t26354, uint32_t(5)); }); });
(void)({ const Value t26355 = ctx_14255; ({ const Value t26356[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26355, NM(1093), SITE(17489), t26356, uint32_t(1)); }); });
(void)({ const double t26357 = 2.6; set(ctx_14255, NM(135), Value(t26357), SITE(17490)); t26357; });
(void)({ const Value t26358 = TX(647); set(ctx_14255, NM(130), t26358, SITE(17491)); t26358; });
(void)({ const double t26359 = (num(base9_14283) * 0.45); set(ctx_14255, NM(151), Value(t26359), SITE(17492)); t26359; });
(void)({ const Value t26360 = ctx_14255; invoke(t26360, NM(136), SITE(17493), nullptr, uint32_t(0)); });
(void)({ const Value t26361 = ctx_14255; invoke(t26361, NM(61), SITE(17494), nullptr, uint32_t(0)); });
}
}
bool lead_14572 = (less(n3_14566, Value(0.0), 1) && equal(n3_14566, Value((num(lengthOf(get(a2_14261, NM(552), SITE(17495)), SITE(17496))) - 1.0)))); Value angle_14573 = ((lead_14572 && ({ Value t26363 = get(o_14260, NM(1092), SITE(17501)); !equal(t26363, ({ 0.0; undefined; })); })) ? get(o_14260, NM(1092), SITE(17497)) : Value(({ double t26362 = (num(roll4_14282) * num(get(element(get(a2_14261, NM(552), SITE(17498)), 0.0), NM(97), SITE(17499)))); (t26362 / num(get(w_14565, NM(97), SITE(17500)))); })));
(void)({ Value t26365; t26365 = ({ const Value t26366 = G.drawCar_5393; const Value t26367 = get(t26366, NM(1094), SITE(17502)); if (t26367.none()) goto L26364; ({ const Value t26368[] = {n3_14566, angle_14573, (lead_14572 ? ({ const Value t26369 = get(o_14260, NM(1095), SITE(17503)); !t26369.none() ? t26369 : get(o_14260, NM(1096), SITE(17504)); }) : get(o_14260, NM(1096), SITE(17505)))}; call(t26367, t26366, t26368, uint32_t(3)); }); }); L26364: t26365; });
(void)({ const Value t26370 = ctx_14255; ({ const Value t26371[] = {Value(((-num(angle_14573)) * num(dir_14264)))}; invoke(t26370, NM(526), SITE(17506), t26371, uint32_t(1)); }); });
if (truthy(({ const Value t26372 = see3_14571; !truthy(t26372) ? t26372 : P14_14272; }))) {
{
(void)({ Value t26375 = element(get(p_14263, NM(1055), SITE(17507)), n3_14566); Value t26376 = ({ const Value t26374 = (lead_14572 ? ({ const Value t26373 = get(o_14260, NM(1095), SITE(17508)); !t26373.none() ? t26373 : get(o_14260, NM(1096), SITE(17509)); }) : get(o_14260, NM(1096), SITE(17510))); truthy(t26374) ? t26374 : Value(0.0); }); f1594(t26375, r_14570, t26376, (num(angle_14573) * num(dir_14264)), ctx_14255, tone3_14273, u_14281, base9_14283, lv_14268, fin2_14270, P14_14272); });
(void)({ const Value t26377 = ctx_14255; invoke(t26377, NM(61), SITE(17511), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26378 = ctx_14255; ({ const Value t26379[] = {Value(r_14570), Value(r_14570)}; invoke(t26378, NM(128), SITE(17512), t26379, uint32_t(2)); }); });
double l_14574 = (1.0 / (u_14281 * r_14570)); Value metal_14575 = ({ const Value t26380 = P14_14272; !truthy(t26380) ? t26380 : (truthy(get(P14_14272, NM(1010), SITE(17515))) ? get(P14_14272, NM(182), SITE(17513)) : get(P14_14272, NM(182), SITE(17514))); });
if (((r_14570 * u_14281) > 1.6)) {
{
(void)({ const Value t26381 = ctx_14255; invoke(t26381, NM(132), SITE(17516), nullptr, uint32_t(0)); });
(void)({ const Value t26382 = ctx_14255; ({ const Value t26383[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26382, NM(146), SITE(17517), t26383, uint32_t(5)); }); });
(void)({ const double t26384 = ((equal(lv_14268, Value(2.0)) ? 0.9 : 0.8) * l_14574); set(ctx_14255, NM(135), Value(t26384), SITE(17518)); t26384; });
(void)({ const double t26385 = (num(base9_14283) * 0.7); set(ctx_14255, NM(151), Value(t26385), SITE(17519)); t26385; });
(void)({ const Value t26386 = ctx_14255; invoke(t26386, NM(136), SITE(17520), nullptr, uint32_t(0)); });
}
}
Value sp_14576 = element(get(p_14263, NM(1055), SITE(17521)), n3_14566); bool fine_14577 = (equal(lv_14268, Value(2.0)) || ((r_14570 * u_14281) > 9.0));
if (truthy(({ const Value t26388 = ({ const Value t26387 = P14_14272; !truthy(t26387) ? t26387 : element(sp_14576, 2.0); }); !truthy(t26388) ? t26388 : Value(fine_14577); }))) {
(void)f1590(sp_14576, metal_14575, roll4_14282, dir_14264, base9_14283, ctx_14255, o_14260, tone3_14273, lv_14268, fin2_14270, P14_14272);
} else {
if (truthy(({ const Value t26390 = ({ const Value t26389 = P14_14272; !truthy(t26389) ? t26389 : Value(fine_14577); }); !truthy(t26390) ? t26390 : get(sp_14576, NM(1040), SITE(17522)); }))) {
(void)f1587(sp_14576, metal_14575, l_14574, ({ const Value t26392 = (lead_14572 ? ({ const Value t26391 = get(o_14260, NM(1095), SITE(17523)); !t26391.none() ? t26391 : get(o_14260, NM(1096), SITE(17524)); }) : get(o_14260, NM(1096), SITE(17525))); truthy(t26392) ? t26392 : Value(0.0); }), ctx_14255, tone3_14273, base9_14283, o_14260, roll4_14282, dir_14264);
} else {
if (truthy(({ const Value t26393 = P14_14272; !truthy(t26393) ? t26393 : Value(fine_14577); }))) {
{
(void)({ const Value t26394 = ctx_14255; invoke(t26394, NM(132), SITE(17526), nullptr, uint32_t(0)); });
(void)({ const Value t26395 = ctx_14255; ({ const Value t26396[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26395, NM(146), SITE(17527), t26396, uint32_t(5)); }); });
(void)({ const Value t26399 = ({ const Value t26397[] = {({ const Value t26398[] = {TX(196), metal_14575, Value(0.16)}; call(G.mix4_1122, undefined, t26398, uint32_t(3)); })}; call(tone3_14273, undefined, t26397, uint32_t(1)); }); set(ctx_14255, NM(49), t26399, SITE(17528)); t26399; });
(void)({ const Value t26400 = base9_14283; set(ctx_14255, NM(151), t26400, SITE(17529)); t26400; });
(void)({ const Value t26401 = ctx_14255; invoke(t26401, NM(134), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26403 = ({ const Value t26402 = P14_14272; !truthy(t26402) ? t26402 : element(sp_14576, 2.0); }); !truthy(t26403) ? t26403 : Value(fine_14577); }))) {
} else {
if (truthy(({ const Value t26404 = element(sp_14576, 2.0); !truthy(t26404) ? t26404 : Value(fine_14577); }))) {
{
(void)({ const Value t26405 = ctx_14255; invoke(t26405, NM(132), SITE(17531), nullptr, uint32_t(0)); });
(void)({ const Value t26406 = ctx_14255; ({ const Value t26407[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26406, NM(146), SITE(17532), t26407, uint32_t(5)); }); });
(void)({ const Value t26408 = base9_14283; set(ctx_14255, NM(151), t26408, SITE(17533)); t26408; });
(void)({ const Value t26409 = (bare6_14271 ? TX(1427) : G.RIM_1097); set(ctx_14255, NM(49), t26409, SITE(17534)); t26409; });
(void)({ const Value t26410 = ctx_14255; invoke(t26410, NM(134), SITE(17535), nullptr, uint32_t(0)); });
if ((!bare6_14271 && less(element(sp_14576, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26411 = G.VOID_1096; set(ctx_14255, NM(49), t26411, SITE(17536)); t26411; });
(void)({ const Value t26412 = ctx_14255; ({ const Value t26413[] = {element(sp_14576, 0.0)}; invoke(t26412, NM(134), SITE(17537), t26413, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26417 = ({ const Value t26415 = ({ const Value t26414 = P14_14272; !truthy(t26414) ? t26414 : element(sp_14576, 2.0); }); !truthy(t26415) ? t26415 : Value(fine_14577); }); !truthy(t26417) ? t26417 : Value(!truthy((lead_14572 ? ({ const Value t26416 = get(o_14260, NM(1095), SITE(17538)); !t26416.none() ? t26416 : get(o_14260, NM(1096), SITE(17539)); }) : get(o_14260, NM(1096), SITE(17540))))); }))) {
(void)({ const Value t26418 = TX(1504); set(ctx_14255, NM(131), t26418, SITE(17541)); t26418; });
}
(void)({ const double t26419 = ((equal(lv_14268, Value(2.0)) ? 0.8 : 0.75) * l_14574); set(ctx_14255, NM(135), Value(t26419), SITE(17542)); t26419; });
double strong_14578 = (num(base9_14283) * (truthy(lv_14268) ? (truthy(element(sp_14576, 2.0)) ? 0.8 : 0.7) : (tiny_14279 ? 0.4 : 0.55))); Value blur3_14579 = ({ const Value t26421 = (lead_14572 ? ({ const Value t26420 = get(o_14260, NM(1095), SITE(17543)); !t26420.none() ? t26420 : get(o_14260, NM(1096), SITE(17544)); }) : get(o_14260, NM(1096), SITE(17545))); truthy(t26421) ? t26421 : Value(0.0); });
double small9_14580 = (truthy(({ const Value t26425 = ({ const Value t26424 = P14_14272; !truthy(t26424) ? t26424 : Value(!fine_14577); }); !truthy(t26425) ? t26425 : Value(((r_14570 * u_14281) > 1.6)); })) ? (truthy(({ const Value t26422 = regex(TX(1554), ""); ({ const Value t26423[] = {get(w_14565, NM(9), SITE(17548))}; invoke(t26422, NM(186), SITE(17549), t26423, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_14565, NM(9), SITE(17547)), TX(1553)) ? 2.0 : (truthy(get(sp_14576, NM(1040), SITE(17546))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26427 = ({ const Value t26426 = P14_14272; !truthy(t26426) ? t26426 : Value(fine_14577); }); !truthy(t26427) ? t26427 : get(sp_14576, NM(1040), SITE(17550)); }))) {
} else {
if (truthy(blur3_14579)) {
{
(void)({ const Value t26428 = ctx_14255; invoke(t26428, NM(132), SITE(17551), nullptr, uint32_t(0)); });
(void)({ const Value t26429 = ctx_14255; ({ const Value t26430[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU21_1091)}; invoke(t26429, NM(146), SITE(17552), t26430, uint32_t(5)); }); });
(void)({ const Value t26431 = ink_14274; set(ctx_14255, NM(49), t26431, SITE(17553)); t26431; });
(void)({ const double t26432 = ((num(base9_14283) * 0.13) * num(blur3_14579)); set(ctx_14255, NM(151), Value(t26432), SITE(17554)); t26432; });
(void)({ const Value t26433 = ctx_14255; invoke(t26433, NM(134), SITE(17555), nullptr, uint32_t(0)); });
(void)({ const Value t26434 = ctx_14255; invoke(t26434, NM(132), SITE(17556), nullptr, uint32_t(0)); });
for (Walk t26435(listed({Value(0.34), Value(0.66)})); t26435.next();) { Value q2_14593 = t26435.now();
{
(void)({ const Value t26436 = ctx_14255; ({ const Value t26437[] = {q2_14593, Value(0.0)}; invoke(t26436, NM(139), SITE(17557), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = ctx_14255; ({ const Value t26439[] = {Value(0.0), Value(0.0), q2_14593, Value(0.0), Value(G.TAU21_1091)}; invoke(t26438, NM(146), SITE(17558), t26439, uint32_t(5)); }); });
}
}
(void)({ const double t26440 = ((strong_14578 * 0.34) * num(blur3_14579)); set(ctx_14255, NM(151), Value(t26440), SITE(17559)); t26440; });
(void)({ const Value t26441 = ctx_14255; invoke(t26441, NM(136), SITE(17560), nullptr, uint32_t(0)); });
if (less(blur3_14579, Value(0.99), 0)) {
for (Walk t26442(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26442.next();) { const Value t26443 = listOf(t26442.now()); Value a3_14594 = element(t26443, 0.0); Value q2_14595 = element(t26443, 1.0);
{
(void)({ const Value t26444 = ctx_14255; invoke(t26444, NM(54), SITE(17561), nullptr, uint32_t(0)); });
(void)({ const Value t26445 = ctx_14255; ({ const Value t26446[] = {Value(((num(a3_14594) * num(dir_14264)) * num(blur3_14579)))}; invoke(t26445, NM(526), SITE(17562), t26446, uint32_t(1)); }); });
(void)({ const double t26448 = ({ double t26447 = (strong_14578 * (1.0 - num(blur3_14579))); (t26447 * num((truthy(a3_14594) ? q2_14595 : Value((1.0 - (0.4 * num(blur3_14579))))))); }); set(ctx_14255, NM(151), Value(t26448), SITE(17563)); t26448; });
(void)({ const Value t26449 = ctx_14255; ({ const Value t26450[] = {element(sp_14576, (fine_14577 ? 0.0 : 1.0))}; invoke(t26449, NM(136), SITE(17564), t26450, uint32_t(1)); }); });
(void)({ const Value t26451 = ctx_14255; invoke(t26451, NM(61), SITE(17565), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26454 = P14_14272; !truthy(t26454) ? t26454 : ({ const Value t26453 = ({ const Value t26452 = element(sp_14576, 4.0); !truthy(t26452) ? t26452 : Value(fine_14577); }); truthy(t26453) ? t26453 : Value(small9_14580); }); }))) {
{
(void)({ const double t26455 = strong_14578; set(ctx_14255, NM(151), Value(t26455), SITE(17566)); t26455; });
(void)({ const Value t26456 = ctx_14255; ({ const Value t26457[] = {element(sp_14576, (fine_14577 ? 0.0 : 1.0))}; invoke(t26456, NM(136), SITE(17567), t26457, uint32_t(1)); }); });
}
}
}
}
if (truthy(small9_14580)) {
{
bool L2_14596 = (small9_14580 == 1.0);
for (Walk t26458((L2_14596 ? listed({listed({Value(0.93), TX(1555)}), listed({Value(0.62), TX(1526)}), listed({Value(0.5), TX(1556)}), listed({Value(0.2), TX(1557)})}) : ((small9_14580 == 3.0) ? listed({listed({Value(0.98), TX(1558)}), listed({Value(0.8), TX(1526)}), listed({Value(0.2), TX(1558)})}) : listed({listed({Value(0.95), TX(204)}), listed({Value(0.6), TX(1555)})})))); t26458.next();) { const Value t26459 = listOf(t26458.now()); Value q2_14597 = element(t26459, 0.0); Value h4_14598 = element(t26459, 1.0);
{
(void)({ const Value t26460 = ctx_14255; invoke(t26460, NM(132), SITE(17568), nullptr, uint32_t(0)); });
(void)({ const Value t26461 = ctx_14255; ({ const Value t26462[] = {Value(0.0), Value(0.0), q2_14597, Value(0.0), Value(G.TAU21_1091)}; invoke(t26461, NM(146), SITE(17569), t26462, uint32_t(5)); }); });
(void)({ const Value t26464 = ({ const Value t26463[] = {h4_14598}; call(tone3_14273, undefined, t26463, uint32_t(1)); }); set(ctx_14255, NM(49), t26464, SITE(17570)); t26464; });
(void)({ const Value t26465 = base9_14283; set(ctx_14255, NM(151), t26465, SITE(17571)); t26465; });
(void)({ const Value t26466 = ctx_14255; invoke(t26466, NM(134), SITE(17572), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26470 = ({ const Value t26469 = ({ const Value t26467 = regex(TX(1554), ""); ({ const Value t26468[] = {get(w_14565, NM(9), SITE(17573))}; invoke(t26467, NM(186), SITE(17574), t26468, uint32_t(1)); }); }); !truthy(t26469) ? t26469 : P14_14272; }); !truthy(t26470) ? t26470 : Value(fine_14577); }))) {
(void)({ bool t26471 = equal(get(w_14565, NM(9), SITE(17575)), TX(1559)); f1602(t26471, l_14574, (num(angle_14573) * num(dir_14264)), blur3_14579, ctx_14255, tone3_14273, base9_14283); });
}
if (truthy(({ const Value t26473 = ({ const bool t26472 = equal(get(w_14565, NM(9), SITE(17576)), TX(1553)); !t26472 ? Value(t26472) : P14_14272; }); !truthy(t26473) ? t26473 : Value(fine_14577); }))) {
{
Value g_14599 = ({ const Value t26474 = ctx_14255; ({ const Value t26475[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26474, NM(236), SITE(17577), t26475, uint32_t(6)); }); });
(void)({ const Value t26476 = g_14599; ({ const Value t26477[] = {Value(0.0), ({ const Value t26478[] = {TX(1560)}; call(tone3_14273, undefined, t26478, uint32_t(1)); })}; invoke(t26476, NM(226), SITE(17578), t26477, uint32_t(2)); }); });
(void)({ const Value t26479 = g_14599; ({ const Value t26480[] = {Value(0.42), ({ const Value t26481[] = {TX(1561)}; call(tone3_14273, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(226), SITE(17579), t26480, uint32_t(2)); }); });
(void)({ const Value t26482 = g_14599; ({ const Value t26483[] = {Value(0.8), ({ const Value t26484[] = {TX(1562)}; call(tone3_14273, undefined, t26484, uint32_t(1)); })}; invoke(t26482, NM(226), SITE(17580), t26483, uint32_t(2)); }); });
(void)({ const Value t26485 = g_14599; ({ const Value t26486[] = {Value(1.0), ({ const Value t26487[] = {TX(1556)}; call(tone3_14273, undefined, t26487, uint32_t(1)); })}; invoke(t26485, NM(226), SITE(17581), t26486, uint32_t(2)); }); });
(void)({ const Value t26488 = base9_14283; set(ctx_14255, NM(151), t26488, SITE(17582)); t26488; });
(void)({ const Value t26489 = g_14599; set(ctx_14255, NM(49), t26489, SITE(17583)); t26489; });
(void)({ const Value t26490 = ctx_14255; invoke(t26490, NM(132), SITE(17584), nullptr, uint32_t(0)); });
(void)({ const Value t26491 = ctx_14255; ({ const Value t26492[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU21_1091)}; invoke(t26491, NM(146), SITE(17585), t26492, uint32_t(5)); }); });
(void)({ const Value t26493 = ctx_14255; invoke(t26493, NM(134), SITE(17586), nullptr, uint32_t(0)); });
(void)({ const Value t26494 = TX(1533); set(ctx_14255, NM(131), t26494, SITE(17587)); t26494; });
(void)({ const double t26495 = (0.8 * l_14574); set(ctx_14255, NM(135), Value(t26495), SITE(17588)); t26495; });
(void)({ const Value t26496 = ctx_14255; invoke(t26496, NM(136), SITE(17589), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26497 = ctx_14255; invoke(t26497, NM(61), SITE(17590), nullptr, uint32_t(0)); });
return undefined;
}
Value w1607(const Call& c) { (void)c; const Value o_14260 = c.fn->held_()[0]; const Value ctx_14255 = c.fn->held_()[1]; const Value roll4_14282 = c.fn->held_()[2]; const Value dir_14264 = c.fn->held_()[3]; const Value p_14263 = c.fn->held_()[4]; const Value lv_14268 = c.fn->held_()[5]; const double W6_14280 = num(c.fn->held_()[6]); const double u_14281 = num(c.fn->held_()[7]); const Value base9_14283 = c.fn->held_()[8]; const Value P14_14272 = c.fn->held_()[9]; const Value rubber_14295 = c.fn->held_()[10]; const Value ink_14274 = c.fn->held_()[11]; const Value tone3_14273 = c.fn->held_()[12]; const double fin2_14270 = num(c.fn->held_()[13]); const Value a2_14261 = c.fn->held_()[14]; const bool bare6_14271 = truthy(c.fn->held_()[15]); const bool tiny_14279 = truthy(c.fn->held_()[16]); return Value(f1607(c[0], c[1], o_14260, ctx_14255, roll4_14282, dir_14264, p_14263, lv_14268, W6_14280, u_14281, base9_14283, P14_14272, rubber_14295, ink_14274, tone3_14273, fin2_14270, a2_14261, bare6_14271, tiny_14279)); }
// function 43742
Value w1684(const Call& c) { Globals& G = *now_; (void)c;   const double l_15153 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_15153));
}
// function 43742
Value w1685(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15054 = c.fn->held_()[0]; const double l_15153 = num(c.fn->held_()[1]); const double n3_15149 = num(c.fn->held_()[2]);  Value X_15154 = c[0]; 
return Value(({ double t27396 = ({ Value t27395 = ({ const Value t27392[] = {({ const Value t27393 = world_15054; ({ const Value t27394[] = {X_15154}; invoke(t27393, NM(87), SITE(18147), t27394, uint32_t(1)); }); })}; call(G.base_39, undefined, t27392, uint32_t(1)); }); (num(t27395) - G.OURS_33); }); (t27396 + (G.LANE_32 * (l_15153 - n3_15149))); }));
}
// die2 48536
Value f1834(double k_16685, Value seed2_16588, Value t_16587) { Globals& G = *now_; 
return ({ const Value t30138[] = {seed2_16588, Value((2100.0 + k_16685)), Value((((num(t_16587) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30138, uint32_t(3)); });
}
// col 48687
Value f1837(Value x_16744, Value out7_16745, double o_16746, Value SL__16747, Value az_16589, Value angle_16583, double D9_16582) { Globals& G = *now_; if (missing(SL__16747)) SL__16747 = G.SL_1345; 
double da_16748 = ({ double t30160 = std::fabs((num(az_16589) - num(({ const Value t30159[] = {x_16744}; call(angle_16583, undefined, t30159, uint32_t(1)); })))); Jmod(t30160, G.TAU28_1314); });
if ((da_16748 > M_PI)) {
(void)(da_16748 = ({ double t30161 = G.TAU28_1314; (t30161 - da_16748); }));
}
Value i_16749 = ({ const Value t30162[] = {G.VA_1306, Value((da_16748 / D9_16582)), G.W4_1327}; call(G.near4_1326, undefined, t30162, uint32_t(3)); });
{ double v_16750 = 0.0;
for (; ({ double t30164 = v_16750; less(Value(t30164), G.NV_1317, 0); }); (v_16750 = (v_16750 + 1.0))) {
{
double l_16751 = 0.0; double a2_16752 = 0.0; double b_16753 = 0.0;
{ double k_16754 = 0.0;
for (; (k_16754 < 4.0); (k_16754 = (k_16754 + 1.0))) {
{
Value w_16755 = ({ Value t30166 = G.W4_1327; element(t30166, k_16754); });
if (!truthy(w_16755)) {
continue;
}
double j_16756 = (({ double t30168 = (num(add(Value(({ double t30167 = v_16750; (t30167 * num(G.NA_1318)); })), i_16749)) - 1.0); (t30168 + k_16754); }) * 3.0);
(void)(l_16751 = ({ double t30169 = l_16751; (t30169 + (num(w_16755) * num(element(SL__16747, j_16756)))); }));
(void)(a2_16752 = ({ double t30170 = a2_16752; (t30170 + (num(w_16755) * num(element(SL__16747, (j_16756 + 1.0))))); }));
(void)(b_16753 = ({ double t30171 = b_16753; (t30171 + (num(w_16755) * num(element(SL__16747, (j_16756 + 2.0))))); }));
}
} }
(void)({ double t30173 = (o_16746 + (v_16750 * 3.0)); ({ const double t30172 = l_16751; put(out7_16745, Value(t30173), Value(t30172)); t30172; }); });
(void)({ double t30175 = ((o_16746 + (v_16750 * 3.0)) + 1.0); ({ const double t30174 = a2_16752; put(out7_16745, Value(t30175), Value(t30174)); t30174; }); });
(void)({ double t30177 = ((o_16746 + (v_16750 * 3.0)) + 2.0); ({ const double t30176 = b_16753; put(out7_16745, Value(t30177), Value(t30176)); t30176; }); });
}
} }
return undefined;
}
// sag 51843
Value f1972(Value A4_18178, Value B12_18179, double d_18180, double u_18181, double m3_18049) { 
double q2_18182 = (1.0 - u_18181); double e_18183 = ((num(({ Value t34336 = element(A4_18178, 1.0); add(t34336, element(B12_18179, 1.0)); })) / 2.0) + (d_18180 * m3_18049));
return listed({({ Value t34338 = element(A4_18178, 0.0); add(t34338, Value((({ Value t34337 = element(B12_18179, 0.0); (num(t34337) - num(element(A4_18178, 0.0))); }) * u_18181))); }), Value(({ double t34339 = (((q2_18182 * q2_18182) * num(element(A4_18178, 1.0))) + (((2.0 * q2_18182) * u_18181) * e_18183)); (t34339 + ((u_18181 * u_18181) * num(element(B12_18179, 1.0)))); }))});
}
// now3 49884
Value f2106(Value q2_19090, Box* doy_17135) { 
return (equal(Value(kindOf(q2_19090)), TX(96)) ? ({ const Value t36706[] = {doy_17135->v}; call(q2_19090, undefined, t36706, uint32_t(1)); }) : q2_19090);
}
Value w2106(const Call& c) { (void)c; Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], doy_17135)); }
// nearAt 50366
Value f2138(Value X_19225, Value world_17095) { Globals& G = *now_; 
return ({ const Value t36933[] = {({ const Value t36934 = world_17095; ({ const Value t36935[] = {X_19225}; invoke(t36934, NM(87), SITE(23646), t36935, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t36933, uint32_t(1)); });
}
// x 53286
Value f2194(Value X_19474, Value z_19475, Box* PX_17125, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return ({ const Value t37097[] = {f2094(X_19474, z_19475, carX_17120, s2_17116, f3_17114, dz_17106), Value((num(get(box10_17094, NM(0), SITE(23757))) - 9.0)), add(right_17124->v, Value(9.0))}; call(G.clamp_25, undefined, t37097, uint32_t(3)); });
}
// long3 55217
Value f2232(double a2_19723, double w2_19724, double H5_19725, double R3_19726, Value wall4_19727, Value roof4_19728, Value walls2_19702, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37701 = walls2_19702; ({ const Value t37702[] = {listed({Value(a2_19723), Value(w2_19724), Value(H5_19725), Value(0.0)})}; invoke(t37701, NM(5), SITE(24232), t37702, uint32_t(1)); }); });
(void)({ Value t37703 = listed({listed({Value(a2_19723), Value(0.0)}), listed({Value(a2_19723), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(0.0)})}); f2230(t37703, f2226(wall4_19727, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
(void)({ Value t37704 = listed({listed({Value((a2_19723 - 0.6)), Value((H5_19725 - 0.1))}), listed({Value((a2_19723 + 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) - 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) + 0.6)), Value((H5_19725 - 0.1))})}); f2230(t37704, f2227(roof4_19728, K_19685, dim6_19697, css11_19691, mixc12_19692, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
return undefined;
}
// function 57014
Value w2272(const Call& c) { (void)c;     Value q2_20000 = c[0]; 
return Value((truthy(get(q2_20000, NM(307), SITE(24635))) ? 1.0 : 0.0));
}
// hung 66679
Value f2525(Value S37_21783, double x_21784, double y_21785, double w_21786, double n3_21787, Value cols_21788, double h4_21789) { Globals& G = *now_; if (missing(h4_21789)) h4_21789 = 0.8; 
const Value t41988 = S37_21783; needObject(t41988); Value P14_21790 = get(t41988, NM(601), SITE(26904)); Value mat5_21791 = get(t41988, NM(197), SITE(26905)); Value K_21792 = get(t41988, NM(956), SITE(26906)); Value i_21793 = get(t41988, NM(78), SITE(26907));
{ double e_21794 = 0.0;
for (; (e_21794 < n3_21787); (e_21794 = (e_21794 + 1.0))) {
{
double a2_21795 = ((x_21784 - (w_21786 / 2.0)) + ((w_21786 * (e_21794 + 0.5)) / n3_21787)); double b_21796 = ((w_21786 / n3_21787) * 0.84); double s2_21797 = ({ double t41993 = (0.03 * std::sin(num(add(Value(({ double t41990 = (num(get(K_21792, NM(94), SITE(26908))) * 1.4); (t41990 + e_21794); })), i_21793)))); (t41993 * num(({ const Value t41991[] = {Value((num(({ const Value t41992 = get(get(K_21792, NM(91), SITE(26909)), NM(237), SITE(26910)); truthy(t41992) ? t41992 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t41991, uint32_t(3)); }))); }); double hh_21798 = (h4_21789 * (0.8 + (0.35 * num(({ const Value t41994[] = {i_21793, Value(e_21794), Value(7.0)}; call(G.hash_29, undefined, t41994, uint32_t(3)); })))));
(void)({ const Value t41995 = P14_21790; ({ const Value t41996[] = {listed({listed({Value((a2_21795 - (b_21796 / 2.0))), Value(y_21785)}), listed({Value(((a2_21795 - (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value(((a2_21795 + (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value((a2_21795 + (b_21796 / 2.0))), Value(y_21785)})}), ({ const Value t41997[] = {element(cols_21788, ({ double t41998 = double(i32(num(add(Value((e_21794 * 3.0)), i_21793))) & i32(1023.0)); Jmod(t41998, num(lengthOf(cols_21788, SITE(26911)))); }))}; call(mat5_21791, undefined, t41997, uint32_t(1)); })}; invoke(t41995, NM(203), SITE(26912), t41996, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 71873
Value f2706(Value e_23329, Value i_23321, Value n3_23322) { Globals& G = *now_; 
return ({ const Value t45228[] = {i_23321, e_23329, n3_23322}; call(G.hash_29, undefined, t45228, uint32_t(3)); });
}
Value w2706(const Call& c) { (void)c; const Value i_23321 = c.fn->held_()[0]; const Value n3_23322 = c.fn->held_()[1]; return Value(f2706(c[0], i_23321, n3_23322)); }
// ring5 78237
Value f2798(double k_24131, Value c2_24113, Box* i_24127, Value PX_24118, Value q2_24128, Value PY_24119, Value H5_24129) { Globals& G = *now_; 
(void)({ const Value t46931 = c2_24113; invoke(t46931, NM(132), SITE(29765), nullptr, uint32_t(0)); });
{ double e_24132 = 0.0;
for (; (e_24132 <= 40.0); (e_24132 = (e_24132 + 1.0))) {
{
double g_24133 = ({ double t46933 = (e_24132 / 40.0); (t46933 * G.TAU40_2208); }); double w_24134 = ({ double t46934 = (1.0 + (0.1 * std::sin(num(add(Value((g_24133 * 3.0)), i_24127->v))))); (t46934 + (0.06 * std::sin(((g_24133 * 5.0) + (num(i_24127->v) * 2.0))))); }); Value z_24135 = ({ const Value t46935[] = {Value((63.2 + (((6.2 * k_24131) * w_24134) * std::sin(g_24133)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t46935, uint32_t(3)); });
(void)({ const Value t46936 = c2_24113; const Value t46937 = element(t46936, (truthy(e_24132) ? TX(87) : TX(88))); ({ const Value t46938[] = {({ const Value t46939[] = {({ Value t46940 = element(q2_24128, 0.0); add(t46940, Value((((num(element(q2_24128, 1.0)) * k_24131) * w_24134) * std::cos(g_24133)))); }), z_24135}; call(PX_24118, undefined, t46939, uint32_t(2)); }), ({ const Value t46941[] = {H5_24129, z_24135}; call(PY_24119, undefined, t46941, uint32_t(2)); })}; call(t46937, t46936, t46938, uint32_t(2)); }); });
}
} }
(void)({ const Value t46942 = c2_24113; invoke(t46942, NM(137), SITE(29766), nullptr, uint32_t(0)); });
return undefined;
}
// function 83654
Value w2929(const Call& c) { (void)c;     Value v_25283 = c[0]; 
return Value((num(v_25283) * 0.55));
}
// gems 84280
Value f3008(double z_25660, double cell3_25661, double a2_25662, double b_25663, double share6_25664, Value K_25614, Value Q_25615) { 
return f2894(K_25614, Q_25615, Value(z_25660), made(SHAPE(469), {TX(1964), Value(cell3_25661), Value(share6_25664), listed({Value(a2_25662), Value(b_25663)}), Value(8.0)}));
}
// farWall 84578
Value f3031(Value B8_25861, double T4_25862, Value kind3_25863, Value sd_25864) { Globals& G = *now_; 
Value q2_25866 = element(made(SHAPE(460), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_25863);
double n3_25867 = (equal(kind3_25863, TX(1964)) ? 3.0 : 9.0);
{ double j_25869 = 0.0;
for (; (j_25869 < n3_25867); (j_25869 = (j_25869 + 1.0))) {
{
double y_25870 = ({ double t51179 = (6.0 + (j_25869 * 13.0)); (t51179 + (5.0 * num(f3032(j_25869, sd_25864)))); }); double x_25871 = (((-T4_25862) / 2.0) + ((T4_25862 * 0.04) * num(f3032((j_25869 + 9.0), sd_25864)))); double W6_25872 = (T4_25862 * (0.5 + (0.5 * num(f3032((j_25869 + 20.0), sd_25864)))));
(void)({ const Value t51180 = B8_25861; ({ const Value t51181[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value(y_25870), Value(W6_25872), Value(7.4), ({ const Value t51182 = q2_25866; ({ const Value t51183[] = {Value(function(w3033, "", 1, {}, 2))}; invoke(t51182, NM(41), SITE(32259), t51183, uint32_t(1)); }); }), Value(0.0)}; invoke(t51180, NM(204), SITE(32260), t51181, uint32_t(6)); }); });
(void)({ const Value t51184 = B8_25861; ({ const Value t51185[] = {Value(((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + 1.0)), Value((((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + W6_25872) - 1.0)), Value((y_25870 + 1.0)), Value((y_25870 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_25864, Value(j_25869)), Value((equal(kind3_25863, TX(1964)) ? 0.3 : 0.6)), ((Jmod(j_25869, 3.0) == 1.0) ? G.COOL_2358 : G.WARM17_2357)}; invoke(t51184, NM(1568), SITE(32261), t51185, uint32_t(11)); }); });
if (!equal(kind3_25863, TX(1639))) {
(void)({ const Value t51186 = B8_25861; ({ const Value t51187[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value((y_25870 - 0.6)), Value(W6_25872), Value(1.9), add(sd_25864, Value(j_25869)), Value(0.5)}; invoke(t51186, NM(25), SITE(32262), t51187, uint32_t(6)); }); });
}
}
} }
{ double i_25874 = 0.0;
for (; (i_25874 < 4.0); (i_25874 = (i_25874 + 1.0))) {
{
double x_25875 = (((-T4_25862) / 2.0) + (T4_25862 * num(f3032((50.0 + i_25874), sd_25864))));
(void)({ const Value t51189 = B8_25861; ({ const Value t51190[] = {listed({listed({Value(x_25875), Value(0.0)}), listed({Value(x_25875), Value(120.0)})}), ({ const Value t51191 = B8_25861; ({ const Value t51192[] = {(truthy(double(i32(i_25874) & i32(1.0))) ? G.COOL_2358 : G.WARM17_2357), Value(0.8), Value(0.3)}; invoke(t51191, NM(171), SITE(32263), t51192, uint32_t(3)); }); }), Value(0.7)}; invoke(t51189, NM(195), SITE(32264), t51190, uint32_t(3)); }); });
}
} }
if (equal(kind3_25863, TX(1639))) {
{ double i_25876 = 0.0;
for (; (i_25876 < 4.0); (i_25876 = (i_25876 + 1.0))) {
(void)({ const Value t51194 = B8_25861; ({ const Value t51195[] = {listed({listed({Value(((-T4_25862) / 2.0)), Value((20.0 + (i_25876 * 26.0)))}), listed({Value((T4_25862 / 2.0)), Value((20.0 + (i_25876 * 26.0)))})}), ({ Value t51196 = G.METAL2_2365; element(t51196, Jmod(i_25876, 3.0)); }), Value(3.0)}; invoke(t51194, NM(195), SITE(32265), t51195, uint32_t(3)); }); });
} }
}
return undefined;
}
// edge4 84878
Value f3062(Value K_26087, Value Q_26088) { Globals& G = *now_; 
const Value t51657 = K_26087; needObject(t51657); Value X02_26089 = get(t51657, NM(88), SITE(32599)); Value X12_26090 = get(t51657, NM(89), SITE(32600)); Value world_26091 = get(t51657, NM(90), SITE(32601)); double z_26092 = 22.6;
if ((less(get(K_26087, NM(249), SITE(32602)), Value(1.0), 0) && less(add(Value(z_26092), get(K_26087, NM(249), SITE(32603))), Value(10.0), 1))) {
{ Box* i_26093 = box(Value(std::floor((num(X02_26089) / 13.0))));
for (bool t51658 = false;; t51658 = true) { if (t51658) { i_26093 = box(i_26093->v); (i_26093->v = Value((num(i_26093->v) + 1.0)));
 } if (!({ Value t51659 = i_26093->v; less(t51659, Value(std::ceil((num(X12_26090) / 13.0))), 2); })) break;
{
double X_26094 = (num(add(i_26093->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t51668 = ({ const bool t51665 = ((less(f3063(0.0, Q_26088, i_26093), Value(0.5), 1) || less(Value(X_26094), add(({ const Value t51660 = Q_26088; ({ const Value t51661[] = {Value(z_26092)}; invoke(t51660, NM(100), SITE(32604), t51661, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_26094 > (num(({ const Value t51662 = Q_26088; ({ const Value t51663[] = {Value(z_26092)}; invoke(t51662, NM(169), SITE(32605), t51663, uint32_t(1)); }); })) - 14.0))); t51665 ? Value(t51665) : ({ const Value t51664[] = {world_26091, Value(X_26094)}; call(G.lockAt_2322, undefined, t51664, uint32_t(2)); }); }); truthy(t51668) ? t51668 : ({ const Value t51666 = get(K_26087, NM(173), SITE(32606)); ({ const Value t51667[] = {Value(function(w3066, "", 1, {Value(X_26094)}, 2))}; invoke(t51666, NM(8), SITE(32607), t51667, uint32_t(1)); }); }); }))) {
continue;
}
Value o_26098 = get(get(K_26087, NM(99), SITE(32608)), NM(151), SITE(32609));
(void)({ Value t51671 = get(K_26087, NM(99), SITE(32611)); ({ const double t51670 = (num(o_26098) * (1.0 - (0.5 * num(({ const Value t51669[] = {Value((num(get(K_26087, NM(343), SITE(32610))) / 1.6))}; call(G.clamp_25, undefined, t51669, uint32_t(1)); }))))); set(t51671, NM(151), Value(t51670), SITE(32612)); t51670; }); });
if (equal(get(Q_26088, NM(9), SITE(32613)), TX(1964))) {
(void)({ const Value t51672[] = {K_26087, glue({TX(2015), Value(f3065(6.0, i_26093, Q_26088))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t51673 = K_26087; ({ const Value t51674[] = {Value(X_26094), Value(z_26092)}; invoke(t51673, NM(260), SITE(32614), t51674, uint32_t(2)); }); }), ({ const Value t51675 = K_26087; ({ const Value t51676[] = {({ const Value t51677 = world_26091; ({ const Value t51678[] = {Value(X_26094)}; invoke(t51677, NM(338), SITE(32615), t51678, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51675, NM(261), SITE(32616), t51676, uint32_t(2)); }); }), Value(({ Value t51679 = get(K_26087, NM(154), SITE(32617)); (num(t51679) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32618))))); })), Value(function(w3067, "", 1, {Value(reinterpret_cast<uint64_t>(i_26093), 0), Q_26088}, 2))}; call(G.lay_5622, undefined, t51672, uint32_t(9)); });
} else {
if (equal(get(Q_26088, NM(9), SITE(32619)), TX(1639))) {
(void)({ const Value t51680[] = {K_26087, TX(2016), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t51681 = K_26087; ({ const Value t51682[] = {Value(X_26094), Value(z_26092)}; invoke(t51681, NM(260), SITE(32620), t51682, uint32_t(2)); }); }), ({ const Value t51683 = K_26087; ({ const Value t51684[] = {({ const Value t51685 = world_26091; ({ const Value t51686[] = {Value(X_26094)}; invoke(t51685, NM(338), SITE(32621), t51686, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51683, NM(261), SITE(32622), t51684, uint32_t(2)); }); }), Value(({ Value t51687 = get(K_26087, NM(154), SITE(32623)); (num(t51687) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32624))))); })), Value(function(w3068, "", 1, {}, 2))}; call(G.lay_5622, undefined, t51680, uint32_t(9)); });
} else {
(void)({ const Value t51688[] = {K_26087, glue({TX(2017), Value(f3065(8.0, i_26093, Q_26088))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t51689 = K_26087; ({ const Value t51690[] = {Value(X_26094), Value(z_26092)}; invoke(t51689, NM(260), SITE(32625), t51690, uint32_t(2)); }); }), ({ const Value t51691 = K_26087; ({ const Value t51692[] = {({ const Value t51693 = world_26091; ({ const Value t51694[] = {Value(X_26094)}; invoke(t51693, NM(338), SITE(32626), t51694, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51691, NM(261), SITE(32627), t51692, uint32_t(2)); }); }), Value(({ Value t51695 = get(K_26087, NM(154), SITE(32628)); (num(t51695) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32629))))); })), Value(function(w3069, "", 1, {Value(reinterpret_cast<uint64_t>(i_26093), 0), Q_26088}, 2))}; call(G.lay_5622, undefined, t51688, uint32_t(9)); });
}
}
(void)({ const Value t51696 = o_26098; set(get(K_26087, NM(99), SITE(32630)), NM(151), t51696, SITE(32631)); t51696; });
}
} }
}
return undefined;
}
// tint 85730
Value w3119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26493 = c.fn->held_()[0];  Value v_26531 = c[0]; 
return ({ const Value t52502[] = {K_26493, ({ const Value t52503[] = {v_26531}; call(G.hexa_2505, undefined, t52503, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2490, undefined, t52502, uint32_t(3)); });
}
// section 85868
Value f3126(Value K_26602, Value P14_26603, double a2_26604, double b_26605, double seal_26606) { Globals& G = *now_; if (missing(seal_26606)) seal_26606 = 0.0; 
if (((b_26605 - a2_26604) < 0.02)) {
return undefined;
}
(void)({ const Value t52677 = P14_26603; ({ const Value t52678[] = {Value((-G.T2_2509)), Value(a2_26604), Value((2.0 * G.T2_2509)), Value((b_26605 - a2_26604)), ({ const Value t52679[] = {K_26602, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2490, undefined, t52679, uint32_t(3)); }), Value(true)}; invoke(t52677, NM(204), SITE(33235), t52678, uint32_t(6)); }); });
if (less(get(P14_26603, NM(191), SITE(33236)), Value(9.0), 1)) {
{
Value l_26607 = Value(array());
{ double y_26608 = (std::ceil((a2_26604 / 0.3)) * 0.3);
for (; (y_26608 < (b_26605 - 0.05)); (void)(y_26608 = (y_26608 + 0.3))) {
(void)({ const Value t52681 = l_26607; ({ const Value t52682[] = {listed({listed({Value(((-G.T2_2509) + 0.05)), Value(y_26608)}), listed({Value(0.0), Value(Jmin(b_26605, (y_26608 + 0.14)))}), listed({Value((G.T2_2509 - 0.05)), Value(y_26608)})})}; invoke(t52681, NM(5), SITE(33237), t52682, uint32_t(1)); }); });
} }
(void)({ const Value t52683 = P14_26603; ({ const Value t52684[] = {l_26607, ({ const Value t52685[] = {K_26602, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52685, uint32_t(3)); }), Value(0.8)}; invoke(t52683, NM(205), SITE(33238), t52684, uint32_t(3)); }); });
}
}
if (truthy(seal_26606)) {
(void)({ const Value t52686 = P14_26603; ({ const Value t52687[] = {Value((-G.T2_2509)), Value(((seal_26606 > 0.0) ? (b_26605 - 0.12) : a2_26604)), Value((2.0 * G.T2_2509)), Value(0.12), ({ const Value t52688[] = {K_26602, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52688, uint32_t(3)); }), Value(false)}; invoke(t52686, NM(204), SITE(33239), t52687, uint32_t(6)); }); });
}
return undefined;
}
// el2 87195
Value f3184(Value l2_27015, double k_27016, Value c2_26926) { Globals& G = *now_; 
(void)({ const Value t53645 = c2_26926; invoke(t53645, NM(132), SITE(33807), nullptr, uint32_t(0)); });
{ double i_27017 = 0.0;
for (; ({ double t53647 = i_27017; less(Value(t53647), lengthOf(l2_27015, SITE(33808)), 0); }); (void)(i_27017 = (i_27017 + 3.0))) {
{
(void)({ const Value t53648 = c2_26926; ({ const Value t53649[] = {({ Value t53650 = element(l2_27015, i_27017); add(t53650, element(l2_27015, (i_27017 + 2.0))); }), element(l2_27015, (i_27017 + 1.0))}; invoke(t53648, NM(139), SITE(33809), t53649, uint32_t(2)); }); });
(void)({ const Value t53651 = c2_26926; ({ const Value t53652[] = {element(l2_27015, i_27017), element(l2_27015, (i_27017 + 1.0)), element(l2_27015, (i_27017 + 2.0)), Value(Jmax(0.5, (num(element(l2_27015, (i_27017 + 2.0))) * k_27016))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53651, NM(133), SITE(33810), t53652, uint32_t(7)); }); });
}
} }
(void)({ const Value t53653 = c2_26926; invoke(t53653, NM(134), SITE(33811), nullptr, uint32_t(0)); });
return undefined;
}
// fronts13 87911
Value f3209(Value K_27190) { Globals& G = *now_; 
Box* mat5_27207 = box();
if (!truthy(({ const Value t53994[] = {K_27190, TX(97)}; call(G.either2_2576, undefined, t53994, uint32_t(2)); }))) {
return undefined;
}
const Value t53995 = K_27190; needObject(t53995); Value world_27191 = get(t53995, NM(90), SITE(34056)); Value right_27192 = get(t53995, NM(264), SITE(34057)); Value box10_27193 = get(t53995, NM(204), SITE(34058)); Value PX_27194 = get(t53995, NM(260), SITE(34059)); Value PY_27195 = get(t53995, NM(261), SITE(34060)); Value f3_27196 = get(t53995, NM(154), SITE(34061)); Value dz_27197 = get(t53995, NM(249), SITE(34062)); Value s2_27198 = get(t53995, NM(81), SITE(34063)); Value around_27199 = get(t53995, NM(173), SITE(34064)); Value clearOf_27200 = get(t53995, NM(269), SITE(34065)); Value c2_27201 = get(t53995, NM(99), SITE(34066)); Value L2_27202 = get(t53995, NM(190), SITE(34067)); double z_27203 = 60.0; double m3_27204 = (num(f3_27196) / num(add(Value(z_27203), dz_27197))); double G14_27205 = 21.0; Value ink_27206 = ({ const Value t53996 = K_27190; ({ const Value t53997[] = {get(K_27190, NM(195), SITE(34068)), Value(0.7)}; invoke(t53996, NM(188), SITE(34069), t53997, uint32_t(2)); }); }); mat5_27207->v = Value(function(w3210, "mat5", 1, {K_27190, Value(reinterpret_cast<uint64_t>(mat5_27207), 0)}, 2));
(void)({ const Value t53998 = Value(function(w3211, "", 1, {K_27190, L2_27202}, 2)); set(mat5_27207->v, NM(1593), t53998, SITE(34070)); t53998; });
{ Box* i_27210 = box(Value((std::floor(((num(s2_27198) - ((({ Value t54001 = ({ const Value t54000[] = {s2_27198, Value(z_27203)}; call(PX_27194, undefined, t54000, uint32_t(2)); }); (num(t54001) - num(get(box10_27193, NM(0), SITE(34071)))); }) + 60.0) / m3_27204)) / G14_27205)) - 1.0)));
for (bool t53999 = false;; t53999 = true) { if (t53999) { i_27210 = box(i_27210->v); (i_27210->v = Value((num(i_27210->v) + 1.0)));
 } if (!({ Value t54003 = i_27210->v; less(t54003, Value(std::ceil((num(add(s2_27198, Value((((num(right_27192) - num(({ const Value t54002[] = {s2_27198, Value(z_27203)}; call(PX_27194, undefined, t54002, uint32_t(2)); }))) + 40.0) / m3_27204)))) / G14_27205))), 2); })) break;
{
double X_27211 = (num(i_27210->v) * G14_27205); Value r_27212 = Value(function(w3212, "r", 1, {world_27191, Value(reinterpret_cast<uint64_t>(i_27210), 0)}, 2)); Value t_27213 = ({ const Value t54004 = around_27199; ({ const Value t54005[] = {Value(function(w3213, "", 1, {Value(X_27211)}, 2))}; invoke(t54004, NM(326), SITE(34072), t54005, uint32_t(1)); }); });
if (truthy(({ const bool t54009 = ((!truthy(t_27213) || less(f3212(Value(0.0), world_27191, i_27210), Value(0.92), 1)) || !truthy(({ const Value t54006[] = {Value((X_27211 + (G14_27205 / 2.0))), Value(28.0)}; call(clearOf_27200, undefined, t54006, uint32_t(2)); }))); t54009 ? Value(t54009) : ({ const Value t54007 = around_27199; ({ const Value t54008[] = {Value(function(w3214, "", 1, {Value(X_27211), Value(G14_27205)}, 2))}; invoke(t54007, NM(8), SITE(34073), t54008, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t54010 = 0.9; set(c2_27201, NM(135), Value(t54010), SITE(34074)); t54010; });
(void)({ const Value t54011 = ink_27206; set(c2_27201, NM(131), t54011, SITE(34075)); t54011; });
Value P14_27214 = ({ const Value t54012[] = {K_27190, ({ const Value t54013[] = {Value(X_27211), Value(z_27203)}; call(PX_27194, undefined, t54013, uint32_t(2)); }), add(({ const Value t54014[] = {({ const Value t54015 = world_27191; ({ const Value t54016[] = {Value((X_27211 + (G14_27205 / 2.0)))}; invoke(t54015, NM(338), SITE(34076), t54016, uint32_t(1)); }); }), Value(z_27203)}; call(PY_27195, undefined, t54014, uint32_t(2)); }), Value(2.0)), Value(m3_27204), ink_27206}; call(G.pen4_1916, undefined, t54012, uint32_t(5)); });
(void)({ Value t54018 = i_27210->v; f3215(K_27190, P14_27214, r_27212, mat5_27207->v, num(t54018), G14_27205, ({ Value t54017 = G.SIGNS3_2597; element(t54017, Jmod((Jmod((num(i_27210->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3209(const Call& c) { (void)c;  return Value(f3209(c[0])); }
// function 89162
Value w3267(const Call& c) { (void)c;   const double G14_27606 = num(c.fn->held_()[0]); const Value s2_27617 = c.fn->held_()[1];  Value p_27630 = c[0]; Value q2_27631 = c[1]; 
return Value(({ double t54865 = std::fabs(((num(add(q2_27631, Value(0.5))) * G14_27606) - num(s2_27617))); (t54865 - std::fabs(((num(add(p_27630, Value(0.5))) * G14_27606) - num(s2_27617)))); }));
}
// seen2 89302
Value f3273(double a2_27658, double b_27659, Value K_27642, double L0_27648, double nb_27649, Value hide_27650) { Globals& G = *now_; 
if (truthy(get(K_27642, NM(1494), SITE(34672)))) {
return Value(100000.0);
}
Value t_27660 = Value((-100000.0));
{ Value q2_27661 = ({ const Value t54957[] = {Value(std::floor(((a2_27658 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54957, uint32_t(3)); });
for (; ({ Value t54959 = q2_27661; less(t54959, ({ const Value t54958[] = {Value(std::floor(((b_27659 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54958, uint32_t(3)); }), 2); }); (q2_27661 = Value((num(q2_27661) + 1.0)))) {
if (({ Value t54960 = element(hide_27650, q2_27661); less(t54960, t_27660, 1); })) {
(void)(t_27660 = element(hide_27650, q2_27661));
}
} }
return t_27660;
}
// r 89717
Value f3315(double n3_28029, Value s2_28016) { Globals& G = *now_; 
return ({ const Value t55860[] = {s2_28016, Value(n3_28029), Value(35.0)}; call(G.hash_29, undefined, t55860, uint32_t(3)); });
}
// function 89955
Value w3348(const Call& c) { (void)c;   const double d_28194 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3];  Value X_28195 = c[0]; 
return Value((f3339(X_28195, H5_28139, a0_28162, b0_28163) + d_28194));
}
// landmark2 90346
Value f3381(Value K_28463) { Globals& G = *now_; 
Value q2_28464 = ({ const Value t56989[] = {K_28463, get(K_28463, NM(81), SITE(35651))}; call(G.lookAt2_2696, undefined, t56989, uint32_t(2)); });
if ((((!truthy(q2_28464) || !equal(get(q2_28464, NM(351), SITE(35652)), TX(301))) || (std::fabs(({ Value t56990 = get(q2_28464, NM(523), SITE(35653)); (num(t56990) - num(get(K_28463, NM(81), SITE(35654)))); })) > 70.0)) || !truthy(G.hall_2729))) {
return undefined;
}
(void)({ const Value t56991[] = {K_28463, get(q2_28464, NM(523), SITE(35655))}; call(G.hall_2729, undefined, t56991, uint32_t(2)); });
return undefined;
}
// fillText 94927
Value w3503(const Call& c) { (void)c; Value self = c.self;  const Value out7_29341 = c.fn->held_()[0]; const Value X_29338 = c.fn->held_()[1]; const Value Y_29339 = c.fn->held_()[2]; const Value own8_29342 = c.fn->held_()[3]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_29426 = c[0]; Value x_29427 = c[1]; Value y_29428 = c[2]; 
Value q2_29429 = f3488(self, x_29427, y_29428, M6_29343);
(void)({ const Value t59651 = ({ const Value t59650 = out7_29341; Value t59649 = get(t59650, NM(1625), SITE(36951)); if (!truthy(t59649)) { t59649 = Value(array()); set(t59650, NM(1625), t59649, SITE(36952)); } t59649; }); ({ const Value t59652[] = {listed({({ const Value t59653[] = {element(q2_29429, 0.0)}; call(X_29338, undefined, t59653, uint32_t(1)); }), ({ const Value t59654[] = {element(q2_29429, 1.0)}; call(Y_29339, undefined, t59654, uint32_t(1)); })})}; invoke(t59651, NM(5), SITE(36953), t59652, uint32_t(1)); }); });
(void)({ const Value t59655 = get(own8_29342, NM(53), SITE(36954)); ({ const Value t59656[] = {self, argumentsOf(c)}; invoke(t59655, NM(1624), SITE(36955), t59656, uint32_t(2)); }); });
return undefined;
}
// function 94938
Value w3505(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_29434 = c[0]; Value y_29435 = c[1]; Value r_29436 = c[2]; Value s2_29437 = c[3]; Value t_29438 = c[4]; Value a2_29439 = c[5]; Value b_29440 = c[6]; Value q2_29441 = c[7]; 
double d_29442 = (num(b_29440) - num(a2_29439));
if (truthy(({ const Value t59660 = q2_29441; !truthy(t59660) ? t59660 : Value((d_29442 > 0.0)); }))) {
(void)(d_29442 = (d_29442 - (2.0 * M_PI)));
}
if ((!truthy(q2_29441) && (d_29442 < 0.0))) {
(void)(d_29442 = (d_29442 + (2.0 * M_PI)));
}
if ((std::fabs(d_29442) > (2.0 * M_PI))) {
(void)(d_29442 = (2.0 * M_PI));
}
double N8_29443 = Jmax(3.0, std::ceil((std::fabs(d_29442) / 0.5))); double ct_29444 = std::cos(num(t_29438)); double st4_29445 = std::sin(num(t_29438));
if (!truthy(cur_29345->v)) {
(void)({ const Value t59661 = subs_29344->v; ({ const Value t59662[] = {(cur_29345->v = Value(array()))}; invoke(t59661, NM(5), SITE(36958), t59662, uint32_t(1)); }); });
}
{ double i_29446 = 0.0;
for (; (i_29446 <= N8_29443); (i_29446 = (i_29446 + 1.0))) {
{
Value e_29447 = add(a2_29439, Value((({ double t59664 = d_29442; (t59664 * i_29446); }) / N8_29443))); double u_29448 = (num(r_29436) * std::cos(num(e_29447))); double v_29449 = (num(s2_29437) * std::sin(num(e_29447)));
(void)({ double t59665 = (num(add(x_29434, Value((u_29448 * ct_29444)))) - (v_29449 * st4_29445)); f3489(self, Value(t59665), add(add(y_29435, Value((u_29448 * st4_29445))), Value((v_29449 * ct_29444))), Value(1.0), cur_29345, subs_29344, M6_29343); });
}
} }
if ((less(r_29436, Value(0.0), 1) && (std::fabs(d_29442) > 6.2))) {
(void)({ const double t59666 = 1.0; set(cur_29345->v, NM(207), Value(t59666), SITE(36959)); t59666; });
}
return undefined;
}
// function 96095
Value w3550(const Call& c) { Globals& G = *now_; (void)c;   const Value i_29724 = c.fn->held_()[0]; const Value sc_29722 = c.fn->held_()[1]; const Value out7_29726 = c.fn->held_()[2];  Value s2_29768 = c[0]; 
Value z_29769 = ({ double t60173 = ({ Value t60171 = ({ const Value t60169[] = {i_29724, s2_29768}; call(G.tar4_2935, undefined, t60169, uint32_t(2)); }); (num(t60171) - num(({ const Value t60170[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37183)))))}; call(G.tarmac_823, undefined, t60170, uint32_t(1)); }))); }); add(Value(t60173), ({ const Value t60172[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37184)))))}; call(G.verge_824, undefined, t60172, uint32_t(1)); })); });
return (less(z_29769, add(f3546(s2_29768, sc_29722, out7_29726), Value(0.3)), 0) ? null : Value((num(z_29769) - 0.35)));
}
// round13 98256
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_30093 = c.fn->held_()[2]; const Value U2_30102 = c.fn->held_()[3]; const Value card2_30091 = c.fn->held_()[4]; const Value V3_30094 = c.fn->held_()[5]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_30231 = c[0]; Value q2_30232 = c[1]; Value tube7_30233 = c[2]; 
double xs_30234 = (num(({ Value t61343 = get(q2_30232, NM(297), SITE(38258)); add(t61343, get(q2_30232, NM(597), SITE(38259))); })) / 2.0); Value z_30235 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0))); double N8_30236 = (less(get(q2_30232, NM(32), SITE(38261)), Value(2.5), 0) ? 8.0 : (less(get(q2_30232, NM(32), SITE(38260)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_30237 = (truthy(get(q2_30232, NM(40), SITE(38263))) ? (less(get(q2_30232, NM(32), SITE(38262)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_30238 = ({ const Value t61355 = ({ const Value t61353 = ({ Arr* t61344 = array(1); spread(t61344, ({ const Value t61345[] = {({ const Value t61351 = ({ Arr* t61346 = array(2); spread(t61346, ({ const Value t61347 = p_30231; ({ const Value t61348[] = {Value(function(w3620, "", 1, {}, 2))}; invoke(t61347, NM(41), SITE(38264), t61348, uint32_t(1)); }); })); spread(t61346, ({ const Value t61349 = global(NM(126), SITE(38265)); ({ const Value t61350[] = {made(SHAPE(9), {Value((nl_30237 + 1.0))}), Value(function(w3621, "", 2, {q2_30232, Value(nl_30237)}, 2))}; invoke(t61349, NM(127), SITE(38266), t61350, uint32_t(2)); }); })); Value{t61346}; }); ({ const Value t61352[] = {Value(function(w3622, "", 1, {}, 2))}; invoke(t61351, NM(41), SITE(38267), t61352, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38268)), t61345, uint32_t(1)); })); Value{t61344}; }); ({ const Value t61354[] = {Value(function(w3623, "", 2, {}, 2))}; invoke(t61353, NM(21), SITE(38269), t61354, uint32_t(1)); }); }); ({ const Value t61356[] = {Value(function(w3624, "", 3, {q2_30232}, 2))}; invoke(t61355, NM(4), SITE(38270), t61356, uint32_t(1)); }); }); Value lv_30240 = ({ const Value t61357 = ys_30238; ({ const Value t61358[] = {Value(function(w3626, "", 1, {p_30231, q2_30232}, 2))}; invoke(t61357, NM(41), SITE(38271), t61358, uint32_t(1)); }); });
Value c2_30241 = ({ const Value t61362 = get(q2_30232, NM(99), SITE(38272)); truthy(t61362) ? t61362 : ({ const Value t61359 = tone3_30093; ({ const Value t61360[] = {Value((xs_30234 - (0.1 * num(get(q2_30232, NM(32), SITE(38273)))))), ({ Value t61361 = get(q2_30232, NM(598), SITE(38274)); add(t61361, Value((0.4 * num(get(q2_30232, NM(155), SITE(38275)))))); })}; invoke(t61359, NM(887), SITE(38276), t61360, uint32_t(2)); }); }); });

{ double k_30265 = 0.0;
for (; ({ double t61364 = (k_30265 + 1.0); less(Value(t61364), lengthOf(lv_30240, SITE(38277)), 0); }); (k_30265 = (k_30265 + 1.0))) {
{
const Value t61365 = listOf(element(lv_30240, k_30265)); Value ya_30266 = element(t61365, 0.0); Value a2_30267 = element(t61365, 1.0); const Value t61366 = listOf(element(lv_30240, (k_30265 + 1.0))); Value yb_30268 = element(t61366, 0.0); Value b_30269 = element(t61366, 1.0); double sl_30270 = ({ double t61367 = (num(a2_30267) - num(b_30269)); (t61367 / Jmax(0.05, (num(yb_30268) - num(ya_30266)))); });
{ double e_30271 = 0.0;
for (; (e_30271 < N8_30236); (e_30271 = (e_30271 + 1.0))) {
{
double t0_30272 = ((e_30271 / N8_30236) * 6.2832); double t1_30273 = (((e_30271 + 1.0) / N8_30236) * 6.2832); Value l_30275 = listed({listed({Value(t0_30272), a2_30267, ya_30266}), listed({Value(t1_30273), a2_30267, ya_30266}), listed({Value(t1_30273), b_30269, yb_30268}), listed({Value(t0_30272), a2_30267, ya_30266}), listed({Value(t1_30273), b_30269, yb_30268}), listed({Value(t0_30272), b_30269, yb_30268})});
for (Walk t61369(l_30275); t61369.next();) { const Value t61370 = listOf(t61369.now()); Value t_30277 = element(t61370, 0.0); Value w2_30278 = element(t61370, 1.0); Value y2_30279 = element(t61370, 2.0);
{
Value q3_30280 = f3627(t_30277, Jmin(num(get(card2_30091, NM(599), SITE(38278))), num(y2_30279)), w2_30278, U2_30102, xs_30234, tube7_30233, card2_30091, W6_30100, T4_30101);
(void)({ const Value t61371 = V3_30094; ({ const Value t61372[] = {({ Arr* t61373 = array(1); spread(t61373, f3628(t_30277, w2_30278, y2_30279, xs_30234, z_30235)); const Value t61373r = call(at11_30118->v, undefined, t61373->a, uint32_t(t61373->n)); keep(t61373); t61373r; }), q3_30280, c2_30241, Value(((less(element(q3_30280, 0.0), Value(0.0), 0) || less(element(q3_30280, 0.0), Value(1.0), 1)) ? G.PLAIN4_3004 : G.SKIN5_3001)), f3629(t_30277, sl_30270, ex_30119, eb_30120)}; invoke(t61371, NM(421), SITE(38279), t61372, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t61374 = listOf(element(lv_30240, (num(lengthOf(lv_30240, SITE(38280))) - 1.0))); Value y_30244 = element(t61374, 0.0); Value w_30245 = element(t61374, 1.0);
if (less(w_30245, Value(0.25), 1)) {
{ double e_30281 = 0.0;
for (; (e_30281 < N8_30236); (e_30281 = (e_30281 + 1.0))) {
(void)({ Value t61378 = listed({listed({Value(xs_30234), y_30244, z_30235}), f3628(Value(((e_30281 / N8_30236) * 6.2832)), w_30245, y_30244, xs_30234, z_30235), f3628(Value((((e_30281 + 1.0) / N8_30236) * 6.2832)), w_30245, y_30244, xs_30234, z_30235)}); double t61379 = G.PLAIN4_3004; Value t61380 = ({ const Value t61377 = get(tone3_30093, NM(201), SITE(38281)); truthy(t61377) ? t61377 : ({ const Value t61376[] = {c2_30241, Value(0.85)}; call(G.dark3_3007, undefined, t61376, uint32_t(2)); }); }); f3633(t61378, t61379, t61380, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
} }
}
return undefined;
}
// z 98308
Value f3636(Value q2_30312, Value b_30303) { 
return listed({element(q2_30312, 0.0), element(q2_30312, 1.0), ({ const Value t61435[] = {element(q2_30312, 1.0)}; call(b_30303, undefined, t61435, uint32_t(1)); })});
}
Value w3636(const Call& c) { (void)c; const Value b_30303 = c.fn->held_()[0]; return Value(f3636(c[0], b_30303)); }
// on13 99859
Value f3800(Value e_31307, double i_31308, Value c2_31309, Value A3_31290, double X_31295) { 
Value p_31310 = f3799(e_31307, i_31308, A3_31290, X_31295);
(void)({ const Value t62866 = A3_31290; ({ const Value t62867[] = {p_31310, Value(0.38), c2_31309, Value(0.95)}; invoke(t62866, NM(794), SITE(39295), t62867, uint32_t(4)); }); });
(void)({ const Value t62868 = A3_31290; ({ const Value t62869[] = {p_31310, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t62868, NM(794), SITE(39296), t62869, uint32_t(4)); }); });
return undefined;
}
// function 101772
Value w3823(const Call& c) { (void)c;     Value q2_31424 = c[0]; 
return Value(less(q2_31424, Value(0.0), 2));
}
// plain8 102056
Value f3882(double w_31737, double h4_31738, double belt2_31739, Value box10_31740) { 
double W6_31741 = (w_31737 / 2.0); Value sec6_31742 = (truthy(box10_31740) ? listed({listed({Value((W6_31741 * 0.8)), Value(26.0)}), listed({Value((W6_31741 * 0.97)), Value(34.0)}), listed({Value(W6_31741), Value(60.0)}), listed({Value(W6_31741), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.97)), Value((h4_31738 * 0.98))}), listed({Value((W6_31741 * 0.8)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}) : listed({listed({Value((W6_31741 * 0.78)), Value(16.0)}), listed({Value((W6_31741 * 0.92)), Value(22.0)}), listed({Value(W6_31741), Value(45.0)}), listed({Value((W6_31741 * 0.99)), Value((belt2_31739 * 0.85))}), listed({Value((W6_31741 * 0.93)), Value(belt2_31739)}), listed({Value((W6_31741 * 0.74)), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.6)), Value((h4_31738 * 0.985))}), listed({Value((W6_31741 * 0.3)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}));
Value glass3_31744 = glue({TX(2295), Value(((-W6_31741) * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2296), Value(((-W6_31741) * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2297)}); double low9_31745 = Jmin(belt2_31739, 100.0);
return made(SHAPE(579), {Value(w_31737), Value(h4_31738), Value(belt2_31739), sec6_31742, (truthy(box10_31740) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w3888, "rear", 1, {box10_31740, glass3_31744, Value(h4_31738), Value(W6_31741), Value(low9_31745), sec6_31742}, 0)), Value(function(w3889, "front", 1, {box10_31740, Value(W6_31741), Value(h4_31738), glass3_31744, Value(low9_31745), sec6_31742}, 0))});
}
// f3 102408
Value w3950(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32125 = c[0]; 
return ({ double t64426 = (-num(element(p_32125, 0.0))); f3916(Value(t64426), element(p_32125, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 104974
Value w4065(const Call& c) { (void)c;     Value v_32678 = c[0]; 
return add(v_32678, Value(((255.0 - num(v_32678)) * 0.28)));
}
// function 127029
Value w4151(const Call& c) { (void)c;   const double lo_33230 = num(c.fn->held_()[0]); const double hi_33231 = num(c.fn->held_()[1]);  Value p2_33234 = c[0]; 
return ({ const Value t66533 = p2_33234; ({ const Value t66534[] = {Value((-0.13)), Value(lo_33230), Value(0.26), Value((hi_33231 - lo_33230)), TX(2449), Value(0.0), Value(0.02)}; invoke(t66533, NM(97), SITE(41190), t66534, uint32_t(7)); }); });
}
// person4 128122
Value f4166(Value c2_33366, Value X_33367, Value ground4_33368, Value k_33369, Value a2_33370) { Globals& G = *now_; 
Value s2_33371 = get(a2_33370, NM(81), SITE(41305)); Value L2_33372 = get(a2_33370, NM(351), SITE(41306));
(void)(G.Fx_3856 = X_33367);
(void)(G.Fy_3857 = (num(ground4_33368) - (num(get(a2_33370, NM(33), SITE(41307))) * num(k_33369))));
(void)(G.Fk_3858 = k_33369);
(void)(G.Fc_3859 = std::cos(num(get(a2_33370, NM(613), SITE(41308)))));
(void)(G.Fs_3860 = std::sin(num(get(a2_33370, NM(613), SITE(41309)))));
double near11_33373 = ((G.Fc_3859 >= 0.0) ? 1.0 : 0.0); bool back4_33374 = (G.Fs_3860 < (-0.5)); bool thin2_33375 = less(k_33369, Value(14.0), 0); Value lean5_33376 = element(s2_33371, 1.0); double shx_33377 = (std::sin(num(lean5_33376)) * G.TR3_3828); Value shy_33378 = ({ Value t66823 = element(s2_33371, 0.0); add(t66823, Value((std::cos(num(lean5_33376)) * G.TR3_3828))); }); Value nod_33379 = ({ double t66824 = (num(lean5_33376) * 0.6); add(Value(t66824), element(s2_33371, 2.0)); }); double hx7_33380 = ((shx_33377 + (std::sin(num(lean5_33376)) * 0.1)) + (std::sin(num(nod_33379)) * 0.15)); Value hy2_33381 = add(add(shy_33378, Value(0.07)), Value((std::cos(num(nod_33379)) * 0.15))); Value far6_33382 = ((std::fabs(G.Fc_3859) < 0.5) ? get(L2_33372, NM(195), SITE(41310)) : TX(2509));
(void)({ const Value t66825 = c2_33366; invoke(t66825, NM(54), SITE(41311), nullptr, uint32_t(0)); });
(void)({ const Value t66827 = ({ const Value t66826 = TX(70); set(c2_33366, NM(129), t66826, SITE(41312)); t66826; }); set(c2_33366, NM(130), t66827, SITE(41313)); t66827; });
if (({ Value t66828 = get(a2_33370, NM(570), SITE(41314)); !equal(t66828, ({ 0.0; undefined; })); })) {
(void)({ const Value t66829 = c2_33366; const Value t66831 = get(t66829, NM(151), SITE(41315)); const double t66832 = (num(t66831) * num(get(a2_33370, NM(570), SITE(41316)))); set(t66829, NM(151), Value(t66832), SITE(41317)); t66832; });
}
(void)f4164(c2_33366, a2_33370, (1.0 - near11_33373), shx_33377, shy_33378, far6_33382);
if (back4_33374) {
(void)f4164(c2_33366, a2_33370, near11_33373, shx_33377, shy_33378, get(L2_33372, NM(195), SITE(41318)));
}
if (truthy(({ const Value t66833 = get(a2_33370, NM(10), SITE(41319)); !truthy(t66833) ? t66833 : Value((back4_33374 || ((equal(get(a2_33370, NM(10), SITE(41320)), TX(2510)) || equal(get(a2_33370, NM(10), SITE(41321)), TX(1389))) && (near11_33373 == 1.0)))); }))) {
(void)f4171(c2_33366, a2_33370, k_33369);
}
(void)f4165(c2_33366, a2_33370, (1.0 - near11_33373), far6_33382);
(void)f4165(c2_33366, a2_33370, near11_33373, get(L2_33372, NM(195), SITE(41322)));
(void)({ double t66840 = (0.17 + (0.12 * std::fabs(G.Fs_3860))); Value t66841 = ({ const Value t66834[] = {Value(0.0), Value(0.0)}; call(G.fx_3861, undefined, t66834, uint32_t(2)); }); Value t66842 = ({ const Value t66835[] = {add(element(s2_33371, 0.0), Value(0.02))}; call(G.fy_3862, undefined, t66835, uint32_t(1)); }); Value t66843 = ({ const Value t66836[] = {Value((shx_33377 * 0.5)), Value(0.0)}; call(G.fx_3861, undefined, t66836, uint32_t(2)); }); Value t66844 = ({ const Value t66837[] = {Value((num(add(element(s2_33371, 0.0), shy_33378)) / 2.0))}; call(G.fy_3862, undefined, t66837, uint32_t(1)); }); Value t66845 = ({ const Value t66838[] = {Value(shx_33377), Value(0.0)}; call(G.fx_3861, undefined, t66838, uint32_t(2)); }); Value t66846 = ({ const Value t66839[] = {Value((num(shy_33378) - 0.08))}; call(G.fy_3862, undefined, t66839, uint32_t(1)); }); Value t66847 = get(L2_33372, NM(195), SITE(41323)); f4163(c2_33366, t66840, t66841, t66842, t66843, t66844, t66845, t66846, t66847, get(L2_33372, NM(134), SITE(41324))); });
if ((equal(get(a2_33370, NM(140), SITE(41325)), TX(2511)) && !thin2_33375)) {
{
(void)({ const Value t66848 = get(L2_33372, NM(115), SITE(41326)); set(c2_33366, NM(131), t66848, SITE(41327)); t66848; });
(void)({ const double t66849 = Jmax(1.0, (0.045 * num(k_33369))); set(c2_33366, NM(135), Value(t66849), SITE(41328)); t66849; });
(void)({ const Value t66850 = c2_33366; invoke(t66850, NM(132), SITE(41329), nullptr, uint32_t(0)); });
(void)({ const Value t66851 = c2_33366; ({ const Value t66852[] = {({ const Value t66853[] = {Value(((shx_33377 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_3861, undefined, t66853, uint32_t(2)); }), ({ const Value t66854[] = {add(element(s2_33371, 0.0), Value(0.27))}; call(G.fy_3862, undefined, t66854, uint32_t(1)); })}; invoke(t66851, NM(139), SITE(41330), t66852, uint32_t(2)); }); });
(void)({ const Value t66855 = c2_33366; ({ const Value t66856[] = {({ const Value t66857[] = {Value(((shx_33377 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_3861, undefined, t66857, uint32_t(2)); }), ({ const Value t66858[] = {add(element(s2_33371, 0.0), Value(0.27))}; call(G.fy_3862, undefined, t66858, uint32_t(1)); })}; invoke(t66855, NM(138), SITE(41331), t66856, uint32_t(2)); }); });
(void)({ const Value t66859 = c2_33366; invoke(t66859, NM(136), SITE(41332), nullptr, uint32_t(0)); });
}
}
Value HX_33383 = ({ const Value t66860[] = {Value(hx7_33380), Value(0.0)}; call(G.fx_3861, undefined, t66860, uint32_t(2)); }); Value HY_33384 = ({ const Value t66861[] = {hy2_33381}; call(G.fy_3862, undefined, t66861, uint32_t(1)); }); double R3_33385 = ({ double t66862 = (less(k_33369, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t66862, ((truthy(get(a2_33370, NM(1015), SITE(41333))) ? 0.148 : 0.112) * num(k_33369))); });
(void)({ const double t66863 = (less(k_33369, Value(11.0), 0) ? 0.7 : (thin2_33375 ? 1.0 : 1.2)); set(c2_33366, NM(135), Value(t66863), SITE(41334)); t66863; });
(void)({ const Value t66864 = get(L2_33372, NM(195), SITE(41335)); set(c2_33366, NM(131), t66864, SITE(41336)); t66864; });
(void)({ const Value t66866 = (truthy(({ const Value t66865 = get(a2_33370, NM(1015), SITE(41339)); !truthy(t66865) ? t66865 : get(L2_33372, NM(1727), SITE(41340)); })) ? get(L2_33372, NM(115), SITE(41337)) : get(L2_33372, NM(105), SITE(41338))); set(c2_33366, NM(49), t66866, SITE(41341)); t66866; });
(void)({ const Value t66867 = c2_33366; invoke(t66867, NM(132), SITE(41342), nullptr, uint32_t(0)); });
(void)({ const Value t66868 = c2_33366; ({ const Value t66869[] = {HX_33383, HY_33384, Value(R3_33385), Value(0.0), Value(G.TAU60_3804)}; invoke(t66868, NM(146), SITE(41343), t66869, uint32_t(5)); }); });
(void)({ const Value t66870 = c2_33366; invoke(t66870, NM(134), SITE(41344), nullptr, uint32_t(0)); });
(void)({ const Value t66871 = c2_33366; invoke(t66871, NM(136), SITE(41345), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_33370, NM(1015), SITE(41346))) && !thin2_33375)) {
{
double d_33386 = ((G.Fc_3859 < 0.0) ? M_PI : 0.0); double open10_33387 = (back4_33374 ? 0.0 : ((std::fabs(G.Fc_3859) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t66872 = get(L2_33372, NM(104), SITE(41347)); set(c2_33366, NM(49), t66872, SITE(41348)); t66872; });
(void)({ const Value t66873 = c2_33366; invoke(t66873, NM(132), SITE(41349), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_3859) > 0.5) && !back4_33374)) {
(void)({ const Value t66874 = c2_33366; ({ const Value t66875[] = {HX_33383, HY_33384, Value(R3_33385), Value((truthy(d_33386) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_33386) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t66874, NM(146), SITE(41350), t66875, uint32_t(5)); }); });
} else {
(void)({ const Value t66876 = c2_33366; ({ const Value t66877[] = {HX_33383, HY_33384, Value(R3_33385), Value((back4_33374 ? 0.0 : (M_PI + (0.25 * open10_33387)))), Value((back4_33374 ? G.TAU60_3804 : ((-0.25) * open10_33387)))}; invoke(t66876, NM(146), SITE(41351), t66877, uint32_t(5)); }); });
}
(void)({ const Value t66878 = c2_33366; invoke(t66878, NM(137), SITE(41352), nullptr, uint32_t(0)); });
(void)({ const Value t66879 = c2_33366; invoke(t66879, NM(134), SITE(41353), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t66881 = ({ const Value t66880 = get(a2_33370, NM(1015), SITE(41354)); !truthy(t66880) ? t66880 : Value(!thin2_33375); }); !truthy(t66881) ? t66881 : Value(!back4_33374); }))) {
{
(void)({ const Value t66882 = (truthy(get(L2_33372, NM(1727), SITE(41356))) ? TX(2512) : get(L2_33372, NM(115), SITE(41355))); set(c2_33366, NM(49), t66882, SITE(41357)); t66882; });
(void)({ const Value t66883 = get(L2_33372, NM(195), SITE(41358)); set(c2_33366, NM(131), t66883, SITE(41359)); t66883; });
(void)({ const double t66884 = 0.9; set(c2_33366, NM(135), Value(t66884), SITE(41360)); t66884; });
(void)({ const Value t66885 = c2_33366; invoke(t66885, NM(54), SITE(41361), nullptr, uint32_t(0)); });
(void)({ const Value t66886 = c2_33366; ({ const Value t66887[] = {HX_33383, HY_33384}; invoke(t66886, NM(153), SITE(41362), t66887, uint32_t(2)); }); });
double d_33388 = ((G.Fc_3859 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t66888 = c2_33366; ({ const Value t66889[] = {Value(({ double t66890 = (num(nod_33379) * d_33388); (t66890 * std::fabs(G.Fc_3859)); }))}; invoke(t66888, NM(526), SITE(41363), t66889, uint32_t(1)); }); });
(void)({ const Value t66891 = c2_33366; invoke(t66891, NM(132), SITE(41364), nullptr, uint32_t(0)); });
if (!truthy(get(L2_33372, NM(1727), SITE(41365)))) {
{
(void)({ const Value t66892 = c2_33366; ({ const Value t66893[] = {Value(0.0), Value(0.0), Value((R3_33385 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t66892, NM(146), SITE(41366), t66893, uint32_t(5)); }); });
(void)({ const Value t66894 = c2_33366; invoke(t66894, NM(134), SITE(41367), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_3859) > 0.5)) {
{
(void)({ const Value t66895 = c2_33366; ({ const Value t66896[] = {Value(((d_33388 * R3_33385) * 0.28)), Value(((-R3_33385) * 0.36))}; invoke(t66895, NM(139), SITE(41368), t66896, uint32_t(2)); }); });
(void)({ const Value t66897 = c2_33366; ({ const Value t66898[] = {Value(((d_33388 * R3_33385) * 0.92)), Value(((-R3_33385) * 0.3))}; invoke(t66897, NM(138), SITE(41369), t66898, uint32_t(2)); }); });
(void)({ const Value t66899 = c2_33366; ({ const Value t66900[] = {Value(((d_33388 * R3_33385) * 0.96)), Value((R3_33385 * 0.2))}; invoke(t66899, NM(138), SITE(41370), t66900, uint32_t(2)); }); });
(void)({ const Value t66901 = c2_33366; ({ const Value t66902[] = {Value(((d_33388 * R3_33385) * 0.34)), Value((R3_33385 * 0.24))}; invoke(t66901, NM(138), SITE(41371), t66902, uint32_t(2)); }); });
}
} else {
(void)({ const Value t66903 = c2_33366; ({ const Value t66904[] = {Value((((-R3_33385) * 0.62) + ((G.Fc_3859 * R3_33385) * 0.3))), Value(((-R3_33385) * 0.36)), Value((R3_33385 * 1.24)), Value((R3_33385 * 0.56))}; invoke(t66903, NM(227), SITE(41372), t66904, uint32_t(4)); }); });
}
(void)({ const Value t66905 = c2_33366; invoke(t66905, NM(137), SITE(41373), nullptr, uint32_t(0)); });
(void)({ const Value t66906 = c2_33366; invoke(t66906, NM(134), SITE(41374), nullptr, uint32_t(0)); });
(void)({ const Value t66907 = c2_33366; invoke(t66907, NM(136), SITE(41375), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66908 = c2_33366; invoke(t66908, NM(61), SITE(41376), nullptr, uint32_t(0)); });
}
}
if (!back4_33374) {
{
(void)f4164(c2_33366, a2_33370, near11_33373, shx_33377, shy_33378, get(L2_33372, NM(195), SITE(41377)));
if ((std::fabs(G.Fc_3859) < 0.5)) {
(void)f4164(c2_33366, a2_33370, (1.0 - near11_33373), shx_33377, shy_33378, get(L2_33372, NM(195), SITE(41378)));
}
if (truthy(({ const Value t66909 = get(a2_33370, NM(10), SITE(41379)); !truthy(t66909) ? t66909 : Value(!((equal(get(a2_33370, NM(10), SITE(41380)), TX(2510)) || equal(get(a2_33370, NM(10), SITE(41381)), TX(1389))) && (near11_33373 == 1.0))); }))) {
(void)f4171(c2_33366, a2_33370, k_33369);
}
}
}
(void)({ const Value t66910 = c2_33366; invoke(t66910, NM(61), SITE(41382), nullptr, uint32_t(0)); });
return undefined;
}
Value w4166(const Call& c) { (void)c;  return Value(f4166(c[0], c[1], c[2], c[3], c[4])); }
// function 130764
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33494 = c.fn->held_()[0]; const Value g_33496 = c.fn->held_()[1]; const Value s2_33495 = c.fn->held_()[2]; const Value pale2_33498 = c.fn->held_()[3]; const Value x_33486 = c.fn->held_()[4]; const Value k_33488 = c.fn->held_()[5]; const Value cx_33489 = c.fn->held_()[6]; const Value cy_33490 = c.fn->held_()[7];  const Value t67178 = listOf(c[0]); Value X_33502 = element(t67178, 0.0); Value Y_33503 = element(t67178, 1.0); Value big3_33504 = element(t67178, 2.0); Value n3_33505 = c[1]; 
double N8_33506 = 11.0; double L2_33507 = (((22.0 + (46.0 * Jmin(1.0, num(h4_33494)))) * num(big3_33504)) * num(g_33496)); Value ray_33508 = Value(array());
{ double i_33509 = 0.0;
for (; (i_33509 < N8_33506); (i_33509 = (i_33509 + 1.0))) {
{
double a2_33510 = ({ double t67184 = (({ double t67183 = i_33509; (t67183 + (0.7 * num(({ const Value t67180[] = {Value(({ double t67182 = ({ double t67181 = i_33509; (t67181 + (num(n3_33505) * 31.0)); }); (t67182 + (num(element(s2_33495, 5.0)) * 9.0)); }))}; call(G.rand_3894, undefined, t67180, uint32_t(1)); })))); }) / N8_33506); (t67184 * G.TAU61_3891); }); double l_33511 = (L2_33507 * (0.45 + (0.75 * num(({ const Value t67185[] = {Value(({ double t67187 = ({ double t67186 = (i_33509 * 3.0); (t67186 + (num(n3_33505) * 17.0)); }); (t67187 + (num(element(s2_33495, 4.0)) * 9.0)); }))}; call(G.rand_3894, undefined, t67185, uint32_t(1)); }))))); Value pts3_33512 = listed({listed({X_33502, Y_33503})});
{ double q2_33513 = 1.0;
for (; (q2_33513 < 5.0); (q2_33513 = (q2_33513 + 1.0))) {
(void)({ const Value t67189 = pts3_33512; ({ const Value t67190[] = {listed({add(X_33502, Value((({ double t67193 = (std::cos((a2_33510 + ((num(({ const Value t67191[] = {add(Value(({ double t67192 = (i_33509 * 7.0); (t67192 + q2_33513); })), n3_33505)}; call(G.rand_3894, undefined, t67191, uint32_t(1)); })) - 0.5) * 0.28))) * l_33511); (t67193 * q2_33513); }) / 4.0))), add(Y_33503, Value((({ double t67196 = (std::sin((a2_33510 + ((num(({ const Value t67194[] = {add(Value(({ double t67195 = (i_33509 * 9.0); (t67195 + q2_33513); })), n3_33505)}; call(G.rand_3894, undefined, t67194, uint32_t(1)); })) - 0.5) * 0.28))) * l_33511); (t67196 * q2_33513); }) / 4.0)))})}; invoke(t67189, NM(5), SITE(41537), t67190, uint32_t(1)); }); });
} }
(void)({ const Value t67197 = ray_33508; ({ const Value t67198[] = {pts3_33512}; invoke(t67197, NM(5), SITE(41538), t67198, uint32_t(1)); }); });
}
} }
for (Walk t67199(listed({listed({Value(0.12), TX(2525), Value(0.2)}), listed({Value(0.0), glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(6.0)), TX(25), add(pale2_33498, Value(10.0)), TX(2526)}), Value(0.13)})})); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value o_33514 = element(t67200, 0.0); Value c2_33515 = element(t67200, 1.0); Value W6_33516 = element(t67200, 2.0);
{
(void)({ const Value t67201 = c2_33515; set(x_33486, NM(131), t67201, SITE(41539)); t67201; });
(void)({ const double t67202 = Jmax(0.6, (num(W6_33516) * num(k_33488))); set(x_33486, NM(135), Value(t67202), SITE(41540)); t67202; });
(void)({ const Value t67203 = x_33486; invoke(t67203, NM(132), SITE(41541), nullptr, uint32_t(0)); });
for (Walk t67204(ray_33508); t67204.next();) { Value r_33517 = t67204.now();
(void)({ const Value t67205 = r_33517; ({ const Value t67206[] = {Value(function(w4185, "", 2, {x_33486, o_33514, cx_33489, k_33488, cy_33490}, 2))}; invoke(t67205, NM(12), SITE(41542), t67206, uint32_t(1)); }); });
}
{ double q2_33521 = 1.0;
for (; (q2_33521 < 4.0); (q2_33521 = (q2_33521 + 1.0))) {
{ double i_33522 = 0.0;
for (; (i_33522 < N8_33506); (i_33522 = (i_33522 + 1.0))) {
if (less(({ const Value t67209[] = {add(Value(({ double t67210 = (i_33522 * 13.0); (t67210 + (q2_33521 * 5.0)); })), n3_33505)}; call(G.rand_3894, undefined, t67209, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_33523 = ({ Value t67211 = element(ray_33508, i_33522); element(t67211, q2_33521); }); Value b_33524 = ({ Value t67212 = element(ray_33508, Jmod((i_33522 + 1.0), N8_33506)); element(t67212, q2_33521); });
(void)({ const Value t67213 = x_33486; ({ Arr* t67214 = array(1); spread(t67214, ({ Value t67215 = add(element(a2_33523, 0.0), o_33514); f4183(t67215, Value((num(element(a2_33523, 1.0)) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67214r = invoke(t67213, NM(139), SITE(41543), t67214->a, uint32_t(t67214->n)); keep(t67214); t67214r; }); });
(void)({ const Value t67216 = x_33486; ({ Arr* t67217 = array(1); spread(t67217, ({ Value t67218 = add(element(b_33524, 0.0), o_33514); f4183(t67218, Value((num(element(b_33524, 1.0)) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67217r = invoke(t67216, NM(138), SITE(41544), t67217->a, uint32_t(t67217->n)); keep(t67217); t67217r; }); });
}
}
} }
} }
(void)({ const Value t67219 = x_33486; invoke(t67219, NM(136), SITE(41545), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67220 = glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(6.0)), TX(25), add(pale2_33498, Value(10.0)), TX(1348)}); set(x_33486, NM(49), t67220, SITE(41546)); t67220; });
(void)({ const Value t67221 = x_33486; invoke(t67221, NM(132), SITE(41547), nullptr, uint32_t(0)); });
{ double i_33525 = 0.0;
for (; (i_33525 < N8_33506); (i_33525 = (i_33525 + 1.0))) {
{
Value r_33526 = element(element(ray_33508, i_33525), 1.0);
(void)({ const Value t67223 = x_33486; const Value t67224 = element(t67223, (truthy(i_33525) ? TX(87) : TX(88))); ({ Arr* t67225 = array(1); spread(t67225, ({ Value t67226 = add(X_33502, Value(((num(element(r_33526, 0.0)) - num(X_33502)) * 0.5))); f4183(t67226, add(Y_33503, Value(((num(element(r_33526, 1.0)) - num(Y_33503)) * 0.5))), cx_33489, k_33488, cy_33490); })); const Value t67225r = call(t67224, t67223, t67225->a, uint32_t(t67225->n)); keep(t67225); t67225r; }); });
}
} }
(void)({ const Value t67227 = x_33486; invoke(t67227, NM(134), SITE(41548), nullptr, uint32_t(0)); });
return undefined;
}
// function 139076
Value w4306(const Call& c) { (void)c;   const Value gone2_34088 = c.fn->held_()[0];  Value k_34093 = c[0]; 
return Value(!truthy(({ const Value t68309 = gone2_34088; ({ const Value t68310[] = {k_34093}; invoke(t68309, NM(241), SITE(42571), t68310, uint32_t(1)); }); })));
}
// mine4 139172
Value f4322(Value x_34135, Box* FAULTS2_33826) { 
return ({ const Value t68431 = listed({TX(2571), TX(2572)}); ({ const Value t68432[] = {get(element(FAULTS2_33826->v, get(x_34135, NM(154), SITE(42672))), NM(1693), SITE(42673))}; invoke(t68431, NM(241), SITE(42674), t68432, uint32_t(1)); }); });
}
Value w4322(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4322(c[0], FAULTS2_33826)); }
// function 139294
Value w4339(const Call& c) { (void)c;   const Value eid_34181 = c.fn->held_()[0];  Value x_34184 = c[0]; 
return Value(({ Value t68609 = get(x_34184, NM(1), SITE(42819)); equal(t68609, Value(num(eid_34181))); }));
}
// R3 139905
Value f4390(bool win3_34332, Value why_34333, double margin_34334) { Globals& G = *now_; if (missing(margin_34334)) margin_34334 = 0.0; 
return made(SHAPE(674), {Value(win3_34332), why_34333, Value((truthy(margin_34334) ? Jmax(0.001, num(({ const Value t69036[] = {Value(std::fabs(margin_34334))}; call(G.r3_4130, undefined, t69036, uint32_t(1)); }))) : 0.0))});
}
// act2 141296
Value w4464(const Call& c) { Globals& G = *now_; (void)c;     Value s0_34592 = c[0]; Value name_34593 = c[1]; Value x_34594 = restArgs(c, 2); 
Value s2_34595 = ({ const Value t69890[] = {s0_34592}; call(global(NM(1865), SITE(43926)), undefined, t69890, uint32_t(1)); });
(void)({ Arr* t69891 = array(3); t69891->push(s2_34595); t69891->push(name_34593); spread(t69891, x_34594); const Value t69891r = call(G.run7_5989, undefined, t69891->a, uint32_t(t69891->n)); keep(t69891); t69891r; });
return s2_34595;
}
// function 141358
Value w4473(const Call& c) { (void)c;     Value g_34617 = c[0]; 
return add(TX(3034), g_34617);
}
// P14 142847
Value f4600(Value x_35028, double y_35029, double at11_35016, double S37_35005, double g_35017) { 
return listed({Value((at11_35016 + (num(x_35028) * S37_35005))), Value((g_35017 + (y_35029 * S37_35005)))});
}
// function 145008
Value w4793(const Call& c) { (void)c;     Value p2_35735 = c[0]; 
return ({ const Value t73323 = p2_35735; ({ const Value t73324[] = {Value(0.98), Value(0.735), Value(function(w4794, "", 1, {}, 2))}; invoke(t73323, NM(404), SITE(46753), t73324, uint32_t(3)); }); });
}
// function 145012
Value w4796(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p3_35738 = c[0]; 
(void)({ const Value t73331 = p3_35738; ({ const Value t73332[] = {Value(0.0), Value(0.0), Value(function(w4797, "", 1, {t_35721}, 2)), Value(0.0), Value(1.1)}; invoke(t73331, NM(404), SITE(46757), t73332, uint32_t(5)); }); });
(void)({ const Value t73333 = p3_35738; ({ const Value t73334[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t73333, NM(280), SITE(46758), t73334, uint32_t(5)); }); });
return undefined;
}
// function 147356
Value w4946(const Call& c) { (void)c;     Value p2_36235 = c[0]; 
return f4929(p2_36235, undefined);
}
// loses 147684
Value f5035(Value c2_36490, Value d_36491) { 
const Value t75420 = c2_36490; needObject(t75420); Value P14_36492 = get(t75420, NM(601), SITE(47886)); Value G14_36493 = get(t75420, NM(398), SITE(47887)); double t0_36495 = 2.6; double x02_36496 = (num(({ double t75421 = f5036(Value(t0_36495)); add(Value(t75421), get(G14_36493, NM(509), SITE(47888))); })) - 0.3); double len_36498 = 12.0; Value end_36499 = f5037(Value(99.0), x02_36496, G14_36493, t0_36495);
return made(SHAPE(826), {Value(len_36498), listed({Value(0.6)}), Value((len_36498 - 0.2)), Value(function(w5038, "view", 1, {P14_36492, end_36499, G14_36493}, 2)), listed({listed({Value(8.4), TX(4050), TX(4123)})}), listed({listed({Value(t0_36495), TX(1390), Value(5.0), Value(0.3)}), listed({Value((t0_36495 + 0.28)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((t0_36495 + 0.29)), TX(3647), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1108)})}), Value(function(w5039, "at", 1, {G14_36493, P14_36492, Value(t0_36495), d_36491, Value(x02_36496)}, 0))});
}
Value w5035(const Call& c) { (void)c;  return Value(f5035(c[0], c[1])); }
// function 147722
Value w5049(const Call& c) { (void)c;   const Value P14_36523 = c.fn->held_()[0];  Value m3_36540 = c[0]; 
return ({ const Value t75513 = ({ const Value t75511 = m3_36540; !truthy(t75511) ? t75511 : Value(({ Value t75510 = get(m3_36540, NM(0), SITE(47968)); less(t75510, Value((num(get(P14_36523, NM(37), SITE(47969))) - 0.5)), 1); })); }); !truthy(t75513) ? t75513 : Value(({ Value t75512 = get(m3_36540, NM(0), SITE(47970)); less(t75512, add(get(P14_36523, NM(264), SITE(47971)), Value(0.4)), 0); })); });
}
// function 147981
Value w5119(const Call& c) { (void)c;     Value p2_36763 = c[0]; 
return ({ const Value t75933 = p2_36763; ({ const Value t75934[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(316), Value(0.6)}; invoke(t75933, NM(97), SITE(48270), t75934, uint32_t(6)); }); });
}
// function 148300
Value w5181(const Call& c) { (void)c;   const Value X_37024 = c.fn->held_()[0]; const double F6_37022 = num(c.fn->held_()[1]); const Value y_37032 = c.fn->held_()[2]; const bool engine3_37023 = truthy(c.fn->held_()[3]); const Value G14_37019 = c.fn->held_()[4]; const double down5_37031 = num(c.fn->held_()[5]); const Value show3_37033 = c.fn->held_()[6]; const Value mx_37027 = c.fn->held_()[7]; const double dir_37028 = num(c.fn->held_()[8]); const bool fresh4_37034 = truthy(c.fn->held_()[9]);  Value p_37037 = c[0]; 
(void)({ const Value t76420 = p_37037; ({ const Value t76421[] = {X_37024, Value(F6_37022), Value(function(w5182, "", 1, {y_37032, Value(F6_37022)}, 2))}; invoke(t76420, NM(404), SITE(48537), t76421, uint32_t(3)); }); });
(void)({ const Value t76422 = p_37037; ({ const Value t76423[] = {X_37024, y_37032, Value(function(w5183, "", 1, {Value(engine3_37023), G14_37019, Value(down5_37031)}, 2))}; invoke(t76422, NM(404), SITE(48538), t76423, uint32_t(3)); }); });
if (truthy(show3_37033)) {
(void)({ const Value t76424 = p_37037; ({ const Value t76425[] = {add(mx_37027, Value((dir_37028 * 0.36))), Value((F6_37022 + 1.46)), Value(function(w5185, "", 1, {Value(fresh4_37034)}, 2)), Value(0.0), Value(1.15)}; invoke(t76424, NM(404), SITE(48539), t76425, uint32_t(5)); }); });
}
return undefined;
}
// fx 148383
Value w5207(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37109 = c.fn->held_()[0]; const double wx_37105 = num(c.fn->held_()[1]); const double wy_37106 = num(c.fn->held_()[2]); const Value t_37108 = c.fn->held_()[3];  Value x_37112 = c[0]; Value V3_37113 = c[1]; Value X_37114 = c[2]; 
if (truthy(arc2_37109)) {
(void)({ const Value t76561[] = {x_37112, ({ const Value t76562[] = {Value(wx_37105)}; call(X_37114, undefined, t76562, uint32_t(1)); }), Value(({ Value t76563 = get(V3_37113, NM(33), SITE(48602)); (num(t76563) - (wy_37106 * num(get(V3_37113, NM(107), SITE(48603))))); })), get(V3_37113, NM(107), SITE(48604)), t_37108, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76561, uint32_t(7)); });
}
return undefined;
}
// view 148451
Value w5219(const Call& c) { (void)c;   const Value near11_37163 = c.fn->held_()[0]; const Value all6_37164 = c.fn->held_()[1];  Value t_37165 = c[0]; 
double u_37166 = (less(t_37165, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t76635 = near11_37163; ({ const Value t76636[] = {Value(function(w5220, "", 2, {all6_37164, Value(u_37166)}, 2))}; invoke(t76635, NM(41), SITE(48668), t76636, uint32_t(1)); }); });
}
// function 150958
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37425 = c.fn->held_()[0]; const Value t_37437 = c.fn->held_()[1]; const Value in__37435 = c.fn->held_()[2]; const Value d_37424 = c.fn->held_()[3];  Value p_37446 = c[0]; 
return ({ const Value t77151[] = {p_37446, Value(({ double t77153 = (num(get(P14_37425, NM(99), SITE(49029))) - 0.1); (t77153 + (0.3 * num(({ const Value t77152[] = {t_37437, add(in__37435, Value(3.0)), add(in__37435, Value(3.6))}; call(G.S24_4708, undefined, t77152, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t77155 = ({ Value t77154 = listed({listed({TX(4278), TX(4279)}), listed({TX(4280), TX(4281)}), listed({TX(4282), TX(4283)})}); element(t77154, get(d_37424, NM(127), SITE(49030))); }); truthy(t77155) ? t77155 : listed({TX(4282), TX(4283)}); }), Value((-0.12))}; call(G.card_4714, undefined, t77151, uint32_t(6)); });
}
// function 151149
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37639 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const Value a2_37633 = c.fn->held_()[2];  Value p_37643 = c[0]; 
double u_37644 = ((num(t_37639) - B8_37636) - 0.5);
if (truthy(({ const Value t77448[] = {Value(u_37644), Value(0.0), Value(1.2)}; call(G.on11_4735, undefined, t77448, uint32_t(3)); }))) {
{ double n3_37645 = 0.0;
for (; (n3_37645 < 6.0); (n3_37645 = (n3_37645 + 1.0))) {
(void)({ const Value t77450 = p_37643; ({ const Value t77451[] = {({ Value t77452 = add(a2_37633, Value(0.6)); add(t77452, Value((((n3_37645 - 2.5) * 0.05) * (1.0 + (u_37644 * 2.0))))); }), Value(((1.2 + (u_37644 * 0.12)) + (0.02 * Jmod(n3_37645, 3.0)))), Value((0.02 + (0.03 * u_37644))), glue({TX(4317), Value((0.35 * (1.0 - (u_37644 / 1.2)))), TX(74)}), Value(0.0)}; invoke(t77450, NM(80), SITE(49257), t77451, uint32_t(5)); }); });
} }
}
return undefined;
}
// applyCar 156105
Value f5365(Value load_37793) { Globals& G = *now_; if (missing(load_37793)) load_37793 = Value(true); 
(void)call(G.mineNow_4978, undefined, nullptr, uint32_t(0));
if (truthy(load_37793)) {
(void)f5419();
}
Value car3_37794 = ({ Value t77764 = G.S36_4966; ({ const Value t77763 = ({ Value t77762 = get(G.S36_4966, NM(78), SITE(49521)); f5362(t77762, get(G.S36_4966, NM(988), SITE(49522))); }); set(t77764, NM(898), t77763, SITE(49523)); t77763; }); });
if (!truthy(get(G.S36_4966, NM(2158), SITE(49524)))) {
(void)({ const Value t77765 = G.store4_3934; ({ const Value t77766[] = {TX(2311), get(G.S36_4966, NM(78), SITE(49525))}; invoke(t77765, NM(150), SITE(49526), t77766, uint32_t(2)); }); });
}
(void)({ const Value t77767 = G.U_107; ({ const Value t77768[] = {get(get(G.S36_4966, NM(1003), SITE(49527)), NM(830), SITE(49528)), ({ Value t77769 = G.cars5_4944; element(t77769, get(G.S36_4966, NM(78), SITE(49529))); })}; invoke(t77767, NM(150), SITE(49530), t77768, uint32_t(2)); }); });
(void)({ Value t77771 = G.mini_4954; ({ const Value t77770 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t77771, NM(2169), t77770, SITE(49531)); t77770; }); });
for (Walk t77772(listed({G.tach_4952, G.mini_4954, G.chan_4953, G.traces_4955, G.cyl_4956})); t77772.next();) { Value g_37795 = t77772.now();
(void)({ const Value t77773 = g_37795; ({ const Value t77774[] = {car3_37794, get(get(car3_37794, NM(1983), SITE(49532)), NM(2160), SITE(49533))}; invoke(t77773, NM(2170), SITE(49534), t77774, uint32_t(2)); }); });
}
(void)({ Value t77776 = G.chan_4953; ({ const Value t77775 = (truthy(get(get(G.mini_4954, NM(81), SITE(49536)), NM(32), SITE(49537))) ? get(G.mini_4954, NM(415), SITE(49535)) : null); set(t77776, NM(2171), t77775, SITE(49538)); t77775; }); });
(void)({ const Value t77777 = G.curve5_4957; ({ const Value t77778[] = {car3_37794, get(car3_37794, NM(1812), SITE(49539)), get(car3_37794, NM(2167), SITE(49540))}; invoke(t77777, NM(150), SITE(49541), t77778, uint32_t(3)); }); });
(void)({ const Value t77779 = G.strip3_4958; ({ const Value t77780[] = {get(G.S36_4966, NM(78), SITE(49542)), car3_37794, get(car3_37794, NM(1405), SITE(49543))}; invoke(t77779, NM(2170), SITE(49544), t77780, uint32_t(3)); }); });
(void)({ const Value t77781 = G.stage_4959; ({ const Value t77782[] = {get(G.S36_4966, NM(78), SITE(49545)), car3_37794}; invoke(t77781, NM(2170), SITE(49546), t77782, uint32_t(2)); }); });
(void)({ Value t77785 = ({ const Value t77783[] = {TX(4345)}; call(G.__4939, undefined, t77783, uint32_t(1)); }); ({ const Value t77784 = get(car3_37794, NM(18), SITE(49547)); set(t77785, NM(2172), t77784, SITE(49548)); t77784; }); });
(void)({ Value t77790 = ({ const Value t77788[] = {TX(4346)}; call(G.__4939, undefined, t77788, uint32_t(1)); }); ({ const Value t77789 = (truthy(({ const Value t77787 = get(G.S36_4966, NM(2158), SITE(49551)); !truthy(t77787) ? t77787 : Value(!truthy(get(get(G.S36_4966, NM(2158), SITE(49552)), NM(1855), SITE(49553)))); })) ? ({ const Value t77786 = G.runs3_5135; invoke(t77786, NM(1829), SITE(49549), nullptr, uint32_t(0)); }) : get(car3_37794, NM(2173), SITE(49550))); set(t77790, NM(2172), t77789, SITE(49554)); t77789; }); });
(void)({ const Value t77791 = get(G.body2_4940, NM(43), SITE(49555)); ({ const Value t77792[] = {TX(4347), Value(!!truthy(get(G.S36_4966, NM(2158), SITE(49556))))}; invoke(t77791, NM(44), SITE(49557), t77792, uint32_t(2)); }); });
(void)({ const Value t77793 = get(G.body2_4940, NM(43), SITE(49558)); ({ const Value t77794[] = {TX(4348), Value(!truthy(get(get(G.S36_4966, NM(1003), SITE(49559)), NM(18), SITE(49560))))}; invoke(t77793, NM(44), SITE(49561), t77794, uint32_t(2)); }); });
if (({ Value t77795 = G.wasCar_5084; !equal(t77795, get(G.S36_4966, NM(78), SITE(49562))); })) {
{
if (less(G.wasCar_5084, Value(0.0), 3)) {
(void)call(G.showName_5085, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5084 = get(G.S36_4966, NM(78), SITE(49563)));
}
}
if (truthy(load_37793)) {
(void)f5367(car3_37794);
} else {
{
(void)({ const Value t77796 = G.host3_4947; ({ const Value t77797[] = {TX(2863), made(SHAPE(943), {get(get(car3_37794, NM(1983), SITE(49564)), NM(716), SITE(49565)), get(get(car3_37794, NM(1983), SITE(49566)), NM(263), SITE(49567))})}; invoke(t77796, NM(2174), SITE(49568), t77797, uint32_t(2)); }); });
(void)({ const Value t77798 = G.host3_4947; ({ const Value t77799[] = {TX(4349), made(SHAPE(944), {get(car3_37794, NM(1983), SITE(49569)), get(car3_37794, NM(2159), SITE(49570))})}; invoke(t77798, NM(2174), SITE(49571), t77799, uint32_t(2)); }); });
}
}
(void)f5373();
(void)f5381();
(void)f5411();
return undefined;
}
Value w5365(const Call& c) { (void)c;  return Value(f5365(c[0])); }
// endTrial 156237
Value f5377(Value stop2_37816) { Globals& G = *now_; 
if (!truthy(G.trial_4987)) {
return undefined;
}
(void)({ const Value t77922[] = {G.trial_4987}; call(global(NM(2196), SITE(49752)), undefined, t77922, uint32_t(1)); });
(void)(G.trial_4987 = Value(0.0));
(void)({ const Value t77923 = G.host3_4947; ({ const Value t77924[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77923, NM(2174), SITE(49753), t77924, uint32_t(2)); }); });
(void)({ const Value t77925 = G.host3_4947; ({ const Value t77926[] = {TX(4353), made(SHAPE(952), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77925, NM(2174), SITE(49754), t77926, uint32_t(2)); }); });
if (truthy(stop2_37816)) {
(void)({ const Value t77927 = G.host3_4947; ({ const Value t77928[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77927, NM(2174), SITE(49755), t77928, uint32_t(2)); }); });
}
return undefined;
}
// at11 156646
Value f5394(Value e_37892, Value el2_37886, Value key7_37887, Value set7_37889) { Globals& G = *now_; 
Value r_37893 = ({ const Value t78191 = el2_37886; invoke(t78191, NM(36), SITE(50036), nullptr, uint32_t(0)); });
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(({ Value t78192 = get(e_37892, NM(2218), SITE(50037)); less(t78192, Value((num(get(r_37893, NM(38), SITE(50038))) - 14.0)), 0); })));
}
(void)f5393(Value(Jmax(0.06, Jmin(1.0, ({ double t78195 = ({ Value t78193 = get(r_37893, NM(1756), SITE(50039)); (num(t78193) - num(get(e_37892, NM(2218), SITE(50040)))); }); (t78195 / ({ Value t78194 = get(r_37893, NM(338), SITE(50041)); (num(t78194) - G.TOP11_5002); })); })))), key7_37887, el2_37886);
return undefined;
}
// setLevel 157161
Value f5403(Value n3_37909, Value all6_37910) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50136)))) {
return undefined;
}
Value l_37911 = element(G.LEVELS3_3519, n3_37909); Value keep4_37912 = (truthy(all6_37910) ? Value(object()) : ({ const Value t78280 = global(NM(2), SITE(50137)); ({ const Value t78281[] = {({ const Value t78282 = get(l_37911, NM(445), SITE(50138)); ({ const Value t78283[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78282, NM(41), SITE(50139), t78283, uint32_t(1)); }); })}; invoke(t78280, NM(1053), SITE(50140), t78281, uint32_t(1)); }); }));
(void)({ const Value t78284 = n3_37909; set(G.S36_4966, NM(395), t78284, SITE(50141)); t78284; });
(void)({ Value t78287 = G.S36_4966; ({ const Value t78286 = ({ Obj* t78285 = object(2); copyInto(t78285, get(l_37911, NM(150), SITE(50142))); copyInto(t78285, keep4_37912); Value{t78285}; }); set(t78287, NM(2184), t78286, SITE(50143)); t78286; }); });
(void)({ const double t78288 = 0.0; set(G.S36_4966, NM(2229), Value(t78288), SITE(50144)); t78288; });
(void)({ const Value t78289 = G.store4_3934; ({ const Value t78290[] = {TX(4434), Value(0.0)}; invoke(t78289, NM(150), SITE(50145), t78290, uint32_t(2)); }); });
(void)f5400(undefined);
return undefined;
}
Value w5403(const Call& c) { (void)c;  return Value(f5403(c[0], c[1])); }
// frame4 158461
Value f5431(Value now3_38014) { Globals& G = *now_; 
(void)({ const Value t79085[] = {G.frame4_6185}; call(global(NM(2271), SITE(51065)), undefined, t79085, uint32_t(1)); });
if ((((num(now3_38014) - num(G.drawnAt_5176)) < 11.5) && less(now3_38014, G.drawnAt_5176, 3))) {
return undefined;
}
(void)(G.drawnAt_5176 = now3_38014);
(void)({ const Value t79086 = G.report_12; ({ const Value t79087[] = {now3_38014}; invoke(t79086, NM(900), SITE(51066), t79087, uint32_t(1)); }); });
{ Finally fin_79088([&] {
(void)({ const Value t79089 = G.report_12; invoke(t79089, NM(912), SITE(51067), nullptr, uint32_t(0)); });
});
{
(void)f5432(now3_38014);
}
}
return undefined;
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// span 343
Value w5499(const Call& c) { (void)c;     Value map_38136 = c[0]; Value from3_38137 = c[1]; Value to_38138 = c[2]; Value size2_38139 = c[3]; Value f3_38140 = c[4]; 
double n3_38141 = 0.0; Value a2_38142 = Value(0.0);
{ double k_38143 = std::floor((num(from3_38137) / num(size2_38139)));
for (; ({ double t79723 = k_38143; (t79723 < std::floor((num(to_38138) / num(size2_38139)))); }); (k_38143 = (k_38143 + 1.0))) {
{
(n3_38141 = (n3_38141 + 1.0));
Value q2_38144 = ({ const Value t79724 = map_38136; ({ const Value t79725[] = {Value(k_38143)}; invoke(t79724, NM(147), SITE(51706), t79725, uint32_t(1)); }); });
if (truthy(q2_38144)) {
(void)(a2_38142 = ({ Value t79727 = a2_38142; add(t79727, (truthy(f3_38140) ? ({ const Value t79726[] = {q2_38144}; call(f3_38140, undefined, t79726, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_38141) ? ({ Value t79728 = a2_38142; (num(t79728) / n3_38141); }) : 1.0));
}
// whirlUp 953
Value w5562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38470 = c[0]; Value X_38471 = c[1]; Value v_38472 = c[2]; Value rate_38473 = c[3]; Value z_38474 = c[4]; Value wide3_38475 = c[5]; 
if ((less(lengthOf(get(self, NM(156), SITE(52230)), SITE(52231)), Value(44.0), 1) || !truthy(get(self, NM(1427), SITE(52232))))) {
return undefined;
}
Value R3_38476 = ({ Value t80387 = get(K_38470, NM(344), SITE(52233)); element(t80387, get(K_38470, NM(345), SITE(52234))); }); double many4_38477 = ({ double t80394 = ({ double t80392 = ({ Value t80391 = ({ const Value t80388 = get(R3_38476, NM(859), SITE(52235)); truthy(t80388) ? t80388 : Value(0.0); }); (num(t80391) * num(({ const Value t80389[] = {Value(({ double t80390 = (num(get(K_38470, NM(244), SITE(52236))) * 1.6); (t80390 + (0.16 * (1.0 - num(get(K_38470, NM(240), SITE(52237)))))); }))}; call(G.clamp_25, undefined, t80389, uint32_t(1)); }))); }); (t80392 * (1.0 - num(get(K_38470, NM(300), SITE(52238))))); }); (t80394 * (1.0 - num(({ const Value t80393[] = {Value((num(get(get(K_38470, NM(91), SITE(52239)), NM(463), SITE(52240))) * 2.0))}; call(G.clamp_25, undefined, t80393, uint32_t(1)); })))); });
if (truthy(({ const Value t80399 = ({ const bool t80395 = (many4_38477 < 0.04); t80395 ? Value(t80395) : get(get(K_38470, NM(91), SITE(52241)), NM(427), SITE(52242)); }); truthy(t80399) ? t80399 : Value(({ Value t80398 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t80398, Value(({ double t80397 = ((num(rate_38473) * many4_38477) * 0.016); (t80397 * num(({ const Value t80396[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80396, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t80400 = get(self, NM(156), SITE(52243)); ({ const Value t80401[] = {made(SHAPE(987), {X_38471, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_38474, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide3_38475)))), Value((num(v_38472) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t80403 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t80403 * num(({ const Value t80402[] = {Value((std::fabs(num(v_38472)) / 30.0))}; call(G.clamp_25, undefined, t80402, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t80400, NM(5), SITE(52244), t80401, uint32_t(1)); }); });
return undefined;
}
// chip 1406
Value w5597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38705 = c[0]; 
Value F6_38706 = (truthy(({ const Value t80927 = on13_38705; !truthy(t80927) ? t80927 : get(self, NM(32), SITE(52715)); })) ? call(G.chip_126, undefined, nullptr, uint32_t(0)) : null); Value has8_38707 = (equal(({ Value t80929; t80929 = ({ const Value t80930 = get(G.CHIP_125, NM(247), SITE(52717)); if (t80930.none()) goto L80928; get(t80930, NM(2052), SITE(52718)); }); L80928: t80929; }), self) ? get(G.CHIP_125, NM(247), SITE(52716)) : null);
if (equal(F6_38706, has8_38707)) {
return undefined;
}
if (truthy(has8_38707)) {
{
(void)({ const Value t80931 = get(has8_38707, NM(596), SITE(52719)); ({ const Value t80932[] = {get(self, NM(1115), SITE(52720))}; invoke(t80931, NM(2401), SITE(52721), t80932, uint32_t(1)); }); });
(void)({ const Value t80933 = get(self, NM(772), SITE(52722)); ({ const Value t80934[] = {get(has8_38707, NM(596), SITE(52723))}; invoke(t80933, NM(2402), SITE(52724), t80934, uint32_t(1)); }); });
(void)({ const Value t80935 = get(self, NM(1115), SITE(52725)); set(self, NM(290), t80935, SITE(52726)); t80935; });
(void)({ const Value t80938 = ({ const Value t80936 = get(self, NM(290), SITE(52727)); ({ const Value t80937[] = {TX(304), get(self, NM(757), SITE(52728))}; invoke(t80936, NM(592), SITE(52729), t80937, uint32_t(2)); }); }); set(self, NM(0), t80938, SITE(52730)); t80938; });
(void)({ const Value t80939 = null; set(has8_38707, NM(2052), t80939, SITE(52731)); t80939; });
(void)({ Value t80942 = get(has8_38707, NM(596), SITE(52734)); ({ const double t80941 = ({ const double t80940 = 1.0; set(get(has8_38707, NM(596), SITE(52732)), NM(338), Value(t80940), SITE(52733)); t80940; }); set(t80942, NM(51), Value(t80941), SITE(52735)); t80941; }); });
(void)({ const Value t80943 = null; set(self, NM(1115), t80943, SITE(52736)); t80943; });
(void)({ const bool t80944 = true; set(self, NM(2228), Value(t80944), SITE(52737)); t80944; });
return undefined;
}
}
if (truthy(get(F6_38706, NM(2052), SITE(52738)))) {
(void)({ const Value t80945 = get(F6_38706, NM(2052), SITE(52739)); ({ const Value t80946[] = {Value(false)}; invoke(t80945, NM(2274), SITE(52740), t80946, uint32_t(1)); }); });
}
Value o_38708 = ({ const Value t80947 = get(self, NM(290), SITE(52741)); set(self, NM(1115), t80947, SITE(52742)); t80947; }); Value c2_38709 = get(F6_38706, NM(596), SITE(52743));
for (Walk t80948(({ Arr* t80949 = array(1); spread(t80949, get(c2_38709, NM(2403), SITE(52744))); Value{t80949}; })); t80948.next();) { Value a2_38710 = t80948.now();
if (!truthy(({ const Value t80950 = listed({TX(4654), TX(4655)}); ({ const Value t80951[] = {get(a2_38710, NM(18), SITE(52745))}; invoke(t80950, NM(241), SITE(52746), t80951, uint32_t(1)); }); }))) {
(void)({ const Value t80952 = c2_38709; ({ const Value t80953[] = {get(a2_38710, NM(18), SITE(52747))}; invoke(t80952, NM(2404), SITE(52748), t80953, uint32_t(1)); }); });
}
}
for (Walk t80954(get(o_38708, NM(2403), SITE(52749))); t80954.next();) { Value a2_38711 = t80954.now();
if (!truthy(({ const Value t80955 = listed({TX(4654), TX(4655)}); ({ const Value t80956[] = {get(a2_38711, NM(18), SITE(52750))}; invoke(t80955, NM(241), SITE(52751), t80956, uint32_t(1)); }); }))) {
(void)({ const Value t80957 = c2_38709; ({ const Value t80958[] = {get(a2_38711, NM(18), SITE(52752)), get(a2_38711, NM(470), SITE(52753))}; invoke(t80957, NM(2217), SITE(52754), t80958, uint32_t(2)); }); });
}
}
(void)({ const Value t80959 = self; set(F6_38706, NM(2052), t80959, SITE(52755)); t80959; });
(void)({ const Value t80960 = c2_38709; set(self, NM(290), t80960, SITE(52756)); t80960; });
(void)({ const Value t80961 = get(F6_38706, NM(1745), SITE(52757)); set(self, NM(0), t80961, SITE(52758)); t80961; });
(void)({ const Value t80962 = o_38708; ({ const Value t80963[] = {c2_38709}; invoke(t80962, NM(2401), SITE(52759), t80963, uint32_t(1)); }); });
(void)({ const double t80965 = ({ const double t80964 = 1.0; set(o_38708, NM(338), Value(t80964), SITE(52760)); t80964; }); set(o_38708, NM(51), Value(t80965), SITE(52761)); t80965; });
(void)({ const Value t80966 = get(self, NM(772), SITE(52762)); ({ const Value t80967[] = {c2_38709}; invoke(t80966, NM(2399), SITE(52763), t80967, uint32_t(1)); }); });
(void)({ const bool t80968 = true; set(self, NM(2228), Value(t80968), SITE(52764)); t80968; });
return undefined;
}
// function 1581
Value w5619(const Call& c) { (void)c;     Value a2_38779 = c[0]; Value i_38780 = c[1]; 
return add(a2_38779, Value((truthy(get(i_38780, NM(86), SITE(52944))) ? 0.72 : 1.0)));
}
// back 3112
Value w5781(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value SANS3_39123 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_39719 = c[0]; Value S37_39720 = c[1]; Value D9_39721 = c[2]; 
Value W6_39722 = TX(5144);
(void)({ const Value t83336 = p_39719; ({ const Value t83337[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t83338 = p_39719; ({ const Value t83339[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5145), TX(4985), TX(4834)}; invoke(t83338, NM(1031), SITE(54403), t83339, uint32_t(7)); }); }), TX(5146), Value(1.4)}; invoke(t83336, NM(204), SITE(54404), t83337, uint32_t(8)); }); });
for (Walk t83340(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t83340.next();) { const Value t83341 = listOf(t83340.now()); Value a2_39723 = element(t83341, 0.0); Value b_39724 = element(t83341, 1.0);
{
(void)({ const Value t83342 = p_39719; ({ const Value t83343[] = {a2_39723, b_39724, Value(4.4), TX(5147)}; invoke(t83342, NM(207), SITE(54405), t83343, uint32_t(4)); }); });
(void)({ const Value t83344 = p_39719; ({ const Value t83345[] = {Value((num(a2_39723) - 0.6)), Value((num(b_39724) - 0.8)), Value(2.6), TX(4994)}; invoke(t83344, NM(207), SITE(54406), t83345, uint32_t(4)); }); });
}
}
(void)({ const Value t83346 = p_39719; ({ const Value t83347[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t83348 = p_39719; ({ const Value t83349[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3781), TX(5148)}; invoke(t83348, NM(1031), SITE(54407), t83349, uint32_t(6)); }); })}; invoke(t83346, NM(207), SITE(54408), t83347, uint32_t(4)); }); });
(void)({ const Value t83350 = p_39719; ({ const Value t83351[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4778)}; invoke(t83350, NM(207), SITE(54409), t83351, uint32_t(4)); }); });
(void)({ const Value t83352 = p_39719; ({ const Value t83353[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(231), TX(5149)}; invoke(t83352, NM(650), SITE(54410), t83353, uint32_t(5)); }); });
(void)({ const Value t83354 = p_39719; ({ const Value t83355[] = {S37_39720, Value(85.0), made(SHAPE(1047), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W6_39722, W6_39722, TX(5150)}), Value(5.0), TX(5053)})}; invoke(t83354, NM(2431), SITE(54411), t83355, uint32_t(3)); }); });
(void)({ const Value t83356 = p_39719; ({ const Value t83357[] = {S37_39720, Value(60.0), Value(16.0), W6_39722, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.13), Value(1.0)}), TX(5151)})}; invoke(t83356, NM(2432), SITE(54412), t83357, uint32_t(5)); }); });
(void)({ const Value t83358 = p_39719; ({ const Value t83359[] = {add(TX(5041), get(S37_39720, NM(2433), SITE(54413))), Value((-48.0)), Value(34.0), Value(7.4), TX(5152), made(SHAPE(1024), {Value(56.0)})}; invoke(t83358, NM(565), SITE(54414), t83359, uint32_t(6)); }); });
for (Walk t83360(listed({listed({Value((-49.0)), TX(3546), listed({TX(33), TX(5153), TX(3989)})}), listed({Value(47.0), TX(4755), listed({TX(3744), TX(5154), TX(5155)})})})); t83360.next();) { const Value t83361 = listOf(t83360.now()); Value y_39725 = element(t83361, 0.0); Value s2_39726 = element(t83361, 1.0); Value l_39727 = element(t83361, 2.0);
{
(void)({ const Value t83362 = p_39719; ({ const Value t83363[] = {Value(106.0), y_39725, Value(44.0), ({ const Value t83364 = p_39719; ({ const Value t83365[] = {Value(0.0), Value((num(y_39725) - 44.0)), Value(0.0), add(y_39725, Value(44.0)), TX(3781), TX(5148)}; invoke(t83364, NM(1031), SITE(54415), t83365, uint32_t(6)); }); })}; invoke(t83362, NM(207), SITE(54416), t83363, uint32_t(4)); }); });
(void)({ const Value t83366 = p_39719; ({ const Value t83367[] = {Value(106.0), y_39725, Value(41.4), TX(4778)}; invoke(t83366, NM(207), SITE(54417), t83367, uint32_t(4)); }); });
(void)({ const Value t83368 = p_39719; ({ const Value t83369[] = {Value(106.0), y_39725, Value(40.0), TX(231), TX(5149)}; invoke(t83368, NM(650), SITE(54418), t83369, uint32_t(5)); }); });
{ double k_39728 = 0.0;
for (; (k_39728 <= 8.0); (k_39728 = (k_39728 + 1.0))) {
{
Value w_39729 = ({ const Value t83371[] = {Value(((-120.0) + (30.0 * k_39728)))}; call(clk2_39110, undefined, t83371, uint32_t(1)); }); double c2_39730 = std::cos(num(w_39729)); double q2_39731 = std::sin(num(w_39729)); bool b_39732 = (Jmod(k_39728, 4.0) == 0.0);
(void)({ const Value t83372 = p_39719; ({ const Value t83373[] = {W6_39722, Value((b_39732 ? 2.2 : 1.1)), Value((106.0 + (c2_39730 * 37.0))), add(y_39725, Value((q2_39731 * 37.0))), Value((106.0 + (c2_39730 * (b_39732 ? 30.0 : 33.0)))), add(y_39725, Value((q2_39731 * (b_39732 ? 30.0 : 33.0))))}; invoke(t83372, NM(195), SITE(54419), t83373, uint32_t(6)); }); });
if (b_39732) {
(void)({ const Value t83374 = p_39719; ({ const Value t83375[] = {Value(toStr(Value(Jround(num(element(l_39727, (k_39728 / 4.0))))))), Value((106.0 + (c2_39730 * 20.0))), ({ Value t83376 = add(y_39725, Value((q2_39731 * 20.0))); add(t83376, Value(((k_39728 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W6_39722, ({ Obj* t83377 = object(2); copyInto(t83377, SANS3_39123); t83377->put(NM(2400), Value(17.0)); Value{t83377}; })}; invoke(t83374, NM(2430), SITE(54420), t83375, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83378 = p_39719; ({ const Value t83379[] = {s2_39726, Value(106.0), add(y_39725, Value(25.0)), Value(6.4), TX(5152), made(SHAPE(1032), {Value(5.0), Value(30.0)})}; invoke(t83378, NM(565), SITE(54421), t83379, uint32_t(6)); }); });
}
}
(void)({ const Value t83380 = p_39719; ({ const Value t83381[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5156), TX(5157), Value(0.7)}; invoke(t83380, NM(204), SITE(54422), t83381, uint32_t(8)); }); });
(void)({ const Value t83382 = p_39719; ({ const Value t83383[] = {TX(5157), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t83382, NM(195), SITE(54423), t83383, uint32_t(6)); }); });
(void)({ const Value t83384 = p_39719; ({ const Value t83385[] = {get(U2_39121, NM(86), SITE(54424)), Value((-30.0)), Value(59.5), Value(5.6), TX(5158), made(SHAPE(1032), {Value(5.0), Value(20.0)})}; invoke(t83384, NM(565), SITE(54425), t83385, uint32_t(6)); }); });
return undefined;
}
// back 3499
Value w5812(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39958 = c[0]; Value S37_39959 = c[1]; Value D9_39960 = c[2]; 
Value W6_39961 = TX(5032); Value st4_39962 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t83959 = p_39958; ({ const Value t83960[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t83961 = p_39958; ({ const Value t83962[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5265), TX(5266), TX(5267)}; invoke(t83961, NM(1031), SITE(54756), t83962, uint32_t(7)); }); }), TX(5268), Value(1.4)}; invoke(t83959, NM(242), SITE(54757), t83960, uint32_t(5)); }); });
{ double i_39963 = 0.0;
for (; (i_39963 < 60.0); (i_39963 = (i_39963 + 1.0))) {
(void)({ const Value t83964 = p_39958; ({ const Value t83965[] = {TX(5269), Value(0.7), Value(((-180.0) + Jmod((i_39963 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_39963 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_39963 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_39963 * 37.0), 14.0)))}; invoke(t83964, NM(195), SITE(54758), t83965, uint32_t(6)); }); });
} }
(void)({ const Value t83966 = p_39958; ({ const Value t83967[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4804), TX(5270), Value(1.0)}; invoke(t83966, NM(242), SITE(54759), t83967, uint32_t(5)); }); });
for (Walk t83968(({ Arr* t83970 = array(3); t83970->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t83970->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t83970, ({ const Value t83971 = get(self, NM(1121), SITE(54760)); ({ const Value t83972[] = {Value(function(w5813, "", 1, {}, 2))}; invoke(t83971, NM(41), SITE(54761), t83972, uint32_t(1)); }); })); Value{t83970}; })); t83968.next();) { const Value t83969 = listOf(t83968.now()); Value x_39965 = element(t83969, 0.0); Value y_39966 = element(t83969, 1.0); Value r_39967 = element(t83969, 2.0);
{
(void)({ const Value t83973 = p_39958; ({ const Value t83974[] = {x_39965, y_39966, r_39967, Value(1.4), TX(5271)}; invoke(t83973, NM(306), SITE(54762), t83974, uint32_t(5)); }); });
(void)({ const Value t83975 = p_39958; ({ const Value t83976[] = {x_39965, y_39966, Value((num(r_39967) - 1.0)), TX(4945)}; invoke(t83975, NM(207), SITE(54763), t83976, uint32_t(4)); }); });
}
}
(void)({ const Value t83977 = p_39958; ({ const Value t83978[] = {S37_39959, get(S37_39959, NM(1067), SITE(54764)), get(S37_39959, NM(252), SITE(54765)), Value(52.4), Value(4.0), TX(5210)}; invoke(t83977, NM(869), SITE(54766), t83978, uint32_t(6)); }); });
(void)({ const Value t83979 = p_39958; ({ const Value t83980[] = {S37_39959, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_39961, W6_39961, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t83979, NM(2431), SITE(54767), t83980, uint32_t(3)); }); });
(void)({ const Value t83981 = p_39958; ({ const Value t83982[] = {S37_39959, Value(40.0), Value(10.6), W6_39961, made(SHAPE(1021), {st4_39962, TX(5053)})}; invoke(t83981, NM(2432), SITE(54768), t83982, uint32_t(5)); }); });
(void)({ const Value t83983 = p_39958; ({ const Value t83984[] = {add(add(TX(4794), get(S37_39959, NM(2433), SITE(54769))), TX(5212)), Value(58.0), Value(22.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83983, NM(565), SITE(54770), t83984, uint32_t(6)); }); });
(void)({ const Value t83985[] = {p_39958, Value((-58.0)), Value(4.0), Value(55.0), Value(f5694(D9_39960)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_39962, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_39138, undefined, t83985, uint32_t(6)); });
(void)({ const Value t83986 = p_39958; ({ const Value t83987[] = {get(U2_39121, NM(86), SITE(54771)), Value((-58.0)), Value(22.0), Value(6.4), TX(5209)}; invoke(t83986, NM(565), SITE(54772), t83987, uint32_t(5)); }); });
for (Walk t83988(({ const Value t83991 = get(self, NM(1121), SITE(54773)); invoke(t83991, NM(3), SITE(54774), nullptr, uint32_t(0)); })); t83988.next();) { const Value t83989 = listOf(t83988.now()); Value i_39968 = element(t83989, 0.0); const Value t83990 = listOf(element(t83989, 1.0)); Value X_39969 = element(t83990, 0.0); Value y_39970 = element(t83990, 1.0); Value n3_39971 = element(t83990, 2.0); Value a2_39972 = element(t83990, 3.0); Value b_39973 = element(t83990, 4.0); Value r_39974 = element(t83990, 5.0);
{
double f3_39975 = (num(r_39974) / 26.0);
{ double k_39976 = 0.0;
for (; (k_39976 <= 8.0); (k_39976 = (k_39976 + 1.0))) {
{
Value w_39977 = ({ const Value t83993[] = {Value(((-120.0) + (30.0 * k_39976)))}; call(clk2_39110, undefined, t83993, uint32_t(1)); }); double c2_39978 = std::cos(num(w_39977)); double s2_39979 = std::sin(num(w_39977)); bool q2_39980 = (Jmod(k_39976, 4.0) == 0.0);
(void)({ const Value t83994 = p_39958; ({ const Value t83995[] = {((less(i_39968, Value(2.0), 0) ? (k_39976 == 8.0) : (equal(i_39968, Value(4.0)) && (k_39976 == 0.0))) ? TX(5213) : W6_39961), Value((q2_39980 ? 1.9 : 1.0)), add(X_39969, Value((c2_39978 * num(r_39974)))), add(y_39970, Value((s2_39979 * num(r_39974)))), add(X_39969, Value(((c2_39978 * (q2_39980 ? 20.0 : 22.6)) * f3_39975))), add(y_39970, Value(((s2_39979 * (q2_39980 ? 20.0 : 22.6)) * f3_39975)))}; invoke(t83994, NM(195), SITE(54775), t83995, uint32_t(6)); }); });
}
} }
if (truthy(n3_39971)) {
{
(void)({ const Value t83996 = p_39958; ({ const Value t83997[] = {a2_39972, Value((num(X_39969) - (14.0 * f3_39975))), add(y_39970, Value((14.0 * f3_39975))), Value(6.0), W6_39961, ({ Obj* t83998 = object(2); copyInto(t83998, st4_39962); t83998->put(NM(2400), Value((16.0 * f3_39975))); Value{t83998}; })}; invoke(t83996, NM(2430), SITE(54776), t83997, uint32_t(6)); }); });
(void)({ const Value t83999 = p_39958; ({ const Value t84000[] = {b_39973, add(X_39969, Value((14.0 * f3_39975))), add(y_39970, Value((14.0 * f3_39975))), Value(6.0), W6_39961, ({ Obj* t84001 = object(2); copyInto(t84001, st4_39962); t84001->put(NM(2400), Value((16.0 * f3_39975))); Value{t84001}; })}; invoke(t83999, NM(2430), SITE(54777), t84000, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84002 = p_39958; ({ const Value t84003[] = {a2_39972, Value((num(X_39969) - 10.0)), add(y_39970, Value(8.0)), Value(6.4), W6_39961, made(SHAPE(96), {Value(5.0)})}; invoke(t84002, NM(565), SITE(54778), t84003, uint32_t(6)); }); });
(void)({ const Value t84004 = p_39958; ({ const Value t84005[] = {b_39973, add(X_39969, Value(10.0)), add(y_39970, Value(8.0)), Value(6.4), W6_39961, made(SHAPE(96), {Value(5.0)})}; invoke(t84004, NM(565), SITE(54779), t84005, uint32_t(6)); }); });
}
}
(void)({ const Value t84006 = p_39958; ({ const Value t84007[] = {({ const Value t84008 = n3_39971; truthy(t84008) ? t84008 : TX(4751); }), X_39969, add(y_39970, Value((21.5 * f3_39975))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84006, NM(565), SITE(54780), t84007, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3605
Value w5822(const Call& c) { (void)c;   const Value p_40024 = c.fn->held_()[0];  const Value t84148 = listOf(c[0]); Value c2_40037 = element(t84148, 0.0); Value on13_40038 = element(t84148, 1.0); Value i_40039 = c[1]; 
return ({ const Value t84149 = p_40024; ({ const Value t84150[] = {Value(((-21.0) + (num(i_40039) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_40038) ? c2_40037 : TX(5048))}; invoke(t84149, NM(204), SITE(54868), t84150, uint32_t(6)); }); });
}
// bodyOf 4128
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value i_40384 = c[0]; 
return (truthy(({ const bool t84930 = less(i_40384, Value((-10.0)), 0); !t84930 ? Value(t84930) : element(G.ROWS_157, i_40384); })) ? element(element(G.ROWS_157, i_40384), 0.0) : i_40384);
}
// alias 4130
Value w5873(const Call& c) { Globals& G = *now_; (void)c;     Value t_40386 = c[0]; 
for (Keys t84932(G.ROWS_157); t84932.next();) { Value i_40387 = t84932.now();
if (({ Value t84933 = element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)); !equal(t84933, ({ 0.0; undefined; })); })) {
(void)({ const Value t84934 = global(NM(2), SITE(55309)); ({ const Value t84935[] = {t_40386, i_40387, made(SHAPE(1058), {element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t84934, NM(1456), SITE(55310), t84935, uint32_t(3)); }); });
}
}
return t_40386;
}
// live 6083
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value p_41144 = c[0]; Value S37_41145 = c[1]; Value D9_41146 = c[2]; Value v_41147 = c[3]; 
(void)({ const Value t86978 = p_41144; ({ const Value t86979[] = {get(v_41147, NM(57), SITE(56611)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t86980 = v_41147; ({ const Value t86981[] = {TX(5693), TX(5694)}; invoke(t86980, NM(196), SITE(56612), t86981, uint32_t(2)); }); }), TX(5695), made(SHAPE(1024), {Value(52.0)})}; invoke(t86978, NM(791), SITE(56613), t86979, uint32_t(7)); }); });
(void)({ const Value t86982 = p_41144; ({ const Value t86983[] = {get(v_41147, NM(867), SITE(56614)), Value(90.0), Value(59.5), Value(18.5), TX(5693), TX(5695), made(SHAPE(1025), {Value(3.0), Value(60.0)})}; invoke(t86982, NM(791), SITE(56615), t86983, uint32_t(7)); }); });
(void)({ const Value t86984 = p_41144; ({ const Value t86985[] = {get(v_41147, NM(2439), SITE(56616)), Value(90.0), Value(77.0), Value(8.4), TX(5696)}; invoke(t86984, NM(60), SITE(56617), t86985, uint32_t(5)); }); });
(void)({ const Value t86986 = p_41144; ({ const Value t86987[] = {Value(55.0), Value((-52.0)), ({ const Value t86988[] = {Value(((-70.0) + (140.0 * num(({ const Value t86989[] = {({ const Value t86990[] = {get(v_41147, NM(93), SITE(56618))}; call(G.water_179, undefined, t86990, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86989, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86988, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86986, NM(522), SITE(56619), t86987, uint32_t(9)); }); });
(void)({ const Value t86991 = p_41144; ({ const Value t86992[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5698)}; invoke(t86991, NM(207), SITE(56620), t86992, uint32_t(4)); }); });
(void)({ const Value t86993 = p_41144; ({ const Value t86994[] = {Value(105.0), Value((-35.0)), ({ const Value t86995[] = {Value(((-70.0) + (140.0 * num(({ const Value t86996[] = {get(v_41147, NM(93), SITE(56621)), D9_41146}; call(G.fuel_180, undefined, t86996, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86995, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86993, NM(522), SITE(56622), t86994, uint32_t(9)); }); });
(void)({ const Value t86997 = p_41144; ({ const Value t86998[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5698)}; invoke(t86997, NM(207), SITE(56623), t86998, uint32_t(4)); }); });
(void)({ const Value t86999 = p_41144; ({ const Value t87000[] = {Value((-42.0)), Value(6.0), ({ const Value t87001 = p_41144; ({ const Value t87002[] = {S37_41145, get(v_41147, NM(28), SITE(56624))}; invoke(t87001, NM(1353), SITE(56625), t87002, uint32_t(2)); }); }), TX(4797), Value(80.0), Value(4.8), TX(5697), Value(0.0)}; invoke(t86999, NM(522), SITE(56626), t87000, uint32_t(8)); }); });
(void)({ const Value t87003 = p_41144; ({ const Value t87004[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5699)}; invoke(t87003, NM(207), SITE(56627), t87004, uint32_t(4)); }); });
(void)({ const Value t87005 = p_41144; ({ const Value t87006[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5700)}; invoke(t87005, NM(306), SITE(56628), t87006, uint32_t(5)); }); });
return undefined;
}
// function 7756
Value w6143(const Call& c) { (void)c;   const Value n3_41797 = c.fn->held_()[0];  Value _2_41798 = c[0]; Value j_41799 = c[1]; 
return Value((less(n3_41797, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_41799, Value(0.5)))) / num(n3_41797)) - 1.0))) / (M_PI / 2.0))));
}
// function 9002
Value w6204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_42030 = c[0]; 
return ({ const Value t89105[] = {({ const Value t89106 = get(self, NM(32), SITE(58187)); ({ const Value t89107[] = {X_42030}; invoke(t89106, NM(87), SITE(58188), t89107, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t89105, uint32_t(1)); });
}
// shores 9046
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42054 = c[0]; Value X_42055 = c[1]; Value t89165 = c[2]; if (t89165.undef()) t89165 = Value(false); Value on13_42056 = t89165; 
double u_42057 = ({ double t89166 = (num(X_42055) - num(get(b_42054, NM(81), SITE(58240)))); (t89166 / num(get(b_42054, NM(314), SITE(58241)))); }); double a2_42058 = Jmin(1.0, std::fabs(u_42057));
if (((a2_42058 >= 1.0) && !truthy(on13_42056))) {
return null;
}
Value sd_42059 = get(get(self, NM(32), SITE(58242)), NM(72), SITE(58243)); double n3_42060 = double(i32(num(get(b_42054, NM(78), SITE(58244)))) & i32(65535.0));
if (truthy(get(get(b_42054, NM(107), SITE(58245)), NM(304), SITE(58246)))) {
{
double away3_42065 = (1.0 + (4.5 * Jpow(num(({ const Value t89167[] = {Value(a2_42058), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t89167, uint32_t(3)); })), 2.0))); double bend3_42066 = (truthy(get(get(b_42054, NM(107), SITE(58249)), NM(410), SITE(58250))) ? 1.0 : ({ double t89170 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t89168[] = {sd_42059, Value((2640.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58247))) * 1.9)))}; call(G.noise_30, undefined, t89168, uint32_t(3)); }))))); (t89170 + (0.05 * num(({ const Value t89169[] = {sd_42059, Value((2641.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58248))) * 0.5)))}; call(G.noise_30, undefined, t89169, uint32_t(3)); })))); })); double z_42067 = ((num(get(b_42054, NM(173), SITE(58251))) * away3_42065) * bend3_42066);
return listed({Value(z_42067), Value((z_42067 + ({ double t89175 = ({ double t89173 = ({ Value t89171 = get(b_42054, NM(305), SITE(58252)); (num(t89171) - num(get(b_42054, NM(173), SITE(58253)))); }); (t89173 * (truthy(get(get(b_42054, NM(107), SITE(58255)), NM(410), SITE(58256))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t89172[] = {sd_42059, Value((2642.0 + n3_42060)), Value((num(X_42055) / (num(get(b_42054, NM(173), SITE(58254))) * 0.8)))}; call(G.noise_30, undefined, t89172, uint32_t(3)); })))))); }); (t89175 * (1.0 - num(({ const Value t89174[] = {Value(a2_42058), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t89174, uint32_t(3)); })))); })))});
}
}
double v_42061 = (truthy(get(get(b_42054, NM(107), SITE(58257)), NM(410), SITE(58258))) ? (1.0 - num(({ const Value t89176[] = {Value(a2_42058), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t89176, uint32_t(3)); }))) : Jpow((1.0 - (a2_42058 * a2_42058)), 0.42)); double s1_42062 = (90.0 + (num(get(b_42054, NM(173), SITE(58259))) * 0.5)); double p_42063 = (v_42061 * num(({ const Value t89177[] = {Value(({ double t89180 = (0.86 + (0.14 * num(({ const Value t89178[] = {sd_42059, Value((2643.0 + n3_42060)), Value((num(X_42055) / s1_42062))}; call(G.noise_30, undefined, t89178, uint32_t(3)); })))); (t89180 - (0.05 * std::fabs(num(({ const Value t89179[] = {sd_42059, Value((2645.0 + n3_42060)), Value(((num(X_42055) / s1_42062) * 3.3))}; call(G.noise_30, undefined, t89179, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t89177, uint32_t(3)); }))); double q2_42064 = (v_42061 * num(({ const Value t89181[] = {Value(({ double t89184 = (0.8 + (0.24 * num(({ const Value t89182[] = {sd_42059, Value((2644.0 + n3_42060)), Value((num(X_42055) / (s1_42062 * 1.3)))}; call(G.noise_30, undefined, t89182, uint32_t(3)); })))); (t89184 + (0.07 * num(({ const Value t89183[] = {sd_42059, Value((2646.0 + n3_42060)), Value(((num(X_42055) / s1_42062) * 3.1))}; call(G.noise_30, undefined, t89183, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t89181, uint32_t(3)); })));
return listed({Value(({ Value t89186 = get(b_42054, NM(523), SITE(58260)); (num(t89186) * std::exp(({ double t89185 = (-num(get(b_42054, NM(65), SITE(58261)))); (t89185 * (truthy(get(get(b_42054, NM(107), SITE(58262)), NM(410), SITE(58263))) ? v_42061 : p_42063)); }))); })), Value(({ Value t89188 = get(b_42054, NM(523), SITE(58264)); (num(t89188) * std::exp(({ Value t89187 = get(b_42054, NM(65), SITE(58265)); (num(t89187) * (truthy(get(get(b_42054, NM(107), SITE(58266)), NM(410), SITE(58267))) ? v_42061 : q2_42064)); }))); }))});
}
// at11 11228
double f6375(double a2_43057, Value T4_43049) { 
return (num(get(T4_43049, NM(33), SITE(59845))) - (0.0 * a2_43057));
}
// function 11418
Value w6394(const Call& c) { (void)c;   const double peak3_43178 = num(c.fn->held_()[0]);  Value q2_43197 = c[0]; 
return Value(less(element(q2_43197, 0.0), Value(peak3_43178), 1));
}
// skislope 11463
Value w6401(const Call& c) { Globals& G = *now_; (void)c;     Value K_43226 = c[0]; Value i_43227 = c[1]; Value T4_43228 = c[2]; 
const Value t92110 = K_43226; needObject(t92110); Value c2_43229 = get(t92110, NM(99), SITE(60171)); Value css11_43230 = get(t92110, NM(188), SITE(60172)); Value L2_43231 = get(t92110, NM(190), SITE(60173)); Value z_43232 = get(i_43227, NM(74), SITE(60174)); double up6_43233 = (less(({ const Value t92111 = T4_43228; ({ const Value t92112[] = {Value(1.0)}; invoke(t92111, NM(97), SITE(60175), t92112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_43234 = (num(z_43232) * 2.1); double w_43235 = 26.0; Value pts3_43237 = ({ const Value t92116 = ({ Arr* t92113 = array(1); spread(t92113, ({ const Value t92115 = ({ const Value t92114[] = {Value(13.0)}; call(global(NM(126), SITE(60176)), undefined, t92114, uint32_t(1)); }); invoke(t92115, NM(415), SITE(60177), nullptr, uint32_t(0)); })); Value{t92113}; }); ({ const Value t92117[] = {Value(function(w6403, "", 1, {z_43232, Value(z2_43234), i_43227, Value(up6_43233), K_43226, Value(w_43235)}, 2))}; invoke(t92116, NM(41), SITE(60178), t92117, uint32_t(1)); }); });
if ((({ Value t92122 = ({ const Value t92118 = global(NM(39), SITE(60179)); ({ Arr* t92119 = array(1); spread(t92119, ({ const Value t92120 = pts3_43237; ({ const Value t92121[] = {Value(function(w6404, "", 1, {}, 2))}; invoke(t92120, NM(41), SITE(60180), t92121, uint32_t(1)); }); })); const Value t92119r = invoke(t92118, NM(251), SITE(60181), t92119->a, uint32_t(t92119->n)); keep(t92119); t92119r; }); }); less(t92122, add(get(K_43226, NM(264), SITE(60182)), Value(40.0)), 1); }) || ({ Value t92127 = ({ const Value t92123 = global(NM(39), SITE(60183)); ({ Arr* t92124 = array(1); spread(t92124, ({ const Value t92125 = pts3_43237; ({ const Value t92126[] = {Value(function(w6405, "", 1, {}, 2))}; invoke(t92125, NM(41), SITE(60184), t92126, uint32_t(1)); }); })); const Value t92124r = invoke(t92123, NM(252), SITE(60185), t92124->a, uint32_t(t92124->n)); keep(t92124); t92124r; }); }); less(t92127, Value((num(get(get(K_43226, NM(204), SITE(60186)), NM(0), SITE(60187))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_43244 = 1.0;
for (; (e_43244 < 13.0); (e_43244 = (e_43244 + 1.0))) {
(void)({ Value t92132 = element(pts3_43237, e_43244); ({ const double t92131 = ({ Value t92130 = element(element(pts3_43237, e_43244), 1.0); Jmin(num(t92130), ({ Value t92129 = element(element(pts3_43237, (e_43244 - 1.0)), 1.0); (num(t92129) - (1.2 * num(get(T4_43228, NM(191), SITE(60188))))); })); }); put(t92132, Value(1.0), Value(t92131)); t92131; }); });
} }
(void)({ const Value t92133 = c2_43229; invoke(t92133, NM(132), SITE(60189), nullptr, uint32_t(0)); });
(void)({ const Value t92134 = pts3_43237; ({ const Value t92135[] = {Value(function(w6406, "", 2, {c2_43229}, 2))}; invoke(t92134, NM(12), SITE(60190), t92135, uint32_t(1)); }); });
(void)({ const Value t92138 = ({ const Value t92137 = ({ const Value t92136 = pts3_43237; invoke(t92136, NM(187), SITE(60191), nullptr, uint32_t(0)); }); invoke(t92137, NM(177), SITE(60192), nullptr, uint32_t(0)); }); ({ const Value t92139[] = {Value(function(w6407, "", 1, {c2_43229}, 2))}; invoke(t92138, NM(12), SITE(60193), t92139, uint32_t(1)); }); });
(void)({ const Value t92140 = c2_43229; invoke(t92140, NM(137), SITE(60194), nullptr, uint32_t(0)); });
(void)({ const Value t92146 = (less(get(K_43226, NM(300), SITE(60199)), Value(0.3), 1) ? ({ const Value t92141[] = {({ const Value t92142 = K_43226; ({ const Value t92143[] = {get(L2_43231, NM(62), SITE(60195)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_43231, NM(223), SITE(60196))))))}; invoke(t92142, NM(189), SITE(60197), t92143, uint32_t(3)); }); }), Value(0.95)}; call(css11_43230, undefined, t92141, uint32_t(2)); }) : ({ const Value t92144 = T4_43228; ({ const Value t92145[] = {listed({Value(112.0), Value(138.0), Value(72.0)}), Value(0.7)}; invoke(t92144, NM(197), SITE(60198), t92145, uint32_t(2)); }); })); set(c2_43229, NM(49), t92146, SITE(60200)); t92146; });
(void)({ const Value t92147 = c2_43229; invoke(t92147, NM(134), SITE(60201), nullptr, uint32_t(0)); });
if ((less(get(K_43226, NM(300), SITE(60202)), Value(0.3), 0) && ({ Value t92148 = get(K_43226, NM(201), SITE(60203)); less(t92148, add(get(get(K_43226, NM(91), SITE(60204)), NM(338), SITE(60205)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_43226, NM(300), SITE(60206)), Value(0.3), 1)) {
{
{ double j_43248 = 0.0;
for (; (j_43248 < 9.0); (j_43248 = (j_43248 + 1.0))) {
if (({ Value t92152 = get(L2_43231, NM(321), SITE(60207)); less(t92152, Value((1.0 - (5.0 * num(({ const Value t92150 = T4_43228; ({ const Value t92151[] = {Value(6.0), Value(j_43248)}; invoke(t92150, NM(97), SITE(60208), t92151, uint32_t(2)); }); }))))), 1); })) {
{
double u_43249 = (1.0 - Jmod(num(({ double t92158 = ({ Value t92155 = get(K_43226, NM(94), SITE(60209)); (num(t92155) / (26.0 + (14.0 * num(({ const Value t92153 = T4_43228; ({ const Value t92154[] = {Value(3.0), Value(j_43248)}; invoke(t92153, NM(97), SITE(60210), t92154, uint32_t(2)); }); }))))); }); add(Value(t92158), ({ const Value t92156 = T4_43228; ({ const Value t92157[] = {Value(4.0), Value(j_43248)}; invoke(t92156, NM(97), SITE(60211), t92157, uint32_t(2)); }); })); })), 1.0)); double e_43250 = Jmin(11.0, double(i32((u_43249 * 12.0)) | i32(0.0))); double g_43251 = ((u_43249 * 12.0) - e_43250); Value a2_43252 = element(pts3_43237, e_43250); Value b_43253 = element(pts3_43237, (e_43250 + 1.0)); double wob_43254 = (std::sin(({ double t92159 = (num(get(K_43226, NM(94), SITE(60212))) * 2.2); (t92159 + (j_43248 * 2.0)); })) * 0.34); Value x_43255 = ({ Value t92162 = ({ const Value t92160[] = {element(a2_43252, 0.0), element(b_43253, 0.0), Value(g_43251)}; call(G.mix_26, undefined, t92160, uint32_t(3)); }); add(t92162, Value((wob_43254 * num(({ const Value t92161[] = {element(a2_43252, 2.0), element(b_43253, 2.0), Value(g_43251)}; call(G.mix_26, undefined, t92161, uint32_t(3)); }))))); }); Value y_43256 = ({ const Value t92163[] = {element(a2_43252, 1.0), element(b_43253, 1.0), Value(g_43251)}; call(G.mix_26, undefined, t92163, uint32_t(3)); }); double s2_43257 = Jmax(1.4, ((1.7 * num(get(T4_43228, NM(191), SITE(60213)))) * (1.0 - (0.45 * u_43249))));
(void)({ const Value t92169 = ({ const Value t92164[] = {({ const Value t92165 = L2_43231; ({ const Value t92166[] = {({ const Value t92167[] = {({ Value t92168 = get(get(get(get(K_43226, NM(90), SITE(60214)), NM(62), SITE(60215)), NM(101), SITE(60216)), NM(109), SITE(60217)); element(t92168, Jmod(j_43248, 9.0)); })}; call(G.hex_415, undefined, t92167, uint32_t(1)); })}; invoke(t92165, NM(229), SITE(60218), t92166, uint32_t(1)); }); })}; call(css11_43230, undefined, t92164, uint32_t(1)); }); set(c2_43229, NM(49), t92169, SITE(60219)); t92169; });
(void)({ const Value t92170 = c2_43229; ({ const Value t92171[] = {Value((num(x_43255) - (s2_43257 * 0.25))), Value((num(y_43256) - s2_43257)), Value((s2_43257 * 0.5)), Value((s2_43257 * 0.8))}; invoke(t92170, NM(235), SITE(60220), t92171, uint32_t(4)); }); });
(void)({ const Value t92173 = ({ const Value t92172[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_43230, undefined, t92172, uint32_t(1)); }); set(c2_43229, NM(131), t92173, SITE(60221)); t92173; });
(void)({ const double t92174 = 0.7; set(c2_43229, NM(135), Value(t92174), SITE(60222)); t92174; });
(void)({ const Value t92175 = c2_43229; invoke(t92175, NM(132), SITE(60223), nullptr, uint32_t(0)); });
(void)({ const Value t92176 = c2_43229; ({ const Value t92177[] = {Value((num(x_43255) - (s2_43257 * 0.6))), add(y_43256, Value(((wob_43254 * s2_43257) * 0.5)))}; invoke(t92176, NM(139), SITE(60224), t92177, uint32_t(2)); }); });
(void)({ const Value t92178 = c2_43229; ({ const Value t92179[] = {add(x_43255, Value((s2_43257 * 0.6))), Value((num(y_43256) - ((wob_43254 * s2_43257) * 0.5)))}; invoke(t92178, NM(138), SITE(60225), t92179, uint32_t(2)); }); });
(void)({ const Value t92180 = c2_43229; invoke(t92180, NM(136), SITE(60226), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 11468
Value w6404(const Call& c) { (void)c;     Value p_43242 = c[0]; 
return element(p_43242, 0.0);
}
// function 15086
Value w6655(const Call& c) { (void)c;     Value e_44994 = c[0]; 
return Value((less(get(e_44994, NM(301), SITE(63575)), Value(250.0), 1) && less(get(e_44994, NM(301), SITE(63576)), Value(285.0), 0)));
}
// bags 17826
Value w6799(const Call& c) { (void)c;     Value c2_45664 = c[0]; Value a2_45665 = c[1]; Value b_45666 = c[2]; Value y_45667 = c[3]; 
(void)({ const Value t98877 = c2_45664; ({ const Value t98878[] = {add(a2_45665, Value(0.1)), add(y_45667, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t98877, NM(227), SITE(64544), t98878, uint32_t(4)); }); });
(void)({ const Value t98879 = c2_45664; ({ const Value t98880[] = {add(a2_45665, Value(0.65)), add(y_45667, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t98879, NM(227), SITE(64545), t98880, uint32_t(4)); }); });
(void)({ const Value t98881 = c2_45664; ({ const Value t98882[] = {Value((num(b_45666) - 0.5)), add(y_45667, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t98881, NM(227), SITE(64546), t98882, uint32_t(4)); }); });
return Value(true);
}
// ask 18493
Value w6821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_45743 = c[0]; 
Value T4_45744 = get(self, NM(798), SITE(64806)); Value s2_45745 = get(T4_45744, NM(81), SITE(64807)); Value me_45746 = ({ const Value t99138 = T4_45744; ({ const Value t99139[] = {Value(({ Value t99140 = get(T4_45744, NM(892), SITE(64808)); Jmax(Jmax(0.0, num(t99140)), num(get(T4_45744, NM(1432), SITE(64809)))); }))}; invoke(t99138, NM(454), SITE(64810), t99139, uint32_t(1)); }); }); Value o_45747 = element(({ const Value t99143 = ({ const Value t99141 = get(T4_45744, NM(156), SITE(64811)); ({ const Value t99142[] = {Value(function(w6822, "", 1, {s2_45745, T4_45744, me_45746}, 2))}; invoke(t99141, NM(4), SITE(64812), t99142, uint32_t(1)); }); }); ({ const Value t99144[] = {Value(function(w6823, "", 2, {}, 2))}; invoke(t99143, NM(21), SITE(64813), t99144, uint32_t(1)); }); }), 0.0);
if (!truthy(o_45747)) {
return null;
}
(void)({ const Value t99146 = o_45747; Value t99145 = get(t99146, NM(2510), SITE(64814)); if (t99145.none()) { t99145 = ({ Value t99148 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t99148, std::floor((num(({ const Value t99147 = self; invoke(t99147, NM(1274), SITE(64816), nullptr, uint32_t(0)); })) * 10.0))); }); set(t99146, NM(2510), t99145, SITE(64815)); } t99145; });
if ((({ Value t99150 = get(T4_45744, NM(94), SITE(64817)); (num(t99150) - num(({ const Value t99149 = get(o_45747, NM(2511), SITE(64818)); !t99149.none() ? t99149 : Value((-9.0)); }))); }) < 0.7)) {
return o_45747;
}
(void)({ const Value t99151 = get(T4_45744, NM(94), SITE(64819)); set(o_45747, NM(2511), t99151, SITE(64820)); t99151; });
(void)({ const Value t99153 = add(({ const Value t99152 = get(o_45747, NM(1133), SITE(64821)); truthy(t99152) ? t99152 : Value(0.0); }), Value(1.0)); set(o_45747, NM(1133), t99153, SITE(64822)); t99153; });
if (({ Value t99154 = get(o_45747, NM(1133), SITE(64823)); less(t99154, get(o_45747, NM(2510), SITE(64824)), 0); })) {
return o_45747;
}
double n3_45748 = (6.0 + (4.0 * num(({ const Value t99155 = self; invoke(t99155, NM(1274), SITE(64825), nullptr, uint32_t(0)); }))));
(void)({ const Value t99156 = get(self, NM(1837), SITE(64826)); ({ const Value t99157[] = {made(SHAPE(1186), {o_45747, Value((truthy(slow4_45743) ? (0.9 + (1.4 * num(({ const Value t99158 = self; invoke(t99158, NM(1274), SITE(64827), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t99159 = self; invoke(t99159, NM(1274), SITE(64828), nullptr, uint32_t(0)); })))))), Value(function(w6824, "do", 1, {Value(n3_45748), T4_45744}, 2))})}; invoke(t99156, NM(5), SITE(64829), t99157, uint32_t(1)); }); });
return o_45747;
}
// badge 18991
Value w6862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45910 = c[0]; 
(void)({ const Value t99602 = global(NM(2), SITE(65305)); ({ const Value t99603[] = {o_45910, ({ const Value t99604[] = {get(get(self, NM(798), SITE(65306)), NM(798), SITE(65307))}; call(G.cop_622, undefined, t99604, uint32_t(1)); })}; invoke(t99602, NM(400), SITE(65308), t99603, uint32_t(2)); }); });
return undefined;
}
// same 19308
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46091 = c[0]; Value b_46092 = c[1]; Value limit_46093 = c[2]; 
{ Value x_46094 = a2_46091;
for (; less(x_46094, b_46092, 0); (void)(x_46094 = add(x_46094, Value(40.0)))) {
if (!equal(get(({ const Value t100082 = get(get(self, NM(798), SITE(65846)), NM(1204), SITE(65847)); ({ const Value t100083[] = {x_46094}; invoke(t100082, NM(6), SITE(65848), t100083, uint32_t(1)); }); }), NM(443), SITE(65849)), limit_46093)) {
return Value(false);
}
} }
return Value(true);
}
// halts 19518
Value w6922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46201 = c[0]; Value back4_46202 = c[1]; Value R3_46203 = c[2]; Value time_46204 = c[3]; 
Value T4_46205 = get(self, NM(798), SITE(66137)); Value w_46206 = get(T4_46205, NM(32), SITE(66138)); Value l_46207 = ({ const Value t100352 = ({ const Value t100350 = w_46206; ({ const Value t100351[] = {Value((num(s2_46201) - num(back4_46202))), add(s2_46201, R3_46203), TX(182)}; invoke(t100350, NM(83), SITE(66139), t100351, uint32_t(3)); }); }); set(self, NM(156), t100352, SITE(66140)); t100352; }); Value out7_46208 = Value(array());
for (Walk t100353(l_46207); t100353.next();) { Value i_46209 = t100353.now();
{
const Value t100354 = listOf(f15(i_46209, time_46204, get(w_46206, NM(62), SITE(66141)))); Value c2_46210 = element(t100354, 0.0); Value left_46211 = element(t100354, 1.0);
Value F6_46212 = ({ const Value t100355 = get(self, NM(445), SITE(66142)); ({ const Value t100356[] = {get(i_46209, NM(81), SITE(66143))}; invoke(t100355, NM(147), SITE(66144), t100356, uint32_t(1)); }); });
if (!truthy(F6_46212)) {
{
if (less(get(get(self, NM(445), SITE(66145)), NM(148), SITE(66146)), Value(30.0), 1)) {
(void)({ const Value t100357 = get(self, NM(445), SITE(66147)); invoke(t100357, NM(149), SITE(66148), nullptr, uint32_t(0)); });
}
(void)({ const Value t100358 = get(self, NM(445), SITE(66149)); ({ const Value t100359[] = {get(i_46209, NM(81), SITE(66150)), (F6_46212 = construct(global(NM(428), SITE(66151)), nullptr, uint32_t(0)))}; invoke(t100358, NM(150), SITE(66152), t100359, uint32_t(2)); }); });
}
}
if (equal(c2_46210, TX(20))) {
{
(void)({ const Value t100360 = F6_46212; invoke(t100360, NM(149), SITE(66153), nullptr, uint32_t(0)); });
(void)({ const bool t100361 = false; set(F6_46212, NM(1067), Value(t100361), SITE(66154)); t100361; });
continue;
}
}
if (!truthy(get(F6_46212, NM(1067), SITE(66155)))) {
{
(void)({ const bool t100362 = true; set(F6_46212, NM(1067), Value(t100362), SITE(66156)); t100362; });
for (Walk t100363(get(T4_46205, NM(156), SITE(66157))); t100363.next();) { Value o_46213 = t100363.now();
{
double x_46214 = ({ double t100366 = (({ double t100365 = ({ Value t100364 = get(i_46209, NM(81), SITE(66158)); (num(t100364) - num(get(o_46213, NM(81), SITE(66159)))); }); (t100365 * num(get(o_46213, NM(85), SITE(66160)))); }) - 7.5); (t100366 - (num(get(o_46213, NM(11), SITE(66161))) / 2.0)); });
if (((x_46214 > (-2.0)) && (((({ Value t100367 = get(o_46213, NM(141), SITE(66162)); (num(t100367) * num(get(o_46213, NM(141), SITE(66163)))); }) / 2.0) / Jmax(0.1, (x_46214 - 1.0))) > 2.6))) {
(void)({ const Value t100368 = F6_46212; ({ const Value t100369[] = {o_46213}; invoke(t100368, NM(432), SITE(66164), t100369, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t100370 = out7_46208; ({ const Value t100371[] = {made(SHAPE(1207), {get(i_46209, NM(81), SITE(66165)), Value(1.0), Value(true), Value(true), F6_46212, Value(true), left_46211})}; invoke(t100370, NM(5), SITE(66166), t100371, uint32_t(1)); }); });
}
}
return out7_46208;
}
// twist 21727
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value t_47125 = c[0]; 
double b_47126 = (num(t_47125) * 6.0);
return made(SHAPE(1246), {Value(0.84), Value((0.05 * num(({ const Value t103040[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103040, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t103041[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103041, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t103042[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103042, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t103043[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103043, uint32_t(1)); })))))})})});
}
// swat 21818
Value w7149(const Call& c) { Globals& G = *now_; (void)c;     Value t_47189 = c[0]; 
return made(SHAPE(1234), {listed({Value((0.3 + (0.16 * num(({ const Value t103151[] = {Value((num(t_47189) * 11.0))}; call(G.sin2_668, undefined, t103151, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t103152[] = {Value((num(t_47189) * 9.0))}; call(G.cos2_669, undefined, t103152, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t103153[] = {Value((num(t_47189) * 8.0))}; call(G.sin2_668, undefined, t103153, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t103154[] = {Value((num(t_47189) * 4.0))}; call(G.sin2_668, undefined, t103154, uint32_t(1)); })))), Value((0.05 * num(({ const Value t103155[] = {Value((num(t_47189) * 6.0))}; call(G.sin2_668, undefined, t103155, uint32_t(1)); }))))});
}
// function 22645
Value w7176(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47231 = c[0]; 
return ({ const Value t103232[] = {({ const Value t103233 = s2_47228; ({ const Value t103234[] = {i_47231, add(i_47231, Value(2.0))}; invoke(t103233, NM(187), SITE(69114), t103234, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69113)), undefined, t103232, uint32_t(2)); });
}
// postOff 25676
Value w7233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47496 = c[0]; Value side7_47497 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t103666[] = {q2_47496, side7_47497}; call(G.paved_796, undefined, t103666, uint32_t(2)); })))));
}
// constructor 25707
Value w7237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47506 = c[0]; Value land_47507 = c[1]; 
(void)({ const Value t103679 = w_47506; set(self, NM(32), t103679, SITE(69345)); t103679; });
(void)({ const Value t103680 = land_47507; set(self, NM(62), t103680, SITE(69346)); t103680; });
(void)({ const bool t103681 = (equal(get(get(w_47506, NM(62), SITE(69347)), NM(1), SITE(69348)), TX(40)) && !truthy(get(w_47506, NM(63), SITE(69349)))); set(self, NM(291), Value(t103681), SITE(69350)); t103681; });
(void)({ const Value t103682 = listed({construct(global(NM(369), SITE(69351)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69352)), nullptr, uint32_t(0))}); set(self, NM(65), t103682, SITE(69353)); t103682; });
(void)({ const Value t103683 = listed({construct(global(NM(369), SITE(69354)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69355)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69356)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69357)), nullptr, uint32_t(0))}); set(self, NM(766), t103683, SITE(69358)); t103683; });
(void)({ const Value t103684 = (truthy(get(self, NM(291), SITE(69360))) ? construct(global(NM(428), SITE(69359)), nullptr, uint32_t(0)) : G.WHEELS_801); set(self, NM(1404), t103684, SITE(69361)); t103684; });
return self;
}
// cell 25767
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47551 = c[0]; Value side7_47552 = c[1]; 
return ({ const Value t103765[] = {({ Value t103766 = get(self, NM(65), SITE(69433)); element(t103766, (less(side7_47552, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_47551, Value(function(w7244, "", 0, {n3_47551, side7_47552, self}, 2))}; call(G.keep_806, undefined, t103765, uint32_t(3)); });
}
// x 25770
double f7245(Value i_47559, Value n3_47551, double m3_47553) { Globals& G = *now_; 
return ({ double t103779 = (({ Value t103778 = add(Value((num(n3_47551) * m3_47553)), i_47559); (num(t103778) - G.PAD_790); }) + 0.5); (t103779 * G.STEP3_789); });
}
// step 26217
Value w7316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47804 = c[0]; 
Value D9_47805 = get(get(self, NM(571), SITE(69801)), NM(827), SITE(69802)); Value near11_47806 = (truthy(get(get(self, NM(839), SITE(69809)), NM(885), SITE(69810))) ? ({ const Value t104287 = ({ const Value t104286 = get(self, NM(839), SITE(69803)); invoke(t104286, NM(232), SITE(69804), nullptr, uint32_t(0)); }); ({ const Value t104288[] = {Value(function(w7317, "", 1, {}, 2))}; invoke(t104287, NM(8), SITE(69805), t104288, uint32_t(1)); }); }) : ({ const Value t104290 = ({ const Value t104289 = get(self, NM(839), SITE(69806)); invoke(t104289, NM(232), SITE(69807), nullptr, uint32_t(0)); }); ({ const Value t104291[] = {Value(function(w7318, "", 1, {D9_47805}, 2))}; invoke(t104290, NM(8), SITE(69808), t104291, uint32_t(1)); }); }));
(void)({ const Value t104294 = ({ const Value t104292[] = {({ Value t104293 = get(self, NM(425), SITE(69811)); add(t104293, Value((truthy(near11_47806) ? (num(dt_47804) / 0.45) : ((-num(dt_47804)) / 0.7)))); })}; call(G.clamp4_863, undefined, t104292, uint32_t(1)); }); set(self, NM(425), t104294, SITE(69812)); t104294; });
(void)({ const Value t104297 = ({ const Value t104295 = get(self, NM(524), SITE(69813)); ({ const Value t104296[] = {Value(function(w7319, "", 1, {}, 2))}; invoke(t104295, NM(4), SITE(69814), t104296, uint32_t(1)); }); }); set(self, NM(524), t104297, SITE(69815)); t104297; });
if (truthy(({ Value t104299; t104299 = ({ const Value t104300 = get(self, NM(2614), SITE(69816)); if (t104300.none()) goto L104298; get(t104300, NM(896), SITE(69817)); }); L104298: t104299; }))) {
(void)({ const Value t104301 = null; set(self, NM(2614), t104301, SITE(69818)); t104301; });
}
(void)({ const Value t104304 = ({ const Value t104302 = get(self, NM(926), SITE(69819)); ({ const Value t104303[] = {Value(function(w7320, "", 1, {}, 2))}; invoke(t104302, NM(41), SITE(69820), t104303, uint32_t(1)); }); }); set(self, NM(926), t104304, SITE(69821)); t104304; });
(void)({ const Value t104307 = ({ const Value t104305[] = {Value(0.0), Value((num(({ const Value t104306 = get(self, NM(2615), SITE(69822)); truthy(t104306) ? t104306 : Value(0.0); })) - num(dt_47804)))}; call(G.max6_857, undefined, t104305, uint32_t(2)); }); set(self, NM(2615), t104307, SITE(69823)); t104307; });
return undefined;
}
// function 27265
Value w7392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_48042 = c.fn->held_()[0]; const Value i_48043 = c.fn->held_()[1]; Box* r_48093 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_48095 = c[0]; 
return ({ const Value t105609 = ({ const Value t105605 = ({ const Value t105604 = ({ const bool t105603 = ((!equal(q3_48095, g_48042) && !truthy(get(q3_48095, NM(2620), SITE(71001)))) && !truthy(get(q3_48095, NM(335), SITE(71002)))); !t105603 ? Value(t105603) : ({ const bool t105602 = less(get(q3_48095, NM(93), SITE(71003)), Value(0.0), 0); t105602 ? Value(t105602) : get(q3_48095, NM(896), SITE(71004)); }); }); !truthy(t105604) ? t105604 : Value((std::fabs(num(get(q3_48095, NM(141), SITE(71005)))) < 0.1)); }); !truthy(t105605) ? t105605 : Value(!less(get(q3_48095, NM(508), SITE(71006)), Value(0.0), 1)); }); !truthy(t105609) ? t105609 : Value(({ Value t105608 = get(q3_48095, NM(204), SITE(71007)); f683(t105608, ({ const Value t105606 = self; ({ const Value t105607[] = {g_48042, i_48043, add(r_48093->v, Value(0.5))}; invoke(t105606, NM(525), SITE(71008), t105607, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 27790
static Sleeper g7423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48194 = c.fn->held_()[0]; const Value c2_48210 = c.fn->held_()[1]; const Value v_48200 = c.fn->held_()[2];  
(void)({ const double t105869 = (truthy(({ const Value t105867 = S37_48194; ({ const Value t105868[] = {Value(0.6)}; invoke(t105867, NM(571), SITE(71242), t105868, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_48210, NM(727), Value(t105869), SITE(71243)); t105869; });
(void)(co_await Each{({ const Value t105870 = S37_48194; ({ const Value t105871[] = {({ const Value t105872 = S37_48194; ({ const Value t105873[] = {Value(2.0), Value(5.0)}; invoke(t105872, NM(86), SITE(71244), t105873, uint32_t(2)); }); })}; invoke(t105870, NM(822), SITE(71245), t105871, uint32_t(1)); }); })});
(void)({ const double t105874 = 0.0; set(c2_48210, NM(727), Value(t105874), SITE(71246)); t105874; });
if (truthy(({ const Value t105875 = S37_48194; ({ const Value t105876[] = {Value(0.5)}; invoke(t105875, NM(571), SITE(71247), t105876, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t105877 = c2_48210; ({ const Value t105878[] = {({ Value t105881 = get(c2_48210, NM(0), SITE(71248)); add(t105881, ({ const Value t105879 = S37_48194; ({ const Value t105880[] = {Value((-0.8)), Value(0.8)}; invoke(t105879, NM(86), SITE(71249), t105880, uint32_t(2)); }); })); }), get(c2_48210, NM(74), SITE(71250)), made(SHAPE(169), {Value((num(v_48200) * 0.6))})}; invoke(t105877, NM(886), SITE(71251), t105878, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32783
static Sleeper g7558(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_48586 = c.fn->held_()[0]; const Value S37_48585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t108291 = c2_48586; ({ const Value t108292[] = {add(element(get(S37_48585, NM(288), SITE(72976)), 1.0), Value(1.0)), get(G.Z_938, NM(310), SITE(72977)), made(SHAPE(169), {Value(1.4)})}; invoke(t108291, NM(886), SITE(72978), t108292, uint32_t(3)); }); })});
(void)({ const bool t108293 = true; set(c2_48586, NM(896), Value(t108293), SITE(72979)); t108293; });
co_return undefined;
}
Value w7558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32863
static Sleeper g7569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48612 = c[0]; 
(void)({ const Value t108448 = S37_48612; ({ const Value t108449[] = {TX(920), get(S37_48612, NM(0), SITE(73080)), add(get(S37_48612, NM(74), SITE(73081)), Value(0.05)), made(SHAPE(177), {TX(6242)})}; invoke(t108448, NM(895), SITE(73082), t108449, uint32_t(4)); }); });
Value a2_48613 = ({ const Value t108450 = S37_48612; ({ const Value t108451[] = {TX(665), TX(35)}; invoke(t108450, NM(888), SITE(73083), t108451, uint32_t(2)); }); }); Value b_48614 = ({ const Value t108452 = S37_48612; ({ const Value t108453[] = {TX(665), TX(35)}; invoke(t108452, NM(888), SITE(73084), t108453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108454 = S37_48612; ({ const Value t108455[] = {({ const Value t108456 = a2_48613; ({ const Value t108457[] = {Value((num(get(S37_48612, NM(0), SITE(73085))) - 0.7)), get(S37_48612, NM(74), SITE(73086))}; invoke(t108456, NM(886), SITE(73087), t108457, uint32_t(2)); }); }), ({ const Value t108458 = b_48614; ({ const Value t108459[] = {add(get(S37_48612, NM(0), SITE(73088)), Value(0.9)), get(S37_48612, NM(74), SITE(73089))}; invoke(t108458, NM(886), SITE(73090), t108459, uint32_t(2)); }); })}; invoke(t108454, NM(232), SITE(73091), t108455, uint32_t(2)); }); })});
(void)({ const Value t108461 = ({ const Value t108460 = TX(1199); set(b_48614, NM(433), t108460, SITE(73092)); t108460; }); set(a2_48613, NM(433), t108461, SITE(73093)); t108461; });
(void)({ const double t108462 = (-1.0); set(b_48614, NM(85), Value(t108462), SITE(73094)); t108462; });
(void)(co_await Each{({ const Value t108463 = S37_48612; ({ const Value t108464[] = {({ const Value t108465 = a2_48613; ({ const Value t108466[] = {TX(1199), ({ const Value t108467 = S37_48612; ({ const Value t108468[] = {Value(20.0), Value(45.0)}; invoke(t108467, NM(86), SITE(73095), t108468, uint32_t(2)); }); })}; invoke(t108465, NM(890), SITE(73096), t108466, uint32_t(2)); }); }), ({ const Value t108469 = b_48614; ({ const Value t108470[] = {TX(1199), Value(20.0)}; invoke(t108469, NM(890), SITE(73097), t108470, uint32_t(2)); }); })}; invoke(t108463, NM(232), SITE(73098), t108464, uint32_t(2)); }); })});
(void)({ const double t108471 = 0.0; set(a2_48613, NM(433), Value(t108471), SITE(73099)); t108471; });
(void)(co_await Each{({ const Value t108472 = a2_48613; ({ const Value t108473[] = {TX(1130), Value(1.4)}; invoke(t108472, NM(890), SITE(73100), t108473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108474 = a2_48613; ({ const Value t108475[] = {TX(452), Value(3.0)}; invoke(t108474, NM(890), SITE(73101), t108475, uint32_t(2)); }); })});
(void)({ const double t108476 = 0.0; set(b_48614, NM(433), Value(t108476), SITE(73102)); t108476; });
(void)(co_await Each{({ const Value t108477 = S37_48612; ({ const Value t108478[] = {({ const Value t108479 = a2_48613; ({ const Value t108480[] = {Value(1.0)}; invoke(t108479, NM(892), SITE(73103), t108480, uint32_t(1)); }); }), ({ const Value t108481 = b_48614; ({ const Value t108482[] = {Value(1.0)}; invoke(t108481, NM(892), SITE(73104), t108482, uint32_t(1)); }); })}; invoke(t108477, NM(232), SITE(73105), t108478, uint32_t(2)); }); })});
co_return undefined;
}
Value w7569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 33451
Value w7577(const Call& c) { (void)c;     Value x_48639 = c[0]; Value z_48640 = c[1]; Value b_48641 = c[2]; Value X_48642 = c[3]; Value Z5_48643 = c[4]; Value w_48644 = c[5]; Value d_48645 = c[6]; 
double u_48646 = ((num(x_48639) - num(X_48642)) / num(w_48644)); double v_48647 = ((num(z_48640) - num(Z5_48643)) / num(d_48645));
return Value(((u_48646 * u_48646) + (v_48647 * v_48647)));
}
// function 34178
Value w7652(const Call& c) { (void)c;     Value a2_48897 = c[0]; 
return Value(((((!truthy(get(a2_48897, NM(904), SITE(73892))) && !truthy(get(a2_48897, NM(404), SITE(73893)))) && !truthy(get(a2_48897, NM(919), SITE(73894)))) && !truthy(get(a2_48897, NM(896), SITE(73895)))) && less(get(a2_48897, NM(74), SITE(73896)), Value(24.0), 0)));
}
// trip 34269
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48928 = c[0]; 
if (truthy(({ const Value t109555 = ({ const Value t109551 = get(self, NM(1661), SITE(74052)); truthy(t109551) ? t109551 : Value(!truthy(get(self, NM(815), SITE(74053)))); }); truthy(t109555) ? t109555 : Value(!equal(({ Value t109553; t109553 = ({ const Value t109554 = get(self, NM(897), SITE(74054)); if (t109554.none()) goto L109552; get(t109554, NM(9), SITE(74055)); }); L109552: t109553; }), TX(18))); }))) {
return Value(false);
}
Value S37_48929 = ({ const Value t109557 = ({ const Value t109556[] = {self, made(SHAPE(1330), {TX(613), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(get(self, NM(815), SITE(74056)), NM(0), SITE(74057)), get(get(self, NM(815), SITE(74058)), NM(74), SITE(74059))})}; construct(G.Scene_989, t109556, uint32_t(3)); }); set(self, NM(1661), t109557, SITE(74060)); t109557; });
(void)({ const Value t109558 = kind3_48928; set(S37_48929, NM(9), t109558, SITE(74061)); t109558; });
(void)({ const Value t109559 = self; ({ const Value t109560[] = {S37_48929, ({ const Value t109561[] = {S37_48929, kind3_48928}; call(G.trip_5336, undefined, t109561, uint32_t(2)); })}; invoke(t109559, NM(304), SITE(74062), t109560, uint32_t(2)); }); });
return Value(true);
}
// horn 35074
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_49699 = c[0]; Value a2_49700 = c[1]; Value x_49701 = c[2]; Value y_49702 = c[3]; Value m3_49703 = c[4]; Value t_49704 = c[5]; 
Value P14_49705 = ({ const Value t110903[] = {K_49699, a2_49700, x_49701, y_49702, m3_49703}; call(G.pen2_997, undefined, t110903, uint32_t(5)); });
(void)({ const Value t110904 = P14_49705; ({ const Value t110905[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t110906[] = {TX(410)}; call(t_49704, undefined, t110906, uint32_t(1)); }), Value(0.09)}; invoke(t110904, NM(195), SITE(75009), t110905, uint32_t(3)); }); });
(void)({ const Value t110907 = P14_49705; ({ const Value t110908[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t110909[] = {TX(410)}; call(t_49704, undefined, t110909, uint32_t(1)); })}; invoke(t110907, NM(242), SITE(75010), t110908, uint32_t(2)); }); });
return undefined;
}
// at 36601
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t111955 = get(self, NM(524), SITE(75908)); element(t111955, (num(lengthOf(get(self, NM(524), SITE(75909)), SITE(75910))) - 1.0)); });
}
// f3 41153
Value f7955(Value r_50405, double e_50406, Box* l_50401, double t_50403, Value R3_50398) { 
return ({ const Value t112610 = l_50401->v; ({ const Value t112611[] = {listed({Value((num(r_50405) * std::cos((t_50403 + (e_50406 / num(R3_50398)))))), Value((num(r_50405) * std::sin((t_50403 + (e_50406 / num(R3_50398))))))})}; invoke(t112610, NM(5), SITE(76205), t112611, uint32_t(1)); }); });
}
// soilOf2 42566
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value land_50463 = c[0]; Value region2_50464 = c[1]; 
return ({ Value t112781; t112781 = ({ const Value t112782 = element(G.SOIL_1133, land_50463); if (t112782.none()) goto L112780; element(t112782, region2_50464); }); L112780: t112781; });
}
// sanded 43174
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50610 = c[0]; 
return ({ const Value t113045[] = {({ const Value t113046[] = {Value((Jmod(num(s2_50610), G.LOOP_1162) * 0.04)), Value(7.0)}; call(G.worn2_1163, undefined, t113046, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1166, undefined, t113045, uint32_t(3)); });
}
// function 43270
Value w8035(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50702 = c[0]; 
return Value((({ Value t113252 = ({ const Value t113249[] = {({ const Value t113250 = w_50676; ({ const Value t113251[] = {X_50702}; invoke(t113250, NM(87), SITE(76714), t113251, uint32_t(1)); }); })}; call(G.base_39, undefined, t113249, uint32_t(1)); }); (num(t113252) - G.OURS_33); }) - 2.4));
}
// function 43399
Value w8063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value D9_50749 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50852 = c[0]; 
double X_50853 = (S03_50729 + ({ Value t113497 = ({ const Value t113496[] = {Value(0.0)}; call(h4_50852, undefined, t113496, uint32_t(1)); }); (num(t113497) * G.CELL7_1145); })); double o_50854 = ({ double t113503 = f8055(Value(X_50853), ({ const Value t113498[] = {Value(1.0)}; call(h4_50852, undefined, t113498, uint32_t(1)); }), w_50727); (t113503 + ({ double t113502 = ({ double t113500 = (less(({ const Value t113499[] = {Value(2.0)}; call(h4_50852, undefined, t113499, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113500 * G.TRACK_60); }); (t113502 * (0.7 + (0.6 * num(({ const Value t113501[] = {Value(3.0)}; call(h4_50852, undefined, t113501, uint32_t(1)); }))))); })); }); double n3_50855 = (less(({ const Value t113504[] = {Value(4.0)}; call(h4_50852, undefined, t113504, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8057(Value((X_50853 - 3.0)), Value((X_50853 + 5.0)), free4_50737, N8_50730))) {
{ double e_50856 = 0.0;
for (; (e_50856 < n3_50855); (e_50856 = (e_50856 + 1.0))) {
(void)({ Value t113520 = ({ const Value t113506 = self; ({ const Value t113507[] = {Value((X_50853 + ({ double t113509 = e_50856; (t113509 * (1.0 + (1.5 * num(({ const Value t113508[] = {Value(5.0)}; call(h4_50852, undefined, t113508, uint32_t(1)); }))))); }))), Value((o_50854 + (({ double t113511 = e_50856; (t113511 * (num(({ const Value t113510[] = {Value(6.0)}; call(h4_50852, undefined, t113510, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t113513 = (0.42 * num(({ const Value t113512[] = {Value(7.0)}; call(h4_50852, undefined, t113512, uint32_t(1)); }))); (t113513 / (1.0 + e_50856)); }))), Value((0.75 + (0.6 * num(({ const Value t113514[] = {Value(8.0)}; call(h4_50852, undefined, t113514, uint32_t(1)); }))))), ({ double t113518 = ({ double t113515 = (num(j_50725) * 7.0); (t113515 + (e_50856 * 3.0)); }); add(Value(t113518), ({ const Value t113516[] = {Value((num(({ const Value t113517[] = {Value(9.0)}; call(h4_50852, undefined, t113517, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113516, uint32_t(1)); })); })}; invoke(t113506, NM(1701), SITE(76823), t113507, uint32_t(5)); }); }); Value t113521 = add(D9_50749, Value((0.14 * num(({ const Value t113519[] = {Value(10.0)}; call(h4_50852, undefined, t113519, uint32_t(1)); }))))); f8045(t113520, t113521, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
} }
}
return undefined;
}
// shelter 47307
Value w8307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52384 = c[0]; Value out7_52385 = c[1]; 
const Value t117169 = K_52384; needObject(t117169); Value here3_52386 = get(t117169, NM(91), SITE(79187)); Value time_52387 = get(t117169, NM(94), SITE(79188)); Value near11_52388 = get(t117169, NM(173), SITE(79189)); Value q2_52389 = ({ const Value t117172 = get(self, NM(524), SITE(79190)); truthy(t117172) ? t117172 : ({ const Value t117170 = self; ({ const Value t117171[] = {here3_52386}; invoke(t117170, NM(494), SITE(79191), t117171, uint32_t(1)); }); }); }); Value st4_52390 = ({ const Value t117173 = near11_52388; ({ const Value t117174[] = {Value(function(w8308, "", 1, {K_52384}, 2))}; invoke(t117173, NM(326), SITE(79192), t117174, uint32_t(1)); }); }); double wet6_52391 = ({ Value t117175 = get(q2_52389, NM(69), SITE(79193)); Jmax(num(t117175), (0.8 * num(get(here3_52386, NM(1260), SITE(79194))))); });
(void)({ const Value t117178 = ({ const Value t117176 = get(self, NM(1423), SITE(79195)); ({ const Value t117177[] = {Value(function(w8309, "", 1, {time_52387}, 2))}; invoke(t117176, NM(4), SITE(79196), t117177, uint32_t(1)); }); }); set(self, NM(1423), t117178, SITE(79197)); t117178; });
if (truthy(({ const Value t117181 = ({ const Value t117179 = st4_52390; !truthy(t117179) ? t117179 : Value((wet6_52391 > 0.28)); }); !truthy(t117181) ? t117181 : Value(!({ Value t117180 = get(self, NM(2724), SITE(79198)); less(t117180, add(time_52387, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2724), SITE(79199)), time_52387, 1)) {
{
Value r_52394 = get(self, NM(1274), SITE(79200)); bool first3_52395 = (({ Value t117182 = get(self, NM(2724), SITE(79201)); equal(t117182, ({ 0.0; undefined; })); }) || ((num(time_52387) - num(get(self, NM(2724), SITE(79202)))) > 60.0));
(void)({ const Value t117184 = ({ Value t117183 = add(time_52387, Value(7.0)); add(t117183, Value((26.0 * num(call(r_52394, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2724), t117184, SITE(79203)); t117184; });
if ((!first3_52395 || less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_52396 = (less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_52397 = ({ Value t117189 = get(st4_52390, NM(81), SITE(79204)); add(t117189, ({ const Value t117188 = ({ Value t117186; t117186 = ({ const Value t117187 = get(get(get(self, NM(32), SITE(79205)), NM(62), SITE(79206)), NM(496), SITE(79207)); if (t117187.none()) goto L117185; get(t117187, NM(826), SITE(79208)); }); L117185: t117186; }); !t117188.none() ? t117188 : Value(3.2); })); }); double edge5_52398 = ((side7_52396 < 0.0) ? (num(door4_52397) - num(get(K_52384, NM(88), SITE(79209)))) : (num(get(K_52384, NM(89), SITE(79210))) - num(door4_52397))); double a2_52399 = ({ double t117190 = (27.0 + (8.0 * num(call(r_52394, undefined, nullptr, uint32_t(0))))); Jmax(t117190, ((edge5_52398 + 3.0) + (3.0 * num(call(r_52394, undefined, nullptr, uint32_t(0)))))); });
if ((a2_52399 < 75.0)) {
(void)({ const Value t117191 = get(self, NM(1423), SITE(79211)); ({ const Value t117192[] = {made(SHAPE(1423), {door4_52397, time_52387, Value(side7_52396), Value((a2_52399 / 3.6)), Value(a2_52399), Value(double(i32((num(call(r_52394, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_52394, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t117191, NM(5), SITE(79212), t117192, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_52390)) {
(void)({ const Value t117193 = ({ 0.0; undefined; }); set(self, NM(2724), t117193, SITE(79213)); t117193; });
}
}
for (Walk t117194(get(self, NM(1423), SITE(79214))); t117194.next();) { Value e_52400 = t117194.now();
{
double v_52401 = 3.6; Value X_52402 = ({ Value t117197 = get(e_52400, NM(81), SITE(79215)); add(t117197, Value(({ Value t117196 = get(e_52400, NM(77), SITE(79216)); (num(t117196) * Jmax(0.0, ({ Value t117195 = get(e_52400, NM(100), SITE(79217)); (num(t117195) - (v_52401 * (num(time_52387) - num(get(e_52400, NM(1145), SITE(79218)))))); }))); }))); });
double left_52403 = ({ Value t117198 = get(e_52400, NM(798), SITE(79219)); (num(t117198) - (num(time_52387) - num(get(e_52400, NM(1145), SITE(79220))))); });
if ((left_52403 <= 0.0)) {
continue;
}
(void)({ const Value t117199 = out7_52385; ({ const Value t117200[] = {listed({get(e_52400, NM(74), SITE(79221)), Value(function(w8310, "", 0, {K_52384, Value(left_52403), X_52402, e_52400, time_52387, here3_52386, self}, 2))})}; invoke(t117199, NM(5), SITE(79222), t117200, uint32_t(1)); }); });
}
}
return undefined;
}
// wide3 47412
double f8318(Value h4_52473, Value q2_52440, double slim2_52455, double H5_52451, Value time_52446, double tip2_52454) { Globals& G = *now_; 
return ({ double t117439 = ({ double t117437 = ({ double t117434 = ({ double t117433 = ({ double t117432 = (num(get(q2_52440, NM(97), SITE(79421))) * slim2_52455); (t117432 * (0.55 + (0.45 * num(get(q2_52440, NM(818), SITE(79422)))))); }); (t117433 + (95.0 * Jpow((num(h4_52473) / H5_52451), 3.1))); }); (t117434 + (26.0 * Jpow((num(h4_52473) / H5_52451), 1.2))); }); (t117437 * (1.0 + (0.07 * num(({ const Value t117435[] = {Value(8.0), Value(2.0), Value(({ double t117436 = (num(h4_52473) / 24.0); (t117436 - (num(time_52446) * 1.8)); }))}; call(G.noise_30, undefined, t117435, uint32_t(3)); }))))); }); (t117439 * num(({ const Value t117438[] = {Value((num(h4_52473) - tip2_52454)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_52440, NM(818), SITE(79423))))) + 8.0))}; call(G.ease_28, undefined, t117438, uint32_t(3)); }))); });
}
// edgeOf 49844
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value col_53933 = c[0]; Value line8_53934 = c[1]; 
return ({ const Value t120077[] = {({ const Value t120078[] = {col_53933, line8_53934, Value(0.34)}; call(G.mixc_1313, undefined, t120078, uint32_t(3)); }), ({ const Value t120079[] = {col_53933, G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t120079, uint32_t(3)); }), ({ const Value t120080[] = {Value(({ double t120082 = ({ double t120081 = (num(element(col_53933, 0.0)) * 0.3); (t120081 + (num(element(col_53933, 1.0)) * 0.59)); }); (t120082 + (num(element(col_53933, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t120080, uint32_t(3)); })}; call(G.mixc_1313, undefined, t120077, uint32_t(3)); });
}
// function 54239
Value w8542(const Call& c) { (void)c;   const Value T4_54248 = c.fn->held_()[0];  Value q2_54251 = c[0]; 
return Value(({ double t120916 = (num(element(q2_54251, 1.0)) - 0.8); (t120916 - (1.4 * num(({ const Value t120914 = T4_54248; ({ const Value t120915[] = {Value(5.0), add(element(q2_54251, 0.0), Value(50.0))}; invoke(t120914, NM(97), SITE(81865), t120915, uint32_t(2)); }); })))); }));
}
// r 54659
Value w8576(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_54524 = c.fn->held_()[0];  Value n3_54525 = c[0]; 
return ({ const Value t121715[] = {seed2_54524, n3_54525}; call(G.hash_29, undefined, t121715, uint32_t(2)); });
}
// snowy 54660
Value w8577(const Call& c) { (void)c;     Value K_54526 = c[0]; 
return Value(less(get(K_54526, NM(300), SITE(82373)), Value(0.4), 1));
}
// vineyards 55047
Value w8628(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54745 = c[0]; Value X_54746 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t122317[] = {sd_54745, Value(1424.0), Value((num(X_54746) / 1500.0))}; call(G.noise_30, undefined, t122317, uint32_t(3)); })))));
}
// glacier 55074
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value X_54790 = c[0]; Value z_54791 = c[1]; Value base9_54792 = c[2]; Value k_54793 = c[3]; Value sd_54794 = c[4]; 
double off3_54795 = Jmax(0.0, (num(z_54791) - 36.0)); Value R3_54796 = ({ const Value t122358[] = {sd_54794, add(Value(1430.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t122358, uint32_t(3)); }); Value q2_54797 = ({ const Value t122359[] = {sd_54794, add(Value(1440.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t122359, uint32_t(3)); });
if (less(z_54791, Value(620.0), 0)) {
return Value(({ Value t122362 = ({ Value t122360 = add(base9_54792, Value((off3_54795 * (0.02 + (0.05 * num(R3_54796)))))); add(t122360, Value(((1.0 + (off3_54795 * 0.012)) * num(q2_54797)))); }); (num(t122362) - (2.0 * num(({ const Value t122361[] = {Value(off3_54795), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122361, uint32_t(3)); })))); }));
}
return ({ Value t122363 = add(base9_54792, Value((less(z_54791, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_54796))) : (96.0 + (84.0 * num(R3_54796)))))); add(t122363, Value((9.0 * num(q2_54797)))); });
}
// people2 57182
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value K_55610 = c[0]; Value i_55611 = c[1]; Value x_55612 = c[2]; Value z_55613 = c[3]; Value seed2_55614 = c[4]; Value t123917 = c[5]; if (t123917.undef()) t123917 = Value(object()); Value o_55615 = t123917; 
return ({ const Value t123918 = K_55610; ({ const Value t123919[] = {add(get(i_55611, NM(81), SITE(83710)), x_55612), z_55613, ({ Obj* t123920 = object(4); copyInto(t123920, ({ const Value t123921 = K_55610; ({ const Value t123922[] = {seed2_55614}; invoke(t123921, NM(323), SITE(83711), t123922, uint32_t(1)); }); })); t123920->put(NM(115), Value((less(({ const Value t123923[] = {seed2_55614, Value(4.0)}; call(G.hash_29, undefined, t123923, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t123920->put(NM(116), ({ Value t123924 = listed({TX(6626), TX(6627), TX(6628)}); element(t123924, Jmod(num(seed2_55614), 3.0)); })); copyInto(t123920, o_55615); Value{t123920}; })}; invoke(t123918, NM(96), SITE(83712), t123919, uint32_t(3)); }); });
}
// group5 58410
Value w8969(const Call& c) { (void)c;     Value l_56408 = c[0]; 
return ({ const Value t126321 = global(NM(2), SITE(85242)); ({ const Value t126322[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_56408})}; invoke(t126321, NM(400), SITE(85243), t126322, uint32_t(2)); }); });
}
// share2 59760
Value w9054(const Call& c) { (void)c;     Value K_56668 = c[0]; Value k_56669 = c[1]; 
return Value(function(w9055, "", 1, {K_56668, k_56669}, 2));
}
// tradepost 60546
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value K_57020 = c[0]; Value i_57021 = c[1]; Value T4_57022 = c[2]; 
Value P14_57023 = ({ const Value t127499[] = {K_57020, T4_57022}; call(G.kit3_1717, undefined, t127499, uint32_t(2)); }); Value Q_57024 = ({ const Value t127500[] = {K_57020, get(T4_57022, NM(76), SITE(85907)), get(T4_57022, NM(33), SITE(85908)), get(T4_57022, NM(191), SITE(85909)), get(T4_57022, NM(195), SITE(85910))}; call(G.pen3_1569, undefined, t127500, uint32_t(5)); }); Value log_57025 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t127501 = P14_57023; ({ const Value t127502[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_57025}; invoke(t127501, NM(204), SITE(85911), t127502, uint32_t(5)); }); });
(void)({ const Value t127503 = P14_57023; ({ const Value t127504[] = {({ const Value t127505 = global(NM(126), SITE(85912)); ({ const Value t127506[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9121, "", 2, {}, 2))}; invoke(t127505, NM(127), SITE(85913), t127506, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t127503, NM(205), SITE(85914), t127504, uint32_t(3)); }); });
(void)({ const Value t127507 = P14_57023; ({ const Value t127508[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t127507, NM(204), SITE(85915), t127508, uint32_t(5)); }); });
(void)({ const Value t127509 = P14_57023; ({ const Value t127510[] = {({ Value t127511 = listed({TX(6974), TX(6975), TX(6976)}); element(t127511, Jmod(num(get(i_57021, NM(72), SITE(85916))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t127509, NM(60), SITE(85917), t127510, uint32_t(5)); }); });
(void)({ const Value t127512 = P14_57023; ({ const Value t127513[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_57021, NM(72), SITE(85918)), made(SHAPE(408), {Value(1.0)})}; invoke(t127512, NM(214), SITE(85919), t127513, uint32_t(10)); }); });
(void)({ const Value t127514 = P14_57023; ({ const Value t127515[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_57021, NM(72), SITE(85920)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t127514, NM(214), SITE(85921), t127515, uint32_t(10)); }); });
(void)({ const Value t127516 = P14_57023; ({ const Value t127517[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t127516, NM(204), SITE(85922), t127517, uint32_t(5)); }); });
(void)({ const Value t127518 = P14_57023; ({ const Value t127519[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t127518, NM(203), SITE(85923), t127519, uint32_t(2)); }); });
(void)({ const Value t127520 = P14_57023; ({ const Value t127521[] = {({ const Value t127522 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t127523[] = {Value(function(w9122, "", 1, {}, 2))}; invoke(t127522, NM(41), SITE(85924), t127523, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_57023, NM(191), SITE(85925))))))}; invoke(t127520, NM(205), SITE(85926), t127521, uint32_t(3)); }); });
(void)({ const Value t127524 = P14_57023; ({ const Value t127525[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t127524, NM(205), SITE(85927), t127525, uint32_t(3)); }); });
if (less(get(get(K_57020, NM(91), SITE(85928)), NM(69), SITE(85929)), Value(0.2), 0)) {
{ double e_57029 = 0.0;
for (; (e_57029 < 4.0); (e_57029 = (e_57029 + 1.0))) {
{
double a2_57030 = ((-11.6) + (e_57029 * 2.5));
(void)({ const Value t127527 = P14_57023; ({ const Value t127528[] = {Value(a2_57030), Value(0.3), Value(1.8), Value(0.9), ({ Value t127529 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t127529, e_57029); })}; invoke(t127527, NM(204), SITE(85930), t127528, uint32_t(5)); }); });
(void)({ const Value t127530 = P14_57023; ({ const Value t127531[] = {Value(a2_57030), Value(0.65), Value(1.8), Value(0.2), ({ Value t127532 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t127532, e_57029); }), Value(false)}; invoke(t127530, NM(204), SITE(85931), t127531, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t127533 = P14_57023; ({ const Value t127534[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_57023, NM(196), SITE(85932)), Value(1.8)}; invoke(t127533, NM(205), SITE(85933), t127534, uint32_t(3)); }); });
(void)({ const Value t127535 = P14_57023; ({ const Value t127536[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t127535, NM(203), SITE(85934), t127536, uint32_t(2)); }); });
(void)({ const Value t127537[] = {K_57020, Q_57024, TX(6977), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1566, NM(864), SITE(85935)), ({ const Value t127538[] = {K_57020, get(i_57021, NM(72), SITE(85936))}; call(G.flick_1573, undefined, t127538, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127537, uint32_t(8)); });
(void)({ const Value t127539 = P14_57023; ({ const Value t127540[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t127539, NM(203), SITE(85937), t127540, uint32_t(2)); }); });
(void)({ const Value t127541 = P14_57023; ({ const Value t127542[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t127541, NM(205), SITE(85938), t127542, uint32_t(3)); }); });
(void)({ const Value t127543[] = {K_57020, i_57021, Value((num(get(i_57021, NM(74), SITE(85939))) - 1.0)), listed({listed({Value((-22.0)), TX(1915), element(G.PAINT_1727, 4.0)}), listed({Value(9.0), TX(299), TX(6978), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127543, uint32_t(4)); });
(void)({ const Value t127544[] = {K_57020, i_57021, Value((num(get(i_57021, NM(74), SITE(85940))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1174), {Value(2.0), TX(6627), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(175), {Value(1.0), TX(606)})})})}; call(G.people3_1723, undefined, t127544, uint32_t(4)); });
return undefined;
}
// function 60957
Value w9152(const Call& c) { (void)c;   const Value a2_57241 = c.fn->held_()[0]; const Value b_57242 = c.fn->held_()[1]; const Value w_57243 = c.fn->held_()[2];  Value __57244 = c[0]; Value e_57245 = c[1]; 
return listed({listed({a2_57241, ({ Value t128224 = add(b_57242, Value(0.5)); add(t128224, Value((num(e_57245) * 0.55))); })}), listed({add(a2_57241, w_57243), ({ Value t128225 = add(b_57242, Value(0.5)); add(t128225, Value((num(e_57245) * 0.55))); })})});
}
// pivot 61463
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value K_57549 = c[0]; Value i_57550 = c[1]; Value T4_57551 = c[2]; 
Value P14_57552 = ({ const Value t129098[] = {K_57549, T4_57551, made(SHAPE(171), {Value((less(({ const Value t129099 = T4_57551; ({ const Value t129100[] = {Value(1.0)}; invoke(t129099, NM(97), SITE(86878), t129100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129098, uint32_t(3)); }); double n3_57553 = 6.0; double W6_57554 = 26.0; bool wet__57555 = (less(get(get(K_57549, NM(91), SITE(86879)), NM(70), SITE(86880)), Value(4.0), 1) && less(get(({ const Value t129101 = get(K_57549, NM(90), SITE(86881)); ({ const Value t129102[] = {get(i_57550, NM(81), SITE(86882)), Value(12.0)}; invoke(t129101, NM(6), SITE(86883), t129102, uint32_t(2)); }); }), NM(70), SITE(86884)), Value(4.0), 1));
(void)({ const Value t129103 = P14_57552; ({ const Value t129104[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t129105 = K_57549; ({ const Value t129106[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t129105, NM(245), SITE(86885), t129106, uint32_t(2)); }); }), Value(false)}; invoke(t129103, NM(203), SITE(86886), t129104, uint32_t(3)); }); });
if (wet__57555) {
{ double e_57558 = 0.0;
for (; (e_57558 < (n3_57553 * 5.0)); (e_57558 = (e_57558 + 1.0))) {
{
double a2_57559 = ((-76.0) + ((e_57558 * W6_57554) / 5.0)); Value g_57560 = ({ const Value t129108 = get(K_57549, NM(99), SITE(86887)); ({ const Value t129109[] = {Value(0.0), ({ const Value t129110 = P14_57552; ({ const Value t129111[] = {Value(3.6)}; invoke(t129110, NM(198), SITE(86888), t129111, uint32_t(1)); }); }), Value(0.0), ({ const Value t129112 = P14_57552; ({ const Value t129113[] = {Value(0.0)}; invoke(t129112, NM(198), SITE(86889), t129113, uint32_t(1)); }); })}; invoke(t129108, NM(225), SITE(86890), t129109, uint32_t(4)); }); }); Value q2_57561 = ({ const Value t129114 = K_57549; ({ const Value t129115[] = {get(get(K_57549, NM(190), SITE(86891)), NM(62), SITE(86892)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_57549, NM(190), SITE(86893)), NM(223), SITE(86894))))))}; invoke(t129114, NM(189), SITE(86895), t129115, uint32_t(3)); }); }); double al_57562 = (0.16 + (0.05 * std::sin(({ double t129116 = (num(get(K_57549, NM(94), SITE(86896))) * 2.0); (t129116 + e_57558); }))));
(void)({ const Value t129117 = g_57560; ({ const Value t129118[] = {Value(0.0), ({ const Value t129119 = K_57549; ({ const Value t129120[] = {q2_57561, Value((al_57562 * 1.6))}; invoke(t129119, NM(188), SITE(86897), t129120, uint32_t(2)); }); })}; invoke(t129117, NM(226), SITE(86898), t129118, uint32_t(2)); }); });
(void)({ const Value t129121 = g_57560; ({ const Value t129122[] = {Value(1.0), ({ const Value t129123 = K_57549; ({ const Value t129124[] = {q2_57561, Value(0.0)}; invoke(t129123, NM(188), SITE(86899), t129124, uint32_t(2)); }); })}; invoke(t129121, NM(226), SITE(86900), t129122, uint32_t(2)); }); });
(void)({ const Value t129125 = P14_57552; ({ const Value t129126[] = {listed({listed({Value(a2_57559), Value(3.5)}), listed({Value((a2_57559 - 3.0)), Value(0.0)}), listed({Value((a2_57559 + 3.0)), Value(0.0)})})}; invoke(t129125, NM(202), SITE(86901), t129126, uint32_t(1)); }); });
(void)({ const Value t129127 = g_57560; set(get(K_57549, NM(99), SITE(86902)), NM(49), t129127, SITE(86903)); t129127; });
(void)({ const Value t129128 = get(K_57549, NM(99), SITE(86904)); invoke(t129128, NM(134), SITE(86905), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_57556 = Value(array()); Value low9_57557 = Value(array());
{ double e_57563 = 0.0;
for (; (e_57563 < n3_57553); (e_57563 = (e_57563 + 1.0))) {
{
double a2_57564 = ((-78.0) + (e_57563 * W6_57554)); Value l_57565 = Value(array());
{ double q2_57566 = 0.0;
for (; (q2_57566 <= 6.0); (q2_57566 = (q2_57566 + 1.0))) {
(void)({ const Value t129131 = l_57565; ({ const Value t129132[] = {listed({Value((a2_57564 + ((q2_57566 * W6_57554) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_57566) / 6.0)))))})}; invoke(t129131, NM(5), SITE(86906), t129132, uint32_t(1)); }); });
} }
(void)({ const Value t129133 = pipe6_57556; ({ const Value t129134[] = {l_57565}; invoke(t129133, NM(5), SITE(86907), t129134, uint32_t(1)); }); });
(void)({ const Value t129135 = low9_57557; ({ Arr* t129136 = array(2); t129136->push(listed({listed({Value(a2_57564), Value(3.6)}), listed({Value((a2_57564 + (W6_57554 * 0.3))), Value(3.0)}), listed({Value((a2_57564 + (W6_57554 * 0.7))), Value(3.0)}), listed({Value((a2_57564 + W6_57554)), Value(3.6)})})); spread(t129136, ({ const Value t129137 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t129138[] = {Value(function(w9200, "", 1, {Value(a2_57564), Value(W6_57554)}, 2))}; invoke(t129137, NM(41), SITE(86908), t129138, uint32_t(1)); }); })); const Value t129136r = invoke(t129135, NM(5), SITE(86909), t129136->a, uint32_t(t129136->n)); keep(t129136); t129136r; }); });
}
} }
(void)({ const Value t129139 = P14_57552; ({ const Value t129140[] = {low9_57557, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t129139, NM(205), SITE(86910), t129140, uint32_t(3)); }); });
(void)({ const Value t129141 = P14_57552; ({ const Value t129142[] = {pipe6_57556, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_57552, NM(191), SITE(86911))))))}; invoke(t129141, NM(205), SITE(86912), t129142, uint32_t(3)); }); });
{ double e_57568 = 0.0;
for (; (e_57568 <= n3_57553); (e_57568 = (e_57568 + 1.0))) {
{
double a2_57569 = ((-78.0) + (e_57568 * W6_57554));
(void)({ const Value t129144 = P14_57552; ({ const Value t129145[] = {listed({listed({listed({Value((a2_57569 - 1.9)), Value(0.7)}), listed({Value(a2_57569), Value(3.7)}), listed({Value((a2_57569 + 1.9)), Value(0.7)}), listed({Value((a2_57569 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t129144, NM(205), SITE(86913), t129145, uint32_t(3)); }); });
for (Walk t129146(listed({Value((-1.9)), Value(1.9)})); t129146.next();) { Value d_57570 = t129146.now();
(void)({ const Value t129147 = P14_57552; ({ const Value t129148[] = {add(Value(a2_57569), d_57570), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t129147, NM(207), SITE(86914), t129148, uint32_t(4)); }); });
}
(void)({ const Value t129149 = P14_57552; ({ const Value t129150[] = {Value(a2_57569), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_57568 == n3_57553) ? 0.9 : 0.0))}; invoke(t129149, NM(217), SITE(86915), t129150, uint32_t(5)); }); });
}
} }
return undefined;
}
// dogwalk 62149
Value w9283(const Call& c) { (void)c;     Value K_58009 = c[0]; Value q2_58010 = c[1]; Value T4_58011 = c[2]; 
if (less(get(get(K_58009, NM(91), SITE(87618)), NM(69), SITE(87619)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t130183 = K_58009; ({ const Value t130184[] = {q2_58010, Value(26.0), Value(1.2), ({ Obj* t130185 = object(2); copyInto(t130185, ({ const Value t130186 = K_58009; ({ const Value t130187[] = {get(q2_58010, NM(78), SITE(87620))}; invoke(t130186, NM(323), SITE(87621), t130187, uint32_t(1)); }); })); t130185->put(NM(115), Value(1.0)); Value{t130185}; }), TX(495), (less(({ const Value t130190 = T4_58011; ({ const Value t130191[] = {Value(2.0)}; invoke(t130190, NM(97), SITE(87624), t130191, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t130188 = K_58009; ({ const Value t130189[] = {add(get(q2_58010, NM(78), SITE(87622)), Value(9.0))}; invoke(t130188, NM(323), SITE(87623), t130189, uint32_t(1)); }); }) : Value(0.0))}; invoke(t130183, NM(1444), SITE(87625), t130184, uint32_t(6)); }); });
return undefined;
}
// lemonade 62180
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58035 = c[0]; Value q2_58036 = c[1]; Value T4_58037 = c[2]; 
Value P14_58038 = f89(K_58035, T4_58037, undefined);
if (truthy(({ const Value t130237[] = {K_58035}; call(G.out4_1740, undefined, t130237, uint32_t(1)); }))) {
(void)({ const Value t130238 = K_58035; ({ const Value t130239[] = {add(get(q2_58036, NM(81), SITE(87648)), Value(0.3)), add(get(q2_58036, NM(74), SITE(87649)), Value(0.5)), ({ const Value t130240[] = {K_58035, get(q2_58036, NM(78), SITE(87650)), made(SHAPE(1492), {Value(1.0), Value(0.78)})}; call(G.kids_271, undefined, t130240, uint32_t(3)); })}; invoke(t130238, NM(96), SITE(87651), t130239, uint32_t(3)); }); });
}
(void)({ const Value t130241 = P14_58038; ({ const Value t130242[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t130241, NM(204), SITE(87652), t130242, uint32_t(5)); }); });
(void)({ const Value t130243[] = {P14_58038, TX(7045), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1749, undefined, t130243, uint32_t(7)); });
(void)({ const Value t130244 = P14_58038; ({ const Value t130245[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t130244, NM(215), SITE(87653), t130245, uint32_t(5)); }); });
if (!truthy(({ const Value t130246[] = {K_58035}; call(G.out4_1740, undefined, t130246, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t130247 = K_58035; ({ const Value t130248[] = {Value((num(get(q2_58036, NM(81), SITE(87654))) - 1.5)), get(q2_58036, NM(74), SITE(87655)), ({ const Value t130249[] = {K_58035, add(get(q2_58036, NM(78), SITE(87656)), Value(1.0)), made(SHAPE(1161), {Value(1.0), TX(940)})}; call(G.kids_271, undefined, t130249, uint32_t(3)); })}; invoke(t130247, NM(96), SITE(87657), t130248, uint32_t(3)); }); });
(void)({ const Value t130250[] = {K_58035, q2_58036, Value(1.9), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130250, uint32_t(4)); });
return undefined;
}
// warm9 63784
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value e_58916 = c[0]; 
return ({ const Value t132589 = ({ const Value t132588[] = {e_58916}; call(G.day9_1779, undefined, t132588, uint32_t(1)); }); !truthy(t132589) ? t132589 : Value(less(get(get(e_58916, NM(91), SITE(89101)), NM(70), SITE(89102)), Value(9.0), 1)); });
}
// van 64744
Value w9540(const Call& c) { (void)c;     Value K_59346 = c[0]; Value q2_59347 = c[1]; Value o_59348 = c[2]; 
return ({ const Value t133128 = K_59346; ({ const Value t133129[] = {({ Obj* t133130 = object(6); t133130->put(NM(85), Value(1.0)); t133130->put(NM(141), Value(0.0)); t133130->put(NM(516), Value(0.0)); t133130->put(NM(820), Value(1.0)); t133130->put(NM(514), Value(true)); copyInto(t133130, o_59348); Value{t133130}; }), get(q2_59347, NM(74), SITE(89273)), get(get(K_59346, NM(90), SITE(89274)), NM(338), SITE(89275))}; invoke(t133128, NM(1442), SITE(89276), t133129, uint32_t(3)); }); });
}
// each 64762
Value w9548(const Call& c) { (void)c;     Value j_59369 = c[0]; 
return made(SHAPE(137), {Value((equal(j_59369, Value(1.0)) ? 0.7 : 1.0))});
}
// walkers 64915
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K_59519 = c[0]; Value q2_59520 = c[1]; Value T4_59521 = c[2]; 
Value n3_59522 = ({ const Value t133425[] = {T4_59521, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133425, uint32_t(4)); }); const Value t133427 = listOf(({ const Value t133426[] = {K_59519, q2_59520, T4_59521, Value(34.0), Value(1.2)}; call(G.walkOf_1844, undefined, t133426, uint32_t(5)); })); Value X_59523 = element(t133427, 0.0); Value dir_59524 = element(t133427, 1.0); Value walk4_59525 = element(t133427, 2.0);
{ double j_59526 = 0.0;
for (; less(Value(j_59526), n3_59522, 0); (j_59526 = (j_59526 + 1.0))) {
{
double x_59527 = (num(X_59523) - ((num(dir_59524) * j_59526) * 1.15)); Value i_59528 = ({ Value t133429 = get(q2_59520, NM(78), SITE(89466)); add(t133429, Value((j_59526 * 7.0))); }); Value z_59529 = ({ Value t133430 = get(q2_59520, NM(74), SITE(89467)); add(t133430, Value((0.3 * double(i32(j_59526) & i32(1.0))))); }); Value w_59530 = ({ const Value t133431 = T4_59521; ({ const Value t133432[] = {Value((10.0 + j_59526))}; invoke(t133431, NM(97), SITE(89468), t133432, uint32_t(1)); }); });
if (less(w_59530, Value(0.6), 0)) {
{
(void)f2462(K_59519, Value(x_59527), z_59529, i_59528, made(SHAPE(1114), {dir_59524, add(walk4_59525, Value(j_59526))}));
Value P14_59531 = ({ const Value t133433[] = {K_59519, Value(x_59527), z_59529, get(T4_59521, NM(196), SITE(89469)), dir_59524}; call(G.spot_1830, undefined, t133433, uint32_t(5)); }); Value k_59532 = ({ const Value t133434 = T4_59521; ({ const Value t133435[] = {Value((20.0 + j_59526))}; invoke(t133434, NM(97), SITE(89470), t133435, uint32_t(1)); }); });
if (less(k_59532, Value(0.3), 0)) {
(void)({ const Value t133436[] = {P14_59531, ({ const Value t133437 = T4_59521; ({ const Value t133438[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t133437, NM(134), SITE(89471), t133438, uint32_t(1)); }); }), Value(1.78), ({ const Value t133439 = T4_59521; ({ const Value t133440[] = {({ Value t133441 = G.FRUIT2_1848; element(t133441, Jmod(j_59526, 5.0)); })}; invoke(t133439, NM(134), SITE(89472), t133440, uint32_t(1)); }); })}; call(G.basin_1841, undefined, t133436, uint32_t(4)); });
} else {
if (less(k_59532, Value(0.55), 0)) {
(void)({ const Value t133442[] = {P14_59531, ({ const Value t133443 = T4_59521; ({ const Value t133444[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133443, NM(134), SITE(89473), t133444, uint32_t(1)); }); }), Value(1.76)}; call(G.can_1842, undefined, t133442, uint32_t(3)); });
} else {
if (less(k_59532, Value(0.75), 0)) {
(void)({ const Value t133445[] = {P14_59531, ({ const Value t133446 = T4_59521; ({ const Value t133447[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t133446, NM(134), SITE(89474), t133447, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_1843, undefined, t133445, uint32_t(3)); });
} else {
(void)({ const Value t133448 = P14_59531; ({ const Value t133449[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t133450 = T4_59521; ({ const Value t133451[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133450, NM(134), SITE(89475), t133451, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59531, NM(191), SITE(89476))))))}; invoke(t133448, NM(205), SITE(89477), t133449, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t133452 = T4_59521; ({ const Value t133453[] = {Value((30.0 + j_59526))}; invoke(t133452, NM(97), SITE(89478), t133453, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t133454 = K_59519; ({ const Value t133455[] = {Value((x_59527 - (num(dir_59524) * 0.8))), z_59529, ({ Obj* t133456 = object(4); copyInto(t133456, ({ const Value t133457 = K_59519; ({ const Value t133458[] = {add(i_59528, Value(3.0))}; invoke(t133457, NM(323), SITE(89479), t133458, uint32_t(1)); }); })); t133456->put(NM(107), Value(0.6)); t133456->put(NM(85), dir_59524); t133456->put(NM(79), Value((num(walk4_59525) * 1.5))); Value{t133456}; })}; invoke(t133454, NM(96), SITE(89480), t133455, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t133459 = K_59519; ({ const Value t133460[] = {Value(x_59527), z_59529, ({ Obj* t133461 = object(6); copyInto(t133461, ({ const Value t133462 = K_59519; ({ const Value t133463[] = {i_59528}; invoke(t133462, NM(323), SITE(89481), t133463, uint32_t(1)); }); })); t133461->put(NM(85), dir_59524); t133461->put(NM(79), add(walk4_59525, Value(j_59526))); t133461->put(NM(115), Value((less(({ const Value t133464 = T4_59521; ({ const Value t133465[] = {Value((40.0 + j_59526))}; invoke(t133464, NM(97), SITE(89482), t133465, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t133461->put(NM(116), ({ const Value t133466[] = {K_59519, i_59528}; call(G.shirtOf_1840, undefined, t133466, uint32_t(2)); })); t133461->put(NM(10), (less(({ const Value t133467 = T4_59521; ({ const Value t133468[] = {Value((41.0 + j_59526))}; invoke(t133467, NM(97), SITE(89483), t133468, uint32_t(1)); }); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); Value{t133461}; })}; invoke(t133459, NM(96), SITE(89484), t133460, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 66465
Value w9724(const Call& c) { (void)c;     Value a2_60322 = c[0]; 
return listed({listed({Value((num(a2_60322) * 0.5)), Value(6.5)}), listed({a2_60322, Value(2.9)})});
}
// up6 66581
Value f9748(Value K2_60412, Value X_60413, Value z_60414, Value go4_60415) { 
const Value t136269 = K2_60412; needObject(t136269); Value c2_60416 = get(t136269, NM(99), SITE(91370)); double d_60417 = (less(z_60414, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136278 = ({ const Value t136270 = K2_60412; ({ const Value t136271[] = {({ const Value t136272 = get(K2_60412, NM(90), SITE(91371)); ({ const Value t136273[] = {X_60413}; invoke(t136272, NM(338), SITE(91372), t136273, uint32_t(1)); }); }), z_60414}; invoke(t136270, NM(261), SITE(91373), t136271, uint32_t(2)); }); }); (num(t136278) - num(({ const Value t136274 = K2_60412; ({ const Value t136275[] = {({ const Value t136276 = get(K2_60412, NM(62), SITE(91374)); ({ const Value t136277[] = {X_60413, z_60414}; invoke(t136276, NM(6), SITE(91375), t136277, uint32_t(2)); }); }), z_60414}; invoke(t136274, NM(261), SITE(91376), t136275, uint32_t(2)); }); }))); })));
if ((d_60417 > (-1.0))) {
return call(go4_60415, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t136279 = c2_60416; invoke(t136279, NM(54), SITE(91377), nullptr, uint32_t(0)); });
(void)({ const Value t136280 = c2_60416; ({ const Value t136281[] = {Value(0.0), Value(d_60417)}; invoke(t136280, NM(153), SITE(91378), t136281, uint32_t(2)); }); });
(void)call(go4_60415, undefined, nullptr, uint32_t(0));
(void)({ const Value t136282 = c2_60416; invoke(t136282, NM(61), SITE(91379), nullptr, uint32_t(0)); });
return undefined;
}
// hand5 66754
Value f9771(double x_60474, double y_60475, double k_60476, Value q2_60477, Value P14_60471, Value S37_60470, Value mat5_60472) { 
(void)({ const Value t136421 = P14_60471; ({ const Value t136422[] = {listed({listed({listed({Value(x_60474), Value((y_60475 + (0.55 * k_60476)))}), listed({Value(x_60474), Value((y_60475 + (0.8 * k_60476)))})})}), get(S37_60470, NM(196), SITE(91442)), Value(1.4)}; invoke(t136421, NM(205), SITE(91443), t136422, uint32_t(3)); }); });
{ double e_60478 = 0.0;
for (; (e_60478 < 3.0); (e_60478 = (e_60478 + 1.0))) {
(void)({ const Value t136424 = P14_60471; ({ const Value t136425[] = {listed({listed({Value(((x_60474 - (0.3 * k_60476)) + (e_60478 * 0.02))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 - (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.1 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.3 * k_60476))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.56 * k_60476)) - ((e_60478 * 0.22) * k_60476)))})}), ({ const Value t136426[] = {q2_60477}; call(mat5_60472, undefined, t136426, uint32_t(1)); }), Value((e_60478 < 2.0))}; invoke(t136424, NM(203), SITE(91444), t136425, uint32_t(3)); }); });
} }
return undefined;
}
// lanterns 67032
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60603 = c[0]; 
const Value t136855 = S37_60603; needObject(t136855); Value P14_60604 = get(t136855, NM(601), SITE(91695)); Value mat5_60605 = get(t136855, NM(197), SITE(91696)); Value K_60606 = get(t136855, NM(956), SITE(91697));
(void)({ const Value t136856 = P14_60604; ({ const Value t136857[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_60603, NM(583), SITE(91698)), get(S37_60603, NM(781), SITE(91699))}; invoke(t136856, NM(205), SITE(91700), t136857, uint32_t(3)); }); });
{ double e_60607 = 0.0;
for (; (e_60607 < 5.0); (e_60607 = (e_60607 + 1.0))) {
{
double x_60608 = ((-1.5) + (e_60607 * 0.76)); double h4_60609 = (1.9 - (0.28 * double(i32(e_60607) & i32(1.0)))); Value q2_60610 = ({ Value t136859 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t136859, Jmod(e_60607, 3.0)); });
(void)({ const Value t136860 = P14_60604; ({ const Value t136861[] = {listed({listed({listed({Value(x_60608), Value(2.35)}), listed({Value(x_60608), Value((h4_60609 + 0.26))})})}), get(S37_60603, NM(196), SITE(91701)), Value(0.8)}; invoke(t136860, NM(205), SITE(91702), t136861, uint32_t(3)); }); });
(void)({ const Value t136862 = P14_60604; ({ const Value t136863[] = {listed({listed({Value((x_60608 - 0.09)), Value((h4_60609 - 0.3))}), listed({Value((x_60608 - 0.2)), Value(h4_60609)}), listed({Value((x_60608 - 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.2)), Value(h4_60609)}), listed({Value((x_60608 + 0.09)), Value((h4_60609 - 0.3))})}), ({ const Value t136864 = K_60606; ({ const Value t136865[] = {({ const Value t136866 = K_60606; ({ const Value t136867[] = {({ const Value t136868 = get(K_60606, NM(190), SITE(91703)); ({ const Value t136869[] = {q2_60610}; invoke(t136868, NM(229), SITE(91704), t136869, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t136870 = (0.8 * num(get(S37_60603, NM(180), SITE(91705)))); (t136870 * num(get(S37_60603, NM(892), SITE(91706)))); }))}; invoke(t136866, NM(189), SITE(91707), t136867, uint32_t(3)); }); })}; invoke(t136864, NM(188), SITE(91708), t136865, uint32_t(1)); }); })}; invoke(t136862, NM(203), SITE(91709), t136863, uint32_t(2)); }); });
if (less(get(S37_60603, NM(180), SITE(91710)), Value(0.03), 1)) {
(void)({ const Value t136871[] = {K_60606, ({ const Value t136872 = P14_60604; ({ const Value t136873[] = {Value(x_60608)}; invoke(t136872, NM(76), SITE(91711), t136873, uint32_t(1)); }); }), ({ const Value t136874 = P14_60604; ({ const Value t136875[] = {Value(h4_60609)}; invoke(t136874, NM(198), SITE(91712), t136875, uint32_t(1)); }); }), Value((1.3 * num(get(S37_60603, NM(191), SITE(91713))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t136876 = (0.34 * num(get(S37_60603, NM(180), SITE(91714)))); (t136876 * num(get(S37_60603, NM(892), SITE(91715)))); }))}; call(G.glow_1570, undefined, t136871, uint32_t(6)); });
}
}
} }
(void)({ const Value t136877 = S37_60603; ({ const Value t136878[] = {Value(function(w9812, "", 0, {P14_60604, mat5_60605, S37_60603}, 2))}; invoke(t136877, NM(1003), SITE(91716), t136878, uint32_t(1)); }); });
(void)({ const Value t136879[] = {S37_60603, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_1884, undefined, t136879, uint32_t(4)); });
(void)({ const Value t136880[] = {S37_60603, Value(2.5)}; call(G.seller_1893, undefined, t136880, uint32_t(2)); });
(void)({ const Value t136881[] = {S37_60603, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136881, uint32_t(2)); });
return undefined;
}
// function 67198
Value w9830(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_60662 = c.fn->held_()[0]; const Value mat5_60661 = c.fn->held_()[1]; const Value K_60657 = c.fn->held_()[2]; const Value i_60658 = c.fn->held_()[3]; const Value z_60660 = c.fn->held_()[4];   
{ double e_60665 = 0.0;
for (; (e_60665 < 4.0); (e_60665 = (e_60665 + 1.0))) {
{
double x_60666 = ((-3.6) + (e_60665 * 1.1));
(void)({ const Value t137065 = P14_60662; ({ const Value t137066[] = {listed({listed({Value((x_60666 - 0.7)), Value(0.0)}), listed({Value((x_60666 - 0.5)), Value(0.8)}), listed({Value(x_60666), Value(1.1)}), listed({Value((x_60666 + 0.5)), Value(0.8)}), listed({Value((x_60666 + 0.7)), Value(0.0)})}), ({ const Value t137067[] = {listed({Value((112.0 + (8.0 * e_60665))), Value(146.0), Value(70.0)})}; call(mat5_60661, undefined, t137067, uint32_t(1)); })}; invoke(t137065, NM(203), SITE(91827), t137066, uint32_t(2)); }); });
}
} }
{ double e_60667 = 0.0;
for (; (e_60667 < 7.0); (e_60667 = (e_60667 + 1.0))) {
{
double u_60668 = Jmod(({ double t137071 = (num(get(K_60657, NM(94), SITE(91828))) * 0.05); (t137071 + (({ double t137070 = e_60667; (t137070 + (0.7 * num(({ const Value t137069[] = {get(i_60658, NM(72), SITE(91829)), Value(e_60667), Value(41.0)}; call(G.hash_29, undefined, t137069, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_60669 = (u_60668 > 0.5); double x_60670 = ((-14.0) + (15.0 * (back4_60669 ? (2.0 - (2.0 * u_60668)) : (2.0 * u_60668))));
(void)({ const Value t137072 = K_60657; ({ const Value t137073[] = {add(get(i_60658, NM(81), SITE(91830)), Value(x_60670)), Value(({ double t137074 = (num(z_60660) - 1.8); (t137074 - (0.3 * double(i32(e_60667) & i32(1.0)))); })), ({ Obj* t137075 = object(3); copyInto(t137075, ({ const Value t137076 = K_60657; ({ const Value t137077[] = {Value(double(i32(num(({ Value t137078 = get(i_60658, NM(72), SITE(91831)); add(t137078, Value(e_60667)); }))) & i32(1023.0)))}; invoke(t137076, NM(323), SITE(91832), t137077, uint32_t(1)); }); })); t137075->put(NM(85), Value((back4_60669 ? (-1.0) : 1.0))); t137075->put(NM(79), Value(({ double t137079 = (num(get(K_60657, NM(94), SITE(91833))) * 5.0); (t137079 + e_60667); }))); Value{t137075}; })}; invoke(t137072, NM(96), SITE(91834), t137073, uint32_t(3)); }); });
if (!back4_60669) {
(void)({ const Value t137080 = P14_60662; ({ const Value t137081[] = {listed({listed({Value((x_60670 - 0.36)), Value(1.7)}), listed({Value((x_60670 - 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.3)), Value(2.1)}), listed({Value((x_60670 + 0.36)), Value(1.7)})}), ({ const Value t137082[] = {(truthy(double(i32(e_60667) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(70.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_60661, undefined, t137082, uint32_t(1)); })}; invoke(t137080, NM(203), SITE(91835), t137081, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// neonText2 67326
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60738 = c[0]; Value P14_60739 = c[1]; Value t_60740 = c[2]; Value a2_60741 = c[3]; Value b_60742 = c[4]; Value h4_60743 = c[5]; Value col_60744 = c[6]; Value t137200 = c[7]; if (t137200.undef()) t137200 = Value(1.0); Value on13_60745 = t137200; Value t137201 = c[8]; if (t137201.undef()) t137201 = TX(34); Value al_60746 = t137201; 
double n3_60747 = (num(get(get(K_60738, NM(190), SITE(91918)), NM(179), SITE(91919))) * num(on13_60745)); const Value t137202 = K_60738; needObject(t137202); Value c2_60748 = get(t137202, NM(99), SITE(91920));
if (((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91921)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137205 = ({ const Value t137203 = K_60738; ({ const Value t137204[] = {Value((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91922))))), Value(700.0)}; invoke(t137203, NM(247), SITE(91923), t137204, uint32_t(2)); }); }); set(c2_60748, NM(48), t137205, SITE(91924)); t137205; });
(void)({ const Value t137206 = al_60746; set(c2_60748, NM(52), t137206, SITE(91925)); t137206; });
Value q2_60749 = ({ const Value t137207[] = {Value(n3_60747), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137207, uint32_t(3)); });
if ((n3_60747 > 0.02)) {
{
(void)({ const Value t137210 = ({ const Value t137208 = K_60738; ({ const Value t137209[] = {col_60744, Value((0.3 * n3_60747))}; invoke(t137208, NM(188), SITE(91926), t137209, uint32_t(2)); }); }); set(c2_60748, NM(131), t137210, SITE(91927)); t137210; });
(void)({ const double t137211 = 3.0; set(c2_60748, NM(135), Value(t137211), SITE(91928)); t137211; });
(void)({ const Value t137212 = c2_60748; ({ const Value t137213[] = {t_60740, ({ const Value t137214 = P14_60739; ({ const Value t137215[] = {a2_60741}; invoke(t137214, NM(76), SITE(91929), t137215, uint32_t(1)); }); }), ({ const Value t137216 = P14_60739; ({ const Value t137217[] = {b_60742}; invoke(t137216, NM(198), SITE(91930), t137217, uint32_t(1)); }); })}; invoke(t137212, NM(1666), SITE(91931), t137213, uint32_t(3)); }); });
}
}
(void)({ const Value t137230 = ({ const Value t137218 = K_60738; ({ const Value t137219[] = {({ const Value t137220 = K_60738; ({ const Value t137221[] = {({ const Value t137222 = K_60738; ({ const Value t137223[] = {({ const Value t137224 = get(K_60738, NM(190), SITE(91932)); ({ const Value t137225[] = {({ const Value t137226 = K_60738; ({ const Value t137227[] = {col_60744, G.WHITE12_1906, Value(0.3)}; invoke(t137226, NM(189), SITE(91933), t137227, uint32_t(3)); }); })}; invoke(t137224, NM(229), SITE(91934), t137225, uint32_t(1)); }); }), get(get(K_60738, NM(190), SITE(91935)), NM(62), SITE(91936)), Value(0.15)}; invoke(t137222, NM(189), SITE(91937), t137223, uint32_t(3)); }); }), ({ const Value t137228 = K_60738; ({ const Value t137229[] = {col_60744, G.WHITE12_1906, Value(0.45)}; invoke(t137228, NM(189), SITE(91938), t137229, uint32_t(3)); }); }), q2_60749}; invoke(t137220, NM(189), SITE(91939), t137221, uint32_t(3)); }); }), Value((1.0 - ((num(q2_60749) * 0.7) * (1.0 - n3_60747))))}; invoke(t137218, NM(188), SITE(91940), t137219, uint32_t(2)); }); }); set(c2_60748, NM(49), t137230, SITE(91941)); t137230; });
(void)({ const Value t137231 = c2_60748; ({ const Value t137232[] = {t_60740, ({ const Value t137233 = P14_60739; ({ const Value t137234[] = {a2_60741}; invoke(t137233, NM(76), SITE(91942), t137234, uint32_t(1)); }); }), ({ const Value t137235 = P14_60739; ({ const Value t137236[] = {b_60742}; invoke(t137235, NM(198), SITE(91943), t137236, uint32_t(1)); }); })}; invoke(t137231, NM(53), SITE(91944), t137232, uint32_t(3)); }); });
(void)({ const Value t137237 = TX(35); set(c2_60748, NM(52), t137237, SITE(91945)); t137237; });
(void)({ const double t137238 = 1.0; set(c2_60748, NM(135), Value(t137238), SITE(91946)); t137238; });
return undefined;
}
// fern 67492
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60881 = c[0]; 
Value m3_60882 = Value(array());
{ double i_60883 = 0.0;
for (; (i_60883 < 9.0); (i_60883 = (i_60883 + 1.0))) {
{
Value a2_60884 = ({ Value t137432 = ({ const Value t137430[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_60883 / 8.0))}; call(G.mix_26, undefined, t137430, uint32_t(3)); }); add(t137432, Value((0.1 * (num(({ const Value t137431[] = {s2_60881, Value(i_60883)}; call(G.hash_29, undefined, t137431, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t137433 = m3_60882; ({ const Value t137434[] = {({ const Value t137435[] = {Value(0.0), Value(0.04), a2_60884, Value((0.72 + (0.3 * num(({ const Value t137436[] = {s2_60881, Value(i_60883), Value(2.0)}; call(G.hash_29, undefined, t137436, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_60884)))) + 0.04)), Value(0.1)}; call(G.frond_1931, undefined, t137435, uint32_t(6)); })}; invoke(t137433, NM(5), SITE(92000), t137434, uint32_t(1)); }); });
}
} }
return ({ const Value t137437[] = {m3_60882}; call(G.many3_1926, undefined, t137437, uint32_t(1)); });
}
// lampRow 68250
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_60994 = c[0]; Value P14_60995 = c[1]; Value l_60996 = c[2]; Value q2_60997 = c[3]; Value t137664 = c[4]; if (t137664.undef()) t137664 = Value(1.0); Value a2_60998 = t137664; Value t137665 = c[5]; if (t137665.undef()) t137665 = Value(0.9); Value r_60999 = t137665; 
Value n3_61000 = get(get(K_60994, NM(190), SITE(92159)), NM(179), SITE(92160));
if (less(n3_61000, Value(0.01), 0)) {
return undefined;
}
const Value t137666 = K_60994; needObject(t137666); Value c2_61001 = get(t137666, NM(99), SITE(92161)); Value w_61002 = ({ const Value t137667[] = {Value((0.14 * num(get(P14_60995, NM(191), SITE(92162))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t137667, uint32_t(3)); });
for (Walk t137668(l_60996); t137668.next();) { const Value t137669 = listOf(t137668.now()); Value x_61003 = element(t137669, 0.0); Value y_61004 = element(t137669, 1.0);
{
if (truthy(r_60999)) {
(void)({ const Value t137670[] = {K_60994, ({ const Value t137671 = P14_60995; ({ const Value t137672[] = {x_61003}; invoke(t137671, NM(76), SITE(92163), t137672, uint32_t(1)); }); }), ({ const Value t137673 = P14_60995; ({ const Value t137674[] = {y_61004}; invoke(t137673, NM(198), SITE(92164), t137674, uint32_t(1)); }); }), Value(((num(r_60999) * num(get(P14_60995, NM(191), SITE(92165)))) + 3.0)), q2_60997, Value(((0.32 * num(n3_61000)) * num(a2_60998)))}; call(G.glow2_1917, undefined, t137670, uint32_t(6)); });
}
(void)({ const Value t137679 = ({ const Value t137675 = K_60994; ({ const Value t137676[] = {({ const Value t137677 = K_60994; ({ const Value t137678[] = {q2_60997, G.WHITE12_1906, Value(0.3)}; invoke(t137677, NM(189), SITE(92166), t137678, uint32_t(3)); }); }), Value((num(n3_61000) * num(a2_60998)))}; invoke(t137675, NM(188), SITE(92167), t137676, uint32_t(2)); }); }); set(c2_61001, NM(49), t137679, SITE(92168)); t137679; });
(void)({ const Value t137680 = c2_61001; ({ const Value t137681[] = {Value(({ Value t137684 = ({ const Value t137682 = P14_60995; ({ const Value t137683[] = {x_61003}; invoke(t137682, NM(76), SITE(92169), t137683, uint32_t(1)); }); }); (num(t137684) - (num(w_61002) / 2.0)); })), Value(({ Value t137687 = ({ const Value t137685 = P14_60995; ({ const Value t137686[] = {y_61004}; invoke(t137685, NM(198), SITE(92170), t137686, uint32_t(1)); }); }); (num(t137687) - (num(w_61002) / 2.0)); })), w_61002, w_61002}; invoke(t137680, NM(235), SITE(92171), t137681, uint32_t(4)); }); });
}
}
return undefined;
}
// P0 69851
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value K_61971 = c[0]; Value T4_61972 = c[1]; Value t140661 = c[2]; if (t140661.undef()) t140661 = Value(1.0); Value dir_61973 = t140661; Value t140662 = c[3]; if (t140662.undef()) t140662 = Value(1.0); Value up6_61974 = t140662; 
(void)({ const double t140663 = 0.9; set(get(K_61971, NM(99), SITE(94190)), NM(135), Value(t140663), SITE(94191)); t140663; });
return ({ const Value t140664[] = {K_61971, get(T4_61972, NM(76), SITE(94192)), add(get(T4_61972, NM(33), SITE(94193)), up6_61974), get(T4_61972, NM(191), SITE(94194)), get(T4_61972, NM(195), SITE(94195)), dir_61973}; call(G.pen4_1916, undefined, t140664, uint32_t(6)); });
}
// hallgate 70707
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62215 = c[0]; Value i_62216 = c[1]; Value T4_62217 = c[2]; 
Value P14_62218 = ({ const Value t141317[] = {K_62215, i_62216, T4_62217}; call(G.PT_1988, undefined, t141317, uint32_t(3)); }); const Value t141318 = T4_62217; needObject(t141318); Value r_62219 = get(t141318, NM(97), SITE(94560)); Value wall4_62220 = ({ const Value t141319 = T4_62217; ({ const Value t141320[] = {({ Value t141322 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t141322, double(i32((num(({ const Value t141321[] = {Value(1.0)}; call(r_62219, undefined, t141321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141319, NM(197), SITE(94561), t141320, uint32_t(1)); }); }); Value green4_62221 = ({ const Value t141323 = T4_62217; ({ const Value t141324[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t141323, NM(197), SITE(94562), t141324, uint32_t(1)); }); }); Value pale2_62222 = ({ const Value t141325 = T4_62217; ({ const Value t141326[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t141325, NM(197), SITE(94563), t141326, uint32_t(1)); }); }); Value dk_62223 = ({ const Value t141327 = K_62215; ({ const Value t141328[] = {({ const Value t141329 = K_62215; ({ const Value t141330[] = {({ const Value t141331 = get(K_62215, NM(190), SITE(94564)); ({ const Value t141332[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t141331, NM(229), SITE(94565), t141332, uint32_t(1)); }); }), G.WARM12_1983, Value((0.5 * num(get(get(K_62215, NM(190), SITE(94566)), NM(179), SITE(94567)))))}; invoke(t141329, NM(189), SITE(94568), t141330, uint32_t(3)); }); })}; invoke(t141327, NM(188), SITE(94569), t141328, uint32_t(1)); }); });
(void)({ const Value t141333 = P14_62218; ({ const Value t141334[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t141335 = T4_62217; ({ const Value t141336[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t141335, NM(197), SITE(94570), t141336, uint32_t(1)); }); })}; invoke(t141333, NM(204), SITE(94571), t141334, uint32_t(5)); }); });
(void)({ const Value t141337 = P14_62218; ({ const Value t141338[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_62220}; invoke(t141337, NM(204), SITE(94572), t141338, uint32_t(5)); }); });
(void)({ const Value t141339 = P14_62218; ({ const Value t141340[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_62220}; invoke(t141339, NM(204), SITE(94573), t141340, uint32_t(5)); }); });
for (Walk t141341(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t141341.next();) { const Value t141342 = listOf(t141341.now()); Value a2_62225 = element(t141342, 0.0); Value w_62226 = element(t141342, 1.0); Value h4_62227 = element(t141342, 2.0);
{
(void)({ const Value t141343 = P14_62218; ({ const Value t141344[] = {listed({listed({Value((num(a2_62225) - num(w_62226))), Value(0.5)}), listed({Value((num(a2_62225) - num(w_62226))), Value((num(h4_62227) - 0.8))}), listed({Value((num(a2_62225) - num(w_62226))), h4_62227, a2_62225, add(h4_62227, Value(0.1))}), listed({add(a2_62225, w_62226), h4_62227, add(a2_62225, w_62226), Value((num(h4_62227) - 0.8))}), listed({add(a2_62225, w_62226), Value(0.5)})}), dk_62223}; invoke(t141343, NM(456), SITE(94574), t141344, uint32_t(2)); }); });
(void)({ const Value t141345 = P14_62218; ({ const Value t141346[] = {listed({listed({Value(((num(a2_62225) - num(w_62226)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_62225) - num(w_62226)) - 0.3)), Value((num(h4_62227) - 0.7))}), listed({Value(((num(a2_62225) - num(w_62226)) - 0.2)), add(h4_62227, Value(0.5)), a2_62225, add(h4_62227, Value(0.6))}), listed({add(add(a2_62225, w_62226), Value(0.2)), add(h4_62227, Value(0.5)), add(add(a2_62225, w_62226), Value(0.3)), Value((num(h4_62227) - 0.7))}), listed({add(add(a2_62225, w_62226), Value(0.3)), Value(0.5)})}), null, pale2_62222}; invoke(t141345, NM(456), SITE(94575), t141346, uint32_t(3)); }); });
}
}

(void)f10040((-7.6), 4.6, 5.3, 1.5, P14_62218, green4_62221, T4_62217);
(void)f10040(7.6, 4.6, 5.3, 1.5, P14_62218, green4_62221, T4_62217);
(void)f10040(0.0, 6.2, 7.5, 2.0, P14_62218, green4_62221, T4_62217);
(void)({ const Value t141347 = P14_62218; ({ const Value t141348[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t141349 = T4_62217; ({ const Value t141350[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t141349, NM(197), SITE(94576), t141350, uint32_t(1)); }); })}; invoke(t141347, NM(204), SITE(94577), t141348, uint32_t(5)); }); });
(void)({ const Value t141351 = P14_62218; ({ const Value t141352[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t141353 = T4_62217; ({ const Value t141354[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141353, NM(197), SITE(94578), t141354, uint32_t(1)); }); }), Value(false)}; invoke(t141351, NM(204), SITE(94579), t141352, uint32_t(6)); }); });
for (Walk t141355(listed({Value((-3.4)), Value(3.4)})); t141355.next();) { Value a2_62233 = t141355.now();
(void)({ const Value t141356[] = {K_62215, P14_62218, a2_62233, Value(3.6), get(G.NEON3_1911, NM(1067), SITE(94580)), Value(0.5)}; call(G.silk_2006, undefined, t141356, uint32_t(6)); });
}
for (Walk t141357(listed({Value((-1.0)), Value(1.0)})); t141357.next();) { Value d_62234 = t141357.now();
{
(void)({ const Value t141358 = P14_62218; ({ const Value t141359[] = {({ const Value t141360[] = {add(get(i_62216, NM(72), SITE(94581)), d_62234), Value((num(d_62234) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141360, uint32_t(7)); }), ({ const Value t141361 = T4_62217; ({ const Value t141362[] = {listed({Value(78.0), Value(110.0), Value(58.0)})}; invoke(t141361, NM(197), SITE(94582), t141362, uint32_t(1)); }); })}; invoke(t141358, NM(203), SITE(94583), t141359, uint32_t(2)); }); });
(void)({ const Value t141363 = P14_62218; ({ const Value t141364[] = {listed({listed({listed({Value((num(d_62234) * 14.4)), Value(0.0)}), listed({Value((num(d_62234) * 14.4)), Value(1.4)})})}), ({ const Value t141365 = T4_62217; ({ const Value t141366[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t141365, NM(197), SITE(94584), t141366, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_62217, NM(191), SITE(94585))))))}; invoke(t141363, NM(205), SITE(94586), t141364, uint32_t(3)); }); });
}
}
return undefined;
}
// H5 70763
Value f10045(Value X_62261, Value K_62254, Value i_62255) { 
return ({ const Value t141476 = get(K_62254, NM(62), SITE(94646)); ({ const Value t141477[] = {X_62261, get(i_62255, NM(74), SITE(94647))}; invoke(t141476, NM(6), SITE(94648), t141477, uint32_t(2)); }); });
}
Value w10045(const Call& c) { (void)c; const Value K_62254 = c.fn->held_()[0]; const Value i_62255 = c.fn->held_()[1]; return Value(f10045(c[0], K_62254, i_62255)); }
// function 71420
Value w10099(const Call& c) { (void)c;     Value __62748 = c[0]; Value e_62749 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_62749) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_62749) * 0.58)))})});
}
// function 73097
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63814 = c.fn->held_()[0]; const Value b_63815 = c.fn->held_()[1]; const Value most_63816 = c.fn->held_()[2];  Value d_63817 = c[0]; 
return ({ const Value t145727[] = {a2_63814, b_63815, Value((num(({ const Value t145728[] = {d_63817}; call(G.rainNorth_2079, undefined, t145728, uint32_t(1)); })) * num(most_63816)))}; call(G.rgb3_2059, undefined, t145727, uint32_t(3)); });
}
// function 74514
Value w10333(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63940 = c.fn->held_()[0]; const Value P14_63941 = c.fn->held_()[1]; const Value mat5_63942 = c.fn->held_()[2];   
{ double k_63944 = 0.0;
for (; (k_63944 < 3.0); (k_63944 = (k_63944 + 1.0))) {
{ double e_63945 = 0.0;
for (; (e_63945 < 7.0); (e_63945 = (e_63945 + 1.0))) {
{
double x_63946 = ((-1.5) + (e_63945 * 0.5)); double y_63947 = (0.52 + (k_63944 * 0.6)); Value q2_63948 = ({ Value t146055 = G.PLASTIC_1878; element(t146055, Jmod(double(i32(num(({ double t146054 = ({ double t146053 = (e_63945 * 3.0); (t146053 + (k_63944 * 2.0)); }); add(Value(t146054), get(S37_63940, NM(78), SITE(97338))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t146056 = P14_63941; ({ const Value t146057[] = {listed({listed({Value((x_63946 - 0.19)), Value(y_63947)}), listed({Value((x_63946 - 0.2)), Value((y_63947 + 0.16))}), listed({Value((x_63946 - 0.1)), Value((y_63947 + 0.3))}), listed({Value((x_63946 + 0.08)), Value((y_63947 + 0.31))}), listed({Value((x_63946 + 0.19)), Value((y_63947 + 0.18))}), listed({Value((x_63946 + 0.2)), Value((y_63947 + 0.06))})}), ({ const Value t146058[] = {q2_63948}; call(mat5_63942, undefined, t146058, uint32_t(1)); })}; invoke(t146056, NM(203), SITE(97339), t146057, uint32_t(2)); }); });
(void)({ const Value t146059 = P14_63941; ({ const Value t146060[] = {Value((x_63946 + 0.02)), Value((y_63947 + 0.1)), Value(0.17), Value(0.09), ({ const Value t146061 = get(S37_63940, NM(956), SITE(97340)); ({ const Value t146062[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146061, NM(188), SITE(97341), t146062, uint32_t(2)); }); }), Value(false)}; invoke(t146059, NM(204), SITE(97342), t146060, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// species 74997
Value w10401(const Call& c) { (void)c;     Value r_64212 = c[0]; 
return (less(r_64212, Value(0.44), 0) ? listed({TX(6739), Value(8.0), Value(15.0)}) : (less(r_64212, Value(0.56), 0) ? listed({TX(7378), Value(7.0), Value(12.0)}) : (less(r_64212, Value(0.8), 0) ? listed({TX(1017), Value(2.6), Value(4.8)}) : listed({TX(7380), Value(7.0), Value(13.0)}))));
}
// function 76501
Value w10486(const Call& c) { (void)c;     Value y_64625 = c[0]; 
return listed({listed({Value((-17.0)), y_64625}), listed({Value((-13.0)), add(y_64625, Value(4.0))})});
}
// citrustower 76849
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64842 = c[0]; Value i_64843 = c[1]; Value T4_64844 = c[2]; 
Value P14_64845 = ({ const Value t148422[] = {K_64842, i_64843, T4_64844}; call(G.begin_2153, undefined, t148422, uint32_t(3)); }); Value q2_64846 = ({ const Value t148423 = T4_64844; ({ const Value t148424[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148423, NM(197), SITE(98696), t148424, uint32_t(1)); }); });
(void)({ const Value t148425 = P14_64845; ({ const Value t148426[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t148427 = T4_64844; ({ const Value t148428[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t148427, NM(197), SITE(98697), t148428, uint32_t(1)); }); })}; invoke(t148425, NM(204), SITE(98698), t148426, uint32_t(5)); }); });
(void)({ const Value t148429 = P14_64845; ({ const Value t148430[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_64846}; invoke(t148429, NM(204), SITE(98699), t148430, uint32_t(5)); }); });
(void)({ const Value t148431 = P14_64845; ({ const Value t148432[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t148433 = T4_64844; ({ const Value t148434[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t148433, NM(197), SITE(98700), t148434, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_64845, NM(191), SITE(98701))))))}; invoke(t148431, NM(205), SITE(98702), t148432, uint32_t(3)); }); });
(void)({ const Value t148435 = P14_64845; ({ const Value t148436[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t148437 = T4_64844; ({ const Value t148438[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t148437, NM(197), SITE(98703), t148438, uint32_t(1)); }); })}; invoke(t148435, NM(204), SITE(98704), t148436, uint32_t(5)); }); });
(void)({ const Value t148439 = P14_64845; ({ const Value t148440[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_64846}; invoke(t148439, NM(204), SITE(98705), t148440, uint32_t(5)); }); });
(void)({ const Value t148441 = P14_64845; ({ const Value t148442[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t148441, NM(205), SITE(98706), t148442, uint32_t(1)); }); });
(void)({ const Value t148443[] = {K_64842, P14_64845, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64842, NM(94), SITE(98707))) * 2.0)))))}; call(G.lampRow_1966, undefined, t148443, uint32_t(5)); });
(void)({ const Value t148444[] = {K_64842, P14_64845, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148444, uint32_t(4)); });
return undefined;
}
// gatorfloat 77590
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65397 = c[0]; Value q2_65398 = c[1]; Value T4_65399 = c[2]; 
Value lev_65400 = (truthy(get(({ Value t150046 = get(K_65397, NM(344), SITE(99734)); element(t150046, get(K_65397, NM(345), SITE(99735))); }), NM(2821), SITE(99736))) ? ({ const Value t150045[] = {K_65397, get(q2_65398, NM(81), SITE(99733))}; call(G.lev__2193, undefined, t150045, uint32_t(2)); }) : Value(0.0)); Value z_65401 = get(q2_65398, NM(74), SITE(99737)); double m3_65402 = ({ Value t150047 = get(K_65397, NM(154), SITE(99738)); (num(t150047) / num(add(z_65401, get(K_65397, NM(249), SITE(99739))))); }); Value y_65403 = add(lev_65400, Value((0.05 * std::sin((num(get(K_65397, NM(94), SITE(99740))) * 1.2))))); Value P14_65404 = ({ const Value t150048[] = {K_65397, ({ const Value t150049 = K_65397; ({ const Value t150050[] = {({ Value t150051 = get(q2_65398, NM(81), SITE(99741)); add(t150051, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99742))) * 0.07))))); }), z_65401}; invoke(t150049, NM(260), SITE(99743), t150050, uint32_t(2)); }); }), ({ const Value t150052 = K_65397; ({ const Value t150053[] = {y_65403, z_65401}; invoke(t150052, NM(261), SITE(99744), t150053, uint32_t(2)); }); }), Value((m3_65402 * 1.15)), get(T4_65399, NM(196), SITE(99745))}; call(G.pen4_1916, undefined, t150048, uint32_t(5)); }); Value pink_65405 = ({ const Value t150054 = T4_65399; ({ const Value t150055[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t150054, NM(134), SITE(99746), t150055, uint32_t(1)); }); });
(void)({ const Value t150056 = P14_65404; ({ const Value t150057[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_65405}; invoke(t150056, NM(456), SITE(99747), t150057, uint32_t(2)); }); });
(void)({ const Value t150058 = P14_65404; ({ const Value t150059[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t150060 = T4_65399; ({ const Value t150061[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150060, NM(134), SITE(99748), t150061, uint32_t(1)); }); }), Value(false)}; invoke(t150058, NM(203), SITE(99749), t150059, uint32_t(3)); }); });
(void)({ const Value t150062 = P14_65404; ({ const Value t150063[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t150064 = K_65397; ({ const Value t150065[] = {G.BLACK13_2144}; invoke(t150064, NM(188), SITE(99750), t150065, uint32_t(1)); }); }), Value(false)}; invoke(t150062, NM(207), SITE(99751), t150063, uint32_t(5)); }); });
(void)({ const Value t150066 = K_65397; ({ const Value t150067[] = {TX(977), Value((num(({ Value t150068 = get(q2_65398, NM(81), SITE(99752)); add(t150068, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99753))) * 0.07))))); })) - 0.3)), z_65401, made(SHAPE(1670), {({ const Value t150069 = P14_65404; ({ const Value t150070[] = {Value(0.66)}; invoke(t150069, NM(198), SITE(99754), t150070, uint32_t(1)); }); }), Value(1.0), TX(7544), Value(0.72)})}; invoke(t150066, NM(914), SITE(99755), t150067, uint32_t(4)); }); });
return undefined;
}
// buoyqueue 77711
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65506 = c[0]; Value q2_65507 = c[1]; Value T4_65508 = c[2]; 
Value P14_65509 = ({ const Value t150379[] = {K_65506, T4_65508}; call(G.small5_2154, undefined, t150379, uint32_t(2)); }); Value f3_65510 = get(T4_65508, NM(134), SITE(99961));
(void)({ const Value t150380 = P14_65509; ({ const Value t150381[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t150382[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_65510, undefined, t150382, uint32_t(1)); })}; invoke(t150380, NM(456), SITE(99962), t150381, uint32_t(2)); }); });
(void)({ const Value t150383 = P14_65509; ({ const Value t150384[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t150385[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150385, uint32_t(1)); }), Value(false)}; invoke(t150383, NM(204), SITE(99963), t150384, uint32_t(6)); }); });
(void)({ const Value t150386 = P14_65509; ({ const Value t150387[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t150388[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_65510, undefined, t150388, uint32_t(1)); }), Value(false)}; invoke(t150386, NM(204), SITE(99964), t150387, uint32_t(6)); }); });
(void)({ const Value t150389 = P14_65509; ({ const Value t150390[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t150391[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150391, uint32_t(1)); }), Value(false)}; invoke(t150389, NM(204), SITE(99965), t150390, uint32_t(6)); }); });
(void)({ const Value t150392 = P14_65509; ({ const Value t150393[] = {TX(7557), Value(0.0), Value(1.7), Value(0.32), ({ const Value t150394 = K_65506; ({ const Value t150395[] = {G.BLACK13_2144}; invoke(t150394, NM(188), SITE(99966), t150395, uint32_t(1)); }); })}; invoke(t150392, NM(60), SITE(99967), t150393, uint32_t(5)); }); });
(void)({ const Value t150396 = P14_65509; ({ const Value t150397[] = {TX(7558), Value(0.0), Value(1.24), Value(0.36), ({ const Value t150398 = K_65506; ({ const Value t150399[] = {G.BLACK13_2144}; invoke(t150398, NM(188), SITE(99968), t150399, uint32_t(1)); }); })}; invoke(t150396, NM(60), SITE(99969), t150397, uint32_t(5)); }); });
{ double j_65511 = 0.0;
for (; (j_65511 < 7.0); (j_65511 = (j_65511 + 1.0))) {
(void)({ const Value t150401 = K_65506; ({ const Value t150402[] = {({ Value t150403 = add(get(q2_65507, NM(81), SITE(99970)), Value(2.6)); add(t150403, Value((j_65511 * 0.95))); }), add(get(q2_65507, NM(74), SITE(99971)), Value(0.3)), ({ Obj* t150404 = object(5); copyInto(t150404, ({ const Value t150405 = K_65506; ({ const Value t150406[] = {({ Value t150407 = get(q2_65507, NM(78), SITE(99972)); add(t150407, Value((j_65511 * 5.0))); })}; invoke(t150405, NM(323), SITE(99973), t150406, uint32_t(1)); }); })); t150404->put(NM(107), Value(((j_65511 == 3.0) ? 0.66 : 1.0))); t150404->put(NM(85), Value((-1.0))); t150404->put(NM(84), ((j_65511 == 5.0) ? TX(46) : TX(48))); t150404->put(NM(10), ((j_65511 == 0.0) ? TX(607) : TX(26))); Value{t150404}; })}; invoke(t150401, NM(96), SITE(99974), t150402, uint32_t(3)); }); });
} }
(void)({ const Value t150408 = K_65506; ({ const Value t150409[] = {Value((num(get(q2_65507, NM(81), SITE(99975))) - 2.1)), get(q2_65507, NM(74), SITE(99976)), ({ Obj* t150410 = object(3); copyInto(t150410, ({ const Value t150411 = K_65506; ({ const Value t150412[] = {add(get(q2_65507, NM(78), SITE(99977)), Value(60.0))}; invoke(t150411, NM(323), SITE(99978), t150412, uint32_t(1)); }); })); t150410->put(NM(84), TX(940)); t150410->put(NM(94), Value((num(get(K_65506, NM(94), SITE(99979))) * 0.4))); Value{t150410}; })}; invoke(t150408, NM(96), SITE(99980), t150409, uint32_t(3)); }); });
return undefined;
}
// oysterdock 79211
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66025 = c[0]; Value i_66026 = c[1]; Value T4_66027 = c[2]; 
Value F6_66028 = ({ const Value t151867[] = {K_66025, i_66026, T4_66027}; call(G.float_2155, undefined, t151867, uint32_t(3)); }); Value P14_66029 = ({ const Value t151868[] = {K_66025, ({ const Value t151869 = F6_66028; ({ const Value t151870[] = {Value(0.0)}; invoke(t151869, NM(76), SITE(100773), t151870, uint32_t(1)); }); }), ({ const Value t151871 = F6_66028; ({ const Value t151872[] = {Value(1.2)}; invoke(t151871, NM(198), SITE(100774), t151872, uint32_t(1)); }); }), get(F6_66028, NM(191), SITE(100775)), get(T4_66027, NM(195), SITE(100776))}; call(G.pen4_1916, undefined, t151868, uint32_t(5)); }); const Value t151873 = T4_66027; needObject(t151873); Value mat5_66030 = get(t151873, NM(197), SITE(100777)); Value r_66031 = get(t151873, NM(97), SITE(100778)); Value wood4_66032 = ({ const Value t151874[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_66030, undefined, t151874, uint32_t(1)); }); Value Q_66033 = ({ const Value t151875[] = {K_66025, i_66026, T4_66027, add(get(i_66026, NM(74), SITE(100779)), Value(6.0))}; call(G.float_2155, undefined, t151875, uint32_t(4)); });
(void)({ const Value t151876 = P14_66029; ({ const Value t151877[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_66032}; invoke(t151876, NM(204), SITE(100780), t151877, uint32_t(5)); }); });
(void)({ const Value t151878 = P14_66029; ({ const Value t151879[] = {({ const Value t151880[] = {P14_66029, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2257, undefined, t151880, uint32_t(6)); }), wood4_66032, Value(Jmax(1.3, (0.24 * num(get(P14_66029, NM(191), SITE(100781))))))}; invoke(t151878, NM(205), SITE(100782), t151879, uint32_t(3)); }); });
(void)({ const Value t151881[] = {K_66025, P14_66029, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t151882[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_66030, undefined, t151882, uint32_t(1)); }), ({ const Value t151883[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_66030, undefined, t151883, uint32_t(1)); }), Value(double(i32(num(get(i_66026, NM(72), SITE(100783)))) & i32(1023.0))), made(SHAPE(1674), {Value(3.0), Value(2.0)})}; call(G.cabin_2256, undefined, t151881, uint32_t(10)); });
(void)({ const Value t151884 = P14_66029; ({ const Value t151885[] = {({ Value t151886 = listed({TX(7577), TX(7578), TX(7579)}); element(t151886, Jmod(num(get(i_66026, NM(72), SITE(100784))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t151887[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_66030, undefined, t151887, uint32_t(1)); })}; invoke(t151884, NM(60), SITE(100785), t151885, uint32_t(5)); }); });
(void)({ const Value t151888 = P14_66029; ({ const Value t151889[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t151890[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_66030, undefined, t151890, uint32_t(1)); })}; invoke(t151888, NM(203), SITE(100786), t151889, uint32_t(2)); }); });
{ double e_66034 = 0.0;
for (; (e_66034 < 14.0); (e_66034 = (e_66034 + 1.0))) {
(void)({ const Value t151892 = P14_66029; ({ const Value t151893[] = {Value(((-2.6) + (7.0 * num(({ const Value t151894[] = {Value(e_66034)}; call(r_66031, undefined, t151894, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t151895[] = {Value((e_66034 + 20.0))}; call(r_66031, undefined, t151895, uint32_t(1)); }))))), Value(0.2), ({ const Value t151896[] = {(truthy(double(i32(e_66034) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_66030, undefined, t151896, uint32_t(1)); }), Value(false)}; invoke(t151892, NM(207), SITE(100787), t151893, uint32_t(5)); }); });
} }
{ double e_66035 = 0.0;
for (; (e_66035 < 3.0); (e_66035 = (e_66035 + 1.0))) {
{
double x_66036 = (10.0 + (e_66035 * 9.0)); double b_66037 = (0.06 * std::sin(num(({ Value t151898 = get(K_66025, NM(94), SITE(100788)); add(t151898, Value((e_66035 * 2.0))); })))); Value B8_66038 = ({ const Value t151899[] = {K_66025, ({ const Value t151900 = Q_66033; ({ const Value t151901[] = {Value(0.0)}; invoke(t151900, NM(76), SITE(100789), t151901, uint32_t(1)); }); }), ({ const Value t151902 = Q_66033; ({ const Value t151903[] = {Value(b_66037)}; invoke(t151902, NM(198), SITE(100790), t151903, uint32_t(1)); }); }), get(Q_66033, NM(191), SITE(100791)), get(Q_66033, NM(196), SITE(100792))}; call(G.pen4_1916, undefined, t151899, uint32_t(5)); });
(void)({ const Value t151904[] = {K_66025, B8_66038, Value(x_66036), Value(6.6), ({ const Value t151905[] = {(truthy(double(i32(e_66035) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_66030, undefined, t151905, uint32_t(1)); }), made(SHAPE(470), {Value(0.6)})}; call(G.boat2_2140, undefined, t151904, uint32_t(6)); });
(void)({ const Value t151906 = B8_66038; ({ const Value t151907[] = {Value((x_66036 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t151908[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_66030, undefined, t151908, uint32_t(1)); })}; invoke(t151906, NM(204), SITE(100793), t151907, uint32_t(5)); }); });
if (truthy(({ const bool t151910 = !(e_66035 == 1.0); !t151910 ? Value(t151910) : ({ const Value t151909[] = {K_66025}; call(G.day13_2222, undefined, t151909, uint32_t(1)); }); }))) {
{
(void)({ const Value t151911[] = {K_66025, B8_66038, Value((x_66036 - 1.6)), Value(0.7), ({ const Value t151912[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_66030, undefined, t151912, uint32_t(1)); }), ({ const Value t151913[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66030, undefined, t151913, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t151911, uint32_t(7)); });
double s2_66039 = (0.4 * std::sin(({ double t151914 = (num(get(K_66025, NM(94), SITE(100794))) * 1.4); (t151914 + e_66035); })));
(void)({ const Value t151915 = B8_66038; ({ const Value t151916[] = {listed({listed({listed({Value((x_66036 - 1.5)), Value(1.6)}), listed({Value((x_66036 - 4.6)), Value(((-0.3) + (s2_66039 * 0.2)))})}), listed({listed({Value((x_66036 - 1.7)), Value((3.6 + s2_66039))}), listed({Value((x_66036 - 3.9)), Value((-0.3))})})}), ({ const Value t151917[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66030, undefined, t151917, uint32_t(1)); }), Value(1.2)}; invoke(t151915, NM(205), SITE(100795), t151916, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151918 = B8_66038; ({ const Value t151919[] = {listed({listed({listed({Value((x_66036 - 3.0)), Value(1.0)}), listed({Value((x_66036 + 1.0)), Value(3.4)})})}), ({ const Value t151920[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66030, undefined, t151920, uint32_t(1)); }), Value(1.2)}; invoke(t151918, NM(205), SITE(100796), t151919, uint32_t(3)); }); });
}
}
} }
for (Walk t151921(listed({Value(7.0), Value(13.0)})); t151921.next();) { Value a2_66040 = t151921.now();
(void)({ const Value t151922 = K_66025; ({ const Value t151923[] = {TX(783), add(get(i_66026, NM(81), SITE(100797)), a2_66040), get(i_66026, NM(74), SITE(100798)), made(SHAPE(1660), {({ const Value t151924 = P14_66029; ({ const Value t151925[] = {Value(1.05)}; invoke(t151924, NM(198), SITE(100799), t151925, uint32_t(1)); }); }), Value(1.0), TX(7528)})}; invoke(t151922, NM(914), SITE(100800), t151923, uint32_t(4)); }); });
}
(void)({ const Value t151926[] = {K_66025, P14_66029, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151926, uint32_t(6)); });
return undefined;
}
// small6 80403
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66841 = c[0]; Value name_66842 = c[1]; Value X_66843 = c[2]; Value z_66844 = c[3]; Value seed2_66845 = c[4]; 
double m3_66846 = ({ Value t154379 = get(K_66841, NM(154), SITE(102143)); (num(t154379) / num(add(z_66844, get(K_66841, NM(249), SITE(102144))))); }); Value y_66847 = ({ const Value t154380 = K_66841; ({ const Value t154381[] = {({ const Value t154382 = get(K_66841, NM(62), SITE(102145)); ({ const Value t154383[] = {X_66843, z_66844}; invoke(t154382, NM(6), SITE(102146), t154383, uint32_t(2)); }); }), z_66844}; invoke(t154380, NM(261), SITE(102147), t154381, uint32_t(2)); }); }); Value x_66848 = ({ const Value t154384 = K_66841; ({ const Value t154385[] = {X_66843, z_66844}; invoke(t154384, NM(260), SITE(102148), t154385, uint32_t(2)); }); }); Value mat5_66849 = ({ const Value t154386[] = {K_66841}; call(G.near6_1913, undefined, t154386, uint32_t(1)); });
if ((less(x_66848, Value((num(get(get(K_66841, NM(204), SITE(102149)), NM(0), SITE(102150))) - 90.0)), 0) || less(x_66848, add(get(K_66841, NM(264), SITE(102151)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t154388; t154388 = ({ const Value t154389 = get(G.view6_2203, NM(1406), SITE(102152)); const Value t154390 = element(t154389, name_66842); if (t154390.none()) goto L154387; ({ const Value t154391[] = {K_66841, made(SHAPE(1678), {X_66843, z_66844, seed2_66845, name_66842, Value(function(w10816, "r", 1, {seed2_66845}, 2))}), made(SHAPE(1679), {Value(function(w10817, "r", 1, {seed2_66845}, 2)), Value(m3_66846), x_66848, y_66847, mat5_66849, ({ const Value t154392 = K_66841; ({ const Value t154393[] = {get(K_66841, NM(195), SITE(102153)), Value(0.7)}; invoke(t154392, NM(188), SITE(102154), t154393, uint32_t(2)); }); }), ({ const Value t154394 = K_66841; ({ const Value t154395[] = {get(K_66841, NM(195), SITE(102155)), Value(0.7)}; invoke(t154394, NM(188), SITE(102156), t154395, uint32_t(2)); }); }), Value(function(w10818, "shade", 0, {}, 0)), Value(function(w10819, "at", 1, {K_66841, z_66844}, 2)), Value(function(w10820, "field", 1, {K_66841, z_66844}, 2))})}; call(t154390, t154389, t154391, uint32_t(3)); }); }); L154387: t154388; });
return undefined;
}
// function 80930
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value e_66981 = c[0]; 
return ({ const Value t154661 = ({ const Value t154660 = ({ const Value t154659[] = {e_66981}; call(G.night6_2293, undefined, t154659, uint32_t(1)); }); !truthy(t154660) ? t154660 : Value(less(get(e_66981, NM(301), SITE(102306)), Value(80.0), 1)); }); !truthy(t154661) ? t154661 : Value(less(get(e_66981, NM(301), SITE(102307)), Value(170.0), 0)); });
}
// massifAt 81917
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value w_67186 = c[0]; Value X_67187 = c[1]; 
double q2_67188 = 0.0;
for (Walk t154941(listed({X_67187, Value((num(X_67187) - 1500.0)), add(X_67187, Value(1500.0))})); t154941.next();) { Value s2_67189 = t154941.now();
{
Value t_67190 = get(({ const Value t154942[] = {w_67186, s2_67189}; call(G.chapter_2338, undefined, t154942, uint32_t(2)); }), NM(1108), SITE(102562));
if (truthy(t_67190)) {
(void)(q2_67188 = ({ double t154946 = q2_67188; Jmax(t154946, ({ Value t154945 = ({ const Value t154943[] = {X_67187, Value((num(get(t_67190, NM(81), SITE(102563))) - 1500.0)), add(get(t_67190, NM(81), SITE(102564)), Value(60.0))}; call(G.ease_28, undefined, t154943, uint32_t(3)); }); (num(t154945) * num(({ const Value t154944[] = {Value((num(add(get(t_67190, NM(82), SITE(102565)), Value(1500.0))) - num(X_67187))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t154944, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_67188);
}
// function 82428
Value w10997(const Call& c) { (void)c;     Value a2_67512 = c[0]; Value b_67513 = c[1]; 
return Value(({ Value t155543 = element(a2_67512, 0.0); (num(t155543) - num(element(b_67513, 0.0))); }));
}
// nameAt 82460
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value l_67548 = c[0]; Value n3_67549 = c[1]; 
double b_67550 = std::floor((num(n3_67549) / 22.0)); double p_67551 = (num(n3_67549) - (b_67550 * 22.0)); double u_67552 = ((p_67551 < 11.0) ? 0.0 : 1.0); double at11_67553 = (1.0 + std::floor((10.0 * num(({ const Value t155601[] = {Value(7910.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155601, uint32_t(3)); }))))); double off3_67554 = std::floor((11.0 * num(({ const Value t155602[] = {Value(7911.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155602, uint32_t(3)); }))));
return element(l_67548, ((u_67552 * 11.0) + Jmod((((p_67551 - (u_67552 * 11.0)) * at11_67553) + off3_67554), 11.0)));
}
// campus 82540
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67602 = c[0]; Value w_67603 = c[1]; Value h4_67604 = c[2]; Value sd_67605 = c[3]; Value n3_67606 = c[4]; 
double H5_67608 = Jmin(num(h4_67604), 12.5); Value brick2_67609 = ({ Value t155708 = (truthy(double(i32(num(n3_67606)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t155708, (less(f11013(1.0, sd_67605), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_67610 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_67611 = Jmod((Jmod(num(n3_67606), 7.0) + 7.0), 7.0); Value what_67612 = element(({ Value t155709 = G.FACULTY_2392; element(t155709, Jmod((Jmod(std::floor((num(n3_67606) / 7.0)), 3.0) + 3.0), 3.0)); }), t_67611);
(void)({ const Value t155710 = B8_67602; ({ const Value t155711[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67608), brick2_67609}; invoke(t155710, NM(204), SITE(102908), t155711, uint32_t(5)); }); });
(void)({ const Value t155712 = B8_67602; ({ const Value t155713[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_67610}; invoke(t155712, NM(204), SITE(102909), t155713, uint32_t(5)); }); });
(void)({ const Value t155714 = B8_67602; ({ const Value t155715[] = {Value((-7.2)), Value((H5_67608 - 0.5)), Value(14.4), Value(0.5), stone2_67610}; invoke(t155714, NM(204), SITE(102910), t155715, uint32_t(5)); }); });
double f3_67613 = Jmax(1.0, Jround(((H5_67608 - 1.4) / 4.4))); double hh_67614 = ((H5_67608 - 1.6) / f3_67613);
{ double i_67616 = 0.0;
for (; (i_67616 < f3_67613); (i_67616 = (i_67616 + 1.0))) {
{ double e_67617 = 0.0;
for (; (e_67617 < 5.0); (e_67617 = (e_67617 + 1.0))) {
{
if (((e_67617 == 2.0) && !truthy(i_67616))) {
continue;
}
double X_67618 = ((-6.4) + (e_67617 * 2.85)); double Y_67619 = (1.3 + (i_67616 * hh_67614));
(void)({ const Value t155718 = B8_67602; ({ const Value t155719[] = {Value((X_67618 - 0.12)), Value((Y_67619 - 0.12)), Value(1.64), Value(((hh_67614 * 0.74) + 0.24)), stone2_67610, Value(0.2)}; invoke(t155718, NM(204), SITE(102911), t155719, uint32_t(6)); }); });
(void)({ const Value t155720 = B8_67602; ({ const Value t155721[] = {Value(X_67618), Value(Y_67619), Value(1.4), Value((hh_67614 * 0.74)), ({ const Value t155722 = B8_67602; ({ const Value t155723[] = {(truthy(Jmod(e_67617, 3.0)) ? G.WARM17_2357 : G.COOL_2358), Value(0.95), Value(0.34)}; invoke(t155722, NM(171), SITE(102912), t155723, uint32_t(3)); }); }), Value(0.5)}; invoke(t155720, NM(204), SITE(102913), t155721, uint32_t(6)); }); });
(void)({ const Value t155724 = B8_67602; ({ const Value t155725[] = {listed({listed({Value((X_67618 + 0.7)), Value(Y_67619)}), listed({Value((X_67618 + 0.7)), Value((Y_67619 + (hh_67614 * 0.74)))})}), stone2_67610, Value(0.07)}; invoke(t155724, NM(195), SITE(102914), t155725, uint32_t(3)); }); });
(void)({ const Value t155726 = B8_67602; ({ const Value t155727[] = {listed({listed({Value(X_67618), Value((Y_67619 + (hh_67614 * 0.4)))}), listed({Value((X_67618 + 1.4)), Value((Y_67619 + (hh_67614 * 0.4)))})}), stone2_67610, Value(0.06)}; invoke(t155726, NM(195), SITE(102915), t155727, uint32_t(3)); }); });
if ((!truthy(t_67611) && !truthy(i_67616))) {
{ double k_67620 = 0.0;
for (; (k_67620 < 4.0); (k_67620 = (k_67620 + 1.0))) {
(void)({ const Value t155729 = B8_67602; ({ const Value t155730[] = {Value(((X_67618 + 0.08) + (k_67620 * 0.32))), Value((Y_67619 + 0.1)), Value(0.26), Value((hh_67614 * 0.28)), ({ const Value t155731[] = {B8_67602, ({ Value t155733 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t155733, double(i32(({ double t155732 = k_67620; (t155732 + e_67617); })) & i32(3.0))); })}; call(G.dim_2383, undefined, t155731, uint32_t(2)); }), Value(0.0)}; invoke(t155729, NM(204), SITE(102916), t155730, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t155734 = B8_67602; ({ const Value t155735[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_67610, Value(0.5)}; invoke(t155734, NM(203), SITE(102917), t155735, uint32_t(3)); }); });
(void)({ const Value t155736 = B8_67602; ({ const Value t155737[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_67610}; invoke(t155736, NM(204), SITE(102918), t155737, uint32_t(5)); }); });
for (Walk t155738(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t155738.next();) { Value x_67621 = t155738.now();
(void)({ const Value t155739 = B8_67602; ({ const Value t155740[] = {x_67621, Value(0.3), Value(0.24), Value(3.0), stone2_67610, Value(0.3)}; invoke(t155739, NM(204), SITE(102919), t155740, uint32_t(6)); }); });
}
(void)({ const Value t155741 = B8_67602; ({ const Value t155742[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t155741, NM(204), SITE(102920), t155742, uint32_t(6)); }); });
(void)({ const Value t155743 = B8_67602; ({ const Value t155744[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_67610}; invoke(t155743, NM(204), SITE(102921), t155744, uint32_t(5)); }); });
(void)({ const Value t155745 = B8_67602; ({ const Value t155746[] = {what_67612, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B8_67602, NM(86), SITE(102922))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t155745, NM(60), SITE(102923), t155746, uint32_t(5)); }); });
if (less(f11013(3.0, sd_67605), Value(0.5), 0)) {
{ double y_67622 = 0.0;
for (; (y_67622 < (H5_67608 * 0.8)); (void)(y_67622 = (y_67622 + 0.62))) {
(void)({ const Value t155748 = B8_67602; ({ const Value t155749[] = {Value((-7.1)), Value(y_67622), Value((1.1 + ({ double t155751 = (1.5 * num(({ const Value t155750[] = {sd_67605, Value(77.0), Value(double(i32((y_67622 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t155750, uint32_t(3)); }))); (t155751 * (1.0 - (y_67622 / H5_67608))); }))), Value(0.8), add(sd_67605, Value((y_67622 > 3.0))), Value(1.6)}; invoke(t155748, NM(25), SITE(102924), t155749, uint32_t(6)); }); });
} }
}
if ((t_67611 == 4.0)) {
{
(void)({ const Value t155752 = B8_67602; ({ const Value t155753[] = {Value((-2.6)), Value(H5_67608), Value(5.2), Value(0.8), stone2_67610}; invoke(t155752, NM(204), SITE(102925), t155753, uint32_t(5)); }); });
(void)({ const Value t155754 = B8_67602; ({ const Value t155755[] = {listed({listed({Value((-2.6)), Value((H5_67608 + 0.8))}), listed({Value((-2.6)), Value((H5_67608 + 3.6)), Value(0.0), Value((H5_67608 + 3.6))}), listed({Value(2.6), Value((H5_67608 + 3.6)), Value(2.6), Value((H5_67608 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t155754, NM(203), SITE(102926), t155755, uint32_t(2)); }); });
(void)({ const Value t155756 = B8_67602; ({ const Value t155757[] = {listed({listed({Value(0.3), Value((H5_67608 + 0.8))}), listed({Value(0.4), Value((H5_67608 + 3.1))}), listed({Value(1.1), Value((H5_67608 + 2.8))}), listed({Value(1.1), Value((H5_67608 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t155756, NM(203), SITE(102927), t155757, uint32_t(3)); }); });
(void)({ const Value t155758 = B8_67602; ({ const Value t155759[] = {listed({listed({Value(0.7), Value((H5_67608 + 1.4))}), listed({Value(1.9), Value((H5_67608 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t155758, NM(195), SITE(102928), t155759, uint32_t(3)); }); });
}
} else {
if ((t_67611 == 6.0)) {
{
(void)({ const Value t155760 = B8_67602; ({ const Value t155761[] = {listed({listed({Value((-4.0)), Value(H5_67608)}), listed({Value((-4.0)), Value((H5_67608 + 1.6))}), listed({Value(0.0), Value((H5_67608 + 2.8))}), listed({Value(4.0), Value((H5_67608 + 1.6))}), listed({Value(4.0), Value(H5_67608)})}), ({ const Value t155762 = B8_67602; ({ const Value t155763[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t155762, NM(171), SITE(102929), t155763, uint32_t(3)); }); }), Value(0.6)}; invoke(t155760, NM(203), SITE(102930), t155761, uint32_t(3)); }); });
(void)({ const Value t155764 = B8_67602; ({ const Value t155765[] = {Value((-3.6)), Value(H5_67608), Value(7.2), Value(1.4), sd_67605, Value(1.2)}; invoke(t155764, NM(25), SITE(102931), t155765, uint32_t(6)); }); });
}
} else {
(void)({ const Value t155766 = B8_67602; ({ const Value t155767[] = {Value((-7.0)), Value(H5_67608), Value(14.0), Value(0.9), sd_67605, Value(0.7)}; invoke(t155766, NM(25), SITE(102932), t155767, uint32_t(6)); }); });
}
}
return undefined;
}
// parasol 82813
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67751 = c[0]; Value w_67752 = c[1]; Value h4_67753 = c[2]; Value sd_67754 = c[3]; 
Value q2_67755 = ({ Value t156121 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t156121, Jmod(num(sd_67754), 3.0)); });
(void)({ const Value t156122 = B8_67751; ({ const Value t156123[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156122, NM(195), SITE(103068), t156123, uint32_t(3)); }); });
(void)({ const Value t156124 = B8_67751; ({ const Value t156125[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_67755}; invoke(t156124, NM(203), SITE(103069), t156125, uint32_t(2)); }); });
(void)({ const Value t156126 = B8_67751; ({ const Value t156127[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t156126, NM(203), SITE(103070), t156127, uint32_t(3)); }); });
(void)({ const Value t156128 = B8_67751; ({ const Value t156129[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t156128, NM(204), SITE(103071), t156129, uint32_t(6)); }); });
return undefined;
}
// shed 83069
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67895 = c[0]; 
(void)({ const Value t156478 = E2_67895; ({ const Value t156479[] = {TX(4168), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_67895, NM(78), SITE(103338)))), 3.0))}; invoke(t156478, NM(421), SITE(103339), t156479, uint32_t(6)); }); });
if (less(get(E2_67895, NM(891), SITE(103340)), Value(0.3), 1)) {
{
(void)({ const Value t156480 = get(E2_67895, NM(601), SITE(103341)); ({ const Value t156481[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156482 = E2_67895; ({ const Value t156483[] = {G.POST_2397}; invoke(t156482, NM(199), SITE(103342), t156483, uint32_t(1)); }); }), Value(true)}; invoke(t156480, NM(204), SITE(103343), t156481, uint32_t(6)); }); });
(void)({ const Value t156484 = E2_67895; ({ const Value t156485[] = {Value(1.0), Value(2.7), made(SHAPE(1712), {TX(847), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t156484, NM(877), SITE(103344), t156485, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83146
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_67914 = c.fn->held_()[0]; const double k_67918 = num(c.fn->held_()[1]); const Value seed2_67915 = c.fn->held_()[2]; const double b_67917 = num(c.fn->held_()[3]);  Value e_67919 = c[0]; Value j_67920 = c[1]; 
return ({ const Value t156569 = ({ const Value t156565 = get(sq_67914, NM(413), SITE(103400)); ({ const Value t156566[] = {Value(function(w11087, "", 1, {e_67919}, 2))}; invoke(t156565, NM(8), SITE(103401), t156566, uint32_t(1)); }); }); !truthy(t156569) ? t156569 : Value((k_67918 == ({ double t156568 = ((num(j_67920) * 20.0) + 5.0); (t156568 + (2.0 * std::floor((5.0 * num(({ const Value t156567[] = {seed2_67915, add(Value(7460.0), j_67920), Value(b_67917)}; call(G.hash_29, undefined, t156567, uint32_t(3)); })))))); }))); });
}
// function 83146
Value w11087(const Call& c) { (void)c;   const Value e_67919 = c.fn->held_()[0];  Value q2_67921 = c[0]; 
return Value(equal(element(q2_67921, 0.0), e_67919));
}
// s2 84916
double f11154(Value X_68107, Value sum5_68102) { 
return (num(sum5_68102) - num(X_68107));
}
Value w11154(const Call& c) { (void)c; const Value sum5_68102 = c.fn->held_()[0]; return Value(f11154(c[0], sum5_68102)); }
// set 84925
Value w11166(const Call& c) { (void)c;      
return Value(true);
}
// css 86048
Value w11211(const Call& c) { (void)c;     Value q2_68313 = c[0]; Value t157324 = c[1]; if (t157324.undef()) t157324 = Value(1.0); Value a2_68314 = t157324; 
return glue({TX(73), Value(double(i32(num(element(q2_68313, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68313, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68313, 2.0))) | i32(0.0))), TX(25), a2_68314, TX(74)});
}
// mystery 86355
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_68481 = c[0]; Value i_68482 = c[1]; Value T4_68483 = c[2]; 
const Value t157864 = K_68481; needObject(t157864); Value c2_68484 = get(t157864, NM(99), SITE(104183)); Value L2_68485 = get(t157864, NM(190), SITE(104184)); Value time_68486 = get(t157864, NM(94), SITE(104185)); Value box10_68487 = get(t157864, NM(204), SITE(104186)); Value m3_68488 = get(T4_68483, NM(191), SITE(104187)); Value X_68489 = get(T4_68483, NM(76), SITE(104188)); Value y_68490 = get(T4_68483, NM(33), SITE(104189)); double k_68491 = Jmod(num(get(i_68482, NM(72), SITE(104190))), 5.0); double W6_68492 = (130.0 * num(m3_68488)); double q2_68493 = (0.34 + (0.66 * num(get(L2_68485, NM(179), SITE(104191))))); Value col_68494 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_68491);
if ((less(X_68489, Value((num(get(box10_68487, NM(0), SITE(104192))) - (W6_68492 * 2.4))), 0) || less(X_68489, add(get(K_68481, NM(264), SITE(104193)), Value((W6_68492 * 2.4))), 1))) {
return undefined;
}
Value foot7_68496 = add(y_68490, Value((14.0 * num(m3_68488))));
if ((k_68491 == 0.0)) {
{
double a2_68501 = ((Jpow(Jmax(0.0, std::sin((num(time_68486) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t157865[] = {K_68481, X_68489, foot7_68496, Value((W6_68492 * 1.6)), col_68494, Value(((0.85 * q2_68493) * a2_68501))}; call(G.glow2_1917, undefined, t157865, uint32_t(6)); });
(void)({ const Value t157866[] = {K_68481, X_68489, foot7_68496, Value((W6_68492 * 0.6)), G.WHITE20_2518, Value(((0.5 * q2_68493) * a2_68501))}; call(G.glow2_1917, undefined, t157866, uint32_t(6)); });
}
} else {
if ((k_68491 == 1.0)) {
{
double a2_68502 = f11241(5.0, 34.0, 46.0, time_68486, i_68482);
(void)({ const Value t157867[] = {K_68481, X_68489, foot7_68496, Value((W6_68492 * 1.4)), col_68494, Value((0.5 * q2_68493))}; call(G.glow2_1917, undefined, t157867, uint32_t(6)); });
Value g_68503 = ({ const Value t157868 = c2_68484; ({ const Value t157869[] = {Value(0.0), foot7_68496, Value(0.0), get(box10_68487, NM(33), SITE(104194))}; invoke(t157868, NM(225), SITE(104195), t157869, uint32_t(4)); }); });
(void)({ const Value t157870 = g_68503; ({ const Value t157871[] = {Value(0.0), ({ const Value t157872 = K_68481; ({ const Value t157873[] = {col_68494, Value(((0.5 * a2_68502) * q2_68493))}; invoke(t157872, NM(188), SITE(104196), t157873, uint32_t(2)); }); })}; invoke(t157870, NM(226), SITE(104197), t157871, uint32_t(2)); }); });
(void)({ const Value t157874 = g_68503; ({ const Value t157875[] = {Value(1.0), ({ const Value t157876 = K_68481; ({ const Value t157877[] = {col_68494, Value(0.0)}; invoke(t157876, NM(188), SITE(104198), t157877, uint32_t(2)); }); })}; invoke(t157874, NM(226), SITE(104199), t157875, uint32_t(2)); }); });
(void)({ const Value t157878 = g_68503; set(c2_68484, NM(49), t157878, SITE(104200)); t157878; });
(void)({ const Value t157879 = c2_68484; invoke(t157879, NM(132), SITE(104201), nullptr, uint32_t(0)); });
(void)({ const Value t157880 = c2_68484; ({ const Value t157881[] = {Value((num(X_68489) - (5.0 * num(m3_68488)))), foot7_68496}; invoke(t157880, NM(139), SITE(104202), t157881, uint32_t(2)); }); });
(void)({ const Value t157882 = c2_68484; ({ const Value t157883[] = {add(X_68489, Value((5.0 * num(m3_68488)))), foot7_68496}; invoke(t157882, NM(138), SITE(104203), t157883, uint32_t(2)); }); });
(void)({ const Value t157884 = c2_68484; ({ const Value t157885[] = {add(X_68489, Value((12.0 * num(m3_68488)))), get(box10_68487, NM(33), SITE(104204))}; invoke(t157884, NM(138), SITE(104205), t157885, uint32_t(2)); }); });
(void)({ const Value t157886 = c2_68484; ({ const Value t157887[] = {Value((num(X_68489) - (12.0 * num(m3_68488)))), get(box10_68487, NM(33), SITE(104206))}; invoke(t157886, NM(138), SITE(104207), t157887, uint32_t(2)); }); });
(void)({ const Value t157888 = c2_68484; invoke(t157888, NM(134), SITE(104208), nullptr, uint32_t(0)); });
}
} else {
if ((k_68491 == 2.0)) {
{
(void)({ const Value t157889[] = {K_68481, X_68489, foot7_68496, Value((W6_68492 * 1.7)), col_68494, Value((0.7 * q2_68493))}; call(G.glow2_1917, undefined, t157889, uint32_t(6)); });
(void)({ const Value t157892 = ({ const Value t157890 = K_68481; ({ const Value t157891[] = {G.BLACK17_2519, Value(0.8)}; invoke(t157890, NM(188), SITE(104209), t157891, uint32_t(2)); }); }); set(c2_68484, NM(49), t157892, SITE(104210)); t157892; });
{ double e_68504 = 0.0;
for (; (e_68504 < 3.0); (e_68504 = (e_68504 + 1.0))) {
{
double u_68505 = ((Jmod(({ double t157894 = (num(time_68486) * 0.012); (t157894 + (e_68504 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_68506 = add(X_68489, Value(((u_68505 * W6_68492) * 1.1))); double h4_68507 = ((30.0 + (16.0 * e_68504)) * num(m3_68488)); Value a2_68508 = ({ const Value t157895[] = {Value((1.0 - std::fabs(u_68505))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t157895, uint32_t(3)); });
(void)({ const double t157896 = (num(a2_68508) * 0.85); set(c2_68484, NM(151), Value(t157896), SITE(104211)); t157896; });
(void)({ const Value t157897 = c2_68484; invoke(t157897, NM(132), SITE(104212), nullptr, uint32_t(0)); });
(void)({ const Value t157898 = c2_68484; ({ const Value t157899[] = {Value((num(x_68506) - (7.0 * num(m3_68488)))), foot7_68496}; invoke(t157898, NM(139), SITE(104213), t157899, uint32_t(2)); }); });
(void)({ const Value t157900 = c2_68484; ({ const Value t157901[] = {Value((num(x_68506) - (6.0 * num(m3_68488)))), Value((num(foot7_68496) - (h4_68507 * 0.8))), Value((num(x_68506) - (1.6 * num(m3_68488)))), Value((num(foot7_68496) - h4_68507))}; invoke(t157900, NM(322), SITE(104214), t157901, uint32_t(4)); }); });
(void)({ const Value t157902 = c2_68484; ({ const Value t157903[] = {x_68506, Value((num(foot7_68496) - (h4_68507 * 1.12))), add(x_68506, Value((1.6 * num(m3_68488)))), Value((num(foot7_68496) - h4_68507))}; invoke(t157902, NM(322), SITE(104215), t157903, uint32_t(4)); }); });
(void)({ const Value t157904 = c2_68484; ({ const Value t157905[] = {add(x_68506, Value((6.0 * num(m3_68488)))), Value((num(foot7_68496) - (h4_68507 * 0.8))), add(x_68506, Value((7.0 * num(m3_68488)))), foot7_68496}; invoke(t157904, NM(322), SITE(104216), t157905, uint32_t(4)); }); });
(void)({ const Value t157906 = c2_68484; invoke(t157906, NM(134), SITE(104217), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t157907 = 1.0; set(c2_68484, NM(151), Value(t157907), SITE(104218)); t157907; });
}
} else {
if ((k_68491 == 3.0)) {
{
{ double e_68509 = 0.0;
for (; (e_68509 < 5.0); (e_68509 = (e_68509 + 1.0))) {
{
double u_68510 = Jmod(std::floor((num(time_68486) * 0.9)), 8.0); double on13_68511 = (({ Value t157909 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_68510); equal(t157909, Value(e_68509)); }) ? 1.0 : 0.16); Value x_68512 = add(X_68489, Value((((e_68509 - 2.0) * 22.0) * num(m3_68488))));
(void)({ const Value t157910[] = {K_68481, x_68512, foot7_68496, Value((W6_68492 * 0.5)), ({ Value t157911 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t157911, e_68509); }), Value(((0.85 * on13_68511) * q2_68493))}; call(G.glow2_1917, undefined, t157910, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t157912[] = {K_68481, X_68489, foot7_68496, Value(W6_68492), col_68494, Value((0.45 * q2_68493))}; call(G.glow2_1917, undefined, t157912, uint32_t(6)); });
Value d_68513 = ({ const Value t157913 = L2_68485; ({ const Value t157914[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t157913, NM(229), SITE(104219), t157914, uint32_t(1)); }); });
{ double e_68514 = 0.0;
for (; (e_68514 < 46.0); (e_68514 = (e_68514 + 1.0))) {
{
const Value t157917 = listOf(({ double t157916 = e_68514; f46(time_68486, Value(0.035), Value(t157916), get(i_68482, NM(72), SITE(104220))); })); Value u_68515 = element(t157917, 0.0); Value r_68516 = element(t157917, 1.0); double a2_68517 = ({ double t157920 = ({ Value t157919 = ({ const Value t157918[] = {Value(1.0)}; call(r_68516, undefined, t157918, uint32_t(1)); }); (num(t157919) * G.TAU46_2517); }); (t157920 + (num(time_68486) * 0.16)); }); double R3_68518 = (({ double t157922 = (6.0 + (8.0 * num(({ const Value t157921[] = {Value(2.0)}; call(r_68516, undefined, t157921, uint32_t(1)); })))); (t157922 + (46.0 * num(u_68515))); }) * num(m3_68488));
(void)({ const Value t157927 = ({ const Value t157923 = K_68481; ({ const Value t157924[] = {({ const Value t157925 = K_68481; ({ const Value t157926[] = {d_68513, col_68494, Value(0.3)}; invoke(t157925, NM(189), SITE(104221), t157926, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_68515)))))}; invoke(t157923, NM(188), SITE(104222), t157924, uint32_t(2)); }); }); set(c2_68484, NM(49), t157927, SITE(104223)); t157927; });
(void)({ const Value t157928 = c2_68484; ({ const Value t157929[] = {add(X_68489, Value((std::cos(a2_68517) * R3_68518))), Value(((num(foot7_68496) - ((150.0 * num(m3_68488)) * num(u_68515))) + ((std::sin(a2_68517) * R3_68518) * 0.2))), Value(1.6), Value(1.6)}; invoke(t157928, NM(235), SITE(104224), t157929, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// rock 86680
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_68616 = c[0]; Value i_68617 = c[1]; Value B8_68618 = c[2]; Value T4_68619 = c[3]; Value P14_68620 = c[4]; Value mat5_68621 = c[5]; 
(void)(K_68616 = ({ Obj* t158256 = object(2); copyInto(t158256, K_68616); t158256->put(NM(190), ({ const Value t158257[] = {get(K_68616, NM(190), SITE(104413)), Value(0.8)}; call(G.bright_2538, undefined, t158257, uint32_t(2)); })); Value{t158256}; }));
const Value t158258 = K_68616; needObject(t158258); Value L2_68622 = get(t158258, NM(190), SITE(104414)); Value c2_68623 = get(t158258, NM(99), SITE(104415)); Value sd_68624 = ({ const Value t158259 = get(i_68617, NM(72), SITE(104416)); truthy(t158259) ? t158259 : Value(1.0); }); Value ROCK3_68625 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_68626 = (-13.0);
for (; (e_68626 <= 13.0); (e_68626 = (e_68626 + 1.0))) {
{
double x_68627 = ({ double t158262 = (e_68626 * 1.45); (t158262 + (0.3 * num(({ const Value t158261[] = {sd_68624, Value(e_68626), Value(1.0)}; call(G.hash_29, undefined, t158261, uint32_t(3)); })))); }); double w_68628 = 1.5; double h4_68629 = ({ double t158264 = (6.4 + (2.4 * num(({ const Value t158263[] = {sd_68624, Value(e_68626)}; call(G.hash_29, undefined, t158263, uint32_t(2)); })))); (t158264 + (2.2 * (1.0 - (std::fabs(e_68626) / 14.0)))); }); double v_68630 = (0.82 + (0.3 * num(({ const Value t158265[] = {sd_68624, Value(e_68626), Value(2.0)}; call(G.hash_29, undefined, t158265, uint32_t(3)); }))));
(void)({ const Value t158266 = P14_68620; ({ const Value t158267[] = {listed({listed({Value((x_68627 - (w_68628 / 2.0))), Value(0.0)}), listed({Value((x_68627 - (w_68628 / 2.0))), Value((h4_68629 - 0.3))}), listed({Value((x_68627 - 0.2)), Value(h4_68629)}), listed({Value((x_68627 + (w_68628 / 2.0))), Value((h4_68629 - 0.24))}), listed({Value((x_68627 + (w_68628 / 2.0))), Value(0.0)})}), ({ const Value t158268[] = {({ const Value t158269 = ROCK3_68625; ({ const Value t158270[] = {Value(function(w11260, "", 1, {Value(v_68630)}, 2))}; invoke(t158269, NM(41), SITE(104417), t158270, uint32_t(1)); }); })}; call(mat5_68621, undefined, t158268, uint32_t(1)); })}; invoke(t158266, NM(203), SITE(104418), t158267, uint32_t(2)); }); });
(void)({ const Value t158271 = P14_68620; ({ const Value t158272[] = {listed({listed({listed({Value((x_68627 + 0.22)), Value(0.0)}), listed({Value((x_68627 + 0.22)), Value((h4_68629 - 0.1))})})}), null, Value(0.4)}; invoke(t158271, NM(205), SITE(104419), t158272, uint32_t(3)); }); });
}
} }
(void)({ const Value t158273[] = {K_68616, P14_68620, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_68624, mat5_68621, Value(40.0)}; call(G.leaves_2544, undefined, t158273, uint32_t(9)); });
for (Walk t158274(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t158274.next();) { Value x_68632 = t158274.now();
(void)({ const Value t158275[] = {K_68616, P14_68620, x_68632, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t158276[] = {sd_68624, Value(double(i32(num(x_68632)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t158276, uint32_t(3)); }))))), add(add(sd_68624, Value(double(i32(num(x_68632)) | i32(0.0)))), Value(40.0)), mat5_68621}; call(G.vine_2545, undefined, t158275, uint32_t(7)); });
}
(void)({ const Value t158277 = P14_68620; ({ const Value t158278[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t158279[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_68621, undefined, t158279, uint32_t(1)); })}; invoke(t158277, NM(204), SITE(104420), t158278, uint32_t(5)); }); });
(void)({ const Value t158280 = P14_68620; ({ const Value t158281[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t158282[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_68621, undefined, t158282, uint32_t(1)); })}; invoke(t158280, NM(204), SITE(104421), t158281, uint32_t(5)); }); });
(void)({ const Value t158283 = T4_68619; ({ const Value t158284[] = {B8_68618}; invoke(t158283, NM(392), SITE(104422), t158284, uint32_t(1)); }); });
(void)({ const Value t158285 = P14_68620; ({ const Value t158286[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t158287[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68621, undefined, t158287, uint32_t(1)); })}; invoke(t158285, NM(204), SITE(104423), t158286, uint32_t(5)); }); });
(void)({ const Value t158292 = ({ const Value t158288 = K_68616; ({ const Value t158289[] = {({ const Value t158290 = get(T4_68619, NM(833), SITE(104424)); ({ const Value t158291[] = {Value(function(w11261, "", 1, {}, 2))}; invoke(t158290, NM(41), SITE(104425), t158291, uint32_t(1)); }); }), Value(0.85)}; invoke(t158288, NM(188), SITE(104426), t158289, uint32_t(2)); }); }); set(c2_68623, NM(49), t158292, SITE(104427)); t158292; });
(void)({ const Value t158293 = c2_68623; ({ const Value t158294[] = {({ const Value t158295 = P14_68620; ({ const Value t158296[] = {Value((-9.4))}; invoke(t158295, NM(76), SITE(104428), t158296, uint32_t(1)); }); }), ({ const Value t158297 = P14_68620; ({ const Value t158298[] = {Value(3.4)}; invoke(t158297, NM(198), SITE(104429), t158298, uint32_t(1)); }); }), Value((19.2 * num(get(P14_68620, NM(191), SITE(104430))))), Value(Jmax(1.2, (0.07 * num(get(P14_68620, NM(191), SITE(104431))))))}; invoke(t158293, NM(235), SITE(104432), t158294, uint32_t(4)); }); });
(void)({ const Value t158299[] = {K_68616, ({ const Value t158300 = P14_68620; ({ const Value t158301[] = {Value(0.0)}; invoke(t158300, NM(76), SITE(104433), t158301, uint32_t(1)); }); }), ({ const Value t158302 = P14_68620; ({ const Value t158303[] = {Value(3.3)}; invoke(t158302, NM(198), SITE(104434), t158303, uint32_t(1)); }); }), Value((7.0 * num(get(P14_68620, NM(191), SITE(104435))))), get(T4_68619, NM(833), SITE(104436)), Value(0.12)}; call(G.glow2_1917, undefined, t158299, uint32_t(6)); });
(void)({ const Value t158304[] = {K_68616, P14_68620, ({ const Value t158305[] = {i_68617, get(G.NAMES6_2541, NM(308), SITE(104437))}; call(G.pickOf_2540, undefined, t158305, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t158306[] = {i_68617, listed({G.AMBER2_2533, G.ROSE2_2535, G.CYAN_2532}), Value(2.0)}; call(G.pickOf_2540, undefined, t158306, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_1919, undefined, t158304, uint32_t(8)); });
(void)({ const Value t158307[] = {K_68616, P14_68620, TX(7766), Value(6.0), Value(3.8), Value(0.5), G.MINT_2534}; call(G.neonText2_1919, undefined, t158307, uint32_t(7)); });
(void)({ const Value t158308 = P14_68620; ({ const Value t158309[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t158310[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68621, undefined, t158310, uint32_t(1)); }), Value((0.16 * num(get(P14_68620, NM(191), SITE(104438)))))}; invoke(t158308, NM(205), SITE(104439), t158309, uint32_t(3)); }); });
(void)({ const Value t158311 = P14_68620; ({ const Value t158312[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t158313[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_68621, undefined, t158313, uint32_t(1)); }), Value((0.1 * num(get(P14_68620, NM(191), SITE(104440)))))}; invoke(t158311, NM(205), SITE(104441), t158312, uint32_t(3)); }); });
{
double x_68634 = (-13.2);
{ double e_68635 = 0.0;
for (; (e_68635 < 3.0); (e_68635 = (e_68635 + 1.0))) {
{
Value u_68636 = ({ Value t158315 = get(K_68616, NM(94), SITE(104442)); f45(t158315, 0.55, e_68635, Value(3.0), undefined); });
(void)({ const Value t158318 = ({ const Value t158316 = K_68616; ({ const Value t158317[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_68636))))}; invoke(t158316, NM(188), SITE(104443), t158317, uint32_t(2)); }); }); set(c2_68623, NM(49), t158318, SITE(104444)); t158318; });
(void)({ const Value t158319 = c2_68623; ({ const Value t158320[] = {({ const Value t158321 = P14_68620; ({ const Value t158322[] = {Value(((x_68634 - 0.1) + (e_68635 * 0.1)))}; invoke(t158321, NM(76), SITE(104445), t158322, uint32_t(1)); }); }), ({ const Value t158323 = P14_68620; ({ const Value t158324[] = {Value((4.0 - (3.4 * num(u_68636))))}; invoke(t158323, NM(198), SITE(104446), t158324, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_68620, NM(191), SITE(104447)))))), Value((0.7 * num(get(P14_68620, NM(191), SITE(104448)))))}; invoke(t158319, NM(235), SITE(104449), t158320, uint32_t(4)); }); });
}
} }
(void)({ const Value t158327 = ({ const Value t158325 = K_68616; ({ const Value t158326[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t158325, NM(188), SITE(104450), t158326, uint32_t(2)); }); }); set(c2_68623, NM(49), t158327, SITE(104451)); t158327; });
(void)({ const Value t158328 = c2_68623; ({ const Value t158329[] = {({ const Value t158330 = P14_68620; ({ const Value t158331[] = {Value((x_68634 - 0.22))}; invoke(t158330, NM(76), SITE(104452), t158331, uint32_t(1)); }); }), ({ const Value t158332 = P14_68620; ({ const Value t158333[] = {Value(4.1)}; invoke(t158332, NM(198), SITE(104453), t158333, uint32_t(1)); }); }), Value((0.44 * num(get(P14_68620, NM(191), SITE(104454))))), Value((3.5 * num(get(P14_68620, NM(191), SITE(104455)))))}; invoke(t158328, NM(235), SITE(104456), t158329, uint32_t(4)); }); });
(void)({ const Value t158334 = P14_68620; ({ const Value t158335[] = {Value((x_68634 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t158336[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_68621, undefined, t158336, uint32_t(1)); })}; invoke(t158334, NM(204), SITE(104457), t158335, uint32_t(5)); }); });
(void)({ const Value t158337 = P14_68620; ({ const Value t158338[] = {Value((x_68634 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t158339 = K_68616; ({ const Value t158340[] = {({ const Value t158341 = K_68616; ({ const Value t158342[] = {({ const Value t158343 = T4_68619; ({ const Value t158344[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t158343, NM(601), SITE(104458), t158344, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L2_68622, NM(179), SITE(104459)))))}; invoke(t158341, NM(189), SITE(104460), t158342, uint32_t(3)); }); })}; invoke(t158339, NM(188), SITE(104461), t158340, uint32_t(1)); }); }), Value(false)}; invoke(t158337, NM(204), SITE(104462), t158338, uint32_t(6)); }); });
(void)({ const Value t158345[] = {K_68616, P14_68620, Value((x_68634 - 2.4)), Value((x_68634 - 1.3)), Value(0.1), Value(0.6), sd_68624, mat5_68621, Value(5.0)}; call(G.leaves_2544, undefined, t158345, uint32_t(9)); });
(void)({ const Value t158346[] = {K_68616, P14_68620, Value((x_68634 + 1.4)), Value((x_68634 + 2.2)), Value(0.1), Value(0.5), add(sd_68624, Value(1.0)), mat5_68621, Value(4.0)}; call(G.leaves_2544, undefined, t158346, uint32_t(9)); });
}
(void)({ const Value t158347 = P14_68620; ({ const Value t158348[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t158349[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_68621, undefined, t158349, uint32_t(1)); })}; invoke(t158347, NM(204), SITE(104463), t158348, uint32_t(5)); }); });
{ double e_68637 = 1.0;
for (; (e_68637 < 7.0); (e_68637 = (e_68637 + 1.0))) {
(void)({ const Value t158351 = P14_68620; ({ const Value t158352[] = {listed({listed({listed({Value(11.4), Value((e_68637 * 0.56))}), listed({Value(14.8), Value((e_68637 * 0.56))})})}), null, Value(0.6)}; invoke(t158351, NM(205), SITE(104464), t158352, uint32_t(3)); }); });
} }
(void)({ const Value t158353 = P14_68620; ({ const Value t158354[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t158355[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_68621, undefined, t158355, uint32_t(1)); })}; invoke(t158353, NM(204), SITE(104465), t158354, uint32_t(5)); }); });
(void)({ const Value t158356 = P14_68620; ({ const Value t158357[] = {TX(7767), Value(13.1), Value(4.5), Value(0.5), ({ const Value t158358 = K_68616; ({ const Value t158359[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t158358, NM(188), SITE(104466), t158359, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158356, NM(60), SITE(104467), t158357, uint32_t(7)); }); });
(void)({ const Value t158360[] = {K_68616, P14_68620, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM18_2530, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t158360, uint32_t(6)); });
return undefined;
}
// function 86685
Value w11260(const Call& c) { (void)c;   const double v_68630 = num(c.fn->held_()[0]);  Value q2_68631 = c[0]; 
return Value((num(q2_68631) * v_68630));
}
// function 87457
Value w11311(const Call& c) { (void)c;   const double R3_68869 = num(c.fn->held_()[0]);  Value u_68873 = c[0]; 
return listed({listed({Value((num(u_68873) * R3_68869)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// himawari 88315
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value d_69297 = c[0]; 
return ({ const Value t159954[] = {d_69297, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2631, undefined, t159954, uint32_t(5)); });
}
// function 88705
Value w11454(const Call& c) { (void)c;   const Value c2_69662 = c.fn->held_()[0]; const Value at11_69665 = c.fn->held_()[1];  Value p_69671 = c[0]; Value i_69672 = c[1]; 
return ({ const Value t160628 = c2_69662; const Value t160629 = element(t160628, (truthy(i_69672) ? TX(87) : TX(88))); ({ Arr* t160630 = array(1); spread(t160630, ({ const Value t160631[] = {p_69671}; call(at11_69665, undefined, t160631, uint32_t(1)); })); const Value t160630r = call(t160629, t160628, t160630->a, uint32_t(t160630->n)); keep(t160630); t160630r; }); });
}
// storehouse 90641
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_70025 = c[0]; Value P14_70026 = c[1]; Value a2_70027 = c[2]; Value w_70028 = c[3]; Value s2_70029 = c[4]; 
Value f3_70030 = ({ const Value t161132[] = {K_70025}; call(G.near6_1913, undefined, t161132, uint32_t(1)); });
(void)({ const Value t161133 = P14_70026; ({ const Value t161134[] = {a2_70027, Value(0.0), w_70028, Value(5.6), ({ const Value t161135[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_70030, undefined, t161135, uint32_t(1)); })}; invoke(t161133, NM(204), SITE(105961), t161134, uint32_t(5)); }); });
(void)({ const Value t161136 = P14_70026; ({ const Value t161137[] = {a2_70027, Value(0.0), w_70028, Value(1.9), ({ const Value t161138[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_70030, undefined, t161138, uint32_t(1)); })}; invoke(t161136, NM(204), SITE(105962), t161137, uint32_t(5)); }); });
if (less(get(P14_70026, NM(191), SITE(105963)), Value(4.0), 1)) {
{
Value l_70031 = Value(array());
{ double e_70032 = (-3.0);
for (; ({ double t161140 = e_70032; (t161140 < ((num(w_70028) / 0.8) + 1.0)); }); (e_70032 = (e_70032 + 1.0))) {
(void)({ const Value t161141 = l_70031; ({ const Value t161142[] = {listed({listed({({ const Value t161143[] = {add(a2_70027, Value((e_70032 * 0.8))), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161143, uint32_t(3)); }), ({ const Value t161144[] = {Value((num(a2_70027) - num(add(a2_70027, Value((e_70032 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161144, uint32_t(3)); })}), listed({({ const Value t161145[] = {add(add(a2_70027, Value((e_70032 * 0.8))), Value(1.9)), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161145, uint32_t(3)); }), ({ const Value t161146[] = {Value(({ Value t161147 = add(a2_70027, w_70028); (num(t161147) - num(add(a2_70027, Value((e_70032 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161146, uint32_t(3)); })})}), listed({listed({({ const Value t161148[] = {add(a2_70027, Value((e_70032 * 0.8))), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161148, uint32_t(3)); }), ({ const Value t161149[] = {Value((1.9 - Jmax(0.0, ((-e_70032) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161149, uint32_t(3)); })}), listed({({ const Value t161150[] = {add(add(a2_70027, Value((e_70032 * 0.8))), Value(1.9)), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161150, uint32_t(3)); }), ({ const Value t161151[] = {Value((1.9 - ({ Value t161152 = add(a2_70027, w_70028); (num(t161152) - num(add(a2_70027, Value((e_70032 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161151, uint32_t(3)); })})})}; invoke(t161141, NM(5), SITE(105964), t161142, uint32_t(2)); }); });
} }
(void)({ const Value t161153 = P14_70026; ({ const Value t161154[] = {l_70031, ({ const Value t161155[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_70030, undefined, t161155, uint32_t(1)); }), Value(1.0)}; invoke(t161153, NM(205), SITE(105965), t161154, uint32_t(3)); }); });
}
}
(void)({ const Value t161156 = P14_70026; ({ const Value t161157[] = {add(a2_70027, Value((num(w_70028) * 0.38))), Value(0.0), Value((num(w_70028) * 0.24)), Value(2.6), ({ const Value t161158[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_70030, undefined, t161158, uint32_t(1)); })}; invoke(t161156, NM(204), SITE(105966), t161157, uint32_t(5)); }); });
(void)({ const Value t161159 = P14_70026; ({ const Value t161160[] = {add(a2_70027, Value((num(w_70028) * 0.42))), Value(3.6), Value((num(w_70028) * 0.16)), Value(0.9), ({ const Value t161161[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_70030, undefined, t161161, uint32_t(1)); })}; invoke(t161159, NM(204), SITE(105967), t161160, uint32_t(5)); }); });
(void)({ const Value t161162 = P14_70026; ({ const Value t161163[] = {add(a2_70027, Value((num(w_70028) * 0.32))), Value(3.5), Value((num(w_70028) * 0.09)), Value(1.1), ({ const Value t161164[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70030, undefined, t161164, uint32_t(1)); })}; invoke(t161162, NM(204), SITE(105968), t161163, uint32_t(5)); }); });
(void)({ const Value t161165 = P14_70026; ({ const Value t161166[] = {add(a2_70027, Value((num(w_70028) * 0.59))), Value(3.5), Value((num(w_70028) * 0.09)), Value(1.1), ({ const Value t161167[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70030, undefined, t161167, uint32_t(1)); })}; invoke(t161165, NM(204), SITE(105969), t161166, uint32_t(5)); }); });
(void)({ const Value t161168[] = {K_70025, P14_70026, add(a2_70027, Value((num(w_70028) / 2.0))), w_70028, Value(5.5), Value(2.0), ({ const Value t161169[] = {({ Value t161171 = G.TILE5_2731; element(t161171, ({ const Value t161170[] = {s2_70029, Value(3.0)}; call(G.mod2_2693, undefined, t161170, uint32_t(2)); })); })}; call(f3_70030, undefined, t161169, uint32_t(1)); }), made(SHAPE(1755), {TX(140), Value(0.5)})}; call(G.roof2_2648, undefined, t161168, uint32_t(8)); });
return undefined;
}
// sospost 93368
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71527 = c[0]; Value q2_71528 = c[1]; Value T4_71529 = c[2]; 
Value P14_71530 = ({ const Value t165447[] = {K_71527, T4_71529}; call(G.at7_2782, undefined, t165447, uint32_t(2)); }); Value f3_71531 = ({ const Value t165448[] = {K_71527}; call(G.near6_1913, undefined, t165448, uint32_t(1)); });
(void)({ const Value t165449 = P14_71530; ({ const Value t165450[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t165451[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_71531, undefined, t165451, uint32_t(1)); })}; invoke(t165449, NM(204), SITE(108308), t165450, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_71530; ({ const Value t165453[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t165454[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165454, uint32_t(1)); })}; invoke(t165452, NM(204), SITE(108309), t165453, uint32_t(5)); }); });
(void)({ const Value t165455 = P14_71530; ({ const Value t165456[] = {TX(7918), Value(0.0), Value(1.68), Value(0.36), ({ const Value t165457[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165457, uint32_t(1)); })}; invoke(t165455, NM(60), SITE(108310), t165456, uint32_t(5)); }); });
(void)({ const Value t165458 = P14_71530; ({ const Value t165459[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t165460[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_71531, undefined, t165460, uint32_t(1)); })}; invoke(t165458, NM(204), SITE(108311), t165459, uint32_t(5)); }); });
(void)({ const Value t165461 = P14_71530; ({ const Value t165462[] = {TX(7918), Value(0.0), Value(1.72), Value(0.34), ({ const Value t165463[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71531, undefined, t165463, uint32_t(1)); })}; invoke(t165461, NM(60), SITE(108312), t165462, uint32_t(5)); }); });
(void)({ const Value t165464 = P14_71530; ({ const Value t165465[] = {TX(7919), Value(0.0), Value(0.98), Value(0.15), ({ const Value t165466[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_71531, undefined, t165466, uint32_t(1)); })}; invoke(t165464, NM(60), SITE(108313), t165465, uint32_t(5)); }); });
return undefined;
}
// sheetOf 95165
Value w11875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72096 = c[0]; Value h4_72097 = c[1]; 
Value m3_72098 = ({ const Value t166591 = self; Value t166590 = get(t166591, NM(2291), SITE(108986)); if (!truthy(t166590)) { t166590 = construct(global(NM(369), SITE(108988)), nullptr, uint32_t(0)); set(t166591, NM(2291), t166590, SITE(108987)); } t166590; }); Value k_72099 = add(Value((num(w_72096) * 10000.0)), h4_72097);
Value c2_72100 = ({ const Value t166592 = m3_72098; ({ const Value t166593[] = {k_72099}; invoke(t166592, NM(147), SITE(108989), t166593, uint32_t(1)); }); });
if (truthy(c2_72100)) {
{
(void)({ const Value t166594 = m3_72098; ({ const Value t166595[] = {k_72099}; invoke(t166594, NM(471), SITE(108990), t166595, uint32_t(1)); }); });
(void)({ const Value t166596 = m3_72098; ({ const Value t166597[] = {k_72099, c2_72100}; invoke(t166596, NM(150), SITE(108991), t166597, uint32_t(2)); }); });
return c2_72100;
}
}
double sum5_72101 = (num(w_72096) * num(h4_72097));
for (Walk t166598(({ const Value t166599 = m3_72098; invoke(t166599, NM(1114), SITE(108992), nullptr, uint32_t(0)); })); t166598.next();) { Value q2_72102 = t166598.now();
(void)(sum5_72101 = ({ double t166601 = sum5_72101; (t166601 + ({ Value t166600 = get(get(q2_72102, NM(1461), SITE(108993)), NM(51), SITE(108994)); (num(t166600) * num(get(get(q2_72102, NM(1461), SITE(108995)), NM(338), SITE(108996)))); })); }));
}
for (Walk t166602(m3_72098); t166602.next();) { const Value t166603 = listOf(t166602.now()); Value n3_72103 = element(t166603, 0.0); Value q2_72104 = element(t166603, 1.0);
{
if ((sum5_72101 < 8000000.0)) {
break;
}
(void)(sum5_72101 = ({ double t166605 = sum5_72101; (t166605 - ({ Value t166604 = get(get(q2_72104, NM(1461), SITE(108997)), NM(51), SITE(108998)); (num(t166604) * num(get(get(q2_72104, NM(1461), SITE(108999)), NM(338), SITE(109000)))); })); }));
(void)({ Value t166608 = get(q2_72104, NM(1461), SITE(109003)); ({ const double t166607 = ({ const double t166606 = 1.0; set(get(q2_72104, NM(1461), SITE(109001)), NM(338), Value(t166606), SITE(109002)); t166606; }); set(t166608, NM(51), Value(t166607), SITE(109004)); t166607; }); });
(void)({ const Value t166609 = m3_72098; ({ const Value t166610[] = {n3_72103}; invoke(t166609, NM(471), SITE(109005), t166610, uint32_t(1)); }); });
}
}
(void)({ const Value t166611 = m3_72098; ({ const Value t166612[] = {k_72099, (c2_72100 = ({ const Value t166613[] = {w_72096, h4_72097}; call(G.sheet_2875, undefined, t166613, uint32_t(2)); }))}; invoke(t166611, NM(150), SITE(109006), t166612, uint32_t(2)); }); });
return c2_72100;
}
// tree 95185
Value w11876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72105 = c[0]; Value pick7_72106 = c[1]; Value j_72107 = c[2]; Value dress7_72108 = c[3]; 
Value T4_72109 = get(self, NM(859), SITE(109007)); Value key7_72110 = add(add(add(name_72105, pick7_72106), j_72107), dress7_72108);
Value q2_72111 = ({ const Value t166614 = get(T4_72109, NM(41), SITE(109008)); ({ const Value t166615[] = {key7_72110}; invoke(t166614, NM(147), SITE(109009), t166615, uint32_t(1)); }); });
if (truthy(q2_72111)) {
{
(void)({ Value t166617 = q2_72111; ({ const Value t166616 = get(self, NM(2147), SITE(109010)); set(t166617, NM(2676), t166616, SITE(109011)); t166616; }); });
return q2_72111;
}
}
Value n3_72112 = undefined;
if (less(get(get(T4_72109, NM(41), SITE(109012)), NM(148), SITE(109013)), Value(64.0), 0)) {
(void)(n3_72112 = get(get(T4_72109, NM(41), SITE(109014)), NM(148), SITE(109015)));
} else {
{
Value old2_72113 = null;
for (Walk t166618(get(T4_72109, NM(41), SITE(109016))); t166618.next();) { const Value t166619 = listOf(t166618.now()); Value k_72114 = element(t166619, 0.0); Value e_72115 = element(t166619, 1.0);
if ((!truthy(old2_72113) || ({ Value t166620 = get(e_72115, NM(2676), SITE(109017)); less(t166620, get(element(old2_72113, 1.0), NM(2676), SITE(109018)), 0); }))) {
(void)(old2_72113 = listed({k_72114, e_72115}));
}
}
(void)(n3_72112 = get(element(old2_72113, 1.0), NM(86), SITE(109019)));
(void)({ const Value t166621 = get(T4_72109, NM(41), SITE(109020)); ({ const Value t166622[] = {element(old2_72113, 0.0)}; invoke(t166621, NM(471), SITE(109021), t166622, uint32_t(1)); }); });
(void)({ const bool t166623 = true; set(self, NM(1010), Value(t166623), SITE(109022)); t166623; });
}
}
(void)(q2_72111 = made(SHAPE(1786), {n3_72112, Value((Jmod(num(n3_72112), 8.0) / 8.0)), Value((double(i32(num(n3_72112)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t166624 = G.SMALL4_2874; ({ const Value t166625[] = {name_72105}; invoke(t166624, NM(10), SITE(109023), t166625, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2147), SITE(109024)), name_72105, pick7_72106, j_72107}));
(void)({ const Value t166626 = get(T4_72109, NM(41), SITE(109025)); ({ const Value t166627[] = {key7_72110, q2_72111}; invoke(t166626, NM(150), SITE(109026), t166627, uint32_t(2)); }); });
(void)({ const Value t166628 = get(self, NM(2872), SITE(109027)); ({ const Value t166629[] = {q2_72111}; invoke(t166628, NM(5), SITE(109028), t166629, uint32_t(1)); }); });
return q2_72111;
}
// function 95343
Value w11886(const Call& c) { (void)c; Value self = c.self;    Value a2_72151 = c[0]; Value b_72152 = c[1]; Value side7_72153 = c[2]; 
Box* out7_72154 = box(Value(array()));
(void)({ const Value t166701 = self; ({ const Value t166702[] = {Value((num(add(a2_72151, b_72152)) / 2.0)), Value(function(w11887, "", 1, {a2_72151, b_72152, side7_72153, Value(reinterpret_cast<uint64_t>(out7_72154), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t166701, NM(2873), SITE(109097), t166702, uint32_t(4)); }); });
return out7_72154->v;
}
// ground 95614
Value w11906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_72224 = c[0]; Value lat2_72225 = c[1]; 
Value c2_72226 = get(self, NM(99), SITE(109199)); Value p_72227 = ({ Obj* t166834 = object(4); t166834->put(NM(81), X_72224); t166834->put(NM(176), ({ const Value t166835 = get(c2_72226, NM(32), SITE(109200)); ({ const Value t166836[] = {X_72224}; invoke(t166835, NM(338), SITE(109201), t166836, uint32_t(1)); }); })); t166834->put(NM(1628), Value((num(({ const Value t166837[] = {({ const Value t166838 = get(c2_72226, NM(32), SITE(109202)); ({ const Value t166839[] = {X_72224}; invoke(t166838, NM(87), SITE(109203), t166839, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t166837, uint32_t(1)); })) - 30.0))); copyInto(t166834, ({ const Value t166840 = get(c2_72226, NM(93), SITE(109204)); ({ const Value t166841[] = {X_72224, Value(object())}; invoke(t166840, NM(949), SITE(109205), t166841, uint32_t(2)); }); })); Value{t166834}; }); Value h4_72228 = ({ const Value t166842 = c2_72226; ({ const Value t166843[] = {p_72227, Value((-1.0)), Value((-num(lat2_72225))), X_72224}; invoke(t166842, NM(1172), SITE(109206), t166843, uint32_t(4)); }); }); Value w_72229 = ({ const Value t166844 = c2_72226; ({ const Value t166845[] = {X_72224, ({ const Value t166846 = c2_72226; ({ const Value t166847[] = {p_72227, lat2_72225}; invoke(t166846, NM(2885), SITE(109207), t166847, uint32_t(2)); }); }), h4_72228}; invoke(t166844, NM(1439), SITE(109208), t166845, uint32_t(3)); }); });
return (equal(w_72229, null) ? h4_72228 : Value(Jmax(num(h4_72228), num(w_72229))));
}
// at11 97113
Value f12148(Value p_73510, Value o2_73511, Value y_73512, Value pt_73500) { 
return ({ const Value t168751[] = {p_73510, o2_73511, Value((num(y_73512) - num(get(p_73510, NM(176), SITE(110417)))))}; call(pt_73500, undefined, t168751, uint32_t(3)); });
}
Value w12148(const Call& c) { (void)c; const Value pt_73500 = c.fn->held_()[0]; return Value(f12148(c[0], c[1], c[2], pt_73500)); }
// function 97156
Value w12174(const Call& c) { (void)c;   const Value h4_73597 = c.fn->held_()[0];  Value s2_73607 = c[0]; 
return Value((less(s2_73607, add(get(h4_73597, NM(100), SITE(110483)), Value(12.0)), 1) && less(s2_73607, Value((num(get(h4_73597, NM(169), SITE(110484))) - 12.0)), 0)));
}
// function 97698
Value w12275(const Call& c) { (void)c;     Value q2_74122 = c[0]; 
return listed({element(q2_74122, 1.0), element(q2_74122, 0.0)});
}
// function 100065
Value w12377(const Call& c) { (void)c;     Value q2_74460 = c[0]; 
return q2_74460;
}
// free4 100684
Value w12497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_75091 = c.fn->held_()[0]; const Value tun_75087 = c.fn->held_()[1]; const Value bri_75088 = c.fn->held_()[2];  Value X_75103 = c[0]; Value r_75104 = c[1]; 
return Value(((!truthy(({ const Value t171710 = get(self, NM(291), SITE(112843)); !truthy(t171710) ? t171710 : ({ const Value t171709 = ({ const Value t171706[] = {w_75091, X_75103}; call(G.domeAt_2340, undefined, t171706, uint32_t(2)); }); truthy(t171709) ? t171709 : lengthOf(({ const Value t171707 = get(self, NM(291), SITE(112844)); ({ const Value t171708[] = {Value((num(X_75103) - num(r_75104))), add(X_75103, r_75104)}; invoke(t171707, NM(2143), SITE(112845), t171708, uint32_t(2)); }); }), SITE(112846)); }); })) && !truthy(({ const Value t171711 = tun_75087; ({ const Value t171712[] = {Value(function(w12498, "", 1, {X_75103, r_75104}, 2))}; invoke(t171711, NM(8), SITE(112847), t171712, uint32_t(1)); }); }))) && !truthy(({ const Value t171713 = bri_75088; ({ const Value t171714[] = {Value(function(w12499, "", 1, {X_75103, r_75104}, 2))}; invoke(t171713, NM(8), SITE(112848), t171714, uint32_t(1)); }); }))));
}
// function 100684
Value w12499(const Call& c) { (void)c;   const Value X_75103 = c.fn->held_()[0]; const Value r_75104 = c.fn->held_()[1];  Value q2_75106 = c[0]; 
return Value((less(X_75103, Value((num(get(q2_75106, NM(81), SITE(112851))) - num(r_75104))), 1) && less(X_75103, add(get(q2_75106, NM(82), SITE(112852)), r_75104), 0)));
}
// cut3 101574
Value f12604(Value e_75770, Value yaw_75734) { Globals& G = *now_; 
return listed({({ const Value t173172[] = {Value((num(yaw_75734) - num(get(e_75770, NM(100), SITE(114520)))))}; call(G.wrap_3129, undefined, t173172, uint32_t(1)); }), Value(0.0), Value(({ Value t173173 = get(e_75770, NM(247), SITE(114521)); (num(t173173) / num(get(e_75770, NM(736), SITE(114522)))); })), Value(({ Value t173174 = get(e_75770, NM(247), SITE(114523)); (num(t173174) / num(get(e_75770, NM(2967), SITE(114524)))); }))});
}
// back 103390
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76124 = c[0]; 
(void)({ const Value t174000 = P14_76124; ({ const Value t174001[] = {TX(8056), Value(0.5), TX(2299), Value(0.7)}; invoke(t174000, NM(156), SITE(114827), t174001, uint32_t(4)); }); });
(void)({ const Value t174002[] = {P14_76124, TX(8057)}; call(G.line5_3185, undefined, t174002, uint32_t(2)); });
(void)({ const Value t174003 = P14_76124; ({ const Value t174004[] = {({ const Value t174005[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3162, undefined, t174005, uint32_t(4)); }), TX(2304), Value(0.8)}; invoke(t174003, NM(154), SITE(114828), t174004, uint32_t(3)); }); });
(void)({ const Value t174006[] = {P14_76124, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8058), Value(false), Value(4.0)}; call(G.lam_5878, undefined, t174006, uint32_t(5)); });
(void)({ const Value t174007 = P14_76124; ({ const Value t174008[] = {({ const Value t174009[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3162, undefined, t174009, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174007, NM(154), SITE(114829), t174008, uint32_t(3)); }); });
(void)({ const Value t174010 = P14_76124; ({ const Value t174011[] = {TX(1405), ({ const Value t174012[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3162, undefined, t174012, uint32_t(5)); })}; invoke(t174010, NM(217), SITE(114830), t174011, uint32_t(2)); }); });
(void)({ const Value t174013 = P14_76124; ({ const Value t174014[] = {({ const Value t174015[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3163, undefined, t174015, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t174013, NM(169), SITE(114831), t174014, uint32_t(3)); }); });
return undefined;
}
// face 104469
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76321 = c[0]; 
(void)({ const Value t175264 = P14_76321; ({ const Value t175265[] = {({ const Value t175266[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175266, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175264, NM(154), SITE(115180), t175265, uint32_t(3)); }); });
(void)({ const Value t175267 = P14_76321; ({ const Value t175268[] = {({ const Value t175269[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175269, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175267, NM(154), SITE(115181), t175268, uint32_t(3)); }); });
return undefined;
}
// back 104700
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76358 = c[0]; 
(void)({ const Value t175556[] = {P14_76358, TX(8140)}; call(G.line5_3185, undefined, t175556, uint32_t(2)); });
(void)({ const Value t175557[] = {P14_76358, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t175557, uint32_t(5)); });
(void)({ const Value t175558 = P14_76358; ({ const Value t175559[] = {({ const Value t175560[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_3164, undefined, t175560, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175558, NM(154), SITE(115259), t175559, uint32_t(3)); }); });
(void)({ const Value t175561[] = {P14_76358, Value(77.0)}; call(G.keip_3233, undefined, t175561, uint32_t(2)); });
(void)({ const Value t175562 = P14_76358; ({ const Value t175563[] = {({ const Value t175564[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3162, undefined, t175564, uint32_t(5)); }), TX(2304)}; invoke(t175562, NM(154), SITE(115260), t175563, uint32_t(2)); }); });
(void)({ const Value t175565 = P14_76358; ({ const Value t175566[] = {TX(1405), ({ const Value t175567[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3162, undefined, t175567, uint32_t(5)); })}; invoke(t175565, NM(217), SITE(115261), t175566, uint32_t(2)); }); });
(void)({ const Value t175568 = P14_76358; ({ const Value t175569[] = {({ const Value t175570[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3162, undefined, t175570, uint32_t(5)); }), TX(8024)}; invoke(t175568, NM(169), SITE(115262), t175569, uint32_t(2)); }); });
return undefined;
}
// deck2 104980
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76402 = c[0]; Value y_76403 = c[1]; Value t175774 = c[2]; if (t175774.undef()) t175774 = Value(120.0); Value w_76404 = t175774; Value t175775 = c[3]; if (t175775.undef()) t175775 = TX(2304); Value col_76405 = t175775; 
Value d_76406 = ({ const Value t175776[] = {Value((-num(w_76404))), y_76403, w_76404, add(y_76403, Value(13.0)), Value(1.5)}; call(G.bx_3162, undefined, t175776, uint32_t(5)); });
(void)({ const Value t175777 = P14_76402; ({ const Value t175778[] = {d_76406, col_76405}; invoke(t175777, NM(154), SITE(115311), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = P14_76402; ({ const Value t175780[] = {d_76406, y_76403, add(y_76403, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175779, NM(192), SITE(115312), t175780, uint32_t(4)); }); });
return undefined;
}
// pts2 107718
Value w13042(const Call& c) { (void)c;     Value t_76926 = c[0]; 
return ({ const Value t178797 = ({ const Value t178795 = ({ const Value t178794 = t_76926; invoke(t178794, NM(1025), SITE(116275), nullptr, uint32_t(0)); }); ({ const Value t178796[] = {regex(TX(1372), "")}; invoke(t178795, NM(45), SITE(116276), t178796, uint32_t(1)); }); }); ({ const Value t178798[] = {Value(function(w13043, "", 1, {}, 2))}; invoke(t178797, NM(41), SITE(116277), t178798, uint32_t(1)); }); });
}
// m 107741
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value t_76933 = c[0]; 
return ({ const Value t178814[] = {add(TX(1377), t_76933), Value(function(w13047, "", 0, {t_76933}, 2))}; call(G.memo_3288, undefined, t178814, uint32_t(2)); });
}
// hull4 107745
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_76938 = c[0]; Value low9_76939 = c[1]; 
return ({ const Value t178823[] = {({ Value t178828 = add(low9_76939, TX(183)); add(t178828, ({ const Value t178826 = ({ const Value t178824 = sec6_76938; ({ const Value t178825[] = {Value(function(w13051, "", 1, {}, 2))}; invoke(t178824, NM(41), SITE(116290), t178825, uint32_t(1)); }); }); ({ const Value t178827[] = {TX(183)}; invoke(t178826, NM(42), SITE(116291), t178827, uint32_t(1)); }); })); })}; call(G.m_3292, undefined, t178823, uint32_t(1)); });
}
// front 110209
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77700 = c[0]; 
(void)({ const Value t183817 = P14_77700; ({ const Value t183818[] = {({ const Value t183819[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t183819, uint32_t(4)); }), TX(1408)}; invoke(t183817, NM(154), SITE(118016), t183818, uint32_t(2)); }); });
(void)({ const Value t183820 = P14_77700; ({ const Value t183821[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t183820, NM(513), SITE(118017), t183821, uint32_t(3)); }); });
(void)({ const Value t183822[] = {P14_77700, ({ const Value t183823[] = {G.E41f_3347}; call(G.half2_3316, undefined, t183823, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3323, undefined, t183822, uint32_t(6)); });
(void)({ const Value t183824[] = {P14_77700, ({ const Value t183825[] = {TX(9311)}; call(G.half2_3316, undefined, t183825, uint32_t(1)); }), ({ const Value t183826[] = {TX(9312)}; call(G.half2_3316, undefined, t183826, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3325, undefined, t183824, uint32_t(5)); });
(void)({ const Value t183827 = P14_77700; ({ const Value t183828[] = {({ const Value t183829[] = {TX(9313)}; call(G.shut_3318, undefined, t183829, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t183827, NM(169), SITE(118018), t183828, uint32_t(3)); }); });
(void)({ const Value t183830 = P14_77700; ({ const Value t183831[] = {({ const Value t183832[] = {TX(9314)}; call(G.run4_3319, undefined, t183832, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t183830, NM(1709), SITE(118019), t183831, uint32_t(4)); }); });
(void)({ const Value t183833 = P14_77700; ({ const Value t183834[] = {({ const Value t183835[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box5_3321, undefined, t183835, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t183833, NM(154), SITE(118020), t183834, uint32_t(3)); }); });
(void)({ const Value t183836 = P14_77700; ({ const Value t183837[] = {({ const Value t183838[] = {TX(9315)}; call(G.half2_3316, undefined, t183838, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t183836, NM(192), SITE(118021), t183837, uint32_t(4)); }); });
(void)({ const Value t183839 = P14_77700; ({ const Value t183840[] = {({ const Value t183841[] = {TX(9316)}; call(G.run4_3319, undefined, t183841, uint32_t(1)); }), Value(1.1), TX(1408), Value(1.0)}; invoke(t183839, NM(156), SITE(118022), t183840, uint32_t(4)); }); });
(void)({ const Value t183842 = P14_77700; ({ const Value t183843[] = {({ const Value t183844[] = {TX(9317)}; call(G.run4_3319, undefined, t183844, uint32_t(1)); }), Value(1.1), TX(1408), Value(1.0)}; invoke(t183842, NM(156), SITE(118023), t183843, uint32_t(4)); }); });
(void)({ const Value t183845 = P14_77700; ({ const Value t183846[] = {({ const Value t183847[] = {TX(9318)}; call(G.run4_3319, undefined, t183847, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t183845, NM(156), SITE(118024), t183846, uint32_t(4)); }); });
(void)({ const Value t183848 = P14_77700; ({ const Value t183849[] = {({ const Value t183850[] = {TX(9319)}; call(G.run4_3319, undefined, t183850, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t183848, NM(156), SITE(118025), t183849, uint32_t(4)); }); });
(void)({ const Value t183851 = P14_77700; ({ const Value t183852[] = {({ const Value t183853[] = {TX(9320)}; call(G.half2_3316, undefined, t183853, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.26)}), listed({Value(0.25), TX(1339), Value(0.34)}), listed({Value(0.6), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t183851, NM(192), SITE(118026), t183852, uint32_t(4)); }); });
(void)({ const Value t183854 = P14_77700; ({ const Value t183855[] = {({ const Value t183856[] = {TX(9321)}; call(G.arch_3317, undefined, t183856, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t183854, NM(156), SITE(118027), t183855, uint32_t(4)); }); });
(void)({ const Value t183857 = P14_77700; ({ const Value t183858[] = {({ const Value t183859[] = {TX(9322)}; call(G.run4_3319, undefined, t183859, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t183857, NM(1709), SITE(118028), t183858, uint32_t(4)); }); });
for (Walk t183860(listed({Value((-1.0)), Value(1.0)})); t183860.next();) { Value s2_77702 = t183860.now();
{
Value q2_77703 = ({ const Value t183861[] = {glue({Value((num(s2_77702) * 8.0)), TX(9323), Value((num(s2_77702) * 8.4)), TX(9324), Value((num(s2_77702) * 9.6)), TX(9325), Value((num(s2_77702) * 13.0)), TX(9326), Value((num(s2_77702) * 17.0)), TX(9327), Value((num(s2_77702) * 21.0)), TX(9328)})}; call(G.shut_3318, undefined, t183861, uint32_t(1)); });
(void)({ const Value t183862 = P14_77700; ({ const Value t183863[] = {q2_77703, Value(({ double t183864 = (num(s2_77702) * 8.0); Jmin(t183864, (num(s2_77702) * 21.0)); })), Value(({ double t183865 = (num(s2_77702) * 8.0); Jmax(t183865, (num(s2_77702) * 21.0)); })), (less(s2_77702, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.22), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})}) : listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.78), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.4)})}))}; invoke(t183862, NM(1708), SITE(118029), t183863, uint32_t(4)); }); });
}
}
(void)({ const Value t183866 = P14_77700; ({ const Value t183867[] = {({ const Value t183868[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3320, undefined, t183868, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t183866, NM(1710), SITE(118030), t183867, uint32_t(4)); }); });
(void)({ const Value t183869 = P14_77700; ({ const Value t183870[] = {({ const Value t183871[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3320, undefined, t183871, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t183869, NM(169), SITE(118031), t183870, uint32_t(2)); }); });
(void)({ const Value t183872 = P14_77700; ({ const Value t183873[] = {({ const Value t183874[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3320, undefined, t183874, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t183872, NM(169), SITE(118032), t183873, uint32_t(2)); }); });
(void)({ const Value t183875 = P14_77700; ({ const Value t183876[] = {({ const Value t183877[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3320, undefined, t183877, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t183875, NM(1710), SITE(118033), t183876, uint32_t(4)); }); });
(void)({ const Value t183878 = P14_77700; ({ const Value t183879[] = {TX(1711), ({ const Value t183880[] = {TX(9329)}; call(G.shut_3318, undefined, t183880, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t183878, NM(217), SITE(118034), t183879, uint32_t(3)); }); });
(void)({ const Value t183881 = P14_77700; ({ const Value t183882[] = {({ const Value t183883[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3320, undefined, t183883, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t183881, NM(169), SITE(118035), t183882, uint32_t(2)); }); });
(void)({ const Value t183884 = P14_77700; ({ const Value t183885[] = {TX(166), ({ const Value t183886[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3320, undefined, t183886, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t183884, NM(217), SITE(118036), t183885, uint32_t(3)); }); });
(void)({ const Value t183887 = P14_77700; ({ const Value t183888[] = {TX(8000), TX(9330), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t183887, NM(217), SITE(118037), t183888, uint32_t(3)); }); });
(void)({ const Value t183889 = P14_77700; ({ const Value t183890[] = {({ const Value t183891[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3320, undefined, t183891, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t183889, NM(1710), SITE(118038), t183890, uint32_t(4)); }); });
(void)({ const Value t183892 = P14_77700; ({ const Value t183893[] = {({ const Value t183894[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3320, undefined, t183894, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t183892, NM(169), SITE(118039), t183893, uint32_t(3)); }); });
(void)({ const Value t183895 = P14_77700; ({ const Value t183896[] = {({ const Value t183897[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3320, undefined, t183897, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t183895, NM(1710), SITE(118040), t183896, uint32_t(4)); }); });
(void)({ const Value t183898 = P14_77700; ({ const Value t183899[] = {({ const Value t183900[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3320, undefined, t183900, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183898, NM(169), SITE(118041), t183899, uint32_t(2)); }); });
(void)({ const Value t183901 = P14_77700; ({ const Value t183902[] = {TX(8000), ({ const Value t183903[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3320, undefined, t183903, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t183901, NM(217), SITE(118042), t183902, uint32_t(3)); }); });
(void)({ const Value t183904 = P14_77700; ({ const Value t183905[] = {({ const Value t183906[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3320, undefined, t183906, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t183904, NM(1710), SITE(118043), t183905, uint32_t(4)); }); });
(void)({ const Value t183907 = P14_77700; ({ const Value t183908[] = {({ const Value t183909[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3320, undefined, t183909, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t183907, NM(1709), SITE(118044), t183908, uint32_t(4)); }); });
(void)({ const Value t183910 = P14_77700; ({ const Value t183911[] = {({ const Value t183912[] = {TX(9331)}; call(G.half2_3316, undefined, t183912, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t183910, NM(192), SITE(118045), t183911, uint32_t(4)); }); });
(void)({ const Value t183913 = P14_77700; ({ const Value t183914[] = {({ const Value t183915[] = {TX(9332)}; call(G.arch_3317, undefined, t183915, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.35)}; invoke(t183913, NM(156), SITE(118046), t183914, uint32_t(4)); }); });
(void)({ const Value t183916 = P14_77700; ({ const Value t183917[] = {({ const Value t183918[] = {TX(9333)}; call(G.shut_3318, undefined, t183918, uint32_t(1)); }), TX(1407)}; invoke(t183916, NM(169), SITE(118047), t183917, uint32_t(2)); }); });
(void)({ const Value t183919 = P14_77700; ({ const Value t183920[] = {({ const Value t183921[] = {TX(9333)}; call(G.shut_3318, undefined, t183921, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t183919, NM(1710), SITE(118048), t183920, uint32_t(4)); }); });
(void)({ const Value t183922 = P14_77700; ({ const Value t183923[] = {({ const Value t183924[] = {TX(9333)}; call(G.shut_3318, undefined, t183924, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183922, NM(1709), SITE(118049), t183923, uint32_t(4)); }); });
(void)({ const Value t183925 = P14_77700; ({ const Value t183926[] = {({ const Value t183927[] = {TX(9334)}; call(G.half2_3316, undefined, t183927, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t183925, NM(154), SITE(118050), t183926, uint32_t(2)); }); });
(void)({ const Value t183928 = P14_77700; ({ const Value t183929[] = {({ const Value t183930[] = {TX(9334)}; call(G.half2_3316, undefined, t183930, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t183928, NM(156), SITE(118051), t183929, uint32_t(4)); }); });
(void)({ const Value t183931 = P14_77700; ({ const Value t183932[] = {({ const Value t183933[] = {TX(9335)}; call(G.half2_3316, undefined, t183933, uint32_t(1)); }), TX(1408)}; invoke(t183931, NM(154), SITE(118052), t183932, uint32_t(2)); }); });
(void)({ const Value t183934 = P14_77700; ({ const Value t183935[] = {({ const Value t183936[] = {TX(9336)}; call(G.arch_3317, undefined, t183936, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t183934, NM(156), SITE(118053), t183935, uint32_t(4)); }); });
(void)({ const Value t183937 = P14_77700; ({ const Value t183938[] = {({ const Value t183939[] = {TX(9337)}; call(G.half2_3316, undefined, t183939, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t183937, NM(192), SITE(118054), t183938, uint32_t(4)); }); });
(void)({ const Value t183940 = P14_77700; ({ const Value t183941[] = {({ const Value t183942[] = {TX(9338)}; call(G.run4_3319, undefined, t183942, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t183940, NM(1709), SITE(118055), t183941, uint32_t(4)); }); });
Value M6_77701 = ({ const Value t183943[] = {TX(9339)}; call(G.half2_3316, undefined, t183943, uint32_t(1)); });
(void)({ const Value t183944 = P14_77700; ({ const Value t183945[] = {M6_77701, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t183944, NM(154), SITE(118056), t183945, uint32_t(2)); }); });
(void)({ const Value t183946 = P14_77700; ({ const Value t183947[] = {M6_77701, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t183946, NM(192), SITE(118057), t183947, uint32_t(4)); }); });
(void)({ const Value t183948 = P14_77700; ({ const Value t183949[] = {M6_77701, Value(0.4), TX(2299), Value(0.7)}; invoke(t183948, NM(156), SITE(118058), t183949, uint32_t(4)); }); });
(void)({ const Value t183950 = P14_77700; ({ const Value t183951[] = {({ const Value t183952[] = {TX(9340)}; call(G.half2_3316, undefined, t183952, uint32_t(1)); }), TX(1408)}; invoke(t183950, NM(154), SITE(118059), t183951, uint32_t(2)); }); });
for (Walk t183953(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t183953.next();) { Value y_77704 = t183953.now();
(void)({ const Value t183954 = P14_77700; ({ const Value t183955[] = {glue({TX(2295), ({ const Value t183956[] = {Value(((-41.0) - ((num(y_77704) - 22.0) * 0.6)))}; call(G.R_3312, undefined, t183956, uint32_t(1)); }), TX(25), y_77704, TX(8427), ({ const Value t183957[] = {Value((41.0 + ((num(y_77704) - 22.0) * 0.6)))}; call(G.R_3312, undefined, t183957, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t183954, NM(156), SITE(118060), t183955, uint32_t(4)); }); });
}
(void)({ const Value t183958 = P14_77700; ({ const Value t183959[] = {({ const Value t183960[] = {TX(9341)}; call(G.arch_3317, undefined, t183960, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t183958, NM(156), SITE(118061), t183959, uint32_t(4)); }); });
(void)({ const Value t183961 = P14_77700; ({ const Value t183962[] = {({ const Value t183963[] = {TX(9342)}; call(G.shut_3318, undefined, t183963, uint32_t(1)); }), TX(1408)}; invoke(t183961, NM(169), SITE(118062), t183962, uint32_t(2)); }); });
(void)({ const Value t183964 = P14_77700; ({ const Value t183965[] = {({ const Value t183966[] = {TX(9343)}; call(G.shut_3318, undefined, t183966, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t183964, NM(1710), SITE(118063), t183965, uint32_t(4)); }); });
(void)({ const Value t183967 = P14_77700; ({ const Value t183968[] = {({ const Value t183969[] = {TX(9344)}; call(G.run4_3319, undefined, t183969, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t183967, NM(1709), SITE(118064), t183968, uint32_t(4)); }); });
(void)({ const Value t183970 = P14_77700; ({ const Value t183971[] = {({ const Value t183972[] = {TX(9345)}; call(G.half2_3316, undefined, t183972, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t183970, NM(192), SITE(118065), t183971, uint32_t(4)); }); });
(void)({ const Value t183973 = P14_77700; ({ const Value t183974[] = {({ const Value t183975[] = {TX(9346)}; call(G.shut_3318, undefined, t183975, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t183973, NM(1710), SITE(118066), t183974, uint32_t(4)); }); });
(void)({ const Value t183976 = P14_77700; ({ const Value t183977[] = {({ const Value t183978[] = {TX(9347)}; call(G.run4_3319, undefined, t183978, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.9)}; invoke(t183976, NM(1709), SITE(118067), t183977, uint32_t(4)); }); });
(void)({ const Value t183979 = P14_77700; ({ const Value t183980[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t183979, NM(542), SITE(118068), t183980, uint32_t(4)); }); });
(void)({ const Value t183981 = P14_77700; ({ const Value t183982[] = {({ const Value t183983[] = {TX(9348)}; call(G.run4_3319, undefined, t183983, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t183981, NM(1709), SITE(118069), t183982, uint32_t(4)); }); });
return undefined;
}
// front 110801
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77804 = c[0]; 
(void)({ const Value t185141 = P14_77804; ({ const Value t185142[] = {({ const Value t185143[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box5_3321, undefined, t185143, uint32_t(4)); }), TX(1408)}; invoke(t185141, NM(154), SITE(118454), t185142, uint32_t(2)); }); });
(void)({ const Value t185144 = P14_77804; ({ const Value t185145[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t185144, NM(513), SITE(118455), t185145, uint32_t(3)); }); });
(void)({ const Value t185146[] = {P14_77804, ({ const Value t185147[] = {G.E57f_3353}; call(G.half2_3316, undefined, t185147, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3323, undefined, t185146, uint32_t(6)); });
(void)({ const Value t185148[] = {P14_77804, ({ const Value t185149[] = {TX(9565)}; call(G.half2_3316, undefined, t185149, uint32_t(1)); }), ({ const Value t185150[] = {TX(9566)}; call(G.half2_3316, undefined, t185150, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3325, undefined, t185148, uint32_t(5)); });
(void)({ const Value t185151 = P14_77804; ({ const Value t185152[] = {({ const Value t185153[] = {TX(9567)}; call(G.shut_3318, undefined, t185153, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185151, NM(169), SITE(118456), t185152, uint32_t(3)); }); });
(void)({ const Value t185154 = P14_77804; ({ const Value t185155[] = {({ const Value t185156[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185156, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185154, NM(154), SITE(118457), t185155, uint32_t(3)); }); });
(void)({ const Value t185157 = P14_77804; ({ const Value t185158[] = {({ const Value t185159[] = {TX(9568)}; call(G.run4_3319, undefined, t185159, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185157, NM(156), SITE(118458), t185158, uint32_t(4)); }); });
(void)({ const Value t185160 = P14_77804; ({ const Value t185161[] = {({ const Value t185162[] = {TX(9569)}; call(G.run4_3319, undefined, t185162, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185160, NM(156), SITE(118459), t185161, uint32_t(4)); }); });
Value b_77805 = ({ const Value t185163[] = {TX(9570)}; call(G.half2_3316, undefined, t185163, uint32_t(1)); });
(void)({ const Value t185164 = P14_77804; ({ const Value t185165[] = {b_77805, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185164, NM(192), SITE(118460), t185165, uint32_t(4)); }); });
(void)({ const Value t185166 = P14_77804; ({ const Value t185167[] = {({ const Value t185168[] = {TX(9571)}; call(G.run4_3319, undefined, t185168, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185166, NM(1709), SITE(118461), t185167, uint32_t(4)); }); });
(void)({ const Value t185169 = P14_77804; ({ const Value t185170[] = {({ const Value t185171[] = {TX(9572)}; call(G.run4_3319, undefined, t185171, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185169, NM(1709), SITE(118462), t185170, uint32_t(4)); }); });
(void)({ const Value t185172 = P14_77804; ({ const Value t185173[] = {({ const Value t185174[] = {TX(9573)}; call(G.shut_3318, undefined, t185174, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t185172, NM(1710), SITE(118463), t185173, uint32_t(4)); }); });
(void)({ const Value t185175 = P14_77804; ({ const Value t185176[] = {({ const Value t185177[] = {TX(9574)}; call(G.half2_3316, undefined, t185177, uint32_t(1)); }), TX(1408)}; invoke(t185175, NM(154), SITE(118464), t185176, uint32_t(2)); }); });
for (Walk t185178(listed({Value(57.6), Value(61.6)})); t185178.next();) { Value y_77807 = t185178.now();
(void)({ const Value t185179 = P14_77804; ({ const Value t185180[] = {({ const Value t185181[] = {glue({TX(8615), y_77807, TX(9575), y_77807, TX(9575), add(y_77807, Value(2.6)), TX(8616), add(y_77807, Value(2.6)), TX(1380)})}; call(G.half2_3316, undefined, t185181, uint32_t(1)); }), y_77807, add(y_77807, Value(2.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t185179, NM(192), SITE(118465), t185180, uint32_t(4)); }); });
}
(void)({ const Value t185182 = P14_77804; ({ const Value t185183[] = {({ const Value t185184[] = {TX(9576)}; call(G.half2_3316, undefined, t185184, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t185182, NM(192), SITE(118466), t185183, uint32_t(4)); }); });
Value L2_77806 = TX(9577);
(void)({ const Value t185185 = P14_77804; ({ const Value t185186[] = {({ const Value t185187[] = {TX(9578)}; call(G.shut_3318, undefined, t185187, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t185185, NM(169), SITE(118467), t185186, uint32_t(3)); }); });
(void)({ const Value t185188 = P14_77804; ({ const Value t185189[] = {TX(166), ({ const Value t185190[] = {L2_77806}; call(G.shut_3318, undefined, t185190, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t185188, NM(217), SITE(118468), t185189, uint32_t(3)); }); });
(void)({ const Value t185191 = P14_77804; ({ const Value t185192[] = {({ const Value t185193[] = {L2_77806}; call(G.shut_3318, undefined, t185193, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t185191, NM(1710), SITE(118469), t185192, uint32_t(4)); }); });
(void)({ const Value t185194 = P14_77804; ({ const Value t185195[] = {({ const Value t185196[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3320, undefined, t185196, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.45)}; invoke(t185194, NM(1709), SITE(118470), t185195, uint32_t(4)); }); });
(void)({ const Value t185197 = P14_77804; ({ const Value t185198[] = {({ const Value t185199[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3320, undefined, t185199, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t185197, NM(169), SITE(118471), t185198, uint32_t(3)); }); });
(void)({ const Value t185200 = P14_77804; ({ const Value t185201[] = {({ const Value t185202[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3320, undefined, t185202, uint32_t(3)); }), Value(0.4), TX(2304), Value(0.35)}; invoke(t185200, NM(1709), SITE(118472), t185201, uint32_t(4)); }); });
for (Walk t185203(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t185203.next();) { Value x_77808 = t185203.now();
(void)({ const Value t185204 = P14_77804; ({ const Value t185205[] = {glue({TX(2295), x_77808, TX(9579)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185204, NM(1709), SITE(118473), t185205, uint32_t(4)); }); });
}
(void)({ const Value t185206 = P14_77804; ({ const Value t185207[] = {({ const Value t185208[] = {TX(9580)}; call(G.shut_3318, undefined, t185208, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t185206, NM(169), SITE(118474), t185207, uint32_t(2)); }); });
(void)({ const Value t185209 = P14_77804; ({ const Value t185210[] = {({ const Value t185211[] = {TX(9581)}; call(G.half2_3316, undefined, t185211, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t185209, NM(192), SITE(118475), t185210, uint32_t(4)); }); });
(void)({ const Value t185212 = P14_77804; ({ const Value t185213[] = {({ const Value t185214[] = {TX(9582)}; call(G.arch_3317, undefined, t185214, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185212, NM(156), SITE(118476), t185213, uint32_t(4)); }); });
(void)({ const Value t185215 = P14_77804; ({ const Value t185216[] = {({ const Value t185217[] = {TX(9583)}; call(G.arch_3317, undefined, t185217, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t185215, NM(156), SITE(118477), t185216, uint32_t(4)); }); });
(void)({ const Value t185218 = P14_77804; ({ const Value t185219[] = {({ const Value t185220[] = {TX(9584)}; call(G.shut_3318, undefined, t185220, uint32_t(1)); }), TX(1408)}; invoke(t185218, NM(169), SITE(118478), t185219, uint32_t(2)); }); });
(void)({ const Value t185221 = P14_77804; ({ const Value t185222[] = {TX(1711), ({ const Value t185223[] = {TX(9585)}; call(G.shut_3318, undefined, t185223, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t185221, NM(217), SITE(118479), t185222, uint32_t(3)); }); });
(void)({ const Value t185224 = P14_77804; ({ const Value t185225[] = {({ const Value t185226[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3320, undefined, t185226, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t185224, NM(1709), SITE(118480), t185225, uint32_t(4)); }); });
(void)({ const Value t185227 = P14_77804; ({ const Value t185228[] = {({ const Value t185229[] = {TX(9586)}; call(G.half2_3316, undefined, t185229, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185227, NM(192), SITE(118481), t185228, uint32_t(4)); }); });
(void)({ const Value t185230 = P14_77804; ({ const Value t185231[] = {({ const Value t185232[] = {TX(9587)}; call(G.shut_3318, undefined, t185232, uint32_t(1)); }), TX(1400)}; invoke(t185230, NM(169), SITE(118482), t185231, uint32_t(2)); }); });
for (Walk t185233(listed({Value(27.0), Value(30.0)})); t185233.next();) { Value y_77809 = t185233.now();
(void)({ const Value t185234 = P14_77804; ({ const Value t185235[] = {glue({TX(9588), y_77809, TX(9589)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t185234, NM(156), SITE(118483), t185235, uint32_t(4)); }); });
}
(void)({ const Value t185236 = P14_77804; ({ const Value t185237[] = {({ const Value t185238[] = {TX(9590)}; call(G.half2_3316, undefined, t185238, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t185236, NM(192), SITE(118484), t185237, uint32_t(4)); }); });
(void)({ const Value t185239 = P14_77804; ({ const Value t185240[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t185239, NM(542), SITE(118485), t185240, uint32_t(4)); }); });
(void)({ const Value t185241 = P14_77804; ({ const Value t185242[] = {({ const Value t185243[] = {TX(9591)}; call(G.run4_3319, undefined, t185243, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185241, NM(1709), SITE(118486), t185242, uint32_t(4)); }); });
return undefined;
}
// bonnet 111131
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77849 = c[0]; 
Value b_77850 = ({ const Value t185856[] = {TX(9728)}; call(G.shut_3318, undefined, t185856, uint32_t(1)); });
(void)({ const Value t185857 = P14_77849; ({ const Value t185858[] = {b_77850, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185857, NM(192), SITE(118682), t185858, uint32_t(4)); }); });
(void)({ const Value t185859 = P14_77849; ({ const Value t185860[] = {({ const Value t185861[] = {TX(9729)}; call(G.run4_3319, undefined, t185861, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185859, NM(156), SITE(118683), t185860, uint32_t(4)); }); });
(void)({ const Value t185862 = P14_77849; ({ const Value t185863[] = {({ const Value t185864[] = {TX(9730)}; call(G.run4_3319, undefined, t185864, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185862, NM(156), SITE(118684), t185863, uint32_t(4)); }); });
(void)({ const Value t185865 = P14_77849; ({ const Value t185866[] = {({ const Value t185867[] = {TX(9731)}; call(G.run4_3319, undefined, t185867, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185865, NM(156), SITE(118685), t185866, uint32_t(4)); }); });
(void)({ const Value t185868 = P14_77849; ({ const Value t185869[] = {({ const Value t185870[] = {TX(9732)}; call(G.run4_3319, undefined, t185870, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185868, NM(156), SITE(118686), t185869, uint32_t(4)); }); });
return undefined;
}
// dash 111430
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77890 = c[0]; 
(void)({ const Value t186504[] = {P14_77890, Value(1.0), Value((-45.0)), Value((-66.0)), Value(106.0), Value(116.0), TX(2304)}; call(G.pillars_3332, undefined, t186504, uint32_t(7)); });
(void)({ const Value t186505 = P14_77890; ({ const Value t186506[] = {({ const Value t186507[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box5_3321, undefined, t186507, uint32_t(5)); }), TX(1408)}; invoke(t186505, NM(154), SITE(118893), t186506, uint32_t(2)); }); });
(void)({ const Value t186508 = P14_77890; ({ const Value t186509[] = {({ const Value t186510[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t186510, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186508, NM(192), SITE(118894), t186509, uint32_t(4)); }); });
(void)({ const Value t186511 = P14_77890; ({ const Value t186512[] = {({ const Value t186513[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box5_3321, undefined, t186513, uint32_t(4)); }), TX(1408)}; invoke(t186511, NM(154), SITE(118895), t186512, uint32_t(2)); }); });
(void)({ const Value t186514 = P14_77890; ({ const Value t186515[] = {({ const Value t186516[] = {TX(9861)}; call(G.shut_3318, undefined, t186516, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t186514, NM(192), SITE(118896), t186515, uint32_t(4)); }); });
(void)({ const Value t186517 = P14_77890; ({ const Value t186518[] = {({ const Value t186519[] = {TX(9862)}; call(G.shut_3318, undefined, t186519, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t186517, NM(192), SITE(118897), t186518, uint32_t(4)); }); });
(void)({ const Value t186520 = P14_77890; ({ const Value t186521[] = {({ const Value t186522[] = {TX(9863)}; call(G.shut_3318, undefined, t186522, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t186520, NM(192), SITE(118898), t186521, uint32_t(4)); }); });
(void)({ const Value t186523 = P14_77890; ({ const Value t186524[] = {({ const Value t186525[] = {TX(9864)}; call(G.shut_3318, undefined, t186525, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t186523, NM(192), SITE(118899), t186524, uint32_t(4)); }); });
(void)({ const Value t186526 = P14_77890; ({ const Value t186527[] = {({ const Value t186528[] = {TX(9865)}; call(G.shut_3318, undefined, t186528, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t186526, NM(192), SITE(118900), t186527, uint32_t(4)); }); });
(void)({ const Value t186529 = P14_77890; ({ const Value t186530[] = {({ const Value t186531[] = {TX(9866)}; call(G.run4_3319, undefined, t186531, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t186529, NM(156), SITE(118901), t186530, uint32_t(4)); }); });
(void)({ const Value t186532 = P14_77890; ({ const Value t186533[] = {({ const Value t186534[] = {TX(9867)}; call(G.shut_3318, undefined, t186534, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t186532, NM(192), SITE(118902), t186533, uint32_t(4)); }); });
(void)({ const Value t186535 = P14_77890; ({ const Value t186536[] = {({ const Value t186537[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3320, undefined, t186537, uint32_t(3)); }), TX(1408)}; invoke(t186535, NM(154), SITE(118903), t186536, uint32_t(2)); }); });
(void)({ const Value t186538 = P14_77890; ({ const Value t186539[] = {({ const Value t186540[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3320, undefined, t186540, uint32_t(3)); }), TX(1410)}; invoke(t186538, NM(154), SITE(118904), t186539, uint32_t(2)); }); });
for (Walk t186541(listed({Value((-28.4)), Value((-34.4))})); t186541.next();) { Value x_77891 = t186541.now();
{
(void)({ const Value t186542 = P14_77890; ({ const Value t186543[] = {({ const Value t186544[] = {x_77891, Value((-32.0)), Value(2.0)}; call(G.ov2_3320, undefined, t186544, uint32_t(3)); }), TX(1408)}; invoke(t186542, NM(154), SITE(118905), t186543, uint32_t(2)); }); });
(void)({ const Value t186545 = P14_77890; ({ const Value t186546[] = {({ const Value t186547[] = {x_77891, Value((-32.0)), Value(1.5)}; call(G.ov2_3320, undefined, t186547, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t186545, NM(154), SITE(118906), t186546, uint32_t(2)); }); });
}
}
(void)({ const Value t186548 = P14_77890; ({ const Value t186549[] = {({ const Value t186550[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3320, undefined, t186550, uint32_t(3)); }), TX(1408)}; invoke(t186548, NM(154), SITE(118907), t186549, uint32_t(2)); }); });
(void)({ const Value t186551 = P14_77890; ({ const Value t186552[] = {({ const Value t186553[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3320, undefined, t186553, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t186551, NM(154), SITE(118908), t186552, uint32_t(2)); }); });
for (Walk t186554(listed({Value((-54.0)), Value((-44.0))})); t186554.next();) { Value x_77892 = t186554.now();
{
(void)({ const Value t186555 = P14_77890; ({ const Value t186556[] = {({ const Value t186557[] = {x_77892, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186557, uint32_t(3)); }), TX(2317)}; invoke(t186555, NM(154), SITE(118909), t186556, uint32_t(2)); }); });
(void)({ const Value t186558 = P14_77890; ({ const Value t186559[] = {({ const Value t186560[] = {x_77892, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186560, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t186558, NM(192), SITE(118910), t186559, uint32_t(4)); }); });
(void)({ const Value t186561 = P14_77890; ({ const Value t186562[] = {({ const Value t186563[] = {x_77892, Value((-32.6)), Value(3.9)}; call(G.ov2_3320, undefined, t186563, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186561, NM(156), SITE(118911), t186562, uint32_t(4)); }); });
(void)({ const Value t186564 = P14_77890; ({ const Value t186565[] = {({ const Value t186566[] = {x_77892, Value((-32.6)), Value(2.2)}; call(G.ov2_3320, undefined, t186566, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t186564, NM(156), SITE(118912), t186565, uint32_t(4)); }); });
}
}
(void)({ const Value t186567 = P14_77890; ({ const Value t186568[] = {({ const Value t186569[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186569, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t186567, NM(154), SITE(118913), t186568, uint32_t(2)); }); });
(void)({ const Value t186570 = P14_77890; ({ const Value t186571[] = {({ const Value t186572[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186572, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t186570, NM(156), SITE(118914), t186571, uint32_t(4)); }); });
for (Walk t186573(listed({Value(47.0), Value(61.0)})); t186573.next();) { Value x_77893 = t186573.now();
(void)({ const Value t186574 = P14_77890; ({ const Value t186575[] = {({ const Value t186576[] = {x_77893, Value((-40.0)), Value(1.5)}; call(G.ov2_3320, undefined, t186576, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t186574, NM(154), SITE(118915), t186575, uint32_t(3)); }); });
}
(void)({ const Value t186577 = P14_77890; ({ const Value t186578[] = {({ const Value t186579[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box5_3321, undefined, t186579, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t186577, NM(154), SITE(118916), t186578, uint32_t(3)); }); });
return undefined;
}
// draw 112893
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78222 = c[0]; 
Value o_78223 = ({ const Value t189070[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189070, uint32_t(3)); });
(void)({ const Value t189071 = P14_78222; ({ const Value t189072[] = {o_78223, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t189071, NM(156), SITE(119810), t189072, uint32_t(4)); }); });
(void)({ const Value t189073 = P14_78222; ({ const Value t189074[] = {({ const Value t189075[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t189075, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t189073, NM(156), SITE(119811), t189074, uint32_t(4)); }); });
Value H5_78224 = TX(10334);
(void)({ const Value t189076 = P14_78222; ({ const Value t189077[] = {H5_78224, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t189076, NM(154), SITE(119812), t189077, uint32_t(2)); }); });
(void)({ const Value t189078 = P14_78222; ({ const Value t189079[] = {H5_78224, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t189078, NM(192), SITE(119813), t189079, uint32_t(4)); }); });
(void)({ const Value t189080 = P14_78222; ({ const Value t189081[] = {H5_78224, Value(0.4), TX(1408), Value(0.7)}; invoke(t189080, NM(156), SITE(119814), t189081, uint32_t(4)); }); });
(void)({ const Value t189082 = P14_78222; ({ const Value t189083[] = {TX(10335), Value(0.4), TX(1408), Value(0.6)}; invoke(t189082, NM(156), SITE(119815), t189083, uint32_t(4)); }); });
(void)({ const Value t189084 = P14_78222; ({ const Value t189085[] = {({ const Value t189086[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3370, undefined, t189086, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t189084, NM(154), SITE(119816), t189085, uint32_t(3)); }); });
(void)({ const Value t189087 = P14_78222; ({ const Value t189088[] = {({ const Value t189089[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3370, undefined, t189089, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t189087, NM(154), SITE(119817), t189088, uint32_t(2)); }); });
return undefined;
}
// front 116720
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79232 = c[0]; 
Value D9_79233 = ({ const Value t195714[] = {G.F40_3441}; call(G.sym_3368, undefined, t195714, uint32_t(1)); }); Value Q_79234 = TX(11659);
(void)({ const Value t195715 = P14_79232; ({ const Value t195716[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t195715, NM(513), SITE(122413), t195716, uint32_t(3)); }); });
(void)({ const Value t195717[] = {P14_79232, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3374, undefined, t195717, uint32_t(4)); });
(void)({ const Value t195718 = P14_79232; ({ const Value t195719[] = {Q_79234, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195718, NM(169), SITE(122414), t195719, uint32_t(2)); }); });
(void)({ const Value t195720 = P14_79232; ({ const Value t195721[] = {D9_79233}; invoke(t195720, NM(154), SITE(122415), t195721, uint32_t(1)); }); });
(void)({ const Value t195722[] = {P14_79232, D9_79233, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3372, undefined, t195722, uint32_t(5)); });
(void)({ const Value t195723 = P14_79232; ({ const Value t195724[] = {Q_79234, Value(0.3), TX(2299), Value(0.7)}; invoke(t195723, NM(1709), SITE(122416), t195724, uint32_t(4)); }); });
Value W6_79235 = TX(11676);
(void)({ const Value t195725[] = {P14_79232, W6_79235, TX(11677), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3375, undefined, t195725, uint32_t(6)); });
(void)({ const Value t195726 = P14_79232; ({ const Value t195727[] = {({ const Value t195728[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195728, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195726, NM(154), SITE(122417), t195727, uint32_t(3)); }); });
(void)({ const Value t195729 = P14_79232; ({ const Value t195730[] = {TX(11678), Value(1.0), TX(1408)}; invoke(t195729, NM(156), SITE(122418), t195730, uint32_t(3)); }); });
(void)({ const Value t195731 = P14_79232; ({ const Value t195732[] = {({ const Value t195733[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3370, undefined, t195733, uint32_t(3)); }), TX(1408)}; invoke(t195731, NM(154), SITE(122419), t195732, uint32_t(2)); }); });
(void)({ const Value t195734 = P14_79232; ({ const Value t195735[] = {({ const Value t195736[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3370, undefined, t195736, uint32_t(3)); }), TX(1408)}; invoke(t195734, NM(154), SITE(122420), t195735, uint32_t(2)); }); });
Value N8_79236 = TX(11679);
(void)({ const Value t195737 = P14_79232; ({ const Value t195738[] = {N8_79236, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195737, NM(192), SITE(122421), t195738, uint32_t(4)); }); });
(void)({ const Value t195739 = P14_79232; ({ const Value t195740[] = {TX(11680), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.6), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195739, NM(1710), SITE(122422), t195740, uint32_t(4)); }); });
(void)({ const Value t195741 = P14_79232; ({ const Value t195742[] = {TX(11681), Value(0.45), TX(1339), Value(0.65)}; invoke(t195741, NM(1709), SITE(122423), t195742, uint32_t(4)); }); });
(void)({ const Value t195743 = P14_79232; ({ const Value t195744[] = {TX(11682), Value(0.5), TX(2299), Value(0.8)}; invoke(t195743, NM(1709), SITE(122424), t195744, uint32_t(4)); }); });
(void)({ const Value t195745 = P14_79232; ({ const Value t195746[] = {TX(11683), Value(0.45), TX(2299), Value(0.7)}; invoke(t195745, NM(156), SITE(122425), t195746, uint32_t(4)); }); });
(void)({ const Value t195747 = P14_79232; ({ const Value t195748[] = {TX(11684), Value(0.5), TX(2299), Value(0.8)}; invoke(t195747, NM(1709), SITE(122426), t195748, uint32_t(4)); }); });
Value G14_79237 = TX(11685);
(void)({ const Value t195749 = P14_79232; ({ const Value t195750[] = {TX(11686), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195749, NM(192), SITE(122427), t195750, uint32_t(4)); }); });
(void)({ const Value t195751 = P14_79232; ({ const Value t195752[] = {G14_79237, TX(1407)}; invoke(t195751, NM(154), SITE(122428), t195752, uint32_t(2)); }); });
(void)({ const Value t195753 = P14_79232; ({ const Value t195754[] = {G14_79237, Value(0.4), TX(2299), Value(0.8)}; invoke(t195753, NM(156), SITE(122429), t195754, uint32_t(4)); }); });
Value V3_79238 = TX(11687);
(void)({ const Value t195755 = P14_79232; ({ const Value t195756[] = {V3_79238, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t195755, NM(154), SITE(122430), t195756, uint32_t(2)); }); });
{ double x_79242 = (-26.0);
for (; (x_79242 < 27.0); (void)(x_79242 = (x_79242 + 2.2))) {
(void)({ const Value t195758 = P14_79232; ({ const Value t195759[] = {glue({TX(2295), Value((x_79242 * 0.98)), TX(11688), Value((x_79242 * 1.05)), TX(10423)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t195758, NM(156), SITE(122431), t195759, uint32_t(4)); }); });
} }
(void)({ const Value t195760 = P14_79232; ({ const Value t195761[] = {TX(11689), Value(1.7), TX(1407)}; invoke(t195760, NM(156), SITE(122432), t195761, uint32_t(3)); }); });
(void)({ const Value t195762 = P14_79232; ({ const Value t195763[] = {({ const Value t195764[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3371, undefined, t195764, uint32_t(5)); }), TX(1407)}; invoke(t195762, NM(154), SITE(122433), t195763, uint32_t(2)); }); });
(void)({ const Value t195765 = P14_79232; ({ const Value t195766[] = {({ const Value t195767[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box6_3371, undefined, t195767, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t195765, NM(154), SITE(122434), t195766, uint32_t(2)); }); });
(void)({ const Value t195768 = P14_79232; ({ const Value t195769[] = {({ const Value t195770[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3371, undefined, t195770, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t195768, NM(156), SITE(122435), t195769, uint32_t(4)); }); });
Value L2_79239 = TX(11690);
(void)({ const Value t195771 = P14_79232; ({ const Value t195772[] = {L2_79239, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t195771, NM(169), SITE(122436), t195772, uint32_t(2)); }); });
(void)({ const Value t195773 = P14_79232; ({ const Value t195774[] = {TX(11691), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t195773, NM(169), SITE(122437), t195774, uint32_t(2)); }); });
(void)({ const Value t195775 = P14_79232; ({ const Value t195776[] = {TX(8000), ({ const Value t195777[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box6_3371, undefined, t195777, uint32_t(5)); })}; invoke(t195775, NM(217), SITE(122438), t195776, uint32_t(2)); }); });
(void)({ const Value t195778 = P14_79232; ({ const Value t195779[] = {TX(166), ({ const Value t195780[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box6_3371, undefined, t195780, uint32_t(5)); })}; invoke(t195778, NM(217), SITE(122439), t195779, uint32_t(2)); }); });
(void)({ const Value t195781 = P14_79232; ({ const Value t195782[] = {({ const Value t195783[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3370, undefined, t195783, uint32_t(3)); }), TX(1551), Value(0.6)}; invoke(t195781, NM(169), SITE(122440), t195782, uint32_t(3)); }); });
{ double x_79243 = 36.6;
for (; (x_79243 < 66.0); (void)(x_79243 = (x_79243 + 1.5))) {
(void)({ const Value t195785 = P14_79232; ({ const Value t195786[] = {glue({TX(2295), Value(x_79243), TX(11692), Value(x_79243), TX(11693)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195785, NM(1709), SITE(122441), t195786, uint32_t(4)); }); });
} }
(void)({ const Value t195787 = P14_79232; ({ const Value t195788[] = {TX(1711), TX(11694), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t195787, NM(217), SITE(122442), t195788, uint32_t(3)); }); });
(void)({ const Value t195789 = P14_79232; ({ const Value t195790[] = {TX(11695), Value(0.5), TX(1408), Value(0.8)}; invoke(t195789, NM(1709), SITE(122443), t195790, uint32_t(4)); }); });
(void)({ const Value t195791 = P14_79232; ({ const Value t195792[] = {L2_79239, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195791, NM(1710), SITE(122444), t195792, uint32_t(4)); }); });
(void)({ const Value t195793 = P14_79232; ({ const Value t195794[] = {L2_79239, Value(0.5), TX(2299), Value(0.85)}; invoke(t195793, NM(1709), SITE(122445), t195794, uint32_t(4)); }); });
(void)({ const Value t195795 = P14_79232; ({ const Value t195796[] = {TX(11696), Value(0.4), TX(2299), Value(0.5)}; invoke(t195795, NM(1709), SITE(122446), t195796, uint32_t(4)); }); });
Value U2_79240 = TX(11697);
(void)({ const Value t195797 = P14_79232; ({ const Value t195798[] = {U2_79240, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195797, NM(154), SITE(122447), t195798, uint32_t(2)); }); });
(void)({ const Value t195799 = P14_79232; ({ const Value t195800[] = {U2_79240, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t195799, NM(192), SITE(122448), t195800, uint32_t(4)); }); });
(void)({ const Value t195801 = P14_79232; ({ const Value t195802[] = {U2_79240, Value(0.4), TX(2299), Value(0.8)}; invoke(t195801, NM(156), SITE(122449), t195802, uint32_t(4)); }); });
(void)({ const Value t195803 = P14_79232; ({ const Value t195804[] = {TX(11698), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t195803, NM(192), SITE(122450), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_79232; ({ const Value t195806[] = {TX(11699), Value(0.35), TX(2299), Value(0.4)}; invoke(t195805, NM(156), SITE(122451), t195806, uint32_t(4)); }); });
(void)({ const Value t195807 = P14_79232; ({ const Value t195808[] = {({ const Value t195809[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box6_3371, undefined, t195809, uint32_t(5)); }), TX(1408)}; invoke(t195807, NM(154), SITE(122452), t195808, uint32_t(2)); }); });
{ double y_79244 = 30.0;
for (; (y_79244 < 36.0); (void)(y_79244 = (y_79244 + 1.4))) {
(void)({ const Value t195811 = P14_79232; ({ const Value t195812[] = {glue({TX(10520), Value(y_79244), TX(11700), Value(y_79244)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t195811, NM(156), SITE(122453), t195812, uint32_t(4)); }); });
} }
Value O2_79241 = TX(11701);
(void)({ const Value t195813 = P14_79232; ({ const Value t195814[] = {O2_79241, TX(1408)}; invoke(t195813, NM(169), SITE(122454), t195814, uint32_t(2)); }); });
(void)({ const Value t195815 = P14_79232; ({ const Value t195816[] = {O2_79241, Value(0.45), TX(2299), Value(0.7)}; invoke(t195815, NM(1709), SITE(122455), t195816, uint32_t(4)); }); });
(void)({ const Value t195817 = P14_79232; ({ const Value t195818[] = {({ const Value t195819[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t195819, uint32_t(5)); }), TX(1407)}; invoke(t195817, NM(169), SITE(122456), t195818, uint32_t(2)); }); });
(void)({ const Value t195820 = P14_79232; ({ const Value t195821[] = {TX(8000), ({ const Value t195822[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box6_3371, undefined, t195822, uint32_t(5)); })}; invoke(t195820, NM(217), SITE(122457), t195821, uint32_t(2)); }); });
{ double y_79245 = 30.2;
for (; (y_79245 < 36.0); (void)(y_79245 = (y_79245 + 1.4))) {
(void)({ const Value t195824 = P14_79232; ({ const Value t195825[] = {glue({TX(11702), Value(y_79245), TX(11703), Value(y_79245)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195824, NM(1709), SITE(122458), t195825, uint32_t(4)); }); });
} }
(void)({ const Value t195826 = P14_79232; ({ const Value t195827[] = {TX(11704), Value(0.5), TX(2299), Value(0.6)}; invoke(t195826, NM(156), SITE(122459), t195827, uint32_t(4)); }); });
(void)({ const Value t195828 = P14_79232; ({ const Value t195829[] = {TX(11705), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195828, NM(192), SITE(122460), t195829, uint32_t(4)); }); });
(void)({ const Value t195830 = P14_79232; ({ const Value t195831[] = {({ const Value t195832[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t195832, uint32_t(5)); }), TX(1408)}; invoke(t195830, NM(154), SITE(122461), t195831, uint32_t(2)); }); });
(void)({ const Value t195833 = P14_79232; ({ const Value t195834[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t195833, NM(542), SITE(122462), t195834, uint32_t(4)); }); });
(void)({ const Value t195835 = P14_79232; ({ const Value t195836[] = {({ const Value t195837[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3370, undefined, t195837, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195835, NM(169), SITE(122463), t195836, uint32_t(2)); }); });
return undefined;
}
// draw 117073
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79340 = c[0]; 
(void)({ const Value t196343 = P14_79340; ({ const Value t196344[] = {({ const Value t196345[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3370, undefined, t196345, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t196343, NM(156), SITE(122656), t196344, uint32_t(4)); }); });
(void)({ const Value t196346 = P14_79340; ({ const Value t196347[] = {({ const Value t196348[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t196348, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t196346, NM(156), SITE(122657), t196347, uint32_t(4)); }); });
(void)({ const Value t196349 = P14_79340; ({ const Value t196350[] = {({ const Value t196351[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3370, undefined, t196351, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t196349, NM(156), SITE(122658), t196350, uint32_t(4)); }); });
{ double i_79341 = 0.0;
for (; (i_79341 < 52.0); (i_79341 = (i_79341 + 1.0))) {
{
double a2_79342 = (i_79341 * 0.1208);
(void)({ const Value t196353 = P14_79340; ({ const Value t196354[] = {glue({TX(2295), ({ const Value t196355 = Value((14.9 * std::cos(a2_79342))); ({ const Value t196356[] = {Value(2.0)}; invoke(t196355, NM(145), SITE(122659), t196356, uint32_t(1)); }); }), TX(25), ({ const Value t196357 = Value((14.9 * std::sin(a2_79342))); ({ const Value t196358[] = {Value(2.0)}; invoke(t196357, NM(145), SITE(122660), t196358, uint32_t(1)); }); }), TX(2296), ({ const Value t196359 = Value((15.5 * std::cos(a2_79342))); ({ const Value t196360[] = {Value(2.0)}; invoke(t196359, NM(145), SITE(122661), t196360, uint32_t(1)); }); }), TX(25), ({ const Value t196361 = Value((15.5 * std::sin(a2_79342))); ({ const Value t196362[] = {Value(2.0)}; invoke(t196361, NM(145), SITE(122662), t196362, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t196353, NM(156), SITE(122663), t196354, uint32_t(4)); }); });
}
} }
for (Walk t196363(listed({Value(4.0), Value(176.0), Value(270.0)})); t196363.next();) { Value a2_79343 = t196363.now();
{
double c2_79344 = std::cos(((num(a2_79343) * M_PI) / 180.0)); double s2_79345 = std::sin(((num(a2_79343) * M_PI) / 180.0)); Value S37_79347 = glue({TX(2295), f13433(4.0, 3.4, c2_79344, s2_79345), TX(2296), f13433(10.0, 2.3, c2_79344, s2_79345), TX(2296), f13433(15.0, 2.8, c2_79344, s2_79345), TX(2296), f13433(15.0, (-2.8), c2_79344, s2_79345), TX(2296), f13433(10.0, (-2.3), c2_79344, s2_79345), TX(2296), f13433(4.0, (-3.4), c2_79344, s2_79345), TX(2297)});
(void)({ const Value t196364 = P14_79340; ({ const Value t196365[] = {S37_79347, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t196364, NM(154), SITE(122664), t196365, uint32_t(2)); }); });
(void)({ const Value t196366 = P14_79340; ({ const Value t196367[] = {S37_79347, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t196366, NM(156), SITE(122665), t196367, uint32_t(4)); }); });
(void)({ const Value t196368 = P14_79340; ({ const Value t196369[] = {glue({TX(2295), f13433(8.0, 1.0, c2_79344, s2_79345), TX(2296), f13433(13.4, 1.3, c2_79344, s2_79345), TX(2296), f13433(13.4, (-1.3), c2_79344, s2_79345), TX(2296), f13433(8.0, (-1.0), c2_79344, s2_79345), TX(2297)}), TX(1408)}; invoke(t196368, NM(154), SITE(122666), t196369, uint32_t(2)); }); });
}
}
(void)({ const Value t196370 = P14_79340; ({ const Value t196371[] = {({ const Value t196372[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196372, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t196370, NM(154), SITE(122667), t196371, uint32_t(2)); }); });
(void)({ const Value t196373 = P14_79340; ({ const Value t196374[] = {({ const Value t196375[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196375, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t196373, NM(192), SITE(122668), t196374, uint32_t(4)); }); });
(void)({ const Value t196376 = P14_79340; ({ const Value t196377[] = {({ const Value t196378[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196378, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t196376, NM(156), SITE(122669), t196377, uint32_t(4)); }); });
(void)({ const Value t196379 = P14_79340; ({ const Value t196380[] = {({ const Value t196381[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196381, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t196379, NM(154), SITE(122670), t196380, uint32_t(2)); }); });
(void)({ const Value t196382 = P14_79340; ({ const Value t196383[] = {({ const Value t196384[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196384, uint32_t(5)); }), Value(0.2), TX(2336), Value(0.7)}; invoke(t196382, NM(156), SITE(122671), t196383, uint32_t(4)); }); });
return undefined;
}
// bonnet 119195
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79819 = c[0]; 
for (Walk t200375(listed({Value(1.0), Value((-1.0))})); t200375.next();) { Value s2_79821 = t200375.now();
{
(void)({ const Value t200376[] = {P14_79819, Value((num(s2_79821) * 14.0)), Value((-15.0)), Value((num(s2_79821) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3477, undefined, t200376, uint32_t(6)); });
(void)({ const Value t200377[] = {P14_79819, Value((num(s2_79821) * 15.0)), Value((-21.0)), Value((num(s2_79821) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3477, undefined, t200377, uint32_t(6)); });
Value T4_79822 = ({ const Value t200378[] = {glue({Value((num(s2_79821) * 33.0)), TX(12560), Value((num(s2_79821) * 33.0)), TX(12561), Value((num(s2_79821) * 34.4)), TX(9871), Value((num(s2_79821) * 47.0)), TX(9871), Value((num(s2_79821) * 48.4)), TX(12561), Value((num(s2_79821) * 48.4)), TX(12562)})}; call(G.shut_3318, undefined, t200378, uint32_t(1)); });
(void)({ const Value t200379 = P14_79819; ({ const Value t200380[] = {T4_79822, TX(2338)}; invoke(t200379, NM(154), SITE(124069), t200380, uint32_t(2)); }); });
(void)({ const Value t200381 = P14_79819; ({ const Value t200382[] = {T4_79822, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t200381, NM(192), SITE(124070), t200382, uint32_t(4)); }); });
{ double y_79823 = (-42.0);
for (; (y_79823 < (-7.0)); (void)(y_79823 = (y_79823 + 2.6))) {
for (Walk t200384(listed({Value(35.4), Value(40.4)})); t200384.next();) { Value x_79824 = t200384.now();
(void)({ const Value t200385 = P14_79819; ({ const Value t200386[] = {glue({TX(2295), Value((num(s2_79821) * num(x_79824))), TX(25), Value(y_79823), TX(2300), Value((num(s2_79821) * 2.5)), TX(12563), Value((num(s2_79821) * 2.5))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200385, NM(156), SITE(124071), t200386, uint32_t(4)); }); });
}
} }
}
}
Value N8_79820 = ({ const Value t200387[] = {TX(12564)}; call(G.half2_3316, undefined, t200387, uint32_t(1)); });
(void)({ const Value t200388 = P14_79819; ({ const Value t200389[] = {N8_79820, TX(1430)}; invoke(t200388, NM(154), SITE(124072), t200389, uint32_t(2)); }); });
(void)({ const Value t200390 = P14_79819; ({ const Value t200391[] = {N8_79820, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t200390, NM(192), SITE(124073), t200391, uint32_t(4)); }); });
(void)({ const Value t200392 = P14_79819; ({ const Value t200393[] = {N8_79820, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.28), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(0.72), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.45)})})}; invoke(t200392, NM(1708), SITE(124074), t200393, uint32_t(4)); }); });
(void)({ const Value t200394 = P14_79819; ({ const Value t200395[] = {({ const Value t200396[] = {TX(12565)}; call(G.half2_3316, undefined, t200396, uint32_t(1)); }), ({ const Value t200397[] = {P14_79819}; call(G.T44_3476, undefined, t200397, uint32_t(1)); })}; invoke(t200394, NM(154), SITE(124075), t200395, uint32_t(2)); }); });
(void)({ const Value t200398 = P14_79819; ({ const Value t200399[] = {({ const Value t200400[] = {TX(12565)}; call(G.half2_3316, undefined, t200400, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200398, NM(192), SITE(124076), t200399, uint32_t(4)); }); });
(void)({ const Value t200401 = P14_79819; ({ const Value t200402[] = {({ const Value t200403[] = {TX(12566)}; call(G.shut_3318, undefined, t200403, uint32_t(1)); }), TX(1408)}; invoke(t200401, NM(154), SITE(124077), t200402, uint32_t(2)); }); });
(void)({ const Value t200404 = P14_79819; ({ const Value t200405[] = {({ const Value t200406[] = {TX(12567)}; call(G.run4_3319, undefined, t200406, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t200404, NM(156), SITE(124078), t200405, uint32_t(4)); }); });
return undefined;
}
// draw 120583
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80530 = c[0]; Value w_80531 = c[1]; Value halls_80532 = c[2]; Value domes2_80533 = c[3]; Value s2_80534 = c[4]; Value time_80535 = c[5]; Value day17_80536 = c[6]; 
(void)({ const Value t202365 = listed({({ const Value t202362[] = {Value(255.0), Value(150.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202362, uint32_t(3)); }), ({ const Value t202363[] = {Value(230.0), Value(166.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202363, uint32_t(3)); }), ({ const Value t202364[] = {Value(188.0), Value(172.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202364, uint32_t(3)); })}); set(self, NM(2491), t202365, SITE(125206)); t202365; });
Value L2_80537 = get(self, NM(190), SITE(125207)); Value T4_80538 = get(A3_80530, NM(1405), SITE(125208)); Value E2_80539 = get(A3_80530, NM(772), SITE(125209));
(void)({ const double t202366 = 0.0; set(L2_80537, NM(86), Value(t202366), SITE(125210)); t202366; });
(void)({ const Value t202367 = Value(array()); set(self, NM(218), t202367, SITE(125211)); t202367; });
for (Walk t202368(({ Arr* t202370 = array(2); spread(t202370, ({ const Value t202371 = halls_80532; ({ const Value t202372[] = {Value(function(w13669, "", 1, {}, 2))}; invoke(t202371, NM(41), SITE(125212), t202372, uint32_t(1)); }); })); spread(t202370, ({ const Value t202373 = domes2_80533; ({ const Value t202374[] = {Value(function(w13670, "", 1, {}, 2))}; invoke(t202373, NM(41), SITE(125213), t202374, uint32_t(1)); }); })); Value{t202370}; })); t202368.next();) { const Value t202369 = listOf(t202368.now()); Value q2_80542 = element(t202369, 0.0); Value hall2_80543 = element(t202369, 1.0);
{
Value a2_80544 = (truthy(hall2_80543) ? get(q2_80542, NM(100), SITE(125214)) : Value(({ Value t202375 = get(q2_80542, NM(1027), SITE(125215)); (num(t202375) - num(get(q2_80542, NM(65), SITE(125216)))); }))); Value b_80545 = (truthy(hall2_80543) ? get(q2_80542, NM(169), SITE(125217)) : ({ Value t202376 = get(q2_80542, NM(1027), SITE(125218)); add(t202376, get(q2_80542, NM(65), SITE(125219))); }));
if ((less(b_80545, Value((num(s2_80534) - 60.0)), 0) || less(a2_80544, add(s2_80534, Value(2400.0)), 1))) {
continue;
}
for (Walk t202377(listed({Value((-1.0)), Value(1.0)})); t202377.next();) { Value side7_80546 = t202377.now();
{
const Value t202379 = ({ const Value t202378[] = {w_80531, q2_80542, side7_80546}; call(G.linesOf_2972, undefined, t202378, uint32_t(3)); }); needObject(t202379); Value Q_80547 = get(t202379, NM(1121), SITE(125220)); Value tubes2_80548 = get(t202379, NM(1013), SITE(125221)); Value tram2_80549 = get(t202379, NM(1574), SITE(125222)); Value run9_80550 = Value(function(w13671, "run9", 9, {Q_80547, s2_80534, T4_80538, side7_80546, w_80531, E2_80539, hall2_80543, self}, 2));
for (Walk t202380(tubes2_80548); t202380.next();) { const Value t202381 = t202380.now(); needObject(t202381); Value z_80570 = get(t202381, NM(74), SITE(125223)); Value H5_80571 = get(t202381, NM(176), SITE(125224)); Value many4_80572 = get(t202381, NM(184), SITE(125225));
{
double a0_80573 = ({ Value t202384 = ({ const Value t202382 = Q_80547; ({ const Value t202383[] = {z_80570}; invoke(t202382, NM(100), SITE(125226), t202383, uint32_t(1)); }); }); Jmax(num(t202384), num((truthy(hall2_80543) ? add(get(q2_80542, NM(100), SITE(125227)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_80574 = ({ Value t202387 = ({ const Value t202385 = Q_80547; ({ const Value t202386[] = {z_80570}; invoke(t202385, NM(169), SITE(125228), t202386, uint32_t(1)); }); }); Jmin(num(t202387), (truthy(hall2_80543) ? (num(get(q2_80542, NM(169), SITE(125229))) - 14.0) : 1000000000.0)); });
for (Walk t202388(({ const Value t202390[] = {Q_80547, z_80570, time_80535, many4_80572}; call(G.tubesAt_2418, undefined, t202390, uint32_t(4)); })); t202388.next();) { const Value t202389 = t202388.now(); needObject(t202389); Value X_80575 = get(t202389, NM(76), SITE(125230)); Value d_80576 = get(t202389, NM(755), SITE(125231)); Value j_80577 = get(t202389, NM(327), SITE(125232));
(void)({ const Value t202391[] = {G.TUBE_3531, z_80570, H5_80571, X_80575, d_80576, j_80577, Value(0.0), Value(a0_80573), Value(b0_80574)}; call(run9_80550, undefined, t202391, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t202392 = tram2_80549; !truthy(t202392) ? t202392 : Value(less(side7_80546, Value(0.0), 0)); }))) {
{
Value z_80578 = tram2_80549; double a0_80579 = ({ Value t202395 = ({ const Value t202393 = Q_80547; ({ const Value t202394[] = {z_80578}; invoke(t202393, NM(100), SITE(125233), t202394, uint32_t(1)); }); }); Jmax(num(t202395), num(add(a2_80544, Value(14.0)))); }); double b0_80580 = ({ Value t202398 = ({ const Value t202396 = Q_80547; ({ const Value t202397[] = {z_80578}; invoke(t202396, NM(169), SITE(125234), t202397, uint32_t(1)); }); }); Jmin(num(t202398), (num(b_80545) - 14.0)); });
for (Walk t202399(({ const Value t202401[] = {Q_80547, z_80578, time_80535}; call(G.tramsAt_2417, undefined, t202401, uint32_t(3)); })); t202399.next();) { const Value t202400 = t202399.now(); needObject(t202400); Value X_80581 = get(t202400, NM(76), SITE(125235)); Value d_80582 = get(t202400, NM(755), SITE(125236)); Value j_80583 = get(t202400, NM(327), SITE(125237));
(void)({ const Value t202402[] = {G.TRAM_3532, z_80578, Value(0.15), X_80581, d_80582, j_80583, Value((truthy(j_80583) ? (-G.TRACK2_2973) : G.TRACK2_2973)), Value(a0_80579), Value(b0_80580)}; call(run9_80550, undefined, t202402, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_80537, NM(86), SITE(125238));
}
// function 121842
Value w13771(const Call& c) { (void)c;   const Value f3_81291 = c.fn->held_()[0]; const Value p_81293 = c.fn->held_()[1]; Box* i_81292 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t204235 = listOf(c[0]); Value u_81294 = element(t204235, 0.0); Value v_81295 = element(t204235, 1.0); Value k_81296 = c[1]; 
return ({ const Value t204236 = f3_81291; ({ const Value t204237[] = {({ Arr* t204238 = array(3); spread(t204238, p_81293); t204238->push(u_81294); t204238->push(v_81295); Value{t204238}; }), Value((num(add(Value((num(i_81292->v) * 6.0)), k_81296)) * 5.0))}; invoke(t204236, NM(150), SITE(126819), t204237, uint32_t(2)); }); });
}
// on 122925
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value p_81976 = c[0]; Value v_81977 = c[1]; 
(void)({ const Value t206064[] = {p_81976, v_81977, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5477), TX(5474), Value(2.9)}; call(G.TEMPS_3623, undefined, t206064, uint32_t(8)); });
return undefined;
}
// on 123118
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value p_82042 = c[0]; Value v_82043 = c[1]; Value t_82044 = c[2]; Value c2_82045 = c[3]; Value D9_82046 = c[4]; 

(void)f13906(v_82043, p_82042);
if (truthy(get(D9_82046, NM(1115), SITE(128534)))) {
return undefined;
}
double q2_82049 = ({ Value t206179 = get(v_82043, NM(28), SITE(128535)); (num(t206179) / num(get(v_82043, NM(252), SITE(128536)))); }); double R3_82050 = 9.2;
(void)({ const Value t206180 = p_82042; ({ const Value t206181[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12699)}; invoke(t206180, NM(306), SITE(128537), t206181, uint32_t(5)); }); });
(void)({ const Value t206182[] = {p_82042, Value(0.0), Value(0.0), Value((R3_82050 - 0.9)), Value(R3_82050), f13908(({ Value t206183 = get(v_82043, NM(1067), SITE(128538)); (num(t206183) / num(get(v_82043, NM(252), SITE(128539)))); })), f13908(1.0), TX(5139)}; call(G.wedge_3624, undefined, t206182, uint32_t(8)); });
{ double i_82060 = 0.0;
for (; ({ double t206185 = i_82060; (t206185 <= (num(get(v_82043, NM(252), SITE(128540))) / 500.0)); }); (i_82060 = (i_82060 + 1.0))) {
{
Value g2_82061 = f13908(({ double t206186 = (i_82060 * 500.0); (t206186 / num(get(v_82043, NM(252), SITE(128541)))); })); double C4_82062 = std::cos(num(g2_82061)); double s3_82063 = std::sin(num(g2_82061)); bool b_82064 = (Jmod(i_82060, 2.0) == 0.0);
(void)({ const Value t206187 = p_82042; ({ const Value t206188[] = {(({ double t206189 = (i_82060 * 500.0); less(Value(t206189), get(v_82043, NM(1067), SITE(128542)), 3); }) ? TX(12679) : TX(5464)), Value((b_82064 ? 0.32 : 0.18)), Value((C4_82062 * R3_82050)), Value((s3_82063 * R3_82050)), Value((C4_82062 * (R3_82050 - (b_82064 ? 1.3 : 0.9)))), Value((s3_82063 * (R3_82050 - (b_82064 ? 1.3 : 0.9))))}; invoke(t206187, NM(195), SITE(128543), t206188, uint32_t(6)); }); });
if (b_82064) {
(void)({ const Value t206190 = p_82042; ({ const Value t206191[] = {Value((i_82060 / 2.0)), Value((C4_82062 * 6.8)), Value((s3_82063 * 6.8)), Value(1.35), (({ double t206192 = (i_82060 * 500.0); less(Value(t206192), get(v_82043, NM(1067), SITE(128544)), 3); }) ? TX(12679) : TX(5464)), G.LEAN2_3609}; invoke(t206190, NM(2380), SITE(128545), t206191, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t206193 = p_82042; ({ const Value t206194[] = {get(v_82043, NM(57), SITE(128546)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t206195 = get(v_82043, NM(28), SITE(128547)); less(t206195, get(v_82043, NM(1067), SITE(128548)), 1); }) ? TX(5461) : TX(252)), G.LEAN2_3609}; invoke(t206193, NM(2380), SITE(128549), t206194, uint32_t(6)); }); });
(void)({ const Value t206196 = p_82042; ({ const Value t206197[] = {get(v_82043, NM(867), SITE(128550)), Value(0.0), Value(3.2), Value(2.2), TX(252), G.LEAN2_3609}; invoke(t206196, NM(2380), SITE(128551), t206197, uint32_t(6)); }); });
(void)({ const Value t206198 = p_82042; ({ const Value t206199[] = {get(G.U_107, NM(86), SITE(128552)), Value(0.0), Value(5.7), Value(1.0), TX(2432)}; invoke(t206198, NM(3037), SITE(128553), t206199, uint32_t(5)); }); });
Value g_82051 = f13908(q2_82049); double C3_82052 = std::cos(num(g_82051)); double s2_82053 = std::sin(num(g_82051));
(void)({ const Value t206200 = p_82042; ({ const Value t206201[] = {TX(4915), Value(0.5), Value((C3_82052 * 4.6)), Value((s2_82053 * 4.6)), Value((C3_82052 * 8.9)), Value((s2_82053 * 8.9))}; invoke(t206200, NM(195), SITE(128554), t206201, uint32_t(6)); }); });
return undefined;
}
// angle 123351
Value w13936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_82154 = c[0]; Value v_82155 = c[1]; 
double e_82156 = (({ Value t206395 = get(c2_82154, NM(587), SITE(128742)); (num(t206395) - num(get(c2_82154, NM(1023), SITE(128743)))); }) * 0.014);
(void)(v_82155 = ({ const Value t206396[] = {v_82155, Value((num(get(c2_82154, NM(1023), SITE(128744))) - e_82156)), add(get(c2_82154, NM(587), SITE(128745)), Value(e_82156))}; call(G.clamp11_3597, undefined, t206396, uint32_t(3)); }));
if (truthy(get(c2_82154, NM(303), SITE(128746)))) {
{
Value b_82157 = get(c2_82154, NM(303), SITE(128747));
{ double i_82158 = 1.0;
for (; ({ double t206398 = i_82158; less(Value(t206398), lengthOf(b_82157, SITE(128748)), 0); }); (i_82158 = (i_82158 + 1.0))) {
if ((({ Value t206399 = v_82155; less(t206399, element(element(b_82157, i_82158), 0.0), 2); }) || ({ double t206400 = i_82158; (t206400 == (num(lengthOf(b_82157, SITE(128749))) - 1.0)); }))) {
return ({ const Value t206401[] = {({ const Value t206402[] = {element(element(b_82157, (i_82158 - 1.0)), 1.0), element(element(b_82157, i_82158), 1.0), Value(({ double t206405 = ({ Value t206403 = v_82155; (num(t206403) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); }); (t206405 / ({ Value t206404 = element(element(b_82157, i_82158), 0.0); (num(t206404) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); })); }))}; call(G.mix8_3598, undefined, t206402, uint32_t(3)); })}; call(G.rad_3599, undefined, t206401, uint32_t(1)); });
}
} }
}
}
return ({ const Value t206406[] = {({ const Value t206407[] = {element(get(c2_82154, NM(100), SITE(128750)), 0.0), element(get(c2_82154, NM(100), SITE(128751)), 1.0), Value(({ double t206410 = ({ Value t206408 = v_82155; (num(t206408) - num(get(c2_82154, NM(1023), SITE(128752)))); }); (t206410 / ({ Value t206409 = get(c2_82154, NM(587), SITE(128753)); (num(t206409) - num(get(c2_82154, NM(1023), SITE(128754)))); })); }))}; call(G.mix8_3598, undefined, t206407, uint32_t(3)); })}; call(G.rad_3599, undefined, t206406, uint32_t(1)); });
}
// function 123676
Value w13962(const Call& c) { (void)c;     Value d_82389 = c[0]; 
return ({ Value t207008 = ({ const Value t207006 = d_82389; invoke(t207006, NM(1272), SITE(129336), nullptr, uint32_t(0)); }); add(t207008, Value((num(({ const Value t207007 = d_82389; invoke(t207007, NM(1273), SITE(129337), nullptr, uint32_t(0)); })) / 60.0))); });
}
// p 123813
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82473 = c[0]; Value t207143 = c[1]; if (t207143.undef()) t207143 = Value(true); Value shut3_82474 = t207143; 
return ({ const Value t207144[] = {({ const Value t207146 = (equal(Value(kindOf(t_82473)), TX(86)) ? ({ const Value t207145[] = {t_82473}; call(G.list2_3641, undefined, t207145, uint32_t(1)); }) : t_82473); ({ const Value t207147[] = {Value(function(w13980, "", 1, {self}, 2))}; invoke(t207146, NM(41), SITE(129431), t207147, uint32_t(1)); }); }), shut3_82474}; call(G.curve3_3642, undefined, t207144, uint32_t(2)); });
}
// door 124341
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82735 = c[0]; 
(void)({ const Value t207934 = D9_82735; ({ const Value t207935[] = {TX(12805), TX(1408)}; invoke(t207934, NM(154), SITE(129836), t207935, uint32_t(2)); }); });
(void)({ const Value t207936 = D9_82735; ({ const Value t207937[] = {TX(12806), Value(0.7), TX(2336), Value(0.85)}; invoke(t207936, NM(156), SITE(129837), t207937, uint32_t(4)); }); });
(void)({ const Value t207938 = D9_82735; ({ const Value t207939[] = {({ const Value t207940 = D9_82735; ({ const Value t207941[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207940, NM(204), SITE(129838), t207941, uint32_t(5)); }); }), TX(1408)}; invoke(t207938, NM(154), SITE(129839), t207939, uint32_t(2)); }); });
(void)({ const Value t207942 = D9_82735; ({ const Value t207943[] = {({ const Value t207944 = D9_82735; ({ const Value t207945[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207944, NM(204), SITE(129840), t207945, uint32_t(5)); }); }), Value(0.5), TX(2336), Value(0.85)}; invoke(t207942, NM(306), SITE(129841), t207943, uint32_t(4)); }); });
(void)({ const Value t207946 = D9_82735; ({ const Value t207947[] = {({ const Value t207948 = D9_82735; ({ const Value t207949[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t207948, NM(204), SITE(129842), t207949, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207946, NM(154), SITE(129843), t207947, uint32_t(4)); }); });
Value I2_82736 = TX(12807);
(void)({ const Value t207950 = D9_82735; ({ const Value t207951[] = {I2_82736, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t207950, NM(154), SITE(129844), t207951, uint32_t(2)); }); });
(void)({ const Value t207952 = D9_82735; ({ const Value t207953[] = {I2_82736, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207952, NM(192), SITE(129845), t207953, uint32_t(2)); }); });
(void)({ const Value t207954 = D9_82735; ({ const Value t207955[] = {TX(12808), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t207954, NM(154), SITE(129846), t207955, uint32_t(4)); }); });
(void)({ const Value t207956 = D9_82735; ({ const Value t207957[] = {TX(12809), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207956, NM(156), SITE(129847), t207957, uint32_t(5)); }); });
for (Walk t207958(listed({Value(18.0), Value(22.0), Value(26.0)})); t207958.next();) { Value b_82737 = t207958.now();
(void)({ const Value t207959 = D9_82735; ({ const Value t207960[] = {({ const Value t207961 = D9_82735; ({ const Value t207962[] = {b_82737, Value(20.6), add(b_82737, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t207961, NM(204), SITE(129848), t207962, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t207959, NM(154), SITE(129849), t207960, uint32_t(4)); }); });
}
(void)({ const Value t207963[] = {D9_82735, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207963, uint32_t(4)); });
return undefined;
}
// door 125097
Value w14091(const Call& c) { (void)c;     Value D9_82886 = c[0]; 
(void)({ const Value t208884 = D9_82886; ({ const Value t208885[] = {TX(12938), Value(0.4), TX(1408), Value(0.5)}; invoke(t208884, NM(156), SITE(130285), t208885, uint32_t(4)); }); });
Value I2_82887 = TX(12942);
(void)({ const Value t208886 = D9_82886; ({ const Value t208887[] = {I2_82887, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t208886, NM(154), SITE(130286), t208887, uint32_t(2)); }); });
(void)({ const Value t208888 = D9_82886; ({ const Value t208889[] = {I2_82887, listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208888, NM(192), SITE(130287), t208889, uint32_t(2)); }); });
(void)({ const Value t208890 = D9_82886; ({ const Value t208891[] = {I2_82887, Value(0.4), TX(1408), Value(0.6)}; invoke(t208890, NM(306), SITE(130288), t208891, uint32_t(4)); }); });
(void)({ const Value t208892 = D9_82886; ({ const Value t208893[] = {({ const Value t208894 = D9_82886; ({ const Value t208895[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t208894, NM(204), SITE(130289), t208895, uint32_t(5)); }); }), TX(1408)}; invoke(t208892, NM(154), SITE(130290), t208893, uint32_t(2)); }); });
(void)({ const Value t208896 = D9_82886; ({ const Value t208897[] = {({ const Value t208898 = D9_82886; ({ const Value t208899[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t208898, NM(204), SITE(130291), t208899, uint32_t(5)); }); }), TX(2318), Value(1.0), Value(1.4)}; invoke(t208896, NM(154), SITE(130292), t208897, uint32_t(4)); }); });
(void)({ const Value t208900 = D9_82886; ({ const Value t208901[] = {TX(12943), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t208900, NM(154), SITE(130293), t208901, uint32_t(4)); }); });
(void)({ const Value t208902 = D9_82886; ({ const Value t208903[] = {TX(12944), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t208902, NM(156), SITE(130294), t208903, uint32_t(5)); }); });
for (Walk t208904(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t208904.next();) { const Value t208905 = listOf(t208904.now()); Value x_82888 = element(t208905, 0.0); Value y_82889 = element(t208905, 1.0);
(void)({ const Value t208906 = D9_82886; ({ const Value t208907[] = {({ const Value t208908 = D9_82886; ({ const Value t208909[] = {x_82888, y_82889, add(x_82888, Value(3.6)), add(y_82889, Value(2.0)), Value(0.4)}; invoke(t208908, NM(204), SITE(130295), t208909, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(6.3)}; invoke(t208906, NM(154), SITE(130296), t208907, uint32_t(4)); }); });
}
(void)({ const Value t208910 = D9_82886; ({ const Value t208911[] = {TX(12945), TX(1408), Value(0.8), Value(6.3)}; invoke(t208910, NM(154), SITE(130297), t208911, uint32_t(4)); }); });
(void)({ const Value t208912 = D9_82886; ({ const Value t208913[] = {TX(12946), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t208912, NM(154), SITE(130298), t208913, uint32_t(4)); }); });
(void)({ const Value t208914 = D9_82886; ({ const Value t208915[] = {TX(12946), Value(0.4), TX(1408), Value(0.6), Value(3.0)}; invoke(t208914, NM(306), SITE(130299), t208915, uint32_t(5)); }); });
(void)({ const Value t208916 = D9_82886; ({ const Value t208917[] = {({ const Value t208918 = D9_82886; ({ const Value t208919[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t208918, NM(40), SITE(130300), t208919, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t208916, NM(154), SITE(130301), t208917, uint32_t(4)); }); });
return undefined;
}
// basket 126026
Value w14186(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket2_3757;
}
// clamp15 126081
Value w14239(const Call& c) { (void)c;     Value x_83178 = c[0]; Value t209828 = c[1]; if (t209828.undef()) t209828 = Value(0.0); Value a2_83179 = t209828; Value t209829 = c[2]; if (t209829.undef()) t209829 = Value(1.0); Value b_83180 = t209829; 
return (less(x_83178, a2_83179, 0) ? a2_83179 : (less(x_83178, b_83180, 1) ? b_83180 : x_83178));
}
// car 126276
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83290 = c[0]; Value a2_83291 = c[1]; Value b_83292 = c[2]; Value s2_83293 = c[3]; Value t209985 = c[4]; if (t209985.undef()) t209985 = Value(object()); Value o_83294 = t209985; 
Value x_83295 = get(self, NM(0), SITE(131091));
(void)({ const Value t209986 = x_83295; invoke(t209986, NM(54), SITE(131092), nullptr, uint32_t(0)); });
(void)({ const Value t209987 = x_83295; ({ const Value t209988[] = {a2_83291, b_83292}; invoke(t209987, NM(153), SITE(131093), t209988, uint32_t(2)); }); });
(void)({ const Value t209989 = x_83295; ({ const Value t209990[] = {Value((1.0 / num(get(self, NM(107), SITE(131094))))), Value(((-1.0) / num(get(self, NM(107), SITE(131095)))))}; invoke(t209989, NM(128), SITE(131096), t209990, uint32_t(2)); }); });
(void)({ double t209994 = (num(get(self, NM(107), SITE(131097))) * num(s2_83293)); f1558(x_83295, i_83290, Value(0.0), Value(0.0), Value(t209994), ({ Obj* t209991 = object(3); t209991->put(NM(1072), Value(false)); copyInto(t209991, o_83294); copyInto(t209991, (({ Value t209993 = get(o_83294, NM(990), SITE(131099)); !equal(t209993, ({ 0.0; undefined; })); }) ? made(SHAPE(1979), {({ const Value t209992[] = {i_83290, get(o_83294, NM(990), SITE(131098))}; call(G.paintOf2_1073, undefined, t209992, uint32_t(2)); })}) : Value(object()))); Value{t209991}; })); });
(void)({ const Value t209995 = x_83295; invoke(t209995, NM(61), SITE(131100), nullptr, uint32_t(0)); });
return undefined;
}
// function 126350
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_83331 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1]; const Value s2_83328 = c.fn->held_()[2];   
(void)({ const Value t210087 = p2_83331; ({ const Value t210088[] = {Value(0.0), Value(0.0), R3_83329, (truthy(get(s2_83328, NM(1313), SITE(131164))) ? ({ const Value t210089 = p2_83331; ({ const Value t210090[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13009)}), listed({Value(0.45), TX(3754)}), listed({Value(1.0), TX(13010)})}; invoke(t210089, NM(192), SITE(131162), t210090, uint32_t(7)); }); }) : ({ const Value t210091 = p2_83331; ({ const Value t210092[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13011)}), listed({Value(0.5), TX(13012)}), listed({Value(1.0), TX(13013)})}; invoke(t210091, NM(192), SITE(131163), t210092, uint32_t(7)); }); }))}; invoke(t210087, NM(80), SITE(131165), t210088, uint32_t(4)); }); });
(void)({ const Value t210093 = p2_83331; ({ const Value t210094[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * 0.62)), TX(2404)}; invoke(t210093, NM(80), SITE(131166), t210094, uint32_t(4)); }); });
if (!truthy(get(s2_83328, NM(1313), SITE(131167)))) {
for (Walk t210095(listed({Value(0.72), Value(0.8), Value(0.9)})); t210095.next();) { Value q2_83332 = t210095.now();
(void)({ const Value t210096 = p2_83331; ({ const Value t210097[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * num(q2_83332))), Value(0.0), Value(G.TAU58_3700), TX(13014), Value(0.003)}; invoke(t210096, NM(146), SITE(131168), t210097, uint32_t(7)); }); });
}
} else {
{ double n3_83333 = 0.0;
for (; (n3_83333 < 10.0); (n3_83333 = (n3_83333 + 1.0))) {
(void)({ const Value t210099 = p2_83331; ({ const Value t210100[] = {Value(((std::cos(((({ double t210101 = n3_83333; (t210101 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(((std::sin(((({ double t210102 = n3_83333; (t210102 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(0.006), TX(13015), Value(0.0)}; invoke(t210099, NM(80), SITE(131169), t210100, uint32_t(5)); }); });
} }
}
return undefined;
}
// radio 126741
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value p_83455 = c[0]; Value t210538 = c[1]; if (t210538.undef()) t210538 = Value(object()); Value s2_83456 = t210538; 
(void)({ const Value t210539 = p_83455; ({ const Value t210540[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK21_3714, Value(0.014)}; invoke(t210539, NM(146), SITE(131394), t210540, uint32_t(7)); }); });
(void)({ const Value t210541 = p_83455; ({ const Value t210542[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(13083), Value(0.008)}; invoke(t210541, NM(156), SITE(131395), t210542, uint32_t(3)); }); });
(void)({ const Value t210543 = p_83455; ({ const Value t210544[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t210545 = get(s2_83456, NM(99), SITE(131396)); truthy(t210545) ? t210545 : TX(13084); }), Value(1.0), Value(0.015)}; invoke(t210543, NM(97), SITE(131397), t210544, uint32_t(7)); }); });
(void)({ const Value t210546 = p_83455; ({ const Value t210547[] = {Value(0.085), Value(0.085), Value(0.062), TX(4048)}; invoke(t210546, NM(80), SITE(131398), t210547, uint32_t(4)); }); });
(void)({ const Value t210548 = p_83455; ({ const Value t210549[] = {Value(0.085), Value(0.085), Value(0.03), TX(13085), Value(0.0)}; invoke(t210548, NM(80), SITE(131399), t210549, uint32_t(5)); }); });
(void)({ const Value t210550 = p_83455; ({ const Value t210551[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_83456, NM(171), SITE(131400)), Value(false)) ? TX(13086) : TX(13087))}; invoke(t210550, NM(97), SITE(131401), t210551, uint32_t(5)); }); });
(void)({ const Value t210552 = p_83455; ({ const Value t210553[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t210554 = get(s2_83456, NM(1921), SITE(131402)); !t210554.none() ? t210554 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t210555 = get(s2_83456, NM(1921), SITE(131403)); !t210555.none() ? t210555 : Value(0.4); }))))), Value(0.143)})}), G.RED16_3715, Value(0.006)}; invoke(t210552, NM(156), SITE(131404), t210553, uint32_t(3)); }); });
for (Walk t210556(listed({Value(0.185), Value(0.235)})); t210556.next();) { Value a2_83457 = t210556.now();
(void)({ const Value t210557 = p_83455; ({ const Value t210558[] = {a2_83457, Value(0.06), Value(0.016), TX(13083)}; invoke(t210557, NM(80), SITE(131405), t210558, uint32_t(4)); }); });
}
return undefined;
}
// aero 127114
Value w14360(const Call& c) { (void)c;     Value p_83588 = c[0]; Value G14_83589 = c[1]; Value t210935 = c[2]; if (t210935.undef()) t210935 = Value(0.0); Value pitch_83590 = t210935; Value t210936 = c[3]; if (t210936.undef()) t210936 = Value(0.0); Value j_83591 = t210936; Value t210937 = c[4]; if (t210937.undef()) t210937 = Value(object()); Value o_83592 = t210937; 
return ({ const Value t210938 = p_83588; ({ const Value t210939[] = {Value(0.0), get(G14_83589, NM(97), SITE(131608)), Value(function(w14361, "", 1, {G14_83589, j_83591, o_83592}, 2)), pitch_83590}; invoke(t210938, NM(404), SITE(131609), t210939, uint32_t(4)); }); });
}
// function 127219
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83649 = c[0]; 
return ({ const Value t211050[] = {p2_83649, Value(0.04)}; call(G.spud_3782, undefined, t211050, uint32_t(2)); });
}
// function 127260
Value w14388(const Call& c) { (void)c;     Value p3_83679 = c[0]; 
(void)({ const Value t211133 = p3_83679; ({ const Value t211134[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5419), Value(0.05)}; invoke(t211133, NM(156), SITE(131732), t211134, uint32_t(3)); }); });
(void)({ const Value t211135 = p3_83679; ({ const Value t211136[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(2404)}; invoke(t211135, NM(97), SITE(131733), t211136, uint32_t(5)); }); });
(void)({ const Value t211137 = p3_83679; ({ const Value t211138[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t211137, NM(280), SITE(131734), t211138, uint32_t(5)); }); });
return undefined;
}
// gap 127779
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value o_83904 = c[0]; Value u_83905 = c[1]; 
double s2_83906 = (0.5 + ({ double t211526 = (0.5 * std::cos((num(u_83905) * 2.4))); (t211526 * (less(u_83905, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t211527[] = {o_83904, Value(G.STAND2_3829), Value((-2.0)), Value(0.0), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211527, uint32_t(6)); });
(void)({ const double t211528 = 0.3; put(o_83904, Value(9.0), Value(t211528)); t211528; });
(void)({ const double t211529 = 0.32; put(o_83904, Value(11.0), Value(t211529)); t211529; });
(void)({ const double t211531 = (-num(({ const Value t211530[] = {Value(0.05), Value(0.18), Value(s2_83906)}; call(G.mix13_3811, undefined, t211530, uint32_t(3)); }))); put(o_83904, Value(13.0), Value(t211531)); t211531; });
return undefined;
}
// rings 130082
Value w14579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84858 = c[0]; Value v_84859 = c[1]; 
Value S37_84860 = get(self, NM(616), SITE(134573)); Value k_84861 = get(v_84859, NM(107), SITE(134574)); Value y_84862 = get(v_84859, NM(33), SITE(134575)); Value now3_84863 = ({ const Value t214689 = G.SM_3054; ({ const Value t214690[] = {Value(function(w14580, "", 1, {self}, 2))}; invoke(t214689, NM(41), SITE(134576), t214690, uint32_t(1)); }); });
{ double j_84867 = 0.0;
for (; ({ double t214692 = j_84867; (t214692 < G.NS2_3055); }); (j_84867 = (j_84867 + 1.0))) {
{
double i_84868 = (({ Value t214694 = ({ Value t214693 = get(self, NM(2924), SITE(134577)); add(t214693, Value(j_84867)); }); Jmod(num(t214694), G.NS2_3055); }) * 9.0);
if (!less(element(S37_84860, (i_84868 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_84869 = element(S37_84860, (i_84868 + 6.0)); Value m3_84870 = element(G.SM_3054, ty_84869); double f3_84871 = ({ Value t214695 = element(S37_84860, (i_84868 + 5.0)); (num(t214695) / num(element(S37_84860, (i_84868 + 4.0)))); }); double r_84872 = Jmax(0.9, (num(({ Value t214698 = element(m3_84870, 2.0); add(t214698, Value(({ double t214697 = (({ Value t214696 = element(m3_84870, 3.0); (num(t214696) - num(element(m3_84870, 2.0))); }) * std::sqrt(f3_84871)); (t214697 * num(element(S37_84860, (i_84868 + 7.0)))); }))); })) * num(k_84861))); Value X_84873 = ({ const Value t214699 = v_84859; ({ const Value t214700[] = {element(S37_84860, i_84868)}; invoke(t214699, NM(76), SITE(134578), t214700, uint32_t(1)); }); }); double Y_84874 = ({ double t214701 = (num(y_84862) - (r_84872 * 0.55)); Jmin(t214701, (num(y_84862) - (num(element(S37_84860, (i_84868 + 1.0))) * num(k_84861)))); });
if (((less(X_84873, Value(((-r_84872) * 1.4)), 0) || less(X_84873, add(get(v_84859, NM(32), SITE(134579)), Value((r_84872 * 1.4))), 1)) || (Y_84874 < ((-r_84872) * 1.4)))) {
continue;
}
double al_84875 = ({ double t214702 = ((Jpow((1.0 - f3_84871), 1.35) * Jmin(1.0, ((f3_84871 * 9.0) + 0.25))) * num(element(m3_84870, 6.0))); (t214702 * (truthy(element(m3_84870, 1.0)) ? 0.95 : 0.72)); }); Value pic2_84876 = ((r_84872 > 1.6) ? ({ const Value t214703[] = {ty_84869, Value(double(i32(num(({ double t214704 = j_84867; add(Value(t214704), get(self, NM(2924), SITE(134580))); }))) & i32(3.0))), element(now3_84863, ty_84869)}; call(G.billow2_3874, undefined, t214703, uint32_t(3)); }) : null);
if ((al_84875 < 0.01)) {
continue;
}
(void)({ const double t214705 = al_84875; set(x_84858, NM(151), Value(t214705), SITE(134581)); t214705; });
if (!truthy(pic2_84876)) {
{
(void)({ const Value t214706 = element(now3_84863, ty_84869); set(x_84858, NM(49), t214706, SITE(134582)); t214706; });
(void)({ const double t214707 = (al_84875 * 0.7); set(x_84858, NM(151), Value(t214707), SITE(134583)); t214707; });
(void)({ const Value t214708 = x_84858; invoke(t214708, NM(132), SITE(134584), nullptr, uint32_t(0)); });
(void)({ const Value t214709 = x_84858; ({ const Value t214710[] = {X_84873, Value(Y_84874), Value(r_84872), Value(0.0), Value(G.TAU60_3804)}; invoke(t214709, NM(146), SITE(134585), t214710, uint32_t(5)); }); });
(void)({ const Value t214711 = x_84858; invoke(t214711, NM(134), SITE(134586), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_84877 = add(element(S37_84860, (i_84868 + 8.0)), Value((f3_84871 * 1.3))); double R3_84878 = (r_84872 * 1.45);
(void)({ const Value t214712 = x_84858; ({ const Value t214713[] = {X_84873, Value(Y_84874)}; invoke(t214712, NM(153), SITE(134587), t214713, uint32_t(2)); }); });
(void)({ const Value t214714 = x_84858; ({ const Value t214715[] = {a2_84877}; invoke(t214714, NM(526), SITE(134588), t214715, uint32_t(1)); }); });
(void)({ const Value t214716 = x_84858; ({ const Value t214717[] = {pic2_84876, Value((-R3_84878)), Value((-R3_84878)), Value((2.0 * R3_84878)), Value((2.0 * R3_84878))}; invoke(t214716, NM(152), SITE(134589), t214717, uint32_t(5)); }); });
(void)({ const Value t214718 = x_84858; ({ const Value t214719[] = {Value((-num(a2_84877)))}; invoke(t214718, NM(526), SITE(134590), t214719, uint32_t(1)); }); });
(void)({ const Value t214720 = x_84858; ({ const Value t214721[] = {Value((-num(X_84873))), Value((-Y_84874))}; invoke(t214720, NM(153), SITE(134591), t214721, uint32_t(2)); }); });
}
} }
(void)({ const double t214722 = 1.0; set(x_84858, NM(151), Value(t214722), SITE(134592)); t214722; });
return undefined;
}
// ease10 130120
Value w14585(const Call& c) { (void)c;     Value x_84887 = c[0]; 
return Value((less(x_84887, Value(0.0), 2) ? 0.0 : (less(x_84887, Value(1.0), 3) ? 1.0 : ({ double t214751 = (num(x_84887) * num(x_84887)); (t214751 * (3.0 - (2.0 * num(x_84887)))); }))));
}
// frame 132039
Value w14784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217489; t217489 = ({ const Value t217490 = get(self, NM(456), SITE(137408)); if (t217490.none()) goto L217488; ({ const Value t217491[] = {null}; invoke(t217490, NM(271), SITE(137409), t217491, uint32_t(1)); }); }); L217488: t217489; });
return undefined;
}
// greet 132465
Value w14811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_85905 = get(self, NM(3344), SITE(137680));
if (!truthy(get(self, NM(3343), SITE(137681)))) {
return undefined;
}
(void)({ const bool t217790 = false; set(self, NM(3343), Value(t217790), SITE(137682)); t217790; });
(void)({ const Value t217791 = self; ({ const Value t217792[] = {Value((0.1 + (0.2 * num(L2_85905))))}; invoke(t217791, NM(3097), SITE(137683), t217792, uint32_t(1)); }); });
if (truthy(get(self, NM(3349), SITE(137684)))) {
(void)({ const Value t217793 = self; ({ const Value t217794[] = {Value(0.45), Value(0.0), listed({TX(712), TX(955), TX(925)}), made(SHAPE(2067), {Value(0.2), Value(1.2)})}; invoke(t217793, NM(3346), SITE(137685), t217794, uint32_t(4)); }); });
} else {
if (less(L2_85905, Value(0.85), 1)) {
{
(void)({ const Value t217795 = self; ({ const Value t217796[] = {Value(0.6), Value(0.0), listed({TX(772), TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.35), Value(1.0)})}; invoke(t217795, NM(3346), SITE(137686), t217796, uint32_t(4)); }); });
(void)({ const Value t217797 = self; ({ const Value t217798[] = {Value(0.5), Value(0.0), TX(13462), made(SHAPE(2064), {Value(2.5)})}; invoke(t217797, NM(3346), SITE(137687), t217798, uint32_t(4)); }); });
}
} else {
if (less(L2_85905, Value(0.5), 1)) {
(void)({ const Value t217799 = self; ({ const Value t217800[] = {Value(0.25), Value(0.0), listed({TX(955), TX(1203), TX(13462)}), made(SHAPE(2067), {Value(0.1), Value(1.2)})}; invoke(t217799, NM(3346), SITE(137688), t217800, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 132869
Value w14850(const Call& c) { (void)c;     Value a2_86043 = c[0]; Value b_86044 = c[1]; 
return add(a2_86043, b_86044);
}
// function 133368
Value w15019(const Call& c) { (void)c;     Value e_86326 = c[0]; 
return Value((({ Value t219887 = ({ const Value t219883 = e_86326; ({ const Value t219884[] = {TX(97), TX(168), TX(13171)}; invoke(t219883, NM(6), SITE(139320), t219884, uint32_t(3)); }); }); (num(t219887) * num(({ const Value t219885 = e_86326; ({ const Value t219886[] = {Value((-1.0)), Value(3.0)}; invoke(t219885, NM(350), SITE(139321), t219886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133457
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value e_86413 = c[0]; 
return ({ const Value t220474[] = {get(e_86413, NM(70), SITE(139591)), Value(2.0), Value(6.0)}; call(G.up3_3973, undefined, t220474, uint32_t(3)); });
}
// function 133571
Value w15160(const Call& c) { (void)c;     Value e_86475 = c[0]; 
return Value((({ double t220787 = ({ double t220786 = ({ Value t220783 = ({ const Value t220781 = e_86475; ({ const Value t220782[] = {Value(1100.0)}; invoke(t220781, NM(173), SITE(139732), t220782, uint32_t(1)); }); }); (num(t220783) * double((less(get(e_86475, NM(68), SITE(139733)), Value(13.5), 1) && less(get(e_86475, NM(68), SITE(139734)), Value(19.0), 0)))); }); (t220786 * num(({ const Value t220784 = e_86475; ({ const Value t220785[] = {Value(2.0), Value(8.0)}; invoke(t220784, NM(350), SITE(139735), t220785, uint32_t(2)); }); }))); }); (t220787 * double(less(get(e_86475, NM(70), SITE(139736)), Value(8.0), 1))); }) * 0.7));
}
// function 133607
Value w15193(const Call& c) { (void)c;     Value e_86508 = c[0]; 
return Value((({ Value t221002 = ({ Value t220998 = get(e_86508, NM(292), SITE(139851)); add(t220998, Value((0.5 * num(get(e_86508, NM(3414), SITE(139852)))))); }); (num(t221002) * num(({ Value t221001 = ({ const Value t220999 = e_86508; ({ const Value t221000[] = {TX(77), TX(1760)}; invoke(t220999, NM(6), SITE(139853), t221000, uint32_t(2)); }); }); add(t221001, Value((0.5 * double(equal(get(e_86508, NM(348), SITE(139854)), TX(13512)))))); }))); }) * 0.55));
}
// function 133670
Value w15265(const Call& c) { (void)c;     Value e_86580 = c[0]; 
return ({ const Value t221504 = e_86580; ({ const Value t221505[] = {TX(185)}; invoke(t221504, NM(6), SITE(140138), t221505, uint32_t(1)); }); });
}
// cools 134163
Value w15336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86836 = c[0]; Value dt_86837 = c[1]; 
Value t_86838 = get(self, NM(93), SITE(141006));
if (truthy(get(o_86836, NM(2178), SITE(141007)))) {
{
(void)({ const double t222455 = Jmin(1.0, num(({ Value t222454 = ({ const Value t222453 = get(self, NM(1735), SITE(141008)); truthy(t222453) ? t222453 : Value(0.0); }); add(t222454, Value((num(dt_86837) / 90.0))); }))); set(self, NM(1735), Value(t222455), SITE(141009)); t222455; });
(void)({ const Value t222458 = ({ Value t222457 = add(t_86838, Value(7.0)); add(t222457, Value((6.0 * num(({ const Value t222456 = self; invoke(t222456, NM(1274), SITE(141010), nullptr, uint32_t(0)); }))))); }); set(self, NM(3448), t222458, SITE(141011)); t222458; });
return undefined;
}
}
if (!less(get(self, NM(1735), SITE(141012)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t222460 = Jmax(0.0, ({ Value t222459 = get(self, NM(1735), SITE(141013)); (num(t222459) - (num(dt_86837) / 190.0)); })); set(self, NM(1735), Value(t222460), SITE(141014)); t222460; });
if (((less(get(self, NM(497), SITE(141015)), Value(2.0), 0) || less(get(self, NM(1735), SITE(141016)), Value(0.12), 0)) || less(t_86838, ({ const Value t222461 = get(self, NM(3448), SITE(141017)); !t222461.none() ? t222461 : Value(0.0); }), 0))) {
return undefined;
}
Value k_86839 = ({ Value t222464 = ({ const Value t222462 = self; ({ const Value t222463[] = {TX(13562)}; invoke(t222462, NM(3444), SITE(141018), t222463, uint32_t(1)); }); }); element(t222464, (less(get(self, NM(1735), SITE(141019)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t222468 = ({ Value t222467 = add(t_86838, Value(15.0)); add(t222467, Value(({ double t222466 = (30.0 * (1.0 - num(get(self, NM(1735), SITE(141020))))); (t222466 * num(add(Value(1.0), ({ const Value t222465 = self; invoke(t222465, NM(1274), SITE(141021), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3448), t222468, SITE(141022)); t222468; });
if (truthy(k_86839)) {
{
(void)({ Value t222470; t222470 = ({ const Value t222471 = get(self, NM(80), SITE(141023)); const Value t222472 = get(t222471, NM(3372), SITE(141024)); if (t222472.none()) goto L222469; ({ const Value t222473[] = {k_86839, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1735), SITE(141025)))))))}; call(t222472, t222471, t222473, uint32_t(2)); }); }); L222469: t222470; });
(void)({ Value t222475; t222475 = ({ const Value t222476 = self; const Value t222477 = get(t222476, NM(1802), SITE(141026)); if (t222477.none()) goto L222474; ({ const Value t222478[] = {made(SHAPE(2100), {t_86838, k_86839})}; call(t222477, t222476, t222478, uint32_t(1)); }); }); L222474: t222475; });
}
}
return undefined;
}
// function 135358
Value w15460(const Call& c) { (void)c;   Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87358 = c[0]; Value n3_87359 = c[1]; 
double y_87360 = 0.0;
{ double i_87361 = 0.0;
for (; less(Value(i_87361), n3_87359, 0); (i_87361 = (i_87361 + 1.0))) {
(void)({ double t224344 = i_87361; ({ const double t224343 = (y_87360 = ({ double t224342 = y_87360; (t224342 + (0.32 * ({ double t224341 = f15455(r_87323); (t224341 - y_87360); }))); })); put(x_87358, Value(t224344), Value(t224343)); t224343; }); });
} }
return undefined;
}
// function 135361
Value w15461(const Call& c) { (void)c;   const Value c2_87322 = c.fn->held_()[0]; Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_87362 = c[0]; Value n3_87363 = c[1]; 
double y_87364 = 0.0; double a2_87365 = 0.0;
double p_87366 = (34.0 / num(get(c2_87322, NM(3497), SITE(142816))));
{ double i_87367 = 0.0;
for (; less(Value(i_87367), n3_87363, 0); (i_87367 = (i_87367 + 1.0))) {
{
if ((((f15455(r_87323) * 0.5) + 0.5) < p_87366)) {
(void)(a2_87365 = ({ double t224346 = a2_87365; (t224346 + (0.12 / (0.06 + std::fabs(f15455(r_87323))))); }));
}
(void)(a2_87365 = ({ double t224347 = a2_87365; (t224347 * (1.0 - (260.0 / num(get(c2_87322, NM(3497), SITE(142817)))))); }));
(void)(y_87364 = ({ double t224348 = f15455(r_87323); (t224348 * Jmin(a2_87365, 1.6)); }));
(void)({ double t224350 = i_87367; ({ const double t224349 = (0.3 * y_87364); put(x_87362, Value(t224350), Value(t224349)); t224349; }); });
}
} }
return undefined;
}
// function 135552
Value w15480(const Call& c) { (void)c;   const double t_87426 = num(c.fn->held_()[0]);  Value q3_87428 = c[0]; 
return Value(less(get(q3_87428, NM(6), SITE(143063)), Value(t_87426), 2));
}
// on13 135725
Value w15495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_87482 = c.fn->held_()[0];   
return Value(equal(turn4_87482, get(self, NM(335), SITE(143266))));
}
// back 137175
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88160 = c[0]; Value b_88161 = c[1]; const Value t226768 = c[2]; needObject(t226768); Value ground4_88162 = get(t226768, NM(336), SITE(144931)); Value yh_88163 = get(t226768, NM(574), SITE(144932)); Value k_88164 = get(t226768, NM(107), SITE(144933)); Value eye3_88165 = get(t226768, NM(772), SITE(144934)); Value t226769 = get(t226768, NM(6), SITE(144935)); if (t226769.undef()) t226769 = Value(0.36); Value at11_88166 = t226769; Value t226770 = get(t226768, NM(799), SITE(144936)); if (t226770.undef()) t226770 = k_88164; Value base9_88167 = t226770; 
Value h4_88168 = get(self, NM(91), SITE(144937)); Value w_88169 = get(self, NM(90), SITE(144938));
if (!truthy(h4_88168)) {
return Value(false);
}
Value t_88170 = get(get(self, NM(3275), SITE(144939)), NM(68), SITE(144940)); Value sky2_88171 = ({ const Value t226771 = w_88169; ({ const Value t226772[] = {t_88170}; invoke(t226771, NM(287), SITE(144941), t226772, uint32_t(1)); }); }); double f3_88172 = (num(base9_88167) * G.D8_4062); double dz_88173 = Jmax((-8.0), ({ double t226773 = (f3_88172 / num(k_88164)); (t226773 - G.D8_4062); })); Value right_88174 = ({ Value t226774 = get(b_88161, NM(0), SITE(144942)); add(t226774, get(b_88161, NM(32), SITE(144943))); }); Value own8_88175 = add(eye3_88165, Value(((num(get(b_88161, NM(32), SITE(144944))) * num(at11_88166)) / num(k_88164)))); double up6_88176 = ((num(ground4_88162) - num(yh_88163)) / num(k_88164)); double wide3_88177 = ((num(get(b_88161, NM(32), SITE(144945))) / 2.0) / f3_88172); double lift6_88178 = ((num(yh_88163) - num(get(b_88161, NM(33), SITE(144946)))) / f3_88172); double az_88179 = ({ Value t226777 = get(get(sky2_88171, NM(222), SITE(144947)), NM(293), SITE(144948)); (num(t226777) - (num(({ const Value t226775 = w_88169; ({ const Value t226776[] = {get(self, NM(81), SITE(144949))}; invoke(t226775, NM(384), SITE(144950), t226776, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_88180 = ({ const Value t226778 = get(self, NM(217), SITE(144951)); ({ const Value t226779[] = {made(SHAPE(2175), {Value(({ Value t226780 = get(get(sky2_88171, NM(222), SITE(144952)), NM(290), SITE(144953)); (num(t226780) / G.RAD10_4057); })), Value((az_88179 - ({ double t226781 = G.TAU64_4058; (t226781 * Jround((az_88179 / G.TAU64_4058))); }))), Value((-std::sin(num(get(get(sky2_88171, NM(222), SITE(144954)), NM(293), SITE(144955)))))), Value((less(get(get(sky2_88171, NM(291), SITE(144960)), NM(290), SITE(144961)), Value(0.0), 1) ? ({ Value t226783 = get(get(sky2_88171, NM(291), SITE(144956)), NM(180), SITE(144957)); (num(t226783) * num(({ const Value t226782[] = {get(get(sky2_88171, NM(291), SITE(144958)), NM(290), SITE(144959)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t226782, uint32_t(3)); }))); }) : 0.0)), t_88170, get(w_88169, NM(72), SITE(144962)), get(h4_88168, NM(159), SITE(144963)), get(h4_88168, NM(337), SITE(144964)), get(h4_88168, NM(69), SITE(144965)), get(h4_88168, NM(163), SITE(144966)), get(h4_88168, NM(463), SITE(144967)), get(h4_88168, NM(157), SITE(144968)), get(h4_88168, NM(158), SITE(144969)), get(h4_88168, NM(267), SITE(144970)), ({ const Value t226784[] = {h4_88168}; call(G.heavyOf_1302, undefined, t226784, uint32_t(1)); }), get(h4_88168, NM(856), SITE(144971)), ({ const Value t226785 = get(h4_88168, NM(816), SITE(144972)); truthy(t226785) ? t226785 : Value(0.0); }), Value(wide3_88177), Value(lift6_88178), get(get(w_88169, NM(62), SITE(144973)), NM(233), SITE(144974))})}; invoke(t226778, NM(147), SITE(144975), t226779, uint32_t(1)); }); });
(void)({ const Value t226788 = ({ const Value t226787 = self; Value t226786 = get(t226787, NM(896), SITE(144976)); if (!truthy(t226786)) { t226786 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226787, NM(896), t226786, SITE(144977)); } t226786; }); ({ const Value t226789[] = {get(self, NM(94), SITE(144978))}; invoke(t226788, NM(479), SITE(144979), t226789, uint32_t(1)); }); });
Value V3_88181 = get(self, NM(288), SITE(144980));
(void)({ const Value t226790 = V3_88181; ({ const Value t226791[] = {h4_88168, L2_88180, get(self, NM(94), SITE(144981)), own8_88175}; invoke(t226790, NM(1193), SITE(144982), t226791, uint32_t(4)); }); });
Value PX_88182 = Value(function(w15634, "PX", 2, {b_88161, at11_88166, own8_88175, Value(f3_88172), Value(dz_88173)}, 2)); Value PY_88183 = Value(function(w15635, "PY", 2, {yh_88163, Value(up6_88176), Value(f3_88172), Value(dz_88173)}, 2)); Value cover3_88184 = ({ const Value t226792[] = {({ const Value t226793 = get(h4_88168, NM(816), SITE(144983)); truthy(t226793) ? t226793 : Value(0.0); })}; call(G.clamp_25, undefined, t226792, uint32_t(1)); }); Value snow2_88185 = ({ const Value t226794[] = {get(L2_88180, NM(62), SITE(144984)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t226795 = (0.22 + (0.16 * num(get(L2_88180, NM(291), SITE(144985))))); (t226795 + (0.62 * num(get(L2_88180, NM(223), SITE(144986))))); }))}; call(G.mixc_1313, undefined, t226794, uint32_t(3)); }); Value day17_88187 = get(L2_88180, NM(223), SITE(144987)); Value lit6_88188 = ({ const Value t226796[] = {get(L2_88180, NM(321), SITE(144988)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1348, undefined, t226796, uint32_t(5)); }); double need3_88189 = ({ double t226799 = (num(({ const Value t226797[] = {get(h4_88168, NM(69), SITE(144989)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t226797, uint32_t(3)); })) * 0.5); Jmax(Jmax(num(lit6_88188), t226799), (num(({ const Value t226798[] = {get(h4_88168, NM(1154), SITE(144990)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t226798, uint32_t(3)); })) * 0.6)); });
Value R3_88190 = ({ const Value t226803 = ({ Value t226801; t226801 = ({ const Value t226802 = get(get(w_88169, NM(62), SITE(144991)), NM(365), SITE(144992)); if (t226802.none()) goto L226800; element(t226802, get(h4_88168, NM(348), SITE(144993))); }); L226800: t226801; }); truthy(t226803) ? t226803 : Value(object()); }); Value g0_88191 = (equal(Value(kindOf(get(R3_88190, NM(336), SITE(144997)))), TX(96)) ? ({ const Value t226804 = R3_88190; ({ const Value t226805[] = {Value(Jmod(num(({ Value t226806 = get(w_88169, NM(320), SITE(144994)); add(t226806, Value((num(t_88170) / 24.0))); })), 365.0))}; invoke(t226804, NM(336), SITE(144995), t226805, uint32_t(1)); }); }) : get(R3_88190, NM(336), SITE(144996))); Value soil_88192 = f15636(({ const Value t226807 = L2_88180; ({ const Value t226808[] = {(truthy(({ const Value t226809 = global(NM(126), SITE(144998)); ({ const Value t226810[] = {g0_88191}; invoke(t226809, NM(1505), SITE(144999), t226810, uint32_t(1)); }); })) ? g0_88191 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t226807, NM(229), SITE(145000), t226808, uint32_t(1)); }); }), cover3_88184, snow2_88185); Value pale2_88193 = ({ const Value t226811[] = {get(L2_88180, NM(195), SITE(145001)), G.WHITE28_4059, Value((0.12 * num(day17_88187)))}; call(G.mixc_1313, undefined, t226811, uint32_t(3)); }); Value line8_88194 = ({ const Value t226812[] = {({ const Value t226813[] = {soil_88192, ({ const Value t226814 = L2_88180; ({ const Value t226815[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t226814, NM(229), SITE(145002), t226815, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1313, undefined, t226813, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t226812, uint32_t(3)); }); Value K_88195 = ({ const Value t226822 = made(SHAPE(2176), {c2_88160, b_88161, right_88174, ({ Value t226816 = get(b_88161, NM(33), SITE(145003)); add(t226816, get(b_88161, NM(155), SITE(145004))); }), get(self, NM(605), SITE(145005)), get(w_88169, NM(62), SITE(145006)), made(SHAPE(2177), {({ const Value t226817 = get(self, NM(141), SITE(145007)); truthy(t226817) ? t226817 : Value(0.0); }), t_88170, own8_88175}), own8_88175, Value(std::fabs(num(({ const Value t226818 = get(self, NM(141), SITE(145008)); truthy(t226818) ? t226818 : Value(0.0); })))), ({ const Value t226819 = get(self, NM(141), SITE(145009)); truthy(t226819) ? t226819 : Value(0.0); }), Value(f3_88172), k_88164, Value(dz_88173), PX_88182, PY_88183, Value(up6_88176), yh_88163, Value((num(own8_88175) - ((num(get(b_88161, NM(32), SITE(145010))) * num(at11_88166)) / num(k_88164)))), add(own8_88175, Value((({ Value t226820 = get(b_88161, NM(32), SITE(145011)); (num(t226820) * (1.0 - num(at11_88166))); }) / num(k_88164)))), L2_88180, line8_88194, pale2_88193, cover3_88184, h4_88168, get(self, NM(94), SITE(145012)), G.css_1312, G.mixc_1313, G.WHITE28_4059, G.LAMP4_4060, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t226821 = get(self, NM(141), SITE(145013)); truthy(t226821) ? t226821 : Value(0.0); }))) * 0.03)), own8_88175, get(get(w_88169, NM(62), SITE(145014)), NM(365), SITE(145015)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_88168, NM(157), SITE(145016))))) * 55.0)))), Value(need3_88189), Value(need3_88189)}); set(self, NM(956), t226822, SITE(145017)); t226822; });
(void)({ const Value t226824 = ({ const Value t226823[] = {get(L2_88180, NM(238), SITE(145018))}; call(G.css_1312, undefined, t226823, uint32_t(1)); }); set(c2_88160, NM(49), t226824, SITE(145019)); t226824; });
(void)({ const Value t226825 = c2_88160; ({ const Value t226826[] = {get(b_88161, NM(0), SITE(145020)), Value((num(yh_88163) - 1.0)), get(b_88161, NM(32), SITE(145021)), Value(((num(({ Value t226827 = get(b_88161, NM(33), SITE(145022)); add(t226827, get(b_88161, NM(155), SITE(145023))); })) - num(yh_88163)) + 1.0))}; invoke(t226825, NM(235), SITE(145024), t226826, uint32_t(4)); }); });
(void)({ Value t226828 = get(b_88161, NM(0), SITE(145025)); Value t226829 = get(b_88161, NM(33), SITE(145026)); Value t226830 = get(b_88161, NM(32), SITE(145027)); f1857(c2_88160, L2_88180, t226828, t226829, t226830, ((num(yh_88163) - num(get(b_88161, NM(33), SITE(145028)))) + 1.0), undefined); });
(void)({ const Value t226831 = self; ({ const Value t226832[] = {K_88195}; invoke(t226831, NM(2674), SITE(145029), t226832, uint32_t(1)); }); });
(void)({ const Value t226833 = V3_88181; ({ const Value t226834[] = {K_88195}; invoke(t226833, NM(287), SITE(145030), t226834, uint32_t(1)); }); });
Value tall_88196 = ({ const Value t226836 = ({ Value t226835 = made(SHAPE(2178), {Value(3.4), Value(1.6)}); element(t226835, get(get(w_88169, NM(62), SITE(145031)), NM(1), SITE(145032))); }); truthy(t226836) ? t226836 : Value(1.0); }); double H5_88197 = (num(yh_88163) - num(get(b_88161, NM(33), SITE(145033))));
for (Walk t226837(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t226837.next();) { const Value t226838 = listOf(t226837.now()); Value e_88205 = element(t226838, 0.0); Value a2_88206 = element(t226838, 1.0); Value sp_88207 = element(t226838, 2.0); Value far6_88208 = element(t226838, 3.0);
{
double veil4_88209 = (1.0 - std::exp(({ double t226839 = ((-3.912) * (truthy(e_88205) ? 1500.0 : 9000.0)); (t226839 / num(get(h4_88168, NM(157), SITE(145034)))); }))); Value col_88210 = ({ const Value t226840[] = {soil_88192, get(L2_88180, NM(238), SITE(145035)), Value(Jmax(num(far6_88208), veil4_88209))}; call(G.mixc_1313, undefined, t226840, uint32_t(3)); }); double seen2_88211 = (1.0 - num(({ const Value t226841[] = {Value(veil4_88209), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226841, uint32_t(3)); })));
if ((seen2_88211 < 0.02)) {
continue;
}
(void)({ const Value t226843 = ({ const Value t226842[] = {col_88210, Value(seen2_88211)}; call(G.css_1312, undefined, t226842, uint32_t(2)); }); set(c2_88160, NM(49), t226843, SITE(145036)); t226843; });
(void)({ const Value t226844 = c2_88160; invoke(t226844, NM(132), SITE(145037), nullptr, uint32_t(0)); });
(void)({ const Value t226845 = c2_88160; ({ const Value t226846[] = {get(b_88161, NM(0), SITE(145038)), add(yh_88163, Value(1.0))}; invoke(t226845, NM(139), SITE(145039), t226846, uint32_t(2)); }); });
double sc_88212 = (60.0 * (truthy(e_88205) ? 0.8 : 1.0)); double off3_88213 = ((num(own8_88175) * num(sp_88207)) * sc_88212);
{ double x_88214 = ({ double t226848 = (num(get(b_88161, NM(0), SITE(145040))) - 8.0); (t226848 - Jmod((Jmod(num(add(get(b_88161, NM(0), SITE(145041)), Value(off3_88213))), 8.0) + 8.0), 8.0)); });
for (; ({ double t226849 = x_88214; less(Value(t226849), add(right_88174, Value(8.0)), 2); }); (void)(x_88214 = (x_88214 + 8.0))) {
{
double u_88215 = ((x_88214 + off3_88213) / sc_88212);
(void)({ const Value t226850 = c2_88160; ({ const Value t226851[] = {Value(x_88214), Value((num(yh_88163) - Jmin((H5_88197 * 0.7), ({ double t226856 = ({ double t226852 = (H5_88197 * num(a2_88206)); (t226852 * num((truthy(e_88205) ? Value(1.0) : tall_88196))); }); (t226856 * ({ double t226855 = (0.75 + (0.5 * num(({ const Value t226853[] = {get(w_88169, NM(72), SITE(145042)), add(Value(1501.0), e_88205), Value((u_88215 * 0.5))}; call(G.noise_30, undefined, t226853, uint32_t(3)); })))); (t226855 + (0.25 * num(({ const Value t226854[] = {get(w_88169, NM(72), SITE(145043)), add(Value(1503.0), e_88205), Value((u_88215 * 1.7))}; call(G.noise_30, undefined, t226854, uint32_t(3)); })))); })); }))))}; invoke(t226850, NM(138), SITE(145044), t226851, uint32_t(2)); }); });
}
} }
(void)({ const Value t226857 = c2_88160; ({ const Value t226858[] = {right_88174, add(yh_88163, Value(1.0))}; invoke(t226857, NM(138), SITE(145045), t226858, uint32_t(2)); }); });
(void)({ const Value t226859 = c2_88160; invoke(t226859, NM(134), SITE(145046), nullptr, uint32_t(0)); });
}
}
{
Value q2_88216 = ({ const Value t226860 = c2_88160; ({ const Value t226861[] = {Value(0.0), yh_88163, Value(0.0), ground4_88162}; invoke(t226860, NM(225), SITE(145047), t226861, uint32_t(4)); }); });
(void)({ const Value t226862 = q2_88216; ({ const Value t226863[] = {Value(0.0), ({ const Value t226864[] = {({ const Value t226865[] = {soil_88192, get(L2_88180, NM(238), SITE(145048)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_88168, NM(157), SITE(145049)))))))))}; call(G.mixc_1313, undefined, t226865, uint32_t(3)); })}; call(G.css_1312, undefined, t226864, uint32_t(1)); })}; invoke(t226862, NM(226), SITE(145050), t226863, uint32_t(2)); }); });
(void)({ const Value t226866 = q2_88216; ({ const Value t226867[] = {Value(1.0), ({ const Value t226868[] = {soil_88192}; call(G.css_1312, undefined, t226868, uint32_t(1)); })}; invoke(t226866, NM(226), SITE(145051), t226867, uint32_t(2)); }); });
(void)({ const Value t226869 = q2_88216; set(c2_88160, NM(49), t226869, SITE(145052)); t226869; });
(void)({ const Value t226870 = c2_88160; ({ const Value t226871[] = {get(b_88161, NM(0), SITE(145053)), yh_88163, get(b_88161, NM(32), SITE(145054)), Value((num(({ Value t226872 = get(b_88161, NM(33), SITE(145055)); add(t226872, get(b_88161, NM(155), SITE(145056))); })) - num(yh_88163)))}; invoke(t226870, NM(235), SITE(145057), t226871, uint32_t(4)); }); });
}
Value as_88198 = ({ const Value t226873 = L2_88180; ({ const Value t226874[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t226873, NM(229), SITE(145058), t226874, uint32_t(1)); }); }); double gy_88199 = ({ double t226876 = ({ double t226875 = (num(element(as_88198, 0.0)) * 0.3); (t226875 + (num(element(as_88198, 1.0)) * 0.59)); }); (t226876 + (num(element(as_88198, 2.0)) * 0.11)); });
(void)({ const Value t226881 = ({ const Value t226877[] = {({ const Value t226878[] = {({ const Value t226879[] = {as_88198, listed({Value(gy_88199), Value(gy_88199), Value((gy_88199 * 1.03))}), Value(0.6)}; call(G.mixc_1313, undefined, t226879, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * need3_88189))}; call(G.mixc_1313, undefined, t226878, uint32_t(3)); }), snow2_88185, Value((0.8 * num(({ const Value t226880[] = {get(h4_88168, NM(2699), SITE(145059)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t226880, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t226877, uint32_t(3)); }); set(self, NM(1125), t226881, SITE(145060)); t226881; });
(void)({ const Value t226884 = ({ const Value t226882[] = {({ const Value t226883[] = {get(self, NM(1125), SITE(145061)), G.WHITE28_4059, Value((0.1 + (0.06 * num(day17_88187))))}; call(G.mixc_1313, undefined, t226883, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226882, uint32_t(2)); }); set(self, NM(922), t226884, SITE(145062)); t226884; });
(void)({ const Value t226887 = ({ const Value t226885[] = {({ const Value t226886[] = {soil_88192, G.WHITE28_4059, Value(0.08)}; call(G.mixc_1313, undefined, t226886, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226885, uint32_t(2)); }); set(self, NM(3524), t226887, SITE(145063)); t226887; });
return K_88195;
}
// waits 138012
Value w15701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3276), SITE(146036)))) {
return made(SHAPE(2022), {get(self, NM(3276), SITE(146037))});
}
return ((!truthy(get(self, NM(2236), SITE(146042))) || !truthy(get(self, NM(90), SITE(146043)))) ? null : (truthy(get(self, NM(1441), SITE(146041))) ? ({ const Value t227817 = get(self, NM(1441), SITE(146038)); invoke(t227817, NM(1550), SITE(146039), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(892), SITE(146040))) ? null : made(SHAPE(1921), {G.START_17}))));
}
// name 138661
Value w15784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_88822 = c[0]; 
if (!truthy(code_88822)) {
return TX(26);
}
if (truthy(({ const Value t228793 = code_88822; ({ const Value t228794[] = {TX(25)}; invoke(t228793, NM(241), SITE(147270), t228794, uint32_t(1)); }); }))) {
return ({ const Value t228798 = ({ const Value t228796 = ({ const Value t228795[] = {code_88822}; call(G.codes_4108, undefined, t228795, uint32_t(1)); }); ({ const Value t228797[] = {Value(function(w15785, "", 1, {self}, 2))}; invoke(t228796, NM(41), SITE(147271), t228797, uint32_t(1)); }); }); ({ const Value t228799[] = {TX(13775)}; invoke(t228798, NM(42), SITE(147272), t228799, uint32_t(1)); }); });
}
if (equal(element(code_88822, 0.0), TX(555))) {
return ({ const Value t228806 = ({ Value t228803 = ({ const Value t228800 = self; invoke(t228800, NM(3576), SITE(147273), nullptr, uint32_t(0)); }); element(t228803, num(({ const Value t228801 = code_88822; ({ const Value t228802[] = {Value(1.0)}; invoke(t228801, NM(187), SITE(147274), t228802, uint32_t(1)); }); }))); }); truthy(t228806) ? t228806 : glue({TX(13776), Value((num(({ const Value t228804 = code_88822; ({ const Value t228805[] = {Value(1.0)}; invoke(t228804, NM(187), SITE(147275), t228805, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_88823 = num(element(code_88822, 1.0)); Value d_88824 = element(code_88822, 2.0);
return (truthy(element(listed({TX(13781), TX(13781), TX(13782), TX(13782)}), n3_88823)) ? glue({((n3_88823 < 2.0) ? TX(13777) : TX(13778)), TX(13779), (truthy(Jmod(n3_88823, 2.0)) ? (equal(d_88824, TX(1356)) ? TX(771) : TX(2544)) : (equal(d_88824, TX(1356)) ? TX(35) : TX(32)))}) : glue({TX(13780), Value((n3_88823 + 1.0)), d_88824}));
}
// nameOf 139922
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89089 = c[0]; Value id_89090 = c[1]; 
return ({ const Value t229390 = ({ Value t229388; t229388 = ({ const Value t229389 = element(G.RIVALS_4186, id_89090); if (t229389.none()) goto L229387; get(t229389, NM(86), SITE(147758)); }); L229387: t229388; }); truthy(t229390) ? t229390 : id_89090; });
}
// function 140000
Value w15934(const Call& c) { (void)c;     Value q2_89141 = c[0]; 
return Value(!truthy(({ const Value t229489 = regex(TX(13806), ""); ({ const Value t229490[] = {get(q2_89141, NM(820), SITE(147822))}; invoke(t229489, NM(186), SITE(147823), t229490, uint32_t(1)); }); })));
}
// title 140388
Value w15996(const Call& c) { (void)c;      
return TX(13849);
}
// function 142333
Value w16207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89659 = c[0]; 
return ({ const bool t231164 = less(get(c2_89659, NM(1463), SITE(149239)), Value(800.0), 0); !t231164 ? Value(t231164) : ({ const Value t231163[] = {s2_89630, c2_89659}; call(G.ready5_4223, undefined, t231163, uint32_t(2)); }); });
}
// function 142445
Value w16273(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value f3_89803 = c[0]; 
return Value(!equal(f3_89803, get(c2_89767, NM(1811), SITE(149992))));
}
// one7 142463
Value f16286(Value v_89822, Value n3_89823, Value c2_89819, Value now3_89820, Value s2_89817) { Globals& G = *now_; 
return ({ const Value t231972[] = {n3_89823, listed({TX(747), get(c2_89819, NM(1), SITE(150047)), v_89822}), made(SHAPE(2299), {({ const Value t231973[] = {get(c2_89819, NM(78), SITE(150048)), v_89822}; call(G.sprayPrice_4213, undefined, t231973, uint32_t(2)); }), v_89822, (equal(v_89822, now3_89820) ? TX(13889) : (truthy(({ const Value t231976 = get(c2_89819, NM(1804), SITE(150049)); truthy(t231976) ? t231976 : Value(({ Value t231975 = get(c2_89819, NM(892), SITE(150050)); less(t231975, ({ const Value t231974[] = {s2_89817}; call(G.stamp2_4225, undefined, t231974, uint32_t(1)); }), 1); })); })) ? TX(2631) : TX(26)))})}; call(G.ch_4341, undefined, t231972, uint32_t(3)); });
}
// LIVE 142828
Value w16381(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE4_4376;
}
// function 143440
Value w16430(const Call& c) { (void)c;   const Value c2_90118 = c.fn->held_()[0];  Value p_90124 = c[0]; 
double f3_90125 = std::fabs(std::sin((num(get(c2_90118, NM(93), SITE(151160))) * 31.0)));
(void)({ const Value t232845 = p_90124; ({ const Value t232846[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232845, NM(586), SITE(151161), t232846, uint32_t(6)); }); });
(void)({ const Value t232847 = p_90124; ({ const Value t232848[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232847, NM(586), SITE(151162), t232848, uint32_t(6)); }); });
(void)({ const Value t232849 = p_90124; ({ const Value t232850[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14559), Value(0.0)}; invoke(t232849, NM(97), SITE(151163), t232850, uint32_t(6)); }); });
return undefined;
}
// rest3 144236
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90406 = c[0]; 
return Value((truthy(({ const Value t233479[] = {G14_90406}; call(G.fits_4443, undefined, t233479, uint32_t(1)); })) ? G.DECK3_4434 : 0.0));
}
// function 144707
Value w16590(const Call& c) { (void)c;   const Value c2_90512 = c.fn->held_()[0]; const Value near11_90508 = c.fn->held_()[1]; const Value R3_90513 = c.fn->held_()[2]; const double deck3_90511 = num(c.fn->held_()[3]);  Value p_90514 = c[0]; 
return ({ const Value t233853 = p_90514; ({ const Value t233854[] = {c2_90512, Value(0.0), Value(function(w16591, "", 1, {near11_90508, R3_90513, Value(deck3_90511)}, 2))}; invoke(t233853, NM(404), SITE(151949), t233854, uint32_t(3)); }); });
}
// function 144813
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90559 = c[0]; 
(void)({ const Value t233977 = p2_90559; ({ const Value t233978[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4438, Value(0.008)}; invoke(t233977, NM(156), SITE(152038), t233978, uint32_t(3)); }); });
(void)({ const Value t233979 = p2_90559; ({ const Value t233980[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4438}; invoke(t233979, NM(80), SITE(152039), t233980, uint32_t(4)); }); });
return undefined;
}
// function 144840
Value w16615(const Call& c) { (void)c;     Value c2_90572 = c[0]; 
return ({ const Value t234014 = c2_90572; ({ const Value t234015[] = {TX(3650), Value(function(w16616, "", 1, {c2_90572}, 2))}; invoke(t234014, NM(2073), SITE(152069), t234015, uint32_t(2)); }); });
}
// function 144899
Value w16631(const Call& c) { (void)c;     Value c2_90607 = c[0]; 
double u_90608 = (0.5 + (0.5 * std::sin((num(get(c2_90607, NM(93), SITE(152161))) * 0.23)))); Value q2_90609 = get(get(get(c2_90607, NM(601), SITE(152162)), NM(6), SITE(152163)), NM(3667), SITE(152164));
(void)({ const Value t234097 = get(c2_90607, NM(571), SITE(152165)); ({ const Value t234098[] = {({ const Value t234099 = c2_90607; ({ const Value t234100[] = {add(get(q2_90609, NM(0), SITE(152166)), Value(0.93))}; invoke(t234099, NM(76), SITE(152167), t234100, uint32_t(1)); }); }), Value(({ Value t234101 = get(get(c2_90607, NM(2067), SITE(152168)), NM(799), SITE(152169)); (num(t234101) - (2.95 * num(get(get(c2_90607, NM(2067), SITE(152170)), NM(107), SITE(152171))))); })), Value(function(w16632, "", 1, {Value(u_90608)}, 2))}; invoke(t234097, NM(6), SITE(152172), t234098, uint32_t(3)); }); });
return undefined;
}
// S19 146795
Value w16932(const Call& c) { Globals& G = *now_; (void)c;     Value t_91254 = c[0]; Value a2_91255 = c[1]; Value b_91256 = c[2]; 
return ({ const Value t235906[] = {Value(({ double t235907 = (num(t_91254) - num(a2_91255)); (t235907 / (num(b_91256) - num(a2_91255))); }))}; call(G.ease16_4561, undefined, t235906, uint32_t(1)); });
}
// function 147127
Value w16976(const Call& c) { (void)c;   const double L2_91372 = num(c.fn->held_()[0]); const Value R3_91370 = c.fn->held_()[1];  Value p2_91374 = c[0]; 
{ double a2_91375 = (-0.2);
for (; (a2_91375 < L2_91372); (void)(a2_91375 = (a2_91375 + 0.5))) {
(void)({ const Value t236295 = p2_91374; ({ const Value t236296[] = {Value(a2_91375), Value((0.7 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2251), Value(double(i32((70.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_91370, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236295, NM(80), SITE(153733), t236296, uint32_t(5)); }); });
} }
(void)({ const Value t236297 = p2_91374; ({ const Value t236298[] = {Value(0.0), Value(0.0), Value(L2_91372), Value(0.8), TX(14963), Value(0.0)}; invoke(t236297, NM(97), SITE(153734), t236298, uint32_t(6)); }); });
(void)({ const Value t236299 = p2_91374; ({ const Value t236300[] = {Value(0.0), Value(0.2), Value(L2_91372), Value(0.3), TX(2495), Value(0.0)}; invoke(t236299, NM(97), SITE(153735), t236300, uint32_t(6)); }); });
(void)({ const Value t236301 = p2_91374; ({ const Value t236302[] = {Value(0.0), Value(0.26), Value(L2_91372), Value(0.05), TX(3850), Value(0.0)}; invoke(t236301, NM(97), SITE(153736), t236302, uint32_t(6)); }); });
{ double a2_91376 = 0.1;
for (; (a2_91376 < L2_91372); (void)(a2_91376 = (a2_91376 + 1.5))) {
(void)({ const Value t236304 = p2_91374; ({ const Value t236305[] = {Value(a2_91376), Value(0.0), Value(0.06), Value(2.1), TX(2404), Value(0.0)}; invoke(t236304, NM(97), SITE(153737), t236305, uint32_t(6)); }); });
} }
{ double y_91377 = 0.55;
for (; (y_91377 < 2.1); (void)(y_91377 = (y_91377 + 0.13))) {
(void)({ const Value t236307 = p2_91374; ({ const Value t236308[] = {listed({listed({Value(0.0), Value(y_91377)}), listed({Value(L2_91372), Value(y_91377)})}), TX(14964), Value(0.007)}; invoke(t236307, NM(156), SITE(153738), t236308, uint32_t(3)); }); });
} }
{ double a2_91378 = 0.0;
for (; (a2_91378 < L2_91372); (void)(a2_91378 = (a2_91378 + 0.13))) {
(void)({ const Value t236310 = p2_91374; ({ const Value t236311[] = {listed({listed({Value(a2_91378), Value(0.5)}), listed({Value(a2_91378), Value(2.1)})}), TX(14965), Value(0.006)}; invoke(t236310, NM(156), SITE(153739), t236311, uint32_t(3)); }); });
} }
(void)({ const Value t236312 = p2_91374; ({ const Value t236313[] = {Value((L2_91372 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3877)}; invoke(t236312, NM(97), SITE(153740), t236313, uint32_t(5)); }); });
(void)({ const Value t236314 = p2_91374; ({ const Value t236315[] = {TX(14966), Value(((L2_91372 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(13197), TX(34), Value(600.0)}; invoke(t236314, NM(93), SITE(153741), t236315, uint32_t(7)); }); });
(void)({ const Value t236316 = p2_91374; ({ const Value t236317[] = {TX(14967), Value(((L2_91372 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(2404)}; invoke(t236316, NM(93), SITE(153742), t236317, uint32_t(5)); }); });
return undefined;
}
// screen4 147307
Value w16998(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91476 = c[0]; 
return ({ const Value t236555 = G.screens_4581; const Value t236556 = get(G14_91476, NM(78), SITE(153867)); Value t236554 = element(t236555, t236556); if (!truthy(t236554)) { t236554 = ({ const Value t236557 = Value(function(w16999, "", 0, {G14_91476}, 2)); call(t236557, undefined, nullptr, uint32_t(0)); }); put(t236555, t236556, t236554); } t236554; });
}
// shed 147336
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value d_91519 = c[0]; 
return made(SHAPE(2372), {TX(2590), listed({({ Obj* t236646 = object(6); copyInto(t236646, d_91519); t236646->put(NM(392), TX(4168)); t236646->put(NM(78), Value(19.0)); t236646->put(NM(1818), get(d_91519, NM(107), SITE(153920))); t236646->put(NM(68), Value((truthy(({ const Value t236647[] = {d_91519}; call(G.kin2_4568, undefined, t236647, uint32_t(1)); })) ? 17.0 : 19.6))); t236646->put(NM(857), ({ Value t236648 = made(SHAPE(802), {G.shedV10_6063, G.shedTruck_6064, G.shedStar_6065, G.shedBlown_6066}); element(t236648, get(d_91519, NM(107), SITE(153921))); })); Value{t236646}; })})});
}
// function 148890
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91780 = c[0]; 
return ({ const Value t237068[] = {p2_91780}; call(G.creeper_3723, undefined, t237068, uint32_t(1)); });
}
// function 149060
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91932 = c[0]; 
const Value t237451 = c2_91932; needObject(t237451); Value P14_91933 = get(t237451, NM(601), SITE(154517)); Value k_91934 = ({ const Value t237452[] = {TX(925), Value((num(get(P14_91933, NM(37), SITE(154518))) - 0.5))}; construct(G.Way2_4405, t237452, uint32_t(2)); }); Value h4_91935 = ({ const Value t237453[] = {TX(2707), get(P14_91933, NM(420), SITE(154519))}; construct(G.Way2_4405, t237453, uint32_t(2)); }); double a2_91936 = (num(get(P14_91933, NM(420), SITE(154520))) - 1.1);
(void)({ const Value t237456 = ({ const Value t237454 = k_91934; ({ const Value t237455[] = {Value(Jmin(a2_91936, num(get(P14_91933, NM(3691), SITE(154521))))), Value(1.25), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237454, NM(886), SITE(154522), t237455, uint32_t(3)); }); }); ({ const Value t237457[] = {Value(1.0)}; invoke(t237456, NM(613), SITE(154523), t237457, uint32_t(1)); }); });
Value t0_91937 = get(k_91934, NM(93), SITE(154524));
(void)({ const Value t237462 = ({ const Value t237460 = ({ const Value t237458 = k_91934; ({ const Value t237459[] = {TX(900), Value(5.0), made(SHAPE(95), {TX(235), TX(15049)})}; invoke(t237458, NM(890), SITE(154525), t237459, uint32_t(3)); }); }); ({ const Value t237461[] = {Value((num(get(P14_91933, NM(37), SITE(154526))) - 0.5)), Value(1.3), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237460, NM(886), SITE(154527), t237461, uint32_t(3)); }); }); ({ const Value t237463[] = {Value(1.0)}; invoke(t237462, NM(82), SITE(154528), t237463, uint32_t(1)); }); });
(void)({ const Value t237470 = ({ const Value t237468 = ({ const Value t237466 = ({ const Value t237464 = h4_91935; ({ const Value t237465[] = {Value((num(t0_91937) - 0.3))}; invoke(t237464, NM(903), SITE(154529), t237465, uint32_t(1)); }); }); ({ const Value t237467[] = {Value((-1.0))}; invoke(t237466, NM(613), SITE(154530), t237467, uint32_t(1)); }); }); ({ const Value t237469[] = {TX(922), Value(5.2)}; invoke(t237468, NM(890), SITE(154531), t237469, uint32_t(2)); }); }); invoke(t237470, NM(82), SITE(154532), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {get(k_91934, NM(93), SITE(154533)), listed({listed({add(t0_91937, Value(0.1)), TX(925), TX(15050)}), listed({add(t0_91937, Value(3.0)), TX(2707), TX(15051)})}), Value(array()), TX(15052), Value(function(w17177, "at", 1, {h4_91935, k_91934}, 2))});
}
// at 149066
Value w17177(const Call& c) { (void)c;   const Value h4_91935 = c.fn->held_()[0]; const Value k_91934 = c.fn->held_()[1];  Value t_91938 = c[0]; 
return made(SHAPE(2351), {({ const Value t237471 = h4_91935; ({ const Value t237472[] = {t_91938}; invoke(t237471, NM(6), SITE(154534), t237472, uint32_t(1)); }); }), listed({({ const Value t237473 = k_91934; ({ const Value t237474[] = {t_91938}; invoke(t237473, NM(6), SITE(154535), t237474, uint32_t(1)); }); })})});
}
// speak 149996
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92293 = c[0]; Value id_92294 = c[1]; Value t238587 = c[2]; if (t238587.undef()) t238587 = Value(0.0); Value wait_92295 = t238587; 
(void)({ const Value t238596 = made(SHAPE(2419), {who4_92293, id_92294, ({ const Value t238591 = ({ Value t238589; t238589 = ({ const Value t238590 = element(G.BY_4643, id_92294); if (t238590.none()) goto L238588; element(t238590, 3.0); }); L238588: t238589; }); truthy(t238591) ? t238591 : TX(26); }), Value((-num(wait_92295))), Value((1.5 + (num(lengthOf(({ const Value t238595 = ({ Value t238593; t238593 = ({ const Value t238594 = element(G.BY_4643, id_92294); if (t238594.none()) goto L238592; element(t238594, 3.0); }); L238592: t238593; }); truthy(t238595) ? t238595 : TX(26); }), SITE(155553))) * 0.055)))}); set(self, NM(1904), t238596, SITE(155554)); t238596; });
(void)({ Value t238598; t238598 = ({ const Value t238599 = self; const Value t238600 = get(t238599, NM(3711), SITE(155555)); if (t238600.none()) goto L238597; ({ const Value t238601[] = {id_92294}; call(t238600, t238599, t238601, uint32_t(1)); }); }); L238597: t238598; });
return undefined;
}
// function 150131
Value w17331(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238886 = element(q2_92346, 0.0); (num(t238886) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// frame 150158
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238903 = listOf(c[0]); Value m3_92353 = element(t238903, 0.0); Value y_92354 = element(t238903, 1.0); Value z_92355 = element(t238903, 2.0); 
Value V3_92356 = get(self, NM(2067), SITE(155881)); Value X_92357 = ({ const Value t238904 = V3_92356; ({ const Value t238905[] = {m3_92353}; invoke(t238904, NM(76), SITE(155882), t238905, uint32_t(1)); }); }); double Y_92358 = ({ Value t238906 = get(V3_92356, NM(33), SITE(155883)); (num(t238906) - (num(y_92354) * num(get(V3_92356, NM(107), SITE(155884))))); });
(void)(z_92355 = Value(({ Value t238908 = z_92355; Jmin(num(t238908), (({ Value t238907 = get(V3_92356, NM(32), SITE(155885)); (num(t238907) / num(get(V3_92356, NM(107), SITE(155886)))); }) / 3.4)); })));
return made(SHAPE(2417), {z_92355, ({ const Value t238909[] = {X_92357, Value(({ double t238910 = (num(get(V3_92356, NM(32), SITE(155887))) / 2.0); (t238910 / num(z_92355)); })), Value(({ Value t238912 = get(V3_92356, NM(32), SITE(155888)); (num(t238912) - ({ double t238911 = (num(get(V3_92356, NM(32), SITE(155889))) / 2.0); (t238911 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238909, uint32_t(3)); }), ({ const Value t238913[] = {Value(Y_92358), Value(({ double t238914 = (num(get(V3_92356, NM(155), SITE(155890))) / 2.0); (t238914 / num(z_92355)); })), Value(({ Value t238916 = get(V3_92356, NM(155), SITE(155891)); (num(t238916) - ({ double t238915 = (num(get(V3_92356, NM(155), SITE(155892))) / 2.0); (t238915 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238913, uint32_t(3)); })});
}
// sound 150583
Value w17419(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92615 = restArgs(c, 0); 
return ({ const Value t239773 = snd_92612; ({ Arr* t239774 = array(1); spread(t239774, q2_92615); const Value t239774r = invoke(t239773, NM(857), SITE(156739), t239774->a, uint32_t(t239774->n)); keep(t239774); t239774r; }); });
}
// play 151246
Value w17536(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92898 = c[0]; 
return f5309(c2_92898, d_92895);
}
// arm3 151523
Value w17587(const Call& c) { (void)c;   const Value p_93022 = c.fn->held_()[0]; Box* arm3_93027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_93026 = c.fn->held_()[2];  Value a2_93028 = c[0]; Value b_93029 = c[1]; Value l_93030 = c[2]; Value d_93031 = c[3]; Value w_93032 = c[4]; 
if (less(l_93030, Value(0.16), 0)) {
return undefined;
}
Value e_93033 = listed({add(a2_93028, Value((std::cos(num(d_93031)) * num(l_93030)))), add(b_93029, Value((std::sin(num(d_93031)) * num(l_93030))))});
(void)({ const Value t240768 = p_93022; ({ const Value t240769[] = {listed({listed({a2_93028, b_93029}), e_93033}), TX(15206), w_93032}; invoke(t240768, NM(156), SITE(157578), t240769, uint32_t(3)); }); });
double n3_93034 = (less(l_93030, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_93035 = 0.0;
for (; (i_93035 < n3_93034); (i_93035 = (i_93035 + 1.0))) {
(void)({ Arr* t240771 = array(4); spread(t240771, e_93033); t240771->push(Value((num(l_93030) * (0.62 + (0.16 * num(call(R3_93026, undefined, nullptr, uint32_t(0)))))))); t240771->push(({ Value t240773 = ({ Value t240772 = add(d_93031, Value(((i_93035 - ((n3_93034 - 1.0) / 2.0)) * 0.62))); add(t240772, Value(((num(call(R3_93026, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t240773, Value((((M_PI / 2.0) - num(d_93031)) * 0.08))); })); t240771->push(Value((num(w_93032) * 0.62))); const Value t240771r = call(arm3_93027->v, undefined, t240771->a, uint32_t(t240771->n)); keep(t240771); t240771r; });
} }
return undefined;
}
// put 152290
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93465 = c[0]; 
(void)({ const Value t241902 = made(SHAPE(2471), {get(d_93465, NM(1886), SITE(158205)), get(d_93465, NM(1654), SITE(158206)), get(d_93465, NM(1851), SITE(158207)), get(d_93465, NM(3178), SITE(158208))}); set(self, NM(755), t241902, SITE(158209)); t241902; });
(void)({ const Value t241903 = get(d_93465, NM(2013), SITE(158210)); set(self, NM(2013), t241903, SITE(158211)); t241903; });
for (Walk t241904(get(d_93465, NM(2013), SITE(158212))); t241904.next();) { Value s2_93466 = t241904.now();
(void)({ Value t241907 = ({ Value t241905 = get(self, NM(3730), SITE(158215)); element(t241905, get(s2_93466, NM(1), SITE(158216))); }); ({ const Value t241906 = glue({TX(13347), get(s2_93466, NM(18), SITE(158213)), TX(15392), get(s2_93466, NM(1717), SITE(158214)), TX(15393)}); set(t241907, NM(2214), t241906, SITE(158217)); t241906; }); });
}
(void)({ const Value t241909 = ({ const Value t241908 = null; set(self, NM(1276), t241908, SITE(158218)); t241908; }); set(self, NM(171), t241909, SITE(158219)); t241909; });
(void)({ const double t241910 = 0.0; set(self, NM(93), Value(t241910), SITE(158220)); t241910; });
(void)({ const Value t241911 = Value(object()); set(self, NM(3342), t241911, SITE(158221)); t241911; });
(void)({ const bool t241912 = false; set(self, NM(304), Value(t241912), SITE(158222)); t241912; });
(void)({ const Value t241913 = null; set(self, NM(3739), t241913, SITE(158223)); t241913; });
(void)({ const Value t241914 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241914, SITE(158224)); t241914; });
(void)({ const Value t241915 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241915, SITE(158225)); t241915; });
(void)({ const Value t241916 = Value(object()); set(self, NM(3740), t241916, SITE(158226)); t241916; });
(void)({ const Value t241917 = null; set(self, NM(898), t241917, SITE(158227)); t241917; });
(void)({ const bool t241918 = true; set(self, NM(1313), Value(t241918), SITE(158228)); t241918; });
(void)({ const Value t241919 = self; invoke(t241919, NM(1844), SITE(158229), nullptr, uint32_t(0)); });
return undefined;
}
// make6 153301
Value f17810(Value w_94010, double d_94009, double h4_94011) { 
Value c2_94013 = ({ const Value t243342 = global(NM(30), SITE(159477)); ({ const Value t243343[] = {TX(303)}; invoke(t243342, NM(591), SITE(159478), t243343, uint32_t(1)); }); });
(void)({ const double t243344 = Jround((num(w_94010) * d_94009)); set(c2_94013, NM(51), Value(t243344), SITE(159479)); t243344; });
(void)({ const double t243345 = Jround((h4_94011 * d_94009)); set(c2_94013, NM(338), Value(t243345), SITE(159480)); t243345; });
return c2_94013;
}
// slips 153488
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94091 = c[0]; 
Value l_94092 = (truthy(lengthOf(get(get(self, NM(601), SITE(159696)), NM(1900), SITE(159697)), SITE(159698))) ? get(get(self, NM(601), SITE(159690)), NM(1900), SITE(159691)) : (truthy(get(get(self, NM(755), SITE(159694)), NM(3547), SITE(159695))) ? listed({listed({Value((-9.0)), TX(15555), Value((-num(get(get(self, NM(755), SITE(159692)), NM(3547), SITE(159693)))))})}) : Value(array()))); Value n3_94093 = lengthOf(l_94092, SITE(159699)); double gap3_94094 = Jmin(0.185, ((G.WIDE11_4845 - 0.03) / Jmax(1.0, num(n3_94093)))); Value size2_94095 = ({ const Value t243619[] = {Value(({ double t243621 = (14.0 * Jmin(2.0, num(({ const Value t243620 = get(self, NM(2306), SITE(159700)); truthy(t243620) ? t243620 : Value(1.0); })))); (t243621 / num(get(self, NM(107), SITE(159701)))); })), Value(0.03), Value(0.042)}; call(G.clamp47_4840, undefined, t243619, uint32_t(3)); });
(void)({ const Value t243622 = l_94092; ({ const Value t243623[] = {Value(function(w17832, "", 2, {n3_94093, Value(gap3_94094), p_94091, size2_94095, self}, 2))}; invoke(t243622, NM(12), SITE(159702), t243623, uint32_t(1)); }); });
return undefined;
}
// him2 154462
Value f17973(bool back4_94673, Value p_94667, Value t_94668, double r_94672, double l_94671) { Globals& G = *now_; 
if (back4_94673) {
(void)({ const Value t244981 = p_94667; ({ const Value t244982[] = {Value(0.0), Value(0.12), Value(function(w17974, "", 1, {t_94668, Value(r_94672), Value(l_94671)}, 2))}; invoke(t244981, NM(404), SITE(160408), t244982, uint32_t(3)); }); });
} else {
(void)({ const Value t244983[] = {p_94667, t_94668, TX(4289), listed({listed({Value(0.0), Value(l_94671)}), listed({Value(2.6), Value(r_94672)}), listed({Value(2.7), Value(r_94672)})}), Value(object())}; call(G.walk3_4897, undefined, t244983, uint32_t(5)); });
}
return undefined;
}
// constructor 155258
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_95011 = c[0]; 
(void)({ const Value t245990[] = {app_95011, TX(15870), Value(array())}; superCall(self, c.fn, t245990, uint32_t(3), fresh); });
(void)({ const Value t245991 = get(self, NM(204), SITE(160784)); ({ const Value t245992[] = {TX(15389), TX(15590)}; invoke(t245991, NM(2217), SITE(160785), t245992, uint32_t(2)); }); });
(void)({ const Value t245993 = self; invoke(t245993, NM(2147), SITE(160786), nullptr, uint32_t(0)); });
return self;
}
// lands 155461
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_95098 = get(G.Runs_4357, NM(907), SITE(161063));
if (truthy(r_95098)) {
(void)({ const Value t246262[] = {get(r_95098, NM(868), SITE(161064)), get(r_95098, NM(62), SITE(161065))}; call(G.useLands_4275, undefined, t246262, uint32_t(2)); });
}
return undefined;
}
// function 155595
Value w18169(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t246517 = self; ({ const Value t246518[] = {Value(true)}; invoke(t246517, NM(271), SITE(161341), t246518, uint32_t(1)); }); });
}
// began 155679
Value w18178(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(81), SITE(161387)), NM(1899), SITE(161388)))) {
(void)({ const bool t246561 = true; set(get(get(self, NM(81), SITE(161389)), NM(1899), SITE(161390)), NM(1108), Value(t246561), SITE(161391)); t246561; });
}
(void)({ const Value t246562 = self; invoke(t246562, NM(54), SITE(161392), nullptr, uint32_t(0)); });
return undefined;
}
// function 156073
Value w18313(const Call& c) { (void)c;      
return Value(1.0);
}
// easy 156915
Value w18396(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(G.S36_4966, NM(2213), SITE(162881))) || equal(get(get(G.S36_4966, NM(2184), SITE(162882)), NM(483), SITE(162883)), Value(0.0))));
}
// road 157254
Value w18474(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16331), (truthy(get(G.tour_5129, NM(2236), SITE(163245))) ? glue({TX(16332), (truthy(get(G.tour_5129, NM(2263), SITE(163243))) ? TX(35) : TX(32)), TX(16333), (truthy(get(G.tour_5129, NM(2263), SITE(163244))) ? TX(35) : TX(32)), TX(16334)}) : TX(16335)), TX(15914), (truthy(call(G.burnHow_4979, undefined, nullptr, uint32_t(0))) ? glue({TX(15913), call(G.burnHow_4979, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26)), (truthy(get(G.S36_4966, NM(2158), SITE(163250))) ? TX(26) : ({ const Value t248382[] = {TX(16336), TX(16337), G.LANDS4_4090, get(get(G.tour_5129, NM(150), SITE(163246)), NM(62), SITE(163247)), ({ Value t248383 = G.LINES5_4091; element(t248383, get(get(G.tour_5129, NM(150), SITE(163248)), NM(62), SITE(163249))); })}; call(G.ask_5098, undefined, t248382, uint32_t(5)); })), (truthy(get(G.S36_4966, NM(2158), SITE(163254))) ? TX(26) : glue({TX(16338), ({ const Value t248384[] = {TX(16339), ({ const Value t248386 = ({ Value t248385 = G.GO3_4092; element(t248385, get(get(G.tour_5129, NM(150), SITE(163251)), NM(62), SITE(163252))); }); ({ const Value t248387[] = {Value(function(w18475, "", 1, {}, 2))}; invoke(t248386, NM(41), SITE(163253), t248387, uint32_t(1)); }); }), null}; call(G.pick6_5097, undefined, t248384, uint32_t(3)); })})), ({ const Value t248388[] = {TX(16340), TX(16341), listed({TX(16277), TX(16278)}), get(get(G.tour_5129, NM(150), SITE(163255)), NM(555), SITE(163256))}; call(G.ask_5098, undefined, t248388, uint32_t(4)); }), ({ const Value t248389[] = {TX(16342), TX(16343), listed({TX(16277), TX(16344), TX(16345)}), get(get(G.tour_5129, NM(150), SITE(163257)), NM(371), SITE(163258)), TX(16346)}; call(G.ask_5098, undefined, t248389, uint32_t(5)); }), (truthy(get(G.S36_4966, NM(2158), SITE(163259))) ? TX(26) : TX(16347))});
}
// function 157368
Value w18536(const Call& c) { Globals& G = *now_; (void)c;     Value i_95666 = c[0]; 
(void)({ Value t248706 = ({ const Value t248703 = G.shEl_5091; ({ const Value t248704[] = {glue({TX(13448), get(get(i_95666, NM(2224), SITE(163554)), NM(81), SITE(163555)), TX(13449)})}; invoke(t248703, NM(2232), SITE(163556), t248704, uint32_t(1)); }); }); ({ const Value t248705 = (equal(get(get(i_95666, NM(2224), SITE(163552)), NM(81), SITE(163553)), TX(17)) ? ({ const Value t248694 = G.U_107; ({ const Value t248695[] = {TX(4683), Value(num(get(i_95666, NM(470), SITE(163542)))), Value(1.0)}; invoke(t248694, NM(81), SITE(163543), t248695, uint32_t(3)); }); }) : (equal(get(get(i_95666, NM(2224), SITE(163550)), NM(81), SITE(163551)), TX(16350)) ? glue({Value(std::floor(num(get(i_95666, NM(470), SITE(163544))))), TX(102), ({ const Value t248696 = Value(toStr(Value(std::floor(((Jmod(num(get(i_95666, NM(470), SITE(163545))), 1.0) * 60.0) + 0.01))))); ({ const Value t248697[] = {Value(2.0), TX(33)}; invoke(t248696, NM(955), SITE(163546), t248697, uint32_t(2)); }); })}) : (equal(get(get(i_95666, NM(2224), SITE(163548)), NM(81), SITE(163549)), TX(16361)) ? ({ const Value t248698 = G.U_107; ({ const Value t248699[] = {TX(4697), Value((108.0 * Jpow(num(({ const Value t248700[] = {i_95666}; call(G.worth2_5126, undefined, t248700, uint32_t(1)); })), 1.4)))}; invoke(t248698, NM(81), SITE(163547), t248699, uint32_t(2)); }); }) : (truthy(({ const Value t248702[] = {i_95666}; call(G.worth2_5126, undefined, t248702, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t248701[] = {i_95666}; call(G.worth2_5126, undefined, t248701, uint32_t(1)); })) * 100.0))), TX(4424)) : TX(2984))))); set(t248706, NM(2172), t248705, SITE(163557)); t248705; }); });
return undefined;
}
// function 157616
Value w18553(const Call& c) { (void)c;      
return f5406(TX(2795), undefined);
}
// lower 158150
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value t_95774 = c[0]; Value am_95775 = c[1]; 
return (truthy(am_95775) ? (less(get(t_95774, NM(57), SITE(164013)), Value(0.0), 1) ? TX(16638) : TX(16639)) : (equal(get(t_95774, NM(57), SITE(164017)), Value(1.0)) ? TX(16638) : ((less(get(t_95774, NM(57), SITE(164014)), Value(1.0), 0) && !truthy(({ const Value t249262 = G.BIKE_5014; ({ const Value t249263[] = {get(G.S36_4966, NM(78), SITE(164015))}; invoke(t249262, NM(241), SITE(164016), t249263, uint32_t(1)); }); }))) ? TX(16639) : TX(16534))));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f25, "townfolk.js:28 one"},
{(const void*)f78, "leafwork.js:18 keep4"},
{(const void*)f200, "alpsview.js:26 church"},
{(const void*)f256, "road.js:65 run9"},
{(const void*)w319, "road.js:27 function"},
{(const void*)w331, "road.js:38 function"},
{(const void*)w392, "road.js:211 wires"},
{(const void*)w573, "figure.js:200 gongs"},
{(const void*)f765, "roadstop.js:189 tint4"}, {(const void*)w765, "roadstop.js:189 tint4"},
{(const void*)w824, "stationlocal.js:52 function"},
{(const void*)w924, "stationlocal.js:113 stop"},
{(const void*)g934, "stationlocal.js:121 function"}, {(const void*)w934, "stationlocal.js:121 function"},
{(const void*)w1039, "stationwild.js:19 function"},
{(const void*)w1069, "stationwild.js:31 function"},
{(const void*)w1097, "stationwild.js:44 function"},
{(const void*)g1214, "stationrest.js:63 function"}, {(const void*)w1214, "stationrest.js:63 function"},
{(const void*)w1235, "stationrest.js:71 function"},
{(const void*)w1339, "stationmoon.js:20 function"},
{(const void*)g1341, "stationmoon.js:21 function"}, {(const void*)w1341, "stationmoon.js:21 function"},
{(const void*)f1429, "africabeasts.js:99 tail3"},
{(const void*)f1473, "bodylight.js:60 tube"},
{(const void*)w1503, "carart.js:1195 function"},
{(const void*)f1607, "carart.js:1423 wheel5"}, {(const void*)w1607, "carart.js:1423 wheel5"},
{(const void*)w1684, "roadpaint.js:36 function"},
{(const void*)w1685, "roadpaint.js:36 function"},
{(const void*)f1834, "light.js:60 die2"},
{(const void*)f1837, "light.js:103 col"},
{(const void*)f1972, "roadview.js:440 sag"},
{(const void*)f2106, "roadview.js:160 now3"}, {(const void*)w2106, "roadview.js:160 now3"},
{(const void*)f2138, "roadview.js:247 nearAt"},
{(const void*)f2194, "roadview.js:675 x"},
{(const void*)f2232, "alpsland.js:42 long3"},
{(const void*)w2272, "nevadaview.js:110 function"},
{(const void*)f2525, "stalls.js:45 hung"},
{(const void*)f2706, "africaplaces.js:72 r"}, {(const void*)w2706, "africaplaces.js:72 r"},
{(const void*)f2798, "floridaplaces.js:50 ring5"},
{(const void*)w2929, "mooncity.js:82 function"},
{(const void*)f3008, "mooncity.js:164 gems"},
{(const void*)f3031, "mooncity.js:188 farWall"},
{(const void*)f3062, "mooncity.js:231 edge4"},
{(const void*)w3119, "moonlockview.js:57 tint"},
{(const void*)f3126, "moonlockview.js:86 section"},
{(const void*)f3184, "dreamview.js:41 el2"},
{(const void*)f3209, "dreamview.js:167 fronts13"}, {(const void*)w3209, "dreamview.js:167 fronts13"},
{(const void*)w3267, "japantokyo.js:15 function"},
{(const void*)f3273, "japantokyo.js:46 seen2"},
{(const void*)f3315, "japantokyo.js:137 r"},
{(const void*)w3348, "japantokyo.js:175 function"},
{(const void*)f3381, "japantokyo.js:226 landmark2"},
{(const void*)w3503, "mould.js:20 fillText"},
{(const void*)w3505, "mould.js:23 function"},
{(const void*)w3550, "stop.js:20 function"},
{(const void*)w3619, "form3.js:136 round13"},
{(const void*)f3636, "form3.js:106 z"}, {(const void*)w3636, "form3.js:106 z"},
{(const void*)f3800, "meet.js:66 on13"},
{(const void*)w3823, "skin.js:15 function"},
{(const void*)f3882, "solid.js:21 plain8"},
{(const void*)w3950, "solid.js:70 f3"},
{(const void*)w4065, "traffic.js:350 function"},
{(const void*)w4151, "shopwrecks.js:36 function"},
{(const void*)f4166, "scene.js:213 person4"}, {(const void*)w4166, "scene.js:213 person4"},
{(const void*)w4184, "crash.js:137 function"},
{(const void*)w4306, "builder.js:15 function"},
{(const void*)f4322, "builder.js:41 mine4"}, {(const void*)w4322, "builder.js:41 mine4"},
{(const void*)w4339, "builder.js:54 function"},
{(const void*)f4390, "career.js:246 R3"},
{(const void*)w4464, "career.js:603 act2"},
{(const void*)w4473, "career.js:627 function"},
{(const void*)f4600, "shopcal.js:10 P14"},
{(const void*)w4793, "shopollie.js:132 function"},
{(const void*)w4796, "shopollie.js:132 function"},
{(const void*)w4946, "shopshed.js:123 function"},
{(const void*)f5035, "shopshed.js:236 loses"}, {(const void*)w5035, "shopshed.js:236 loses"},
{(const void*)w5049, "shopshed.js:254 function"},
{(const void*)w5119, "shoppaint.js:32 function"},
{(const void*)w5181, "shopacts.js:76 function"},
{(const void*)w5207, "shopacts.js:113 fx"},
{(const void*)w5219, "shopacts.js:147 view"},
{(const void*)w5275, "shopdeal.js:77 function"},
{(const void*)w5329, "shopbig.js:43 function"},
{(const void*)f5365, "main.js:52 applyCar"}, {(const void*)w5365, "main.js:52 applyCar"},
{(const void*)f5377, "main.js:91 endTrial"},
{(const void*)f5394, "main.js:189 at11"},
{(const void*)f5403, "main.js:269 setLevel"}, {(const void*)w5403, "main.js:269 setLevel"},
{(const void*)f5431, "main.js:542 frame4"}, {(const void*)w5431, "main.js:542 frame4"},
{(const void*)w5499, "ready.js:6 span"},
{(const void*)w5562, "motion.js:111 whirlUp"},
{(const void*)w5597, "draw.js:52 chip"},
{(const void*)w5619, "draw.js:111 function"},
{(const void*)w5781, "dials2.js:226 back"},
{(const void*)w5812, "dials2.js:312 back"},
{(const void*)w5822, "dials2.js:332 function"},
{(const void*)w5871, "swaps.js:8 bodyOf"},
{(const void*)w5873, "swaps.js:9 alias"},
{(const void*)w5999, "dials.js:291 live"},
{(const void*)w6143, "shadows.js:10 function"},
{(const void*)w6204, "water.js:57 function"},
{(const void*)w6211, "water.js:66 shores"},
{(const void*)f6375, "alpsview.js:37 at11"},
{(const void*)w6394, "alpsview.js:61 function"},
{(const void*)w6401, "alpsview.js:71 skislope"},
{(const void*)w6404, "alpsview.js:72 function"},
{(const void*)w6655, "germanyregions.js:34 function"},
{(const void*)w6799, "roadcars.js:86 bags"},
{(const void*)w6821, "roadhorn.js:56 ask"},
{(const void*)w6862, "roadfast.js:53 badge"},
{(const void*)w6901, "roadclose.js:43 same"},
{(const void*)w6922, "roadclose.js:88 halts"},
{(const void*)w7091, "figure.js:55 twist"},
{(const void*)w7149, "figure.js:113 swat"},
{(const void*)w7176, "fauna.js:10 function"},
{(const void*)w7233, "roadside.js:14 postOff"},
{(const void*)w7237, "roadside.js:28 constructor"},
{(const void*)w7243, "roadside.js:46 cell"},
{(const void*)f7245, "roadside.js:48 x"},
{(const void*)w7316, "stationroom.js:24 step"},
{(const void*)w7392, "roadstop.js:159 function"},
{(const void*)g7423, "stationlocal.js:9 function"}, {(const void*)w7423, "stationlocal.js:9 function"},
{(const void*)g7558, "stationplays.js:117 function"}, {(const void*)w7558, "stationplays.js:117 function"},
{(const void*)g7569, "stationplays.js:124 function"}, {(const void*)w7569, "stationplays.js:124 function"},
{(const void*)w7577, "stationway.js:36 deep"},
{(const void*)w7652, "stationlife.js:124 function"},
{(const void*)w7660, "stationlife.js:139 trip"},
{(const void*)w7811, "stationlife.js:260 horn"},
{(const void*)w7878, "carlines.js:69 at"},
{(const void*)f7955, "carart.js:1293 f3"},
{(const void*)w7983, "roadcut.js:9 soilOf2"},
{(const void*)w8006, "roadage.js:47 sanded"},
{(const void*)w8035, "roadage.js:78 function"},
{(const void*)w8063, "roadage.js:113 function"},
{(const void*)w8307, "wild.js:134 shelter"},
{(const void*)f8318, "wild.js:145 wide3"},
{(const void*)w8501, "roadview.js:141 edgeOf"},
{(const void*)w8542, "alpssights.js:59 function"},
{(const void*)w8576, "alpsvillage.js:6 r"},
{(const void*)w8577, "alpsvillage.js:7 snowy"},
{(const void*)w8628, "alpsland.js:5 vineyards"},
{(const void*)w8635, "alpsland.js:15 glacier"},
{(const void*)w8837, "nevadaview.js:149 people2"},
{(const void*)w8969, "nevadaland.js:26 group5"},
{(const void*)w9054, "nevadacanyon.js:29 share2"},
{(const void*)w9120, "nevadasights.js:57 tradepost"},
{(const void*)w9152, "nevadasights.js:96 function"},
{(const void*)w9199, "nevadasights.js:153 pivot"},
{(const void*)w9283, "nevadalittles.js:92 dogwalk"},
{(const void*)w9288, "nevadalittles.js:97 lemonade"},
{(const void*)w9437, "nevada.js:4 warm9"},
{(const void*)w9540, "africalittles.js:27 van"},
{(const void*)w9548, "africalittles.js:34 each"},
{(const void*)w9586, "africalittles.js:59 walkers"},
{(const void*)w9724, "africaview.js:156 function"},
{(const void*)f9748, "stalls.js:22 up6"},
{(const void*)f9771, "africamarket.js:12 hand5"},
{(const void*)w9811, "africamarket.js:43 lanterns"},
{(const void*)w9830, "africamarket.js:84 function"},
{(const void*)w9847, "asiaview.js:20 neonText2"},
{(const void*)w9867, "asiaview.js:49 fern"},
{(const void*)w9897, "asiaview.js:201 lampRow"},
{(const void*)w10002, "asiaplaces.js:7 P0"},
{(const void*)w10039, "asiaplaces.js:170 hallgate"},
{(const void*)f10045, "asiaplaces.js:174 H5"}, {(const void*)w10045, "asiaplaces.js:174 H5"},
{(const void*)w10099, "asiaplaces.js:237 function"},
{(const void*)w10263, "africa.js:32 function"},
{(const void*)w10333, "asiabazaar.js:28 function"},
{(const void*)w10401, "asia.js:41 species"},
{(const void*)w10486, "floridaview.js:158 function"},
{(const void*)w10516, "floridaview.js:192 citrustower"},
{(const void*)w10589, "floridaview.js:274 gatorfloat"},
{(const void*)w10606, "floridaview.js:293 buoyqueue"},
{(const void*)w10692, "floridaplaces.js:185 oysterdock"},
{(const void*)w10815, "floridacity.js:25 small6"},
{(const void*)w10864, "florida.js:59 function"},
{(const void*)w10942, "moonplace.js:48 massifAt"},
{(const void*)w10997, "moontown.js:9 function"},
{(const void*)w11007, "moontown.js:19 nameAt"},
{(const void*)w11012, "moontown.js:36 campus"},
{(const void*)w11046, "moontown.js:68 parasol"},
{(const void*)w11078, "moontown.js:110 shed"},
{(const void*)w11086, "moontown.js:133 function"},
{(const void*)w11087, "moontown.js:133 function"},
{(const void*)f11154, "mooncity.js:240 s2"}, {(const void*)w11154, "mooncity.js:240 s2"},
{(const void*)w11166, "mooncity.js:244 set"},
{(const void*)w11211, "moonlockview.js:118 css"},
{(const void*)w11240, "moonsights.js:37 mystery"},
{(const void*)w11259, "moonstation.js:34 rock"},
{(const void*)w11260, "moonstation.js:37 function"},
{(const void*)w11311, "dreamview.js:105 function"},
{(const void*)w11385, "japankit.js:15 himawari"},
{(const void*)w11454, "japankit.js:116 function"},
{(const void*)w11523, "japantowns.js:43 storehouse"},
{(const void*)w11736, "japanlittles.js:128 sospost"},
{(const void*)w11875, "stamps.js:39 sheetOf"},
{(const void*)w11876, "stamps.js:41 tree"},
{(const void*)w11886, "stamps.js:70 function"},
{(const void*)w11906, "rails.js:22 ground"},
{(const void*)f12148, "moon.js:140 at11"}, {(const void*)w12148, "moon.js:140 at11"},
{(const void*)w12174, "moon.js:146 function"},
{(const void*)w12275, "form3.js:9 function"},
{(const void*)w12377, "scene.js:25 function"},
{(const void*)w12497, "scene.js:152 free4"},
{(const void*)w12499, "scene.js:152 function"},
{(const void*)f12604, "sky.js:67 cut3"},
{(const void*)w12711, "traffic.js:136 back"},
{(const void*)w12788, "traffic.js:278 face"},
{(const void*)w12813, "traffic.js:308 back"},
{(const void*)w12832, "traffic.js:351 deck2"},
{(const void*)w13042, "eight.js:4 pts2"},
{(const void*)w13046, "eight.js:13 m"},
{(const void*)w13050, "eight.js:15 hull4"},
{(const void*)w13164, "young.js:92 front"},
{(const void*)w13179, "young.js:299 front"},
{(const void*)w13190, "young.js:421 bonnet"},
{(const void*)w13204, "young.js:529 dash"},
{(const void*)w13264, "street.js:207 draw"},
{(const void*)w13422, "cars3.js:299 front"},
{(const void*)w13432, "cars3.js:396 draw"},
{(const void*)w13504, "groupc.js:187 bonnet"},
{(const void*)w13668, "moonview.js:8 draw"},
{(const void*)w13771, "fall.js:8 function"},
{(const void*)w13891, "clocks.js:71 on"},
{(const void*)w13905, "clocks.js:154 on"},
{(const void*)w13936, "clocks.js:231 angle"},
{(const void*)w13962, "clocks.js:305 function"},
{(const void*)w13979, "room.js:25 p"},
{(const void*)w14042, "street.js:36 door"},
{(const void*)w14091, "cars3.js:32 door"},
{(const void*)w14186, "shopthings.js:1 basket"},
{(const void*)w14239, "shopthings.js:5 clamp15"},
{(const void*)w14264, "shopthings.js:37 car"},
{(const void*)w14274, "shopthings.js:54 function"},
{(const void*)w14307, "shopthings.js:113 radio"},
{(const void*)w14360, "shopwrecks.js:66 aero"},
{(const void*)w14378, "shopwrecks.js:90 function"},
{(const void*)w14388, "shopwrecks.js:99 function"},
{(const void*)w14438, "scene.js:144 gap"},
{(const void*)w14579, "scene.js:651 rings"},
{(const void*)w14585, "crash.js:9 ease10"},
{(const void*)w14784, "garage.js:91 frame"},
{(const void*)w14811, "crowd.js:100 greet"},
{(const void*)w14850, "crowd.js:231 function"},
{(const void*)w15019, "surroundlife.js:131 function"},
{(const void*)w15103, "surroundlife.js:208 function"},
{(const void*)w15160, "surround.js:68 function"},
{(const void*)w15193, "surround.js:103 function"},
{(const void*)w15265, "surround.js:166 function"},
{(const void*)w15336, "surround.js:271 cools"},
{(const void*)w15460, "station.js:227 function"},
{(const void*)w15461, "station.js:227 function"},
{(const void*)w15480, "radio.js:38 function"},
{(const void*)w15495, "announcer.js:29 on13"},
{(const void*)w15633, "venue.js:36 back"},
{(const void*)w15701, "tour.js:50 waits"},
{(const void*)w15784, "pad.js:23 name"},
{(const void*)w15904, "career.js:254 nameOf"},
{(const void*)w15934, "career.js:300 function"},
{(const void*)w15996, "career.js:455 title"},
{(const void*)w16207, "career.js:877 function"},
{(const void*)w16273, "career.js:929 function"},
{(const void*)f16286, "career.js:938 one7"},
{(const void*)w16381, "shoprudy.js:1 LIVE"},
{(const void*)w16430, "shoprudy.js:73 function"},
{(const void*)w16562, "shopollie.js:13 rest3"},
{(const void*)w16590, "shopollie.js:84 function"},
{(const void*)w16606, "shopollie.js:102 function"},
{(const void*)w16615, "shopollie.js:106 function"},
{(const void*)w16631, "shopollie.js:112 function"},
{(const void*)w16932, "shopshed.js:5 S19"},
{(const void*)w16976, "shopshed.js:69 function"},
{(const void*)w16998, "shopshed.js:101 screen4"},
{(const void*)w17018, "shopshed.js:112 shed"},
{(const void*)w17122, "shoplife.js:23 function"},
{(const void*)w17176, "shoplife.js:39 function"},
{(const void*)w17177, "shoplife.js:39 at"},
{(const void*)w17313, "shop.js:25 speak"},
{(const void*)w17331, "shop.js:47 function"},
{(const void*)w17339, "shop.js:55 frame"},
{(const void*)w17419, "shopview.js:18 sound"},
{(const void*)w17536, "shopbig.js:62 play"},
{(const void*)w17587, "firstplaces.js:18 arm3"},
{(const void*)w17687, "firstevening.js:43 put"},
{(const void*)f17810, "tin.js:53 make6"},
{(const void*)w17831, "tin.js:94 slips"},
{(const void*)f17973, "weekcard.js:104 him2"},
{(const void*)w18106, "weekcard.js:192 constructor"},
{(const void*)w18150, "careerview.js:76 lands"},
{(const void*)w18169, "careerview.js:106 function"},
{(const void*)w18178, "careerview.js:122 began"},
{(const void*)w18313, "main.js:37 function"},
{(const void*)w18396, "main.js:232 easy"},
{(const void*)w18474, "main.js:301 road"},
{(const void*)w18536, "main.js:349 function"},
{(const void*)w18553, "main.js:374 function"},
{(const void*)w18668, "main.js:466 lower"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
