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
// long 8255
Value w106(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6950 = c[0]; Value b_6951 = c[1]; Value w_6952 = c[2]; Value h4_6953 = c[3]; Value rise_6954 = c[4]; Value wall4_6955 = c[5]; Value roof4_6956 = c[6]; Value t980 = c[7]; if (t980.undef()) t980 = Value(0.0); Value hip_6957 = t980; Value t981 = c[8]; if (t981.undef()) t981 = Value(0.5); Value ov3_6958 = t981; 
(void)({ const Value t982 = P14_6882->v; ({ const Value t983[] = {a2_6950, b_6951, w_6952, h4_6953, wall4_6955}; invoke(t982, NM(204), SITE(653), t983, uint32_t(5)); }); });
(void)({ const Value t984 = P14_6882->v; ({ const Value t985[] = {listed({listed({Value((num(a2_6950) - num(ov3_6958))), Value((num(add(b_6951, h4_6953)) - 0.2))}), listed({add(Value((num(a2_6950) - (num(ov3_6958) * 0.4))), hip_6957), add(add(b_6951, h4_6953), rise_6954)}), listed({Value((num(({ Value t986 = add(a2_6950, w_6952); add(t986, Value((num(ov3_6958) * 0.4))); })) - num(hip_6957))), add(add(b_6951, h4_6953), rise_6954)}), listed({add(add(a2_6950, w_6952), ov3_6958), Value((num(add(b_6951, h4_6953)) - 0.2))})}), ({ const Value t987 = P14_6882->v; ({ const Value t988[] = {roof4_6956}; invoke(t987, NM(209), SITE(654), t988, uint32_t(1)); }); })}; invoke(t984, NM(203), SITE(655), t985, uint32_t(2)); }); });
return undefined;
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
// made4 17080
Value f365(Value s2_8784, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8785 = f353(s2_8784, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value l_8786 = get(c2_8785, NM(438), SITE(3084)); double x_8787 = (num(s2_8784) - num(get(c2_8785, NM(324), SITE(3085))));
double i_8788 = (num(lengthOf(l_8786, SITE(3086))) - 1.0);
while (((i_8788 > 0.0) && less(get(element(l_8786, i_8788), NM(0), SITE(3087)), Value(x_8787), 1))) {
(i_8788 = (i_8788 - 1.0));
}
return ({ const Value t4698 = get(element(l_8786, i_8788), NM(20), SITE(3088)); truthy(t4698) ? t4698 : (equal(get(element(l_8786, i_8788), NM(18), SITE(3089)), TX(180)) ? TX(180) : TX(6)); });
}
Value w365(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f365(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// sky2 17100
Value f369(Value s2_8801, Value t_8802, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value q2_8803 = ({ double t4721 = ({ double t4720 = (num(({ const Value t4716[] = {seed2_8250->v, Value(71.0), Value((({ double t4717 = (num(s2_8801) / 52000.0); (t4717 + (num(t_8802) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4716, uint32_t(3)); })) * 0.72); (t4720 + (num(({ const Value t4718[] = {seed2_8250->v, Value(72.0), Value((({ double t4719 = (num(s2_8801) / 17000.0); (t4719 - (num(t_8802) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4718, uint32_t(3)); })) * 0.28)); }); add(Value(t4721), f368(s2_8801, Value(function(w370, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8258), 0), t_8802}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); });
return made(SHAPE(61), {({ const Value t4722[] = {q2_8803, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4722, uint32_t(3)); }), ({ const Value t4723[] = {q2_8803, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4723, uint32_t(3)); }), ({ const Value t4724[] = {q2_8803, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4724, uint32_t(3)); }), ({ double t4730 = ({ Value t4729 = ({ const Value t4725[] = {Value(({ Value t4728 = ({ const Value t4726[] = {seed2_8250->v, Value(73.0), Value(({ double t4727 = (num(s2_8801) / 38000.0); (t4727 + (num(t_8802) * 0.11)); }))}; call(G.noise_30, undefined, t4726, uint32_t(3)); }); (num(t4728) - (0.25 * num(q2_8803))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4725, uint32_t(3)); }); (num(t4729) * (1.0 - num(f368(s2_8801, Value(function(w371, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)))); }); add(Value(t4730), f368(s2_8801, Value(function(w372, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); })});
}
Value w369(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f369(c[0], c[1], seed2_8250, of2_8304, day0_8258, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// function 17746
Value w425(const Call& c) { (void)c;   const Value Ha_9133 = c.fn->held_()[0]; const double g3_9136 = num(c.fn->held_()[1]); const Value Xa_9132 = c.fn->held_()[2];  Value X_9137 = c[0]; 
return add(Ha_9133, Value((g3_9136 * (num(X_9137) - num(Xa_9132)))));
}
// function 21929
Value w474(const Call& c) { (void)c;   const Value q2_9667 = c.fn->held_()[0];  Value e_9668 = c[0]; 
return Value(equal(element(e_9668, 2.0), q2_9667));
}
// bone2 21941
Value f476(Value p_9671, Value T4_9672, Value col_9673, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; 
if (truthy(few_9616->v)) {
return ({ ({ const Value t6644 = got_9617; ({ const Value t6645[] = {listed({p_9671, T4_9672, col_9673, Value(true)})}; invoke(t6644, NM(5), SITE(4560), t6645, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t6646 = c2_9590; invoke(t6646, NM(132), SITE(4561), nullptr, uint32_t(0)); });
(void)({ const Value t6647 = p_9671; ({ const Value t6648[] = {Value(function(w477, "", 2, {c2_9590}, 2))}; invoke(t6647, NM(12), SITE(4562), t6648, uint32_t(1)); }); });
if (big3_9603) {
{
(void)({ const Value t6649 = line8_9600; set(c2_9590, NM(131), t6649, SITE(4563)); t6649; });
(void)({ const Value t6650 = add(T4_9672, Value((1.3 * w_9597))); set(c2_9590, NM(135), t6650, SITE(4564)); t6650; });
(void)({ const Value t6651 = c2_9590; invoke(t6651, NM(136), SITE(4565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6652 = col_9673; set(c2_9590, NM(131), t6652, SITE(4566)); t6652; });
(void)({ const Value t6654 = ({ const Value t6653[] = {T4_9672, Value((1.1 * w_9597))}; call(G.max2_671, undefined, t6653, uint32_t(2)); }); set(c2_9590, NM(135), t6654, SITE(4567)); t6654; });
(void)({ const Value t6655 = c2_9590; invoke(t6655, NM(136), SITE(4568), nullptr, uint32_t(0)); });
return undefined;
}
Value w476(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f476(c[0], c[1], c[2], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
// function 26483
Value w707(const Call& c) { (void)c;   const Value r_10891 = c.fn->held_()[0]; Box* e_10945 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_10946 = c[0]; 
return Value((num(v_10946) * (0.78 + (0.34 * num(({ const Value t11713[] = {Value(70.0), e_10945->v}; call(r_10891, undefined, t11713, uint32_t(2)); }))))));
}
// function 27585
Value w797(const Call& c) { (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11398 = c[0]; 
{ double q2_11399 = 0.0;
for (; (q2_11399 < 14.0); (q2_11399 = (q2_11399 + 1.0))) {
(void)({ const Value t12507 = B8_11398; ({ const Value t12508[] = {Value(((-16.0) + (q2_11399 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12509[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11345, undefined, t12509, uint32_t(1)); })}; invoke(t12507, NM(227), SITE(8048), t12508, uint32_t(5)); }); });
} }
(void)({ const Value t12510 = B8_11398; ({ const Value t12511[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12512[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11345, undefined, t12512, uint32_t(1)); })}; invoke(t12510, NM(227), SITE(8049), t12511, uint32_t(5)); }); });
(void)({ const Value t12513 = B8_11398; ({ const Value t12514[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12515[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11345, undefined, t12515, uint32_t(1)); })}; invoke(t12513, NM(227), SITE(8050), t12514, uint32_t(5)); }); });
return undefined;
}
// function 28236
Value w860(const Call& c) { (void)c;     Value a2_11638 = c[0]; 
return ({ const Value t13553 = a2_11638; ({ const Value t13554[] = {TX(940), Value(2.0)}; invoke(t13553, NM(890), SITE(8618), t13554, uint32_t(2)); }); });
}
// function 28380
static Sleeper g887(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11690 = c[0]; 
Value l_11691 = ({ const Value t13826[] = {S37_11690, listed({TX(740), TX(968), TX(16)}), Value(3.0)}; call(G.group_920, undefined, t13826, uint32_t(3)); });
(void)(co_await Each{({ const Value t13827 = S37_11690; ({ Arr* t13828 = array(1); spread(t13828, ({ const Value t13829 = l_11691; ({ const Value t13830[] = {Value(function(w888, "", 2, {S37_11690}, 2))}; invoke(t13829, NM(41), SITE(8807), t13830, uint32_t(1)); }); })); const Value t13828r = invoke(t13827, NM(232), SITE(8808), t13828->a, uint32_t(t13828->n)); keep(t13828); t13828r; }); })});
(void)({ const double t13831 = 1.0; set(element(l_11691, 0.0), NM(85), Value(t13831), SITE(8809)); t13831; });
(void)({ Value t13834 = element(l_11691, 1.0); ({ const double t13833 = ({ const double t13832 = (-1.0); set(element(l_11691, 2.0), NM(85), Value(t13832), SITE(8810)); t13832; }); set(t13834, NM(85), Value(t13833), SITE(8811)); t13833; }); });
{ double i_11694 = 0.0;
for (; (i_11694 < 4.0); (i_11694 = (i_11694 + 1.0))) {
{
(void)(co_await Each{({ const Value t13836 = S37_11690; ({ const Value t13837[] = {({ const Value t13838 = element(l_11691, 0.0); ({ const Value t13839[] = {TX(743), ({ const Value t13840 = S37_11690; ({ const Value t13841[] = {Value(3.0), Value(6.0)}; invoke(t13840, NM(86), SITE(8812), t13841, uint32_t(2)); }); })}; invoke(t13838, NM(890), SITE(8813), t13839, uint32_t(2)); }); }), ({ const Value t13842 = element(l_11691, 1.0); ({ const Value t13843[] = {({ const Value t13844 = S37_11690; ({ const Value t13845[] = {TX(452), TX(45), TX(922)}; invoke(t13844, NM(887), SITE(8814), t13845, uint32_t(3)); }); }), ({ const Value t13846 = S37_11690; ({ const Value t13847[] = {Value(3.0), Value(6.0)}; invoke(t13846, NM(86), SITE(8815), t13847, uint32_t(2)); }); })}; invoke(t13842, NM(890), SITE(8816), t13843, uint32_t(2)); }); }), ({ const Value t13848 = element(l_11691, 2.0); ({ const Value t13849[] = {({ const Value t13850 = S37_11690; ({ const Value t13851[] = {TX(969), TX(922), TX(655)}; invoke(t13850, NM(887), SITE(8817), t13851, uint32_t(3)); }); }), ({ const Value t13852 = S37_11690; ({ const Value t13853[] = {Value(3.0), Value(6.0)}; invoke(t13852, NM(86), SITE(8818), t13853, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t13854 = S37_11690; ({ const Value t13855[] = {Value(0.4)}; invoke(t13854, NM(571), SITE(8819), t13855, uint32_t(1)); }); })) ? TX(606) : ({ 0.0; undefined; }))})}; invoke(t13848, NM(890), SITE(8820), t13849, uint32_t(3)); }); })}; invoke(t13836, NM(232), SITE(8821), t13837, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t13856 = S37_11690; ({ Arr* t13857 = array(1); spread(t13857, ({ const Value t13858 = l_11691; ({ const Value t13859[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13858, NM(41), SITE(8822), t13859, uint32_t(1)); }); })); const Value t13857r = invoke(t13856, NM(232), SITE(8823), t13857->a, uint32_t(t13857->n)); keep(t13857); t13857r; }); })});
(void)({ const Value t13860 = S37_11690; ({ const Value t13861[] = {TX(713), Value((-18.0)), element(l_11691, 0.0)}; invoke(t13860, NM(870), SITE(8824), t13861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13862 = S37_11690; ({ Arr* t13863 = array(1); spread(t13863, ({ const Value t13864 = l_11691; ({ const Value t13865[] = {Value(function(w890, "", 1, {}, 2))}; invoke(t13864, NM(41), SITE(8825), t13865, uint32_t(1)); }); })); const Value t13863r = invoke(t13862, NM(232), SITE(8826), t13863->a, uint32_t(t13863->n)); keep(t13863); t13863r; }); })});
co_return undefined;
}
Value w887(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g887(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28476
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11723 = c[0]; 
Value a2_11724 = ({ const Value t14083 = S37_11723; ({ const Value t14084[] = {TX(665), TX(35)}; invoke(t14083, NM(888), SITE(8969), t14084, uint32_t(2)); }); });
(void)({ const Value t14085 = TX(657); set(a2_11724, NM(10), t14085, SITE(8970)); t14085; });
(void)(co_await Each{({ const Value t14086 = a2_11724; ({ const Value t14087[] = {get(S37_11723, NM(0), SITE(8971)), get(S37_11723, NM(74), SITE(8972))}; invoke(t14086, NM(886), SITE(8973), t14087, uint32_t(2)); }); })});
(void)({ const double t14088 = 1.0; set(a2_11724, NM(85), Value(t14088), SITE(8974)); t14088; });
(void)(co_await Each{({ const Value t14089 = a2_11724; ({ const Value t14090[] = {TX(656), ({ const Value t14091 = S37_11723; ({ const Value t14092[] = {Value(4.0), Value(7.0)}; invoke(t14091, NM(86), SITE(8975), t14092, uint32_t(2)); }); }), made(SHAPE(92), {TX(657)})}; invoke(t14089, NM(890), SITE(8976), t14090, uint32_t(3)); }); })});
Value g_11725 = ({ const Value t14093 = S37_11723; ({ const Value t14094[] = {TX(978), null, made(SHAPE(188), {add(get(S37_11723, NM(0), SITE(8977)), Value(9.0)), Value((num(get(S37_11723, NM(74), SITE(8978))) - 0.1)), Value(5.5), Value((-1.0)), TX(979)})}; invoke(t14093, NM(889), SITE(8979), t14094, uint32_t(3)); }); });
(void)({ const Value t14095 = S37_11723; ({ const Value t14096[] = {(equal(get(get(S37_11723, NM(907), SITE(8980)), NM(62), SITE(8981)), TX(12)) ? TX(980) : TX(981)), Value((-12.0)), g_11725}; invoke(t14095, NM(870), SITE(8982), t14096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14097 = g_11725; ({ const Value t14098[] = {add(get(S37_11723, NM(0), SITE(8983)), Value(0.3)), Value(1.4), made(SHAPE(189), {Value(true), Value(false), Value(6.0)})}; invoke(t14097, NM(908), SITE(8984), t14098, uint32_t(3)); }); })});
(void)({ const Value t14099 = ({ 0.0; undefined; }); set(a2_11724, NM(10), t14099, SITE(8985)); t14099; });
(void)({ const Value t14100 = S37_11723; ({ const Value t14101[] = {({ const Value t14102 = a2_11724; ({ const Value t14103[] = {TX(982), Value(2.2)}; invoke(t14102, NM(890), SITE(8986), t14103, uint32_t(2)); }); })}; invoke(t14100, NM(283), SITE(8987), t14101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14104 = g_11725; ({ const Value t14105[] = {Value((num(get(S37_11723, NM(0), SITE(8988))) - 11.0)), Value(7.0), made(SHAPE(189), {Value(true), Value(false), Value(6.5)})}; invoke(t14104, NM(908), SITE(8989), t14105, uint32_t(3)); }); })});
(void)({ const bool t14106 = true; set(g_11725, NM(896), Value(t14106), SITE(8990)); t14106; });
(void)(co_await Each{({ const Value t14107 = a2_11724; ({ const Value t14108[] = {TX(907), Value(1.6)}; invoke(t14107, NM(890), SITE(8991), t14108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14109 = a2_11724; ({ const Value t14110[] = {TX(904), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14109, NM(890), SITE(8992), t14110, uint32_t(3)); }); })});
if (truthy(({ const Value t14111 = S37_11723; ({ const Value t14112[] = {Value(0.5)}; invoke(t14111, NM(571), SITE(8993), t14112, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14113 = a2_11724; ({ const Value t14114[] = {Value(9.0)}; invoke(t14113, NM(331), SITE(8994), t14114, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14115 = a2_11724; ({ const Value t14116[] = {Value(1.0)}; invoke(t14115, NM(892), SITE(8995), t14116, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 28883
static Sleeper g975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11866 = c[0]; 
Value s2_11867 = ({ const Value t14943 = S37_11866; ({ const Value t14944[] = {TX(35), TX(32)}; invoke(t14943, NM(887), SITE(9583), t14944, uint32_t(2)); }); }); Value a2_11868 = ({ const Value t14945 = S37_11866; ({ const Value t14946[] = {TX(867), s2_11867}; invoke(t14945, NM(888), SITE(9584), t14946, uint32_t(2)); }); });
(void)({ const Value t14947 = TX(849); set(a2_11868, NM(10), t14947, SITE(9585)); t14947; });
(void)({ const Value t14949 = ({ const Value t14948 = TX(761); set(a2_11868, NM(84), t14948, SITE(9586)); t14948; }); set(a2_11868, NM(433), t14949, SITE(9587)); t14949; });
(void)({ const Value t14952 = ({ const Value t14950 = S37_11866; ({ const Value t14951[] = {TX(412), TX(694), TX(1026)}; invoke(t14950, NM(887), SITE(9588), t14951, uint32_t(3)); }); }); set(a2_11868, NM(121), t14952, SITE(9589)); t14952; });
(void)(co_await Each{({ const Value t14953 = a2_11868; ({ const Value t14954[] = {get(S37_11866, NM(0), SITE(9590)), get(S37_11866, NM(74), SITE(9591)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t14953, NM(886), SITE(9592), t14954, uint32_t(3)); }); })});
if (truthy(({ const Value t14955 = S37_11866; ({ const Value t14956[] = {Value(0.5)}; invoke(t14955, NM(571), SITE(9593), t14956, uint32_t(1)); }); }))) {
{
Value b_11869 = ({ const Value t14957 = S37_11866; ({ const Value t14958[] = {TX(867), (equal(s2_11867, TX(35)) ? TX(32) : TX(35))}; invoke(t14957, NM(888), SITE(9594), t14958, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14959 = b_11869; ({ const Value t14960[] = {({ Value t14961 = get(S37_11866, NM(0), SITE(9595)); add(t14961, Value((num(get(a2_11868, NM(85), SITE(9596))) * 1.1))); }), get(S37_11866, NM(74), SITE(9597))}; invoke(t14959, NM(886), SITE(9598), t14960, uint32_t(2)); }); })});
(void)({ const double t14962 = (-num(get(a2_11868, NM(85), SITE(9599)))); set(b_11869, NM(85), Value(t14962), SITE(9600)); t14962; });
(void)(co_await Each{({ const Value t14963 = S37_11866; ({ const Value t14964[] = {({ const Value t14965 = a2_11868; ({ const Value t14966[] = {TX(761), Value(6.0)}; invoke(t14965, NM(890), SITE(9601), t14966, uint32_t(2)); }); }), ({ const Value t14967 = b_11869; ({ const Value t14968[] = {TX(45), Value(6.0)}; invoke(t14967, NM(890), SITE(9602), t14968, uint32_t(2)); }); })}; invoke(t14963, NM(232), SITE(9603), t14964, uint32_t(2)); }); })});
(void)({ const Value t14969 = S37_11866; ({ const Value t14970[] = {TX(1015), Value((-20.0)), b_11869}; invoke(t14969, NM(870), SITE(9604), t14970, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14971 = b_11869; ({ const Value t14972[] = {TX(712), Value(2.0)}; invoke(t14971, NM(890), SITE(9605), t14972, uint32_t(2)); }); })});
(void)({ const Value t14973 = S37_11866; ({ const Value t14974[] = {({ const Value t14975 = b_11869; invoke(t14975, NM(892), SITE(9606), nullptr, uint32_t(0)); })}; invoke(t14973, NM(283), SITE(9607), t14974, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14976 = a2_11868; ({ const Value t14977[] = {Value((equal(s2_11867, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t14976, NM(892), SITE(9608), t14977, uint32_t(2)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28938
static Sleeper g981(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_11881 = c.fn->held_()[0]; const Value s2_11880 = c.fn->held_()[1]; const Value S37_11879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15064 = o_11881; ({ const Value t15065[] = {(less(s2_11880, Value(0.0), 1) ? Value((num(element(get(S37_11879, NM(288), SITE(9676)), 0.0)) - 3.0)) : add(element(get(S37_11879, NM(288), SITE(9677)), 1.0), Value(3.0))), get(S37_11879, NM(74), SITE(9678)), made(SHAPE(169), {Value(4.6)})}; invoke(t15064, NM(886), SITE(9679), t15065, uint32_t(3)); }); })});
(void)({ const bool t15066 = true; set(o_11881, NM(896), Value(t15066), SITE(9680)); t15066; });
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30066
Value w1117(const Call& c) { (void)c;   const Value f3_12196 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  Value b_12202 = c[0]; 
return ({ const Value t17592 = Value(function(w1118, "", 0, {b_12202, f3_12196, S37_12193}, 0)); call(t17592, undefined, nullptr, uint32_t(0)); });
}
// function 30122
static Sleeper g1127(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12208 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17664 = k_12208; ({ const Value t17665[] = {add(element(get(S37_12206, NM(288), SITE(11424)), 1.0), Value(8.0)), get(k_12208, NM(74), SITE(11425)), made(SHAPE(169), {Value(1.35)})}; invoke(t17664, NM(886), SITE(11426), t17665, uint32_t(3)); }); })});
(void)({ const bool t17666 = true; set(k_12208, NM(896), Value(t17666), SITE(11427)); t17666; });
co_return undefined;
}
Value w1127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30634
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12347 = c[0]; 
Value n3_12348 = ({ const Value t18591 = S37_12347; ({ const Value t18592[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18591, NM(887), SITE(12028), t18592, uint32_t(3)); }); }); Value l_12349 = ({ const Value t18593 = global(NM(126), SITE(12029)); ({ const Value t18594[] = {made(SHAPE(9), {n3_12348}), Value(function(w1185, "", 2, {S37_12347}, 2))}; invoke(t18593, NM(127), SITE(12030), t18594, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18595 = S37_12347; ({ Arr* t18596 = array(1); spread(t18596, ({ const Value t18597 = l_12349; ({ const Value t18598[] = {Value(function(w1186, "", 2, {l_12349, S37_12347}, 2))}; invoke(t18597, NM(41), SITE(12031), t18598, uint32_t(1)); }); })); const Value t18596r = invoke(t18595, NM(232), SITE(12032), t18596->a, uint32_t(t18596->n)); keep(t18596); t18596r; }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30867
Value w1222(const Call& c) { (void)c;     Value a2_12439 = c[0]; 
return ({ const Value t19137 = a2_12439; ({ const Value t19138[] = {Value(1.0)}; invoke(t19137, NM(892), SITE(12374), t19138, uint32_t(1)); }); });
}
// function 31319
static Sleeper g1261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12593 = c[0]; 
Value r_12594 = ({ const Value t20095 = S37_12593; ({ const Value t20096[] = {TX(1260), Value((num(element(get(S37_12593, NM(288), SITE(13008)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(255), {Value(1.0), TX(1261)})}; invoke(t20095, NM(895), SITE(13009), t20096, uint32_t(4)); }); });
for (Walk t20097(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20097.next();) { Value x_12595 = t20097.now();
{
if ((less(x_12595, element(get(S37_12593, NM(288), SITE(13010)), 0.0), 0) || less(x_12595, element(get(S37_12593, NM(288), SITE(13011)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20098 = S37_12593; ({ const Value t20099[] = {r_12594, Value((num(x_12595) - 0.3)), Value(0.9)}; invoke(t20098, NM(937), SITE(13012), t20099, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20100 = S37_12593; ({ const Value t20101[] = {Value(1.4)}; invoke(t20100, NM(822), SITE(13013), t20101, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20102 = S37_12593; ({ const Value t20103[] = {r_12594, add(x_12595, Value(0.3)), Value(0.4)}; invoke(t20102, NM(937), SITE(13014), t20103, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20104 = S37_12593; ({ const Value t20105[] = {Value(2.2)}; invoke(t20104, NM(822), SITE(13015), t20105, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20106 = S37_12593; ({ const Value t20107[] = {r_12594, Value((G.BIN_900 + 0.2)), Value(0.9)}; invoke(t20106, NM(937), SITE(13016), t20107, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20108 = S37_12593; ({ const Value t20109[] = {Value(2.6)}; invoke(t20108, NM(822), SITE(13017), t20109, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20110 = S37_12593; ({ const Value t20111[] = {r_12594, add(element(get(S37_12593, NM(288), SITE(13018)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20110, NM(937), SITE(13019), t20111, uint32_t(3)); }); })});
(void)({ const bool t20112 = true; set(r_12594, NM(896), Value(t20112), SITE(13020)); t20112; });
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31480
Value w1292(const Call& c) { (void)c;     Value a2_12658 = c[0]; 
return ({ const Value t20538 = a2_12658; ({ const Value t20539[] = {TX(712), Value(2.0)}; invoke(t20538, NM(890), SITE(13270), t20539, uint32_t(2)); }); });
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
// bodies 33437
Value f1399(Value L2_13011) { 
if (truthy(({ const bool t22367 = ({ Value t22366 = get(L2_13011, NM(943), SITE(14469)); equal(t22366, get(L2_13011, NM(93), SITE(14470))); }); !t22367 ? Value(t22367) : get(L2_13011, NM(944), SITE(14471)); }))) {
return get(L2_13011, NM(944), SITE(14472));
}
(void)({ const Value t22368 = get(L2_13011, NM(93), SITE(14473)); set(L2_13011, NM(943), t22368, SITE(14474)); t22368; });
Value l_13012 = Value(array());
for (Walk t22369(({ const Value t22370 = L2_13011; invoke(t22370, NM(232), SITE(14475), nullptr, uint32_t(0)); })); t22369.next();) { Value a2_13013 = t22369.now();
{
if (truthy(({ const Value t22374 = ({ const Value t22373 = ({ const Value t22372 = ({ const Value t22371 = get(a2_13013, NM(896), SITE(14476)); truthy(t22371) ? t22371 : get(a2_13013, NM(919), SITE(14477)); }); truthy(t22372) ? t22372 : get(a2_13013, NM(404), SITE(14478)); }); truthy(t22373) ? t22373 : Value(less(get(a2_13013, NM(603), SITE(14479)), Value(0.3), 1)); }); truthy(t22374) ? t22374 : get(a2_13013, NM(945), SITE(14480)); }))) {
continue;
}
Value f3_13014 = f1387(a2_13013);
if (truthy(f3_13014)) {
(void)({ const Value t22375 = l_13012; ({ const Value t22376[] = {made(SHAPE(264), {a2_13013, element(f3_13014, 0.0), element(f3_13014, 1.0)})}; invoke(t22375, NM(5), SITE(14481), t22376, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22380 = get(L2_13011, NM(815), SITE(14482)); !truthy(t22380) ? t22380 : Value(equal(({ Value t22378; t22378 = ({ const Value t22379 = get(L2_13011, NM(897), SITE(14483)); if (t22379.none()) goto L22377; get(t22379, NM(9), SITE(14484)); }); L22377: t22378; }), TX(17))); }))) {
(void)({ const Value t22381 = l_13012; ({ const Value t22382[] = {made(SHAPE(264), {made(SHAPE(265), {Value((({ Value t22383 = get(get(L2_13011, NM(815), SITE(14485)), NM(0), SITE(14486)); (num(t22383) - (num(get(get(L2_13011, NM(815), SITE(14487)), NM(11), SITE(14488))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22381, NM(5), SITE(14489), t22382, uint32_t(1)); }); });
}
return ({ const Value t22384 = l_13012; set(L2_13011, NM(944), t22384, SITE(14490)); t22384; });
}
// hit2 33466
Value f1402(Value X_13038, Value Z5_13039, Value L2_13026, Value a2_13027, Value sit2_13030, Value w_13031, Value d_13032) { Globals& G = *now_; 
Value h4_13040 = ({ const Value t22420[] = {L2_13026, a2_13027, X_13038, Z5_13039, made(SHAPE(266), {Value(true)})}; call(G.touch_5361, undefined, t22420, uint32_t(5)); });
return (truthy(h4_13040) ? (truthy(({ const Value t22421 = sit2_13030; !truthy(t22421) ? t22421 : Value((equal(get(h4_13040, NM(18), SITE(14521)), TX(1316)) || equal(get(h4_13040, NM(18), SITE(14522)), TX(644)))); })) ? null : h4_13040) : (truthy(({ const Value t22422[] = {L2_13026, X_13038, Z5_13039, Value((num(w_13031) * 0.8)), Value((num(d_13032) * 0.5))}; call(G.deepIn_969, undefined, t22422, uint32_t(5)); })) ? made(SHAPE(43), {TX(1322)}) : null));
}
// function 36655
Value w1450(const Call& c) { (void)c;     Value p_13372 = c[0]; 
return element(p_13372, 0.0);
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
// line8 38306
Value f1491(double dy_13827, Value c2_13816, Value l_13822, Value n3_13824) { 
(void)({ const Value t24227 = c2_13816; invoke(t24227, NM(132), SITE(15901), nullptr, uint32_t(0)); });
(void)({ const Value t24228 = c2_13816; ({ const Value t24229[] = {element(element(l_13822, 0.0), 0.0), add(element(element(l_13822, 0.0), 1.0), Value(dy_13827))}; invoke(t24228, NM(139), SITE(15902), t24229, uint32_t(2)); }); });
{ double i_13828 = 1.0;
for (; ({ double t24231 = i_13828; (t24231 < (num(n3_13824) - 1.0)); }); (i_13828 = (i_13828 + 1.0))) {
(void)({ const Value t24232 = c2_13816; ({ const Value t24233[] = {element(element(l_13822, i_13828), 0.0), add(element(element(l_13822, i_13828), 1.0), Value(dy_13827)), Value((num(({ Value t24234 = element(element(l_13822, i_13828), 0.0); add(t24234, element(element(l_13822, (i_13828 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24235 = element(element(l_13822, i_13828), 1.0); add(t24235, element(element(l_13822, (i_13828 + 1.0)), 1.0)); })) / 2.0) + dy_13827))}; invoke(t24232, NM(322), SITE(15903), t24233, uint32_t(4)); }); });
} }
(void)({ const Value t24236 = c2_13816; ({ const Value t24237[] = {element(element(l_13822, (num(n3_13824) - 1.0)), 0.0), add(element(element(l_13822, (num(n3_13824) - 1.0)), 1.0), Value(dy_13827))}; invoke(t24236, NM(138), SITE(15904), t24237, uint32_t(2)); }); });
return undefined;
}
// function 40826
Value w1508(const Call& c) { Globals& G = *now_; (void)c;     Value t_13976 = c[0]; 
const Value t24496 = listOf(({ const Value t24495[] = {t_13976}; call(G.num3_1100, undefined, t24495, uint32_t(1)); })); Value at11_13977 = element(t24496, 0.0); Value wi_13978 = element(t24496, 1.0); Value wo2_13979 = element(t24496, 2.0); Value t24497 = element(t24496, 3.0); if (t24497.undef()) t24497 = Value(0.0); Value lean5_13980 = t24497; Value t24498 = element(t24496, 4.0); if (t24498.undef()) t24498 = Value(0.0); Value lin_13981 = t24498; Value t24499 = element(t24496, 5.0); if (t24499.undef()) t24499 = Value(0.0); Value rk_13982 = t24499; Value t24500 = element(t24496, 6.0); if (t24500.undef()) t24500 = Value(0.0); Value mid6_13983 = t24500; Value t24501 = element(t24496, 7.0); if (t24501.undef()) t24501 = Value(0.0); Value wk_13984 = t24501;
return made(SHAPE(288), {at11_13977, wi_13978, wo2_13979, lean5_13980, lin_13981, rk_13982, mid6_13983, wk_13984});
}
// function 41320
Value w1562(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value topL_14286 = c.fn->held_()[1]; const Value footL_14287 = c.fn->held_()[2]; const Value fill_14275 = c.fn->held_()[3]; const Value pale2_14278 = c.fn->held_()[4]; const Value lum2_14276 = c.fn->held_()[5];   
Value g_14330 = ({ const Value t25260 = ctx_14255; ({ const Value t25261[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25260, NM(225), SITE(16671), t25261, uint32_t(4)); }); }); Value own8_14331 = ({ const Value t25262[] = {fill_14275, pale2_14278, Value(0.1)}; call(G.mix4_1122, undefined, t25262, uint32_t(3)); });
(void)({ const Value t25263 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25264[] = {Value(function(w1563, "", 2, {g_14330, lum2_14276, fill_14275, pale2_14278, own8_14331}, 2))}; invoke(t25263, NM(12), SITE(16672), t25264, uint32_t(1)); }); });
return g_14330;
}
// polish 41671
Value f1586(double turn4_14439, double bright2_14440, Value ctx_14255) { Globals& G = *now_; 
Value g_14441 = ({ const Value t25706 = ctx_14255; ({ const Value t25707[] = {Value(turn4_14439), Value(0.0), Value(0.0)}; invoke(t25706, NM(1088), SITE(17055), t25707, uint32_t(3)); }); }); double a3_14442 = (0.18 + (0.42 * bright2_14440));
{ double n3_14443 = 0.0;
for (; (n3_14443 <= 12.0); (n3_14443 = (n3_14443 + 1.0))) {
{
double v_14444 = ({ double t25711 = (std::cos(((({ double t25709 = (n3_14443 / 12.0); (t25709 * G.TAU21_1091); }) * 2.0) - 2.2)) * 0.75); (t25711 + (0.25 * std::cos((({ double t25710 = (n3_14443 / 12.0); (t25710 * G.TAU21_1091); }) - 1.6)))); });
(void)({ const Value t25712 = g_14441; ({ const Value t25713[] = {Value((n3_14443 / 12.0)), ((v_14444 > 0.0) ? glue({TX(1506), ({ const Value t25714 = Value((v_14444 * a3_14442)); ({ const Value t25715[] = {Value(3.0)}; invoke(t25714, NM(145), SITE(17056), t25715, uint32_t(1)); }); }), TX(74)}) : glue({TX(1507), ({ const Value t25716 = Value(((-v_14444) * 0.55)); ({ const Value t25717[] = {Value(3.0)}; invoke(t25716, NM(145), SITE(17057), t25717, uint32_t(1)); }); }), TX(74)}))}; invoke(t25712, NM(226), SITE(17058), t25713, uint32_t(2)); }); });
}
} }
return g_14441;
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
// function 42917
Value w1661(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_15009 = c[0]; Value x_15010 = c[1]; Value y_15011 = c[2]; Value k_15012 = c[3]; 
if (equal(get(p_15009, NM(107), SITE(17917)), TX(78))) {
(void)f1659(p_15009, x_15010, y_15011, k_15012, 1.0, c2_14895);
}
return undefined;
}
// function 43920
Value w1728(const Call& c) { (void)c;   const Value blind_15289 = c.fn->held_()[0]; const Value K0_15369 = c.fn->held_()[1]; const Value S37_15269 = c.fn->held_()[2];  Value q2_15373 = c[0]; Value i_15374 = c[1]; 
return Value(((f1727(q2_15373, K0_15369, S37_15269) && !f1725(q2_15373)) && !truthy(element(blind_15289, i_15374))));
}
// h5 52162
Value f1992(double n3_18335, Value world_17095, Value i_18328) { Globals& G = *now_; 
return ({ const Value t34726[] = {get(world_17095, NM(72), SITE(22378)), Value((975.0 + n3_18335)), i_18328}; call(G.hash_29, undefined, t34726, uint32_t(3)); });
}
// up6 52719
double f2038(double X_18619, Value a2_18599, Value b_18600, Value world_17095) { Globals& G = *now_; 
return ({ double t35543 = (8.0 + (({ double t35541 = (X_18619 - num(a2_18599)); Jmin(t35541, (num(b_18600) - X_18619)); }) * 1.15)); (t35543 + (2.2 * num(({ const Value t35542[] = {get(world_17095, NM(72), SITE(22828)), Value(670.0), Value((X_18619 / 9.0))}; call(G.noise_30, undefined, t35542, uint32_t(3)); })))); });
}
// function 53182
Value w2078(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_18868 = c[0]; 
return f2094(X_18868, z_18832, carX_17120, s2_17116, f3_17114, dz_17106);
}
// function 49907
Value w2119(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19115 = c.fn->held_()[1];  Value a2_19116 = restArgs(c, 0); 
(void)(moves_19111->v = Value(true));
return ({ Arr* t36737 = array(1); spread(t36737, a2_19116); const Value t36737r = call(q2_19115, undefined, t36737->a, uint32_t(t36737->n)); keep(t36737); t36737r; });
}
// function 55309
Value w2234(const Call& c) { (void)c;     Value q2_19744 = c[0]; 
return Value(equal(get(q2_19744, NM(9), SITE(24290)), TX(97)));
}
// function 57104
Value w2289(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0]; const double d_20081 = num(c.fn->held_()[1]);  Value p_20082 = c[0]; Value i_20083 = c[1]; 
return ({ const Value t38410 = c2_20063; const Value t38411 = element(t38410, (truthy(i_20083) ? TX(87) : TX(88))); ({ const Value t38412[] = {element(p_20082, 0.0), Value((num(element(p_20082, 1.0)) - d_20081))}; call(t38411, t38410, t38412, uint32_t(2)); }); });
}
// function 57112
Value w2290(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0];  Value p_20085 = c[0]; Value i_20086 = c[1]; 
return ({ const Value t38413 = c2_20063; const Value t38414 = element(t38413, (truthy(i_20086) ? TX(87) : TX(88))); ({ const Value t38415[] = {element(p_20085, 0.0), element(p_20085, 1.0)}; call(t38414, t38413, t38415, uint32_t(2)); }); });
}
// function 59074
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1]; const Value i_20661 = c.fn->held_()[2];  Value K3_20689 = c[0]; Value P15_20690 = c[1]; 
{ double e_20691 = 0.0;
for (; (e_20691 < 5.0); (e_20691 = (e_20691 + 1.0))) {
{
double a2_20692 = (3.0 + (e_20691 * 4.0)); double h4_20693 = ({ double t39704 = (2.6 + (1.1 * std::sin(({ double t39703 = (num(get(K3_20689, NM(94), SITE(25448))) * 0.9); (t39703 + (e_20691 * 1.3)); })))); (t39704 * (0.6 + (0.4 * Jmod(e_20691, 2.0)))); }); double g_20694 = 5.0; Value w_20695 = Value(array());
{ double q2_20696 = 0.0;
for (; (q2_20696 <= g_20694); (q2_20696 = (q2_20696 + 1.0))) {
{
double u_20697 = (((q2_20696 / g_20694) * 2.0) - 1.0);
(void)({ const Value t39706 = w_20695; ({ const Value t39707[] = {listed({Value((a2_20692 + (u_20697 * 0.7))), Value((0.9 + (h4_20693 * (1.0 - (u_20697 * u_20697)))))})}; invoke(t39706, NM(5), SITE(25449), t39707, uint32_t(1)); }); });
}
} }
(void)({ const Value t39708 = P15_20690; ({ const Value t39709[] = {listed({w_20695, ({ const Value t39710 = w_20695; ({ const Value t39711[] = {Value(function(w2374, "", 1, {Value(a2_20692)}, 2))}; invoke(t39710, NM(41), SITE(25450), t39711, uint32_t(1)); }); })}), ({ const Value t39712 = K3_20689; ({ const Value t39713[] = {({ const Value t39714 = K3_20689; ({ const Value t39715[] = {get(L2_20657, NM(62), SITE(25451)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_20657, NM(223), SITE(25452))))))}; invoke(t39714, NM(189), SITE(25453), t39715, uint32_t(3)); }); }), Value(0.34)}; invoke(t39712, NM(188), SITE(25454), t39713, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_20690, NM(191), SITE(25455))))))}; invoke(t39708, NM(205), SITE(25456), t39709, uint32_t(3)); }); });
if (less(d_20658, Value(0.02), 1)) {
(void)({ const Value t39716 = P15_20690; ({ const Value t39717[] = {Value(a2_20692), Value(1.2), Value(3.4), ({ const Value t39718[] = {K3_20689, Value(double(i32(num(add(i_20661, Value(e_20691)))) & i32(15.0))), Value(12.0)}; call(G.hue_1652, undefined, t39718, uint32_t(3)); }), Value(0.3)}; invoke(t39716, NM(219), SITE(25457), t39717, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 63580
Value w2414(const Call& c) { (void)c;     Value a2_20982 = c[0]; Value b_20983 = c[1]; 
return Value(({ Value t40394 = lengthOf(b_20983, SITE(25846)); (num(t40394) - num(lengthOf(a2_20982, SITE(25847)))); }));
}
// function 64466
Value w2447(const Call& c) { (void)c;   const Value x_21150 = c.fn->held_()[0]; const Value H5_21157 = c.fn->held_()[1]; const double e_21158 = num(c.fn->held_()[2]); const double y_21159 = num(c.fn->held_()[3]); const Value h4_21152 = c.fn->held_()[4];  Value a2_21167 = c[0]; 
return listed({listed({add(x_21150, Value((num(a2_21167) * 0.12))), Value((num(H5_21157) - 0.1))}), listed({add(x_21150, Value(((num(a2_21167) * e_21158) * 0.6))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.34)))}), listed({add(x_21150, Value((num(a2_21167) * e_21158))), Value(y_21159)})});
}
// word3 67110
Value f2533(Value t_21861, double x_21862, double y_21863, double h4_21864, Value on13_21865, double ww_21866, Value P14_21841, Value K_21840, Value L2_21848) { Globals& G = *now_; 
return ({ const Value t42199 = P14_21841; ({ const Value t42200[] = {t_21861, Value(x_21862), Value(y_21863), Value(Jmin(h4_21864, ((ww_21866 / num(lengthOf(t_21861, SITE(27021)))) * 1.7))), ({ const Value t42201 = K_21840; ({ const Value t42202[] = {(f2532(on13_21865) ? ({ const Value t42203 = K_21840; ({ const Value t42204[] = {G.WHITE11_1876, G.WARM10_1875, Value((0.2 * num(get(L2_21848, NM(179), SITE(27022)))))}; invoke(t42203, NM(189), SITE(27023), t42204, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t42201, NM(188), SITE(27024), t42202, uint32_t(2)); }); })}; invoke(t42199, NM(60), SITE(27025), t42200, uint32_t(5)); }); });
}
// r 67219
Value f2546(Value e_21917, Value world_21904, Value n3_21903, Box* i_21912) { Globals& G = *now_; 
return ({ const Value t42283[] = {get(world_21904, NM(72), SITE(27081)), add(Value((2780.0 + (num(n3_21903) * 31.0))), e_21917), i_21912->v}; call(G.hash_29, undefined, t42283, uint32_t(3)); });
}
Value w2546(const Call& c) { (void)c; const Value world_21904 = c.fn->held_()[0]; const Value n3_21903 = c.fn->held_()[1]; Box* i_21912 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2546(c[0], world_21904, n3_21903, i_21912)); }
// function 68018
Value w2602(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22342 = c[0]; Value i_22343 = c[1]; 
return ({ const Value t43130 = c2_22310; const Value t43131 = element(t43130, (truthy(i_22343) ? TX(87) : TX(88))); ({ const Value t43132[] = {element(p_22342, 0.0), Value((num(element(p_22342, 1.0)) - 0.5))}; call(t43131, t43130, t43132, uint32_t(2)); }); });
}
// function 71944
Value w2711(const Call& c) { (void)c;   const Value w_23366 = c.fn->held_()[0];  Value __23383 = c[0]; Value e_23384 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 77767
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double id_23936 = num(c.fn->held_()[0]);  Value c2_23947 = c[0]; Value dim6_23948 = c[1]; Value put5_23949 = c[2]; 
(void)({ const Value t46529[] = {G.HULL_2194, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_23949, undefined, t46529, uint32_t(2)); });
(void)({ const Value t46530[] = {G.STRIPE_2195, element(G.SHADE_2149, Jmod(id_23936, 6.0)), Value(false)}; call(put5_23949, undefined, t46530, uint32_t(3)); });
return undefined;
}
// function 83775
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value own8_25338 = c.fn->held_()[1]; const double sd_25337 = num(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3];  Value B8_25340 = c[0]; 
return ({ const Value t49851 = G.FRONT_2394; const Value t49852 = element(t49851, get(Q_25296, NM(1160), SITE(31526))); ({ const Value t49853[] = {B8_25340, Value(14.4), get(own8_25338, NM(155), SITE(31527)), Value(sd_25337), i_25333}; call(t49852, t49851, t49853, uint32_t(5)); }); });
}
// function 83905
Value w2958(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 41.4, 1.3, 8.0, (0.55 * S37_25311), 3.0, st4_25297);
}
// at11 84695
Value f3047(Value X_25956, double z_25957, Value c2_25946, Value PX_25947, Value PY_25948, Value world_25949) { 
return ({ const Value t51457 = c2_25946; ({ const Value t51458[] = {({ const Value t51459[] = {X_25956, Value(z_25957)}; call(PX_25947, undefined, t51459, uint32_t(2)); }), ({ const Value t51460[] = {add(({ const Value t51461 = world_25949; ({ const Value t51462[] = {X_25956}; invoke(t51461, NM(338), SITE(32460), t51462, uint32_t(1)); }); }), Value(((z_25957 > 28.0) ? 0.06 : 0.0))), Value(z_25957)}; call(PY_25948, undefined, t51460, uint32_t(2)); })}; invoke(t51457, NM(138), SITE(32461), t51458, uint32_t(2)); }); });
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
// r 84881
Value f3063(double n3_26099, Value Q_26088, Box* i_26093) { Globals& G = *now_; 
return ({ const Value t51697[] = {get(Q_26088, NM(72), SITE(32632)), Value((7800.0 + n3_26099)), i_26093->v}; call(G.hash_29, undefined, t51697, uint32_t(3)); });
}
// el2 87228
Value f3189(double k_27045, double ox_27046, double oy_27047, Value c2_27019, Value l_27029) { Globals& G = *now_; 
(void)({ const Value t53698 = c2_27019; invoke(t53698, NM(132), SITE(33862), nullptr, uint32_t(0)); });
for (Walk t53699(l_27029); t53699.next();) { const Value t53700 = listOf(t53699.now()); Value x_27048 = element(t53700, 0.0); Value y_27049 = element(t53700, 1.0); Value rx_27050 = element(t53700, 2.0); Value ry_27051 = element(t53700, 3.0);
{
(void)({ const Value t53701 = c2_27019; ({ const Value t53702[] = {({ Value t53703 = add(x_27048, Value((ox_27046 * num(rx_27050)))); add(t53703, Value((num(rx_27050) * k_27045))); }), add(y_27049, Value((oy_27047 * num(ry_27051))))}; invoke(t53701, NM(139), SITE(33863), t53702, uint32_t(2)); }); });
(void)({ const Value t53704 = c2_27019; ({ const Value t53705[] = {add(x_27048, Value((ox_27046 * num(rx_27050)))), add(y_27049, Value((oy_27047 * num(ry_27051)))), Value((num(rx_27050) * k_27045)), Value((num(ry_27051) * k_27045)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53704, NM(133), SITE(33864), t53705, uint32_t(7)); }); });
}
}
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
// mat5 87913
Value f3210(Value q2_27208, Value K_27190, Box* mat5_27207) { 
return ({ const Value t54019 = K_27190; ({ const Value t54020[] = {({ const Value t54021 = mat5_27207->v; ({ const Value t54022[] = {q2_27208}; invoke(t54021, NM(1593), SITE(34077), t54022, uint32_t(1)); }); })}; invoke(t54019, NM(188), SITE(34078), t54020, uint32_t(1)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27190 = c.fn->held_()[0]; Box* mat5_27207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3210(c[0], K_27190, mat5_27207)); }
// function 89105
Value w3263(const Call& c) { (void)c;     Value q2_27602 = c[0]; 
return ({ const Value t54825 = get(q2_27602, NM(1519), SITE(34561)); truthy(t54825) ? t54825 : Value(0.0); });
}
// function 89885
Value w3330(const Call& c) { (void)c;     Value v_28103 = c[0]; 
return Value((num(v_28103) * 0.86));
}
// function 90339
Value w3380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28460 = c.fn->held_()[0];  Value X_28462 = c[0]; 
return ({ Value t56986; t56986 = ({ const Value t56988 = ({ const Value t56987[] = {K_28460, X_28462}; call(G.lookAt2_2696, undefined, t56987, uint32_t(2)); }); if (t56988.none()) goto L56985; get(t56988, NM(351), SITE(35650)); }); L56985: t56986; });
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
// drawn 98434
double f3673(Value p_30455, Value q2_30456, double near24_30430, double near11_30429) { Globals& G = *now_; 
double n3_30457 = (truthy(({ const Value t61606 = get(p_30455, NM(191), SITE(38475)); !truthy(t61606) ? t61606 : get(q2_30456, NM(191), SITE(38476)); })) ? near24_30430 : near11_30429);
if (less(({ const Value t61607[] = {get(p_30455, NM(0), SITE(38477)), get(q2_30456, NM(0), SITE(38478))}; call(G.apartX_3009, undefined, t61607, uint32_t(2)); }), Value(n3_30457), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t61608 = get(p_30455, NM(81), SITE(38479)); !truthy(t61608) ? t61608 : Value(!truthy(get(q2_30456, NM(81), SITE(38480)))); }))) {
(void)({ const Value t61609 = listed({q2_30456, p_30455}); const Value t61610 = listOf(t61609); p_30455 = element(t61610, 0.0); q2_30456 = element(t61610, 1.0); t61609; });
}
double g_30458 = 1000000000.0;
for (Walk t61611(f3670(p_30455)); t61611.next();) { Value l_30459 = t61611.now();
if (truthy(get(q2_30456, NM(191), SITE(38481)))) {
{
for (Walk t61612(get(get(q2_30456, NM(191), SITE(38482)), NM(156), SITE(38483))); t61612.next();) { Value e_30460 = t61612.now();
(void)(g_30458 = ({ double t61614 = g_30458; Jmin(t61614, num(({ const Value t61613[] = {l_30459, e_30460}; call(G.apartX_3009, undefined, t61613, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t61615(listed({get(get(q2_30456, NM(81), SITE(38484)), NM(571), SITE(38485)), ({ Value t61617; t61617 = ({ const Value t61618 = get(get(q2_30456, NM(81), SITE(38486)), NM(209), SITE(38487)); if (t61618.none()) goto L61616; get(t61618, NM(571), SITE(38488)); }); L61616: t61617; }), ({ Value t61620; t61620 = ({ const Value t61621 = get(get(q2_30456, NM(81), SITE(38489)), NM(1175), SITE(38490)); if (t61621.none()) goto L61619; get(t61621, NM(571), SITE(38491)); }); L61619: t61620; })})); t61615.next();) { Value e_30461 = t61615.now();
if (truthy(e_30461)) {
(void)(g_30458 = ({ double t61623 = g_30458; Jmin(t61623, num(({ const Value t61622[] = {e_30461, l_30459}; call(G.beside3_3008, undefined, t61622, uint32_t(2)); }))); }));
}
}
}
}
return ((g_30458 > n3_30457) ? 9000000000.0 : g_30458);
}
// clusters 98669
Value f3694(Value f3_30605) { 
Value g_30606 = ({ const Value t61801 = get(f3_30605, NM(156), SITE(38638)); ({ const Value t61802[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t61801, NM(4), SITE(38639), t61802, uint32_t(1)); }); });
(void)({ const Value t61803 = g_30606; ({ const Value t61804[] = {Value(function(w3696, "", 2, {}, 2))}; invoke(t61803, NM(12), SITE(38640), t61804, uint32_t(1)); }); });
{ double r_30611 = 0.0;
for (; (r_30611 < 4.0); (r_30611 = (r_30611 + 1.0))) {
for (Walk t61806(g_30606); t61806.next();) { Value s2_30612 = t61806.now();
for (Walk t61807(g_30606); t61807.next();) { Value q2_30613 = t61807.now();
if (((({ Value t61808 = get(s2_30612, NM(1654), SITE(38641)); !equal(t61808, get(q2_30613, NM(1654), SITE(38642))); }) && (({ double t61811 = ({ Value t61809 = get(s2_30612, NM(597), SITE(38643)); Jmin(num(t61809), num(get(q2_30613, NM(597), SITE(38644)))); }); (t61811 - ({ Value t61810 = get(s2_30612, NM(297), SITE(38645)); Jmax(num(t61810), num(get(q2_30613, NM(297), SITE(38646)))); })); }) > (-0.6))) && (({ double t61816 = ({ Value t61814 = ({ Value t61812 = get(s2_30612, NM(169), SITE(38647)); add(t61812, get(s2_30612, NM(827), SITE(38648))); }); Jmin(num(t61814), num(({ Value t61813 = get(q2_30613, NM(169), SITE(38649)); add(t61813, get(q2_30613, NM(827), SITE(38650))); }))); }); (t61816 - ({ Value t61815 = get(s2_30612, NM(169), SITE(38651)); Jmax(num(t61815), num(get(q2_30613, NM(169), SITE(38652)))); })); }) > (-0.9)))) {
{
double n3_30614 = ({ Value t61817 = get(s2_30612, NM(1654), SITE(38653)); Jmin(num(t61817), num(get(q2_30613, NM(1654), SITE(38654)))); });
(void)({ const double t61819 = ({ const double t61818 = n3_30614; set(q2_30613, NM(1654), Value(t61818), SITE(38655)); t61818; }); set(s2_30612, NM(1654), Value(t61819), SITE(38656)); t61819; });
}
}
}
}
} }

for (Walk t61820(get(f3_30605, NM(156), SITE(38657))); t61820.next();) { Value s2_30617 = t61820.now();
(void)({ const Value t61821 = f3697(s2_30617); set(s2_30617, NM(1654), t61821, SITE(38658)); t61821; });
}
return undefined;
}
// sheet 98758
Value w3712(const Call& c) { (void)c;   const Value at11_30720 = c.fn->held_()[0]; const Value ex_30718 = c.fn->held_()[1]; const Value eb_30719 = c.fn->held_()[2];  Value x_30725 = c[0]; Value b_30726 = c[1]; 
return f3710(x_30725, Value(0.0), b_30726, ex_30718, eb_30719);
}
// function 101779
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31432 = c[0]; Value j_31433 = c[1]; 
return ({ const Value t63078[] = {e_31432, element(get(r_31427, NM(571), SITE(39439)), j_31433), Value(k_31430)}; call(G.mix_26, undefined, t63078, uint32_t(3)); });
}
// function 101991
Value w3865(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const double back4_31662 = num(c.fn->held_()[1]);  Value p2_31679 = c[0]; Value n3_31680 = c[1]; 
return ({ const Value t63380 = get(p2_31679, NM(32), SITE(39616)); ({ const Value t63381[] = {Value(function(w3866, "", 1, {n3_31680, K_31660, Value(back4_31662)}, 2))}; invoke(t63380, NM(41), SITE(39617), t63381, uint32_t(1)); }); });
}
// back4 102618
Value f3998(Value p_32404, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ Value t64558 = element(p_32404, 0.0); f3916(t64558, element(p_32404, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
Value w3998(const Call& c) { (void)c; const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3998(c[0], tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762)); }
// taxi 104886
Value f4058(Value P14_32639) { Globals& G = *now_; 
Value d_32640 = ({ const Value t65060[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t65060, uint32_t(7)); });
(void)({ const Value t65061 = P14_32639; ({ const Value t65062[] = {({ const Value t65063[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3162, undefined, t65063, uint32_t(5)); }), TX(2304)}; invoke(t65061, NM(154), SITE(40447), t65062, uint32_t(2)); }); });
(void)({ const Value t65064 = P14_32639; ({ const Value t65065[] = {d_32640, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t65064, NM(154), SITE(40448), t65065, uint32_t(2)); }); });
(void)({ const Value t65066 = P14_32639; ({ const Value t65067[] = {d_32640, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65066, NM(192), SITE(40449), t65067, uint32_t(4)); }); });
(void)({ const Value t65068 = P14_32639; ({ const Value t65069[] = {({ const Value t65070[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3162, undefined, t65070, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t65068, NM(154), SITE(40450), t65069, uint32_t(2)); }); });
(void)({ const Value t65071 = P14_32639; ({ const Value t65072[] = {d_32640, Value(0.5), TX(1408), Value(0.6)}; invoke(t65071, NM(156), SITE(40451), t65072, uint32_t(4)); }); });
return undefined;
}
// poly2 125424
Value f4119(Value kind3_33020, Value near11_33017, double s2_33016, Value far6_33018) { 
Value a2_33021 = ({ const Value t65995 = ({ const Value t65993 = near11_33017; ({ const Value t65994[] = {kind3_33020}; invoke(t65993, NM(160), SITE(40903), t65994, uint32_t(1)); }); }); ({ const Value t65996[] = {Value(function(w4120, "", 1, {Value(s2_33016)}, 2))}; invoke(t65995, NM(41), SITE(40904), t65996, uint32_t(1)); }); }); Value b_33022 = (truthy(far6_33018) ? ({ const Value t65999 = ({ const Value t65997 = far6_33018; ({ const Value t65998[] = {kind3_33020}; invoke(t65997, NM(160), SITE(40905), t65998, uint32_t(1)); }); }); ({ const Value t66000[] = {Value(function(w4121, "", 1, {Value(s2_33016)}, 2))}; invoke(t65999, NM(41), SITE(40906), t66000, uint32_t(1)); }); }) : listed({listed({Value(((-s2_33016) * 200.0)), Value(94.0)}), listed({Value(((-s2_33016) * 200.0)), Value((-120.0))})}));
return ({ const Value t66001[] = {add(({ const Value t66006 = ({ const Value t66004 = ({ Arr* t66002 = array(2); spread(t66002, a2_33021); spread(t66002, ({ const Value t66003 = b_33022; invoke(t66003, NM(177), SITE(40907), nullptr, uint32_t(0)); })); Value{t66002}; }); ({ const Value t66005[] = {Value(function(w4122, "", 2, {}, 2))}; invoke(t66004, NM(41), SITE(40908), t66005, uint32_t(1)); }); }); ({ const Value t66007[] = {TX(183)}; invoke(t66006, NM(42), SITE(40909), t66007, uint32_t(1)); }); }), TX(2297))}; construct(global(NM(342), SITE(40910)), t66001, uint32_t(1)); });
}
// function 125857
Value w4133(const Call& c) { (void)c;   const Value k_33079 = c.fn->held_()[0];  Value n3_33080 = c[0]; 
return Value((num(n3_33080) * num(k_33079)));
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
// function 131529
Value w4202(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_33594 = c.fn->held_()[0];  Value c2_33595 = c[0]; 
return Value(equal(({ const Value t67343[] = {c2_33595}; call(G.headOf_3923, undefined, t67343, uint32_t(1)); }), head5_33594));
}
// function 139107
Value w4251(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_33938 = c[0]; 
return ({ const Value t67865 = listed({TX(2571), TX(2572)}); ({ const Value t67866[] = {get(element(FAULTS2_33826->v, get(x2_33938, NM(154), SITE(42079))), NM(1693), SITE(42080))}; invoke(t67865, NM(241), SITE(42081), t67866, uint32_t(1)); }); });
}
// function 139486
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_34024 = c.fn->held_()[1]; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_34027 = c.fn->held_()[3]; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_34029 = c.fn->held_()[5];  Value e_34034 = c[0]; 
return ({ const Value t68173[] = {(truthy(({ Value t68178; t68178 = ({ const Value t68179 = get(e_34034, NM(1065), SITE(42394)); if (t68179.none()) goto L68177; get(t68179, NM(232), SITE(42395)); }); L68177: t68178; })) ? TX(2673) : (truthy(({ Value t68175; t68175 = lengthOf(({ const Value t68176 = get(e_34034, NM(1065), SITE(42391)); if (t68176.none()) goto L68174; get(t68176, NM(825), SITE(42392)); }), SITE(42393)); L68174: t68175; })) ? TX(2674) : TX(2675))), listed({TX(2676), get(c2_34024, NM(1), SITE(42396)), get(e_34034, NM(1), SITE(42397))}), made(SHAPE(635), {Value((truthy(({ Value t68181; t68181 = ({ const Value t68182 = get(e_34034, NM(1065), SITE(42398)); if (t68182.none()) goto L68180; get(t68182, NM(232), SITE(42399)); }); L68180: t68181; })) ? G.GASKETS_4121 : 0.0)), Value((truthy(({ Value t68184; t68184 = ({ const Value t68185 = get(e_34034, NM(1065), SITE(42400)); if (t68185.none()) goto L68183; get(t68185, NM(232), SITE(42401)); }); L68183: t68184; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t68186[] = {get(q2_34027, NM(112), SITE(42402))}; call(cap3_33854->v, undefined, t68186, uint32_t(1)); }), TX(2677), (truthy(get(e_34034, NM(376), SITE(42404))) ? TX(2678) : ({ const Value t68187[] = {get(e_34034, NM(1806), SITE(42403))}; call(cond2_33845->v, undefined, t68187, uint32_t(1)); })), TX(2621)}), off3_34029})}; call(ch2_33843->v, undefined, t68173, uint32_t(3)); });
}
// function 139188
Value w4325(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_34141 = c[0]; 
return ({ const Value t68434 = listed({TX(2571), TX(2572)}); ({ const Value t68435[] = {get(element(FAULTS2_33826->v, f4_34141), NM(1693), SITE(42677))}; invoke(t68434, NM(241), SITE(42678), t68435, uint32_t(1)); }); });
}
// function 139324
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_34198 = c[0]; Value x_34199 = c[1]; 
return ({ Value t68649 = add(n3_34198, get(x_34199, NM(452), SITE(42846))); add(t68649, Value(({ double t68648 = ({ Value t68647 = get(x_34199, NM(1849), SITE(42847)); (num(t68647) * G.HOURS3_4122); }); (t68648 * num(get(get(HANDS2_33825->v, NM(1870), SITE(42848)), NM(1552), SITE(42849)))); }))); });
}
// age 140003
Value f4400(Value s2_34373, Value car3_34374, double k_34375) { Globals& G = *now_; 
if (truthy(({ const Value t69130 = get(car3_34374, NM(1842), SITE(43245)); truthy(t69130) ? t69130 : Value(!truthy(({ Value t69129 = G.CARS3_4143; element(t69129, get(car3_34374, NM(78), SITE(43246))); }))); }))) {
return undefined;
}
for (Walk t69131(get(car3_34374, NM(1801), SITE(43247))); t69131.next();) { Value x_34376 = t69131.now();
if (!looseEqual(get(x_34376, NM(192), SITE(43248)), null)) {
(void)({ const double t69133 = Jmin(1.0, num(({ const Value t69132[] = {add(get(x_34376, NM(192), SITE(43249)), Value((0.035 * k_34375)))}; call(G.r3_4130, undefined, t69132, uint32_t(1)); }))); set(x_34376, NM(192), Value(t69133), SITE(43250)); t69133; });
}
}
if (truthy(({ const bool t69135 = less(lengthOf(get(car3_34374, NM(1801), SITE(43251)), SITE(43252)), Value(3.0), 0); !t69135 ? Value(t69135) : ({ const Value t69134[] = {s2_34373, Value((0.035 * k_34375))}; call(G.hit_4139, undefined, t69134, uint32_t(2)); }); }))) {
{
Value f3_34377 = ({ const Value t69136[] = {s2_34373, ({ const Value t69138 = ({ const Value t69137[] = {get(car3_34374, NM(78), SITE(43253))}; call(G.canHave_4164, undefined, t69137, uint32_t(1)); }); ({ const Value t69139[] = {Value(function(w4401, "", 1, {car3_34374}, 2))}; invoke(t69138, NM(4), SITE(43254), t69139, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69136, uint32_t(2)); });
if (truthy(f3_34377)) {
(void)({ const Value t69140 = get(car3_34374, NM(1801), SITE(43255)); ({ const Value t69141[] = {made(SHAPE(677), {f3_34377, Value(false), Value(0.1)})}; invoke(t69140, NM(5), SITE(43256), t69141, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 140169
Value w4427(const Call& c) { (void)c;   const Value j_34412 = c.fn->held_()[0];  Value x_34456 = c[0]; 
return Value(!equal(x_34456, j_34412));
}
// function 141323
Value w4467(const Call& c) { Globals& G = *now_; (void)c;     Value i_34606 = c[0]; 
return ({ const Value t69949 = ({ Value t69947; t69947 = element(({ const Value t69948 = element(G.T3_4148, i_34606); if (t69948.none()) goto L69946; get(t69948, NM(1774), SITE(43975)); }), 2.0); L69946: t69947; }); !t69949.none() ? t69949 : Value(99.0); });
}
// function 141395
Value w4478(const Call& c) { (void)c;     Value x_34635 = c[0]; 
return element(x_34635, 1.0);
}
// function 141458
Value w4481(const Call& c) { (void)c;     Value x_34650 = c[0]; 
return get(x_34650, NM(86), SITE(44262));
}
// drawThem 141541
Value f4496(Value s2_34685, Value e_34686, Value vsYou_34687) { Globals& G = *now_; if (missing(vsYou_34687)) vsYou_34687 = Value(true); 
Value id_34688 = (truthy(vsYou_34687) ? get(e_34686, NM(1967), SITE(44319)) : get(e_34686, NM(1967), SITE(44320)));
if (truthy(get(e_34686, NM(1976), SITE(44321)))) {
{
Value b_34692 = ({ Value t70305 = get(({ Value t70304 = G.T3_4148; element(t70304, get(e_34686, NM(1976), SITE(44322))); }), NM(1774), SITE(44323)); element(t70305, get(e_34686, NM(1300), SITE(44324))); });
return made(SHAPE(706), {get(e_34686, NM(1976), SITE(44325)), ({ const Value t70306[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t70307[] = {s2_34685}; call(G.bell4_4136, undefined, t70307, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70306, uint32_t(1)); }), ({ const Value t70308[] = {Value((num(b_34692) * (1.01 + (0.012 * num(({ const Value t70309[] = {s2_34685}; call(G.bell4_4136, undefined, t70309, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70308, uint32_t(1)); }), null});
}
}
Value f3_34689 = ({ const Value t70310[] = {e_34686, id_34688}; call(G.fieldOf_4316, undefined, t70310, uint32_t(2)); }); Value p_34690 = ({ const Value t70311[] = {s2_34685, id_34688}; call(G.person5_4230, undefined, t70311, uint32_t(2)); }); Value r_34691 = ({ const Value t70312[] = {s2_34685, id_34688, get(e_34686, NM(1300), SITE(44326)), made(SHAPE(707), {({ const Value t70313 = get(e_34686, NM(1920), SITE(44327)); !truthy(t70313) ? t70313 : Value(!truthy(get(e_34686, NM(59), SITE(44328)))); }), vsYou_34687, Value((truthy(f3_34689) ? ({ double t70320 = ({ Value t70316 = ({ Value t70315 = get(({ Value t70314 = G.T3_4148; element(t70314, get(f3_34689, NM(78), SITE(44329))); }), NM(1774), SITE(44330)); element(t70315, get(e_34686, NM(1300), SITE(44331))); }); (num(t70316) * num(get(f3_34689, NM(107), SITE(44332)))); }); (t70320 / ({ Value t70319 = ({ Value t70318 = get(({ Value t70317 = G.T3_4148; element(t70317, get(p_34690, NM(78), SITE(44333))); }), NM(1774), SITE(44334)); element(t70318, get(e_34686, NM(1300), SITE(44335))); }); (num(t70319) * num(get(p_34690, NM(820), SITE(44336)))); })); }) : (truthy(get(e_34686, NM(192), SITE(44342))) ? (1.0 + ({ Value t70324 = ({ const Value t70321 = get(get(e_34686, NM(192), SITE(44337)), NM(355), SITE(44338)); truthy(t70321) ? t70321 : Value(0.0); }); (num(t70324) / num(({ Value t70323 = get(({ Value t70322 = G.T3_4148; element(t70322, get(p_34690, NM(78), SITE(44339))); }), NM(1774), SITE(44340)); element(t70323, get(e_34686, NM(1300), SITE(44341))); }))); })) : 1.0)))})}; call(G.theirRun_5969, undefined, t70312, uint32_t(4)); });
if (equal(get(e_34686, NM(9), SITE(44343)), TX(3002))) {
{
(void)({ const Value t70327 = ({ const Value t70325[] = {(less(get(r_34691, NM(1438), SITE(44347)), Value(0.0), 0) ? get(r_34691, NM(1438), SITE(44344)) : Value(({ Value t70326 = get(r_34691, NM(1438), SITE(44345)); (num(t70326) * num(get(e_34686, NM(1407), SITE(44346)))); })))}; call(G.r3_4130, undefined, t70325, uint32_t(1)); }); set(r_34691, NM(1438), t70327, SITE(44348)); t70327; });
}
}
if (((equal(get(e_34686, NM(9), SITE(44349)), TX(511)) && ({ Value t70329 = get(get(s2_34685, NM(1815), SITE(44350)), NM(1981), SITE(44351)); equal(t70329, ({ const Value t70328[] = {s2_34685}; call(G.stamp2_4225, undefined, t70328, uint32_t(1)); })); })) && equal(id_34688, TX(3067)))) {
(void)({ const bool t70330 = true; set(e_34686, NM(722), Value(t70330), SITE(44352)); t70330; });
}
return ({ Obj* t70331 = object(2); copyInto(t70331, r_34691); t70331->put(NM(78), (truthy(f3_34689) ? get(f3_34689, NM(78), SITE(44353)) : get(p_34690, NM(78), SITE(44354)))); Value{t70331}; });
}
// finishLadder 142005
Value f4531(Value s2_34843, Value e_34844) { Globals& G = *now_; 
if (truthy(get(e_34844, NM(1989), SITE(45177)))) {
{
(void)({ const Value t71056 = TX(2701); set(e_34844, NM(2010), t71056, SITE(45178)); t71056; });
if (truthy(get(e_34844, NM(1967), SITE(45179)))) {
(void)({ const Value t71057[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45180)), Value(2.0)}; call(G.gain_4315, undefined, t71057, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_34845 = (equal(get(e_34844, NM(1681), SITE(45181)), TX(3078)) || equal(get(e_34844, NM(1681), SITE(45182)), TX(3086)));
if ((!wonIt_34845 && ({ Value t71058 = get(e_34844, NM(1997), SITE(45183)); !equal(t71058, get(e_34844, NM(40), SITE(45184))); }))) {
(void)({ const Value t71059[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45185)), Value(10.0)}; call(G.gain_4315, undefined, t71059, uint32_t(4)); });
}
if (truthy(get(e_34844, NM(1998), SITE(45186)))) {
{
(void)({ const Value t71060 = get(e_34844, NM(1967), SITE(45187)); set(e_34844, NM(2010), t71060, SITE(45188)); t71060; });
(void)({ const Value t71061[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45189)), Value(5.0)}; call(G.gain_4315, undefined, t71061, uint32_t(4)); });
return undefined;
}
}
Value l_34846 = f4495(s2_34843, e_34844, (wonIt_34845 ? TX(2701) : get(e_34844, NM(1967), SITE(45190))));
while (less(lengthOf(l_34846, SITE(45191)), Value(1.0), 1)) {
{
Value next3_34847 = Value(array());
{ double j_34848 = 0.0;
for (; ({ double t71063 = j_34848; less(Value(t71063), lengthOf(l_34846, SITE(45192)), 0); }); (void)(j_34848 = (j_34848 + 2.0))) {
{
Value x_34849 = ({ Value t71064 = l_34846; element(t71064, j_34848); }); Value y_34850 = ({ Value t71065 = l_34846; element(t71065, (j_34848 + 1.0)); }); Value w_34851 = (equal(x_34849, TX(2701)) ? y_34850 : (equal(y_34850, TX(2701)) ? x_34849 : f4497(s2_34843, e_34844, x_34849, y_34850)));
(void)({ const Value t71066[] = {s2_34843, e_34844, w_34851, Value(10.0)}; call(G.gain_4315, undefined, t71066, uint32_t(4)); });
if (((equal(lengthOf(l_34846, SITE(45193)), Value(2.0)) && !equal(x_34849, TX(2701))) && !equal(y_34850, TX(2701)))) {
(void)({ const Value t71067[] = {s2_34843, e_34844, (equal(w_34851, x_34849) ? y_34850 : x_34849), Value(2.0)}; call(G.gain_4315, undefined, t71067, uint32_t(4)); });
}
(void)({ const Value t71068 = next3_34847; ({ const Value t71069[] = {w_34851}; invoke(t71068, NM(5), SITE(45194), t71069, uint32_t(1)); }); });
}
} }
(void)(l_34846 = next3_34847);
}
}
(void)({ const Value t71070 = element(l_34846, 0.0); set(e_34844, NM(2010), t71070, SITE(45195)); t71070; });
(void)({ const Value t71071[] = {s2_34843, e_34844, element(l_34846, 0.0), Value(5.0)}; call(G.gain_4315, undefined, t71071, uint32_t(4)); });
return undefined;
}
// function 142073
Value w4537(const Call& c) { (void)c;   const Value c2_34879 = c.fn->held_()[0];  Value x_34881 = c[0]; 
return Value(!equal(x_34881, c2_34879));
}
// function 142129
Value w4547(const Call& c) { (void)c;     Value x_34901 = c[0]; Value y_34902 = c[1]; 
return Value(({ double t71338 = f4383(y_34902); (t71338 - f4383(x_34901)); }));
}
// function 142271
Value w4588(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34981 = c[0]; 
return ({ const Value t71608[] = {s2_34929, ({ Obj* t71609 = object(1); copyInto(t71609, c2_34981); Value{t71609}; })}; call(G.guard_4343, undefined, t71608, uint32_t(2)); });
}
// function 146264
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36072 = c[0]; 
if (truthy(({ const Value t74453[] = {H5_36004, TX(1669)}; call(G.has7_4528, undefined, t74453, uint32_t(2)); }))) {
{
(void)({ const Value t74454[] = {p2_36072}; call(G.bench_3740, undefined, t74454, uint32_t(1)); });
if (!truthy(({ const Value t74455[] = {H5_36004, TX(3902)}; call(G.has7_4528, undefined, t74455, uint32_t(2)); }))) {
(void)({ const Value t74456[] = {p2_36072}; call(G.under8_4533, undefined, t74456, uint32_t(1)); });
}
}
} else {
(void)({ const Value t74457[] = {p2_36072}; call(G.trestle_4532, undefined, t74457, uint32_t(1)); });
}
return undefined;
}
// at 147669
Value w5031(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36470 = num(c.fn->held_()[0]); const double t1_36471 = num(c.fn->held_()[1]); const Value X_36469 = c.fn->held_()[2]; const Value d_36466 = c.fn->held_()[3]; const Value G14_36468 = c.fn->held_()[4]; const double x02_36473 = num(c.fn->held_()[5]);  Value t_36476 = c[0]; 
bool run9_36477 = less(t_36476, Value(0.6), 1); Value u_36478 = ({ const Value t75388[] = {Value(((num(t_36476) - t0_36470) / (t1_36471 - t0_36470)))}; call(G.clamp37_4560, undefined, t75388, uint32_t(1)); }); double f3_36479 = (num(u_36478) * num(u_36478)); double sag_36480 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t75389[] = {Value((((num(t_36476) - t0_36470) + 0.5) / 0.4))}; call(G.clamp37_4560, undefined, t75389, uint32_t(1)); }))), 3.0)))); double up6_36481 = ({ Value t75394 = ({ const Value t75390[] = {Value(sag_36480), Value(G.UP_4588), ({ const Value t75391[] = {t_36476, Value(t0_36470), Value((t0_36470 + 0.5))}; call(G.S19_4564, undefined, t75391, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75390, uint32_t(3)); }); (num(t75394) - ({ double t75393 = ({ double t75392 = (0.012 * std::sin(((num(t_36476) - t0_36470) * 9.0))); (t75392 * std::exp(((-Jmax(0.0, (num(t_36476) - t0_36470))) * 1.8))); }); (t75393 * (less(t_36476, Value(t0_36470), 1) ? 1.0 : 0.0)); })); }); double j_36482 = (run9_36477 ? (0.013 * std::sin((num(t_36476) * 31.0))) : 0.0); Value y_36483 = ({ Value t75395 = listed({listed({Value(0.0), X_36469, TX(743)}), listed({Value((t0_36470 + 0.2)), X_36469, TX(907)}), listed({Value(9.0), X_36469, TX(48)}), listed({Value(10.4), X_36469, TX(969)})}); f4697(t_36476, TX(2701), t75395, made(SHAPE(171), {Value((-1.0))})); }); Value z_36484 = ({ Value t75396 = listed({listed({Value(0.0), add(X_36469, Value(0.85)), TX(922)}), listed({Value((t0_36470 + 0.4)), add(X_36469, Value(0.85)), TX(663)}), listed({Value(9.0), add(X_36469, Value(0.85)), TX(743)})}); f4697(t_36476, TX(2596), t75396, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(821), {made(SHAPE(822), {Value(run9_36477), Value(up6_36481), Value((less(t_36476, Value(t0_36470), 0) ? j_36482 : 0.0))}), listed({z_36484, y_36483}), (less(t_36476, Value(t0_36470), 0) ? listed({({ const Value t75397[] = {d_36466, G14_36468, Value(sag_36480), Value(0.0), Value(j_36482), made(SHAPE(823), {Value(run9_36477), t_36476, Value(less(t_36476, Value((t0_36470 - 0.5)), 1))})}; call(G.ghost_4589, undefined, t75397, uint32_t(6)); })}) : listed({({ const Value t75398[] = {d_36466, G14_36468, Value(up6_36481), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75398, uint32_t(6)); })})), (less(t_36476, Value(t0_36470), 0) ? Value(array()) : listed({Value(function(w5032, "", 1, {u_36478, G14_36468, Value(x02_36473), Value(f3_36479), Value(run9_36477), t_36476, Value(j_36482)}, 2))})), made(SHAPE(824), {Value(Jmin(num(t_36476), 5.0)), ({ const Value t75399[] = {t_36476, Value(6.0), Value(8.0)}; call(G.S19_4564, undefined, t75399, uint32_t(3)); })}), Value(function(w5034, "fx", 2, {Value(run9_36477), G14_36468, d_36466, t_36476, Value(t1_36471), Value(x02_36473)}, 2))});
}
// function 147725
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36544 = c[0]; 
return ({ const Value t75523[] = {p2_36544, Value(1.0)}; call(G.shadesOn_4571, undefined, t75523, uint32_t(2)); });
}
// function 147815
Value w5086(const Call& c) { (void)c;   const Value P14_36614 = c.fn->held_()[0];  Value p_36639 = c[0]; 
(void)({ const Value t75669 = p_36639; ({ const Value t75670[] = {glue({TX(2295), Value((num(get(P14_36614, NM(37), SITE(48077))) - 0.2)), TX(4144), Value((num(get(P14_36614, NM(99), SITE(48078))) - 2.7)), TX(4145), Value((num(get(P14_36614, NM(99), SITE(48079))) - 1.9)), TX(4146), get(P14_36614, NM(99), SITE(48080)), TX(4147), add(get(P14_36614, NM(264), SITE(48081)), Value(1.0)), TX(4148), Value((num(get(P14_36614, NM(37), SITE(48082))) - 0.2)), TX(3404)}), TX(4149), Value(0.0)}; invoke(t75669, NM(755), SITE(48083), t75670, uint32_t(3)); }); });
return undefined;
}
// function 147876
Value w5103(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36684 = c[0]; 
(void)({ const Value t75783[] = {p2_36684, Value(0.46)}; call(G.packed_3792, undefined, t75783, uint32_t(2)); });
(void)({ const Value t75784 = p2_36684; ({ const Value t75785[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4164), Value(0.0)}; invoke(t75784, NM(571), SITE(48152), t75785, uint32_t(3)); }); });
(void)({ const Value t75786 = p2_36684; ({ const Value t75787[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4165), Value(0.05)}; invoke(t75786, NM(156), SITE(48153), t75787, uint32_t(3)); }); });
return undefined;
}
// fx 147890
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_36678 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value t_36677 = c.fn->held_()[2];  Value x_36687 = c[0]; Value V3_36688 = c[1]; 
if (truthy(run9_36678)) {
(void)({ const Value t75795[] = {x_36687, V3_36688, G14_36666, Value(19.0), t_36677, Value(9.0), (less(t_36677, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4580, undefined, t75795, uint32_t(8)); });
}
return undefined;
}
// passes 147922
Value f5111(Value G14_36702, double a2_36703, double b_36704, double c2_36705, double d_36706) { 
Value x02_36707 = get(G14_36702, NM(509), SITE(48202)); Value x12_36708 = get(G14_36702, NM(507), SITE(48203)); double go4_36709 = Jmin((num(get(G14_36702, NM(11), SITE(48204))) * 0.74), (2.35 * (b_36704 - a2_36703))); double top2_36710 = Jmin(({ Value t75878 = get(G14_36702, NM(401), SITE(48205)); (num(t75878) - (truthy(get(G14_36702, NM(1140), SITE(48206))) ? 0.3 : 0.2)); }), 1.72); double low9_36711 = Jmax(num(add(get(G14_36702, NM(503), SITE(48207)), Value(0.16))), 0.5); double m3_36712 = ((top2_36710 + low9_36711) / 2.0); Value tall_36713 = (less(get(G14_36702, NM(401), SITE(48209)), Value(2.1), 1) ? Value(2.0) : add(get(G14_36702, NM(401), SITE(48208)), Value(0.3))); Value from3_36714 = add(x02_36707, Value((equal(get(G14_36702, NM(9), SITE(48212)), TX(1268)) ? (num(get(G14_36702, NM(11), SITE(48210))) * 0.29) : ((num(get(G14_36702, NM(11), SITE(48211))) - go4_36709) * 0.1)))); double back4_36715 = (num(x12_36708) - (go4_36709 * 0.98));
return made(SHAPE(849), {Value(top2_36710), Value(low9_36711), Value(function(w5112, "at", 1, {Value(b_36704), Value(a2_36703), from3_36714, Value(go4_36709), Value(top2_36710), G14_36702, x02_36707, x12_36708, tall_36713, Value(m3_36712), Value(c2_36705), Value(d_36706), Value(back4_36715), Value(low9_36711)}, 0))});
}
// view 147976
Value w5116(const Call& c) { Globals& G = *now_; (void)c;   const double A3_36739 = num(c.fn->held_()[0]); const Value px3_36745 = c.fn->held_()[1]; const Value G14_36737 = c.fn->held_()[2]; const double D9_36742 = num(c.fn->held_()[3]); const Value drip2_36746 = c.fn->held_()[4]; const double dy_36747 = num(c.fn->held_()[5]);  Value t_36748 = c[0]; 
return (less(t_36748, Value(A3_36739), 0) ? listed({Value((num(px3_36745) - 0.62)), Value(Jmin(1.15, (num(get(G14_36737, NM(401), SITE(48253))) * 0.8))), Value(1.7)}) : (less(t_36748, Value(D9_36742), 0) ? listed({get(G14_36737, NM(99), SITE(48254)), Value(1.15), ({ const Value t75899[] = {G14_36737}; call(G.close2_4611, undefined, t75899, uint32_t(1)); })}) : listed({add(drip2_36746, Value(0.35)), Value((dy_36747 + (truthy(get(G14_36737, NM(1140), SITE(48255))) ? 0.3 : 0.05))), Value((truthy(get(G14_36737, NM(1140), SITE(48256))) ? 1.75 : 2.1))})));
}
// function 148074
Value w5133(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0];  Value p3_36848 = c[0]; 
(void)({ const Value t76098 = p3_36848; ({ const Value t76099[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), ({ const Value t76100 = p3_36848; ({ const Value t76101[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4204)}), listed({Value(1.0), TX(4205)})}; invoke(t76100, NM(192), SITE(48372), t76101, uint32_t(6)); }); }), Value(0.0)}; invoke(t76098, NM(97), SITE(48373), t76099, uint32_t(6)); }); });
return undefined;
}
// function 151185
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1];  Value p_37665 = c[0]; 
Value x02_37667 = add(element(get(P14_37648, NM(417), SITE(49271)), 0.0), Value(0.1)); Value x12_37668 = get(P14_37648, NM(2079), SITE(49272));
for (Walk t77468(listed({listed({x02_37667, add(get(P14_37648, NM(99), SITE(49273)), Value(0.3))}), listed({add(get(P14_37648, NM(99), SITE(49274)), Value(0.3)), x12_37668})})); t77468.next();) { const Value t77469 = listOf(t77468.now()); Value f3_37670 = element(t77469, 0.0); Value g_37671 = element(t77469, 1.0);
{
Value q2_37672 = null;
{ double n3_37673 = 0.0;
for (; (n3_37673 <= 14.0); (n3_37673 = (n3_37673 + 1.0))) {
{
Value s2_37674 = listed({({ const Value t77471[] = {f3_37670, g_37671, Value((n3_37673 / 14.0))}; call(G.mix30_4731, undefined, t77471, uint32_t(3)); }), Value(f5335((n3_37673 / 14.0)))});
if (truthy(q2_37672)) {
(void)({ const Value t77472 = p_37665; ({ const Value t77473[] = {listed({q2_37672, s2_37674}), TX(197), Value(0.012)}; invoke(t77472, NM(156), SITE(49275), t77473, uint32_t(3)); }); });
}
(void)(q2_37672 = s2_37674);
if (truthy(Jmod(n3_37673, 2.0))) {
{
(void)({ const Value t77474 = p_37665; ({ const Value t77475[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.035), ({ Value t77476 = listed({TX(4320), TX(4321), TX(4322), TX(4323)}); element(t77476, Jmod(double(i32(n3_37673) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t77474, NM(80), SITE(49276), t77475, uint32_t(5)); }); });
(void)({ const Value t77477 = p_37665; ({ const Value t77478[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t77479 = (num(t_37658) * 3.0); (t77479 + n3_37673); })))))}; invoke(t77477, NM(280), SITE(49277), t77478, uint32_t(5)); }); });
}
}
}
} }
}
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
// constructor 34
Value w5453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79292 = false; set(self, NM(171), Value(t79292), SITE(51285)); t79292; });
(void)({ const Value t79293 = Value(array()); set(self, NM(573), t79293, SITE(51286)); t79293; });
(void)({ const Value t79294 = construct(global(NM(369), SITE(51287)), nullptr, uint32_t(0)); set(self, NM(2201), t79294, SITE(51288)); t79294; });
(void)({ const double t79295 = 0.0; set(self, NM(86), Value(t79295), SITE(51289)); t79295; });
(void)({ const double t79296 = 0.0; set(self, NM(1276), Value(t79296), SITE(51290)); t79296; });
(void)({ const double t79297 = 0.0; set(self, NM(2288), Value(t79297), SITE(51291)); t79297; });
(void)({ const double t79298 = 0.0; set(self, NM(2289), Value(t79298), SITE(51292)); t79298; });
(void)({ const double t79299 = 0.0; set(self, NM(822), Value(t79299), SITE(51293)); t79299; });
(void)({ const Value t79300 = self; invoke(t79300, NM(149), SITE(51294), nullptr, uint32_t(0)); });
return self;
}
// shape 440
Value w5518(const Call& c) { (void)c;     Value id_38196 = c[0]; Value n3_38197 = c[1]; Value m3_38198 = c[2]; Value sep_38199 = c[3]; Value hard_38200 = c[4]; Value far6_38201 = c[5]; Value rail2_38202 = c[6]; Value mid6_38203 = c[7]; Value edge5_38204 = c[8]; 
return made(SHAPE(983), {id_38196, n3_38197, m3_38198, sep_38199, hard_38200, far6_38201, rail2_38202, mid6_38203, edge5_38204, Value(0.0)});
}
// metres 808
Value w5550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_38332 = c[0]; Value k_38333 = c[1]; 
return Value(((num(get(self, NM(571), SITE(52045))) * Jmin(num(w_38332), 640.0)) / num(k_38333)));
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
// part 2453
Value f5730(double m3_39351, Value n3_39352, double hot3_39353, Value clk2_39110, Value p_39343, Value W6_39346, Value dim6_39347) { 
{ double k_39355 = 0.0;
for (; (k_39355 <= 4.0); (k_39355 = (k_39355 + 1.0))) {
{
Value w2_39356 = ({ const Value t82420[] = {Value(((m3_39351 - 34.0) + (k_39355 * 17.0)))}; call(clk2_39110, undefined, t82420, uint32_t(1)); }); double c2_39357 = std::cos(num(w2_39356)); double s2_39358 = std::sin(num(w2_39356));
(void)({ const Value t82421 = p_39343; ({ const Value t82422[] = {((k_39355 == hot3_39353) ? TX(4964) : W6_39346), Value((truthy(Jmod(k_39355, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_39357 * 37.0))), Value(((-38.0) + (s2_39358 * 37.0))), Value(((-108.0) + (c2_39357 * 31.5))), Value(((-38.0) + (s2_39358 * 31.5)))}; invoke(t82421, NM(195), SITE(53862), t82422, uint32_t(6)); }); });
}
} }
Value w_39354 = ({ const Value t82423[] = {Value(m3_39351)}; call(clk2_39110, undefined, t82423, uint32_t(1)); });
(void)({ const Value t82424 = p_39343; ({ const Value t82425[] = {n3_39352, Value(((-108.0) + (std::cos(num(w_39354)) * 17.0))), Value(((-38.0) + (std::sin(num(w_39354)) * 17.0))), Value(6.6), dim6_39347, made(SHAPE(1032), {Value(5.2), Value(20.0)})}; invoke(t82424, NM(565), SITE(53863), t82425, uint32_t(6)); }); });
return undefined;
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
// function 4923
Value w5903(const Call& c) { (void)c;   const Value g_40602 = c.fn->held_()[0];  Value s2_40603 = c[0]; 
return ({ const Value t85237 = g_40602; ({ Arr* t85238 = array(1); spread(t85238, s2_40603); const Value t85238r = invoke(t85237, NM(226), SITE(55519), t85238->a, uint32_t(t85238->n)); keep(t85238); t85238r; }); });
}
// pos 5734
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40994 = c[0]; Value r_40995 = c[1]; 
Value f3_40996 = ({ const Value t86481[] = {Value((num(r_40995) / num(get(S37_40994, NM(252), SITE(56304)))))}; call(G.clamp3_167, undefined, t86481, uint32_t(1)); });
return listed({({ const Value t86482 = self; ({ const Value t86483[] = {f3_40996}; invoke(t86482, NM(76), SITE(56305), t86483, uint32_t(1)); }); }), ({ Value t86487 = add(({ const Value t86484 = self; ({ const Value t86485[] = {f3_40996}; invoke(t86484, NM(38), SITE(56306), t86485, uint32_t(1)); }); }), Value(12.0)); add(t86487, Value((9.0 * num(({ const Value t86486[] = {Value((num(f3_40996) * 3.0))}; call(G.clamp3_167, undefined, t86486, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// function 6826
Value w6085(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41503 = c.fn->held_()[0]; const Value S37_41501 = c.fn->held_()[1]; const Value p_41500 = c.fn->held_()[2];  Value i_41505 = c[0]; Value f4_41506 = c[1]; 
if (truthy(({ const Value t88063 = v_41503; ({ const Value t88064[] = {Value((num(f4_41506) * num(get(S37_41501, NM(252), SITE(57323)))))}; invoke(t88063, NM(180), SITE(57324), t88064, uint32_t(1)); }); }))) {
(void)({ const Value t88065 = self; ({ const Value t88066[] = {p_41500, f4_41506, (({ double t88067 = (num(f4_41506) * num(get(S37_41501, NM(252), SITE(57325)))); less(Value(t88067), get(S37_41501, NM(1067), SITE(57326)), 3); }) ? TX(5891) : TX(5892))}; invoke(t88065, NM(1564), SITE(57327), t88066, uint32_t(3)); }); });
}
return undefined;
}
// round 7917
Value w6152(const Call& c) { Globals& G = *now_; (void)c;     Value l_41824 = c[0]; 
double p_41825 = 0.0;
{ double i_41826 = 0.0; double j_41827 = (num(lengthOf(l_41824, SITE(57961))) - 1.0);
for (; ({ double t88815 = i_41826; less(Value(t88815), lengthOf(l_41824, SITE(57962)), 0); }); (void)(j_41827 = ({ const double t88813 = i_41826; i_41826 = (t88813 + 1.0); t88813; }))) {
(void)(p_41825 = ({ double t88819 = p_41825; (t88819 + ({ double t88818 = ({ Value t88816 = element(element(l_41824, i_41826), 0.0); (num(t88816) - num(element(element(l_41824, j_41827), 0.0))); }); Jhypot(t88818, ({ Value t88817 = element(element(l_41824, i_41826), 1.0); (num(t88817) - num(element(element(l_41824, j_41827), 1.0))); })); })); }));
} }
return Value(({ Value t88823 = ({ const Value t88820[] = {l_41824}; call(G.area_253, undefined, t88820, uint32_t(1)); }); (num(t88823) / ({ const double t88822 = ({ double t88821 = p_41825; (t88821 * p_41825); }); truthy(t88822) ? t88822 : 1.0; })); }));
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
// function 9443
Value w6234(const Call& c) { (void)c;     Value p_42168 = c[0]; Value q2_42169 = c[1]; 
return Value(({ Value t89390 = element(q2_42169, 1.0); (num(t89390) - num(element(p_42168, 1.0))); }));
}
// run2 9665
Value w6246(const Call& c) { (void)c;     Value K_42319 = c[0]; Value P14_42320 = c[1]; Value v_42321 = c[2]; Value ph_42322 = c[3]; Value dir_42323 = c[4]; 
return Value((num(dir_42323) * ({ double t89925 = Jmod(num(add(Value(Jmod(({ double t89924 = (num(get(K_42319, NM(94), SITE(58765))) * num(v_42321)); (t89924 + (num(ph_42322) * num(P14_42320))); }), num(P14_42320))), P14_42320)), num(P14_42320)); (t89925 - (num(P14_42320) / 2.0)); })));
}
// function 10234
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42612 = c.fn->held_()[0]; const Value P14_42611 = c.fn->held_()[1]; const Value r_42614 = c.fn->held_()[2]; const Value seed2_42615 = c.fn->held_()[3];   
return ({ const Value t90625 = element(G.CHURCH_366, kind3_42612); ({ const Value t90626[] = {P14_42611, r_42614, seed2_42615}; invoke(t90625, NM(271), SITE(59162), t90626, uint32_t(3)); }); });
}
// q2 11269
Value f6381(Value l_43090, Value f3_43091, Value c2_43083, Value X_43085, Value m3_43084, Value y_43086) { 
(void)({ const Value t91767 = c2_43083; invoke(t91767, NM(132), SITE(59932), nullptr, uint32_t(0)); });
(void)({ const Value t91768 = l_43090; ({ const Value t91769[] = {Value(function(w6382, "", 2, {c2_43083, X_43085, m3_43084, y_43086}, 2))}; invoke(t91768, NM(12), SITE(59933), t91769, uint32_t(1)); }); });
(void)({ const Value t91770 = c2_43083; invoke(t91770, NM(137), SITE(59934), nullptr, uint32_t(0)); });
(void)({ const Value t91771 = f3_43091; set(c2_43083, NM(49), t91771, SITE(59935)); t91771; });
(void)({ const Value t91772 = c2_43083; invoke(t91772, NM(134), SITE(59936), nullptr, uint32_t(0)); });
(void)({ const Value t91773 = c2_43083; invoke(t91773, NM(136), SITE(59937), nullptr, uint32_t(0)); });
return undefined;
}
// soil 11410
double f6392(Value a3_43192, Value K_43172, Value i_43173, Value P14_43175) { 
return ({ Value t92099 = ({ const Value t92094 = get(K_43172, NM(62), SITE(60159)); ({ const Value t92095[] = {({ Value t92096 = get(i_43173, NM(81), SITE(60160)); add(t92096, Value((num(a3_43192) * num(get(P14_43175, NM(85), SITE(60161)))))); }), get(i_43173, NM(74), SITE(60162))}; invoke(t92094, NM(6), SITE(60163), t92095, uint32_t(2)); }); }); (num(t92099) - num(({ const Value t92097 = get(K_43172, NM(62), SITE(60164)); ({ const Value t92098[] = {get(i_43173, NM(81), SITE(60165)), get(i_43173, NM(74), SITE(60166))}; invoke(t92097, NM(6), SITE(60167), t92098, uint32_t(2)); }); }))); });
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
// function 11471
Value w6406(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43245 = c[0]; Value e_43246 = c[1]; 
return ({ const Value t92190 = c2_43229; const Value t92191 = element(t92190, (truthy(e_43246) ? TX(87) : TX(88))); ({ const Value t92192[] = {Value(({ Value t92193 = element(p_43245, 0.0); (num(t92193) - (num(element(p_43245, 2.0)) / 2.0)); })), element(p_43245, 1.0)}; call(t92191, t92190, t92192, uint32_t(2)); }); });
}
// skirt 12823
Value w6482(const Call& c) { Globals& G = *now_; (void)c;     Value K_43829 = c[0]; Value P14_43830 = c[1]; Value w_43831 = c[2]; Value h4_43832 = c[3]; Value seed2_43833 = c[4]; 
Value wood4_43834 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_43835 = listed({listed({Value((-num(w_43831))), Value((-8.0))})});
{ double e_43836 = 0.0;
for (; (e_43836 <= 22.0); (e_43836 = (e_43836 + 1.0))) {
{
double u_43837 = (e_43836 / 22.0); double a2_43838 = ({ double t94075 = (-num(w_43831)); (t94075 + ((2.0 * num(w_43831)) * u_43837)); }); double b_43839 = ({ double t94077 = (num(h4_43832) * Jpow(std::sin((M_PI * u_43837)), 0.6)); (t94077 * (0.8 + (0.4 * num(({ const Value t94076[] = {seed2_43833, Value(e_43836)}; call(G.hash_29, undefined, t94076, uint32_t(2)); }))))); });
(void)({ const Value t94078 = l_43835; ({ const Value t94079[] = {listed({Value(a2_43838), Value((b_43839 + (5.0 * double(i32(e_43836) & i32(1.0)))))}), listed({Value((a2_43838 + (num(w_43831) / 22.0))), Value(b_43839)})}; invoke(t94078, NM(5), SITE(61665), t94079, uint32_t(2)); }); });
}
} }
(void)({ const Value t94080 = l_43835; ({ const Value t94081[] = {listed({w_43831, Value((-8.0))})}; invoke(t94080, NM(5), SITE(61666), t94081, uint32_t(1)); }); });
(void)({ const Value t94082 = P14_43830; ({ const Value t94083[] = {l_43835, wood4_43834}; invoke(t94082, NM(203), SITE(61667), t94083, uint32_t(2)); }); });
{ double e_43840 = 0.0;
for (; (e_43840 < 9.0); (e_43840 = (e_43840 + 1.0))) {
(void)({ const Value t94085 = P14_43830; ({ const Value t94086[] = {Value(({ double t94090 = ({ double t94088 = ((-num(w_43831)) * 0.86); (t94088 + (({ double t94087 = (num(w_43831) * 1.72); (t94087 * e_43840); }) / 8.0)); }); (t94090 + (6.0 * num(({ const Value t94089[] = {seed2_43833, Value(e_43840), Value(3.0)}; call(G.hash_29, undefined, t94089, uint32_t(3)); })))); })), Value(({ double t94091 = (num(h4_43832) * 0.28); (t94091 * std::sin(((M_PI * (e_43840 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t94092[] = {seed2_43833, Value(e_43840), Value(4.0)}; call(G.hash_29, undefined, t94092, uint32_t(3)); }))))), TX(90), Value(e_43840)}; invoke(t94085, NM(221), SITE(61668), t94086, uint32_t(5)); }); });
} }
return undefined;
}
// house7 13902
Value w6548(const Call& c) { (void)c;   const Value K_44435 = c.fn->held_()[0]; const Value T4_44437 = c.fn->held_()[1]; const double m3_44439 = num(c.fn->held_()[2]); const Value i_44436 = c.fn->held_()[3];  const Value t96017 = listOf(c[0]); Value a2_44451 = element(t96017, 0.0); Value up6_44452 = element(t96017, 1.0); Value e_44453 = element(t96017, 2.0); 
return ({ const Value t96018 = get(get(K_44435, NM(90), SITE(62820)), NM(62), SITE(62821)); ({ const Value t96019[] = {K_44435, ({ Value t96020 = get(T4_44437, NM(76), SITE(62822)); add(t96020, Value((num(a2_44451) * m3_44439))); }), Value((({ Value t96021 = get(T4_44437, NM(33), SITE(62823)); (num(t96021) - (num(up6_44452) * m3_44439)); }) + 1.0)), Value((m3_44439 * (0.94 + (0.12 * num(({ const Value t96022 = T4_44437; ({ const Value t96023[] = {Value(3.0), e_44453}; invoke(t96022, NM(97), SITE(62824), t96023, uint32_t(2)); }); })))))), made(SHAPE(370), {({ Value t96024 = get(i_44436, NM(72), SITE(62825)); add(t96024, Value((num(e_44453) * 7.0))); }), Value((21.0 + Jmod(num(e_44453), 3.0))), get(i_44436, NM(74), SITE(62826)), get(i_44436, NM(81), SITE(62827)), ({ const Value t96025 = get(K_44435, NM(190), SITE(62828)); ({ const Value t96026[] = {({ const Value t96027 = T4_44437; ({ const Value t96028[] = {Value(4.0), e_44453}; invoke(t96027, NM(97), SITE(62829), t96028, uint32_t(2)); }); }), ({ const Value t96029 = T4_44437; ({ const Value t96030[] = {Value(5.0), e_44453}; invoke(t96029, NM(97), SITE(62830), t96030, uint32_t(2)); }); })}; invoke(t96025, NM(231), SITE(62831), t96026, uint32_t(2)); }); }), Value((less(({ const Value t96031 = T4_44437; ({ const Value t96032[] = {Value(6.0), e_44453}; invoke(t96031, NM(97), SITE(62832), t96032, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_44452)))})}; invoke(t96018, NM(1385), SITE(62833), t96019, uint32_t(5)); }); });
}
// sandstone 14069
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value X_44566 = c[0]; Value z_44567 = c[1]; Value base9_44568 = c[2]; Value k_44569 = c[3]; Value sd_44570 = c[4]; Value w_44571 = c[5]; 
Value V3_44572 = get(G.LEVEL2_443, NM(2478), SITE(63012)); Value B8_44573 = ({ const Value t96386[] = {w_44571, X_44566}; call(G.far2_345, undefined, t96386, uint32_t(2)); }); Value R3_44574 = ({ const Value t96387[] = {sd_44570, add(Value(1430.0), k_44569), Value((num(X_44566) / ((num(z_44567) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96387, uint32_t(3)); }); Value q2_44575 = ({ const Value t96388[] = {sd_44570, add(Value(1440.0), k_44569), Value((num(X_44566) / ((num(z_44567) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t96388, uint32_t(3)); });
if (less(z_44567, Value(62.0), 0)) {
return Value(({ double t96390 = ({ Value t96389 = add(V3_44572, Value(2.0)); Jmax(num(t96389), (num(base9_44568) - 5.0)); }); (t96390 + (0.4 * num(q2_44575))); }));
}
if (less(z_44567, Value(80.0), 0)) {
return Value(({ double t96392 = ({ Value t96391 = add(V3_44572, Value(1.6)); Jmax(num(t96391), (num(base9_44568) - 7.0)); }); (t96392 + (0.4 * num(q2_44575))); }));
}
if ((less(z_44567, Value(262.0), 0) && less(z_44567, B8_44573, 0))) {
return Value((num(V3_44572) - 4.0));
}
if (less(z_44567, Value(400.0), 0)) {
return ({ Value t96393 = add(V3_44572, Value(4.0)); add(t96393, Value((2.0 * num(q2_44575)))); });
}
if (less(z_44567, Value(700.0), 0)) {
return ({ Value t96395 = ({ Value t96394 = add(V3_44572, Value(15.0)); add(t96394, Value((9.0 * num(add(R3_44574, Value(0.5)))))); }); add(t96395, Value((3.0 * num(q2_44575)))); });
}
Value M6_44576 = ({ const Value t96396[] = {sd_44570, X_44566, z_44567}; call(G.mesa_446, undefined, t96396, uint32_t(3)); });
if (less(z_44567, Value(1200.0), 0)) {
return ({ Value t96399 = ({ Value t96398 = ({ Value t96397 = add(V3_44572, Value(44.0)); add(t96397, Value((18.0 * num(R3_44574)))); }); add(t96398, Value((116.0 * num(M6_44576)))); }); add(t96399, Value((7.0 * num(q2_44575)))); });
}
if (less(z_44567, Value(2400.0), 0)) {
return ({ Value t96402 = ({ Value t96401 = ({ Value t96400 = add(V3_44572, Value(105.0)); add(t96400, Value((26.0 * num(R3_44574)))); }); add(t96401, Value((100.0 * num(M6_44576)))); }); add(t96402, Value((6.0 * num(q2_44575)))); });
}
return ({ Value t96405 = ({ Value t96404 = ({ Value t96403 = add(V3_44572, Value(190.0)); add(t96403, Value((30.0 * num(R3_44574)))); }); add(t96404, Value((((less(z_44567, Value(5000.0), 0) ? 130.0 : 170.0) * num(M6_44576)) * num(M6_44576)))); }); add(t96405, Value((7.0 * num(q2_44575)))); });
}
// tourgroup 15855
Value w6711(const Call& c) { Globals& G = *now_; (void)c;     Value K_45319 = c[0]; Value q2_45320 = c[1]; Value T4_45321 = c[2]; 
if (!truthy(({ const Value t98043[] = {K_45319}; call(G.out_496, undefined, t98043, uint32_t(1)); }))) {
return undefined;
}
Value g_45322 = ({ const Value t98044[] = {K_45319, Value(36.0), Value(0.7), Value((num(({ const Value t98045 = T4_45321; ({ const Value t98046[] = {Value(1.0)}; invoke(t98045, NM(97), SITE(64063), t98046, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98044, uint32_t(4)); }); Value P14_45323 = f89(K_45319, ({ Obj* t98047 = object(3); copyInto(t98047, T4_45321); t98047->put(NM(0), element(({ const Value t98048 = T4_45321; ({ const Value t98049[] = {({ Value t98050 = get(q2_45320, NM(81), SITE(64064)); add(t98050, get(g_45322, NM(0), SITE(64065))); })}; invoke(t98048, NM(6), SITE(64066), t98049, uint32_t(1)); }); }), 0.0)); t98047->put(NM(33), element(({ const Value t98051 = T4_45321; ({ const Value t98052[] = {({ Value t98053 = get(q2_45320, NM(81), SITE(64067)); add(t98053, get(g_45322, NM(0), SITE(64068))); })}; invoke(t98051, NM(6), SITE(64069), t98052, uint32_t(1)); }); }), 1.0)); Value{t98047}; }), undefined);
(void)({ const Value t98054 = K_45319; ({ const Value t98055[] = {({ Value t98056 = get(q2_45320, NM(81), SITE(64070)); add(t98056, get(g_45322, NM(0), SITE(64071))); }), get(q2_45320, NM(74), SITE(64072)), ({ Obj* t98057 = object(4); copyInto(t98057, ({ const Value t98058 = K_45319; ({ const Value t98059[] = {get(q2_45320, NM(78), SITE(64073))}; invoke(t98058, NM(323), SITE(64074), t98059, uint32_t(1)); }); })); t98057->put(NM(84), TX(940)); t98057->put(NM(85), get(g_45322, NM(85), SITE(64075))); t98057->put(NM(102), TX(6110)); Value{t98057}; })}; invoke(t98054, NM(96), SITE(64076), t98055, uint32_t(3)); }); });
(void)({ const Value t98060 = P14_45323; ({ const Value t98061[] = {listed({listed({listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64077))))), Value(1.9)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64078))))), Value(3.0)})})}), get(P14_45323, NM(196), SITE(64079)), Value(1.0)}; invoke(t98060, NM(205), SITE(64080), t98061, uint32_t(3)); }); });
(void)({ const Value t98062 = P14_45323; ({ const Value t98063[] = {listed({listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64081)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_45322, NM(85), SITE(64082))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_45322, NM(85), SITE(64083)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t98062, NM(203), SITE(64084), t98063, uint32_t(2)); }); });
{ double e_45324 = 0.0;
for (; (e_45324 < 9.0); (e_45324 = (e_45324 + 1.0))) {
(void)({ const Value t98065 = K_45319; ({ const Value t98066[] = {Value(({ Value t98069 = ({ Value t98067 = get(q2_45320, NM(81), SITE(64085)); add(t98067, get(g_45322, NM(0), SITE(64086))); }); (num(t98069) - ({ Value t98068 = get(g_45322, NM(85), SITE(64087)); (num(t98068) * (1.6 + (e_45324 * 0.8))); })); })), get(q2_45320, NM(74), SITE(64088)), ({ Obj* t98070 = object(6); copyInto(t98070, ({ const Value t98071 = K_45319; ({ const Value t98072[] = {add(({ Value t98073 = get(q2_45320, NM(78), SITE(64089)); add(t98073, Value(e_45324)); }), Value(1.0))}; invoke(t98071, NM(323), SITE(64090), t98072, uint32_t(1)); }); })); t98070->put(NM(79), Value(({ double t98074 = (num(get(g_45322, NM(1204), SITE(64091))) * 4.4); (t98074 + (e_45324 * 1.3)); }))); t98070->put(NM(85), get(g_45322, NM(85), SITE(64092))); t98070->put(NM(10), ((Jmod(e_45324, 4.0) == 1.0) ? TX(60) : ((Jmod(e_45324, 4.0) == 3.0) ? TX(607) : ({ 0.0; undefined; })))); t98070->put(NM(115), Value((truthy(Jmod(e_45324, 3.0)) ? 0.0 : 2.0))); t98070->put(NM(116), TX(6083)); Value{t98070}; })}; invoke(t98065, NM(96), SITE(64093), t98066, uint32_t(3)); }); });
} }
return undefined;
}
// kiss 21785
Value w7131(const Call& c) { (void)c;      
return made(SHAPE(1244), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 26368
Value w7338(const Call& c) { (void)c;   const Value busy3_47860 = c.fn->held_()[0]; const Value S37_47856 = c.fn->held_()[1]; const Value T4_47862 = c.fn->held_()[2];   
return ({ const Value t104560 = call(busy3_47860, undefined, nullptr, uint32_t(0)); truthy(t104560) ? t104560 : Value(less(get(S37_47856, NM(93), SITE(70070)), T4_47862, 1)); });
}
// P14 26852
Value f7345(Value q2_47889, Value mixc12_47886, Value L2_47887) { Globals& G = *now_; 
Value o_47890 = ({ const Value t104702[] = {({ const Value t104703 = L2_47887; ({ const Value t104704[] = {q2_47889}; invoke(t104703, NM(229), SITE(70168), t104704, uint32_t(1)); }); }), get(L2_47887, NM(62), SITE(70169)), Value(0.12)}; call(mixc12_47886, undefined, t104702, uint32_t(3)); });
return (less(get(L2_47887, NM(179), SITE(70171)), Value(0.01), 1) ? ({ const Value t104705[] = {o_47890, ({ const Value t104706[] = {q2_47889}; call(G.lampOn_873, undefined, t104706, uint32_t(1)); }), Value((0.42 * num(get(L2_47887, NM(179), SITE(70170)))))}; call(mixc12_47886, undefined, t104705, uint32_t(3)); }) : o_47890);
}
Value w7345(const Call& c) { (void)c; const Value mixc12_47886 = c.fn->held_()[0]; const Value L2_47887 = c.fn->held_()[1]; return Value(f7345(c[0], mixc12_47886, L2_47887)); }
// function 26993
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value front5_47926 = c.fn->held_()[0]; const Value id_47924 = c.fn->held_()[1]; const Value i_47925 = c.fn->held_()[2];  Value x_47927 = c[0]; 
if (truthy(front5_47926)) {
return ({ const Value t104853 = element(G.AHEAD_884, id_47924); !t104853.none() ? t104853 : Value(5.35); });
}
if (equal(id_47924, TX(57))) {
{
double k_47928 = Jmod(num(({ const Value t104854 = get(i_47925, NM(72), SITE(70245)); truthy(t104854) ? t104854 : Value(0.0); })), 3.0);
if (!(k_47928 == 1.0)) {
return Value((truthy(k_47928) ? 6.0 : 5.75));
}
double n3_47929 = 0.0;
while (((n3_47929 < 3.0) && less(x_47927, element(({ Value t104855 = G.THATCH_883; element(t104855, (n3_47929 + 1.0)); }), 0.0), 1))) {
(n3_47929 = (n3_47929 + 1.0));
}
const Value t104857 = listOf(({ Value t104856 = G.THATCH_883; element(t104856, n3_47929); })); Value a2_47930 = element(t104857, 0.0); Value h4_47931 = element(t104857, 1.0); const Value t104859 = listOf(({ Value t104858 = G.THATCH_883; element(t104858, (n3_47929 + 1.0)); })); Value b_47932 = element(t104859, 0.0); Value j_47933 = element(t104859, 1.0);
return Value((num(add(h4_47931, Value(({ double t104861 = ({ double t104860 = (num(j_47933) - num(h4_47931)); (t104860 * (num(x_47927) - num(a2_47930))); }); (t104861 / (num(b_47932) - num(a2_47930))); })))) - 0.08));
}
}
return ({ const Value t104864 = element(G.TOPS2_881, id_47924); !t104864.none() ? t104864 : (equal(get(i_47925, NM(351), SITE(70248)), TX(177)) ? Value((5.25 + (num(x_47927) * 0.0136))) : ({ const Value t104863 = ({ Value t104862 = G.OWN3_882; element(t104862, get(i_47925, NM(351), SITE(70246))); }); !t104863.none() ? t104863 : get(G.OWN3_882, NM(496), SITE(70247)); })); });
}
// behind 27377
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48129 = c[0]; Value i_48130 = c[1]; Value things20_48131 = c[2]; Value m3_48132 = c[3]; 
Value b_48133 = ({ const Value t105651 = self; ({ const Value t105652[] = {g_48129, i_48130, m3_48132}; invoke(t105651, NM(525), SITE(71056), t105652, uint32_t(3)); }); });
return Value(!truthy(({ const Value t105653 = things20_48131; ({ const Value t105654[] = {Value(function(w7401, "", 1, {b_48133}, 2))}; invoke(t105653, NM(8), SITE(71057), t105654, uint32_t(1)); }); })));
}
// meal 30462
Value w7458(const Call& c) { (void)c;     Value t106328 = c[0]; if (t106328.undef()) t106328 = Value(object()); Value o_48301 = t106328; 
return Value(function(w7459, "", 1, {o_48301}, 0));
}
// function 30483
Value w7463(const Call& c) { (void)c;     Value a2_48316 = c[0]; 
(void)({ const Value t106437 = ({ const Value t106436 = TX(1149); set(a2_48316, NM(84), t106436, SITE(71648)); t106436; }); set(a2_48316, NM(433), t106437, SITE(71649)); t106437; });
return undefined;
}
// function 32745
Value w7555(const Call& c) { (void)c;     Value q2_48580 = c[0]; 
return Value(({ const bool t108222 = true; set(q2_48580, NM(896), Value(t108222), SITE(72921)); t108222; }));
}
// outside 34306
Value w7667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t109601 = ({ const Value t109600 = self; invoke(t109600, NM(232), SITE(74109), nullptr, uint32_t(0)); }); ({ const Value t109602[] = {Value(function(w7668, "", 1, {}, 2))}; invoke(t109601, NM(4), SITE(74110), t109602, uint32_t(1)); }); }), SITE(74111));
}
// covered 34461
Value w7707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49051 = c[0]; Value z_49052 = c[1]; Value half5_49053 = c[2]; 
Value E2_49054 = get(self, NM(772), SITE(74404));
if ((!truthy(E2_49054) || equal(get(get(self, NM(897), SITE(74405)), NM(9), SITE(74406)), TX(18)))) {
return Value((truthy(({ const Value t109900 = ({ const Value t109899 = get(self, NM(815), SITE(74414)); !truthy(t109899) ? t109899 : E2_49054; }); !truthy(t109900) ? t109900 : Value(less(z_49052, get(get(self, NM(815), SITE(74415)), NM(74), SITE(74416)), 1)); })) ? (num(({ const Value t109897 = self; ({ const Value t109898[] = {x_49051, z_49052, half5_49053, get(get(self, NM(815), SITE(74407)), NM(0), SITE(74408)), get(get(self, NM(815), SITE(74409)), NM(74), SITE(74410)), Value((num(get(get(self, NM(815), SITE(74411)), NM(11), SITE(74412))) / 2.0))}; invoke(t109897, NM(1351), SITE(74413), t109898, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_49055 = Value(0.0);
if (less(z_49052, Value(18.2), 1)) {
{ double q2_49056 = (-2.0);
for (; (q2_49056 < 3.0); (q2_49056 = (q2_49056 + 1.0))) {
(void)(c2_49055 = ({ const Value t109902[] = {c2_49055, ({ const Value t109903 = self; ({ const Value t109904[] = {x_49051, z_49052, half5_49053, Value((q2_49056 * 6.6)), Value(18.2), Value(0.5)}; invoke(t109903, NM(1351), SITE(74417), t109904, uint32_t(6)); }); })}; call(G.max8_974, undefined, t109902, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t109905 = get(self, NM(815), SITE(74418)); !truthy(t109905) ? t109905 : Value(less(z_49052, get(get(self, NM(815), SITE(74419)), NM(74), SITE(74420)), 1)); }))) {
(void)(c2_49055 = ({ const Value t109906[] = {c2_49055, Value((0.6 * num(({ const Value t109907 = self; ({ const Value t109908[] = {x_49051, z_49052, half5_49053, get(get(self, NM(815), SITE(74421)), NM(0), SITE(74422)), get(get(self, NM(815), SITE(74423)), NM(74), SITE(74424)), Value(((num(get(get(self, NM(815), SITE(74425)), NM(11), SITE(74426))) / 2.0) - 0.3))}; invoke(t109907, NM(1351), SITE(74427), t109908, uint32_t(6)); }); }))))}; call(G.max8_974, undefined, t109906, uint32_t(2)); }));
}
return c2_49055;
}
// function 34596
Value w7738(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0];  Value q2_49174 = c[0]; 
return ({ const Value t110165 = K_49172; ({ const Value t110166[] = {({ const Value t110167 = K_49172; ({ const Value t110168[] = {({ const Value t110169[] = {q2_49174}; call(G.hx4_980, undefined, t110169, uint32_t(1)); })}; invoke(t110167, NM(838), SITE(74628), t110168, uint32_t(1)); }); })}; invoke(t110165, NM(188), SITE(74629), t110166, uint32_t(1)); }); });
}
// dustOf 42969
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value w_50474 = c[0]; 
Value d_50475 = ({ const Value t112791 = G.all_1140; ({ const Value t112792[] = {w_50474}; invoke(t112791, NM(147), SITE(76333), t112792, uint32_t(1)); }); });
if (!truthy(d_50475)) {
(void)({ const Value t112793 = G.all_1140; ({ const Value t112794[] = {w_50474, (d_50475 = construct(G.Dust_1144, nullptr, uint32_t(0)))}; invoke(t112793, NM(150), SITE(76334), t112794, uint32_t(2)); }); });
}
return d_50475;
}
// function 43371
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const Value out7_50726 = c.fn->held_()[7];  Value h4_50814 = c[0]; 
double X_50815 = (S03_50729 + (5.0 * num(({ const Value t113440[] = {Value((1.0 + (9.0 * num(({ const Value t113441[] = {Value(0.0)}; call(h4_50814, undefined, t113441, uint32_t(1)); })))))}; call(G.floor4_1149, undefined, t113440, uint32_t(1)); })))); double o_50816 = ({ double t113446 = f8055(Value(X_50815), ({ const Value t113442[] = {Value(1.0)}; call(h4_50814, undefined, t113442, uint32_t(1)); }), w_50727); (t113446 + ({ double t113445 = (less(({ const Value t113443[] = {Value(2.0)}; call(h4_50814, undefined, t113443, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113445 * (1.25 + (0.3 * num(({ const Value t113444[] = {Value(3.0)}; call(h4_50814, undefined, t113444, uint32_t(1)); }))))); })); }); double a2_50817 = (0.3 + (0.4 * num(({ const Value t113447[] = {Value(4.0)}; call(h4_50814, undefined, t113447, uint32_t(1)); })))); double b_50818 = (0.25 + (0.3 * num(({ const Value t113448[] = {Value(5.0)}; call(h4_50814, undefined, t113448, uint32_t(1)); }))));
if (truthy(f8057(Value((X_50815 - 2.0)), Value((X_50815 + 2.0)), free4_50737, N8_50730))) {
(void)f8045(listed({listed({Value((X_50815 - a2_50817)), Value((o_50816 - b_50818))}), listed({Value((X_50815 + (a2_50817 * 0.8))), Value((o_50816 - (b_50818 * 0.9)))}), listed({Value((X_50815 + a2_50817)), Value((o_50816 + (b_50818 * 0.8)))}), listed({Value((X_50815 - (a2_50817 * 0.7))), Value((o_50816 + b_50818))})}), Value(0.66), undefined, out7_50726);
}
return undefined;
}
// size 44907
Value w8172(const Call& c) { (void)c;     Value q2_51719 = c[0]; 
return Value(({ Value t114717 = get(get(q2_51719, NM(642), SITE(77002)), NM(51), SITE(77003)); (num(t114717) * num(get(get(q2_51719, NM(642), SITE(77004)), NM(338), SITE(77005)))); }));
}
// herd 47236
Value w8299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52340 = c[0]; 
Value q2_52341 = ({ const Value t117064 = get(self, NM(524), SITE(79086)); truthy(t117064) ? t117064 : ({ const Value t117062 = self; ({ const Value t117063[] = {o_52340}; invoke(t117062, NM(494), SITE(79087), t117063, uint32_t(1)); }); }); });
return made(SHAPE(1422), {({ const Value t117065[] = {Value(({ Value t117069 = ({ const Value t117066[] = {get(q2_52341, NM(92), SITE(79088)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t117066, uint32_t(3)); }); Jmax(num(t117069), (0.9 * num(({ const Value t117067[] = {({ Value t117068 = get(q2_52341, NM(69), SITE(79089)); add(t117068, get(q2_52341, NM(201), SITE(79090))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t117067, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t117065, uint32_t(1)); }), Value((less(get(o_52340, NM(237), SITE(79091)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// wiper 47287
Value w8305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52370 = c[0]; Value g_52371 = c[1]; Value m3_52372 = c[2]; Value u_52373 = c[3]; Value t117142 = c[4]; if (t117142.undef()) t117142 = Value(1.0); Value a2_52374 = t117142; 
if (less(a2_52374, Value(0.02), 0)) {
return undefined;
}
const Value t117143 = K_52370; needObject(t117143); Value c2_52375 = get(t117143, NM(99), SITE(79168)); Value was_52376 = get(c2_52375, NM(151), SITE(79169)); double k_52377 = (0.22 + (0.6 * num(u_52373))); double x02_52378 = (num(add(element(g_52371, 0.0), Value(0.03))) * num(m3_52372)); double y02_52379 = ((-num(add(element(g_52371, 1.0), Value(0.02)))) * num(m3_52372)); double x12_52380 = ({ double t117145 = (num(({ const Value t117144[] = {element(g_52371, 0.0), element(g_52371, 2.0), Value(k_52377)}; call(G.mix_26, undefined, t117144, uint32_t(3)); })) * num(m3_52372)); (t117145 + (0.05 * num(m3_52372))); }); double y12_52381 = ({ double t117147 = ((-num(({ const Value t117146[] = {element(g_52371, 1.0), element(g_52371, 3.0), Value(k_52377)}; call(G.mix_26, undefined, t117146, uint32_t(3)); }))) * num(m3_52372)); (t117147 - (0.05 * num(m3_52372))); });
(void)({ const double t117148 = (num(was_52376) * num(a2_52374)); set(c2_52375, NM(151), Value(t117148), SITE(79170)); t117148; });
(void)({ const Value t117151 = ({ const Value t117149 = K_52370; ({ const Value t117150[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t117149, NM(188), SITE(79171), t117150, uint32_t(2)); }); }); set(c2_52375, NM(131), t117151, SITE(79172)); t117151; });
(void)({ const double t117152 = Jmax(1.5, (0.07 * num(m3_52372))); set(c2_52375, NM(135), Value(t117152), SITE(79173)); t117152; });
(void)({ const Value t117153 = TX(70); set(c2_52375, NM(130), t117153, SITE(79174)); t117153; });
(void)({ const Value t117154 = c2_52375; invoke(t117154, NM(132), SITE(79175), nullptr, uint32_t(0)); });
(void)({ const Value t117155 = c2_52375; ({ const Value t117156[] = {Value(x02_52378), Value(y02_52379)}; invoke(t117155, NM(139), SITE(79176), t117156, uint32_t(2)); }); });
(void)({ const Value t117157 = c2_52375; ({ const Value t117158[] = {Value(x12_52380), Value(y12_52381)}; invoke(t117157, NM(138), SITE(79177), t117158, uint32_t(2)); }); });
(void)({ const Value t117159 = c2_52375; invoke(t117159, NM(136), SITE(79178), nullptr, uint32_t(0)); });
(void)({ const Value t117160 = get(K_52370, NM(196), SITE(79179)); set(c2_52375, NM(131), t117160, SITE(79180)); t117160; });
(void)({ const double t117161 = 0.7; set(c2_52375, NM(135), Value(t117161), SITE(79181)); t117161; });
(void)({ const Value t117162 = c2_52375; invoke(t117162, NM(136), SITE(79182), nullptr, uint32_t(0)); });
(void)({ const Value t117163 = was_52376; set(c2_52375, NM(151), t117163, SITE(79183)); t117163; });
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
// function 49608
Value w8469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53776 = c.fn->held_()[0];  const Value t119804 = listOf(c[0]); Value x_53783 = element(t119804, 0.0); Value y_53784 = element(t119804, 1.0); Value i_53785 = c[1]; 
return listed({Value((num(x_53783) * 0.9)), Value(({ double t119806 = (num(y_53784) - 0.16); (t119806 - (0.1 * num(({ const Value t119805[] = {s2_53776, add(Value(30.0), i_53785)}; call(G.hash_29, undefined, t119805, uint32_t(2)); })))); }))});
}
// oldfort 54236
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value K_54246 = c[0]; Value i_54247 = c[1]; Value T4_54248 = c[2]; 
Value P14_54249 = f89(K_54246, T4_54248, made(SHAPE(1148), {({ const Value t120898 = K_54246; ({ const Value t120899[] = {Value(0.7), get(T4_54248, NM(191), SITE(81854))}; invoke(t120898, NM(349), SITE(81855), t120899, uint32_t(2)); }); }), Value((less(({ const Value t120900 = T4_54248; ({ const Value t120901[] = {Value(1.0)}; invoke(t120900, NM(97), SITE(81856), t120901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54250 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t120902 = P14_54249; ({ const Value t120903[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_54250}; invoke(t120902, NM(203), SITE(81857), t120903, uint32_t(2)); }); });
if (less(get(K_54246, NM(300), SITE(81858)), Value(0.3), 1)) {
(void)({ const Value t120904[] = {K_54246, P14_54249, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w8542, "", 1, {T4_54248}, 2))}; call(G.cap_422, undefined, t120904, uint32_t(4)); });
}
(void)({ const Value t120905 = P14_54249; ({ const Value t120906[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_54247, NM(72), SITE(81859)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t120905, NM(214), SITE(81860), t120906, uint32_t(10)); }); });
for (Walk t120907(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t120907.next();) { Value a2_54252 = t120907.now();
(void)({ const Value t120908 = P14_54249; ({ const Value t120909[] = {listed({listed({Value((num(a2_54252) - 4.0)), Value(11.0)}), listed({Value((num(a2_54252) - 3.0)), Value(14.0)}), listed({a2_54252, Value(15.0)}), listed({add(a2_54252, Value(3.0)), Value(14.0)}), listed({add(a2_54252, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t120908, NM(203), SITE(81861), t120909, uint32_t(2)); }); });
}
(void)({ const Value t120910 = P14_54249; ({ const Value t120911[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_54249, NM(196), SITE(81862)), Value(0.8)}; invoke(t120910, NM(205), SITE(81863), t120911, uint32_t(3)); }); });
(void)({ const Value t120912 = P14_54249; ({ const Value t120913[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t120912, NM(205), SITE(81864), t120913, uint32_t(3)); }); });
return undefined;
}
// function 55619
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value e_54998 = c[0]; 
return ({ const Value t122728 = ({ const Value t122727[] = {e_54998}; call(G.open3_1519, undefined, t122727, uint32_t(1)); }); !truthy(t122728) ? t122728 : Value(less(get(get(e_54998, NM(91), SITE(83029)), NM(338), SITE(83030)), Value(2150.0), 0)); });
}
// function 55629
Value w8696(const Call& c) { (void)c;     Value e_55000 = c[0]; 
return Value(less(get(e_55000, NM(300), SITE(83033)), Value(0.5), 1));
}
// Y 56570
double f8792(Value b_55409, Value y_55401, Value m3_55402) { 
return (num(y_55401) - (num(b_55409) * num(m3_55402)));
}
Value w8792(const Call& c) { (void)c; const Value y_55401 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; return Value(f8792(c[0], y_55401, m3_55402)); }
// function 57555
Value w8860(const Call& c) { (void)c;   const double b_55831 = num(c.fn->held_()[0]);  Value a2_55833 = c[0]; 
return listed({listed({a2_55833, Value(0.0)}), listed({a2_55833, Value(b_55831)})});
}
// tiedhorse 57886
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value K_56070 = c[0]; Value q2_56071 = c[1]; Value T4_56072 = c[2]; 
Value P14_56073 = ({ const Value t125555[] = {K_56070, q2_56071, T4_56072}; call(G.straight_1605, undefined, t125555, uint32_t(3)); }); Value wood4_56074 = ({ const Value t125556 = T4_56072; ({ const Value t125557[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t125556, NM(134), SITE(84784), t125557, uint32_t(1)); }); });
(void)({ const Value t125558 = P14_56073; ({ const Value t125559[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_56074, Value(Jmax(1.6, (0.1 * num(get(T4_56072, NM(191), SITE(84785))))))}; invoke(t125558, NM(205), SITE(84786), t125559, uint32_t(3)); }); });
{ double j_56075 = 0.0;
for (; ({ double t125563 = j_56075; (t125563 < (1.0 + double(i32((num(({ const Value t125561 = T4_56072; ({ const Value t125562[] = {Value(1.0)}; invoke(t125561, NM(97), SITE(84787), t125562, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_56075 = (j_56075 + 1.0))) {
(void)({ const Value t125564 = K_56070; ({ const Value t125565[] = {TX(1799), Value(({ double t125566 = (num(get(q2_56071, NM(81), SITE(84788))) - 1.2); (t125566 + (j_56075 * 2.6)); })), add(get(q2_56071, NM(74), SITE(84789)), Value(0.4)), made(SHAPE(1470), {Value((truthy(j_56075) ? (-1.0) : 1.0)), Value(0.28), ({ Value t125569 = listed({TX(6663), TX(6664), TX(423)}); element(t125569, double(i32((num(({ const Value t125567 = T4_56072; ({ const Value t125568[] = {Value((2.0 + j_56075))}; invoke(t125567, NM(97), SITE(84790), t125568, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6666), Value(({ double t125570 = (num(get(K_56070, NM(94), SITE(84791))) * 1.6); (t125570 + j_56075); }))})}; invoke(t125564, NM(914), SITE(84792), t125565, uint32_t(4)); }); });
} }
if (less(({ const Value t125571 = T4_56072; ({ const Value t125572[] = {Value(5.0)}; invoke(t125571, NM(97), SITE(84793), t125572, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t125573 = K_56070; ({ const Value t125574[] = {add(get(q2_56071, NM(81), SITE(84794)), Value(3.0)), get(q2_56071, NM(74), SITE(84795)), ({ Obj* t125575 = object(3); copyInto(t125575, ({ const Value t125576[] = {K_56070, Value(Jmod(num(get(q2_56071, NM(78), SITE(84796))), 61.0))}; call(G.cowboy_1607, undefined, t125576, uint32_t(2)); })); t125575->put(NM(84), TX(48)); t125575->put(NM(85), Value((-1.0))); Value{t125575}; })}; invoke(t125573, NM(96), SITE(84797), t125574, uint32_t(3)); }); });
}
return undefined;
}
// shield 57951
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value K_56120 = c[0]; Value q2_56121 = c[1]; Value T4_56122 = c[2]; 
Value P14_56123 = ({ const Value t125718[] = {K_56120, q2_56121, T4_56122}; call(G.straight_1605, undefined, t125718, uint32_t(3)); });
(void)({ const Value t125719[] = {K_56120, P14_56123, Value(0.0), Value(2.2)}; call(G.post_1611, undefined, t125719, uint32_t(4)); });
Value l_56124 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t125720 = P14_56123; ({ const Value t125721[] = {l_56124, ({ const Value t125722 = T4_56122; ({ const Value t125723[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t125722, NM(134), SITE(84881), t125723, uint32_t(1)); }); })}; invoke(t125720, NM(203), SITE(84882), t125721, uint32_t(2)); }); });
(void)({ const Value t125724 = P14_56123; ({ const Value t125725[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t125726 = K_56120; ({ const Value t125727[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125726, NM(188), SITE(84883), t125727, uint32_t(2)); }); }), Value(1.0)}; invoke(t125724, NM(205), SITE(84884), t125725, uint32_t(3)); }); });
(void)({ const Value t125728 = P14_56123; ({ const Value t125729[] = {TX(6715), Value(0.0), Value(2.24), Value(0.56), ({ const Value t125730 = K_56120; ({ const Value t125731[] = {G.BLACK7_1564, Value(0.92)}; invoke(t125730, NM(188), SITE(84885), t125731, uint32_t(2)); }); })}; invoke(t125728, NM(60), SITE(84886), t125729, uint32_t(5)); }); });
return undefined;
}
// function 58897
Value w9000(const Call& c) { (void)c;   const Value q2_56531 = c.fn->held_()[0];  Value o_56534 = c[0]; 
return Value(((std::fabs(({ Value t126529 = get(o_56534, NM(81), SITE(85334)); (num(t126529) - num(get(q2_56531, NM(81), SITE(85335)))); })) < 170.0) || ({ Value t126530 = get(o_56534, NM(140), SITE(85336)); equal(t126530, get(q2_56531, NM(140), SITE(85337))); })));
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
// huntlodge 61002
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57267 = c[0]; Value i_57268 = c[1]; Value T4_57269 = c[2]; 
(void)({ const Value t128288[] = {K_57267, i_57268, Value(function(w9157, "", 0, {K_57267, T4_57269, i_57268}, 2))}; call(G.rooted_1726, undefined, t128288, uint32_t(3)); });
(void)({ const Value t128289[] = {K_57267, i_57268, Value(Jmax(53.0, (num(get(i_57268, NM(74), SITE(86429))) - 5.0))), listed({listed({Value((-18.0)), TX(1267), element(G.PAINT_1727, 0.0)}), listed({Value((-11.0)), TX(1913), element(G.PAINT_1727, 3.0)}), listed({Value(15.0), TX(1267), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128289, uint32_t(4)); });
return undefined;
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
// function 62891
Value w9372(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58474 = c.fn->held_()[0]; const Value i_58475 = c.fn->held_()[1]; const Value z_58476 = c.fn->held_()[2];  const Value t131384 = listOf(c[0]); Value d_58478 = element(t131384, 0.0); Value o_58479 = element(t131384, 1.0); Value e_58480 = c[1]; 
if (equal(get(o_58479, NM(84), SITE(88362)), TX(847))) {
(void)({ const Value t131385[] = {K_58474, add(get(i_58475, NM(81), SITE(88363)), d_58478), z_58476, ({ const Value t131386 = get(o_58479, NM(85), SITE(88364)); truthy(t131386) ? t131386 : Value(1.0); }), add(get(i_58475, NM(72), SITE(88365)), e_58480)}; call(G.chair_1737, undefined, t131385, uint32_t(5)); });
}
(void)({ const Value t131387 = K_58474; ({ const Value t131388[] = {add(get(i_58475, NM(81), SITE(88366)), d_58478), z_58476, ({ Obj* t131389 = object(2); copyInto(t131389, ({ const Value t131390 = K_58474; ({ const Value t131391[] = {({ Value t131392 = get(i_58475, NM(72), SITE(88367)); add(t131392, Value((num(e_58480) * 7.0))); })}; invoke(t131390, NM(323), SITE(88368), t131391, uint32_t(1)); }); })); copyInto(t131389, o_58479); Value{t131389}; })}; invoke(t131387, NM(96), SITE(88369), t131388, uint32_t(3)); }); });
return undefined;
}
// grow3 64379
Value f9485(double x_59176, double y_59177, double a2_59178, double r_59179, double deep4_59180, Value W6_59173, Value L2_59172, Value s2_59170) { Globals& G = *now_; 
double X_59181 = (x_59176 + (std::sin(a2_59178) * r_59179)); double Y_59182 = (y_59177 + (std::cos(a2_59178) * r_59179));
(void)({ const Value t132886 = W6_59173; ({ const Value t132887[] = {({ const Value t132888[] = {Value(x_59176), Value(y_59177), Value(X_59181), Value(Y_59182), Value((0.012 + (0.009 * deep4_59180))), Value((0.009 + (0.007 * deep4_59180)))}; call(G.stick2_1794, undefined, t132888, uint32_t(6)); })}; invoke(t132886, NM(5), SITE(89165), t132887, uint32_t(1)); }); });
if (truthy(deep4_59180)) {
for (Walk t132889(listed({Value((-1.0)), Value(1.0)})); t132889.next();) { Value d_59183 = t132889.now();
(void)f9485(X_59181, Y_59182, ((a2_59178 * 0.8) + (num(d_59183) * (0.34 + (0.12 * num(f9484(lengthOf(W6_59173, SITE(89166)), s2_59170)))))), (r_59179 * 0.74), (deep4_59180 - 1.0), W6_59173, L2_59172, s2_59170);
}
} else {
{ double e_59184 = 0.0;
for (; (e_59184 < 7.0); (e_59184 = (e_59184 + 1.0))) {
{
double q2_59185 = ((-1.6) + ((3.2 * e_59184) / 6.0));
(void)({ const Value t132891 = L2_59172; ({ const Value t132892[] = {listed({listed({Value((X_59181 - 0.012)), Value(Y_59182)}), listed({Value((X_59181 + (std::sin(q2_59185) * 0.1))), Value((Y_59182 + (std::cos(q2_59185) * 0.09)))}), listed({Value((X_59181 + 0.012)), Value(Y_59182)})})}; invoke(t132891, NM(5), SITE(89167), t132892, uint32_t(1)); }); });
}
} }
}
return undefined;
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
// function 65076
Value w9608(const Call& c) { (void)c;   const Value K_59631 = c.fn->held_()[0]; const Value q2_59632 = c.fn->held_()[1];  Value X_59643 = c[0]; 
return ({ const Value t133876 = get(K_59631, NM(62), SITE(89736)); ({ const Value t133877[] = {X_59643, get(q2_59632, NM(74), SITE(89737))}; invoke(t133876, NM(6), SITE(89738), t133877, uint32_t(2)); }); });
}
// lampOn2 65313
Value w9633(const Call& c) { (void)c;      
return Value(1.0);
}
// function 66562
Value w9738(const Call& c) { (void)c;   const Value i_60381 = c.fn->held_()[0];  Value t_60393 = c[0]; 
return Value(((equal(get(t_60393, NM(9), SITE(91343)), TX(97)) && ({ Value t136241 = get(i_60381, NM(81), SITE(91344)); less(t136241, get(t_60393, NM(81), SITE(91345)), 1); })) && ({ Value t136242 = get(i_60381, NM(81), SITE(91346)); less(t136242, get(t_60393, NM(82), SITE(91347)), 0); })));
}
// function 66908
Value w9795(const Call& c) { (void)c;   const Value P14_60549 = c.fn->held_()[0]; const Value K_60551 = c.fn->held_()[1]; const Value S37_60548 = c.fn->held_()[2]; const Value mat5_60550 = c.fn->held_()[3];   
(void)({ const Value t136685 = P14_60549; ({ const Value t136686[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t136687 = K_60551; ({ const Value t136688[] = {({ const Value t136689 = K_60551; ({ const Value t136690[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t136691 = (num(get(K_60551, NM(94), SITE(91611))) * 5.0); add(Value(t136691), get(S37_60548, NM(78), SITE(91612))); }))))))}; invoke(t136689, NM(189), SITE(91613), t136690, uint32_t(3)); }); }), Value(0.9)}; invoke(t136687, NM(188), SITE(91614), t136688, uint32_t(2)); }); }), Value(false)}; invoke(t136685, NM(204), SITE(91615), t136686, uint32_t(6)); }); });
{ double e_60552 = 0.0;
for (; (e_60552 < 6.0); (e_60552 = (e_60552 + 1.0))) {
(void)({ const Value t136693 = P14_60549; ({ const Value t136694[] = {listed({listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.84)})}), ({ const Value t136695[] = {(truthy(double(i32(num(get(S37_60548, NM(78), SITE(91616)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_60550, undefined, t136695, uint32_t(1)); }), get(S37_60548, NM(349), SITE(91617))}; invoke(t136693, NM(203), SITE(91618), t136694, uint32_t(3)); }); });
} }
return undefined;
}
// behind4 67102
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_60629 = c[0]; 
return f2527(K_60629, made(SHAPE(1619), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w9820, "kinds", 1, {}, 2)), G.draw2_1896}));
}
// S_wood 67165
Value w9823(const Call& c) { (void)c;     Value mat5_60638 = c[0]; 
return ({ const Value t136972[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_60638, undefined, t136972, uint32_t(1)); });
}
// SHORE 67343
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60751 = c[0]; Value X_60752 = c[1]; 
return Value(({ double t137244 = (104.0 + (7.0 * num(({ const Value t137242[] = {sd_60751, Value(620.0), Value((num(X_60752) / 900.0))}; call(G.noise_30, undefined, t137242, uint32_t(3)); })))); (t137244 + (2.5 * num(({ const Value t137243[] = {sd_60751, Value(621.0), Value((num(X_60752) / 170.0))}; call(G.noise_30, undefined, t137243, uint32_t(3)); })))); }));
}
// monkeys 69304
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K_61783 = c[0]; Value q2_61784 = c[1]; Value T4_61785 = c[2]; 
double n3_61786 = (3.0 + double(i32((num(({ const Value t140090 = T4_61785; ({ const Value t140091[] = {Value(1.0)}; invoke(t140090, NM(97), SITE(93769), t140091, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_61787 = 0.0;
for (; (j_61787 < n3_61786); (j_61787 = (j_61787 + 1.0))) {
{
bool go4_61788 = less(({ const Value t140093 = T4_61785; ({ const Value t140094[] = {Value((3.0 + j_61787))}; invoke(t140093, NM(97), SITE(93770), t140094, uint32_t(1)); }); }), Value(0.35), 0); double u_61789 = ({ double t140095 = (num(get(K_61783, NM(94), SITE(93771))) * 0.3); (t140095 + (j_61787 * 2.0)); }); Value X_61790 = add(({ Value t140096 = get(q2_61784, NM(81), SITE(93772)); add(t140096, Value(((j_61787 - (n3_61786 / 2.0)) * 1.5))); }), Value((go4_61788 ? (std::sin(u_61789) * 3.0) : 0.0)));
(void)({ const Value t140097 = K_61783; ({ const Value t140098[] = {(go4_61788 ? TX(1018) : TX(564)), X_61790, get(q2_61784, NM(74), SITE(93773)), made(SHAPE(1632), {Value((go4_61788 ? ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_61787) & i32(1.0))) ? (-1.0) : 1.0))), (go4_61788 ? Value(((((std::sin(u_61789) * 3.0) * ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t140100 = (num(({ const Value t140099 = get(q2_61784, NM(78), SITE(93774)); truthy(t140099) ? t140099 : Value(1.0); })) * 7.0); (t140100 + j_61787); })), (go4_61788 ? Value(0.0) : ({ const Value t140101[] = {Value(std::sin(({ double t140102 = (num(get(K_61783, NM(94), SITE(93775))) * 0.17); (t140102 + (j_61787 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t140101, uint32_t(3)); })), ({ Value t140103 = listed({TX(7298), TX(7299), TX(7300)}); element(t140103, Jmod(j_61787, 3.0)); }), TX(7301), Value(({ double t140104 = (num(get(K_61783, NM(94), SITE(93776))) * 1.5); (t140104 + j_61787); }))})}; invoke(t140097, NM(914), SITE(93777), t140098, uint32_t(4)); }); });
}
} }
(void)({ const Value t140106 = ({ const Value t140105[] = {K_61783, get(T4_61785, NM(0), SITE(93778)), get(T4_61785, NM(33), SITE(93779)), get(T4_61785, NM(191), SITE(93780)), get(T4_61785, NM(196), SITE(93781))}; call(G.pen4_1916, undefined, t140105, uint32_t(5)); }); ({ const Value t140107[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t140108 = T4_61785; ({ const Value t140109[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t140108, NM(134), SITE(93782), t140109, uint32_t(1)); }); })}; invoke(t140106, NM(203), SITE(93783), t140107, uint32_t(2)); }); });
return undefined;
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
// latex 71445
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62761 = c[0]; Value q2_62762 = c[1]; Value T4_62763 = c[2]; 
Value P14_62764 = ({ const Value t142972[] = {K_62761, get(T4_62763, NM(0), SITE(95547)), get(T4_62763, NM(33), SITE(95548)), get(T4_62763, NM(191), SITE(95549)), get(T4_62763, NM(196), SITE(95550))}; call(G.pen4_1916, undefined, t142972, uint32_t(5)); }); Value f3_62765 = get(T4_62763, NM(134), SITE(95551));
(void)({ const double t142973 = 0.9; set(get(K_62761, NM(99), SITE(95552)), NM(135), Value(t142973), SITE(95553)); t142973; });
(void)({ const Value t142974 = P14_62764; ({ const Value t142975[] = {({ const Value t142978 = ({ const Value t142976 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t142977[] = {Value(function(w10102, "", 1, {}, 2))}; invoke(t142976, NM(41), SITE(95554), t142977, uint32_t(1)); }); }); ({ const Value t142979[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t142978, NM(360), SITE(95555), t142979, uint32_t(1)); }); }), ({ const Value t142980[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_62765, undefined, t142980, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62763, NM(191), SITE(95556))))))}; invoke(t142974, NM(205), SITE(95557), t142975, uint32_t(3)); }); });
{ double j_62767 = 0.0;
for (; (j_62767 < 2.0); (j_62767 = (j_62767 + 1.0))) {
{ double e_62768 = 0.0;
for (; (e_62768 < 11.0); (e_62768 = (e_62768 + 1.0))) {
{
double a2_62769 = ((-3.4) + (e_62768 * 0.62)); double s2_62770 = (0.03 * std::sin(({ double t142983 = (num(get(K_62761, NM(94), SITE(95558))) * 1.4); (t142983 + e_62768); })));
(void)({ const Value t142984 = P14_62764; ({ const Value t142985[] = {listed({listed({Value(a2_62769), Value((1.88 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + 0.48)), Value((1.88 - (j_62767 * 0.9)))}), listed({Value(((a2_62769 + 0.48) + s2_62770)), Value((1.12 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + s2_62770)), Value((1.12 - (j_62767 * 0.9)))})}), ({ const Value t142986[] = {((double(i32(num(({ double t142988 = e_62768; add(Value(t142988), get(q2_62762, NM(78), SITE(95559))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t142987 = e_62768; (t142987 + j_62767); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_62765, undefined, t142986, uint32_t(1)); })}; invoke(t142984, NM(203), SITE(95560), t142985, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t142989 = K_62761; ({ const Value t142990[] = {add(get(q2_62762, NM(81), SITE(95561)), Value(4.7)), get(q2_62762, NM(74), SITE(95562)), ({ Obj* t142991 = object(3); copyInto(t142991, ({ const Value t142992 = K_62761; ({ const Value t142993[] = {get(q2_62762, NM(78), SITE(95563))}; invoke(t142992, NM(323), SITE(95564), t142993, uint32_t(1)); }); })); t142991->put(NM(84), TX(638)); t142991->put(NM(85), Value((-1.0))); Value{t142991}; })}; invoke(t142989, NM(96), SITE(95565), t142990, uint32_t(3)); }); });
return undefined;
}
// bay 71658
Value w10126(const Call& c) { (void)c;     Value high4_62916 = c[0]; Value far6_62917 = c[1]; 
return Value(function(w10127, "", 5, {far6_62917, high4_62916}, 2));
}
// day11 73037
Value w10242(const Call& c) { (void)c;     Value e_63709 = c[0]; 
return Value(less(get(e_63709, NM(179), SITE(97136)), Value(0.6), 0));
}
// function 73228
Value w10268(const Call& c) { (void)c;     Value q2_63823 = c[0]; 
return Value(!equal(element(q2_63823, 0.0), TX(7350)));
}
// dry 73295
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value d_63826 = c[0]; 
return Value(((0.16 * num(({ const Value t145734[] = {d_63826}; call(G.green2_2058, undefined, t145734, uint32_t(1)); }))) - 0.42));
}
// wave 76456
double f10482(double q2_64577, Value time_64559) { 
return (0.35 * std::sin(((q2_64577 * 0.5) + (num(time_64559) * 5.0))));
}
// function 76742
Value w10508(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_64785 = c.fn->held_()[0]; const Value w_64786 = c.fn->held_()[1]; const Value h4_64787 = c.fn->held_()[2];  Value u_64788 = c[0]; 
return listed({listed({Value((num(a2_64785) - (num(w_64786) * num(({ const Value t148162[] = {Value(0.6), Value(0.16), u_64788}; call(G.mix_26, undefined, t148162, uint32_t(3)); }))))), Value((num(({ const Value t148163[] = {Value(2.6), Value(5.6), u_64788}; call(G.mix_26, undefined, t148163, uint32_t(3)); })) * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * num(({ const Value t148164[] = {Value(0.6), Value(0.16), u_64788}; call(G.mix_26, undefined, t148164, uint32_t(3)); }))))), Value((num(({ const Value t148165[] = {Value(2.6), Value(5.6), u_64788}; call(G.mix_26, undefined, t148165, uint32_t(3)); })) * num(h4_64787)))})});
}
// P04 78107
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65568 = c[0]; Value T4_65569 = c[1]; Value t150611 = c[2]; if (t150611.undef()) t150611 = Value(1.0); Value dir_65570 = t150611; 
(void)({ const double t150612 = 0.9; set(get(K_65568, NM(99), SITE(100126)), NM(135), Value(t150612), SITE(100127)); t150612; });
return ({ const Value t150613[] = {K_65568, get(T4_65569, NM(76), SITE(100128)), add(get(T4_65569, NM(33), SITE(100129)), Value(1.0)), get(T4_65569, NM(191), SITE(100130)), get(T4_65569, NM(195), SITE(100131)), dir_65570}; call(G.pen4_1916, undefined, t150613, uint32_t(6)); });
}
// folkAt 78129
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_65589 = c[0]; Value P14_65590 = c[1]; Value X_65591 = c[2]; Value z_65592 = c[3]; Value o_65593 = c[4]; 
const Value t150643 = K_65589; needObject(t150643); Value c2_65594 = get(t150643, NM(99), SITE(100163));
(void)({ const Value t150644 = c2_65594; invoke(t150644, NM(54), SITE(100164), nullptr, uint32_t(0)); });
(void)({ const Value t150645 = c2_65594; ({ const Value t150646[] = {Value(0.0), Value(({ Value t150650 = ({ const Value t150647 = P14_65590; ({ const Value t150648[] = {Value(0.0)}; invoke(t150647, NM(198), SITE(100165), t150648, uint32_t(1)); }); }); (num(t150650) - num(element(({ const Value t150649[] = {K_65589, X_65591, z_65592}; call(G.foot4_1958, undefined, t150649, uint32_t(3)); }), 1.0))); }))}; invoke(t150645, NM(153), SITE(100166), t150646, uint32_t(2)); }); });
(void)({ const Value t150651 = K_65589; ({ const Value t150652[] = {X_65591, z_65592, o_65593}; invoke(t150651, NM(96), SITE(100167), t150652, uint32_t(3)); }); });
(void)({ const Value t150653 = c2_65594; invoke(t150653, NM(61), SITE(100168), nullptr, uint32_t(0)); });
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
// function 80775
Value w10854(const Call& c) { (void)c;     Value e_66971 = c[0]; 
return Value(less(get(get(e_66971, NM(91), SITE(102295)), NM(69), SITE(102296)), Value(0.3), 0));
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
// ramp 82748
Value w11036(const Call& c) { (void)c;     Value B8_67717 = c[0]; 
(void)({ const Value t156021 = B8_67717; ({ const Value t156022[] = {({ const Value t156023 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t156024[] = {Value(function(w11037, "", 2, {}, 2))}; invoke(t156023, NM(41), SITE(103028), t156024, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t156021, NM(203), SITE(103029), t156022, uint32_t(2)); }); });
(void)({ const Value t156025 = B8_67717; ({ const Value t156026[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156025, NM(195), SITE(103030), t156026, uint32_t(3)); }); });
(void)({ const Value t156027 = B8_67717; ({ const Value t156028[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156027, NM(195), SITE(103031), t156028, uint32_t(3)); }); });
return undefined;
}
// b 83296
Value w11112(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67988 = c[0]; 
return Value((num(({ Value t156643 = get(d_67984, NM(1027), SITE(103458)); add(t156643, Value(f11110(z_67988, d_67984))); })) - 14.0));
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
// hold4 86356
double f11241(double a2_68497, double b_68498, double f3_68499, Value time_68486, Value i_68482) { Globals& G = *now_; 
double u_68500 = Jmod(num(add(time_68486, Value(Jmod(num(get(i_68482, NM(72), SITE(104225))), 60.0)))), f3_68499);
return ({ Value t157932 = ({ const Value t157930[] = {Value(u_68500), Value(0.0), Value(a2_68497)}; call(G.ease_28, undefined, t157930, uint32_t(3)); }); (num(t157932) * (1.0 - num(({ const Value t157931[] = {Value(u_68500), Value(b_68498), Value((b_68498 + a2_68497))}; call(G.ease_28, undefined, t157931, uint32_t(3)); })))); });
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
// either2 87071
Value w11290(const Call& c) { (void)c;     Value K_68798 = c[0]; Value k_68799 = c[1]; 
return ({ const Value t158774 = element(({ Value t158772 = get(K_68798, NM(344), SITE(104704)); element(t158772, get(K_68798, NM(345), SITE(104705))); }), k_68799); truthy(t158774) ? t158774 : element(({ Value t158773 = get(K_68798, NM(344), SITE(104706)); element(t158773, get(K_68798, NM(347), SITE(104707))); }), k_68799); });
}
// function 88334
Value w11400(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69314 = c.fn->held_()[0]; const Value b_69315 = c.fn->held_()[1]; const Value t_69316 = c.fn->held_()[2];  Value i_69317 = c[0]; 
return ({ const Value t159968[] = {element(a2_69314, i_69317), element(b_69315, i_69317), t_69316}; call(G.mix_26, undefined, t159968, uint32_t(3)); });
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
// park3 90692
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_70058 = c[0]; Value X_70059 = c[1]; Value z_70060 = c[2]; Value k_70061 = c[3]; Value dir_70062 = c[4]; Value seed2_70063 = c[5]; 
Value P14_70064 = get(get(get(get(K_70058, NM(90), SITE(105992)), NM(62), SITE(105993)), NM(555), SITE(105994)), NM(229), SITE(105995)); Value H5_70065 = (less(z_70060, Value(52.0), 0) ? get(get(K_70058, NM(90), SITE(105996)), NM(338), SITE(105997)) : Value(function(w11529, "", 1, {K_70058, z_70060}, 2)));
(void)({ const Value t161213 = K_70058; ({ const Value t161214[] = {made(SHAPE(458), {k_70061, add(Value(900.0), ({ const Value t161215[] = {seed2_70063, Value(500.0)}; call(G.mod2_2693, undefined, t161215, uint32_t(2)); })), X_70059, dir_70062, Value(0.0), ({ const Value t161220 = ({ const Value t161219 = ({ Value t161217; t161217 = ({ const Value t161218 = get(get(get(K_70058, NM(90), SITE(105998)), NM(62), SITE(105999)), NM(2855), SITE(106000)); if (t161218.none()) goto L161216; element(t161218, k_70061); }); L161216: t161217; }); truthy(t161219) ? t161219 : element(made(SHAPE(1756), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_70061); }); truthy(t161220) ? t161220 : Value(4.4); }), element(P14_70064, ({ const Value t161221[] = {Value((num(seed2_70063) * 7.0)), lengthOf(P14_70064, SITE(106001))}; call(G.mod2_2693, undefined, t161221, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_70060, H5_70065}; invoke(t161213, NM(1442), SITE(106002), t161214, uint32_t(3)); }); });
return undefined;
}
// free 95152
Value w11871(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_72035 = c.fn->held_()[0];   
return ({ const Value t166579 = get(self, NM(278), SITE(108980)); ({ const Value t166580[] = {t_72035}; invoke(t166579, NM(896), SITE(108981), t166580, uint32_t(1)); }); });
}
// function 96594
Value w12011(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value h4_72804 = c[0]; 
return Value((less(s2_72801, add(get(h4_72804, NM(100), SITE(109830)), Value(3.0)), 1) && less(s2_72801, Value((num(get(h4_72804, NM(169), SITE(109831))) - 1.0)), 0)));
}
// at11 96998
Value f12122(double i_73354, double j_73355, double nu_73302, Value pts3_73313, double nv_73303, Value d_73286, Value F6_73289, Value pt_73290, Value G14_73301, Value out7_73294) { 
double n3_73356 = ((Jmod(i_73354, nu_73302) * 10.0) + j_73355);
Value p_73357 = ({ const Value t168567 = pts3_73313; ({ const Value t168568[] = {Value(n3_73356)}; invoke(t168567, NM(147), SITE(110284), t168568, uint32_t(1)); }); });
if (!truthy(p_73357)) {
(void)({ const Value t168569 = pts3_73313; ({ const Value t168570[] = {Value(n3_73356), (p_73357 = f12115(Jmod(i_73354, nu_73302), j_73355, nu_73302, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294))}; invoke(t168569, NM(150), SITE(110285), t168570, uint32_t(2)); }); });
}
return p_73357;
}
// function 97159
Value w12177(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73610 = c[0]; 
return Value((num(({ const Value t168857[] = {f3_73610}; call(o_73604, undefined, t168857, uint32_t(1)); })) - 0.9));
}
// function 97617
Value w12258(const Call& c) { (void)c;   const double w_74016 = num(c.fn->held_()[0]); const double h4_74017 = num(c.fn->held_()[1]); const Value t_74018 = c.fn->held_()[2];  Value B8_74020 = c[0]; 
(void)({ const Value t169452 = B8_74020; ({ const Value t169453[] = {Value(((-w_74016) / 2.0)), Value(0.0), Value(w_74016), Value(h4_74017), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t169452, NM(204), SITE(111068), t169453, uint32_t(6)); }); });
(void)({ const Value t169454 = B8_74020; ({ const Value t169455[] = {t_74018, Value(0.0), Value((h4_74017 * 0.27)), Value(Jmin((h4_74017 * 0.72), ((w_74016 * 1.9) / num(lengthOf(t_74018, SITE(111069)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t169454, NM(60), SITE(111070), t169455, uint32_t(5)); }); });
return undefined;
}
// dark3 98183
Value w12301(const Call& c) { (void)c;     Value c2_74217 = c[0]; Value k_74218 = c[1]; 
return ({ const Value t169748 = c2_74217; ({ const Value t169749[] = {Value(function(w12302, "", 1, {k_74218}, 2))}; invoke(t169748, NM(41), SITE(111288), t169749, uint32_t(1)); }); });
}
// feet 98874
Value w12323(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_5863;
}
// f3 100178
Value w12395(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_74527 = c.fn->held_()[0]; const Value side7_74522 = c.fn->held_()[1]; const Value e_74525 = c.fn->held_()[2]; const Value p_74521 = c.fn->held_()[3];  Value d2_74535 = c[0]; 
return ({ const Value t170504 = self; ({ const Value t170505[] = {q2_74527, side7_74522, add(e_74525, d2_74535), ({ const Value t170506 = self; ({ const Value t170507[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74535))))}; invoke(t170506, NM(2885), SITE(111779), t170507, uint32_t(2)); }); })}; invoke(t170504, NM(726), SITE(111780), t170505, uint32_t(4)); }); });
}
// stand 100971
Value w12537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75304 = c[0]; Value out7_75305 = c[1]; Value p_75306 = c[2]; Value o_75307 = c[3]; Value H5_75308 = c[4]; Value flip4_75309 = c[5]; 
Value far0_75310 = o_75307;
(void)(o_75307 = ({ const Value t172143[] = {p_75306, o_75307}; call(G.bow2_2864, undefined, t172143, uint32_t(2)); }));
Value c2_75311 = get(i_75304, NM(1653), SITE(113472)); Value y02_75312 = ({ double t172144 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113473)))); add(Value(t172144), get(c2_75311, NM(598), SITE(113474))); }); Value y12_75313 = ({ double t172145 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113475)))); add(Value(t172145), get(c2_75311, NM(599), SITE(113476))); }); Value a2_75314 = listed({({ Value t172148 = get(p_75306, NM(0), SITE(113477)); add(t172148, Value(({ Value t172147 = get(p_75306, NM(99), SITE(113478)); (num(t172147) * num(({ Value t172146 = o_75307; add(t172146, get(c2_75311, NM(297), SITE(113479))); }))); }))); }), ({ Value t172151 = get(p_75306, NM(74), SITE(113480)); add(t172151, Value(({ Value t172150 = get(p_75306, NM(86), SITE(113481)); (num(t172150) * num(({ Value t172149 = o_75307; add(t172149, get(c2_75311, NM(297), SITE(113482))); }))); }))); })}); Value b_75315 = listed({({ Value t172154 = get(p_75306, NM(0), SITE(113483)); add(t172154, Value(({ Value t172153 = get(p_75306, NM(99), SITE(113484)); (num(t172153) * num(({ Value t172152 = o_75307; add(t172152, get(c2_75311, NM(597), SITE(113485))); }))); }))); }), ({ Value t172157 = get(p_75306, NM(74), SITE(113486)); add(t172157, Value(({ Value t172156 = get(p_75306, NM(86), SITE(113487)); (num(t172156) * num(({ Value t172155 = o_75307; add(t172155, get(c2_75311, NM(597), SITE(113488))); }))); }))); })}); double u0_75316 = (truthy(flip4_75309) ? 1.0 : 0.0); double u1_75317 = (1.0 - u0_75316);
(void)({ const Value t172158 = self; ({ const Value t172159[] = {i_75304, out7_75305, p_75306, far0_75310, H5_75308, a2_75314, b_75315, y02_75312, Value(u0_75316), Value(u1_75317)}; invoke(t172158, NM(2956), SITE(113489), t172159, uint32_t(10)); }); });
(void)({ const Value t172163 = ({ const Value t172160 = get(self, NM(278), SITE(113490)); ({ const Value t172161[] = {TX(2248), ({ const Value t172162[] = {listed({element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y02_75312, element(b_75315, 1.0), Value(u1_75317), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y12_75313, element(a2_75314, 1.0), Value(u0_75316), Value(0.0)})}; construct(global(NM(485), SITE(113491)), t172162, uint32_t(1)); })}; invoke(t172160, NM(1659), SITE(113492), t172161, uint32_t(2)); }); }); set(i_75304, NM(191), t172163, SITE(113493)); t172163; });
return undefined;
}
// function 101163
Value w12571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75602 = c[0]; 
return ({ const Value t172554 = self; ({ const Value t172555[] = {k_75602}; invoke(t172554, NM(2960), SITE(113831), t172555, uint32_t(1)); }); });
}
// function 101166
Value w12573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75604 = c[0]; 
return ({ const Value t172558 = self; ({ const Value t172559[] = {k_75604, Value(G.DEEP3_3103), Value(40.0), G.WIDED_3111, Value(false)}; invoke(t172558, NM(2959), SITE(113833), t172559, uint32_t(5)); }); });
}
// first 103786
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76201 = c[0]; Value back4_76202 = c[1]; 
double x_76203 = (truthy(back4_76202) ? 1.0 : (-1.0));
(void)({ const Value t174406 = P14_76201; ({ const Value t174407[] = {({ const Value t174408[] = {Value(Jmin((76.0 * x_76203), (101.0 * x_76203))), Value(244.0), Value(Jmax((76.0 * x_76203), (101.0 * x_76203))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174408, uint32_t(5)); }), TX(2336)}; invoke(t174406, NM(154), SITE(114941), t174407, uint32_t(2)); }); });
(void)({ const Value t174409 = P14_76201; ({ const Value t174410[] = {({ const Value t174411[] = {Value(Jmin((76.0 * x_76203), (101.0 * x_76203))), Value(244.0), Value(Jmax((76.0 * x_76203), (101.0 * x_76203))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174411, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t174409, NM(156), SITE(114942), t174410, uint32_t(4)); }); });
return undefined;
}
// back 104526
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76331 = c[0]; 
(void)({ const Value t175333 = P14_76331; ({ const Value t175334[] = {({ const Value t175335[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175335, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175333, NM(154), SITE(115198), t175334, uint32_t(2)); }); });
(void)({ const Value t175336 = P14_76331; ({ const Value t175337[] = {({ const Value t175338[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3162, undefined, t175338, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t175336, NM(154), SITE(115199), t175337, uint32_t(3)); }); });
(void)({ const Value t175339[] = {P14_76331, ({ const Value t175340[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175340, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3205, undefined, t175339, uint32_t(5)); });
(void)({ const Value t175341[] = {P14_76331, ({ const Value t175342[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175342, uint32_t(5)); }), Value(function(w12795, "", 0, {P14_76331}, 2))}; call(G.inside7_3169, undefined, t175341, uint32_t(3)); });
(void)({ const Value t175343 = P14_76331; ({ const Value t175344[] = {({ const Value t175345[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3162, undefined, t175345, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t175343, NM(156), SITE(115200), t175344, uint32_t(4)); }); });
(void)({ const Value t175346[] = {P14_76331, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3225, undefined, t175346, uint32_t(6)); });
(void)({ const Value t175347 = P14_76331; ({ const Value t175348[] = {({ const Value t175349[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3162, undefined, t175349, uint32_t(5)); }), TX(2304)}; invoke(t175347, NM(154), SITE(115201), t175348, uint32_t(2)); }); });
(void)({ const Value t175350[] = {P14_76331, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8134), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175350, uint32_t(6)); });
(void)({ const Value t175351 = P14_76331; ({ const Value t175352[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t175351, NM(542), SITE(115202), t175352, uint32_t(4)); }); });
(void)({ const Value t175353 = P14_76331; ({ const Value t175354[] = {({ const Value t175355[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3162, undefined, t175355, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175353, NM(154), SITE(115203), t175354, uint32_t(2)); }); });
(void)({ const Value t175356[] = {P14_76331, Value(38.0), Value(58.0), TX(2304), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_5881, undefined, t175356, uint32_t(7)); });
(void)({ const Value t175357 = P14_76331; ({ const Value t175358[] = {({ const Value t175359[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175359, uint32_t(5)); }), TX(22)}; invoke(t175357, NM(169), SITE(115204), t175358, uint32_t(2)); }); });
(void)({ const Value t175360 = P14_76331; ({ const Value t175361[] = {TX(1405), ({ const Value t175362[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3162, undefined, t175362, uint32_t(5)); })}; invoke(t175360, NM(217), SITE(115205), t175361, uint32_t(2)); }); });
(void)({ const Value t175363[] = {P14_76331, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175363, uint32_t(4)); });
return undefined;
}
// first 105119
Value w12846(const Call& c) { (void)c;     Value P14_76427 = c[0]; Value back4_76428 = c[1]; 
if (!truthy(back4_76428)) {
return undefined;
}
Value a2_76429 = TX(8160);
(void)({ const Value t175928 = P14_76427; ({ const Value t175929[] = {a2_76429, TX(1430)}; invoke(t175928, NM(154), SITE(115358), t175929, uint32_t(2)); }); });
(void)({ const Value t175930 = P14_76427; ({ const Value t175931[] = {a2_76429, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t175930, NM(192), SITE(115359), t175931, uint32_t(4)); }); });
(void)({ const Value t175932 = P14_76427; ({ const Value t175933[] = {a2_76429, Value(0.6), TX(2299), Value(0.6)}; invoke(t175932, NM(156), SITE(115360), t175933, uint32_t(4)); }); });
(void)({ const Value t175934 = P14_76427; ({ const Value t175935[] = {TX(8161), Value(4.0), TX(2317), Value(1.0)}; invoke(t175934, NM(156), SITE(115361), t175935, uint32_t(4)); }); });
return undefined;
}
// face 107547
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76897 = c[0]; 
(void)({ const Value t178646 = P14_76897; ({ const Value t178647[] = {({ const Value t178648[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178648, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178646, NM(154), SITE(116234), t178647, uint32_t(3)); }); });
return undefined;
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
// function 112359
Value w13238(const Call& c) { (void)c;   const Value p_78068 = c.fn->held_()[0]; const Value j_78075 = c.fn->held_()[1];  Value a2_78076 = c[0]; Value v_78077 = c[1]; Value m3_78078 = c[2]; 
return add(a2_78076, Value((num(v_78077) * num(element(p_78068, add(Value((num(m3_78078) * 2.0)), j_78075))))));
}
// bonnet 113344
Value w13281(const Call& c) { (void)c;     Value P14_78313 = c[0]; 
(void)({ const Value t189845 = P14_78313; ({ const Value t189846[] = {TX(10510), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189845, NM(192), SITE(120120), t189846, uint32_t(4)); }); });
(void)({ const Value t189847 = P14_78313; ({ const Value t189848[] = {TX(10511), Value(0.4), TX(2299), Value(0.6)}; invoke(t189847, NM(156), SITE(120121), t189848, uint32_t(4)); }); });
(void)({ const Value t189849 = P14_78313; ({ const Value t189850[] = {TX(10512), Value(0.9), TX(1408), Value(1.0)}; invoke(t189849, NM(156), SITE(120122), t189850, uint32_t(4)); }); });
(void)({ const Value t189851 = P14_78313; ({ const Value t189852[] = {TX(10513), Value(0.9), TX(1408), Value(1.0)}; invoke(t189851, NM(156), SITE(120123), t189852, uint32_t(4)); }); });
return undefined;
}
// seg 113903
Value w13303(const Call& c) { (void)c;     Value p_78452 = c[0]; 
Value s2_78453 = TX(26);
{ double i_78454 = 0.0;
for (; ({ double t190802 = (i_78454 + 1.0); less(Value(t190802), lengthOf(p_78452, SITE(120512)), 0); }); (i_78454 = (i_78454 + 1.0))) {
{
Value b_78455 = element(p_78452, i_78454); Value c2_78456 = element(p_78452, (i_78454 + 1.0)); Value a2_78457 = (truthy(element(b_78455, 2.0)) ? null : element(p_78452, (i_78454 - 1.0))); Value d_78458 = (truthy(element(c2_78456, 2.0)) ? null : element(p_78452, (i_78454 + 2.0))); double L2_78459 = ({ double t190805 = ({ Value t190803 = element(c2_78456, 0.0); (num(t190803) - num(element(b_78455, 0.0))); }); Jhypot(t190805, ({ Value t190804 = element(c2_78456, 1.0); (num(t190804) - num(element(b_78455, 1.0))); })); }); Value u_78461 = f13304(a2_78457, b_78455, c2_78456, L2_78459); Value v_78462 = f13304(b_78455, c2_78456, d_78458, L2_78459);
(void)(s2_78453 = ({ Value t190814 = s2_78453; add(t190814, glue({TX(913), ({ const Value t190812 = ({ const Value t190810 = listed({({ Value t190806 = element(b_78455, 0.0); add(t190806, element(u_78461, 0.0)); }), ({ Value t190807 = element(b_78455, 1.0); add(t190807, element(u_78461, 1.0)); }), Value(({ Value t190808 = element(c2_78456, 0.0); (num(t190808) - num(element(v_78462, 0.0))); })), Value(({ Value t190809 = element(c2_78456, 1.0); (num(t190809) - num(element(v_78462, 1.0))); })), element(c2_78456, 0.0), element(c2_78456, 1.0)}); ({ const Value t190811[] = {Value(function(w13305, "", 1, {}, 2))}; invoke(t190810, NM(41), SITE(120513), t190811, uint32_t(1)); }); }); ({ const Value t190813[] = {TX(25)}; invoke(t190812, NM(42), SITE(120514), t190813, uint32_t(1)); }); })})); }));
}
} }
return s2_78453;
}
// draw 114611
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78669 = c[0]; 

for (Walk t192085(listed({Value(14.0), Value(166.0), Value(270.0)})); t192085.next();) { Value a2_78680 = t192085.now();
(void)f13347(a2_78680, undefined, P14_78669);
}
(void)({ const Value t192086[] = {P14_78669, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3413, undefined, t192086, uint32_t(5)); });
(void)({ const Value t192087 = P14_78669; ({ const Value t192088[] = {({ const Value t192089[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3403, undefined, t192089, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t192087, NM(156), SITE(120991), t192088, uint32_t(4)); }); });
(void)({ const Value t192090 = P14_78669; ({ const Value t192091[] = {({ const Value t192092[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192092, uint32_t(3)); }), TX(1407)}; invoke(t192090, NM(154), SITE(120992), t192091, uint32_t(2)); }); });
(void)({ const Value t192093 = P14_78669; ({ const Value t192094[] = {({ const Value t192095[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192095, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t192093, NM(192), SITE(120993), t192094, uint32_t(4)); }); });
(void)({ const Value t192096 = P14_78669; ({ const Value t192097[] = {({ const Value t192098[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192098, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t192096, NM(156), SITE(120994), t192097, uint32_t(4)); }); });
(void)({ const Value t192099 = P14_78669; ({ const Value t192100[] = {({ const Value t192101[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t192101, uint32_t(3)); }), TX(1408)}; invoke(t192099, NM(154), SITE(120995), t192100, uint32_t(2)); }); });
(void)({ const Value t192102 = P14_78669; ({ const Value t192103[] = {({ const Value t192104[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3403, undefined, t192104, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t192102, NM(154), SITE(120996), t192103, uint32_t(2)); }); });
return undefined;
}
// dash 114910
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78742 = c[0]; 
(void)({ const Value t192603[] = {P14_78742, TX(11055), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3414, undefined, t192603, uint32_t(6)); });
Value p_78743 = TX(11056);
(void)({ const Value t192604 = P14_78742; ({ const Value t192605[] = {p_78743, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t192604, NM(154), SITE(121192), t192605, uint32_t(2)); }); });
(void)({ const Value t192606 = P14_78742; ({ const Value t192607[] = {p_78743, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t192606, NM(192), SITE(121193), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_78742; ({ const Value t192609[] = {p_78743, Value(0.7), TX(1408), Value(0.9)}; invoke(t192608, NM(156), SITE(121194), t192609, uint32_t(4)); }); });
(void)({ const Value t192610 = P14_78742; ({ const Value t192611[] = {({ const Value t192612[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3403, undefined, t192612, uint32_t(3)); }), TX(1408)}; invoke(t192610, NM(154), SITE(121195), t192611, uint32_t(2)); }); });
{ double i_78744 = 0.0;
for (; (i_78744 < 4.0); (i_78744 = (i_78744 + 1.0))) {
{
(void)({ const Value t192614 = P14_78742; ({ const Value t192615[] = {({ const Value t192616[] = {Value((18.6 + (i_78744 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3402, undefined, t192616, uint32_t(5)); }), TX(1408)}; invoke(t192614, NM(154), SITE(121196), t192615, uint32_t(2)); }); });
(void)({ const Value t192617 = P14_78742; ({ const Value t192618[] = {({ const Value t192619[] = {Value((19.2 + (i_78744 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3402, undefined, t192619, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t192617, NM(154), SITE(121197), t192618, uint32_t(2)); }); });
}
} }
(void)({ const Value t192620 = P14_78742; ({ const Value t192621[] = {TX(11057), Value(0.5), TX(1408), Value(0.8)}; invoke(t192620, NM(156), SITE(121198), t192621, uint32_t(4)); }); });
(void)({ const Value t192622 = P14_78742; ({ const Value t192623[] = {TX(11058), Value(0.5), TX(1408), Value(0.8)}; invoke(t192622, NM(156), SITE(121199), t192623, uint32_t(4)); }); });
(void)({ const Value t192624 = P14_78742; ({ const Value t192625[] = {TX(11059), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t192624, NM(192), SITE(121200), t192625, uint32_t(4)); }); });
(void)({ const Value t192626[] = {P14_78742, Value((-58.0)), Value((-22.0)), Value((-92.0)), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192626, uint32_t(7)); });
(void)({ const Value t192627[] = {P14_78742, Value(106.0), Value((-24.0)), Value(138.0), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192627, uint32_t(7)); });
(void)({ const Value t192628[] = {P14_78742, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192628, uint32_t(5)); });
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
// draw 116850
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79263 = c[0]; 
(void)({ const Value t195964 = P14_79263; ({ const Value t195965[] = {({ const Value t195966[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195966, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t195964, NM(156), SITE(122508), t195965, uint32_t(4)); }); });
(void)({ const Value t195967 = P14_79263; ({ const Value t195968[] = {({ const Value t195969[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195969, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t195967, NM(156), SITE(122509), t195968, uint32_t(4)); }); });
(void)({ const Value t195970 = P14_79263; ({ const Value t195971[] = {({ const Value t195972[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3370, undefined, t195972, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t195970, NM(156), SITE(122510), t195971, uint32_t(4)); }); });
for (Walk t195973(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t195973.next();) { const Value t195974 = listOf(t195973.now()); Value x_79265 = element(t195974, 0.0); Value y_79266 = element(t195974, 1.0);
(void)({ const Value t195975 = P14_79263; ({ const Value t195976[] = {glue({TX(2295), Value((num(x_79265) * 6.0)), TX(25), Value(((num(y_79266) * 8.0) + 1.8)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_79266) * 17.0) + 2.0)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_79266) * 17.0) - 1.6)), TX(2296), Value((num(x_79265) * 7.0)), TX(25), Value(((num(y_79266) * 8.0) - 2.0)), TX(2297)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t195975, NM(154), SITE(122511), t195976, uint32_t(2)); }); });
}
Value H5_79264 = TX(11726);
(void)({ const Value t195977 = P14_79263; ({ const Value t195978[] = {H5_79264, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195977, NM(154), SITE(122512), t195978, uint32_t(2)); }); });
(void)({ const Value t195979 = P14_79263; ({ const Value t195980[] = {H5_79264, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t195979, NM(192), SITE(122513), t195980, uint32_t(4)); }); });
(void)({ const Value t195981 = P14_79263; ({ const Value t195982[] = {H5_79264, Value(0.4), TX(1408), Value(0.85)}; invoke(t195981, NM(156), SITE(122514), t195982, uint32_t(4)); }); });
(void)({ const Value t195983 = P14_79263; ({ const Value t195984[] = {TX(11727), Value(0.3), TX(1408), Value(0.5)}; invoke(t195983, NM(156), SITE(122515), t195984, uint32_t(4)); }); });
(void)({ const Value t195985 = P14_79263; ({ const Value t195986[] = {({ const Value t195987[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box6_3371, undefined, t195987, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t195985, NM(154), SITE(122516), t195986, uint32_t(2)); }); });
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
// between4 119302
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79916 = c[0]; Value y02_79917 = c[1]; Value x12_79918 = c[2]; Value y12_79919 = c[3]; Value t200627 = c[4]; if (t200627.undef()) t200627 = Value(0.0); Value b_79920 = t200627; 
return get((G.lane2_3492 = made(SHAPE(1893), {x02_79916, x12_79918, y02_79917, y12_79919, b_79920, glue({({ const Value t200628[] = {x02_79916, y02_79917, x12_79918, y12_79919, b_79920}; call(G.two5_3491, undefined, t200628, uint32_t(5)); }), TX(2296), ({ const Value t200629[] = {Value((-num(x12_79918)))}; call(G.N5_3479, undefined, t200629, uint32_t(1)); }), TX(25), ({ const Value t200630[] = {y12_79919}; call(G.N5_3479, undefined, t200630, uint32_t(1)); }), TX(8002), ({ const Value t200631[] = {Value((((-num(add(x02_79916, x12_79918))) / 2.0) - num(b_79920)))}; call(G.N5_3479, undefined, t200631, uint32_t(1)); }), TX(25), ({ const Value t200632[] = {Value((num(add(y02_79917, y12_79919)) / 2.0))}; call(G.N5_3479, undefined, t200632, uint32_t(1)); }), TX(183), ({ const Value t200633[] = {Value((-num(x02_79916)))}; call(G.N5_3479, undefined, t200633, uint32_t(1)); }), TX(25), ({ const Value t200634[] = {y02_79917}; call(G.N5_3479, undefined, t200634, uint32_t(1)); }), TX(2297)})})), NM(755), SITE(124148));
}
// draw 119504
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80054 = c[0]; Value L2_80055 = c[1]; Value X_80056 = c[2]; 
const Value t200977 = listOf(({ const Value t200976[] = {P14_80054, L2_80055, X_80056, made(SHAPE(1895), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200976, uint32_t(4)); })); Value x_80057 = element(t200977, 0.0); Value y_80058 = element(t200977, 1.0);
(void)({ const Value t200978[] = {P14_80054, ({ const Value t200979[] = {Value((num(x_80057) * 0.5)), Value(0.0), Value((num(x_80057) * 0.38)), y_80058}; call(G.between4_3493, undefined, t200979, uint32_t(4)); }), Value(0.0), y_80058, Value(0.06)}; call(G.raise_3486, undefined, t200978, uint32_t(5)); });
(void)({ const Value t200980[] = {P14_80054, ({ const Value t200981[] = {Value((num(x_80057) * 0.5)), Value(0.0), Value((num(x_80057) * 0.38)), y_80058}; call(G.two5_3491, undefined, t200981, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t200980, uint32_t(3)); });
(void)({ const Value t200982 = P14_80054; ({ const Value t200983[] = {({ const Value t200984[] = {Value(((-num(x_80057)) * 0.36)), Value((num(y_80058) - 1.5)), Value((num(x_80057) * 0.36)), add(y_80058, Value(2.0)), Value(0.8)}; call(G.box7_3488, undefined, t200984, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t200982, NM(154), SITE(124201), t200983, uint32_t(3)); }); });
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
// function 120588
Value w13669(const Call& c) { (void)c;     Value h4_80540 = c[0]; 
return listed({h4_80540, Value(true)});
}
// constructor 123284
Value w13926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_82118 = c[0]; 
(void)({ const Value t206308 = own8_82118; set(self, NM(1115), t206308, SITE(128655)); t206308; });
(void)({ const Value t206310 = ({ const Value t206309[] = {null, Value(1.0)}; construct(G.Glass_3622, t206309, uint32_t(2)); }); set(self, NM(571), t206310, SITE(128656)); t206310; });
(void)({ const double t206311 = 0.0; set(self, NM(1204), Value(t206311), SITE(128657)); t206311; });
(void)({ const Value t206312 = made(SHAPE(1967), {Value(0.0), Value(0.0)}); set(self, NM(141), t206312, SITE(128658)); t206312; });
return self;
}
// d 123816
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82478 = c[0]; Value t207149 = c[1]; if (t207149.undef()) t207149 = Value(true); Value shut3_82479 = t207149; Value t207150 = c[2]; if (t207150.undef()) t207150 = Value(0.0); Value o_82480 = t207150; 
return ({ const Value t207151 = self; ({ const Value t207152[] = {({ const Value t207154 = (equal(Value(kindOf(t_82478)), TX(86)) ? ({ const Value t207153[] = {t_82478}; call(G.list2_3641, undefined, t207153, uint32_t(1)); }) : t_82478); ({ const Value t207155[] = {Value(function(w13982, "", 1, {o_82480, self}, 2))}; invoke(t207154, NM(41), SITE(129433), t207155, uint32_t(1)); }); }), shut3_82479}; invoke(t207151, NM(571), SITE(129434), t207152, uint32_t(2)); }); });
}
// door 124618
Value w14058(const Call& c) { (void)c;     Value D9_82778 = c[0]; Value P14_82779 = c[1]; Value far6_82780 = c[2]; 
if (truthy(far6_82780)) {
return undefined;
}
(void)({ const Value t208257 = D9_82778; ({ const Value t208258[] = {TX(12777), Value(0.5), TX(1408), Value(0.75)}; invoke(t208257, NM(156), SITE(129987), t208258, uint32_t(4)); }); });
(void)({ const Value t208259 = D9_82778; ({ const Value t208260[] = {({ const Value t208261 = D9_82778; ({ const Value t208262[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208261, NM(40), SITE(129988), t208262, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208259, NM(154), SITE(129989), t208260, uint32_t(2)); }); });
(void)({ const Value t208263 = D9_82778; ({ const Value t208264[] = {({ const Value t208265 = D9_82778; ({ const Value t208266[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208265, NM(40), SITE(129990), t208266, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t208263, NM(306), SITE(129991), t208264, uint32_t(4)); }); });
(void)({ const Value t208267 = D9_82778; ({ const Value t208268[] = {({ const Value t208269 = D9_82778; ({ const Value t208270[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t208269, NM(40), SITE(129992), t208270, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208267, NM(306), SITE(129993), t208268, uint32_t(4)); }); });
(void)({ const Value t208271 = D9_82778; ({ const Value t208272[] = {({ const Value t208273 = D9_82778; ({ const Value t208274[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t208273, NM(204), SITE(129994), t208274, uint32_t(5)); }); }), TX(1408)}; invoke(t208271, NM(154), SITE(129995), t208272, uint32_t(2)); }); });
(void)({ const Value t208275 = D9_82778; ({ const Value t208276[] = {({ const Value t208277 = D9_82778; ({ const Value t208278[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t208277, NM(204), SITE(129996), t208278, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t208275, NM(154), SITE(129997), t208276, uint32_t(4)); }); });
(void)({ const Value t208279 = D9_82778; ({ const Value t208280[] = {TX(12864), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t208279, NM(154), SITE(129998), t208280, uint32_t(4)); }); });
(void)({ const Value t208281 = D9_82778; ({ const Value t208282[] = {TX(12865), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t208281, NM(156), SITE(129999), t208282, uint32_t(5)); }); });
return undefined;
}
// door 124897
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82859 = c[0]; 
(void)({ const Value t208656 = D9_82859; ({ const Value t208657[] = {TX(12841), Value(0.45), TX(1408), Value(0.75)}; invoke(t208656, NM(156), SITE(130178), t208657, uint32_t(4)); }); });
Value I2_82860 = TX(12902);
(void)({ const Value t208658 = D9_82859; ({ const Value t208659[] = {I2_82860, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t208658, NM(154), SITE(130179), t208659, uint32_t(2)); }); });
for (Walk t208660(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t208660.next();) { Value h4_82861 = t208660.now();
{
(void)({ const Value t208661 = D9_82859; ({ const Value t208662[] = {listed({listed({Value(4.0), h4_82861}), listed({Value(60.0), h4_82861})}), Value(0.4), TX(1408), Value(0.65)}; invoke(t208661, NM(156), SITE(130180), t208662, uint32_t(4)); }); });
(void)({ const Value t208663 = D9_82859; ({ const Value t208664[] = {listed({listed({Value(4.0), add(h4_82861, Value(0.5))}), listed({Value(60.0), add(h4_82861, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t208663, NM(156), SITE(130181), t208664, uint32_t(4)); }); });
}
}
(void)({ const Value t208665 = D9_82859; ({ const Value t208666[] = {I2_82860, Value(0.4), TX(1408), Value(0.7)}; invoke(t208665, NM(306), SITE(130182), t208666, uint32_t(4)); }); });
(void)({ const Value t208667 = D9_82859; ({ const Value t208668[] = {({ const Value t208669 = D9_82859; ({ const Value t208670[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t208669, NM(204), SITE(130183), t208670, uint32_t(5)); }); }), TX(1408)}; invoke(t208667, NM(154), SITE(130184), t208668, uint32_t(2)); }); });
(void)({ const Value t208671 = D9_82859; ({ const Value t208672[] = {({ const Value t208673 = D9_82859; ({ const Value t208674[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t208673, NM(204), SITE(130185), t208674, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t208671, NM(154), SITE(130186), t208672, uint32_t(4)); }); });
(void)({ const Value t208675[] = {D9_82859, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK20_3654}; call(G.crank3_3656, undefined, t208675, uint32_t(6)); });
(void)({ const Value t208676 = D9_82859; ({ const Value t208677[] = {TX(12903), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t208676, NM(154), SITE(130187), t208677, uint32_t(4)); }); });
(void)({ const Value t208678 = D9_82859; ({ const Value t208679[] = {TX(12904), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t208678, NM(156), SITE(130188), t208679, uint32_t(5)); }); });
(void)({ const Value t208680[] = {D9_82859, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3655, undefined, t208680, uint32_t(4)); });
return undefined;
}
// spud 126012
Value w14177(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_3782;
}
// drainer 126041
Value w14201(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_3766;
}
// caliper 126320
Value w14269(const Call& c) { (void)c;     Value p_83319 = c[0]; Value x_83320 = c[1]; Value y_83321 = c[2]; Value t210025 = c[3]; if (t210025.undef()) t210025 = Value(0.5); Value rot_83322 = t210025; Value t210026 = c[4]; if (t210026.undef()) t210026 = TX(1562); Value col_83323 = t210026; 
return ({ const Value t210027 = p_83319; ({ const Value t210028[] = {x_83320, y_83321, Value(function(w14270, "", 1, {col_83323}, 2)), rot_83322}; invoke(t210027, NM(404), SITE(131120), t210028, uint32_t(4)); }); });
}
// mug 126653
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value p_83422 = c[0]; Value t210418 = c[1]; if (t210418.undef()) t210418 = Value(object()); Value s2_83423 = t210418; 
(void)({ const Value t210419 = p_83422; ({ const Value t210420[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t210421 = get(s2_83423, NM(99), SITE(131324)); truthy(t210421) ? t210421 : TX(3565); }), Value(1.0), Value(0.008)}; invoke(t210419, NM(97), SITE(131325), t210420, uint32_t(7)); }); });
if (!equal(get(s2_83423, NM(2126), SITE(131326)), Value(0.0))) {
(void)({ const Value t210422 = p_83422; ({ const Value t210423[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210424 = get(s2_83423, NM(99), SITE(131327)); truthy(t210424) ? t210424 : TX(3565); }), Value(0.014)}; invoke(t210422, NM(146), SITE(131328), t210423, uint32_t(7)); }); });
}
if (truthy(get(s2_83423, NM(254), SITE(131329)))) {
{
(void)({ const Value t210425 = p_83422; ({ const Value t210426[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210427 = get(s2_83423, NM(99), SITE(131330)); truthy(t210427) ? t210427 : TX(3565); }), Value(0.014)}; invoke(t210425, NM(146), SITE(131331), t210426, uint32_t(7)); }); });
for (Walk t210428(listed({Value(0.017), Value(0.08)})); t210428.next();) { Value y_83424 = t210428.now();
{
(void)({ const Value t210429 = p_83422; ({ const Value t210430[] = {listed({listed({Value((-0.043)), y_83424}), listed({Value(0.05), y_83424})}), TX(1562), Value(0.011)}; invoke(t210429, NM(156), SITE(131332), t210430, uint32_t(3)); }); });
(void)({ const Value t210431 = p_83422; ({ const Value t210432[] = {listed({listed({Value((-0.042)), add(y_83424, Value(0.002))}), listed({Value(0.05), add(y_83424, Value(0.002))})}), TX(3466), Value(0.005)}; invoke(t210431, NM(156), SITE(131333), t210432, uint32_t(3)); }); });
(void)({ const Value t210433 = p_83422; ({ const Value t210434[] = {Value((-0.014)), Value((num(y_83424) - 0.008)), Value(0.028), Value(0.016), TX(2428), Value(0.8)}; invoke(t210433, NM(97), SITE(131334), t210434, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_83423, NM(2036), SITE(131335)))) {
(void)({ const Value t210435 = p_83422; ({ const Value t210436[] = {TX(7120), Value(0.0), Value(0.035), Value(0.03), G.RED16_3715}; invoke(t210435, NM(93), SITE(131336), t210436, uint32_t(5)); }); });
}
return undefined;
}
// rgb6 127855
Value w14448(const Call& c) { (void)c;     Value h4_83934 = c[0]; 
return ({ const Value t211617 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211618[] = {Value(function(w14449, "", 1, {h4_83934}, 2))}; invoke(t211617, NM(41), SITE(131923), t211618, uint32_t(1)); }); });
}
// function 128803
Value w14515(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84256 = c.fn->held_()[0];  Value q2_84259 = c[0]; 
(void)({ Value t212734 = get(self, NM(766), SITE(132799)); ({ const double t212733 = 0.0; put(t212734, add(i_84256, Value(9.0)), Value(t212733)); t212733; }); });
(void)({ const Value t212735 = TX(2520); set(q2_84259, NM(10), t212735, SITE(132800)); t212735; });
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
// tree 131505
Value w14690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85630 = c[0]; Value l_85631 = c[1]; Value r_85632 = c[2]; Value y_85633 = c[3]; Value H5_85634 = c[4]; Value t_85635 = c[5]; Value rival_85636 = c[6]; Value pos_85637 = c[7]; 
double W6_85638 = Jround((num(H5_85634) * 0.37)); bool up6_85639 = (equal(get(t_85635, NM(1681), SITE(136687)), Value(0.0)) && ({ Value t216819 = get(t_85635, NM(2256), SITE(136688)); !equal(t216819, ({ 0.0; undefined; })); })); double L2_85640 = ({ double t216823 = (num(r_85632) - W6_85638); f3749(x_85630, t216823, y_85633, H5_85634, made(SHAPE(2051), {({ const Value t216820[] = {pos_85637, get(t_85635, NM(1681), SITE(136689)), get(t_85635, NM(1679), SITE(136690))}; call(G.beams2_3036, undefined, t216820, uint32_t(3)); }), (truthy(rival_85636) ? ({ const Value t216821[] = {get(rival_85636, NM(1680), SITE(136691)), get(t_85635, NM(1681), SITE(136692))}; call(G.beams2_3036, undefined, t216821, uint32_t(2)); }) : null), ({ const Value t216822 = get(t_85635, NM(221), SITE(136693)); truthy(t216822) ? t216822 : Value(0.0); }), get(self, NM(1664), SITE(136694)), Value(up6_85639)})); });
(void)({ L2_85640; undefined; });
if ((up6_85639 && equal(get(self, NM(2186), SITE(136695)), Value(2.0)))) {
(void)({ Value t216826 = add(l_85631, Value(142.0)); f3752(x_85630, t216826, ({ Value t216825 = add(y_85633, Value(24.0)); add(t216825, Value((truthy(get(({ const Value t216824 = self; invoke(t216824, NM(230), SITE(136696), nullptr, uint32_t(0)); }), NM(1862), SITE(136697))) ? 58.0 : 0.0))); }), 132.0, pos_85637); });
}
return undefined;
}
// here 132289
Value w14803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217610 = ({ const Value t217609 = ({ const Value t217608 = self; invoke(t217608, NM(3342), SITE(137537), nullptr, uint32_t(0)); }); !truthy(t217609) ? t217609 : Value(equal(get(self, NM(988), SITE(137538)), TX(15))); }); !truthy(t217610) ? t217610 : Value(less(get(self, NM(3329), SITE(137539)), Value(0.0), 1)); });
}
// function 132652
Value w14824(const Call& c) { (void)c;     Value p_85943 = c[0]; 
return Value(less(get(p_85943, NM(3359), SITE(137931)), Value(1.0), 1));
}
// function 132708
Value w14830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_85965 = c.fn->held_()[0];   
if (truthy(({ const Value t218216 = n3_85965; const double t218218 = num(get(t218216, NM(1937), SITE(138089))); const double t218219 = (t218218 + 1.0); set(t218216, NM(1937), Value(t218219), SITE(138090)); t218218; }))) {
return undefined;
}
(void)({ const Value t218220 = self; ({ const Value t218221[] = {Value(0.3)}; invoke(t218220, NM(3097), SITE(138091), t218221, uint32_t(1)); }); });
(void)({ const Value t218222 = self; ({ const Value t218223[] = {Value(0.35), Value(1.0), TX(13475), made(SHAPE(2064), {add(Value(0.5), ({ const Value t218224 = self; invoke(t218224, NM(1274), SITE(138092), nullptr, uint32_t(0)); }))})}; invoke(t218222, NM(3346), SITE(138093), t218223, uint32_t(4)); }); });
(void)({ const Value t218225 = self; ({ const Value t218226[] = {Value(0.75), Value(1.0), listed({TX(772), TX(1203), TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218225, NM(3346), SITE(138094), t218226, uint32_t(4)); }); });
return undefined;
}
// function 133282
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_86247 = c[0]; 
return Value((({ Value t219367 = ({ const Value t219364[] = {e_86247, TX(13496), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219364, uint32_t(4)); }); (num(t219367) * num(({ const Value t219365 = e_86247; ({ const Value t219366[] = {Value(0.0), Value(6.0)}; invoke(t219365, NM(350), SITE(139066), t219366, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133375
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value e_86333 = c[0]; 
return Value((({ double t219945 = ({ Value t219942 = ({ const Value t219939[] = {e_86333, TX(13525), TX(162), TX(13523), TX(1879), TX(13524)}; call(G.at9_3975, undefined, t219939, uint32_t(6)); }); (num(t219942) * num(({ const Value t219940 = e_86333; ({ const Value t219941[] = {Value((-2.0)), Value(3.0)}; invoke(t219940, NM(350), SITE(139343), t219941, uint32_t(2)); }); }))); }); (t219945 * num(({ const Value t219943 = e_86333; ({ const Value t219944[] = {Value(112.0), Value(206.0)}; invoke(t219943, NM(368), SITE(139344), t219944, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133378
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value e_86335 = c[0]; 
return Value((({ Value t219966 = (equal(get(e_86335, NM(62), SITE(139353)), TX(12)) ? Value(({ Value t219957 = ({ const Value t219953 = e_86335; ({ const Value t219954[] = {TX(191), TX(1654)}; invoke(t219953, NM(6), SITE(139347), t219954, uint32_t(2)); }); }); (num(t219957) * num(({ const Value t219955 = e_86335; ({ const Value t219956[] = {Value(140.0), Value(225.0)}; invoke(t219955, NM(368), SITE(139348), t219956, uint32_t(2)); }); }))); })) : (equal(get(e_86335, NM(62), SITE(139352)), TX(634)) ? Value(({ Value t219962 = ({ const Value t219958 = e_86335; ({ const Value t219959[] = {TX(13171)}; invoke(t219958, NM(6), SITE(139349), t219959, uint32_t(1)); }); }); (num(t219962) * num(({ const Value t219960 = e_86335; ({ const Value t219961[] = {Value(170.0), Value(280.0)}; invoke(t219960, NM(368), SITE(139350), t219961, uint32_t(2)); }); }))); })) : (equal(get(e_86335, NM(62), SITE(139351)), TX(57)) ? ({ const Value t219963[] = {e_86335, TX(13508), TX(13509), TX(13515)}; call(G.at9_3975, undefined, t219963, uint32_t(4)); }) : ({ const Value t219964[] = {e_86335, TX(791), TX(1766), TX(6936), TX(6206)}; call(G.at9_3975, undefined, t219964, uint32_t(5)); })))); (num(t219966) * num(({ const Value t219965[] = {e_86335, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219965, uint32_t(3)); }))); }) * 0.7));
}
// up4 133496
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value x_86438 = c[0]; Value a2_86439 = c[1]; Value b_86440 = c[2]; 
Value t_86441 = ({ const Value t220509[] = {Value(({ double t220510 = (num(x_86438) - num(a2_86439)); (t220510 / (num(b_86440) - num(a2_86439))); }))}; call(G.lim4_3994, undefined, t220509, uint32_t(1)); });
return Value(({ double t220511 = (num(t_86441) * num(t_86441)); (t220511 * (3.0 - (2.0 * num(t_86441)))); }));
}
// function 133540
Value w15129(const Call& c) { (void)c;     Value e_86444 = c[0]; 
return Value(({ double t220537 = ({ double t220536 = ({ Value t220533 = ({ const Value t220529 = e_86444; ({ const Value t220530[] = {TX(1708), TX(1654), TX(13490)}; invoke(t220529, NM(6), SITE(139605), t220530, uint32_t(3)); }); }); (num(t220533) * num(({ const Value t220531 = e_86444; ({ const Value t220532[] = {Value((-6.0)), Value(0.0)}; invoke(t220531, NM(350), SITE(139606), t220532, uint32_t(2)); }); }))); }); (t220536 * num(({ const Value t220534 = e_86444; ({ const Value t220535[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t220534, NM(368), SITE(139607), t220535, uint32_t(3)); }); }))); }); (t220537 * (truthy(get(e_86444, NM(2879), SITE(139608))) ? 0.5 : 1.2)); }));
}
// function 133614
Value w15200(const Call& c) { (void)c;     Value e_86515 = c[0]; 
return Value(({ double t221047 = ({ Value t221044 = add(({ const Value t221041 = e_86515; ({ const Value t221042[] = {Value(2000.0)}; invoke(t221041, NM(173), SITE(139879), t221042, uint32_t(1)); }); }), Value(0.06)); (num(t221044) * ({ double t221043 = (0.5 + (0.6 * num(get(e_86515, NM(3415), SITE(139880))))); (t221043 + (0.7 * num(get(e_86515, NM(292), SITE(139881))))); })); }); (t221047 * (truthy(({ const Value t221045 = e_86515; ({ const Value t221046[] = {TX(1569)}; invoke(t221045, NM(6), SITE(139882), t221046, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 133625
Value w15210(const Call& c) { (void)c;     Value e_86525 = c[0]; 
return Value(({ double t221099 = ({ double t221096 = (truthy(get(e_86525, NM(1290), SITE(139912))) ? 1.6 : 0.15); (t221096 * num(({ Value t221095 = ({ Value t221094 = get(e_86525, NM(292), SITE(139913)); add(t221094, get(e_86525, NM(3415), SITE(139914))); }); add(t221095, Value((0.3 * num(get(e_86525, NM(223), SITE(139915)))))); }))); }); (t221099 * num(({ const Value t221097 = e_86525; ({ const Value t221098[] = {TX(13171), TX(168), TX(97), TX(44)}; invoke(t221097, NM(6), SITE(139916), t221098, uint32_t(4)); }); }))); }));
}
// function 133627
Value w15212(const Call& c) { (void)c;     Value e_86527 = c[0]; 
return Value((({ Value t221109 = ({ const Value t221105 = e_86527; ({ const Value t221106[] = {TX(168), TX(97), TX(13171), TX(185)}; invoke(t221105, NM(6), SITE(139921), t221106, uint32_t(4)); }); }); (num(t221109) * ({ double t221108 = ({ double t221107 = (0.9 * num(get(e_86527, NM(223), SITE(139922)))); (t221107 + (0.7 * num(get(e_86527, NM(3415), SITE(139923))))); }); (t221108 + (0.25 * num(get(e_86527, NM(292), SITE(139924))))); })); }) * 0.8));
}
// function 133658
Value w15240(const Call& c) { (void)c;     Value e_86555 = c[0]; 
return Value((({ Value t221309 = ({ Value t221306 = ({ Value t221305 = get(e_86555, NM(292), SITE(140027)); add(t221305, Value((0.5 * num(get(e_86555, NM(3415), SITE(140028)))))); }); add(t221306, Value((0.5 * num(get(e_86555, NM(3414), SITE(140029)))))); }); (num(t221309) * num(({ const Value t221307 = e_86555; ({ const Value t221308[] = {TX(13503)}; invoke(t221307, NM(6), SITE(140030), t221308, uint32_t(1)); }); }))); }) * 0.8));
}
// function 133669
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value e_86578 = c[0]; 
return Value(({ double t221494 = ({ double t221492 = ({ Value t221489 = ({ Value t221486 = ({ Value t221484 = get(e_86578, NM(292), SITE(140125)); add(t221484, Value((0.8 * num(get(e_86578, NM(3415), SITE(140126)))))); }); add(t221486, Value((truthy(({ const Value t221485 = get(e_86578, NM(1290), SITE(140128)); truthy(t221485) ? t221485 : Value(less(get(e_86578, NM(69), SITE(140129)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86578, NM(223), SITE(140127)))) : 0.0))); }); (num(t221489) * num(({ const Value t221487 = e_86578; ({ const Value t221488[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t221487, NM(368), SITE(140130), t221488, uint32_t(3)); }); }))); }); (t221492 * num(({ const Value t221490 = e_86578; ({ const Value t221491[] = {TX(13171)}; invoke(t221490, NM(6), SITE(140131), t221491, uint32_t(1)); }); }))); }); (t221494 * num(({ const Value t221493[] = {get(e_86578, NM(70), SITE(140132)), Value(9.0), Value(15.0)}; call(G.up4_3995, undefined, t221493, uint32_t(3)); }))); }));
}
// far6 133889
Value w15294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_86670 = c[0]; 
return Value(({ double t221935 = std::fabs(({ Value t221934 = get(r_86670, NM(0), SITE(140512)); (num(t221934) - num(get(self, NM(1680), SITE(140513)))); })); (t221935 > Jmax(420.0, (num(element(element(get(r_86670, NM(2067), SITE(140514)), 2.0), 1.0)) * 2.2))); }));
}
// function 134444
Value w15367(const Call& c) { (void)c;     const Value t222861 = c[0]; needObject(t222861); Value title_86939 = get(t222861, NM(1829), SITE(141412)); Value by2_86940 = get(t222861, NM(1752), SITE(141413)); Value land_86941 = get(t222861, NM(62), SITE(141414)); 
return made(SHAPE(2116), {title_86939, by2_86940, land_86941});
}
// function 134534
Value w15376(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_86987 = c.fn->held_()[0]; const Value what_86981 = c.fn->held_()[1];  Value k2_86993 = c[0]; 
return Value((less(lengthOf(all6_86987, SITE(141619)), Value(2.0), 0) || !equal(k2_86993, ({ Value t223102; t223102 = ({ const Value t223103 = get(self, NM(1784), SITE(141620)); if (t223103.none()) goto L223101; element(t223103, what_86981); }); L223101: t223102; }))));
}
// cue 134825
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87101 = c[0]; Value wait_87102 = c[1]; Value dB_87103 = c[2]; Value t223508 = c[3]; if (t223508.undef()) t223508 = Value(object()); const Value t223509 = t223508; needObject(t223509); Value t223510 = get(t223509, NM(707), SITE(142007)); if (t223510.undef()) t223510 = Value(0.0); Value pan3_87104 = t223510; Value t223511 = get(t223509, NM(305), SITE(142008)); if (t223511.undef()) t223511 = Value(0.0); Value far6_87105 = t223511; Value t223512 = get(t223509, NM(1552), SITE(142009)); if (t223512.undef()) t223512 = null; Value rate_87106 = t223512; Value t223513 = get(t223509, NM(1960), SITE(142010)); if (t223513.undef()) t223513 = TX(26); Value group6_87107 = t223513; Value t223514 = get(t223509, NM(3359), SITE(142011)); if (t223514.undef()) t223514 = Value(1.0); Value pri_87108 = t223514; Value t223515 = get(t223509, NM(755), SITE(142012)); if (t223515.undef()) t223515 = Value(0.0); Value d_87109 = t223515; Value t223516 = get(t223509, NM(411), SITE(142013)); if (t223516.undef()) t223516 = Value(0.0); Value bend3_87110 = t223516; Value t223517 = get(t223509, NM(2191), SITE(142014)); if (t223517.undef()) t223517 = Value(false); Value radio3_87111 = t223517; 
if ((!truthy(element(get(self, NM(3327), SITE(142015)), k_87101)) || less(get(self, NM(90), SITE(142016)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t223518 = get(self, NM(418), SITE(142017)); ({ const Value t223519[] = {made(SHAPE(2134), {k_87101, add(get(self, NM(93), SITE(142018)), wait_87102), dB_87103, ({ const Value t223520[] = {pan3_87104, Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t223520, uint32_t(3)); }), far6_87105, ({ const Value t223522 = rate_87106; !t223522.none() ? t223522 : Value((0.985 + (0.03 * num(({ const Value t223521 = self; invoke(t223521, NM(1274), SITE(142019), nullptr, uint32_t(0)); }))))); }), group6_87107, pri_87108, d_87109, bend3_87110, radio3_87111})}; invoke(t223518, NM(5), SITE(142020), t223519, uint32_t(1)); }); });
if (truthy(({ const Value t223524 = ({ const Value t223523 = self; invoke(t223523, NM(3380), SITE(142021), nullptr, uint32_t(0)); }); !truthy(t223524) ? t223524 : Value(equal(get(get(get(self, NM(155), SITE(142022)), NM(3375), SITE(142023)), NM(494), SITE(142024)), TX(13484))); }))) {
(void)({ const Value t223525 = self; ({ const Value t223526[] = {k_87101}; invoke(t223525, NM(1213), SITE(142025), t223526, uint32_t(1)); }); });
}
return undefined;
}
// shape 135023
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_87170 = ({ Value t223781 = G.HORN_4015; element(t223781, ({ const Value t223780 = get(self, NM(62), SITE(142313)); truthy(t223780) ? t223780 : TX(12); })); }); double n3_87171 = 1025.0; Value w_87172 = ({ const Value t223782[] = {Value(n3_87171)}; construct(global(NM(485), SITE(142314)), t223782, uint32_t(1)); });
(void)({ const Value t223783 = get(self, NM(62), SITE(142315)); set(self, NM(3479), t223783, SITE(142316)); t223783; });
{ double i_87173 = 0.0;
for (; (i_87173 < n3_87171); (i_87173 = (i_87173 + 1.0))) {
{
double x_87174 = (((i_87173 / (n3_87171 - 1.0)) * 2.0) - 1.0);
(void)({ double t223787 = i_87173; ({ const double t223786 = ({ double t223785 = std::tanh((num(get(h4_87170, NM(1962), SITE(142317))) * (x_87174 + ((0.12 * x_87174) * x_87174)))); (t223785 / std::tanh(num(get(h4_87170, NM(1962), SITE(142318))))); }); put(w_87172, Value(t223787), Value(t223786)); t223786; }); });
}
} }
(void)({ const Value t223788 = w_87172; set(get(self, NM(1127), SITE(142319)), NM(456), t223788, SITE(142320)); t223788; });
(void)({ Value t223790 = get(get(self, NM(3484), SITE(142322)), NM(3396), SITE(142323)); ({ const Value t223789 = get(h4_87170, NM(1023), SITE(142321)); set(t223790, NM(470), t223789, SITE(142324)); t223789; }); });
(void)({ Value t223792 = get(get(self, NM(3485), SITE(142326)), NM(3396), SITE(142327)); ({ const double t223791 = (num(get(h4_87170, NM(1023), SITE(142325))) * 0.8); set(t223792, NM(470), Value(t223791), SITE(142328)); t223791; }); });
(void)({ Value t223794 = get(get(self, NM(3480), SITE(142330)), NM(3396), SITE(142331)); ({ const double t223793 = (num(get(h4_87170, NM(1023), SITE(142329))) * 1.3); set(t223794, NM(470), Value(t223793), SITE(142332)); t223793; }); });
(void)({ Value t223796 = get(get(self, NM(3487), SITE(142334)), NM(3396), SITE(142335)); ({ const Value t223795 = element(get(h4_87170, NM(523), SITE(142333)), 0.0); set(t223796, NM(470), t223795, SITE(142336)); t223795; }); });
(void)({ Value t223798 = get(get(self, NM(3487), SITE(142338)), NM(590), SITE(142339)); ({ const Value t223797 = element(get(h4_87170, NM(523), SITE(142337)), 1.0); set(t223798, NM(470), t223797, SITE(142340)); t223797; }); });
(void)({ Value t223800 = get(get(self, NM(3488), SITE(142342)), NM(3396), SITE(142343)); ({ const Value t223799 = get(h4_87170, NM(587), SITE(142341)); set(t223800, NM(470), t223799, SITE(142344)); t223799; }); });
(void)({ Value t223802 = get(get(self, NM(3489), SITE(142346)), NM(3396), SITE(142347)); ({ const double t223801 = (num(get(h4_87170, NM(587), SITE(142345))) * 1.15); set(t223802, NM(470), Value(t223801), SITE(142348)); t223801; }); });
(void)({ Value t223804 = get(get(self, NM(3429), SITE(142350)), NM(590), SITE(142351)); ({ const double t223803 = (num(get(h4_87170, NM(3429), SITE(142349))) * 2.0); set(t223804, NM(470), Value(t223803), SITE(142352)); t223803; }); });
return undefined;
}
// function 135828
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value w_87583 = c[0]; 
return element(G.DUO_4040, w_87583);
}
// function 135884
Value w15545(const Call& c) { (void)c;     Value l_87633 = c[0]; 
return ({ const Value t225108 = l_87633; ({ const Value t225109[] = {Value(function(w15546, "", 1, {}, 2))}; invoke(t225108, NM(41), SITE(143514), t225109, uint32_t(1)); }); });
}
// sweeps 136194
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_87725 = c[0]; 
Value B8_87726 = get(get(self, NM(2108), SITE(143901)), NM(766), SITE(143902));
{ double i_87727 = 0.0;
for (; ({ double t225431 = i_87727; less(Value(t225431), lengthOf(B8_87726, SITE(143903)), 0); }); (void)(i_87727 = (i_87727 + 11.0))) {
if (((less(element(B8_87726, (i_87727 + 9.0)), Value(0.0), 1) && less(element(B8_87726, (i_87727 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t225432 = element(B8_87726, i_87727); (num(t225432) - num(get(m3_87725, NM(0), SITE(143904)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t225435 = i_87727; ({ const double t225434 = ({ double t225433 = (num(get(m3_87725, NM(0), SITE(143905))) - 0.5); (t225433 - (chance() * 0.16)); }); put(B8_87726, Value(t225435), Value(t225434)); t225434; }); });
(void)({ double t225437 = (i_87727 + 1.0); ({ const double t225436 = (0.02 + (chance() * 0.1)); put(B8_87726, Value(t225437), Value(t225436)); t225436; }); });
(void)({ const double t225438 = 3.0; put(B8_87726, Value((i_87727 + 9.0)), Value(t225438)); t225438; });
}
}
} }
return undefined;
}
// function 136215
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87742 = c[0]; 
return ({ const Value t225461[] = {q2_87742}; call(G.evened_130, undefined, t225461, uint32_t(1)); });
}
// function 136766
Value w15606(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const double a3_87998 = num(c.fn->held_()[1]); const double d_87997 = num(c.fn->held_()[2]); const Value k_87976 = c.fn->held_()[3]; const double y2_87999 = num(c.fn->held_()[4]); const double shake_87983 = num(c.fn->held_()[5]); const Value g_87978 = c.fn->held_()[6];   
(void)({ const Value t226204 = x_87974; invoke(t226204, NM(132), SITE(144476), nullptr, uint32_t(0)); });
(void)({ const Value t226205 = x_87974; ({ const Value t226206[] = {Value((a3_87998 - ((0.16 * d_87997) * num(k_87976)))), Value(y2_87999)}; invoke(t226205, NM(139), SITE(144477), t226206, uint32_t(2)); }); });
(void)({ const Value t226207 = x_87974; ({ const Value t226208[] = {Value((a3_87998 - ((0.36 * d_87997) * num(k_87976)))), Value((y2_87999 + shake_87983)), Value((a3_87998 - ((0.36 * d_87997) * num(k_87976)))), Value((num(g_87978) - (0.02 * num(k_87976))))}; invoke(t226207, NM(322), SITE(144478), t226208, uint32_t(4)); }); });
return undefined;
}
// dark 137134
Value w15628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(956), SITE(144904))) ? less(get(get(self, NM(956), SITE(144902)), NM(180), SITE(144903)), Value(0.3), 1) : true));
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
// fresh 137873
Value w15688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227680 = Value(object()); set(self, NM(606), t227680, SITE(145836)); t227680; });
(void)({ const double t227681 = 0.0; set(self, NM(3140), Value(t227681), SITE(145837)); t227681; });
(void)({ const double t227682 = 1200.0; set(self, NM(1680), Value(t227682), SITE(145838)); t227682; });
(void)({ const Value t227683 = null; set(self, NM(90), t227683, SITE(145839)); t227683; });
(void)({ const Value t227684 = self; ({ const Value t227685[] = {Value(true)}; invoke(t227684, NM(54), SITE(145840), t227685, uint32_t(1)); }); });
return undefined;
}
// way 138224
Value w15727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88611 = c[0]; Value v_88612 = c[1]; Value was_88613 = c[2]; 
Value D9_88614 = get(self, NM(850), SITE(146463)); Value f3_88615 = get(self, NM(414), SITE(146464)); Value note2_88616 = Value(function(w15728, "note2", 2, {self}, 2));
if (truthy(({ const Value t228158 = ({ const Value t228157 = get(was_88613, NM(3546), SITE(146465)); !truthy(t228157) ? t228157 : Value(!truthy(get(was_88613, NM(949), SITE(146466)))); }); !truthy(t228158) ? t228158 : Value(!truthy(get(self, NM(892), SITE(146467)))); }))) {
{
if (!truthy(get(f3_88615, NM(496), SITE(146468)))) {
(void)({ const Value t228159[] = {TX(189), Value(3.5)}; call(note2_88616, undefined, t228159, uint32_t(2)); });
} else {
if (({ Value t228160 = get(D9_88614, NM(335), SITE(146469)); !equal(t228160, get(was_88613, NM(3545), SITE(146470))); })) {
(void)({ const Value t228161[] = {(truthy(get(D9_88614, NM(335), SITE(146471))) ? TX(2241) : TX(2984)), Value((truthy(get(D9_88614, NM(335), SITE(146472))) ? 2.3 : 2.0))}; call(note2_88616, undefined, t228161, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t228163 = ({ const Value t228162 = get(D9_88614, NM(404), SITE(146473)); !truthy(t228162) ? t228162 : Value(!truthy(get(was_88613, NM(949), SITE(146474)))); }); !truthy(t228163) ? t228163 : Value(less(v_88612, Value(0.0), 1)); }))) {
(void)({ const Value t228164[] = {TX(1406), Value(3.0)}; call(note2_88616, undefined, t228164, uint32_t(2)); });
}
return undefined;
}
// function 138552
Value w15769(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88804 = c[0]; 
if ((equal(get(e_88804, NM(3562), SITE(147168)), null) || equal(get(e_88804, NM(3563), SITE(147169)), null))) {
return undefined;
}
(void)({ const Value t228694 = TX(2241); set(self, NM(494), t228694, SITE(147170)); t228694; });
(void)({ const Value t228695 = self; ({ const Value t228696[] = {Value(({ Value t228702 = get(e_88804, NM(3562), SITE(147171)); Value t228703 = get(e_88804, NM(3563), SITE(147172)); f4240(t228702, t228703, ({ const Value t228701 = ({ const Value t228700 = ({ Value t228698; t228698 = ({ const Value t228699 = get(global(NM(1845), SITE(147173)), NM(3564), SITE(147174)); if (t228699.none()) goto L228697; get(t228699, NM(3129), SITE(147175)); }); L228697: t228698; }); !t228700.none() ? t228700 : Value(Jmod(num(add(get(global(NM(2043), SITE(147176)), NM(3564), SITE(147177)), Value(360.0))), 360.0)); }); !t228701.none() ? t228701 : Value(0.0); })); })), ({ const Value t228704 = global(NM(997), SITE(147178)); invoke(t228704, NM(907), SITE(147179), nullptr, uint32_t(0)); })}; invoke(t228695, NM(370), SITE(147180), t228696, uint32_t(2)); }); });
return undefined;
}
// reset 138558
Value w15770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228705 = null; set(self, NM(523), t228705, SITE(147181)); t228705; });
(void)({ const double t228706 = 0.0; set(self, NM(892), Value(t228706), SITE(147182)); t228706; });
(void)({ const double t228707 = 0.0; set(self, NM(141), Value(t228707), SITE(147183)); t228707; });
(void)({ const double t228708 = 0.0; set(self, NM(93), Value(t228708), SITE(147184)); t228708; });
(void)({ const Value t228709 = null; set(self, NM(3129), t228709, SITE(147185)); t228709; });
return undefined;
}
// function 139768
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     const Value t229269 = listOf(c[0]); Value k_89015 = element(t229269, 0.0); Value v_89016 = element(t229269, 1.0); 
return glue({({ const Value t229270[] = {k_89015}; call(G.cap2_4196, undefined, t229270, uint32_t(1)); }), TX(183), ({ const Value t229271[] = {v_89016}; call(G.plus_4201, undefined, t229271, uint32_t(1)); })});
}
// text 140394
Value w16018(const Call& c) { (void)c;      
return TX(13863);
}
// isThere 141403
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89546 = c[0]; Value q2_89547 = c[1]; Value car3_89548 = c[2]; 
return Value((((!!truthy(get(q2_89547, NM(1420), SITE(148880))) && ({ Value t230875 = ({ Value t230872; t230872 = ({ const Value t230873 = get(get(s2_89546, NM(1815), SITE(148881)), NM(1943), SITE(148882)); if (t230873.none()) goto L230871; get(t230873, NM(32), SITE(148883)); }); L230871: t230872; }); equal(t230875, ({ const Value t230874[] = {s2_89546}; call(G.stamp2_4225, undefined, t230874, uint32_t(1)); })); })) && ({ Value t230876 = get(get(get(s2_89546, NM(1815), SITE(148884)), NM(1943), SITE(148885)), NM(62), SITE(148886)); equal(t230876, get(q2_89547, NM(1420), SITE(148887))); })) && ({ Value t230877 = get(get(get(s2_89546, NM(1815), SITE(148888)), NM(1943), SITE(148889)), NM(898), SITE(148890)); equal(t230877, get(car3_89548, NM(1), SITE(148891))); })));
}
// function 142427
Value w16259(const Call& c) { (void)c;     Value x_89780 = c[0]; 
return get(x_89780, NM(1763), SITE(149929));
}
// honk 142706
Value w16357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89969 = c[0]; 
const Value t232483 = get(self, NM(3283), SITE(150692)); needObject(t232483); Value host4_89970 = get(t232483, NM(2052), SITE(150693)); Value S37_89971 = get(t232483, NM(616), SITE(150694));
if ((!truthy(n3_89969) && !truthy(get(self, NM(3643), SITE(150695))))) {
return undefined;
}
(void)({ const Value t232484[] = {get(self, NM(3644), SITE(150697))}; call(global(NM(1219), SITE(150696)), undefined, t232484, uint32_t(1)); });
if (truthy(n3_89969)) {
{
(void)({ const Value t232486 = ({ const Value t232485 = global(NM(997), SITE(150698)); invoke(t232485, NM(907), SITE(150699), nullptr, uint32_t(0)); }); set(self, NM(3643), t232486, SITE(150700)); t232486; });
(void)f16358(76.0, n3_89969, host4_89970);
(void)f16358(75.0, Value(1.0), host4_89970);
}
} else {
if (truthy(get(self, NM(3643), SITE(150701)))) {
{
double t_89975 = ({ Value t232488 = add(get(self, NM(3643), SITE(150702)), Value(450.0)); (num(t232488) - num(({ const Value t232487 = global(NM(997), SITE(150703)); invoke(t232487, NM(907), SITE(150704), nullptr, uint32_t(0)); }))); });
if ((t_89975 > 0.0)) {
{
(void)({ const Value t232490 = ({ const Value t232489[] = {Value(function(w16359, "", 0, {self}, 2)), Value(t_89975)}; call(global(NM(999), SITE(150705)), undefined, t232489, uint32_t(2)); }); set(self, NM(3644), t232490, SITE(150706)); t232490; });
return undefined;
}
}
(void)({ const double t232491 = 0.0; set(self, NM(3643), Value(t232491), SITE(150707)); t232491; });
(void)f16358(75.0, Value(0.0), host4_89970);
(void)({ const Value t232493 = ({ const Value t232492[] = {Value(function(w16360, "", 0, {S37_89971, host4_89970}, 2)), Value(900.0)}; call(global(NM(999), SITE(150708)), undefined, t232492, uint32_t(2)); }); set(self, NM(3644), t232493, SITE(150709)); t232493; });
}
}
}
return undefined;
}
// word 142750
Value w16366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90005 = c[0]; 
Value run9_90006 = get(self, NM(304), SITE(150795));
if ((!truthy(run9_90006) || !equal(get(t_90005, NM(1681), SITE(150796)), Value(1.0)))) {
return null;
}
Value d_90007 = (truthy(get(run9_90006, NM(1968), SITE(150798))) ? ({ const Value t232549 = self; ({ const Value t232550[] = {run9_90006}; invoke(t232549, NM(822), SITE(150797), t232550, uint32_t(1)); }); }) : Value(0.0)); bool on13_90008 = ({ Value t232551 = get(t_90005, NM(25), SITE(150799)); less(t232551, Value((-(equal(get(run9_90006, NM(221), SITE(150800)), TX(3079)) ? 0.4 : 0.5))), 3); });
return (on13_90008 ? TX(2639) : (((less(d_90007, Value((-0.6)), 0) && less(get(t_90005, NM(25), SITE(150804)), Value(0.0), 0)) && less(get(t_90005, NM(25), SITE(150805)), d_90007, 3)) ? glue({get(get(run9_90006, NM(1968), SITE(150801)), NM(18), SITE(150802)), TX(14523)}) : (equal(get(run9_90006, NM(221), SITE(150803)), TX(3079)) ? TX(14524) : TX(14525))));
}
// function 143837
Value w16464(const Call& c) { (void)c;     Value c2_90263 = c[0]; 
return ({ const Value t233237 = c2_90263; ({ const Value t233238[] = {TX(3495), Value(function(w16465, "", 1, {c2_90263}, 2))}; invoke(t233237, NM(2073), SITE(151491), t233238, uint32_t(2)); }); });
}
// function 143872
Value w16473(const Call& c) { (void)c;     Value c2_90282 = c[0]; 
return ({ const Value t233278 = get(c2_90282, NM(571), SITE(151551)); ({ const Value t233279[] = {({ const Value t233280 = c2_90282; ({ const Value t233281[] = {add(get(get(get(get(c2_90282, NM(601), SITE(151552)), NM(6), SITE(151553)), NM(2147), SITE(151554)), NM(0), SITE(151555)), Value(0.72))}; invoke(t233280, NM(76), SITE(151556), t233281, uint32_t(1)); }); }), Value(({ Value t233282 = get(get(c2_90282, NM(2067), SITE(151557)), NM(799), SITE(151558)); (num(t233282) - (1.45 * num(get(get(c2_90282, NM(2067), SITE(151559)), NM(107), SITE(151560))))); })), Value(function(w16474, "", 1, {c2_90282}, 2))}; invoke(t233278, NM(6), SITE(151561), t233279, uint32_t(3)); }); });
}
// function 143879
Value w16476(const Call& c) { (void)c;   const Value c2_90284 = c.fn->held_()[0];  Value p_90285 = c[0]; 
if (({ double t233296 = (3.5 * num(get(get(c2_90284, NM(2067), SITE(151578)), NM(107), SITE(151579)))); less(Value(t233296), get(get(c2_90284, NM(2067), SITE(151580)), NM(799), SITE(151581)), 1); })) {
return undefined;
}
(void)({ const Value t233297 = p_90285; ({ const Value t233298[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(319), Value(1.0), Value(0.03)}; invoke(t233297, NM(97), SITE(151582), t233298, uint32_t(7)); }); });
(void)({ const Value t233299 = p_90285; ({ const Value t233300[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(2393), Value(0.012)}; invoke(t233299, NM(156), SITE(151583), t233300, uint32_t(3)); }); });
(void)({ const Value t233301 = p_90285; ({ const Value t233302[] = {Value(0.82), Value(0.2), Value(0.012), TX(13155), Value(0.0)}; invoke(t233301, NM(80), SITE(151584), t233302, uint32_t(5)); }); });
(void)({ const Value t233303 = get(p_90285, NM(0), SITE(151585)); invoke(t233303, NM(132), SITE(151586), nullptr, uint32_t(0)); });
(void)({ const Value t233304 = get(p_90285, NM(0), SITE(151587)); ({ const Value t233305[] = {Value(0.3), Value(0.02)}; invoke(t233304, NM(139), SITE(151588), t233305, uint32_t(2)); }); });
{ double n3_90286 = 1.0;
for (; (n3_90286 < 6.0); (n3_90286 = (n3_90286 + 1.0))) {
(void)({ const Value t233307 = get(p_90285, NM(0), SITE(151589)); ({ const Value t233308[] = {Value((0.3 + ({ double t233310 = (std::sin(({ double t233309 = (num(get(c2_90284, NM(93), SITE(151590))) * 6.0); (t233309 - n3_90286); })) * 0.012); (t233310 * n3_90286); }))), Value((0.02 - (n3_90286 * 0.045)))}; invoke(t233307, NM(138), SITE(151591), t233308, uint32_t(2)); }); });
} }
(void)({ const Value t233311 = p_90285; ({ const Value t233312[] = {TX(2502), Value(0.014)}; invoke(t233311, NM(196), SITE(151592), t233312, uint32_t(2)); }); });
return undefined;
}
// posts2 144679
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value p_90496 = c[0]; Value R3_90497 = c[1]; Value deck3_90498 = c[2]; Value near11_90499 = c[3]; Value t233815 = c[4]; if (t233815.undef()) t233815 = Value(0.0); Value t_90500 = t233815; 
for (Walk t233816(listed({Value((-1.0)), Value(1.0)})); t233816.next();) { Value d_90501 = t233816.now();
{
double a2_90502 = (num(d_90501) * num(add(R3_90497, Value(0.13))));
(void)({ const Value t233817 = p_90496; ({ const Value t233818[] = {Value(a2_90502), Value(0.16), Value(0.4)}; invoke(t233817, NM(281), SITE(151930), t233818, uint32_t(3)); }); });
(void)({ const Value t233819 = p_90496; ({ const Value t233820[] = {Value((a2_90502 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near11_90499) ? TX(14673) : TX(14674))}; invoke(t233819, NM(97), SITE(151931), t233820, uint32_t(5)); }); });
(void)({ const Value t233821 = p_90496; ({ const Value t233822[] = {Value((a2_90502 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near11_90499) ? ({ const Value t233823 = p_90496; ({ const Value t233824[] = {Value((a2_90502 - 0.08)), Value(0.0), Value((a2_90502 + 0.08)), Value(0.0), listed({Value(0.0), TX(14675)}), listed({Value(0.4), TX(14676)}), listed({Value(1.0), TX(14677)})}; invoke(t233823, NM(192), SITE(151932), t233824, uint32_t(7)); }); }) : TX(14678))}; invoke(t233821, NM(97), SITE(151933), t233822, uint32_t(5)); }); });
if (truthy(near11_90499)) {
{
(void)({ const Value t233825 = p_90496; ({ const Value t233826[] = {Value((a2_90502 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14679), Value(0.0)}; invoke(t233825, NM(97), SITE(151934), t233826, uint32_t(6)); }); });
{ double n3_90503 = 0.0;
for (; (n3_90503 < 26.0); (n3_90503 = (n3_90503 + 1.0))) {
{
double y_90504 = (0.12 + Jmod(({ double t233828 = (n3_90503 * 0.08); (t233828 + (num(deck3_90498) * 1.7)); }), 2.04));
(void)({ const Value t233829 = p_90496; ({ const Value t233830[] = {listed({listed({Value((a2_90502 - 0.02)), Value(y_90504)}), listed({Value((a2_90502 + 0.02)), Value((y_90504 + 0.03))})}), TX(14604), Value(0.01)}; invoke(t233829, NM(156), SITE(151935), t233830, uint32_t(3)); }); });
}
} }
(void)({ const Value t233831 = p_90496; ({ const Value t233832[] = {Value((a2_90502 - 0.1)), Value((num(deck3_90498) - 0.15)), Value(0.2), Value(0.17), TX(14664), Value(1.0), Value(0.015)}; invoke(t233831, NM(97), SITE(151936), t233832, uint32_t(7)); }); });
(void)({ const Value t233833 = p_90496; ({ const Value t233834[] = {Value(a2_90502), Value(2.24), Value(0.02), G.BRASS_4438}; invoke(t233833, NM(80), SITE(151937), t233834, uint32_t(4)); }); });
}
}
}
}
if (truthy(near11_90499)) {
{
(void)({ const Value t233835 = p_90496; ({ const Value t233836[] = {Value((num(add(R3_90497, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(13105)}; invoke(t233835, NM(97), SITE(151938), t233836, uint32_t(5)); }); });
(void)({ const Value t233837 = p_90496; ({ const Value t233838[] = {TX(14680), add(R3_90497, Value(0.13)), Value(1.555), Value(0.034), TX(3534)}; invoke(t233837, NM(93), SITE(151939), t233838, uint32_t(5)); }); });
(void)({ const Value t233839 = p_90496; ({ const Value t233840[] = {TX(14681), add(R3_90497, Value(0.13)), Value(1.515), Value(0.034), TX(3778)}; invoke(t233839, NM(93), SITE(151940), t233840, uint32_t(5)); }); });
(void)({ const Value t233841 = p_90496; ({ const Value t233842[] = {Value((((-num(R3_90497)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5047)}; invoke(t233841, NM(97), SITE(151941), t233842, uint32_t(5)); }); });
(void)({ const Value t233843 = p_90496; ({ const Value t233844[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.365), Value(0.014), TX(3971), Value(0.0)}; invoke(t233843, NM(80), SITE(151942), t233844, uint32_t(5)); }); });
(void)({ const Value t233845 = p_90496; ({ const Value t233846[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.315), Value(0.014), TX(3606), Value(0.0)}; invoke(t233845, NM(80), SITE(151943), t233846, uint32_t(5)); }); });
}
}
return undefined;
}
// haul2 145053
Value w16653(const Call& c) { (void)c;     Value m3_90698 = c[0]; Value x_90699 = c[1]; Value t_90700 = c[2]; 
return ({ double t234250 = (1.42 + (0.24 * std::sin((num(t_90700) * 7.0)))); f4698(m3_90698, x_90699, Value(t234250), made(SHAPE(853), {Value(1.0), Value((-0.26))})); });
}
// function 145122
Value w16663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90719 = c[0]; 
return ({ const Value t234290[] = {p2_90719, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234290, uint32_t(2)); });
}
// function 145246
Value w16705(const Call& c) { (void)c;     Value c2_90807 = c[0]; 
return Value((less(get(c2_90807, NM(68), SITE(152528)), Value(1.0), 3) && less(get(c2_90807, NM(68), SITE(152529)), Value(4.0), 0)));
}
// function 145251
Value w16710(const Call& c) { (void)c;      
return Value(1.0);
}
// state 145300
Value w16748(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4509;
}
// tyre2 147242
Value f16991(double x_91434, Value y_91435, double l_91436, Value p_91430) { Globals& G = *now_; if (missing(l_91436)) l_91436 = 1.0; 
(void)({ const Value t236480 = p_91430; ({ const Value t236481[] = {Value((x_91434 - (l_91436 / 2.0))), y_91435, Value(l_91436), Value(0.3), TX(2477), G.INK14_4563, Value(0.05)}; invoke(t236480, NM(97), SITE(153839), t236481, uint32_t(7)); }); });
{ double a2_91437 = (((-l_91436) / 2.0) + 0.06);
for (; (a2_91437 < ((l_91436 / 2.0) - 0.04)); (void)(a2_91437 = (a2_91437 + 0.09))) {
(void)({ const Value t236483 = p_91430; ({ const Value t236484[] = {listed({listed({Value((x_91434 + a2_91437)), add(y_91435, Value(0.03))}), listed({Value((x_91434 + a2_91437)), add(y_91435, Value(0.27))})}), TX(14987), Value(0.02)}; invoke(t236483, NM(156), SITE(153840), t236484, uint32_t(3)); }); });
} }
return undefined;
}
// play 147337
Value w17021(const Call& c) { (void)c;   const Value d_91520 = c.fn->held_()[0];  Value c2_91522 = c[0]; 
return f4982(c2_91522, d_91520);
}
// z 147941
Value f17066(double a2_91634, Value c2_91627) { 
return glue({TX(73), c2_91627, TX(25), Value(a2_91634), TX(74)});
}
// at 148916
Value w17131(const Call& c) { (void)c;   const Value h4_91801 = c.fn->held_()[0]; const Value w_91800 = c.fn->held_()[1];  Value q2_91803 = c[0]; 
return made(SHAPE(2351), {({ const Value t237130 = h4_91801; ({ const Value t237131[] = {q2_91803}; invoke(t237130, NM(6), SITE(154253), t237131, uint32_t(1)); }); }), listed({({ const Value t237132 = w_91800; ({ const Value t237133[] = {q2_91803}; invoke(t237132, NM(6), SITE(154254), t237133, uint32_t(1)); }); })})});
}
// function 150373
Value w17381(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92493 = c[0]; 
return ({ const Value t239505[] = {p3_92493, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156453)))}; call(G.boxstand_3719, undefined, t239505, uint32_t(2)); });
}
// pools3 151510
Value w17584(const Call& c) { (void)c;     Value p_93014 = c[0]; Value l_93015 = c[1]; 
for (Walk t240754(l_93015); t240754.next();) { const Value t240755 = listOf(t240754.now()); Value a2_93016 = element(t240755, 0.0); Value y_93017 = element(t240755, 1.0); Value r_93018 = element(t240755, 2.0);
(void)({ const Value t240756 = p_93014; ({ const Value t240757[] = {Value(0.5), Value(function(w17585, "", 0, {p_93014, r_93018, a2_93016, y_93017}, 2))}; invoke(t240756, NM(952), SITE(157567), t240757, uint32_t(2)); }); });
}
return undefined;
}
// bale 151746
Value f17607(double a2_93150, double y_93151, Value p_93128, Value R3_93130) { 
(void)({ const Value t241101 = p_93128; ({ const Value t241102[] = {Value(a2_93150), Value(y_93151), Value(0.92), Value(0.46), ({ const Value t241103 = p_93128; ({ const Value t241104[] = {Value(0.0), Value((y_93151 + 0.46)), Value(0.0), Value(y_93151), listed({Value(0.0), TX(15281)}), listed({Value(1.0), TX(15282)})}; invoke(t241103, NM(192), SITE(157709), t241104, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t241101, NM(97), SITE(157710), t241102, uint32_t(7)); }); });
{ double i_93152 = 0.0;
for (; (i_93152 < 26.0); (i_93152 = (i_93152 + 1.0))) {
{
double u_93153 = ((a2_93150 + 0.05) + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.74)); double v_93154 = ((y_93151 + 0.05) + (num(call(R3_93130, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t241106 = p_93128; ({ const Value t241107[] = {listed({listed({Value(u_93153), Value(v_93154)}), listed({Value((u_93153 + 0.1)), Value((v_93154 + (0.03 * (num(call(R3_93130, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15283), Value(0.008)}; invoke(t241106, NM(156), SITE(157711), t241107, uint32_t(3)); }); });
}
} }
for (Walk t241108(listed({Value(0.26), Value(0.66)})); t241108.next();) { Value q2_93155 = t241108.now();
(void)({ const Value t241109 = p_93128; ({ const Value t241110[] = {listed({listed({add(Value(a2_93150), q2_93155), Value(y_93151)}), listed({add(Value(a2_93150), q2_93155), Value((y_93151 + 0.46))})}), TX(3778), Value(0.012)}; invoke(t241109, NM(156), SITE(157712), t241110, uint32_t(3)); }); });
}
return undefined;
}
// block5 154030
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value p_94463 = c[0]; Value a2_94464 = c[1]; Value w_94465 = c[2]; Value h4_94466 = c[3]; Value c2_94467 = c[4]; Value t244403 = c[5]; if (t244403.undef()) t244403 = TX(473); Value line8_94468 = t244403; Value t244404 = c[6]; if (t244404.undef()) t244404 = Value(0.2); Value bh_94469 = t244404; Value t244405 = c[7]; if (t244405.undef()) t244405 = Value(0.42); Value bw_94470 = t244405; 
(void)({ const Value t244406 = p_94463; ({ const Value t244407[] = {a2_94464, Value(0.0), w_94465, h4_94466, c2_94467, Value(0.0)}; invoke(t244406, NM(97), SITE(160176), t244407, uint32_t(6)); }); });
{ double r_94471 = 0.0;
for (; less(Value((r_94471 * num(bh_94469))), h4_94466, 0); (r_94471 = (r_94471 + 1.0))) {
{
(void)({ const Value t244409 = p_94463; ({ const Value t244410[] = {listed({listed({a2_94464, Value((r_94471 * num(bh_94469)))}), listed({add(a2_94464, w_94465), Value((r_94471 * num(bh_94469)))})}), line8_94468, Value(0.008)}; invoke(t244409, NM(156), SITE(160177), t244410, uint32_t(3)); }); });
{ double q2_94472 = 0.0;
for (; less(Value((q2_94472 * num(bw_94470))), w_94465, 0); (q2_94472 = (q2_94472 + 1.0))) {
{
Value x_94473 = ({ Value t244412 = add(a2_94464, Value((q2_94472 * num(bw_94470)))); add(t244412, Value((truthy(double(i32(r_94471) & i32(1.0))) ? (num(bw_94470) / 2.0) : 0.0))); });
if (less(x_94473, add(a2_94464, w_94465), 0)) {
(void)({ const Value t244413 = p_94463; ({ const Value t244414[] = {listed({listed({x_94473, Value((r_94471 * num(bh_94469)))}), listed({x_94473, Value(Jmin(num(h4_94466), num(add(Value((r_94471 * num(bh_94469))), bh_94469))))})}), line8_94468, Value(0.008)}; invoke(t244413, NM(156), SITE(160178), t244414, uint32_t(3)); }); });
}
if (less(({ const Value t244415[] = {Value(r_94471), Value(q2_94472), Value(7.0)}; call(G.hash_29, undefined, t244415, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t244416 = p_94463; ({ const Value t244417[] = {x_94473, Value((r_94471 * num(bh_94469))), Value(Jmin(num(bw_94470), (num(add(a2_94464, w_94465)) - num(x_94473)))), Value(Jmin(num(bh_94469), (num(h4_94466) - (r_94471 * num(bh_94469))))), (less(({ const Value t244418[] = {Value(r_94471), Value(q2_94472), Value(8.0)}; call(G.hash_29, undefined, t244418, uint32_t(3)); }), Value(0.5), 0) ? TX(15617) : TX(3726)), Value(0.0)}; invoke(t244416, NM(97), SITE(160179), t244417, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// one7 154138
Value f17924(Value p_94546, double w_94542, double h4_94543, Value k_94540, Value q2_94539) { 
return ({ const Value t244635 = p_94546; ({ const Value t244636[] = {Value((w_94542 / 2.0)), Value((h4_94543 - (0.06 * num(k_94540)))), Value(function(w17925, "", 1, {q2_94539}, 2))}; invoke(t244635, NM(6), SITE(160270), t244636, uint32_t(3)); }); });
}
// dog 154723
Value w18014(const Call& c) { (void)c;     Value q2_94781 = c[0]; 
return made(SHAPE(2513), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(988), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1126), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4128), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18015, "live", 2, {q2_94781}, 2))});
}
// function 155039
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94926 = c[0]; 
(void)({ const Value t245732 = p2_94926; ({ const Value t245733[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15826), G.INK21_4886, Value(0.01)}; invoke(t245732, NM(97), SITE(160683), t245733, uint32_t(7)); }); });
(void)({ const Value t245734 = p2_94926; ({ const Value t245735[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245734, NM(97), SITE(160684), t245735, uint32_t(7)); }); });
return undefined;
}
// out 155662
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95136 = c[0]; 
(void)({ const Value t246525 = self; invoke(t246525, NM(1971), SITE(161351), nullptr, uint32_t(0)); });
(void)({ const Value t246526 = listed({TX(2713)}); set(self, NM(6), t246526, SITE(161352)); t246526; });
Value s2_95137 = get(self, NM(81), SITE(161353)); Value j_95138 = ({ const Value t246527 = get(s2_95137, NM(385), SITE(161354)); ({ const Value t246528[] = {Value(function(w18174, "", 1, {c2_95136}, 2))}; invoke(t246527, NM(326), SITE(161355), t246528, uint32_t(1)); }); }); Value car3_95139 = ({ const Value t246534 = ({ Value t246530; t246530 = ({ const Value t246531 = j_95138; if (t246531.none()) goto L246529; get(t246531, NM(898), SITE(161356)); }); L246529: t246530; }); truthy(t246534) ? t246534 : ({ const Value t246532 = get(s2_95137, NM(1363), SITE(161357)); ({ const Value t246533[] = {Value(function(w18175, "", 1, {c2_95136}, 2))}; invoke(t246532, NM(326), SITE(161358), t246533, uint32_t(1)); }); }); }); Value extra2_95140 = ({ Obj* t246535 = object(2); copyInto(t246535, (truthy(j_95138) ? made(SHAPE(2532), {get(j_95138, NM(1), SITE(161359))}) : Value(object()))); copyInto(t246535, (truthy(get(c2_95136, NM(1420), SITE(161361))) ? made(SHAPE(2533), {get(c2_95136, NM(1420), SITE(161360))}) : Value(object()))); Value{t246535}; });
(void)({ const Value t246536 = get(self, NM(3283), SITE(161362)); ({ const Value t246537[] = {f4499(s2_95137, car3_95139), made(SHAPE(2534), {made(SHAPE(2535), {s2_95137, ({ const Value t246538[] = {car3_95139}; call(G.tellsOf_4254, undefined, t246538, uint32_t(1)); }), ({ const Value t246542 = ({ Value t246540; t246540 = ({ const Value t246541 = j_95138; if (t246541.none()) goto L246539; get(t246541, NM(1463), SITE(161363)); }); L246539: t246540; }); truthy(t246542) ? t246542 : Value((truthy(get(c2_95136, NM(1420), SITE(161364))) ? 6.0 : 0.0)); }), (truthy(({ const Value t246543 = j_95138; truthy(t246543) ? t246543 : get(c2_95136, NM(1420), SITE(161366)); })) ? get(c2_95136, NM(1844), SITE(161365)) : TX(26)), Value(!!truthy(({ Value t246545; t246545 = ({ const Value t246546 = j_95138; if (t246546.none()) goto L246544; get(t246546, NM(898), SITE(161367)); }); L246544: t246545; }))), get(c2_95136, NM(1420), SITE(161368))}), Value(function(w18176, "done", 1, {c2_95136, extra2_95140, self}, 2))})}; invoke(t246536, NM(1962), SITE(161369), t246537, uint32_t(2)); }); });
return undefined;
}
// function 155766
Value w18193(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value t_95182 = c[0]; 
return ({ const Value t246729 = get(e_95166, NM(1829), SITE(161621)); ({ const Value t246730[] = {t_95182}; invoke(t246729, NM(241), SITE(161622), t246730, uint32_t(1)); }); });
}
// function 157254
Value w18475(const Call& c) { (void)c;     const Value t248390 = listOf(c[0]); Value k_95598 = element(t248390, 0.0); Value n3_95599 = element(t248390, 1.0); 
return listed({k_95598, n3_95599});
}
// function 157346
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     Value k_95655 = c[0]; 
return Value(({ Value t248634 = element(get(G.tour_5129, NM(150), SITE(163469)), k_95655); equal(t248634, element(G.TOUR_4089, k_95655)); }));
}
// function 157621
Value w18555(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248918 = G.sheet8_5089; !truthy(t248918) ? t248918 : Value(!equal(G.sheet8_5089, TX(4433))); })) ? f5406(G.sheet8_5089, undefined) : f5406((truthy(get(G.S36_4966, NM(2213), SITE(163726))) ? G.last5_5090 : TX(4437)), undefined));
}
// pick 157762
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value i_95705 = c[0]; 
(void)({ const Value t248955 = i_95705; set(G.S36_4966, NM(78), t248955, SITE(163765)); t248955; });
(void)f5365(undefined);
(void)f5378();
return undefined;
}
// talk 157801
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value st4_95722 = c[0]; Value id_95723 = c[1]; 
return f5251(get(G.host3_4947, NM(3375), SITE(163823)), st4_95722, id_95723);
}
// newDriver 157801
Value w18599(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5371();
(void)({ const Value t249018 = G.drivers_3935; ({ const Value t249019[] = {TX(26)}; invoke(t249018, NM(432), SITE(163827), t249019, uint32_t(1)); }); });
(void)({ const Value t249020 = G.store4_3934; ({ const Value t249021[] = {TX(16599), Value(1.0)}; invoke(t249020, NM(150), SITE(163828), t249021, uint32_t(2)); }); });
(void)({ const Value t249022 = global(NM(2296), SITE(163829)); invoke(t249022, NM(3774), SITE(163830), nullptr, uint32_t(0)); });
return undefined;
}
// function 157930
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249155 = equal(get(G.S36_4966, NM(988), SITE(163915)), TX(2607)); !t249155 ? Value(t249155) : (truthy(({ const Value t249154 = get(G.tour_5129, NM(2236), SITE(163917)); truthy(t249154) ? t249154 : ({ const Value t249153 = G.tour_5129; invoke(t249153, NM(1747), SITE(163918), nullptr, uint32_t(0)); }); })) ? ({ const Value t249151 = G.tour_5129; ({ const Value t249152[] = {Value(1.0)}; invoke(t249151, NM(2606), SITE(163916), t249152, uint32_t(1)); }); }) : call(G.togDemo_5079, undefined, nullptr, uint32_t(0))); });
}
// function 157936
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249159[] = {Value(false)}; call(G.horn2_5028, undefined, t249159, uint32_t(1)); });
}
// function 157938
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5033, undefined, nullptr, uint32_t(0));
}
// function 157962
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.micT_5147 = Value(0.0));
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f25, "townfolk.js:28 one"},
{(const void*)w106, "germanykit.js:22 long"},
{(const void*)f200, "alpsview.js:26 church"},
{(const void*)f365, "road.js:183 made4"}, {(const void*)w365, "road.js:183 made4"},
{(const void*)f369, "road.js:190 sky2"}, {(const void*)w369, "road.js:190 sky2"},
{(const void*)w425, "roadcars.js:75 function"},
{(const void*)w474, "figure.js:151 function"},
{(const void*)f476, "figure.js:152 bone2"}, {(const void*)w476, "figure.js:152 bone2"},
{(const void*)w707, "stationroom.js:81 function"},
{(const void*)w797, "restplace.js:47 function"},
{(const void*)w860, "stationlocal.js:69 function"},
{(const void*)g887, "stationlocal.js:91 function"}, {(const void*)w887, "stationlocal.js:91 function"},
{(const void*)g905, "stationlocal.js:100 function"}, {(const void*)w905, "stationlocal.js:100 function"},
{(const void*)g934, "stationlocal.js:121 function"}, {(const void*)w934, "stationlocal.js:121 function"},
{(const void*)g975, "stationlocal.js:138 function"}, {(const void*)w975, "stationlocal.js:138 function"},
{(const void*)g981, "stationlocal.js:142 function"}, {(const void*)w981, "stationlocal.js:142 function"},
{(const void*)w1117, "stationwild.js:55 function"},
{(const void*)g1127, "stationwild.js:56 function"}, {(const void*)w1127, "stationwild.js:56 function"},
{(const void*)g1184, "stationrest.js:51 function"}, {(const void*)w1184, "stationrest.js:51 function"},
{(const void*)w1222, "stationrest.js:63 function"},
{(const void*)g1261, "stationmoonrest.js:27 function"}, {(const void*)w1261, "stationmoonrest.js:27 function"},
{(const void*)w1292, "stationmoonrest.js:41 function"},
{(const void*)g1341, "stationmoon.js:21 function"}, {(const void*)w1341, "stationmoon.js:21 function"},
{(const void*)f1399, "stationway.js:33 bodies"},
{(const void*)f1402, "stationway.js:44 hit2"},
{(const void*)w1450, "carlines.js:81 function"},
{(const void*)f1473, "bodylight.js:60 tube"},
{(const void*)f1491, "carpipes.js:43 line8"},
{(const void*)w1508, "carart.js:1217 function"},
{(const void*)w1562, "carart.js:1340 function"},
{(const void*)f1586, "carart.js:1389 polish"},
{(const void*)f1607, "carart.js:1423 wheel5"}, {(const void*)w1607, "carart.js:1423 wheel5"},
{(const void*)w1661, "groundwork.js:22 function"},
{(const void*)w1728, "roadpaint.js:73 function"},
{(const void*)f1992, "roadview.js:483 h5"},
{(const void*)f2038, "roadview.js:578 up6"},
{(const void*)w2078, "roadview.js:644 function"},
{(const void*)w2119, "roadview.js:172 function"},
{(const void*)w2234, "alpsland.js:65 function"},
{(const void*)w2289, "nevadaview.js:128 function"},
{(const void*)w2290, "nevadaview.js:129 function"},
{(const void*)w2373, "nevadaland.js:158 function"},
{(const void*)w2414, "nevadacity.js:132 function"},
{(const void*)w2447, "africahouses.js:20 function"},
{(const void*)f2533, "africamarket.js:64 word3"},
{(const void*)f2546, "africamarket.js:91 r"}, {(const void*)w2546, "africamarket.js:91 r"},
{(const void*)w2602, "asiaview.js:155 function"},
{(const void*)w2711, "africaplaces.js:86 function"},
{(const void*)w2770, "floridaview.js:303 function"},
{(const void*)w2940, "mooncity.js:97 function"},
{(const void*)w2958, "mooncity.js:110 function"},
{(const void*)f3047, "mooncity.js:205 at11"},
{(const void*)f3062, "mooncity.js:231 edge4"},
{(const void*)f3063, "mooncity.js:231 r"},
{(const void*)f3189, "dreamview.js:50 el2"},
{(const void*)f3209, "dreamview.js:167 fronts13"}, {(const void*)w3209, "dreamview.js:167 fronts13"},
{(const void*)f3210, "dreamview.js:168 mat5"}, {(const void*)w3210, "dreamview.js:168 mat5"},
{(const void*)w3263, "japankit.js:182 function"},
{(const void*)w3330, "japantokyo.js:160 function"},
{(const void*)w3380, "japantokyo.js:224 function"},
{(const void*)w3619, "form3.js:136 round13"},
{(const void*)f3673, "form3.js:155 drawn"},
{(const void*)f3694, "houses.js:13 clusters"},
{(const void*)w3712, "houses.js:28 sheet"},
{(const void*)w3825, "skin.js:15 function"},
{(const void*)w3865, "solid.js:10 function"},
{(const void*)f3998, "solid.js:110 back4"}, {(const void*)w3998, "solid.js:110 back4"},
{(const void*)f4058, "traffic.js:327 taxi"},
{(const void*)f4119, "sides.js:10 poly2"},
{(const void*)w4133, "fork.js:14 function"},
{(const void*)f4166, "scene.js:213 person4"}, {(const void*)w4166, "scene.js:213 person4"},
{(const void*)w4184, "crash.js:137 function"},
{(const void*)w4202, "order.js:13 function"},
{(const void*)w4251, "builder.js:28 function"},
{(const void*)w4283, "builder.js:118 function"},
{(const void*)w4325, "builder.js:42 function"},
{(const void*)w4345, "builder.js:59 function"},
{(const void*)f4400, "career.js:302 age"},
{(const void*)w4427, "career.js:362 function"},
{(const void*)w4467, "career.js:614 function"},
{(const void*)w4478, "career.js:636 function"},
{(const void*)w4481, "career.js:652 function"},
{(const void*)f4496, "career.js:673 drawThem"},
{(const void*)f4531, "career.js:777 finishLadder"},
{(const void*)w4537, "career.js:798 function"},
{(const void*)w4547, "career.js:816 function"},
{(const void*)w4588, "career.js:848 function"},
{(const void*)w4888, "shophome.js:63 function"},
{(const void*)w5031, "shopshed.js:231 at"},
{(const void*)w5053, "shopshed.js:254 function"},
{(const void*)w5086, "shopshed.js:280 function"},
{(const void*)w5103, "shopshed.js:296 function"},
{(const void*)w5106, "shopshed.js:296 fx"},
{(const void*)f5111, "shoppaint.js:10 passes"},
{(const void*)w5116, "shoppaint.js:31 view"},
{(const void*)w5133, "shoppaint.js:65 function"},
{(const void*)w5334, "shopbig.js:54 function"},
{(const void*)f5365, "main.js:52 applyCar"}, {(const void*)w5365, "main.js:52 applyCar"},
{(const void*)w5453, "report.js:9 constructor"},
{(const void*)w5518, "roadshape.js:10 shape"},
{(const void*)w5550, "motion.js:75 metres"},
{(const void*)w5597, "draw.js:52 chip"},
{(const void*)f5730, "dials2.js:91 part"},
{(const void*)w5781, "dials2.js:226 back"},
{(const void*)w5812, "dials2.js:312 back"},
{(const void*)w5903, "dials.js:69 function"},
{(const void*)w5973, "dials.js:235 pos"},
{(const void*)w6085, "dials.js:399 function"},
{(const void*)w6152, "leafwork.js:10 round"},
{(const void*)w6211, "water.js:66 shores"},
{(const void*)w6234, "germanyview.js:29 function"},
{(const void*)w6246, "germanyview.js:81 run2"},
{(const void*)w6300, "germanchurches.js:54 function"},
{(const void*)f6381, "alpsview.js:41 q2"},
{(const void*)f6392, "alpsview.js:60 soil"},
{(const void*)w6401, "alpsview.js:71 skislope"},
{(const void*)w6406, "alpsview.js:73 function"},
{(const void*)w6482, "germanysights.js:14 skirt"},
{(const void*)w6548, "germanysights.js:151 house7"},
{(const void*)w6568, "germanyland.js:12 sandstone"},
{(const void*)w6711, "germanylittles.js:89 tourgroup"},
{(const void*)w7131, "figure.js:95 kiss"},
{(const void*)w7338, "stationroom.js:54 function"},
{(const void*)f7345, "roadstop.js:47 P14"}, {(const void*)w7345, "roadstop.js:47 P14"},
{(const void*)w7354, "roadstop.js:91 function"},
{(const void*)w7400, "roadstop.js:180 behind"},
{(const void*)w7458, "stationrest.js:28 meal"},
{(const void*)w7463, "stationrest.js:30 function"},
{(const void*)w7555, "stationplays.js:115 function"},
{(const void*)w7667, "stationlife.js:146 outside"},
{(const void*)w7707, "stationlife.js:189 covered"},
{(const void*)w7738, "stationlife.js:222 function"},
{(const void*)w7989, "roaddust.js:7 dustOf"},
{(const void*)w8059, "roadage.js:104 function"},
{(const void*)w8172, "leaf.js:5 size"},
{(const void*)w8299, "wild.js:115 herd"},
{(const void*)w8305, "wild.js:130 wiper"},
{(const void*)w8307, "wild.js:134 shelter"},
{(const void*)w8469, "roadview.js:97 function"},
{(const void*)w8541, "alpssights.js:59 oldfort"},
{(const void*)w8694, "alpsregions.js:41 function"},
{(const void*)w8696, "alpsregions.js:44 function"},
{(const void*)f8792, "nevadaview.js:11 Y"}, {(const void*)w8792, "nevadaview.js:11 Y"},
{(const void*)w8860, "nevadaview.js:214 function"},
{(const void*)w8905, "nevadaview.js:272 tiedhorse"},
{(const void*)w8915, "nevadaview.js:280 shield"},
{(const void*)w9000, "nevadaland.js:121 function"},
{(const void*)w9120, "nevadasights.js:57 tradepost"},
{(const void*)w9156, "nevadasights.js:102 huntlodge"},
{(const void*)w9199, "nevadasights.js:153 pivot"},
{(const void*)w9372, "nevadacity.js:7 function"},
{(const void*)f9485, "africaplants.js:29 grow3"},
{(const void*)w9586, "africalittles.js:59 walkers"},
{(const void*)w9608, "africalittles.js:76 function"},
{(const void*)w9633, "africaview.js:5 lampOn2"},
{(const void*)w9738, "stalls.js:16 function"},
{(const void*)w9795, "africamarket.js:30 function"},
{(const void*)w9819, "africamarket.js:56 behind4"},
{(const void*)w9823, "africamarket.js:71 S_wood"},
{(const void*)w9849, "asiaview.js:23 SHORE"},
{(const void*)w9973, "asiaview.js:348 monkeys"},
{(const void*)w10039, "asiaplaces.js:170 hallgate"},
{(const void*)w10101, "asiaplaces.js:241 latex"},
{(const void*)w10126, "africaplaces.js:22 bay"},
{(const void*)w10242, "africa.js:9 day11"},
{(const void*)w10268, "africa.js:56 function"},
{(const void*)w10271, "africa.js:62 dry"},
{(const void*)f10482, "floridaview.js:154 wave"},
{(const void*)w10508, "floridaview.js:182 function"},
{(const void*)w10621, "floridaplaces.js:7 P04"},
{(const void*)w10629, "floridaplaces.js:13 folkAt"},
{(const void*)w10692, "floridaplaces.js:185 oysterdock"},
{(const void*)w10854, "florida.js:41 function"},
{(const void*)w11012, "moontown.js:36 campus"},
{(const void*)w11036, "moontown.js:60 ramp"},
{(const void*)w11112, "mooncity.js:16 b"},
{(const void*)w11240, "moonsights.js:37 mystery"},
{(const void*)f11241, "moonsights.js:38 hold4"},
{(const void*)w11259, "moonstation.js:34 rock"},
{(const void*)w11290, "dreamview.js:9 either2"},
{(const void*)w11400, "japankit.js:20 function"},
{(const void*)w11523, "japantowns.js:43 storehouse"},
{(const void*)w11528, "japansights.js:9 park3"},
{(const void*)w11871, "stamps.js:32 free"},
{(const void*)w12011, "moon.js:26 function"},
{(const void*)f12122, "moon.js:118 at11"},
{(const void*)w12177, "moon.js:146 function"},
{(const void*)w12258, "moon.js:223 function"},
{(const void*)w12301, "form3.js:95 dark3"},
{(const void*)w12323, "meet.js:1 feet"},
{(const void*)w12395, "scene.js:50 f3"},
{(const void*)w12537, "scene.js:196 stand"},
{(const void*)w12571, "scene.js:241 function"},
{(const void*)w12573, "scene.js:242 function"},
{(const void*)w12739, "traffic.js:195 first"},
{(const void*)w12794, "traffic.js:284 back"},
{(const void*)w12846, "traffic.js:370 first"},
{(const void*)w13024, "traffic.js:666 face"},
{(const void*)w13164, "young.js:92 front"},
{(const void*)w13179, "young.js:299 front"},
{(const void*)w13204, "young.js:529 dash"},
{(const void*)w13238, "street.js:5 function"},
{(const void*)w13281, "street.js:356 bonnet"},
{(const void*)w13303, "icons.js:3 seg"},
{(const void*)w13346, "icons.js:309 draw"},
{(const void*)w13358, "icons.js:434 dash"},
{(const void*)w13422, "cars3.js:299 front"},
{(const void*)w13425, "cars3.js:329 draw"},
{(const void*)w13432, "cars3.js:396 draw"},
{(const void*)w13504, "groupc.js:187 bonnet"},
{(const void*)w13520, "hoods.js:22 between4"},
{(const void*)w13546, "hoods.js:65 draw"},
{(const void*)w13668, "moonview.js:8 draw"},
{(const void*)w13669, "moonview.js:10 function"},
{(const void*)w13926, "clocks.js:219 constructor"},
{(const void*)w13981, "room.js:26 d"},
{(const void*)w14058, "eight.js:66 door"},
{(const void*)w14082, "icons.js:48 door"},
{(const void*)w14177, "shopwrecks.js:1 spud"},
{(const void*)w14201, "shopthings.js:1 drainer"},
{(const void*)w14269, "shopthings.js:48 caliper"},
{(const void*)w14300, "shopthings.js:104 mug"},
{(const void*)w14448, "scene.js:156 rgb6"},
{(const void*)w14515, "scene.js:401 function"},
{(const void*)w14579, "scene.js:651 rings"},
{(const void*)w14690, "strip.js:87 tree"},
{(const void*)w14803, "crowd.js:58 here"},
{(const void*)w14824, "crowd.js:154 function"},
{(const void*)w14830, "crowd.js:179 function"},
{(const void*)w14940, "surroundlife.js:48 function"},
{(const void*)w15026, "surroundlife.js:138 function"},
{(const void*)w15028, "surroundlife.js:141 function"},
{(const void*)w15126, "surround.js:6 up4"},
{(const void*)w15129, "surround.js:37 function"},
{(const void*)w15200, "surround.js:110 function"},
{(const void*)w15210, "surround.js:121 function"},
{(const void*)w15212, "surround.js:123 function"},
{(const void*)w15240, "surround.js:153 function"},
{(const void*)w15263, "surround.js:165 function"},
{(const void*)w15294, "surround.js:216 far6"},
{(const void*)w15367, "station.js:47 function"},
{(const void*)w15376, "station.js:76 function"},
{(const void*)w15406, "station.js:138 cue"},
{(const void*)w15430, "station.js:169 shape"},
{(const void*)w15528, "announcer.js:62 function"},
{(const void*)w15545, "announcer.js:85 function"},
{(const void*)w15570, "stage.js:67 sweeps"},
{(const void*)w15574, "stage.js:74 function"},
{(const void*)w15606, "stage.js:142 function"},
{(const void*)w15628, "venue.js:24 dark"},
{(const void*)w15633, "venue.js:36 back"},
{(const void*)w15688, "tour.js:28 fresh"},
{(const void*)w15727, "tour.js:92 way"},
{(const void*)w15769, "tilt.js:10 function"},
{(const void*)w15770, "tilt.js:11 reset"},
{(const void*)w15868, "career.js:180 function"},
{(const void*)w16018, "career.js:461 text"},
{(const void*)w16152, "career.js:638 isThere"},
{(const void*)w16259, "career.js:920 function"},
{(const void*)w16357, "careerrun.js:73 honk"},
{(const void*)w16366, "careerrun.js:85 word"},
{(const void*)w16464, "shopmarta.js:32 function"},
{(const void*)w16473, "shopmarta.js:37 function"},
{(const void*)w16476, "shopmarta.js:38 function"},
{(const void*)w16588, "shopollie.js:82 posts2"},
{(const void*)w16653, "shopollie.js:149 haul2"},
{(const void*)w16663, "shopollie.js:177 function"},
{(const void*)w16705, "shopollie.js:191 function"},
{(const void*)w16710, "shopollie.js:192 function"},
{(const void*)w16748, "shopdrive.js:1 state"},
{(const void*)f16991, "shopshed.js:88 tyre2"},
{(const void*)w17021, "shopshed.js:113 play"},
{(const void*)f17066, "shoppaint.js:22 z"},
{(const void*)w17131, "shoplife.js:26 at"},
{(const void*)w17381, "shop.js:92 function"},
{(const void*)w17584, "firstplaces.js:17 pools3"},
{(const void*)f17607, "firstplaces.js:69 bale"},
{(const void*)w17910, "weekcard.js:35 block5"},
{(const void*)f17924, "weekcard.js:55 one7"},
{(const void*)w18014, "weekcard.js:130 dog"},
{(const void*)w18069, "weekcard.js:168 function"},
{(const void*)w18173, "careerview.js:116 out"},
{(const void*)w18193, "careerview.js:139 function"},
{(const void*)w18475, "main.js:301 function"},
{(const void*)w18518, "main.js:337 function"},
{(const void*)w18555, "main.js:374 function"},
{(const void*)w18571, "main.js:402 pick"},
{(const void*)w18596, "main.js:407 talk"},
{(const void*)w18599, "main.js:407 newDriver"},
{(const void*)w18624, "main.js:429 function"},
{(const void*)w18633, "main.js:429 function"},
{(const void*)w18636, "main.js:429 function"},
{(const void*)w18648, "main.js:430 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
