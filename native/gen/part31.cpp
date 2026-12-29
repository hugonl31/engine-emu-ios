#include "game.hpp"
// keep4 7956
Value f78(Value cx_6699, Value cy_6700, Value l_6701, Box* y02_6684, Value leafy_6680) { 
return ({ const Value t779 = l_6701; ({ const Value t780[] = {Value(function(w79, "", 1, {cx_6699, cy_6700, Value(reinterpret_cast<uint64_t>(y02_6684), 0), leafy_6680}, 2))}; invoke(t779, NM(41), SITE(557), t780, uint32_t(1)); }); });
}
// lamp 8306
Value w112(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value css11_6865 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7004 = c[0]; Value b_7005 = c[1]; Value t1058 = c[2]; if (t1058.undef()) t1058 = Value(1.5); Value r_7006 = t1058; Value t1059 = c[3]; if (t1059.undef()) t1059 = G.WARM3_262; Value q2_7007 = t1059; Value t1060 = c[4]; if (t1060.undef()) t1060 = Value(0.9); Value al_7008 = t1060; Value t1061 = c[5]; if (t1061.undef()) t1061 = Value(0.4); Value p_7009 = t1061; 
double v_7010 = (num(({ const Value t1062 = L2_6867; ({ const Value t1063[] = {p_7009, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1062, NM(171), SITE(695), t1063, uint32_t(4)); }); })) * num(al_7008));
if ((v_7010 < 0.02)) {
return undefined;
}
(void)({ const Value t1065 = ({ const Value t1064[] = {q2_7007, Value(v_7010)}; call(css11_6865, undefined, t1064, uint32_t(2)); }); set(c2_6864, NM(49), t1065, SITE(696)); t1065; });
(void)({ const Value t1066 = c2_6864; ({ const Value t1067[] = {Value(({ Value t1068 = f90(a2_7004, x_6871, ox_6881, m3_6869, dir_6870); (num(t1068) - (num(r_7006) / 2.0)); })), Value(({ double t1069 = f91(b_7005, y_6872, m3_6869); (t1069 - (num(r_7006) / 2.0)); })), r_7006, r_7006}; invoke(t1066, NM(235), SITE(697), t1067, uint32_t(4)); }); });
return undefined;
}
// paint 8656
Value f129(bool rect_7189) { Globals& G = *now_; 
Value f3_7190 = get(G.c_276, NM(49), SITE(953));
if (!equal(Value(kindOf(f3_7190)), TX(86))) {
return undefined;
}
double w_7191 = ({ Value t1495 = G.x1_279; (num(t1495) - num(G.x0_277)); }); double h4_7192 = ({ Value t1496 = G.y1_280; (num(t1496) - num(G.y0_278)); }); double W6_7193 = (w_7191 * std::fabs(num(G.kx_284))); double H5_7194 = (h4_7192 * std::fabs(num(G.ky_285)));
if ((((((less(Value(W6_7193), get(G.S3_281, NM(263), SITE(954)), 1) && !G.up_303) || (W6_7193 < 4.0)) || (H5_7194 < 6.0)) || !truthy(({ const Value t1497[] = {f3_7190}; call(G.solid_302, undefined, t1497, uint32_t(1)); }))) || !equal(get(G.c_276, NM(273), SITE(955)), TX(98)))) {
return undefined;
}
double a2_7195 = ((Jmin(1.0, ((H5_7194 - 6.0) / 10.0)) * Jmin(1.0, ((W6_7193 - 4.0) / 6.0))) * num(({ const Value t1498[] = {Value(W6_7193)}; call(G.less_304, undefined, t1498, uint32_t(1)); })));
if ((a2_7195 < 0.05)) {
return undefined;
}
(G.n_283 = Value((num(G.n_283) + 1.0)));
double mx_7196 = (num(({ Value t1499 = G.x0_277; add(t1499, G.x1_279); })) / 2.0); double my_7197 = (num(({ Value t1500 = G.y0_278; add(t1500, G.y1_280); })) / 2.0); Value sx_7198 = (G.up_303 ? Value(0.0) : (less(G.kx_284, Value(0.0), 0) ? Value((-num(get(G.S3_281, NM(0), SITE(956))))) : get(G.S3_281, NM(0), SITE(957)))); double sy_7199 = ({ double t1501 = (less(G.ky_285, Value(0.0), 0) ? 1.0 : (-1.0)); (t1501 * num((G.up_303 ? Value(1.0) : get(G.S3_281, NM(33), SITE(958))))); }); double r_7200 = (((std::fabs(num(sx_7198)) * w_7191) + (std::fabs(sy_7199) * h4_7192)) / 2.0); Value g_7201 = ({ const Value t1502 = get(G.P_274, NM(225), SITE(959)); ({ const Value t1503[] = {G.c_276, Value((mx_7196 + (num(sx_7198) * r_7200))), Value((my_7197 + (sy_7199 * r_7200))), Value((mx_7196 - (num(sx_7198) * r_7200))), Value((my_7197 - (sy_7199 * r_7200)))}; invoke(t1502, NM(272), SITE(960), t1503, uint32_t(5)); }); });
(void)({ const Value t1504 = g_7201; ({ const Value t1505[] = {Value(0.0), get(G.S3_281, NM(274), SITE(961))}; invoke(t1504, NM(226), SITE(962), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = g_7201; ({ const Value t1507[] = {Value(0.38), get(G.S3_281, NM(275), SITE(963))}; invoke(t1506, NM(226), SITE(964), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = g_7201; ({ const Value t1509[] = {Value(0.5), get(G.S3_281, NM(276), SITE(965))}; invoke(t1508, NM(226), SITE(966), t1509, uint32_t(2)); }); });
(void)({ const Value t1510 = g_7201; ({ const Value t1511[] = {Value(1.0), get(G.S3_281, NM(277), SITE(967))}; invoke(t1510, NM(226), SITE(968), t1511, uint32_t(2)); }); });
Value A3_7202 = get(G.c_276, NM(151), SITE(969));
(void)({ Value t1513 = G.c_276; ({ const double t1512 = (num(A3_7202) * a2_7195); set(t1513, NM(151), Value(t1512), SITE(970)); t1512; }); });
(void)({ const Value t1514 = g_7201; set(G.c_276, NM(49), t1514, SITE(971)); t1514; });
if (rect_7189) {
(void)({ const Value t1515 = get(G.P_274, NM(235), SITE(972)); ({ const Value t1516[] = {G.c_276, G.x0_277, G.y0_278, Value(w_7191), Value(h4_7192)}; invoke(t1515, NM(272), SITE(973), t1516, uint32_t(5)); }); });
} else {
(void)({ const Value t1517 = get(G.P_274, NM(134), SITE(974)); ({ const Value t1518[] = {G.c_276}; invoke(t1517, NM(272), SITE(975), t1518, uint32_t(1)); }); });
}
(void)({ const Value t1519 = f3_7190; set(G.c_276, NM(49), t1519, SITE(976)); t1519; });
(void)({ const Value t1520 = A3_7202; set(G.c_276, NM(151), t1520, SITE(977)); t1520; });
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
// shine 17833
Value f426(Value c2_9138, Value x_9139, Value y_9140, double r_9141, Value rgb8_9142) { 
Value g_9143 = ({ const Value t5290 = c2_9138; ({ const Value t5291[] = {x_9139, y_9140, Value(0.0), x_9139, y_9140, Value(r_9141)}; invoke(t5290, NM(236), SITE(3468), t5291, uint32_t(6)); }); });
for (Walk t5292(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5292.next();) { const Value t5293 = listOf(t5292.now()); Value q2_9144 = element(t5293, 0.0); Value a2_9145 = element(t5293, 1.0);
(void)({ const Value t5294 = g_9143; ({ const Value t5295[] = {q2_9144, glue({TX(73), rgb8_9142, TX(25), a2_9145, TX(74)})}; invoke(t5294, NM(226), SITE(3469), t5295, uint32_t(2)); }); });
}
(void)({ const Value t5296 = g_9143; set(c2_9138, NM(49), t5296, SITE(3470)); t5296; });
(void)({ const Value t5297 = c2_9138; ({ const Value t5298[] = {Value((num(x_9139) - r_9141)), Value((num(y_9140) - r_9141)), Value((2.0 * r_9141)), Value((2.0 * r_9141))}; invoke(t5297, NM(235), SITE(3471), t5298, uint32_t(4)); }); });
return undefined;
}
// leg3 21987
Value f483(Value q2_9691, Value far6_9692, Value hx7_9605, Value h4_9604, Value P14_9602, bool going2_9601, Value bone2_9620, Value shorts_9627, Value o_9594, Value skin2_9614, Value tr_9612, bool big3_9603, Value tint4_9599, Value shoe_9615, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9693 = listed({add(hx7_9605, Value((truthy(far6_9692) ? (-0.02) : 0.02))), h4_9604}); Value b_9694 = (truthy(get(P14_9602, NM(605), SITE(4590))) ? listed({add(element(q2_9691, 0.0), hx7_9605), add(h4_9604, element(q2_9691, 1.0))}) : listed({add(element(q2_9691, 0.0), Value((going2_9601 ? 0.0 : 0.0))), add(element(q2_9691, 1.0), Value(0.05))})); const Value t6696 = listOf(({ const Value t6694[] = {a2_9693, b_9694, Value(0.432), Value(0.422), Value((truthy(({ const Value t6695 = get(P14_9602, NM(628), SITE(4591)); !truthy(t6695) ? t6695 : Value(!truthy(far6_9692)); })) ? 1.0 : 1.0))}; call(G.joint_684, undefined, t6694, uint32_t(5)); })); Value kn_9695 = element(t6696, 0.0); Value ft_9696 = element(t6696, 1.0);
if (less(get(P14_9602, NM(607), SITE(4592)), Value(1.2), 1)) {
{
(void)({ const Value t6698 = ({ const Value t6697[] = {element(a2_9693, 0.0), element(ft_9696, 0.0), Value(0.5)}; call(G.mix3_677, undefined, t6697, uint32_t(3)); }); put(kn_9695, Value(0.0), t6698); t6698; });
(void)({ const Value t6700 = add(({ const Value t6699[] = {element(a2_9693, 1.0), element(ft_9696, 1.0), Value(0.5)}; call(G.mix3_677, undefined, t6699, uint32_t(3)); }), Value(0.02)); put(kn_9695, Value(1.0), t6700); t6700; });
}
}
(void)({ Value t6703 = listed({a2_9693, kn_9695, ft_9696}); f476(t6703, Value(0.125), (truthy(({ const Value t6702 = shorts_9627; truthy(t6702) ? t6702 : ({ const Value t6701 = get(o_9594, NM(110), SITE(4593)); !truthy(t6701) ? t6701 : Value(!truthy(get(o_9594, NM(610), SITE(4594)))); }); })) ? skin2_9614 : tr_9612), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(({ const Value t6708 = ({ const Value t6707 = ({ Value t6705; t6705 = ({ const Value t6706 = get(o_9594, NM(610), SITE(4595)); if (t6706.none()) goto L6704; get(t6706, NM(549), SITE(4596)); }); L6704: t6705; }); !truthy(t6707) ? t6707 : Value(!truthy(far6_9692)); }); !truthy(t6708) ? t6708 : Value(big3_9603); }))) {
(void)({ Value t6710 = listed({a2_9693, kn_9695, ft_9696}); f478(t6710, 0.03, ({ const Value t6709[] = {get(get(o_9594, NM(610), SITE(4597)), NM(549), SITE(4598))}; call(tint4_9599, undefined, t6709, uint32_t(1)); }), c2_9590, w_9597); });
}
if (truthy(shorts_9627)) {
(void)f476(listed({a2_9693, ({ const Value t6711[] = {a2_9693, kn_9695, Value(0.9)}; call(G.mid2_680, undefined, t6711, uint32_t(3)); })}), Value(0.15), tr_9612, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
(void)f476(listed({ft_9696, listed({({ Value t6712 = element(ft_9696, 0.0); add(t6712, Value((truthy(get(P14_9602, NM(605), SITE(4599))) ? 0.0 : 0.11))); }), ({ Value t6713 = element(ft_9696, 1.0); add(t6713, Value((truthy(get(P14_9602, NM(605), SITE(4600))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_9615, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
return undefined;
}
// crate 22582
Value w578(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7329 = add(element(S37_9747, 0.0), Value(0.1)); double t7330 = (num(y_9751) - 0.04); f494(t7329, Value(t7330), 0.46, 0.28, ({ const Value t7328[] = {TX(411)}; call(tint4_9742, undefined, t7328, uint32_t(1)); }), undefined, area5_9745); });
{ double i_9802 = 0.0;
for (; (i_9802 < 4.0); (i_9802 = (i_9802 + 1.0))) {
(void)({ const Value t7332[] = {({ Value t7333 = add(element(S37_9747, 0.0), Value(0.17)); add(t7333, Value((i_9802 * 0.1))); }), add(y_9751, Value(0.26)), Value(0.055), ({ const Value t7334[] = {({ const Value t7336 = get(o_9748, NM(121), SITE(4843)); truthy(t7336) ? t7336 : ({ Value t7335 = listed({TX(388), TX(412)}); element(t7335, double(i32(i_9802) & i32(1.0))); }); })}; call(tint4_9742, undefined, t7334, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7332, uint32_t(5)); });
} }
return undefined;
}
// stop 28640
Value w924(const Call& c) { (void)c;   const Value S37_11764 = c.fn->held_()[0];   
return Value(less(get(S37_11764, NM(93), SITE(9201)), Value(200.0), 1));
}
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
// function 30051
static Sleeper g1115(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12193 = c[0]; 
Value l_12194 = Value(array());
{ double i_12198 = 0.0;
for (; (i_12198 < 5.0); (i_12198 = (i_12198 + 1.0))) {
(void)({ const Value t17509 = l_12194; ({ const Value t17510[] = {({ const Value t17511 = S37_12193; ({ const Value t17512[] = {TX(1132), null, made(SHAPE(173), {Value(({ double t17513 = (num(element(get(S37_12193, NM(288), SITE(11301)), 0.0)) - 1.0); (t17513 - (i_12198 * 1.3)); })), Value(({ double t17514 = (num(get(S37_12193, NM(74), SITE(11302))) - 0.3); (t17514 + (i_12198 * 0.12)); })), ({ const Value t17515 = S37_12193; ({ const Value t17516[] = {Value(0.75), Value(1.1)}; invoke(t17515, NM(86), SITE(11303), t17516, uint32_t(2)); }); })})}; invoke(t17511, NM(889), SITE(11304), t17512, uint32_t(3)); }); })}; invoke(t17509, NM(5), SITE(11305), t17510, uint32_t(1)); }); });
} }
(void)({ const Value t17517 = S37_12193; ({ const Value t17518[] = {TX(1132), Value((-8.0)), element(l_12194, 0.0)}; invoke(t17517, NM(870), SITE(11306), t17518, uint32_t(3)); }); });
Value a2_12195 = ({ const Value t17519 = S37_12193; ({ const Value t17520[] = {TX(665), TX(32)}; invoke(t17519, NM(888), SITE(11307), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = TX(235); set(a2_12195, NM(10), t17521, SITE(11308)); t17521; });
(void)({ const Value t17523 = ({ const Value t17522 = TX(900); set(a2_12195, NM(84), t17522, SITE(11309)); t17522; }); set(a2_12195, NM(433), t17523, SITE(11310)); t17523; });
(void)({ const Value t17524 = S37_12193; ({ const Value t17525[] = {({ const Value t17526 = a2_12195; ({ const Value t17527[] = {add(get(S37_12193, NM(0), SITE(11311)), Value(2.0)), get(S37_12193, NM(74), SITE(11312)), made(SHAPE(192), {Value(true)})}; invoke(t17526, NM(886), SITE(11313), t17527, uint32_t(3)); }); })}; invoke(t17524, NM(283), SITE(11314), t17525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17528 = S37_12193; ({ Arr* t17529 = array(1); spread(t17529, ({ const Value t17530 = l_12194; ({ const Value t17531[] = {Value(function(w1116, "", 2, {S37_12193}, 2))}; invoke(t17530, NM(41), SITE(11315), t17531, uint32_t(1)); }); })); const Value t17529r = invoke(t17528, NM(232), SITE(11316), t17529->a, uint32_t(t17529->n)); keep(t17529); t17529r; }); })});
(void)({ const Value t17532 = S37_12193; ({ const Value t17533[] = {TX(967), Value((-10.0)), a2_12195}; invoke(t17532, NM(870), SITE(11317), t17533, uint32_t(3)); }); });
Value f3_12196 = ({ const Value t17534 = S37_12193; ({ const Value t17535[] = {TX(909), Value((num(get(a2_12195, NM(0), SITE(11318))) - 0.3)), Value((num(get(S37_12193, NM(74), SITE(11319))) - 0.1))}; invoke(t17534, NM(895), SITE(11320), t17535, uint32_t(3)); }); });
(void)({ const Value t17536 = ({ 0.0; undefined; }); set(a2_12195, NM(10), t17536, SITE(11321)); t17536; });
(void)({ const double t17537 = 0.0; set(a2_12195, NM(433), Value(t17537), SITE(11322)); t17537; });
(void)({ const Value t17538 = S37_12193; ({ const Value t17539[] = {({ const Value t17540 = a2_12195; ({ const Value t17541[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17540, NM(892), SITE(11323), t17541, uint32_t(2)); }); })}; invoke(t17538, NM(283), SITE(11324), t17539, uint32_t(1)); }); });
{ double r_12201 = 0.0;
for (; (r_12201 < 4.0); (r_12201 = (r_12201 + 1.0))) {
{
(void)(co_await Each{({ const Value t17543 = S37_12193; ({ Arr* t17544 = array(1); spread(t17544, ({ const Value t17545 = l_12194; ({ const Value t17546[] = {Value(function(w1117, "", 1, {f3_12196, S37_12193}, 2))}; invoke(t17545, NM(41), SITE(11325), t17546, uint32_t(1)); }); })); const Value t17544r = invoke(t17543, NM(232), SITE(11326), t17544->a, uint32_t(t17544->n)); keep(t17544); t17544r; }); })});
if (truthy(({ const Value t17547 = S37_12193; ({ const Value t17548[] = {Value(0.6)}; invoke(t17547, NM(571), SITE(11327), t17548, uint32_t(1)); }); }))) {
(void)({ const Value t17549 = S37_12193; ({ const Value t17550[] = {TX(1132), Value((-10.0)), ({ const Value t17551 = S37_12193; ({ const Value t17552[] = {l_12194}; invoke(t17551, NM(887), SITE(11328), t17552, uint32_t(1)); }); })}; invoke(t17549, NM(870), SITE(11329), t17550, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17555 = get(S37_12193, NM(815), SITE(11330)); !truthy(t17555) ? t17555 : ({ const Value t17553 = S37_12193; ({ const Value t17554[] = {Value(0.7)}; invoke(t17553, NM(571), SITE(11331), t17554, uint32_t(1)); }); }); }))) {
{
Value b_12203 = element(l_12194, 0.0);
(void)({ const Value t17556 = TX(1132); set(b_12203, NM(914), t17556, SITE(11332)); t17556; });
(void)(co_await Each{({ const Value t17557 = b_12203; ({ const Value t17558[] = {Value((num(get(get(S37_12193, NM(815), SITE(11333)), NM(0), SITE(11334))) - 1.0)), get(G.Z_938, NM(173), SITE(11335)), made(SHAPE(169), {Value(2.0)})}; invoke(t17557, NM(886), SITE(11336), t17558, uint32_t(3)); }); })});
(void)({ const Value t17559 = TX(1133); set(b_12203, NM(914), t17559, SITE(11337)); t17559; });
(void)({ const double t17560 = (num(get(get(S37_12193, NM(815), SITE(11338)), NM(74), SITE(11339))) - 0.05); set(b_12203, NM(74), Value(t17560), SITE(11340)); t17560; });
(void)({ const double t17561 = (num(get(get(S37_12193, NM(815), SITE(11341)), NM(0), SITE(11342))) - 0.2); set(b_12203, NM(0), Value(t17561), SITE(11343)); t17561; });
(void)({ const double t17562 = 1.2; set(b_12203, NM(603), Value(t17562), SITE(11344)); t17562; });
(void)(co_await Each{({ const Value t17563 = S37_12193; ({ const Value t17564[] = {Value(function(w1119, "", 0, {S37_12193}, 2)), Value(16.0)}; invoke(t17563, NM(903), SITE(11345), t17564, uint32_t(2)); }); })});
(void)({ const Value t17565 = S37_12193; ({ const Value t17566[] = {TX(1132), Value((-6.0)), b_12203}; invoke(t17565, NM(870), SITE(11346), t17566, uint32_t(3)); }); });
(void)({ const double t17567 = 0.0; set(b_12203, NM(603), Value(t17567), SITE(11347)); t17567; });
(void)({ const Value t17568 = get(G.Z_938, NM(173), SITE(11348)); set(b_12203, NM(74), t17568, SITE(11349)); t17568; });
}
}
(void)({ const bool t17569 = true; set(f3_12196, NM(896), Value(t17569), SITE(11350)); t17569; });
Value m3_12197 = ({ const Value t17570 = S37_12193; ({ const Value t17571[] = {TX(888), TX(32)}; invoke(t17570, NM(888), SITE(11351), t17571, uint32_t(2)); }); });
(void)({ const Value t17572 = TX(609); set(m3_12197, NM(10), t17572, SITE(11352)); t17572; });
(void)(co_await Each{({ const Value t17573 = m3_12197; ({ const Value t17574[] = {add(get(S37_12193, NM(0), SITE(11353)), Value(2.6)), get(S37_12193, NM(74), SITE(11354)), made(SHAPE(179), {Value(true)})}; invoke(t17573, NM(886), SITE(11355), t17574, uint32_t(3)); }); })});
(void)({ const Value t17575 = S37_12193; ({ const Value t17576[] = {TX(1034), Value((-8.0)), m3_12197}; invoke(t17575, NM(870), SITE(11356), t17576, uint32_t(3)); }); });
(void)({ const Value t17577 = l_12194; ({ const Value t17578[] = {Value(function(w1120, "", 1, {}, 2))}; invoke(t17577, NM(12), SITE(11357), t17578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17579 = S37_12193; ({ Arr* t17580 = array(2); t17580->push(({ const Value t17581 = m3_12197; ({ const Value t17582[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17581, NM(890), SITE(11358), t17582, uint32_t(3)); }); })); spread(t17580, ({ const Value t17583 = l_12194; ({ const Value t17584[] = {Value(function(w1121, "", 1, {S37_12193}, 2))}; invoke(t17583, NM(41), SITE(11359), t17584, uint32_t(1)); }); })); const Value t17580r = invoke(t17579, NM(232), SITE(11360), t17580->a, uint32_t(t17580->n)); keep(t17580); t17580r; }); })});
(void)(co_await Each{({ const Value t17585 = m3_12197; ({ const Value t17586[] = {TX(743), Value(3.0)}; invoke(t17585, NM(890), SITE(11361), t17586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17587 = m3_12197; ({ const Value t17588[] = {Value(1.0)}; invoke(t17587, NM(892), SITE(11362), t17588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12239 = c.fn->held_()[0]; const Value i_12251 = c.fn->held_()[1]; const Value m3_12250 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18005 = S37_12239; ({ const Value t18006[] = {Value((num(i_12251) * 0.15))}; invoke(t18005, NM(822), SITE(11679), t18006, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18007 = m3_12250; ({ const Value t18008[] = {add(element(get(S37_12239, NM(288), SITE(11680)), 1.0), Value(3.0)), get(m3_12250, NM(74), SITE(11681)), made(SHAPE(169), {Value(4.4)})}; invoke(t18007, NM(886), SITE(11682), t18008, uint32_t(3)); }); })});
(void)({ const bool t18009 = true; set(m3_12250, NM(896), Value(t18009), SITE(11683)); t18009; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30999
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12473 = c[0]; 
Value T4_12474 = ({ const Value t19413 = get(S37_12473, NM(839), SITE(12567)); ({ const Value t19414[] = {S37_12473, get(S37_12473, NM(0), SITE(12568))}; invoke(t19413, NM(926), SITE(12569), t19414, uint32_t(2)); }); });
if (!truthy(T4_12474)) {
co_return undefined;
}
Value L2_12475 = get(get(S37_12473, NM(907), SITE(12570)), NM(62), SITE(12571)); Value k_12476 = (equal(L2_12475, TX(57)) ? TX(1132) : (equal(L2_12475, TX(58)) ? TX(1018) : (equal(L2_12475, TX(10)) ? TX(1116) : (equal(L2_12475, TX(11)) ? TX(757) : TX(441))))); const Value t19416 = listOf(({ const Value t19415[] = {T4_12474}; call(G.seats_926, undefined, t19415, uint32_t(1)); })); Value p_12477 = element(t19416, 0.0); Value q2_12478 = element(t19416, 1.0); Value a2_12479 = ({ const Value t19417 = S37_12473; ({ const Value t19418[] = {({ const Value t19419 = S37_12473; ({ const Value t19420[] = {TX(653), TX(867)}; invoke(t19419, NM(887), SITE(12572), t19420, uint32_t(2)); }); }), TX(35)}; invoke(t19417, NM(888), SITE(12573), t19418, uint32_t(2)); }); }); Value b_12480 = ({ const Value t19421 = S37_12473; ({ const Value t19422[] = {TX(867), TX(35)}; invoke(t19421, NM(888), SITE(12574), t19422, uint32_t(2)); }); });
(void)({ const Value t19423 = b_12480; const Value t19425 = get(t19423, NM(0), SITE(12575)); const double t19426 = (num(t19425) - 0.9); set(t19423, NM(0), Value(t19426), SITE(12576)); t19426; });
(void)(co_await Each{({ const Value t19427 = S37_12473; ({ const Value t19428[] = {({ const Value t19429 = a2_12479; ({ const Value t19430[] = {element(p_12477, 0.0), element(p_12477, 1.0)}; invoke(t19429, NM(886), SITE(12577), t19430, uint32_t(2)); }); }), ({ const Value t19431 = b_12480; ({ const Value t19432[] = {element(q2_12478, 0.0), element(q2_12478, 1.0)}; invoke(t19431, NM(886), SITE(12578), t19432, uint32_t(2)); }); })}; invoke(t19427, NM(232), SITE(12579), t19428, uint32_t(2)); }); })});
(void)({ const Value t19433 = element(p_12477, 2.0); set(a2_12479, NM(85), t19433, SITE(12580)); t19433; });
(void)({ const Value t19434 = element(q2_12478, 2.0); set(b_12480, NM(85), t19434, SITE(12581)); t19434; });
(void)({ const Value t19438 = ({ const Value t19437 = ({ const Value t19436 = ({ const Value t19435 = TX(1149); set(b_12480, NM(84), t19435, SITE(12582)); t19435; }); set(b_12480, NM(433), t19436, SITE(12583)); t19436; }); set(a2_12479, NM(84), t19437, SITE(12584)); t19437; }); set(a2_12479, NM(433), t19438, SITE(12585)); t19438; });
Value f3_12481 = ({ const Value t19439 = S37_12473; ({ const Value t19440[] = {TX(308), get(T4_12474, NM(0), SITE(12586)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1150)})}; invoke(t19439, NM(895), SITE(12587), t19440, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19441 = S37_12473; ({ const Value t19442[] = {({ const Value t19443 = a2_12479; ({ const Value t19444[] = {TX(1149), Value(9.0), made(SHAPE(95), {TX(657), TX(1150)})}; invoke(t19443, NM(890), SITE(12588), t19444, uint32_t(3)); }); }), ({ const Value t19445 = b_12480; ({ const Value t19446[] = {TX(991), Value(9.0)}; invoke(t19445, NM(890), SITE(12589), t19446, uint32_t(2)); }); })}; invoke(t19441, NM(232), SITE(12590), t19442, uint32_t(2)); }); })});
Value d_12482 = ({ const Value t19447 = S37_12473; ({ const Value t19448[] = {k_12476, null, made(SHAPE(185), {Value(Jmin(40.0, num(add(element(get(S37_12473, NM(288), SITE(12591)), 1.0), Value(2.0))))), get(G.Z_938, NM(508), SITE(12592))})}; invoke(t19447, NM(889), SITE(12593), t19448, uint32_t(3)); }); });
(void)({ const double t19449 = (-1.0); set(d_12482, NM(85), Value(t19449), SITE(12594)); t19449; });
(void)(co_await Each{({ const Value t19450 = d_12482; ({ const Value t19451[] = {add(get(T4_12474, NM(0), SITE(12595)), Value(3.0)), get(G.Z_938, NM(508), SITE(12596)), made(SHAPE(169), {Value(1.2)})}; invoke(t19450, NM(886), SITE(12597), t19451, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19452 = S37_12473; ({ const Value t19453[] = {Value(1.6)}; invoke(t19452, NM(822), SITE(12598), t19453, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19454 = d_12482; ({ const Value t19455[] = {add(get(T4_12474, NM(0), SITE(12599)), Value(0.5)), Value((G.TZ_897 + 0.35)), made(SHAPE(169), {Value(3.4)})}; invoke(t19454, NM(886), SITE(12600), t19455, uint32_t(3)); }); })});
(void)({ const bool t19456 = true; set(f3_12481, NM(896), Value(t19456), SITE(12601)); t19456; });
(void)({ const double t19457 = 0.4; set(d_12482, NM(727), Value(t19457), SITE(12602)); t19457; });
(void)({ const Value t19458 = S37_12473; ({ const Value t19459[] = {TX(967), Value((-18.0)), b_12480}; invoke(t19458, NM(870), SITE(12603), t19459, uint32_t(3)); }); });
(void)({ const double t19460 = 0.0; set(a2_12479, NM(433), Value(t19460), SITE(12604)); t19460; });
(void)({ const Value t19461 = TX(847); set(b_12480, NM(433), t19461, SITE(12605)); t19461; });
(void)({ const Value t19462 = S37_12473; ({ const Value t19463[] = {({ const Value t19464 = b_12480; ({ const Value t19465[] = {TX(991), Value(3.0)}; invoke(t19464, NM(890), SITE(12606), t19465, uint32_t(2)); }); })}; invoke(t19462, NM(283), SITE(12607), t19463, uint32_t(1)); }); });
(void)({ const Value t19466 = S37_12473; ({ const Value t19467[] = {({ const Value t19468 = d_12482; ({ const Value t19469[] = {Value(1.0), made(SHAPE(169), {Value(5.0)})}; invoke(t19468, NM(892), SITE(12608), t19469, uint32_t(2)); }); })}; invoke(t19466, NM(283), SITE(12609), t19467, uint32_t(1)); }); });
(void)({ const Value t19470 = a2_12479; ({ const Value t19471[] = {TX(1034), Value((-16.0))}; invoke(t19470, NM(935), SITE(12610), t19471, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19472 = a2_12479; ({ const Value t19473[] = {add(get(T4_12474, NM(0), SITE(12611)), Value(4.0)), Value(24.4), made(SHAPE(179), {Value(true)})}; invoke(t19472, NM(886), SITE(12612), t19473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19474 = a2_12479; ({ const Value t19475[] = {TX(904), Value(2.0)}; invoke(t19474, NM(890), SITE(12613), t19475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19476 = a2_12479; ({ const Value t19477[] = {TX(743), Value(2.0)}; invoke(t19476, NM(890), SITE(12614), t19477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19478 = a2_12479; ({ const Value t19479[] = {Value((num(get(T4_12474, NM(0), SITE(12615))) - 1.4)), Value(24.3)}; invoke(t19478, NM(886), SITE(12616), t19479, uint32_t(2)); }); })});
(void)({ const Value t19480 = S37_12473; ({ const Value t19481[] = {TX(1015), Value((-20.0)), b_12480}; invoke(t19480, NM(870), SITE(12617), t19481, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19482 = S37_12473; ({ const Value t19483[] = {({ const Value t19484 = b_12480; ({ const Value t19485[] = {TX(991), Value(3.0)}; invoke(t19484, NM(890), SITE(12618), t19485, uint32_t(2)); }); }), ({ const Value t19486 = a2_12479; ({ const Value t19487[] = {TX(773), Value(3.0)}; invoke(t19486, NM(890), SITE(12619), t19487, uint32_t(2)); }); })}; invoke(t19482, NM(232), SITE(12620), t19483, uint32_t(2)); }); })});
(void)({ const double t19488 = 0.0; set(b_12480, NM(433), Value(t19488), SITE(12621)); t19488; });
(void)({ const Value t19489 = TX(48); set(b_12480, NM(84), t19489, SITE(12622)); t19489; });
(void)(co_await Each{({ const Value t19490 = S37_12473; ({ const Value t19491[] = {({ const Value t19492 = a2_12479; ({ const Value t19493[] = {Value((-1.0))}; invoke(t19492, NM(892), SITE(12623), t19493, uint32_t(1)); }); }), ({ const Value t19494 = b_12480; ({ const Value t19495[] = {Value((-1.0))}; invoke(t19494, NM(892), SITE(12624), t19495, uint32_t(1)); }); })}; invoke(t19490, NM(232), SITE(12625), t19491, uint32_t(2)); }); })});
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31047
Value w1235(const Call& c) { (void)c;     Value a2_12491 = c[0]; Value i_12492 = c[1]; 
(void)({ const double t19543 = 1.0; set(a2_12491, NM(85), Value(t19543), SITE(12657)); t19543; });
(void)({ const Value t19545 = ({ const Value t19544 = (equal(i_12492, Value(2.0)) ? TX(728) : TX(717)); set(a2_12491, NM(84), t19544, SITE(12658)); t19544; }); set(a2_12491, NM(433), t19545, SITE(12659)); t19545; });
return undefined;
}
// function 31529
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12668 = c[0]; 
Value T4_12669 = ({ const Value t20641 = get(S37_12668, NM(839), SITE(13337)); ({ const Value t20642[] = {S37_12668, get(S37_12668, NM(0), SITE(13338))}; invoke(t20641, NM(926), SITE(13339), t20642, uint32_t(2)); }); });
if (!truthy(T4_12669)) {
co_return undefined;
}
Value v_12670 = ({ const Value t20643 = S37_12668; ({ const Value t20644[] = {({ Obj* t20645 = object(6); copyInto(t20645, ({ const Value t20646 = S37_12668; ({ const Value t20647[] = {TX(653)}; invoke(t20646, NM(877), SITE(13340), t20647, uint32_t(1)); }); })); t20645->put(NM(115), Value(0.0)); t20645->put(NM(111), Value(0.0)); t20645->put(NM(114), Value(0.0)); t20645->put(NM(107), Value(0.84)); t20645->put(NM(938), Value(1.0)); Value{t20645}; }), TX(32), Value((G.TZ_897 + 0.1))}; invoke(t20643, NM(888), SITE(13341), t20644, uint32_t(3)); }); }); const Value t20649 = listOf(({ const Value t20648[] = {T4_12669}; call(G.seats_926, undefined, t20648, uint32_t(1)); })); Value p_12671 = element(t20649, 0.0); Value q2_12672 = element(t20649, 1.0);
(void)({ const Value t20650 = ({ 0.0; undefined; }); set(v_12670, NM(10), t20650, SITE(13342)); t20650; });
(void)(co_await Each{({ const Value t20651 = v_12670; ({ const Value t20652[] = {element(q2_12672, 0.0), element(q2_12672, 1.0), made(SHAPE(169), {Value(0.5)})}; invoke(t20651, NM(886), SITE(13343), t20652, uint32_t(3)); }); })});
(void)({ const Value t20653 = element(q2_12672, 2.0); set(v_12670, NM(85), t20653, SITE(13344)); t20653; });
(void)({ const Value t20655 = ({ const Value t20654 = TX(847); set(v_12670, NM(84), t20654, SITE(13345)); t20654; }); set(v_12670, NM(433), t20655, SITE(13346)); t20655; });
(void)(co_await Each{({ const Value t20656 = S37_12668; ({ const Value t20657[] = {Value(6.0)}; invoke(t20656, NM(822), SITE(13347), t20657, uint32_t(1)); }); })});
Value a2_12673 = ({ const Value t20658 = S37_12668; ({ const Value t20659[] = {({ const Value t20660 = S37_12668; ({ const Value t20661[] = {TX(16), TX(670), TX(702)}; invoke(t20660, NM(887), SITE(13348), t20661, uint32_t(3)); }); }), TX(35)}; invoke(t20658, NM(888), SITE(13349), t20659, uint32_t(2)); }); });
(void)({ const Value t20662 = ({ 0.0; undefined; }); set(a2_12673, NM(10), t20662, SITE(13350)); t20662; });
(void)(co_await Each{({ const Value t20663 = a2_12673; ({ const Value t20664[] = {Value((num(get(T4_12669, NM(0), SITE(13351))) - 2.4)), Value(24.3), G.slow_932}; invoke(t20663, NM(886), SITE(13352), t20664, uint32_t(3)); }); })});
(void)({ const double t20665 = 1.0; set(a2_12673, NM(85), Value(t20665), SITE(13353)); t20665; });
(void)(co_await Each{({ const Value t20666 = a2_12673; ({ const Value t20667[] = {TX(663), Value(2.4)}; invoke(t20666, NM(890), SITE(13354), t20667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20668 = a2_12673; ({ const Value t20669[] = {element(p_12671, 0.0), element(p_12671, 1.0), G.slow_932}; invoke(t20668, NM(886), SITE(13355), t20669, uint32_t(3)); }); })});
(void)({ const Value t20670 = element(p_12671, 2.0); set(a2_12673, NM(85), t20670, SITE(13356)); t20670; });
(void)({ const Value t20672 = ({ const Value t20671 = TX(847); set(a2_12673, NM(84), t20671, SITE(13357)); t20671; }); set(a2_12673, NM(433), t20672, SITE(13358)); t20672; });
(void)(co_await Each{({ const Value t20673 = a2_12673; ({ const Value t20674[] = {TX(991), Value(4.0)}; invoke(t20673, NM(890), SITE(13359), t20674, uint32_t(2)); }); })});
Value k_12674 = ({ const Value t20675 = S37_12668; ({ const Value t20676[] = {TX(1254), Value((num(get(T4_12669, NM(0), SITE(13360))) - 0.3)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1255)})}; invoke(t20675, NM(895), SITE(13361), t20676, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20677 = S37_12668; ({ const Value t20678[] = {Value(2.0)}; invoke(t20677, NM(822), SITE(13362), t20678, uint32_t(1)); }); })});
double t_12675 = 0.0;
while ((t_12675 < 1.0)) {
{
(void)(t_12675 = ({ double t20679 = t_12675; (t20679 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t20681 = ({ double t20680 = (num(get(T4_12669, NM(0), SITE(13363))) - 0.3); (t20680 + (0.55 * Jmin(1.0, t_12675))); }); set(k_12674, NM(0), Value(t20681), SITE(13364)); t20681; });
}
}
(void)(co_await Each{({ const Value t20682 = S37_12668; ({ const Value t20683[] = {Value(2.0)}; invoke(t20682, NM(822), SITE(13365), t20683, uint32_t(1)); }); })});
(void)({ const bool t20684 = true; set(k_12674, NM(919), Value(t20684), SITE(13366)); t20684; });
(void)(co_await Each{({ const Value t20685 = v_12670; ({ const Value t20686[] = {TX(990), Value(6.0), made(SHAPE(95), {TX(675), TX(1255)})}; invoke(t20685, NM(890), SITE(13367), t20686, uint32_t(3)); }); })});
(void)({ const double t20687 = 0.0; set(v_12670, NM(433), Value(t20687), SITE(13368)); t20687; });
(void)({ const Value t20688 = TX(48); set(v_12670, NM(84), t20688, SITE(13369)); t20688; });
(void)({ const bool t20689 = true; set(k_12674, NM(896), Value(t20689), SITE(13370)); t20689; });
Value g_12676 = ({ const Value t20690 = S37_12668; ({ const Value t20691[] = {TX(78), add(get(T4_12669, NM(0), SITE(13371)), Value(0.1)), Value((G.TZ_897 - 0.07)), made(SHAPE(258), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t20690, NM(895), SITE(13372), t20691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20692 = v_12670; ({ const Value t20693[] = {TX(889), Value(2.4)}; invoke(t20692, NM(890), SITE(13373), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20694 = v_12670; ({ const Value t20695[] = {add(element(get(S37_12668, NM(288), SITE(13374)), 1.0), Value(3.0)), Value((G.TZ_897 + 0.3)), made(SHAPE(169), {Value(0.8)})}; invoke(t20694, NM(886), SITE(13375), t20695, uint32_t(3)); }); })});
(void)({ const bool t20696 = true; set(v_12670, NM(896), Value(t20696), SITE(13376)); t20696; });
(void)(co_await Each{({ const Value t20697 = a2_12673; ({ const Value t20698[] = {TX(847), Value(4.0)}; invoke(t20697, NM(890), SITE(13377), t20698, uint32_t(2)); }); })});
(void)({ const double t20699 = 0.0; set(a2_12673, NM(433), Value(t20699), SITE(13378)); t20699; });
(void)(co_await Each{({ const Value t20700 = a2_12673; ({ const Value t20701[] = {TX(166), Value(2.0)}; invoke(t20700, NM(890), SITE(13379), t20701, uint32_t(2)); }); })});
(void)({ const bool t20702 = true; set(g_12676, NM(896), Value(t20702), SITE(13380)); t20702; });
(void)(co_await Each{({ const Value t20703 = a2_12673; ({ const Value t20704[] = {TX(663), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20703, NM(890), SITE(13381), t20704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20705 = a2_12673; ({ const Value t20706[] = {TX(771), Value(3.0)}; invoke(t20705, NM(890), SITE(13382), t20706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20707 = a2_12673; ({ const Value t20708[] = {Value((-1.0)), G.slow_932}; invoke(t20707, NM(892), SITE(13383), t20708, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33056
Value w1339(const Call& c) { (void)c;     Value a2_12843 = c[0]; 
return ({ const Value t21658 = a2_12843; ({ const Value t21659[] = {TX(47), Value(5.0)}; invoke(t21658, NM(890), SITE(13990), t21659, uint32_t(2)); }); });
}
// solids 33358
Value f1388(Value P14_12952, Value land_12953) { Globals& G = *now_; 
Value l_12954 = Value(array());
if (equal(get(P14_12952, NM(9), SITE(14418)), TX(18))) {
{
bool shade8_12962 = (!equal(get(land_12953, NM(1), SITE(14419)), TX(12)) && !equal(get(land_12953, NM(1), SITE(14420)), TX(19)));
for (Walk t22282(G.TABLES_895); t22282.next();) { Value x_12964 = t22282.now();
{
(void)f1389(TX(644), x_12964, Value(G.TZ_897), 0.6, 0.4, undefined, l_12954);
for (Walk t22283(listed({Value((-1.0)), Value(1.0)})); t22283.next();) { Value q2_12965 = t22283.now();
{
(void)({ Value t22284 = add(x_12964, Value((num(q2_12965) * 1.05))); f1389(TX(1316), t22284, Value(G.TZ_897), 0.45, 0.3, undefined, l_12954); });
if (shade8_12962) {
{
(void)({ Value t22285 = add(x_12964, Value((num(q2_12965) * 1.75))); f1389(TX(1317), t22285, Value((G.TZ_897 - 0.8)), 0.06, 0.06, undefined, l_12954); });
(void)({ Value t22286 = add(x_12964, Value((num(q2_12965) * 1.6))); f1389(TX(1317), t22286, Value((G.TZ_897 + 0.9)), 0.06, 0.06, undefined, l_12954); });
}
}
}
}
}
}
for (Walk t22287(G.LAMPS_899); t22287.next();) { Value x_12966 = t22287.now();
(void)f1389(TX(1318), x_12966, Value(24.55), 0.1, 0.1, undefined, l_12954);
}
(void)f1389(TX(911), Value((G.BIN_900 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_12954);
(void)({ double t22290 = (num(({ Value t22288 = get(G.WC_898, NM(100), SITE(14421)); add(t22288, get(G.WC_898, NM(169), SITE(14422))); })) / 2.0); Value t22291 = add(get(G.WC_898, NM(74), SITE(14423)), Value(1.6)); f1389(TX(641), Value(t22290), t22291, ((({ Value t22289 = get(G.WC_898, NM(169), SITE(14424)); (num(t22289) - num(get(G.WC_898, NM(100), SITE(14425)))); }) / 2.0) + 0.1), 1.55, undefined, l_12954); });
(void)({ Value t22292 = add(get(G.WC_898, NM(169), SITE(14426)), Value(0.35)); f1389(TX(1319), t22292, get(G.WC_898, NM(74), SITE(14427)), 0.28, 0.22, undefined, l_12954); });
(void)f1389(TX(642), Value(G.BOARD_901), Value(25.4), 1.0, 0.1, undefined, l_12954);
(void)f1389(TX(1320), Value(G.SCOPE_902), Value(27.4), 0.15, 0.15, undefined, l_12954);
if (((equal(get(land_12953, NM(1), SITE(14428)), TX(12)) || equal(get(land_12953, NM(1), SITE(14429)), TX(19))) || equal(get(land_12953, NM(1), SITE(14430)), TX(10)))) {
{
(void)f1389(TX(1321), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_12954);
(void)f1389(TX(624), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_12954);
}
}

(void)({ const Value t22293 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22294[] = {Value(function(w1391, "", 2, {P14_12952, l_12954}, 2))}; invoke(t22293, NM(12), SITE(14431), t22294, uint32_t(1)); }); });
}
} else {
{
{ double q2_12971 = (-2.0);
for (; (q2_12971 < 3.0); (q2_12971 = (q2_12971 + 1.0))) {
(void)f1389(TX(190), Value((q2_12971 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_12954);
} }
Value S37_12970 = ({ const Value t22296 = get(land_12953, NM(496), SITE(14432)); truthy(t22296) ? t22296 : Value(object()); });
if (!truthy(get(S37_12970, NM(240), SITE(14433)))) {
for (Walk t22297(({ const Value t22298 = get(S37_12970, NM(848), SITE(14434)); truthy(t22298) ? t22298 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22297.next();) { Value x_12972 = t22297.now();
(void)f1389(TX(1317), Value(({ double t22299 = (num(x_12972) * 0.99); (t22299 + (equal(x_12972, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_12954);
}
}
for (Walk t22300((equal(get(land_12953, NM(1), SITE(14436)), TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_12953, NM(1), SITE(14435)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22300.next();) { Value x_12973 = t22300.now();
(void)f1389(TX(1317), x_12973, Value(14.3), 0.3, 0.2, undefined, l_12954);
}
}
}
return l_12954;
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
// bow 40689
Value f1494(Value p_13844, Value a2_13845, Value b_13846) { 
double t_13847 = (4.0 * std::atan(num(get(b_13846, NM(169), SITE(15918))))); double d_13848 = ({ double t24259 = ({ Value t24257 = get(b_13846, NM(0), SITE(15919)); (num(t24257) - num(get(a2_13845, NM(0), SITE(15920)))); }); Jhypot(t24259, ({ Value t24258 = get(b_13846, NM(33), SITE(15921)); (num(t24258) - num(get(a2_13845, NM(33), SITE(15922)))); })); }); double R3_13849 = ((d_13848 / 2.0) / std::sin((t_13847 / 2.0))); double h4_13850 = ((({ double t24262 = ({ Value t24260 = get(b_13846, NM(33), SITE(15923)); (num(t24260) - num(get(a2_13845, NM(33), SITE(15924)))); }); std::atan2(t24262, ({ Value t24261 = get(b_13846, NM(0), SITE(15925)); (num(t24261) - num(get(a2_13845, NM(0), SITE(15926)))); })); }) + (M_PI / 2.0)) - (t_13847 / 2.0)); Value x_13851 = add(get(a2_13845, NM(0), SITE(15927)), Value((R3_13849 * std::cos(h4_13850)))); Value y_13852 = add(get(a2_13845, NM(33), SITE(15928)), Value((R3_13849 * std::sin(h4_13850)))); double s2_13853 = ({ double t24263 = (num(get(a2_13845, NM(33), SITE(15929))) - num(y_13852)); std::atan2(t24263, (num(get(a2_13845, NM(0), SITE(15930))) - num(x_13851))); });
(void)({ const Value t24264 = p_13844; ({ const Value t24265[] = {x_13851, y_13852, Value(std::fabs(R3_13849)), Value(s2_13853), Value((s2_13853 + t_13847)), Value((t_13847 < 0.0))}; invoke(t24264, NM(146), SITE(15931), t24265, uint32_t(6)); }); });
return undefined;
}
// function 40759
Value w1503(const Call& c) { (void)c;     Value q2_13931 = c[0]; 
return get(q2_13931, NM(99), SITE(16086));
}
// windows 40825
Value f1506(Value p_13956, Value q2_13957, Value spec_13958, Value bare6_13959) { Globals& G = *now_; 
const Value t24447 = listOf(({ const Value t24445 = spec_13958; ({ const Value t24446[] = {TX(470)}; invoke(t24445, NM(45), SITE(16090), t24446, uint32_t(1)); }); })); Value a2_13960 = element(t24447, 0.0); Value b_13961 = element(t24447, 1.0); const Value t24452 = listOf(({ const Value t24450 = ({ const Value t24448 = a2_13960; ({ const Value t24449[] = {TX(1371)}; invoke(t24448, NM(45), SITE(16091), t24449, uint32_t(1)); }); }); ({ const Value t24451[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t24450, NM(41), SITE(16092), t24451, uint32_t(1)); }); })); Value head5_13962 = element(t24452, 0.0); Value sp_13963 = tail(t24452, 1); const Value t24457 = listOf(({ const Value t24455 = ({ const Value t24453 = head5_13962; ({ const Value t24454[] = {regex(TX(1372), "")}; invoke(t24453, NM(45), SITE(16093), t24454, uint32_t(1)); }); }); ({ const Value t24456[] = {global(NM(1012), SITE(16094))}; invoke(t24455, NM(41), SITE(16095), t24456, uint32_t(1)); }); })); Value n3_13964 = element(t24457, 0.0); Value r0_13965 = element(t24457, 1.0); Value r12_13966 = element(t24457, 2.0); Value t24458 = element(t24457, 3.0); if (t24458.undef()) t24458 = Value(0.0); Value turn4_13967 = t24458; Value S37_13968 = ({ const Value t24459 = sp_13963; ({ const Value t24460[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t24459, NM(41), SITE(16096), t24460, uint32_t(1)); }); }); Value L2_13969 = Value(array());
{ double i_13985 = 0.0;
for (; less(Value(i_13985), n3_13964, 0); (i_13985 = (i_13985 + 1.0))) {
for (Walk t24462(S37_13968); t24462.next();) { Value s2_13986 = t24462.now();
(void)({ const Value t24463 = L2_13969; ({ const Value t24464[] = {({ Obj* t24465 = object(2); copyInto(t24465, s2_13986); t24465->put(NM(93), Value(({ double t24468 = (({ Value t24467 = ({ double t24466 = i_13985; add(Value(t24466), get(s2_13986, NM(6), SITE(16097))); }); (num(t24467) * G.TAU21_1091); }) / num(n3_13964)); (t24468 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }))); Value{t24465}; })}; invoke(t24463, NM(5), SITE(16098), t24464, uint32_t(1)); }); });
}
} }


(void)({ const Value t24469 = L2_13969; ({ const Value t24470[] = {Value(function(w1513, "", 2, {L2_13969, r12_13966, p_13956, q2_13957, r0_13965}, 2))}; invoke(t24469, NM(12), SITE(16099), t24470, uint32_t(1)); }); });
if (truthy(bare6_13959)) {
return undefined;
}
(void)({ const Value t24471 = p_13956; ({ const Value t24472[] = {Value(0.11), Value(0.0)}; invoke(t24471, NM(139), SITE(16100), t24472, uint32_t(2)); }); });
(void)({ const Value t24473 = p_13956; ({ const Value t24474[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1091)}; invoke(t24473, NM(146), SITE(16101), t24474, uint32_t(5)); }); });
Value o_13974 = ({ const Value t24481 = ({ const Value t24479 = ({ const Value t24477 = ({ const Value t24476 = ({ const Value t24475 = b_13961; truthy(t24475) ? t24475 : TX(26); }); invoke(t24476, NM(1025), SITE(16102), nullptr, uint32_t(0)); }); ({ const Value t24478[] = {regex(TX(1372), "")}; invoke(t24477, NM(45), SITE(16103), t24478, uint32_t(1)); }); }); ({ const Value t24480[] = {global(NM(476), SITE(16104))}; invoke(t24479, NM(4), SITE(16105), t24480, uint32_t(1)); }); }); ({ const Value t24482[] = {global(NM(1012), SITE(16106))}; invoke(t24481, NM(41), SITE(16107), t24482, uint32_t(1)); }); });
{ double i_14037 = 0.0;
for (; ({ double t24484 = i_14037; less(Value(t24484), lengthOf(o_13974, SITE(16108)), 0); }); (void)(i_14037 = (i_14037 + 3.0))) {
{ double j_14038 = 0.0;
for (; ({ double t24486 = j_14038; less(Value(t24486), element(o_13974, i_14037), 0); }); (j_14038 = (j_14038 + 1.0))) {
{
double t_14039 = ({ double t24489 = ({ double t24488 = ({ double t24487 = (j_14038 + 0.5); (t24487 * G.TAU21_1091); }); (t24488 / num(element(o_13974, i_14037))); }); (t24489 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }); double x_14040 = (num(element(o_13974, (i_14037 + 1.0))) * std::cos(t_14039)); double y_14041 = (num(element(o_13974, (i_14037 + 1.0))) * std::sin(t_14039));
(void)({ const Value t24490 = p_13956; ({ const Value t24491[] = {add(Value(x_14040), element(o_13974, (i_14037 + 2.0))), Value(y_14041)}; invoke(t24490, NM(139), SITE(16109), t24491, uint32_t(2)); }); });
(void)({ const Value t24492 = p_13956; ({ const Value t24493[] = {Value(x_14040), Value(y_14041), element(o_13974, (i_14037 + 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t24492, NM(146), SITE(16110), t24493, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// limb3 41125
Value f1533(Value s2_14166) { Globals& G = *now_; 
Value P14_14167 = ({ const Value t24825 = ({ const Value t24823 = s2_14166; ({ const Value t24824[] = {TX(183)}; invoke(t24823, NM(45), SITE(16265), t24824, uint32_t(1)); }); }); ({ const Value t24826[] = {G.num3_1100}; invoke(t24825, NM(41), SITE(16266), t24826, uint32_t(1)); }); }); Value n3_14168 = lengthOf(P14_14167, SITE(16267)); Value q2_14169 = Value(array()); Value p_14171 = construct(global(NM(342), SITE(16268)), nullptr, uint32_t(0));
{ double i_14176 = 0.0;
for (; ({ double t24828 = i_14176; (t24828 < (num(n3_14168) - 1.0)); }); (i_14176 = (i_14176 + 1.0))) {
{ double k_14177 = 0.0;
for (; (k_14177 < 8.0); (k_14177 = (k_14177 + 1.0))) {
{
double t_14178 = (k_14177 / 8.0); Value a2_14179 = f1534((i_14176 - 1.0), P14_14167, n3_14168); Value b_14180 = f1534(i_14176, P14_14167, n3_14168); Value c2_14181 = f1534((i_14176 + 1.0), P14_14167, n3_14168); Value d_14182 = f1534((i_14176 + 2.0), P14_14167, n3_14168);
(void)({ const Value t24830 = q2_14169; ({ const Value t24831[] = {({ const Value t24832 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24833[] = {Value(function(w1535, "", 1, {b_14180, c2_14181, a2_14179, Value(t_14178), d_14182}, 2))}; invoke(t24832, NM(41), SITE(16269), t24833, uint32_t(1)); }); })}; invoke(t24830, NM(5), SITE(16270), t24831, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t24834 = q2_14169; ({ const Value t24835[] = {element(P14_14167, (num(n3_14168) - 1.0))}; invoke(t24834, NM(5), SITE(16271), t24835, uint32_t(1)); }); });
double e_14173 = (num(lengthOf(q2_14169, SITE(16272))) - 1.0); double H5_14174 = (M_PI / 2.0);
(void)({ const Value t24836 = q2_14169; ({ const Value t24837[] = {Value(function(w1537, "", 2, {p_14171, Value(H5_14174), q2_14169}, 2))}; invoke(t24836, NM(12), SITE(16273), t24837, uint32_t(1)); }); });
(void)({ const Value t24838 = p_14171; ({ const Value t24839[] = {element(element(q2_14169, e_14173), 0.0), element(element(q2_14169, e_14173), 1.0), element(element(q2_14169, e_14173), 2.0), Value((f1536(Value(e_14173), q2_14169) + H5_14174)), Value((f1536(Value(e_14173), q2_14169) - H5_14174)), Value(true)}; invoke(t24838, NM(146), SITE(16274), t24839, uint32_t(6)); }); });
{ double i_14191 = e_14173;
for (; (i_14191 >= 0.0); (i_14191 = (i_14191 - 1.0))) {
{
const Value t24841 = listOf(element(q2_14169, i_14191)); Value x_14192 = element(t24841, 0.0); Value y_14193 = element(t24841, 1.0); Value r_14194 = element(t24841, 2.0);
(void)({ const Value t24842 = p_14171; ({ const Value t24843[] = {add(x_14192, Value((num(r_14194) * std::cos((f1536(Value(i_14191), q2_14169) - H5_14174))))), add(y_14193, Value((num(r_14194) * std::sin((f1536(Value(i_14191), q2_14169) - H5_14174)))))}; invoke(t24842, NM(138), SITE(16275), t24843, uint32_t(2)); }); });
}
} }
(void)({ const Value t24844 = p_14171; ({ const Value t24845[] = {element(element(q2_14169, 0.0), 0.0), element(element(q2_14169, 0.0), 1.0), element(element(q2_14169, 0.0), 2.0), Value((f1536(Value(0.0), q2_14169) - H5_14174)), Value((f1536(Value(0.0), q2_14169) + H5_14174)), Value(true)}; invoke(t24844, NM(146), SITE(16276), t24845, uint32_t(6)); }); });
(void)({ const Value t24846 = p_14171; invoke(t24846, NM(137), SITE(16277), nullptr, uint32_t(0)); });
return p_14171;
}
// lorry 42083
Value f1602(bool deep4_14546, double l_14547, double turn4_14548, Value blur3_14549, Value ctx_14255, Value tone3_14273, Value base9_14283) { 

(void)({ const Value t26214 = base9_14283; set(ctx_14255, NM(151), t26214, SITE(17392)); t26214; });
(void)({ const Value t26215 = TX(1533); set(ctx_14255, NM(131), t26215, SITE(17393)); t26215; });
(void)({ const double t26216 = (0.8 * l_14547); set(ctx_14255, NM(135), Value(t26216), SITE(17394)); t26216; });
Value C3_14552 = listed({TX(1534), TX(1535), TX(1536), TX(1537), TX(1538)});
(void)f1603(1.0, C3_14552, ctx_14255, turn4_14548, tone3_14273);
if (deep4_14546) {
{
(void)f1603(0.88, listed({TX(1474), TX(204), TX(1526), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.68, 0.1, TX(1510), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.63, listed({TX(1523), TX(1524), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(8.0, 0.5, 0.06, TX(1539), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.33, listed({TX(1540), TX(1538), TX(1526)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1603(0.2, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
} else {
{
(void)f1603(0.9, listed({TX(1538), TX(1541), TX(1532), TX(1542), TX(1535)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.7, 0.095, TX(1474), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.54, listed({TX(1535), TX(1538), TX(1543)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.42, 0.055, TX(1544), 0.5, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.29, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
}
return undefined;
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
// function 44252
Value w1767(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near11_15601 = c.fn->held_()[1]; const Value o_15584 = c.fn->held_()[2]; const Value flat9_15588 = c.fn->held_()[3]; const Value ox_15599 = c.fn->held_()[4]; const Value oy_15600 = c.fn->held_()[5]; const Value knit_15598 = c.fn->held_()[6]; const Value melt_15595 = c.fn->held_()[7]; const Value foot7_15587 = c.fn->held_()[8]; const Value fine_15591 = c.fn->held_()[9]; const Value rough_15589 = c.fn->held_()[10]; const Value wisp_15592 = c.fn->held_()[11]; const Value fray_15596 = c.fn->held_()[12]; const Value soft9_15590 = c.fn->held_()[13]; const Value bump3_15597 = c.fn->held_()[14]; const Value dark4_15593 = c.fn->held_()[15]; const Value high4_15594 = c.fn->held_()[16];  Value x_15603 = c[0]; Value y_15604 = c[1]; 
if (!equal(y_15604, row7_15602->v)) {
{
(void)(row7_15602->v = y_15604);
(void)({ const double t28062 = 0.0; set(near11_15601, NM(7), Value(t28062), SITE(18587)); t28062; });
for (Walk t28063(o_15584); t28063.next();) { Value q3_15617 = t28063.now();
if (({ double t28064 = std::fabs((num(y_15604) - num(element(q3_15617, 1.0)))); (t28064 < ((num(element(q3_15617, 2.0)) / num(flat9_15588)) * 1.5)); })) {
(void)({ const Value t28065 = near11_15601; ({ const Value t28066[] = {q3_15617}; invoke(t28065, NM(5), SITE(18588), t28066, uint32_t(1)); }); });
}
}
}
}
Value s1_15605 = ({ const Value t28067[] = {add(Value((num(x_15603) * 0.55)), ox_15599), add(Value((num(y_15604) * 0.55)), oy_15600)}; call(G.fb_1196, undefined, t28067, uint32_t(2)); }); Value s2_15606 = ({ const Value t28068[] = {add(Value((num(x_15603) * 1.7)), oy_15600), add(Value((num(y_15604) * 1.7)), ox_15599)}; call(G.fb_1196, undefined, t28068, uint32_t(2)); }); Value xx_15607 = ({ Value t28069 = add(x_15603, Value((0.06 * num(s1_15605)))); add(t28069, Value((0.025 * num(s2_15606)))); }); Value yy_15608 = ({ Value t28070 = add(y_15604, Value((0.045 * num(s1_15605)))); add(t28070, Value((0.015 * num(s2_15606)))); });
Value q2_15609 = Value((-3.0)); Value z_15610 = Value((less(knit_15598, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28071(near11_15601); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value cx_15618 = element(t28072, 0.0); Value cy_15619 = element(t28072, 1.0); Value r_15620 = element(t28072, 2.0); Value f3_15621 = element(t28072, 3.0);
{
double dx_15622 = ((num(xx_15607) - num(cx_15618)) / num(r_15620)); double dy_15623 = (((num(yy_15608) - num(cy_15619)) * num(flat9_15588)) / num(r_15620)); double d_15624 = ((1.0 - (dx_15622 * dx_15622)) - (dy_15623 * dy_15623));
if ((d_15624 < (-1.6))) {
continue;
}
(void)(q2_15609 = ({ const Value t28073[] = {q2_15609, Value(d_15624), melt_15595}; call(G.join_1203, undefined, t28073, uint32_t(3)); }));
if (less(knit_15598, Value(0.06), 1)) {
(void)(z_15610 = ({ const Value t28074[] = {z_15610, Value(({ double t28075 = (0.7 * num(f3_15621)); (t28075 + (num(r_15620) * ((1.05 * d_15624) - 0.55))); })), knit_15598}; call(G.join_1203, undefined, t28074, uint32_t(3)); }));
} else {
if ((d_15624 > 0.0)) {
(void)(z_15610 = ({ const Value t28076[] = {z_15610, add(f3_15621, Value((num(r_15620) * std::sqrt(d_15624)))), knit_15598}; call(G.join_1203, undefined, t28076, uint32_t(3)); }));
}
}
}
}
if (less(q2_15609, Value((-0.95)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
return undefined;
}
}
Value up6_15611 = ({ const Value t28077[] = {Value(((num(y_15604) - num(foot7_15587)) / 0.14))}; call(G.clamp_25, undefined, t28077, uint32_t(1)); }); Value g_15612 = ({ const Value t28078[] = {add(Value(((num(x_15603) * num(fine_15591)) * 0.42)), ox_15599), add(Value(((num(y_15604) * num(fine_15591)) * 0.42)), oy_15600)}; call(G.wo_1197, undefined, t28078, uint32_t(2)); }); Value g2_15613 = ({ const Value t28079[] = {add(Value((num(x_15603) * num(fine_15591))), oy_15600), add(Value((num(y_15604) * num(fine_15591))), ox_15599)}; call(G.wo_1197, undefined, t28079, uint32_t(2)); }); Value s3_15614 = ({ const Value t28080[] = {add(Value((num(x_15603) * 4.1)), ox_15599), add(Value((num(y_15604) * 4.1)), oy_15600)}; call(G.fb_1196, undefined, t28080, uint32_t(2)); });
(void)(q2_15609 = ({ Value t28085 = q2_15609; add(t28085, Value(({ double t28084 = ({ double t28083 = ({ double t28082 = (num(rough_15589) * ({ double t28081 = ((num(g_15612) - 0.52) * 0.95); (t28081 + ((num(g2_15613) - 0.5) * 0.5)); })); (t28082 * (0.35 + (0.65 * num(up6_15611)))); }); (t28083 + (num(wisp_15592) * num(s2_15606))); }); (t28084 + (num(fray_15596) * num(s3_15614))); }))); }));
Value base9_15615 = ({ Value t28086 = add(foot7_15587, Value((0.016 * num(s1_15605)))); add(t28086, Value((0.014 * num(s2_15606)))); }); Value body3_15616 = ({ const Value t28087[] = {q2_15609, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t28087, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28091 = ({ const Value t28088[] = {q2_15609, Value((-0.08)), add(soft9_15590, Value((0.2 * (1.0 - num(up6_15611)))))}; call(G.ease_28, undefined, t28088, uint32_t(3)); }); (num(t28091) * num(({ const Value t28089[] = {y_15604, Value((num(base9_15615) - 0.03)), ({ Value t28090 = add(base9_15615, Value(0.045)); add(t28090, Value((0.03 * num(wisp_15592)))); })}; call(G.ease_28, undefined, t28089, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t28094 = z_15610; add(t28094, Value(({ double t28093 = ((({ double t28092 = (0.07 * num(g_15612)); (t28092 + (0.026 * num(g2_15613))); }) * num(bump3_15597)) * num(rough_15589)); (t28093 * (0.4 + (0.6 * num(body3_15616)))); }))); }));
(void)(G.O_1200 = Value(({ double t28098 = ({ double t28097 = ({ double t28096 = (num(dark4_15593) * (1.0 - num(({ const Value t28095[] = {y_15604, foot7_15587, add(foot7_15587, Value((0.42 * num(high4_15594))))}; call(G.ease_28, undefined, t28095, uint32_t(3)); })))); (t28096 * (0.55 + (0.45 * num(body3_15616)))); }); (t28097 + ((0.2 * (1.0 - num(g_15612))) * num(body3_15616))); }); (t28098 + (0.05 * num(s2_15606))); })));
return undefined;
}
// die2 48536
Value f1834(double k_16685, Value seed2_16588, Value t_16587) { Globals& G = *now_; 
return ({ const Value t30138[] = {seed2_16588, Value((2100.0 + k_16685)), Value((((num(t_16587) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30138, uint32_t(3)); });
}
// up6 48707
Value f1838(double o_16758, Value ve_16759, Value C3_16760) { Globals& G = *now_; if (missing(C3_16760)) C3_16760 = G.CO_1346; 
Value i_16761 = ({ const Value t30178[] = {G.VE_1305, ve_16759, G.W4_1327}; call(G.near4_1326, undefined, t30178, uint32_t(3)); });
double l_16762 = 0.0; double a2_16763 = 0.0; double b_16764 = 0.0;
{ double k_16765 = 0.0;
for (; (k_16765 < 4.0); (k_16765 = (k_16765 + 1.0))) {
{
Value w_16766 = ({ Value t30180 = G.W4_1327; element(t30180, k_16765); });
if (!truthy(w_16766)) {
continue;
}
double j_16767 = (o_16758 + (({ double t30181 = (num(i_16761) - 1.0); (t30181 + k_16765); }) * 3.0));
(void)(l_16762 = ({ double t30182 = l_16762; (t30182 + (num(w_16766) * num(element(C3_16760, j_16767)))); }));
(void)(a2_16763 = ({ double t30183 = a2_16763; (t30183 + (num(w_16766) * num(element(C3_16760, (j_16767 + 1.0))))); }));
(void)(b_16764 = ({ double t30184 = b_16764; (t30184 + (num(w_16766) * num(element(C3_16760, (j_16767 + 2.0))))); }));
}
} }
return listed({Value(l_16762), Value(a2_16763), Value(b_16764)});
}
// tone 53182
Value w2077(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18867 = c[0]; 
return ({ const Value t36230[] = {f2070(h5_18867, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36230, uint32_t(1)); });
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
// function 57014
Value w2272(const Call& c) { (void)c;     Value q2_20000 = c[0]; 
return Value((truthy(get(q2_20000, NM(307), SITE(24635))) ? 1.0 : 0.0));
}
// y 58523
Value f2318(Value X_20302, Value zz_20303, Value K_20277, Value land_20285) { 
return ({ const Value t38914 = K_20277; ({ const Value t38915[] = {(less(zz_20303, Value(60.0), 0) ? ({ const Value t38916 = get(K_20277, NM(90), SITE(24986)); ({ const Value t38917[] = {X_20302}; invoke(t38916, NM(338), SITE(24987), t38917, uint32_t(1)); }); }) : ({ const Value t38918 = land_20285; ({ const Value t38919[] = {X_20302, zz_20303}; invoke(t38918, NM(6), SITE(24988), t38919, uint32_t(2)); }); })), zz_20303}; invoke(t38914, NM(261), SITE(24989), t38915, uint32_t(2)); }); });
}
// tinhouse 64468
Value w2448(const Call& c) { Globals& G = *now_; (void)c;     Value K_21168 = c[0]; Value P14_21169 = c[1]; Value mat5_21170 = c[2]; Value s2_21171 = c[3]; Value t40764 = c[4]; if (t40764.undef()) t40764 = Value(object()); const Value t40765 = t40764; needObject(t40765); Value t40766 = get(t40765, NM(0), SITE(26118)); if (t40766.undef()) t40766 = Value(0.0); Value x_21172 = t40766; Value t40767 = get(t40765, NM(32), SITE(26119)); if (t40767.undef()) t40767 = Value(7.0); Value w_21173 = t40767; Value t40768 = get(t40765, NM(155), SITE(26120)); if (t40768.undef()) t40768 = Value(2.6); Value h4_21174 = t40768; Value t40769 = get(t40765, NM(310), SITE(26121)); if (t40769.undef()) t40769 = ({ Value t40771 = G.STRONG_1827; element(t40771, double(i32((num(({ const Value t40770[] = {s2_21171, Value(1.0)}; call(G.hash_29, undefined, t40770, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21175 = t40769; Value roof4_21176 = get(t40765, NM(209), SITE(26122)); Value t40772 = get(t40765, NM(180), SITE(26123)); if (t40772.undef()) t40772 = Value(0.0); Value lit6_21177 = t40772; Value t40773 = get(t40765, NM(1504), SITE(26124)); if (t40773.undef()) t40773 = Value(less(({ const Value t40774[] = {s2_21171, Value(2.0)}; call(G.hash_29, undefined, t40774, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21178 = t40773; 
Value rc_21180 = ({ const Value t40776 = roof4_21176; truthy(t40776) ? t40776 : ({ Value t40775 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t40775, double(i32((num(f2449(3.0, s2_21171)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t40777 = P14_21169; ({ const Value t40778[] = {x_21172, Value(0.0), w_21173, h4_21174, ({ const Value t40779[] = {wall4_21175}; call(mat5_21170, undefined, t40779, uint32_t(1)); })}; invoke(t40777, NM(204), SITE(26125), t40778, uint32_t(5)); }); });
if (truthy(({ const Value t40780[] = {P14_21169}; call(G.all2_1831, undefined, t40780, uint32_t(1)); }))) {
(void)({ const Value t40781 = P14_21169; ({ const Value t40782[] = {x_21172, Value(0.0), w_21173, Value(0.45), ({ const Value t40783 = K_21168; ({ const Value t40784[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40783, NM(188), SITE(26126), t40784, uint32_t(2)); }); }), Value(false)}; invoke(t40781, NM(204), SITE(26127), t40782, uint32_t(6)); }); });
}
(void)f2450((num(w_21173) * 0.12), 11.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
if (less(w_21173, Value(6.0), 1)) {
(void)f2450((num(w_21173) * 0.72), 12.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
}
(void)({ const Value t40785 = P14_21169; ({ const Value t40786[] = {add(x_21172, Value((num(w_21173) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t40787[] = {({ Value t40788 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t40788, double(i32((num(f2449(5.0, s2_21171)) * 3.0)) | i32(0.0))); })}; call(mat5_21170, undefined, t40787, uint32_t(1)); })}; invoke(t40785, NM(204), SITE(26128), t40786, uint32_t(5)); }); });
(void)({ const Value t40789 = P14_21169; ({ const Value t40790[] = {listed({listed({Value((num(x_21172) - 0.4)), Value((num(h4_21174) - 0.05))}), listed({add(x_21172, Value(0.5)), add(h4_21174, Value(1.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.5)), add(h4_21174, Value(1.15))}), listed({add(add(x_21172, w_21173), Value(0.4)), Value((num(h4_21174) - 0.05))})}), ({ const Value t40791[] = {rc_21180}; call(mat5_21170, undefined, t40791, uint32_t(1)); })}; invoke(t40789, NM(203), SITE(26129), t40790, uint32_t(2)); }); });
if (truthy(({ const Value t40792[] = {P14_21169}; call(G.all2_1831, undefined, t40792, uint32_t(1)); }))) {
{
Value l_21185 = Value(array());
{ double a2_21186 = 1.0;
for (; less(Value(a2_21186), w_21173, 0); (void)(a2_21186 = (a2_21186 + 0.7))) {
(void)({ const Value t40794 = l_21185; ({ const Value t40795[] = {listed({listed({add(x_21172, Value(a2_21186)), h4_21174}), listed({add(x_21172, ({ const Value t40796[] = {Value(0.5), Value((num(w_21173) - 0.5)), Value((a2_21186 / num(w_21173)))}; call(G.mix_26, undefined, t40796, uint32_t(3)); })), add(h4_21174, Value(1.1))})})}; invoke(t40794, NM(5), SITE(26130), t40795, uint32_t(1)); }); });
} }
(void)({ const Value t40797 = P14_21169; ({ const Value t40798[] = {l_21185, ({ const Value t40799 = K_21168; ({ const Value t40800[] = {G.BLACK8_1826, Value(0.17)}; invoke(t40799, NM(188), SITE(26131), t40800, uint32_t(2)); }); }), Value(0.6)}; invoke(t40797, NM(205), SITE(26132), t40798, uint32_t(3)); }); });
if (less(f2449(6.0, s2_21171), Value(0.5), 0)) {
(void)({ const Value t40801 = P14_21169; ({ const Value t40802[] = {listed({listed({add(x_21172, Value((num(w_21173) * 0.3))), add(h4_21174, Value(0.5))}), listed({add(x_21172, Value((num(w_21173) * 0.34))), add(h4_21174, Value(0.85))}), listed({add(x_21172, Value((num(w_21173) * 0.46))), add(h4_21174, Value(0.8))}), listed({add(x_21172, Value((num(w_21173) * 0.42))), add(h4_21174, Value(0.45))})}), ({ const Value t40803 = K_21168; ({ const Value t40804[] = {G.BLACK8_1826, Value(0.14)}; invoke(t40803, NM(188), SITE(26133), t40804, uint32_t(2)); }); }), Value(false)}; invoke(t40801, NM(203), SITE(26134), t40802, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21178)) {
{
(void)({ const Value t40805 = P14_21169; ({ const Value t40806[] = {listed({listed({Value((num(x_21172) - 0.3)), Value((num(h4_21174) - 0.3))}), listed({add(x_21172, Value(0.1)), add(h4_21174, Value(0.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.1)), add(h4_21174, Value(0.15))}), listed({add(add(x_21172, w_21173), Value(0.3)), Value((num(h4_21174) - 0.3))})}), ({ const Value t40807[] = {rc_21180}; call(mat5_21170, undefined, t40807, uint32_t(1)); })}; invoke(t40805, NM(203), SITE(26135), t40806, uint32_t(2)); }); });
(void)({ const Value t40808 = P14_21169; ({ const Value t40809[] = {({ const Value t40810 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t40811[] = {Value(function(w2451, "", 1, {x_21172, w_21173, h4_21174}, 2))}; invoke(t40810, NM(41), SITE(26136), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21170, undefined, t40812, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21169, NM(191), SITE(26137))))))}; invoke(t40808, NM(205), SITE(26138), t40809, uint32_t(3)); }); });
}
}
return undefined;
}
// function 66602
Value w2512(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const Value z_21688 = c.fn->held_()[1];  Value q2_21701 = c[0]; 
return ({ const Value t41872 = K_21686; ({ const Value t41873[] = {({ const Value t41874 = K_21686; ({ const Value t41875[] = {({ const Value t41876 = K_21686; ({ const Value t41877[] = {z_21688, ({ const Value t41878 = get(K_21686, NM(190), SITE(26839)); ({ const Value t41879[] = {q2_21701}; invoke(t41878, NM(229), SITE(26840), t41879, uint32_t(1)); }); })}; invoke(t41876, NM(248), SITE(26841), t41877, uint32_t(2)); }); }), get(get(K_21686, NM(190), SITE(26842)), NM(62), SITE(26843)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21686, NM(190), SITE(26844)), NM(223), SITE(26845)))))))}; invoke(t41874, NM(189), SITE(26846), t41875, uint32_t(3)); }); })}; invoke(t41872, NM(188), SITE(26847), t41873, uint32_t(1)); }); });
}
// capehouse 71839
Value f2702(Value K_23288, Value P14_23289, Value mat5_23290, Value r_23291, double w_23292, double kind3_23293) { Globals& G = *now_; 
Value white2_23294 = ({ const Value t45137[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23290, undefined, t45137, uint32_t(1)); }); Value th_23295 = ({ const Value t45138[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23290, undefined, t45138, uint32_t(1)); }); Value sh2_23296 = ({ const Value t45139[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23290, undefined, t45139, uint32_t(1)); }); bool big3_23297 = less(get(P14_23289, NM(191), SITE(28743)), Value(3.0), 1);
(void)({ const Value t45140 = P14_23289; ({ const Value t45141[] = {Value(((-w_23292) / 2.0)), Value(0.0), Value(w_23292), Value(3.2), white2_23294}; invoke(t45140, NM(204), SITE(28744), t45141, uint32_t(5)); }); });
(void)({ const Value t45142 = P14_23289; ({ const Value t45143[] = {listed({listed({Value((((-w_23292) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23292) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23292 / 2.0) + 0.4)), Value(3.0)})}), th_23295}; invoke(t45142, NM(203), SITE(28745), t45143, uint32_t(2)); }); });
Value G14_23298 = ((kind3_23293 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23293 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t45144(listed({Value((-1.0)), Value(1.0)})); t45144.next();) { Value d_23300 = t45144.now();
(void)({ const Value t45145 = P14_23289; ({ const Value t45146[] = {listed({listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(0.0)}), listed({Value(((num(d_23300) * w_23292) / 2.0)), Value(3.2)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_23300) * ((w_23292 / 2.0) - 1.2))), Value(3.0)})}), white2_23294}; invoke(t45145, NM(203), SITE(28746), t45146, uint32_t(2)); }); });
}
(void)({ const Value t45147 = P14_23289; ({ const Value t45148[] = {G14_23298, white2_23294}; invoke(t45147, NM(203), SITE(28747), t45148, uint32_t(2)); }); });
(void)({ const Value t45149 = P14_23289; ({ const Value t45150[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t45151[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23290, undefined, t45151, uint32_t(1)); })}; invoke(t45149, NM(204), SITE(28748), t45150, uint32_t(5)); }); });
(void)({ const Value t45152 = P14_23289; ({ const Value t45153[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t45154[] = {K_23288, ({ const Value t45155[] = {Value(40.0)}; call(r_23291, undefined, t45155, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45154, uint32_t(2)); })}; invoke(t45152, NM(204), SITE(28749), t45153, uint32_t(5)); }); });
double nw_23299 = std::floor((((w_23292 / 2.0) - 3.4) / 2.4));
for (Walk t45156(listed({Value((-1.0)), Value(1.0)})); t45156.next();) { Value d_23301 = t45156.now();
{ double e_23302 = 0.0;
for (; (e_23302 < nw_23299); (e_23302 = (e_23302 + 1.0))) {
{
double x_23303 = (num(d_23301) * (4.0 + (e_23302 * 2.4)));
(void)({ const Value t45158 = P14_23289; ({ const Value t45159[] = {Value((x_23303 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t45160[] = {K_23288, ({ const Value t45161[] = {Value(({ double t45162 = (41.0 + e_23302); (t45162 + (less(d_23301, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23291, undefined, t45161, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45160, uint32_t(2)); })}; invoke(t45158, NM(204), SITE(28750), t45159, uint32_t(5)); }); });
if (big3_23297) {
{
(void)({ const Value t45163 = P14_23289; ({ const Value t45164[] = {Value((x_23303 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45163, NM(204), SITE(28751), t45164, uint32_t(5)); }); });
(void)({ const Value t45165 = P14_23289; ({ const Value t45166[] = {Value((x_23303 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh2_23296}; invoke(t45165, NM(204), SITE(28752), t45166, uint32_t(5)); }); });
(void)({ const Value t45167 = P14_23289; ({ const Value t45168[] = {listed({listed({listed({Value(x_23303), Value(1.0)}), listed({Value(x_23303), Value(2.5)})}), listed({listed({Value((x_23303 - 0.5)), Value(1.75)}), listed({Value((x_23303 + 0.5)), Value(1.75)})})}), white2_23294, Value(0.7)}; invoke(t45167, NM(205), SITE(28753), t45168, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t45169 = P14_23289; ({ const Value t45170[] = {Value((((-w_23292) / 2.0) - 0.8)), Value(0.0), Value((w_23292 + 1.6)), Value(0.3), ({ const Value t45171[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23290, undefined, t45171, uint32_t(1)); })}; invoke(t45169, NM(204), SITE(28754), t45170, uint32_t(5)); }); });
return undefined;
}
// r 71873
Value f2706(Value e_23329, Value i_23321, Value n3_23322) { Globals& G = *now_; 
return ({ const Value t45228[] = {i_23321, e_23329, n3_23322}; call(G.hash_29, undefined, t45228, uint32_t(3)); });
}
Value w2706(const Call& c) { (void)c; const Value i_23321 = c.fn->held_()[0]; const Value n3_23322 = c.fn->held_()[1]; return Value(f2706(c[0], i_23321, n3_23322)); }
// function 72039
Value w2723(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_23464 = c.fn->held_()[0]; const Value draw4_23445 = c.fn->held_()[1]; const Value r_23467 = c.fn->held_()[2]; Box* i_23465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G14_23444 = num(c.fn->held_()[4]); const double X_23466 = num(c.fn->held_()[5]);  Value K2_23474 = c[0]; Value P14_23475 = c[1]; 
(void)({ const double t45595 = 0.9; set(get(K2_23474, NM(99), SITE(28951)), NM(135), Value(t45595), SITE(28952)); t45595; });
(void)({ const Value t45596 = ink_23464; set(get(K2_23474, NM(99), SITE(28953)), NM(131), t45596, SITE(28954)); t45596; });
(void)({ const Value t45597[] = {K2_23474, P14_23475, r_23467, ({ const Value t45598[] = {K2_23474}; call(G.near6_1913, undefined, t45598, uint32_t(1)); }), i_23465->v, Value(G14_23444), Value(X_23466)}; call(draw4_23445, undefined, t45597, uint32_t(7)); });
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
// frontRow 84932
Value f3082(Value K0_26138, Value Q_26139, Value X_26140, double W6_26141) { 
double z_26142 = 60.0; double m3_26143 = ({ Value t51746 = get(K0_26138, NM(154), SITE(32673)); (num(t51746) / num(add(Value(z_26142), get(K0_26138, NM(249), SITE(32674))))); }); Value x_26144 = ({ const Value t51747 = K0_26138; ({ const Value t51748[] = {X_26140, Value(z_26142)}; invoke(t51747, NM(260), SITE(32675), t51748, uint32_t(2)); }); }); double r_26145 = (((W6_26141 / 2.0) + 9.0) * m3_26143);
(void)f2932(({ Obj* t51749 = object(4); copyInto(t51749, K0_26138); t51749->put(NM(1569), Value(true)); t51749->put(NM(204), ({ Obj* t51750 = object(3); copyInto(t51750, get(K0_26138, NM(204), SITE(32676))); t51750->put(NM(0), Value((num(x_26144) - r_26145))); t51750->put(NM(32), Value((2.0 * r_26145))); Value{t51750}; })); t51749->put(NM(264), add(x_26144, Value(r_26145))); Value{t51749}; }), Q_26139);
return undefined;
}
// tint 85730
Value w3119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26493 = c.fn->held_()[0];  Value v_26531 = c[0]; 
return ({ const Value t52502[] = {K_26493, ({ const Value t52503[] = {v_26531}; call(G.hexa_2505, undefined, t52503, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2490, undefined, t52502, uint32_t(3)); });
}
// sill2 85894
Value f3133(Value K_26619, Value q2_26620, Value X_26621) { Globals& G = *now_; 
const Value t52719 = ({ const Value t52718[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52718, uint32_t(2)); }); needObject(t52719); Value quad_26622 = get(t52719, NM(1588), SITE(33260));
(void)({ const Value t52720[] = {G.Z0_2480, Value((num(G.Z1_2481) - 0.3)), Value(0.0), Value(0.0), TX(1427), Value(0.0), Value(0.0), Value(0.0)}; call(quad_26622, undefined, t52720, uint32_t(8)); });
const Value t52721 = K_26619; needObject(t52721); Value c2_26623 = get(t52721, NM(99), SITE(33261)); const Value t52723 = ({ const Value t52722[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52722, uint32_t(2)); }); needObject(t52723); Value p_26624 = get(t52723, NM(571), SITE(33262));
(void)({ double t52726 = (num(G.Z0_2480) - 0.1); Value t52727 = G.Z1_2481; f3134(Value(t52726), t52727, (-0.9), 0.9, ({ const Value t52724[] = {K_26619, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t52725[] = {K_26619}; call(G.soft5_2489, undefined, t52725, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52724, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ double t52729 = (num(G.Z0_2480) - 0.1); Value t52730 = G.Z1_2481; double t52731 = ((-G.T2_2509) - 0.06); double t52732 = (G.T2_2509 + 0.06); f3134(Value(t52729), t52730, t52731, t52732, ({ const Value t52728[] = {K_26619, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52728, uint32_t(3)); }), c2_26623, p_26624); });
{ Value z_26631 = G.Z0_2480;
for (; ({ Value t52734 = z_26631; less(t52734, Value((num(G.Z1_2481) - 0.6)), 0); }); (void)(z_26631 = add(z_26631, Value(1.2)))) {
{
(void)({ Value t52737 = z_26631; Value t52738 = add(z_26631, Value(0.6)); f3134(t52737, t52738, (-0.9), (-0.5), ({ const Value t52735[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52736[] = {K_26619}; call(G.soft5_2489, undefined, t52736, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52735, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ Value t52742 = add(z_26631, Value(0.6)); double t52743 = ({ Value t52739 = G.Z1_2481; Jmin(num(t52739), num(add(z_26631, Value(1.2)))); }); f3134(t52742, Value(t52743), 0.5, 0.9, ({ const Value t52740[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52741[] = {K_26619}; call(G.soft5_2489, undefined, t52741, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52740, uint32_t(3)); }), c2_26623, p_26624); });
}
} }
(void)({ q2_26620; undefined; });
return undefined;
}
// there2 89016
Value f3259(double i_27536, double q2_27537, double a2_27487, double b_27488, Value TH2_27496, Value all6_27495, Value sd_27485, Value n3_27467, Value top2_27493) { Globals& G = *now_; 
Value o_27538 = ({ const Value t54763[] = {Value((i_27536 - a2_27487)), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54763, uint32_t(3)); }); double at11_27539 = ((((q2_27537 * ((b_27488 - a2_27487) + 3.0)) + i_27536) - a2_27487) + 1.0);
if (({ Value t54764 = element(TH2_27496, at11_27539); !equal(t54764, ({ 0.0; undefined; })); })) {
return element(TH2_27496, at11_27539);
}
Value D9_27540 = element(all6_27495, o_27538); Value way2_27541 = (((i_27536 < a2_27487) || (i_27536 > b_27488)) ? ({ const Value t54765[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54765, uint32_t(3)); }) : ({ const Value t54767 = get(D9_27540, NM(1204), SITE(34525)); const Value t54768 = Value(q2_27537); Value t54766 = element(t54767, t54768); if (t54766.none()) { t54766 = ({ const Value t54769[] = {sd_27485, add(Value(3587.0), n3_27467), Value(((i_27536 * 0.09) + (q2_27537 * 1.3)))}; call(G.noise_30, undefined, t54769, uint32_t(3)); }); put(t54767, t54768, t54766); } t54766; }));
return Value(({ const double t54776 = ({ double t54775 = ({ Value t54771 = element(top2_27493, o_27538); Jmin(num(t54771), num(element(top2_27493, ({ const Value t54770[] = {add(o_27538, Value(Jround((11.0 * num(way2_27541))))), Value(0.0), Value((b_27488 - a2_27487))}; call(G.clamp_25, undefined, t54770, uint32_t(3)); })))); }); (t54775 * (truthy(q2_27537) ? 1.0 : ({ double t54774 = (0.55 + (0.45 * num(({ const Value t54772 = element(top2_27493, Jmax(0.0, (num(o_27538) - 2.0))); truthy(t54772) ? t54772 : Value(0.0); })))); Jmin(Jmin(1.0, t54774), (0.55 + (0.45 * num(({ const Value t54773 = element(top2_27493, Jmin((b_27488 - a2_27487), num(add(o_27538, Value(2.0))))); truthy(t54773) ? t54773 : Value(0.0); }))))); }))); }); put(TH2_27496, Value(at11_27539), Value(t54776)); t54776; }));
}
// function 89162
Value w3267(const Call& c) { (void)c;   const double G14_27606 = num(c.fn->held_()[0]); const Value s2_27617 = c.fn->held_()[1];  Value p_27630 = c[0]; Value q2_27631 = c[1]; 
return Value(({ double t54865 = std::fabs(((num(add(q2_27631, Value(0.5))) * G14_27606) - num(s2_27617))); (t54865 - std::fabs(((num(add(p_27630, Value(0.5))) * G14_27606) - num(s2_27617)))); }));
}
// r 89717
Value f3315(double n3_28029, Value s2_28016) { Globals& G = *now_; 
return ({ const Value t55860[] = {s2_28016, Value(n3_28029), Value(35.0)}; call(G.hash_29, undefined, t55860, uint32_t(3)); });
}
// function 89955
Value w3348(const Call& c) { (void)c;   const double d_28194 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3];  Value X_28195 = c[0]; 
return Value((f3339(X_28195, H5_28139, a0_28162, b0_28163) + d_28194));
}
// flag2 91087
Value f3435(Value K_28892, Value P14_28893, double a2_28894, double h4_28895, Value q2_28896, Value t_28897, Value seed2_28898) { Globals& G = *now_; if (missing(seed2_28898)) seed2_28898 = Value(0.0); 
Value f3_28899 = ({ const Value t58260[] = {K_28892}; call(G.near6_1913, undefined, t58260, uint32_t(1)); }); double sw_28900 = ({ double t58262 = (0.12 * std::sin(num(add(Value(((num(get(K_28892, NM(94), SITE(36194))) * 2.1) + (a2_28894 * 1.7))), seed2_28898)))); (t58262 + (num(({ const Value t58261 = get(get(K_28892, NM(91), SITE(36195)), NM(237), SITE(36196)); truthy(t58261) ? t58261 : Value(0.0); })) * 0.012)); });
(void)({ const Value t58263 = P14_28893; ({ const Value t58264[] = {listed({listed({listed({Value(a2_28894), Value(0.0)}), listed({Value(a2_28894), Value(h4_28895)}), listed({Value((a2_28894 + 0.62)), Value(h4_28895)})})}), ({ const Value t58265[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_28899, undefined, t58265, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_28893, NM(191), SITE(36197))))))}; invoke(t58263, NM(205), SITE(36198), t58264, uint32_t(3)); }); });
(void)({ const Value t58266 = P14_28893; ({ const Value t58267[] = {listed({listed({Value((a2_28894 + 0.02)), Value((h4_28895 - 0.02))}), listed({Value((a2_28894 + 0.6)), Value((h4_28895 - 0.02))}), listed({Value(((a2_28894 + 0.62) + sw_28900)), Value((h4_28895 * 0.56))}), listed({Value(((a2_28894 + 0.58) + (sw_28900 * 1.7))), Value((h4_28895 * 0.24))}), listed({Value((a2_28894 + 0.03)), Value((h4_28895 * 0.24))})}), ({ const Value t58268[] = {q2_28896}; call(f3_28899, undefined, t58268, uint32_t(1)); })}; invoke(t58266, NM(203), SITE(36199), t58267, uint32_t(2)); }); });
if (truthy(t_28897)) {
(void)({ const Value t58269[] = {K_28892, P14_28893, t_28897, Value(((a2_28894 + 0.32) + (sw_28900 * 0.5))), Value((h4_28895 * 0.96)), Value(Jmin(0.44, ((h4_28895 * 0.68) / num(lengthOf(({ Arr* t58270 = array(1); spread(t58270, t_28897); Value{t58270}; }), SITE(36200)))))), ({ const Value t58271 = K_28892; ({ const Value t58272[] = {({ const Value t58273 = K_28892; ({ const Value t58274[] = {({ const Value t58275 = get(K_28892, NM(190), SITE(36201)); ({ const Value t58276[] = {(less(({ Value t58278 = ({ Value t58277 = element(q2_28896, 0.0); add(t58277, element(q2_28896, 1.0)); }); add(t58278, element(q2_28896, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2619)}; invoke(t58275, NM(229), SITE(36202), t58276, uint32_t(1)); }); }), get(get(K_28892, NM(190), SITE(36203)), NM(62), SITE(36204)), Value(0.1)}; invoke(t58273, NM(189), SITE(36205), t58274, uint32_t(3)); }); })}; invoke(t58271, NM(188), SITE(36206), t58272, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t58269, uint32_t(7)); });
}
return undefined;
}
// bezierCurveTo 94896
Value w3497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29391 = c[0]; Value b_29392 = c[1]; Value d_29393 = c[2]; Value e_29394 = c[3]; Value x_29395 = c[4]; Value y_29396 = c[5]; 
Value o_29397 = ({ Value t59612; t59612 = ({ const Value t59613 = cur_29345->v; if (t59613.none()) goto L59611; element(t59613, (num(lengthOf(cur_29345->v, SITE(36929))) - 1.0)); }); L59611: t59612; });
if (truthy(o_29397)) {
{
Value m3_29398 = f3488(self, a2_29391, b_29392, M6_29343); Value q2_29399 = f3488(self, d_29393, e_29394, M6_29343); Value z_29400 = f3488(self, x_29395, y_29396, M6_29343);
if (({ Value t59614 = lengthOf(cur_29345->v, SITE(36930)); less(t59614, Value(G.MOST9_2867), 0); })) {
for (Walk t59615(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t59615.next();) { Value t_29401 = t59615.now();
(void)({ const Value t59616 = cur_29345->v; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.0), Value(1.0)}); ({ const Value t59619[] = {Value(function(w3498, "", 1, {t_29401, o_29397, m3_29398, q2_29399, z_29400}, 2))}; invoke(t59618, NM(41), SITE(36931), t59619, uint32_t(1)); }); })}; invoke(t59616, NM(5), SITE(36932), t59617, uint32_t(1)); }); });
}
} else {
(void)({ const double t59620 = 1.0; set(cur_29345->v, NM(1545), Value(t59620), SITE(36933)); t59620; });
}
(void)({ const double t59621 = 1.0; set(cur_29345->v, NM(40), Value(t59621), SITE(36934)); t59621; });
}
} else {
(void)f3489(self, x_29395, y_29396, Value(1.0), cur_29345, subs_29344, M6_29343);
}
(void)({ const Value t59622 = get(own8_29342, NM(334), SITE(36935)); ({ const Value t59623[] = {self, a2_29391, b_29392, d_29393, e_29394, x_29395, y_29396}; invoke(t59622, NM(272), SITE(36936), t59623, uint32_t(7)); }); });
return undefined;
}
// F6 95497
Value f3517(Value s2_29559, Value C3_29550, Value sc_29538, Value out7_29540) { 
Value p_29560 = ({ const Value t59869 = C3_29550; ({ const Value t59870[] = {s2_29559}; invoke(t59869, NM(147), SITE(37029), t59870, uint32_t(1)); }); });
if (!truthy(p_29560)) {
(void)({ const Value t59871 = C3_29550; ({ const Value t59872[] = {s2_29559, (p_29560 = ({ const Value t59873 = sc_29538; ({ const Value t59874[] = {s2_29559, out7_29540}; invoke(t59873, NM(199), SITE(37030), t59874, uint32_t(2)); }); }))}; invoke(t59871, NM(150), SITE(37031), t59872, uint32_t(2)); }); });
}
return p_29560;
}
// z 98308
Value f3636(Value q2_30312, Value b_30303) { 
return listed({element(q2_30312, 0.0), element(q2_30312, 1.0), ({ const Value t61435[] = {element(q2_30312, 1.0)}; call(b_30303, undefined, t61435, uint32_t(1)); })});
}
Value w3636(const Call& c) { (void)c; const Value b_30303 = c.fn->held_()[0]; return Value(f3636(c[0], b_30303)); }
// quad 99809
Value f3795(double X02_31253, double X12_31254, Value o0_31255, Value o1_31256, double y02_31257, double y12_31258, Value q2_31259, Value d0_31260, Value d1_31261, Value H5_31229, Value mid6_31238, double ca_31236, double sa_31237) { if (missing(d1_31261)) d1_31261 = d0_31260; 
return ({ const Value t62795 = H5_31229; ({ const Value t62796[] = {f3792(X02_31253, o0_31255, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X02_31253, o1_31256, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o1_31256, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o0_31255, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), q2_31259, Value(3.0)}; invoke(t62795, NM(1588), SITE(39233), t62796, uint32_t(6)); }); });
}
// function 101772
Value w3823(const Call& c) { (void)c;     Value q2_31424 = c[0]; 
return Value(less(q2_31424, Value(0.0), 2));
}
// f3 102408
Value w3950(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32125 = c[0]; 
return ({ double t64426 = (-num(element(p_32125, 0.0))); f3916(Value(t64426), element(p_32125, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// leaf4 102546
Value f3989(Value z_32326, double x02_32327, double x12_32328, double y02_32329, Value y12_32330, Value r_32331, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762, Value V3_31802, Value len_31766) { 
Value q2_32332 = listed({listed({Value(x02_32327), Value(y02_32329), z_32326}), listed({Value(x12_32328), Value(y02_32329), z_32326}), listed({Value(x12_32328), y12_32330, z_32326}), listed({Value(x02_32327), y12_32330, z_32326})});
for (Walk t64526(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64526.next();) { Value i_32333 = t64526.now();
(void)({ Value t64528 = element(q2_32332, i_32333); Value t64529 = ({ Value t64527 = (truthy(r_32331) ? Value((-num(element(element(q2_32332, i_32333), 0.0)))) : element(element(q2_32332, i_32333), 0.0)); f3916(t64527, element(element(q2_32332, i_32333), 1.0), r_32331, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); double t64530 = (truthy(r_32331) ? 2.0 : 1.0); f3917(t64528, t64529, Value(0.25), t64530, listed({Value(0.0), Value(0.0), Value((truthy(r_32331) ? 1.0 : (-1.0)))}), V3_31802, len_31766); });
}
return undefined;
}
// function 102620
Value w3999(const Call& c) { (void)c;   const Value s2_32406 = c.fn->held_()[0];  const Value t64559 = listOf(c[0]); Value y_32409 = element(t64559, 0.0); Value a2_32410 = element(t64559, 1.0); Value b_32411 = element(t64559, 2.0); Value e_32412 = element(t64559, 3.0); Value f3_32413 = element(t64559, 4.0); 
return listed({listed({Value((num(s2_32406) * num(a2_32410))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, f3_32413}), listed({Value((num(s2_32406) * num(a2_32410))), y_32409, f3_32413})});
}
// function 104974
Value w4065(const Call& c) { (void)c;     Value v_32678 = c[0]; 
return add(v_32678, Value(((255.0 - num(v_32678)) * 0.28)));
}
// function 127029
Value w4151(const Call& c) { (void)c;   const double lo_33230 = num(c.fn->held_()[0]); const double hi_33231 = num(c.fn->held_()[1]);  Value p2_33234 = c[0]; 
return ({ const Value t66533 = p2_33234; ({ const Value t66534[] = {Value((-0.13)), Value(lo_33230), Value(0.26), Value((hi_33231 - lo_33230)), TX(2449), Value(0.0), Value(0.02)}; invoke(t66533, NM(97), SITE(41190), t66534, uint32_t(7)); }); });
}
// foot6 127614
Value f4159(Value c2_33274, Value L2_33275, Value amp_33276, Value run9_33277) { Globals& G = *now_; 
(void)(c2_33274 = Value(({ Value t66665 = c2_33274; (num(t66665) - std::floor(num(c2_33274))); })));
double u_33278 = (num(c2_33274) * 20.0); double i_33279 = Jmin(19.0, double(i32(u_33278) | i32(0.0))); double off3_33280 = (truthy(run9_33277) ? 0.33 : 0.6); double mid6_33281 = (truthy(run9_33277) ? 0.12 : 0.26); double a2_33282 = Jmin(1.0, num(amp_33276)); double t_33283 = ({ double t66667 = (num(({ const Value t66666[] = {(truthy(run9_33277) ? G.RPITCH_3838 : G.PITCH_3835), Value(i_33279), Value((u_33278 - i_33279))}; call(G.smooth2_3841, undefined, t66666, uint32_t(3)); })) * a2_33282); (t66667 * G.D5_3805); });
(void)({ const double t66668 = t_33283; put(G._f_3844, Value(2.0), Value(t66668)); t66668; });
if (less(c2_33274, Value(off3_33280), 2)) {
{
(void)f4160((num(L2_33275) * (mid6_33281 - num(c2_33274))), t_33283);
return undefined;
}
}
if (truthy(run9_33277)) {
{
double w2_33288 = ((num(c2_33274) - 0.3) * 20.0); double j2_33289 = Jmin(13.0, double(i32(w2_33288) | i32(0.0)));
(void)({ Value t66671 = G._f_3844; ({ const Value t66670 = ({ const Value t66669[] = {G.RX_3839, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66669, uint32_t(3)); }); put(t66671, Value(0.0), t66670); t66670; }); });
(void)({ Value t66674 = G._f_3844; ({ const Value t66673 = ({ const Value t66672[] = {G.RY_3840, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66672, uint32_t(3)); }); put(t66674, Value(1.0), t66673); t66673; }); });
return undefined;
}
}
double w_33284 = ((num(c2_33274) - 0.6) * 20.0); double j_33285 = Jmin(7.0, double(i32(w_33284) | i32(0.0)));
(void)({ double t66676 = (num(L2_33275) * (mid6_33281 - off3_33280)); f4160(t66676, ({ double t66675 = (num(element(G.PITCH_3835, 12.0)) * a2_33282); (t66675 * G.D5_3805); })); });
Value x02_33286 = element(G._f_3844, 0.0);
(void)({ double t66678 = (num(L2_33275) * mid6_33281); f4160(t66678, ({ double t66677 = (num(element(G.PITCH_3835, 0.0)) * a2_33282); (t66677 * G.D5_3805); })); });
Value x12_33287 = element(G._f_3844, 0.0);
(void)({ Value t66682 = G._f_3844; ({ const Value t66681 = add(x02_33286, Value(({ double t66680 = (num(x12_33287) - num(x02_33286)); (t66680 * num(({ const Value t66679[] = {G.SWX_3836, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66679, uint32_t(3)); }))); }))); put(t66682, Value(0.0), t66681); t66681; }); });
(void)({ Value t66687 = G._f_3844; ({ const double t66686 = ({ double t66685 = G.AN_3825; (t66685 + (({ Value t66684 = ({ const Value t66683[] = {G.SWY_3837, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66683, uint32_t(3)); }); (num(t66684) - G.AN_3825); }) * std::sqrt(a2_33282))); }); put(t66687, Value(1.0), Value(t66686)); t66686; }); });
(void)({ const double t66688 = t_33283; put(G._f_3844, Value(2.0), Value(t66688)); t66688; });
return undefined;
}
Value w4159(const Call& c) { (void)c;  return Value(f4159(c[0], c[1], c[2], c[3])); }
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
// function 130775
Value w4185(const Call& c) { (void)c;   const Value x_33486 = c.fn->held_()[0]; const Value o_33514 = c.fn->held_()[1]; const Value cx_33489 = c.fn->held_()[2]; const Value k_33488 = c.fn->held_()[3]; const Value cy_33490 = c.fn->held_()[4];  const Value t67228 = listOf(c[0]); Value a2_33518 = element(t67228, 0.0); Value b_33519 = element(t67228, 1.0); Value i_33520 = c[1]; 
return ({ const Value t67229 = x_33486; const Value t67230 = element(t67229, (truthy(i_33520) ? TX(87) : TX(88))); ({ Arr* t67231 = array(1); spread(t67231, ({ Value t67232 = add(a2_33518, o_33514); f4183(t67232, Value((num(b_33519) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67231r = call(t67230, t67229, t67231->a, uint32_t(t67231->n)); keep(t67231); t67231r; }); });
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
// memory 141830
Value f4516(Value s2_34789, Value id_34790, Value won_34791, Value car3_34792, Value e_34793) { Globals& G = *now_; 
Value m3_34794 = element(get(s2_34789, NM(1841), SITE(44857)), id_34790);
if (truthy(won_34791)) {
{
({ const Value t70751 = m3_34794; const Value t70753 = get(t70751, NM(156), SITE(44858)); const double t70754 = (num(t70753) + 1.0); set(t70751, NM(156), Value(t70754), SITE(44859)); t70754; });
(void)({ const Value t70755 = (less(get(m3_34794, NM(304), SITE(44861)), Value(0.0), 1) ? add(get(m3_34794, NM(304), SITE(44860)), Value(1.0)) : Value(1.0)); set(m3_34794, NM(304), t70755, SITE(44862)); t70755; });
(void)({ const double t70756 = Jmin(5.0, num(add(get(m3_34794, NM(1909), SITE(44863)), Value(1.0)))); set(m3_34794, NM(1909), Value(t70756), SITE(44864)); t70756; });
}
} else {
{
({ const Value t70757 = m3_34794; const Value t70759 = get(t70757, NM(32), SITE(44865)); const double t70760 = (num(t70759) + 1.0); set(t70757, NM(32), Value(t70760), SITE(44866)); t70760; });
(void)({ const double t70761 = (less(get(m3_34794, NM(304), SITE(44868)), Value(0.0), 0) ? (num(get(m3_34794, NM(304), SITE(44867))) - 1.0) : (-1.0)); set(m3_34794, NM(304), Value(t70761), SITE(44869)); t70761; });
(void)({ const double t70763 = Jmax(0.0, ({ Value t70762 = get(m3_34794, NM(1909), SITE(44870)); (num(t70762) - (less(get(m3_34794, NM(304), SITE(44871)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_34794, NM(1909), Value(t70763), SITE(44872)); t70763; });
}
}
if (truthy(({ const Value t70765 = ({ const Value t70764 = get(get(e_34793, NM(1968), SITE(44873)), NM(1919), SITE(44874)); !truthy(t70764) ? t70764 : Value(!truthy(get(e_34793, NM(1976), SITE(44875)))); }); !truthy(t70765) ? t70765 : element(G.RIVALS_4186, id_34790); }))) {
(void)({ const Value t70772 = ({ const Value t70766[] = {Value(({ double t70771 = ({ Value t70768 = get(get(e_34793, NM(1968), SITE(44876)), NM(1919), SITE(44877)); (num(t70768) * num(element(get(({ Value t70767 = G.T3_4148; element(t70767, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44878))); }), NM(1774), SITE(44879)), 0.0))); }); (t70771 / num(({ Value t70770 = get(({ Value t70769 = G.T3_4148; element(t70769, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44880))); }), NM(1774), SITE(44881)); element(t70770, get(e_34793, NM(1300), SITE(44882))); }))); }))}; call(G.r2_4129, undefined, t70766, uint32_t(1)); }); set(m3_34794, NM(1094), t70772, SITE(44883)); t70772; });
}
Value t_34795 = get(({ const Value t70773 = get(e_34793, NM(1802), SITE(44884)); ({ const Value t70774[] = {Value((-1.0))}; invoke(t70773, NM(6), SITE(44885), t70774, uint32_t(1)); }); }), NM(1919), SITE(44886));
if (truthy(({ const Value t70775 = t_34795; !truthy(t70775) ? t70775 : Value(equal(get(e_34793, NM(1300), SITE(44887)), Value(0.0))); }))) {
(void)({ Value t70783 = get(s2_34789, NM(295), SITE(44894)); Value t70784 = get(car3_34792, NM(78), SITE(44895)); ({ const double t70782 = ({ Value t70781 = ({ const Value t70777 = ({ Value t70776 = get(s2_34789, NM(295), SITE(44888)); element(t70776, get(car3_34792, NM(78), SITE(44889))); }); !t70777.none() ? t70777 : Value(99.0); }); Jmin(num(t70781), ({ double t70780 = (num(t_34795) / num(element(get(({ Value t70778 = G.T3_4148; element(t70778, get(car3_34792, NM(78), SITE(44890))); }), NM(1774), SITE(44891)), 0.0))); (t70780 * num(element(get(({ Value t70779 = G.T3_4148; element(t70779, get(car3_34792, NM(78), SITE(44892))); }), NM(1774), SITE(44893)), 2.0))); })); }); put(t70783, t70784, Value(t70782)); t70782; }); });
}
return undefined;
}
// P14 142847
Value f4600(Value x_35028, double y_35029, double at11_35016, double S37_35005, double g_35017) { 
return listed({Value((at11_35016 + (num(x_35028) * S37_35005))), Value((g_35017 + (y_35029 * S37_35005)))});
}
// lift3 143703
Value f4676(Value p_35313, Value G14_35314, Value up6_35315, Value near11_35316) { Globals& G = *now_; 
double top2_35317 = Jmax(0.06, (num(add(up6_35315, get(G14_35314, NM(503), SITE(46211)))) - 0.13)); double a2_35318 = (truthy(near11_35316) ? 0.0 : 0.05); Value c2_35319 = (truthy(near11_35316) ? TX(3599) : TX(1526)); double y_35320 = (truthy(near11_35316) ? 0.0 : 0.02);
(void)({ const Value t72389 = p_35313; ({ const Value t72390[] = {Value((num(get(G14_35314, NM(99), SITE(46212))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(2404), Value(1.0)}; invoke(t72389, NM(97), SITE(46213), t72390, uint32_t(6)); }); });
if (less(up6_35315, Value(0.02), 1)) {
(void)({ const Value t72391 = p_35313; ({ const Value t72392[] = {Value(((num(get(G14_35314, NM(99), SITE(46214))) - 0.065) + a2_35318)), Value(y_35320), Value(0.13), Value((top2_35317 - 0.05)), ({ const Value t72393 = p_35313; ({ const Value t72394[] = {Value((num(get(G14_35314, NM(99), SITE(46215))) - 0.065)), Value(0.0), add(get(G14_35314, NM(99), SITE(46216)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near11_35316) ? TX(3600) : TX(3601))}), listed({Value(0.35), (truthy(near11_35316) ? TX(3602) : TX(3603))}), listed({Value(1.0), (truthy(near11_35316) ? TX(3604) : TX(2368))})}; invoke(t72393, NM(192), SITE(46217), t72394, uint32_t(7)); }); })}; invoke(t72391, NM(97), SITE(46218), t72392, uint32_t(5)); }); });
}
if (less(up6_35315, Value(0.3), 1)) {
(void)({ const Value t72395 = p_35313; ({ const Value t72396[] = {TX(3605), get(G14_35314, NM(99), SITE(46219)), Value((top2_35317 - 0.03)), Value(0.05), TX(3487), TX(34), Value(600.0)}; invoke(t72395, NM(93), SITE(46220), t72396, uint32_t(7)); }); });
}
const Value t72399 = listOf(listed({Value(({ Value t72397 = get(G14_35314, NM(99), SITE(46221)); (num(t72397) - Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46222))) * 0.33))); })), ({ Value t72398 = get(G14_35314, NM(99), SITE(46223)); add(t72398, Value(Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46224))) * 0.33)))); })})); Value s2_35321 = element(t72399, 0.0); Value e_35322 = element(t72399, 1.0);
(void)({ const Value t72400 = p_35313; ({ const Value t72401[] = {Value((num(s2_35321) - 0.05)), Value((top2_35317 - 0.075)), Value(((num(e_35322) - num(s2_35321)) + 0.1)), Value(0.085), (truthy(near11_35316) ? TX(3606) : TX(3607)), Value(1.0), Value(0.015)}; invoke(t72400, NM(97), SITE(46225), t72401, uint32_t(7)); }); });
if (less(up6_35315, Value(0.02), 1)) {
for (Walk t72402(listed({s2_35321, e_35322})); t72402.next();) { Value q2_35323 = t72402.now();
{
(void)({ const Value t72403 = p_35313; ({ const Value t72404[] = {Value((num(q2_35323) - 0.035)), Value(top2_35317), Value(0.07), Value(Jmax(0.02, ((num(add(up6_35315, get(G14_35314, NM(503), SITE(46226)))) - top2_35317) - 0.02))), TX(2404)}; invoke(t72403, NM(97), SITE(46227), t72404, uint32_t(5)); }); });
(void)({ const Value t72405 = p_35313; ({ const Value t72406[] = {Value((num(q2_35323) - 0.06)), Value((num(add(up6_35315, get(G14_35314, NM(503), SITE(46228)))) - 0.035)), Value(0.12), Value(0.035), TX(219), Value(1.0), Value(0.01)}; invoke(t72405, NM(97), SITE(46229), t72406, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t72408 = ({ const Value t72407 = near11_35316; !truthy(t72407) ? t72407 : Value(equal(get(G14_35314, NM(9), SITE(46230)), TX(1209))); }); !truthy(t72408) ? t72408 : Value(less(up6_35315, Value(0.02), 1)); }))) {
for (Walk t72409(listed({listed({Value((num(get(get(G14_35314, NM(330), SITE(46231)), NM(0), SITE(46232))) - 0.2)), Value((num(get(G14_35314, NM(401), SITE(46233))) * 0.6)), e_35322}), listed({add(get(get(G14_35314, NM(508), SITE(46234)), NM(0), SITE(46235)), Value(0.2)), Value((num(get(G14_35314, NM(401), SITE(46236))) * 0.56)), s2_35321})})); t72409.next();) { const Value t72410 = listOf(t72409.now()); Value a3_35324 = element(t72410, 0.0); Value b_35325 = element(t72410, 1.0); Value q2_35326 = element(t72410, 2.0);
{
Value y2_35327 = add(up6_35315, b_35325); double m3_35328 = 0.42; Value X_35329 = ({ const Value t72411[] = {a3_35324, q2_35326, Value(m3_35328)}; call(G.mix17_4379, undefined, t72411, uint32_t(3)); }); Value Y_35330 = ({ const Value t72412[] = {y2_35327, Value((top2_35317 - 0.02)), Value(m3_35328)}; call(G.mix17_4379, undefined, t72412, uint32_t(3)); }); double r_35331 = ({ double t72413 = ((top2_35317 - 0.02) - num(y2_35327)); std::atan2(t72413, (num(q2_35326) - num(a3_35324))); });
(void)({ const Value t72414 = p_35313; ({ const Value t72415[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3608), Value(0.036)}; invoke(t72414, NM(156), SITE(46237), t72415, uint32_t(3)); }); });
(void)({ const Value t72416 = p_35313; ({ const Value t72417[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3609), Value(0.024)}; invoke(t72416, NM(156), SITE(46238), t72417, uint32_t(3)); }); });
(void)({ const Value t72418 = p_35313; ({ const Value t72419[] = {X_35329, Y_35330, Value(function(w4677, "", 1, {}, 2)), Value(r_35331)}; invoke(t72418, NM(404), SITE(46239), t72419, uint32_t(4)); }); });
(void)({ const Value t72420 = p_35313; ({ const Value t72421[] = {a3_35324, y2_35327, Value(0.014), TX(2428), Value(0.7)}; invoke(t72420, NM(80), SITE(46240), t72421, uint32_t(5)); }); });
(void)({ const Value t72422 = p_35313; ({ const Value t72423[] = {q2_35326, Value((top2_35317 - 0.02)), Value(0.014), TX(2428), Value(0.7)}; invoke(t72422, NM(80), SITE(46241), t72423, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 144629
Value w4765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35656 = c[0]; 
(void)({ const Value t73143 = p2_35656; ({ const Value t73144[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4430 - 0.74)), ({ const Value t73145 = p2_35656; ({ const Value t73146[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3756)}), listed({Value(0.35), TX(3757)}), listed({Value(1.0), TX(3758)})}; invoke(t73145, NM(192), SITE(46650), t73146, uint32_t(7)); }); }), Value(0.0)}; invoke(t73143, NM(97), SITE(46651), t73144, uint32_t(6)); }); });
for (Walk t73147(listed({Value(1.5), Value(2.4)})); t73147.next();) { Value y_35657 = t73147.now();
(void)({ const Value t73148 = p2_35656; ({ const Value t73149[] = {Value((-0.075)), y_35657, Value(0.15), Value(0.04), TX(3759)}; invoke(t73148, NM(97), SITE(46652), t73149, uint32_t(5)); }); });
}
(void)({ const Value t73150 = p2_35656; ({ const Value t73151[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(2404)}; invoke(t73150, NM(97), SITE(46653), t73151, uint32_t(5)); }); });
return undefined;
}
// function 145008
Value w4793(const Call& c) { (void)c;     Value p2_35735 = c[0]; 
return ({ const Value t73323 = p2_35735; ({ const Value t73324[] = {Value(0.98), Value(0.735), Value(function(w4794, "", 1, {}, 2))}; invoke(t73323, NM(404), SITE(46753), t73324, uint32_t(3)); }); });
}
// at 145076
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35784 = num(c.fn->held_()[0]); const Value clear_35785 = c.fn->held_()[1]; const Value far6_35786 = c.fn->held_()[2]; const Value d_35783 = c.fn->held_()[3]; const Value mx_35787 = c.fn->held_()[4]; const Value G14_35778 = c.fn->held_()[5]; const Value i1_35779 = c.fn->held_()[6]; const Value i2_35780 = c.fn->held_()[7]; const Value H1_35781 = c.fn->held_()[8]; const Value H22_35782 = c.fn->held_()[9];  Value t_35791 = c[0]; 
bool old2_35792 = less(t_35791, Value(3.75), 0); Value y_35793 = (old2_35792 ? ({ const Value t73414[] = {Value(y02_35784), clear_35785, ({ const Value t73415[] = {t_35791, Value(0.3), Value(2.1)}; call(G.S17_4427, undefined, t73415, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73414, uint32_t(3)); }) : ({ const Value t73416[] = {clear_35785, Value(y02_35784), ({ const Value t73417[] = {t_35791, Value(5.4), Value(7.0)}; call(G.S17_4427, undefined, t73417, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73416, uint32_t(3)); })); double dx_35794 = (old2_35792 ? (1.5 * num(({ const Value t73418[] = {t_35791, Value(2.3), Value(3.7)}; call(G.S17_4427, undefined, t73418, uint32_t(3)); }))) : (less(t_35791, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t73419[] = {t_35791, Value(3.8), Value(5.3)}; call(G.S17_4427, undefined, t73419, uint32_t(3)); })))) : (1.2 * num(({ const Value t73420[] = {t_35791, Value(7.5), Value(8.6)}; call(G.S17_4427, undefined, t73420, uint32_t(3)); }))))); Value pull2_35795 = ({ const Value t73423 = ({ const Value t73421[] = {t_35791, Value(0.3), Value(2.1)}; call(G.on4_4428, undefined, t73421, uint32_t(3)); }); truthy(t73423) ? t73423 : ({ const Value t73422[] = {t_35791, Value(5.4), Value(7.0)}; call(G.on4_4428, undefined, t73422, uint32_t(3)); }); }); Value a2_35796 = add(far6_35786, Value((num(d_35783) * 0.07))); Value turn4_35797 = ({ const Value t73424[] = {t_35791, Value(9.7), Value(10.6)}; call(G.on4_4428, undefined, t73424, uint32_t(3)); }); bool run9_35798 = less(t_35791, Value(10.6), 1);
Value m3_35799 = undefined;
if (less(t_35791, Value(8.7), 0)) {
{
(void)(m3_35799 = made(SHAPE(765), {TX(2706), add(mx_35787, Value((truthy(pull2_35795) ? 0.0 : ({ double t73426 = (num(d_35783) * 0.2); (t73426 * num(({ const Value t73425[] = {Value(dx_35794), Value(0.0), Value(1.0)}; call(G.S17_4427, undefined, t73425, uint32_t(3)); }))); })))), Value((-num(d_35783))), t_35791, TX(3792)}));
if (truthy(pull2_35795)) {
(void)({ const Value t73427[] = {m3_35799, a2_35796, t_35791}; call(G.haul2_4480, undefined, t73427, uint32_t(3)); });
}
}
} else {
(void)(m3_35799 = ({ Value t73428 = listed({listed({Value(8.7), add(far6_35786, Value((num(d_35783) * 0.55))), TX(3792)}), listed({Value(9.0), add(far6_35786, Value((num(d_35783) * 0.55))), TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(10.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(11.4), add(far6_35786, Value((num(d_35783) * 1.3))), TX(955)})}); f4697(t_35791, TX(2706), t73428, made(SHAPE(171), {Value((-num(d_35783)))})); }));
}
double gx_35800 = ({ Value t73429 = get(G14_35778, NM(99), SITE(46804)); (num(t73429) - (num(d_35783) * 0.9)); }); Value g_35801 = ({ Value t73430 = (less(t_35791, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_35800), TX(922)})}) : listed({listed({Value(7.1), Value(gx_35800), TX(922)}), listed({Value(8.9), Value(gx_35800), TX(48), Value(object())}), listed({Value(9.6), Value((gx_35800 - (num(d_35783) * 0.6))), TX(643)}), listed({Value(11.3), Value((gx_35800 - (num(d_35783) * 0.6))), TX(955)})})); f4697(t_35791, TX(3060), t73430, made(SHAPE(781), {d_35783, Value(1.0)})); });
return made(SHAPE(782), {made(SHAPE(783), {Value(less(t_35791, Value(8.7), 0)), Value((truthy(turn4_35797) ? (std::sin((num(t_35791) * 24.0)) * 0.018) : (run9_35798 ? ({ double t73431 = (std::sin((num(t_35791) * 61.0)) * 0.012); (t73431 * (1.0 + (2.0 * std::exp(((-(num(t_35791) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_35798)}), Value(less(t_35791, Value(8.7), 0)), listed({m3_35799, g_35801}), (less(t_35791, Value(8.7), 0) ? listed({({ const Value t73432[] = {G14_35778, (old2_35792 ? i1_35779 : (less(t_35791, Value(7.2), 0) ? i2_35780 : ({ 0.0; undefined; }))), y_35793, ({ Value t73433 = get(G14_35778, NM(1805), SITE(46805)); add(t73433, Value((num(d_35783) * dx_35794))); }), (old2_35792 ? H1_35781 : H22_35782), t_35791, Value((truthy(pull2_35795) ? 1.0 : 0.0)), made(SHAPE(784), {Value((0.03 * std::sin((num(t_35791) * 4.0)))), Value((old2_35792 && equal(i1_35779, ({ const Value t73434[] = {get(G14_35778, NM(78), SITE(46806))}; call(G.bodyOf_158, undefined, t73434, uint32_t(1)); }))))}), d_35783}; call(G.slung_4479, undefined, t73432, uint32_t(9)); })}) : Value(array())), (truthy(pull2_35795) ? listed({({ const Value t73435[] = {({ Value t73436 = get(G14_35778, NM(1805), SITE(46807)); add(t73436, Value((num(d_35783) * 0.1))); }), a2_35796, t_35791}; call(G.handchain_4482, undefined, t73435, uint32_t(3)); })}) : Value(array())), (run9_35798 ? made(SHAPE(687), {Value((num(t_35791) - 10.6))}) : null)});
}
// plan6 145321
Value f4811(Value i_35813, Value wide3_35814, Value G14_35815, Value q2_35816) { Globals& G = *now_; if (missing(wide3_35814)) wide3_35814 = Value(0.0); if (missing(q2_35816)) q2_35816 = Value(object()); 
Value A3_35817 = element(G.ART_1119, i_35813); double c2_35818 = (num(({ Value t73474 = get(A3_35817, NM(509), SITE(46818)); add(t73474, get(A3_35817, NM(507), SITE(46819))); })) / 2.0); double h4_35819 = ({ double t73475 = G.HALF5_4498; Jmax(t73475, (num(lengthOf(A3_35817, SITE(46820))) / 2.0)); }); double l_35820 = ((c2_35818 - h4_35819) - 0.22); double r_35821 = ((c2_35818 + h4_35819) + 0.2); Value W6_35822 = Value(array()); Value D9_35824 = ({ Value t73477 = G.PLACES6_4502; element(t73477, ({ const Value t73476 = get(q2_35816, NM(897), SITE(46821)); truthy(t73476) ? t73476 : TX(3796); })); });
if (equal(get(D9_35824, NM(9), SITE(46822)), TX(641))) {
{
(void)f4812(TX(3797), (c2_35818 - 1.05), 1.42, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(1.0)})}), W6_35822);
(void)f4812(TX(3798), (c2_35818 + 0.62), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.86), Value(2.02)})}), W6_35822);
(void)f4812(TX(3799), (c2_35818 + 1.62), 1.1, TX(1059), made(SHAPE(184), {listed({Value(0.36), Value(0.46)})}), W6_35822);
(void)f4812(TX(1581), (c2_35818 + 0.34), 1.75, TX(1059), made(SHAPE(184), {listed({Value(0.2), Value(0.16)})}), W6_35822);
(void)f4812(TX(3800), (c2_35818 + 0.97), 2.2, TX(1059), made(SHAPE(184), {listed({Value(0.18), Value(0.28)})}), W6_35822);
(void)f4812(TX(911), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.56), Value(1.07)})}), W6_35822);
(void)f4812(TX(3801), (r_35821 + 0.02), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.24), Value(0.5)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46823)), TX(3802))) {
{
(void)f4812(TX(3803), (c2_35818 - 1.5), 0.02, TX(1059), made(SHAPE(184), {listed({Value(2.7), Value(2.7)})}), W6_35822);
(void)f4812(TX(3804), (c2_35818 + 1.45), 1.9, TX(1059), made(SHAPE(184), {listed({Value(0.16), Value(0.16)})}), W6_35822);
(void)f4812(TX(1668), (r_35821 - 0.05), 0.0, TX(3488), made(SHAPE(184), {listed({Value(1.15), Value(1.35)})}), W6_35822);
(void)f4812(TX(3805), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.36), Value(0.72)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46824)), TX(1823))) {
{
(void)f4812(TX(1581), (c2_35818 - 0.1), 2.12, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.22)})}), W6_35822);
(void)f4812(TX(2016), (l_35820 - 0.34), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.16), Value(0.95)})}), W6_35822);
(void)f4812(TX(3806), (r_35821 + 0.15), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.78), Value(1.0)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46825)), TX(3061))) {
{
(void)f4812(TX(3807), (r_35821 - 0.35), 0.02, TX(3488), made(SHAPE(184), {listed({Value(2.2), Value(2.5)})}), W6_35822);
(void)f4812(TX(3808), (r_35821 + 0.1), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.52), Value(0.4)})}), W6_35822);
(void)f4812(TX(642), (l_35820 - 1.0), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.8), Value(1.3)})}), W6_35822);
}
}
return made(SHAPE(786), {W6_35822, ({ const Value t73478 = global(NM(2), SITE(46826)); ({ const Value t73479[] = {({ const Value t73480 = W6_35822; ({ const Value t73481[] = {Value(function(w4813, "", 1, {}, 2))}; invoke(t73480, NM(41), SITE(46827), t73481, uint32_t(1)); }); })}; invoke(t73478, NM(1053), SITE(46828), t73479, uint32_t(1)); }); }), Value(l_35820), Value(r_35821), Value(c2_35818), Value(1.0), ({ const Value t73482 = get(q2_35816, NM(897), SITE(46829)); truthy(t73482) ? t73482 : TX(3796); }), Value((l_35820 - 0.72)), Value((l_35820 - 0.06)), (equal(get(D9_35824, NM(9), SITE(46830)), TX(641)) ? listed({Value((c2_35818 - 2.35)), Value((c2_35818 + 2.45))}) : listed({Value((c2_35818 - 1.9)), Value((c2_35818 + 2.25))})), Value(Jmax((r_35821 + 0.5), (c2_35818 + 2.95)))});
}
Value w4811(const Call& c) { (void)c;  return Value(f4811(c[0], c[1], c[2], c[3])); }
// function 147356
Value w4946(const Call& c) { (void)c;     Value p2_36235 = c[0]; 
return f4929(p2_36235, undefined);
}
// function 147722
Value w5049(const Call& c) { (void)c;   const Value P14_36523 = c.fn->held_()[0];  Value m3_36540 = c[0]; 
return ({ const Value t75513 = ({ const Value t75511 = m3_36540; !truthy(t75511) ? t75511 : Value(({ Value t75510 = get(m3_36540, NM(0), SITE(47968)); less(t75510, Value((num(get(P14_36523, NM(37), SITE(47969))) - 0.5)), 1); })); }); !truthy(t75513) ? t75513 : Value(({ Value t75512 = get(m3_36540, NM(0), SITE(47970)); less(t75512, add(get(P14_36523, NM(264), SITE(47971)), Value(0.4)), 0); })); });
}
// function 147981
Value w5119(const Call& c) { (void)c;     Value p2_36763 = c[0]; 
return ({ const Value t75933 = p2_36763; ({ const Value t75934[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(316), Value(0.6)}; invoke(t75933, NM(97), SITE(48270), t75934, uint32_t(6)); }); });
}
// patch3 148419
Value f5211(Value c2_37128) { Globals& G = *now_; 
if (truthy(({ const Value t76580 = ({ const Value t76577 = G.NOSTEEL_4632; ({ const Value t76578[] = {({ const Value t76579[] = {get(get(c2_37128, NM(398), SITE(48619)), NM(78), SITE(48620))}; call(G.bodyOf_158, undefined, t76579, uint32_t(1)); })}; invoke(t76577, NM(10), SITE(48621), t76578, uint32_t(1)); }); }); truthy(t76580) ? t76580 : get(get(c2_37128, NM(398), SITE(48622)), NM(1140), SITE(48623)); }))) {
return f5208(c2_37128);
}
const Value t76581 = c2_37128; needObject(t76581); Value G14_37129 = get(t76581, NM(398), SITE(48624)); Value wx_37130 = add(get(G14_37129, NM(99), SITE(48625)), Value(0.1)); Value wy_37131 = add(get(G14_37129, NM(503), SITE(48626)), Value(0.07)); double mx_37132 = (num(wx_37130) - 0.62);
return made(SHAPE(758), {TX(440), listed({wx_37130, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37128, NM(877), SITE(48627)), TX(440)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4238), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5212, "at", 1, {wx_37130, c2_37128, Value(mx_37132), wy_37131}, 0))});
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0])); }
// view 148451
Value w5219(const Call& c) { (void)c;   const Value near11_37163 = c.fn->held_()[0]; const Value all6_37164 = c.fn->held_()[1];  Value t_37165 = c[0]; 
double u_37166 = (less(t_37165, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t76635 = near11_37163; ({ const Value t76636[] = {Value(function(w5220, "", 2, {all6_37164, Value(u_37166)}, 2))}; invoke(t76635, NM(41), SITE(48668), t76636, uint32_t(1)); }); });
}
// start2 151086
Value f5301(Value c2_37535, Value d_37536) { Globals& G = *now_; 
Value a2_37537 = f5229(TX(2562), ({ Obj* t77337 = object(8); copyInto(t77337, c2_37535); t77337->put(NM(877), ({ const Value t77338[] = {get(d_37536, NM(392), SITE(49182))}; call(G.HOST_4695, undefined, t77338, uint32_t(1)); })); t77337->put(NM(392), get(d_37536, NM(392), SITE(49183))); t77337->put(NM(990), get(d_37536, NM(990), SITE(49184))); t77337->put(NM(2057), get(d_37536, NM(2057), SITE(49185))); t77337->put(NM(2058), get(d_37536, NM(2058), SITE(49186))); t77337->put(NM(314), Value(1.0)); t77337->put(NM(522), get(d_37536, NM(522), SITE(49187))); Value{t77337}; })); Value said_37538 = Value(object());
return ({ Obj* t77339 = object(4); copyInto(t77339, a2_37537); t77339->put(NM(522), get(d_37536, NM(522), SITE(49188))); t77339->put(NM(205), ({ const Value t77342 = ({ const Value t77340 = get(a2_37537, NM(205), SITE(49189)); ({ const Value t77341[] = {Value(function(w5302, "", 1, {said_37538, d_37536}, 2))}; invoke(t77340, NM(41), SITE(49190), t77341, uint32_t(1)); }); }); ({ const Value t77343[] = {Value(function(w5304, "", 1, {d_37536}, 2))}; invoke(t77342, NM(4), SITE(49191), t77343, uint32_t(1)); }); })); t77339->put(NM(912), Value((num(get(a2_37537, NM(11), SITE(49192))) - 0.05))); Value{t77339}; });
}
// function 1581
Value w5619(const Call& c) { (void)c;     Value a2_38779 = c[0]; Value i_38780 = c[1]; 
return add(a2_38779, Value((truthy(get(i_38780, NM(86), SITE(52944))) ? 0.72 : 1.0)));
}
// clear 1815
Value w5656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t81462(({ Arr* t81463 = array(4); spread(t81463, get(self, NM(415), SITE(53205))); t81463->push(TX(1194)); t81463->push(TX(1340)); t81463->push(TX(4657)); Value{t81463}; })); t81462.next();) { Value k_38956 = t81462.now();
(void)({ Value t81466 = get(self, NM(2415), SITE(53208)); ({ const Value t81465 = ({ const Value t81464[] = {get(self, NM(86), SITE(53206))}; construct(global(NM(485), SITE(53207)), t81464, uint32_t(1)); }); put(t81466, k_38956, t81465); t81465; }); });
}
(void)({ const double t81467 = 0.0; set(self, NM(78), Value(t81467), SITE(53209)); t81467; });
return undefined;
}
// constructor 1873
Value w5663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38995 = c[0]; 
(void)({ const Value t81541 = ({ const Value t81540[] = {el2_38995}; construct(G.Surface_129, t81540, uint32_t(1)); }); set(self, NM(81), t81541, SITE(53284)); t81541; });
(void)({ const double t81542 = 60.0; set(self, NM(38), Value(t81542), SITE(53285)); t81542; });
(void)({ const Value t81543 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81543, SITE(53286)); t81543; });
return self;
}
// function 3605
Value w5822(const Call& c) { (void)c;   const Value p_40024 = c.fn->held_()[0];  const Value t84148 = listOf(c[0]); Value c2_40037 = element(t84148, 0.0); Value on13_40038 = element(t84148, 1.0); Value i_40039 = c[1]; 
return ({ const Value t84149 = p_40024; ({ const Value t84150[] = {Value(((-21.0) + (num(i_40039) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_40038) ? c2_40037 : TX(5048))}; invoke(t84149, NM(204), SITE(54868), t84150, uint32_t(6)); }); });
}
// back 3908
Value w5852(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40234 = c[0]; Value S37_40235 = c[1]; Value D9_40236 = c[2]; 
Value W6_40237 = TX(5341); Value st4_40238 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t84590 = p_40234; ({ const Value t84591[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t84592 = p_40234; ({ const Value t84593[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5198), TX(5215), TX(5342)}; invoke(t84592, NM(1031), SITE(55109), t84593, uint32_t(7)); }); }), TX(5251), Value(1.4)}; invoke(t84590, NM(242), SITE(55110), t84591, uint32_t(5)); }); });
(void)({ const Value t84594 = p_40234; ({ const Value t84595[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4787), TX(4778), Value(1.4)}; invoke(t84594, NM(204), SITE(55111), t84595, uint32_t(8)); }); });
(void)({ const Value t84596 = p_40234; ({ const Value t84597[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4844), TX(1515)}; invoke(t84596, NM(204), SITE(55112), t84597, uint32_t(7)); }); });
for (Walk t84598(listed({Value((-106.0)), Value(106.0)})); t84598.next();) { Value x_40239 = t84598.now();
(void)({ const Value t84599 = p_40234; ({ const Value t84600[] = {TX(5343), Value(1.0), x_40239, Value((-74.0)), x_40239, Value(64.0)}; invoke(t84599, NM(195), SITE(55113), t84600, uint32_t(6)); }); });
}
(void)({ const Value t84601 = p_40234; ({ const Value t84602[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(358), TX(5137), Value(0.9)}; invoke(t84601, NM(204), SITE(55114), t84602, uint32_t(8)); }); });
(void)({ const Value t84603[] = {p_40234, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t84604 = get(get(D9_40236, NM(898), SITE(55115)), NM(2165), SITE(55116)); truthy(t84604) ? t84604 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40236) : 220.0)), made(SHAPE(1055), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_40238, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_39138, undefined, t84603, uint32_t(6)); });
(void)({ const Value t84605 = p_40234; ({ const Value t84606[] = {get(U2_39121, NM(86), SITE(55117)), Value((-58.0)), Value(40.0), Value(7.4), W6_40237}; invoke(t84605, NM(565), SITE(55118), t84606, uint32_t(5)); }); });
(void)({ const Value t84607 = p_40234; ({ const Value t84608[] = {S37_40235, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_40237, W6_40237, W6_40237}), TX(5127)})}; invoke(t84607, NM(2431), SITE(55119), t84608, uint32_t(3)); }); });
(void)({ const Value t84609 = p_40234; ({ const Value t84610[] = {S37_40235, get(S37_40235, NM(1067), SITE(55120)), get(S37_40235, NM(252), SITE(55121)), Value(50.5), Value(3.4), TX(5344)}; invoke(t84609, NM(869), SITE(55122), t84610, uint32_t(6)); }); });
(void)({ const Value t84611 = p_40234; ({ const Value t84612[] = {S37_40235, Value(37.0), Value(9.4), W6_40237, made(SHAPE(1021), {st4_40238, TX(5345)})}; invoke(t84611, NM(2432), SITE(55123), t84612, uint32_t(5)); }); });
(void)({ const Value t84613 = p_40234; ({ const Value t84614[] = {add(TX(4888), get(S37_40235, NM(2433), SITE(55124))), Value(62.0), Value(40.0), Value(7.4), W6_40237}; invoke(t84613, NM(565), SITE(55125), t84614, uint32_t(5)); }); });
(void)({ const Value t84615 = get(self, NM(1121), SITE(55126)); ({ const Value t84616[] = {Value(function(w5853, "", 2, {clk2_39110, p_40234, W6_40237}, 2))}; invoke(t84615, NM(12), SITE(55127), t84616, uint32_t(1)); }); });
(void)({ const Value t84617 = p_40234; ({ const Value t84618[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3822)}; invoke(t84617, NM(204), SITE(55128), t84618, uint32_t(6)); }); });
(void)({ const Value t84619 = p_40234; ({ const Value t84620[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5346)}; invoke(t84619, NM(227), SITE(55129), t84620, uint32_t(5)); }); });
return undefined;
}
// bodyOf 4128
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value i_40384 = c[0]; 
return (truthy(({ const bool t84930 = less(i_40384, Value((-10.0)), 0); !t84930 ? Value(t84930) : element(G.ROWS_157, i_40384); })) ? element(element(G.ROWS_157, i_40384), 0.0) : i_40384);
}
// lin 4916
Value w5900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_40591 = c[0]; Value y02_40592 = c[1]; Value x12_40593 = c[2]; Value y12_40594 = c[3]; Value s2_40595 = restArgs(c, 4); 
Value g_40596 = ({ const Value t85227 = get(self, NM(0), SITE(55511)); ({ const Value t85228[] = {x02_40591, y02_40592, x12_40593, y12_40594}; invoke(t85227, NM(225), SITE(55512), t85228, uint32_t(4)); }); });
(void)({ const Value t85229 = s2_40595; ({ const Value t85230[] = {Value(function(w5901, "", 2, {g_40596, s2_40595}, 2))}; invoke(t85229, NM(12), SITE(55513), t85230, uint32_t(1)); }); });
return g_40596;
}
// live 5473
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value p_40909 = c[0]; Value S37_40910 = c[1]; Value D9_40911 = c[2]; Value v_40912 = c[3]; 
(void)({ const Value t86060 = p_40909; ({ const Value t86061[] = {get(v_40912, NM(57), SITE(56050)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t86062 = v_40912; ({ const Value t86063[] = {TX(5517), TX(5518)}; invoke(t86062, NM(196), SITE(56051), t86063, uint32_t(2)); }); }), TX(5519), made(SHAPE(1024), {Value(18.0)})}; invoke(t86060, NM(2438), SITE(56052), t86061, uint32_t(7)); }); });
(void)({ const Value t86064 = p_40909; ({ const Value t86065[] = {get(v_40912, NM(867), SITE(56053)), Value((-31.0)), Value(60.5), Value(14.5), TX(5517), TX(5519), made(SHAPE(1025), {Value(3.0), Value(33.0)})}; invoke(t86064, NM(2438), SITE(56054), t86065, uint32_t(7)); }); });
(void)({ const Value t86066 = p_40909; ({ const Value t86067[] = {get(v_40912, NM(2439), SITE(56055)), Value((-31.0)), Value(72.8), Value(6.4), TX(5520), made(SHAPE(1026), {Value(1.0), Value(33.0)})}; invoke(t86066, NM(60), SITE(56056), t86067, uint32_t(6)); }); });
(void)({ const Value t86068 = p_40909; ({ const Value t86069[] = {Value((-44.0)), Value(0.0), ({ const Value t86070 = p_40909; ({ const Value t86071[] = {S37_40910, get(v_40912, NM(28), SITE(56057))}; invoke(t86070, NM(1353), SITE(56058), t86071, uint32_t(2)); }); }), TX(4797), Value(86.0), Value(5.6), TX(5521), Value(0.0)}; invoke(t86068, NM(522), SITE(56059), t86069, uint32_t(8)); }); });
(void)({ const Value t86072 = p_40909; ({ const Value t86073[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4844)}; invoke(t86072, NM(207), SITE(56060), t86073, uint32_t(4)); }); });
(void)({ const Value t86074 = p_40909; ({ const Value t86075[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5522)}; invoke(t86074, NM(306), SITE(56061), t86075, uint32_t(5)); }); });
(void)({ const Value t86076 = p_40909; ({ const Value t86077[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86078[] = {get(v_40912, NM(93), SITE(56062)), D9_40911}; call(G.press_181, undefined, t86078, uint32_t(2)); }), TX(5521)}; invoke(t86076, NM(2436), SITE(56063), t86077, uint32_t(7)); }); });
(void)({ const Value t86079 = p_40909; ({ const Value t86080[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86081[] = {get(v_40912, NM(93), SITE(56064))}; call(G.water_179, undefined, t86081, uint32_t(1)); }), TX(5521)}; invoke(t86079, NM(2436), SITE(56065), t86080, uint32_t(7)); }); });
(void)({ const Value t86082 = p_40909; ({ const Value t86083[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86084[] = {get(v_40912, NM(93), SITE(56066))}; call(G.oilP_177, undefined, t86084, uint32_t(1)); }), TX(5521)}; invoke(t86082, NM(2436), SITE(56067), t86083, uint32_t(7)); }); });
return undefined;
}
// back 6164
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value p_41194 = c[0]; Value S37_41195 = c[1]; Value D9_41196 = c[2]; 
(void)({ const Value t87090 = p_41194; ({ const Value t87091[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5710), TX(5711), Value(1.4)}; invoke(t87090, NM(204), SITE(56678), t87091, uint32_t(8)); }); });
(void)({ const Value t87092 = p_41194; ({ const Value t87093[] = {Value(0.0), Value(0.0), Value(100.0), TX(5710)}; invoke(t87092, NM(207), SITE(56679), t87093, uint32_t(4)); }); });
(void)({ const Value t87094 = p_41194; ({ const Value t87095[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t87096 = p_41194; ({ const Value t87097[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5712), TX(5713), TX(4052)}; invoke(t87096, NM(1031), SITE(56680), t87097, uint32_t(7)); }); })}; invoke(t87094, NM(306), SITE(56681), t87095, uint32_t(5)); }); });
(void)({ const Value t87098 = p_41194; ({ const Value t87099[] = {Value(0.0), Value(0.0), Value(97.0), TX(3608), TX(1433)}; invoke(t87098, NM(650), SITE(56682), t87099, uint32_t(5)); }); });
(void)({ const Value t87100 = p_41194; ({ const Value t87101[] = {S37_41195, Value(95.0), made(SHAPE(1020), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5714), TX(5715), TX(1542)}), TX(5716)})}; invoke(t87100, NM(2431), SITE(56683), t87101, uint32_t(3)); }); });
(void)({ const Value t87102 = p_41194; ({ const Value t87103[] = {S37_41195, get(S37_41195, NM(1067), SITE(56684)), get(S37_41195, NM(252), SITE(56685)), Value(94.0), Value(3.0), TX(5716)}; invoke(t87102, NM(869), SITE(56686), t87103, uint32_t(6)); }); });
(void)({ const Value t87104 = p_41194; ({ const Value t87105[] = {S37_41195, Value(74.0), Value(12.0), TX(5714), made(SHAPE(1021), {({ Obj* t87106 = object(2); copyInto(t87106, G.DIN_190); t87106->put(NM(93), Value(0.12)); Value{t87106}; }), TX(5717)})}; invoke(t87104, NM(2432), SITE(56687), t87105, uint32_t(5)); }); });
(void)({ const Value t87107 = p_41194; ({ const Value t87108[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5718)}; invoke(t87107, NM(306), SITE(56688), t87108, uint32_t(5)); }); });
(void)({ const Value t87109 = p_41194; ({ const Value t87110[] = {add(TX(4843), get(S37_41195, NM(2433), SITE(56689))), Value(0.0), Value(78.0), Value(7.6), TX(1529)}; invoke(t87109, NM(565), SITE(56690), t87110, uint32_t(5)); }); });
(void)({ const Value t87111 = p_41194; ({ const Value t87112[] = {(equal(get(get(D9_41196, NM(898), SITE(56691)), NM(1884), SITE(56692)), TX(2798)) ? TX(5719) : TX(4765)), Value((-34.0)), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87111, NM(565), SITE(56693), t87112, uint32_t(6)); }); });
(void)({ const Value t87113 = p_41194; ({ const Value t87114[] = {TX(3825), Value(34.0), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87113, NM(565), SITE(56694), t87114, uint32_t(6)); }); });
return undefined;
}
// back 6847
Value w6087(const Call& c) { (void)c;     Value p_41509 = c[0]; Value S37_41510 = c[1]; Value D9_41511 = c[2]; 
(void)({ const Value t88070 = p_41509; ({ const Value t88071[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5893), TX(5894), Value(21.0)}; invoke(t88070, NM(583), SITE(57329), t88071, uint32_t(8)); }); });
(void)({ const Value t88072 = p_41509; ({ const Value t88073[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5895), Value(1.2)}; invoke(t88072, NM(204), SITE(57330), t88073, uint32_t(8)); }); });
for (Walk t88074(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t88074.next();) { const Value t88075 = listOf(t88074.now()); Value l_41514 = element(t88075, 0.0); Value w_41515 = element(t88075, 1.0);
{
(void)({ const Value t88076 = p_41509; ({ const Value t88077[] = {l_41514, Value((-72.0)), w_41515, Value(144.0), Value(9.0), TX(5896), TX(5897), Value(1.4)}; invoke(t88076, NM(204), SITE(57331), t88077, uint32_t(8)); }); });
(void)({ const Value t88078 = p_41509; ({ const Value t88079[] = {add(l_41514, Value(5.0)), Value((-67.0)), Value((num(w_41515) - 10.0)), Value(134.0), Value(14.0), ({ const Value t88080 = p_41509; ({ const Value t88081[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5898), TX(5899), TX(5898)}; invoke(t88080, NM(1031), SITE(57332), t88081, uint32_t(7)); }); }), TX(5900)}; invoke(t88078, NM(204), SITE(57333), t88079, uint32_t(7)); }); });
(void)({ const Value t88082 = get(p_41509, NM(0), SITE(57334)); invoke(t88082, NM(54), SITE(57335), nullptr, uint32_t(0)); });
(void)({ const Value t88083 = get(p_41509, NM(0), SITE(57336)); invoke(t88083, NM(254), SITE(57337), nullptr, uint32_t(0)); });
(void)({ const double t88084 = 0.35; set(get(p_41509, NM(0), SITE(57338)), NM(151), Value(t88084), SITE(57339)); t88084; });
{ double y_41516 = (-66.0);
for (; (y_41516 < 67.0); (void)(y_41516 = (y_41516 + 2.4))) {
(void)({ const Value t88086 = p_41509; ({ const Value t88087[] = {l_41514, Value(y_41516), w_41515, Value(0.8), TX(2247)}; invoke(t88086, NM(227), SITE(57340), t88087, uint32_t(5)); }); });
} }
(void)({ const Value t88088 = get(p_41509, NM(0), SITE(57341)); invoke(t88088, NM(61), SITE(57342), nullptr, uint32_t(0)); });
}
}
double n3_41512 = ({ Value t88089 = get(S37_41510, NM(252), SITE(57343)); (num(t88089) / num(get(S37_41510, NM(2452), SITE(57344)))); }); double e_41513 = ((((108.0 / n3_41512) * num(get(p_41509, NM(107), SITE(57345)))) < 9.6) ? 2.0 : 1.0);
{ double i_41517 = 0.0;
for (; (i_41517 <= n3_41512); (void)(i_41517 = (i_41517 + e_41513))) {
(void)({ const Value t88091 = p_41509; ({ const Value t88092[] = {Value(toStr(Value(({ double t88094 = ({ double t88093 = i_41517; (t88093 * num(get(S37_41510, NM(2452), SITE(57346)))); }); (t88094 / num(get(S37_41510, NM(2433), SITE(57347)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_41517) / n3_41512))), Value(8.4), (({ double t88096 = ({ double t88095 = i_41517; (t88095 * num(get(S37_41510, NM(2452), SITE(57348)))); }); less(Value(t88096), get(S37_41510, NM(1067), SITE(57349)), 3); }) ? TX(5901) : TX(5902)), made(SHAPE(1093), {TX(5235), Value(700.0), TX(32)})}; invoke(t88091, NM(60), SITE(57350), t88092, uint32_t(6)); }); });
} }
(void)({ const Value t88097 = TX(5903); set(get(p_41509, NM(0), SITE(57351)), NM(131), t88097, SITE(57352)); t88097; });
(void)({ const double t88098 = 1.0; set(get(p_41509, NM(0), SITE(57353)), NM(135), Value(t88098), SITE(57354)); t88098; });
(void)({ const Value t88099 = get(p_41509, NM(0), SITE(57355)); ({ const Value t88100[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t88099, NM(332), SITE(57356), t88100, uint32_t(4)); }); });
(void)({ const Value t88101 = p_41509; ({ const Value t88102[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t88103 = get(S37_41510, NM(1067), SITE(57357)); (num(t88103) / num(get(S37_41510, NM(252), SITE(57358)))); })))), TX(5901)}; invoke(t88101, NM(227), SITE(57359), t88102, uint32_t(5)); }); });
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
// hives 9949
Value w6273(const Call& c) { Globals& G = *now_; (void)c;     Value K_42471 = c[0]; Value q2_42472 = c[1]; Value T4_42473 = c[2]; 
double n3_42474 = (5.0 + double(i32((num(({ const Value t90187 = T4_42473; ({ const Value t90188[] = {Value(1.0)}; invoke(t90187, NM(97), SITE(58961), t90188, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42475 = 0.0;
for (; (e_42475 < n3_42474); (e_42475 = (e_42475 + 1.0))) {
{
const Value t90193 = listOf(({ const Value t90190 = T4_42473; ({ const Value t90191[] = {({ Value t90192 = get(T4_42473, NM(76), SITE(58962)); add(t90192, Value(((e_42475 - (n3_42474 / 2.0)) * 1.05))); })}; invoke(t90190, NM(6), SITE(58963), t90191, uint32_t(1)); }); })); Value x_42476 = element(t90193, 0.0); Value y_42477 = element(t90193, 1.0); Value m3_42478 = get(T4_42473, NM(191), SITE(58964)); Value P14_42479 = ({ const Value t90194[] = {K_42471, x_42476, y_42477, m3_42478, get(T4_42473, NM(196), SITE(58965))}; call(G.pen_333, undefined, t90194, uint32_t(5)); });
(void)({ const double t90195 = 0.9; set(get(K_42471, NM(99), SITE(58966)), NM(135), Value(t90195), SITE(58967)); t90195; });
(void)({ const Value t90196 = P14_42479; ({ const Value t90197[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t90198 = T4_42473; ({ const Value t90199[] = {({ Value t90201 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t90201, double(i32((num(({ const Value t90200[] = {get(q2_42472, NM(78), SITE(58968)), Value(e_42475)}; call(G.hash_29, undefined, t90200, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t90198, NM(134), SITE(58969), t90199, uint32_t(1)); }); })}; invoke(t90196, NM(204), SITE(58970), t90197, uint32_t(5)); }); });
(void)({ const Value t90202 = P14_42479; ({ const Value t90203[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t90204 = T4_42473; ({ const Value t90205[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t90204, NM(134), SITE(58971), t90205, uint32_t(1)); }); })}; invoke(t90202, NM(204), SITE(58972), t90203, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 10151
Value w6294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42589 = c[0]; Value r_42590 = c[1]; Value s2_42591 = c[2]; 
(void)({ const Value t90517 = P14_42589; ({ const Value t90518[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t90517, NM(203), SITE(59114), t90518, uint32_t(2)); }); });
(void)({ const Value t90519 = P14_42589; ({ const Value t90520[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t90521 = P14_42589; ({ const Value t90522[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t90521, NM(209), SITE(59115), t90522, uint32_t(1)); }); })}; invoke(t90519, NM(203), SITE(59116), t90520, uint32_t(2)); }); });
(void)({ const Value t90523 = P14_42589; ({ const Value t90524[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_42591, made(SHAPE(1109), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t90523, NM(214), SITE(59117), t90524, uint32_t(10)); }); });
for (Walk t90525(listed({Value(2.0), Value(6.6)})); t90525.next();) { Value a2_42592 = t90525.now();
(void)({ const Value t90526 = P14_42589; ({ const Value t90527[] = {a2_42592, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90526, NM(204), SITE(59118), t90527, uint32_t(5)); }); });
}
for (Walk t90528(listed({Value(9.0), Value(18.0)})); t90528.next();) { Value b_42593 = t90528.now();
(void)({ const Value t90529 = P14_42589; ({ const Value t90530[] = {Value(3.5), b_42593, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90529, NM(204), SITE(59119), t90530, uint32_t(5)); }); });
}
(void)({ const Value t90531 = P14_42589; ({ const Value t90532[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t90531, NM(204), SITE(59120), t90532, uint32_t(6)); }); });
(void)({ const Value t90533 = P14_42589; ({ const Value t90534[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t90533, NM(207), SITE(59121), t90534, uint32_t(4)); }); });
(void)({ const Value t90535 = P14_42589; ({ const Value t90536[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90535, NM(204), SITE(59122), t90536, uint32_t(5)); }); });
(void)({ const Value t90537[] = {P14_42589, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_360, undefined, t90537, uint32_t(4)); });
(void)({ const Value t90538 = P14_42589; ({ const Value t90539[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90538, NM(204), SITE(59123), t90539, uint32_t(5)); }); });
(void)({ const Value t90540[] = {P14_42589, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_42591, Value(1.0)), Value(0.5)}; call(G.win_359, undefined, t90540, uint32_t(9)); });
return undefined;
}
// function 10270
Value w6308(const Call& c) { (void)c;   const Value K_42644 = c.fn->held_()[0]; const Value mat5_42650 = c.fn->held_()[1]; const Value css11_42646 = c.fn->held_()[2]; const Value mixc12_42647 = c.fn->held_()[3]; const Value z_42645 = c.fn->held_()[4]; const Value L2_42648 = c.fn->held_()[5]; const double dark4_42649 = num(c.fn->held_()[6]);  Value q2_42653 = c[0]; 
return (less(get(K_42644, NM(300), SITE(59201)), Value(0.3), 1) ? f6307(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649) : ({ const Value t90673[] = {({ const Value t90674[] = {({ const Value t90675 = K_42644; ({ const Value t90676[] = {z_42645, ({ const Value t90677 = L2_42648; ({ const Value t90678[] = {q2_42653}; invoke(t90677, NM(350), SITE(59198), t90678, uint32_t(1)); }); })}; invoke(t90675, NM(248), SITE(59199), t90676, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59200)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90674, uint32_t(3)); })}; call(css11_42646, undefined, t90673, uint32_t(1)); }));
}
// at11 11228
double f6375(double a2_43057, Value T4_43049) { 
return (num(get(T4_43049, NM(33), SITE(59845))) - (0.0 * a2_43057));
}
// function 11418
Value w6394(const Call& c) { (void)c;   const double peak3_43178 = num(c.fn->held_()[0]);  Value q2_43197 = c[0]; 
return Value(less(element(q2_43197, 0.0), Value(peak3_43178), 1));
}
// function 11468
Value w6404(const Call& c) { (void)c;     Value p_43242 = c[0]; 
return element(p_43242, 0.0);
}
// oldtimers 12269
Value w6449(const Call& c) { (void)c;     Value K_43581 = c[0]; Value q2_43582 = c[1]; Value T4_43583 = c[2]; 
Value P14_43584 = listed({TX(6042), TX(6043), TX(6044), TX(6045), TX(6046)});
(void)({ const Value t93259 = listed({TX(70), TX(191), TX(6047), TX(6048), TX(191)}); ({ const Value t93260[] = {Value(function(w6450, "", 2, {K_43581, q2_43582, P14_43584, T4_43583}, 2))}; invoke(t93259, NM(12), SITE(61029), t93260, uint32_t(1)); }); });
{ double j_43587 = 0.0;
for (; (j_43587 < 6.0); (j_43587 = (j_43587 + 1.0))) {
(void)({ const Value t93262 = K_43581; ({ const Value t93263[] = {Value(({ double t93264 = (num(get(q2_43582, NM(81), SITE(61030))) - 13.0); (t93264 + (j_43587 * 4.7)); })), Value((num(get(q2_43582, NM(74), SITE(61031))) - 0.9)), ({ Obj* t93265 = object(6); copyInto(t93265, ({ const Value t93266 = K_43581; ({ const Value t93267[] = {({ Value t93268 = get(q2_43582, NM(78), SITE(61032)); add(t93268, Value(j_43587)); })}; invoke(t93266, NM(323), SITE(61033), t93267, uint32_t(1)); }); })); t93265->put(NM(115), Value(Jmod(j_43587, 3.0))); t93265->put(NM(116), TX(6049)); t93265->put(NM(84), (truthy(Jmod(j_43587, 2.0)) ? TX(48) : TX(608))); t93265->put(NM(10), ((Jmod(j_43587, 3.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t93265->put(NM(85), Value((truthy(double(i32(j_43587) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t93265}; })}; invoke(t93262, NM(96), SITE(61034), t93263, uint32_t(3)); }); });
} }
return undefined;
}
// mesa 14052
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44543 = c[0]; Value X_44544 = c[1]; Value z_44545 = c[2]; 
return ({ const Value t96357[] = {({ Value t96360 = ({ const Value t96358[] = {sd_44543, Value((1660.0 + double(i32((num(z_44545) / 700.0)) | i32(0.0)))), Value((num(X_44544) / ((num(z_44545) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t96358, uint32_t(3)); }); add(t96360, Value((0.12 * num(({ const Value t96359[] = {sd_44543, Value(1661.0), Value((num(X_44544) / ((num(z_44545) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t96359, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t96357, uint32_t(3)); });
}
// function 15086
Value w6655(const Call& c) { (void)c;     Value e_44994 = c[0]; 
return Value((less(get(e_44994, NM(301), SITE(63575)), Value(250.0), 1) && less(get(e_44994, NM(301), SITE(63576)), Value(285.0), 0)));
}
// table 15356
Value w6669(const Call& c) { (void)c;     Value P14_45031 = c[0]; Value a2_45032 = c[1]; Value t97272 = c[2]; if (t97272.undef()) t97272 = Value(1.8); Value w_45033 = t97272; 
(void)({ const Value t97273 = P14_45031; ({ const Value t97274[] = {a2_45032, Value(0.7), w_45033, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t97273, NM(204), SITE(63601), t97274, uint32_t(5)); }); });
(void)({ const Value t97275 = P14_45031; ({ const Value t97276[] = {listed({listed({listed({add(a2_45032, Value(0.2)), Value(0.0)}), listed({add(a2_45032, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_45032) - 0.3)), Value(0.42)}), listed({add(a2_45032, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.42)}), listed({add(add(a2_45032, w_45033), Value(0.3)), Value(0.42)})})}), get(P14_45031, NM(196), SITE(63602)), Value(Jmax(1.0, (0.06 * num(get(P14_45031, NM(191), SITE(63603))))))}; invoke(t97275, NM(205), SITE(63604), t97276, uint32_t(3)); }); });
return undefined;
}
// bikes 15509
Value w6683(const Call& c) { Globals& G = *now_; (void)c;     Value K_45120 = c[0]; Value q2_45121 = c[1]; Value T4_45122 = c[2]; 
Value P14_45123 = f89(K_45120, T4_45122, undefined);
(void)({ const Value t97526 = P14_45123; ({ const Value t97527[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_45123, NM(196), SITE(63750)), Value(1.2)}; invoke(t97526, NM(205), SITE(63751), t97527, uint32_t(3)); }); });
{ double e_45124 = 0.0;
for (; (e_45124 < 7.0); (e_45124 = (e_45124 + 1.0))) {
{
double a2_45125 = ((-3.6) + (e_45124 * 1.2));
(void)({ const Value t97529 = P14_45123; ({ const Value t97530[] = {Value((a2_45125 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t97529, NM(207), SITE(63752), t97530, uint32_t(4)); }); });
(void)({ const Value t97531 = P14_45123; ({ const Value t97532[] = {Value((a2_45125 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t97531, NM(207), SITE(63753), t97532, uint32_t(4)); }); });
(void)({ const Value t97533 = P14_45123; ({ const Value t97534[] = {listed({listed({listed({Value((a2_45125 - 0.3)), Value(0.34)}), listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.45)), Value(0.8)}), listed({Value((a2_45125 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.2)), Value(0.34)}), listed({Value((a2_45125 + 0.45)), Value(0.8)})})}), ({ Value t97535 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t97535, Jmod(e_45124, 3.0)); }), Value(1.2)}; invoke(t97533, NM(205), SITE(63754), t97534, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97538 = ({ const Value t97536[] = {K_45120}; call(G.out_496, undefined, t97536, uint32_t(1)); }); !truthy(t97538) ? t97538 : ({ const Value t97537[] = {K_45120}; call(G.warm2_497, undefined, t97537, uint32_t(1)); }); }))) {
{
Value g_45126 = ({ const Value t97539[] = {K_45120, Value(60.0), Value(4.2), Value((num(({ const Value t97540 = T4_45122; ({ const Value t97541[] = {Value(1.0)}; invoke(t97540, NM(97), SITE(63755), t97541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97539, uint32_t(4)); });
(void)({ const Value t97542[] = {K_45120, q2_45121, ({ Value t97543 = get(q2_45121, NM(81), SITE(63756)); add(t97543, get(g_45126, NM(0), SITE(63757))); }), get(g_45126, NM(85), SITE(63758)), get(g_45126, NM(1204), SITE(63759)), Value(1.0)}; call(G.cyc_499, undefined, t97542, uint32_t(6)); });
(void)({ const Value t97544[] = {K_45120, q2_45121, Value(({ Value t97546 = ({ Value t97545 = get(q2_45121, NM(81), SITE(63760)); add(t97545, get(g_45126, NM(0), SITE(63761))); }); (num(t97546) - (num(get(g_45126, NM(85), SITE(63762))) * 3.0)); })), get(g_45126, NM(85), SITE(63763)), get(g_45126, NM(1204), SITE(63764)), Value(2.0)}; call(G.cyc_499, undefined, t97544, uint32_t(6)); });
}
}
return undefined;
}
// pinkpipes 15798
Value w6707(const Call& c) { Globals& G = *now_; (void)c;     Value K_45289 = c[0]; Value q2_45290 = c[1]; Value T4_45291 = c[2]; 
Value P14_45292 = f89(K_45289, T4_45291, undefined); Value l_45293 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t97970 = P14_45292; ({ const Value t97971[] = {listed({l_45293}), get(T4_45291, NM(196), SITE(64016)), Value(Jmax(3.4, (0.5 * num(get(T4_45291, NM(191), SITE(64017))))))}; invoke(t97970, NM(205), SITE(64018), t97971, uint32_t(3)); }); });
(void)({ const Value t97972 = P14_45292; ({ const Value t97973[] = {listed({l_45293}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_45291, NM(191), SITE(64019))))))}; invoke(t97972, NM(205), SITE(64020), t97973, uint32_t(3)); }); });
for (Walk t97974(({ const Value t97976 = l_45293; ({ const Value t97977[] = {Value(1.0), Value((-1.0))}; invoke(t97976, NM(187), SITE(64021), t97977, uint32_t(2)); }); })); t97974.next();) { const Value t97975 = listOf(t97974.now()); Value a2_45294 = element(t97975, 0.0); Value b_45295 = element(t97975, 1.0);
(void)({ const Value t97978 = P14_45292; ({ const Value t97979[] = {a2_45294, b_45295, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t97978, NM(207), SITE(64022), t97979, uint32_t(4)); }); });
}
(void)({ const Value t97980 = P14_45292; ({ const Value t97981[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t97980, NM(204), SITE(64023), t97981, uint32_t(5)); }); });
(void)({ const Value t97982 = P14_45292; ({ const Value t97983[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t97982, NM(204), SITE(64024), t97983, uint32_t(5)); }); });
{ double e_45296 = 0.0;
for (; (e_45296 < 4.0); (e_45296 = (e_45296 + 1.0))) {
{
(void)({ const Value t97985 = P14_45292; ({ const Value t97986[] = {Value(((-4.0) + (e_45296 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_45296) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t97985, NM(204), SITE(64025), t97986, uint32_t(6)); }); });
(void)({ const Value t97987 = P14_45292; ({ const Value t97988[] = {listed({listed({listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.7)})})}), get(P14_45292, NM(196), SITE(64026)), Value(0.9)}; invoke(t97987, NM(205), SITE(64027), t97988, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97989[] = {K_45289}; call(G.out_496, undefined, t97989, uint32_t(1)); }))) {
(void)({ const Value t97990 = K_45289; ({ const Value t97991[] = {Value((num(get(q2_45290, NM(81), SITE(64028))) - 0.6)), get(q2_45290, NM(74), SITE(64029)), made(SHAPE(1128), {TX(6102), TX(6102), Value(4.0), TX(6106), TX(608), Value(1.0)})}; invoke(t97990, NM(96), SITE(64030), t97991, uint32_t(3)); }); });
}
return undefined;
}
// see 18479
Value w6820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45734 = c[0]; Value lane3_45735 = c[1]; 
Value T4_45736 = get(self, NM(798), SITE(64783)); Value q2_45737 = ({ Obj* t99121 = object(2); copyInto(t99121, G.DARK2_602); copyInto(t99121, get(get(self, NM(1121), SITE(64784)), NM(179), SITE(64785))); Value{t99121}; }); bool day17_45738 = !truthy(get(T4_45736, NM(2506), SITE(64786))); Value used_45739 = (truthy(lane3_45735) ? Value(1.0) : ({ const Value t99122[] = {Value(std::exp(((30.0 - num(get(T4_45736, NM(1748), SITE(64787)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t99122, uint32_t(3)); })); double p_45740 = (num((less(get(o_45734, NM(85), SITE(64789)), Value(0.0), 1) ? Value(0.95) : get(q2_45737, NM(2509), SITE(64788)))) * num(used_45739));
(void)({ const double t99123 = 0.0; set(o_45734, NM(2508), Value(t99123), SITE(64790)); t99123; });
if (less(({ const Value t99124 = self; invoke(t99124, NM(1274), SITE(64791), nullptr, uint32_t(0)); }), Value(p_45740), 1)) {
return undefined;
}
Value r_45741 = ({ const Value t99125 = self; invoke(t99125, NM(1274), SITE(64792), nullptr, uint32_t(0)); });
bool f3_45742 = less(r_45741, (day17_45738 ? Value(0.4) : get(q2_45737, NM(543), SITE(64793))), 0);
if (truthy(({ const bool t99131 = (less(r_45741, Value((1.0 - num((day17_45738 ? Value(0.8) : get(q2_45737, NM(2495), SITE(64794)))))), 1) && ({ Value t99126 = get(T4_45736, NM(94), SITE(64795)); less(t99126, get(self, NM(474), SITE(64796)), 1); })); !t99131 ? Value(t99131) : ({ const Value t99127 = self; ({ const Value t99128[] = {o_45734, ({ const Value t99129[] = {get(q2_45737, NM(2499), SITE(64797)), ({ const Value t99130 = self; invoke(t99130, NM(1274), SITE(64798), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99129, uint32_t(2)); }), (day17_45738 ? TX(6148) : TX(1400))}; invoke(t99127, NM(2495), SITE(64799), t99128, uint32_t(3)); }); }); }))) {
{
(void)({ const double t99132 = 1.0; set(o_45734, NM(2508), Value(t99132), SITE(64800)); t99132; });
(void)({ const Value t99135 = ({ Value t99134 = add(get(T4_45736, NM(94), SITE(64801)), Value(0.6)); add(t99134, Value((1.6 * num(({ const Value t99133 = self; invoke(t99133, NM(1274), SITE(64802), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), t99135, SITE(64803)); t99135; });
}
} else {
(void)(f3_45742 = true);
}
if (f3_45742) {
(void)({ const double t99137 = (0.9 + (0.6 * num(({ const Value t99136 = self; invoke(t99136, NM(1274), SITE(64804), nullptr, uint32_t(0)); })))); set(o_45734, NM(180), Value(t99137), SITE(64805)); t99137; });
}
return undefined;
}
// badge 18991
Value w6862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45910 = c[0]; 
(void)({ const Value t99602 = global(NM(2), SITE(65305)); ({ const Value t99603[] = {o_45910, ({ const Value t99604[] = {get(get(self, NM(798), SITE(65306)), NM(798), SITE(65307))}; call(G.cop_622, undefined, t99604, uint32_t(1)); })}; invoke(t99602, NM(400), SITE(65308), t99603, uint32_t(2)); }); });
return undefined;
}
// function 22645
Value w7176(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47231 = c[0]; 
return ({ const Value t103232[] = {({ const Value t103233 = s2_47228; ({ const Value t103234[] = {i_47231, add(i_47231, Value(2.0))}; invoke(t103233, NM(187), SITE(69114), t103234, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69113)), undefined, t103232, uint32_t(2)); });
}
// postOff 25676
Value w7233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47496 = c[0]; Value side7_47497 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t103666[] = {q2_47496, side7_47497}; call(G.paved_796, undefined, t103666, uint32_t(2)); })))));
}
// cell 25767
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47551 = c[0]; Value side7_47552 = c[1]; 
return ({ const Value t103765[] = {({ Value t103766 = get(self, NM(65), SITE(69433)); element(t103766, (less(side7_47552, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_47551, Value(function(w7244, "", 0, {n3_47551, side7_47552, self}, 2))}; call(G.keep_806, undefined, t103765, uint32_t(3)); });
}
// x 25770
double f7245(Value i_47559, Value n3_47551, double m3_47553) { Globals& G = *now_; 
return ({ double t103779 = (({ Value t103778 = add(Value((num(n3_47551) * m3_47553)), i_47559); (num(t103778) - G.PAD_790); }) + 0.5); (t103779 * G.STEP3_789); });
}
// into 26028
Value w7287(const Call& c) { Globals& G = *now_; (void)c;     Value len_47716 = c[0]; Value t104112 = c[1]; if (t104112.undef()) t104112 = Value(3.0); Value shift_47717 = t104112; 
Value k_47718 = add(add(Value(Jround((num(len_47716) * 5.0))), TX(183)), shift_47717);
Value n3_47719 = ({ const Value t104113 = G.into__836; ({ const Value t104114[] = {k_47718}; invoke(t104113, NM(147), SITE(69651), t104114, uint32_t(1)); }); });
if (({ Value t104115 = n3_47719; equal(t104115, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(99.0));
double w_47720 = (less(len_47716, Value(5.4), 0) ? 1.8 : (less(len_47716, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_47721 = listed({made(SHAPE(1279), {({ const Value t104116[] = {Value(0.0), get(G.STOP_527, NM(820), SITE(69652)), Value(4.6), Value(1.9)}; call(G.box3_828, undefined, t104116, uint32_t(4)); })})});
{ double s2_47722 = (-4.0);
for (; (s2_47722 < 14.0); (void)(s2_47722 = (s2_47722 + 0.25))) {
{
Value rec_47723 = Value(array()); Value q2_47724 = ({ Value t104118 = made(SHAPE(1280), {Value(s2_47722), add(get(G.STOP_527, NM(820), SITE(69653)), shift_47717), Value(0.0), len_47716, Value(0.0), Value(w_47720)}); Value t104119 = get(G.STOP_527, NM(820), SITE(69654)); f685(t104118, t104119, Value(0.0), T4_47721, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_47723, undefined); });
if (({ Value t104120 = get(q2_47724, NM(825), SITE(69655)); !equal(t104120, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(({ double t104121 = (num(get(rec_47723, NM(82), SITE(69656))) - 2.3); (t104121 - (num(len_47716) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t104122 = G.into__836; ({ const Value t104123[] = {k_47718, n3_47719}; invoke(t104122, NM(150), SITE(69657), t104123, uint32_t(2)); }); });
}
}
return n3_47719;
}
// function 31967
static Sleeper g7485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48368 = c[0]; 
Value a2_48369 = ({ const Value t106624 = S37_48368; ({ const Value t106625[] = {TX(888), TX(668)}; invoke(t106624, NM(888), SITE(71788), t106625, uint32_t(2)); }); }); Value b_48370 = ({ const Value t106626 = S37_48368; ({ const Value t106627[] = {TX(963), Value((num(get(S37_48368, NM(0), SITE(71789))) - 0.8)), get(S37_48368, NM(74), SITE(71790))}; invoke(t106626, NM(895), SITE(71791), t106627, uint32_t(3)); }); });
(void)({ const Value t106628 = get(S37_48368, NM(74), SITE(71792)); set(a2_48369, NM(74), t106628, SITE(71793)); t106628; });
{ double i_48371 = 0.0;
for (; (i_48371 < 5.0); (i_48371 = (i_48371 + 1.0))) {
{
(void)(co_await Each{({ const Value t106630 = a2_48369; ({ const Value t106631[] = {Value((num(({ Value t106632 = get(S37_48368, NM(0), SITE(71794)); add(t106632, Value((i_48371 * 0.5))); })) - 1.0)), get(S37_48368, NM(74), SITE(71795)), made(SHAPE(169), {Value(0.6)})}; invoke(t106630, NM(886), SITE(71796), t106631, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106633 = a2_48369; ({ const Value t106634[] = {TX(673), ({ const Value t106635 = S37_48368; ({ const Value t106636[] = {Value(3.0), Value(6.0)}; invoke(t106635, NM(86), SITE(71797), t106636, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t106633, NM(890), SITE(71798), t106634, uint32_t(3)); }); })});
if (truthy(({ const Value t106637 = S37_48368; ({ const Value t106638[] = {Value(0.4)}; invoke(t106637, NM(571), SITE(71799), t106638, uint32_t(1)); }); }))) {
(void)({ const Value t106639 = S37_48368; ({ const Value t106640[] = {TX(688), Value((-24.0)), a2_48369}; invoke(t106639, NM(870), SITE(71800), t106640, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t106641 = a2_48369; ({ const Value t106642[] = {TX(743), Value(2.5)}; invoke(t106641, NM(890), SITE(71801), t106642, uint32_t(2)); }); })});
(void)({ const bool t106643 = true; set(b_48370, NM(896), Value(t106643), SITE(71802)); t106643; });
(void)(co_await Each{({ const Value t106644 = a2_48369; invoke(t106644, NM(420), SITE(71803), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32160
static Sleeper g7499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_48424 = c.fn->held_()[0]; const Value X_48423 = c.fn->held_()[1]; const Value b_48421 = c.fn->held_()[2];  
double t_48425 = 0.0;
while ((t_48425 < 1.0)) {
{
(void)(t_48425 = ({ double t107027 = t_48425; (t107027 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t107029 = add(x02_48424, Value(({ double t107028 = (num(X_48423) - num(x02_48424)); (t107028 * Jmin(1.0, t_48425)); }))); set(b_48421, NM(0), t107029, SITE(72092)); t107029; });
(void)({ const double t107032 = (((({ double t107031 = (4.0 * t_48425); (t107031 * (1.0 - t_48425)); }) * 1.5) > 0.0) ? (({ double t107030 = (4.0 * t_48425); (t107030 * (1.0 - t_48425)); }) * 1.5) : 0.0); set(b_48421, NM(603), Value(t107032), SITE(72093)); t107032; });
}
}
(void)({ const double t107033 = 0.0; set(b_48421, NM(603), Value(t107033), SITE(72094)); t107033; });
co_return undefined;
}
Value w7499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 33451
Value w7577(const Call& c) { (void)c;     Value x_48639 = c[0]; Value z_48640 = c[1]; Value b_48641 = c[2]; Value X_48642 = c[3]; Value Z5_48643 = c[4]; Value w_48644 = c[5]; Value d_48645 = c[6]; 
double u_48646 = ((num(x_48639) - num(X_48642)) / num(w_48644)); double v_48647 = ((num(z_48640) - num(Z5_48643)) / num(d_48645));
return Value(((u_48646 * u_48646) + (v_48647 * v_48647)));
}
// near3 34161
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value g_48884 = c[0]; Value s2_48885 = c[1]; Value z_48886 = c[2]; Value w_48887 = c[3]; Value more7_48888 = c[4]; 
double X_48889 = (num(s2_48885) - num(get(g_48884, NM(81), SITE(73864)))); double Y_48890 = ({ double t109385 = (30.0 - num(z_48886)); (t109385 - num(get(g_48884, NM(820), SITE(73865)))); }); Value a2_48891 = ({ const Value t109386 = get(g_48884, NM(819), SITE(73866)); truthy(t109386) ? t109386 : Value(0.0); }); double c2_48892 = std::cos(num(a2_48891)); double q2_48893 = std::sin(num(a2_48891));
return Value((less(({ const Value t109387[] = {Value(((Y_48890 * c2_48892) - (X_48889 * q2_48893)))}; call(G.abs7_975, undefined, t109387, uint32_t(1)); }), w_48887, 0) && ({ Value t109389 = ({ const Value t109388[] = {Value(((X_48889 * c2_48892) + (Y_48890 * q2_48893)))}; call(G.abs7_975, undefined, t109388, uint32_t(1)); }); less(t109389, add(Value((num(get(g_48884, NM(11), SITE(73867))) / 2.0)), more7_48888), 0); })));
}
// function 34178
Value w7652(const Call& c) { (void)c;     Value a2_48897 = c[0]; 
return Value(((((!truthy(get(a2_48897, NM(904), SITE(73892))) && !truthy(get(a2_48897, NM(404), SITE(73893)))) && !truthy(get(a2_48897, NM(919), SITE(73894)))) && !truthy(get(a2_48897, NM(896), SITE(73895)))) && less(get(a2_48897, NM(74), SITE(73896)), Value(24.0), 0)));
}
// behind 34469
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49057 = c[0]; Value z_49058 = c[1]; Value half5_49059 = c[2]; Value X_49060 = c[3]; Value Z02_49061 = c[4]; Value h4_49062 = c[5]; 
const Value t109909 = get(self, NM(772), SITE(74428)); needObject(t109909); Value s2_49063 = get(t109909, NM(81), SITE(74429)); Value dz_49064 = get(t109909, NM(249), SITE(74430)); double k_49065 = (1.0 / num(add(z_49058, dz_49064))); double K_49066 = (1.0 / num(add(Z02_49061, dz_49064))); double a2_49067 = (((num(x_49057) - num(half5_49059)) - num(s2_49063)) * k_49065); double b_49068 = ((num(add(x_49057, half5_49059)) - num(s2_49063)) * k_49065); double A3_49069 = (((num(X_49060) - num(h4_49062)) - num(s2_49063)) * K_49066); double B8_49070 = ((num(add(X_49060, h4_49062)) - num(s2_49063)) * K_49066);
return ({ const Value t109910[] = {Value((({ Value t109913 = ({ const Value t109911[] = {Value(b_49068), Value(B8_49070)}; call(G.min8_973, undefined, t109911, uint32_t(2)); }); (num(t109913) - num(({ const Value t109912[] = {Value(a2_49067), Value(A3_49069)}; call(G.max8_974, undefined, t109912, uint32_t(2)); }))); }) / (b_49068 - a2_49067))), Value(0.0), Value(1.0)}; call(G.clamp5_979, undefined, t109910, uint32_t(3)); });
}
// at 36601
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t111955 = get(self, NM(524), SITE(75908)); element(t111955, (num(lengthOf(get(self, NM(524), SITE(75909)), SITE(75910))) - 1.0)); });
}
// room 37458
Value w7893(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_50113 = 0.0;
for (Walk t112044(({ const Value t112045 = G.kept3_1052; invoke(t112045, NM(1114), SITE(75943), nullptr, uint32_t(0)); })); t112044.next();) { Value m3_50114 = t112044.now();
(void)(sum5_50113 = ({ double t112047 = sum5_50113; (t112047 + (truthy(m3_50114) ? (({ Value t112046 = get(get(m3_50114, NM(233), SITE(75944)), NM(51), SITE(75945)); (num(t112046) * num(get(get(m3_50114, NM(233), SITE(75946)), NM(338), SITE(75947)))); }) * 8.0) : 0.0)); }));
}
for (Walk t112048(G.kept3_1052); t112048.next();) { const Value t112049 = listOf(t112048.now()); Value k_50115 = element(t112049, 0.0); Value m3_50116 = element(t112049, 1.0);
{
if (({ double t112050 = sum5_50113; (t112050 <= G.ROOM2_1054); })) {
break;
}
if (truthy(({ const Value t112051 = m3_50116; !truthy(t112051) ? t112051 : Value(less(get(G.kept3_1052, NM(148), SITE(75948)), Value(1.0), 1)); }))) {
{
(void)(sum5_50113 = ({ double t112053 = sum5_50113; (t112053 - (({ Value t112052 = get(get(m3_50116, NM(233), SITE(75949)), NM(51), SITE(75950)); (num(t112052) * num(get(get(m3_50116, NM(233), SITE(75951)), NM(338), SITE(75952)))); }) * 8.0)); }));
(void)({ Value t112056 = get(m3_50116, NM(233), SITE(75955)); ({ const double t112055 = ({ const double t112054 = 0.0; set(get(m3_50116, NM(281), SITE(75953)), NM(51), Value(t112054), SITE(75954)); t112054; }); set(t112056, NM(51), Value(t112055), SITE(75956)); t112055; }); });
if (truthy(get(m3_50116, NM(995), SITE(75957)))) {
(void)({ const double t112057 = 0.0; set(get(m3_50116, NM(995), SITE(75958)), NM(51), Value(t112057), SITE(75959)); t112057; });
}
(void)({ const Value t112058 = G.kept3_1052; ({ const Value t112059[] = {k_50115}; invoke(t112058, NM(471), SITE(75960), t112059, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 37952
Value w7908(const Call& c) { (void)c;     Value x_50221 = c[0]; Value w_50222 = c[1]; Value h4_50223 = c[2]; 
Value g_50224 = ({ const Value t112219 = x_50221; ({ const Value t112220[] = {Value(0.0), Value(0.0), Value(0.0), h4_50223}; invoke(t112219, NM(225), SITE(76031), t112220, uint32_t(4)); }); });
(void)({ const Value t112221 = listed({listed({TX(6375), Value(0.0)}), listed({TX(6376), Value(0.3)}), listed({TX(6377), Value(0.46)}), listed({TX(4243), Value(0.5)}), listed({TX(6378), Value(0.62)}), listed({TX(6379), Value(0.82)}), listed({TX(6380), Value(1.0)})}); ({ const Value t112222[] = {Value(function(w7909, "", 1, {g_50224}, 2))}; invoke(t112221, NM(12), SITE(76032), t112222, uint32_t(1)); }); });
(void)({ const Value t112223 = g_50224; set(x_50221, NM(49), t112223, SITE(76033)); t112223; });
(void)({ const Value t112224 = x_50221; ({ const Value t112225[] = {Value(0.0), Value(0.0), w_50222, h4_50223}; invoke(t112224, NM(235), SITE(76034), t112225, uint32_t(4)); }); });
return undefined;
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
// read2 44228
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51147 = c[0]; Value x_51148 = c[1]; Value y_51149 = c[2]; 
(void)(x_51148 = Value((({ Value t113990 = x_51148; (num(t113990) * G.N2_1184); }) + 65536.0)));
(void)(y_51149 = Value((({ Value t113991 = y_51149; (num(t113991) * G.N2_1184); }) + 65536.0)));
double i_51150 = double(i32(num(x_51148)) | i32(0.0)); double j_51151 = double(i32(num(y_51149)) | i32(0.0)); double u_51152 = (num(x_51148) - i_51150); double v_51153 = (num(y_51149) - j_51151); double a2_51154 = double(i32(i_51150) & i32(G.NM2_1185)); double b_51155 = double(i32((i_51150 + 1.0)) & i32(G.NM2_1185)); double c2_51156 = ({ double t113992 = double(i32(j_51151) & i32(G.NM2_1185)); (t113992 * G.N2_1184); }); double d_51157 = ({ double t113993 = double(i32((j_51151 + 1.0)) & i32(G.NM2_1185)); (t113993 * G.N2_1184); }); Value p_51158 = element(T4_51147, (c2_51156 + a2_51154)); Value q2_51159 = element(T4_51147, (d_51157 + a2_51154));
Value l_51160 = add(p_51158, Value(((num(element(T4_51147, (c2_51156 + b_51155))) - num(p_51158)) * u_51152)));
return add(l_51160, Value(((num(add(q2_51159, Value(((num(element(T4_51147, (d_51157 + b_51155))) - num(q2_51159)) * u_51152)))) - num(l_51160)) * v_51153)));
}
// function 44602
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51384 = c.fn->held_()[0]; const Value ph_51381 = c.fn->held_()[1]; const Value C3_51385 = c.fn->held_()[2]; const Value P14_51383 = c.fn->held_()[3]; const double turn4_51386 = num(c.fn->held_()[4]); const Value W6_51379 = c.fn->held_()[5];  Value x_51388 = c[0]; Value y_51389 = c[1]; 
Value m3_51390 = ({ const Value t114351[] = {add(Value((num(x_51388) * 0.4)), s2_51384), Value(({ double t114352 = (num(y_51389) * 0.4); (t114352 + (num(ph_51381) * 0.01)); }))}; call(G.fb_1196, undefined, t114351, uint32_t(2)); }); Value f3_51391 = ({ const Value t114353[] = {Value((num(x_51388) * 1.3)), add(Value((num(y_51389) * 1.3)), s2_51384)}; call(G.fb_1196, undefined, t114353, uint32_t(2)); }); Value f22_51392 = ({ const Value t114354[] = {Value((num(x_51388) * 3.2)), add(Value((num(y_51389) * 3.2)), s2_51384)}; call(G.fb_1196, undefined, t114354, uint32_t(2)); });
Value X_51393 = add(x_51388, Value((0.03 * num(m3_51390)))); Value Y_51394 = add(y_51389, Value((0.015 * num(f3_51391))));
for (Walk t114355(C3_51385); t114355.next();) { const Value t114356 = listOf(t114355.now()); Value cx_51398 = element(t114356, 0.0); Value cy_51399 = element(t114356, 1.0); Value k_51400 = element(t114356, 2.0);
{
double dx_51401 = (num(X_51393) - num(cx_51398)); double dy_51402 = ((num(Y_51394) - num(cy_51399)) * 1.1); double d2_51403 = (((dx_51401 * dx_51401) + (dy_51402 * dy_51402)) / (((num(P14_51383) * num(P14_51383)) * 0.1) * num(k_51400)));
if ((d2_51403 < 6.0)) {
{
double a2_51404 = (((-turn4_51386) * num(k_51400)) * std::exp((-d2_51403))); double ca_51405 = std::cos(a2_51404); double sa_51406 = std::sin(a2_51404);
(void)(X_51393 = Value((num(add(cx_51398, Value((dx_51401 * ca_51405)))) - (dy_51402 * sa_51406))));
(void)(Y_51394 = add(cy_51399, Value((((dx_51401 * sa_51406) + (dy_51402 * ca_51405)) / 1.1))));
}
}
}
}
Value e_51395 = ({ const Value t114357[] = {Value(({ double t114358 = Jmin(num(x_51388), (num(W6_51379) - num(x_51388))); (t114358 / (num(W6_51379) * 0.2)); }))}; call(G.clamp_25, undefined, t114357, uint32_t(1)); }); double d_51396 = ({ double t114361 = ({ double t114360 = (({ double t114359 = (0.54 + (0.05 * num(m3_51390))); (t114359 - num(Y_51394)); }) * 5.0); (t114360 + (0.35 * num(f3_51391))); }); (t114361 + (0.2 * num(f22_51392))); }); double b_51397 = ({ double t114362 = (0.2 + (0.08 * num(m3_51390))); (t114362 + (0.03 * num(f3_51391))); });
(void)(G.A_1198 = Value(({ double t114369 = ({ double t114367 = ({ Value t114365 = ({ const Value t114363[] = {Value(d_51396), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t114363, uint32_t(3)); }); (num(t114365) * num(({ const Value t114364[] = {y_51389, Value((b_51397 - 0.07)), Value((b_51397 + 0.09))}; call(G.ease_28, undefined, t114364, uint32_t(3)); }))); }); (t114367 * num(({ const Value t114366[] = {e_51395}; call(G.S4_1187, undefined, t114366, uint32_t(1)); }))); }); (t114369 * num(({ const Value t114368[] = {Value((0.95 + (0.5 * num(m3_51390))))}; call(G.clamp_25, undefined, t114368, uint32_t(1)); }))); })));
(void)(G.H2_1199 = Value(({ double t114373 = ({ double t114371 = (0.1 * num(({ const Value t114370[] = {Value(d_51396), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t114370, uint32_t(3)); }))); (t114371 + (0.02 * num(f3_51391))); }); (t114373 + (0.012 * num(({ const Value t114372[] = {Value((num(x_51388) * 0.8)), Value((num(y_51389) * 0.8))}; call(G.wo_1197, undefined, t114372, uint32_t(2)); })))); })));
(void)(G.O_1200 = ({ const Value t114374[] = {Value(({ double t114376 = (0.62 - (1.0 * (num(y_51389) - 0.2))); (t114376 + (0.22 * num(({ const Value t114375[] = {Value(d_51396), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t114375, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t114374, uint32_t(1)); }));
return undefined;
}
// mam 44738
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51594 = c[0]; Value ph_51595 = c[1]; Value r_51596 = c[2]; 
Value a2_51597 = ({ const Value t114573[] = {Value((-0.8)), Value(0.8)}; call(r_51596, undefined, t114573, uint32_t(2)); }); double ca_51598 = std::cos(num(a2_51597)); double sa_51599 = std::sin(num(a2_51597)); Value k_51600 = ({ const Value t114574[] = {Value(1.15), Value(1.6)}; call(r_51596, undefined, t114574, uint32_t(2)); }); Value s0_51601 = ({ const Value t114575[] = {s2_51594, Value(7.0)}; call(G.hash_29, undefined, t114575, uint32_t(2)); }); Value s1_51602 = ({ const Value t114576[] = {s2_51594, Value(8.0)}; call(G.hash_29, undefined, t114576, uint32_t(2)); });
return Value(function(w8160, "", 3, {s0_51601, s1_51602, ph_51595, Value(ca_51598), Value(sa_51599), k_51600, s2_51594}, 2));
}
// function 54239
Value w8542(const Call& c) { (void)c;   const Value T4_54248 = c.fn->held_()[0];  Value q2_54251 = c[0]; 
return Value(({ double t120916 = (num(element(q2_54251, 1.0)) - 0.8); (t120916 - (1.4 * num(({ const Value t120914 = T4_54248; ({ const Value t120915[] = {Value(5.0), add(element(q2_54251, 0.0), Value(50.0))}; invoke(t120914, NM(97), SITE(81865), t120915, uint32_t(2)); }); })))); }));
}
// function 54324
Value w8549(const Call& c) { Globals& G = *now_; (void)c;   const Value hill_54317 = c.fn->held_()[0]; const Value i_54312 = c.fn->held_()[1]; const Value ups_54316 = c.fn->held_()[2];  const Value t121131 = listOf(c[0]); Value a2_54319 = element(t121131, 0.0); Value b_54320 = element(t121131, 1.0); Value e_54321 = c[1]; 
(void)({ const Value t121132 = hill_54317; ({ const Value t121133[] = {listed({a2_54319, add(b_54320, Value((6.0 * (num(({ const Value t121134[] = {get(i_54312, NM(72), SITE(81991)), add(Value(30.0), e_54321)}; call(G.hash_29, undefined, t121134, uint32_t(2)); })) - 0.5))))})}; invoke(t121132, NM(5), SITE(81992), t121133, uint32_t(1)); }); });
Value n3_54322 = element(ups_54316, add(e_54321, Value(1.0)));
if (truthy(n3_54322)) {
for (Walk t121135(listed({Value(0.33), Value(0.67)})); t121135.next();) { Value u_54323 = t121135.now();
(void)({ const Value t121136 = hill_54317; ({ const Value t121137[] = {listed({({ const Value t121138[] = {a2_54319, element(n3_54322, 0.0), u_54323}; call(G.mix_26, undefined, t121138, uint32_t(3)); }), ({ Value t121142 = ({ const Value t121139[] = {b_54320, element(n3_54322, 1.0), u_54323}; call(G.mix_26, undefined, t121139, uint32_t(3)); }); add(t121142, Value(({ double t121141 = (less(e_54321, Value(3.0), 1) ? 16.0 : 5.0); (t121141 * (num(({ const Value t121140[] = {get(i_54312, NM(72), SITE(81993)), add(Value(50.0), e_54321), Value(double(i32((num(u_54323) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t121140, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t121136, NM(5), SITE(81994), t121137, uint32_t(1)); }); });
}
}
return undefined;
}
// bighotel 54544
Value w8563(const Call& c) { (void)c;     Value K_54449 = c[0]; Value i_54450 = c[1]; Value T4_54451 = c[2]; 
Value P14_54452 = f89(K_54449, T4_54451, made(SHAPE(1113), {Value(1.0)})); Value wood4_54453 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_54454 = 2.0;
{ double e_54455 = 0.0;
for (; (e_54455 < n3_54454); (e_54455 = (e_54455 + 1.0))) {
{
double a2_54456 = (truthy(e_54455) ? 1.0 : (-30.0)); double w_54457 = (truthy(e_54455) ? 22.0 : 28.0); double f3_54458 = (truthy(e_54455) ? ({ double t121519 = (3.0 + double(i32((num(({ const Value t121515 = T4_54451; ({ const Value t121516[] = {Value(1.0), Value(0.0)}; invoke(t121515, NM(97), SITE(82250), t121516, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t121519 - (less(({ const Value t121517 = T4_54451; ({ const Value t121518[] = {Value(1.0), Value(0.0)}; invoke(t121517, NM(97), SITE(82251), t121518, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t121520 = T4_54451; ({ const Value t121521[] = {Value(1.0), Value(0.0)}; invoke(t121520, NM(97), SITE(82252), t121521, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H5_54459 = (3.6 + (f3_54458 * 3.0));
(void)({ const Value t121522 = P14_54452; ({ const Value t121523[] = {listed({listed({Value(a2_54456), Value((-0.4))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t121522, NM(203), SITE(82253), t121523, uint32_t(2)); }); });
(void)({ const Value t121524 = P14_54452; ({ const Value t121525[] = {listed({listed({Value(a2_54456), Value((H5_54459 - 5.0))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((H5_54459 - 5.0))})}), wood4_54453}; invoke(t121524, NM(203), SITE(82254), t121525, uint32_t(2)); }); });
{ double q2_54460 = 0.0;
for (; (q2_54460 < f3_54458); (q2_54460 = (q2_54460 + 1.0))) {
{
double b_54461 = (3.4 + (q2_54460 * 3.0));
(void)({ const Value t121527 = P14_54452; ({ const Value t121528[] = {Value((a2_54456 + 1.8)), Value((b_54461 + 0.9)), Value((truthy(e_54455) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_54455) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t121530 = ({ Value t121529 = get(i_54450, NM(72), SITE(82255)); add(t121529, Value((e_54455 * 9.0))); }); add(t121530, Value(q2_54460)); })}; invoke(t121527, NM(214), SITE(82256), t121528, uint32_t(9)); }); });
(void)({ const Value t121531 = P14_54452; ({ const Value t121532[] = {Value((a2_54456 - 0.4)), Value(b_54461), Value((w_54457 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t121531, NM(204), SITE(82257), t121532, uint32_t(5)); }); });
if ((less(get(K_54449, NM(300), SITE(82258)), Value(0.3), 0) && less(get(get(K_54449, NM(190), SITE(82259)), NM(223), SITE(82260)), Value(0.1), 1))) {
(void)({ const Value t121533 = P14_54452; ({ const Value t121534[] = {Value((a2_54456 - 0.2)), Value((b_54461 + 0.9)), Value((w_54457 + 0.4)), Value(0.3), (truthy(e_54455) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t121533, NM(204), SITE(82261), t121534, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121535 = P14_54452; ({ const Value t121536[] = {Value((a2_54456 + 1.4)), Value(0.5), Value((truthy(e_54455) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t121537 = get(i_54450, NM(72), SITE(82262)); add(t121537, Value(e_54455)); }), made(SHAPE(408), {Value(1.0)})}; invoke(t121535, NM(214), SITE(82263), t121536, uint32_t(10)); }); });
{
double d_54462 = (a2_54456 + (truthy(e_54455) ? 14.0 : 23.4));
(void)({ const Value t121538 = P14_54452; ({ const Value t121539[] = {Value(d_54462), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t121538, NM(204), SITE(82264), t121539, uint32_t(5)); }); });
(void)({ const Value t121540 = P14_54452; ({ const Value t121541[] = {Value((d_54462 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t121540, NM(204), SITE(82265), t121541, uint32_t(5)); }); });
}
(void)({ const Value t121542 = P14_54452; ({ const Value t121543[] = {listed({listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.8))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.6))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.8))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.1))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 7.4))}), listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.1))})}), ({ const Value t121544 = P14_54452; ({ const Value t121545[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t121544, NM(209), SITE(82266), t121545, uint32_t(1)); }); })}; invoke(t121542, NM(203), SITE(82267), t121543, uint32_t(2)); }); });
}
} }
return undefined;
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
// one3 55658
Value w8702(const Call& c) { (void)c;     Value K_55006 = c[0]; Value q2_55007 = c[1]; Value d_55008 = c[2]; Value o_55009 = c[3]; Value t122729 = c[4]; if (t122729.undef()) t122729 = Value(0.0); Value i_55010 = t122729; 
return ({ const Value t122730 = K_55006; ({ const Value t122731[] = {add(get(q2_55007, NM(81), SITE(83043)), d_55008), get(q2_55007, NM(74), SITE(83044)), ({ Obj* t122732 = object(2); copyInto(t122732, ({ const Value t122733 = K_55006; ({ const Value t122734[] = {add(Value((num(get(q2_55007, NM(78), SITE(83045))) * 3.0)), i_55010)}; invoke(t122733, NM(323), SITE(83046), t122734, uint32_t(1)); }); })); copyInto(t122732, o_55009); Value{t122732}; })}; invoke(t122730, NM(96), SITE(83047), t122731, uint32_t(3)); }); });
}
// iceposts 55952
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value K_55189 = c[0]; Value q2_55190 = c[1]; Value T4_55191 = c[2]; 
Value P14_55192 = f89(K_55189, T4_55191, undefined);
(void)({ const Value t123125 = listed({listed({TX(6598), Value((-8.0))}), listed({TX(6599), Value(0.0)}), listed({TX(6600), Value(8.0)})}); ({ const Value t123126[] = {Value(function(w8734, "", 1, {P14_55192}, 2))}; invoke(t123125, NM(12), SITE(83264), t123126, uint32_t(1)); }); });
if (truthy(({ const Value t123127[] = {K_55189}; call(G.out3_1533, undefined, t123127, uint32_t(1)); }))) {
{
(void)({ const Value t123128[] = {K_55189, q2_55190, Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(60)})}; call(G.one3_1536, undefined, t123128, uint32_t(4)); });
(void)({ const Value t123129[] = {K_55189, q2_55190, Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(607)}), Value(1.0)}; call(G.one3_1536, undefined, t123129, uint32_t(5)); });
}
}
return undefined;
}
// pane2 56568
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_55397 = c[0]; Value h4_55398 = c[1]; 
return ({ const Value t123619 = K_55397; ({ const Value t123620[] = {({ const Value t123621 = K_55397; ({ const Value t123622[] = {({ const Value t123623 = K_55397; ({ const Value t123624[] = {({ const Value t123625 = get(K_55397, NM(190), SITE(83566)); ({ const Value t123626[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t123625, NM(229), SITE(83567), t123626, uint32_t(1)); }); }), get(get(K_55397, NM(190), SITE(83568)), NM(62), SITE(83569)), Value(0.3)}; invoke(t123623, NM(189), SITE(83570), t123624, uint32_t(3)); }); }), G.WARM8_1563, Value((0.92 * num(({ const Value t123627 = get(K_55397, NM(190), SITE(83571)); ({ const Value t123628[] = {h4_55398, Value(Jmod((num(h4_55398) * 7.31), 1.0))}; invoke(t123627, NM(231), SITE(83572), t123628, uint32_t(2)); }); }))))}; invoke(t123621, NM(189), SITE(83573), t123622, uint32_t(3)); }); })}; invoke(t123619, NM(188), SITE(83574), t123620, uint32_t(1)); }); });
}
// plot 58134
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56242 = c[0]; Value i_56243 = c[1]; 
double b_56244 = std::floor((num(i_56243) / 16.0)); Value l_56245 = f2293(sd_56242, b_56244); Value k_56246 = element(l_56245, (num(i_56243) - (b_56244 * 16.0))); double N8_56247 = (equal(k_56246, Value(0.0)) ? 9.0 : 4.0); Value all6_56248 = lengthOf(({ const Value t126079 = l_56245; ({ const Value t126080[] = {Value(function(w8932, "", 1, {k_56246}, 2))}; invoke(t126079, NM(4), SITE(85129), t126080, uint32_t(1)); }); }), SITE(85130)); Value o_56249 = lengthOf(({ const Value t126083 = ({ const Value t126081 = l_56245; ({ const Value t126082[] = {Value(0.0), Value((num(i_56243) - (b_56244 * 16.0)))}; invoke(t126081, NM(187), SITE(85131), t126082, uint32_t(2)); }); }); ({ const Value t126084[] = {Value(function(w8933, "", 1, {k_56246}, 2))}; invoke(t126083, NM(4), SITE(85132), t126084, uint32_t(1)); }); }), SITE(85133)); double at11_56250 = ((N8_56247 == 9.0) ? Jmod((Jmod(num(add(o_56249, Value((b_56244 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_56248, Value(1.0)) ? (1.0 + double(i32(b_56244) & i32(1.0))) : (equal(o_56249, Value((num(all6_56248) - 1.0))) ? 3.0 : Jmod(num(o_56249), 3.0))));
return made(SHAPE(1478), {element(element(G.KIND9_1615, k_56246), 0.0), element(element(G.KIND9_1615, k_56246), 1.0), Value((less(k_56246, Value(2.0), 0) ? 6.0 : ((equal(k_56246, Value(3.0)) || equal(k_56246, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at11_56250 + 0.5) / N8_56247))});
}
// group5 58410
Value w8969(const Call& c) { (void)c;     Value l_56408 = c[0]; 
return ({ const Value t126321 = global(NM(2), SITE(85242)); ({ const Value t126322[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_56408})}; invoke(t126321, NM(400), SITE(85243), t126322, uint32_t(2)); }); });
}
// share2 59760
Value w9054(const Call& c) { (void)c;     Value K_56668 = c[0]; Value k_56669 = c[1]; 
return Value(function(w9055, "", 1, {K_56668, k_56669}, 2));
}
// function 60789
Value w9137(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57145 = c.fn->held_()[0];  Value __57153 = c[0]; Value e_57154 = c[1]; 
return listed({Value(((-32.0) + (num(e_57154) * 8.6))), ({ Value t127929 = listed({TX(1816), TX(1267), TX(1913), TX(1914)}); element(t127929, double(i32(num(add(e_57154, get(i_57145, NM(72), SITE(86194))))) & i32(3.0))); }), ({ Value t127931 = G.PAINT_1727; element(t127931, Jmod(num(({ double t127930 = (num(e_57154) * 3.0); add(Value(t127930), get(i_57145, NM(72), SITE(86195))); })), 7.0)); }), Value((truthy(double(i32(num(e_57154)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 60957
Value w9152(const Call& c) { (void)c;   const Value a2_57241 = c.fn->held_()[0]; const Value b_57242 = c.fn->held_()[1]; const Value w_57243 = c.fn->held_()[2];  Value __57244 = c[0]; Value e_57245 = c[1]; 
return listed({listed({a2_57241, ({ Value t128224 = add(b_57242, Value(0.5)); add(t128224, Value((num(e_57245) * 0.55))); })}), listed({add(a2_57241, w_57243), ({ Value t128225 = add(b_57242, Value(0.5)); add(t128225, Value((num(e_57245) * 0.55))); })})});
}
// saltcamp 61782
Value w9246(const Call& c) { Globals& G = *now_; (void)c;     Value K_57799 = c[0]; Value q2_57800 = c[1]; Value T4_57801 = c[2]; 
Value P14_57802 = f89(K_57799, T4_57801, undefined);
(void)({ const Value t129690[] = {P14_57802, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1752, undefined, t129690, uint32_t(5)); });
(void)({ const Value t129691[] = {P14_57802, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1752, undefined, t129691, uint32_t(5)); });
(void)({ const Value t129692[] = {K_57799, q2_57800, Value(8.0), TX(299), Value(7.0), TX(7015), Value((-1.0))}; call(G.lying_1748, undefined, t129692, uint32_t(7)); });
if (truthy(({ const Value t129693[] = {K_57799}; call(G.out4_1740, undefined, t129693, uint32_t(1)); }))) {
{
(void)({ const Value t129694[] = {K_57799, q2_57800, Value((-1.2)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t129694, uint32_t(4)); });
(void)({ const Value t129695[] = {K_57799, q2_57800, Value(3.8), made(SHAPE(198), {TX(606), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129695, uint32_t(5)); });
}
}
if (less(get(get(K_57799, NM(190), SITE(87289)), NM(179), SITE(87290)), Value(0.3), 1)) {
(void)({ const Value t129696 = P14_57802; ({ const Value t129697[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_262, Value(0.5)}; invoke(t129696, NM(219), SITE(87291), t129697, uint32_t(5)); }); });
}
return undefined;
}
// aspencarving 62331
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58115 = c[0]; Value q2_58116 = c[1]; Value T4_58117 = c[2]; 
Value P14_58118 = f89(K_58115, T4_58117, undefined); double q0_58119 = std::fabs(num(get(q2_58116, NM(78), SITE(87779)))); Value S37_58120 = get(get(K_58115, NM(239), SITE(87780)), NM(1481), SITE(87781)); Value leafy_58121 = ({ const Value t130476 = K_58115; ({ const Value t130477[] = {({ const Value t130478 = K_58115; ({ const Value t130479[] = {({ const Value t130480 = K_58115; ({ const Value t130481[] = {get(q2_58116, NM(74), SITE(87782)), ({ const Value t130482 = K_58115; ({ const Value t130483[] = {({ const Value t130484 = get(K_58115, NM(190), SITE(87783)); ({ const Value t130485[] = {get(({ Value t130487 = G.leaf_1643; f2310(t130487, ({ const Value t130486[] = {K_58115}; call(G.doyOf_270, undefined, t130486, uint32_t(1)); })); }), NM(1481), SITE(87784))}; invoke(t130484, NM(229), SITE(87785), t130485, uint32_t(1)); }); }), Value(0.45)}; invoke(t130482, NM(245), SITE(87786), t130483, uint32_t(2)); }); })}; invoke(t130480, NM(248), SITE(87787), t130481, uint32_t(2)); }); }), get(get(K_58115, NM(190), SITE(87788)), NM(62), SITE(87789)), Value((0.5 * (1.0 - num(get(get(K_58115, NM(190), SITE(87790)), NM(223), SITE(87791))))))}; invoke(t130478, NM(189), SITE(87792), t130479, uint32_t(3)); }); })}; invoke(t130476, NM(188), SITE(87793), t130477, uint32_t(1)); }); });
for (Walk t130488(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t130488.next();) { const Value t130489 = listOf(t130488.now()); Value a2_58122 = element(t130489, 0.0); Value w_58123 = element(t130489, 1.0); Value h4_58124 = element(t130489, 2.0); Value j_58125 = element(t130489, 3.0);
{
(void)({ const Value t130490 = get(K_58115, NM(99), SITE(87794)); invoke(t130490, NM(132), SITE(87795), nullptr, uint32_t(0)); });
(void)({ const Value t130491 = K_58115; ({ const Value t130492[] = {get(K_58115, NM(99), SITE(87796)), element(S37_58120, ({ Value t130493 = add(Value(q0_58119), j_58125); Jmod(num(t130493), num(lengthOf(S37_58120, SITE(87797)))); })), ({ const Value t130494 = P14_58118; ({ const Value t130495[] = {a2_58122}; invoke(t130494, NM(76), SITE(87798), t130495, uint32_t(1)); }); }), ({ const Value t130496 = P14_58118; ({ const Value t130497[] = {Value(0.0)}; invoke(t130496, NM(198), SITE(87799), t130497, uint32_t(1)); }); }), Value((num(h4_58124) * num(get(T4_58117, NM(191), SITE(87800)))))}; invoke(t130491, NM(242), SITE(87801), t130492, uint32_t(5)); }); });
(void)({ const Value t130498 = leafy_58121; set(get(K_58115, NM(99), SITE(87802)), NM(49), t130498, SITE(87803)); t130498; });
(void)({ const Value t130499 = get(K_58115, NM(99), SITE(87804)); invoke(t130499, NM(134), SITE(87805), nullptr, uint32_t(0)); });
(void)({ Value t130501 = get(K_58115, NM(99), SITE(87807)); ({ const Value t130500 = get(P14_58118, NM(196), SITE(87806)); set(t130501, NM(131), t130500, SITE(87808)); t130500; }); });
(void)({ const double t130502 = 0.7; set(get(K_58115, NM(99), SITE(87809)), NM(135), Value(t130502), SITE(87810)); t130502; });
(void)({ const Value t130503 = get(K_58115, NM(99), SITE(87811)); invoke(t130503, NM(54), SITE(87812), nullptr, uint32_t(0)); });
(void)({ const Value t130504 = get(K_58115, NM(99), SITE(87813)); const Value t130506 = get(t130504, NM(151), SITE(87814)); const double t130507 = (num(t130506) * 0.5); set(t130504, NM(151), Value(t130507), SITE(87815)); t130507; });
(void)({ const Value t130508 = get(K_58115, NM(99), SITE(87816)); invoke(t130508, NM(136), SITE(87817), nullptr, uint32_t(0)); });
(void)({ const Value t130509 = get(K_58115, NM(99), SITE(87818)); invoke(t130509, NM(61), SITE(87819), nullptr, uint32_t(0)); });
(void)({ const Value t130510 = P14_58118; ({ const Value t130511[] = {listed({listed({Value((num(a2_58122) - (num(w_58123) / 2.0))), Value(0.0)}), listed({Value((num(a2_58122) - (num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t130510, NM(203), SITE(87820), t130511, uint32_t(2)); }); });
{ double e_58126 = 0.0;
for (; (e_58126 < 7.0); (e_58126 = (e_58126 + 1.0))) {
(void)({ const Value t130513 = P14_58118; ({ const Value t130514[] = {listed({listed({listed({Value((num(a2_58122) - (num(w_58123) * 0.36))), Value((0.7 + ((e_58126 * num(h4_58124)) * 0.06)))}), listed({Value(({ double t130515 = (num(a2_58122) - (num(w_58123) * 0.36)); (t130515 + (num(w_58123) * 0.4)); })), Value((0.74 + ((e_58126 * num(h4_58124)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t130513, NM(205), SITE(87821), t130514, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t130516 = P14_58118; ({ const Value t130517[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t130516, NM(205), SITE(87822), t130517, uint32_t(3)); }); });
if (truthy(({ const Value t130518[] = {K_58115}; call(G.out4_1740, undefined, t130518, uint32_t(1)); }))) {
{
(void)({ const Value t130519[] = {K_58115, q2_58116, Value((-3.0)), made(SHAPE(175), {Value(1.0), TX(607)})}; call(G.one4_1743, undefined, t130519, uint32_t(4)); });
(void)({ const Value t130520[] = {K_58115, q2_58116, Value(1.2), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130520, uint32_t(5)); });
}
}
return undefined;
}
// orecarts 62542
Value w9331(const Call& c) { (void)c;     Value K_58249 = c[0]; Value q2_58250 = c[1]; Value T4_58251 = c[2]; 
Value P14_58252 = f89(K_58249, T4_58251, undefined);
(void)({ const Value t130794 = P14_58252; ({ const Value t130795[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t130794, NM(205), SITE(87975), t130795, uint32_t(3)); }); });
{ double e_58253 = 0.0;
for (; (e_58253 < 3.0); (e_58253 = (e_58253 + 1.0))) {
{
double a2_58254 = ((-2.8) + (e_58253 * 2.3));
(void)({ const Value t130797 = P14_58252; ({ const Value t130798[] = {listed({listed({Value((a2_58254 - 0.9)), Value(0.5)}), listed({Value((a2_58254 - 1.0)), Value(1.4)}), listed({Value((a2_58254 + 1.0)), Value(1.4)}), listed({Value((a2_58254 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t130797, NM(203), SITE(87976), t130798, uint32_t(2)); }); });
(void)({ const Value t130799 = P14_58252; ({ const Value t130800[] = {listed({listed({Value((a2_58254 - 0.9)), Value(1.4)}), listed({Value((a2_58254 - 0.3)), Value(1.8)}), listed({Value((a2_58254 + 0.5)), Value(1.7)}), listed({Value((a2_58254 + 0.9)), Value(1.4)})}), ({ Value t130801 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t130801, e_58253); })}; invoke(t130799, NM(203), SITE(87977), t130800, uint32_t(2)); }); });
for (Walk t130802(listed({Value((-0.5)), Value(0.5)})); t130802.next();) { Value b_58255 = t130802.now();
(void)({ const Value t130803 = P14_58252; ({ const Value t130804[] = {add(Value(a2_58254), b_58255), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t130803, NM(207), SITE(87978), t130804, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// warm9 63784
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value e_58916 = c[0]; 
return ({ const Value t132589 = ({ const Value t132588[] = {e_58916}; call(G.day9_1779, undefined, t132588, uint32_t(1)); }); !truthy(t132589) ? t132589 : Value(less(get(get(e_58916, NM(91), SITE(89101)), NM(70), SITE(89102)), Value(9.0), 1)); });
}
// each 64762
Value w9548(const Call& c) { (void)c;     Value j_59369 = c[0]; 
return made(SHAPE(137), {Value((equal(j_59369, Value(1.0)) ? 0.7 : 1.0))});
}
// pan 65545
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59957 = c[0]; Value i_59958 = c[1]; Value T4_59959 = c[2]; 
const Value t134807 = K_59957; needObject(t134807); Value c2_59960 = get(t134807, NM(99), SITE(90351)); Value PX_59961 = get(t134807, NM(260), SITE(90352)); Value PY_59962 = get(t134807, NM(261), SITE(90353)); Value L2_59963 = get(t134807, NM(190), SITE(90354)); Value y_59964 = ({ const Value t134808 = get(K_59957, NM(62), SITE(90355)); ({ const Value t134809[] = {get(i_59958, NM(81), SITE(90356)), get(i_59958, NM(74), SITE(90357))}; invoke(t134808, NM(6), SITE(90358), t134809, uint32_t(2)); }); });
if (!truthy(({ const Value t134810[] = {K_59957, i_59958, Value((-240.0)), Value(240.0)}; call(G.wide2_1857, undefined, t134810, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t134811 = c2_59960; invoke(t134811, NM(132), SITE(90359), nullptr, uint32_t(0)); });
{ double e_59965 = 0.0;
for (; (e_59965 <= 20.0); (e_59965 = (e_59965 + 1.0))) {
{
double a2_59966 = ({ double t134813 = (e_59965 / 20.0); (t134813 * G.TAU34_1823); });
(void)({ const Value t134814 = c2_59960; const Value t134815 = element(t134814, (truthy(e_59965) ? TX(87) : TX(88))); ({ const Value t134816[] = {({ const Value t134817[] = {add(get(i_59958, NM(81), SITE(90360)), Value((std::cos(a2_59966) * 230.0))), add(get(i_59958, NM(74), SITE(90361)), Value((std::sin(a2_59966) * 70.0)))}; call(PX_59961, undefined, t134817, uint32_t(2)); }), Value((num(({ const Value t134818[] = {Value((num(y_59964) - 0.5)), add(get(i_59958, NM(74), SITE(90362)), Value((std::sin(a2_59966) * 70.0)))}; call(PY_59962, undefined, t134818, uint32_t(2)); })) - 1.0))}; call(t134815, t134814, t134816, uint32_t(2)); }); });
}
} }
(void)({ const Value t134819 = c2_59960; invoke(t134819, NM(137), SITE(90363), nullptr, uint32_t(0)); });
(void)({ const Value t134826 = ({ const Value t134820 = K_59957; ({ const Value t134821[] = {({ const Value t134822 = K_59957; ({ const Value t134823[] = {get(i_59958, NM(74), SITE(90364)), ({ const Value t134824 = L2_59963; ({ const Value t134825[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t134824, NM(229), SITE(90365), t134825, uint32_t(1)); }); })}; invoke(t134822, NM(248), SITE(90366), t134823, uint32_t(2)); }); }), Value(0.92)}; invoke(t134820, NM(188), SITE(90367), t134821, uint32_t(2)); }); }); set(c2_59960, NM(49), t134826, SITE(90368)); t134826; });
(void)({ const Value t134827 = c2_59960; invoke(t134827, NM(134), SITE(90369), nullptr, uint32_t(0)); });
if (less(({ const Value t134828[] = {K_59957}; call(G.green_1866, undefined, t134828, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t134829[] = {K_59957, i_59958, Value((-120.0)), Value(110.0), Value((num(get(i_59958, NM(74), SITE(90370))) - 24.0)), add(get(i_59958, NM(74), SITE(90371)), Value(24.0)), Value((num(y_59964) - 0.4)), Value(0.8)}; call(G.flatWater_1862, undefined, t134829, uint32_t(8)); });
} else {
if ((less(get(get(K_59957, NM(91), SITE(90372)), NM(70), SITE(90373)), Value(27.0), 1) && less(get(L2_59963, NM(223), SITE(90374)), Value(0.5), 1))) {
{
(void)({ const Value t134832 = ({ const Value t134830 = K_59957; ({ const Value t134831[] = {get(L2_59963, NM(238), SITE(90375)), Value(0.5)}; invoke(t134830, NM(188), SITE(90376), t134831, uint32_t(2)); }); }); set(c2_59960, NM(49), t134832, SITE(90377)); t134832; });
{ double e_59967 = 0.0;
for (; (e_59967 < 6.0); (e_59967 = (e_59967 + 1.0))) {
(void)({ const Value t134834 = c2_59960; ({ const Value t134835[] = {({ const Value t134836[] = {Value(({ double t134839 = ({ double t134837 = (num(get(i_59958, NM(81), SITE(90378))) - 160.0); (t134837 + (e_59967 * 60.0)); }); (t134839 + (8.0 * std::sin(({ double t134838 = (num(get(K_59957, NM(94), SITE(90379))) * 0.4); (t134838 + e_59967); })))); })), get(i_59958, NM(74), SITE(90380))}; call(PX_59961, undefined, t134836, uint32_t(2)); }), ({ Value t134841 = add(({ const Value t134840[] = {y_59964, add(get(i_59958, NM(74), SITE(90381)), Value(40.0))}; call(PY_59962, undefined, t134840, uint32_t(2)); }), Value(1.0)); add(t134841, Value(double(i32(e_59967) & i32(1.0)))); }), Value((50.0 * num(get(T4_59959, NM(191), SITE(90382))))), Value(1.2)}; invoke(t134834, NM(235), SITE(90383), t134835, uint32_t(4)); }); });
} }
}
}
}
{ double j_59968 = 0.0;
for (; (j_59968 < 6.0); (j_59968 = (j_59968 + 1.0))) {
(void)({ const Value t134843 = K_59957; ({ const Value t134844[] = {((j_59968 < 4.0) ? TX(7182) : TX(7181)), Value(({ double t134845 = (num(get(i_59958, NM(81), SITE(90384))) - 40.0); (t134845 + (j_59968 * 15.0)); })), get(i_59958, NM(74), SITE(90385)), made(SHAPE(1580), {Value((truthy(double(i32(j_59968) & i32(1.0))) ? 1.0 : (-1.0))), get(K_59957, NM(94), SITE(90386))})}; invoke(t134843, NM(914), SITE(90387), t134844, uint32_t(4)); }); });
} }
return undefined;
}
// ferry 65698
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60052 = c[0]; Value i_60053 = c[1]; Value T4_60054 = c[2]; 
if (!truthy(({ const Value t135161[] = {K_60052, i_60053, Value((-230.0)), Value(230.0)}; call(G.wide2_1857, undefined, t135161, uint32_t(4)); }))) {
return undefined;
}
double t_60055 = Jmod(num(({ double t135164 = (num(get(K_60052, NM(94), SITE(90613))) / 130.0); add(Value(t135164), ({ const Value t135162 = T4_60054; ({ const Value t135163[] = {Value(1.0)}; invoke(t135162, NM(97), SITE(90614), t135163, uint32_t(1)); }); })); })), 2.0); Value u_60056 = ({ const Value t135165[] = {Value(((t_60055 < 1.0) ? t_60055 : (2.0 - t_60055))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t135165, uint32_t(3)); }); double a2_60057 = ((num(u_60056) - 0.5) * 380.0); Value y_60058 = ({ const Value t135166 = K_60052; ({ const Value t135167[] = {Value(G.RIVER2_1865), get(i_60053, NM(74), SITE(90615))}; invoke(t135166, NM(261), SITE(90616), t135167, uint32_t(2)); }); }); Value P14_60059 = ({ const Value t135168[] = {K_60052, ({ const Value t135169 = K_60052; ({ const Value t135170[] = {add(get(i_60053, NM(81), SITE(90617)), Value(a2_60057)), get(i_60053, NM(74), SITE(90618))}; invoke(t135169, NM(260), SITE(90619), t135170, uint32_t(2)); }); }), y_60058, get(T4_60054, NM(191), SITE(90620)), get(T4_60054, NM(195), SITE(90621))}; call(G.pen3_1569, undefined, t135168, uint32_t(5)); });
(void)({ const Value t135171[] = {K_60052, ({ const Value t135172 = P14_60059; ({ const Value t135173[] = {Value(0.0)}; invoke(t135172, NM(76), SITE(90622), t135173, uint32_t(1)); }); }), add(y_60058, Value(2.0)), Value((10.0 * num(get(T4_60054, NM(191), SITE(90623))))), Value(3.0)}; call(G.ripple_1863, undefined, t135171, uint32_t(5)); });
(void)({ const Value t135174 = P14_60059; ({ const Value t135175[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t135176 = T4_60054; ({ const Value t135177[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t135176, NM(197), SITE(90624), t135177, uint32_t(1)); }); })}; invoke(t135174, NM(203), SITE(90625), t135175, uint32_t(2)); }); });
for (Walk t135178(listed({listed({TX(1032), Value((-4.6)), TX(6969)}), listed({TX(1270), Value(2.2), TX(7201)})})); t135178.next();) { const Value t135179 = listOf(t135178.now()); Value k_60060 = element(t135179, 0.0); Value x_60061 = element(t135179, 1.0); Value c2_60062 = element(t135179, 2.0);
(void)({ const Value t135180 = K_60052; ({ const Value t135181[] = {made(SHAPE(1600), {k_60060, add(add(get(i_60053, NM(81), SITE(90626)), Value(a2_60057)), x_60061), Value(1.0), Value(0.0), Value(5.0), c2_60062, Value(0.0), Value(1.0), Value(true), (equal(k_60060, TX(1032)) ? TX(7205) : TX(7202))}), get(i_60053, NM(74), SITE(90627)), Value(function(w9684, "", 0, {}, 2))}; invoke(t135180, NM(1442), SITE(90628), t135181, uint32_t(3)); }); });
}
(void)({ const Value t135182 = P14_60059; ({ const Value t135183[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t135184 = T4_60054; ({ const Value t135185[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t135184, NM(197), SITE(90629), t135185, uint32_t(1)); }); })}; invoke(t135182, NM(204), SITE(90630), t135183, uint32_t(5)); }); });
(void)({ const Value t135186 = P14_60059; ({ const Value t135187[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135188 = T4_60054; ({ const Value t135189[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t135188, NM(197), SITE(90631), t135189, uint32_t(1)); }); })}; invoke(t135186, NM(204), SITE(90632), t135187, uint32_t(5)); }); });
(void)({ const Value t135190 = P14_60059; ({ const Value t135191[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t135192 = K_60052; ({ const Value t135193[] = {G.WARM9_1825, Value((0.85 * num(({ const Value t135194[] = {K_60052, get(i_60053, NM(72), SITE(90633))}; call(G.lamp3_1820, undefined, t135194, uint32_t(2)); }))))}; invoke(t135192, NM(188), SITE(90634), t135193, uint32_t(2)); }); }), Value(false)}; invoke(t135190, NM(204), SITE(90635), t135191, uint32_t(6)); }); });
(void)({ const Value t135195 = P14_60059; ({ const Value t135196[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_60054, NM(195), SITE(90636)), Value(0.9)}; invoke(t135195, NM(205), SITE(90637), t135196, uint32_t(3)); }); });
return undefined;
}
// function 66465
Value w9724(const Call& c) { (void)c;     Value a2_60322 = c[0]; 
return listed({listed({Value((num(a2_60322) * 0.5)), Value(6.5)}), listed({a2_60322, Value(2.9)})});
}
// function 66542
Value w9734(const Call& c) { (void)c;   const Value K_60361 = c.fn->held_()[0]; const Value i_60362 = c.fn->held_()[1]; const Value T4_60363 = c.fn->held_()[2]; const Value w_60364 = c.fn->held_()[3]; const double n3_60367 = num(c.fn->held_()[4]);  Value __60373 = c[0]; Value e_60374 = c[1]; 
return Value(({ Value t136204 = ({ const Value t136200 = K_60361; ({ const Value t136201[] = {({ const Value t136202 = get(K_60361, NM(62), SITE(91309)); ({ const Value t136203[] = {Value(f9733(e_60374, i_60362, w_60364, n3_60367)), get(i_60362, NM(74), SITE(91310))}; invoke(t136202, NM(6), SITE(91311), t136203, uint32_t(2)); }); }), get(i_60362, NM(74), SITE(91312))}; invoke(t136200, NM(261), SITE(91313), t136201, uint32_t(2)); }); }); (num(t136204) - num(get(T4_60363, NM(33), SITE(91314)))); }));
}
// H5 70763
Value f10045(Value X_62261, Value K_62254, Value i_62255) { 
return ({ const Value t141476 = get(K_62254, NM(62), SITE(94646)); ({ const Value t141477[] = {X_62261, get(i_62255, NM(74), SITE(94647))}; invoke(t141476, NM(6), SITE(94648), t141477, uint32_t(2)); }); });
}
Value w10045(const Call& c) { (void)c; const Value K_62254 = c.fn->held_()[0]; const Value i_62255 = c.fn->held_()[1]; return Value(f10045(c[0], K_62254, i_62255)); }
// ring5 71059
Value f10076(double k_62512, Value c2_62487, Value sd_62496, Value i_62485, double zn_62494, double zf_62493, Value K_62484, Value X_62492, Value H5_62495) { Globals& G = *now_; 
(void)({ const Value t142234 = c2_62487; invoke(t142234, NM(132), SITE(95090), nullptr, uint32_t(0)); });
{ double e_62513 = 0.0;
for (; (e_62513 <= 48.0); (e_62513 = (e_62513 + 1.0))) {
{
double g2_62514 = ({ double t142236 = (e_62513 / 48.0); (t142236 * G.TAU37_1981); }); double q2_62515 = (k_62512 * (1.0 + (0.1 * num(({ const Value t142237[] = {sd_62496, Value(double(i32(num(get(i_62485, NM(81), SITE(95091)))) | i32(0.0))), Value((((std::cos(g2_62514) * 1.7) + 9.0) + std::sin(g2_62514)))}; call(G.noise_30, undefined, t142237, uint32_t(3)); }))))); const Value t142240 = listOf(f10075(((std::cos(g2_62514) * 58.0) * q2_62515), ({ const Value t142238[] = {Value(zn_62494), Value(zf_62493), ({ const Value t142239[] = {Value((0.5 + ((0.5 * std::sin(g2_62514)) * q2_62515))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t142239, uint32_t(3)); })}; call(G.mix_26, undefined, t142238, uint32_t(3)); }), K_62484, X_62492, H5_62495)); Value x_62516 = element(t142240, 0.0); Value y_62517 = element(t142240, 1.0);
(void)({ const Value t142241 = c2_62487; const Value t142242 = element(t142241, (truthy(e_62513) ? TX(87) : TX(88))); ({ const Value t142243[] = {x_62516, y_62517}; call(t142242, t142241, t142243, uint32_t(2)); }); });
}
} }
(void)({ const Value t142244 = c2_62487; invoke(t142244, NM(137), SITE(95092), nullptr, uint32_t(0)); });
return undefined;
}
// function 71420
Value w10099(const Call& c) { (void)c;     Value __62748 = c[0]; Value e_62749 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_62749) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_62749) * 0.58)))})});
}
// function 72564
Value w10188(const Call& c) { (void)c;   const Value K_63355 = c.fn->held_()[0]; const Value i_63356 = c.fn->held_()[1];   
(void)({ const Value t144608 = K_63355; ({ const Value t144609[] = {Value((num(get(i_63356, NM(81), SITE(96478))) - 3.0)), Value((num(get(i_63356, NM(74), SITE(96479))) - 1.2)), ({ Obj* t144610 = object(3); copyInto(t144610, ({ const Value t144611 = K_63355; ({ const Value t144612[] = {get(i_63356, NM(72), SITE(96480))}; invoke(t144611, NM(323), SITE(96481), t144612, uint32_t(1)); }); })); t144610->put(NM(84), TX(608)); t144610->put(NM(85), Value(1.0)); Value{t144610}; })}; invoke(t144608, NM(96), SITE(96482), t144609, uint32_t(3)); }); });
(void)({ const Value t144613 = K_63355; ({ const Value t144614[] = {add(get(i_63356, NM(81), SITE(96483)), Value(4.6)), Value((num(get(i_63356, NM(74), SITE(96484))) - 1.2)), ({ Obj* t144615 = object(3); copyInto(t144615, ({ const Value t144616 = K_63355; ({ const Value t144617[] = {add(get(i_63356, NM(72), SITE(96485)), Value(1.0))}; invoke(t144616, NM(323), SITE(96486), t144617, uint32_t(1)); }); })); t144615->put(NM(84), TX(608)); t144615->put(NM(85), Value((-1.0))); Value{t144615}; })}; invoke(t144613, NM(96), SITE(96487), t144614, uint32_t(3)); }); });
(void)({ const Value t144618 = K_63355; ({ const Value t144619[] = {add(get(i_63356, NM(81), SITE(96488)), Value(13.6)), Value((num(get(i_63356, NM(74), SITE(96489))) - 1.0)), ({ Obj* t144620 = object(4); copyInto(t144620, ({ const Value t144621 = K_63355; ({ const Value t144622[] = {add(get(i_63356, NM(72), SITE(96490)), Value(2.0))}; invoke(t144621, NM(323), SITE(96491), t144622, uint32_t(1)); }); })); t144620->put(NM(84), TX(847)); t144620->put(NM(512), TX(1833)); t144620->put(NM(85), Value((-1.0))); Value{t144620}; })}; invoke(t144618, NM(96), SITE(96492), t144619, uint32_t(3)); }); });
return undefined;
}
// penguins 72793
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63504 = c[0]; Value q2_63505 = c[1]; Value T4_63506 = c[2]; 
double n3_63507 = (7.0 + double(i32((num(({ const Value t145102 = T4_63506; ({ const Value t145103[] = {Value(1.0)}; invoke(t145102, NM(97), SITE(96781), t145103, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_63508 = get(T4_63506, NM(134), SITE(96782));
{ double j_63509 = 0.0;
for (; (j_63509 < n3_63507); (j_63509 = (j_63509 + 1.0))) {
{
bool still11_63510 = (Jmod(j_63509, 3.0) == 0.0); double w_63511 = 0.35; double dir_63512 = (truthy(double(i32(j_63509) & i32(1.0))) ? 1.0 : (-1.0)); double off3_63513 = (still11_63510 ? 0.0 : (3.0 * std::sin(({ double t145105 = ((num(get(K_63504, NM(94), SITE(96783))) * w_63511) * 0.3); (t145105 + j_63509); })))); double go4_63514 = (still11_63510 ? dir_63512 : ((std::cos(({ double t145106 = ((num(get(K_63504, NM(94), SITE(96784))) * w_63511) * 0.3); (t145106 + j_63509); })) > 0.0) ? 1.0 : (-1.0))); Value X_63515 = add(({ Value t145107 = get(q2_63505, NM(81), SITE(96785)); add(t145107, Value(((j_63509 - (n3_63507 / 2.0)) * 1.15))); }), Value(off3_63513)); Value z_63516 = ({ Value t145108 = get(q2_63505, NM(74), SITE(96786)); add(t145108, Value((Jmod(j_63509, 3.0) * 0.8))); }); const Value t145110 = listOf(({ const Value t145109[] = {K_63504, X_63515, z_63516}; call(G.foot4_1958, undefined, t145109, uint32_t(3)); })); Value x_63517 = element(t145110, 0.0); Value y_63518 = element(t145110, 1.0); Value m3_63519 = element(t145110, 2.0); Value P14_63520 = ({ const Value t145111[] = {K_63504, x_63517, y_63518, m3_63519, get(T4_63506, NM(196), SITE(96787)), Value(go4_63514)}; call(G.pen4_1916, undefined, t145111, uint32_t(6)); }); double s2_63521 = (still11_63510 ? 0.0 : (0.06 * std::sin(({ double t145112 = (num(get(K_63504, NM(94), SITE(96788))) * 6.0); (t145112 + j_63509); }))));
(void)({ const double t145113 = 0.7; set(get(K_63504, NM(99), SITE(96789)), NM(135), Value(t145113), SITE(96790)); t145113; });
(void)({ const Value t145114 = P14_63520; ({ const Value t145115[] = {listed({listed({Value(((-0.13) + s2_63521)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_63521)), Value(0.5)}), listed({Value((0.0 + s2_63521)), Value(0.62), Value((0.08 + s2_63521)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_63521)), Value(0.02)})}), ({ const Value t145116[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145116, uint32_t(1)); })}; invoke(t145114, NM(456), SITE(96791), t145115, uint32_t(2)); }); });
(void)({ const Value t145117 = P14_63520; ({ const Value t145118[] = {listed({listed({Value((0.02 + s2_63521)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_63521)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_63521)), Value(0.05)})}), ({ const Value t145119[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_63508, undefined, t145119, uint32_t(1)); }), Value(false)}; invoke(t145117, NM(456), SITE(96792), t145118, uint32_t(3)); }); });
(void)({ const Value t145120 = P14_63520; ({ const Value t145121[] = {listed({listed({Value((0.08 + s2_63521)), Value(0.53)}), listed({Value((0.2 + s2_63521)), Value(0.5)}), listed({Value((0.08 + s2_63521)), Value(0.48)})}), ({ const Value t145122[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_63508, undefined, t145122, uint32_t(1)); }), Value(false)}; invoke(t145120, NM(203), SITE(96793), t145121, uint32_t(3)); }); });
(void)({ const Value t145123 = P14_63520; ({ const Value t145124[] = {listed({listed({listed({Value(((-0.1) + s2_63521)), Value(0.4)}), listed({Value(((-0.2) + s2_63521)), Value(0.2)})})}), ({ const Value t145125[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145125, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_63519))))}; invoke(t145123, NM(205), SITE(96794), t145124, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72818
Value w10214(const Call& c) { (void)c;   const double n3_63536 = num(c.fn->held_()[0]); const Value K_63530 = c.fn->held_()[1]; const Value q2_63531 = c.fn->held_()[2]; const double dir_63533 = num(c.fn->held_()[3]); const Value u_63534 = c.fn->held_()[4];   
{ double j_63537 = 0.0;
for (; (j_63537 < n3_63536); (j_63537 = (j_63537 + 1.0))) {
(void)({ const Value t145160 = K_63530; ({ const Value t145161[] = {((j_63537 == (n3_63536 - 1.0)) ? TX(1681) : TX(1139)), ({ Value t145162 = get(q2_63531, NM(81), SITE(96819)); add(t145162, Value((dir_63533 * (num(u_63534) - (j_63537 * 2.7))))); }), ({ Value t145163 = get(q2_63531, NM(74), SITE(96820)); add(t145163, Value((Jmod(j_63537, 3.0) * 0.9))); }), made(SHAPE(1647), {Value(dir_63533), Value(({ double t145164 = (num(u_63534) * 1.6); (t145164 + j_63537); })), ({ Value t145165 = get(K_63530, NM(94), SITE(96821)); add(t145165, Value(j_63537)); }), TX(6647), Value(double(i32(j_63537) & i32(3.0)))})}; invoke(t145160, NM(914), SITE(96822), t145161, uint32_t(4)); }); });
} }
(void)({ Value t145167 = ({ Value t145166 = get(q2_63531, NM(81), SITE(96823)); add(t145166, Value((dir_63533 * num(add(u_63534, Value(3.0)))))); }); Value t145168 = get(q2_63531, NM(74), SITE(96824)); Value t145169 = get(q2_63531, NM(78), SITE(96825)); f2731(K_63530, t145167, t145168, t145169, dir_63533, Value((num(u_63534) * 4.2))); });
(void)({ Value t145171 = ({ Value t145170 = get(q2_63531, NM(81), SITE(96826)); add(t145170, Value((dir_63533 * ((num(u_63534) - (n3_63536 * 2.7)) - 0.6)))); }); double t145172 = (num(get(q2_63531, NM(74), SITE(96827))) - 0.3); Value t145173 = add(get(q2_63531, NM(78), SITE(96828)), Value(1.0)); f2731(K_63530, t145171, Value(t145172), t145173, dir_63533, Value(((num(u_63534) * 4.2) + 1.0))); });
return undefined;
}
// function 73097
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63814 = c.fn->held_()[0]; const Value b_63815 = c.fn->held_()[1]; const Value most_63816 = c.fn->held_()[2];  Value d_63817 = c[0]; 
return ({ const Value t145727[] = {a2_63814, b_63815, Value((num(({ const Value t145728[] = {d_63817}; call(G.rainNorth_2079, undefined, t145728, uint32_t(1)); })) * num(most_63816)))}; call(G.rgb3_2059, undefined, t145727, uint32_t(3)); });
}
// species 74997
Value w10401(const Call& c) { (void)c;     Value r_64212 = c[0]; 
return (less(r_64212, Value(0.44), 0) ? listed({TX(6739), Value(8.0), Value(15.0)}) : (less(r_64212, Value(0.56), 0) ? listed({TX(7378), Value(7.0), Value(12.0)}) : (less(r_64212, Value(0.8), 0) ? listed({TX(1017), Value(2.6), Value(4.8)}) : listed({TX(7380), Value(7.0), Value(13.0)}))));
}
// function 76501
Value w10486(const Call& c) { (void)c;     Value y_64625 = c[0]; 
return listed({listed({Value((-17.0)), y_64625}), listed({Value((-13.0)), add(y_64625, Value(4.0))})});
}
// S0 79906
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_66531 = c[0]; Value T4_66532 = c[1]; Value t153585 = c[2]; if (t153585.undef()) t153585 = Value(1.0); Value dir_66533 = t153585; 
(void)({ const double t153586 = 0.9; set(get(K_66531, NM(99), SITE(101688)), NM(135), Value(t153586), SITE(101689)); t153586; });
return ({ const Value t153587[] = {K_66531, get(T4_66532, NM(0), SITE(101690)), get(T4_66532, NM(33), SITE(101691)), get(T4_66532, NM(191), SITE(101692)), get(T4_66532, NM(196), SITE(101693)), dir_66533}; call(G.pen4_1916, undefined, t153587, uint32_t(6)); });
}
// paddleboards 80014
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66623 = c[0]; Value q2_66624 = c[1]; Value T4_66625 = c[2]; 
Value f3_66626 = get(T4_66625, NM(134), SITE(101792));
{ double e_66627 = 0.0;
for (; (e_66627 < 3.0); (e_66627 = (e_66627 + 1.0))) {
{
Value z_66628 = ({ Value t153778 = get(q2_66624, NM(74), SITE(101793)); add(t153778, Value((e_66627 * 9.0))); }); Value X_66629 = ({ Value t153784 = ({ Value t153783 = get(q2_66624, NM(81), SITE(101794)); add(t153783, element(({ const Value t153779[] = {({ Value t153782 = get(K_66623, NM(94), SITE(101795)); add(t153782, Value((num(({ const Value t153780 = T4_66625; ({ const Value t153781[] = {Value(e_66627)}; invoke(t153780, NM(97), SITE(101796), t153781, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153779, uint32_t(3)); }), 0.0)); }); add(t153784, Value((e_66627 * 5.0))); }); Value dir_66630 = element(({ const Value t153785[] = {({ Value t153788 = get(K_66623, NM(94), SITE(101797)); add(t153788, Value((num(({ const Value t153786 = T4_66625; ({ const Value t153787[] = {Value(e_66627)}; invoke(t153786, NM(97), SITE(101798), t153787, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153785, uint32_t(3)); }), 1.0);
if (less(({ const Value t153789 = get(K_66623, NM(62), SITE(101799)); ({ const Value t153790[] = {X_66629, z_66628}; invoke(t153789, NM(6), SITE(101800), t153790, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_66631 = ({ const Value t153791[] = {K_66623, ({ const Value t153792 = K_66623; ({ const Value t153793[] = {X_66629, z_66628}; invoke(t153792, NM(260), SITE(101801), t153793, uint32_t(2)); }); }), ({ const Value t153794 = K_66623; ({ const Value t153795[] = {Value(0.0), z_66628}; invoke(t153794, NM(261), SITE(101802), t153795, uint32_t(2)); }); }), Value(({ Value t153796 = get(K_66623, NM(154), SITE(101803)); (num(t153796) / num(add(z_66628, get(K_66623, NM(249), SITE(101804))))); })), get(T4_66625, NM(196), SITE(101805)), dir_66630}; call(G.pen4_1916, undefined, t153791, uint32_t(6)); }); double s2_66632 = std::sin(({ double t153797 = (num(get(K_66623, NM(94), SITE(101806))) * 1.6); (t153797 + e_66627); })); Value sk_66633 = ({ const Value t153798[] = {({ Value t153799 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153799, e_66627); })}; call(f3_66626, undefined, t153798, uint32_t(1)); });
(void)({ const Value t153800 = P14_66631; ({ const Value t153801[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t153802[] = {({ Value t153803 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t153803, e_66627); })}; call(f3_66626, undefined, t153802, uint32_t(1)); })}; invoke(t153800, NM(456), SITE(101807), t153801, uint32_t(2)); }); });
(void)({ const Value t153804 = P14_66631; ({ const Value t153805[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_66633, Value(Jmax(1.3, (0.14 * num(get(P14_66631, NM(191), SITE(101808))))))}; invoke(t153804, NM(205), SITE(101809), t153805, uint32_t(3)); }); });
(void)({ const Value t153806 = P14_66631; ({ const Value t153807[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t153808[] = {({ Value t153810 = G.SHADE_2149; element(t153810, Jmod(double(i32(num(({ Value t153809 = get(q2_66624, NM(78), SITE(101810)); add(t153809, Value(e_66627)); }))) & i32(1023.0)), 6.0)); })}; call(f3_66626, undefined, t153808, uint32_t(1)); }), Value(false)}; invoke(t153806, NM(204), SITE(101811), t153807, uint32_t(6)); }); });
(void)({ const Value t153811 = P14_66631; ({ const Value t153812[] = {Value(0.02), Value(1.72), Value(0.14), sk_66633, Value(false)}; invoke(t153811, NM(207), SITE(101812), t153812, uint32_t(5)); }); });
(void)({ const Value t153813 = P14_66631; ({ const Value t153814[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_66632))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_66632))), Value((-0.1))})})}), ({ const Value t153815[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_66626, undefined, t153815, uint32_t(1)); }), Value(1.1)}; invoke(t153813, NM(205), SITE(101813), t153814, uint32_t(3)); }); });
(void)({ const Value t153816 = P14_66631; ({ const Value t153817[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_66633, Value(1.3)}; invoke(t153816, NM(205), SITE(101814), t153817, uint32_t(3)); }); });
}
} }
return undefined;
}
// regions8 80554
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value base9_66915 = c[0]; Value deco_66916 = c[1]; 
return made(SHAPE(1680), {({ Obj* t154605 = object(42); copyInto(t154605, base9_66915); t154605->put(NM(18), TX(7607)); t154605->put(NM(1387), listed({Value(150.0), Value(140.0), Value(126.0)})); t154605->put(NM(395), Value(5.4)); t154605->put(NM(24), Value(4000.0)); t154605->put(NM(449), Value(0.4)); t154605->put(NM(370), listed({Value(360.0), Value(480.0)})); t154605->put(NM(450), Value(0.3)); t154605->put(NM(252), Value(3.0)); t154605->put(NM(388), Value(60.0)); t154605->put(NM(389), Value(28.0)); t154605->put(NM(97), listed({Value(900.0), Value(3400.0)})); t154605->put(NM(410), Value(0.75)); t154605->put(NM(414), Value(5.0)); t154605->put(NM(237), Value(3.0)); t154605->put(NM(385), listed({TX(97)})); t154605->put(NM(66), Value(true)); t154605->put(NM(14), Value(2.2)); t154605->put(NM(455), Value(9.0)); t154605->put(NM(557), TX(138)); t154605->put(NM(439), Value(false)); t154605->put(NM(431), listed({Value(900.0), Value(1300.0)})); t154605->put(NM(434), Value(true)); t154605->put(NM(2824), Value(true)); t154605->put(NM(394), made(SHAPE(961), {Value(0.0)})); t154605->put(NM(396), Value(4.0)); t154605->put(NM(436), Value(false)); t154605->put(NM(437), Value(true)); t154605->put(NM(1724), G.city_2273); t154605->put(NM(422), Value(array())); t154605->put(NM(1110), Value(0.0)); t154605->put(NM(2825), Value(1.0)); t154605->put(NM(429), listed({listed({TX(7608), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7609), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7610), Value(1900.0), Value(4200.0)}), listed({TX(7611), Value(330.0), Value(520.0)}), listed({TX(6481), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7612), Value(420.0), Value(800.0)}), listed({TX(7613), Value(380.0), Value(700.0)})})); t154605->put(NM(336), listed({Value(156.0), Value(150.0), Value(118.0)})); t154605->put(NM(1347), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t154605->put(NM(62), listed({Value(0.002), Value(8.0)})); t154605->put(NM(859), Value(0.0)); t154605->put(NM(1386), Value(0.0)); t154605->put(NM(860), get(deco_66916, NM(860), SITE(102276))); t154605->put(NM(465), listed({listed({TX(5992), Value(5.0)}), listed({TX(7614), Value(3.0)}), listed({TX(6316), Value(0.8)}), listed({TX(5993), Value(1.0)}), listed({TX(6747), Value(0.5)})})); t154605->put(NM(1140), listed({listed({TX(7615), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(799), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7616), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7617), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10835, "", 1, {}, 2))}), listed({TX(7618), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7619), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7620), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7621), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7622), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t154605->put(NM(1403), listed({listed({TX(7623), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7624), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t154605}; })});
}
// function 80930
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value e_66981 = c[0]; 
return ({ const Value t154661 = ({ const Value t154660 = ({ const Value t154659[] = {e_66981}; call(G.night6_2293, undefined, t154659, uint32_t(1)); }); !truthy(t154660) ? t154660 : Value(less(get(e_66981, NM(301), SITE(102306)), Value(80.0), 1)); }); !truthy(t154661) ? t154661 : Value(less(get(e_66981, NM(301), SITE(102307)), Value(170.0), 0)); });
}
// function 81411
Value w10893(const Call& c) { (void)c;     Value k_67010 = c[0]; 
return listed({k_67010, listed({(equal(k_67010, TX(7657)) ? listed({TX(7630), TX(7631), TX(7632), TX(7633), TX(7634), TX(7635), TX(7152), TX(7636), TX(7637)}) : (equal(k_67010, TX(7656)) ? listed({TX(7638), TX(7639), TX(7640), TX(7641), TX(7642), TX(7643), TX(7139)}) : listed({TX(7644), TX(7645), TX(7646), TX(7647), TX(7648), TX(7649), TX(7650), TX(7651), TX(7652), TX(7653), TX(7654), TX(7655)}))), (equal(k_67010, TX(3895)) ? listed({TX(7658), TX(7659), TX(7660), TX(7661), TX(7658)}) : (equal(k_67010, TX(7656)) ? listed({TX(7662), TX(7663), TX(7664), TX(7665), TX(7666)}) : (equal(k_67010, TX(7657)) ? listed({TX(7667), TX(7668), TX(7633), TX(7160), TX(7632), TX(7669)}) : listed({TX(7670), TX(7671), TX(7672), TX(7673), TX(7674), TX(7160), TX(7675), TX(7676)}))))})});
}
// function 82428
Value w10997(const Call& c) { (void)c;     Value a2_67512 = c[0]; Value b_67513 = c[1]; 
return Value(({ Value t155543 = element(a2_67512, 0.0); (num(t155543) - num(element(b_67513, 0.0))); }));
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
// shed 82796
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67741 = c[0]; Value w_67742 = c[1]; Value h4_67743 = c[2]; Value sd_67744 = c[3]; 
Value q2_67745 = ({ Value t156091 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t156091, Jmod(num(sd_67744), 3.0)); });
(void)({ const Value t156092 = B8_67741; ({ const Value t156093[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_67745}; invoke(t156092, NM(204), SITE(103057), t156093, uint32_t(5)); }); });
{ double x_67746 = (-3.0);
for (; (x_67746 < 3.0); (void)(x_67746 = (x_67746 + 0.4))) {
(void)({ const Value t156095 = B8_67741; ({ const Value t156096[] = {listed({listed({Value(x_67746), Value(0.0)}), listed({Value(x_67746), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t156095, NM(195), SITE(103058), t156096, uint32_t(4)); }); });
} }
(void)({ const Value t156097[] = {B8_67741, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2386, undefined, t156097, uint32_t(3)); });
(void)({ const Value t156098 = B8_67741; ({ const Value t156099[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t156098, NM(204), SITE(103059), t156099, uint32_t(6)); }); });
(void)({ const Value t156100 = B8_67741; ({ const Value t156101[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t156102[] = {B8_67741, ({ const Value t156103 = q2_67745; ({ const Value t156104[] = {Value(function(w11044, "", 1, {}, 2))}; invoke(t156103, NM(41), SITE(103060), t156104, uint32_t(1)); }); })}; call(G.dim_2383, undefined, t156102, uint32_t(2)); })}; invoke(t156100, NM(204), SITE(103061), t156101, uint32_t(5)); }); });
(void)({ const Value t156105[] = {B8_67741, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2384, undefined, t156105, uint32_t(5)); });
(void)({ const Value t156106 = B8_67741; ({ const Value t156107[] = {({ Value t156108 = listed({TX(7707), TX(7708), TX(7709)}); element(t156108, Jmod(num(sd_67744), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2377}; invoke(t156106, NM(60), SITE(103062), t156107, uint32_t(5)); }); });
return undefined;
}
// bikes 82962
Value w11067(const Call& c) { (void)c;     Value E2_67840 = c[0]; 
{ double k_67841 = 0.0;
for (; (k_67841 < 6.0); (k_67841 = (k_67841 + 1.0))) {
{
if (less(({ const Value t156350 = E2_67840; ({ const Value t156351[] = {Value((5.0 + k_67841))}; invoke(t156350, NM(97), SITE(103244), t156351, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_67842 = ((-2.4) + (k_67841 * 0.9)); Value q2_67843 = ({ const Value t156352 = E2_67840; ({ const Value t156353[] = {({ Value t156355 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156355, double(i32(num(({ double t156354 = k_67841; add(Value(t156354), get(E2_67840, NM(78), SITE(103245))); }))) & i32(3.0))); })}; invoke(t156352, NM(199), SITE(103246), t156353, uint32_t(1)); }); }); Value P14_67844 = get(E2_67840, NM(601), SITE(103247));
for (Walk t156356(listed({Value((-0.34)), Value(0.34)})); t156356.next();) { Value e_67845 = t156356.now();
(void)({ const Value t156357 = P14_67844; ({ const Value t156358[] = {add(Value(x_67842), e_67845), Value(0.33), Value(0.32), null, Value(true)}; invoke(t156357, NM(207), SITE(103248), t156358, uint32_t(5)); }); });
}
(void)({ const Value t156359 = P14_67844; ({ const Value t156360[] = {listed({listed({listed({Value((x_67842 - 0.34)), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)}), listed({Value((x_67842 + 0.24)), Value(0.82)}), listed({Value(x_67842), Value(0.33)}), listed({Value((x_67842 - 0.12)), Value(0.8)})}), listed({listed({Value((x_67842 + 0.34)), Value(0.33)}), listed({Value((x_67842 + 0.22)), Value(0.98)}), listed({Value((x_67842 + 0.36)), Value(1.0)})})}), q2_67843, Value(Jmax(1.0, (0.05 * num(get(E2_67840, NM(191), SITE(103249))))))}; invoke(t156359, NM(205), SITE(103250), t156360, uint32_t(3)); }); });
}
} }
return undefined;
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
// function 87588
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const double a0_68960 = num(c.fn->held_()[0]); const double cx_68957 = num(c.fn->held_()[1]); const double cy_68958 = num(c.fn->held_()[2]); const double R3_68959 = num(c.fn->held_()[3]);  Value __68962 = c[0]; Value e_68963 = c[1]; 
double a2_68964 = (a0_68960 + ((num(e_68963) * G.TAU49_2562) / 6.0));
return listed({listed({Value(cx_68957), Value(cy_68958)}), listed({Value((cx_68957 + (std::cos(a2_68964) * R3_68959))), Value((cy_68958 + (std::sin(a2_68964) * R3_68959)))})});
}
// hopper 87735
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69061 = c[0]; Value q2_69062 = c[1]; Value T4_69063 = c[2]; 
const Value t159441 = q2_69062; needObject(t159441); Value r_69064 = get(t159441, NM(97), SITE(105086)); const Value t159446 = listOf(({ const Value t159442[] = {({ Value t159444 = get(K_69061, NM(94), SITE(105087)); add(t159444, Value((300.0 * num(({ const Value t159443[] = {Value(1.0)}; call(r_69064, undefined, t159443, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t159445[] = {Value(2.0)}; call(r_69064, undefined, t159445, uint32_t(1)); })))))}; call(G.turn2_2577, undefined, t159442, uint32_t(3)); })); Value u_69065 = element(t159446, 0.0); Value dir_69066 = element(t159446, 1.0);
(void)({ const Value t159447[] = {K_69061, add(get(q2_69062, NM(81), SITE(105088)), u_69065), get(q2_69062, NM(74), SITE(105089)), ({ Obj* t159448 = object(3); t159448->put(NM(85), dir_69066); t159448->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105090))) * 7.0) + 1.0))); copyInto(t159448, ({ const Value t159449[] = {K_69061, get(q2_69062, NM(81), SITE(105091)), ({ const Value t159450[] = {Value(3.0)}; call(r_69064, undefined, t159450, uint32_t(1)); })}; call(G.leap2_2585, undefined, t159449, uint32_t(3)); })); Value{t159448}; })}; call(G.who_2584, undefined, t159447, uint32_t(4)); });
if (less(({ const Value t159451[] = {Value(4.0)}; call(r_69064, undefined, t159451, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t159452[] = {K_69061, Value(({ Value t159453 = add(get(q2_69062, NM(81), SITE(105092)), u_69065); (num(t159453) - (num(dir_69066) * 2.6)); })), get(q2_69062, NM(74), SITE(105093)), ({ Obj* t159454 = object(3); t159454->put(NM(85), dir_69066); t159454->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105094))) * 7.0) + 2.0))); copyInto(t159454, ({ const Value t159455[] = {K_69061, get(q2_69062, NM(81), SITE(105095)), add(({ const Value t159456[] = {Value(5.0)}; call(r_69064, undefined, t159456, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2585, undefined, t159455, uint32_t(3)); })); Value{t159454}; })}; call(G.who_2584, undefined, t159452, uint32_t(4)); });
}
(void)({ T4_69063; undefined; });
return undefined;
}
// footprints 87782
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69112 = c[0]; Value q2_69113 = c[1]; Value T4_69114 = c[2]; 
const Value t159571 = K_69112; needObject(t159571); Value c2_69115 = get(t159571, NM(99), SITE(105181)); Value ink_69116 = ({ const Value t159572 = K_69112; ({ const Value t159573[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69112, NM(190), SITE(105182)), NM(223), SITE(105183))))))}; invoke(t159572, NM(188), SITE(105184), t159573, uint32_t(2)); }); }); Value rim4_69117 = ({ const Value t159574 = K_69112; ({ const Value t159575[] = {G.WHITE22_2564, Value((0.1 + (0.1 * num(get(get(K_69112, NM(190), SITE(105185)), NM(223), SITE(105186))))))}; invoke(t159574, NM(188), SITE(105187), t159575, uint32_t(2)); }); });
{ double e_69118 = 0.0;
for (; (e_69118 < 17.0); (e_69118 = (e_69118 + 1.0))) {
{
double X_69119 = ({ double t159578 = ({ double t159577 = (num(get(q2_69113, NM(81), SITE(105188))) - 8.0); (t159577 + (e_69118 * 1.12)); }); (t159578 + (truthy(double(i32(e_69118) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_69120 = ({ Value t159580 = ({ Value t159579 = get(q2_69113, NM(74), SITE(105189)); add(t159579, Value((truthy(double(i32(e_69118) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t159580, Value((0.12 * std::sin((e_69118 * 0.7))))); }); Value y_69121 = ({ const Value t159581 = K_69112; ({ const Value t159582[] = {({ const Value t159583 = get(K_69112, NM(90), SITE(105190)); ({ const Value t159584[] = {Value(X_69119)}; invoke(t159583, NM(338), SITE(105191), t159584, uint32_t(1)); }); }), z_69120}; invoke(t159581, NM(261), SITE(105192), t159582, uint32_t(2)); }); }); double m3_69122 = ({ Value t159585 = get(K_69112, NM(154), SITE(105193)); (num(t159585) / num(add(z_69120, get(K_69112, NM(249), SITE(105194))))); }); Value x_69123 = ({ const Value t159586 = K_69112; ({ const Value t159587[] = {Value(X_69119), z_69120}; invoke(t159586, NM(260), SITE(105195), t159587, uint32_t(2)); }); }); double L2_69124 = (0.36 * m3_69122); double h4_69125 = Jmax(1.0, ((0.15 * m3_69122) * 0.42));
(void)({ const Value t159588 = rim4_69117; set(c2_69115, NM(49), t159588, SITE(105196)); t159588; });
(void)({ const Value t159589 = c2_69115; invoke(t159589, NM(132), SITE(105197), nullptr, uint32_t(0)); });
(void)({ const Value t159590 = c2_69115; ({ const Value t159591[] = {x_69123, add(y_69121, Value((h4_69125 * 0.28))), Value((L2_69124 * 0.54)), Value((h4_69125 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159590, NM(133), SITE(105198), t159591, uint32_t(7)); }); });
(void)({ const Value t159592 = c2_69115; invoke(t159592, NM(134), SITE(105199), nullptr, uint32_t(0)); });
(void)({ const Value t159593 = ink_69116; set(c2_69115, NM(49), t159593, SITE(105200)); t159593; });
(void)({ const Value t159594 = c2_69115; invoke(t159594, NM(132), SITE(105201), nullptr, uint32_t(0)); });
(void)({ const Value t159595 = c2_69115; ({ const Value t159596[] = {add(x_69123, Value((L2_69124 * 0.14))), y_69121, Value((L2_69124 * 0.36)), Value((h4_69125 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159595, NM(133), SITE(105202), t159596, uint32_t(7)); }); });
(void)({ const Value t159597 = c2_69115; invoke(t159597, NM(134), SITE(105203), nullptr, uint32_t(0)); });
(void)({ const Value t159598 = c2_69115; invoke(t159598, NM(132), SITE(105204), nullptr, uint32_t(0)); });
(void)({ const Value t159599 = c2_69115; ({ const Value t159600[] = {Value((num(x_69123) - (L2_69124 * 0.32))), y_69121, Value((L2_69124 * 0.18)), Value((h4_69125 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159599, NM(133), SITE(105205), t159600, uint32_t(7)); }); });
(void)({ const Value t159601 = c2_69115; invoke(t159601, NM(134), SITE(105206), nullptr, uint32_t(0)); });
if ((L2_69124 > 13.0)) {
{
(void)({ const Value t159602 = rim4_69117; set(c2_69115, NM(131), t159602, SITE(105207)); t159602; });
(void)({ const double t159603 = Jmax(0.6, (L2_69124 * 0.03)); set(c2_69115, NM(135), Value(t159603), SITE(105208)); t159603; });
(void)({ const Value t159604 = c2_69115; invoke(t159604, NM(132), SITE(105209), nullptr, uint32_t(0)); });
{ double r_69126 = (-1.0);
for (; (r_69126 < 4.0); (r_69126 = (r_69126 + 1.0))) {
{
Value u_69127 = add(x_69123, Value((L2_69124 * (0.02 + (r_69126 * 0.1)))));
(void)({ const Value t159606 = c2_69115; ({ const Value t159607[] = {u_69127, Value((num(y_69121) - (h4_69125 * 0.34)))}; invoke(t159606, NM(139), SITE(105210), t159607, uint32_t(2)); }); });
(void)({ const Value t159608 = c2_69115; ({ const Value t159609[] = {u_69127, add(y_69121, Value((h4_69125 * 0.34)))}; invoke(t159608, NM(138), SITE(105211), t159609, uint32_t(2)); }); });
}
} }
(void)({ const Value t159610 = c2_69115; invoke(t159610, NM(136), SITE(105212), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t159611 = q2_69113; ({ const Value t159612[] = {Value(1.0)}; invoke(t159611, NM(97), SITE(105213), t159612, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t159613[] = {K_69112, add(get(q2_69113, NM(81), SITE(105214)), Value(12.0)), get(q2_69113, NM(74), SITE(105215)), made(SHAPE(1161), {Value(1.0), (less(({ const Value t159614 = q2_69113; ({ const Value t159615[] = {Value(2.0)}; invoke(t159614, NM(97), SITE(105216), t159615, uint32_t(1)); }); }), Value(0.5), 0) ? TX(940) : ({ 0.0; undefined; }))})}; call(G.who_2584, undefined, t159613, uint32_t(4)); });
}
(void)({ T4_69114; undefined; });
return undefined;
}
// himawari 88315
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value d_69297 = c[0]; 
return ({ const Value t159954[] = {d_69297, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2631, undefined, t159954, uint32_t(5)); });
}
// grove 91441
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value K_70187 = c[0]; Value i_70188 = c[1]; Value T4_70189 = c[2]; 
Value P14_70190 = ({ const Value t161494[] = {K_70187, T4_70189}; call(G.at6_2743, undefined, t161494, uint32_t(2)); }); Value s2_70191 = get(i_70188, NM(72), SITE(106138));
(void)({ const Value t161495[] = {K_70187, P14_70190, listed({listed({Value((-13.0)), Value(14.0), TX(2118)}), listed({Value((-7.0)), Value(20.0), TX(2187)}), listed({Value((-2.0)), Value(23.0), TX(2187)}), listed({Value(3.0), Value(21.0), TX(2187)}), listed({Value(8.0), Value(18.0), TX(2118)}), listed({Value(13.0), Value(15.0), TX(2187)}), listed({Value(17.0), Value(9.0), TX(7775)}), listed({Value((-18.0)), Value(9.0), TX(7775)})}), s2_70191}; call(G.trees_2748, undefined, t161495, uint32_t(4)); });
(void)f3394(K_70187, P14_70190, 2.0, 6.0, made(SHAPE(1757), {s2_70191, Value(false)}));
(void)({ const Value t161496[] = {K_70187, P14_70190, Value((-4.4)), Value(4.2), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t161496, uint32_t(6)); });
(void)({ const Value t161497[] = {K_70187, P14_70190, Value(7.0), Value(1.8)}; call(G.lantern_2737, undefined, t161497, uint32_t(4)); });
return undefined;
}
// dam 91594
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value i_70304 = c[1]; Value T4_70305 = c[2]; 
(void)({ const double t161847 = 0.9; set(get(K_70303, NM(99), SITE(106336)), NM(135), Value(t161847), SITE(106337)); t161847; });
Value P14_70306 = ({ const Value t161848[] = {K_70303, get(T4_70305, NM(76), SITE(106338)), add(get(T4_70305, NM(33), SITE(106339)), Value(1.0)), Value((num(get(T4_70305, NM(191), SITE(106340))) * 0.42)), get(T4_70305, NM(195), SITE(106341))}; call(G.pen5_2630, undefined, t161848, uint32_t(5)); }); Value q2_70307 = get(T4_70305, NM(197), SITE(106342));
(void)({ const Value t161849 = P14_70306; ({ const Value t161850[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t161851[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_70307, undefined, t161851, uint32_t(1)); })}; invoke(t161849, NM(203), SITE(106343), t161850, uint32_t(2)); }); });
(void)({ const Value t161852 = P14_70306; ({ const Value t161853[] = {({ const Value t161854 = global(NM(126), SITE(106344)); ({ const Value t161855[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11560, "", 2, {}, 2))}; invoke(t161854, NM(127), SITE(106345), t161855, uint32_t(2)); }); }), ({ const Value t161856[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_70307, undefined, t161856, uint32_t(1)); }), Value(0.8)}; invoke(t161852, NM(205), SITE(106346), t161853, uint32_t(3)); }); });
(void)({ const Value t161857 = P14_70306; ({ const Value t161858[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t161859[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_70307, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(204), SITE(106347), t161858, uint32_t(5)); }); });
for (Walk t161860(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t161860.next();) { Value a2_70310 = t161860.now();
{
(void)({ const Value t161861 = P14_70306; ({ const Value t161862[] = {Value((num(a2_70310) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t161863[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_70307, undefined, t161863, uint32_t(1)); })}; invoke(t161861, NM(204), SITE(106348), t161862, uint32_t(5)); }); });
(void)({ const Value t161864 = P14_70306; ({ const Value t161865[] = {listed({listed({Value((num(a2_70310) - 5.0)), Value(60.0)}), listed({add(a2_70310, Value(5.0)), Value(60.0)}), listed({add(a2_70310, Value(7.0)), Value(0.0)}), listed({Value((num(a2_70310) - 7.0)), Value(0.0)})}), ({ const Value t161866 = K_70303; ({ const Value t161867[] = {({ const Value t161868 = K_70303; ({ const Value t161869[] = {get(i_70304, NM(74), SITE(106349)), ({ const Value t161870 = get(K_70303, NM(190), SITE(106350)); ({ const Value t161871[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t161870, NM(229), SITE(106351), t161871, uint32_t(1)); }); })}; invoke(t161868, NM(248), SITE(106352), t161869, uint32_t(2)); }); }), Value(0.8)}; invoke(t161866, NM(188), SITE(106353), t161867, uint32_t(2)); }); }), Value(false)}; invoke(t161864, NM(203), SITE(106354), t161865, uint32_t(3)); }); });
}
}
{ double e_70311 = 0.0;
for (; (e_70311 < 3.0); (e_70311 = (e_70311 + 1.0))) {
(void)({ const Value t161873 = P14_70306; ({ const Value t161874[] = {Value(((-23.0) + (e_70311 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t161875[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_70307, undefined, t161875, uint32_t(1)); })}; invoke(t161873, NM(204), SITE(106355), t161874, uint32_t(5)); }); });
} }
(void)({ const Value t161876[] = {K_70303, P14_70306, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_70304, NM(72), SITE(106356))}; call(G.steam_2688, undefined, t161876, uint32_t(8)); });
if (less(({ const Value t161877[] = {K_70303}; call(G.eve3_2639, undefined, t161877, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_70312 = 0.0;
for (; (e_70312 < 9.0); (e_70312 = (e_70312 + 1.0))) {
(void)({ const Value t161879 = T4_70305; ({ const Value t161880[] = {({ const Value t161881 = P14_70306; ({ const Value t161882[] = {Value(((-110.0) + (e_70312 * 27.0)))}; invoke(t161881, NM(76), SITE(106357), t161882, uint32_t(1)); }); }), ({ const Value t161883 = P14_70306; ({ const Value t161884[] = {Value(75.0)}; invoke(t161883, NM(198), SITE(106358), t161884, uint32_t(1)); }); }), Value(1.4)}; invoke(t161879, NM(180), SITE(106359), t161880, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 95343
Value w11886(const Call& c) { (void)c; Value self = c.self;    Value a2_72151 = c[0]; Value b_72152 = c[1]; Value side7_72153 = c[2]; 
Box* out7_72154 = box(Value(array()));
(void)({ const Value t166701 = self; ({ const Value t166702[] = {Value((num(add(a2_72151, b_72152)) / 2.0)), Value(function(w11887, "", 1, {a2_72151, b_72152, side7_72153, Value(reinterpret_cast<uint64_t>(out7_72154), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t166701, NM(2873), SITE(109097), t166702, uint32_t(4)); }); });
return out7_72154->v;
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
// constructor 98134
Value w12294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169679 = c[0]; if (t169679.undef()) t169679 = Value(400.0); Value n3_74191 = t169679; 
(void)({ const Value t169681 = ({ const Value t169680[] = {Value((num(n3_74191) * 32.0))}; construct(global(NM(1669), SITE(111231)), t169680, uint32_t(1)); }); set(self, NM(169), t169681, SITE(111232)); t169681; });
(void)({ const Value t169683 = ({ const Value t169682[] = {get(self, NM(169), SITE(111233))}; construct(global(NM(485), SITE(111234)), t169682, uint32_t(1)); }); set(self, NM(154), t169683, SITE(111235)); t169683; });
(void)({ const Value t169685 = ({ const Value t169684[] = {get(self, NM(169), SITE(111236))}; construct(global(NM(1144), SITE(111237)), t169684, uint32_t(1)); }); set(self, NM(818), t169685, SITE(111238)); t169685; });
(void)({ const double t169686 = 0.0; set(self, NM(86), Value(t169686), SITE(111239)); t169686; });
return self;
}
// function 100065
Value w12377(const Call& c) { (void)c;     Value q2_74460 = c[0]; 
return q2_74460;
}
// grove 100406
Value w12442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74766 = c[0]; 
Value w_74767 = get(self, NM(32), SITE(112245)); double S03_74768 = (num(k_74766) * G.WOOD3_3105); Value o_74769 = ({ const Value t170959 = get(self, NM(93), SITE(112246)); ({ const Value t170960[] = {Value(S03_74768), Value(object())}; invoke(t170959, NM(6), SITE(112247), t170960, uint32_t(2)); }); }); Value out7_74770 = made(SHAPE(1825), {Value(S03_74768), Value(G.WOOD3_3105), get(o_74769, NM(0), SITE(112248)), get(o_74769, NM(33), SITE(112249)), get(o_74769, NM(74), SITE(112250)), Value(array()), get(self, NM(300), SITE(112251)), ({ const Value t170961 = w_74767; ({ const Value t170962[] = {Value((S03_74768 - 700.0)), Value(((S03_74768 + G.WOOD3_3105) + 700.0))}; invoke(t170961, NM(83), SITE(112252), t170962, uint32_t(2)); }); })}); Value list4_74771 = get(out7_74770, NM(83), SITE(112253));
{ double q2_74774 = S03_74768;
for (; ({ double t170964 = q2_74774; (t170964 < (S03_74768 + G.WOOD3_3105)); }); (void)(q2_74774 = (q2_74774 + 100.0))) {
(void)({ const Value t170965 = self; ({ const Value t170966[] = {out7_74770, Value(q2_74774), made(SHAPE(1823), {({ const Value t170967 = list4_74771; ({ const Value t170968[] = {Value(function(w12443, "", 1, {}, 2))}; invoke(t170967, NM(4), SITE(112254), t170968, uint32_t(1)); }); }), ({ const Value t170969 = list4_74771; ({ const Value t170970[] = {Value(function(w12444, "", 1, {}, 2))}; invoke(t170969, NM(4), SITE(112255), t170970, uint32_t(1)); }); }), ({ const Value t170971 = list4_74771; ({ const Value t170972[] = {Value(function(w12445, "", 1, {}, 2))}; invoke(t170971, NM(4), SITE(112256), t170972, uint32_t(1)); }); }), ({ const Value t170973 = list4_74771; ({ const Value t170974[] = {Value(function(w12446, "", 1, {}, 2))}; invoke(t170973, NM(4), SITE(112257), t170974, uint32_t(1)); }); })})}; invoke(t170965, NM(2894), SITE(112258), t170966, uint32_t(3)); }); });
} }
Value all6_74772 = ({ const Value t170975 = get(out7_74770, NM(232), SITE(112259)); truthy(t170975) ? t170975 : Value(array()); });
(void)({ const Value t170976 = all6_74772; ({ const Value t170977[] = {Value(function(w12447, "", 2, {}, 2))}; invoke(t170976, NM(21), SITE(112260), t170977, uint32_t(1)); }); });
Value V3_74773 = Value(array());
for (Walk t170978(all6_74772); t170978.next();) { Value q2_74781 = t170978.now();
(void)({ const Value t170979 = V3_74773; ({ Arr* t170980 = array(1); spread(t170980, element(q2_74781, 1.0)); const Value t170980r = invoke(t170979, NM(5), SITE(112261), t170980->a, uint32_t(t170980->n)); keep(t170980); t170980r; }); });
}
(void)({ const Value t170981 = null; set(out7_74770, NM(232), t170981, SITE(112262)); t170981; });
if (truthy(lengthOf(V3_74773, SITE(112263)))) {
(void)({ const Value t170985 = ({ const Value t170982 = get(self, NM(278), SITE(112264)); ({ const Value t170983[] = {TX(2248), ({ const Value t170984[] = {V3_74773}; construct(global(NM(485), SITE(112265)), t170984, uint32_t(1)); })}; invoke(t170982, NM(1659), SITE(112266), t170983, uint32_t(2)); }); }); set(out7_74770, NM(859), t170985, SITE(112267)); t170985; });
}
if (truthy(get(out7_74770, NM(2934), SITE(112268)))) {
{
(void)({ const Value t170989 = ({ const Value t170986 = get(self, NM(278), SITE(112269)); ({ const Value t170987[] = {TX(1338), ({ const Value t170988[] = {get(out7_74770, NM(2934), SITE(112270))}; construct(global(NM(485), SITE(112271)), t170988, uint32_t(1)); })}; invoke(t170986, NM(1659), SITE(112272), t170987, uint32_t(2)); }); }); set(out7_74770, NM(2934), t170989, SITE(112273)); t170989; });
}
}
return out7_74770;
}
// function 100684
Value w12499(const Call& c) { (void)c;   const Value X_75103 = c.fn->held_()[0]; const Value r_75104 = c.fn->held_()[1];  Value q2_75106 = c[0]; 
return Value((less(X_75103, Value((num(get(q2_75106, NM(81), SITE(112851))) - num(r_75104))), 1) && less(X_75103, add(get(q2_75106, NM(82), SITE(112852)), r_75104), 0)));
}
// function 100854
Value w12526(const Call& c) { (void)c;   const Value face4_75238 = c.fn->held_()[0]; const Value st4_75182 = c.fn->held_()[1];  Value K_75242 = c[0]; 
(void)({ const Value t172080 = ({ const Value t172079 = ({ const Value t172078 = ({ Value t172076; t172076 = ({ const Value t172077 = face4_75238; if (t172077.none()) goto L172075; get(t172077, NM(271), SITE(113356)); }); L172075: t172076; }); truthy(t172078) ? t172078 : get(get(get(st4_75182, NM(32), SITE(113357)), NM(62), SITE(113358)), NM(1332), SITE(113359)); }); truthy(t172079) ? t172079 : get(K_75242, NM(1332), SITE(113360)); }); ({ const Value t172081[] = {K_75242}; call(t172080, undefined, t172081, uint32_t(1)); }); });
return undefined;
}
// at11 100958
Value w12536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_75287 = num(c.fn->held_()[0]); const Value i_75284 = c.fn->held_()[1]; const Value c2_75286 = c.fn->held_()[2]; const Value out7_75285 = c.fn->held_()[3]; const bool wet6_75289 = truthy(c.fn->held_()[4]);  Value e_75294 = c[0]; 
double u_75295 = (num(e_75294) / n3_75287); double X_75296 = ({ Value t172128 = get(i_75284, NM(76), SITE(113453)); (num(t172128) - ({ Value t172127 = get(i_75284, NM(77), SITE(113454)); (num(t172127) * num(({ const Value t172126[] = {get(c2_75286, NM(297), SITE(113455)), get(c2_75286, NM(597), SITE(113456)), Value(u_75295)}; call(G.mix_26, undefined, t172126, uint32_t(3)); }))); })); }); Value p_75297 = ({ const Value t172129 = self; ({ const Value t172130[] = {Value(X_75296), out7_75285}; invoke(t172129, NM(199), SITE(113457), t172130, uint32_t(2)); }); }); Value edge5_75298 = (less(get(i_75284, NM(77), SITE(113460)), Value(0.0), 0) ? get(p_75297, NM(1628), SITE(113458)) : get(p_75297, NM(1655), SITE(113459))); double lat2_75299 = ({ Value t172132 = get(i_75284, NM(77), SITE(113461)); (num(t172132) * ({ double t172131 = std::fabs(num(get(i_75284, NM(367), SITE(113462)))); Jmax(t172131, num(add(edge5_75298, Value(12.0)))); })); }); Value o_75300 = ({ const Value t172133[] = {p_75297, Value(lat2_75299)}; call(G.bow2_2864, undefined, t172133, uint32_t(2)); }); Value h4_75301 = (wet6_75289 ? Value(1000000000.0) : ({ const Value t172134 = self; ({ const Value t172135[] = {({ Obj* t172136 = object(2); copyInto(t172136, p_75297); t172136->put(NM(81), Value(X_75296)); Value{t172136}; }), get(i_75284, NM(77), SITE(113463)), Value(std::fabs(lat2_75299)), ({ const Value t172137 = self; ({ const Value t172138[] = {p_75297, Value(lat2_75299)}; invoke(t172137, NM(2885), SITE(113464), t172138, uint32_t(2)); }); })}; invoke(t172134, NM(726), SITE(113465), t172135, uint32_t(4)); }); }));
return made(SHAPE(1847), {({ Value t172139 = get(p_75297, NM(0), SITE(113466)); add(t172139, Value((num(get(p_75297, NM(99), SITE(113467))) * num(o_75300)))); }), ({ Value t172140 = get(p_75297, NM(74), SITE(113468)); add(t172140, Value((num(get(p_75297, NM(86), SITE(113469))) * num(o_75300)))); }), Value(u_75295), Value(Jmax((-40.0), Jmin(0.0, ({ double t172142 = ({ double t172141 = (num(h4_75301) - 0.6); (t172141 - num(get(i_75284, NM(161), SITE(113470)))); }); (t172142 - num(get(c2_75286, NM(598), SITE(113471)))); }))))});
}
// cut3 101574
Value f12604(Value e_75770, Value yaw_75734) { Globals& G = *now_; 
return listed({({ const Value t173172[] = {Value((num(yaw_75734) - num(get(e_75770, NM(100), SITE(114520)))))}; call(G.wrap_3129, undefined, t173172, uint32_t(1)); }), Value(0.0), Value(({ Value t173173 = get(e_75770, NM(247), SITE(114521)); (num(t173173) / num(get(e_75770, NM(736), SITE(114522)))); })), Value(({ Value t173174 = get(e_75770, NM(247), SITE(114523)); (num(t173174) / num(get(e_75770, NM(2967), SITE(114524)))); }))});
}
// function 101685
Value w12630(const Call& c) { (void)c;   const double W6_75857 = num(c.fn->held_()[0]); const double H5_75858 = num(c.fn->held_()[1]);  Value e2_75865 = c[0]; 
(void)({ const double t173343 = W6_75857; set(e2_75865, NM(51), Value(t173343), SITE(114622)); t173343; });
(void)({ const double t173344 = H5_75858; set(e2_75865, NM(338), Value(t173344), SITE(114623)); t173344; });
return ({ const Value t173345 = e2_75865; ({ const Value t173346[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173345, NM(592), SITE(114624), t173346, uint32_t(2)); }); });
}
// shell2 102744
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76005 = c[0]; 
Value d_76006 = ({ const Value t173534 = G.shells_3166; ({ const Value t173535[] = {s2_76005}; invoke(t173534, NM(147), SITE(114677), t173535, uint32_t(1)); }); });
if (!truthy(d_76006)) {
(void)({ const Value t173536 = G.shells_3166; ({ const Value t173537[] = {s2_76005, (d_76006 = add(add(TX(2295), ({ const Value t173546 = ({ const Value t173544 = ({ Arr* t173538 = array(2); spread(t173538, s2_76005); spread(t173538, ({ const Value t173542 = ({ const Value t173541 = ({ const Value t173539 = s2_76005; ({ const Value t173540[] = {Value(0.0), (truthy(element(element(s2_76005, (num(lengthOf(s2_76005, SITE(114678))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t173539, NM(187), SITE(114679), t173540, uint32_t(2)); }); }); invoke(t173541, NM(177), SITE(114680), nullptr, uint32_t(0)); }); ({ const Value t173543[] = {Value(function(w12665, "", 1, {}, 2))}; invoke(t173542, NM(41), SITE(114681), t173543, uint32_t(1)); }); })); Value{t173538}; }); ({ const Value t173545[] = {Value(function(w12666, "", 1, {}, 2))}; invoke(t173544, NM(41), SITE(114682), t173545, uint32_t(1)); }); }); ({ const Value t173547[] = {TX(2296)}; invoke(t173546, NM(42), SITE(114683), t173547, uint32_t(1)); }); })), TX(2297)))}; invoke(t173536, NM(150), SITE(114684), t173537, uint32_t(2)); }); });
}
return d_76006;
}
// nose 103354
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76120 = c[0]; 
(void)({ Value t173979 = ({ const Value t173978[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173978, uint32_t(4)); }); f4036(P14_76120, t173979, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173980 = P14_76120; ({ const Value t173981[] = {({ const Value t173982[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173982, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173980, NM(1709), SITE(114822), t173981, uint32_t(4)); }); });
(void)({ const Value t173983 = P14_76120; ({ const Value t173984[] = {TX(1711), ({ const Value t173985[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173985, uint32_t(4)); })}; invoke(t173983, NM(217), SITE(114823), t173984, uint32_t(2)); }); });
Value d_76121 = ({ const Value t173986[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173986, uint32_t(7)); });
(void)({ const Value t173987[] = {P14_76120, d_76121, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173987, uint32_t(4)); });
(void)({ const Value t173988[] = {P14_76120, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173988, uint32_t(8)); });
(void)({ const Value t173989 = P14_76120; ({ const Value t173990[] = {d_76121, Value(1.1), TX(2336), Value(0.8)}; invoke(t173989, NM(156), SITE(114824), t173990, uint32_t(4)); }); });
(void)({ const Value t173991[] = {P14_76120, ({ const Value t173992[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173992, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173991, uint32_t(4)); });
(void)({ const Value t173993 = P14_76120; ({ const Value t173994[] = {({ const Value t173995[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173995, uint32_t(4)); }), TX(1408)}; invoke(t173993, NM(169), SITE(114825), t173994, uint32_t(2)); }); });
(void)f4048(P14_76120, 70.0, 32.0, 3.5);
return undefined;
}
// function 104767
Value w12818(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175641 = P14_76362; ({ const Value t175642[] = {({ const Value t175643[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3162, undefined, t175643, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.65)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t175641, NM(192), SITE(115280), t175642, uint32_t(4)); }); });
return undefined;
}
// nose 105073
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76421 = c[0]; 
(void)({ const Value t175886 = P14_76421; ({ const Value t175887[] = {({ const Value t175888[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175888, uint32_t(4)); }), TX(2304)}; invoke(t175886, NM(169), SITE(115345), t175887, uint32_t(2)); }); });
{ double x_76422 = 8.0;
for (; (x_76422 < 112.0); (void)(x_76422 = (x_76422 + 15.0))) {
(void)({ const Value t175890 = P14_76421; ({ const Value t175891[] = {({ const Value t175892[] = {Value(x_76422), Value(146.0), Value((x_76422 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3162, undefined, t175892, uint32_t(5)); }), TX(1408), Value(0.18)}; invoke(t175890, NM(169), SITE(115346), t175891, uint32_t(3)); }); });
} }
(void)({ const Value t175893 = P14_76421; ({ const Value t175894[] = {({ const Value t175895[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175895, uint32_t(4)); }), TX(1408)}; invoke(t175893, NM(169), SITE(115347), t175894, uint32_t(2)); }); });
(void)({ const Value t175896 = P14_76421; ({ const Value t175897[] = {({ const Value t175898[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175898, uint32_t(4)); }), TX(1408)}; invoke(t175896, NM(169), SITE(115348), t175897, uint32_t(2)); }); });
return undefined;
}
// back 106199
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76631 = c[0]; 
(void)({ const Value t176985[] = {P14_76631, ({ const Value t176986[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176986, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3205, undefined, t176985, uint32_t(5)); });
(void)({ const Value t176987[] = {P14_76631, ({ const Value t176988[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_3164, undefined, t176988, uint32_t(5)); }), Value(function(w12928, "", 0, {P14_76631}, 2))}; call(G.inside7_3169, undefined, t176987, uint32_t(3)); });
(void)({ const Value t176989[] = {P14_76631, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3225, undefined, t176989, uint32_t(6)); });
(void)({ const Value t176990 = P14_76631; ({ const Value t176991[] = {({ const Value t176992[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3162, undefined, t176992, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t176990, NM(156), SITE(115693), t176991, uint32_t(4)); }); });
(void)({ const Value t176993[] = {P14_76631, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8227), Value(true), Value(3.0)}; call(G.lam_5878, undefined, t176993, uint32_t(5)); });
(void)({ const Value t176994[] = {P14_76631, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t176994, uint32_t(6)); });
(void)({ const Value t176995 = P14_76631; ({ const Value t176996[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t176995, NM(542), SITE(115694), t176996, uint32_t(4)); }); });
(void)({ const Value t176997 = P14_76631; ({ const Value t176998[] = {TX(1405), ({ const Value t176999[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3162, undefined, t176999, uint32_t(5)); })}; invoke(t176997, NM(217), SITE(115695), t176998, uint32_t(2)); }); });
for (Walk t177000(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t177000.next();) { Value x_76632 = t177000.now();
(void)({ const Value t177001 = P14_76631; ({ const Value t177002[] = {({ const Value t177003[] = {Value((num(x_76632) - 4.0)), Value(349.0), add(x_76632, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3162, undefined, t177003, uint32_t(5)); }), TX(22)}; invoke(t177001, NM(154), SITE(115696), t177002, uint32_t(2)); }); });
}
(void)({ const Value t177004[] = {P14_76631, Value(108.0), Value(340.0)}; call(G.tops_3241, undefined, t177004, uint32_t(3)); });
(void)({ const Value t177005[] = {P14_76631, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2336)}; call(G.rungs_3206, undefined, t177005, uint32_t(7)); });
(void)({ const Value t177006[] = {P14_76631, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3177, undefined, t177006, uint32_t(4)); });
(void)({ const Value t177007 = P14_76631; ({ const Value t177008[] = {({ const Value t177009[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177009, uint32_t(5)); }), TX(8024)}; invoke(t177007, NM(169), SITE(115697), t177008, uint32_t(2)); }); });
(void)({ const Value t177010 = P14_76631; ({ const Value t177011[] = {({ const Value t177012[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3162, undefined, t177012, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t177010, NM(154), SITE(115698), t177011, uint32_t(3)); }); });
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
// draw 108459
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77103 = c[0]; 
Value R3_77104 = ({ const Value t180330[] = {TX(8697)}; call(G.m_3292, undefined, t180330, uint32_t(1)); });
(void)({ const Value t180331 = P14_77103; ({ const Value t180332[] = {R3_77104, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t180331, NM(156), SITE(116805), t180332, uint32_t(4)); }); });
(void)({ const Value t180333 = P14_77103; ({ const Value t180334[] = {R3_77104, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t180333, NM(156), SITE(116806), t180334, uint32_t(4)); }); });
(void)({ const Value t180335 = P14_77103; ({ const Value t180336[] = {({ const Value t180337[] = {TX(8698)}; call(G.s_3291, undefined, t180337, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t180335, NM(1709), SITE(116807), t180336, uint32_t(4)); }); });
(void)({ const Value t180338 = P14_77103; ({ const Value t180339[] = {({ const Value t180340[] = {TX(8699)}; call(G.s_3291, undefined, t180340, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180338, NM(169), SITE(116808), t180339, uint32_t(2)); }); });
(void)({ const Value t180341 = P14_77103; ({ const Value t180342[] = {({ const Value t180343[] = {TX(8700)}; call(G.s_3291, undefined, t180343, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t180341, NM(169), SITE(116809), t180342, uint32_t(2)); }); });
(void)({ const Value t180344 = P14_77103; ({ const Value t180345[] = {({ const Value t180346[] = {TX(8700)}; call(G.s_3291, undefined, t180346, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t180344, NM(1709), SITE(116810), t180345, uint32_t(4)); }); });
(void)({ const Value t180347 = P14_77103; ({ const Value t180348[] = {TX(8701), Value(0.3), TX(1408), Value(0.8)}; invoke(t180347, NM(1709), SITE(116811), t180348, uint32_t(4)); }); });
(void)({ const Value t180349 = P14_77103; ({ const Value t180350[] = {({ const Value t180351[] = {TX(8702)}; call(G.s_3291, undefined, t180351, uint32_t(1)); }), TX(1408)}; invoke(t180349, NM(169), SITE(116812), t180350, uint32_t(2)); }); });
(void)({ const Value t180352 = P14_77103; ({ const Value t180353[] = {({ const Value t180354[] = {TX(8703)}; call(G.s_3291, undefined, t180354, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180352, NM(154), SITE(116813), t180353, uint32_t(2)); }); });
(void)({ const Value t180355 = P14_77103; ({ const Value t180356[] = {({ const Value t180357[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box4_3295, undefined, t180357, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180355, NM(154), SITE(116814), t180356, uint32_t(2)); }); });
(void)({ const Value t180358 = P14_77103; ({ const Value t180359[] = {({ const Value t180360[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box4_3295, undefined, t180360, uint32_t(5)); }), TX(22)}; invoke(t180358, NM(154), SITE(116815), t180359, uint32_t(2)); }); });
Value H5_77105 = ({ const Value t180361[] = {TX(8704)}; call(G.m_3292, undefined, t180361, uint32_t(1)); });
(void)({ const Value t180362 = P14_77103; ({ const Value t180363[] = {H5_77105, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t180362, NM(154), SITE(116816), t180363, uint32_t(2)); }); });
(void)({ const Value t180364 = P14_77103; ({ const Value t180365[] = {H5_77105, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t180364, NM(192), SITE(116817), t180365, uint32_t(4)); }); });
(void)({ const Value t180366 = P14_77103; ({ const Value t180367[] = {H5_77105, Value(0.35), TX(1408), Value(0.8)}; invoke(t180366, NM(156), SITE(116818), t180367, uint32_t(4)); }); });
Value I2_77106 = ({ const Value t180368[] = {TX(8705)}; call(G.m_3292, undefined, t180368, uint32_t(1)); });
(void)({ const Value t180369 = P14_77103; ({ const Value t180370[] = {I2_77106, Value(0.35), TX(1408), Value(0.75)}; invoke(t180369, NM(156), SITE(116819), t180370, uint32_t(4)); }); });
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
// v 112535
Value f13253(double x_78164, double y_78165, double w_78166, double h4_78167, Value P14_78162) { Globals& G = *now_; 
(void)({ const Value t188531 = P14_78162; ({ const Value t188532[] = {({ const Value t188533[] = {Value(x_78164), Value(y_78165), Value(w_78166), Value(h4_78167), Value(1.0)}; call(G.box6_3371, undefined, t188533, uint32_t(5)); }), TX(1408)}; invoke(t188531, NM(154), SITE(119585), t188532, uint32_t(2)); }); });
{ double i_78168 = 1.0;
for (; (i_78168 < 5.0); (i_78168 = (i_78168 + 1.0))) {
(void)({ const Value t188535 = P14_78162; ({ const Value t188536[] = {glue({TX(2295), Value(((x_78164 - (w_78166 / 2.0)) + 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0))), TX(2296), Value(((x_78164 + (w_78166 / 2.0)) - 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0)))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188535, NM(156), SITE(119586), t188536, uint32_t(4)); }); });
} }
(void)({ const Value t188537 = P14_78162; ({ const Value t188538[] = {glue({TX(2295), Value(x_78164), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + 1.0)), TX(2301), Value((h4_78167 - 2.0))}), Value(0.5), TX(2318), Value(0.6)}; invoke(t188537, NM(156), SITE(119587), t188538, uint32_t(4)); }); });
return undefined;
}
// f3 113105
Value f13271(double d_78263, Value x_78261) { 
return glue({TX(2295), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2296), add(add(x_78261, Value(6.2)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value(67.6), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(10428), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(10429), add(add(x_78261, Value(8.6)), Value(d_78263)), TX(25), Value(78.6), TX(2312), add(add(x_78261, Value(8.8)), Value(d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), add(add(x_78261, Value(8.4)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(2296), Value((num(add(x_78261, Value(2.6))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(2312), Value((num(add(x_78261, Value(1.8))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.4))) - d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.2))) - d_78263)), TX(10430), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(10429), Value(((num(x_78261) - 0.6) - d_78263)), TX(10428), Value(((num(x_78261) - 0.6) - d_78263)), TX(10431), Value(((num(x_78261) - 0.6) - d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), Value(((num(x_78261) - 0.4) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2297)});
}
// function 113509
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78343 = c.fn->held_()[0];  const Value t190160 = listOf(c[0]); Value c2_78345 = element(t190160, 0.0); Value x_78346 = element(t190160, 1.0); Value i_78347 = c[1]; 
(void)({ const Value t190161 = P14_78343; ({ const Value t190162[] = {glue({TX(2295), x_78346, TX(10569)}), Value(0.5), TX(2318), Value(0.7)}; invoke(t190161, NM(156), SITE(120242), t190162, uint32_t(4)); }); });
(void)({ const Value t190163 = P14_78343; ({ const Value t190164[] = {({ const Value t190165[] = {x_78346, Value(((-22.2) - (Jmod(num(i_78347), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t190165, uint32_t(5)); }), c2_78345}; invoke(t190163, NM(154), SITE(120243), t190164, uint32_t(2)); }); });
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
// dash 119213
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79825 = c[0]; 
Value W6_79826 = ({ const Value t200407[] = {TX(12568)}; call(G.half2_3316, undefined, t200407, uint32_t(1)); });
(void)({ const Value t200408 = P14_79825; ({ const Value t200409[] = {W6_79826, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t200408, NM(154), SITE(124079), t200409, uint32_t(3)); }); });
(void)({ const Value t200410 = P14_79825; ({ const Value t200411[] = {W6_79826, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t200410, NM(192), SITE(124080), t200411, uint32_t(4)); }); });
(void)({ const Value t200412 = P14_79825; ({ const Value t200413[] = {({ const Value t200414[] = {TX(12569)}; call(G.run4_3319, undefined, t200414, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t200412, NM(156), SITE(124081), t200413, uint32_t(4)); }); });
(void)({ const Value t200415 = P14_79825; ({ const Value t200416[] = {({ const Value t200417[] = {TX(12570)}; call(G.run4_3319, undefined, t200417, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.1)}; invoke(t200415, NM(156), SITE(124082), t200416, uint32_t(4)); }); });
Value R3_79827 = ({ const Value t200418[] = {TX(12571)}; call(G.half2_3316, undefined, t200418, uint32_t(1)); });
(void)({ const Value t200419 = P14_79825; ({ const Value t200420[] = {R3_79827, TX(1430)}; invoke(t200419, NM(154), SITE(124083), t200420, uint32_t(2)); }); });
(void)({ const Value t200421 = P14_79825; ({ const Value t200422[] = {R3_79827, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200421, NM(192), SITE(124084), t200422, uint32_t(4)); }); });
{ double x_79830 = 3.0;
for (; (x_79830 < 34.0); (void)(x_79830 = (x_79830 + 3.1))) {
for (Walk t200424(listed({Value(1.0), Value((-1.0))})); t200424.next();) { Value s2_79831 = t200424.now();
(void)({ const Value t200425 = P14_79825; ({ const Value t200426[] = {({ const Value t200427[] = {Value((num(s2_79831) * x_79830)), Value(((-18.5) - (Jpow((x_79830 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3320, undefined, t200427, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t200425, NM(154), SITE(124085), t200426, uint32_t(3)); }); });
}
} }
Value I2_79828 = ({ const Value t200428[] = {TX(12572)}; call(G.half2_3316, undefined, t200428, uint32_t(1)); });
(void)({ const Value t200429 = P14_79825; ({ const Value t200430[] = {I2_79828, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t200429, NM(154), SITE(124086), t200430, uint32_t(2)); }); });
(void)({ const Value t200431 = P14_79825; ({ const Value t200432[] = {I2_79828, Value(1.1), TX(1408), Value(0.85)}; invoke(t200431, NM(156), SITE(124087), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_79825; ({ const Value t200434[] = {I2_79828, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t200433, NM(192), SITE(124088), t200434, uint32_t(4)); }); });
Value D9_79829 = ({ const Value t200435[] = {TX(12573)}; call(G.half2_3316, undefined, t200435, uint32_t(1)); });
(void)({ const Value t200436 = P14_79825; ({ const Value t200437[] = {D9_79829, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200436, NM(154), SITE(124089), t200437, uint32_t(2)); }); });
(void)({ const Value t200438 = P14_79825; ({ const Value t200439[] = {D9_79829, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t200438, NM(192), SITE(124090), t200439, uint32_t(4)); }); });
(void)({ const Value t200440 = P14_79825; ({ const Value t200441[] = {D9_79829, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t200440, NM(156), SITE(124091), t200441, uint32_t(4)); }); });
(void)({ const Value t200442[] = {P14_79825, Value(10.6), Value((-34.0))}; call(G.flick2_3472, undefined, t200442, uint32_t(3)); });
(void)({ const Value t200443[] = {P14_79825, Value((-10.6)), Value((-34.0))}; call(G.flick2_3472, undefined, t200443, uint32_t(3)); });
(void)({ const Value t200444 = P14_79825; ({ const Value t200445[] = {({ const Value t200446[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3320, undefined, t200446, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t200444, NM(154), SITE(124092), t200445, uint32_t(2)); }); });
(void)({ const Value t200447[] = {P14_79825, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3471, undefined, t200447, uint32_t(5)); });
(void)({ const Value t200448 = P14_79825; ({ const Value t200449[] = {TX(12574), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200448, NM(156), SITE(124093), t200449, uint32_t(4)); }); });
(void)({ const Value t200450 = P14_79825; ({ const Value t200451[] = {TX(12575), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200450, NM(156), SITE(124094), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_79825; ({ const Value t200453[] = {TX(12576), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200452, NM(156), SITE(124095), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_79825; ({ const Value t200455[] = {({ const Value t200456[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3320, undefined, t200456, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200454, NM(154), SITE(124096), t200455, uint32_t(2)); }); });
(void)({ const Value t200457 = P14_79825; ({ const Value t200458[] = {({ const Value t200459[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3320, undefined, t200459, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t200457, NM(154), SITE(124097), t200458, uint32_t(3)); }); });
return undefined;
}
// d 119698
Value f13570(double e_80194, double w_80195, Value k_80196, double o_80197, Value P14_80185, double b_80191, double c2_80192, Value L2_80186, double a2_80190, double y_80188) { Globals& G = *now_; 
return ({ const Value t201369 = P14_80185; ({ const Value t201370[] = {glue({TX(2295), ({ const Value t201371[] = {Value((b_80191 - e_80194))}; call(G.N5_3479, undefined, t201371, uint32_t(1)); }), TX(8004), ({ const Value t201372[] = {Value(((((b_80191 + c2_80192) / 2.0) + 1.0) - e_80194))}; call(G.N5_3479, undefined, t201372, uint32_t(1)); }), TX(25), ({ const Value t201373[] = {Value((num(L2_80186) * 0.45))}; call(G.N5_3479, undefined, t201373, uint32_t(1)); }), TX(183), ({ const Value t201374[] = {Value((c2_80192 - e_80194))}; call(G.N5_3479, undefined, t201374, uint32_t(1)); }), TX(25), ({ const Value t201375[] = {Value(((num(L2_80186) - 36.0) - e_80194))}; call(G.N5_3479, undefined, t201375, uint32_t(1)); }), TX(2296), ({ const Value t201376[] = {Value(((a2_80190 - 1.4) - e_80194))}; call(G.N5_3479, undefined, t201376, uint32_t(1)); }), TX(25), ({ const Value t201377[] = {Value(((num(L2_80186) - 35.0) - e_80194))}; call(G.N5_3479, undefined, t201377, uint32_t(1)); }), TX(2296), ({ const Value t201378[] = {Value(((a2_80190 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201378, uint32_t(1)); }), TX(25), ({ const Value t201379[] = {Value(((y_80188 - 2.0) - e_80194))}; call(G.N5_3479, undefined, t201379, uint32_t(1)); }), TX(8002), ({ const Value t201380[] = {Value((a2_80190 * 0.5))}; call(G.N5_3479, undefined, t201380, uint32_t(1)); }), TX(25), ({ const Value t201381[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201381, uint32_t(1)); }), TX(2344), ({ const Value t201382[] = {Value((y_80188 - e_80194))}; call(G.N5_3479, undefined, t201382, uint32_t(1)); })}), Value(w_80195), k_80196, Value(o_80197)}; invoke(t201369, NM(1709), SITE(124251), t201370, uint32_t(4)); }); });
}
// run9 120592
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_80547 = c.fn->held_()[0]; const Value s2_80534 = c.fn->held_()[1]; const Value T4_80538 = c.fn->held_()[2]; const Value side7_80546 = c.fn->held_()[3]; const Value w_80531 = c.fn->held_()[4]; const Value E2_80539 = c.fn->held_()[5]; const Value hall2_80543 = c.fn->held_()[6];  Value S37_80551 = c[0]; Value z_80552 = c[1]; Value H5_80553 = c[2]; Value X_80554 = c[3]; Value d_80555 = c[4]; Value j_80556 = c[5]; Value off3_80557 = c[6]; Value a0_80558 = c[7]; Value b0_80559 = c[8]; 
{ double e_80560 = 0.0;
for (; ({ double t202404 = e_80560; less(Value(t202404), get(S37_80551, NM(86), SITE(125239)), 0); }); (e_80560 = (e_80560 + 1.0))) {
{
double C3_80561 = (num(X_80554) - ({ double t202405 = (num(d_80555) * e_80560); (t202405 * num(get(S37_80551, NM(143), SITE(125240)))); })); double x02_80562 = (C3_80561 - (num(get(S37_80551, NM(11), SITE(125241))) / 2.0)); double x12_80563 = (C3_80561 + (num(get(S37_80551, NM(11), SITE(125242))) / 2.0));
if ((less(Value(x02_80562), a0_80558, 0) || less(Value(x12_80563), b0_80559, 1))) {
continue;
}
Value f3_80564 = ({ const Value t202406 = Q_80547; ({ const Value t202407[] = {Value((less(d_80555, Value(0.0), 1) ? x12_80563 : x02_80562))}; invoke(t202406, NM(81), SITE(125243), t202407, uint32_t(1)); }); }); Value r_80565 = ({ const Value t202408 = Q_80547; ({ const Value t202409[] = {Value((less(d_80555, Value(0.0), 1) ? x02_80562 : x12_80563))}; invoke(t202408, NM(81), SITE(125244), t202409, uint32_t(1)); }); });
if (((Jmax(num(f3_80564), num(r_80565)) < (num(s2_80534) - 30.0)) || less(Value(Jmin(num(f3_80564), num(r_80565))), add(s2_80534, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t202410 = self; ({ const Value t202411[] = {S37_80551, f13672(f3_80564, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), f13672(r_80565, T4_80538, side7_80546, z_80552, w_80531, off3_80557, E2_80539, H5_80553), Value(e_80560), j_80556, Value((truthy(hall2_80543) ? 8.0 : 0.0))}; invoke(t202410, NM(2487), SITE(125245), t202411, uint32_t(6)); }); });
}
} }
return undefined;
}
// P14 121037
Value f13717(Value X_80892, Value o_80893, Value u_80894, Value v_80895, Value c2_80896, Value a2_80897, Value T4_80886, Box* n3_80889, Value eye3_80887, Value F6_80888, Value w_80885, Value dark4_80881) { 
Value e_80898 = ({ const Value t203097 = T4_80886; ({ const Value t203098[] = {X_80892, Value(object())}; invoke(t203097, NM(6), SITE(125732), t203098, uint32_t(2)); }); }); double i_80899 = (num(n3_80889->v) * 9.0);
(void)({ const double t203101 = ({ Value t203100 = ({ Value t203099 = get(e_80898, NM(0), SITE(125733)); add(t203099, Value((std::cos(num(get(e_80898, NM(100), SITE(125734)))) * num(o_80893)))); }); (num(t203100) - num(element(eye3_80887, 0.0))); }); put(F6_80888, Value(i_80899), Value(t203101)); t203101; });
(void)({ const double t203105 = ({ Value t203104 = add(({ const Value t203102 = w_80885; ({ const Value t203103[] = {X_80892}; invoke(t203102, NM(338), SITE(125735), t203103, uint32_t(1)); }); }), Value(0.2)); (num(t203104) - num(element(eye3_80887, 1.0))); }); put(F6_80888, Value((i_80899 + 1.0)), Value(t203105)); t203105; });
(void)({ const double t203108 = ({ Value t203107 = ({ Value t203106 = get(e_80898, NM(74), SITE(125736)); add(t203106, Value((std::sin(num(get(e_80898, NM(100), SITE(125737)))) * num(o_80893)))); }); (num(t203107) - num(element(eye3_80887, 2.0))); }); put(F6_80888, Value((i_80899 + 2.0)), Value(t203108)); t203108; });
(void)({ const Value t203109 = u_80894; put(F6_80888, Value((i_80899 + 3.0)), t203109); t203109; });
(void)({ const Value t203110 = v_80895; put(F6_80888, Value((i_80899 + 4.0)), t203110); t203110; });
{ double k_80900 = 0.0;
for (; (k_80900 < 3.0); (k_80900 = (k_80900 + 1.0))) {
(void)({ double t203113 = ((i_80899 + 5.0) + k_80900); ({ const double t203112 = (num(element(c2_80896, k_80900)) / 255.0); put(F6_80888, Value(t203113), Value(t203112)); t203112; }); });
} }
(void)({ const double t203114 = (num(a2_80897) * num(dark4_80881)); put(F6_80888, Value((i_80899 + 8.0)), Value(t203114)); t203114; });
(n3_80889->v = Value((num(n3_80889->v) + 1.0)));
return undefined;
}
// solids 121763
Value w13762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81225 = c[0]; Value K_81226 = c[1]; Value L2_81227 = c[2]; 
Value beam2_81228 = Value(function(w13763, "beam2", 1, {A3_81225, K_81226, L2_81227, self}, 2));
for (Walk t204127((truthy(({ const Value t204129 = get(self, NM(815), SITE(126701)); !truthy(t204129) ? t204129 : Value(!truthy(get(A3_81225, NM(3065), SITE(126702)))); })) ? ({ Arr* t204128 = array(2); spread(t204128, get(self, NM(156), SITE(126698))); t204128->push(get(self, NM(815), SITE(126699))); Value{t204128}; }) : get(self, NM(156), SITE(126700)))); t204127.next();) { Value q2_81230 = t204127.now();
{
Value o_81231 = get(q2_81230, NM(80), SITE(126703)); Value lit6_81232 = ({ const Value t204131 = (truthy(o_81231) ? ({ const Value t204130[] = {o_81231}; call(beam2_81228, undefined, t204130, uint32_t(1)); }) : get(q2_81230, NM(180), SITE(126704))); set(q2_81230, NM(206), t204131, SITE(126705)); t204131; }); Value brake_81233 = (truthy(o_81231) ? Value((less(get(o_81231, NM(510), SITE(126706)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_81230, NM(510), SITE(126707)));
(void)({ const Value t204132 = A3_81225; ({ const Value t204133[] = {get(q2_81230, NM(571), SITE(126708)), listed({get(q2_81230, NM(0), SITE(126709)), get(q2_81230, NM(33), SITE(126710)), get(q2_81230, NM(74), SITE(126711))}), get(q2_81230, NM(100), SITE(126712)), get(q2_81230, NM(143), SITE(126713)), get(q2_81230, NM(516), SITE(126714)), listed({Value((less(lit6_81232, Value(0.1), 1) ? 1.0 : 0.0)), brake_81233, lit6_81232}), K_81226, L2_81227, Value(less(get(q2_81230, NM(755), SITE(126715)), Value(260.0), 1)), get(q2_81230, NM(2877), SITE(126716))}; invoke(t204132, NM(31), SITE(126717), t204133, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t204134 = get(A3_81225, NM(3065), SITE(126718)); !truthy(t204134) ? t204134 : get(self, NM(815), SITE(126719)); }))) {
{
Value q2_81234 = get(self, NM(815), SITE(126720));
(void)({ const Value t204135 = A3_81225; ({ const Value t204136[] = {get(q2_81234, NM(571), SITE(126721)), listed({get(q2_81234, NM(0), SITE(126722)), get(q2_81234, NM(33), SITE(126723)), get(q2_81234, NM(74), SITE(126724))}), get(q2_81234, NM(100), SITE(126725)), get(q2_81234, NM(143), SITE(126726)), get(q2_81234, NM(516), SITE(126727)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81226, L2_81227, Value(3.0)}; invoke(t204135, NM(31), SITE(126728), t204136, uint32_t(9)); }); });
}
}
return undefined;
}
// look 122091
Value w13799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81470 = c[0]; Value cock_81471 = c[1]; Value hood_81472 = c[2]; Value back4_81473 = c[3]; Value off3_81474 = c[4]; Value up6_81475 = c[5]; 
Value W6_81476 = get(st4_81470, NM(1412), SITE(127062));
if (!truthy(W6_81476)) {
return null;
}
Value e_81477 = (truthy(({ const Value t204626 = cock_81471; truthy(t204626) ? t204626 : hood_81472; })) ? listed({off3_81474, up6_81475, Value((-num(back4_81473)))}) : listed({Value(0.0), up6_81475, Value((-num(back4_81473)))})); Value q2_81478 = Value(object());
Value J4_81479 = ({ const Value t204627 = W6_81476; ({ const Value t204628[] = {(truthy(cock_81471) ? TX(12647) : (truthy(hood_81472) ? TX(12648) : TX(298))), e_81477, q2_81478}; invoke(t204627, NM(351), SITE(127063), t204628, uint32_t(3)); }); });
if (!truthy(J4_81479)) {
return null;
}
if (truthy(({ const Value t204629 = cock_81471; !truthy(t204629) ? t204629 : Value(equal(get(get(W6_81476, NM(99), SITE(127064)), NM(9), SITE(127065)), TX(1209))); }))) {
(void)(J4_81479 = ({ const Value t204630 = W6_81476; ({ const Value t204631[] = {J4_81479, e_81477, Value(({ Value t204632 = get(get(W6_81476, NM(484), SITE(127066)), NM(297), SITE(127067)); (num(t204632) - num(get(get(W6_81476, NM(99), SITE(127068)), NM(525), SITE(127069)))); }))}; invoke(t204630, NM(3070), SITE(127070), t204631, uint32_t(3)); }); }));
}
Value a2_81480 = get(({ const Value t204633 = get(self, NM(1405), SITE(127071)); ({ const Value t204634[] = {get(st4_81470, NM(81), SITE(127072)), Value(object())}; invoke(t204633, NM(6), SITE(127073), t204634, uint32_t(2)); }); }), NM(100), SITE(127074)); double c2_81481 = std::cos(num(a2_81480)); double s2_81482 = std::sin(num(a2_81480)); Value E2_81483 = get(self, NM(772), SITE(127075));
(void)({ const Value t204635 = E2_81483; const Value t204636 = Value(0.0); const Value t204637 = element(t204635, t204636); const Value t204638 = add(t204637, Value(({ double t204639 = (c2_81481 * num(get(J4_81479, NM(97), SITE(127076)))); (t204639 + (s2_81482 * num(get(J4_81479, NM(154), SITE(127077))))); }))); put(t204635, t204636, t204638); t204638; });
(void)({ const Value t204640 = E2_81483; const Value t204641 = Value(1.0); const Value t204642 = element(t204640, t204641); const Value t204643 = add(t204642, get(J4_81479, NM(818), SITE(127078))); put(t204640, t204641, t204643); t204643; });
(void)({ const Value t204644 = E2_81483; const Value t204645 = Value(2.0); const Value t204646 = element(t204644, t204645); const Value t204647 = add(t204646, Value(({ double t204648 = (s2_81482 * num(get(J4_81479, NM(97), SITE(127079)))); (t204648 - (c2_81481 * num(get(J4_81479, NM(154), SITE(127080))))); }))); put(t204644, t204645, t204647); t204647; });
return J4_81479;
}
// lights 122583
Value w13841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81722 = c[0]; Value K_81723 = c[1]; Value L2_81724 = c[2]; Value s2_81725 = c[3]; Value time_81726 = c[4]; 
Value dark4_81727 = get(L2_81724, NM(179), SITE(128037)); Value T4_81728 = get(self, NM(1405), SITE(128038));
for (Walk t205613(near11_81722); t205613.next();) { Value q2_81729 = t205613.now();
{
Value O2_81730 = listed({get(q2_81729, NM(0), SITE(128039)), get(q2_81729, NM(33), SITE(128040)), get(q2_81729, NM(74), SITE(128041))});
Value Q0_81732 = null;
for (Walk t205614(get(q2_81729, NM(218), SITE(128042))); t205614.next();) { Value l_81734 = t205614.now();
{
Value on13_81735 = (truthy(get(l_81734, NM(2909), SITE(128043))) ? Value(1.0) : ({ const Value t205615[] = {dark4_81727, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205615, uint32_t(3)); }));
if (less(on13_81735, Value(0.02), 0)) {
continue;
}
(void)({ const Value t205616 = self; ({ const Value t205617[] = {f13842(get(l_81734, NM(571), SITE(128044)), O2_81730), get(l_81734, NM(97), SITE(128045)), get(l_81734, NM(99), SITE(128046)), Value((num(get(l_81734, NM(100), SITE(128047))) * num(on13_81735)))}; invoke(t205616, NM(219), SITE(128048), t205617, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128049)))) {
(void)({ const Value t205618 = self; ({ const Value t205619[] = {f13842(get(l_81734, NM(571), SITE(128050)), O2_81730), Value(Jmin(0.34, (num(get(l_81734, NM(97), SITE(128051))) * 0.3))), get(l_81734, NM(99), SITE(128052)), Value(((num(get(l_81734, NM(100), SITE(128053))) * num(on13_81735)) * 0.75)), get(self, NM(792), SITE(128054))}; invoke(t205618, NM(1427), SITE(128055), t205619, uint32_t(5)); }); });
}
if (truthy(get(l_81734, NM(1629), SITE(128056)))) {
{
Value S37_81736 = ({ Value t205620 = Q0_81732; if (!truthy(t205620)) { t205620 = ({ const Value t205621 = T4_81728; ({ const Value t205622[] = {get(q2_81729, NM(81), SITE(128057)), Value(object())}; invoke(t205621, NM(6), SITE(128058), t205622, uint32_t(2)); }); }); Q0_81732 = t205620; } t205620; }); Value sl_81737 = ({ const Value t205624 = l_81734; Value t205623 = get(t205624, NM(607), SITE(128059)); if (!truthy(t205623)) { t205623 = ({ const Value t205625 = Value(function(w13843, "", 0, {l_81734, S37_81736, T4_81728, q2_81729}, 2)); call(t205625, undefined, nullptr, uint32_t(0)); }); set(t205624, NM(607), t205623, SITE(128060)); } t205623; }); Value y_81738 = f13842(get(l_81734, NM(1629), SITE(128061)), O2_81730);
(void)({ const Value t205626 = y_81738; const Value t205627 = Value(1.0); const Value t205628 = element(t205626, t205627); const Value t205629 = add(t205628, Value(0.05)); put(t205626, t205627, t205629); t205629; });
(void)({ const Value t205630 = self; ({ const Value t205631[] = {y_81738, Value(9.0), get(l_81734, NM(99), SITE(128062)), Value((0.34 * num(on13_81735))), sl_81737}; invoke(t205630, NM(794), SITE(128063), t205631, uint32_t(5)); }); });
}
}
}
}
for (Walk t205632(get(q2_81729, NM(848), SITE(128064))); t205632.next();) { Value p_81742 = t205632.now();
if ((less(get(K_81723, NM(1134), SITE(128065)), Value(0.1), 1) && less(dark4_81727, Value(0.2), 1))) {
{
Value e_81743 = f13842(get(p_81742, NM(571), SITE(128066)), O2_81730); double d_81744 = ({ double t205635 = ({ Value t205633 = element(e_81743, 0.0); (num(t205633) - num(element(get(self, NM(772), SITE(128067)), 0.0))); }); Jhypot(t205635, ({ Value t205634 = element(e_81743, 2.0); (num(t205634) - num(element(get(self, NM(772), SITE(128068)), 2.0))); })); });
if (((d_81744 > 8.0) && (d_81744 < 260.0))) {
{
double a2_81745 = ({ double t205638 = ({ double t205636 = (0.9 * num(dark4_81727)); (t205636 * num(get(K_81723, NM(1134), SITE(128069)))); }); (t205638 * (1.0 - num(({ const Value t205637[] = {Value(d_81744), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t205637, uint32_t(3)); })))); });
(void)({ const Value t205639 = self; ({ const Value t205640[] = {e_81743, Value((0.16 + (d_81744 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_81745)}; invoke(t205639, NM(794), SITE(128070), t205640, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128071)))) {
(void)({ const Value t205641 = self; ({ const Value t205642[] = {e_81743, Value((0.05 + (d_81744 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_81745 * 0.6)), get(self, NM(792), SITE(128072))}; invoke(t205641, NM(1427), SITE(128073), t205642, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t205643(({ const Value t205644 = get(q2_81729, NM(2945), SITE(128074)); truthy(t205644) ? t205644 : Value(array()); })); t205643.next();) { Value m3_81746 = t205643.now();
{
Value n3_81747 = ({ const Value t205650 = ({ Value t205646; t205646 = ({ const Value t205647 = get(self, NM(32), SITE(128075)); const Value t205648 = get(t205647, NM(1617), SITE(128076)); if (t205648.none()) goto L205645; ({ const Value t205649[] = {get(m3_81746, NM(81), SITE(128077))}; call(t205648, t205647, t205649, uint32_t(1)); }); }); L205645: t205646; }); !t205650.none() ? t205650 : Value(0.0); });
(void)({ const Value t205651 = self; ({ const Value t205652[] = {f13842(element(get(m3_81746, NM(571), SITE(128078)), n3_81747), O2_81730), Value(0.55), ({ Value t205653 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t205653, (equal(n3_81747, Value(2.0)) ? 0.0 : (equal(n3_81747, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t205651, NM(219), SITE(128079), t205652, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_81725; undefined; });
(void)({ time_81726; undefined; });
return undefined;
}
// on 122925
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value p_81976 = c[0]; Value v_81977 = c[1]; 
(void)({ const Value t206064[] = {p_81976, v_81977, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5477), TX(5474), Value(2.9)}; call(G.TEMPS_3623, undefined, t206064, uint32_t(8)); });
return undefined;
}
// function 123676
Value w13962(const Call& c) { (void)c;     Value d_82389 = c[0]; 
return ({ Value t207008 = ({ const Value t207006 = d_82389; invoke(t207006, NM(1272), SITE(129336), nullptr, uint32_t(0)); }); add(t207008, Value((num(({ const Value t207007 = d_82389; invoke(t207007, NM(1273), SITE(129337), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 123932
Value w14017(const Call& c) { (void)c;   const Value w_82637 = c.fn->held_()[0]; const Value k2_82648 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value dx_82649 = c.fn->held_()[5]; const Value v_82636 = c.fn->held_()[6]; const Value dy_82650 = c.fn->held_()[7];  const Value t207475 = listOf(c[0]); Value x_82652 = element(t207475, 0.0); Value y_82653 = element(t207475, 1.0); Value c3_82654 = element(t207475, 2.0); 
double X_82655 = (((num(x_82652) * num(w_82637)) / 2.0) * num(k2_82648)); double Y_82656 = (((num(y_82653) * num(h4_82638)) / 2.0) * num(k2_82648)); Value a2_82657 = ({ const Value t207476 = get(q2_82631, NM(335), SITE(129621)); truthy(t207476) ? t207476 : Value(0.0); });
return listed({Value((num(add(add(u_82635, dx_82649), Value((X_82655 * std::cos(num(a2_82657)))))) - (Y_82656 * std::sin(num(a2_82657))))), add(add(add(v_82636, dy_82650), Value((X_82655 * std::sin(num(a2_82657))))), Value((Y_82656 * std::cos(num(a2_82657))))), c3_82654});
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
// function 127219
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83649 = c[0]; 
return ({ const Value t211050[] = {p2_83649, Value(0.04)}; call(G.spud_3782, undefined, t211050, uint32_t(2)); });
}
// pat 127804
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value o_83916 = c[0]; Value u_83917 = c[1]; 
(void)({ const Value t211552[] = {o_83916, Value(G.STAND2_3829), Value(3.0), Value(14.0), TX(1968), TX(2563)}; call(G.pose2_3845, undefined, t211552, uint32_t(6)); });
(void)({ const double t211553 = 0.36; put(o_83916, Value(11.0), Value(t211553)); t211553; });
(void)({ const double t211555 = ((-0.12) + ({ double t211554 = (0.06 * std::fabs(std::sin(((num(u_83917) * G.TAU60_3804) * 1.3)))); (t211554 * (less(u_83917, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_83916, Value(12.0), Value(t211555)); t211555; });
return undefined;
}
// ease10 130120
Value w14585(const Call& c) { (void)c;     Value x_84887 = c[0]; 
return Value((less(x_84887, Value(0.0), 2) ? 0.0 : (less(x_84887, Value(1.0), 3) ? 1.0 : ({ double t214751 = (num(x_84887) * num(x_84887)); (t214751 * (3.0 - (2.0 * num(x_84887)))); }))));
}
// crush 130491
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_85101 = c[0]; 
Value f3_85102 = get(get(self, NM(571), SITE(135188)), NM(1738), SITE(135189));
if (truthy(({ const bool t215340 = less(f3_85102, Value(0.01), 0); t215340 ? Value(t215340) : get(sh2_85101, NM(605), SITE(135190)); }))) {
return null;
}
double nose_85103 = ((-num(get(sh2_85101, NM(11), SITE(135191)))) / 2.0); double l_85104 = ({ double t215341 = (num(get(sh2_85101, NM(11), SITE(135192))) * 0.27); Jmax(t215341, (num(f3_85102) * 1.6)); }); Value o_85105 = ({ const Value t215343 = self; Value t215342 = get(t215343, NM(1604), SITE(135193)); if (!truthy(t215342)) { t215342 = made(SHAPE(1214), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t215343, NM(1604), t215342, SITE(135194)); } t215342; });
(void)({ const double t215344 = (nose_85103 + l_85104); put(get(o_85105, NM(100), SITE(135195)), Value(0.0), Value(t215344)); t215344; });
(void)({ const Value t215345 = f3_85102; put(get(o_85105, NM(100), SITE(135196)), Value(1.0), t215345); t215345; });
(void)({ Value t215347 = get(o_85105, NM(100), SITE(135198)); ({ const double t215346 = (num(element(get(self, NM(72), SITE(135197)), 5.0)) * 9.0); put(t215347, Value(2.0), Value(t215346)); t215346; }); });
(void)({ Value t215349 = get(o_85105, NM(100), SITE(135200)); ({ const Value t215348 = get(self, NM(1091), SITE(135199)); put(t215349, Value(3.0), t215348); t215348; }); });
(void)({ Value t215356 = get(o_85105, NM(169), SITE(135206)); ({ const Value t215355 = (truthy(({ Value t215353; t215353 = ({ const Value t215354 = get(sh2_85101, NM(552), SITE(135204)); if (t215354.none()) goto L215352; lengthOf(t215354, SITE(135205)); }); L215352: t215353; })) ? ({ const Value t215350 = global(NM(39), SITE(135201)); ({ Arr* t215351 = array(1); spread(t215351, get(sh2_85101, NM(552), SITE(135202))); const Value t215351r = invoke(t215350, NM(251), SITE(135203), t215351->a, uint32_t(t215351->n)); keep(t215351); t215351r; }); }) : Value((nose_85103 + 0.8))); put(t215356, Value(0.0), t215355); t215355; }); });
(void)({ Value t215358 = get(o_85105, NM(169), SITE(135209)); ({ const Value t215357 = get(get(self, NM(99), SITE(135207)), NM(97), SITE(135208)); put(t215358, Value(1.0), t215357); t215357; }); });
(void)({ const double t215359 = nose_85103; put(get(o_85105, NM(169), SITE(135210)), Value(2.0), Value(t215359)); t215359; });
(void)({ Value t215361 = get(o_85105, NM(169), SITE(135212)); ({ const Value t215360 = get(sh2_85101, NM(155), SITE(135211)); put(t215361, Value(3.0), t215360); t215360; }); });
return o_85105;
}
// function 131140
Value w14669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_85454 = c[0]; 
(void)({ const Value t216210 = global(NM(2151), SITE(136050)); ({ const Value t216211[] = {TX(13286), get(e_85454, NM(2312), SITE(136051))}; invoke(t216210, NM(58), SITE(136052), t216211, uint32_t(2)); }); });
(void)({ const Value t216212 = null; set(self, NM(2509), t216212, SITE(136053)); t216212; });
(void)({ const Value t216213 = TX(13288); set(get(self, NM(3275), SITE(136054)), NM(3276), t216213, SITE(136055)); t216213; });
return undefined;
}
// map 131453
Value w14685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85601 = c[0]; Value w_85602 = c[1]; Value H5_85603 = c[2]; Value end_85604 = c[3]; Value FIN_85605 = c[4]; Value t_85606 = c[5]; Value rival_85607 = c[6]; Value air_85608 = c[7]; 
double P14_85609 = 6.0; double W6_85610 = ((num(w_85602) - (P14_85609 * 2.0)) - 4.0); Value ys_85612 = (truthy(air_85608) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H5_85603) * 0.42)), Value(({ double t216747 = (num(H5_85603) * 0.72); Jmin(t216747, (num(H5_85603) - 17.0)); }))}));
if (truthy(air_85608)) {
{
(void)({ const Value t216748 = TX(1726); set(x_85601, NM(55), t216748, SITE(136635)); t216748; });
(void)({ const double t216749 = 5.0; set(x_85601, NM(56), Value(t216749), SITE(136636)); t216749; });
}
}
(void)({ const Value t216751 = ({ const Value t216750[] = {Value(11.0)}; call(G.F_114, undefined, t216750, uint32_t(1)); }); set(x_85601, NM(48), t216751, SITE(136637)); t216751; });
double free4_85613 = 1000000000.0;
(void)({ const Value t216752 = TX(34); set(x_85601, NM(52), t216752, SITE(136638)); t216752; });
for (Walk t216753(({ const Value t216758 = ({ const Value t216756 = ({ Arr* t216755 = array(2); t216755->push(listed({TX(26), Value(0.0)})); spread(t216755, G.SPLITS_111); Value{t216755}; }); ({ const Value t216757[] = {Value(function(w14687, "", 1, {FIN_85605}, 2))}; invoke(t216756, NM(4), SITE(136639), t216757, uint32_t(1)); }); }); invoke(t216758, NM(177), SITE(136640), nullptr, uint32_t(0)); })); t216753.next();) { const Value t216754 = listOf(t216753.now()); Value n3_85618 = element(t216754, 0.0); Value m3_85619 = element(t216754, 1.0);
{
bool last3_85620 = (std::fabs((num(m3_85619) - num(FIN_85605))) < 0.1);
(void)({ const Value t216759 = (last3_85620 ? get(G.C_113, NM(60), SITE(136641)) : (truthy(air_85608) ? TX(13304) : get(G.C_113, NM(1464), SITE(136642)))); set(x_85601, NM(49), t216759, SITE(136643)); t216759; });
(void)({ const Value t216760 = x_85601; ({ const Value t216761[] = {Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216762 = element(ys_85612, 0.0); (num(t216762) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value((last3_85620 ? 2.0 : 1.0)), Value(({ double t216764 = ({ Value t216763 = element(ys_85612, 1.0); (num(t216763) - num(element(ys_85612, 0.0))); }); (t216764 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216760, NM(235), SITE(136644), t216761, uint32_t(4)); }); });
if (truthy(({ const bool t216766 = (({ double t216765 = f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610); (t216765 < free4_85613); }) && (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) > 22.0)); !t216766 ? Value(t216766) : n3_85618; }))) {
{
(void)({ const Value t216767 = (truthy(air_85608) ? get(G.C_113, NM(59), SITE(136645)) : get(G.C_113, NM(210), SITE(136646))); set(x_85601, NM(49), t216767, SITE(136647)); t216767; });
(void)({ const Value t216768 = x_85601; ({ const Value t216769[] = {n3_85618, Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value((truthy(air_85608) ? 10.0 : 11.0))}; invoke(t216768, NM(53), SITE(136648), t216769, uint32_t(3)); }); });
(void)(free4_85613 = (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) - 58.0));
}
}
}
}
(void)({ const Value t216770 = TX(35); set(x_85601, NM(52), t216770, SITE(136649)); t216770; });
(void)({ const Value t216771 = ys_85612; ({ const Value t216772[] = {Value(function(w14688, "", 2, {air_85608, x_85601, FIN_85605, end_85604, Value(P14_85609), Value(W6_85610)}, 2))}; invoke(t216771, NM(12), SITE(136650), t216772, uint32_t(1)); }); });
(void)({ const Value t216773 = get(G.C_113, NM(1067), SITE(136651)); set(x_85601, NM(49), t216773, SITE(136652)); t216773; });
(void)({ const Value t216774 = x_85601; ({ const Value t216775[] = {Value(f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216776 = element(ys_85612, 0.0); (num(t216776) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t216778 = ({ Value t216777 = element(ys_85612, 1.0); (num(t216777) - num(element(ys_85612, 0.0))); }); (t216778 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216774, NM(235), SITE(136653), t216775, uint32_t(4)); }); });

if (truthy(rival_85607)) {
(void)({ Value t216779 = get(rival_85607, NM(1680), SITE(136654)); Value t216780 = element(ys_85612, 0.0); f14689(t216779, t216780, (truthy(air_85608) ? TX(13305) : TX(13306)), undefined, x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
}
(void)({ Value t216782 = ({ const Value t216781 = get(t_85606, NM(1680), SITE(136655)); truthy(t216781) ? t216781 : Value(0.0); }); Value t216783 = element(ys_85612, 1.0); f14689(t216782, t216783, get(G.C_113, NM(60), SITE(136656)), Value(true), x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
double left_85615 = (equal(get(t_85606, NM(1681), SITE(136659)), Value(3.0)) ? (num(end_85604) - num(get(t_85606, NM(1680), SITE(136657)))) : (num(FIN_85605) - num(get(t_85606, NM(1680), SITE(136658)))));
if ((equal(get(t_85606, NM(1681), SITE(136660)), Value(2.0)) || equal(get(t_85606, NM(1681), SITE(136661)), Value(3.0)))) {
{
(void)({ const Value t216785 = ({ const Value t216784[] = {Value((truthy(air_85608) ? 13.0 : 12.0)), Value((truthy(air_85608) ? 600.0 : 500.0))}; call(G.F_114, undefined, t216784, uint32_t(2)); }); set(x_85601, NM(48), t216785, SITE(136662)); t216785; });
(void)({ const Value t216786 = ((equal(get(t_85606, NM(1681), SITE(136666)), Value(3.0)) && (left_85615 < 80.0)) ? get(G.C_113, NM(1067), SITE(136663)) : (truthy(air_85608) ? get(G.C_113, NM(60), SITE(136664)) : get(G.C_113, NM(210), SITE(136665)))); set(x_85601, NM(49), t216786, SITE(136667)); t216786; });
(void)({ const Value t216787 = TX(32); set(x_85601, NM(52), t216787, SITE(136668)); t216787; });
(void)({ const Value t216788 = x_85601; ({ const Value t216789[] = {glue({({ const Value t216790 = Value(Jmax(0.0, left_85615)); ({ const Value t216791[] = {Value(0.0)}; invoke(t216790, NM(145), SITE(136669), t216791, uint32_t(1)); }); }), TX(13307), (equal(get(t_85606, NM(1681), SITE(136670)), Value(3.0)) ? TX(13308) : TX(13309))}), Value(({ double t216792 = f14686((equal(get(t_85606, NM(1681), SITE(136671)), Value(3.0)) ? end_85604 : FIN_85605), P14_85609, FIN_85605, end_85604, W6_85610); (t216792 - (equal(get(t_85606, NM(1681), SITE(136672)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_85608) ? 43.0 : (num(H5_85603) - 1.0)))}; invoke(t216788, NM(53), SITE(136673), t216789, uint32_t(3)); }); });
(void)({ const Value t216793 = TX(35); set(x_85601, NM(52), t216793, SITE(136674)); t216793; });
}
}
(void)({ const Value t216794 = TX(2236); set(x_85601, NM(55), t216794, SITE(136675)); t216794; });
(void)({ const double t216795 = 0.0; set(x_85601, NM(56), Value(t216795), SITE(136676)); t216795; });
return undefined;
}
// function 131812
Value w14749(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_85727 = c.fn->held_()[1]; Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85721 = c.fn->held_()[9]; Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_85746 = c[0]; 
if (truthy(({ const Value t217108 = ({ const bool t217105 = !equal(id_85711->v, null); t217105 ? Value(t217105) : get(e_85746, NM(2392), SITE(136968)); }); truthy(t217108) ? t217108 : Value(!truthy(({ const Value t217106 = get(e_85746, NM(3299), SITE(136969)); ({ const Value t217107[] = {TX(13333)}; invoke(t217106, NM(3300), SITE(136970), t217107, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f14746(land_85720);
(void)(id_85711->v = get(e_85746, NM(2220), SITE(136971)));
(void)(x02_85712->v = get(e_85746, NM(2391), SITE(136972)));
(void)(y02_85713->v = get(e_85746, NM(2218), SITE(136973)));
(void)(dx_85714->v = (vx_85715->v = (way2_85719->v = Value(0.0))));
(void)(on13_85717->v = Value(false));
(void)(last3_85716->v = get(e_85746, NM(3306), SITE(136974)));
(void)(W6_85718->v = ({ const Value t217109 = get(call(at11_85721, undefined, nullptr, uint32_t(0)), NM(3272), SITE(136975)); truthy(t217109) ? t217109 : Value(1.0); }));
return undefined;
}
// labels 132012
Value w14779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_85825 = get(({ Value t217443 = get(get(self, NM(3283), SITE(137347)), NM(1363), SITE(137348)); element(t217443, get(self, NM(78), SITE(137349))); }), NM(1175), SITE(137350)); Value t_85826 = get(self, NM(93), SITE(137351)); Value o_85827 = Value(function(w14780, "o", 2, {self}, 2)); Value car3_85828 = ({ const Value t217444 = self; invoke(t217444, NM(898), SITE(137352), nullptr, uint32_t(0)); });
(void)({ const Value t217445[] = {TX(4501), ({ const Value t217446 = G.U_107; ({ const Value t217447[] = {TX(4501), Value(({ Value t217448 = get(s2_85825, NM(1803), SITE(137353)); (num(t217448) * num(get(t_85826, NM(1803), SITE(137354)))); })), Value(2.0)}; invoke(t217446, NM(81), SITE(137355), t217447, uint32_t(3)); }); })}; call(o_85827, undefined, t217445, uint32_t(2)); });
(void)({ const Value t217449[] = {TX(4230), (truthy(get(t_85826, NM(1918), SITE(137357))) ? glue({TX(4405), Value(Jround((num(get(t_85826, NM(1918), SITE(137356))) * 100.0))), TX(4424)}) : TX(189))}; call(o_85827, undefined, t217449, uint32_t(2)); });
(void)({ const Value t217450[] = {TX(13363), glue({Value(Jround(({ Value t217451 = get(s2_85825, NM(1749), SITE(137358)); (num(t217451) * num(get(t_85826, NM(2160), SITE(137359)))); }))), TX(4808)})}; call(o_85827, undefined, t217450, uint32_t(2)); });
(void)({ const Value t217452[] = {TX(17), ({ const Value t217453 = G.U_107; ({ const Value t217454[] = {TX(4683), get(t_85826, NM(414), SITE(137360)), Value(1.0)}; invoke(t217453, NM(81), SITE(137361), t217454, uint32_t(3)); }); })}; call(o_85827, undefined, t217452, uint32_t(2)); });
(void)({ const Value t217455[] = {TX(4245), glue({Value(Jround((num(({ const Value t217456 = get(t_85826, NM(263), SITE(137362)); !t217456.none() ? t217456 : Value(1.0); })) * 100.0))), TX(4424)})}; call(o_85827, undefined, t217455, uint32_t(2)); });
(void)({ const Value t217457[] = {TX(2019), glue({Value((Jround((num(({ Value t217460 = get(s2_85825, NM(1748), SITE(137363)); add(t217460, Value(({ Value t217459 = get(t_85826, NM(2206), SITE(137364)); (num(t217459) * ({ Value t217458 = get(s2_85825, NM(1749), SITE(137365)); (num(t217458) - num(get(s2_85825, NM(1748), SITE(137366)))); })); }))); })) / 10.0)) * 10.0)), TX(4808)})}; call(o_85827, undefined, t217457, uint32_t(2)); });
(void)({ const Value t217461[] = {TX(4246), glue({TX(4794), ({ const Value t217462 = get(t_85826, NM(1998), SITE(137367)); ({ const Value t217463[] = {Value(2.0)}; invoke(t217462, NM(145), SITE(137368), t217463, uint32_t(1)); }); })})}; call(o_85827, undefined, t217461, uint32_t(2)); });
(void)({ const Value t217464 = get(car3_85828, NM(1750), SITE(137369)); ({ const Value t217465[] = {Value(function(w14781, "", 2, {o_85827, s2_85825}, 2))}; invoke(t217464, NM(12), SITE(137370), t217465, uint32_t(1)); }); });
double p_85829 = (({ Value t217466 = (equal(get(s2_85825, NM(1884), SITE(137372)), TX(2798)) ? Value(1.0) : get(t_85826, NM(1803), SITE(137371))); (num(t217466) * (1.0 + (0.55 * num(get(t_85826, NM(1918), SITE(137373)))))); }) - 1.12); double rev_85830 = (num(get(t_85826, NM(2160), SITE(137374))) - 1.025); double sec6_85831 = Jmax(0.0, ((p_85829 > 0.0) ? ((1.3 * Jpow((p_85829 / 0.1), 1.65)) + (p_85829 * 24.0)) : 0.0)); double rr2_85832 = ((rev_85830 > 0.0) ? (2.4 * Jpow((rev_85830 / 0.045), 2.1)) : 0.0); Value hard_85833 = ({ const Value t217467 = get(self, NM(3283), SITE(137375)); invoke(t217467, NM(3325), SITE(137376), nullptr, uint32_t(0)); }); double worst_85834 = ((sec6_85831 + rr2_85832) * num(hard_85833));
(void)({ Value t217471 = ({ const Value t217468 = get(self, NM(204), SITE(137377)); ({ const Value t217469[] = {TX(13447)}; invoke(t217468, NM(2232), SITE(137378), t217469, uint32_t(1)); }); }); ({ const Value t217470 = (!truthy(hard_85833) ? TX(13440) : ((worst_85834 < 0.5) ? TX(13441) : glue({TX(13347), ((worst_85834 < 4.0) ? TX(13442) : ((worst_85834 < 11.0) ? TX(13443) : TX(13444))), TX(13445), Value(Jmax(1.0, Jround((100.0 / worst_85834)))), TX(13446)}))); set(t217471, NM(2214), t217470, SITE(137379)); t217470; }); });
return undefined;
}
// frame 132039
Value w14784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217489; t217489 = ({ const Value t217490 = get(self, NM(456), SITE(137408)); if (t217490.none()) goto L217488; ({ const Value t217491[] = {null}; invoke(t217490, NM(271), SITE(137409), t217491, uint32_t(1)); }); }); L217488: t217489; });
return undefined;
}
// fresh 132246
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217565 = made(SHAPE(2061), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(93), SITE(137492)), get(self, NM(93), SITE(137493))}); set(self, NM(907), t217565, SITE(137494)); t217565; });
(void)({ const double t217566 = G.READY_3951; set(self, NM(2361), Value(t217566), SITE(137495)); t217566; });
return undefined;
}
// function 132869
Value w14850(const Call& c) { (void)c;     Value a2_86043 = c[0]; Value b_86044 = c[1]; 
return add(a2_86043, b_86044);
}
// function 133311
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_86274 = c[0]; 
return Value((({ double t219564 = ({ Value t219561 = ({ const Value t219558 = e_86274; ({ const Value t219559[] = {TX(185)}; invoke(t219558, NM(6), SITE(139160), t219559, uint32_t(1)); }); }); (num(t219561) * (truthy(({ const Value t219560[] = {e_86274, TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219560, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t219564 * num(({ const Value t219562 = e_86274; ({ const Value t219563[] = {Value((-3.0)), Value(3.0)}; invoke(t219562, NM(350), SITE(139161), t219563, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133347
Value w15000(const Call& c) { (void)c;     Value e_86307 = c[0]; 
return Value((({ Value t219763 = ({ Value t219760 = ({ const Value t219756 = e_86307; ({ const Value t219757[] = {TX(168), TX(97)}; invoke(t219756, NM(6), SITE(139255), t219757, uint32_t(2)); }); }); add(t219760, Value((0.5 * num(({ const Value t219758 = e_86307; ({ const Value t219759[] = {Value(500.0)}; invoke(t219758, NM(173), SITE(139256), t219759, uint32_t(1)); }); }))))); }); (num(t219763) * num(({ Value t219762 = ({ Value t219761 = get(e_86307, NM(292), SITE(139257)); add(t219761, get(e_86307, NM(3415), SITE(139258))); }); add(t219762, Value((0.1 * num(get(e_86307, NM(223), SITE(139259)))))); }))); }) * 1.1));
}
// function 133368
Value w15019(const Call& c) { (void)c;     Value e_86326 = c[0]; 
return Value((({ Value t219887 = ({ const Value t219883 = e_86326; ({ const Value t219884[] = {TX(97), TX(168), TX(13171)}; invoke(t219883, NM(6), SITE(139320), t219884, uint32_t(3)); }); }); (num(t219887) * num(({ const Value t219885 = e_86326; ({ const Value t219886[] = {Value((-1.0)), Value(3.0)}; invoke(t219885, NM(350), SITE(139321), t219886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133372
Value w15023(const Call& c) { (void)c;     Value e_86330 = c[0]; 
return Value((({ double t219922 = ({ Value t219919 = ({ const Value t219915 = e_86330; ({ const Value t219916[] = {TX(1708), TX(97), TX(168)}; invoke(t219915, NM(6), SITE(139332), t219916, uint32_t(3)); }); }); (num(t219919) * num(({ const Value t219917 = e_86330; ({ const Value t219918[] = {Value((-1.0)), Value(3.0)}; invoke(t219917, NM(350), SITE(139333), t219918, uint32_t(2)); }); }))); }); (t219922 * num(add(Value(0.35), ({ const Value t219920 = e_86330; ({ const Value t219921[] = {Value(25.0), Value(195.0)}; invoke(t219920, NM(368), SITE(139334), t219921, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133457
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value e_86413 = c[0]; 
return ({ const Value t220474[] = {get(e_86413, NM(70), SITE(139591)), Value(2.0), Value(6.0)}; call(G.up3_3973, undefined, t220474, uint32_t(3)); });
}
// function 133542
Value w15131(const Call& c) { (void)c;     Value e_86446 = c[0]; 
return Value(({ double t220555 = ({ Value t220552 = ({ const Value t220546 = e_86446; ({ const Value t220547[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220546, NM(6), SITE(139612), t220547, uint32_t(4)); }); }); (num(t220552) * ({ double t220551 = ({ double t220549 = ({ double t220548 = (num(get(e_86446, NM(3415), SITE(139613))) * 2.6); (t220548 + (num(get(e_86446, NM(3414), SITE(139614))) * 2.2)); }); (t220549 + (0.25 * num(get(e_86446, NM(223), SITE(139615))))); }); (t220551 + ({ double t220550 = (truthy(get(e_86446, NM(1290), SITE(139616))) ? 0.9 : 0.0); (t220550 * num(get(e_86446, NM(223), SITE(139617)))); })); })); }); (t220555 * num(({ const Value t220553 = e_86446; ({ const Value t220554[] = {Value(60.0), Value(200.0)}; invoke(t220553, NM(368), SITE(139618), t220554, uint32_t(2)); }); }))); }));
}
// function 133561
Value w15150(const Call& c) { (void)c;     Value e_86465 = c[0]; 
return Value((({ double t220697 = ({ double t220694 = ({ Value t220691 = ({ const Value t220689 = e_86465; ({ const Value t220690[] = {TX(1708)}; invoke(t220689, NM(6), SITE(139682), t220690, uint32_t(1)); }); }); (num(t220691) * double((less(get(e_86465, NM(155), SITE(139683)), Value(1000.0), 1) && less(get(e_86465, NM(155), SITE(139684)), Value(2100.0), 0)))); }); (t220694 * num(({ const Value t220692 = e_86465; ({ const Value t220693[] = {Value(0.0), Value(5.0)}; invoke(t220692, NM(350), SITE(139685), t220693, uint32_t(2)); }); }))); }); (t220697 * num(add(Value(0.4), ({ const Value t220695 = e_86465; ({ const Value t220696[] = {Value(210.0), Value(310.0)}; invoke(t220695, NM(368), SITE(139686), t220696, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133670
Value w15265(const Call& c) { (void)c;     Value e_86580 = c[0]; 
return ({ const Value t221504 = e_86580; ({ const Value t221505[] = {TX(185)}; invoke(t221504, NM(6), SITE(140138), t221505, uint32_t(1)); }); });
}
// year 133766
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const double doy_86602 = num(c.fn->held_()[0]);  Value a3_86616 = c[0]; Value b_86617 = c[1]; Value t221707 = c[2]; if (t221707.undef()) t221707 = Value(14.0); Value f3_86618 = t221707; 
double n3_86619 = 365.0; double d_86620 = Jmod(((doy_86602 - num(a3_86616)) + n3_86619), n3_86619); double L2_86621 = Jmod(((num(b_86617) - num(a3_86616)) + n3_86619), n3_86619);
return ((d_86620 <= L2_86621) ? Value(1.0) : ({ const Value t221708[] = {Value((1.0 - (Jmin((d_86620 - L2_86621), (n3_86619 - d_86620)) / num(f3_86618))))}; call(G.lim4_3994, undefined, t221708, uint32_t(1)); }));
}
// takes 134496
Value w15370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86974 = c[0]; 
Value L2_86975 = ({ const Value t223001 = get(self, NM(3462), SITE(141529)); ({ const Value t223002[] = {name_86974}; invoke(t223001, NM(147), SITE(141530), t223002, uint32_t(1)); }); });
if (!truthy(L2_86975)) {
(void)({ const Value t223003 = get(self, NM(3462), SITE(141531)); ({ const Value t223004[] = {name_86974, (L2_86975 = ({ const Value t223007 = ({ const Value t223005 = global(NM(2), SITE(141532)); ({ const Value t223006[] = {get(self, NM(3327), SITE(141533))}; invoke(t223005, NM(415), SITE(141534), t223006, uint32_t(1)); }); }); ({ const Value t223008[] = {Value(function(w15371, "", 1, {name_86974, self}, 2))}; invoke(t223007, NM(4), SITE(141535), t223008, uint32_t(1)); }); }))}; invoke(t223003, NM(150), SITE(141536), t223004, uint32_t(2)); }); });
}
return L2_86975;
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
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88160 = c[0]; Value b_88161 = c[1]; const Value t226770 = c[2]; needObject(t226770); Value ground4_88162 = get(t226770, NM(336), SITE(144931)); Value yh_88163 = get(t226770, NM(574), SITE(144932)); Value k_88164 = get(t226770, NM(107), SITE(144933)); Value eye3_88165 = get(t226770, NM(772), SITE(144934)); Value t226771 = get(t226770, NM(6), SITE(144935)); if (t226771.undef()) t226771 = Value(0.36); Value at11_88166 = t226771; Value t226772 = get(t226770, NM(799), SITE(144936)); if (t226772.undef()) t226772 = k_88164; Value base9_88167 = t226772; 
Value h4_88168 = get(self, NM(91), SITE(144937)); Value w_88169 = get(self, NM(90), SITE(144938));
if (!truthy(h4_88168)) {
return Value(false);
}
Value t_88170 = get(get(self, NM(3275), SITE(144939)), NM(68), SITE(144940)); Value sky2_88171 = ({ const Value t226773 = w_88169; ({ const Value t226774[] = {t_88170}; invoke(t226773, NM(287), SITE(144941), t226774, uint32_t(1)); }); }); double f3_88172 = (num(base9_88167) * G.D8_4062); double dz_88173 = Jmax((-8.0), ({ double t226775 = (f3_88172 / num(k_88164)); (t226775 - G.D8_4062); })); Value right_88174 = ({ Value t226776 = get(b_88161, NM(0), SITE(144942)); add(t226776, get(b_88161, NM(32), SITE(144943))); }); Value own8_88175 = add(eye3_88165, Value(((num(get(b_88161, NM(32), SITE(144944))) * num(at11_88166)) / num(k_88164)))); double up6_88176 = ((num(ground4_88162) - num(yh_88163)) / num(k_88164)); double wide3_88177 = ((num(get(b_88161, NM(32), SITE(144945))) / 2.0) / f3_88172); double lift6_88178 = ((num(yh_88163) - num(get(b_88161, NM(33), SITE(144946)))) / f3_88172); double az_88179 = ({ Value t226779 = get(get(sky2_88171, NM(222), SITE(144947)), NM(293), SITE(144948)); (num(t226779) - (num(({ const Value t226777 = w_88169; ({ const Value t226778[] = {get(self, NM(81), SITE(144949))}; invoke(t226777, NM(384), SITE(144950), t226778, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_88180 = ({ const Value t226780 = get(self, NM(217), SITE(144951)); ({ const Value t226781[] = {made(SHAPE(2175), {Value(({ Value t226782 = get(get(sky2_88171, NM(222), SITE(144952)), NM(290), SITE(144953)); (num(t226782) / G.RAD10_4057); })), Value((az_88179 - ({ double t226783 = G.TAU64_4058; (t226783 * Jround((az_88179 / G.TAU64_4058))); }))), Value((-std::sin(num(get(get(sky2_88171, NM(222), SITE(144954)), NM(293), SITE(144955)))))), Value((less(get(get(sky2_88171, NM(291), SITE(144960)), NM(290), SITE(144961)), Value(0.0), 1) ? ({ Value t226785 = get(get(sky2_88171, NM(291), SITE(144956)), NM(180), SITE(144957)); (num(t226785) * num(({ const Value t226784[] = {get(get(sky2_88171, NM(291), SITE(144958)), NM(290), SITE(144959)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t226784, uint32_t(3)); }))); }) : 0.0)), t_88170, get(w_88169, NM(72), SITE(144962)), get(h4_88168, NM(159), SITE(144963)), get(h4_88168, NM(337), SITE(144964)), get(h4_88168, NM(69), SITE(144965)), get(h4_88168, NM(163), SITE(144966)), get(h4_88168, NM(463), SITE(144967)), get(h4_88168, NM(157), SITE(144968)), get(h4_88168, NM(158), SITE(144969)), get(h4_88168, NM(267), SITE(144970)), ({ const Value t226786[] = {h4_88168}; call(G.heavyOf_1302, undefined, t226786, uint32_t(1)); }), get(h4_88168, NM(856), SITE(144971)), ({ const Value t226787 = get(h4_88168, NM(816), SITE(144972)); truthy(t226787) ? t226787 : Value(0.0); }), Value(wide3_88177), Value(lift6_88178), get(get(w_88169, NM(62), SITE(144973)), NM(233), SITE(144974))})}; invoke(t226780, NM(147), SITE(144975), t226781, uint32_t(1)); }); });
(void)({ const Value t226790 = ({ const Value t226789 = self; Value t226788 = get(t226789, NM(896), SITE(144976)); if (!truthy(t226788)) { t226788 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226789, NM(896), t226788, SITE(144977)); } t226788; }); ({ const Value t226791[] = {get(self, NM(94), SITE(144978))}; invoke(t226790, NM(479), SITE(144979), t226791, uint32_t(1)); }); });
Value V3_88181 = get(self, NM(288), SITE(144980));
(void)({ const Value t226792 = V3_88181; ({ const Value t226793[] = {h4_88168, L2_88180, get(self, NM(94), SITE(144981)), own8_88175}; invoke(t226792, NM(1193), SITE(144982), t226793, uint32_t(4)); }); });
Value PX_88182 = Value(function(w15634, "PX", 2, {b_88161, at11_88166, own8_88175, Value(f3_88172), Value(dz_88173)}, 2)); Value PY_88183 = Value(function(w15635, "PY", 2, {yh_88163, Value(up6_88176), Value(f3_88172), Value(dz_88173)}, 2)); Value cover3_88184 = ({ const Value t226794[] = {({ const Value t226795 = get(h4_88168, NM(816), SITE(144983)); truthy(t226795) ? t226795 : Value(0.0); })}; call(G.clamp_25, undefined, t226794, uint32_t(1)); }); Value snow2_88185 = ({ const Value t226796[] = {get(L2_88180, NM(62), SITE(144984)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t226797 = (0.22 + (0.16 * num(get(L2_88180, NM(291), SITE(144985))))); (t226797 + (0.62 * num(get(L2_88180, NM(223), SITE(144986))))); }))}; call(G.mixc_1313, undefined, t226796, uint32_t(3)); }); Value day17_88187 = get(L2_88180, NM(223), SITE(144987)); Value lit6_88188 = ({ const Value t226798[] = {get(L2_88180, NM(321), SITE(144988)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1348, undefined, t226798, uint32_t(5)); }); double need3_88189 = ({ double t226801 = (num(({ const Value t226799[] = {get(h4_88168, NM(69), SITE(144989)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t226799, uint32_t(3)); })) * 0.5); Jmax(Jmax(num(lit6_88188), t226801), (num(({ const Value t226800[] = {get(h4_88168, NM(1154), SITE(144990)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t226800, uint32_t(3)); })) * 0.6)); });
Value R3_88190 = ({ const Value t226805 = ({ Value t226803; t226803 = ({ const Value t226804 = get(get(w_88169, NM(62), SITE(144991)), NM(365), SITE(144992)); if (t226804.none()) goto L226802; element(t226804, get(h4_88168, NM(348), SITE(144993))); }); L226802: t226803; }); truthy(t226805) ? t226805 : Value(object()); }); Value g0_88191 = (equal(Value(kindOf(get(R3_88190, NM(336), SITE(144997)))), TX(96)) ? ({ const Value t226806 = R3_88190; ({ const Value t226807[] = {Value(Jmod(num(({ Value t226808 = get(w_88169, NM(320), SITE(144994)); add(t226808, Value((num(t_88170) / 24.0))); })), 365.0))}; invoke(t226806, NM(336), SITE(144995), t226807, uint32_t(1)); }); }) : get(R3_88190, NM(336), SITE(144996))); Value soil_88192 = f15636(({ const Value t226809 = L2_88180; ({ const Value t226810[] = {(truthy(({ const Value t226811 = global(NM(126), SITE(144998)); ({ const Value t226812[] = {g0_88191}; invoke(t226811, NM(1505), SITE(144999), t226812, uint32_t(1)); }); })) ? g0_88191 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t226809, NM(229), SITE(145000), t226810, uint32_t(1)); }); }), cover3_88184, snow2_88185); Value pale2_88193 = ({ const Value t226813[] = {get(L2_88180, NM(195), SITE(145001)), G.WHITE28_4059, Value((0.12 * num(day17_88187)))}; call(G.mixc_1313, undefined, t226813, uint32_t(3)); }); Value line8_88194 = ({ const Value t226814[] = {({ const Value t226815[] = {soil_88192, ({ const Value t226816 = L2_88180; ({ const Value t226817[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t226816, NM(229), SITE(145002), t226817, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1313, undefined, t226815, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t226814, uint32_t(3)); }); Value K_88195 = ({ const Value t226824 = made(SHAPE(2176), {c2_88160, b_88161, right_88174, ({ Value t226818 = get(b_88161, NM(33), SITE(145003)); add(t226818, get(b_88161, NM(155), SITE(145004))); }), get(self, NM(605), SITE(145005)), get(w_88169, NM(62), SITE(145006)), made(SHAPE(2177), {({ const Value t226819 = get(self, NM(141), SITE(145007)); truthy(t226819) ? t226819 : Value(0.0); }), t_88170, own8_88175}), own8_88175, Value(std::fabs(num(({ const Value t226820 = get(self, NM(141), SITE(145008)); truthy(t226820) ? t226820 : Value(0.0); })))), ({ const Value t226821 = get(self, NM(141), SITE(145009)); truthy(t226821) ? t226821 : Value(0.0); }), Value(f3_88172), k_88164, Value(dz_88173), PX_88182, PY_88183, Value(up6_88176), yh_88163, Value((num(own8_88175) - ((num(get(b_88161, NM(32), SITE(145010))) * num(at11_88166)) / num(k_88164)))), add(own8_88175, Value((({ Value t226822 = get(b_88161, NM(32), SITE(145011)); (num(t226822) * (1.0 - num(at11_88166))); }) / num(k_88164)))), L2_88180, line8_88194, pale2_88193, cover3_88184, h4_88168, get(self, NM(94), SITE(145012)), G.css_1312, G.mixc_1313, G.WHITE28_4059, G.LAMP4_4060, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t226823 = get(self, NM(141), SITE(145013)); truthy(t226823) ? t226823 : Value(0.0); }))) * 0.03)), own8_88175, get(get(w_88169, NM(62), SITE(145014)), NM(365), SITE(145015)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_88168, NM(157), SITE(145016))))) * 55.0)))), Value(need3_88189), Value(need3_88189)}); set(self, NM(956), t226824, SITE(145017)); t226824; });
(void)({ const Value t226826 = ({ const Value t226825[] = {get(L2_88180, NM(238), SITE(145018))}; call(G.css_1312, undefined, t226825, uint32_t(1)); }); set(c2_88160, NM(49), t226826, SITE(145019)); t226826; });
(void)({ const Value t226827 = c2_88160; ({ const Value t226828[] = {get(b_88161, NM(0), SITE(145020)), Value((num(yh_88163) - 1.0)), get(b_88161, NM(32), SITE(145021)), Value(((num(({ Value t226829 = get(b_88161, NM(33), SITE(145022)); add(t226829, get(b_88161, NM(155), SITE(145023))); })) - num(yh_88163)) + 1.0))}; invoke(t226827, NM(235), SITE(145024), t226828, uint32_t(4)); }); });
(void)({ Value t226830 = get(b_88161, NM(0), SITE(145025)); Value t226831 = get(b_88161, NM(33), SITE(145026)); Value t226832 = get(b_88161, NM(32), SITE(145027)); f1857(c2_88160, L2_88180, t226830, t226831, t226832, ((num(yh_88163) - num(get(b_88161, NM(33), SITE(145028)))) + 1.0), undefined); });
(void)({ const Value t226833 = self; ({ const Value t226834[] = {K_88195}; invoke(t226833, NM(2674), SITE(145029), t226834, uint32_t(1)); }); });
(void)({ const Value t226835 = V3_88181; ({ const Value t226836[] = {K_88195}; invoke(t226835, NM(287), SITE(145030), t226836, uint32_t(1)); }); });
Value tall_88196 = ({ const Value t226838 = ({ Value t226837 = made(SHAPE(2178), {Value(3.4), Value(1.6)}); element(t226837, get(get(w_88169, NM(62), SITE(145031)), NM(1), SITE(145032))); }); truthy(t226838) ? t226838 : Value(1.0); }); double H5_88197 = (num(yh_88163) - num(get(b_88161, NM(33), SITE(145033))));
for (Walk t226839(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t226839.next();) { const Value t226840 = listOf(t226839.now()); Value e_88205 = element(t226840, 0.0); Value a2_88206 = element(t226840, 1.0); Value sp_88207 = element(t226840, 2.0); Value far6_88208 = element(t226840, 3.0);
{
double veil4_88209 = (1.0 - std::exp(({ double t226841 = ((-3.912) * (truthy(e_88205) ? 1500.0 : 9000.0)); (t226841 / num(get(h4_88168, NM(157), SITE(145034)))); }))); Value col_88210 = ({ const Value t226842[] = {soil_88192, get(L2_88180, NM(238), SITE(145035)), Value(Jmax(num(far6_88208), veil4_88209))}; call(G.mixc_1313, undefined, t226842, uint32_t(3)); }); double seen2_88211 = (1.0 - num(({ const Value t226843[] = {Value(veil4_88209), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226843, uint32_t(3)); })));
if ((seen2_88211 < 0.02)) {
continue;
}
(void)({ const Value t226845 = ({ const Value t226844[] = {col_88210, Value(seen2_88211)}; call(G.css_1312, undefined, t226844, uint32_t(2)); }); set(c2_88160, NM(49), t226845, SITE(145036)); t226845; });
(void)({ const Value t226846 = c2_88160; invoke(t226846, NM(132), SITE(145037), nullptr, uint32_t(0)); });
(void)({ const Value t226847 = c2_88160; ({ const Value t226848[] = {get(b_88161, NM(0), SITE(145038)), add(yh_88163, Value(1.0))}; invoke(t226847, NM(139), SITE(145039), t226848, uint32_t(2)); }); });
double sc_88212 = (60.0 * (truthy(e_88205) ? 0.8 : 1.0)); double off3_88213 = ((num(own8_88175) * num(sp_88207)) * sc_88212);
{ double x_88214 = ({ double t226850 = (num(get(b_88161, NM(0), SITE(145040))) - 8.0); (t226850 - Jmod((Jmod(num(add(get(b_88161, NM(0), SITE(145041)), Value(off3_88213))), 8.0) + 8.0), 8.0)); });
for (; ({ double t226851 = x_88214; less(Value(t226851), add(right_88174, Value(8.0)), 2); }); (void)(x_88214 = (x_88214 + 8.0))) {
{
double u_88215 = ((x_88214 + off3_88213) / sc_88212);
(void)({ const Value t226852 = c2_88160; ({ const Value t226853[] = {Value(x_88214), Value((num(yh_88163) - Jmin((H5_88197 * 0.7), ({ double t226858 = ({ double t226854 = (H5_88197 * num(a2_88206)); (t226854 * num((truthy(e_88205) ? Value(1.0) : tall_88196))); }); (t226858 * ({ double t226857 = (0.75 + (0.5 * num(({ const Value t226855[] = {get(w_88169, NM(72), SITE(145042)), add(Value(1501.0), e_88205), Value((u_88215 * 0.5))}; call(G.noise_30, undefined, t226855, uint32_t(3)); })))); (t226857 + (0.25 * num(({ const Value t226856[] = {get(w_88169, NM(72), SITE(145043)), add(Value(1503.0), e_88205), Value((u_88215 * 1.7))}; call(G.noise_30, undefined, t226856, uint32_t(3)); })))); })); }))))}; invoke(t226852, NM(138), SITE(145044), t226853, uint32_t(2)); }); });
}
} }
(void)({ const Value t226859 = c2_88160; ({ const Value t226860[] = {right_88174, add(yh_88163, Value(1.0))}; invoke(t226859, NM(138), SITE(145045), t226860, uint32_t(2)); }); });
(void)({ const Value t226861 = c2_88160; invoke(t226861, NM(134), SITE(145046), nullptr, uint32_t(0)); });
}
}
{
Value q2_88216 = ({ const Value t226862 = c2_88160; ({ const Value t226863[] = {Value(0.0), yh_88163, Value(0.0), ground4_88162}; invoke(t226862, NM(225), SITE(145047), t226863, uint32_t(4)); }); });
(void)({ const Value t226864 = q2_88216; ({ const Value t226865[] = {Value(0.0), ({ const Value t226866[] = {({ const Value t226867[] = {soil_88192, get(L2_88180, NM(238), SITE(145048)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_88168, NM(157), SITE(145049)))))))))}; call(G.mixc_1313, undefined, t226867, uint32_t(3)); })}; call(G.css_1312, undefined, t226866, uint32_t(1)); })}; invoke(t226864, NM(226), SITE(145050), t226865, uint32_t(2)); }); });
(void)({ const Value t226868 = q2_88216; ({ const Value t226869[] = {Value(1.0), ({ const Value t226870[] = {soil_88192}; call(G.css_1312, undefined, t226870, uint32_t(1)); })}; invoke(t226868, NM(226), SITE(145051), t226869, uint32_t(2)); }); });
(void)({ const Value t226871 = q2_88216; set(c2_88160, NM(49), t226871, SITE(145052)); t226871; });
(void)({ const Value t226872 = c2_88160; ({ const Value t226873[] = {get(b_88161, NM(0), SITE(145053)), yh_88163, get(b_88161, NM(32), SITE(145054)), Value((num(({ Value t226874 = get(b_88161, NM(33), SITE(145055)); add(t226874, get(b_88161, NM(155), SITE(145056))); })) - num(yh_88163)))}; invoke(t226872, NM(235), SITE(145057), t226873, uint32_t(4)); }); });
}
Value as_88198 = ({ const Value t226875 = L2_88180; ({ const Value t226876[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t226875, NM(229), SITE(145058), t226876, uint32_t(1)); }); }); double gy_88199 = ({ double t226878 = ({ double t226877 = (num(element(as_88198, 0.0)) * 0.3); (t226877 + (num(element(as_88198, 1.0)) * 0.59)); }); (t226878 + (num(element(as_88198, 2.0)) * 0.11)); });
(void)({ const Value t226883 = ({ const Value t226879[] = {({ const Value t226880[] = {({ const Value t226881[] = {as_88198, listed({Value(gy_88199), Value(gy_88199), Value((gy_88199 * 1.03))}), Value(0.6)}; call(G.mixc_1313, undefined, t226881, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * need3_88189))}; call(G.mixc_1313, undefined, t226880, uint32_t(3)); }), snow2_88185, Value((0.8 * num(({ const Value t226882[] = {get(h4_88168, NM(2699), SITE(145059)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t226882, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t226879, uint32_t(3)); }); set(self, NM(1125), t226883, SITE(145060)); t226883; });
(void)({ const Value t226886 = ({ const Value t226884[] = {({ const Value t226885[] = {get(self, NM(1125), SITE(145061)), G.WHITE28_4059, Value((0.1 + (0.06 * num(day17_88187))))}; call(G.mixc_1313, undefined, t226885, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226884, uint32_t(2)); }); set(self, NM(922), t226886, SITE(145062)); t226886; });
(void)({ const Value t226889 = ({ const Value t226887[] = {({ const Value t226888[] = {soil_88192, G.WHITE28_4059, Value(0.08)}; call(G.mixc_1313, undefined, t226888, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226887, uint32_t(2)); }); set(self, NM(3524), t226889, SITE(145063)); t226889; });
return K_88195;
}
// outside 138043
Value w15710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_88544 = ({ const Value t227856 = get(self, NM(90), SITE(146077)); !truthy(t227856) ? t227856 : get(({ const Value t227855[] = {get(self, NM(90), SITE(146078))}; call(G.liveOf_1422, undefined, t227855, uint32_t(1)); }), NM(555), SITE(146079)); });
return ({ const bool t227859 = !!truthy(T4_88544); !t227859 ? Value(t227859) : ({ const Value t227858 = ({ const Value t227857 = get(T4_88544, NM(37), SITE(146080)); truthy(t227857) ? t227857 : Value(less(get(T4_88544, NM(886), SITE(146081)), Value(0.0), 1)); }); truthy(t227858) ? t227858 : get(T4_88544, NM(1661), SITE(146082)); }); });
}
// shuffle 139541
Value w15837(const Call& c) { (void)c;     Value s2_88952 = c[0]; Value a2_88953 = c[1]; 
Value o_88954 = ({ Arr* t229172 = array(1); spread(t229172, a2_88953); Value{t229172}; });
{ double i_88955 = (num(lengthOf(o_88954, SITE(147593))) - 1.0);
for (; (i_88955 > 0.0); (i_88955 = (i_88955 - 1.0))) {
{
double j_88956 = std::floor(({ double t229174 = f4367(s2_88952); (t229174 * (i_88955 + 1.0)); }));
(void)({ const Value t229175 = listed({element(o_88954, j_88956), element(o_88954, i_88955)}); const Value t229176 = listOf(t229175); ({ const Value t229177 = element(t229176, 0.0); put(o_88954, Value(i_88955), t229177); t229177; }); ({ const Value t229178 = element(t229176, 1.0); put(o_88954, Value(j_88956), t229178); t229178; }); t229175; });
}
} }
return o_88954;
}
// nameOf 139922
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89089 = c[0]; Value id_89090 = c[1]; 
return ({ const Value t229392 = ({ Value t229390; t229390 = ({ const Value t229391 = element(G.RIVALS_4186, id_89090); if (t229391.none()) goto L229389; get(t229391, NM(86), SITE(147758)); }); L229389: t229390; }); truthy(t229392) ? t229392 : id_89090; });
}
// function 140000
Value w15934(const Call& c) { (void)c;     Value q2_89141 = c[0]; 
return Value(!truthy(({ const Value t229491 = regex(TX(13806), ""); ({ const Value t229492[] = {get(q2_89141, NM(820), SITE(147822))}; invoke(t229491, NM(186), SITE(147823), t229492, uint32_t(1)); }); })));
}
// title 140388
Value w15996(const Call& c) { (void)c;      
return TX(13849);
}
// function 142333
Value w16207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89659 = c[0]; 
return ({ const bool t231166 = less(get(c2_89659, NM(1463), SITE(149239)), Value(800.0), 0); !t231166 ? Value(t231166) : ({ const Value t231165[] = {s2_89630, c2_89659}; call(G.ready5_4223, undefined, t231165, uint32_t(2)); }); });
}
// function 142445
Value w16273(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value f3_89803 = c[0]; 
return Value(!equal(f3_89803, get(c2_89767, NM(1811), SITE(149992))));
}
// LIVE 142828
Value w16381(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE4_4376;
}
// function 143415
Value w16423(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p_90103 = c[0]; 
(void)({ const Value t232805[] = {p_90103, (truthy(get(get(c2_90102, NM(81), SITE(151090)), NM(353), SITE(151091))) ? made(SHAPE(1279), {Value(1.0)}) : made(SHAPE(2327), {listed({TX(14554), TX(14555)})}))}; call(G.basket2_3757, undefined, t232805, uint32_t(2)); });
if (!truthy(get(get(c2_90102, NM(81), SITE(151092)), NM(3649), SITE(151093)))) {
(void)({ const Value t232806 = p_90103; ({ const Value t232807[] = {Value(0.02), Value(0.1), Value(function(w16424, "", 1, {c2_90102}, 2))}; invoke(t232806, NM(404), SITE(151094), t232807, uint32_t(3)); }); });
}
(void)({ const Value t232808 = p_90103; ({ const Value t232809[] = {TX(14556), TX(14557)}; invoke(t232808, NM(755), SITE(151095), t232809, uint32_t(2)); }); });
if (truthy(get(get(c2_90102, NM(81), SITE(151096)), NM(454), SITE(151097)))) {
{ Box* n3_90105 = box(Value(0.0));
for (bool t232810 = false;; t232810 = true) { if (t232810) { n3_90105 = box(n3_90105->v); (n3_90105->v = Value((num(n3_90105->v) + 1.0)));
 } if (!less(n3_90105->v, Value(34.0), 0)) break;
{
double q2_90106 = Jmod((num(n3_90105->v) * 0.618), 1.0); double u_90107 = Jmod(((num(n3_90105->v) * 0.377) + 0.1), 1.0); double e_90108 = (0.2 + ((0.5 * q2_90106) * q2_90106));
(void)({ const Value t232811 = p_90103; ({ const Value t232812[] = {Value((0.5 + (0.4 * u_90107))), Value(function(w16425, "", 1, {Value(e_90108), Value(u_90107), Value(q2_90106), Value(reinterpret_cast<uint64_t>(n3_90105), 0), c2_90102}, 2))}; invoke(t232811, NM(952), SITE(151098), t232812, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_90102, NM(81), SITE(151099)), NM(3649), SITE(151100))) && !truthy(get(get(c2_90102, NM(81), SITE(151101)), NM(3650), SITE(151102))))) {
{
double f3_90110 = Jmod((num(get(c2_90102, NM(93), SITE(151103))) * 0.45), 1.0);
if ((Jmod(num(get(c2_90102, NM(93), SITE(151104))), 14.0) < 11.0)) {
(void)({ const Value t232813 = p_90103; ({ const Value t232814[] = {TX(1375), Value((0.74 + (f3_90110 * 0.1))), Value((0.24 + (f3_90110 * 0.25))), Value((0.09 + (f3_90110 * 0.05))), glue({TX(14558), Value((0.8 * (1.0 - f3_90110))), TX(74)})}; invoke(t232813, NM(93), SITE(151105), t232814, uint32_t(5)); }); });
}
}
}
return undefined;
}
// rest3 144236
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90406 = c[0]; 
return Value((truthy(({ const Value t233481[] = {G14_90406}; call(G.fits_4443, undefined, t233481, uint32_t(1)); })) ? G.DECK3_4434 : 0.0));
}
// function 144707
Value w16590(const Call& c) { (void)c;   const Value c2_90512 = c.fn->held_()[0]; const Value near11_90508 = c.fn->held_()[1]; const Value R3_90513 = c.fn->held_()[2]; const double deck3_90511 = num(c.fn->held_()[3]);  Value p_90514 = c[0]; 
return ({ const Value t233855 = p_90514; ({ const Value t233856[] = {c2_90512, Value(0.0), Value(function(w16591, "", 1, {near11_90508, R3_90513, Value(deck3_90511)}, 2))}; invoke(t233855, NM(404), SITE(151949), t233856, uint32_t(3)); }); });
}
// function 144826
Value w16610(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0];  Value p2_90567 = c[0]; 
(void)({ const Value t234000 = p2_90567; ({ const Value t234001[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5778), Value(0.014)}; invoke(t234000, NM(156), SITE(152055), t234001, uint32_t(3)); }); });
(void)({ const Value t234002 = p2_90567; ({ const Value t234003[] = {TX(14693), TX(14694)}; invoke(t234002, NM(755), SITE(152056), t234003, uint32_t(2)); }); });
(void)({ const Value t234004 = p2_90567; ({ const Value t234005[] = {TX(14695), (less(o_90564, Value(0.1), 1) ? TX(14696) : TX(14548))}; invoke(t234004, NM(755), SITE(152057), t234005, uint32_t(2)); }); });
if (less(o_90564, Value(0.1), 1)) {
{
(void)({ const Value t234006 = p2_90567; ({ const Value t234007[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_90564))), Value(0.5)}; invoke(t234006, NM(280), SITE(152058), t234007, uint32_t(6)); }); });
(void)({ const Value t234008 = p2_90567; ({ const Value t234009[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_90564))), Value(1.4)}; invoke(t234008, NM(280), SITE(152059), t234009, uint32_t(6)); }); });
}
}
return undefined;
}
// function 144840
Value w16615(const Call& c) { (void)c;     Value c2_90572 = c[0]; 
return ({ const Value t234016 = c2_90572; ({ const Value t234017[] = {TX(3650), Value(function(w16616, "", 1, {c2_90572}, 2))}; invoke(t234016, NM(2073), SITE(152069), t234017, uint32_t(2)); }); });
}
// at 145131
Value w16665(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90723 = c.fn->held_()[0]; const Value t0_90724 = c.fn->held_()[1]; const double x_90722 = num(c.fn->held_()[2]);  Value t_90725 = c[0]; 
return made(SHAPE(2344), {({ const Value t234308 = w_90723; ({ const Value t234309[] = {t_90725}; invoke(t234308, NM(6), SITE(152325), t234309, uint32_t(1)); }); }), (truthy(({ const Value t234310[] = {t_90725, add(t0_90724, Value(1.4)), add(t0_90724, Value(4.0))}; call(G.on4_4428, undefined, t234310, uint32_t(3)); })) ? listed({Value(function(w16666, "", 1, {Value(x_90722)}, 2))}) : Value(array()))});
}
// mowed 146050
Value w16826(const Call& c) { (void)c;     Value p_91006 = c[0]; Value t_91007 = c[1]; Value run9_91008 = c[2]; 
(void)({ const Value t235210 = p_91006; ({ const Value t235211[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t235210, NM(281), SITE(152980), t235211, uint32_t(3)); }); });
double j_91009 = (truthy(run9_91008) ? (std::sin((num(t_91007) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t235212 = p_91006; ({ const Value t235213[] = {Value(0.0), Value(j_91009), Value(function(w16827, "", 1, {}, 2))}; invoke(t235212, NM(404), SITE(152981), t235213, uint32_t(3)); }); });
return undefined;
}
// function 146739
Value w16909(const Call& c) { (void)c;     Value q2_91216 = c[0]; 
return Value(less(({ Value t235784 = ({ const Value t235778 = ({ Value t235776; t235776 = ({ const Value t235777 = get(q2_91216, NM(420), SITE(153420)); if (t235777.none()) goto L235775; get(t235777, NM(1902), SITE(153421)); }); L235775: t235776; }); truthy(t235778) ? t235778 : Value(0.0); }); add(t235784, ({ const Value t235783 = ({ Value t235780; t235780 = ({ const Value t235782 = ({ const Value t235781 = get(q2_91216, NM(420), SITE(153422)); if (t235781.none()) goto L235779; get(t235781, NM(1326), SITE(153423)); }); if (t235782.none()) goto L235779; lengthOf(t235782, SITE(153424)); }); L235779: t235780; }); truthy(t235783) ? t235783 : Value(0.0); })); }), Value(0.0), 1));
}
// function 146741
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91217 = c[0]; 
const Value t235785 = c2_91217; needObject(t235785); Value P14_91218 = get(t235785, NM(601), SITE(153425)); Value w_91219 = ({ const Value t235786[] = {TX(2701), get(P14_91218, NM(420), SITE(153426))}; construct(G.Way2_4405, t235786, uint32_t(2)); }); double x_91220 = (num(get(P14_91218, NM(217), SITE(153427))) - 0.1); Value tube7_91221 = ({ const Value t235787[] = {get(P14_91218, NM(176), SITE(153428)), TX(3908)}; call(G.has7_4528, undefined, t235787, uint32_t(2)); });
(void)({ const Value t235794 = ({ const Value t235792 = ({ const Value t235790 = ({ const Value t235788 = w_91219; ({ const Value t235789[] = {TX(48), Value(1.4)}; invoke(t235788, NM(890), SITE(153429), t235789, uint32_t(2)); }); }); ({ const Value t235791[] = {TX(771), Value(0.2)}; invoke(t235790, NM(890), SITE(153430), t235791, uint32_t(2)); }); }); ({ const Value t235793[] = {Value(x_91220), Value(0.9)}; invoke(t235792, NM(886), SITE(153431), t235793, uint32_t(2)); }); }); ({ const Value t235795[] = {Value(1.0)}; invoke(t235794, NM(613), SITE(153432), t235795, uint32_t(1)); }); });
Value t0_91222 = get(w_91219, NM(93), SITE(153433));
(void)({ const Value t235804 = ({ const Value t235802 = ({ const Value t235800 = ({ const Value t235798 = ({ const Value t235796 = w_91219; ({ const Value t235797[] = {TX(771), Value(3.0), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.08), Value(0.56)})})})}; invoke(t235796, NM(890), SITE(153434), t235797, uint32_t(3)); }); }); ({ const Value t235799[] = {TX(48), Value(0.8)}; invoke(t235798, NM(890), SITE(153435), t235799, uint32_t(2)); }); }); ({ const Value t235801[] = {get(P14_91218, NM(420), SITE(153436)), Value(1.0)}; invoke(t235800, NM(886), SITE(153437), t235801, uint32_t(2)); }); }); ({ const Value t235803[] = {TX(797), Value(1.0)}; invoke(t235802, NM(890), SITE(153438), t235803, uint32_t(2)); }); }); invoke(t235804, NM(82), SITE(153439), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91219, NM(93), SITE(153440)), Value(array()), listed({listed({Value(1.2), TX(283), Value(2.0), Value(0.5)}), listed({add(t0_91222, Value(2.5)), TX(283), Value(2.0), Value(0.5)})}), Value(function(w16911, "at", 1, {w_91219, t0_91222, P14_91218}, 2))});
}
// S19 146795
Value w16932(const Call& c) { Globals& G = *now_; (void)c;     Value t_91254 = c[0]; Value a2_91255 = c[1]; Value b_91256 = c[2]; 
return ({ const Value t235908[] = {Value(({ double t235909 = (num(t_91254) - num(a2_91255)); (t235909 / (num(b_91256) - num(a2_91255))); }))}; call(G.ease16_4561, undefined, t235908, uint32_t(1)); });
}
// screen4 147307
Value w16998(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91476 = c[0]; 
return ({ const Value t236557 = G.screens_4581; const Value t236558 = get(G14_91476, NM(78), SITE(153867)); Value t236556 = element(t236557, t236558); if (!truthy(t236556)) { t236556 = ({ const Value t236559 = Value(function(w16999, "", 0, {G14_91476}, 2)); call(t236559, undefined, nullptr, uint32_t(0)); }); put(t236557, t236558, t236556); } t236556; });
}
// function 148890
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91780 = c[0]; 
return ({ const Value t237070[] = {p2_91780}; call(G.creeper_3723, undefined, t237070, uint32_t(1)); });
}
// at 148922
Value w17133(const Call& c) { (void)c;   const Value w_91805 = c.fn->held_()[0]; const Value c2_91804 = c.fn->held_()[1];  Value t_91806 = c[0]; 
Value m3_91807 = ({ const Value t237146 = w_91805; ({ const Value t237147[] = {t_91806}; invoke(t237146, NM(6), SITE(154263), t237147, uint32_t(1)); }); });
if (less(t_91806, Value(7.0), 0)) {
(void)({ Value t237149 = get(m3_91807, NM(601), SITE(154264)); ({ const double t237148 = (0.55 + (0.2 * std::sin((num(t_91806) * 1.6)))); set(t237149, NM(608), Value(t237148), SITE(154265)); t237148; }); });
}
return made(SHAPE(2392), {m3_91807, made(SHAPE(2393), {Value(less(t_91806, Value(6.6), 1))}), (less(t_91806, Value(6.6), 0) ? listed({add(get(get(c2_91804, NM(601), SITE(154266)), NM(420), SITE(154267)), Value(0.2)), Value(1.75)}) : null)});
}
// at 149066
Value w17177(const Call& c) { (void)c;   const Value h4_91935 = c.fn->held_()[0]; const Value k_91934 = c.fn->held_()[1];  Value t_91938 = c[0]; 
return made(SHAPE(2351), {({ const Value t237473 = h4_91935; ({ const Value t237474[] = {t_91938}; invoke(t237473, NM(6), SITE(154534), t237474, uint32_t(1)); }); }), listed({({ const Value t237475 = k_91934; ({ const Value t237476[] = {t_91938}; invoke(t237475, NM(6), SITE(154535), t237476, uint32_t(1)); }); })})});
}
// function 150131
Value w17331(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238888 = element(q2_92346, 0.0); (num(t238888) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// sound 150583
Value w17419(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92615 = restArgs(c, 0); 
return ({ const Value t239775 = snd_92612; ({ Arr* t239776 = array(1); spread(t239776, q2_92615); const Value t239776r = invoke(t239775, NM(857), SITE(156739), t239776->a, uint32_t(t239776->n)); keep(t239776); t239776r; }); });
}
// start 151245
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value d_92892 = c[0]; 
return made(SHAPE(2372), {TX(15187), listed({({ const Value t240402[] = {d_92892, made(SHAPE(2452), {get(d_92892, NM(392), SITE(157281)), get(d_92892, NM(420), SITE(157282)), Value(17.0), Value(function(w17531, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240402, uint32_t(2)); }), ({ const Value t240403[] = {d_92892, made(SHAPE(2453), {TX(3796), Value(17.4), Value(0.0), Value(function(w17532, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240403, uint32_t(2)); })})});
}
// play 151246
Value w17536(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92898 = c[0]; 
return f5309(c2_92898, d_92895);
}
// step 151335
Value w17546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_92920 = c[0]; 
if (!truthy(({ const Value t240477 = self; invoke(t240477, NM(1193), SITE(157357), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_92921 = get(self, NM(304), SITE(157358)); Value a2_92922 = get(r_92921, NM(818), SITE(157359));
(void)({ const Value t240478[] = {dt_92920}; call(superGet(HOMECLASS, NM(370), false, self), self, t240478, uint32_t(1)); });
if (truthy(({ const Value t240481 = ({ const Value t240479 = get(r_92921, NM(912), SITE(157360)); !truthy(t240479) ? t240479 : Value(less(a2_92922, get(r_92921, NM(912), SITE(157361)), 0)); }); !truthy(t240481) ? t240481 : Value(({ Value t240480 = get(r_92921, NM(818), SITE(157362)); less(t240480, get(r_92921, NM(912), SITE(157363)), 3); })); }))) {
(void)({ Value t240483; t240483 = ({ const Value t240484 = get(self, NM(3372), SITE(157364)); const Value t240485 = get(t240484, NM(1780), SITE(157365)); if (t240485.none()) goto L240482; ({ const Value t240486[] = {Value(false)}; call(t240485, t240484, t240486, uint32_t(1)); }); }); L240482: t240483; });
}
return undefined;
}
// function 152868
Value w17736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_93753 = num(c.fn->held_()[0]); const Value on13_93752 = c.fn->held_()[1]; const Value T4_93748 = c.fn->held_()[2];  Value p2_93755 = c[0]; 
(void)({ const Value t242774 = p2_93755; ({ const Value t242775[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15447), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242774, NM(97), SITE(159109), t242775, uint32_t(8)); }); });
(void)({ const Value t242776 = p2_93755; ({ const Value t242777[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t242778 = p2_93755; ({ const Value t242779[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15448)}), listed({Value(1.0), TX(15449)})}; invoke(t242778, NM(192), SITE(159110), t242779, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242776, NM(97), SITE(159111), t242777, uint32_t(8)); }); });
(void)({ const Value t242780 = p2_93755; ({ const Value t242781[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15450), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242780, NM(97), SITE(159112), t242781, uint32_t(8)); }); });
(void)({ const Value t242782 = p2_93755; ({ const Value t242783[] = {TX(15451), Value(0.5), Value((-0.19)), Value(0.15), TX(15452)}; invoke(t242782, NM(93), SITE(159113), t242783, uint32_t(5)); }); });
(void)({ const Value t242784 = p2_93755; ({ const Value t242785[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15037), Value(0.0)}; invoke(t242784, NM(97), SITE(159114), t242785, uint32_t(6)); }); });
(void)({ const Value t242786 = p2_93755; ({ const Value t242787[] = {Value(0.5), Value(0.012), Value(0.016), TX(13028), G.INK18_4814, Value(0.006)}; invoke(t242786, NM(80), SITE(159115), t242787, uint32_t(6)); }); });
double W6_93756 = (0.92 / 4.0); double H5_93757 = (1.06 / 5.0);
{ double i_93765 = 0.0;
for (; ({ double t242789 = i_93765; (t242789 < G.weeksOf_4835); }); (i_93765 = (i_93765 + 1.0))) {
{
double a2_93766 = (0.04 + (Jmod(i_93765, 4.0) * W6_93756)); double b_93767 = ((-0.32) - (double(i32((i_93765 / 4.0)) | i32(0.0)) * H5_93757));
(void)({ const Value t242790 = p2_93755; ({ const Value t242791[] = {Value(a2_93766), Value((b_93767 - H5_93757)), Value(W6_93756), Value(H5_93757), Value(0.0), TX(15453), Value(0.0), Value(0.007)}; invoke(t242790, NM(97), SITE(159116), t242791, uint32_t(8)); }); });
if ((z_93753 > 70.0)) {
(void)({ const Value t242792 = p2_93755; ({ const Value t242793[] = {Value(toStr(Value((i_93765 + 1.0)))), Value((a2_93766 + (W6_93756 / 2.0))), Value(((b_93767 - (H5_93757 * 0.5)) - 0.036)), Value(0.1), TX(15454)}; invoke(t242792, NM(93), SITE(159117), t242793, uint32_t(5)); }); });
}
}
} }
{ Box* i_93768 = box(Value(0.0));
for (bool t242794 = false;; t242794 = true) { if (t242794) { i_93768 = box(i_93768->v); (i_93768->v = Value((num(i_93768->v) + 1.0)));
 } if (!({ Value t242795 = i_93768->v; less(t242795, Value(G.weeksOf_4835), 0); })) break;
{
Value u_93769 = ({ const Value t242796[] = {on13_93752, Value(({ double t242798 = G.RING2_4826; (t242798 + ({ Value t242797 = i_93768->v; (num(t242797) * G.STEP11_4827); })); })), Value(({ double t242801 = ({ double t242800 = G.RING2_4826; (t242800 + ({ Value t242799 = i_93768->v; (num(t242799) * G.STEP11_4827); })); }); (t242801 + (G.STEP11_4827 * 0.92)); }))}; call(G.st2_4818, undefined, t242796, uint32_t(3)); });
if (less(u_93769, Value(0.0), 2)) {
break;
}
double a2_93770 = (0.04 + ((Jmod(num(i_93768->v), 4.0) + 0.5) * W6_93756)); double b_93771 = ((-0.32) - ((double(i32((num(i_93768->v) / 4.0)) | i32(0.0)) + 0.5) * H5_93757)); Value q2_93772 = ({ const Value t242802[] = {Value(function(w17737, "", 1, {Value(reinterpret_cast<uint64_t>(i_93768), 0), Value(a2_93770), Value(b_93771)}, 2))}; call(G.curve4_4831, undefined, t242802, uint32_t(1)); });
Value tip3_93773 = ({ const Value t242803[] = {p2_93755, q2_93772, u_93769, TX(15455), Value(0.017)}; call(G.inked_4830, undefined, t242803, uint32_t(5)); });
if (less(u_93769, Value(1.0), 0)) {
(void)({ const Value t242804 = tip3_93773; set(self, NM(760), t242804, SITE(159118)); t242804; });
}
}
} }
double busy3_93758 = ({ Value t242811 = ({ const Value t242805[] = {on13_93752, Value((G.RING2_4826 - 0.5)), Value((G.RING2_4826 - 0.05))}; call(G.st2_4818, undefined, t242805, uint32_t(3)); }); (num(t242811) * (1.0 - num(({ const Value t242806[] = {on13_93752, Value((({ double t242808 = G.RING2_4826; (t242808 + ({ double t242807 = G.weeksOf_4835; (t242807 * G.STEP11_4827); })); }) + 0.1)), Value((({ double t242810 = G.RING2_4826; (t242810 + ({ double t242809 = G.weeksOf_4835; (t242809 * G.STEP11_4827); })); }) + 0.7))}; call(G.st2_4818, undefined, t242806, uint32_t(3)); })))); }); Value hang_93759 = listed({Value((1.035 + (0.006 * std::sin((num(T4_93748) * 0.8))))), Value((-0.78))}); Value tip2_93760 = (truthy(({ const Value t242813 = ({ const bool t242812 = (busy3_93758 > 0.0); !t242812 ? Value(t242812) : get(self, NM(760), SITE(159120)); }); !truthy(t242813) ? t242813 : Value(less(on13_93752, Value(G.RING2_4826), 1)); })) ? get(self, NM(760), SITE(159119)) : listed({Value(0.15), Value((-0.42))})); Value A3_93761 = listed({({ const Value t242814[] = {element(hang_93759, 0.0), element(tip2_93760, 0.0), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242814, uint32_t(3)); }), ({ const Value t242815[] = {element(hang_93759, 1.0), element(tip2_93760, 1.0), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242815, uint32_t(3)); })}); double l_93762 = 0.3; Value rot_93763 = ({ const Value t242816[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_93748) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_93758)}; call(G.mix34_4816, undefined, t242816, uint32_t(3)); }); Value B8_93764 = listed({Value((num(element(A3_93761, 0.0)) - (std::cos(num(rot_93763)) * l_93762))), Value((num(element(A3_93761, 1.0)) - (std::sin(num(rot_93763)) * l_93762)))});
(void)({ const Value t242817 = TX(15456); set(get(p2_93755, NM(0), SITE(159121)), NM(131), t242817, SITE(159122)); t242817; });
(void)({ const double t242818 = 0.008; set(get(p2_93755, NM(0), SITE(159123)), NM(135), Value(t242818), SITE(159124)); t242818; });
(void)({ const Value t242819 = get(p2_93755, NM(0), SITE(159125)); invoke(t242819, NM(132), SITE(159126), nullptr, uint32_t(0)); });
(void)({ const Value t242820 = get(p2_93755, NM(0), SITE(159127)); ({ const Value t242821[] = {Value(0.99), Value(0.0)}; invoke(t242820, NM(139), SITE(159128), t242821, uint32_t(2)); }); });
(void)({ const Value t242822 = get(p2_93755, NM(0), SITE(159129)); ({ Arr* t242823 = array(3); t242823->push(Value(((num(add(Value(0.99), element(B8_93764, 0.0))) / 2.0) + (0.1 * busy3_93758)))); t242823->push(Value(((num(element(B8_93764, 1.0)) / 2.0) - (0.22 * busy3_93758)))); spread(t242823, B8_93764); const Value t242823r = invoke(t242822, NM(322), SITE(159130), t242823->a, uint32_t(t242823->n)); keep(t242823); t242823r; }); });
(void)({ const Value t242824 = get(p2_93755, NM(0), SITE(159131)); invoke(t242824, NM(136), SITE(159132), nullptr, uint32_t(0)); });
(void)({ const Value t242825 = p2_93755; ({ Arr* t242826 = array(3); spread(t242826, B8_93764); t242826->push(Value(function(w17738, "", 1, {Value(l_93762)}, 2))); t242826->push(rot_93763); const Value t242826r = invoke(t242825, NM(404), SITE(159133), t242826->a, uint32_t(t242826->n)); keep(t242826); t242826r; }); });
return undefined;
}
// make6 153301
Value f17810(Value w_94010, double d_94009, double h4_94011) { 
Value c2_94013 = ({ const Value t243344 = global(NM(30), SITE(159477)); ({ const Value t243345[] = {TX(303)}; invoke(t243344, NM(591), SITE(159478), t243345, uint32_t(1)); }); });
(void)({ const double t243346 = Jround((num(w_94010) * d_94009)); set(c2_94013, NM(51), Value(t243346), SITE(159479)); t243346; });
(void)({ const double t243347 = Jround((h4_94011 * d_94009)); set(c2_94013, NM(338), Value(t243347), SITE(159480)); t243347; });
return c2_94013;
}
// function 153438
Value w17826(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p2_94077 = c[0]; 
(void)({ const Value t243545 = p2_94077; ({ const Value t243546[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243545, NM(281), SITE(159628), t243546, uint32_t(4)); }); });
(void)({ const Value t243547 = p2_94077; ({ const Value t243548[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5815)}; invoke(t243547, NM(571), SITE(159629), t243548, uint32_t(2)); }); });
(void)({ const Value t243549 = p2_94077; ({ const Value t243550[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t243551 = p2_94077; ({ const Value t243552[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15543)}), listed({Value(0.5), TX(15544)}), listed({Value(1.0), TX(15545)})}; invoke(t243551, NM(192), SITE(159630), t243552, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t243549, NM(97), SITE(159631), t243550, uint32_t(7)); }); });
(void)({ const Value t243553 = p2_94077; ({ const Value t243554[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15546), G.INK19_4839, Value(0.0), Value(0.0016)}; invoke(t243553, NM(97), SITE(159632), t243554, uint32_t(8)); }); });
(void)({ const Value t243555 = p2_94077; ({ const Value t243556[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w17827, "", 1, {q2_94076}, 2))}; invoke(t243555, NM(254), SITE(159633), t243556, uint32_t(5)); }); });
(void)({ const Value t243557 = p2_94077; ({ const Value t243558[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(2474), Value(0.003)}; invoke(t243557, NM(156), SITE(159634), t243558, uint32_t(3)); }); });
(void)({ const Value t243559 = p2_94077; ({ const Value t243560[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13247), Value(0.003)}; invoke(t243559, NM(156), SITE(159635), t243560, uint32_t(3)); }); });
return undefined;
}
// function 154211
Value w17931(const Call& c) { (void)c;     Value p2_94580 = c[0]; 
(void)({ const Value t244744 = p2_94580; ({ const Value t244745[] = {TX(15689), TX(13003)}; invoke(t244744, NM(755), SITE(160313), t244745, uint32_t(2)); }); });
(void)({ const Value t244746 = p2_94580; ({ const Value t244747[] = {TX(15690), TX(4844)}; invoke(t244746, NM(755), SITE(160314), t244747, uint32_t(2)); }); });
(void)({ const Value t244748 = p2_94580; ({ const Value t244749[] = {Value(0.0), Value(0.21), Value(0.165), TX(2464)}; invoke(t244748, NM(80), SITE(160315), t244749, uint32_t(4)); }); });
{ double i_94581 = 0.0;
for (; (i_94581 < 5.0); (i_94581 = (i_94581 + 1.0))) {
(void)({ const Value t244751 = p2_94580; ({ const Value t244752[] = {Value((std::cos((i_94581 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_94581 * 1.26)) * 0.09))), Value(0.026), TX(1473), Value(0.0)}; invoke(t244751, NM(80), SITE(160316), t244752, uint32_t(5)); }); });
} }
return undefined;
}
// function 154428
Value w17964(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p2_94652 = c[0]; 
(void)({ const Value t244954[] = {p2_94652}; call(G.bench_3740, undefined, t244954, uint32_t(1)); });
(void)({ const Value t244955 = p2_94652; ({ const Value t244956[] = {Value(0.5), Value(0.88), Value(function(w17965, "", 1, {q2_94642}, 2)), Value(0.0), Value(0.72)}; invoke(t244955, NM(404), SITE(160394), t244956, uint32_t(5)); }); });
(void)({ const Value t244957 = p2_94652; ({ const Value t244958[] = {Value(1.2), Value(0.88), Value(function(w17966, "", 1, {}, 2))}; invoke(t244957, NM(404), SITE(160395), t244958, uint32_t(3)); }); });
return undefined;
}
// lands 155461
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_95098 = get(G.Runs_4357, NM(907), SITE(161063));
if (truthy(r_95098)) {
(void)({ const Value t246264[] = {get(r_95098, NM(868), SITE(161064)), get(r_95098, NM(62), SITE(161065))}; call(G.useLands_4275, undefined, t246264, uint32_t(2)); });
}
return undefined;
}
// function 155595
Value w18169(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t246519 = self; ({ const Value t246520[] = {Value(true)}; invoke(t246519, NM(271), SITE(161341), t246520, uint32_t(1)); }); });
}
// began 155679
Value w18178(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(81), SITE(161387)), NM(1899), SITE(161388)))) {
(void)({ const bool t246563 = true; set(get(get(self, NM(81), SITE(161389)), NM(1899), SITE(161390)), NM(1108), Value(t246563), SITE(161391)); t246563; });
}
(void)({ const Value t246564 = self; invoke(t246564, NM(54), SITE(161392), nullptr, uint32_t(0)); });
return undefined;
}
// diary 155946
Value w18285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95390 = c[0]; 
Box* y_95391 = box(Value(0.0));
(void)({ const Value t247312 = Value(array()); set(self, NM(3763), t247312, SITE(162212)); t247312; });
return made(SHAPE(2552), {TX(3364), listed({TX(2713)}), ({ const Value t247317 = ({ const Value t247315 = ({ const Value t247314 = ({ Arr* t247313 = array(1); spread(t247313, get(v_95390, NM(205), SITE(162213))); Value{t247313}; }); invoke(t247314, NM(177), SITE(162214), nullptr, uint32_t(0)); }); ({ const Value t247316[] = {Value(function(w18286, "", 1, {Value(reinterpret_cast<uint64_t>(y_95391), 0), self}, 2))}; invoke(t247315, NM(41), SITE(162215), t247316, uint32_t(1)); }); }); ({ const Value t247318[] = {TX(26)}; invoke(t247317, NM(42), SITE(162216), t247318, uint32_t(1)); }); })});
}
// function 156073
Value w18313(const Call& c) { (void)c;      
return Value(1.0);
}
// crowd3 156534
Value w18344(const Call& c) { Globals& G = *now_; (void)c;     Value k_95474 = c[0]; Value v_95475 = c[1]; 
return ({ const Value t247830 = ({ const Value t247826 = ({ const bool t247825 = equal(get(G.S36_4966, NM(988), SITE(162670)), TX(15)); !t247825 ? Value(t247825) : get(get(G.S36_4966, NM(2193), SITE(162671)), NM(2192), SITE(162672)); }); !truthy(t247826) ? t247826 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(162673)))); }); !truthy(t247830) ? t247830 : ({ const Value t247827 = G.host3_4947; ({ const Value t247828[] = {TX(2552), made(SHAPE(946), {k_95474, Value((num(v_95475) * num(({ Value t247829 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t247829, get(get(G.S36_4966, NM(2193), SITE(162674)), NM(2192), SITE(162675))); }))))})}; invoke(t247827, NM(2174), SITE(162676), t247828, uint32_t(2)); }); }); });
}
// easy 156915
Value w18396(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(G.S36_4966, NM(2213), SITE(162881))) || equal(get(get(G.S36_4966, NM(2184), SITE(162882)), NM(483), SITE(162883)), Value(0.0))));
}
// function 157616
Value w18553(const Call& c) { (void)c;      
return f5406(TX(2795), undefined);
}
// seen 157919
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t249147; t249147 = ({ const Value t249148 = get(G.rum_5151, NM(3283), SITE(163911)); if (t249148.none()) goto L249146; ({ const Value t249149[] = {TX(4339)}; invoke(t249148, NM(2300), SITE(163912), t249149, uint32_t(1)); }); }); L249146: t249147; });
}
 catch (Thrown& t249145) { (void)t249145; 
} }
(void)f5423();
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
if (!truthy(get(G.pad_5152, NM(171), SITE(163913)))) {
(void)({ const Value t249150[] = {null}; call(G.point_5143, undefined, t249150, uint32_t(1)); });
}
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f78, "leafwork.js:18 keep4"},
{(const void*)w112, "germanykit.js:29 lamp"},
{(const void*)f129, "form.js:23 paint"},
{(const void*)f200, "alpsview.js:26 church"},
{(const void*)f256, "road.js:65 run9"},
{(const void*)w319, "road.js:27 function"},
{(const void*)w331, "road.js:38 function"},
{(const void*)f426, "roadcars.js:89 shine"},
{(const void*)f483, "figure.js:156 leg3"},
{(const void*)w578, "figure.js:200 crate"},
{(const void*)w924, "stationlocal.js:113 stop"},
{(const void*)w1039, "stationwild.js:19 function"},
{(const void*)w1069, "stationwild.js:31 function"},
{(const void*)w1097, "stationwild.js:44 function"},
{(const void*)g1115, "stationwild.js:55 function"}, {(const void*)w1115, "stationwild.js:55 function"},
{(const void*)g1147, "stationwild.js:61 function"}, {(const void*)w1147, "stationwild.js:61 function"},
{(const void*)g1231, "stationrest.js:70 function"}, {(const void*)w1231, "stationrest.js:70 function"},
{(const void*)w1235, "stationrest.js:71 function"},
{(const void*)g1296, "stationmoonrest.js:46 function"}, {(const void*)w1296, "stationmoonrest.js:46 function"},
{(const void*)w1339, "stationmoon.js:20 function"},
{(const void*)f1388, "stationway.js:18 solids"},
{(const void*)f1473, "bodylight.js:60 tube"},
{(const void*)f1494, "carart.js:1176 bow"},
{(const void*)w1503, "carart.js:1195 function"},
{(const void*)f1506, "carart.js:1216 windows"},
{(const void*)f1533, "carart.js:1285 limb3"},
{(const void*)f1602, "carart.js:1419 lorry"},
{(const void*)f1607, "carart.js:1423 wheel5"}, {(const void*)w1607, "carart.js:1423 wheel5"},
{(const void*)w1684, "roadpaint.js:36 function"},
{(const void*)w1767, "cloudpaint.js:30 function"},
{(const void*)f1834, "light.js:60 die2"},
{(const void*)f1838, "light.js:105 up6"},
{(const void*)w2077, "roadview.js:644 tone"},
{(const void*)f2106, "roadview.js:160 now3"}, {(const void*)w2106, "roadview.js:160 now3"},
{(const void*)f2138, "roadview.js:247 nearAt"},
{(const void*)f2194, "roadview.js:675 x"},
{(const void*)w2272, "nevadaview.js:110 function"},
{(const void*)f2318, "nevadaland.js:48 y"},
{(const void*)w2448, "africahouses.js:23 tinhouse"},
{(const void*)w2512, "stalls.js:27 function"},
{(const void*)f2702, "africaplaces.js:65 capehouse"},
{(const void*)f2706, "africaplaces.js:72 r"}, {(const void*)w2706, "africaplaces.js:72 r"},
{(const void*)w2723, "africaplaces.js:104 function"},
{(const void*)w2929, "mooncity.js:82 function"},
{(const void*)f3008, "mooncity.js:164 gems"},
{(const void*)f3082, "mooncity.js:251 frontRow"},
{(const void*)w3119, "moonlockview.js:57 tint"},
{(const void*)f3133, "moonlockview.js:93 sill2"},
{(const void*)f3259, "japankit.js:174 there2"},
{(const void*)w3267, "japantokyo.js:15 function"},
{(const void*)f3315, "japantokyo.js:137 r"},
{(const void*)w3348, "japantokyo.js:175 function"},
{(const void*)f3435, "japansights.js:68 flag2"},
{(const void*)w3497, "mould.js:16 bezierCurveTo"},
{(const void*)f3517, "gallery.js:15 F6"},
{(const void*)f3636, "form3.js:106 z"}, {(const void*)w3636, "form3.js:106 z"},
{(const void*)f3795, "meet.js:55 quad"},
{(const void*)w3823, "skin.js:15 function"},
{(const void*)w3950, "solid.js:70 f3"},
{(const void*)f3989, "solid.js:96 leaf4"},
{(const void*)w3999, "solid.js:111 function"},
{(const void*)w4065, "traffic.js:350 function"},
{(const void*)w4151, "shopwrecks.js:36 function"},
{(const void*)f4159, "scene.js:105 foot6"}, {(const void*)w4159, "scene.js:105 foot6"},
{(const void*)f4166, "scene.js:213 person4"}, {(const void*)w4166, "scene.js:213 person4"},
{(const void*)w4185, "crash.js:137 function"},
{(const void*)w4306, "builder.js:15 function"},
{(const void*)f4322, "builder.js:41 mine4"}, {(const void*)w4322, "builder.js:41 mine4"},
{(const void*)w4339, "builder.js:54 function"},
{(const void*)f4390, "career.js:246 R3"},
{(const void*)w4464, "career.js:603 act2"},
{(const void*)w4473, "career.js:627 function"},
{(const void*)f4516, "career.js:734 memory"},
{(const void*)f4600, "shopcal.js:10 P14"},
{(const void*)f4676, "shopcar.js:53 lift3"},
{(const void*)w4765, "shopollie.js:72 function"},
{(const void*)w4793, "shopollie.js:132 function"},
{(const void*)w4808, "shopollie.js:161 at"},
{(const void*)f4811, "shopdrive.js:17 plan6"}, {(const void*)w4811, "shopdrive.js:17 plan6"},
{(const void*)w4946, "shopshed.js:123 function"},
{(const void*)w5049, "shopshed.js:254 function"},
{(const void*)w5119, "shoppaint.js:32 function"},
{(const void*)f5211, "shopacts.js:128 patch3"}, {(const void*)w5211, "shopacts.js:128 patch3"},
{(const void*)w5219, "shopacts.js:147 view"},
{(const void*)f5301, "shopbig.js:12 start2"},
{(const void*)w5619, "draw.js:111 function"},
{(const void*)w5656, "draw.js:187 clear"},
{(const void*)w5663, "draw.js:206 constructor"},
{(const void*)w5822, "dials2.js:332 function"},
{(const void*)w5852, "dials2.js:397 back"},
{(const void*)w5871, "swaps.js:8 bodyOf"},
{(const void*)w5900, "dials.js:68 lin"},
{(const void*)w5959, "dials.js:189 live"},
{(const void*)w6005, "dials.js:303 back"},
{(const void*)w6087, "dials.js:401 back"},
{(const void*)w6143, "shadows.js:10 function"},
{(const void*)w6204, "water.js:57 function"},
{(const void*)w6273, "germanyview.js:127 hives"},
{(const void*)w6294, "germanchurches.js:34 draw"},
{(const void*)w6308, "germanydom.js:6 function"},
{(const void*)f6375, "alpsview.js:37 at11"},
{(const void*)w6394, "alpsview.js:61 function"},
{(const void*)w6404, "alpsview.js:72 function"},
{(const void*)w6449, "alpsview.js:143 oldtimers"},
{(const void*)w6565, "germanyland.js:8 mesa"},
{(const void*)w6655, "germanyregions.js:34 function"},
{(const void*)w6669, "germanylittles.js:8 table"},
{(const void*)w6683, "germanylittles.js:36 bikes"},
{(const void*)w6707, "germanylittles.js:80 pinkpipes"},
{(const void*)w6820, "roadhorn.js:50 see"},
{(const void*)w6862, "roadfast.js:53 badge"},
{(const void*)w7176, "fauna.js:10 function"},
{(const void*)w7233, "roadside.js:14 postOff"},
{(const void*)w7243, "roadside.js:46 cell"},
{(const void*)f7245, "roadside.js:48 x"},
{(const void*)w7287, "roadyard.js:48 into"},
{(const void*)g7485, "stationplays.js:74 function"}, {(const void*)w7485, "stationplays.js:74 function"},
{(const void*)g7499, "stationplays.js:83 function"}, {(const void*)w7499, "stationplays.js:83 function"},
{(const void*)w7577, "stationway.js:36 deep"},
{(const void*)w7649, "stationlife.js:122 near3"},
{(const void*)w7652, "stationlife.js:124 function"},
{(const void*)w7708, "stationlife.js:192 behind"},
{(const void*)w7878, "carlines.js:69 at"},
{(const void*)w7893, "bodylight.js:12 room"},
{(const void*)w7908, "paint.js:81 draw"},
{(const void*)f7955, "carart.js:1293 f3"},
{(const void*)w7983, "roadcut.js:9 soilOf2"},
{(const void*)w8006, "roadage.js:47 sanded"},
{(const void*)w8035, "roadage.js:78 function"},
{(const void*)w8116, "cloudpaint.js:18 read2"},
{(const void*)w8140, "cloudpaint.js:133 function"},
{(const void*)w8159, "cloudpaint.js:169 mam"},
{(const void*)w8542, "alpssights.js:59 function"},
{(const void*)w8549, "alpssights.js:71 function"},
{(const void*)w8563, "alpssights.js:97 bighotel"},
{(const void*)w8576, "alpsvillage.js:6 r"},
{(const void*)w8577, "alpsvillage.js:7 snowy"},
{(const void*)w8628, "alpsland.js:5 vineyards"},
{(const void*)w8702, "alpslittles.js:4 one3"},
{(const void*)w8733, "alpslittles.js:56 iceposts"},
{(const void*)w8789, "nevadaview.js:9 pane2"},
{(const void*)w8931, "nevadaview.js:309 plot"},
{(const void*)w8969, "nevadaland.js:26 group5"},
{(const void*)w9054, "nevadacanyon.js:29 share2"},
{(const void*)w9137, "nevadasights.js:79 function"},
{(const void*)w9152, "nevadasights.js:96 function"},
{(const void*)w9246, "nevadalittles.js:36 saltcamp"},
{(const void*)w9305, "nevadalittles.js:116 aspencarving"},
{(const void*)w9331, "nevadalittles.js:142 orecarts"},
{(const void*)w9437, "nevada.js:4 warm9"},
{(const void*)w9548, "africalittles.js:34 each"},
{(const void*)w9669, "africaview.js:37 pan"},
{(const void*)w9683, "africaview.js:53 ferry"},
{(const void*)w9724, "africaview.js:156 function"},
{(const void*)w9734, "stalls.js:9 function"},
{(const void*)f10045, "asiaplaces.js:174 H5"}, {(const void*)w10045, "asiaplaces.js:174 H5"},
{(const void*)f10076, "asiaplaces.js:203 ring5"},
{(const void*)w10099, "asiaplaces.js:237 function"},
{(const void*)w10188, "africaplaces.js:168 function"},
{(const void*)w10210, "africaplaces.js:199 penguins"},
{(const void*)w10214, "africaplaces.js:203 function"},
{(const void*)w10263, "africa.js:32 function"},
{(const void*)w10401, "asia.js:41 species"},
{(const void*)w10486, "floridaview.js:158 function"},
{(const void*)w10762, "floridaplaces.js:251 S0"},
{(const void*)w10776, "floridaplaces.js:268 paddleboards"},
{(const void*)w10834, "floridacity.js:58 regions8"},
{(const void*)w10864, "florida.js:59 function"},
{(const void*)w10893, "florida.js:121 function"},
{(const void*)w10997, "moontown.js:9 function"},
{(const void*)w11012, "moontown.js:36 campus"},
{(const void*)w11043, "moontown.js:66 shed"},
{(const void*)w11067, "moontown.js:96 bikes"},
{(const void*)w11087, "moontown.js:133 function"},
{(const void*)f11154, "mooncity.js:240 s2"}, {(const void*)w11154, "mooncity.js:240 s2"},
{(const void*)w11166, "mooncity.js:244 set"},
{(const void*)w11211, "moonlockview.js:118 css"},
{(const void*)w11240, "moonsights.js:37 mystery"},
{(const void*)w11259, "moonstation.js:34 rock"},
{(const void*)w11260, "moonstation.js:37 function"},
{(const void*)w11311, "dreamview.js:105 function"},
{(const void*)w11322, "dreamview.js:116 function"},
{(const void*)w11335, "dreamview.js:136 hopper"},
{(const void*)w11343, "dreamview.js:145 footprints"},
{(const void*)w11385, "japankit.js:15 himawari"},
{(const void*)w11543, "japanplaces.js:18 grove"},
{(const void*)w11559, "japanplaces.js:35 dam"},
{(const void*)w11886, "stamps.js:70 function"},
{(const void*)f12148, "moon.js:140 at11"}, {(const void*)w12148, "moon.js:140 at11"},
{(const void*)w12174, "moon.js:146 function"},
{(const void*)w12275, "form3.js:9 function"},
{(const void*)w12294, "form3.js:89 constructor"},
{(const void*)w12377, "scene.js:25 function"},
{(const void*)w12442, "scene.js:95 grove"},
{(const void*)w12499, "scene.js:152 function"},
{(const void*)w12526, "scene.js:178 function"},
{(const void*)w12536, "scene.js:193 at11"},
{(const void*)f12604, "sky.js:67 cut3"},
{(const void*)w12630, "pen.js:31 function"},
{(const void*)w12664, "traffic.js:15 shell2"},
{(const void*)w12708, "traffic.js:131 nose"},
{(const void*)w12818, "traffic.js:316 function"},
{(const void*)w12842, "traffic.js:363 nose"},
{(const void*)w12927, "traffic.js:510 back"},
{(const void*)w13042, "eight.js:4 pts2"},
{(const void*)w13046, "eight.js:13 m"},
{(const void*)w13077, "eight.js:286 draw"},
{(const void*)w13164, "young.js:92 front"},
{(const void*)w13179, "young.js:299 front"},
{(const void*)w13190, "young.js:421 bonnet"},
{(const void*)w13204, "young.js:529 dash"},
{(const void*)f13253, "street.js:97 v"},
{(const void*)f13271, "street.js:277 f3"},
{(const void*)w13287, "street.js:416 function"},
{(const void*)w13422, "cars3.js:299 front"},
{(const void*)w13505, "groupc.js:193 dash"},
{(const void*)f13570, "hoods.js:93 d"},
{(const void*)w13671, "moonview.js:11 run9"},
{(const void*)f13717, "folk.js:16 P14"},
{(const void*)w13762, "others.js:57 solids"},
{(const void*)w13799, "view.js:20 look"},
{(const void*)w13841, "view.js:99 lights"},
{(const void*)w13891, "clocks.js:71 on"},
{(const void*)w13962, "clocks.js:305 function"},
{(const void*)w14017, "room.js:60 function"},
{(const void*)w14186, "shopthings.js:1 basket"},
{(const void*)w14239, "shopthings.js:5 clamp15"},
{(const void*)w14264, "shopthings.js:37 car"},
{(const void*)w14378, "shopwrecks.js:90 function"},
{(const void*)w14442, "scene.js:148 pat"},
{(const void*)w14585, "crash.js:9 ease10"},
{(const void*)w14609, "crash.js:84 crush"},
{(const void*)w14669, "strip.js:22 function"},
{(const void*)w14685, "strip.js:76 map"},
{(const void*)w14749, "garage.js:40 function"},
{(const void*)w14779, "garage.js:82 labels"},
{(const void*)w14784, "garage.js:91 frame"},
{(const void*)w14797, "crowd.js:39 fresh"},
{(const void*)w14850, "crowd.js:231 function"},
{(const void*)w14967, "surroundlife.js:76 function"},
{(const void*)w15000, "surroundlife.js:111 function"},
{(const void*)w15019, "surroundlife.js:131 function"},
{(const void*)w15023, "surroundlife.js:135 function"},
{(const void*)w15103, "surroundlife.js:208 function"},
{(const void*)w15131, "surround.js:39 function"},
{(const void*)w15150, "surround.js:58 function"},
{(const void*)w15265, "surround.js:166 function"},
{(const void*)w15280, "surround.js:186 year"},
{(const void*)w15370, "station.js:67 takes"},
{(const void*)w15480, "radio.js:38 function"},
{(const void*)w15495, "announcer.js:29 on13"},
{(const void*)w15633, "venue.js:36 back"},
{(const void*)w15710, "tour.js:56 outside"},
{(const void*)w15837, "career.js:20 shuffle"},
{(const void*)w15904, "career.js:254 nameOf"},
{(const void*)w15934, "career.js:300 function"},
{(const void*)w15996, "career.js:455 title"},
{(const void*)w16207, "career.js:877 function"},
{(const void*)w16273, "career.js:929 function"},
{(const void*)w16381, "shoprudy.js:1 LIVE"},
{(const void*)w16423, "shoprudy.js:71 function"},
{(const void*)w16562, "shopollie.js:13 rest3"},
{(const void*)w16590, "shopollie.js:84 function"},
{(const void*)w16610, "shopollie.js:103 function"},
{(const void*)w16615, "shopollie.js:106 function"},
{(const void*)w16665, "shopollie.js:178 at"},
{(const void*)w16826, "shophome.js:39 mowed"},
{(const void*)w16909, "shophome.js:137 function"},
{(const void*)w16910, "shophome.js:138 function"},
{(const void*)w16932, "shopshed.js:5 S19"},
{(const void*)w16998, "shopshed.js:101 screen4"},
{(const void*)w17122, "shoplife.js:23 function"},
{(const void*)w17133, "shoplife.js:27 at"},
{(const void*)w17177, "shoplife.js:39 at"},
{(const void*)w17331, "shop.js:47 function"},
{(const void*)w17419, "shopview.js:18 sound"},
{(const void*)w17530, "shopbig.js:61 start"},
{(const void*)w17536, "shopbig.js:62 play"},
{(const void*)w17546, "shopfilm.js:29 step"},
{(const void*)w17736, "firstevening.js:146 function"},
{(const void*)f17810, "tin.js:53 make6"},
{(const void*)w17826, "tin.js:85 function"},
{(const void*)w17931, "weekcard.js:65 function"},
{(const void*)w17964, "weekcard.js:99 function"},
{(const void*)w18150, "careerview.js:76 lands"},
{(const void*)w18169, "careerview.js:106 function"},
{(const void*)w18178, "careerview.js:122 began"},
{(const void*)w18285, "careerview.js:239 diary"},
{(const void*)w18313, "main.js:37 function"},
{(const void*)w18344, "main.js:153 crowd3"},
{(const void*)w18396, "main.js:232 easy"},
{(const void*)w18553, "main.js:374 function"},
{(const void*)w18622, "main.js:428 seen"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
