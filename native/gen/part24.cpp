#include "game.hpp"
// function 9890
Value w79(const Call& c) { (void)c;   const Value D9_7548 = c.fn->held_()[0]; const Value ground5_7551 = c.fn->held_()[1]; const Value o_7550 = c.fn->held_()[2]; const Value z_7552 = c.fn->held_()[3]; const double high4_7560 = num(c.fn->held_()[4]); const Value prof_7555 = c.fn->held_()[5]; const double near13_7556 = num(c.fn->held_()[6]); const double reach7_7557 = num(c.fn->held_()[7]); const Value q2_7559 = c.fn->held_()[8]; const double k_7558 = num(c.fn->held_()[9]); const Value S37_7549 = c.fn->held_()[10];  Value e_7565 = c[0]; 
return ({ Value t739 = get(o_7550, NM(83), SITE(589)); Value t740 = get(o_7550, NM(200), SITE(590)); double t741 = ((num(e_7565) * num(get(S37_7549, NM(187), SITE(591)))) * 0.5); f75(D9_7548, ground5_7551, t739, t740, z_7552, high4_7560, prof_7555, near13_7556, reach7_7557, q2_7559, k_7558, t741, ((num(e_7565) * num(get(S37_7549, NM(188), SITE(592)))) / 2.0)); });
}
// function 10071
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7635 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7615 = num(c.fn->held_()[2]); const Value wood4_7609 = c.fn->held_()[3]; const Value out10_7604 = c.fn->held_()[4]; const double s2_7602 = num(c.fn->held_()[5]); const Value leafy_7608 = c.fn->held_()[6];  Value l_7670 = c[0]; Value n3_7671 = c[1]; 
double left_7672 = 0.0;
{ double e_7673 = 0.0; double j_7674 = (num(lengthOf(l_7670, SITE(664))) - 1.0);
for (; ({ double t932 = e_7673; less(Value(t932), lengthOf(l_7670, SITE(665)), 0); }); (void)(j_7674 = ({ const double t930 = e_7673; e_7673 = (t930 + 1.0); t930; }))) {
{
Value p_7675 = element(l_7670, j_7674); Value q2_7676 = element(l_7670, e_7673); double d_7677 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7676, 0.0); (num(t933) - num(element(p_7675, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7676, 1.0); (num(t934) - num(element(p_7675, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7678 = left_7672;
{ for (; (u_7678 < d_7677); ) {
{
Value x_7679 = ({ const Value t938[] = {element(p_7675, 0.0), element(q2_7676, 0.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t938, uint32_t(3)); }); Value y_7680 = ({ const Value t939[] = {element(p_7675, 1.0), element(q2_7676, 1.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t939, uint32_t(3)); }); double k_7681 = ({ double t941 = ({ double t940 = (num(n3_7671) * 97.0); (t940 + (e_7673 * 13.0)); }); (t941 + double(i32(((u_7678 / r_7635) * 5.0)) | i32(0.0))); }); double z_7682 = (r_7635 * (0.1 + (0.15 * num(f91(Value(k_7681), 31.0, s2_7602))))); double w_7683 = (r_7635 * (0.26 + (0.22 * num(f91(Value(k_7681), 32.0, s2_7602)))));
(void)(u_7678 = ({ double t942 = u_7678; (t942 + (w_7683 * (1.3 + (1.6 * num(f91(Value(k_7681), 33.0, s2_7602)))))); }));
if (less(y_7680, add(y02_7612->v, Value((0.06 * H6_7615))), 0)) {
continue;
}
double ax2_7684 = (({ Value t943 = element(q2_7676, 0.0); (num(t943) - num(element(p_7675, 0.0))); }) / d_7677); double ay2_7685 = (({ Value t944 = element(q2_7676, 1.0); (num(t944) - num(element(p_7675, 1.0))); }) / d_7677);
Box* nx_7686 = box(Value(ay2_7685)); Box* ny_7687 = box(Value((-ax2_7684)));
if (truthy(({ Value t945 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t945, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
{
(void)(nx_7686->v = Value((-num(nx_7686->v))));
(void)(ny_7687->v = Value((-num(ny_7687->v))));
if (truthy(({ Value t946 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t946, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7609; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7679, Value(reinterpret_cast<uint64_t>(nx_7686), 0), y_7680, Value(reinterpret_cast<uint64_t>(ny_7687), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7688 = ((num(f91(Value(k_7681), 30.0, s2_7602)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7604, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(((-0.6) + (t_7688 * 0.3)), 0.8, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.0 + (t_7688 * 0.4)), 0.72, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.5 + (t_7688 * 0.4)), 0.95, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(1.0, (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7672 = (u_7678 - d_7677));
}
} }
return undefined;
}
// plant 10270
Value w106(const Call& c) { (void)c;   Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7792 = c.fn->held_()[1]; const Value out10_7793 = c.fn->held_()[2]; const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4];  Value c2_7813 = c[0]; Value a2_7814 = c[1]; Value b_7815 = c[2]; Value d_7816 = c[3]; Value e_7817 = c[4]; 
(void)(M7_7795->v = null);
Value p_7818 = f104(c2_7813, a2_7814, b_7815, M7_7795); Value q2_7819 = f104(c2_7813, d_7816, e_7817, M7_7795);
if ((!truthy(only2_7792) || equal(c2_7813, only2_7792))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7793; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7818, 0.0)}; call(X_7790, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7819, 0.0)}; call(X_7790, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7819, 1.0)}; call(Y_7791, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7818, 1.0)}; call(Y_7791, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// at14 11399
Value f173(Value o_8295, double a2_8296, Value view10_8289, Value box10_8286, double w_8291, Value f3_8288, Value K_8282, Value here3_8284) { Globals& G = *now_; 
double d_8297 = (num(get(o_8295, NM(327), SITE(1234))) - num(view10_8289));
(void)(d_8297 = ({ double t1887 = d_8297; (t1887 - ({ double t1886 = G.TAU9_450; (t1886 * Jround(({ double t1885 = d_8297; (t1885 / G.TAU9_450); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8286, NM(7), SITE(1235)), Value((w_8291 / 2.0))); add(t1892, Value((num(f3_8288) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8282, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8297 : std::tan(num(({ const Value t1888[] = {Value(d_8297), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8296 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8297)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8284, NM(186), SITE(1238))) * 0.9))); }))});
}
// x 12165
Value f209(double a2_8674, Value T4_8652, Value X_8658) { 
return element(({ const Value t2633 = T4_8652; ({ const Value t2634[] = {add(X_8658, Value(a2_8674))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
}
// cathedral 12675
Value f220(Value K_8765, Value T4_8766, Value seed2_8767) { Globals& G = *now_; 
Value P14_8768 = f126(K_8765, ({ const Value t2733[] = {K_8765, ({ Obj* t2734 = object(2); copyInto(t2734, T4_8766); t2734->put(NM(108), ({ const Value t2735 = get(T4_8766, NM(108), SITE(1771)); truthy(t2735) ? t2735 : Value(150.0); })); Value{t2734}; })}; call(G.lit3_519, undefined, t2733, uint32_t(2)); }), undefined); Value s2_8769 = ({ const Value t2736[] = {Value(0.94)}; call(G.stone_520, undefined, t2736, uint32_t(1)); }); Value glass3_8770 = ({ const Value t2737[] = {K_8765}; call(G.windowsLit_518, undefined, t2737, uint32_t(1)); }); Value S210_8771 = ({ const Value t2738[] = {Value(0.8)}; call(G.stone_520, undefined, t2738, uint32_t(1)); });
(void)({ const Value t2743 = ({ const Value t2739 = K_8765; ({ const Value t2740[] = {({ const Value t2741 = K_8765; ({ const Value t2742[] = {get(get(K_8765, NM(171), SITE(1772)), NM(78), SITE(1773)), G.BLACK2_395, Value(0.4)}; invoke(t2741, NM(234), SITE(1774), t2742, uint32_t(3)); }); }), Value(0.5)}; invoke(t2739, NM(233), SITE(1775), t2740, uint32_t(2)); }); }); set(P14_8768, NM(358), t2743, SITE(1776)); t2743; });
(void)f218(K_8765, P14_8768, 6.0, 27.0, 157.0, ({ const Value t2744[] = {Value(0.86)}; call(G.stone_520, undefined, t2744, uint32_t(1)); }));
(void)({ const Value t2745 = P14_8768; ({ const Value t2746[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8769}; invoke(t2745, NM(82), SITE(1777), t2746, uint32_t(5)); }); });
(void)({ const Value t2747 = P14_8768; ({ const Value t2748[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2749 = P14_8768; ({ const Value t2750[] = {G.LEAD2_512}; invoke(t2749, NM(249), SITE(1778), t2750, uint32_t(1)); }); })}; invoke(t2747, NM(245), SITE(1779), t2748, uint32_t(2)); }); });
if (less(get(P14_8768, NM(235), SITE(1780)), Value(0.8), 1)) {
(void)({ const Value t2751 = P14_8768; ({ const Value t2752[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_8768, NM(235), SITE(1781))))))}; invoke(t2751, NM(246), SITE(1782), t2752, uint32_t(3)); }); });
}
Value l_8772 = Value(array()); Value pin_8773 = Value(array()); Value fly3_8774 = Value(array());
{ double e_8775 = 0.0;
for (; (e_8775 < 13.0); (e_8775 = (e_8775 + 1.0))) {
{
double a2_8776 = (36.0 + (e_8775 * 7.4));
if (((a2_8776 > 71.0) && (a2_8776 < 92.0))) {
continue;
}
(void)({ const Value t2754 = l_8772; ({ const Value t2755[] = {listed({Value((a2_8776 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2754, NM(2), SITE(1783), t2755, uint32_t(1)); }); });
if (less(get(P14_8768, NM(235), SITE(1784)), Value(1.4), 1)) {
(void)({ const Value t2756 = l_8772; ({ const Value t2757[] = {listed({Value((a2_8776 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2756, NM(2), SITE(1785), t2757, uint32_t(1)); }); });
}
(void)({ const Value t2758 = pin_8773; ({ const Value t2759[] = {listed({Value(a2_8776), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2758, NM(2), SITE(1786), t2759, uint32_t(1)); }); });
(void)({ const Value t2760 = fly3_8774; ({ const Value t2761[] = {listed({listed({Value(a2_8776), Value(34.0)}), listed({Value((a2_8776 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8776 - 0.1)), Value(28.0)}), listed({Value((a2_8776 + 0.2)), Value(38.0)})})}; invoke(t2760, NM(2), SITE(1787), t2761, uint32_t(2)); }); });
}
} }
(void)({ const Value t2762[] = {P14_8768, l_8772, glass3_8770}; call(G.arches_516, undefined, t2762, uint32_t(3)); });
(void)({ const Value t2763 = P14_8768; ({ const Value t2764[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8769}; invoke(t2763, NM(82), SITE(1788), t2764, uint32_t(5)); }); });
(void)({ const Value t2765 = P14_8768; ({ const Value t2766[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2767 = P14_8768; ({ const Value t2768[] = {G.LEAD2_512}; invoke(t2767, NM(249), SITE(1789), t2768, uint32_t(1)); }); })}; invoke(t2765, NM(245), SITE(1790), t2766, uint32_t(2)); }); });
(void)({ const Value t2769[] = {P14_8768, (truthy(lengthOf(({ const Value t2774 = l_8772; ({ const Value t2775[] = {Value(function(w221, "", 1, {}, 2))}; invoke(t2774, NM(52), SITE(1794), t2775, uint32_t(1)); }); }), SITE(1795))) ? ({ const Value t2770 = l_8772; ({ const Value t2771[] = {Value(function(w222, "", 1, {}, 2))}; invoke(t2770, NM(52), SITE(1791), t2771, uint32_t(1)); }); }) : ({ const Value t2772 = global(NM(154), SITE(1792)); ({ const Value t2773[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w223, "", 2, {}, 2))}; invoke(t2772, NM(100), SITE(1793), t2773, uint32_t(2)); }); })), glass3_8770}; call(G.arches_516, undefined, t2769, uint32_t(3)); });
{ double e_8781 = 0.0;
for (; (e_8781 < 13.0); (e_8781 = (e_8781 + 1.0))) {
{
double a2_8782 = (36.0 + (e_8781 * 7.4));
if (((a2_8782 > 71.0) && (a2_8782 < 92.0))) {
continue;
}
(void)({ const Value t2777 = P14_8768; ({ const Value t2778[] = {Value((a2_8782 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8769, Value(less(get(P14_8768, NM(235), SITE(1796)), Value(1.2), 1))}; invoke(t2777, NM(82), SITE(1797), t2778, uint32_t(6)); }); });
}
} }
(void)({ const Value t2779 = P14_8768; ({ const Value t2780[] = {fly3_8774, S210_8771, Value(Jmax(1.2, (0.8 * num(get(P14_8768, NM(235), SITE(1798))))))}; invoke(t2779, NM(246), SITE(1799), t2780, uint32_t(3)); }); });
(void)({ const Value t2781[] = {P14_8768, pin_8773, S210_8771}; call(G.spikes_517, undefined, t2781, uint32_t(3)); });
(void)({ const Value t2782 = P14_8768; ({ const Value t2783[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8769}; invoke(t2782, NM(82), SITE(1800), t2783, uint32_t(5)); }); });
(void)({ const Value t2784 = P14_8768; ({ const Value t2785[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8769}; invoke(t2784, NM(245), SITE(1801), t2785, uint32_t(2)); }); });
(void)({ const Value t2786[] = {P14_8768, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8770}; call(G.arches_516, undefined, t2786, uint32_t(3)); });
(void)({ const Value t2787[] = {P14_8768, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8771}; call(G.spikes_517, undefined, t2787, uint32_t(3)); });
if (less(get(P14_8768, NM(235), SITE(1802)), Value(1.2), 1)) {
{
(void)({ const Value t2788 = P14_8768; ({ const Value t2789[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8771, Value(1.2)}; invoke(t2788, NM(246), SITE(1803), t2789, uint32_t(3)); }); });
(void)({ const Value t2790 = P14_8768; ({ const Value t2791[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8770}; invoke(t2790, NM(231), SITE(1804), t2791, uint32_t(4)); }); });
}
}
(void)({ const Value t2792 = P14_8768; ({ const Value t2793[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8769}; invoke(t2792, NM(245), SITE(1805), t2793, uint32_t(2)); }); });
(void)({ const Value t2794 = P14_8768; ({ const Value t2795[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2796 = P14_8768; ({ const Value t2797[] = {G.LEAD2_512}; invoke(t2796, NM(249), SITE(1806), t2797, uint32_t(1)); }); })}; invoke(t2794, NM(245), SITE(1807), t2795, uint32_t(2)); }); });
(void)({ const Value t2798[] = {P14_8768, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8770}; call(G.arches_516, undefined, t2798, uint32_t(3)); });
(void)({ const Value t2799 = P14_8768; ({ const Value t2800[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8769}; invoke(t2799, NM(245), SITE(1808), t2800, uint32_t(2)); }); });
(void)({ const Value t2801[] = {P14_8768, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8770}; call(G.arches_516, undefined, t2801, uint32_t(3)); });
(void)({ const Value t2802[] = {P14_8768, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8771}; call(G.spikes_517, undefined, t2802, uint32_t(3)); });
(void)({ const Value t2803 = P14_8768; ({ const Value t2804[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_512}; invoke(t2803, NM(245), SITE(1809), t2804, uint32_t(2)); }); });
(void)({ const Value t2805[] = {P14_8768, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_512}; call(G.spikes_517, undefined, t2805, uint32_t(3)); });
(void)f218(K_8765, P14_8768, 0.0, 29.0, 157.0, s2_8769);
(void)({ const Value t2806 = P14_8768; ({ const Value t2807[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8769}; invoke(t2806, NM(82), SITE(1810), t2807, uint32_t(5)); }); });
(void)({ const Value t2808[] = {P14_8768, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8771}; call(G.spikes_517, undefined, t2808, uint32_t(3)); });
(void)({ seed2_8767; undefined; });
return undefined;
}
// function 17085
Value w287(const Call& c) { (void)c;     Value v_9326 = c[0]; 
return Value((num(v_9326) * 0.7));
}
// function 19292
Value w332(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9693 = c[0]; 
return Value(({ Value t4909 = get(q2_9693, NM(7), SITE(3062)); less(t4909, top2_9507->v, 0); }));
}
// function 19372
Value w348(const Call& c) { (void)c;   const double y_9743 = num(c.fn->held_()[0]);  Value t_9746 = c[0]; 
return Value((less(Value((y_9743 + 300.0)), element(t_9746, 0.0), 1) && less(Value((y_9743 - 300.0)), element(t_9746, 1.0), 0)));
}
// sky2 19552
Value f421(Value s2_9980, Value t_9981, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value q2_9982 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9426->v, Value(71.0), Value((({ double t5253 = (num(s2_9980) / 52000.0); (t5253 + (num(t_9981) * 0.21)); }) + 500.0))}; call(G.noise_227, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9426->v, Value(72.0), Value((({ double t5255 = (num(s2_9980) / 17000.0); (t5255 - (num(t_9981) * 0.33)); }) + 900.0))}; call(G.noise_227, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9980, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9434), 0), t_9981}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9982, Value((-0.35)), Value(0.45)}; call(G.ease_225, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9982, Value(0.42), Value(0.72)}; call(G.ease_225, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9982, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9426->v, Value(73.0), Value(({ double t5263 = (num(s2_9980) / 38000.0); (t5263 + (num(t_9981) * 0.11)); }))}; call(G.noise_227, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9982))); })), Value(0.25), Value(0.85)}; call(G.ease_225, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9980, Value(function(w423, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)))); }); add(Value(t5266), f420(s2_9980, Value(function(w424, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9426, of3_9480, day0_9434, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// inside5 22166
Value f505(Value p_10574, Value q2_10575) { 
double a2_10576 = ({ double t6597 = ({ Value t6595 = get(p_10574, NM(77), SITE(4439)); (num(t6595) - num(get(p_10574, NM(182), SITE(4440)))); }); Jmax(t6597, ({ Value t6596 = get(q2_10575, NM(77), SITE(4441)); (num(t6596) - num(get(q2_10575, NM(182), SITE(4442)))); })); }); double b_10577 = ({ Value t6600 = ({ Value t6598 = get(p_10574, NM(77), SITE(4443)); add(t6598, get(p_10574, NM(182), SITE(4444))); }); Jmin(num(t6600), num(({ Value t6599 = get(q2_10575, NM(77), SITE(4445)); add(t6599, get(q2_10575, NM(182), SITE(4446))); }))); });
if ((b_10577 <= a2_10576)) {
return null;
}
double ya_10579 = f506(a2_10576, q2_10575, p_10574); double yb_10580 = f506(b_10577, q2_10575, p_10574); double side7_10581 = (((ya_10579 + yb_10580) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6601 = get(p_10574, NM(4), SITE(4447)); add(t6601, get(q2_10575, NM(4), SITE(4448))); })) - Jmin((ya_10579 * side7_10581), (yb_10580 * side7_10581)))), Value(side7_10581), Value((b_10577 - a2_10576)), Value(({ Value t6602 = get(q2_10575, NM(77), SITE(4449)); less(t6602, get(p_10574, NM(77), SITE(4450)), 1); }))});
}
// caps 25137
Value f528(Value l2_10878, double more7_10879, double least_10880, Value c2_10815) { Globals& G = *now_; 
(void)({ const Value t7308 = c2_10815; invoke(t7308, NM(159), SITE(4979), nullptr, uint32_t(0)); });
for (Walk t7309(l2_10878); t7309.next();) { const Value t7310 = listOf(t7309.now()); Value p_10881 = element(t7310, 0.0); Value T4_10882 = element(t7310, 1.0);
{
double r_10883 = (num(({ const Value t7311[] = {add(T4_10882, Value(more7_10879)), Value(least_10880)}; call(G.max2_849, undefined, t7311, uint32_t(2)); })) / 2.0);
{ double i_10884 = 0.0;
for (; ({ double t7314 = i_10884; less(Value(t7314), ({ const Value t7313[] = {Value(1.0), Value((num(lengthOf(p_10881, SITE(4980))) - 1.0))}; call(G.max2_849, undefined, t7313, uint32_t(2)); }), 0); }); (i_10884 = (i_10884 + 1.0))) {
{
const Value t7315 = listOf(element(p_10881, i_10884)); Value x02_10885 = element(t7315, 0.0); Value y02_10886 = element(t7315, 1.0); const Value t7317 = listOf(({ const Value t7316 = element(p_10881, (i_10884 + 1.0)); truthy(t7316) ? t7316 : element(p_10881, i_10884); })); Value x12_10887 = element(t7317, 0.0); Value y12_10888 = element(t7317, 1.0); double t2_10889 = ({ double t7318 = (num(y12_10888) - num(y02_10886)); std::atan2(t7318, (num(x12_10887) - num(x02_10885))); });
(void)({ const Value t7319 = c2_10815; ({ const Value t7320[] = {add(x12_10887, Value((r_10883 * num(({ const Value t7321[] = {Value(t2_10889)}; call(G.sin2_846, undefined, t7321, uint32_t(1)); }))))), Value((num(y12_10888) - (r_10883 * num(({ const Value t7322[] = {Value(t2_10889)}; call(G.cos2_847, undefined, t7322, uint32_t(1)); })))))}; invoke(t7319, NM(166), SITE(4981), t7320, uint32_t(2)); }); });
(void)({ const Value t7323 = c2_10815; ({ const Value t7324[] = {x12_10887, y12_10888, Value(r_10883), Value((t2_10889 - (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) / 2.0)))}; invoke(t7323, NM(175), SITE(4982), t7324, uint32_t(5)); }); });
(void)({ const Value t7325 = c2_10815; ({ const Value t7326[] = {x02_10885, y02_10886, Value(r_10883), Value((t2_10889 + (num(G.PI3_851) / 2.0))), Value((t2_10889 + (num(G.PI3_851) * 1.5)))}; invoke(t7325, NM(175), SITE(4983), t7326, uint32_t(5)); }); });
(void)({ const Value t7327 = c2_10815; invoke(t7327, NM(164), SITE(4984), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 25315
Value w548(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const double R02_10862 = num(c.fn->held_()[2]); const Value skin3_10839 = c.fn->held_()[3]; const Value tint4_10824 = c.fn->held_()[4];   
return f553(kit5_10849, o_10819, R02_10862, skin3_10839, tint4_10824);
}
// bag 25701
Value w579(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10991) - 0.11); double t7873 = (num(y_10992) - 0.3); f555(Value(t7872), Value(t7873), 0.24, 0.26, ({ const Value t7870[] = {({ const Value t7871 = get(o_10989, NM(146), SITE(5334)); truthy(t7871) ? t7871 : TX(362); })}; call(tint4_10983, undefined, t7870, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.04))})}), 0.015, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// pan 25916
Value w636(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value area5_10986 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
(void)({ Value t8119 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8119, 0.025, ({ const Value t8118[] = {TX(81)}; call(tint4_10983, undefined, t8118, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8121 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8121, 0.025, ({ const Value t8120[] = {TX(81)}; call(tint4_10983, undefined, t8120, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8122[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8123[] = {TX(423)}; call(tint4_10983, undefined, t8123, uint32_t(1)); })}; call(area5_10986, undefined, t8122, uint32_t(2)); });
return undefined;
}
// function 26761
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11073 = c.fn->held_()[1]; const Value base10_11095 = c.fn->held_()[2]; const Value other2_11097 = c.fn->held_()[3]; const Value pat_11096 = c.fn->held_()[4]; const bool fine_11087 = truthy(c.fn->held_()[5]); const bool close3_11089 = truthy(c.fn->held_()[6]); const Value id_11084 = c.fn->held_()[7]; const Value given3_11094 = c.fn->held_()[8]; const Value suit2_11092 = c.fn->held_()[9]; const double drop3_11119 = num(c.fn->held_()[10]); const Value q2_11078 = c.fn->held_()[11]; const Value o_11077 = c.fn->held_()[12]; const double m3_11081 = num(c.fn->held_()[13]);   
return ({ const Value t9148[] = {c2_11072->v, glue({name_11073, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), Value(fine_11087), Value(close3_11089), TX(488), Value(Jmod(num(id_11084), 997.0)), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0)), (truthy(suit2_11092) ? TX(494) : TX(2)), TX(488), ({ const Value t9149 = Value(drop3_11119); ({ const Value t9150[] = {Value(2.0)}; invoke(t9149, NM(174), SITE(5932), t9150, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11095, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), suit2_11092, pat_11096, other2_11097, id_11084, o_11077, Value(drop3_11119), Value(close3_11089), Value(m3_11081)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9148, uint32_t(4)); });
}
// function 30967
Value w854(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2]; const Value key7_12652 = c.fn->held_()[3]; const Value B12_12659 = c.fn->held_()[4]; const double x_12660 = num(c.fn->held_()[5]); const double w_12661 = num(c.fn->held_()[6]); const double up6_12656 = num(c.fn->held_()[7]); const Value draw4_12657 = c.fn->held_()[8]; const Value ink_12635 = c.fn->held_()[9]; const Value z_12653 = c.fn->held_()[10];   
(void)({ const Value t13295 = c2_12628; invoke(t13295, NM(31), SITE(8560), nullptr, uint32_t(0)); });
(void)({ const Value t13296 = K_12626; ({ const Value t13297[] = {glue({TX(41), Value(Jround(num(get(i_12627, NM(77), SITE(8561))))), TX(115), key7_12652}), ({ const Value t13298 = B12_12659; ({ const Value t13299[] = {Value(x_12660)}; invoke(t13298, NM(83), SITE(8562), t13299, uint32_t(1)); }); }), ({ const Value t13300 = B12_12659; ({ const Value t13301[] = {Value(0.0), Value(x_12660)}; invoke(t13300, NM(241), SITE(8563), t13301, uint32_t(2)); }); }), get(B12_12659, NM(235), SITE(8564)), listed({Value((-w_12661)), Value(up6_12656), Value(w_12661), Value(1.6)}), Value(function(w855, "", 2, {draw4_12657}, 2)), Value(function(w856, "", 1, {i_12627, ink_12635, z_12653}, 2))}; invoke(t13296, NM(638), SITE(8565), t13297, uint32_t(7)); }); });
(void)({ const Value t13302 = c2_12628; invoke(t13302, NM(38), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
// function 30975
Value w860(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12670 = c[0]; Value B12_12671 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8571))) ? ({ const Value t13322 = look7_12638; ({ const Value t13323[] = {K2_12670, B12_12671, look7_12638, P14_12639, x_12668, Value(0.0)}; invoke(t13322, NM(893), SITE(8570), t13323, uint32_t(6)); }); }) : f888(B12_12671, look7_12638, P14_12639, x_12668, 0.0));
}
// function 31752
Value w953(const Call& c) { (void)c;     Value a2_12980 = c[0]; 
return ({ const Value t14609 = a2_12980; ({ const Value t14610[] = {TX(908), Value(2.5)}; invoke(t14609, NM(922), SITE(9287), t14610, uint32_t(2)); }); });
}
// function 32793
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13330 = c[0]; 
Value c2_13331 = TX(1123); Value a2_13332 = ({ const Value t16927 = S37_13330; ({ const Value t16928[] = {made(SHAPE(233), {c2_13331, c2_13331, c2_13331, c2_13331, Value(2.0), c2_13331, c2_13331, TX(672)}), TX(12)}; invoke(t16927, NM(920), SITE(10835), t16928, uint32_t(2)); }); }); Value h4_13333 = ({ const Value t16929 = S37_13330; ({ const Value t16930[] = {TX(748), add(get(S37_13330, NM(7), SITE(10836)), Value(0.8)), Value((num(get(S37_13330, NM(108), SITE(10837))) - 0.06))}; invoke(t16929, NM(927), SITE(10838), t16930, uint32_t(3)); }); }); Value b_13334 = ({ const Value t16931 = S37_13330; ({ const Value t16932[] = {TX(51), get(S37_13330, NM(7), SITE(10839)), add(get(S37_13330, NM(108), SITE(10840)), Value(0.02))}; invoke(t16931, NM(927), SITE(10841), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = a2_13332; ({ const Value t16934[] = {get(S37_13330, NM(7), SITE(10842)), get(S37_13330, NM(108), SITE(10843))}; invoke(t16933, NM(918), SITE(10844), t16934, uint32_t(2)); }); })});
(void)({ const double t16935 = 0.32; set(a2_13332, NM(635), Value(t16935), SITE(10845)); t16935; });
(void)({ const Value t16937 = ({ const Value t16936 = TX(919); set(a2_13332, NM(113), t16936, SITE(10846)); t16936; }); set(a2_13332, NM(458), t16937, SITE(10847)); t16937; });
{ double i_13335 = 0.0;
for (; (i_13335 < 3.0); (i_13335 = (i_13335 + 1.0))) {
{
Value q2_13336 = ({ const Value t16939 = S37_13330; ({ const Value t16940[] = {TX(684), ({ const Value t16941 = S37_13330; ({ const Value t16942[] = {TX(12), TX(9)}; invoke(t16941, NM(919), SITE(10848), t16942, uint32_t(2)); }); })}; invoke(t16939, NM(920), SITE(10849), t16940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16943 = q2_13336; ({ const Value t16944[] = {add(get(S37_13330, NM(7), SITE(10850)), Value(1.3)), get(S37_13330, NM(108), SITE(10851))}; invoke(t16943, NM(918), SITE(10852), t16944, uint32_t(2)); }); })});
(void)({ const double t16945 = (-1.0); set(q2_13336, NM(114), Value(t16945), SITE(10853)); t16945; });
(void)(co_await Each{({ const Value t16946 = q2_13336; ({ const Value t16947[] = {TX(762), Value(3.0)}; invoke(t16946, NM(922), SITE(10854), t16947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16948 = q2_13336; ({ const Value t16949[] = {TX(180), Value(1.0)}; invoke(t16948, NM(922), SITE(10855), t16949, uint32_t(2)); }); })});
(void)({ const Value t16950 = S37_13330; ({ const Value t16951[] = {TX(951), Value((-22.0)), q2_13336}; invoke(t16950, NM(902), SITE(10856), t16951, uint32_t(3)); }); });
(void)({ const Value t16953 = ({ const Value t16952 = TX(908); set(a2_13332, NM(458), t16952, SITE(10857)); t16952; }); set(a2_13332, NM(113), t16953, SITE(10858)); t16953; });
if (truthy(({ const Value t16954 = S37_13330; ({ const Value t16955[] = {Value(0.5)}; invoke(t16954, NM(221), SITE(10859), t16955, uint32_t(1)); }); }))) {
{
(void)({ const Value t16956 = S37_13330; ({ const Value t16957[] = {TX(986), Value((-16.0)), q2_13336}; invoke(t16956, NM(902), SITE(10860), t16957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16958 = q2_13336; ({ const Value t16959[] = {TX(926), Value(1.6)}; invoke(t16958, NM(922), SITE(10861), t16959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16960 = q2_13336; ({ const Value t16961[] = {TX(731), Value(1.8)}; invoke(t16960, NM(922), SITE(10862), t16961, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16962 = S37_13330; ({ const Value t16963[] = {Value(2.4)}; invoke(t16962, NM(856), SITE(10863), t16963, uint32_t(1)); }); })});
}
(void)({ const Value t16967 = ({ const Value t16966 = ({ const Value t16964 = S37_13330; ({ const Value t16965[] = {TX(919), TX(470), TX(959)}; invoke(t16964, NM(919), SITE(10864), t16965, uint32_t(3)); }); }); set(a2_13332, NM(458), t16966, SITE(10865)); t16966; }); set(a2_13332, NM(113), t16967, SITE(10866)); t16967; });
(void)({ const Value t16968 = S37_13330; ({ const Value t16969[] = {({ const Value t16970 = q2_13336; invoke(t16970, NM(924), SITE(10867), nullptr, uint32_t(0)); })}; invoke(t16968, NM(317), SITE(10868), t16969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16971 = S37_13330; ({ const Value t16972[] = {({ const Value t16973 = S37_13330; ({ const Value t16974[] = {Value(2.0), Value(5.0)}; invoke(t16973, NM(115), SITE(10869), t16974, uint32_t(2)); }); })}; invoke(t16971, NM(856), SITE(10870), t16972, uint32_t(1)); }); })});
}
} }
(void)({ const double t16975 = 0.0; set(a2_13332, NM(458), Value(t16975), SITE(10871)); t16975; });
(void)({ const double t16976 = 0.0; set(a2_13332, NM(635), Value(t16976), SITE(10872)); t16976; });
(void)({ const bool t16978 = ({ const bool t16977 = true; set(h4_13333, NM(928), Value(t16977), SITE(10873)); t16977; }); set(b_13334, NM(928), Value(t16978), SITE(10874)); t16978; });
(void)(co_await Each{({ const Value t16979 = a2_13332; ({ const Value t16980[] = {TX(1054), Value(3.0)}; invoke(t16979, NM(922), SITE(10875), t16980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16981 = a2_13332; ({ const Value t16982[] = {Value((-1.0))}; invoke(t16981, NM(924), SITE(10876), t16982, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32953
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13371 = c[0]; 
Value v_13372 = (co_await Each{({ const Value t17282 = S37_13371; ({ const Value t17283[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17282, NM(930), SITE(11072), t17283, uint32_t(1)); }); })});
if (!truthy(v_13372)) {
co_return undefined;
}
Value a2_13373 = ({ const Value t17284 = v_13372; ({ const Value t17285[] = {TX(684)}; invoke(t17284, NM(924), SITE(11073), t17285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17286 = a2_13373; ({ const Value t17287[] = {add(get(v_13372, NM(533), SITE(11074)), Value(0.5)), get(v_13372, NM(84), SITE(11075))}; invoke(t17286, NM(918), SITE(11076), t17287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17288 = a2_13373; ({ const Value t17289[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17288, NM(922), SITE(11077), t17289, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_13373; ({ const Value t17291[] = {Value(8.0)}; invoke(t17290, NM(360), SITE(11078), t17291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17292 = v_13372; ({ const Value t17293[] = {a2_13373}; invoke(t17292, NM(931), SITE(11079), t17293, uint32_t(1)); }); })});
(void)({ const Value t17294 = v_13372; invoke(t17294, NM(932), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17295 = S37_13371; ({ const Value t17296[] = {Value(1.0)}; invoke(t17295, NM(856), SITE(11081), t17296, uint32_t(1)); }); })});
Value b_13374 = ({ const Value t17297 = S37_13371; ({ const Value t17298[] = {TX(907), TX(687)}; invoke(t17297, NM(920), SITE(11082), t17298, uint32_t(2)); }); });
(void)({ const Value t17299 = S37_13371; ({ const Value t17300[] = {TX(1053), Value((-10.0)), b_13374}; invoke(t17299, NM(902), SITE(11083), t17300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17301 = b_13374; ({ const Value t17302[] = {add(get(v_13372, NM(359), SITE(11084)), Value(1.4)), get(v_13372, NM(84), SITE(11085)), made(SHAPE(191), {Value(true)})}; invoke(t17301, NM(918), SITE(11086), t17302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17303 = b_13374; ({ const Value t17304[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17303, NM(922), SITE(11087), t17304, uint32_t(3)); }); })});
Value c2_13375 = ({ const Value t17305 = v_13372; ({ const Value t17306[] = {get(a2_13373, NM(56), SITE(11088))}; invoke(t17305, NM(924), SITE(11089), t17306, uint32_t(1)); }); });
(void)({ const Value t17307 = global(NM(50), SITE(11090)); ({ const Value t17308[] = {c2_13375, made(SHAPE(237), {get(a2_13373, NM(130), SITE(11091)), get(a2_13373, NM(131), SITE(11092)), get(a2_13373, NM(132), SITE(11093)), get(a2_13373, NM(133), SITE(11094)), get(a2_13373, NM(135), SITE(11095)), get(a2_13373, NM(143), SITE(11096)), get(a2_13373, NM(144), SITE(11097)), get(a2_13373, NM(151), SITE(11098)), get(a2_13373, NM(138), SITE(11099))})}; invoke(t17307, NM(427), SITE(11100), t17308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17309 = c2_13375; ({ const Value t17310[] = {add(get(v_13372, NM(533), SITE(11101)), Value(0.5)), get(v_13372, NM(84), SITE(11102))}; invoke(t17309, NM(918), SITE(11103), t17310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17311 = c2_13375; ({ const Value t17312[] = {TX(926), Value(2.0)}; invoke(t17311, NM(922), SITE(11104), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17313 = c2_13375; ({ const Value t17314[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17313, NM(922), SITE(11105), t17314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17315 = S37_13371; ({ const Value t17316[] = {({ const Value t17317 = c2_13375; ({ const Value t17318[] = {TX(731), Value(2.0)}; invoke(t17317, NM(922), SITE(11106), t17318, uint32_t(2)); }); }), ({ const Value t17319 = b_13374; ({ const Value t17320[] = {TX(682), Value(3.0)}; invoke(t17319, NM(922), SITE(11107), t17320, uint32_t(2)); }); })}; invoke(t17315, NM(270), SITE(11108), t17316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17321 = S37_13371; ({ const Value t17322[] = {({ const Value t17323 = v_13372; ({ const Value t17324[] = {c2_13375}; invoke(t17323, NM(931), SITE(11109), t17324, uint32_t(1)); }); }), ({ const Value t17325 = b_13374; invoke(t17325, NM(447), SITE(11110), nullptr, uint32_t(0)); })}; invoke(t17321, NM(270), SITE(11111), t17322, uint32_t(2)); }); })});
(void)({ const Value t17326 = v_13372; invoke(t17326, NM(932), SITE(11112), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17327 = S37_13371; ({ const Value t17328[] = {Value(1.2)}; invoke(t17327, NM(856), SITE(11113), t17328, uint32_t(1)); }); })});
(void)({ const Value t17329 = v_13372; invoke(t17329, NM(933), SITE(11114), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33047
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13397 = c[0]; 
Value b_13398 = ({ const Value t17468 = S37_13397; ({ const Value t17469[] = {TX(930), add(get(S37_13397, NM(7), SITE(11220)), Value(0.5)), get(S37_13397, NM(108), SITE(11221))}; invoke(t17468, NM(927), SITE(11222), t17469, uint32_t(3)); }); }); Value l_13399 = ({ const Value t17470 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17471[] = {Value(function(w1147, "", 1, {S37_13397}, 2))}; invoke(t17470, NM(16), SITE(11223), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17472 = S37_13397; ({ Arr* t17473 = array(1); spread(t17473, ({ const Value t17474 = l_13399; ({ const Value t17475[] = {Value(function(w1148, "", 2, {S37_13397}, 2))}; invoke(t17474, NM(16), SITE(11224), t17475, uint32_t(1)); }); })); const Value t17473r = invoke(t17472, NM(270), SITE(11225), t17473->a, uint32_t(t17473->n)); keep(t17473); t17473r; }); })});
(void)({ const Value t17476 = S37_13397; ({ const Value t17477[] = {TX(967), Value((-14.0)), b_13398}; invoke(t17476, NM(902), SITE(11226), t17477, uint32_t(3)); }); });
(void)({ const double t17478 = 1.0; set(b_13398, NM(945), Value(t17478), SITE(11227)); t17478; });
{ double i_13404 = 0.0;
for (; (i_13404 < 4.0); (i_13404 = (i_13404 + 1.0))) {
{
(void)({ const Value t17480 = l_13399; ({ const Value t17481[] = {Value(function(w1149, "", 1, {S37_13397}, 2))}; invoke(t17480, NM(21), SITE(11228), t17481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17482 = S37_13397; ({ const Value t17483[] = {Value(3.0)}; invoke(t17482, NM(856), SITE(11229), t17483, uint32_t(1)); }); })});
}
} }
Value a2_13400 = ({ const Value t17484 = S37_13397; ({ const Value t17485[] = {TX(907), (equal(get(get(S37_13397, NM(929), SITE(11230)), NM(56), SITE(11231)), TX(41)) ? TX(9) : TX(687))}; invoke(t17484, NM(920), SITE(11232), t17485, uint32_t(2)); }); });
(void)({ const Value t17486 = TX(626); set(a2_13400, NM(57), t17486, SITE(11233)); t17486; });
(void)({ const Value t17487 = S37_13397; ({ const Value t17488[] = {TX(1053), Value((-14.0)), a2_13400}; invoke(t17487, NM(902), SITE(11234), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_13397; ({ const Value t17490[] = {({ const Value t17491 = a2_13400; ({ const Value t17492[] = {add(get(S37_13397, NM(7), SITE(11235)), Value(1.4)), get(S37_13397, NM(108), SITE(11236)), made(SHAPE(191), {Value(true)})}; invoke(t17491, NM(918), SITE(11237), t17492, uint32_t(3)); }); }), ({ const Value t17493 = Value(function(w1150, "", 0, {S37_13397, l_13399}, 0)); call(t17493, undefined, nullptr, uint32_t(0)); })}; invoke(t17489, NM(270), SITE(11238), t17490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17494 = a2_13400; ({ const Value t17495[] = {TX(762), Value(2.0)}; invoke(t17494, NM(922), SITE(11239), t17495, uint32_t(2)); }); })});
(void)({ const double t17496 = 0.0; set(b_13398, NM(945), Value(t17496), SITE(11240)); t17496; });
(void)(co_await Each{({ const Value t17497 = a2_13400; ({ const Value t17498[] = {TX(627), Value(4.0)}; invoke(t17497, NM(922), SITE(11241), t17498, uint32_t(2)); }); })});
(void)({ const bool t17499 = true; set(b_13398, NM(928), Value(t17499), SITE(11242)); t17499; });
(void)(co_await Each{({ const Value t17500 = a2_13400; invoke(t17500, NM(924), SITE(11243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33053
Value w1149(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13405 = c[0]; 
return Value(({ const double t17509 = (truthy(({ const Value t17507 = S37_13397; ({ const Value t17508[] = {Value(0.8)}; invoke(t17507, NM(221), SITE(11250), t17508, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13405, NM(761), Value(t17509), SITE(11251)); t17509; }));
}
// function 33763
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13565 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18943 = a2_13565; ({ const Value t18944[] = {get(v_13561, NM(7), SITE(12270)), get(v_13561, NM(84), SITE(12271)), made(SHAPE(191), {Value(true)})}; invoke(t18943, NM(918), SITE(12272), t18944, uint32_t(3)); }); })});
(void)({ const bool t18945 = true; set(a2_13565, NM(928), Value(t18945), SITE(12273)); t18945; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34785
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13906 = c[0]; 
Value l_13907 = ({ const Value t21021[] = {S37_13906, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21022 = S37_13906; ({ const Value t21023[] = {Value(2.0), Value(3.0)}; invoke(t21022, NM(919), SITE(13593), t21023, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21021, uint32_t(3)); });
(void)(co_await Each{({ const Value t21024 = S37_13906; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_13907; ({ const Value t21027[] = {Value(function(w1339, "", 2, {l_13907, S37_13906}, 2))}; invoke(t21026, NM(16), SITE(13594), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(270), SITE(13595), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 35026
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13985 = c[0]; Value d_13986 = c[1]; Value t21600 = c[2]; if (t21600.undef()) t21600 = Value(2.0); Value n3_13987 = t21600; 
(void)({ const bool t21601 = true; set(d_13986, NM(923), Value(t21601), SITE(13947)); t21601; });
{ double i_13988 = 0.0;
for (; less(Value(i_13988), n3_13987, 0); (i_13988 = (i_13988 + 1.0))) {
{
(void)(co_await Each{({ const Value t21603 = d_13986; ({ const Value t21604[] = {({ Value t21607 = get(d_13986, NM(7), SITE(13948)); add(t21607, ({ const Value t21605 = S37_13985; ({ const Value t21606[] = {Value((-0.9)), Value(0.9)}; invoke(t21605, NM(115), SITE(13949), t21606, uint32_t(2)); }); })); }), ({ Value t21610 = get(d_13986, NM(108), SITE(13950)); add(t21610, ({ const Value t21608 = S37_13985; ({ const Value t21609[] = {Value((-0.2)), Value(0.2)}; invoke(t21608, NM(115), SITE(13951), t21609, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21603, NM(918), SITE(13952), t21604, uint32_t(3)); }); })});
(void)({ const double t21611 = 1.0; set(d_13986, NM(761), Value(t21611), SITE(13953)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_13985; ({ const Value t21613[] = {({ const Value t21614 = S37_13985; ({ const Value t21615[] = {Value(0.8), Value(2.2)}; invoke(t21614, NM(115), SITE(13954), t21615, uint32_t(2)); }); })}; invoke(t21612, NM(856), SITE(13955), t21613, uint32_t(1)); }); })});
(void)({ const double t21616 = 0.0; set(d_13986, NM(761), Value(t21616), SITE(13956)); t21616; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36668
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14208 = c[0]; 
Value g_14209 = ({ const Value t22927 = S37_14208; ({ const Value t22928[] = {TX(671), TX(12)}; invoke(t22927, NM(920), SITE(14827), t22928, uint32_t(2)); }); }); Value l_14210 = ({ const Value t22929[] = {S37_14208, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1138, undefined, t22929, uint32_t(3)); });
(void)({ const Value t22930 = TX(934); set(g_14209, NM(57), t22930, SITE(14828)); t22930; });
(void)({ const Value t22931 = l_14210; ({ const Value t22932[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22931, NM(21), SITE(14829), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = S37_14208; ({ Arr* t22934 = array(2); t22934->push(({ const Value t22935 = g_14209; ({ const Value t22936[] = {add(get(S37_14208, NM(7), SITE(14830)), Value(2.4)), get(S37_14208, NM(108), SITE(14831))}; invoke(t22935, NM(918), SITE(14832), t22936, uint32_t(2)); }); })); spread(t22934, ({ const Value t22937 = l_14210; ({ const Value t22938[] = {Value(function(w1440, "", 2, {S37_14208}, 2))}; invoke(t22937, NM(16), SITE(14833), t22938, uint32_t(1)); }); })); const Value t22934r = invoke(t22933, NM(270), SITE(14834), t22934->a, uint32_t(t22934->n)); keep(t22934); t22934r; }); })});
(void)({ const double t22939 = (-1.0); set(g_14209, NM(114), Value(t22939), SITE(14835)); t22939; });
(void)(co_await Each{({ const Value t22940 = S37_14208; ({ Arr* t22941 = array(2); t22941->push(({ const Value t22942 = g_14209; ({ const Value t22943[] = {TX(790), Value(3.0)}; invoke(t22942, NM(922), SITE(14836), t22943, uint32_t(2)); }); })); spread(t22941, ({ const Value t22944 = l_14210; ({ const Value t22945[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22944, NM(16), SITE(14837), t22945, uint32_t(1)); }); })); const Value t22941r = invoke(t22940, NM(270), SITE(14838), t22941->a, uint32_t(t22941->n)); keep(t22941); t22941r; }); })});
(void)(co_await Each{({ const Value t22946 = S37_14208; ({ Arr* t22947 = array(2); t22947->push(({ const Value t22948 = g_14209; ({ const Value t22949[] = {TX(58), Value(7.0)}; invoke(t22948, NM(922), SITE(14839), t22949, uint32_t(2)); }); })); spread(t22947, ({ const Value t22950 = l_14210; ({ const Value t22951[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22950, NM(16), SITE(14840), t22951, uint32_t(1)); }); })); const Value t22947r = invoke(t22946, NM(270), SITE(14841), t22947->a, uint32_t(t22947->n)); keep(t22947); t22947r; }); })});
(void)(co_await Each{({ const Value t22952 = S37_14208; ({ Arr* t22953 = array(2); t22953->push(({ const Value t22954 = g_14209; ({ const Value t22955[] = {TX(470), Value(3.0)}; invoke(t22954, NM(922), SITE(14842), t22955, uint32_t(2)); }); })); spread(t22953, ({ const Value t22956 = l_14210; ({ const Value t22957[] = {Value(function(w1443, "", 1, {S37_14208}, 2))}; invoke(t22956, NM(16), SITE(14843), t22957, uint32_t(1)); }); })); const Value t22953r = invoke(t22952, NM(270), SITE(14844), t22953->a, uint32_t(t22953->n)); keep(t22953); t22953r; }); })});
(void)(co_await Each{({ const Value t22958 = S37_14208; ({ Arr* t22959 = array(2); t22959->push(({ const Value t22960 = g_14209; ({ const Value t22961[] = {Value(1.0)}; invoke(t22960, NM(924), SITE(14845), t22961, uint32_t(1)); }); })); spread(t22959, ({ const Value t22962 = l_14210; ({ const Value t22963[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22962, NM(16), SITE(14846), t22963, uint32_t(1)); }); })); const Value t22959r = invoke(t22958, NM(270), SITE(14847), t22959->a, uint32_t(t22959->n)); keep(t22959); t22959r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36682
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14219 = c[0]; 
const Value t22982 = listOf(({ const Value t22981[] = {S37_14219, TX(718), Value(2.0)}; call(G.group4_1138, undefined, t22981, uint32_t(3)); })); Value a2_14220 = element(t22982, 0.0); Value b_14221 = element(t22982, 1.0);
(void)(co_await Each{({ const Value t22983 = S37_14219; ({ const Value t22984[] = {({ const Value t22985 = a2_14220; ({ const Value t22986[] = {Value((num(get(S37_14219, NM(7), SITE(14859))) - 1.2)), get(S37_14219, NM(108), SITE(14860))}; invoke(t22985, NM(918), SITE(14861), t22986, uint32_t(2)); }); }), ({ const Value t22987 = b_14221; ({ const Value t22988[] = {add(get(S37_14219, NM(7), SITE(14862)), Value(1.2)), get(S37_14219, NM(108), SITE(14863))}; invoke(t22987, NM(918), SITE(14864), t22988, uint32_t(2)); }); })}; invoke(t22983, NM(270), SITE(14865), t22984, uint32_t(2)); }); })});
(void)({ const double t22989 = 1.0; set(a2_14220, NM(114), Value(t22989), SITE(14866)); t22989; });
(void)({ const double t22990 = (-1.0); set(b_14221, NM(114), Value(t22990), SITE(14867)); t22990; });
Value q2_14222 = ({ const Value t22991 = S37_14219; ({ const Value t22992[] = {TX(945), add(get(a2_14220, NM(7), SITE(14868)), Value(0.3)), get(S37_14219, NM(108), SITE(14869)), made(SHAPE(247), {Value(1.0)})}; invoke(t22991, NM(927), SITE(14870), t22992, uint32_t(4)); }); });
Value from3_14223 = a2_14220; Value to_14224 = b_14221;
{ double i_14225 = 0.0;
for (; ({ double t22996 = i_14225; less(Value(t22996), ({ const Value t22994 = S37_14219; ({ const Value t22995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22994, NM(919), SITE(14871), t22995, uint32_t(3)); }); }), 0); }); (i_14225 = (i_14225 + 1.0))) {
{
(void)(co_await Each{({ const Value t22997 = from3_14223; ({ const Value t22998[] = {TX(935), Value(0.5)}; invoke(t22997, NM(922), SITE(14872), t22998, uint32_t(2)); }); })});
Value x02_14226 = get(q2_14222, NM(7), SITE(14873)); double x12_14227 = ({ Value t22999 = get(to_14224, NM(7), SITE(14874)); (num(t22999) - (0.3 * num(get(from3_14223, NM(114), SITE(14875))))); }); double T4_14228 = 5.4;
double t_14229 = 0.0;
(void)({ const Value t23000 = S37_14219; ({ const Value t23001[] = {({ const Value t23002 = to_14224; ({ const Value t23003[] = {TX(682), Value((T4_14228 - 0.5))}; invoke(t23002, NM(922), SITE(14876), t23003, uint32_t(2)); }); })}; invoke(t23000, NM(317), SITE(14877), t23001, uint32_t(1)); }); });
while ((t_14229 < 1.0)) {
{
(void)(t_14229 = Jmin(1.0, ({ double t23004 = t_14229; (t23004 + (num((co_await Rest{undefined})) / T4_14228)); })));
(void)({ const Value t23006 = add(x02_14226, Value(({ double t23005 = (x12_14227 - num(x02_14226)); (t23005 * t_14229); }))); set(q2_14222, NM(7), t23006, SITE(14878)); t23006; });
(void)({ const double t23008 = (1.0 + ({ double t23007 = ((((1.62 / 2.0) * T4_14228) * T4_14228) * t_14229); (t23007 * (1.0 - t_14229)); })); set(q2_14222, NM(635), Value(t23008), SITE(14879)); t23008; });
}
}
(void)(co_await Each{({ const Value t23009 = to_14224; ({ const Value t23010[] = {TX(1032), Value(0.6)}; invoke(t23009, NM(922), SITE(14880), t23010, uint32_t(2)); }); })});
(void)({ const Value t23011 = listed({to_14224, from3_14223}); const Value t23012 = listOf(t23011); from3_14223 = element(t23012, 0.0); to_14224 = element(t23012, 1.0); t23011; });
}
} }
(void)({ const bool t23013 = true; set(q2_14222, NM(928), Value(t23013), SITE(14881)); t23013; });
(void)(co_await Each{({ const Value t23014 = S37_14219; ({ const Value t23015[] = {({ const Value t23016 = a2_14220; ({ const Value t23017[] = {Value(1.0)}; invoke(t23016, NM(924), SITE(14882), t23017, uint32_t(1)); }); }), ({ const Value t23018 = b_14221; ({ const Value t23019[] = {Value(1.0)}; invoke(t23018, NM(924), SITE(14883), t23019, uint32_t(1)); }); })}; invoke(t23014, NM(270), SITE(14884), t23015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39368
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double ph_14512 = num(c.fn->held_()[1]); const double S37_14511 = num(c.fn->held_()[2]); const Value k_14502 = c.fn->held_()[3]; const Value duty_14513 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const Value run9_14509 = c.fn->held_()[6]; const Value legs_14517 = c.fn->held_()[7]; const Value gait_14510 = c.fn->held_()[8]; const Value lift6_14515 = c.fn->held_()[9];  const Value t23788 = listOf(c[0]); Value X_14529 = element(t23788, 0.0); Value H6_14530 = element(t23788, 1.0); Value T4_14531 = element(t23788, 2.0); Value t_14532 = element(t23788, 3.0); Value i_14533 = c[1]; 
if (truthy(get(q2_14501, NM(998), SITE(15551)))) {
{
double u2_14540 = (ph_14512 + (truthy(i_14533) ? 0.5 : 0.0)); double A4_14541 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); const Value t23790 = listOf((moving_14508 ? ({ const Value t23789[] = {Value(u2_14540), duty_14513, Value(A4_14541), Value((num(H6_14530) * (truthy(run9_14509) ? 0.42 : 0.2)))}; call(G.foot2_1206, undefined, t23789, uint32_t(4)); }) : listed({Value((truthy(i_14533) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14542 = element(t23790, 0.0); Value up7_14543 = element(t23790, 1.0); double kx2_14544 = ({ Value t23791 = add(X_14529, Value((num(fx3_14542) * 0.35))); (num(t23791) - (num(H6_14530) * (0.1 + (less(up7_14543, Value(0.0), 1) ? ((0.55 * num(up7_14543)) / num(H6_14530)) : 0.0)))); }); double ky2_14545 = ({ Value t23793 = add(up7_14543, Value((num(H6_14530) * 0.34))); Jmax(num(t23793), ({ double t23792 = (num(H6_14530) * 0.5); (t23792 + (num(up7_14543) * 0.35)); })); });
(void)({ const Value t23794 = legs_14517; ({ const Value t23795[] = {listed({i_14533, listed({listed({Value((num(X_14529) - 0.02)), add(H6_14530, Value(0.04)), T4_14531}), listed({({ Value t23796 = add(X_14529, Value(((kx2_14544 - num(X_14529)) * 0.45))); add(t23796, Value((num(H6_14530) * 0.07))); }), Value((num(add(H6_14530, Value(ky2_14545))) / 2.0)), Value((num(T4_14531) * 0.6))}), listed({Value(kx2_14544), Value(ky2_14545), Value((num(t_14532) * 1.25))}), listed({add(X_14529, fx3_14542), add(up7_14543, Value(0.03)), t_14532}), listed({({ Value t23797 = add(X_14529, fx3_14542); add(t23797, Value((truthy(get(q2_14501, NM(30), SITE(15552))) ? 0.16 : 0.07))); }), add(up7_14543, Value(0.012)), Value((num(t_14532) * 0.5))})})})}; invoke(t23794, NM(2), SITE(15553), t23795, uint32_t(1)); }); });
return undefined;
}
}
Value u_14534 = add(Value(ph_14512), element(element(G.STEP4_1199, gait_14510), i_14533)); bool hind_14535 = less(i_14533, Value(2.0), 0); double A3_14536 = ({ double t23798 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); Jmin(t23798, (num(H6_14530) * (truthy(run9_14509) ? 0.62 : 0.42))); }); const Value t23802 = listOf(((moving_14508 && less(lift6_14515, Value(0.02), 0)) ? ({ const Value t23799[] = {u_14534, duty_14513, Value(A3_14536), Value((num(H6_14530) * (truthy(run9_14509) ? 0.34 : (truthy(get(q2_14501, NM(1000), SITE(15554))) ? 0.1 : 0.16))))}; call(G.foot2_1206, undefined, t23799, uint32_t(4)); }) : listed({Value((hind_14535 ? ({ double t23800 = ((-0.05) * num(H6_14530)); (t23800 - (num(lift6_14515) * 0.1)); }) : ({ double t23801 = (0.03 * num(H6_14530)); (t23801 + (num(lift6_14515) * 0.06)); }))), Value(0.0)}))); Value fx2_14537 = element(t23802, 0.0); Value up6_14538 = element(t23802, 1.0); double b_14539 = (num(up6_14538) / num(H6_14530));
if (truthy(get(q2_14501, NM(1000), SITE(15555)))) {
{
(void)({ const Value t23803 = legs_14517; ({ const Value t23804[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23806 = ({ Value t23805 = add(X_14529, Value((num(fx2_14537) * 0.5))); add(t23805, Value(((hind_14535 ? 0.03 : (-0.02)) * num(H6_14530)))); }); add(t23806, Value(((b_14539 * (hind_14535 ? 0.1 : 0.5)) * num(H6_14530)))); }), Value(({ double t23807 = (num(H6_14530) * 0.52); (t23807 + (num(up6_14538) * 0.6)); })), Value((num(add(T4_14531, t_14532)) / 2.0))}), listed({add(X_14529, fx2_14537), add(up6_14538, Value((0.1 * num(H6_14530)))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.02)), up6_14538, Value((num(t_14532) * 1.12))})})})}; invoke(t23803, NM(2), SITE(15556), t23804, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14535) {
(void)({ const Value t23808 = legs_14517; ({ const Value t23809[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23810 = add(X_14529, Value((num(fx2_14537) * 0.4))); add(t23810, Value((num(H6_14530) * 0.05))); }), Value(({ double t23811 = (num(H6_14530) * 0.7); (t23811 + (num(up6_14538) * 0.3)); })), Value((num(T4_14531) * 0.72))}), listed({Value(({ Value t23812 = add(X_14529, Value((num(fx2_14537) * 0.72))); (num(t23812) - (num(H6_14530) * (0.09 + (0.3 * b_14539)))); })), Value(({ double t23813 = (num(H6_14530) * 0.44); (t23813 + (num(up6_14538) * 0.75)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23814 = add(X_14529, fx2_14537); (num(t23814) - ((num(H6_14530) * 0.02) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.1))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23808, NM(2), SITE(15557), t23809, uint32_t(1)); }); });
} else {
(void)({ const Value t23815 = legs_14517; ({ const Value t23816[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23817 = add(X_14529, Value((num(fx2_14537) * 0.42))); add(t23817, Value(((num(H6_14530) * 0.5) * b_14539))); }), Value(({ double t23818 = (num(H6_14530) * 0.5); (t23818 + (num(up6_14538) * 0.62)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23819 = add(X_14529, fx2_14537); (num(t23819) - ((num(H6_14530) * 0.16) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.11))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23815, NM(2), SITE(15558), t23816, uint32_t(1)); }); });
}
return undefined;
}
// function 44687
Value w1625(const Call& c) { (void)c;     Value p_15544 = c[0]; 
return element(p_15544, 1.0);
}
// hollow 45011
Value f1655(Value q2_15719, double inward_15720, Value ctx_15563, Value rgb10_15601, Value base10_15591, double fin2_15578, double u_15589) { 
Value g_15721 = ({ const Value t26418 = ctx_15563; ({ const Value t26419[] = {Value(0.0), get(q2_15719, NM(225), SITE(17446)), Value(0.0), get(q2_15719, NM(224), SITE(17447))}; invoke(t26418, NM(265), SITE(17448), t26419, uint32_t(4)); }); }); Value up6_15722 = glue({TX(85), rgb10_15601, TX(1), Value((truthy(inward_15720) ? 0.2 : 0.3)), TX(21)}); Value down5_15723 = glue({TX(251), Value((truthy(inward_15720) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26420 = g_15721; ({ const Value t26421[] = {Value(0.0), (truthy(inward_15720) ? down5_15723 : up6_15722)}; invoke(t26420, NM(43), SITE(17449), t26421, uint32_t(2)); }); });
(void)({ const Value t26422 = g_15721; ({ const Value t26423[] = {Value((truthy(inward_15720) ? 0.55 : 0.35)), TX(1498)}; invoke(t26422, NM(43), SITE(17450), t26423, uint32_t(2)); }); });
(void)({ const Value t26424 = g_15721; ({ const Value t26425[] = {Value(1.0), (truthy(inward_15720) ? up6_15722 : down5_15723)}; invoke(t26424, NM(43), SITE(17451), t26425, uint32_t(2)); }); });
(void)({ const double t26426 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26426), SITE(17452)); t26426; });
(void)({ const Value t26427 = g_15721; set(ctx_15563, NM(25), t26427, SITE(17453)); t26427; });
(void)({ const Value t26428 = ctx_15563; ({ const Value t26429[] = {get(q2_15719, NM(221), SITE(17454))}; invoke(t26428, NM(161), SITE(17455), t26429, uint32_t(1)); }); });
if (!truthy(inward_15720)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26430 = TX(1499); set(ctx_15563, NM(158), t26430, SITE(17456)); t26430; });
(void)({ const Value t26431 = ctx_15563; ({ const Value t26432[] = {get(q2_15719, NM(221), SITE(17457))}; invoke(t26431, NM(163), SITE(17458), t26432, uint32_t(1)); }); });
}
}
return undefined;
}
// rag 45695
double f1686(double m3_15911) { 
double z_15912 = (std::sin(((m3_15911 * 127.1) + 3.7)) * 43758.5);
return (z_15912 - std::floor(z_15912));
}
// coat3 46039
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15587 = truthy(c.fn->held_()[0]); const Value base10_15591 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2]; const Value ink_15582 = c.fn->held_()[3]; const Value grey_15602 = c.fn->held_()[4]; const double W8_15588 = num(c.fn->held_()[5]); const Value g_15970 = c.fn->held_()[6]; const Value P14_15580 = c.fn->held_()[7]; const Value tone3_15581 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);  Value L3_15972 = restArgs(c, 0); 
if (tiny_15587) {
{
(void)({ const Value t27499 = base10_15591; set(ctx_15563, NM(45), t27499, SITE(18244)); t27499; });
(void)({ const Value t27500 = ink_15582; set(ctx_15563, NM(25), t27500, SITE(18245)); t27500; });
for (Walk t27501(L3_15972); t27501.next();) { Value q2_15973 = t27501.now();
(void)({ const Value t27502 = ctx_15563; ({ const Value t27503[] = {q2_15973}; invoke(t27502, NM(161), SITE(18246), t27503, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27504 = grey_15602; set(ctx_15563, NM(158), t27504, SITE(18247)); t27504; });
(void)f1635(Value((W8_15588 * 1.7)), Value(0.95), u_15589, ctx_15563, base10_15591);
for (Walk t27505(L3_15972); t27505.next();) { Value q2_15974 = t27505.now();
(void)({ const Value t27506 = ctx_15563; ({ const Value t27507[] = {q2_15974}; invoke(t27506, NM(163), SITE(18248), t27507, uint32_t(1)); }); });
}
(void)({ const Value t27508 = base10_15591; set(ctx_15563, NM(45), t27508, SITE(18249)); t27508; });
for (Walk t27509(L3_15972); t27509.next();) { Value q2_15975 = t27509.now();
{
(void)({ const Value t27513 = ((equal(q2_15975, get(g_15970, NM(776), SITE(18251))) || equal(q2_15975, get(g_15970, NM(660), SITE(18252)))) ? G.TYRE_1290 : (truthy(({ const Value t27512 = ({ const Value t27511 = P14_15580; !truthy(t27511) ? t27511 : Value(equal(element(G.SUIT_1307, 0.0), TX(1341))); }); !truthy(t27512) ? t27512 : Value(equal(lengthOf(G.SUIT_1307, SITE(18250)), Value(7.0))); })) ? ({ const Value t27510[] = {G.SUIT_1307}; call(tone3_15581, undefined, t27510, uint32_t(1)); }) : G.SUIT_1307)); set(ctx_15563, NM(25), t27513, SITE(18253)); t27513; });
(void)({ const Value t27514 = ctx_15563; ({ const Value t27515[] = {q2_15975}; invoke(t27514, NM(161), SITE(18254), t27515, uint32_t(1)); }); });
}
}
return undefined;
}
// deep4 48452
Value f1743(double i_16899, Value z_16868, Value H6_16865, Value land_16881, double G16_16886, double zz_16884) { 
Value id_16900 = glue({TX(1609), z_16868, TX(115), Value(i_16899)});
Value q2_16901 = ({ const Value t29030 = get(H6_16865, NM(1207), SITE(18986)); ({ const Value t29031[] = {id_16900}; invoke(t29030, NM(176), SITE(18987), t29031, uint32_t(1)); }); });
if (({ Value t29032 = q2_16901; equal(t29032, ({ 0.0; undefined; })); })) {
{
(void)(q2_16901 = Value(1000000000.0));
{ double e_16902 = (-2.0);
for (; (e_16902 <= 2.0); (e_16902 = (e_16902 + 1.0))) {
(void)(q2_16901 = Value(({ Value t29036 = q2_16901; Jmin(num(t29036), num(({ const Value t29034 = land_16881; ({ const Value t29035[] = {Value(((i_16899 + (e_16902 * 0.22)) * G16_16886)), Value(zz_16884)}; invoke(t29034, NM(53), SITE(18988), t29035, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29037 = get(H6_16865, NM(1207), SITE(18989)); ({ const Value t29038[] = {id_16900, q2_16901}; invoke(t29037, NM(179), SITE(18990), t29038, uint32_t(2)); }); });
}
}
return q2_16901;
}
// sunAt 49123
Value f1753(Value world_16945, double day17_16946, double el2_16947) { 

return listed({f1755(0.3, 12.5, world_16945, day17_16946, el2_16947), f1755(12.5, 23.9, world_16945, day17_16946, el2_16947)});
}
// function 52349
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0];  Value X_17180 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29917[] = {sd_17153, Value(1011.0), Value((num(X_17180) / 5.0))}; call(G.noise_227, undefined, t29917, uint32_t(3)); })))));
}
// function 52353
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17185 = c.fn->held_()[0]; const Value sd_17153 = c.fn->held_()[1]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17187 = c[0]; 
return Value(({ double t29926 = (0.5 + (0.5 * num(t_17185))); (t29926 + (0.18 * num(({ const Value t29925[] = {sd_17153, Value((1014.0 + double(i32(num(e_17183->v)) & i32(7.0)))), Value((num(X_17187) / 6.0))}; call(G.noise_227, undefined, t29925, uint32_t(3)); })))); }));
}
// function 52622
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17435 = c.fn->held_()[0]; const Value PY_17368 = c.fn->held_()[1]; const Value z_17360 = c.fn->held_()[2]; const Value z2_17361 = c.fn->held_()[3]; const Value box10_17375 = c.fn->held_()[4]; const Value right_17376 = c.fn->held_()[5]; const Value c2_17363 = c.fn->held_()[6];  Value p_17436 = c[0]; Value x_17437 = c[1]; Value y_17438 = c[2]; Value __17439 = c[3]; Value k_17440 = c[4]; 
if ((!equal(get(p_17436, NM(84), SITE(19548)), side7_17435) || less(get(p_17436, NM(356), SITE(19549)), Value(0.62), 1))) {
return undefined;
}
Value y2_17441 = ({ const Value t30154[] = {({ const Value t30155[] = {element(get(p_17436, NM(426), SITE(19550)), 0.0), z_17360}; call(PY_17368, undefined, t30155, uint32_t(2)); }), ({ const Value t30156[] = {element(get(p_17436, NM(426), SITE(19551)), 1.0), z2_17361}; call(PY_17368, undefined, t30156, uint32_t(2)); }), get(p_17436, NM(853), SITE(19552))}; call(G.mix3_223, undefined, t30154, uint32_t(3)); }); double w_17442 = (num(get(p_17436, NM(770), SITE(19553))) * num(k_17440)); double h4_17443 = ({ double t30160 = ((({ double t30157 = (0.9 + (2.2 * num(get(p_17436, NM(356), SITE(19554))))); Jmin(t30157, (num(get(p_17436, NM(770), SITE(19555))) * 0.16)); }) * num(k_17440)) * 0.62); double t30161 = ((num(y_17438) - num(({ const Value t30158[] = {element(get(p_17436, NM(200), SITE(19556)), 0.0), z_17360}; call(PY_17368, undefined, t30158, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30160, t30161), ((num(y2_17441) - num(({ const Value t30159[] = {element(get(p_17436, NM(426), SITE(19557)), 0.0), z_17360}; call(PY_17368, undefined, t30159, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17443 < 0.35) || ({ Value t30162 = add(x_17437, Value(w_17442)); less(t30162, get(box10_17375, NM(7), SITE(19558)), 0); })) || less(x_17437, right_17376, 1)) || (std::fabs((num(y2_17441) - num(y_17438))) > (w_17442 * 0.6)))) {
return undefined;
}

(void)({ const Value t30163 = c2_17363; ({ const Value t30164[] = {x_17437, y_17438}; invoke(t30163, NM(166), SITE(19559), t30164, uint32_t(2)); }); });
for (Walk t30165(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17436, NM(356), SITE(19560))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30165.next();) { const Value t30166 = listOf(t30165.now()); Value u_17446 = element(t30166, 0.0); Value v_17447 = element(t30166, 1.0);
(void)({ const Value t30167 = c2_17363; ({ const Value t30168[] = {add(x_17437, Value((num(u_17446) * w_17442))), Value(({ Value t30169 = f1825(u_17446, y_17438, y2_17441); (num(t30169) - (num(v_17447) * h4_17443)); }))}; invoke(t30167, NM(165), SITE(19561), t30168, uint32_t(2)); }); });
}
(void)({ const Value t30170 = c2_17363; ({ const Value t30171[] = {add(x_17437, Value(w_17442)), y2_17441}; invoke(t30170, NM(165), SITE(19562), t30171, uint32_t(2)); }); });
for (Walk t30172(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17436, NM(356), SITE(19563))))))}), listed({Value(0.24), Value(0.5)})})); t30172.next();) { const Value t30173 = listOf(t30172.now()); Value u_17448 = element(t30173, 0.0); Value v_17449 = element(t30173, 1.0);
(void)({ const Value t30174 = c2_17363; ({ const Value t30175[] = {add(x_17437, Value((num(u_17448) * w_17442))), ({ Value t30176 = f1825(u_17448, y_17438, y2_17441); add(t30176, Value((num(v_17449) * h4_17443))); })}; invoke(t30174, NM(165), SITE(19564), t30175, uint32_t(2)); }); });
}
(void)({ const Value t30177 = c2_17363; invoke(t30177, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// curb 53325
Value f1919(Value K_17900, Value R3_17901) { Globals& G = *now_; 
const Value t30844 = K_17900; needObject(t30844); Value c2_17902 = get(t30844, NM(128), SITE(20060)); Value css12_17903 = get(t30844, NM(233), SITE(20061)); Value mixc16_17904 = get(t30844, NM(234), SITE(20062)); Value L3_17905 = get(t30844, NM(171), SITE(20063)); Value WHITE32_17906 = get(t30844, NM(1023), SITE(20064)); Value on13_17907 = Value(function(w1920, "on13", 1, {R3_17901}, 2));
for (Walk t30845(listed({listed({Value(function(w1921, "", 1, {R3_17901}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17901}, 2)), Value(0.95)})})); t30845.next();) { const Value t30846 = listOf(t30845.now()); Value z_17911 = element(t30846, 0.0); Value a2_17912 = element(t30846, 1.0);
{
(void)({ const Value t30847 = c2_17902; invoke(t30847, NM(159), SITE(20065), nullptr, uint32_t(0)); });
(void)({ const Value t30848[] = {K_17900, R3_17901, z_17911, on13_17907, Value(0.06)}; call(G.path2_1610, undefined, t30848, uint32_t(5)); });
(void)({ const Value t30853 = ({ const Value t30849[] = {({ const Value t30850[] = {({ const Value t30851 = L3_17905; ({ const Value t30852[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30851, NM(267), SITE(20066), t30852, uint32_t(1)); }); }), WHITE32_17906, Value(0.1)}; call(mixc16_17904, undefined, t30850, uint32_t(3)); }), a2_17912}; call(css12_17903, undefined, t30849, uint32_t(2)); }); set(c2_17902, NM(158), t30853, SITE(20067)); t30853; });
(void)({ const double t30854 = 1.7; set(c2_17902, NM(162), Value(t30854), SITE(20068)); t30854; });
(void)({ const Value t30855 = c2_17902; invoke(t30855, NM(163), SITE(20069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55947
Value w2002(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33999 = c2_18573->v; invoke(t33999, NM(161), SITE(21970), nullptr, uint32_t(0)); });
}
// PY 55011
double f2217(Value H6_20716, Value z_20717, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { 
return (num(yh_18606->v) - ({ double t38512 = ((num(H6_20716) - num(H0_18603->v)) * num(f3_18594->v)); (t38512 / num(add(z_20717, dz_18586->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18606, H0_18603, f3_18594, dz_18586)); }
// function 55043
Value w2241(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20760 = c.fn->held_()[1];  Value a2_20761 = restArgs(c, 0); 
(void)(moves_20756->v = Value(true));
return ({ Arr* t38567 = array(1); spread(t38567, a2_20761); const Value t38567r = call(q2_20760, undefined, t38567->a, uint32_t(t38567->n)); keep(t38567); t38567r; });
}
// time 55046
Value w2243(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20756->v = Value(true));
return time_18588->v;
}
// function 55548
Value w2270(const Call& c) { (void)c;     Value b_20895 = c[0]; 
return Value(less(get(b_20895, NM(197), SITE(24741)), Value(400.0), 1));
}
// function 55548
Value w2271(const Call& c) { (void)c;   Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20896 = c[0]; Value i_20897 = c[1]; Value l_20898 = c[2]; 
return Value(((equal(({ const Value t38783 = l_20898; ({ const Value t38784[] = {b_20896}; invoke(t38783, NM(357), SITE(24742), t38784, uint32_t(1)); }); }), i_20897) && ({ Value t38787 = ({ Value t38785 = get(b_20896, NM(77), SITE(24743)); add(t38785, get(b_20896, NM(345), SITE(24744))); }); less(t38787, Value((num(s2_18596->v) - (({ double t38786 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24745)))) + 60.0); (t38786 * num(add(get(b_20896, NM(337), SITE(24746)), dz_18586->v))); }) / num(f3_18594->v)))), 1); })) && ({ double t38790 = ({ Value t38788 = get(b_20896, NM(77), SITE(24747)); (num(t38788) - num(get(b_20896, NM(345), SITE(24748)))); }); less(Value(t38790), add(s2_18596->v, Value((({ double t38789 = ((num(right_18608->v) - num(carX_18604->v)) + 60.0); (t38789 * num(add(get(b_20896, NM(337), SITE(24749)), dz_18586->v))); }) / num(f3_18594->v)))), 0); })));
}
// function 59130
Value w2349(const Call& c) { (void)c;     Value q2_21315 = c[0]; 
return get(q2_21315, NM(64), SITE(25191));
}
// chimney2 62313
Value f2399(Value K_21559, Value x_21560, Value y_21561, double w_21562, double h4_21563, Value o_21564) { Globals& G = *now_; 
const Value t39859 = K_21559; needObject(t39859); Value c2_21565 = get(t39859, NM(128), SITE(25542)); Value L3_21566 = get(t39859, NM(171), SITE(25543)); Value css12_21567 = get(t39859, NM(233), SITE(25544)); Value mixc16_21568 = get(t39859, NM(234), SITE(25545)); Value l_21570 = ({ Value t39860 = G.PROFILE_1917; element(t39860, get(o_21564, NM(56), SITE(25546))); }); Value z_21571 = get(o_21564, NM(108), SITE(25547)); Value d_21572 = get(o_21564, NM(262), SITE(25548)); Value face4_21573 = get(o_21564, NM(644), SITE(25549)); Value glowK_21575 = get(o_21564, NM(314), SITE(25550)); Value Q2_21578 = ({ const Value t39861 = l_21570; ({ const Value t39862[] = {Value(function(w2404, "", 2, {x_21560, Value(w_21562), y_21561, Value(h4_21563), o_21564}, 2))}; invoke(t39861, NM(16), SITE(25551), t39862, uint32_t(1)); }); });

(void)({ const Value t39863 = c2_21565; invoke(t39863, NM(31), SITE(25552), nullptr, uint32_t(0)); });
(void)f2405(c2_21565, Q2_21578, o_21564, y_21561);
(void)({ const Value t39865 = ({ const Value t39864[] = {f2402(face4_21573, mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571)}; call(css12_21567, undefined, t39864, uint32_t(1)); }); set(c2_21565, NM(25), t39865, SITE(25553)); t39865; });
(void)({ const Value t39866 = c2_21565; invoke(t39866, NM(161), SITE(25554), nullptr, uint32_t(0)); });
(void)({ const Value t39867 = c2_21565; invoke(t39867, NM(290), SITE(25555), nullptr, uint32_t(0)); });
Value X02_21580 = element(element(Q2_21578, 0.0), 0.0); double W8_21581 = (num(element(({ const Value t39868 = Q2_21578; ({ const Value t39869[] = {Value((-1.0))}; invoke(t39868, NM(53), SITE(25556), t39869, uint32_t(1)); }); }), 0.0)) - num(X02_21580)); double foot8_21582 = (equal(get(o_21564, NM(56), SITE(25557)), TX(1883)) ? 0.48 : 0.44);
(void)({ const Value t39871 = ({ const Value t39870[] = {f2402(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571)}; call(css12_21567, undefined, t39870, uint32_t(1)); }); set(c2_21565, NM(25), t39871, SITE(25558)); t39871; });
(void)({ const Value t39872 = c2_21565; invoke(t39872, NM(159), SITE(25559), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_21565; ({ const Value t39874[] = {X02_21580, add(y_21561, Value(6.0))}; invoke(t39873, NM(166), SITE(25560), t39874, uint32_t(2)); }); });
(void)({ const Value t39875 = c2_21565; ({ const Value t39876[] = {X02_21580, Value((num(y_21561) - ((h4_21563 * foot8_21582) * 0.9)))}; invoke(t39875, NM(165), SITE(25561), t39876, uint32_t(2)); }); });
double n3_21583 = 14.0;
{ double i_21599 = 0.0;
for (; (i_21599 <= n3_21583); (i_21599 = (i_21599 + 1.0))) {
(void)({ const Value t39878 = c2_21565; ({ const Value t39879[] = {add(X02_21580, Value(((W8_21581 * i_21599) / n3_21583))), Value((num(y_21561) - (h4_21563 * ((foot8_21582 - 0.03) + (0.07 * num(({ const Value t39880[] = {get(o_21564, NM(106), SITE(25562)), Value((60.0 + i_21599))}; call(G.hash_226, undefined, t39880, uint32_t(2)); })))))))}; invoke(t39878, NM(165), SITE(25563), t39879, uint32_t(2)); }); });
} }
(void)({ const Value t39881 = c2_21565; ({ const Value t39882[] = {add(X02_21580, Value(W8_21581)), add(y_21561, Value(6.0))}; invoke(t39881, NM(165), SITE(25564), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_21565; invoke(t39883, NM(161), SITE(25565), nullptr, uint32_t(0)); });
(void)({ const Value t39884 = c2_21565; invoke(t39884, NM(159), SITE(25566), nullptr, uint32_t(0)); });
{ double i_21600 = 0.0;
for (; (i_21600 < 4.0); (i_21600 = (i_21600 + 1.0))) {
{
double b_21601 = (foot8_21582 * ({ double t39886 = (0.2 + (0.2 * i_21600)); (t39886 + (0.06 * num(f2400((70.0 + i_21600), o_21564)))); }));
(void)({ const Value t39887 = c2_21565; ({ const Value t39888[] = {X02_21580, Value((num(y_21561) - (h4_21563 * b_21601)))}; invoke(t39887, NM(166), SITE(25567), t39888, uint32_t(2)); }); });
{ double e_21602 = 1.0;
for (; (e_21602 <= 9.0); (e_21602 = (e_21602 + 1.0))) {
(void)({ const Value t39890 = c2_21565; ({ const Value t39891[] = {add(X02_21580, Value(((W8_21581 * e_21602) / 9.0))), Value((num(y_21561) - (h4_21563 * (b_21601 + (0.016 * (num(({ const Value t39892[] = {get(o_21564, NM(106), SITE(25568)), Value((80.0 + i_21600)), Value(e_21602)}; call(G.hash_226, undefined, t39892, uint32_t(3)); })) - 0.5))))))}; invoke(t39890, NM(165), SITE(25569), t39891, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39894 = ({ const Value t39893[] = {f2402(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571), Value(0.55)}; call(css12_21567, undefined, t39893, uint32_t(2)); }); set(c2_21565, NM(158), t39894, SITE(25570)); t39894; });
(void)({ const double t39895 = Jmax(0.7, (h4_21563 * 0.016)); set(c2_21565, NM(162), Value(t39895), SITE(25571)); t39895; });
(void)({ const Value t39896 = c2_21565; invoke(t39896, NM(163), SITE(25572), nullptr, uint32_t(0)); });
(void)({ const Value t39897 = c2_21565; invoke(t39897, NM(159), SITE(25573), nullptr, uint32_t(0)); });
{ double i_21603 = 0.0;
for (; (i_21603 < 3.0); (i_21603 = (i_21603 + 1.0))) {
(void)({ const Value t39899 = c2_21565; ({ const Value t39900[] = {X02_21580, Value((num(y_21561) - (h4_21563 * ({ double t39901 = (0.6 + (0.13 * i_21603)); (t39901 + (0.05 * num(f2400((90.0 + i_21603), o_21564)))); })))), Value(W8_21581), Value(Jmax(0.6, (h4_21563 * 0.018)))}; invoke(t39899, NM(214), SITE(25574), t39900, uint32_t(4)); }); });
} }
(void)({ const Value t39902 = c2_21565; ({ const Value t39903[] = {X02_21580, Value((num(y_21561) - (h4_21563 * 1.02))), Value(W8_21581), Value((h4_21563 * 0.075))}; invoke(t39902, NM(214), SITE(25575), t39903, uint32_t(4)); }); });
(void)({ const Value t39905 = ({ const Value t39904[] = {f2402(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571), Value(0.5)}; call(css12_21567, undefined, t39904, uint32_t(2)); }); set(c2_21565, NM(25), t39905, SITE(25576)); t39905; });
(void)({ const Value t39906 = c2_21565; invoke(t39906, NM(161), SITE(25577), nullptr, uint32_t(0)); });
Value shade8_21584 = f2402(({ const Value t39907[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_21573, Value(0.18)}; call(mixc16_21568, undefined, t39907, uint32_t(3)); }), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571); double hard_21585 = ({ double t39909 = ({ double t39908 = (0.24 + (0.66 * num(get(L3_21566, NM(262), SITE(25578))))); (t39908 * (0.3 + (0.7 * num(get(L3_21566, NM(263), SITE(25579)))))); }); double t39910 = (0.7 * num(glowK_21575)); Jmax(Jmax(t39909, t39910), (0.5 * num(get(L3_21566, NM(263), SITE(25580))))); });
(void)({ const Value t39911 = c2_21565; invoke(t39911, NM(159), SITE(25581), nullptr, uint32_t(0)); });
double cx_21586 = (num(x_21560) - ({ double t39912 = (num(d_21572) * w_21562); (t39912 * (0.02 + (0.06 * num(f2400(5.0, o_21564))))); })); double side7_21587 = (-num(d_21572));
(void)({ const Value t39913 = c2_21565; ({ const Value t39914[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.04))), Value((num(y_21561) - (h4_21563 * 1.1)))}; invoke(t39913, NM(166), SITE(25582), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_21565; ({ const Value t39916[] = {Value(cx_21586), Value((num(y_21561) - (h4_21563 * 0.8)))}; invoke(t39915, NM(165), SITE(25583), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_21565; ({ const Value t39918[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.05))), Value((num(y_21561) - (h4_21563 * 0.62)))}; invoke(t39917, NM(165), SITE(25584), t39918, uint32_t(2)); }); });
(void)({ const Value t39919 = c2_21565; ({ const Value t39920[] = {Value((cx_21586 - ((side7_21587 * w_21562) * 0.02))), Value((num(y_21561) - (h4_21563 * foot8_21582)))}; invoke(t39919, NM(165), SITE(25585), t39920, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_21565; ({ const Value t39922[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.12))), Value((num(y_21561) - ((h4_21563 * foot8_21582) * 0.55)))}; invoke(t39921, NM(165), SITE(25586), t39922, uint32_t(2)); }); });
(void)({ const Value t39923 = c2_21565; ({ const Value t39924[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.06))), add(y_21561, Value(6.0))}; invoke(t39923, NM(165), SITE(25587), t39924, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_21565; ({ const Value t39926[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 1.2))), add(y_21561, Value(6.0))}; invoke(t39925, NM(165), SITE(25588), t39926, uint32_t(2)); }); });
(void)({ const Value t39927 = c2_21565; ({ const Value t39928[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 1.2))), Value((num(y_21561) - (h4_21563 * 1.1)))}; invoke(t39927, NM(165), SITE(25589), t39928, uint32_t(2)); }); });
(void)({ const Value t39929 = c2_21565; invoke(t39929, NM(164), SITE(25590), nullptr, uint32_t(0)); });
(void)({ const Value t39931 = ({ const Value t39930[] = {shade8_21584, Value((0.72 * hard_21585))}; call(css12_21567, undefined, t39930, uint32_t(2)); }); set(c2_21565, NM(25), t39931, SITE(25591)); t39931; });
(void)({ const Value t39932 = c2_21565; invoke(t39932, NM(161), SITE(25592), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_21565; invoke(t39933, NM(159), SITE(25593), nullptr, uint32_t(0)); });
double m3_21588 = Jround(num(({ const Value t39934[] = {Value((w_21562 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_222, undefined, t39934, uint32_t(3)); })));
{ double i_21604 = 0.0;
for (; (i_21604 < m3_21588); (i_21604 = (i_21604 + 1.0))) {
{
double a2_21605 = (((({ double t39936 = (i_21604 + 0.2); (t39936 + (0.6 * num(f2400((100.0 + i_21604), o_21564)))); }) / m3_21588) * 1.8) - 0.9); Value xx_21606 = add(x_21560, Value(((a2_21605 * w_21562) * 0.5))); double y02_21607 = (num(y_21561) - (h4_21563 * (0.97 - (0.06 * num(f2400((130.0 + i_21604), o_21564)))))); double y12_21608 = (num(y_21561) - (h4_21563 * ((foot8_21582 + 0.02) + (0.12 * num(f2400((150.0 + i_21604), o_21564)))))); double t_21609 = Jmax(0.7, (w_21562 * (0.006 + (0.014 * num(f2400((170.0 + i_21604), o_21564))))));
(void)({ const Value t39937 = c2_21565; ({ const Value t39938[] = {xx_21606, Value(y02_21607)}; invoke(t39937, NM(166), SITE(25594), t39938, uint32_t(2)); }); });
(void)({ const Value t39939 = c2_21565; ({ const Value t39940[] = {add(xx_21606, Value((side7_21587 * t_21609))), Value((y02_21607 + 2.0))}; invoke(t39939, NM(165), SITE(25595), t39940, uint32_t(2)); }); });
(void)({ const Value t39941 = c2_21565; ({ const Value t39942[] = {add(xx_21606, Value(((side7_21587 * t_21609) * 1.4))), Value(y12_21608)}; invoke(t39941, NM(165), SITE(25596), t39942, uint32_t(2)); }); });
(void)({ const Value t39943 = c2_21565; ({ const Value t39944[] = {xx_21606, Value((y12_21608 + (h4_21563 * 0.03)))}; invoke(t39943, NM(165), SITE(25597), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_21565; invoke(t39945, NM(164), SITE(25598), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39947 = ({ const Value t39946[] = {shade8_21584, Value(((0.6 * hard_21585) + 0.12))}; call(css12_21567, undefined, t39946, uint32_t(2)); }); set(c2_21565, NM(25), t39947, SITE(25599)); t39947; });
(void)({ const Value t39948 = c2_21565; invoke(t39948, NM(161), SITE(25600), nullptr, uint32_t(0)); });
(void)({ const Value t39949 = c2_21565; invoke(t39949, NM(159), SITE(25601), nullptr, uint32_t(0)); });
{ double i_21610 = 0.0;
for (; (i_21610 < 7.0); (i_21610 = (i_21610 + 1.0))) {
{
double a2_21611 = ((-1.0) + ((2.0 * num(({ double t39951 = i_21610; add(Value(t39951), f2400((190.0 + i_21610), o_21564)); }))) / 7.0)); Value xx_21612 = add(x_21560, Value(((a2_21611 * w_21562) * 0.5))); double y02_21613 = (num(y_21561) - ((h4_21563 * foot8_21582) * (1.0 - (0.5 * std::fabs(a2_21611)))));
(void)({ const Value t39952 = c2_21565; ({ const Value t39953[] = {xx_21612, Value(y02_21613)}; invoke(t39952, NM(166), SITE(25602), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_21565; ({ const Value t39955[] = {add(xx_21612, Value(((a2_21611 * w_21562) * 0.09))), Value((y02_21613 + (h4_21563 * 0.14)))}; invoke(t39954, NM(165), SITE(25603), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_21565; ({ const Value t39957[] = {add(add(xx_21612, Value(((a2_21611 * w_21562) * 0.2))), Value(2.0)), Value((y02_21613 + (h4_21563 * 0.34)))}; invoke(t39956, NM(165), SITE(25604), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_21565; ({ const Value t39959[] = {add(xx_21612, Value(((a2_21611 * w_21562) * 0.1))), Value((y02_21613 + (h4_21563 * 0.2)))}; invoke(t39958, NM(165), SITE(25605), t39959, uint32_t(2)); }); });
(void)({ const Value t39960 = c2_21565; invoke(t39960, NM(164), SITE(25606), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39962 = ({ const Value t39961[] = {shade8_21584, Value((0.42 * hard_21585))}; call(css12_21567, undefined, t39961, uint32_t(2)); }); set(c2_21565, NM(25), t39962, SITE(25607)); t39962; });
(void)({ const Value t39963 = c2_21565; invoke(t39963, NM(161), SITE(25608), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39964 = less(get(K_21559, NM(332), SITE(25609)), Value(0.15), 1); t39964 ? Value(t39964) : get(o_21564, NM(243), SITE(25610)); }))) {
{
(void)({ const Value t39965 = c2_21565; invoke(t39965, NM(159), SITE(25611), nullptr, uint32_t(0)); });
{ double i_21614 = 0.0;
for (; (i_21614 < 9.0); (i_21614 = (i_21614 + 1.0))) {
{
Value xx_21615 = add(X02_21580, Value(((W8_21581 * num(({ double t39967 = i_21614; add(Value(t39967), f2400((210.0 + i_21614), o_21564)); }))) / 9.0)));
(void)({ const Value t39968 = c2_21565; ({ const Value t39969[] = {xx_21615, Value((num(y_21561) - (h4_21563 * (foot8_21582 * num(f2400((220.0 + i_21614), o_21564)))))), Value((W8_21581 * 0.09)), Value(1.0)}; invoke(t39968, NM(214), SITE(25612), t39969, uint32_t(4)); }); });
}
} }
(void)({ const Value t39970 = c2_21565; ({ const Value t39971[] = {X02_21580, Value((num(y_21561) - (h4_21563 * 1.02))), Value(W8_21581), Value((h4_21563 * 0.05))}; invoke(t39970, NM(214), SITE(25613), t39971, uint32_t(4)); }); });
(void)({ const Value t39974 = ({ const Value t39972[] = {({ const Value t39973[] = {get(L3_21566, NM(78), SITE(25614)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_21566, NM(263), SITE(25615))))))}; call(mixc16_21568, undefined, t39973, uint32_t(3)); }), Value(0.85)}; call(css12_21567, undefined, t39972, uint32_t(2)); }); set(c2_21565, NM(25), t39974, SITE(25616)); t39974; });
(void)({ const Value t39975 = c2_21565; invoke(t39975, NM(161), SITE(25617), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39976 = c2_21565; invoke(t39976, NM(38), SITE(25618), nullptr, uint32_t(0)); });
(void)f2405(c2_21565, Q2_21578, o_21564, y_21561);
(void)({ const Value t39981 = ({ const Value t39977[] = {({ const Value t39978[] = {get(K_21559, NM(48), SITE(25619)), get(L3_21566, NM(274), SITE(25620)), Value(((num(({ const Value t39979 = K_21559; ({ const Value t39980[] = {z_21571}; invoke(t39979, NM(292), SITE(25621), t39980, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc16_21568, undefined, t39978, uint32_t(3)); }), Value(0.7)}; call(css12_21567, undefined, t39977, uint32_t(2)); }); set(c2_21565, NM(158), t39981, SITE(25622)); t39981; });
(void)({ const double t39982 = 0.9; set(c2_21565, NM(162), Value(t39982), SITE(25623)); t39982; });
(void)({ const Value t39983 = c2_21565; invoke(t39983, NM(163), SITE(25624), nullptr, uint32_t(0)); });
return undefined;
}
// at14 64048
Value f2467(double e_22055, double j_22056, Value z_22057, Value sd_22048, Value zs_22049) { Globals& G = *now_; 
double G16_22058 = (5.6 + (num(z_22057) * 0.034));
return listed({Value((((j_22056 + (0.5 * double(i32(e_22055) & i32(1.0)))) + (0.5 * (num(({ const Value t40941[] = {sd_22048, Value(1790.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40941, uint32_t(4)); })) - 0.5))) * G16_22058)), add(z_22057, Value(({ double t40943 = ((num(element(zs_22049, Jmin(13.0, (e_22055 + 1.0)))) - num(z_22057)) * 0.4); (t40943 * (num(({ const Value t40942[] = {sd_22048, Value(1791.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40942, uint32_t(4)); })) - 0.5)); })))});
}
// r 69260
Value f2575(Value n3_22839, Value sd_22811, Value zr_22808, Box* g_22830) { Globals& G = *now_; 
return ({ const Value t42592[] = {sd_22811, ({ Value t42593 = add(Value(1920.0), n3_22839); add(t42593, Value(Jmod(num(zr_22808), 97.0))); }), g_22830->v}; call(G.hash_226, undefined, t42592, uint32_t(3)); });
}
Value w2575(const Call& c) { (void)c; const Value sd_22811 = c.fn->held_()[0]; const Value zr_22808 = c.fn->held_()[1]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2575(c[0], sd_22811, zr_22808, g_22830)); }
// over9 71750
Value f2647(Value K_23258, Value n3_23259, Value z_23260, Value i0_23261, Value N8_23262, Value x02_23263, Value dx_23264, Value SP_23265, Value Y_23266) { Globals& G = *now_; 
if ((equal(z_23260, Value(480.0)) && (less(({ Value t43527; t43527 = ({ const Value t43529 = get(({ Value t43528 = get(K_23258, NM(372), SITE(27749)); element(t43528, get(K_23258, NM(373), SITE(27750))); }), NM(421), SITE(27751)); if (t43529.none()) goto L43526; get(t43529, NM(422), SITE(27752)); }); L43526: t43527; }), Value(1.0), 1) || less(({ Value t43531; t43531 = ({ const Value t43533 = get(({ Value t43532 = get(K_23258, NM(372), SITE(27753)); element(t43532, get(K_23258, NM(375), SITE(27754))); }), NM(421), SITE(27755)); if (t43533.none()) goto L43530; get(t43533, NM(422), SITE(27756)); }); L43530: t43531; }), Value(1.0), 1)))) {
(void)f2641(K_23258);
}
Value A3_23267 = ({ Value t43534 = get(K_23258, NM(372), SITE(27757)); element(t43534, get(K_23258, NM(373), SITE(27758))); }); Value B12_23268 = ({ Value t43535 = get(K_23258, NM(372), SITE(27759)); element(t43535, get(K_23258, NM(375), SITE(27760))); }); const Value t43536 = K_23258; needObject(t43536); Value c2_23269 = get(t43536, NM(128), SITE(27761)); Value css12_23270 = get(t43536, NM(233), SITE(27762)); Value mixc16_23271 = get(t43536, NM(234), SITE(27763)); Value L3_23272 = get(t43536, NM(171), SITE(27764)); Value sharp_23273 = ({ const Value t43537[] = {({ const Value t43538 = get(A3_23267, NM(1546), SITE(27765)); truthy(t43538) ? t43538 : Value(0.0); }), ({ const Value t43539 = get(B12_23268, NM(1546), SITE(27766)); truthy(t43539) ? t43539 : Value(0.0); }), ({ const Value t43540 = get(K_23258, NM(1471), SITE(27767)); truthy(t43540) ? t43540 : Value(0.0); })}; call(G.mix3_223, undefined, t43537, uint32_t(3)); }); Value tables_23274 = ({ const Value t43541[] = {({ const Value t43542 = get(A3_23267, NM(1547), SITE(27768)); truthy(t43542) ? t43542 : Value(0.0); }), ({ const Value t43543 = get(B12_23268, NM(1547), SITE(27769)); truthy(t43543) ? t43543 : Value(0.0); }), ({ const Value t43544 = get(K_23258, NM(1471), SITE(27770)); truthy(t43544) ? t43544 : Value(0.0); })}; call(G.mix3_223, undefined, t43541, uint32_t(3)); }); Value air_23275 = ({ const Value t43545 = K_23258; ({ const Value t43546[] = {z_23260}; invoke(t43545, NM(292), SITE(27771), t43546, uint32_t(1)); }); }); Value sun_23276 = ({ const Value t43547[] = {Value(0.35), Value(1.0), ({ const Value t43548[] = {get(L3_23272, NM(262), SITE(27772)), Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t43548, uint32_t(3)); })}; call(G.mix3_223, undefined, t43547, uint32_t(3)); });
if ((less(sharp_23273, Value(0.05), 1) && less(z_23260, Value(200.0), 1))) {
{
double M7_23277 = 100.0; Value R3_23278 = ({ Value t43550; t43550 = ({ const Value t43551 = get(get(K_23258, NM(78), SITE(27773)), NM(611), SITE(27774)); if (t43551.none()) goto L43549; element(t43551, n3_23259); }); L43549: t43550; }); Value lv_23279 = ({ const Value t43559 = ({ const Value t43558 = ({ Value t43553; t43553 = ({ const Value t43554 = get(A3_23267, NM(421), SITE(27775)); if (t43554.none()) goto L43552; get(t43554, NM(422), SITE(27776)); }); L43552: t43553; }); truthy(t43558) ? t43558 : ({ Value t43556; t43556 = ({ const Value t43557 = get(B12_23268, NM(421), SITE(27777)); if (t43557.none()) goto L43555; get(t43557, NM(422), SITE(27778)); }); L43555: t43556; }); }); truthy(t43559) ? t43559 : Value(0.0); }); Value V3_23280 = ({ const Value t43561 = G.over9_6258; Value t43560 = get(t43561, NM(167), SITE(27779)); if (!truthy(t43560)) { t43560 = ({ const Value t43562[] = {Value(1200.0)}; construct(global(NM(510), SITE(27781)), t43562, uint32_t(1)); }); set(t43561, NM(167), t43560, SITE(27780)); } t43560; });
{ double k_23284 = ((-2.0) * M7_23277);
for (; ({ double t43564 = k_23284; less(Value(t43564), add(add(N8_23262, Value(M7_23277)), Value(1.0)), 2); }); (k_23284 = (k_23284 + 1.0))) {
if (((k_23284 >= 0.0) && less(Value(k_23284), N8_23262, 0))) {
(void)({ double t43566 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43565 = element(Y_23266, k_23284); put(V3_23280, Value(t43566), t43565); t43565; }); });
} else {
if (!truthy(R3_23278)) {
(void)({ double t43568 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43567 = element(Y_23266, ((k_23284 < 0.0) ? 0.0 : (num(N8_23262) - 1.0))); put(V3_23280, Value(t43568), t43567); t43567; }); });
} else {
{
Value q2_23285 = ({ const Value t43569 = get(K_23258, NM(78), SITE(27782)); ({ const Value t43570[] = {n3_23259, get(K_23258, NM(181), SITE(27783)), add(i0_23261, Value(k_23284))}; invoke(t43569, NM(1380), SITE(27784), t43570, uint32_t(3)); }); });
(void)({ double t43575 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43574 = ({ const Value t43571 = K_23258; ({ const Value t43572[] = {(truthy(element(get(R3_23278, NM(459), SITE(27788)), q2_23285)) ? Value(({ Value t43573 = element(get(R3_23278, NM(182), SITE(27785)), q2_23285); Jmax(num(t43573), num((less(element(get(R3_23278, NM(459), SITE(27786)), q2_23285), Value(1.0), 1) ? lv_23279 : Value(0.0)))); })) : element(get(R3_23278, NM(182), SITE(27787)), q2_23285)), z_23260}; invoke(t43571, NM(297), SITE(27789), t43572, uint32_t(2)); }); }); put(V3_23280, Value(t43575), t43574); t43574; }); });
}
}
}
} }
double from3_23282 = 0.0;
while (((from3_23282 > (-M7_23277)) && !({ Value t43576 = f2648(from3_23282, V3_23280, M7_23277); less(t43576, Value((num(f2648((from3_23282 - 1.0), V3_23280, M7_23277)) - 0.3)), 0); }))) {
(from3_23282 = (from3_23282 - 1.0));
}
if ((from3_23282 == (-M7_23277))) {
(void)(from3_23282 = ((-Jmod((Jmod(num(i0_23261), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t43577 = c2_23269; invoke(t43577, NM(159), SITE(27790), nullptr, uint32_t(0)); });
{ double i_23286 = from3_23282;
for (; ({ double t43579 = i_23286; less(Value(t43579), add(N8_23262, Value(3.0)), 0); }); (i_23286 = (i_23286 + 1.0))) {
{
if (!(({ Value t43580 = f2648(i_23286, V3_23280, M7_23277); less(t43580, f2648((i_23286 - 1.0), V3_23280, M7_23277), 0); }) && ({ Value t43581 = f2648(i_23286, V3_23280, M7_23277); less(t43581, f2648((i_23286 + 1.0), V3_23280, M7_23277), 2); }))) {
continue;
}
double e_23287 = i_23286; Value top2_23288 = f2648(i_23286, V3_23280, M7_23277);
while ((({ double t43582 = e_23287; less(Value(t43582), add(N8_23262, Value(M7_23277)), 0); }) && ({ Value t43583 = f2648((e_23287 + 1.0), V3_23280, M7_23277); less(t43583, Value((num(f2648(e_23287, V3_23280, M7_23277)) - 0.3)), 3); }))) {
(e_23287 = (e_23287 + 1.0));
}
double fall3_23289 = (num(f2648(e_23287, V3_23280, M7_23277)) - num(top2_23288));
if (((fall3_23289 < 3.0) || (e_23287 < (-1.0)))) {
{
(void)(i_23286 = ({ double t43584 = i_23286; Jmax(t43584, e_23287); }));
continue;
}
}
Value x_23290 = add(x02_23263, Value((i_23286 * num(SP_23265)))); Value xe_23291 = add(x02_23263, Value((e_23287 * num(SP_23265))));
(void)({ const Value t43585 = c2_23269; ({ const Value t43586[] = {x_23290, top2_23288}; invoke(t43585, NM(166), SITE(27791), t43586, uint32_t(2)); }); });
{ double q2_23293 = (i_23286 + 1.0);
for (; ({ double t43588 = q2_23293; (t43588 <= e_23287); }); (q2_23293 = (q2_23293 + 1.0))) {
(void)({ const Value t43589 = c2_23269; ({ const Value t43590[] = {add(x02_23263, Value((q2_23293 * num(SP_23265)))), f2648(q2_23293, V3_23280, M7_23277)}; invoke(t43589, NM(165), SITE(27792), t43590, uint32_t(2)); }); });
} }
double lean5_23292 = (({ double t43592 = (num(({ const Value t43591[] = {get(get(K_23258, NM(119), SITE(27793)), NM(106), SITE(27794)), add(Value(1801.0), n3_23259), add(i0_23261, Value(i_23286))}; call(G.hash_226, undefined, t43591, uint32_t(3)); })) - 0.35); (t43592 * (num(xe_23291) - num(x_23290))); }) * 0.7);
(void)({ const Value t43593 = c2_23269; ({ const Value t43594[] = {({ const Value t43595[] = {x_23290, xe_23291, Value(0.72)}; call(G.mix3_223, undefined, t43595, uint32_t(3)); }), add(f2648(e_23287, V3_23280, M7_23277), Value((fall3_23289 * 0.16))), add(x_23290, Value(lean5_23292)), add(top2_23288, Value((fall3_23289 * 0.9))), add(x_23290, Value((lean5_23292 * 0.4))), add(top2_23288, Value((fall3_23289 * 0.45)))}; invoke(t43593, NM(213), SITE(27795), t43594, uint32_t(6)); }); });
(void)({ const Value t43596 = c2_23269; ({ const Value t43597[] = {Value((num(x_23290) - ((num(xe_23291) - num(x_23290)) * 0.06))), add(top2_23288, Value((fall3_23289 * 0.2))), x_23290, top2_23288}; invoke(t43596, NM(212), SITE(27796), t43597, uint32_t(4)); }); });
(void)(i_23286 = e_23287);
}
} }
(void)({ const Value t43602 = ({ const Value t43598[] = {({ const Value t43599[] = {({ const Value t43600[] = {get(L3_23272, NM(78), SITE(27797)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc16_23271, undefined, t43600, uint32_t(3)); }), get(L3_23272, NM(274), SITE(27798)), Value((num(air_23275) * 0.7))}; call(mixc16_23271, undefined, t43599, uint32_t(3)); }), Value(({ double t43601 = ((0.42 * num(sharp_23273)) * num(sun_23276)); (t43601 * (0.3 + (0.7 * num(get(L3_23272, NM(263), SITE(27799)))))); }))}; call(css12_23270, undefined, t43598, uint32_t(2)); }); set(c2_23269, NM(25), t43602, SITE(27800)); t43602; });
(void)({ const Value t43603 = c2_23269; invoke(t43603, NM(161), SITE(27801), nullptr, uint32_t(0)); });
if (less(z_23260, Value(2700.0), 0)) {
{
(void)({ const Value t43604 = c2_23269; invoke(t43604, NM(159), SITE(27802), nullptr, uint32_t(0)); });
{ double i_23294 = 1.0;
for (; ({ double t43606 = i_23294; (t43606 < (num(N8_23262) - 1.0)); }); (i_23294 = (i_23294 + 1.0))) {
if ((({ Value t43607 = element(Y_23266, i_23294); less(t43607, element(Y_23266, (i_23294 - 1.0)), 0); }) || ({ Value t43608 = element(Y_23266, i_23294); less(t43608, element(Y_23266, (i_23294 + 1.0)), 0); }))) {
{
(void)({ const Value t43609 = c2_23269; ({ const Value t43610[] = {add(x02_23263, Value(((i_23294 - 0.5) * num(SP_23265)))), Value((num(({ Value t43611 = element(Y_23266, i_23294); add(t43611, element(Y_23266, (i_23294 - 1.0))); })) / 2.0))}; invoke(t43609, NM(166), SITE(27803), t43610, uint32_t(2)); }); });
(void)({ const Value t43612 = c2_23269; ({ const Value t43613[] = {add(x02_23263, Value((i_23294 * num(SP_23265)))), element(Y_23266, i_23294)}; invoke(t43612, NM(165), SITE(27804), t43613, uint32_t(2)); }); });
(void)({ const Value t43614 = c2_23269; ({ const Value t43615[] = {add(x02_23263, Value(((i_23294 + 0.5) * num(SP_23265)))), Value((num(({ Value t43616 = element(Y_23266, i_23294); add(t43616, element(Y_23266, (i_23294 + 1.0))); })) / 2.0))}; invoke(t43614, NM(165), SITE(27805), t43615, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t43621 = ({ const Value t43617[] = {({ const Value t43618[] = {G.WARM10_2150, G.WHITE10_2149, Value(0.4)}; call(mixc16_23271, undefined, t43618, uint32_t(3)); }), Value(({ double t43620 = ({ double t43619 = ((0.25 * num(sharp_23273)) * num(sun_23276)); (t43619 * num(get(L3_23272, NM(263), SITE(27806)))); }); (t43620 * (1.0 - num(air_23275))); }))}; call(css12_23270, undefined, t43617, uint32_t(2)); }); set(c2_23269, NM(158), t43621, SITE(27807)); t43621; });
(void)({ const double t43622 = 1.0; set(c2_23269, NM(162), Value(t43622), SITE(27808)); t43622; });
(void)({ const Value t43623 = c2_23269; invoke(t43623, NM(163), SITE(27809), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_23274, Value(0.05), 1) && less(z_23260, Value(1300.0), 1))) {
{
double m3_23295 = ({ Value t43624 = get(K_23258, NM(181), SITE(27810)); (num(t43624) / num(add(z_23260, get(K_23258, NM(285), SITE(27811))))); }); Value base10_23296 = ({ Value t43627 = ({ const Value t43625 = get(K_23258, NM(119), SITE(27812)); ({ const Value t43626[] = {get(K_23258, NM(77), SITE(27813))}; invoke(t43625, NM(40), SITE(27814), t43626, uint32_t(1)); }); }); add(t43627, Value((Jmin((num(z_23260) - 45.0), 5000.0) * 0.004))); }); double sheet10_23297 = (less(z_23260, Value(2600.0), 0) ? 120.0 : (less(z_23260, Value(5000.0), 0) ? 190.0 : (less(z_23260, Value(9000.0), 0) ? 330.0 : (less(z_23260, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_23298 = ({ const Value t43628[] = {({ const Value t43629[] = {get(L3_23272, NM(78), SITE(27815)), ({ const Value t43630 = L3_23272; ({ const Value t43631[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t43630, NM(267), SITE(27816), t43631, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_23271, undefined, t43629, uint32_t(3)); }), get(L3_23272, NM(274), SITE(27817)), Value((num(air_23275) * 0.75))}; call(mixc16_23271, undefined, t43628, uint32_t(3)); }); Value F6_23299 = ({ const Value t43632[] = {Value(0.65), Value(0.3), get(L3_23272, NM(326), SITE(27818))}; call(G.mix3_223, undefined, t43632, uint32_t(3)); });
Value T_2_23300 = ({ const Value t43633[] = {N8_23262}; construct(global(NM(510), SITE(27819)), t43633, uint32_t(1)); });
{ double i_23303 = 0.0;
for (; less(Value(i_23303), N8_23262, 0); (i_23303 = (i_23303 + 1.0))) {
(void)({ double t43638 = i_23303; ({ const double t43637 = ((num(({ const Value t43635 = get(K_23258, NM(78), SITE(27820)); ({ const Value t43636[] = {Value((num(add(i0_23261, Value(i_23303))) * num(dx_23264))), z_23260}; invoke(t43635, NM(53), SITE(27821), t43636, uint32_t(2)); }); })) - num(base10_23296)) / sheet10_23297); put(T_2_23300, Value(t43638), Value(t43637)); t43637; }); });
} }

(void)({ const Value t43639 = c2_23269; invoke(t43639, NM(159), SITE(27822), nullptr, uint32_t(0)); });
Value cr_23302 = Value(array());
{ double i_23305 = 0.0;
for (; less(Value(i_23305), N8_23262, 0); (i_23305 = (i_23305 + 1.0))) {
{
if (less(f2649(i_23305, T_2_23300), Value(0.84), 2)) {
continue;
}
double e_23306 = i_23305;
while ((({ double t43641 = e_23306; (t43641 < (num(N8_23262) - 1.0)); }) && less(f2649((e_23306 + 1.0), T_2_23300), Value(0.84), 1))) {
(e_23306 = (e_23306 + 1.0));
}
double h4_23307 = Jmax(2.0, ((0.34 * sheet10_23297) * m3_23295)); Value u_23310 = ({ double t43642 = i_23305; f2651(t43642, (i_23305 - 1.0), N8_23262, T_2_23300); }); Value v_23311 = ({ double t43643 = e_23306; f2651(t43643, (e_23306 + 1.0), N8_23262, T_2_23300); }); Value P14_23313 = ({ double t43644 = i_23305; f2652(t43644, (i_23305 - 1.0), u_23310, x02_23263, SP_23265, Y_23266, K_23258, n3_23259, i0_23261); }); Value Q2_23314 = ({ double t43645 = e_23306; f2652(t43645, (e_23306 + 1.0), v_23311, x02_23263, SP_23265, Y_23266, K_23258, n3_23259, i0_23261); });
(void)({ const Value t43646 = c2_23269; ({ const Value t43647[] = {Value(({ Value t43648 = element(P14_23313, 0.0); (num(t43648) - (0.4 * num(SP_23265))); })), ({ Value t43649 = element(P14_23313, 1.0); add(t43649, Value((h4_23307 * num(element(P14_23313, 2.0))))); })}; invoke(t43646, NM(166), SITE(27823), t43647, uint32_t(2)); }); });
(void)({ const Value t43650 = c2_23269; ({ const Value t43651[] = {element(P14_23313, 0.0), element(P14_23313, 1.0)}; invoke(t43650, NM(165), SITE(27824), t43651, uint32_t(2)); }); });
{ double q2_23321 = i_23305;
for (; ({ double t43653 = q2_23321; (t43653 <= e_23306); }); (q2_23321 = (q2_23321 + 1.0))) {
(void)({ const Value t43654 = c2_23269; ({ const Value t43655[] = {add(x02_23263, Value((q2_23321 * num(SP_23265)))), element(Y_23266, q2_23321)}; invoke(t43654, NM(165), SITE(27825), t43655, uint32_t(2)); }); });
} }
(void)({ const Value t43656 = c2_23269; ({ const Value t43657[] = {element(Q2_23314, 0.0), element(Q2_23314, 1.0)}; invoke(t43656, NM(165), SITE(27826), t43657, uint32_t(2)); }); });
(void)({ const Value t43658 = c2_23269; ({ const Value t43659[] = {({ Value t43660 = element(Q2_23314, 0.0); add(t43660, Value((0.4 * num(SP_23265)))); }), ({ Value t43661 = element(Q2_23314, 1.0); add(t43661, Value((h4_23307 * num(element(Q2_23314, 2.0))))); })}; invoke(t43658, NM(165), SITE(27827), t43659, uint32_t(2)); }); });
{ double q2_23322 = e_23306;
for (; ({ double t43663 = q2_23322; (t43663 >= i_23305); }); (q2_23322 = (q2_23322 - 1.0))) {
(void)({ const Value t43664 = c2_23269; ({ const Value t43665[] = {add(x02_23263, Value((q2_23322 * num(SP_23265)))), ({ Value t43666 = element(Y_23266, q2_23322); add(t43666, Value((h4_23307 * f2650(q2_23322, K_23258, n3_23259, i0_23261)))); })}; invoke(t43664, NM(165), SITE(27828), t43665, uint32_t(2)); }); });
} }
(void)({ const Value t43667 = c2_23269; invoke(t43667, NM(164), SITE(27829), nullptr, uint32_t(0)); });
{ double q2_23323 = i_23305;
for (; ({ double t43669 = q2_23323; (t43669 <= e_23306); }); (q2_23323 = (q2_23323 + 1.0))) {
if (less(({ const Value t43670[] = {get(get(K_23258, NM(119), SITE(27830)), NM(106), SITE(27831)), add(Value(1812.0), n3_23259), add(i0_23261, Value(q2_23323))}; call(G.hash_226, undefined, t43670, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t43671 = cr_23302; ({ const Value t43672[] = {listed({add(x02_23263, Value((q2_23323 * num(SP_23265)))), element(Y_23266, q2_23323), Value((h4_23307 * ({ Value t43677 = (truthy(({ const bool t43674 = ({ double t43673 = q2_23323; (t43673 == i_23305); }); !t43674 ? Value(t43674) : Value(i_23305); })) ? u_23310 : Value(1.0)); Jmin(num(t43677), num(((({ double t43675 = q2_23323; (t43675 == e_23306); }) && ({ double t43676 = e_23306; (t43676 < (num(N8_23262) - 1.0)); })) ? v_23311 : Value(1.0)))); })))})}; invoke(t43671, NM(2), SITE(27832), t43672, uint32_t(1)); }); });
}
} }
(void)(i_23305 = e_23306);
}
} }
(void)({ const Value t43679 = ({ const Value t43678[] = {dark5_23298, Value((num(F6_23299) * num(tables_23274)))}; call(css12_23270, undefined, t43678, uint32_t(2)); }); set(c2_23269, NM(25), t43679, SITE(27833)); t43679; });
(void)({ const Value t43680 = c2_23269; invoke(t43680, NM(161), SITE(27834), nullptr, uint32_t(0)); });
if (less(z_23260, Value(9000.0), 0)) {
{
(void)({ const Value t43681 = c2_23269; invoke(t43681, NM(159), SITE(27835), nullptr, uint32_t(0)); });
for (Walk t43682(cr_23302); t43682.next();) { const Value t43683 = listOf(t43682.now()); Value x_23324 = element(t43683, 0.0); Value y_23325 = element(t43683, 1.0); Value h4_23326 = element(t43683, 2.0);
{
(void)({ const Value t43684 = c2_23269; ({ const Value t43685[] = {x_23324, add(y_23325, Value((num(h4_23326) * 0.2)))}; invoke(t43684, NM(166), SITE(27836), t43685, uint32_t(2)); }); });
(void)({ const Value t43686 = c2_23269; ({ const Value t43687[] = {add(x_23324, Value(1.0)), add(y_23325, Value((num(h4_23326) * 0.9)))}; invoke(t43686, NM(165), SITE(27837), t43687, uint32_t(2)); }); });
}
}
(void)({ const Value t43690 = ({ const Value t43688[] = {({ const Value t43689[] = {dark5_23298, G.BLACK9_2151, Value(0.4)}; call(mixc16_23271, undefined, t43689, uint32_t(3)); }), Value((0.5 * num(tables_23274)))}; call(css12_23270, undefined, t43688, uint32_t(2)); }); set(c2_23269, NM(158), t43690, SITE(27838)); t43690; });
(void)({ const double t43691 = 0.8; set(c2_23269, NM(162), Value(t43691), SITE(27839)); t43691; });
(void)({ const Value t43692 = c2_23269; invoke(t43692, NM(163), SITE(27840), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43693 = c2_23269; invoke(t43693, NM(159), SITE(27841), nullptr, uint32_t(0)); });
{ double i_23327 = 1.0;
for (; less(Value(i_23327), N8_23262, 0); (i_23327 = (i_23327 + 1.0))) {
for (Walk t43695(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t43695.next();) { const Value t43696 = listOf(t43695.now()); Value u_23328 = element(t43696, 0.0); Value t_23329 = element(t43696, 1.0);
{
Value a2_23330 = f2649(i_23327, T_2_23300); Value b_23331 = f2649((i_23327 - 1.0), T_2_23300);
if ((less(a2_23330, add(u_23328, Value(0.05)), 1) && less(b_23331, add(u_23328, Value(0.05)), 1))) {
{
(void)({ const Value t43697 = c2_23269; ({ const Value t43698[] = {add(x02_23263, Value(((i_23327 - 1.0) * num(SP_23265)))), ({ Value t43699 = element(Y_23266, (i_23327 - 1.0)); add(t43699, Value((((num(b_23331) - num(u_23328)) * sheet10_23297) * m3_23295))); })}; invoke(t43697, NM(166), SITE(27842), t43698, uint32_t(2)); }); });
(void)({ const Value t43700 = c2_23269; ({ const Value t43701[] = {add(x02_23263, Value((i_23327 * num(SP_23265)))), ({ Value t43702 = element(Y_23266, i_23327); add(t43702, Value((((num(a2_23330) - num(u_23328)) * sheet10_23297) * m3_23295))); })}; invoke(t43700, NM(165), SITE(27843), t43701, uint32_t(2)); }); });
}
}
(void)({ t_23329; undefined; });
}
}
} }
(void)({ const Value t43705 = ({ const Value t43703[] = {dark5_23298, Value(({ double t43704 = (0.3 * num(tables_23274)); (t43704 * (1.0 - num(air_23275))); }))}; call(css12_23270, undefined, t43703, uint32_t(2)); }); set(c2_23269, NM(158), t43705, SITE(27844)); t43705; });
(void)({ const double t43706 = Jmax(0.8, (5.0 * m3_23295)); set(c2_23269, NM(162), Value(t43706), SITE(27845)); t43706; });
(void)({ const Value t43707 = c2_23269; invoke(t43707, NM(163), SITE(27846), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2647(const Call& c) { (void)c;  return Value(f2647(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// basket2 72222
Value f2676(Value S37_23559, double x_23560, double y_23561, double w_23562, double h4_23563, Value col_23564) { Globals& G = *now_; if (missing(col_23564)) col_23564 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44071 = S37_23559; needObject(t44071); Value P14_23565 = get(t44071, NM(633), SITE(28116)); Value mat5_23566 = get(t44071, NM(240), SITE(28117));
(void)({ const Value t44072 = P14_23565; ({ const Value t44073[] = {listed({listed({Value((x_23560 - (w_23562 * 0.38))), Value(y_23561)}), listed({Value((x_23560 - (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 * 0.38))), Value(y_23561)})}), ({ const Value t44074[] = {col_23564}; call(mat5_23566, undefined, t44074, uint32_t(1)); })}; invoke(t44072, NM(245), SITE(28118), t44073, uint32_t(2)); }); });
if (truthy(get(S37_23559, NM(30), SITE(28119)))) {
(void)({ const Value t44075 = P14_23565; ({ const Value t44076[] = {listed({listed({listed({Value((x_23560 - (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))}), listed({Value((x_23560 + (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))})})}), ({ const Value t44077[] = {S37_23559, Value(0.22)}; call(G.K__2210, undefined, t44077, uint32_t(2)); }), Value(0.7)}; invoke(t44075, NM(246), SITE(28120), t44076, uint32_t(3)); }); });
}
return undefined;
}
// function 76069
Value w2833(const Call& c) { (void)c;   const double X_24915 = num(c.fn->held_()[0]); const Value wide4_24912 = c.fn->held_()[1];  Value q2_24921 = c[0]; 
return Value(((equal(get(q2_24921, NM(56), SITE(29791)), TX(172)) && less(get(q2_24921, NM(108), SITE(29792)), Value(90.0), 0)) && ({ double t47018 = std::fabs(((X_24915 + 11.0) - num(get(q2_24921, NM(77), SITE(29793))))); less(Value(t47018), add(({ const Value t47017 = element(wide4_24912, get(q2_24921, NM(85), SITE(29794))); truthy(t47017) ? t47017 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 83509
Value w2939(const Call& c) { (void)c;     Value x_25903 = c[0]; 
return listed({listed({x_25903, Value(0.0)}), listed({x_25903, Value(0.8)})});
}
// ring6 83845
Value f2947(double k_25943, Value c2_25925, Box* i_25939, Value PX_25930, Value q2_25940, Value PY_25931, Value H6_25941) { Globals& G = *now_; 
(void)({ const Value t49097 = c2_25925; invoke(t49097, NM(159), SITE(30987), nullptr, uint32_t(0)); });
{ double e_25944 = 0.0;
for (; (e_25944 <= 40.0); (e_25944 = (e_25944 + 1.0))) {
{
double g_25945 = ({ double t49099 = (e_25944 / 40.0); (t49099 * G.TAU43_2534); }); double w_25946 = ({ double t49100 = (1.0 + (0.1 * std::sin(num(add(Value((g_25945 * 3.0)), i_25939->v))))); (t49100 + (0.06 * std::sin(((g_25945 * 5.0) + (num(i_25939->v) * 2.0))))); }); Value z_25947 = ({ const Value t49101[] = {Value((63.2 + (((6.2 * k_25943) * w_25946) * std::sin(g_25945)))), Value(57.0), Value(71.0)}; call(G.clamp4_222, undefined, t49101, uint32_t(3)); });
(void)({ const Value t49102 = c2_25925; const Value t49103 = element(t49102, (truthy(e_25944) ? TX(102) : TX(103))); ({ const Value t49104[] = {({ const Value t49105[] = {({ Value t49106 = element(q2_25940, 0.0); add(t49106, Value((((num(element(q2_25940, 1.0)) * k_25943) * w_25946) * std::cos(g_25945)))); }), z_25947}; call(PX_25930, undefined, t49105, uint32_t(2)); }), ({ const Value t49107[] = {H6_25941, z_25947}; call(PY_25931, undefined, t49107, uint32_t(2)); })}; call(t49103, t49102, t49104, uint32_t(2)); }); });
}
} }
(void)({ const Value t49108 = c2_25925; invoke(t49108, NM(164), SITE(30988), nullptr, uint32_t(0)); });
return undefined;
}
// cane 83963
Value f2955(Value K_26039, Value n3_26040, Value z_26041, Value i0_26042, Value N8_26043, Value x02_26044, Value dx_26045, Value SP_26046, Value Y_26047) { Globals& G = *now_; 
const Value t49252 = K_26039; needObject(t49252); Value c2_26048 = get(t49252, NM(128), SITE(31082)); Value css12_26049 = get(t49252, NM(233), SITE(31083)); Value mixc16_26050 = get(t49252, NM(234), SITE(31084)); Value L3_26051 = get(t49252, NM(171), SITE(31085)); Value world_26052 = get(t49252, NM(119), SITE(31086)); Value tone3_26053 = get(t49252, NM(284), SITE(31087)); Value f3_26054 = get(t49252, NM(181), SITE(31088)); Value dz_26055 = get(t49252, NM(285), SITE(31089)); double m3_26056 = (num(f3_26054) / num(add(z_26041, dz_26055))); Value F6_26057 = element(G.CANE_2575, z_26041); Value sd_26058 = get(world_26052, NM(106), SITE(31090)); Value ripe_26059 = ({ const Value t49253[] = {K_26039}; call(G.season2_2547, undefined, t49253, uint32_t(1)); }); double wind_26060 = (std::sin((num(get(K_26039, NM(123), SITE(31091))) * 0.8)) * 0.12);

Value green4_26063 = ({ const Value t49254[] = {z_26041, ({ const Value t49255 = L3_26051; ({ const Value t49256[] = {({ const Value t49257[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_26059) * 0.4))}; call(mixc16_26050, undefined, t49257, uint32_t(3)); })}; invoke(t49255, NM(267), SITE(31092), t49256, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49254, uint32_t(2)); }); Value soil_26064 = ({ const Value t49258[] = {z_26041, ({ const Value t49259 = L3_26051; ({ const Value t49260[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t49259, NM(267), SITE(31093), t49260, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49258, uint32_t(2)); }); Value run9_26065 = Value(array());
Box* l_26066 = box(Value(array())); Box* what_26067 = box(Value(0.0));

{ double i_26072 = 0.0;
for (; less(Value(i_26072), N8_26043, 0); (i_26072 = (i_26072 + 1.0))) {
{
double X_26073 = (num(add(i0_26042, Value(i_26072))) * num(dx_26045)); double u_26074 = ({ double t49262 = (X_26073 / num(F6_26057)); (t49262 - std::floor((X_26073 / num(F6_26057)))); }); Value on13_26075 = ({ const Value t49270 = ({ const bool t49267 = ((less(({ const Value t49263[] = {K_26039, Value(X_26073), TX(2062)}; call(G.share4_2573, undefined, t49263, uint32_t(3)); }), Value(0.55), 1) && (u_26074 > 0.05)) && (u_26074 < 0.95)); !t49267 ? Value(t49267) : ({ const bool t49266 = less(z_26041, Value(130.0), 1); t49266 ? Value(t49266) : ({ const Value t49264 = K_26039; ({ const Value t49265[] = {Value(X_26073), Value(26.0)}; invoke(t49264, NM(305), SITE(31094), t49265, uint32_t(2)); }); }); }); }); !truthy(t49270) ? t49270 : Value(less(({ const Value t49268 = get(K_26039, NM(78), SITE(31095)); ({ const Value t49269[] = {Value(X_26073), z_26041}; invoke(t49268, NM(306), SITE(31096), t49269, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_26076 = (truthy(on13_26075) ? f2957(X_26073, sd_26058, F6_26057, n3_26040) : (-1.0)); double w_26077 = ((h4_26076 < 0.0) ? 0.0 : ((h4_26076 == 0.0) ? 1.0 : ((h4_26076 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_26077), what_26067->v)) {
{
(void)f2958(l_26066, run9_26065, what_26067);
(void)(what_26067->v = Value(w_26077));
}
}
if (truthy(w_26077)) {
(void)({ const Value t49271 = l_26066->v; ({ const Value t49272[] = {listed({add(x02_26044, Value((i_26072 * num(SP_26046)))), element(Y_26047, i_26072), Value(h4_26076), add(i0_26042, Value(i_26072))})}; invoke(t49271, NM(2), SITE(31097), t49272, uint32_t(1)); }); });
}
}
} }
(void)f2958(l_26066, run9_26065, what_26067);
for (Walk t49273(run9_26065); t49273.next();) { const Value t49274 = listOf(t49273.now()); Value w_26078 = element(t49274, 0.0); Value q2_26079 = element(t49274, 1.0);
{
(void)({ const Value t49275 = c2_26048; invoke(t49275, NM(159), SITE(31098), nullptr, uint32_t(0)); });
if (equal(w_26078, Value(1.0))) {
{
double d_26080 = Jmax(1.4, (({ Value t49280 = ({ const Value t49276 = K_26039; ({ const Value t49277[] = {Value(0.0), Value((num(z_26041) * 0.84))}; invoke(t49276, NM(297), SITE(31099), t49277, uint32_t(2)); }); }); (num(t49280) - num(({ const Value t49278 = K_26039; ({ const Value t49279[] = {Value(0.0), z_26041}; invoke(t49278, NM(297), SITE(31100), t49279, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t49281 = c2_26048; ({ const Value t49282[] = {element(element(q2_26079, 0.0), 0.0), element(element(q2_26079, 0.0), 1.0)}; invoke(t49281, NM(166), SITE(31101), t49282, uint32_t(2)); }); });
for (Walk t49283(q2_26079); t49283.next();) { Value p_26081 = t49283.now();
(void)({ const Value t49284 = c2_26048; ({ const Value t49285[] = {element(p_26081, 0.0), element(p_26081, 1.0)}; invoke(t49284, NM(165), SITE(31102), t49285, uint32_t(2)); }); });
}
for (Walk t49286(({ const Value t49288 = ({ const Value t49287 = q2_26079; invoke(t49287, NM(211), SITE(31103), nullptr, uint32_t(0)); }); invoke(t49288, NM(201), SITE(31104), nullptr, uint32_t(0)); })); t49286.next();) { Value p_26082 = t49286.now();
(void)({ const Value t49289 = c2_26048; ({ const Value t49290[] = {element(p_26082, 0.0), add(element(p_26082, 1.0), Value(d_26080))}; invoke(t49289, NM(165), SITE(31105), t49290, uint32_t(2)); }); });
}
(void)({ const Value t49291 = c2_26048; invoke(t49291, NM(164), SITE(31106), nullptr, uint32_t(0)); });
(void)({ const Value t49293 = ({ const Value t49292[] = {soil_26064, Value(0.9)}; call(css12_26049, undefined, t49292, uint32_t(2)); }); set(c2_26048, NM(25), t49293, SITE(31107)); t49293; });
(void)({ const Value t49294[] = {Value(function(w2959, "", 0, {c2_26048}, 2))}; call(G.plain_440, undefined, t49294, uint32_t(1)); });
continue;
}
}
(void)({ const Value t49295 = c2_26048; ({ const Value t49296[] = {element(element(q2_26079, 0.0), 0.0), add(element(element(q2_26079, 0.0), 1.0), Value(2.0))}; invoke(t49295, NM(166), SITE(31108), t49296, uint32_t(2)); }); });
for (Walk t49297(q2_26079); t49297.next();) { Value p_26083 = t49297.now();
{
Value j_26084 = ({ const Value t49298[] = {element(p_26083, 3.0), n3_26040}; call(G.hash_226, undefined, t49298, uint32_t(2)); }); double k_26085 = (equal(w_26078, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t49299 = c2_26048; ({ const Value t49300[] = {Value((({ Value t49301 = element(p_26083, 0.0); (num(t49301) - (num(SP_26046) * 0.3)); }) + ((wind_26060 * m3_26056) * k_26085))), Value(({ Value t49303 = element(p_26083, 1.0); (num(t49303) - (num(({ Value t49302 = element(p_26083, 2.0); add(t49302, Value((k_26085 * ((0.7 * num(j_26084)) - 0.2)))); })) * m3_26056)); }))}; invoke(t49299, NM(165), SITE(31109), t49300, uint32_t(2)); }); });
(void)({ const Value t49304 = c2_26048; ({ const Value t49305[] = {({ Value t49306 = element(p_26083, 0.0); add(t49306, Value((num(SP_26046) * 0.2))); }), Value(({ Value t49308 = element(p_26083, 1.0); (num(t49308) - (({ Value t49307 = element(p_26083, 2.0); (num(t49307) - (k_26085 * (0.2 + (0.3 * num(j_26084))))); }) * m3_26056)); }))}; invoke(t49304, NM(165), SITE(31110), t49305, uint32_t(2)); }); });
}
}
(void)({ const Value t49309 = c2_26048; ({ const Value t49310[] = {element(({ const Value t49311 = q2_26079; ({ const Value t49312[] = {Value((-1.0))}; invoke(t49311, NM(53), SITE(31111), t49312, uint32_t(1)); }); }), 0.0), add(element(({ const Value t49313 = q2_26079; ({ const Value t49314[] = {Value((-1.0))}; invoke(t49313, NM(53), SITE(31112), t49314, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t49309, NM(165), SITE(31113), t49310, uint32_t(2)); }); });
(void)({ const Value t49315 = c2_26048; invoke(t49315, NM(164), SITE(31114), nullptr, uint32_t(0)); });
(void)({ const Value t49320 = ({ const Value t49316[] = {(equal(w_26078, Value(3.0)) ? green4_26063 : ({ const Value t49317[] = {z_26041, ({ const Value t49318 = L3_26051; ({ const Value t49319[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t49318, NM(267), SITE(31115), t49319, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49317, uint32_t(2)); }))}; call(css12_26049, undefined, t49316, uint32_t(1)); }); set(c2_26048, NM(25), t49320, SITE(31116)); t49320; });
(void)({ const Value t49321[] = {Value(function(w2960, "", 0, {c2_26048}, 2))}; call(G.row_437, undefined, t49321, uint32_t(1)); });
if (less(z_26041, Value(300.0), 0)) {
{
(void)({ const Value t49323 = ({ const Value t49322[] = {get(K_26039, NM(48), SITE(31117)), Value(0.3)}; call(css12_26049, undefined, t49322, uint32_t(2)); }); set(c2_26048, NM(158), t49323, SITE(31118)); t49323; });
(void)({ const double t49324 = 0.7; set(c2_26048, NM(162), Value(t49324), SITE(31119)); t49324; });
(void)({ const Value t49325 = c2_26048; invoke(t49325, NM(163), SITE(31120), nullptr, uint32_t(0)); });
}
}
if ((equal(w_26078, Value(3.0)) && less(z_26041, Value(300.0), 0))) {
{
(void)({ const Value t49326 = c2_26048; invoke(t49326, NM(159), SITE(31121), nullptr, uint32_t(0)); });
for (Walk t49327(q2_26079); t49327.next();) { Value p_26086 = t49327.now();
{ double e_26087 = 0.0;
for (; ({ double t49329 = e_26087; (t49329 < (less(z_26041, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_26087 = (e_26087 + 1.0))) {
{
Value x_26088 = ({ Value t49331 = element(p_26086, 0.0); add(t49331, Value((num(SP_26046) * num(({ const Value t49330[] = {element(p_26086, 3.0), Value(e_26087), Value(7.0)}; call(G.hash_226, undefined, t49330, uint32_t(3)); }))))); }); double t_26089 = (({ double t49333 = (0.5 + (0.45 * num(({ const Value t49332[] = {element(p_26086, 3.0), Value(e_26087), Value(8.0)}; call(G.hash_226, undefined, t49332, uint32_t(3)); })))); (t49333 * num(element(p_26086, 2.0))); }) * m3_26056);
(void)({ const Value t49334 = c2_26048; ({ const Value t49335[] = {x_26088, add(element(p_26086, 1.0), Value(1.0))}; invoke(t49334, NM(166), SITE(31122), t49335, uint32_t(2)); }); });
(void)({ const Value t49336 = c2_26048; ({ const Value t49337[] = {add(x_26088, Value(((wind_26060 * m3_26056) * 0.4))), Value((num(element(p_26086, 1.0)) - t_26089))}; invoke(t49336, NM(165), SITE(31123), t49337, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t49340 = ({ const Value t49338[] = {({ const Value t49339[] = {green4_26063, G.BLACK15_2537, Value(0.3)}; call(mixc16_26050, undefined, t49339, uint32_t(3)); }), Value(0.5)}; call(css12_26049, undefined, t49338, uint32_t(2)); }); set(c2_26048, NM(158), t49340, SITE(31124)); t49340; });
(void)({ const double t49341 = 0.8; set(c2_26048, NM(162), Value(t49341), SITE(31125)); t49341; });
(void)({ const Value t49342 = c2_26048; invoke(t49342, NM(163), SITE(31126), nullptr, uint32_t(0)); });
if (less(ripe_26059, Value(0.4), 1)) {
{
(void)({ const Value t49343 = c2_26048; invoke(t49343, NM(159), SITE(31127), nullptr, uint32_t(0)); });
for (Walk t49344(q2_26079); t49344.next();) { Value p_26090 = t49344.now();
if (less(({ const Value t49345[] = {element(p_26090, 3.0), Value(9.0)}; call(G.hash_226, undefined, t49345, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_26091 = ({ Value t49346 = element(p_26090, 1.0); (num(t49346) - (num(add(element(p_26090, 2.0), Value(0.5))) * m3_26056)); });
(void)({ const Value t49347 = c2_26048; ({ const Value t49348[] = {element(p_26090, 0.0), Value((y_26091 + (0.6 * m3_26056)))}; invoke(t49347, NM(166), SITE(31128), t49348, uint32_t(2)); }); });
(void)({ const Value t49349 = c2_26048; ({ const Value t49350[] = {add(add(element(p_26090, 0.0), Value((wind_26060 * m3_26056))), Value((0.3 * m3_26056))), Value((y_26091 - (0.3 * m3_26056)))}; invoke(t49349, NM(165), SITE(31129), t49350, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49355 = ({ const Value t49351[] = {({ const Value t49352[] = {z_26041, ({ const Value t49353 = L3_26051; ({ const Value t49354[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t49353, NM(267), SITE(31130), t49354, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49352, uint32_t(2)); }), Value((0.75 * num(ripe_26059)))}; call(css12_26049, undefined, t49351, uint32_t(2)); }); set(c2_26048, NM(158), t49355, SITE(31131)); t49355; });
(void)({ const double t49356 = Jmax(0.9, (0.2 * m3_26056)); set(c2_26048, NM(162), Value(t49356), SITE(31132)); t49356; });
(void)({ const Value t49357 = c2_26048; invoke(t49357, NM(163), SITE(31133), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// stepLocks 87221
Value f3001(Value w_26494, Value dt_26495, Value me_26496, Value cars6_26497) { Globals& G = *now_; if (missing(cars6_26497)) cars6_26497 = Value(array()); 
Box* A3_26498 = box(({ const Value t50443 = G.all3_2653; ({ const Value t50444[] = {w_26494}; invoke(t50443, NM(176), SITE(31643), t50444, uint32_t(1)); }); }));
if (!truthy(A3_26498->v)) {
(void)({ const Value t50445 = G.all3_2653; ({ const Value t50446[] = {w_26494, (A3_26498->v = made(SHAPE(457), {construct(global(NM(396), SITE(31644)), nullptr, uint32_t(0)), get(me_26496, NM(77), SITE(31645)), get(me_26496, NM(167), SITE(31646)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t50445, NM(179), SITE(31647), t50446, uint32_t(2)); }); });
}
bool jump_26499 = ({ double t50448 = std::fabs(({ Value t50447 = get(me_26496, NM(77), SITE(31648)); (num(t50447) - num(get(A3_26498->v, NM(77), SITE(31649)))); })); (t50448 > (30.0 + (std::fabs(num(get(me_26496, NM(167), SITE(31650)))) * 0.6))); });
if (less(dt_26495, Value(0.0), 1)) {
(void)({ Value t50453 = A3_26498->v; ({ const Value t50452 = (jump_26499 ? Value(0.0) : ({ const Value t50449[] = {get(A3_26498->v, NM(95), SITE(31651)), ({ const Value t50450[] = {Value((({ Value t50451 = get(me_26496, NM(167), SITE(31652)); (num(t50451) - num(get(A3_26498->v, NM(167), SITE(31653)))); }) / num(dt_26495))), Value((-40.0)), Value(40.0)}; call(G.clamp4_222, undefined, t50450, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_26495) * 12.0)))}; call(G.mix3_223, undefined, t50449, uint32_t(3)); })); set(t50453, NM(95), t50452, SITE(31654)); t50452; }); });
}
(void)({ Value t50455 = A3_26498->v; ({ const Value t50454 = get(me_26496, NM(77), SITE(31655)); set(t50455, NM(77), t50454, SITE(31656)); t50454; }); });
(void)({ Value t50457 = A3_26498->v; ({ const Value t50456 = get(me_26496, NM(167), SITE(31657)); set(t50457, NM(167), t50456, SITE(31658)); t50456; }); });
(void)({ const Value t50458 = A3_26498->v; const Value t50460 = get(t50458, NM(122), SITE(31659)); const Value t50461 = add(t50460, dt_26495); set(t50458, NM(122), t50461, SITE(31660)); t50461; });
if (less(get(me_26496, NM(167), SITE(31661)), Value(0.25), 1)) {
(void)({ const double t50462 = 1.0; set(A3_26498->v, NM(114), Value(t50462), SITE(31662)); t50462; });
} else {
if (less(get(me_26496, NM(167), SITE(31663)), Value((-0.25)), 0)) {
(void)({ const double t50463 = (-1.0); set(A3_26498->v, NM(114), Value(t50463), SITE(31664)); t50463; });
}
}
Value near13_26500 = ({ const Value t50464[] = {w_26494, Value((num(get(me_26496, NM(77), SITE(31665))) - 1300.0)), add(get(me_26496, NM(77), SITE(31666)), Value(1300.0))}; call(G.locksNear_2649, undefined, t50464, uint32_t(3)); }); Value shut3_26501 = Value(array());
for (Walk t50465(({ const Value t50466 = get(A3_26498->v, NM(601), SITE(31667)); invoke(t50466, NM(442), SITE(31668), nullptr, uint32_t(0)); })); t50465.next();) { Value id_26502 = t50465.now();
if (!truthy(({ const Value t50467 = near13_26500; ({ const Value t50468[] = {Value(function(w3002, "", 1, {id_26502}, 2))}; invoke(t50467, NM(55), SITE(31669), t50468, uint32_t(1)); }); }))) {
(void)({ const Value t50469 = get(A3_26498->v, NM(601), SITE(31670)); ({ const Value t50470[] = {id_26502}; invoke(t50469, NM(496), SITE(31671), t50470, uint32_t(1)); }); });
}
}
for (Walk t50471(near13_26500); t50471.next();) { Value q2_26504 = t50471.now();
{
Box* S37_26505 = box(({ const Value t50472 = get(A3_26498->v, NM(601), SITE(31672)); ({ const Value t50473[] = {get(q2_26504, NM(49), SITE(31673))}; invoke(t50472, NM(176), SITE(31674), t50473, uint32_t(1)); }); })); bool settle3_26506 = jump_26499;
if (!truthy(S37_26505->v)) {
{
(void)({ const Value t50474 = get(A3_26498->v, NM(601), SITE(31675)); ({ const Value t50475[] = {get(q2_26504, NM(49), SITE(31676)), (S37_26505->v = ({ const Value t50476[] = {q2_26504}; call(G.fresh2_2654, undefined, t50476, uint32_t(1)); }))}; invoke(t50474, NM(179), SITE(31677), t50475, uint32_t(2)); }); });
(void)(settle3_26506 = true);
}
}
Value n3_26507 = lengthOf(get(q2_26504, NM(1585), SITE(31678)), SITE(31679)); Value eager_26508 = ({ const Value t50478 = ({ const Value t50477[] = {n3_26507}; construct(global(NM(510), SITE(31680)), t50477, uint32_t(1)); }); ({ const Value t50479[] = {Value(99.0)}; invoke(t50478, NM(161), SITE(31681), t50479, uint32_t(1)); }); }); Value mine5_26509 = ({ const Value t50480[] = {n3_26507}; construct(global(NM(1137), SITE(31682)), t50480, uint32_t(1)); }); Value held5_26510 = ({ const Value t50481[] = {n3_26507}; construct(global(NM(1137), SITE(31683)), t50481, uint32_t(1)); }); Value asks_26511 = Value(array()); Value under12_26512 = ({ const Value t50482 = global(NM(154), SITE(31684)); ({ const Value t50483[] = {made(SHAPE(11), {n3_26507}), Value(function(w3003, "", 0, {}, 2))}; invoke(t50482, NM(100), SITE(31685), t50483, uint32_t(2)); }); });

if ((({ Value t50484 = get(me_26496, NM(77), SITE(31686)); less(t50484, Value((num(get(q2_26504, NM(95), SITE(31687))) - 600.0)), 1); }) && ({ Value t50485 = get(me_26496, NM(77), SITE(31688)); less(t50485, add(get(q2_26504, NM(96), SITE(31689)), Value(600.0)), 0); }))) {
(void)({ Value t50486 = get(me_26496, NM(77), SITE(31690)); Value t50487 = get(me_26496, NM(167), SITE(31691)); f3006(t50486, t50487, get(me_26496, NM(58), SITE(31692)), true, undefined, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
Value there2_26515 = ({ const Value t50488 = cars6_26497; ({ const Value t50489[] = {Value(function(w3007, "", 1, {q2_26504}, 2))}; invoke(t50488, NM(52), SITE(31693), t50489, uint32_t(1)); }); });
for (Walk t50490(there2_26515); t50490.next();) { Value o_26558 = t50490.now();
{
if (less(get(o_26558, NM(1136), SITE(31694)), Value(0.3), 0)) {
{ double k_26559 = 0.0;
for (; less(Value(k_26559), n3_26507, 0); (k_26559 = (k_26559 + 1.0))) {
{
double x_26560 = ({ double t50495 = ({ double t50494 = ({ Value t50493 = ({ Value t50492 = get(q2_26504, NM(1585), SITE(31695)); element(t50492, k_26559); }); (num(t50493) - num(get(o_26558, NM(77), SITE(31696)))); }); (t50494 * num(get(o_26558, NM(114), SITE(31697)))); }); (t50495 - (num(get(o_26558, NM(58), SITE(31698))) / 2.0)); });
if ((((x_26560 > 0.0) && (x_26560 < 140.0)) && less(({ Value t50496 = get(S37_26505->v, NM(112), SITE(31699)); element(t50496, k_26559); }), Value(0.5), 0))) {
(void)({ const double t50497 = Jmin(num(get(o_26558, NM(167), SITE(31700))), std::sqrt((3.0 * Jmax(0.0, (x_26560 - 8.0))))); set(o_26558, NM(167), Value(t50497), SITE(31701)); t50497; });
}
}
} }
}
(void)({ Value t50499 = get(o_26558, NM(77), SITE(31702)); double t50500 = ({ Value t50498 = get(o_26558, NM(167), SITE(31703)); (num(t50498) * num(get(o_26558, NM(114), SITE(31704)))); }); f3006(t50499, Value(t50500), get(o_26558, NM(58), SITE(31705)), false, o_26558, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
}
Box* tail3_26516 = box(Value(0.0));
if (less(get(me_26496, NM(167), SITE(31706)), Value((-0.3)), 0)) {
for (Walk t50501(({ const Value t50504 = ({ const Value t50502 = there2_26515; ({ const Value t50503[] = {Value(function(w3008, "", 1, {me_26496}, 2))}; invoke(t50502, NM(52), SITE(31707), t50503, uint32_t(1)); }); }); ({ const Value t50505[] = {Value(function(w3009, "", 2, {}, 2))}; invoke(t50504, NM(67), SITE(31708), t50505, uint32_t(1)); }); })); t50501.next();) { Value o_26564 = t50501.now();
{
double x_26565 = ({ Value t50506 = get(me_26496, NM(77), SITE(31709)); (num(t50506) - num(get(o_26564, NM(77), SITE(31710)))); });
if (({ double t50508 = (x_26565 - (num(get(o_26564, NM(58), SITE(31711))) / 2.0)); less(Value(t50508), add(({ const Value t50507 = tail3_26516->v; truthy(t50507) ? t50507 : Value((num(get(me_26496, NM(58), SITE(31712))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_26516->v = Value(({ Value t50509 = tail3_26516->v; Jmax(num(t50509), (x_26565 + (num(get(o_26564, NM(58), SITE(31713))) / 2.0))); })));
}
}
}
if (truthy(tail3_26516->v)) {
(void)({ Value t50513 = ({ Value t50511 = get(me_26496, NM(77), SITE(31714)); add(t50511, Value((({ double t50510 = (num(get(me_26496, NM(58), SITE(31715))) / 2.0); (t50510 - num(tail3_26516->v)); }) / 2.0))); }); Value t50514 = get(me_26496, NM(167), SITE(31716)); f3006(t50513, t50514, ({ Value t50512 = tail3_26516->v; add(t50512, Value((num(get(me_26496, NM(58), SITE(31717))) / 2.0))); }), true, undefined, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
double u_26517 = std::fabs(num(get(me_26496, NM(167), SITE(31718)))); bool close3_26518 = (({ Value t50515 = get(me_26496, NM(77), SITE(31719)); less(t50515, Value(((num(get(q2_26504, NM(95), SITE(31720))) - 60.0) - (u_26517 * 7.0))), 1); }) && ({ Value t50516 = get(me_26496, NM(77), SITE(31721)); less(t50516, add(add(get(q2_26504, NM(96), SITE(31722)), Value(60.0)), Value((u_26517 * 7.0))), 0); })); bool idle5_26519 = (((u_26517 < 0.7) && ({ Value t50517 = get(me_26496, NM(77), SITE(31723)); less(t50517, get(q2_26504, NM(95), SITE(31724)), 1); })) && ({ Value t50518 = get(me_26496, NM(77), SITE(31725)); less(t50518, get(q2_26504, NM(96), SITE(31726)), 0); })); Value open11_26521 = ({ const Value t50519[] = {n3_26507}; construct(global(NM(1137), SITE(31727)), t50519, uint32_t(1)); });
double given3_26522 = 0.0;
{ double k_26568 = 0.0;
for (; less(Value(k_26568), n3_26507, 0); (k_26568 = (k_26568 + 1.0))) {
{
Value g_26569 = ({ Value t50521 = get(S37_26505->v, NM(1587), SITE(31728)); element(t50521, k_26568); });
for (Walk t50522(g_26569); t50522.next();) { Value o_26570 = t50522.now();
{
double x_26571 = ({ double t50525 = ({ Value t50524 = ({ Value t50523 = get(q2_26504, NM(1585), SITE(31729)); element(t50523, k_26568); }); (num(t50524) - num(get(o_26570, NM(77), SITE(31730)))); }); (t50525 * num(get(o_26570, NM(114), SITE(31731)))); });
if ((((x_26571 < (((-num(get(o_26570, NM(58), SITE(31732)))) / 2.0) - 2.0)) || !truthy(({ const Value t50526 = there2_26515; ({ const Value t50527[] = {o_26570}; invoke(t50526, NM(277), SITE(31733), t50527, uint32_t(1)); }); }))) || (less(get(o_26570, NM(167), SITE(31734)), Value(0.2), 0) && (x_26571 > 26.0)))) {
(void)({ const Value t50528 = g_26569; ({ const Value t50529[] = {o_26570}; invoke(t50528, NM(496), SITE(31735), t50529, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_26569, NM(177), SITE(31736)))) {
(given3_26522 = (given3_26522 + 1.0));
}
if (truthy(({ const Value t50532 = ({ const Value t50531 = ({ const Value t50530 = element(mine5_26509, k_26568); !truthy(t50530) ? t50530 : Value(less(element(eager_26508, k_26568), Value(98.0), 0)); }); truthy(t50531) ? t50531 : element(held5_26510, k_26568); }); truthy(t50532) ? t50532 : get(g_26569, NM(177), SITE(31737)); }))) {
(void)({ const double t50533 = 1.0; put(open11_26521, Value(k_26568), Value(t50533)); t50533; });
} else {
if ((less(({ Value t50534 = get(S37_26505->v, NM(112), SITE(31738)); element(t50534, k_26568); }), Value(0.0), 1) || less(({ Value t50535 = get(S37_26505->v, NM(167), SITE(31739)); element(t50535, k_26568); }), Value(0.0), 1))) {
(void)({ const double t50536 = 2.0; put(open11_26521, Value(k_26568), Value(t50536)); t50536; });
}
}
}
} }
Value W8_26523 = get(S37_26505->v, NM(1588), SITE(31740)); Value now4_26524 = get(A3_26498->v, NM(122), SITE(31741));
for (Walk t50537(({ const Value t50538 = W8_26523; invoke(t50538, NM(442), SITE(31742), nullptr, uint32_t(0)); })); t50537.next();) { Value o_26573 = t50537.now();
if (!truthy(({ const Value t50539 = there2_26515; ({ const Value t50540[] = {o_26573}; invoke(t50539, NM(277), SITE(31743), t50540, uint32_t(1)); }); }))) {
(void)({ const Value t50541 = W8_26523; ({ const Value t50542[] = {o_26573}; invoke(t50541, NM(496), SITE(31744), t50542, uint32_t(1)); }); });
}
}
(void)({ const Value t50543 = asks_26511; ({ const Value t50544[] = {Value(function(w3012, "", 2, {W8_26523, now4_26524}, 2))}; invoke(t50543, NM(67), SITE(31745), t50544, uint32_t(1)); }); });
bool refused_26526 = false; double long5_26527 = (truthy(lengthOf(asks_26511, SITE(31746))) ? f3011(element(element(asks_26511, 0.0), 2.0), W8_26523, now4_26524) : 0.0); Value whose2_26528 = ({ Value t50546; t50546 = ({ const Value t50547 = element(asks_26511, 0.0); if (t50547.none()) goto L50545; element(t50547, 1.0); }); L50545: t50546; });
for (Walk t50548(asks_26511); t50548.next();) { const Value t50549 = listOf(t50548.now()); Value t_26576 = element(t50549, 0.0); Value k_26577 = element(t50549, 1.0); Value o_26578 = element(t50549, 2.0);
{
Value g_26579 = element(get(S37_26505->v, NM(1587), SITE(31747)), k_26577);
if (!truthy(({ const Value t50550 = g_26579; ({ const Value t50551[] = {o_26578}; invoke(t50550, NM(57), SITE(31748), t50551, uint32_t(1)); }); }))) {
{
double left_26580 = 0.0; bool full_26581 = false;
{ double j_26584 = 0.0;
for (; less(Value(j_26584), n3_26507, 0); (j_26584 = (j_26584 + 1.0))) {
if (((!equal(Value(j_26584), k_26577) && !truthy(element(open11_26521, j_26584))) && !(close3_26518 && f3010(Value(j_26584), q2_26504, me_26496, A3_26498, idle5_26519, tail3_26516, u_26517)))) {
(left_26580 = (left_26580 + 1.0));
}
} }
for (Walk t50553(there2_26515); t50553.next();) { Value r_26585 = t50553.now();
if (((!equal(r_26585, o_26578) && ({ Value t50554 = get(r_26585, NM(114), SITE(31749)); equal(t50554, get(o_26578, NM(114), SITE(31750))); })) && less(get(r_26585, NM(167), SITE(31751)), Value(3.0), 0))) {
{
double x_26586 = ({ double t50557 = ({ double t50556 = ({ Value t50555 = get(r_26585, NM(77), SITE(31752)); (num(t50555) - num(element(get(q2_26504, NM(1585), SITE(31753)), k_26577))); }); (t50556 * num(get(o_26578, NM(114), SITE(31754)))); }); (t50557 - (num(get(r_26585, NM(58), SITE(31755))) / 2.0)); });
if (((x_26586 > ((-num(get(r_26585, NM(58), SITE(31756)))) - 1.0)) && less(Value(x_26586), add(get(o_26578, NM(58), SITE(31757)), Value(5.0)), 0))) {
(void)(full_26581 = true);
}
}
}
}
if (((({ Value t50558 = get(o_26578, NM(114), SITE(31758)); equal(t50558, get(A3_26498->v, NM(114), SITE(31759))); }) && (u_26517 > 0.5)) && (u_26517 < 3.0))) {
{
double x_26587 = ({ double t50561 = ({ double t50560 = ({ Value t50559 = get(me_26496, NM(77), SITE(31760)); (num(t50559) - num(element(get(q2_26504, NM(1585), SITE(31761)), k_26577))); }); (t50560 * num(get(o_26578, NM(114), SITE(31762)))); }); (t50561 - (num(get(me_26496, NM(58), SITE(31763))) / 2.0)); });
if (((x_26587 > ((-num(get(me_26496, NM(58), SITE(31764)))) - 1.0)) && less(Value(x_26587), add(get(o_26578, NM(58), SITE(31765)), Value(5.0)), 0))) {
(void)(full_26581 = true);
}
}
}
double most_26582 = (less(n3_26507, Value(4.0), 0) ? 1.0 : ({ double t50562 = ((close3_26518 && (u_26517 > 3.0)) ? 1.0 : (close3_26518 ? 2.0 : (num(n3_26507) - 2.0))); (t50562 + (((f3011(o_26578, W8_26523, now4_26524) > 8.0) && (left_26580 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_26583 = ({ const Value t50568 = ({ const Value t50567 = ({ const bool t50564 = (!full_26581 && (left_26580 > 0.0)); !t50564 ? Value(t50564) : ({ const Value t50563 = get(g_26579, NM(177), SITE(31766)); truthy(t50563) ? t50563 : Value((given3_26522 < most_26582)); }); }); !truthy(t50567) ? t50567 : Value(((((long5_26527 < 8.0) || equal(k_26577, whose2_26528)) || (f3011(o_26578, W8_26523, now4_26524) > 7.0)) || (({ double t50566 = ({ Value t50565 = element(get(q2_26504, NM(1585), SITE(31767)), k_26577); (num(t50565) - num(get(o_26578, NM(77), SITE(31768)))); }); (t50566 * num(get(o_26578, NM(114), SITE(31769)))); }) < 0.0))); }); !truthy(t50568) ? t50568 : Value(!((((close3_26518 && f3010(k_26577, q2_26504, me_26496, A3_26498, idle5_26519, tail3_26516, u_26517)) && !truthy(element(mine5_26509, k_26577))) && equal(element(get(S37_26505->v, NM(112), SITE(31770)), k_26577), Value(0.0))) && (u_26517 > 8.0))); });
if ((!truthy(ok2_26583) && !(less(get(S37_26505->v, NM(856), SITE(31771)), Value(40.0), 1) && !full_26581))) {
{
(void)(refused_26526 = true);
if ((less(get(o_26578, NM(167), SITE(31772)), Value(1.0), 0) && !truthy(({ const Value t50569 = W8_26523; ({ const Value t50570[] = {o_26578}; invoke(t50569, NM(57), SITE(31773), t50570, uint32_t(1)); }); })))) {
(void)({ const Value t50571 = W8_26523; ({ const Value t50572[] = {o_26578, now4_26524}; invoke(t50571, NM(179), SITE(31774), t50572, uint32_t(2)); }); });
}
(void)f3004(k_26577, get(o_26578, NM(114), SITE(31775)), g_26579, shut3_26501, q2_26504, S37_26505, under12_26512);
continue;
}
}
if (truthy(({ const Value t50574 = ({ const bool t50573 = !truthy(ok2_26583); !t50573 ? Value(t50573) : get(q2_26504, NM(84), SITE(31776)); }); !truthy(t50574) ? t50574 : Value(!truthy(left_26580)); }))) {
({ const Value t50575 = S37_26505->v; const Value t50577 = get(t50575, NM(1589), SITE(31777)); const double t50578 = (num(t50577) + 1.0); set(t50575, NM(1589), Value(t50578), SITE(31778)); t50578; });
}
if (!truthy(get(g_26579, NM(177), SITE(31779)))) {
(given3_26522 = (given3_26522 + 1.0));
}
(void)({ const Value t50579 = g_26579; ({ const Value t50580[] = {o_26578}; invoke(t50579, NM(232), SITE(31780), t50580, uint32_t(1)); }); });
(void)({ const double t50581 = 1.0; put(open11_26521, k_26577, Value(t50581)); t50581; });
(void)({ const double t50582 = 0.0; set(S37_26505->v, NM(856), Value(t50582), SITE(31781)); t50582; });
(void)({ const Value t50583 = W8_26523; ({ const Value t50584[] = {o_26578}; invoke(t50583, NM(496), SITE(31782), t50584, uint32_t(1)); }); });
}
}
(void)({ const double t50585 = Jmin(num(element(eager_26508, k_26577)), Jmax(0.2, num(t_26576))); put(eager_26508, k_26577, Value(t50585)); t50585; });
}
}
(void)({ Value t50587 = S37_26505->v; ({ const Value t50586 = (refused_26526 ? add(get(S37_26505->v, NM(856), SITE(31783)), dt_26495) : Value(0.0)); set(t50587, NM(856), t50586, SITE(31784)); t50586; }); });
bool sealed_26529 = false;

{ double k_26592 = 0.0;
for (; less(Value(k_26592), n3_26507, 0); (k_26592 = (k_26592 + 1.0))) {
if ((!truthy(get(({ Value t50589 = get(S37_26505->v, NM(1587), SITE(31785)); element(t50589, k_26592); }), NM(177), SITE(31786))) || less(({ Value t50590 = get(S37_26505->v, NM(112), SITE(31787)); element(t50590, k_26592); }), Value(0.0), 1))) {
(void)({ Value t50592 = get(S37_26505->v, NM(301), SITE(31788)); ({ const double t50591 = 0.0; put(t50592, Value(k_26592), Value(t50591)); t50591; }); });
}
} }
{ Box* k_26593 = box(Value(0.0));
for (bool t50593 = false;; t50593 = true) { if (t50593) { k_26593 = box(k_26593->v); (k_26593->v = Value((num(k_26593->v) + 1.0)));
 } if (!less(k_26593->v, n3_26507, 0)) break;
if (truthy(({ const Value t50601 = ({ const Value t50596 = ({ const bool t50595 = ((f3013(k_26593->v, S37_26505) && !truthy(element(mine5_26509, k_26593->v))) && !truthy(element(held5_26510, k_26593->v))); !t50595 ? Value(t50595) : get(({ Value t50594 = get(S37_26505->v, NM(1587), SITE(31789)); element(t50594, k_26593->v); }), NM(177), SITE(31790)); }); !truthy(t50596) ? t50596 : Value((less(f3014(S37_26505), Value(1.0), 1) || !truthy(get(q2_26504, NM(84), SITE(31791))))); }); !truthy(t50601) ? t50601 : ({ const Value t50599 = ({ Arr* t50597 = array(1); spread(t50597, ({ Value t50598 = get(S37_26505->v, NM(1587), SITE(31792)); element(t50598, k_26593->v); })); Value{t50597}; }); ({ const Value t50600[] = {Value(function(w3016, "", 1, {q2_26504, Value(reinterpret_cast<uint64_t>(k_26593), 0)}, 2))}; invoke(t50599, NM(55), SITE(31793), t50600, uint32_t(1)); }); }); }))) {
(void)({ Value t50603 = get(S37_26505->v, NM(301), SITE(31794)); ({ const double t50602 = 1.0; put(t50603, k_26593->v, Value(t50602)); t50602; }); });
}
} }
bool few_26532 = less(f3014(S37_26505), Value(2.0), 0);
if (truthy(({ const Value t50608 = ({ const Value t50605 = ({ const bool t50604 = few_26532; !t50604 ? Value(t50604) : get(q2_26504, NM(84), SITE(31795)); }); !truthy(t50605) ? t50605 : Value(!settle3_26506); }); !truthy(t50608) ? t50608 : ({ const Value t50606 = mine5_26509; ({ const Value t50607[] = {Value(function(w3017, "", 2, {eager_26508, Value(reinterpret_cast<uint64_t>(S37_26505), 0)}, 2))}; invoke(t50606, NM(55), SITE(31796), t50607, uint32_t(1)); }); }); }))) {
{
{ Box* k_26597 = box(Value(0.0));
for (bool t50609 = false;; t50609 = true) { if (t50609) { k_26597 = box(k_26597->v); (k_26597->v = Value((num(k_26597->v) + 1.0)));
 } if (!less(k_26597->v, n3_26507, 0)) break;
if (truthy(({ const Value t50616 = ({ const bool t50611 = (!truthy(element(mine5_26509, k_26597->v)) && !truthy(element(held5_26510, k_26597->v))); !t50611 ? Value(t50611) : get(({ Value t50610 = get(S37_26505->v, NM(1587), SITE(31797)); element(t50610, k_26597->v); }), NM(177), SITE(31798)); }); !truthy(t50616) ? t50616 : Value(!truthy(({ const Value t50614 = ({ Arr* t50612 = array(1); spread(t50612, ({ Value t50613 = get(S37_26505->v, NM(1587), SITE(31799)); element(t50613, k_26597->v); })); Value{t50612}; }); ({ const Value t50615[] = {Value(function(w3018, "", 1, {q2_26504, Value(reinterpret_cast<uint64_t>(k_26597), 0)}, 2))}; invoke(t50614, NM(55), SITE(31800), t50615, uint32_t(1)); }); }))); }))) {
{
for (Walk t50617(({ Value t50618 = get(S37_26505->v, NM(1587), SITE(31801)); element(t50618, k_26597->v); })); t50617.next();) { Value o_26600 = t50617.now();
if (!truthy(({ const Value t50619 = W8_26523; ({ const Value t50620[] = {o_26600}; invoke(t50619, NM(57), SITE(31802), t50620, uint32_t(1)); }); }))) {
(void)({ const Value t50621 = W8_26523; ({ const Value t50622[] = {o_26600, now4_26524}; invoke(t50621, NM(179), SITE(31803), t50622, uint32_t(2)); }); });
}
}
(void)({ const Value t50624 = ({ Value t50623 = get(S37_26505->v, NM(1587), SITE(31804)); element(t50623, k_26597->v); }); invoke(t50624, NM(178), SITE(31805), nullptr, uint32_t(0)); });
(void)({ Value t50626 = get(S37_26505->v, NM(301), SITE(31806)); ({ const double t50625 = 0.0; put(t50626, k_26597->v, Value(t50625)); t50625; }); });
(void)({ const double t50627 = 2.0; put(open11_26521, k_26597->v, Value(t50627)); t50627; });
(void)f3004(k_26597->v, Value(1.0), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
(void)f3004(k_26597->v, Value((-1.0)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
}
}
} }
}
}
if (truthy(({ const Value t50629 = ({ const bool t50628 = few_26532; !t50628 ? Value(t50628) : get(q2_26504, NM(84), SITE(31807)); }); !truthy(t50629) ? t50629 : Value(!settle3_26506); }))) {
{
{ double k_26601 = 0.0;
for (; less(Value(k_26601), n3_26507, 0); (k_26601 = (k_26601 + 1.0))) {
if ((((f3013(Value(k_26601), S37_26505) && equal(element(open11_26521, k_26601), Value(1.0))) && !truthy(element(held5_26510, k_26601))) && (!truthy(element(mine5_26509, k_26601)) || less(element(eager_26508, k_26601), Value(0.95), 1)))) {
{
(void)({ const double t50631 = 0.0; put(open11_26521, Value(k_26601), Value(t50631)); t50631; });
if (!truthy(element(mine5_26509, k_26601))) {
for (Walk t50632(({ Value t50633 = get(S37_26505->v, NM(1587), SITE(31808)); element(t50633, k_26601); })); t50632.next();) { Value o_26602 = t50632.now();
(void)({ double t50634 = k_26601; f3004(Value(t50634), get(o_26602, NM(114), SITE(31809)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512); });
}
}
}
}
} }
}
}
for (Walk t50635(asks_26511); t50635.next();) { const Value t50636 = listOf(t50635.now()); Value t_26603 = element(t50636, 0.0); Value k_26604 = element(t50636, 1.0); Value o_26605 = element(t50636, 2.0);
if (truthy(({ const Value t50641 = ({ const Value t50640 = ({ const Value t50639 = ({ const Value t50637 = element(get(S37_26505->v, NM(1587), SITE(31810)), k_26604); ({ const Value t50638[] = {o_26605}; invoke(t50637, NM(57), SITE(31811), t50638, uint32_t(1)); }); }); !truthy(t50639) ? t50639 : Value(less(element(get(S37_26505->v, NM(112), SITE(31812)), k_26604), Value(0.97), 0)); }); !truthy(t50640) ? t50640 : Value(!truthy(element(get(S37_26505->v, NM(301), SITE(31813)), k_26604))); }); !truthy(t50641) ? t50641 : Value(less(t_26603, Value((((1.0 - num(element(get(S37_26505->v, NM(112), SITE(31814)), k_26604))) * 1.1) + 0.35)), 0)); }))) {
(void)f3004(k_26604, get(o_26605, NM(114), SITE(31815)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
}
}
{ double k_26606 = 0.0;
for (; less(Value(k_26606), n3_26507, 0); (k_26606 = (k_26606 + 1.0))) {
{
double want_26607 = (equal(element(open11_26521, k_26606), Value(1.0)) ? 1.0 : 0.0);
if (settle3_26506) {
{
(void)({ Value t50644 = get(S37_26505->v, NM(112), SITE(31816)); ({ const double t50643 = want_26607; put(t50644, Value(k_26606), Value(t50643)); t50643; }); });
(void)({ Value t50646 = get(S37_26505->v, NM(167), SITE(31817)); ({ const double t50645 = 0.0; put(t50646, Value(k_26606), Value(t50645)); t50645; }); });
}
} else {
{
Value T4_26610 = (truthy(want_26607) ? ({ const Value t50647[] = {Value(((num(element(eager_26508, k_26606)) - 0.3) * 0.86)), Value((truthy(element(held5_26510, k_26606)) ? 0.7 : (less(element(eager_26508, k_26606), Value(1.3), 0) ? 0.8 : G.QUICK_2643))), Value(G.CALM3_2644)}; call(G.clamp4_222, undefined, t50647, uint32_t(3)); }) : (truthy(({ const bool t50649 = few_26532; !t50649 ? Value(t50649) : get(q2_26504, NM(84), SITE(31818)); })) ? Value(0.85) : ({ const Value t50648[] = {Value((17.0 / Jmax(5.0, u_26517))), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t50648, uint32_t(3)); }))); double a2_26611 = (4.6 / (num(T4_26610) * num(T4_26610))); double d_26612 = (want_26607 - num(({ Value t50650 = get(S37_26505->v, NM(112), SITE(31819)); element(t50650, k_26606); }))); double to_26613 = (Jsign(d_26612) * Jmin(std::sqrt(((2.0 * a2_26611) * std::fabs(d_26612))), (2.1 / num(T4_26610))));
(void)({ const Value t50651 = get(S37_26505->v, NM(167), SITE(31820)); const Value t50652 = Value(k_26606); const Value t50653 = element(t50651, t50652); const Value t50654 = add(t50653, ({ const Value t50655[] = {Value((to_26613 - num(({ Value t50656 = get(S37_26505->v, NM(167), SITE(31821)); element(t50656, k_26606); })))), Value((((-a2_26611) * num(dt_26495)) * 1.6)), Value(((a2_26611 * num(dt_26495)) * 1.6))}; call(G.clamp4_222, undefined, t50655, uint32_t(3)); })); put(t50651, t50652, t50654); t50654; });
Value x_26614 = ({ Value t50659 = ({ Value t50657 = get(S37_26505->v, NM(112), SITE(31822)); element(t50657, k_26606); }); add(t50659, Value((num(({ Value t50658 = get(S37_26505->v, NM(167), SITE(31823)); element(t50658, k_26606); })) * num(dt_26495)))); });
if ((truthy(want_26607) ? less(x_26614, Value(0.996), 1) : less(x_26614, Value(0.004), 0))) {
{
(void)(x_26614 = Value(want_26607));
(void)({ Value t50661 = get(S37_26505->v, NM(167), SITE(31824)); ({ const double t50660 = 0.0; put(t50661, Value(k_26606), Value(t50660)); t50660; }); });
}
}
(void)({ Value t50664 = get(S37_26505->v, NM(112), SITE(31825)); double t50665 = k_26606; ({ const Value t50663 = ({ const Value t50662[] = {x_26614}; call(G.clamp4_222, undefined, t50662, uint32_t(1)); }); put(t50664, Value(t50665), t50663); t50663; }); });
}
}
Value at14_26608 = ({ Value t50666 = get(q2_26504, NM(1585), SITE(31826)); element(t50666, k_26606); }); bool here3_26609 = (!settle3_26506 && (std::fabs((num(at14_26608) - num(get(me_26496, NM(77), SITE(31827))))) < 45.0));
if (((here3_26609 && !equal(({ Value t50667 = get(S37_26505->v, NM(167), SITE(31828)); element(t50667, k_26606); }), Value(0.0))) && !truthy(({ Value t50668 = get(S37_26505->v, NM(918), SITE(31829)); element(t50668, k_26606); })))) {
(void)({ const Value t50669 = get(S37_26505->v, NM(924), SITE(31830)); ({ const Value t50670[] = {made(SHAPE(458), {TX(1052), Value((-13.0)), Value(0.5), at14_26608})}; invoke(t50669, NM(2), SITE(31831), t50670, uint32_t(1)); }); });
}
if (truthy(({ const Value t50674 = ({ const bool t50672 = here3_26609; !t50672 ? Value(t50672) : ({ Value t50671 = get(S37_26505->v, NM(918), SITE(31832)); element(t50671, k_26606); }); }); !truthy(t50674) ? t50674 : Value(equal(({ Value t50673 = get(S37_26505->v, NM(167), SITE(31833)); element(t50673, k_26606); }), Value(0.0))); }))) {
(void)({ const Value t50675 = get(S37_26505->v, NM(924), SITE(31834)); ({ const Value t50676[] = {made(SHAPE(458), {TX(984), Value((truthy(want_26607) ? (-20.0) : (-12.0))), Value(0.62), at14_26608})}; invoke(t50675, NM(2), SITE(31835), t50676, uint32_t(1)); }); });
}
(void)({ Value t50679 = get(S37_26505->v, NM(918), SITE(31837)); double t50680 = k_26606; ({ const double t50678 = (!equal(({ Value t50677 = get(S37_26505->v, NM(167), SITE(31836)); element(t50677, k_26606); }), Value(0.0)) ? 1.0 : 0.0); put(t50679, Value(t50680), Value(t50678)); t50678; }); });
if ((equal(({ Value t50681 = get(S37_26505->v, NM(112), SITE(31838)); element(t50681, k_26606); }), Value(0.0)) && equal(({ Value t50682 = get(S37_26505->v, NM(167), SITE(31839)); element(t50682, k_26606); }), Value(0.0)))) {
(void)(sealed_26529 = true);
}
}
} }
if (less(dt_26495, Value(0.0), 1)) {
for (Walk t50683(there2_26515); t50683.next();) { Value o_26615 = t50683.now();
{ double k_26616 = 0.0;
for (; less(Value(k_26616), n3_26507, 0); (k_26616 = (k_26616 + 1.0))) {
{
double x_26617 = ({ double t50688 = ({ double t50687 = ({ Value t50686 = ({ Value t50685 = get(q2_26504, NM(1585), SITE(31840)); element(t50685, k_26616); }); (num(t50686) - num(get(o_26615, NM(77), SITE(31841)))); }); (t50687 * num(get(o_26615, NM(114), SITE(31842)))); }); (t50688 - (num(get(o_26615, NM(58), SITE(31843))) / 2.0)); });
if ((((x_26617 < (-0.2)) || (x_26617 > 30.0)) || less(({ Value t50689 = get(S37_26505->v, NM(112), SITE(31844)); element(t50689, k_26616); }), Value(0.97), 3))) {
continue;
}
double left_26618 = (less(({ Value t50693 = get(S37_26505->v, NM(167), SITE(31847)); element(t50693, k_26616); }), Value(0.0), 1) ? ({ double t50692 = (0.99 - num(({ Value t50690 = get(S37_26505->v, NM(112), SITE(31845)); element(t50690, k_26616); }))); (t50692 / num(({ Value t50691 = get(S37_26505->v, NM(167), SITE(31846)); element(t50691, k_26616); }))); }) : 99.0);
if ((x_26617 < (num(get(o_26615, NM(167), SITE(31848))) * left_26618))) {
(void)({ const double t50694 = Jmin(num(get(o_26615, NM(167), SITE(31849))), Jmax((x_26617 / (left_26618 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_26617 - 0.5)))))); set(o_26615, NM(167), Value(t50694), SITE(31850)); t50694; });
}
}
} }
}
}
if (truthy(({ const Value t50696 = ({ const bool t50695 = !sealed_26529; !t50695 ? Value(t50695) : get(q2_26504, NM(84), SITE(31851)); }); !truthy(t50696) ? t50696 : Value(!settle3_26506); }))) {
(void)({ Value t50699 = S37_26505->v; ({ const Value t50698 = add(({ const Value t50697 = get(S37_26505->v, NM(1591), SITE(31852)); truthy(t50697) ? t50697 : Value(0.0); }), dt_26495); set(t50699, NM(1591), t50698, SITE(31853)); t50698; }); });
}
const Value t50701 = listOf(({ const Value t50700[] = {q2_26504}; call(G.ends3_2651, undefined, t50700, uint32_t(1)); })); Value lo_26533 = element(t50701, 0.0); Value hi_26534 = element(t50701, 1.0); Value flow2_26536 = ({ const Value t50702[] = {get(q2_26504, NM(1586), SITE(31854))}; construct(global(NM(510), SITE(31855)), t50702, uint32_t(1)); });
(void)({ const Value t50703 = get(S37_26505->v, NM(909), SITE(31856)); ({ const Value t50704[] = {Value(0.0)}; invoke(t50703, NM(161), SITE(31857), t50704, uint32_t(1)); }); });
for (Walk t50705(cars6_26497); t50705.next();) { Value o_26620 = t50705.now();
{
if (truthy(get(o_26620, NM(523), SITE(31858)))) {
continue;
}
Value i_26621 = ({ const Value t50706[] = {q2_26504, get(o_26620, NM(77), SITE(31859))}; call(G.roomAt_2652, undefined, t50706, uint32_t(2)); });
if ((less(i_26621, Value(0.0), 3) && less(i_26621, get(q2_26504, NM(1586), SITE(31860)), 0))) {
(void)({ Value t50709 = get(S37_26505->v, NM(909), SITE(31865)); ({ const Value t50708 = (less(get(o_26620, NM(167), SITE(31864)), Value(0.3), 1) ? get(o_26620, NM(114), SITE(31861)) : ({ const Value t50707 = element(get(S37_26505->v, NM(909), SITE(31862)), i_26621); truthy(t50707) ? t50707 : get(o_26620, NM(114), SITE(31863)); })); put(t50709, i_26621, t50708); t50708; }); });
}
}
}
{
Value i_26622 = ({ const Value t50710[] = {q2_26504, get(me_26496, NM(77), SITE(31866))}; call(G.roomAt_2652, undefined, t50710, uint32_t(2)); });
if ((less(i_26622, Value(0.0), 3) && less(i_26622, get(q2_26504, NM(1586), SITE(31867)), 0))) {
(void)({ Value t50712 = get(S37_26505->v, NM(909), SITE(31869)); ({ const Value t50711 = get(A3_26498->v, NM(114), SITE(31868)); put(t50712, i_26622, t50711); t50711; }); });
}
}
{ double k_26623 = 0.0;
for (; less(Value(k_26623), n3_26507, 0); (k_26623 = (k_26623 + 1.0))) {
if (less(({ Value t50714 = get(S37_26505->v, NM(112), SITE(31870)); element(t50714, k_26623); }), Value(0.0), 1)) {
{
double f3_26624 = (({ double t50717 = ({ Value t50715 = f3019(Value((k_26623 - 1.0)), lo_26533, q2_26504, hi_26534, S37_26505); (num(t50715) - num(f3019(Value(k_26623), lo_26533, q2_26504, hi_26534, S37_26505))); }); (t50717 * (1.0 - std::exp((((-2.6) * num(({ Value t50716 = get(S37_26505->v, NM(112), SITE(31871)); element(t50716, k_26623); }))) * num(dt_26495))))); }) * 0.5);
if ((k_26623 > 0.0)) {
(void)({ const Value t50718 = flow2_26536; const Value t50719 = Value((k_26623 - 1.0)); const Value t50720 = element(t50718, t50719); const double t50721 = (num(t50720) - f3_26624); put(t50718, t50719, Value(t50721)); t50721; });
}
if (({ double t50722 = k_26623; less(Value(t50722), get(q2_26504, NM(1586), SITE(31872)), 0); })) {
(void)({ const Value t50723 = flow2_26536; const Value t50724 = Value(k_26623); const Value t50725 = element(t50723, t50724); const Value t50726 = add(t50725, Value(f3_26624)); put(t50723, t50724, t50726); t50726; });
}
}
}
} }
{ double i_26625 = 0.0;
for (; ({ double t50728 = i_26625; less(Value(t50728), get(q2_26504, NM(1586), SITE(31873)), 0); }); (i_26625 = (i_26625 + 1.0))) {
{
bool calm2_26626 = (!truthy(({ Value t50729 = get(S37_26505->v, NM(112), SITE(31874)); element(t50729, i_26625); })) && !truthy(({ Value t50730 = get(S37_26505->v, NM(112), SITE(31875)); element(t50730, (i_26625 + 1.0)); }))); Value goal_26627 = (truthy(({ const Value t50736 = ({ const Value t50735 = ({ Value t50734 = get(S37_26505->v, NM(909), SITE(31877)); element(t50734, i_26625); }); !truthy(t50735) ? t50735 : Value(calm2_26626); }); !truthy(t50736) ? t50736 : get(q2_26504, NM(84), SITE(31878)); })) ? f3019(({ double t50732 = i_26625; add(Value(t50732), ({ Value t50731 = get(S37_26505->v, NM(909), SITE(31876)); element(t50731, i_26625); })); }), lo_26533, q2_26504, hi_26534, S37_26505) : ({ const Value t50733[] = {q2_26504, Value(i_26625)}; call(G.rest_2650, undefined, t50733, uint32_t(2)); })); Value was_26628 = ({ Value t50737 = get(S37_26505->v, NM(221), SITE(31879)); element(t50737, i_26625); }); Value pump_26629 = (settle3_26506 ? Value(0.0) : ({ const Value t50738[] = {Value((num(goal_26627) - num(({ Value t50739 = get(S37_26505->v, NM(221), SITE(31880)); element(t50739, i_26625); })))), Value(((-0.15) * num(dt_26495))), Value((0.15 * num(dt_26495)))}; call(G.clamp4_222, undefined, t50738, uint32_t(3)); }));
(void)({ Value t50745 = get(S37_26505->v, NM(221), SITE(31882)); double t50746 = i_26625; ({ const Value t50744 = (settle3_26506 ? ({ const Value t50740[] = {q2_26504, Value(i_26625)}; call(G.rest_2650, undefined, t50740, uint32_t(2)); }) : ({ const Value t50741[] = {add(({ Value t50743 = ({ Value t50742 = get(S37_26505->v, NM(221), SITE(31881)); element(t50742, i_26625); }); add(t50743, element(flow2_26536, i_26625)); }), pump_26629)}; call(G.clamp4_222, undefined, t50741, uint32_t(1)); })); put(t50745, Value(t50746), t50744); t50744; }); });
if (less(dt_26495, Value(0.0), 1)) {
(void)({ Value t50751 = get(S37_26505->v, NM(217), SITE(31885)); double t50752 = i_26625; ({ const Value t50750 = ({ const Value t50747[] = {({ Value t50748 = get(S37_26505->v, NM(217), SITE(31883)); element(t50748, i_26625); }), Value(((num(({ Value t50749 = get(S37_26505->v, NM(221), SITE(31884)); element(t50749, i_26625); })) - num(was_26628)) / num(dt_26495))), Value(Jmin(1.0, (num(dt_26495) * 6.0)))}; call(G.mix3_223, undefined, t50747, uint32_t(3)); }); put(t50751, Value(t50752), t50750); t50750; }); });
}
(void)({ Value t50759 = get(S37_26505->v, NM(1592), SITE(31889)); double t50760 = i_26625; ({ const Value t50758 = ({ const Value t50753[] = {({ Value t50757 = ({ Value t50754 = get(S37_26505->v, NM(1592), SITE(31886)); element(t50754, i_26625); }); add(t50757, Value((truthy(({ const Value t50756 = ({ Value t50755 = get(S37_26505->v, NM(909), SITE(31887)); element(t50755, i_26625); }); !truthy(t50756) ? t50756 : Value(!truthy(get(q2_26504, NM(84), SITE(31888)))); })) ? (num(dt_26495) / 0.5) : ((-num(dt_26495)) / 1.2)))); })}; call(G.clamp4_222, undefined, t50753, uint32_t(1)); }); put(t50759, Value(t50760), t50758); t50758; }); });
}
} }
{
Value i_26630 = ({ const Value t50761[] = {q2_26504, get(me_26496, NM(77), SITE(31890))}; call(G.roomAt_2652, undefined, t50761, uint32_t(2)); }); double d_26631 = ({ double t50764 = std::fabs(num(({ const Value t50762 = element(get(S37_26505->v, NM(217), SITE(31891)), i_26630); truthy(t50762) ? t50762 : Value(0.0); }))); (t50764 + (num(({ const Value t50763 = element(get(S37_26505->v, NM(1592), SITE(31892)), i_26630); truthy(t50763) ? t50763 : Value(0.0); })) * 0.1)); });
if ((((less(i_26630, Value(0.0), 3) && less(i_26630, get(q2_26504, NM(1586), SITE(31893)), 0)) && (d_26631 > 0.025)) && ({ Value t50765 = get(A3_26498->v, NM(122), SITE(31894)); less(t50765, get(S37_26505->v, NM(1593), SITE(31895)), 1); }))) {
{
(void)({ Value t50767 = S37_26505->v; ({ const Value t50766 = add(get(A3_26498->v, NM(122), SITE(31896)), Value(1.5)); set(t50767, NM(1593), t50766, SITE(31897)); t50766; }); });
(void)({ const Value t50768 = get(S37_26505->v, NM(924), SITE(31898)); ({ const Value t50769[] = {made(SHAPE(458), {TX(2101), Value(((-27.0) + (60.0 * Jmin(0.2, d_26631)))), Value((0.55 + (0.1 * Jmod(num(get(A3_26498->v, NM(122), SITE(31899))), 1.0)))), add(get(me_26496, NM(77), SITE(31900)), Value(6.0))})}; invoke(t50768, NM(2), SITE(31901), t50769, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_26505->v, NM(924), SITE(31902)), SITE(31903)), Value(6.0), 1)) {
(void)({ const Value t50770 = get(S37_26505->v, NM(924), SITE(31904)); ({ const Value t50771[] = {Value(0.0), Value((num(lengthOf(get(S37_26505->v, NM(924), SITE(31905)), SITE(31906))) - 6.0))}; invoke(t50770, NM(318), SITE(31907), t50771, uint32_t(2)); }); });
}
}
}
}
return shut3_26501;
}
Value w3001(const Call& c) { (void)c;  return Value(f3001(c[0], c[1], c[2], c[3])); }
// function 87269
Value w3007(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0];  Value o_26557 = c[0]; 
return Value(((!truthy(get(o_26557, NM(523), SITE(31924))) && ({ Value t50804 = get(o_26557, NM(77), SITE(31925)); less(t50804, Value((num(get(q2_26504, NM(95), SITE(31926))) - 260.0)), 1); })) && ({ Value t50805 = get(o_26557, NM(77), SITE(31927)); less(t50805, add(get(q2_26504, NM(96), SITE(31928)), Value(260.0)), 0); })));
}
// function 89378
Value w3087(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value z_27135 = c.fn->held_()[1]; Box* i_27140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27141 = c[0]; 
return ({ const Value t51945[] = {get(Q2_27114, NM(106), SITE(32725)), ({ Value t51946 = add(Value(7400.0), n3_27141); add(t51946, Value((double(i32(num(z_27135)) | i32(0.0)) * 3.0))); }), i_27140->v}; call(G.hash_226, undefined, t51945, uint32_t(3)); });
}
// shell 90380
Value f3199(Value K_27796, Value Q2_27797, Value pass2_27798) { Globals& G = *now_; 
const Value t53662 = Q2_27797; needObject(t53662); Value d_27799 = get(t53662, NM(217), SITE(33707)); const Value t53663 = K_27796; needObject(t53663); Value c2_27800 = get(t53663, NM(128), SITE(33708)); Value css12_27801 = get(t53663, NM(233), SITE(33709)); Value mixc16_27802 = get(t53663, NM(234), SITE(33710)); Value L3_27803 = get(t53663, NM(171), SITE(33711)); Value f3_27804 = get(t53663, NM(181), SITE(33712)); Value dz_27805 = get(t53663, NM(285), SITE(33713)); Value G16_27806 = ({ const Value t53664 = Q2_27797; ({ const Value t53665[] = {get(d_27799, NM(1058), SITE(33714))}; invoke(t53664, NM(364), SITE(33715), t53665, uint32_t(1)); }); }); double Zc_27807 = (-num(dz_27805)); Value day17_27808 = get(L3_27803, NM(263), SITE(33716)); Value lines4_27809 = listed({construct(global(NM(396), SITE(33717)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(33718)), nullptr, uint32_t(0))}); Value P14_27810 = ({ const Value t53666[] = {({ const Value t53668 = ({ Obj* t53667 = object(1); copyInto(t53667, Value(object())); Value{t53667}; }); !truthy(t53668) ? t53668 : get(K_27796, NM(119), SITE(33719)); }), add(TX(494), Value(Jround(num(get(d_27799, NM(77), SITE(33720)))))), Value(function(w3200, "", 0, {d_27799}, 2))}; call(G.remember_2746, undefined, t53666, uint32_t(3)); });
double out10_27811 = Jmax(0.0, ({ double t53671 = ({ double t53670 = ({ Value t53669 = get(K_27796, NM(77), SITE(33721)); (num(t53669) - num(get(d_27799, NM(1058), SITE(33722)))); }); Jhypot(t53670, (Zc_27807 - num(get(d_27799, NM(1622), SITE(33723))))); }); (t53671 - num(get(d_27799, NM(90), SITE(33724)))); })); double near13_27815 = (6.0 - num(dz_27805));
if ((equal(pass2_27798, TX(662)) && less(get(L3_27803, NM(203), SITE(33725)), Value(0.02), 1))) {
{
Value x_27834 = ({ const Value t53672 = K_27796; ({ const Value t53673[] = {get(d_27799, NM(1058), SITE(33726)), get(d_27799, NM(1622), SITE(33727))}; invoke(t53672, NM(296), SITE(33728), t53673, uint32_t(2)); }); }); Value y_27835 = ({ const Value t53674 = K_27796; ({ const Value t53675[] = {G16_27806, get(d_27799, NM(1622), SITE(33729))}; invoke(t53674, NM(297), SITE(33730), t53675, uint32_t(2)); }); }); double R3_27836 = ({ double t53677 = (num(get(d_27799, NM(90), SITE(33731))) * num(f3_27804)); (t53677 / num(({ Value t53676 = add(get(d_27799, NM(1622), SITE(33732)), dz_27805); add(t53676, Value((num(get(d_27799, NM(90), SITE(33733))) * 0.4))); }))); });
(void)({ const Value t53678[] = {K_27796, x_27834, y_27835, Value((R3_27836 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t53680 = (0.3 * num(get(L3_27803, NM(203), SITE(33734)))); (t53680 * num(({ const Value t53679[] = {Value(out10_27811), Value(0.0), Value(260.0)}; call(G.ease_225, undefined, t53679, uint32_t(3)); }))); }))}; call(G.glow2_2242, undefined, t53678, uint32_t(6)); });
}
}

{ double i_27838 = 0.0;
for (; ({ double t53682 = i_27838; (t53682 < G.NU_2780); }); (i_27838 = (i_27838 + 1.0))) {
{ double j_27839 = 0.0;
for (; ({ double t53684 = j_27839; (t53684 < G.NV2_2781); }); (j_27839 = (j_27839 + 1.0))) {
{
Value a2_27840 = ({ Value t53685 = element(P14_27810, i_27838); element(t53685, j_27839); }); Value b_27841 = ({ Value t53686 = element(P14_27810, (i_27838 + 1.0)); element(t53686, j_27839); }); Value e_27842 = ({ Value t53687 = element(P14_27810, (i_27838 + 1.0)); element(t53687, (j_27839 + 1.0)); }); Value g_27843 = ({ Value t53688 = element(P14_27810, i_27838); element(t53688, (j_27839 + 1.0)); }); Value mid5_27844 = listed({Value((num(({ Value t53689 = element(a2_27840, 0.0); add(t53689, element(e_27842, 0.0)); })) / 2.0)), Value((num(({ Value t53690 = element(a2_27840, 1.0); add(t53690, element(e_27842, 1.0)); })) / 2.0)), Value((num(({ Value t53691 = element(a2_27840, 2.0); add(t53691, element(e_27842, 2.0)); })) / 2.0)), Value((num(({ Value t53692 = element(a2_27840, 3.0); add(t53692, element(e_27842, 3.0)); })) / 2.0)), Value((num(({ Value t53693 = element(a2_27840, 4.0); add(t53693, element(e_27842, 4.0)); })) / 2.0)), Value((num(({ Value t53694 = element(a2_27840, 5.0); add(t53694, element(e_27842, 5.0)); })) / 2.0))});
if ((f3206(mid5_27844, pass2_27798, K_27796, Zc_27807, G16_27806) && ({ double t53698 = ({ Value t53695 = element(a2_27840, 1.0); Value t53696 = element(b_27841, 1.0); Value t53697 = element(e_27842, 1.0); Jmin(Jmin(Jmin(num(t53695), num(t53696)), num(t53697)), num(element(g_27843, 1.0))); }); (t53698 > (12.0 - num(dz_27805))); }))) {
{
Value r_27845 = ({ const Value t53699[] = {get(d_27799, NM(106), SITE(33735)), Value(i_27838), Value(j_27839)}; call(G.hash_226, undefined, t53699, uint32_t(3)); }); Value far7_27846 = ({ const Value t53700[] = {Value(({ Value t53701 = element(a2_27840, 1.0); Jmin(num(t53701), num(element(b_27841, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_225, undefined, t53700, uint32_t(3)); }); double al_27847 = (equal(pass2_27798, TX(662)) ? ({ double t53705 = ({ double t53704 = ({ double t53703 = (0.05 + (0.07 * num(r_27845))); (t53703 * Jpow((1.0 - ({ double t53702 = j_27839; (t53702 / G.NV2_2781); })), 1.2)); }); (t53704 * (0.35 + (0.65 * num(day17_27808)))); }); (t53705 + ((0.03 * num(get(L3_27803, NM(203), SITE(33736)))) * num(r_27845))); }) : ({ double t53707 = ({ double t53706 = (0.045 + (0.1 * Jpow(num(r_27845), 2.0))); (t53706 * (0.5 + (0.5 * num(day17_27808)))); }); (t53707 + ((0.05 * num(get(L3_27803, NM(203), SITE(33737)))) * num(r_27845))); }));
double x02_27848 = ({ Value t53708 = f3202(a2_27840, K_27796); Value t53709 = f3202(b_27841, K_27796); Value t53710 = f3202(e_27842, K_27796); Jmin(Jmin(Jmin(num(t53708), num(t53709)), num(t53710)), num(f3202(g_27843, K_27796))); }); double x12_27849 = ({ Value t53711 = f3202(a2_27840, K_27796); Value t53712 = f3202(b_27841, K_27796); Value t53713 = f3202(e_27842, K_27796); Jmax(Jmax(Jmax(num(t53711), num(t53712)), num(t53713)), num(f3202(g_27843, K_27796))); });
if ((less(Value(x12_27849), get(get(K_27796, NM(82), SITE(33738)), NM(7), SITE(33739)), 1) && less(Value(x02_27848), get(K_27796, NM(300), SITE(33740)), 0))) {
{
(void)({ const Value t53714 = c2_27800; invoke(t53714, NM(159), SITE(33741), nullptr, uint32_t(0)); });
(void)({ const Value t53715 = c2_27800; ({ const Value t53716[] = {f3202(a2_27840, K_27796), f3203(a2_27840, K_27796, G16_27806)}; invoke(t53715, NM(166), SITE(33742), t53716, uint32_t(2)); }); });
(void)({ const Value t53717 = c2_27800; ({ const Value t53718[] = {f3202(b_27841, K_27796), f3203(b_27841, K_27796, G16_27806)}; invoke(t53717, NM(165), SITE(33743), t53718, uint32_t(2)); }); });
(void)({ const Value t53719 = c2_27800; ({ const Value t53720[] = {f3202(e_27842, K_27796), f3203(e_27842, K_27796, G16_27806)}; invoke(t53719, NM(165), SITE(33744), t53720, uint32_t(2)); }); });
(void)({ const Value t53721 = c2_27800; ({ const Value t53722[] = {f3202(g_27843, K_27796), f3203(g_27843, K_27796, G16_27806)}; invoke(t53721, NM(165), SITE(33745), t53722, uint32_t(2)); }); });
(void)({ const Value t53723 = c2_27800; invoke(t53723, NM(164), SITE(33746), nullptr, uint32_t(0)); });
double sun_27850 = ((equal(pass2_27798, TX(664)) && less(get(L3_27803, NM(282), SITE(33751)), Value(0.1), 1)) ? ({ Value t53730 = ({ const Value t53724[] = {Value(((({ double t53729 = ({ double t53728 = ({ double t53726 = ({ Value t53725 = get(L3_27803, NM(84), SITE(33747)); (num(t53725) * num(element(mid5_27844, 3.0))); }); (t53726 * num(get(d_27799, NM(90), SITE(33748)))); }); (t53728 + ({ double t53727 = (0.3 * num(element(mid5_27844, 5.0))); (t53727 * num(get(d_27799, NM(428), SITE(33749)))); })); }); (t53729 + (0.35 * std::sin((i_27838 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_222, undefined, t53724, uint32_t(1)); }); (num(t53730) * num(get(L3_27803, NM(282), SITE(33750)))); }) : 0.0);
(void)({ const Value t53734 = ({ const Value t53731[] = {((sun_27850 > 0.02) ? ({ const Value t53732[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2737, Value(sun_27850)}; call(mixc16_27802, undefined, t53732, uint32_t(3)); }) : (equal(pass2_27798, TX(662)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t53733[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_27803, NM(203), SITE(33752)))))}; call(mixc16_27802, undefined, t53733, uint32_t(3)); }))), Value(((al_27847 + (0.4 * sun_27850)) * num(far7_27846)))}; call(css12_27801, undefined, t53731, uint32_t(2)); }); set(c2_27800, NM(25), t53734, SITE(33753)); t53734; });
(void)({ const Value t53735 = c2_27800; invoke(t53735, NM(161), SITE(33754), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t53736(listed({listed({a2_27840, g_27843, Value(1.0)}), listed({a2_27840, b_27841, Value(0.0)})})); t53736.next();) { const Value t53737 = listOf(t53736.now()); Value p_27851 = element(t53737, 0.0); Value q2_27852 = element(t53737, 1.0); Value up__27853 = element(t53737, 2.0);
{
Value m3_27854 = ({ const Value t53738 = p_27851; ({ const Value t53739[] = {Value(function(w3207, "", 2, {q2_27852}, 2))}; invoke(t53738, NM(16), SITE(33755), t53739, uint32_t(1)); }); });
if (!f3206(m3_27854, pass2_27798, K_27796, Zc_27807, G16_27806)) {
continue;
}
Value l_27855 = f3204(p_27851, q2_27852, near13_27815);
if (!truthy(l_27855)) {
continue;
}
Value z_27856 = add(Value(Jmax(near13_27815, (num(({ Value t53740 = element(element(l_27855, 0.0), 1.0); add(t53740, element(element(l_27855, 1.0), 1.0)); })) / 2.0))), dz_27805); Value x02_27857 = f3202(element(l_27855, 0.0), K_27796); Value x12_27858 = f3202(element(l_27855, 1.0), K_27796);
if (((Jmax(num(x02_27857), num(x12_27858)) < (num(get(get(K_27796, NM(82), SITE(33756)), NM(7), SITE(33757))) - 20.0)) || less(Value(Jmin(num(x02_27857), num(x12_27858))), add(get(K_27796, NM(300), SITE(33758)), Value(20.0)), 1))) {
continue;
}
Value w_27859 = ({ const Value t53741[] = {Value((((truthy(({ const Value t53742 = up__27853; !truthy(t53742) ? t53742 : Value(!truthy(Jmod(i_27838, 4.0))); })) ? 2.4 : ((j_27839 == 0.0) ? 3.0 : 1.1)) * num(f3_27804)) / num(z_27856))), Value(0.7), Value(9.0)}; call(G.clamp4_222, undefined, t53741, uint32_t(3)); }); double k_27860 = Jround((num(w_27859) * 2.0)); Value S37_27861 = element(lines4_27809, (truthy(({ const Value t53743 = up__27853; !truthy(t53743) ? t53743 : Value(!truthy(Jmod(i_27838, 4.0))); })) ? 1.0 : 0.0));
Value t_27862 = ({ const Value t53744 = S37_27861; ({ const Value t53745[] = {Value(k_27860)}; invoke(t53744, NM(176), SITE(33759), t53745, uint32_t(1)); }); });
if (!truthy(t_27862)) {
(void)({ const Value t53746 = S37_27861; ({ const Value t53747[] = {Value(k_27860), (t_27862 = Value(array()))}; invoke(t53746, NM(179), SITE(33760), t53747, uint32_t(2)); }); });
}
(void)({ const Value t53748 = t_27862; ({ const Value t53749[] = {x02_27857, f3203(element(l_27855, 0.0), K_27796, G16_27806), x12_27858, f3203(element(l_27855, 1.0), K_27796, G16_27806)}; invoke(t53748, NM(2), SITE(33761), t53749, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t53750(({ const Value t53752 = lines4_27809; invoke(t53752, NM(51), SITE(33762), nullptr, uint32_t(0)); })); t53750.next();) { const Value t53751 = listOf(t53750.now()); Value n3_27865 = element(t53751, 0.0); Value S37_27866 = element(t53751, 1.0);
for (Walk t53753(S37_27866); t53753.next();) { const Value t53754 = listOf(t53753.now()); Value k_27867 = element(t53754, 0.0); Value l_27868 = element(t53754, 1.0);
{
(void)({ const Value t53755 = c2_27800; invoke(t53755, NM(159), SITE(33763), nullptr, uint32_t(0)); });
{ double i_27870 = 0.0;
for (; ({ double t53757 = i_27870; less(Value(t53757), lengthOf(l_27868, SITE(33764)), 0); }); (void)(i_27870 = (i_27870 + 4.0))) {
{
(void)({ const Value t53758 = c2_27800; ({ const Value t53759[] = {element(l_27868, i_27870), element(l_27868, (i_27870 + 1.0))}; invoke(t53758, NM(166), SITE(33765), t53759, uint32_t(2)); }); });
(void)({ const Value t53760 = c2_27800; ({ const Value t53761[] = {element(l_27868, (i_27870 + 2.0)), element(l_27868, (i_27870 + 3.0))}; invoke(t53760, NM(165), SITE(33766), t53761, uint32_t(2)); }); });
}
} }
Value col_27869 = ({ const Value t53762[] = {({ const Value t53763 = L3_27803; ({ const Value t53764[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t53763, NM(267), SITE(33767), t53764, uint32_t(1)); }); }), get(L3_27803, NM(78), SITE(33768)), Value((equal(pass2_27798, TX(662)) ? 0.3 : 0.12))}; call(mixc16_27802, undefined, t53762, uint32_t(3)); });
(void)({ const Value t53765 = TX(82); set(c2_27800, NM(157), t53765, SITE(33769)); t53765; });
(void)({ const Value t53768 = ({ const Value t53766[] = {col_27869, Value(({ double t53767 = (equal(pass2_27798, TX(662)) ? 0.5 : 0.85); (t53767 * (truthy(n3_27865) ? 1.0 : 0.8)); }))}; call(css12_27801, undefined, t53766, uint32_t(2)); }); set(c2_27800, NM(158), t53768, SITE(33770)); t53768; });
(void)({ const double t53769 = (num(k_27867) / 2.0); set(c2_27800, NM(162), Value(t53769), SITE(33771)); t53769; });
(void)({ const Value t53770 = c2_27800; invoke(t53770, NM(163), SITE(33772), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53772 = ({ const Value t53771 = n3_27865; !truthy(t53771) ? t53771 : Value(less(get(L3_27803, NM(203), SITE(33773)), Value(0.05), 1)); }); !truthy(t53772) ? t53772 : Value(!equal(pass2_27798, TX(678))); }))) {
{
(void)({ const Value t53774 = ({ const Value t53773[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_27803, NM(203), SITE(33774)))))}; call(css12_27801, undefined, t53773, uint32_t(2)); }); set(c2_27800, NM(158), t53774, SITE(33775)); t53774; });
(void)({ const double t53775 = Jmax(0.7, (num(k_27867) / 6.0)); set(c2_27800, NM(162), Value(t53775), SITE(33776)); t53775; });
(void)({ const Value t53776 = c2_27800; invoke(t53776, NM(163), SITE(33777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53777 = TX(666); set(c2_27800, NM(157), t53777, SITE(33778)); t53777; });
}
}
}
return undefined;
}
// function 93607
Value w3375(const Call& c) { (void)c;   const double h4_29091 = num(c.fn->held_()[0]);  Value __29092 = c[0]; Value e_29093 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))})});
}
// function 96543
Value w3579(const Call& c) { (void)c;     Value __30607 = c[0]; Value e_30608 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30608) * 3.0))), Value(9.5)})});
}
// flag2 96738
Value f3595(Value K_30752, Value P14_30753, double a2_30754, double h4_30755, Value q2_30756, Value t_30757, Value seed2_30758) { Globals& G = *now_; if (missing(seed2_30758)) seed2_30758 = Value(0.0); 
Value f3_30759 = ({ const Value t60500[] = {K_30752}; call(G.near6_2238, undefined, t60500, uint32_t(1)); }); double sw_30760 = ({ double t60502 = (0.12 * std::sin(num(add(Value(((num(get(K_30752, NM(123), SITE(37442))) * 2.1) + (a2_30754 * 1.7))), seed2_30758)))); (t60502 + (num(({ const Value t60501 = get(get(K_30752, NM(120), SITE(37443)), NM(273), SITE(37444)); truthy(t60501) ? t60501 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60503 = P14_30753; ({ const Value t60504[] = {listed({listed({listed({Value(a2_30754), Value(0.0)}), listed({Value(a2_30754), Value(h4_30755)}), listed({Value((a2_30754 + 0.62)), Value(h4_30755)})})}), ({ const Value t60505[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30759, undefined, t60505, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30753, NM(235), SITE(37445))))))}; invoke(t60503, NM(246), SITE(37446), t60504, uint32_t(3)); }); });
(void)({ const Value t60506 = P14_30753; ({ const Value t60507[] = {listed({listed({Value((a2_30754 + 0.02)), Value((h4_30755 - 0.02))}), listed({Value((a2_30754 + 0.6)), Value((h4_30755 - 0.02))}), listed({Value(((a2_30754 + 0.62) + sw_30760)), Value((h4_30755 * 0.56))}), listed({Value(((a2_30754 + 0.58) + (sw_30760 * 1.7))), Value((h4_30755 * 0.24))}), listed({Value((a2_30754 + 0.03)), Value((h4_30755 * 0.24))})}), ({ const Value t60508[] = {q2_30756}; call(f3_30759, undefined, t60508, uint32_t(1)); })}; invoke(t60506, NM(245), SITE(37447), t60507, uint32_t(2)); }); });
if (truthy(t_30757)) {
(void)({ const Value t60509[] = {K_30752, P14_30753, t_30757, Value(((a2_30754 + 0.32) + (sw_30760 * 0.5))), Value((h4_30755 * 0.96)), Value(Jmin(0.44, ((h4_30755 * 0.68) / num(lengthOf(({ Arr* t60510 = array(1); spread(t60510, t_30757); Value{t60510}; }), SITE(37448)))))), ({ const Value t60511 = K_30752; ({ const Value t60512[] = {({ const Value t60513 = K_30752; ({ const Value t60514[] = {({ const Value t60515 = get(K_30752, NM(171), SITE(37449)); ({ const Value t60516[] = {(less(({ Value t60518 = ({ Value t60517 = element(q2_30756, 0.0); add(t60517, element(q2_30756, 1.0)); }); add(t60518, element(q2_30756, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2945)}; invoke(t60515, NM(267), SITE(37450), t60516, uint32_t(1)); }); }), get(get(K_30752, NM(171), SITE(37451)), NM(78), SITE(37452)), Value(0.1)}; invoke(t60513, NM(234), SITE(37453), t60514, uint32_t(3)); }); })}; invoke(t60511, NM(233), SITE(37454), t60512, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t60509, uint32_t(7)); });
}
return undefined;
}
// r 96985
Value f3613(double n3_30940, double s2_30932) { Globals& G = *now_; 
return ({ const Value t61144[] = {Value(s2_30932), Value(n3_30940), Value(83.0)}; call(G.hash_226, undefined, t61144, uint32_t(3)); });
}
// build5 102320
Value f3771(Value sc_32260, Value L3_32261, Value P14_32262, Value at__32263, Value out10_32264, Value step4_32265) { Globals& G = *now_; 
Value w_32266 = get(sc_32260, NM(4), SITE(38895)); Value S03_32267 = get(out10_32264, NM(77), SITE(38896)); Value S110_32268 = add(S03_32267, get(out10_32264, NM(58), SITE(38897))); Value C5_32269 = construct(global(NM(396), SITE(38898)), nullptr, uint32_t(0)); Value F6_32270 = Value(function(w3772, "F6", 1, {C5_32269, sc_32260, out10_32264}, 2)); Value R3_32271 = Value(function(w3773, "R3", 3, {at__32263}, 2));
for (Walk t63360(({ const Value t63361 = w_32266; ({ const Value t63362[] = {S03_32267, S110_32268, TX(56)}; invoke(t63361, NM(74), SITE(38899), t63362, uint32_t(3)); }); })); t63360.next();) { Value b_32283 = t63360.now();
{
double a0_32284 = Jmax(num(get(b_32283, NM(77), SITE(38900))), num(S03_32267)); double a1_32285 = Jmin(num(get(b_32283, NM(75), SITE(38901))), num(S110_32268));
if (((a1_32285 - a0_32284) < 0.05)) {
continue;
}
Value X_32286 = listed({Value(a0_32284)});
{ Value s2_32289 = Value((std::ceil(((a0_32284 + 0.5) / num(step4_32265))) * num(step4_32265)));
for (; less(s2_32289, Value((a1_32285 - 0.5)), 0); (void)(s2_32289 = add(s2_32289, step4_32265))) {
(void)({ const Value t63364 = X_32286; ({ const Value t63365[] = {s2_32289}; invoke(t63364, NM(2), SITE(38902), t63365, uint32_t(1)); }); });
} }
(void)({ const Value t63366 = X_32286; ({ const Value t63367[] = {Value(a1_32285)}; invoke(t63366, NM(2), SITE(38903), t63367, uint32_t(1)); }); });
double deep4_32287 = (less(get(b_32283, NM(58), SITE(38904)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32290 = 0.0;
for (; ({ double t63369 = (i_32290 + 1.0); less(Value(t63369), lengthOf(X_32286, SITE(38905)), 0); }); (i_32290 = (i_32290 + 1.0))) {
{
Value p_32291 = f3772(element(X_32286, i_32290), C5_32269, sc_32260, out10_32264); Value q2_32292 = f3772(element(X_32286, (i_32290 + 1.0)), C5_32269, sc_32260, out10_32264);
for (Walk t63370(listed({Value((-1.0)), Value(1.0)})); t63370.next();) { Value side7_32299 = t63370.now();
{
double s__32301 = (less(side7_32299, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63372 = f3776(0.02, side7_32299); Value t63373 = f3776(0.02, side7_32299); f3775(t63372, 0.0, t63373, 0.17, ({ const Value t63371[] = {G.CONCRETE2_3277, Value(0.8)}; call(G.dim5_3281, undefined, t63371, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63377 = f3776(0.02, side7_32299); Value t63378 = f3776(0.55, side7_32299); f3775(t63377, 0.17, t63378, 0.17, ({ const Value t63374 = sc_32260; ({ const Value t63375[] = {({ const Value t63376[] = {G.CONCRETE2_3277, Value(1.1)}; call(G.dim5_3281, undefined, t63376, uint32_t(2)); }), Value(0.9)}; invoke(t63374, NM(281), SITE(38906), t63375, uint32_t(2)); }); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63380 = f3776(0.55, side7_32299); Value t63381 = f3776(0.55, side7_32299); f3775(t63380, 0.17, t63381, (-0.5), ({ const Value t63379[] = {G.CONCRETE2_3277, Value(s__32301)}; call(G.dim5_3281, undefined, t63379, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63383 = f3776(0.55, side7_32299); Value t63384 = f3776((-1.1), side7_32299); f3775(t63383, (-0.5), t63384, (-0.72), ({ const Value t63382[] = {G.CONCRETE2_3277, Value(0.42)}; call(G.dim5_3281, undefined, t63382, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63386 = f3776((-1.1), side7_32299); Value t63387 = f3776((-1.1), side7_32299); f3775(t63386, (-0.72), t63387, (-deep4_32287), ({ const Value t63385[] = {G.CONCRETE2_3277, Value((0.68 * s__32301))}; call(G.dim5_3281, undefined, t63385, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });

(void)f3778(0.24, 0.82, 0.94, ({ const Value t63388[] = {G.STEEL5_3278, Value(0.86)}; call(G.dim5_3281, undefined, t63388, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 0.94, 1.1, G.STEEL5_3278, L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.26, 0.48, 0.56, ({ const Value t63389[] = {G.STEEL5_3278, Value(0.84)}; call(G.dim5_3281, undefined, t63389, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
}
}
(void)({ Value t63391 = f3773(p_32291, Value(((-num(get(p_32291, NM(1665), SITE(38907)))) + 1.1)), Value((-deep4_32287)), at__32263); Value t63392 = f3773(p_32291, Value((num(get(p_32291, NM(1678), SITE(38908))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63393 = f3773(q2_32292, Value((num(get(q2_32292, NM(1678), SITE(38909))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63394 = f3773(q2_32292, Value(((-num(get(q2_32292, NM(1665), SITE(38910)))) + 1.1)), Value((-deep4_32287)), at__32263); f3774(t63391, t63392, t63393, t63394, ({ const Value t63390[] = {G.CONCRETE2_3277, Value(0.36)}; call(G.dim5_3281, undefined, t63390, uint32_t(2)); }), L3_32261); });
}
} }
{ double s2_32309 = (std::ceil((a0_32284 / 4.0)) * 4.0);
for (; (s2_32309 < a1_32285); (void)(s2_32309 = (s2_32309 + 4.0))) {
{
Value p_32310 = f3772(Value(s2_32309), C5_32269, sc_32260, out10_32264);
for (Walk t63396(listed({Value((-1.0)), Value(1.0)})); t63396.next();) { Value side7_32311 = t63396.now();
(void)({ const Value t63397 = sc_32260; ({ const Value t63398[] = {L3_32261, p_32310, at__32263, Value((num(side7_32311) * num(add((less(side7_32311, Value(0.0), 0) ? get(p_32310, NM(1665), SITE(38911)) : get(p_32310, NM(1678), SITE(38912))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3279, Value(0.17)}; invoke(t63397, NM(882), SITE(38913), t63398, uint32_t(9)); }); });
}
}
} }
double n3_32288 = Jmax(1.0, Jround(({ Value t63399 = get(b_32283, NM(58), SITE(38914)); (num(t63399) / G.SPAN3_3282); })));
{ double i_32312 = 1.0;
for (; (i_32312 < n3_32288); (i_32312 = (i_32312 + 1.0))) {
{
Value s2_32313 = ({ Value t63402 = get(b_32283, NM(77), SITE(38915)); add(t63402, Value((({ Value t63401 = get(b_32283, NM(58), SITE(38916)); (num(t63401) * i_32312); }) / n3_32288))); });
if ((less(s2_32313, S03_32267, 0) || less(s2_32313, S110_32268, 3))) {
continue;
}
(void)f3779(sc_32260, L3_32261, F6_32270, R3_32271, b_32283, s2_32313, deep4_32287, out10_32264);
}
} }
for (Walk t63403(listed({listed({get(b_32283, NM(77), SITE(38917)), Value(1.0)}), listed({get(b_32283, NM(75), SITE(38918)), Value((-1.0))})})); t63403.next();) { const Value t63404 = listOf(t63403.now()); Value m3_32314 = element(t63404, 0.0); Value dir_32315 = element(t63404, 1.0);
if ((((less(m3_32314, Value((num(S03_32267) - 2.1)), 3) && less(m3_32314, add(S110_32268, Value(2.1)), 0)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S03_32267, 3)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S110_32268, 0))) {
{
Value p_32316 = f3772(add(m3_32314, Value((num(dir_32315) * 2.0))), C5_32269, sc_32260, out10_32264); Value g_32317 = f3772(Value((num(m3_32314) - (num(dir_32315) * 0.6))), C5_32269, sc_32260, out10_32264); double l_32318 = ((-num(get(p_32316, NM(1665), SITE(38919)))) - 0.55); Value r_32319 = add(get(p_32316, NM(1678), SITE(38920)), Value(0.55)); double D9_32320 = ((-G.HEAD2_3283) - 1.0);
(void)({ Value t63406 = f3773(p_32316, Value(l_32318), Value(D9_32320), at__32263); Value t63407 = f3773(p_32316, r_32319, Value(D9_32320), at__32263); Value t63408 = f3773(p_32316, r_32319, Value((-0.5)), at__32263); Value t63409 = f3773(p_32316, Value(l_32318), Value((-0.5)), at__32263); f3774(t63406, t63407, t63408, t63409, ({ const Value t63405[] = {G.CONCRETE2_3277, Value(0.72)}; call(G.dim5_3281, undefined, t63405, uint32_t(2)); }), L3_32261); });
for (Walk t63410(listed({listed({Value(l_32318), Value(0.9)}), listed({r_32319, Value(0.8)})})); t63410.next();) { const Value t63411 = listOf(t63410.now()); Value o_32321 = element(t63411, 0.0); Value k_32322 = element(t63411, 1.0);
(void)({ Value t63413 = f3773(g_32317, o_32321, Value(D9_32320), at__32263); Value t63414 = f3773(p_32316, o_32321, Value(D9_32320), at__32263); Value t63415 = f3773(p_32316, o_32321, Value(0.17), at__32263); Value t63416 = f3773(g_32317, o_32321, Value(0.17), at__32263); f3774(t63413, t63414, t63415, t63416, ({ const Value t63412[] = {G.CONCRETE2_3277, k_32322}; call(G.dim5_3281, undefined, t63412, uint32_t(2)); }), L3_32261); });
}
}
}
}
}
}
return undefined;
}
// P14 102414
Value f3794(Value t_32419, double h4_32420, Value out10_32379) { 
return listed({get(t_32419, NM(7), SITE(39016)), Value((h4_32420 - num(get(out10_32379, NM(8), SITE(39017))))), get(t_32419, NM(108), SITE(39018))});
}
// side7 104995
Value f3880(Value lo_32984, Value hi_32985, Value p_32977) { 
Value out10_32986 = Value(array());
{ double i_32987 = 0.0;
for (; ({ double t64426 = i_32987; less(Value(t64426), lengthOf(p_32977, SITE(39375)), 0); }); (i_32987 = (i_32987 + 1.0))) {
{
Value q2_32988 = element(p_32977, i_32987); Value r_32989 = element(p_32977, ({ double t64427 = (i_32987 + 1.0); Jmod(t64427, num(lengthOf(p_32977, SITE(39376)))); })); bool a2_32990 = (less(element(q2_32988, 1.0), lo_32984, 3) && less(element(q2_32988, 1.0), hi_32985, 2)); Value cross5_32991 = ({ const Value t64430 = ({ const Value t64428 = listed({lo_32984, hi_32985}); ({ const Value t64429[] = {Value(function(w3881, "", 1, {q2_32988, r_32989}, 2))}; invoke(t64428, NM(52), SITE(39377), t64429, uint32_t(1)); }); }); ({ const Value t64431[] = {Value(function(w3882, "", 2, {r_32989, q2_32988}, 2))}; invoke(t64430, NM(67), SITE(39378), t64431, uint32_t(1)); }); });
if (a2_32990) {
(void)({ const Value t64432 = out10_32986; ({ const Value t64433[] = {q2_32988}; invoke(t64432, NM(2), SITE(39379), t64433, uint32_t(1)); }); });
}
for (Walk t64434(cross5_32991); t64434.next();) { Value v_32995 = t64434.now();
(void)({ const Value t64435 = out10_32986; ({ const Value t64436[] = {listed({({ Value t64441 = element(q2_32988, 0.0); add(t64441, Value(({ double t64440 = ({ double t64438 = ({ Value t64437 = element(r_32989, 0.0); (num(t64437) - num(element(q2_32988, 0.0))); }); (t64438 * (num(v_32995) - num(element(q2_32988, 1.0)))); }); (t64440 / ({ Value t64439 = element(r_32989, 1.0); (num(t64439) - num(element(q2_32988, 1.0))); })); }))); }), v_32995})}; invoke(t64435, NM(2), SITE(39380), t64436, uint32_t(1)); }); });
}
}
} }
return out10_32986;
}
// dim12 105264
Value f3905(Value c2_33228, double k_33229) { 
return listed({Value((num(element(c2_33228, 0.0)) * k_33229)), Value((num(element(c2_33228, 1.0)) * k_33229)), Value((num(element(c2_33228, 2.0)) * k_33229))});
}
// paintBack 105475
Value f3919(Value K0_33380, Value i_33381, Value X_33382) { Globals& G = *now_; 
Value land_33383 = get(get(K0_33380, NM(119), SITE(39596)), NM(78), SITE(39597)); Value zr_33384 = get(i_33381, NM(1708), SITE(39598)); Value z_33385 = get(i_33381, NM(108), SITE(39599)); double m3_33386 = ({ Value t65039 = get(K0_33380, NM(181), SITE(39600)); (num(t65039) / num(add(z_33385, get(K0_33380, NM(285), SITE(39601))))); }); Value x_33387 = ({ const Value t65040 = K0_33380; ({ const Value t65041[] = {X_33382, z_33385}; invoke(t65040, NM(296), SITE(39602), t65041, uint32_t(2)); }); }); double r_33388 = (((num(get(i_33381, NM(770), SITE(39603))) / 2.0) + 70.0) * m3_33386); Value K_33389 = ({ Obj* t65042 = object(6); copyInto(t65042, K0_33380); t65042->put(NM(295), get(i_33381, NM(295), SITE(39604))); t65042->put(NM(388), Value(true)); t65042->put(NM(1594), Value(less(get(i_33381, NM(84), SITE(39605)), Value(0.0), 1))); t65042->put(NM(82), ({ Obj* t65043 = object(3); copyInto(t65043, get(K0_33380, NM(82), SITE(39606))); t65043->put(NM(7), Value((num(x_33387) - r_33388))); t65043->put(NM(4), Value((2.0 * r_33388))); Value{t65043}; })); t65042->put(NM(300), add(x_33387, Value(r_33388))); Value{t65042}; }); double dx_33390 = ({ double t65044 = (num(get(K_33389, NM(1469), SITE(39607))) * num(zr_33384)); (t65044 / num(get(K_33389, NM(181), SITE(39608)))); }); double i0_33391 = (std::floor(((num(X_33382) - num(get(i_33381, NM(770), SITE(39609)))) / dx_33390)) - 1.0); double N8_33392 = (std::ceil(((2.0 * num(get(i_33381, NM(770), SITE(39610)))) / dx_33390)) + 4.0); Value Y_33393 = ({ const Value t65045[] = {Value((N8_33392 + 2.0))}; construct(global(NM(510), SITE(39611)), t65045, uint32_t(1)); });
{ double e_33394 = 0.0;
for (; (e_33394 < (N8_33392 + 2.0)); (e_33394 = (e_33394 + 1.0))) {
(void)({ double t65052 = e_33394; ({ const Value t65051 = ({ const Value t65047 = K_33389; ({ const Value t65048[] = {({ const Value t65049 = get(K_33389, NM(78), SITE(39612)); ({ const Value t65050[] = {Value(((i0_33391 + e_33394) * dx_33390)), zr_33384}; invoke(t65049, NM(53), SITE(39613), t65050, uint32_t(2)); }); }), zr_33384}; invoke(t65047, NM(297), SITE(39614), t65048, uint32_t(2)); }); }); put(Y_33393, Value(t65052), t65051); t65051; }); });
} }
(void)({ const Value t65056 = ({ const Value t65055 = ({ const Value t65054 = get(i_33381, NM(307), SITE(39615)); truthy(t65054) ? t65054 : ({ Value t65053 = G.DRAW_3370; element(t65053, get(land_33383, NM(49), SITE(39616))); }); }); truthy(t65055) ? t65055 : get(land_33383, NM(479), SITE(39617)); }); ({ const Value t65057[] = {K_33389, ({ const Value t65058 = G.Z5_3371; ({ const Value t65059[] = {zr_33384}; invoke(t65058, NM(357), SITE(39618), t65059, uint32_t(1)); }); }), zr_33384, Value(i0_33391), Value(N8_33392), ({ const Value t65060 = K_33389; ({ const Value t65061[] = {Value((i0_33391 * dx_33390)), zr_33384}; invoke(t65060, NM(296), SITE(39619), t65061, uint32_t(2)); }); }), Value(dx_33390), Value(({ double t65062 = (num(get(K_33389, NM(1469), SITE(39620))) * num(zr_33384)); (t65062 / num(add(zr_33384, get(K_33389, NM(285), SITE(39621))))); })), Y_33393}; call(t65056, undefined, t65057, uint32_t(9)); }); });
return undefined;
}
// function 107603
Value w3985(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0];  Value y2_33728 = c[0]; Value i_33729 = c[1]; Value l_33730 = c[2]; 
return Value((!truthy(i_33729) || ({ double t66069 = (num(y2_33728) - num(element(l_33730, (num(i_33729) - 1.0)))); (t66069 > ((num(get(q2_33708, NM(182), SITE(40727))) * 0.012) + 0.02)); })));
}
// function 107828
Value w4035(const Call& c) { (void)c;     Value a2_33988 = c[0]; Value q2_33989 = c[1]; 
return listed({Value(({ Value t66326 = element(a2_33988, 0.0); Jmin(num(t66326), num(element(q2_33989, 0.0))); })), Value(({ Value t66327 = element(a2_33988, 1.0); Jmin(num(t66327), num(element(q2_33989, 1.0))); })), Value(({ Value t66328 = element(a2_33988, 2.0); Jmax(num(t66328), num(element(q2_33989, 2.0))); })), Value(({ Value t66329 = element(a2_33988, 3.0); Jmax(num(t66329), num(element(q2_33989, 3.0))); }))});
}
// function 108116
Value w4071(const Call& c) { (void)c;   Box* phi_34193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34218 = truthy(c.fn->held_()[1]);  Value s2_34220 = c[0]; 
return Value(({ double t66688 = ({ double t66685 = ({ double t66684 = std::fabs(num(get(s2_34220, NM(222), SITE(41226)))); Jmax(t66684, std::fabs(num(get(s2_34220, NM(223), SITE(41227))))); }); (t66685 * std::sin(num(phi_34193->v))); }); (t66688 + ({ Value t66687 = (back5_34218 ? ({ Value t66686 = get(s2_34220, NM(96), SITE(41228)); add(t66686, get(s2_34220, NM(862), SITE(41229))); }) : Value((-num(get(s2_34220, NM(96), SITE(41230)))))); (num(t66687) * std::cos(num(phi_34193->v))); })); }));
}
// H6 108189
Value f4088(Value x_34311, double b_34312, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value p_34313 = f4086(x_34311, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return ({ const Value t66750[] = {p_34313, ({ Value t66752 = ({ const Value t66751[] = {p_34313}; call(off3_34287, undefined, t66751, uint32_t(1)); }); add(t66752, Value((num(sg_34291) * b_34312))); }), Value((num(M7_34292) - (num(sg_34291) * num(x_34311))))}; call(ground5_34288, undefined, t66750, uint32_t(3)); });
}
// one8 108318
Value f4111(Value a2_34448, Value d_34449, Value g_34445, Box* x02_34437, Value y02_34438, Box* x12_34439, Value y12_34440, Value L3_34428, Value c2_34423) { 
Value y_34450 = element(g_34445, 1.0);
for (Walk t66918(listed({listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y12_34440})})); t66918.next();) { const Value t66919 = listOf(t66918.now()); Value q2_34451 = element(t66919, 0.0); Value u_34452 = element(t66919, 1.0); Value v_34453 = element(t66919, 2.0);
(void)({ const Value t66920 = L3_34428; ({ const Value t66921[] = {element(q2_34451, 0.0), add(y_34450, v_34453), element(q2_34451, 1.0), Value(f4109(u_34452, c2_34423)), Value(f4110(v_34453, c2_34423))}; invoke(t66920, NM(2), SITE(41454), t66921, uint32_t(5)); }); });
}
return undefined;
}
// heading 109365
Value w4158(const Call& c) { (void)c;   const Value a0_34746 = c.fn->held_()[0];   
return a0_34746;
}
// at14 109398
Value f4188(Value X_34884, Value o_34885, Value h4_34886, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
Value p_34887 = f4187(X_34884, cache2_34769, sc_34762, S03_34766, out10_34764);
return listed({({ Value t68085 = get(p_34887, NM(7), SITE(42105)); add(t68085, Value((num(get(p_34887, NM(128), SITE(42106))) * num(o_34885)))); }), add(Value(({ Value t68086 = get(p_34887, NM(200), SITE(42107)); (num(t68086) - num(get(out10_34764, NM(8), SITE(42108)))); })), h4_34886), ({ Value t68087 = get(p_34887, NM(108), SITE(42109)); add(t68087, Value((num(get(p_34887, NM(115), SITE(42110))) * num(o_34885)))); })});
}
// quad2 110245
Value w4287(const Call& c) { (void)c;   const Value side7_35504 = c.fn->held_()[0]; const Value L3_35492 = c.fn->held_()[1];  Value p_35556 = c[0]; Value q2_35557 = c[1]; Value r_35558 = c[2]; Value t_35559 = c[3]; Value c3_35560 = c[4]; Value k_35561 = c[5]; Value w2_35562 = restArgs(c, 6); 
return (less(side7_35504, Value(0.0), 0) ? ({ const Value t69018 = L3_35492; ({ Arr* t69019 = array(7); t69019->push(p_35556); t69019->push(q2_35557); t69019->push(r_35558); t69019->push(t_35559); t69019->push(c3_35560); t69019->push(k_35561); spread(t69019, w2_35562); const Value t69019r = invoke(t69018, NM(1626), SITE(42785), t69019->a, uint32_t(t69019->n)); keep(t69019); t69019r; }); }) : ({ const Value t69020 = L3_35492; ({ const Value t69021[] = {q2_35557, p_35556, t_35559, r_35558, c3_35560, k_35561, element(w2_35562, 1.0), element(w2_35562, 0.0), element(w2_35562, 3.0), element(w2_35562, 2.0)}; invoke(t69020, NM(1626), SITE(42786), t69021, uint32_t(10)); }); }));
}
// function 113325
Value w4426(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36382 = c[0]; 
return Value(less(({ const Value t70652[] = {get(E2_36100, NM(445), SITE(43711)), Value((num(get(a2_36382, NM(7), SITE(43712))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70652, uint32_t(2)); }), Value(0.8), 0));
}
// at14 113521
Value f4480(Value l_36583, Value m3_36358, double M7_36352, double x_36579) { Globals& G = *now_; 
{ double j_36584 = (num(m3_36358) - 1.0);
for (; (j_36584 > M7_36352); (j_36584 = (j_36584 - 1.0))) {
if (less(element(element(l_36583, (j_36584 - 1.0)), 0.0), Value(x_36579), 3)) {
return ({ const Value t70949[] = {element(element(l_36583, j_36584), 1.0), element(element(l_36583, (j_36584 - 1.0)), 1.0), Value(({ double t70951 = (x_36579 - num(element(element(l_36583, j_36584), 0.0))); (t70951 / Jmax(0.01, ({ Value t70950 = element(element(l_36583, (j_36584 - 1.0)), 0.0); (num(t70950) - num(element(element(l_36583, j_36584), 0.0))); }))); }))}; call(G.mix3_223, undefined, t70949, uint32_t(3)); });
}
} }
return element(element(l_36583, M7_36352), 1.0);
}
// function 113541
Value w4484(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70955 = listOf(c[0]); Value a2_36603 = element(t70955, 0.0); Value b_36604 = element(t70955, 1.0); 
return made(SHAPE(633), {({ const Value t70956[] = {element(element(ring6_36356, a2_36603), b_36604)}; call(q2_36598, undefined, t70956, uint32_t(1)); }), ({ const Value t70957[] = {element(element(nor_36359, a2_36603), b_36604)}; call(q2_36598, undefined, t70957, uint32_t(1)); })});
}
// function 113967
Value w4556(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37099 = c[0]; 
return ({ Arr* t71221 = array(2); spread(t71221, q2_37099); t71221->push(add(r_37093, Value(1.5))); Value{t71221}; });
}
// S37 118061
double f4614(double v_37376, double s2_37371) { 
return (v_37376 * s2_37371);
}
// build7 131267
Value f4634(Value gl_37497, Value q2_37498) { Globals& G = *now_; 
Value out10_37499 = Value(array());

if (({ Value t72459 = get(q2_37498, NM(1393), SITE(44495)); !equal(t72459, ({ 0.0; undefined; })); })) {
{
Value p_37514 = ({ const Value t72462 = get(q2_37498, NM(267), SITE(44496)); truthy(t72462) ? t72462 : ({ const Value t72460[] = {get(q2_37498, NM(1393), SITE(44497)), ({ const Value t72461 = get(q2_37498, NM(49), SITE(44498)); truthy(t72461) ? t72461 : Value(0.0); })}; call(G.other_1272, undefined, t72460, uint32_t(2)); }); }); Value side7_37515 = f4359(made(SHAPE(666), {get(q2_37498, NM(1393), SITE(44499)), p_37514, get(q2_37498, NM(540), SITE(44500)), get(q2_37498, NM(1784), SITE(44501))})); Value A3_37516 = ({ Value t72463 = G.ART_1315; element(t72463, get(q2_37498, NM(1393), SITE(44502))); });
(void)({ A3_37516; undefined; });
Value E2_37517 = ({ const Value t72466 = ({ Value t72465 = G.ENDS_3971; element(t72465, ({ const Value t72464[] = {get(q2_37498, NM(1393), SITE(44503))}; call(G.bodyOf_89, undefined, t72464, uint32_t(1)); })); }); truthy(t72466) ? t72466 : f4383(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72472 = ({ const Value t72467[] = {get(p_37514, NM(128), SITE(44504))}; call(G.hex8_3986, undefined, t72467, uint32_t(1)); }); Value t72473 = (truthy(get(p_37514, NM(13), SITE(44508))) ? ({ const Value t72468[] = {get(p_37514, NM(13), SITE(44505))}; call(G.hex8_3986, undefined, t72468, uint32_t(1)); }) : (truthy(get(p_37514, NM(497), SITE(44507))) ? ({ const Value t72469[] = {get(p_37514, NM(497), SITE(44506))}; call(G.hex8_3986, undefined, t72469, uint32_t(1)); }) : null)); f4635(side7_37515, E2_37517, t72472, t72473, made(SHAPE(667), {get(q2_37498, NM(540), SITE(44509)), ({ const Value t72470[] = {({ const Value t72471 = get(q2_37498, NM(924), SITE(44510)); !t72471.none() ? t72471 : get(q2_37498, NM(1393), SITE(44511)); }), get(A3_37516, NM(534), SITE(44512))}; call(G.outOf_3985, undefined, t72470, uint32_t(2)); })}), 0.0, Value(0.0), gl_37497, q2_37498, out10_37499); });
return out10_37499;
}
}
Value K_37501 = ({ Value t72474 = get(q2_37498, NM(56), SITE(44513)); f470(t72474, get(q2_37498, NM(555), SITE(44514))); }); Value names6_37502 = ({ Value t72475 = get(q2_37498, NM(56), SITE(44515)); Value t72476 = get(q2_37498, NM(555), SITE(44516)); f4620(t72475, t72476, get(q2_37498, NM(78), SITE(44517))); }); Value more7_37503 = made(SHAPE(668), {get(q2_37498, NM(564), SITE(44518)), get(q2_37498, NM(568), SITE(44519))}); Value body3_37504 = ({ const Value t72477[] = {get(q2_37498, NM(1086), SITE(44520))}; call(G.hex8_3986, undefined, t72477, uint32_t(1)); }); Value two7_37505 = (truthy(get(q2_37498, NM(1790), SITE(44522))) ? ({ const Value t72478[] = {get(q2_37498, NM(1790), SITE(44521))}; call(G.hex8_3986, undefined, t72478, uint32_t(1)); }) : null);
(void)({ const Value t72479 = get(K_37501, NM(531), SITE(44523)); ({ const Value t72480[] = {Value(function(w4636, "", 2, {q2_37498, K_37501, more7_37503, names6_37502, two7_37505, body3_37504, gl_37497, out10_37499}, 2))}; invoke(t72479, NM(21), SITE(44524), t72480, uint32_t(1)); }); });
return out10_37499;
}
// function 140929
Value w4736(const Call& c) { (void)c;     Value v_38232 = c[0]; 
return Value((num(v_38232) * 0.8));
}
// wide4 142050
Value f4758(double cx_38306, double cy_38307, double rx_38308, double ry_38309, Value list5_38310, Value x_38289) { 
(void)({ const Value t74099 = x_38289; invoke(t74099, NM(31), SITE(45624), nullptr, uint32_t(0)); });
(void)({ const Value t74100 = x_38289; ({ const Value t74101[] = {Value(cx_38306), Value(cy_38307)}; invoke(t74100, NM(180), SITE(45625), t74101, uint32_t(2)); }); });
(void)({ const Value t74102 = x_38289; ({ const Value t74103[] = {Value(1.0), Value((ry_38309 / rx_38308))}; invoke(t74102, NM(155), SITE(45626), t74103, uint32_t(2)); }); });
Value g2_38311 = ({ const Value t74104 = x_38289; ({ const Value t74105[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38308)}; invoke(t74104, NM(42), SITE(45627), t74105, uint32_t(6)); }); });
for (Walk t74106(list5_38310); t74106.next();) { const Value t74107 = listOf(t74106.now()); Value t_38312 = element(t74107, 0.0); Value c3_38313 = element(t74107, 1.0);
(void)({ const Value t74108 = g2_38311; ({ const Value t74109[] = {t_38312, c3_38313}; invoke(t74108, NM(43), SITE(45628), t74109, uint32_t(2)); }); });
}
(void)({ const Value t74110 = g2_38311; set(x_38289, NM(25), t74110, SITE(45629)); t74110; });
(void)({ const Value t74111 = x_38289; ({ const Value t74112[] = {Value((-rx_38308)), Value((-rx_38308)), Value((2.0 * rx_38308)), Value((2.0 * rx_38308))}; invoke(t74111, NM(44), SITE(45630), t74112, uint32_t(4)); }); });
(void)({ const Value t74113 = x_38289; invoke(t74113, NM(38), SITE(45631), nullptr, uint32_t(0)); });
return undefined;
}
// function 151063
Value w4868(const Call& c) { (void)c;   const Value gone2_38829 = c.fn->held_()[0];  Value k_38834 = c[0]; 
return Value(!truthy(({ const Value t75116 = gone2_38829; ({ const Value t75117[] = {k_38834}; invoke(t75116, NM(277), SITE(46571), t75117, uint32_t(1)); }); })));
}
// function 151195
Value w4890(const Call& c) { (void)c;   const Value e_38887 = c.fn->held_()[0];  Value x_38890 = c[0]; 
return Value(!equal(x_38890, e_38887));
}
// fall2 152370
Value f4929(Value x_38973, Value k_38974, Value D9_38975) { 
if (equal(k_38974, TX(2957))) {
return undefined;
}
(void)({ Value t75537 = get(x_38973, NM(181), SITE(46940)); ({ const Value t75536 = (truthy(get(get(x_38973, NM(181), SITE(46938)), NM(74), SITE(46939))) ? TX(2958) : TX(2959)); set(t75537, NM(1982), t75536, SITE(46941)); t75536; }); });
(void)({ const Value t75538 = D9_38975; ({ const Value t75539[] = {get(x_38973, NM(77), SITE(46942)), TX(2960), Value((truthy(get(get(x_38973, NM(181), SITE(46943)), NM(74), SITE(46944))) ? 2.0 : 0.0))}; invoke(t75538, NM(924), SITE(46945), t75539, uint32_t(3)); }); });
return undefined;
}
// late3 152541
Value f4936(Value s2_39029, Box* waiting_38987, Box* ctx_38985, Value D9_38983, Box* n3_38984) { Globals& G = *now_; 
if (!truthy(get(s2_39029, NM(1984), SITE(47009)))) {
return undefined;
}
double guard2_39030 = 0.0;
{ Value id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983);
for (; truthy(({ const Value t75607 = id_39032; !truthy(t75607) ? t75607 : Value((({ const double t75606 = guard2_39030; guard2_39030 = (t75606 + 1.0); t75606; }) < 6.0)); })); (void)(id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983))) {
{
Value c2_39033 = ({ Value t75608 = G.SCENES_4584; element(t75608, id_39032); }); Value x2_39034 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const Value t75611 = ({ const Value t75610 = get(c2_39033, NM(871), SITE(47010)); !truthy(t75610) ? t75610 : Value(({ Value t75609 = get(x2_39034, NM(115), SITE(47011)); less(t75609, get(c2_39033, NM(871), SITE(47012)), 0); })); }); !truthy(t75611) ? t75611 : Value(!truthy(get(get(s2_39029, NM(1984), SITE(47013)), NM(445), SITE(47014)))); }))) {
{
(void)({ Value t75613 = get(x2_39034, NM(217), SITE(47015)); ({ const double t75612 = 1.0; put(t75613, add(TX(2783), id_39032), Value(t75612)); t75612; }); });
(void)({ const Value t75614 = D9_38983; ({ const Value t75615[] = {s2_39029, ({ const Value t75616 = c2_39033; ({ const Value t75617[] = {x2_39034, D9_38983}; invoke(t75616, NM(1734), SITE(47016), t75617, uint32_t(2)); }); })}; invoke(t75614, NM(476), SITE(47017), t75615, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75619 = get(x2_39034, NM(217), SITE(47018)); ({ const Value t75618 = TX(2); put(t75619, id_39032, t75618); t75618; }); });
if ((equal(id_39032, TX(2972)) || equal(id_39032, TX(2977)))) {
(void)({ Value t75621 = get(x2_39034, NM(181), SITE(47019)); ({ const double t75620 = (equal(id_39032, TX(2972)) ? 1.0 : 0.0); set(t75621, NM(269), Value(t75620), SITE(47020)); t75620; }); });
}
Value t_39035 = (truthy(({ Value t75624 = get(x2_39034, NM(217), SITE(47022)); element(t75624, add(TX(2783), id_39032)); })) ? TX(2) : ({ const Value t75622 = c2_39033; ({ const Value t75623[] = {x2_39034, D9_38983}; invoke(t75622, NM(1734), SITE(47021), t75623, uint32_t(2)); }); }));
if (truthy(t_39035)) {
(void)({ const Value t75625 = D9_38983; ({ const Value t75626[] = {s2_39029, t_39035}; invoke(t75625, NM(476), SITE(47023), t75626, uint32_t(2)); }); });
}
}
} }
Value x_39031 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const bool t75627 = equal(get(x_39031, NM(115), SITE(47024)), Value(5.0)); !t75627 ? Value(t75627) : get(get(x_39031, NM(181), SITE(47025)), NM(1997), SITE(47026)); }))) {
(void)f4937(s2_39029, x_39031, D9_38983);
}
(void)({ const Value t75628 = TX(2); set(get(s2_39029, NM(1984), SITE(47027)), NM(1947), t75628, SITE(47028)); t75628; });
(void)({ const Value t75629 = TX(2); set(get(s2_39029, NM(1984), SITE(47029)), NM(967), t75629, SITE(47030)); t75629; });
if (less(get(x_39031, NM(115), SITE(47031)), Value(17.0), 3)) {
(void)eraseName(get(s2_39029, NM(1984), SITE(47032)), NM(445));
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* waiting_38987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4936(c[0], waiting_38987, ctx_38985, D9_38983, n3_38984)); }
// you 153067
Value f4988(Value k_39211, Value s2_39199, Value out10_39207) { 
if (!truthy(element(get(s2_39199, NM(35), SITE(47466)), k_39211))) {
(void)({ const Value t76107 = out10_39207; ({ const Value t76108[] = {k_39211}; invoke(t76107, NM(2), SITE(47467), t76108, uint32_t(1)); }); });
}
return undefined;
}
// function 153506
Value w5054(const Call& c) { (void)c;     Value x_39422 = c[0]; Value y_39423 = c[1]; 
return Value(({ double t76828 = f4986(x_39422, undefined, undefined); (t76828 - f4986(y_39423, undefined, undefined)); }));
}
// sponsorOffers 153549
Value f5056(Value s2_39434) { Globals& G = *now_; 
double k_39435 = (1.0 + (num(get(s2_39434, NM(64), SITE(48089))) / 28.0)); Value list5_39436 = ({ const Value t76848[] = {s2_39434, ({ const Value t76849 = G.SPONSORS_4674; ({ const Value t76850[] = {Value(function(w5057, "", 1, {s2_39434}, 2))}; invoke(t76849, NM(52), SITE(48090), t76850, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76848, uint32_t(2)); }); Value easy2_39437 = ({ const Value t76851[] = {s2_39434, listed({TX(3172), TX(3173), TX(3174)})}; call(G.pick4_4609, undefined, t76851, uint32_t(2)); }); Value hard_39438 = ({ const Value t76852[] = {s2_39434, listed({TX(3175), TX(1403), TX(3176), TX(3177)})}; call(G.pick4_4609, undefined, t76852, uint32_t(2)); });
if (less(lengthOf(list5_39436, SITE(48091)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5059(element(list5_39436, 0.0), easy2_39437, 150.0, s2_39434, k_39435), ({ Value t76853 = element(list5_39436, 1.0); f5059(t76853, hard_39438, (equal(hard_39438, TX(1403)) ? 420.0 : 330.0), s2_39434, k_39435); })});
}
Value w5056(const Call& c) { (void)c;  return Value(f5056(c[0])); }
// function 154750
Value w5093(const Call& c) { (void)c;     Value x_39576 = c[0]; 
return get(x_39576, NM(115), SITE(48655));
}
// function 154761
Value w5097(const Call& c) { Globals& G = *now_; (void)c;     Value x_39585 = c[0]; Value k_39586 = c[1]; Value l2_39587 = c[2]; 
return Value((!truthy(({ const Value t77458[] = {get(x_39585, NM(110), SITE(48662))}; call(G.noRoof_4822, undefined, t77458, uint32_t(1)); })) && equal(({ const Value t77459 = l2_39587; ({ const Value t77460[] = {x_39585}; invoke(t77459, NM(357), SITE(48663), t77460, uint32_t(1)); }); }), k_39586)));
}
// function 154800
Value w5106(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39605 = c[0]; 
return Value(({ Value t77509 = element(get(e_39597, NM(2101), SITE(48715)), k3_39605); !equal(t77509, get(e_39597, NM(2100), SITE(48716))); }));
}
// function 155145
Value w5131(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39733 = c[0]; 
return Value(!equal(x_39733, car3_39716));
}
// at 157653
Value w5358(const Call& c) { (void)c;   const Value at14_40491 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1]; const Value c2_40475 = c.fn->held_()[2]; const double T1_40490 = num(c.fn->held_()[3]); const Value y02_40485 = c.fn->held_()[4]; const double y12_40486 = num(c.fn->held_()[5]); const bool swap3_40481 = truthy(c.fn->held_()[6]); const Value X_40484 = c.fn->held_()[7]; const double end_40487 = num(c.fn->held_()[8]); const double mx_40488 = num(c.fn->held_()[9]); const Value up6_40483 = c.fn->held_()[10]; const Value i1_40479 = c.fn->held_()[11]; const Value i2_40480 = c.fn->held_()[12];  Value t_40507 = c[0]; 
if (less(t_40507, Value(8.7), 0)) {
return f5351(t_40507, T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480);
}
Value q2_40508 = ({ const Value t80245 = a2_40489; ({ const Value t80246[] = {t_40507}; invoke(t80245, NM(53), SITE(51103), t80246, uint32_t(1)); }); });
for (Walk t80247(get(q2_40508, NM(2190), SITE(51104))); t80247.next();) { Value m3_40509 = t80247.now();
if (equal(get(m3_40509, NM(909), SITE(51105)), TX(2880))) {
(void)({ const Value t80248 = get(c2_40475, NM(909), SITE(51106)); set(m3_40509, NM(909), t80248, SITE(51107)); t80248; });
}
}
return q2_40508;
}
// plan5 157695
Value f5359(Value i_40510, Value wide4_40511, Value G16_40512) { Globals& G = *now_; if (missing(wide4_40511)) wide4_40511 = Value(0.0); 
Value A3_40513 = element(G.ART_1315, i_40510); double c2_40514 = (num(({ Value t80249 = get(A3_40513, NM(534), SITE(51108)); add(t80249, get(A3_40513, NM(532), SITE(51109))); })) / 2.0); double h4_40515 = ({ double t80250 = G.HALF5_4957; Jmax(t80250, (num(lengthOf(A3_40513, SITE(51110))) / 2.0)); }); double l_40516 = ((c2_40514 - h4_40515) - 0.22); double r_40517 = ((c2_40514 + h4_40515) + 0.2); Value W8_40518 = Value(array());
(void)f5360(TX(3940), (l_40516 - 1.66), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3941), (l_40516 - 1.6), 1.62, TX(1078), undefined, W8_40518);
(void)f5360(TX(3942), (c2_40514 - 2.16), 1.34, TX(1078), undefined, W8_40518);
(void)f5360(TX(3943), (c2_40514 - 0.88), 1.96, TX(1078), undefined, W8_40518);
(void)f5360(TX(3944), (c2_40514 - 0.22), 1.44, TX(1078), undefined, W8_40518);
(void)f5360(TX(3945), (c2_40514 - 0.16), 2.1, TX(3944), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40518);
(void)f5360(TX(3946), (c2_40514 + 1.2), 1.5, TX(1078), undefined, W8_40518);
(void)f5360(TX(620), (c2_40514 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40518);
(void)f5360(TX(3947), (r_40517 + 0.06), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3948), (r_40517 + 0.15), 0.74, TX(3947), undefined, W8_40518);
(void)f5360(TX(3949), (r_40517 + 0.64), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3950), (r_40517 + 1.86), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3951), (r_40517 + 0.7), 1.72, TX(1078), undefined, W8_40518);
if (less(wide4_40511, Value(0.8), 1)) {
(void)f5360(TX(3952), (l_40516 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40518);
}
if (less(wide4_40511, Value(1.7), 1)) {
(void)f5360(TX(3953), (r_40517 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40518);
}
Value R3_40520 = ({ const Value t80251[] = {({ const Value t80252 = G16_40512; truthy(t80252) ? t80252 : made(SHAPE(859), {Value(c2_40514), made(SHAPE(643), {Value(c2_40514), Value(0.0)}), made(SHAPE(643), {Value(c2_40514), Value(0.0)})}); })}; call(G.run8_4969, undefined, t80251, uint32_t(1)); });
return made(SHAPE(860), {W8_40518, ({ const Value t80253 = global(NM(50), SITE(51111)); ({ const Value t80254[] = {({ const Value t80255 = W8_40518; ({ const Value t80256[] = {Value(function(w5361, "", 1, {}, 2))}; invoke(t80255, NM(16), SITE(51112), t80256, uint32_t(1)); }); })}; invoke(t80253, NM(1082), SITE(51113), t80254, uint32_t(1)); }); }), Value(l_40516), Value(r_40517), Value(c2_40514), R3_40520, listed({Value(((c2_40514 - num(R3_40520)) - 0.13)), add(add(Value(c2_40514), R3_40520), Value(0.13))}), listed({Value((c2_40514 - 1.25)), Value((c2_40514 + 1.05))}), Value((r_40517 + 1.22)), Value((l_40516 - 0.58)), Value((l_40516 - 0.06)), ({ const bool t80258 = !!truthy(G16_40512); !t80258 ? Value(t80258) : ({ const Value t80257[] = {G16_40512}; call(G.fits_4967, undefined, t80257, uint32_t(1)); }); }), Value((r_40517 + 0.27)), Value(Jmin((c2_40514 - 0.5), 9.0))});
}
Value w5359(const Call& c) { (void)c;  return Value(f5359(c[0], c[1], c[2])); }
// function 158230
Value w5407(const Call& c) { (void)c;     Value p3_40670 = c[0]; 
(void)({ const Value t80728 = p3_40670; ({ const Value t80729[] = {Value(0.0), Value(0.08), Value(0.08), TX(4071), TX(4044), Value(0.005)}; invoke(t80728, NM(112), SITE(51333), t80729, uint32_t(6)); }); });
(void)({ const Value t80730 = p3_40670; ({ const Value t80731[] = {Value(0.0), Value(0.2), Value(0.055), TX(4071), TX(4044), Value(0.005)}; invoke(t80730, NM(112), SITE(51334), t80731, uint32_t(6)); }); });
(void)({ const Value t80732 = p3_40670; ({ const Value t80733[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3985), Value(0.0)}; invoke(t80732, NM(126), SITE(51335), t80733, uint32_t(6)); }); });
(void)({ const Value t80734 = p3_40670; ({ const Value t80735[] = {Value(0.02), Value(0.2), Value(function(w5408, "", 1, {}, 2)), Value((-1.5))}; invoke(t80734, NM(431), SITE(51336), t80735, uint32_t(4)); }); });
return undefined;
}
// function 158824
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40820 = c.fn->held_()[0];  Value p2_40833 = c[0]; 
(void)({ const Value t81048 = p2_40833; ({ const Value t81049[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81048, NM(314), SITE(51546), t81049, uint32_t(5)); }); });
(void)({ const Value t81050 = p2_40833; ({ const Value t81051[] = {Value(0.0), Value(0.0), Value(0.14), TX(4100), Value(0.0)}; invoke(t81050, NM(112), SITE(51547), t81051, uint32_t(5)); }); });
(void)({ const Value t81052 = p2_40833; ({ const Value t81053[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81054[] = {up6_40820}; call(G.css11_5024, undefined, t81054, uint32_t(1)); }), Value(0.0)}; invoke(t81052, NM(112), SITE(51548), t81053, uint32_t(5)); }); });
return undefined;
}
// function 158940
Value w5461(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value R3_40816 = c.fn->held_()[1];  Value p2_40891 = c[0]; 
(void)({ const Value t81268 = p2_40891; ({ const Value t81269[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81268, NM(315), SITE(51651), t81269, uint32_t(3)); }); });
for (Walk t81270(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81270.next();) { const Value t81271 = listOf(t81270.now()); Value a2_40892 = element(t81271, 0.0); Value b_40893 = element(t81271, 1.0);
{
(void)({ const Value t81272 = p2_40891; ({ const Value t81273[] = {a2_40892, b_40893, Value(0.56), Value(0.44), ({ const Value t81274[] = {TX(4125)}; call(dim12_40819, undefined, t81274, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81272, NM(126), SITE(51652), t81273, uint32_t(7)); }); });
{ double n3_40894 = 0.0;
for (; (n3_40894 < 16.0); (n3_40894 = (n3_40894 + 1.0))) {
{
Value u_40895 = ({ Value t81276 = add(a2_40892, Value(0.04)); add(t81276, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40896 = ({ Value t81277 = add(b_40893, Value(0.04)); add(t81277, Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81278 = p2_40891; ({ const Value t81279[] = {listed({listed({u_40895, v_40896}), listed({add(u_40895, Value(0.08)), add(v_40896, Value((0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81280[] = {TX(4126)}; call(dim12_40819, undefined, t81280, uint32_t(1)); }), Value(0.006)}; invoke(t81278, NM(183), SITE(51653), t81279, uint32_t(3)); }); });
}
} }
for (Walk t81281(listed({Value(0.17), Value(0.39)})); t81281.next();) { Value e_40897 = t81281.now();
(void)({ const Value t81282 = p2_40891; ({ const Value t81283[] = {listed({listed({add(a2_40892, e_40897), b_40893}), listed({add(a2_40892, e_40897), add(b_40893, Value(0.44))})}), ({ const Value t81284[] = {TX(4068)}; call(dim12_40819, undefined, t81284, uint32_t(1)); }), Value(0.009)}; invoke(t81282, NM(183), SITE(51654), t81283, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159669
Value w5501(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41029 = c[0]; 
return ({ const Value t81836 = p2_41029; ({ const Value t81837[] = {Value(0.065), Value(0.0), Value(function(w5502, "", 1, {H6_40978, Value(reinterpret_cast<uint64_t>(n3_41028), 0)}, 2))}; invoke(t81836, NM(431), SITE(51931), t81837, uint32_t(3)); }); });
}
// at 161781
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42031 = c.fn->held_()[0]; const double mx_42038 = num(c.fn->held_()[1]); const double F6_42035 = num(c.fn->held_()[2]); const double y02_42037 = num(c.fn->held_()[3]); const double X_42036 = num(c.fn->held_()[4]); const Value HITS_42039 = c.fn->held_()[5]; const double up6_42034 = num(c.fn->held_()[6]); const bool lift6_42033 = truthy(c.fn->held_()[7]);  Value t_42040 = c[0]; 
Value down5_42041 = ({ const Value t83925[] = {t_42040, Value(0.75), Value(1.3)}; call(G.S21_5146, undefined, t83925, uint32_t(3)); }); Value u_42042 = ({ const Value t83926[] = {t_42040, Value(1.8), Value(2.7)}; call(G.S21_5146, undefined, t83926, uint32_t(3)); }); Value m3_42043 = ({ Value t83927 = get(c2_42031, NM(909), SITE(53194)); Value t83928 = listed({listed({Value(0.0), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3938)})}), listed({Value(0.75), Value(mx_42038), TX(4082)}), listed({Value(1.7), Value(mx_42038), TX(1418)}), listed({Value(2.8), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_42040, t83927, t83928, made(SHAPE(967), {Value((-1.0)), Value(F6_42035)})); }); Value y_42044 = (less(t_42040, Value(1.7), 0) ? ({ const Value t83929[] = {Value(y02_42037), Value((F6_42035 + 0.02)), Value(Jpow(num(({ const Value t83930[] = {Value(((num(t_42040) - 0.75) / 0.53))}; call(G.clamp40_5143, undefined, t83930, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83929, uint32_t(3)); }) : ({ const Value t83931[] = {Value((F6_42035 + 1.0)), Value(y02_42037), u_42042}; call(G.mix27_5142, undefined, t83931, uint32_t(3)); }));
if (truthy(({ const Value t83932[] = {t_42040, Value(1.7), Value(2.8)}; call(G.on8_5147, undefined, t83932, uint32_t(3)); }))) {
(void)({ Value t83933 = add(y_42044, Value(0.06)); f5323(m3_42043, Value((X_42036 + 0.35)), t83933, made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_42040, Value(0.75), 0)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 - 0.02), (F6_42035 + 1.86)) - num(({ const Value t83934[] = {t_42040, HITS_42039, Value(0.16)}; call(G.blow2_4927, undefined, t83934, uint32_t(3)); })))), undefined);
} else {
if (less(t_42040, Value(2.8), 1)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 + 0.05), (F6_42035 + 1.9)) + (0.035 * num(({ const Value t83935[] = {t_42040, Value(2.82)}; call(G.swing2_4923, undefined, t83935, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42034)}), Value(up6_42034), Value(!lift6_42033), listed({m3_42043}), listed({Value(function(w5817, "", 1, {t_42040, Value(X_42036), y_42044, down5_42041, HITS_42039, Value(F6_42035)}, 2))})});
}
// view 164576
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42555 = c.fn->held_()[0]; const Value a2_42557 = c.fn->held_()[1];  Value t_42566 = c[0]; 
return listed({({ const Value t84854[] = {Value((num(add(add(get(G16_42555, NM(534), SITE(53868)), a2_42557), Value(1.4))) / 2.0)), add(a2_42557, Value(0.25)), ({ const Value t84855[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84855, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84854, uint32_t(3)); }), Value(1.25), ({ const Value t84856[] = {Value(1.2), Value(1.6), ({ const Value t84857[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84857, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84856, uint32_t(3)); })});
}
// fx 164592
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0]; const Value shots_42563 = c.fn->held_()[1];  Value x_42592 = c[0]; Value V3_42593 = c[1]; 
return ({ const Value t84894[] = {x_42592, V3_42593, t_42567, shots_42563}; call(G.flash3_5265, undefined, t84894, uint32_t(4)); });
}
// rivalNow 172876
Value f6035(Value t_42934) { Globals& G = *now_; 
Value r_42935 = get(G.S36_5584, NM(2342), SITE(54767));
return ({ const Value t85838 = r_42935; !truthy(t85838) ? t85838 : made(SHAPE(1065), {get(r_42935, NM(64), SITE(54768)), ({ const Value t85835[] = {get(r_42935, NM(1755), SITE(54769)), Value((Jmax(0.0, ({ Value t85837 = get(t_42934, NM(71), SITE(54770)); (num(t85837) - num(({ const Value t85836 = get(r_42935, NM(856), SITE(54771)); truthy(t85836) ? t85836 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4364, undefined, t85835, uint32_t(2)); }), get(r_42935, NM(56), SITE(54772)), get(r_42935, NM(1931), SITE(54773)), get(r_42935, NM(1021), SITE(54774))}); });
}
// name 70
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43196 = c[0]; 
return element(element(get(self, NM(554), SITE(56516)), kind3_43196), 1.0);
}
// constructor 313
Value w6145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43253 = c[0]; Value onSize_43254 = c[1]; Value t87638 = c[2]; if (t87638.undef()) t87638 = G.LIVE_47; Value live3_43255 = t87638; 
(void)({ const Value t87639 = el2_43253; set(self, NM(324), t87639, SITE(56735)); t87639; });
(void)({ const Value t87640 = live3_43255; set(self, NM(790), t87640, SITE(56736)); t87640; });
(void)({ const Value t87643 = ({ const Value t87641 = el2_43253; ({ const Value t87642[] = {TX(19), live3_43255}; invoke(t87641, NM(41), SITE(56737), t87642, uint32_t(2)); }); }); set(self, NM(7), t87643, SITE(56738)); t87643; });
(void)({ const double t87645 = ({ const double t87644 = 0.0; set(self, NM(182), Value(t87644), SITE(56739)); t87644; }); set(self, NM(4), Value(t87645), SITE(56740)); t87645; });
(void)({ const Value t87646 = onSize_43254; set(self, NM(2458), t87646, SITE(56741)); t87646; });
(void)({ const Value t87648 = ({ const Value t87647[] = {Value(function(w6146, "", 0, {self}, 2))}; construct(global(NM(2459), SITE(56742)), t87647, uint32_t(1)); }); set(self, NM(805), t87648, SITE(56743)); t87648; });
(void)({ const Value t87649 = get(self, NM(805), SITE(56744)); ({ const Value t87650[] = {el2_43253}; invoke(t87649, NM(2460), SITE(56745), t87650, uint32_t(1)); }); });
(void)({ const Value t87651 = self; invoke(t87651, NM(2461), SITE(56746), nullptr, uint32_t(0)); });
return self;
}
// read 500
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     const Value t87838 = listOf(c[0]); Value k_43315 = element(t87838, 0.0); Value name_43316 = element(t87838, 1.0); Value unit3_43317 = element(t87838, 2.0); Value dec_43318 = element(t87838, 3.0); Value top2_43319 = element(t87838, 4.0); Value t87839 = element(t87838, 5.0); if (t87839.undef()) t87839 = Value(0.0); Value warn_43320 = t87839; Value t87840 = element(t87838, 6.0); if (t87840.undef()) t87840 = Value(0.0); Value alarm_43321 = t87840; Value t87841 = element(t87838, 7.0); if (t87841.undef()) t87841 = Value(0.0); Value low9_43322 = t87841; Value t87842 = element(t87838, 8.0); if (t87842.undef()) t87842 = Value(1.0); Value mul_43323 = t87842; 
if (!truthy(element(get(G.U_21, NM(554), SITE(56964)), unit3_43317))) {
return listed({k_43315, name_43316, unit3_43317, dec_43318, top2_43319, warn_43320, alarm_43321, low9_43322, mul_43323, Value(0.0)});
}

return listed({k_43315, name_43316, ({ const Value t87843 = G.U_21; ({ const Value t87844[] = {unit3_43317}; invoke(t87843, NM(64), SITE(56965), t87844, uint32_t(1)); }); }), ({ const Value t87845 = G.U_21; ({ const Value t87846[] = {unit3_43317, dec_43318}; invoke(t87845, NM(2437), SITE(56966), t87846, uint32_t(2)); }); }), f6165(top2_43319, unit3_43317), ({ const Value t87847 = warn_43320; !truthy(t87847) ? t87847 : f6165(warn_43320, unit3_43317); }), ({ const Value t87848 = alarm_43321; !truthy(t87848) ? t87848 : f6165(alarm_43321, unit3_43317); }), (truthy(({ const Value t87849 = low9_43322; truthy(t87849) ? t87849 : element(element(get(G.U_21, NM(554), SITE(56967)), unit3_43317), 2.0); })) ? f6165(low9_43322, unit3_43317) : Value(0.0)), Value((num(mul_43323) * num(element(element(get(G.U_21, NM(554), SITE(56968)), unit3_43317), 0.0)))), ({ const Value t87850 = element(element(get(G.U_21, NM(554), SITE(56969)), unit3_43317), 2.0); truthy(t87850) ? t87850 : Value(0.0); })});
}
// function 505
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     const Value t87856 = listOf(c[0]); Value n3_43327 = element(t87856, 0.0); Value l_43328 = element(t87856, 1.0); 
return listed({n3_43327, ({ const Value t87857 = l_43328; ({ const Value t87858[] = {G.read_54}; invoke(t87857, NM(16), SITE(56972), t87858, uint32_t(1)); }); })});
}
// back 2793
Value w6399(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44719 = c[0]; Value S37_44720 = c[1]; Value D9_44721 = c[2]; 
Value W8_44722 = TX(5682); Value st4_44723 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91165 = p_44719; ({ const Value t91166[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91167 = p_44719; ({ const Value t91168[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5683), TX(5684), TX(5446)}; invoke(t91167, NM(1062), SITE(59141), t91168, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t91165, NM(278), SITE(59142), t91166, uint32_t(5)); }); });
(void)({ const Value t91169 = p_44719; ({ const Value t91170[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4548), TX(5184), Value(1.0)}; invoke(t91169, NM(278), SITE(59143), t91170, uint32_t(5)); }); });
(void)({ const Value t91171 = p_44719; ({ const Value t91172[] = {S37_44720, get(S37_44720, NM(1097), SITE(59144)), get(S37_44720, NM(288), SITE(59145)), Value(53.6), Value(3.8), TX(5591)}; invoke(t91171, NM(901), SITE(59146), t91172, uint32_t(6)); }); });
(void)({ const Value t91173 = p_44719; ({ const Value t91174[] = {S37_44720, Value(56.0), made(SHAPE(1138), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44722, W8_44722, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t91173, NM(2509), SITE(59147), t91174, uint32_t(3)); }); });
(void)({ const Value t91175 = p_44719; ({ const Value t91176[] = {S37_44720, Value(40.6), Value(11.2), W8_44722, made(SHAPE(1112), {st4_44723, TX(5435)})}; invoke(t91175, NM(2510), SITE(59148), t91176, uint32_t(5)); }); });
(void)({ const Value t91177 = p_44719; ({ const Value t91178[] = {add(add(TX(5175), get(S37_44720, NM(2511), SITE(59149))), TX(2674)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t91177, NM(596), SITE(59150), t91178, uint32_t(6)); }); });
(void)({ const Value t91179[] = {p_44719, Value(58.0), Value(6.0), Value(56.0), f6258(D9_44721, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44723, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t91179, uint32_t(6)); });
(void)({ const Value t91180 = p_44719; ({ const Value t91181[] = {get(U2_43709, NM(115), SITE(59151)), Value(58.0), Value((-16.0)), Value(6.4), TX(5590)}; invoke(t91180, NM(596), SITE(59152), t91181, uint32_t(5)); }); });
for (Walk t91182(get(self, NM(1154), SITE(59153))); t91182.next();) { const Value t91183 = listOf(t91182.now()); Value X_44724 = element(t91183, 0.0); Value y_44725 = element(t91183, 1.0); Value n3_44726 = element(t91183, 2.0); Value a2_44727 = element(t91183, 3.0); Value b_44728 = element(t91183, 4.0);
{
{ double k_44729 = 0.0;
for (; (k_44729 <= 8.0); (k_44729 = (k_44729 + 1.0))) {
{
Value w_44730 = ({ const Value t91185[] = {Value(((-120.0) + (30.0 * k_44729)))}; call(clk2_43698, undefined, t91185, uint32_t(1)); }); double c2_44731 = std::cos(num(w_44730)); double s2_44732 = std::sin(num(w_44730)); bool q2_44733 = (Jmod(k_44729, 4.0) == 0.0);
(void)({ const Value t91186 = p_44719; ({ const Value t91187[] = {((equal(n3_44726, TX(5132)) ? (k_44729 == 8.0) : (k_44729 == 0.0)) ? TX(5594) : W8_44722), Value((q2_44733 ? 1.9 : 1.0)), add(X_44724, Value((c2_44731 * 26.0))), add(y_44725, Value((s2_44732 * 26.0))), add(X_44724, Value((c2_44731 * (q2_44733 ? 20.0 : 22.6)))), add(y_44725, Value((s2_44732 * (q2_44733 ? 20.0 : 22.6))))}; invoke(t91186, NM(48), SITE(59154), t91187, uint32_t(6)); }); });
}
} }
for (Walk t91188(listed({listed({a2_44727, Value((-14.0))}), listed({b_44728, Value(14.0)})})); t91188.next();) { const Value t91189 = listOf(t91188.now()); Value q2_44734 = element(t91189, 0.0); Value u_44735 = element(t91189, 1.0);
if (truthy(({ const Value t91190[] = {q2_44734}; call(global(NM(1069), SITE(59155)), undefined, t91190, uint32_t(1)); }))) {
(void)({ const Value t91191 = p_44719; ({ const Value t91192[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(7.0), W8_44722, made(SHAPE(108), {Value(5.0)})}; invoke(t91191, NM(596), SITE(59156), t91192, uint32_t(6)); }); });
} else {
(void)({ const Value t91193 = p_44719; ({ const Value t91194[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(6.4), W8_44722, st4_44723}; invoke(t91193, NM(2508), SITE(59157), t91194, uint32_t(6)); }); });
}
}
(void)({ const Value t91195 = p_44719; ({ const Value t91196[] = {n3_44726, X_44724, add(y_44725, Value(25.0)), Value(5.4), TX(5590), made(SHAPE(1128), {Value(26.0), Value(5.0)})}; invoke(t91195, NM(596), SITE(59158), t91196, uint32_t(6)); }); });
}
}
return undefined;
}
// snail 3888
Value w6456(const Call& c) { (void)c;     Value p_45064 = c[0]; Value x_45065 = c[1]; Value y_45066 = c[2]; Value h4_45067 = c[3]; Value c2_45068 = c[4]; Value w_45069 = c[5]; 
double q2_45070 = (num(h4_45067) / 2.0);
(void)({ const Value t91899 = p_45064; ({ const Value t91900[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.72)), w_45069, c2_45068}; invoke(t91899, NM(47), SITE(59570), t91900, uint32_t(5)); }); });
(void)({ const Value t91901 = p_45064; ({ const Value t91902[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.22)), c2_45068}; invoke(t91901, NM(231), SITE(59571), t91902, uint32_t(4)); }); });
(void)({ const Value t91903 = p_45064; ({ const Value t91904[] = {c2_45068, w_45069, Value((num(x_45065) - (q2_45070 * 0.2))), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), add(y_45066, Value((q2_45070 * 0.05))), add(x_45065, Value((q2_45070 * 0.5))), add(y_45066, Value((q2_45070 * 0.05)))}; invoke(t91903, NM(48), SITE(59572), t91904, uint32_t(10)); }); });
return undefined;
}
// ticks 4430
Value w6517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45479 = c[0]; Value r_45480 = c[1]; Value t92616 = c[2]; if (t92616.undef()) t92616 = Value(object()); Value o_45481 = t92616; 
(void)({ const Value t92617[] = {S37_45479, r_45480, ({ Obj* t92618 = object(2); copyInto(t92618, o_45481); t92618->put(NM(128), ({ const Value t92620 = ({ const Value t92619 = get(o_45481, NM(128), SITE(60068)); truthy(t92619) ? t92619 : listed({TX(1357), TX(1357), TX(5777)}); }); ({ const Value t92621[] = {Value(function(w6518, "", 1, {self}, 2))}; invoke(t92620, NM(16), SITE(60069), t92621, uint32_t(1)); }); })); Value{t92618}; })}; call(superGet(HOMECLASS, NM(2509), false, self), self, t92617, uint32_t(3)); });
return undefined;
}
// live 4902
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value p_45713 = c[0]; Value S37_45714 = c[1]; Value D9_45715 = c[2]; Value v_45716 = c[3]; 
Value t_45717 = get(v_45716, NM(122), SITE(60515));
for (Walk t93330(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t93332[] = {t_45717}; call(G.oilP_116, undefined, t93332, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t93333[] = {t_45717}; call(G.oilT_117, undefined, t93333, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t93334[] = {t_45717, D9_45715}; call(G.press_120, undefined, t93334, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t93335[] = {t_45717}; call(G.water_118, undefined, t93335, uint32_t(1)); })})})); t93330.next();) { const Value t93331 = listOf(t93330.now()); Value px3_45718 = element(t93331, 0.0); Value py2_45719 = element(t93331, 1.0); Value f3_45720 = element(t93331, 2.0);
{
(void)({ const Value t93336 = p_45713; ({ const Value t93337[] = {px3_45718, py2_45719, ({ const Value t93338[] = {Value(((-116.0) + (232.0 * num(({ const Value t93339[] = {f3_45720}; call(G.clamp2_98, undefined, t93339, uint32_t(1)); })))))}; call(G.clk_99, undefined, t93338, uint32_t(1)); }), TX(5207), Value(18.5), Value(3.2), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93336, NM(552), SITE(60516), t93337, uint32_t(9)); }); });
(void)({ const Value t93340 = p_45713; ({ const Value t93341[] = {px3_45718, py2_45719, Value(5.0), TX(5472)}; invoke(t93340, NM(231), SITE(60517), t93341, uint32_t(4)); }); });
}
}
(void)({ const Value t93342 = p_45713; ({ const Value t93343[] = {get(v_45716, NM(35), SITE(60518)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t93344 = v_45716; ({ const Value t93345[] = {TX(5922), TX(5923)}; invoke(t93344, NM(239), SITE(60519), t93345, uint32_t(2)); }); }), ({ Obj* t93346 = object(2); copyInto(t93346, G.BOLD_132); t93346->put(NM(2461), Value(20.0)); Value{t93346}; })}; invoke(t93342, NM(2508), SITE(60520), t93343, uint32_t(6)); }); });
(void)({ const Value t93347 = p_45713; ({ const Value t93348[] = {get(v_45716, NM(899), SITE(60521)), Value(3.0), Value(84.5), Value(13.0), TX(5922), ({ Obj* t93349 = object(2); copyInto(t93349, G.SANS_128); t93349->put(NM(2461), Value(26.0)); Value{t93349}; })}; invoke(t93347, NM(2508), SITE(60522), t93348, uint32_t(6)); }); });
(void)({ const Value t93350 = p_45713; ({ const Value t93351[] = {get(v_45716, NM(2517), SITE(60523)), Value(30.0), Value(85.0), Value(7.0), TX(5922), made(SHAPE(1163), {Value(22.0), Value(700.0)})}; invoke(t93350, NM(37), SITE(60524), t93351, uint32_t(6)); }); });
(void)({ const Value t93352 = p_45713; ({ const Value t93353[] = {Value(0.0), Value((-8.0)), ({ const Value t93354 = p_45713; ({ const Value t93355[] = {S37_45714, get(v_45716, NM(0), SITE(60525))}; invoke(t93354, NM(1385), SITE(60526), t93355, uint32_t(2)); }); }), TX(5178), Value(74.0), Value(5.6), TX(5924), Value(0.0)}; invoke(t93352, NM(552), SITE(60527), t93353, uint32_t(8)); }); });
(void)({ const Value t93356 = p_45713; ({ const Value t93357[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1710)}; invoke(t93356, NM(231), SITE(60528), t93357, uint32_t(4)); }); });
(void)({ const Value t93358 = p_45713; ({ const Value t93359[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5925)}; invoke(t93358, NM(47), SITE(60529), t93359, uint32_t(5)); }); });
return undefined;
}
// back 5443
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value p_45920 = c[0]; Value S37_45921 = c[1]; 
(void)({ const Value t94148 = p_45920; ({ const Value t94149[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5472), TX(6067), Value(1.4)}; invoke(t94148, NM(278), SITE(61021), t94149, uint32_t(5)); }); });
(void)({ const Value t94150 = p_45920; ({ const Value t94151[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5651)}; invoke(t94150, NM(278), SITE(61022), t94151, uint32_t(3)); }); });
(void)({ const Value t94152 = p_45920; ({ const Value t94153[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6068)}; invoke(t94152, NM(231), SITE(61023), t94153, uint32_t(4)); }); });
(void)({ const Value t94154 = p_45920; ({ const Value t94155[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6069), TX(6070)}; invoke(t94154, NM(683), SITE(61024), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = p_45920; ({ const Value t94157[] = {S37_45921, Value(85.0), made(SHAPE(1153), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6071), TX(6071), TX(6072)}), TX(6073)})}; invoke(t94156, NM(2509), SITE(61025), t94157, uint32_t(3)); }); });
(void)({ const Value t94158 = p_45920; ({ const Value t94159[] = {S37_45921, get(S37_45921, NM(1097), SITE(61026)), get(S37_45921, NM(288), SITE(61027)), Value(86.0), Value(2.4), TX(6073)}; invoke(t94158, NM(901), SITE(61028), t94159, uint32_t(6)); }); });
(void)({ const Value t94160 = p_45920; ({ const Value t94161[] = {S37_45921, Value(62.0), Value(13.5), TX(6071), made(SHAPE(1112), {({ Obj* t94162 = object(2); copyInto(t94162, G.SANS_128); t94162->put(NM(122), Value(0.14)); Value{t94162}; }), TX(6074)})}; invoke(t94160, NM(2510), SITE(61029), t94161, uint32_t(5)); }); });
(void)({ const Value t94163 = p_45920; ({ const Value t94164[] = {add(TX(5224), get(S37_45921, NM(2511), SITE(61030))), Value((-42.0)), Value(38.0), Value(8.0), TX(6075)}; invoke(t94163, NM(596), SITE(61031), t94164, uint32_t(5)); }); });
for (Walk t94165(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94165.next();) { const Value t94166 = listOf(t94165.now()); Value px3_45922 = element(t94166, 0.0); Value a2_45923 = element(t94166, 1.0);
{
double y_45924 = (equal(px3_45922, Value(55.0)) ? (-57.0) : (-40.0)); double r_45925 = 24.0;
(void)({ const Value t94167 = p_45920; ({ const Value t94168[] = {px3_45922, Value(y_45924), Value(r_45925), TX(6068)}; invoke(t94167, NM(231), SITE(61032), t94168, uint32_t(4)); }); });
(void)({ const Value t94169 = p_45920; ({ const Value t94170[] = {px3_45922, Value(y_45924), Value((r_45925 - 1.2)), TX(6069), TX(6070)}; invoke(t94169, NM(683), SITE(61033), t94170, uint32_t(5)); }); });
{ double i_45926 = 0.0;
for (; (i_45926 <= 4.0); (i_45926 = (i_45926 + 1.0))) {
{
Value q2_45927 = ({ const Value t94172[] = {Value(((-70.0) + (i_45926 * 35.0)))}; call(G.clk_99, undefined, t94172, uint32_t(1)); }); double c2_45928 = std::cos(num(q2_45927)); double s2_45929 = std::sin(num(q2_45927));
(void)({ const Value t94173 = p_45920; ({ const Value t94174[] = {(equal(px3_45922, Value(55.0)) ? ((i_45926 == 4.0) ? TX(6073) : TX(6071)) : (truthy(i_45926) ? TX(6071) : TX(6073))), Value((truthy(Jmod(i_45926, 2.0)) ? 1.2 : 2.2)), add(px3_45922, Value((c2_45928 * 20.6))), Value(((y_45924 + 5.0) + (s2_45929 * 20.6))), add(px3_45922, Value((c2_45928 * 15.0))), Value(((y_45924 + 5.0) + (s2_45929 * 15.0)))}; invoke(t94173, NM(48), SITE(61034), t94174, uint32_t(6)); }); });
}
} }
(void)({ const Value t94175 = p_45920; ({ const Value t94176[] = {(equal(px3_45922, Value(55.0)) ? TX(5134) : TX(5131)), px3_45922, Value((y_45924 + 15.0)), Value(7.6), TX(6071), made(SHAPE(108), {Value(6.4)})}; invoke(t94175, NM(596), SITE(61035), t94176, uint32_t(6)); }); });
}
}
(void)({ const Value t94177 = p_45920; ({ const Value t94178[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6076), TX(6077), Value(1.4)}; invoke(t94177, NM(82), SITE(61036), t94178, uint32_t(8)); }); });
(void)({ const Value t94179 = p_45920; ({ const Value t94180[] = {TX(5986), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94179, NM(48), SITE(61037), t94180, uint32_t(6)); }); });
return undefined;
}
// cell 6213
Value w6694(const Call& c) { (void)c; Value self = c.self;    Value p_46298 = c[0]; Value f3_46299 = c[1]; Value c2_46300 = c[2]; 
(void)({ const Value t95281 = p_46298; ({ const Value t95282[] = {Value((num(({ const Value t95283 = self; ({ const Value t95284[] = {f3_46299}; invoke(t95283, NM(83), SITE(61759), t95284, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46300}; invoke(t95281, NM(214), SITE(61760), t95282, uint32_t(5)); }); });
return undefined;
}
// each 6502
Value w6723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46447 = c[0]; Value L3_46448 = c[1]; Value f3_46449 = c[2]; 
(void)({ const Value t95646 = get(L3_46448, NM(2546), SITE(62042)); ({ const Value t95647[] = {Value(function(w6724, "", 2, {x_46447, f3_46449, self}, 2))}; invoke(t95646, NM(21), SITE(62043), t95647, uint32_t(1)); }); });
return undefined;
}
// function 7276
Value w6803(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46825 = c.fn->held_()[0];  const Value t96482 = listOf(c[0]); Value k_46837 = element(t96482, 0.0); Value f3_46838 = element(t96482, 1.0); Value hot3_46839 = element(t96482, 2.0); Value m3_46840 = element(t96482, 3.0); 
double x_46841 = (num(m3_46840) * 13.6);
(void)({ const Value t96483 = p_46825; ({ const Value t96484[] = {k_46837, Value(x_46841), Value(6.6), Value(1.5), (truthy(hot3_46839) ? TX(6344) : TX(1665))}; invoke(t96483, NM(1503), SITE(62893), t96484, uint32_t(5)); }); });
(void)({ const Value t96485 = p_46825; ({ const Value t96486[] = {Value((x_46841 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2629)}; invoke(t96485, NM(214), SITE(62894), t96486, uint32_t(5)); }); });
(void)({ const Value t96487 = p_46825; ({ const Value t96488[] = {Value((x_46841 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96489[] = {f3_46838}; call(G.clamp3_150, undefined, t96489, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96490[] = {f3_46838}; call(G.clamp3_150, undefined, t96490, uint32_t(1)); })))), (truthy(hot3_46839) ? TX(6344) : TX(3758))}; invoke(t96487, NM(214), SITE(62895), t96488, uint32_t(5)); }); });
return undefined;
}
// function 8367
Value w6947(const Call& c) { (void)c;     Value a2_47405 = c[0]; const Value t98033 = listOf(c[1]); Value g_47406 = element(t98033, 2.0); 
return add(a2_47405, g_47406);
}
// rings 9821
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48066 = c[0]; 
return ({ Value t99209 = G.RINGS_357; element(t99209, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48066) / 1.6))))); });
}
// mirrorPx 10792
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value K_48159 = c[0]; Value x02_48160 = c[1]; Value x12_48161 = c[2]; Value y02_48162 = c[3]; Value H6_48163 = c[4]; Value t99323 = c[5]; if (t99323.undef()) t99323 = Value(1.0); Value m3_48164 = t99323; 
const Value t99324 = K_48159; needObject(t99324); Value c2_48165 = get(t99324, NM(128), SITE(65379)); Value css12_48166 = get(t99324, NM(233), SITE(65380)); Value mixc16_48167 = get(t99324, NM(234), SITE(65381)); Value L3_48168 = get(t99324, NM(171), SITE(65382)); Value q2_48169 = ({ const Value t99325[] = {get(L3_48168, NM(78), SITE(65383)), G.BLACK2_395, Value(0.3)}; call(mixc16_48167, undefined, t99325, uint32_t(3)); }); double n3_48170 = 9.0;
(void)({ const Value t99326 = c2_48165; invoke(t99326, NM(159), SITE(65384), nullptr, uint32_t(0)); });
(void)({ const Value t99327 = c2_48165; ({ const Value t99328[] = {x02_48160, y02_48162}; invoke(t99327, NM(166), SITE(65385), t99328, uint32_t(2)); }); });
(void)({ const Value t99329 = c2_48165; ({ const Value t99330[] = {x12_48161, y02_48162}; invoke(t99329, NM(165), SITE(65386), t99330, uint32_t(2)); }); });
if (less(H6_48163, Value(4.0), 0)) {
{
(void)({ const Value t99331 = c2_48165; ({ const Value t99332[] = {x12_48161, add(y02_48162, H6_48163)}; invoke(t99331, NM(165), SITE(65387), t99332, uint32_t(2)); }); });
(void)({ const Value t99333 = c2_48165; ({ const Value t99334[] = {x02_48160, add(y02_48162, H6_48163)}; invoke(t99333, NM(165), SITE(65388), t99334, uint32_t(2)); }); });
}
} else {
{
{ double e_48172 = 0.0;
for (; (e_48172 <= n3_48170); (e_48172 = (e_48172 + 1.0))) {
{
double v_48173 = (e_48172 / n3_48170); double d_48174 = (((truthy(double(i32(e_48172) & i32(1.0))) ? 0.8 : 2.6) * v_48173) * num(m3_48164));
(void)({ const Value t99336 = c2_48165; ({ const Value t99337[] = {Value((num(x12_48161) - d_48174)), add(y02_48162, Value((num(H6_48163) * v_48173)))}; invoke(t99336, NM(165), SITE(65389), t99337, uint32_t(2)); }); });
}
} }
{ double e_48175 = n3_48170;
for (; (e_48175 >= 0.0); (e_48175 = (e_48175 - 1.0))) {
{
double v_48176 = (e_48175 / n3_48170); double d_48177 = (((truthy(double(i32(e_48175) & i32(1.0))) ? 0.8 : 2.6) * v_48176) * num(m3_48164));
(void)({ const Value t99339 = c2_48165; ({ const Value t99340[] = {add(x02_48160, Value(d_48177)), add(y02_48162, Value((num(H6_48163) * v_48176)))}; invoke(t99339, NM(165), SITE(65390), t99340, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t99341 = c2_48165; invoke(t99341, NM(164), SITE(65391), nullptr, uint32_t(0)); });
Value G16_48171 = ({ const Value t99342 = c2_48165; ({ const Value t99343[] = {Value(0.0), y02_48162, Value(0.0), add(y02_48162, H6_48163)}; invoke(t99342, NM(265), SITE(65392), t99343, uint32_t(4)); }); });
(void)({ const Value t99344 = G16_48171; ({ const Value t99345[] = {Value(0.0), ({ const Value t99346[] = {q2_48169, Value(0.34)}; call(css12_48166, undefined, t99346, uint32_t(2)); })}; invoke(t99344, NM(43), SITE(65393), t99345, uint32_t(2)); }); });
(void)({ const Value t99347 = G16_48171; ({ const Value t99348[] = {Value(1.0), ({ const Value t99349[] = {q2_48169, Value((less(H6_48163, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_48166, undefined, t99349, uint32_t(2)); })}; invoke(t99347, NM(43), SITE(65394), t99348, uint32_t(2)); }); });
(void)({ const Value t99350 = G16_48171; set(c2_48165, NM(25), t99350, SITE(65395)); t99350; });
(void)({ const Value t99351 = c2_48165; invoke(t99351, NM(161), SITE(65396), nullptr, uint32_t(0)); });
return undefined;
}
// cows 14135
Value w7353(const Call& c) { (void)c;     Value K_49686 = c[0]; Value q2_49687 = c[1]; 
(void)({ const Value t103024 = K_49686; ({ const Value t103025[] = {q2_49687, TX(6526), made(SHAPE(1251), {Value(true), listed({listed({TX(6527), null}), listed({TX(6528), null}), listed({TX(6529), null}), listed({TX(6530), TX(6531)}), listed({TX(6532), TX(6531)}), listed({TX(6533), null})})})}; invoke(t103024, NM(1447), SITE(67894), t103025, uint32_t(3)); }); });
return undefined;
}
// langlauf 14380
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49788 = c[0]; Value q2_49789 = c[1]; Value T4_49790 = c[2]; 
const Value t103401 = K_49788; needObject(t103401); Value c2_49791 = get(t103401, NM(128), SITE(68201)); Value css12_49792 = get(t103401, NM(233), SITE(68202)); Value L3_49793 = get(t103401, NM(171), SITE(68203));
{ double j_49794 = 0.0;
for (; ({ double t103405 = j_49794; (t103405 < (2.0 + (num(({ const Value t103403 = T4_49790; ({ const Value t103404[] = {Value(1.0)}; invoke(t103403, NM(126), SITE(68204), t103404, uint32_t(1)); }); })) * 3.0))); }); (j_49794 = (j_49794 + 1.0))) {
{
Value a2_49795 = ({ const Value t103406[] = {K_49788, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103407 = T4_49790; ({ const Value t103408[] = {Value(j_49794)}; invoke(t103407, NM(126), SITE(68205), t103408, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103409 = T4_49790; ({ const Value t103410[] = {Value((j_49794 + 4.0))}; invoke(t103409, NM(126), SITE(68206), t103410, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103406, uint32_t(5)); }); Value X_49796 = ({ Value t103411 = get(q2_49789, NM(77), SITE(68207)); add(t103411, get(a2_49795, NM(7), SITE(68208))); }); const Value t103414 = listOf(({ const Value t103412 = T4_49790; ({ const Value t103413[] = {X_49796}; invoke(t103412, NM(53), SITE(68209), t103413, uint32_t(1)); }); })); Value x_49797 = element(t103414, 0.0); Value y_49798 = element(t103414, 1.0); Value m3_49799 = get(T4_49790, NM(235), SITE(68210));
(void)({ const Value t103415 = K_49788; ({ const Value t103416[] = {X_49796, get(q2_49789, NM(108), SITE(68211)), ({ Obj* t103417 = object(7); copyInto(t103417, ({ const Value t103418 = K_49788; ({ const Value t103419[] = {({ Value t103420 = get(q2_49789, NM(110), SITE(68212)); add(t103420, Value(j_49794)); })}; invoke(t103418, NM(353), SITE(68213), t103419, uint32_t(1)); }); })); t103417->put(NM(111), Value((num(get(a2_49795, NM(80), SITE(68214))) * 1.15))); t103417->put(NM(114), get(a2_49795, NM(114), SITE(68215))); t103417->put(NM(57), TX(619)); t103417->put(NM(143), Value(3.0)); t103417->put(NM(144), ({ Value t103422 = G.HATS_556; element(t103422, Jmod(double(i32(num(({ Value t103421 = get(q2_49789, NM(110), SITE(68216)); add(t103421, Value(j_49794)); }))) & i32(7.0)), 5.0)); })); t103417->put(NM(147), get(({ const Value t103423 = K_49788; ({ const Value t103424[] = {({ Value t103425 = get(q2_49789, NM(110), SITE(68217)); add(t103425, Value(j_49794)); })}; invoke(t103423, NM(353), SITE(68218), t103424, uint32_t(1)); }); }), NM(130), SITE(68219))); Value{t103417}; })}; invoke(t103415, NM(125), SITE(68220), t103416, uint32_t(3)); }); });
(void)({ const Value t103431 = ({ const Value t103426[] = {({ const Value t103427 = K_49788; ({ const Value t103428[] = {({ const Value t103429 = L3_49793; ({ const Value t103430[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103429, NM(267), SITE(68221), t103430, uint32_t(1)); }); }), get(L3_49793, NM(48), SITE(68222)), Value(0.2)}; invoke(t103427, NM(234), SITE(68223), t103428, uint32_t(3)); }); })}; call(css12_49792, undefined, t103426, uint32_t(1)); }); set(c2_49791, NM(158), t103431, SITE(68224)); t103431; });
(void)({ const double t103432 = Jmax(1.0, (0.06 * num(m3_49799))); set(c2_49791, NM(162), Value(t103432), SITE(68225)); t103432; });
(void)({ const Value t103433 = c2_49791; invoke(t103433, NM(159), SITE(68226), nullptr, uint32_t(0)); });
(void)({ const Value t103434 = c2_49791; ({ const Value t103435[] = {Value((num(x_49797) - (0.9 * num(m3_49799)))), add(y_49798, Value(0.5))}; invoke(t103434, NM(166), SITE(68227), t103435, uint32_t(2)); }); });
(void)({ const Value t103436 = c2_49791; ({ const Value t103437[] = {add(x_49797, Value((0.9 * num(m3_49799)))), add(y_49798, Value(0.5))}; invoke(t103436, NM(165), SITE(68228), t103437, uint32_t(2)); }); });
(void)({ const Value t103438 = c2_49791; invoke(t103438, NM(163), SITE(68229), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// camp 14920
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value K_50055 = c[0]; Value q2_50056 = c[1]; Value T4_50057 = c[2]; 
const Value t104402 = K_50055; needObject(t104402); Value c2_50058 = get(t104402, NM(128), SITE(68974)); Value css12_50059 = get(t104402, NM(233), SITE(68975)); Value L3_50060 = get(t104402, NM(171), SITE(68976)); const Value t104403 = T4_50057; needObject(t104403); Value x_50061 = get(t104403, NM(7), SITE(68977)); Value y_50062 = get(t104403, NM(8), SITE(68978)); Value m3_50063 = get(t104403, NM(235), SITE(68979));
for (Walk t104404(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104404.next();) { const Value t104405 = listOf(t104404.now()); Value e_50064 = element(t104405, 0.0); Value a2_50065 = element(t104405, 1.0);
{
Value X_50066 = add(x_50061, Value((num(e_50064) * num(m3_50063))));
(void)({ const Value t104406 = c2_50058; invoke(t104406, NM(159), SITE(68980), nullptr, uint32_t(0)); });
(void)({ const Value t104407 = c2_50058; ({ const Value t104408[] = {Value((num(X_50066) - (1.8 * num(m3_50063)))), y_50062}; invoke(t104407, NM(166), SITE(68981), t104408, uint32_t(2)); }); });
(void)({ const Value t104409 = c2_50058; ({ const Value t104410[] = {X_50066, Value((num(y_50062) - (2.6 * num(m3_50063)))), add(X_50066, Value((1.8 * num(m3_50063)))), y_50062}; invoke(t104409, NM(212), SITE(68982), t104410, uint32_t(4)); }); });
(void)({ const Value t104411 = c2_50058; invoke(t104411, NM(164), SITE(68983), nullptr, uint32_t(0)); });
(void)({ const Value t104425 = (truthy(e_50064) ? ({ const Value t104412 = T4_50057; ({ const Value t104413[] = {a2_50065}; invoke(t104412, NM(161), SITE(68984), t104413, uint32_t(1)); }); }) : ({ const Value t104414[] = {({ const Value t104415 = K_50055; ({ const Value t104416[] = {({ const Value t104417 = L3_50060; ({ const Value t104418[] = {a2_50065}; invoke(t104417, NM(267), SITE(68985), t104418, uint32_t(1)); }); }), G.WARM6_541, Value((0.5 * num(({ const Value t104419 = L3_50060; ({ const Value t104420[] = {({ const Value t104421 = T4_50057; ({ const Value t104422[] = {Value(20.0)}; invoke(t104421, NM(126), SITE(68986), t104422, uint32_t(1)); }); }), ({ const Value t104423 = T4_50057; ({ const Value t104424[] = {Value(21.0)}; invoke(t104423, NM(126), SITE(68987), t104424, uint32_t(1)); }); })}; invoke(t104419, NM(269), SITE(68988), t104420, uint32_t(2)); }); }))))}; invoke(t104415, NM(234), SITE(68989), t104416, uint32_t(3)); }); })}; call(css12_50059, undefined, t104414, uint32_t(1)); })); set(c2_50058, NM(25), t104425, SITE(68990)); t104425; });
(void)({ const Value t104426 = c2_50058; invoke(t104426, NM(161), SITE(68991), nullptr, uint32_t(0)); });
(void)({ const Value t104427 = get(T4_50057, NM(239), SITE(68992)); set(c2_50058, NM(158), t104427, SITE(68993)); t104427; });
(void)({ const double t104428 = 0.9; set(c2_50058, NM(162), Value(t104428), SITE(68994)); t104428; });
(void)({ const Value t104429 = c2_50058; invoke(t104429, NM(163), SITE(68995), nullptr, uint32_t(0)); });
(void)({ const Value t104430 = c2_50058; invoke(t104430, NM(159), SITE(68996), nullptr, uint32_t(0)); });
(void)({ const Value t104431 = c2_50058; ({ const Value t104432[] = {add(X_50066, Value((0.2 * num(m3_50063)))), Value((num(y_50062) - (1.3 * num(m3_50063))))}; invoke(t104431, NM(166), SITE(68997), t104432, uint32_t(2)); }); });
(void)({ const Value t104433 = c2_50058; ({ const Value t104434[] = {Value((num(X_50066) - (0.3 * num(m3_50063)))), y_50062}; invoke(t104433, NM(165), SITE(68998), t104434, uint32_t(2)); }); });
(void)({ const Value t104435 = c2_50058; ({ const Value t104436[] = {add(X_50066, Value((0.2 * num(m3_50063)))), Value((num(y_50062) - (1.3 * num(m3_50063))))}; invoke(t104435, NM(166), SITE(68999), t104436, uint32_t(2)); }); });
(void)({ const Value t104437 = c2_50058; ({ const Value t104438[] = {add(X_50066, Value((0.7 * num(m3_50063)))), y_50062}; invoke(t104437, NM(165), SITE(69000), t104438, uint32_t(2)); }); });
(void)({ const Value t104439 = c2_50058; invoke(t104439, NM(163), SITE(69001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104440 = K_50055; ({ const Value t104441[] = {add(get(q2_50056, NM(77), SITE(69002)), Value(2.6)), get(q2_50056, NM(108), SITE(69003)), ({ Obj* t104442 = object(3); copyInto(t104442, ({ const Value t104443 = K_50055; ({ const Value t104444[] = {get(q2_50056, NM(110), SITE(69004))}; invoke(t104443, NM(353), SITE(69005), t104444, uint32_t(1)); }); })); t104442->put(NM(113), TX(866)); t104442->put(NM(538), TX(1976)); Value{t104442}; })}; invoke(t104440, NM(125), SITE(69006), t104441, uint32_t(3)); }); });
(void)({ const Value t104445 = K_50055; ({ const Value t104446[] = {add(get(q2_50056, NM(77), SITE(69007)), Value(4.2)), get(q2_50056, NM(108), SITE(69008)), ({ Obj* t104447 = object(4); copyInto(t104447, ({ const Value t104448 = K_50055; ({ const Value t104449[] = {add(get(q2_50056, NM(110), SITE(69009)), Value(1.0))}; invoke(t104448, NM(353), SITE(69010), t104449, uint32_t(1)); }); })); t104447->put(NM(113), TX(866)); t104447->put(NM(538), TX(1976)); t104447->put(NM(114), Value((-1.0))); Value{t104447}; })}; invoke(t104445, NM(125), SITE(69011), t104446, uint32_t(3)); }); });
if (less(get(L3_50060, NM(203), SITE(69012)), Value(0.01), 1)) {
{
Value X_50067 = add(x_50061, Value((3.5 * num(m3_50063))));
(void)({ const Value t104453 = ({ const Value t104450[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104451 = L3_50060; ({ const Value t104452[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104451, NM(101), SITE(69013), t104452, uint32_t(4)); }); }))))}; call(css12_50059, undefined, t104450, uint32_t(2)); }); set(c2_50058, NM(25), t104453, SITE(69014)); t104453; });
(void)({ const Value t104454 = c2_50058; invoke(t104454, NM(159), SITE(69015), nullptr, uint32_t(0)); });
(void)({ const Value t104455 = c2_50058; ({ const Value t104456[] = {Value((num(X_50067) - (0.25 * num(m3_50063)))), y_50062}; invoke(t104455, NM(166), SITE(69016), t104456, uint32_t(2)); }); });
(void)({ const Value t104457 = c2_50058; ({ const Value t104458[] = {add(X_50067, Value(({ double t104459 = (0.05 * num(m3_50063)); (t104459 * std::sin((num(get(K_50055, NM(123), SITE(69017))) * 9.0))); }))), Value((num(y_50062) - ((0.6 + (0.14 * std::sin((num(get(K_50055, NM(123), SITE(69018))) * 13.0)))) * num(m3_50063))))}; invoke(t104457, NM(165), SITE(69019), t104458, uint32_t(2)); }); });
(void)({ const Value t104460 = c2_50058; ({ const Value t104461[] = {add(X_50067, Value((0.25 * num(m3_50063)))), y_50062}; invoke(t104460, NM(165), SITE(69020), t104461, uint32_t(2)); }); });
(void)({ const Value t104462 = c2_50058; invoke(t104462, NM(161), SITE(69021), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// out 17796
Value w7592(const Call& c) { (void)c;     Value K_51310 = c[0]; 
return Value((less(get(get(K_51310, NM(171), SITE(71005)), NM(352), SITE(71006)), Value((-4.0)), 1) && less(get(get(K_51310, NM(120), SITE(71007)), NM(103), SITE(71008)), Value(0.3), 0)));
}
// scots 18638
Value w7674(const Call& c) { (void)c;     Value set7_51827 = c[0]; Value h4_51828 = c[1]; 
return ({ const Value t109140[] = {Value(6.0), Value(function(w7675, "", 1, {h4_51828}, 2))}; call(set7_51827, undefined, t109140, uint32_t(2)); });
}
// function 21576
Value w7814(const Call& c) { (void)c;     Value q2_52298 = c[0]; 
return Value(!truthy(get(q2_52298, NM(578), SITE(72960))));
}
// same 21784
Value w7834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52405 = c[0]; Value b_52406 = c[1]; Value limit_52407 = c[2]; 
{ Value x_52408 = a2_52405;
for (; less(x_52408, b_52406, 0); (void)(x_52408 = add(x_52408, Value(40.0)))) {
if (!equal(get(({ const Value t110574 = get(get(self, NM(830), SITE(73271)), NM(80), SITE(73272)); ({ const Value t110575[] = {x_52408}; invoke(t110574, NM(53), SITE(73273), t110575, uint32_t(1)); }); }), NM(468), SITE(73274)), limit_52407)) {
return Value(false);
}
} }
return Value(true);
}
// function 21999
Value w7857(const Call& c) { (void)c;   const Value w_52516 = c.fn->held_()[0]; const Value T4_52515 = c.fn->held_()[1];  Value s2_52517 = c[0]; 
Value i_52518 = element(({ const Value t110868 = w_52516; ({ const Value t110869[] = {Value((num(s2_52517) - 150.0)), add(s2_52517, Value(150.0)), TX(196)}; invoke(t110868, NM(74), SITE(73581), t110869, uint32_t(3)); }); }), 0.0);
return (truthy(i_52518) ? ({ const Value t110873 = ({ Value t110872 = made(SHAPE(1333), {Value(0.0), Value(1.0)}); element(t110872, element(({ Value t110871 = ({ const Value t110870 = get(T4_52515, NM(123), SITE(73582)); truthy(t110870) ? t110870 : Value(0.0); }); f23(i_52518, t110871, get(w_52516, NM(78), SITE(73583))); }), 0.0)); }); !t110873.none() ? t110873 : Value(2.0); }) : Value(0.0));
}
// waits 22894
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52999 = c[0]; Value t_53000 = c[1]; 
return ({ const bool t111959 = (less(t_53000, ({ const Value t111954 = self; ({ const Value t111955[] = {o_52999}; invoke(t111954, NM(1645), SITE(74646), t111955, uint32_t(1)); }); }), 1) && less(t_53000, Value(13.0), 0)); !t111959 ? Value(t111959) : ({ const Value t111957 = o_52999; Value t111956 = get(t111957, NM(2771), SITE(74647)); if (t111956.none()) { t111956 = Value(less(({ const Value t111958 = get(self, NM(830), SITE(74649)); invoke(t111958, NM(1269), SITE(74650), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111957, NM(2771), t111956, SITE(74648)); } t111956; }); });
}
// argue 24859
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53745 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.05 * num(({ const Value t114573[] = {Value((num(t_53745) * 5.0))}; call(G.sin2_846, undefined, t114573, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114574[] = {Value((num(t_53745) * 8.0))}; call(G.sin2_846, undefined, t114574, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114575[] = {Value((num(t_53745) * 6.0))}; call(G.sin2_846, undefined, t114575, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114576[] = {Value((num(t_53745) * 4.0))}; call(G.sin2_846, undefined, t114576, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114577[] = {Value((num(t_53745) * 7.0))}; call(G.sin2_846, undefined, t114577, uint32_t(1)); }))))});
}
// pour 24932
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53792 = c[0]; 
Value a2_53793 = ({ const Value t114644[] = {t_53792, Value(0.0), Value(0.7)}; call(G.ease2_856, undefined, t114644, uint32_t(3)); });
return made(SHAPE(1364), {Value(0.06), ({ const Value t114645[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53793}; call(G.mid2_858, undefined, t114645, uint32_t(3)); }), ({ const Value t114646[] = {G.E_860, listed({Value(0.16), Value(0.16)}), a2_53793}; call(G.mid2_858, undefined, t114646, uint32_t(3)); }), Value(0.16)});
}
// drum 24963
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53811 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114690[] = {Value(0.0), ({ const Value t114691[] = {Value((num(t_53811) * 13.0))}; call(G.sin2_846, undefined, t114691, uint32_t(1)); })}; call(G.max2_849, undefined, t114690, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114692[] = {Value(0.0), ({ const Value t114693[] = {Value(((num(t_53811) * 13.0) + 2.4))}; call(G.sin2_846, undefined, t114693, uint32_t(1)); })}; call(G.max2_849, undefined, t114692, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114694[] = {Value((num(t_53811) * 6.5))}; call(G.sin2_846, undefined, t114694, uint32_t(1)); }))))});
}
// balance 25039
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value t_53866 = c[0]; 
return made(SHAPE(890), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114782[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114782, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114783[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114783, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114784[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114784, uint32_t(1)); })))), Value(0.88)});
}
// function 26009
Value w8174(const Call& c) { (void)c;   const Value q2_53913 = c.fn->held_()[0]; const Value k_53908 = c.fn->held_()[1];  Value v_53915 = c[0]; Value i_53916 = c[1]; 
return Value(Jround(num(add(v_53915, Value(((num(element(q2_53913, i_53916)) - num(v_53915)) * num(k_53908)))))));
}
// reach_ 26161
Value w8182(const Call& c) { (void)c;     Value q2_53962 = c[0]; Value run9_53963 = c[1]; Value duty_53964 = c[2]; 
return Value(({ double t114958 = ({ Value t114957 = get(q2_53962, NM(397), SITE(77765)); (num(t114957) * (truthy(run9_53963) ? 1.4 : 1.25)); }); (t114958 * num(add(duty_53964, Value(0.36)))); }));
}
// much 29104
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54185 = c[0]; 
return Value(({ Value t115300 = element(q2_54185, 1.0); (num(t115300) * (truthy(({ const Value t115298 = G.LAW_990; ({ const Value t115299[] = {element(q2_54185, 0.0)}; invoke(t115298, NM(57), SITE(77939), t115299, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// shut 29132
Value w8241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54206 = c[0]; Value side7_54207 = c[1]; Value t115333 = c[2]; if (t115333.undef()) t115333 = Value(0.0); Value r_54208 = t115333; 
Value w_54209 = get(self, NM(4), SITE(77979)); Value l_54210 = ({ const Value t115334 = w_54209; ({ const Value t115335[] = {Value((({ double t115336 = (num(X_54206) - num(r_54208)); (t115336 - num(get(G.STOP_674, NM(100), SITE(77980)))); }) - 60.0)), add(({ Value t115337 = add(X_54206, r_54208); add(t115337, get(G.STOP_674, NM(100), SITE(77981))); }), Value(60.0))}; invoke(t115334, NM(74), SITE(77982), t115335, uint32_t(2)); }); });
for (Walk t115338(l_54210); t115338.next();) { Value i_54212 = t115338.now();
{
Value k_54213 = get(i_54212, NM(56), SITE(77983));
if (((((equal(k_54213, TX(56)) || equal(k_54213, TX(47))) || equal(k_54213, TX(48))) || equal(k_54213, TX(316))) || equal(k_54213, TX(655)))) {
{
if ((({ Value t115339 = add(X_54206, r_54208); less(t115339, get(i_54212, NM(77), SITE(77984)), 1); }) && ({ double t115340 = (num(X_54206) - num(r_54208)); less(Value(t115340), get(i_54212, NM(75), SITE(77985)), 0); }))) {
return k_54213;
}
}
} else {
if (equal(k_54213, TX(52))) {
{
if ((({ Value t115341 = add(X_54206, r_54208); less(t115341, get(i_54212, NM(77), SITE(77986)), 1); }) && ({ double t115343 = (num(X_54206) - num(r_54208)); less(Value(t115343), ({ const Value t115342 = get(i_54212, NM(75), SITE(77987)); !t115342.none() ? t115342 : get(i_54212, NM(77), SITE(77988)); }), 0); }))) {
return k_54213;
}
}
} else {
if ((equal(k_54213, TX(40)) || equal(k_54213, TX(41)))) {
{
if (truthy((less(side7_54207, Value(0.0), 1) ? Value(({ double t115344 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77989))))); less(Value(t115344), add(add(get(G.STOP_674, NM(100), SITE(77990)), Value(45.0)), r_54208), 0); })) : ({ const Value t115346 = get(i_54212, NM(479), SITE(77991)); !truthy(t115346) ? t115346 : Value(({ double t115345 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77992))))); less(Value(t115345), add(Value(60.0), r_54208), 0); })); })))) {
return k_54213;
}
}
} else {
if (equal(k_54213, TX(196))) {
{
if (({ double t115347 = std::fabs((num(X_54206) - num(get(i_54212, NM(77), SITE(77993))))); less(Value(t115347), add(Value(30.0), r_54208), 0); })) {
return k_54213;
}
}
}
}
}
}
}
}
Value C5_54211 = get(w_54209, NM(1390), SITE(77994));
if (truthy(({ Value t115349; t115349 = ({ const Value t115350 = C5_54211; if (t115350.none()) goto L115348; get(t115350, NM(826), SITE(77995)); }); L115348: t115349; }))) {
{
double n3_54214 = std::floor((num(X_54206) / 6000.0));
{ double j_54215 = (n3_54214 - 1.0);
for (; (j_54215 <= (n3_54214 + 1.0)); (j_54215 = (j_54215 + 1.0))) {
{
Value q2_54216 = ({ const Value t115352 = C5_54211; ({ const Value t115353[] = {Value(j_54215)}; invoke(t115352, NM(826), SITE(77996), t115353, uint32_t(1)); }); });
if (truthy(({ const Value t115355 = q2_54216; !truthy(t115355) ? t115355 : Value(({ double t115354 = std::fabs((num(get(q2_54216, NM(77), SITE(77997))) - num(X_54206))); less(Value(t115354), add(Value(34.0), r_54208), 0); })); }))) {
return TX(6708);
}
}
} }
}
}
if (truthy(({ const Value t115356 = lengthOf(l_54210, SITE(77998)); !truthy(t115356) ? t115356 : Value(equal(r_54208, Value(0.0))); }))) {
{
for (Walk t115357(l_54210); t115357.next();) { Value i_54217 = t115357.now();
if ((((equal(get(i_54217, NM(56), SITE(77999)), TX(172)) && less(side7_54207, Value(0.0), 0)) && less(get(i_54217, NM(108), SITE(78000)), Value(130.0), 0)) && (std::fabs((num(get(i_54217, NM(77), SITE(78001))) - num(X_54206))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// begin 29743
static Sleeper g8333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54538 = c[0]; 
Value p_54539 = get(self, NM(221), SITE(78596)); Value N8_54540 = get(S37_54538, NM(939), SITE(78597)); Value k_54541 = ({ const Value t116107 = S37_54538; ({ const Value t116108[] = {({ Obj* t116109 = object(8); copyInto(t116109, ({ const Value t116110 = S37_54538; ({ const Value t116111[] = {({ const Value t116112 = S37_54538; ({ const Value t116113[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116112, NM(919), SITE(78598), t116113, uint32_t(4)); }); })}; invoke(t116110, NM(909), SITE(78599), t116111, uint32_t(1)); }); })); t116109->put(NM(57), ({ 0.0; undefined; })); t116109->put(NM(143), ({ const Value t116114 = S37_54538; ({ const Value t116115[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116114, NM(919), SITE(78600), t116115, uint32_t(3)); }); })); t116109->put(NM(667), Value(0.0)); t116109->put(NM(141), Value(0.0)); t116109->put(NM(147), Value(0.0)); t116109->put(NM(654), ({ const Value t116116 = S37_54538; ({ const Value t116117[] = {TX(711), TX(6713), TX(1228), TX(74)}; invoke(t116116, NM(919), SITE(78601), t116117, uint32_t(4)); }); })); t116109->put(NM(135), Value(1.0)); Value{t116109}; }), get(p_54539, NM(864), SITE(78602)), get(G.IN_1051, NM(871), SITE(78603))}; invoke(t116107, NM(448), SITE(78604), t116108, uint32_t(3)); }); });
(void)({ const bool t116118 = true; set(k_54541, NM(431), Value(t116118), SITE(78605)); t116118; });
(void)({ const double t116119 = (-num(get(p_54539, NM(77), SITE(78606)))); set(k_54541, NM(114), Value(t116119), SITE(78607)); t116119; });
(void)({ const Value t116120 = k_54541; set(self, NM(2821), t116120, SITE(78608)); t116120; });
(void)({ const Value t116121 = S37_54538; ({ const Value t116122[] = {({ const Value t116123 = self; ({ const Value t116124[] = {S37_54538, k_54541}; invoke(t116123, NM(638), SITE(78609), t116124, uint32_t(2)); }); })}; invoke(t116121, NM(317), SITE(78610), t116122, uint32_t(1)); }); });
bool wide4_54542 = (({ Value t116125 = get(get(self, NM(2211), SITE(78611)), NM(96), SITE(78612)); (num(t116125) - num(get(get(self, NM(2211), SITE(78613)), NM(95), SITE(78614)))); }) > 12.5);

{ double i_54547 = 0.0; Value n3_54548 = (f8335(S37_54538) ? ({ const Value t116127 = S37_54538; ({ const Value t116128[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116127, NM(919), SITE(78615), t116128, uint32_t(3)); }); }) : (wide4_54542 ? ({ const Value t116129 = S37_54538; ({ const Value t116130[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116129, NM(919), SITE(78616), t116130, uint32_t(3)); }); }) : ({ const Value t116131 = S37_54538; ({ const Value t116132[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116131, NM(919), SITE(78617), t116132, uint32_t(3)); }); })));
for (; less(Value(i_54547), n3_54548, 0); (i_54547 = (i_54547 + 1.0))) {
(void)({ const Value t116133 = S37_54538; ({ const Value t116134[] = {({ const Value t116135 = self; ({ const Value t116136[] = {S37_54538, Value(true), Value(i_54547)}; invoke(t116135, NM(910), SITE(78618), t116136, uint32_t(3)); }); })}; invoke(t116133, NM(317), SITE(78619), t116134, uint32_t(1)); }); });
} }
if (wide4_54542) {
(void)({ const Value t116137 = S37_54538; ({ const Value t116138[] = {({ const Value t116139 = self; ({ const Value t116140[] = {S37_54538}; invoke(t116139, NM(552), SITE(78620), t116140, uint32_t(1)); }); })}; invoke(t116137, NM(317), SITE(78621), t116138, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116142 = S37_54538; ({ const Value t116143[] = {Value(({ Value t116146 = ({ const Value t116144 = S37_54538; ({ const Value t116145[] = {Value(40.0), Value(120.0)}; invoke(t116144, NM(115), SITE(78622), t116145, uint32_t(2)); }); }); (num(t116146) / std::sqrt(num(get(get(self, NM(873), SITE(78623)), NM(480), SITE(78624))))); }))}; invoke(t116142, NM(856), SITE(78625), t116143, uint32_t(1)); }); })});
if (truthy(({ const bool t116149 = (({ Value t116147 = f8336(S37_54538, k_54541); less(t116147, Value(f8334(wide4_54542, S37_54538)), 0); }) && !truthy(get(self, NM(2819), SITE(78626)))); !t116149 ? Value(t116149) : ({ const Value t116148 = get(self, NM(873), SITE(78627)); invoke(t116148, NM(2103), SITE(78628), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116150 = S37_54538; ({ const Value t116151[] = {({ const Value t116152 = self; ({ const Value t116153[] = {S37_54538, Value(false)}; invoke(t116152, NM(910), SITE(78629), t116153, uint32_t(2)); }); })}; invoke(t116150, NM(317), SITE(78630), t116151, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31354
static Sleeper g8444(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54949 = c.fn->held_()[0]; const Value kind3_54948 = c.fn->held_()[1]; Value S37_54950 = c[0]; 
Value m3_54951 = ({ const Value t117765 = S37_54950; ({ const Value t117766[] = {({ const Value t117767 = get(o_54949, NM(909), SITE(80038)); truthy(t117767) ? t117767 : TX(684); }), ({ const Value t117768 = S37_54950; ({ const Value t117769[] = {TX(12), TX(9)}; invoke(t117768, NM(919), SITE(80039), t117769, uint32_t(2)); }); })}; invoke(t117765, NM(920), SITE(80040), t117766, uint32_t(2)); }); }); Value d_54952 = ({ const Value t117770 = S37_54950; ({ const Value t117771[] = {kind3_54948, m3_54951, ({ Obj* t117772 = object(1); copyInto(t117772, ({ const Value t117775 = get(o_54949, NM(173), SITE(80041)); !truthy(t117775) ? t117775 : made(SHAPE(493), {({ const Value t117773 = S37_54950; ({ const Value t117774[] = {get(o_54949, NM(173), SITE(80042))}; invoke(t117773, NM(919), SITE(80043), t117774, uint32_t(1)); }); })}); })); Value{t117772}; })}; invoke(t117770, NM(921), SITE(80044), t117771, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117776 = m3_54951; ({ const Value t117777[] = {get(S37_54950, NM(7), SITE(80045)), get(S37_54950, NM(108), SITE(80046)), made(SHAPE(181), {({ const Value t117778 = get(o_54949, NM(167), SITE(80047)); truthy(t117778) ? t117778 : Value(1.0); })})}; invoke(t117776, NM(918), SITE(80048), t117777, uint32_t(3)); }); })});
(void)({ const Value t117779 = TX(60); set(m3_54951, NM(113), t117779, SITE(80049)); t117779; });
(void)(co_await Each{({ const Value t117780[] = {S37_54950, d_54952, Value(2.0)}; call(G.sniff_6073, undefined, t117780, uint32_t(3)); })});
if (truthy(get(o_54949, NM(902), SITE(80050)))) {
(void)({ const Value t117781 = S37_54950; ({ const Value t117782[] = {({ const Value t117783 = S37_54950; ({ const Value t117784[] = {get(o_54949, NM(902), SITE(80051))}; invoke(t117783, NM(919), SITE(80052), t117784, uint32_t(1)); }); }), Value((-20.0)), d_54952}; invoke(t117781, NM(902), SITE(80053), t117782, uint32_t(3)); }); });
}
if (truthy(get(o_54949, NM(761), SITE(80054)))) {
{
(void)({ const bool t117785 = true; set(d_54952, NM(923), Value(t117785), SITE(80055)); t117785; });
(void)({ const double t117786 = 1.0; set(d_54952, NM(761), Value(t117786), SITE(80056)); t117786; });
(void)(co_await Each{({ const Value t117787 = S37_54950; ({ const Value t117788[] = {({ const Value t117789 = S37_54950; ({ const Value t117790[] = {Value(5.0), Value(10.0)}; invoke(t117789, NM(115), SITE(80057), t117790, uint32_t(2)); }); })}; invoke(t117787, NM(856), SITE(80058), t117788, uint32_t(1)); }); })});
(void)({ const double t117791 = 0.0; set(d_54952, NM(761), Value(t117791), SITE(80059)); t117791; });
}
}
if (truthy(({ const Value t117792 = S37_54950; ({ const Value t117793[] = {Value(0.6)}; invoke(t117792, NM(221), SITE(80060), t117793, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117794[] = {S37_54950, d_54952}; call(G.pee_6074, undefined, t117794, uint32_t(2)); })});
}
if (truthy(({ const Value t117795 = S37_54950; ({ const Value t117796[] = {Value(0.35)}; invoke(t117795, NM(221), SITE(80061), t117796, uint32_t(1)); }); }))) {
{
Value p_54953 = (co_await Each{({ const Value t117797[] = {S37_54950, d_54952, Value(0.6)}; call(G.poo_6075, undefined, t117797, uint32_t(3)); })});
(void)({ const Value t117798 = TX(61); set(m3_54951, NM(113), t117798, SITE(80062)); t117798; });
(void)(co_await Each{({ const Value t117799[] = {S37_54950, m3_54951, p_54953}; call(G.pickup_6076, undefined, t117799, uint32_t(3)); })});
}
}
(void)({ const bool t117800 = false; set(d_54952, NM(923), Value(t117800), SITE(80063)); t117800; });
(void)({ const Value t117801 = TX(61); set(m3_54951, NM(113), t117801, SITE(80064)); t117801; });
if (truthy(({ const Value t117802 = S37_54950; ({ const Value t117803[] = {Value(0.5)}; invoke(t117802, NM(221), SITE(80065), t117803, uint32_t(1)); }); }))) {
{
Value k_54954 = ({ const Value t117804 = S37_54950; ({ const Value t117805[] = {({ const Value t117806 = S37_54950; ({ const Value t117807[] = {TX(944), TX(721), TX(718)}; invoke(t117806, NM(919), SITE(80066), t117807, uint32_t(3)); }); })}; invoke(t117804, NM(920), SITE(80067), t117805, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117808 = k_54954; ({ const Value t117809[] = {add(get(S37_54950, NM(7), SITE(80068)), Value(1.3)), get(S37_54950, NM(108), SITE(80069))}; invoke(t117808, NM(918), SITE(80070), t117809, uint32_t(2)); }); })});
(void)({ const double t117810 = (-1.0); set(k_54954, NM(114), Value(t117810), SITE(80071)); t117810; });
(void)(co_await Each{({ const Value t117811 = S37_54950; ({ const Value t117812[] = {({ const Value t117813 = k_54954; ({ const Value t117814[] = {TX(470), Value(2.0)}; invoke(t117813, NM(922), SITE(80072), t117814, uint32_t(2)); }); }), ({ const Value t117815 = m3_54951; ({ const Value t117816[] = {TX(762), Value(2.0)}; invoke(t117815, NM(922), SITE(80073), t117816, uint32_t(2)); }); })}; invoke(t117811, NM(270), SITE(80074), t117812, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117817 = k_54954; ({ const Value t117818[] = {TX(789), Value(5.0)}; invoke(t117817, NM(922), SITE(80075), t117818, uint32_t(2)); }); })});
if (truthy(({ const Value t117819 = S37_54950; ({ const Value t117820[] = {Value(0.4)}; invoke(t117819, NM(221), SITE(80076), t117820, uint32_t(1)); }); }))) {
(void)({ const Value t117821 = S37_54950; ({ const Value t117822[] = {TX(958), Value((-20.0)), k_54954}; invoke(t117821, NM(902), SITE(80077), t117822, uint32_t(3)); }); });
}
(void)({ const Value t117823 = S37_54950; ({ const Value t117824[] = {({ const Value t117825 = k_54954; invoke(t117825, NM(924), SITE(80078), nullptr, uint32_t(0)); })}; invoke(t117823, NM(317), SITE(80079), t117824, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117826 = m3_54951; ({ const Value t117827[] = {Value((equal(get(m3_54951, NM(100), SITE(80080)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117828 = get(o_54949, NM(167), SITE(80081)); truthy(t117828) ? t117828 : Value(1.0); })})}; invoke(t117826, NM(924), SITE(80082), t117827, uint32_t(2)); }); })});
co_return undefined;
}
Value w8444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36060
Value w8548(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0]; const bool walks2_55227 = truthy(c.fn->held_()[1]); const Value to_55234 = c.fn->held_()[2];  Value b_55244 = c[0]; Value i_55245 = c[1]; 
return ({ const Value t119610 = Value(function(w8549, "", 0, {S37_55224, i_55245, b_55244, Value(walks2_55227), to_55234}, 0)); call(t119610, undefined, nullptr, uint32_t(0)); });
}
// step4 37122
static Sleeper g8593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55402 = c[0]; Value z_55403 = c[1]; 
while (less(({ const Value t120385[] = {Value((num(get(a2_55402, NM(108), SITE(81929))) - num(z_55403)))}; call(G.abs7_1164, undefined, t120385, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55404 = ({ const Value t120386[] = {({ const Value t120387[] = {Value((num(get(a2_55402, NM(108), SITE(81930))) - num(z_55403)))}; call(G.abs7_1164, undefined, t120387, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1162, undefined, t120386, uint32_t(2)); });
(void)({ const Value t120388 = a2_55402; const Value t120390 = get(t120388, NM(108), SITE(81931)); const Value t120391 = add(t120390, Value((Jsign((num(z_55403) - num(get(a2_55402, NM(108), SITE(81932))))) * num(q2_55404)))); set(t120388, NM(108), t120391, SITE(81933)); t120391; });
(void)({ const Value t120392 = a2_55402; ({ const Value t120393[] = {q2_55404, Value(0.9)}; invoke(t120392, NM(1722), SITE(81934), t120393, uint32_t(2)); }); });
}
}
(void)({ const Value t120394 = a2_55402; invoke(t120394, NM(523), SITE(81935), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37903
Value w8708(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55750 = c.fn->held_()[1]; const Value w_55733 = c.fn->held_()[2];  Value S37_55752 = c[0]; 
return ({ const Value t121586 = ({ const Value t121583 = ({ const Value t121581 = get(S37_55752, NM(826), SITE(83040)); !truthy(t121581) ? t121581 : get(get(S37_55752, NM(826), SITE(83041)), NM(4), SITE(83042)); }); !truthy(t121583) ? t121583 : Value(({ Value t121582 = get(get(S37_55752, NM(826), SITE(83043)), NM(901), SITE(83044)); equal(t121582, zn_55732->v); })); }); !truthy(t121586) ? t121586 : Value(({ Value t121585 = ({ const Value t121584[] = {Value((num(get(get(S37_55752, NM(826), SITE(83045)), NM(7), SITE(83046))) - num(x_55750)))}; call(G.abs7_1164, undefined, t121584, uint32_t(1)); }); less(t121585, Value((num(add(get(get(S37_55752, NM(826), SITE(83047)), NM(4), SITE(83048)), w_55733)) / 2.0)), 0); })); });
}
// function 39769
Value w8859(const Call& c) { (void)c;   const double s2_56629 = num(c.fn->held_()[0]);  Value q3_56635 = c[0]; 
return Value(less(get(q3_56635, NM(75), SITE(84283)), Value((s2_56629 - 420.0)), 1));
}
// function 41376
Value w8910(const Call& c) { (void)c;   const Value g_56900 = c.fn->held_()[0];  const Value t123891 = listOf(c[0]); Value c2_56901 = element(t123891, 0.0); Value p_56902 = element(t123891, 1.0); 
return ({ const Value t123892 = g_56900; ({ const Value t123893[] = {p_56902, c2_56901}; invoke(t123892, NM(43), SITE(84683), t123893, uint32_t(2)); }); });
}
// mix5 44750
Value w8978(const Call& c) { (void)c;     Value a2_57158 = c[0]; Value b_57159 = c[1]; Value t_57160 = c[2]; 
Value x_57162 = f8979(a2_57158); Value y_57163 = f8979(b_57159);
return add(TX(1341), ({ const Value t124421 = ({ const Value t124419 = x_57162; ({ const Value t124420[] = {Value(function(w8981, "", 2, {y_57163, t_57160}, 2))}; invoke(t124419, NM(16), SITE(84967), t124420, uint32_t(1)); }); }); ({ const Value t124422[] = {TX(2)}; invoke(t124421, NM(17), SITE(84968), t124422, uint32_t(1)); }); }));
}
// function 44795
Value w9008(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57214 = num(c.fn->held_()[0]);  Value q2_57216 = c[0]; 
return ({ Value t124598 = G.SUITS_1331; element(t124598, Jmod(num(add(Value(n3_57214), q2_57216)), 5.0)); });
}
// stand 46200
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1509;
}
// function 46298
Value w9107(const Call& c) { (void)c;     Value i_57297 = c[0]; 
return Value(equal(get(i_57297, NM(56), SITE(85127)), TX(47)));
}
// h4 46313
Value w9116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57306 = c.fn->held_()[0]; const Value i_57312 = c.fn->held_()[1];  Value e_57326 = c[0]; 
return ({ const Value t124782 = self; ({ const Value t124783[] = {add(e_57326, Value((less(side7_57306, Value(0.0), 0) ? 20.0 : 0.0))), i_57312}; invoke(t124782, NM(182), SITE(85170), t124783, uint32_t(2)); }); });
}
// function 46373
Value w9134(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0];   
return add(o_57382, Value(0.3));
}
// function 47079
Value w9221(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57926 = num(c.fn->held_()[0]); const Value W8_57921 = c.fn->held_()[1]; const Value s2_57925 = c.fn->held_()[2]; const Value ph_57923 = c.fn->held_()[3]; const Value bow4_57927 = c.fn->held_()[4]; const Value tilt2_57928 = c.fn->held_()[5]; const Value steps3_57929 = c.fn->held_()[6];  Value x_57930 = c[0]; Value y_57931 = c[1]; 
double u_57932 = ({ double t125814 = (num(x_57930) - mid5_57926); (t125814 / (num(W8_57921) * 0.5)); }); Value m3_57933 = ({ const Value t125815[] = {add(Value((num(x_57930) * 0.22)), s2_57925), Value(({ double t125816 = (num(y_57931) * 0.3); (t125816 + (num(ph_57923) * 0.01)); }))}; call(G.fb_1378, undefined, t125815, uint32_t(2)); }); Value n3_57934 = ({ const Value t125817[] = {({ Value t125818 = add(Value((num(x_57930) * 0.9)), s2_57925); add(t125818, Value((0.2 * num(m3_57933)))); }), Value((num(y_57931) * 1.1))}; call(G.fb_1378, undefined, t125817, uint32_t(2)); }); Value f3_57935 = ({ const Value t125819[] = {Value(({ double t125820 = (num(x_57930) * 2.6); (t125820 + (0.3 * num(n3_57934))); })), add(Value((num(y_57931) * 2.2)), s2_57925)}; call(G.fb_1378, undefined, t125819, uint32_t(2)); }); Value e_57936 = ({ const Value t125821[] = {Value((num(x_57930) * 6.5)), add(Value((num(y_57931) * 4.0)), s2_57925)}; call(G.fb_1378, undefined, t125821, uint32_t(2)); }); double base10_57937 = ({ double t125823 = ({ double t125822 = (0.44 - (num(bow4_57927) * Jpow(std::fabs(u_57932), 1.7))); (t125822 + (num(tilt2_57928) * u_57932)); }); (t125823 + (0.05 * num(m3_57933))); }); double rag_57938 = ({ double t125828 = ({ double t125825 = ({ double t125824 = (0.044 * num(n3_57934)); (t125824 + (0.04 * num(f3_57935))); }); (t125825 + (0.008 * num(e_57936))); }); (t125828 * (1.0 + (1.1 * num(({ const Value t125826[] = {Value((0.5 + (1.6 * num(({ const Value t125827[] = {add(Value((num(x_57930) * 0.35)), s2_57925), Value(3.3)}; call(G.fb_1378, undefined, t125827, uint32_t(2)); })))))}; call(G.clamp4_222, undefined, t125826, uint32_t(1)); }))))); }); double d_57939 = ((num(y_57931) - base10_57937) - rag_57938); Value t_57940 = ({ const Value t125829[] = {Value(((num(y_57931) - base10_57937) / Jmax(0.1, (0.92 - base10_57937))))}; call(G.clamp4_222, undefined, t125829, uint32_t(1)); }); double w_57941 = ({ double t125831 = ({ double t125830 = (((num(steps3_57929) * M_PI) * 2.0) * Jpow(num(t_57940), 0.8)); (t125830 + (1.8 * num(m3_57933))); }); (t125831 + (0.8 * num(n3_57934))); }); double step4_57942 = (0.5 + (0.5 * std::sin(w_57941)));
(void)(G.A_1380 = Value((({ Value t125835 = ({ const Value t125832[] = {Value(d_57939), Value((-0.03)), Value(0.06)}; call(G.ease_225, undefined, t125832, uint32_t(3)); }); (num(t125835) * (1.0 - num(({ const Value t125833[] = {({ Value t125834 = add(y_57931, Value((0.1 * num(m3_57933)))); add(t125834, Value((0.05 * num(n3_57934)))); }), Value(0.62), Value(0.98)}; call(G.ease_225, undefined, t125833, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57942)))));
(void)(G.A_1380 = Value(({ Value t125841 = G.A_1380; Jmax(num(t125841), ({ double t125840 = ({ double t125838 = (0.3 * num(({ const Value t125836[] = {Value(d_57939), Value((-0.16)), Value(0.02)}; call(G.ease_225, undefined, t125836, uint32_t(3)); }))); (t125838 * num(({ const Value t125837[] = {Value((0.4 + (1.6 * num(f3_57935))))}; call(G.clamp4_222, undefined, t125837, uint32_t(1)); }))); }); (t125840 * (1.0 - num(({ const Value t125839[] = {y_57931, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t125839, uint32_t(3)); })))); })); })));
(void)(G.H2_1381 = Value(({ double t125843 = ({ double t125842 = ((0.055 * step4_57942) * (1.0 - (0.5 * num(t_57940)))); (t125842 + (0.02 * num(n3_57934))); }); (t125843 + (0.012 * num(f3_57935))); })));
(void)(G.O_1382 = ({ const Value t125844[] = {Value(({ double t125848 = (({ double t125847 = (1.05 - (0.8 * num(({ const Value t125845[] = {t_57940, Value(0.06), Value(0.4)}; call(G.ease_225, undefined, t125845, uint32_t(3)); })))); (t125847 + (0.5 * num(({ const Value t125846[] = {t_57940, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t125846, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57942))); (t125848 + (0.12 * num(n3_57934))); }))}; call(G.clamp4_222, undefined, t125844, uint32_t(1)); }));
return undefined;
}
// deck 47289
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58241 = c[0]; Value ph_58242 = c[1]; Value r_58243 = c[2]; Value p_58244 = c[3]; 
Value a2_58245 = ({ const Value t126181[] = {Value((-0.5)), Value(0.5)}; call(r_58243, undefined, t126181, uint32_t(2)); }); double ca_58246 = std::cos(num(a2_58245)); double sa_58247 = std::sin(num(a2_58245)); Value s0_58248 = ({ const Value t126182[] = {s2_58241, Value(7.0)}; call(G.hash_226, undefined, t126182, uint32_t(2)); }); Value s1_58249 = ({ const Value t126183[] = {s2_58241, Value(8.0)}; call(G.hash_226, undefined, t126183, uint32_t(2)); }); Value torn_58250 = ({ const Value t126184[] = {Value(0.6), Value(1.25)}; call(r_58243, undefined, t126184, uint32_t(2)); }); Value gap3_58251 = ({ const Value t126185 = get(p_58244, NM(303), SITE(85478)); !t126185.none() ? t126185 : Value(0.12); });
return Value(function(w9250, "", 3, {Value(ca_58246), Value(sa_58247), s0_58248, s1_58249, ph_58242, torn_58250, p_58244, gap3_58251}, 2));
}
// function 47805
Value w9265(const Call& c) { (void)c;     const Value t126322 = listOf(c[0]); Value z_58341 = element(t126322, 0.0); Value gap3_58342 = element(t126322, 1.0); Value w_58343 = element(t126322, 2.0); Value h4_58344 = element(t126322, 3.0); 
return made(SHAPE(1531), {TX(6928), z_58341, gap3_58342, w_58343, h4_58344, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// begin 48682
Value w9309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58547 = c[0]; 
Value k_58548 = ({ const Value t126950 = ({ const Value t126942 = self; ({ const Value t126943[] = {({ const Value t126948 = ({ const Value t126946 = ({ const Value t126944 = global(NM(50), SITE(86194)); ({ const Value t126945[] = {G.START3_1457}; invoke(t126944, NM(51), SITE(86195), t126945, uint32_t(1)); }); }); ({ const Value t126947[] = {Value(function(w9310, "", 1, {self}, 2))}; invoke(t126946, NM(16), SITE(86196), t126947, uint32_t(1)); }); }); ({ const Value t126949[] = {Value(function(w9311, "", 1, {}, 2))}; invoke(t126948, NM(52), SITE(86197), t126949, uint32_t(1)); }); })}; invoke(t126942, NM(919), SITE(86198), t126943, uint32_t(1)); }); }); truthy(t126950) ? t126950 : TX(6932); }); Value c2_58549 = element(G.COURSE_1456, k_58548);
(void)({ const Value t126955 = ({ Value t126954 = get(c2_58549, NM(95), SITE(86199)); add(t126954, Value((({ double t126953 = ({ Value t126951 = get(c2_58549, NM(96), SITE(86200)); (num(t126951) - num(get(c2_58549, NM(95), SITE(86201)))); }); (t126953 * num(({ const Value t126952 = self; invoke(t126952, NM(1269), SITE(86202), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126955, SITE(86203)); t126955; });
(void)({ const Value t126956 = self; ({ const Value t126957[] = {k_58548, seconds_58547}; invoke(t126956, NM(363), SITE(86204), t126957, uint32_t(2)); }); });
return undefined;
}
// held 50312
Value w9436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59252 = c[0]; Value x_59253 = c[1]; Value y_59254 = c[2]; Value m3_59255 = c[3]; Value o_59256 = c[4]; 
(void)({ const Value t129381 = get(self, NM(1041), SITE(88241)); ({ const Value t129382[] = {K_59252, x_59253, y_59254, m3_59255, o_59256}; invoke(t129381, NM(1444), SITE(88242), t129382, uint32_t(5)); }); });
return undefined;
}
// function 51289
Value w9521(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60170 = c.fn->held_()[0]; const Value R3_60168 = c.fn->held_()[1]; const Value s2_60167 = c.fn->held_()[2];   
(void)({ const Value t130921 = p2_60170; ({ const Value t130922[] = {Value(0.0), Value(0.0), R3_60168, (truthy(get(s2_60167, NM(1273), SITE(89503))) ? ({ const Value t130923 = p2_60170; ({ const Value t130924[] = {Value((-num(R3_60168))), R3_60168, R3_60168, Value((-num(R3_60168))), listed({Value(0.0), TX(6981)}), listed({Value(0.45), TX(4044)}), listed({Value(1.0), TX(6982)})}; invoke(t130923, NM(236), SITE(89501), t130924, uint32_t(7)); }); }) : ({ const Value t130925 = p2_60170; ({ const Value t130926[] = {Value((-num(R3_60168))), R3_60168, R3_60168, Value((-num(R3_60168))), listed({Value(0.0), TX(6983)}), listed({Value(0.5), TX(6984)}), listed({Value(1.0), TX(6985)})}; invoke(t130925, NM(236), SITE(89502), t130926, uint32_t(7)); }); }))}; invoke(t130921, NM(112), SITE(89504), t130922, uint32_t(4)); }); });
(void)({ const Value t130927 = p2_60170; ({ const Value t130928[] = {Value(0.0), Value(0.0), Value((num(R3_60168) * 0.62)), TX(1636)}; invoke(t130927, NM(112), SITE(89505), t130928, uint32_t(4)); }); });
if (!truthy(get(s2_60167, NM(1273), SITE(89506)))) {
for (Walk t130929(listed({Value(0.72), Value(0.8), Value(0.9)})); t130929.next();) { Value q2_60171 = t130929.now();
(void)({ const Value t130930 = p2_60170; ({ const Value t130931[] = {Value(0.0), Value(0.0), Value((num(R3_60168) * num(q2_60171))), Value(0.0), Value(G.TAU28_1488), TX(6986), Value(0.003)}; invoke(t130930, NM(175), SITE(89507), t130931, uint32_t(7)); }); });
}
} else {
{ double n3_60172 = 0.0;
for (; (n3_60172 < 10.0); (n3_60172 = (n3_60172 + 1.0))) {
(void)({ const Value t130933 = p2_60170; ({ const Value t130934[] = {Value(((std::cos(((({ double t130935 = n3_60172; (t130935 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60168)) * 0.82)), Value(((std::sin(((({ double t130936 = n3_60172; (t130936 * G.TAU28_1488); }) / 10.0) + 0.3)) * num(R3_60168)) * 0.82)), Value(0.006), TX(6987), Value(0.0)}; invoke(t130933, NM(112), SITE(89508), t130934, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 51840
Value w9582(const Call& c) { (void)c;     Value p2_60387 = c[0]; 
return ({ const Value t131673 = p2_60387; ({ const Value t131674[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7131), Value(1.0), Value(0.01)}; invoke(t131673, NM(126), SITE(89904), t131674, uint32_t(7)); }); });
}
// brink 54487
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61028 = c[0]; Value z_61029 = c[1]; 
if (less(z_61029, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61030 = get(self, NM(4), SITE(90739)); Value RG_61031 = get(self, NM(372), SITE(90740)); Value c2_61032 = ({ const Value t132960 = w_61030; ({ const Value t132961[] = {X_61028}; invoke(t132960, NM(87), SITE(90741), t132961, uint32_t(1)); }); }); double left_61033 = (num(X_61028) - num(get(c2_61032, NM(98), SITE(90742)))); double right_61034 = (num(get(c2_61032, NM(75), SITE(90743))) - num(X_61028)); bool own8_61035 = !!truthy(get(element(RG_61031, get(c2_61032, NM(89), SITE(90744))), NM(127), SITE(90745)));
if ((Jmin(left_61033, right_61034) > 2400.0)) {
return Value((own8_61035 ? 10000.0 : 0.0));
}
bool l_61036 = (left_61033 < right_61034); double d_61037 = (l_61036 ? left_61033 : right_61034); Value o_61038 = ({ const Value t132962 = w_61030; ({ const Value t132963[] = {(l_61036 ? Value((num(get(c2_61032, NM(98), SITE(90746))) - 1.0)) : add(get(c2_61032, NM(75), SITE(90747)), Value(1.0)))}; invoke(t132962, NM(87), SITE(90748), t132963, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61031, get(o_61038, NM(89), SITE(90749))), NM(127), SITE(90750))) == own8_61035)) {
return Value((own8_61035 ? 10000.0 : 0.0));
}
double id_61039 = Jround(num((l_61036 ? get(c2_61032, NM(98), SITE(90751)) : get(c2_61032, NM(75), SITE(90752))))); Value sd_61040 = get(w_61030, NM(106), SITE(90753)); double e_61041 = ({ double t132970 = ({ double t132967 = (((own8_61035 ? d_61037 : (-d_61037)) - 46.0) - (26.0 * num(({ const Value t132964[] = {sd_61040, Value(1700.0), Value((id_61039 + (num(z_61029) / 60.0)))}; call(G.noise_227, undefined, t132964, uint32_t(3)); })))); (t132967 - ({ double t132966 = (num(z_61029) * 0.3); (t132966 * num(({ const Value t132965[] = {sd_61040, Value(1701.0), Value((id_61039 + (std::log(num(z_61029)) * 2.3)))}; call(G.noise_227, undefined, t132965, uint32_t(3)); }))); })); }); (t132970 - ({ double t132969 = Jmin(9.0, (num(z_61029) * 0.06)); (t132969 * num(({ const Value t132968[] = {sd_61040, Value(1702.0), Value((num(X_61028) / (3.0 + (num(z_61029) * 0.04))))}; call(G.noise_227, undefined, t132968, uint32_t(3)); }))); })); });
return Value(((e_61041 <= 0.0) ? 0.0 : ({ double t132972 = Jmax(500.0, (num(z_61029) * 1.6)); (t132972 * num(({ const Value t132971[] = {Value(e_61041), Value(0.0), Value((40.0 + (num(z_61029) * 0.1)))}; call(G.ease_225, undefined, t132971, uint32_t(3)); }))); })));
}
// tan 54597
Value w9756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61116 = c.fn->held_()[0]; const Value H6_61122 = c.fn->held_()[1];  Value q2_61125 = c[0]; 
return Value(((num(({ const Value t133199 = self; ({ const Value t133200[] = {get(i_61116, NM(77), SITE(90924)), q2_61125}; invoke(t133199, NM(53), SITE(90925), t133200, uint32_t(2)); }); })) - num(H6_61122)) / num(q2_61125)));
}
// edgeOf 54974
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value col_61370 = c[0]; Value line8_61371 = c[1]; 
return ({ const Value t133617[] = {({ const Value t133618[] = {col_61370, line8_61371, Value(0.34)}; call(G.mixc2_1629, undefined, t133618, uint32_t(3)); }), ({ const Value t133619[] = {col_61370, G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t133619, uint32_t(3)); }), ({ const Value t133620[] = {Value(({ double t133622 = ({ double t133621 = (num(element(col_61370, 0.0)) * 0.3); (t133621 + (num(element(col_61370, 1.0)) * 0.59)); }); (t133622 + (num(element(col_61370, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_225, undefined, t133620, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t133617, uint32_t(3)); });
}
// icefall 59715
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_61698 = c[0]; Value i_61699 = c[1]; Value T4_61700 = c[2]; 
Value g_61701 = ({ const Value t134467 = K_61698; ({ const Value t134468[] = {Value(0.34), get(T4_61700, NM(235), SITE(91621))}; invoke(t134467, NM(30), SITE(91622), t134468, uint32_t(2)); }); }); Value P14_61702 = f126(K_61698, T4_61700, made(SHAPE(1274), {g_61701, Value((less(({ const Value t134469 = T4_61700; ({ const Value t134470[] = {Value(1.0)}; invoke(t134469, NM(126), SITE(91623), t134470, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t134471 = K_61698; needObject(t134471); Value c2_61703 = get(t134471, NM(128), SITE(91624)); Value css12_61704 = get(t134471, NM(233), SITE(91625)); Value mixc16_61705 = get(t134471, NM(234), SITE(91626)); Value L3_61706 = get(t134471, NM(171), SITE(91627)); double w_61707 = 330.0; double h4_61708 = 190.0; Value ice_61709 = ({ const Value t134472 = L3_61706; ({ const Value t134473[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t134472, NM(267), SITE(91628), t134473, uint32_t(1)); }); }); Value snow2_61710 = ({ const Value t134474[] = {({ const Value t134475 = K_61698; ({ const Value t134476[] = {get(i_61699, NM(108), SITE(91629)), ({ const Value t134477 = K_61698; ({ const Value t134478[] = {({ const Value t134479 = L3_61706; ({ const Value t134480[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t134479, NM(267), SITE(91630), t134480, uint32_t(1)); }); }), Value(1.0)}; invoke(t134477, NM(281), SITE(91631), t134478, uint32_t(2)); }); })}; invoke(t134475, NM(284), SITE(91632), t134476, uint32_t(2)); }); })}; call(css12_61704, undefined, t134474, uint32_t(1)); }); Value firn_61711 = listed({listed({Value((-250.0)), Value((h4_61708 - 60.0))}), listed({Value((-196.0)), Value((h4_61708 + 40.0))}), listed({Value((-150.0)), Value((h4_61708 + 66.0))}), listed({Value((-104.0)), Value((h4_61708 + 118.0))}), listed({Value((-64.0)), Value((h4_61708 + 128.0))}), listed({Value((-22.0)), Value((h4_61708 + 172.0))}), listed({Value(16.0), Value((h4_61708 + 146.0))}), listed({Value(58.0), Value((h4_61708 + 134.0))}), listed({Value(104.0), Value((h4_61708 + 92.0))}), listed({Value(160.0), Value((h4_61708 + 70.0))}), listed({Value(214.0), Value((h4_61708 + 22.0))}), listed({Value(250.0), Value((h4_61708 - 60.0))})});
(void)({ const Value t134481 = P14_61702; ({ const Value t134482[] = {firn_61711, snow2_61710}; invoke(t134481, NM(245), SITE(91633), t134482, uint32_t(2)); }); });
(void)({ const Value t134483 = P14_61702; ({ const Value t134484[] = {listed({listed({Value((-22.0)), Value((h4_61708 + 172.0))}), listed({Value(16.0), Value((h4_61708 + 146.0))}), listed({Value(58.0), Value((h4_61708 + 134.0))}), listed({Value(104.0), Value((h4_61708 + 92.0))}), listed({Value(160.0), Value((h4_61708 + 70.0))}), listed({Value(214.0), Value((h4_61708 + 22.0))}), listed({Value(250.0), Value((h4_61708 - 60.0))}), listed({Value(60.0), Value((h4_61708 - 40.0))}), listed({Value(34.0), Value((h4_61708 + 60.0))}), listed({Value((-4.0)), Value((h4_61708 + 108.0))})}), Value(0.1)}; invoke(t134483, NM(250), SITE(91634), t134484, uint32_t(2)); }); });
for (Walk t134485(listed({Value((-1.0)), Value(1.0)})); t134485.next();) { Value d_61714 = t134485.now();
{
Value at14_61715 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_61708 + 4.0))}), listed({Value(150.0), Value(((h4_61708 + 46.0) + (30.0 * num(({ const Value t134486 = T4_61700; ({ const Value t134487[] = {Value(3.0), d_61714}; invoke(t134486, NM(126), SITE(91635), t134487, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_61708 + 14.0))}), listed({Value(236.0), Value((h4_61708 + (34.0 * num(({ const Value t134488 = T4_61700; ({ const Value t134489[] = {Value(4.0), d_61714}; invoke(t134488, NM(126), SITE(91636), t134489, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_61708 * 0.74))}), listed({Value(360.0), Value((h4_61708 * 0.56))}), listed({Value(430.0), Value((h4_61708 * 0.3))}), listed({Value(520.0), Value((h4_61708 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_61716 = Value(array());
(void)({ const Value t134490 = at14_61715; ({ const Value t134491[] = {Value(function(w9844, "", 2, {at14_61715, l_61716, d_61714, i_61699}, 2))}; invoke(t134490, NM(21), SITE(91637), t134491, uint32_t(1)); }); });
(void)({ const Value t134492 = P14_61702; ({ const Value t134493[] = {l_61716, ({ const Value t134494 = K_61698; ({ const Value t134495[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t134494, NM(281), SITE(91638), t134495, uint32_t(2)); }); })}; invoke(t134492, NM(245), SITE(91639), t134493, uint32_t(2)); }); });
Value top2_61717 = ({ const Value t134496 = l_61716; ({ const Value t134497[] = {Value(14.0), Value(34.0)}; invoke(t134496, NM(211), SITE(91640), t134497, uint32_t(2)); }); });
(void)({ const Value t134498 = P14_61702; ({ const Value t134499[] = {({ Arr* t134500 = array(4); spread(t134500, ({ const Value t134501 = top2_61717; ({ const Value t134502[] = {Value(function(w9845, "", 1, {}, 2))}; invoke(t134501, NM(16), SITE(91641), t134502, uint32_t(1)); }); })); t134500->push(listed({Value((num(d_61714) * 470.0)), Value((-30.0))})); t134500->push(listed({Value((num(d_61714) * (less(d_61714, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t134500->push(listed({Value((num(d_61714) * 176.0)), Value(100.0)})); Value{t134500}; }), Value(0.13)}; invoke(t134498, NM(250), SITE(91642), t134499, uint32_t(2)); }); });
Value cap4_61718 = ({ const Value t134503 = l_61716; ({ const Value t134504[] = {Value(16.0), Value(48.0)}; invoke(t134503, NM(211), SITE(91643), t134504, uint32_t(2)); }); }); double deep4_61719 = (12.0 + (52.0 * num(get(K_61698, NM(332), SITE(91644)))));
(void)({ const Value t134505 = P14_61702; ({ const Value t134506[] = {({ Arr* t134507 = array(2); spread(t134507, cap4_61718); spread(t134507, ({ const Value t134510 = ({ const Value t134509 = ({ const Value t134508 = cap4_61718; invoke(t134508, NM(211), SITE(91645), nullptr, uint32_t(0)); }); invoke(t134509, NM(201), SITE(91646), nullptr, uint32_t(0)); }); ({ const Value t134511[] = {Value(function(w9846, "", 2, {d_61714, i_61699, Value(deep4_61719), Value(h4_61708)}, 2))}; invoke(t134510, NM(16), SITE(91647), t134511, uint32_t(1)); }); })); Value{t134507}; }), snow2_61710, Value(false)}; invoke(t134505, NM(245), SITE(91648), t134506, uint32_t(3)); }); });
Value v_61720 = Value(array()); Value s__61721 = Value(array());
{ double e_61734 = 0.0;
for (; (e_61734 < 16.0); (e_61734 = (e_61734 + 1.0))) {
{
double x_61735 = (130.0 + (330.0 * num(({ const Value t134513[] = {get(i_61699, NM(106), SITE(91649)), Value(e_61734), add(d_61714, Value(3.0))}; call(G.hash_226, undefined, t134513, uint32_t(3)); })))); double y_61736 = ({ Value t134516 = ({ const Value t134514[] = {Value((h4_61708 * 0.95)), Value(26.0), Value(((x_61735 - 130.0) / 370.0))}; call(G.mix3_223, undefined, t134514, uint32_t(3)); }); (num(t134516) * (0.4 + (0.55 * num(({ const Value t134515[] = {get(i_61699, NM(106), SITE(91650)), Value(e_61734), add(d_61714, Value(4.0))}; call(G.hash_226, undefined, t134515, uint32_t(3)); }))))); });
(void)({ const Value t134517 = v_61720; ({ const Value t134518[] = {listed({listed({Value((num(d_61714) * x_61735)), Value(y_61736)}), listed({Value((num(d_61714) * (x_61735 + 7.0))), Value((y_61736 - 22.0))})})}; invoke(t134517, NM(2), SITE(91651), t134518, uint32_t(1)); }); });
if ((e_61734 < 11.0)) {
(void)({ const Value t134519 = s__61721; ({ const Value t134520[] = {listed({Value((num(d_61714) * x_61735)), Value(y_61736)})}; invoke(t134519, NM(2), SITE(91652), t134520, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134521 = P14_61702; ({ const Value t134522[] = {v_61720, ({ const Value t134523[] = {G.BLACK2_395, Value(0.3)}; call(css12_61704, undefined, t134523, uint32_t(2)); }), Value(0.8)}; invoke(t134521, NM(246), SITE(91653), t134522, uint32_t(3)); }); });
for (Walk t134524(s__61721); t134524.next();) { const Value t134525 = listOf(t134524.now()); Value x_61737 = element(t134525, 0.0); Value y_61738 = element(t134525, 1.0);
{
double k_61739 = ({ double t134527 = (0.7 + (0.9 * num(({ const Value t134526[] = {get(i_61699, NM(106), SITE(91654)), Value(double(i32(num(x_61737)) | i32(0.0)))}; call(G.hash_226, undefined, t134526, uint32_t(2)); })))); (t134527 * (1.0 + (0.8 * num(get(K_61698, NM(332), SITE(91655)))))); });
(void)({ const Value t134528 = P14_61702; ({ const Value t134529[] = {listed({listed({Value((num(x_61737) - ((num(d_61714) * 15.0) * k_61739))), add(y_61738, Value((11.0 * k_61739)))}), listed({Value((num(x_61737) - ((num(d_61714) * 2.0) * k_61739))), add(y_61738, Value((9.0 * k_61739)))}), listed({add(x_61737, Value(((num(d_61714) * 13.0) * k_61739))), Value((num(y_61738) - (3.0 * k_61739)))}), listed({add(x_61737, Value(((num(d_61714) * 7.0) * k_61739))), Value((num(y_61738) - (3.5 * k_61739)))}), listed({Value((num(x_61737) - ((num(d_61714) * 4.0) * k_61739))), add(y_61738, Value((4.0 * k_61739)))})}), snow2_61710, Value(false)}; invoke(t134528, NM(245), SITE(91656), t134529, uint32_t(3)); }); });
}
}
}
}
Value I2_61712 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_61708 + 6.0))}), listed({Value((-96.0)), Value((h4_61708 + 20.0))}), listed({Value((-50.0)), Value((h4_61708 + 31.0))}), listed({Value(10.0), Value((h4_61708 + 27.0))}), listed({Value(64.0), Value((h4_61708 + 33.0))}), listed({Value(104.0), Value((h4_61708 + 18.0))}), listed({Value(130.0), Value((h4_61708 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t134530 = P14_61702; ({ const Value t134531[] = {I2_61712}; invoke(t134530, NM(244), SITE(91657), t134531, uint32_t(1)); }); });
Value G16_61713 = ({ const Value t134532 = c2_61703; ({ const Value t134533[] = {Value(0.0), ({ const Value t134534 = P14_61702; ({ const Value t134535[] = {Value((h4_61708 + 20.0))}; invoke(t134534, NM(241), SITE(91658), t134535, uint32_t(1)); }); }), Value(0.0), ({ const Value t134536 = P14_61702; ({ const Value t134537[] = {Value((-8.0))}; invoke(t134536, NM(241), SITE(91659), t134537, uint32_t(1)); }); })}; invoke(t134532, NM(265), SITE(91660), t134533, uint32_t(4)); }); });
(void)({ const Value t134538 = G16_61713; ({ const Value t134539[] = {Value(0.0), ({ const Value t134540[] = {({ const Value t134541 = K_61698; ({ const Value t134542[] = {({ const Value t134543[] = {ice_61709, ({ const Value t134544 = get(L3_61706, NM(337), SITE(91661)); truthy(t134544) ? t134544 : get(L3_61706, NM(274), SITE(91662)); }), Value(0.28)}; call(mixc16_61705, undefined, t134543, uint32_t(3)); }), Value(0.8)}; invoke(t134541, NM(281), SITE(91663), t134542, uint32_t(2)); }); })}; call(css12_61704, undefined, t134540, uint32_t(1)); })}; invoke(t134538, NM(43), SITE(91664), t134539, uint32_t(2)); }); });
(void)({ const Value t134545 = G16_61713; ({ const Value t134546[] = {Value(0.6), ({ const Value t134547[] = {({ const Value t134548 = K_61698; ({ const Value t134549[] = {({ const Value t134550[] = {({ const Value t134551 = L3_61706; ({ const Value t134552[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t134551, NM(267), SITE(91665), t134552, uint32_t(1)); }); }), get(L3_61706, NM(274), SITE(91666)), Value(0.16)}; call(mixc16_61705, undefined, t134550, uint32_t(3)); }), Value(0.75)}; invoke(t134548, NM(281), SITE(91667), t134549, uint32_t(2)); }); })}; call(css12_61704, undefined, t134547, uint32_t(1)); })}; invoke(t134545, NM(43), SITE(91668), t134546, uint32_t(2)); }); });
(void)({ const Value t134553 = G16_61713; ({ const Value t134554[] = {Value(1.0), ({ const Value t134555[] = {({ const Value t134556 = K_61698; ({ const Value t134557[] = {({ const Value t134558 = L3_61706; ({ const Value t134559[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t134558, NM(267), SITE(91669), t134559, uint32_t(1)); }); }), Value(0.65)}; invoke(t134556, NM(281), SITE(91670), t134557, uint32_t(2)); }); })}; call(css12_61704, undefined, t134555, uint32_t(1)); })}; invoke(t134553, NM(43), SITE(91671), t134554, uint32_t(2)); }); });
(void)({ const Value t134560 = G16_61713; set(c2_61703, NM(25), t134560, SITE(91672)); t134560; });
(void)({ const Value t134561 = c2_61703; invoke(t134561, NM(161), SITE(91673), nullptr, uint32_t(0)); });
(void)({ const Value t134562 = get(P14_61702, NM(239), SITE(91674)); set(c2_61703, NM(158), t134562, SITE(91675)); t134562; });
(void)({ const double t134563 = 0.8; set(c2_61703, NM(162), Value(t134563), SITE(91676)); t134563; });
(void)({ const Value t134564 = c2_61703; invoke(t134564, NM(163), SITE(91677), nullptr, uint32_t(0)); });
{
Value l_61740 = Value(array()); double al_61741 = (1.0 - (0.75 * num(get(K_61698, NM(332), SITE(91678)))));
{ double e_61743 = 0.0;
for (; (e_61743 < 15.0); (e_61743 = (e_61743 + 1.0))) {
{
double b_61744 = (6.0 + (e_61743 * 13.4)); double u_61745 = (b_61744 / h4_61708); double W8_61746 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_61745) * M_PI) * 0.5)))) + 6.0);
{ double q2_61747 = 0.0;
for (; (q2_61747 < 4.0); (q2_61747 = (q2_61747 + 1.0))) {
{
double a2_61748 = ((-W8_61746) + (((2.0 * W8_61746) * ({ double t134568 = (q2_61747 + 0.2); (t134568 + (0.6 * num(({ const Value t134567[] = {get(i_61699, NM(106), SITE(91679)), Value(e_61743), Value(q2_61747)}; call(G.hash_226, undefined, t134567, uint32_t(3)); })))); })) / 4.0)); double s2_61749 = (W8_61746 * 0.2);
(void)({ const Value t134569 = l_61740; ({ const Value t134570[] = {listed({listed({Value((a2_61748 - s2_61749)), Value((b_61744 - 3.0))}), listed({Value(a2_61748), Value(((b_61744 + 3.0) + (3.0 * num(({ const Value t134571[] = {Value(e_61743), Value(q2_61747)}; call(G.hash_226, undefined, t134571, uint32_t(2)); })))))}), listed({Value((a2_61748 + s2_61749)), Value((b_61744 - 2.0))})})}; invoke(t134569, NM(2), SITE(91680), t134570, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t134572 = P14_61702; ({ const Value t134573[] = {l_61740, ({ const Value t134574[] = {({ const Value t134575 = L3_61706; ({ const Value t134576[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t134575, NM(267), SITE(91681), t134576, uint32_t(1)); }); }), Value((0.75 * al_61741))}; call(css12_61704, undefined, t134574, uint32_t(2)); }), Value(0.9)}; invoke(t134572, NM(246), SITE(91682), t134573, uint32_t(3)); }); });
Value m22_61742 = Value(array());
for (Walk t134577(listed({Value((-0.32)), Value(0.3)})); t134577.next();) { Value d_61750 = t134577.now();
(void)({ const Value t134578 = m22_61742; ({ const Value t134579[] = {listed({listed({Value((num(d_61750) * 60.0)), Value((h4_61708 + 20.0))}), listed({Value((num(d_61750) * 150.0)), Value(120.0)}), listed({Value((num(d_61750) * 170.0)), Value(60.0)}), listed({Value((num(d_61750) * 260.0)), Value(4.0)})})}; invoke(t134578, NM(2), SITE(91683), t134579, uint32_t(1)); }); });
}
(void)({ const Value t134580 = P14_61702; ({ const Value t134581[] = {m22_61742, ({ const Value t134582[] = {({ const Value t134583 = L3_61706; ({ const Value t134584[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t134583, NM(267), SITE(91684), t134584, uint32_t(1)); }); }), Value((0.7 * al_61741))}; call(css12_61704, undefined, t134582, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_61702, NM(235), SITE(91685))))))}; invoke(t134580, NM(246), SITE(91686), t134581, uint32_t(3)); }); });
}
(void)({ const Value t134585 = P14_61702; ({ const Value t134586[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t134587[] = {({ const Value t134588 = L3_61706; ({ const Value t134589[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t134588, NM(267), SITE(91687), t134589, uint32_t(1)); }); })}; call(css12_61704, undefined, t134587, uint32_t(1)); })}; invoke(t134585, NM(245), SITE(91688), t134586, uint32_t(2)); }); });
(void)({ const Value t134590[] = {K_61698, P14_61702, Value((w_61707 + 60.0)), Value(12.0), add(get(i_61699, NM(106), SITE(91689)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1778, undefined, t134590, uint32_t(6)); });
(void)({ const Value t134591 = P14_61702; ({ const Value t134592[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t134593[] = {({ const Value t134594[] = {get(L3_61706, NM(274), SITE(91690)), G.WHITE2_393, Value(0.4)}; call(mixc16_61705, undefined, t134594, uint32_t(3)); }), Value(0.8)}; call(css12_61704, undefined, t134593, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_61702, NM(235), SITE(91691))))))}; invoke(t134591, NM(246), SITE(91692), t134592, uint32_t(3)); }); });
return undefined;
}
// ropeOf 60159
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_62013 = c[0]; Value i_62014 = c[1]; 
double dir_62015 = (truthy(double(i32(num(get(i_62014, NM(106), SITE(92170)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_62016 = Value(function(w9890, "X", 1, {i_62014, Value(dir_62015)}, 2)); Value l_62017 = ({ Arr* t135303 = array(3); t135303->push(listed({Value(4.0), add(({ const Value t135304 = get(K_62013, NM(119), SITE(92171)); ({ const Value t135305[] = {f9890(Value(4.0), i_62014, dir_62015)}; invoke(t135304, NM(40), SITE(92172), t135305, uint32_t(1)); }); }), Value(15.5))})); spread(t135303, ({ const Value t135306 = G.TOWERS_1797; ({ const Value t135307[] = {Value(function(w9891, "", 1, {K_62013, X_62016, i_62014, Value(dir_62015)}, 2))}; invoke(t135306, NM(16), SITE(92173), t135307, uint32_t(1)); }); })); t135303->push(listed({Value(940.0), add(({ const Value t135308 = get(K_62013, NM(78), SITE(92174)); ({ const Value t135309[] = {f9890(Value(940.0), i_62014, dir_62015), Value(940.0)}; invoke(t135308, NM(53), SITE(92175), t135309, uint32_t(2)); }); }), Value(9.0))})); Value{t135303}; });
return made(SHAPE(1586), {X_62016, Value(dir_62015), l_62017, Value(function(w9892, "y", 1, {l_62017}, 0))});
}
// function 60333
Value w9905(const Call& c) { (void)c;     Value e_62088 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62088) * 5.2))), Value((0.4 + (num(e_62088) * 0.42)))}), listed({Value(((-20.0) + (num(e_62088) * 5.2))), Value((1.4 + (num(e_62088) * 0.42)))})});
}
// autumn 60880
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value e_62433 = c[0]; 
return ({ const bool t136285 = (less(get(e_62433, NM(333), SITE(92766)), Value(250.0), 1) && less(get(e_62433, NM(333), SITE(92767)), Value(310.0), 0)); !t136285 ? Value(t136285) : ({ const Value t136284[] = {e_62433}; call(G.day2_1841, undefined, t136284, uint32_t(1)); }); });
}
// Y 62065
double f10098(Value b_62884, Value y_62876, Value m3_62877) { 
return (num(y_62876) - (num(b_62884) * num(m3_62877)));
}
Value w10098(const Call& c) { (void)c; const Value y_62876 = c.fn->held_()[0]; const Value m3_62877 = c.fn->held_()[1]; return Value(f10098(c[0], y_62876, m3_62877)); }
// function 63089
Value w10167(const Call& c) { (void)c;   const Value K_63297 = c.fn->held_()[0]; const Value i_63298 = c.fn->held_()[1];  Value X_63319 = c[0]; 
return ({ const Value t138458 = get(K_63297, NM(78), SITE(94044)); ({ const Value t138459[] = {X_63319, Value((num(get(i_63298, NM(108), SITE(94045))) - 9.0))}; invoke(t138458, NM(53), SITE(94046), t138459, uint32_t(2)); }); });
}
// function 63133
Value w10173(const Call& c) { (void)c;   const Value c2_63335 = c.fn->held_()[0]; const Value P14_63338 = c.fn->held_()[1];  Value p_63346 = c[0]; Value e_63347 = c[1]; 
return ({ const Value t138584 = c2_63335; const Value t138585 = element(t138584, (truthy(e_63347) ? TX(102) : TX(103))); ({ const Value t138586[] = {({ const Value t138587 = P14_63338; ({ const Value t138588[] = {element(p_63346, 0.0)}; invoke(t138587, NM(83), SITE(94126), t138588, uint32_t(1)); }); }), ({ const Value t138589 = P14_63338; ({ const Value t138590[] = {element(p_63346, 1.0)}; invoke(t138589, NM(241), SITE(94127), t138590, uint32_t(1)); }); })}; call(t138585, t138584, t138586, uint32_t(2)); }); });
}
// function 63403
Value w10214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63557 = c.fn->held_()[0]; const Value P14_63560 = c.fn->held_()[1]; const Value q2_63558 = c.fn->held_()[2]; const Value T4_63559 = c.fn->held_()[3];   
(void)({ const Value t139208[] = {K_63557, P14_63560, Value(0.0), get(q2_63558, NM(110), SITE(94595))}; call(G.lyingDog_1934, undefined, t139208, uint32_t(4)); });
if (less(({ const Value t139209 = T4_63559; ({ const Value t139210[] = {Value(2.0)}; invoke(t139209, NM(126), SITE(94596), t139210, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139211[] = {K_63557, P14_63560, Value(2.4), add(get(q2_63558, NM(110), SITE(94597)), Value(1.0))}; call(G.lyingDog_1934, undefined, t139211, uint32_t(4)); });
}
return undefined;
}
// shop 63788
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value K_63737 = c[0]; Value i_63738 = c[1]; Value B12_63739 = c[2]; Value T4_63740 = c[3]; 
Value P14_63741 = ({ const Value t139693[] = {K_63737, ({ const Value t139694 = B12_63739; ({ const Value t139695[] = {Value(0.0)}; invoke(t139694, NM(83), SITE(94915), t139695, uint32_t(1)); }); }), ({ const Value t139696 = B12_63739; ({ const Value t139697[] = {Value(0.0)}; invoke(t139696, NM(241), SITE(94916), t139697, uint32_t(1)); }); }), get(B12_63739, NM(235), SITE(94917)), get(T4_63740, NM(239), SITE(94918))}; call(G.pen4_1892, undefined, t139693, uint32_t(5)); }); Value acc_63744 = ({ const Value t139698 = K_63737; ({ const Value t139699[] = {({ const Value t139700 = T4_63740; ({ const Value t139701[] = {get(T4_63740, NM(867), SITE(94919))}; invoke(t139700, NM(633), SITE(94920), t139701, uint32_t(1)); }); })}; invoke(t139698, NM(233), SITE(94921), t139699, uint32_t(1)); }); }); const Value t139702 = K_63737; needObject(t139702); Value c2_63745 = get(t139702, NM(128), SITE(94922)); Value L3_63746 = get(t139702, NM(171), SITE(94923));
(void)({ const double t139703 = 1.0; set(c2_63745, NM(162), Value(t139703), SITE(94924)); t139703; });
(void)({ const Value t139704 = P14_63741; ({ const Value t139705[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10246(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63737, T4_63740)}; invoke(t139704, NM(82), SITE(94925), t139705, uint32_t(5)); }); });
(void)({ const Value t139706 = P14_63741; ({ const Value t139707[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10246(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63737, T4_63740)}; invoke(t139706, NM(82), SITE(94926), t139707, uint32_t(5)); }); });
(void)({ const Value t139708 = P14_63741; ({ const Value t139709[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10246(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63737, T4_63740)}; invoke(t139708, NM(82), SITE(94927), t139709, uint32_t(5)); }); });
(void)({ const Value t139710[] = {K_63737, P14_63741, ({ const Value t139711 = get(i_63738, NM(64), SITE(94928)); truthy(t139711) ? t139711 : TX(4952); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139712 = get(i_63738, NM(64), SITE(94929)); truthy(t139712) ? t139712 : TX(4952); }), SITE(94930)))))), get(G.NEON2_1889, NM(896), SITE(94931)), ({ const Value t139713[] = {K_63737, get(i_63738, NM(106), SITE(94932))}; call(G.flick_1896, undefined, t139713, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139710, uint32_t(8)); });
(void)({ const Value t139714 = T4_63740; ({ const Value t139715[] = {B12_63739}; invoke(t139714, NM(419), SITE(94933), t139715, uint32_t(1)); }); });
(void)({ const Value t139716 = P14_63741; ({ const Value t139717[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10246(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63737, T4_63740)}; invoke(t139716, NM(245), SITE(94934), t139717, uint32_t(2)); }); });
(void)({ const Value t139718 = P14_63741; ({ const Value t139719[] = {({ const Value t139720 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139721[] = {Value(function(w10247, "", 1, {}, 2))}; invoke(t139720, NM(16), SITE(94935), t139721, uint32_t(1)); }); }), f10246(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63737, T4_63740), Value(Jmax(1.5, (0.14 * num(get(B12_63739, NM(235), SITE(94936))))))}; invoke(t139718, NM(246), SITE(94937), t139719, uint32_t(3)); }); });
(void)({ const Value t139722 = P14_63741; ({ const Value t139723[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10246(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63737, T4_63740)}; invoke(t139722, NM(82), SITE(94938), t139723, uint32_t(5)); }); });
(void)({ const Value t139724 = P14_63741; ({ const Value t139725[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10246(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63737, T4_63740)}; invoke(t139724, NM(82), SITE(94939), t139725, uint32_t(5)); }); });
(void)({ const Value t139726 = P14_63741; ({ const Value t139727[] = {TX(6715), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139728 = K_63737; ({ const Value t139729[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139728, NM(233), SITE(94940), t139729, uint32_t(2)); }); })}; invoke(t139726, NM(37), SITE(94941), t139727, uint32_t(5)); }); });
(void)({ const Value t139730 = P14_63741; ({ const Value t139731[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10246(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63737, T4_63740)}; invoke(t139730, NM(82), SITE(94942), t139731, uint32_t(5)); }); });
(void)({ const Value t139732 = P14_63741; ({ const Value t139733[] = {TX(7511), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139734 = K_63737; ({ const Value t139735[] = {G.WHITE9_1885, Value(0.9)}; invoke(t139734, NM(233), SITE(94943), t139735, uint32_t(2)); }); })}; invoke(t139732, NM(37), SITE(94944), t139733, uint32_t(5)); }); });
Value Q2_63747 = ({ Obj* t139736 = object(2); copyInto(t139736, P14_63741); t139736->put(NM(241), Value(function(w10248, "Y", 1, {P14_63741}, 2))); Value{t139736}; });
if (less(f10245(3.0, i_63738), Value(0.75), 0)) {
(void)({ const Value t139737[] = {K_63737, ({ Obj* t139738 = object(3); copyInto(t139738, Q2_63747); t139738->put(NM(246), get(P14_63741, NM(246), SITE(94945))); t139738->put(NM(245), get(P14_63741, NM(245), SITE(94946))); Value{t139738}; }), Value((-6.2)), Value(double(i32(num(get(i_63738, NM(106), SITE(94947)))) & i32(63.0)))}; call(G.sleeper_1933, undefined, t139737, uint32_t(4)); });
}
(void)({ const Value t139739[] = {K_63737, P14_63741, Value(1.9), get(i_63738, NM(106), SITE(94948))}; call(G.lyingDog_1934, undefined, t139739, uint32_t(4)); });
(void)({ const Value t139740 = P14_63741; ({ const Value t139741[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10246(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63737, T4_63740), Value(Jmax(2.4, (0.3 * num(get(B12_63739, NM(235), SITE(94949))))))}; invoke(t139740, NM(246), SITE(94950), t139741, uint32_t(3)); }); });
if (less(get(L3_63746, NM(203), SITE(94951)), Value(0.01), 1)) {
{
(void)({ const Value t139744 = ({ const Value t139742 = K_63737; ({ const Value t139743[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63746, NM(203), SITE(94952)))))}; invoke(t139742, NM(233), SITE(94953), t139743, uint32_t(2)); }); }); set(c2_63745, NM(25), t139744, SITE(94954)); t139744; });
(void)({ const Value t139745 = c2_63745; ({ const Value t139746[] = {({ const Value t139747 = P14_63741; ({ const Value t139748[] = {Value((-8.0))}; invoke(t139747, NM(83), SITE(94955), t139748, uint32_t(1)); }); }), ({ const Value t139749 = P14_63741; ({ const Value t139750[] = {Value(2.7)}; invoke(t139749, NM(241), SITE(94956), t139750, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63739, NM(235), SITE(94957))))), Value((2.7 * num(get(B12_63739, NM(235), SITE(94958)))))}; invoke(t139745, NM(44), SITE(94959), t139746, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63840
Value w10256(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63776 = c.fn->held_()[0]; const Value off3_63775 = c.fn->held_()[1]; const Value b_63772 = c.fn->held_()[2]; const double on13_63774 = num(c.fn->held_()[3]);  Value q2_63779 = c[0]; Value i_63780 = c[1]; 
return ({ const Value t139847[] = {({ const Value t139848[] = {q2_63779, element(dry6_63776, i_63780), ({ const Value t139849[] = {off3_63775}; call(G.clamp4_222, undefined, t139849, uint32_t(1)); })}; call(G.mix3_223, undefined, t139848, uint32_t(3)); }), element(b_63772, i_63780), Value(on13_63774)}; call(G.mix3_223, undefined, t139847, uint32_t(3)); });
}
// function 63896
Value w10270(const Call& c) { (void)c;   const Value k_63861 = c.fn->held_()[0];  Value R3_63863 = c[0]; 
return Value((truthy(element(R3_63863, k_63861)) ? 1.0 : 0.0));
}
// share 64230
Value w10293(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63931 = c.fn->held_()[0]; const Value sd_63940 = c.fn->held_()[1]; const Value n3_63932 = c.fn->held_()[2]; const Value z_63933 = c.fn->held_()[3];  Value X_63949 = c[0]; 
return Value(({ Value t140037 = ({ const Value t140033 = ({ const Value t140032[] = {K_63931, TX(6394)}; call(G.share_1956, undefined, t140032, uint32_t(2)); }); ({ const Value t140034[] = {X_63949}; call(t140033, undefined, t140034, uint32_t(1)); }); }); (num(t140037) * num(({ const Value t140035[] = {({ const Value t140036[] = {sd_63940, add(Value(1757.0), n3_63932), Value((num(X_63949) / (num(z_63933) * 0.5)))}; call(G.noise_227, undefined, t140036, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t140035, uint32_t(3)); }))); }));
}
// function 64508
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1]; const Value town2_64018 = c.fn->held_()[2];  Value K2_64023 = c[0]; Value P14_64024 = c[1]; 
if (truthy(({ const bool t140158 = (Jmod(num(({ Value t140155 = get(p_64022, NM(110), SITE(95131)); add(t140155, get(T4_64021, NM(236), SITE(95132))); })), 3.0) == 2.0); t140158 ? Value(t140158) : ({ const Value t140157 = town2_64018; !truthy(t140157) ? t140157 : ({ const Value t140156[] = {K2_64023, get(p_64022, NM(83), SITE(95133))}; call(G.atSign_1995, undefined, t140156, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140159 = P14_64024; ({ const Value t140160[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_64022, NM(110), SITE(95134))}; invoke(t140159, NM(261), SITE(95135), t140160, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140161[] = {P14_64024, Value(0.0), Value((-0.1)), Value(({ double t140162 = (truthy(town2_64018) ? 10.0 : 8.0); (t140162 + (3.0 * num(get(p_64022, NM(182), SITE(95136))))); })), Value(double(i32(num(({ Value t140163 = get(p_64022, NM(110), SITE(95137)); add(t140163, get(T4_64021, NM(236), SITE(95138))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t140161, uint32_t(5)); });
if (truthy(({ const Value t140165 = ({ const Value t140164 = town2_64018; !truthy(t140164) ? t140164 : Value(less(get(get(K2_64023, NM(171), SITE(95139)), NM(203), SITE(95140)), Value(0.02), 1)); }); !truthy(t140165) ? t140165 : Value(!truthy(get(get(K2_64023, NM(121), SITE(95141)), NM(1342), SITE(95142)))); }))) {
(void)({ const Value t140166[] = {K2_64023, P14_64024, Value(function(w10309, "", 2, {p_64022, T4_64021}, 2))}; call(G.alive_1682, undefined, t140166, uint32_t(3)); });
}
return undefined;
}
// function 64533
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64048 = c.fn->held_()[0]; const Value y_64049 = c.fn->held_()[1]; const double m3_64038 = num(c.fn->held_()[2]); const Value ink_64043 = c.fn->held_()[3]; const Value r_64047 = c.fn->held_()[4];  Value K2_64055 = c[0]; 
return ({ const Value t140205 = global(NM(50), SITE(95186)); ({ const Value t140206[] = {f126(K2_64055, made(SHAPE(33), {x_64048, y_64049, Value(m3_64038), ({ const Value t140207[] = {K2_64055}; call(G.near5_1890, undefined, t140207, uint32_t(1)); }), ink_64043, r_64047}), undefined), made(SHAPE(1635), {K2_64055, ({ const Value t140208[] = {K2_64055, x_64048, y_64049, Value(m3_64038), ink_64043}; call(G.pen4_1892, undefined, t140208, uint32_t(5)); })})}; invoke(t140205, NM(427), SITE(95187), t140206, uint32_t(2)); }); });
}
// function 64720
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64064 = c.fn->held_()[0];  Value K_64065 = c[0]; Value i_64066 = c[1]; Value T4_64067 = c[2]; 
if (!truthy(({ const Value t140229[] = {K_64065, i_64066}; call(G.wet3_1836, undefined, t140229, uint32_t(2)); }))) {
return ({ const Value t140230[] = {K_64065, i_64066, T4_64067}; call(f3_64064, undefined, t140230, uint32_t(3)); });
}
Value z_64068 = add(({ const Value t140231[] = {get(K_64065, NM(119), SITE(95199)), get(i_64066, NM(77), SITE(95200))}; call(G.far2_477, undefined, t140231, uint32_t(2)); }), Value(24.0));
if (less(z_64068, Value(200.0), 0)) {
return undefined;
}
double m3_64069 = ({ Value t140232 = get(K_64065, NM(181), SITE(95201)); (num(t140232) / num(add(z_64068, get(K_64065, NM(285), SITE(95202))))); });
(void)({ const Value t140233[] = {K_64065, ({ Obj* t140234 = object(2); copyInto(t140234, i_64066); t140234->put(NM(108), z_64068); Value{t140234}; }), ({ Obj* t140235 = object(5); copyInto(t140235, T4_64067); t140235->put(NM(83), ({ const Value t140236 = K_64065; ({ const Value t140237[] = {get(i_64066, NM(77), SITE(95203)), z_64068}; invoke(t140236, NM(296), SITE(95204), t140237, uint32_t(2)); }); })); t140235->put(NM(8), add(({ const Value t140238 = K_64065; ({ const Value t140239[] = {({ const Value t140240 = get(K_64065, NM(78), SITE(95205)); ({ const Value t140241[] = {get(i_64066, NM(77), SITE(95206)), z_64068}; invoke(t140240, NM(53), SITE(95207), t140241, uint32_t(2)); }); }), z_64068}; invoke(t140238, NM(297), SITE(95208), t140239, uint32_t(2)); }); }), Value(1.0))); t140235->put(NM(235), Value(m3_64069)); t140235->put(NM(240), ({ const Value t140242[] = {K_64065, z_64068}; call(G.near23_1823, undefined, t140242, uint32_t(2)); })); Value{t140235}; })}; call(f3_64064, undefined, t140233, uint32_t(3)); });
return undefined;
}
// function 66089
Value w10428(const Call& c) { (void)c;     Value __64516 = c[0]; Value e_64517 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64517) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64517) * 0.62)))})});
}
// archdam 66348
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64653 = c[0]; Value i_64654 = c[1]; Value T4_64655 = c[2]; 
Value o_64656 = ({ const Value t141601[] = {K_64653, i_64654, T4_64655, Value(40.0)}; call(G.across_1769, undefined, t141601, uint32_t(4)); });
if (!truthy(o_64656)) {
return undefined;
}
Value up6_64657 = (truthy(get(i_64654, NM(1623), SITE(96008))) ? Value(0.0) : ({ const Value t141602[] = {K_64653, get(i_64654, NM(77), SITE(96004)), get(o_64656, NM(108), SITE(96005)), get(get(o_64656, NM(90), SITE(96006)), NM(422), SITE(96007))}; call(G.hidden_2050, undefined, t141602, uint32_t(4)); }));
if (less(up6_64657, Value(60.0), 1)) {
return undefined;
}
Value P14_64658 = ({ const Value t141603[] = {K_64653, ({ Obj* t141604 = object(2); copyInto(t141604, get(o_64656, NM(830), SITE(96009))); t141604->put(NM(8), Value(({ Value t141605 = get(get(o_64656, NM(830), SITE(96010)), NM(8), SITE(96011)); (num(t141605) - (num(up6_64657) * num(get(get(o_64656, NM(830), SITE(96012)), NM(235), SITE(96013))))); }))); Value{t141604}; }), made(SHAPE(1274), {Value(Jmax(1.0, (0.95 / num(get(get(o_64656, NM(830), SITE(96014)), NM(235), SITE(96015)))))), Value((less(({ const Value t141606 = T4_64655; ({ const Value t141607[] = {Value(1.0)}; invoke(t141606, NM(126), SITE(96016), t141607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141603, uint32_t(3)); }); Value rock3_64659 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_64660 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t141608 = P14_64658; ({ const Value t141609[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64658, NM(235), SITE(96017))))))}; invoke(t141608, NM(246), SITE(96018), t141609, uint32_t(3)); }); });
Value arch4_64661 = Value(array()); Value st4_64662 = Value(array());
{ double e_64663 = 0.0;
for (; (e_64663 <= 20.0); (e_64663 = (e_64663 + 1.0))) {
{
double u_64664 = (((e_64663 / 20.0) * 2.0) - 1.0); double y_64665 = (14.0 + (58.0 * (1.0 - (u_64664 * u_64664))));
(void)({ const Value t141611 = arch4_64661; ({ const Value t141612[] = {listed({Value((u_64664 * 118.0)), Value(y_64665)})}; invoke(t141611, NM(2), SITE(96019), t141612, uint32_t(1)); }); });
if ((Jmod(e_64663, 2.0) == 0.0)) {
(void)({ const Value t141613 = st4_64662; ({ const Value t141614[] = {listed({listed({Value((u_64664 * 118.0)), Value(y_64665)}), listed({Value((u_64664 * 118.0)), Value(78.0)})})}; invoke(t141613, NM(2), SITE(96020), t141614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141615 = P14_64658; ({ const Value t141616[] = {listed({arch4_64661}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_64658, NM(235), SITE(96021))))))}; invoke(t141615, NM(246), SITE(96022), t141616, uint32_t(3)); }); });
(void)({ const Value t141617 = P14_64658; ({ const Value t141618[] = {st4_64662, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t141617, NM(246), SITE(96023), t141618, uint32_t(3)); }); });
for (Walk t141619(listed({Value((-1.0)), Value(1.0)})); t141619.next();) { Value d_64666 = t141619.now();
{
Value l_64667 = listed({listed({Value((num(d_64666) * 260.0)), Value((-20.0))})});
{ double e_64668 = 0.0;
for (; (e_64668 <= 10.0); (e_64668 = (e_64668 + 1.0))) {
(void)({ const Value t141621 = l_64667; ({ const Value t141622[] = {listed({Value((num(d_64666) * (250.0 - (e_64668 * 17.0)))), Value(({ double t141624 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_64668 / 10.0) * 0.62) + 0.02))))); (t141624 * (0.8 + (0.3 * num(({ const Value t141623[] = {get(i_64654, NM(106), SITE(96024)), Value(e_64668), add(d_64666, Value(1.0))}; call(G.hash_226, undefined, t141623, uint32_t(3)); }))))); }))})}; invoke(t141621, NM(2), SITE(96025), t141622, uint32_t(1)); }); });
} }
(void)({ const Value t141625 = l_64667; ({ const Value t141626[] = {listed({Value((num(d_64666) * 72.0)), Value(40.0)}), listed({Value((num(d_64666) * 66.0)), Value(18.0)}), listed({Value((num(d_64666) * 62.0)), Value((-20.0))})}; invoke(t141625, NM(2), SITE(96026), t141626, uint32_t(3)); }); });
(void)({ const Value t141627[] = {K_64653, P14_64658, l_64667, rock3_64659, Value(9.0), Value(0.13)}; call(G.beds_2054, undefined, t141627, uint32_t(6)); });
(void)({ const Value t141628 = P14_64658; ({ const Value t141629[] = {listed({listed({Value((num(d_64666) * 66.0)), Value((-2.0))}), listed({Value((num(d_64666) * 66.0)), Value(9.0)}), listed({Value((num(d_64666) * 250.0)), Value(9.0)}), listed({Value((num(d_64666) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t141628, NM(245), SITE(96027), t141629, uint32_t(3)); }); });
}
}
(void)({ const Value t141630 = P14_64658; ({ const Value t141631[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_64660}; invoke(t141630, NM(245), SITE(96028), t141631, uint32_t(2)); }); });
(void)({ const Value t141632 = P14_64658; ({ const Value t141633[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141632, NM(82), SITE(96029), t141633, uint32_t(5)); }); });
for (Walk t141634(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t141634.next();) { Value a2_64669 = t141634.now();
{
(void)({ const Value t141635 = P14_64658; ({ const Value t141636[] = {Value((num(a2_64669) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_64660, Value(7.6)}; invoke(t141635, NM(255), SITE(96030), t141636, uint32_t(6)); }); });
(void)({ const Value t141637 = P14_64658; ({ const Value t141638[] = {Value((num(a2_64669) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141637, NM(82), SITE(96031), t141638, uint32_t(5)); }); });
(void)({ const Value t141639 = P14_64658; ({ const Value t141640[] = {listed({listed({Value((num(a2_64669) - 3.0)), Value(25.0)}), listed({Value((num(a2_64669) - 1.4)), Value(28.6)}), listed({add(a2_64669, Value(1.4)), Value(28.6)}), listed({add(a2_64669, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t141639, NM(245), SITE(96032), t141640, uint32_t(2)); }); });
(void)({ const Value t141641 = P14_64658; ({ const Value t141642[] = {Value((num(a2_64669) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_64654, NM(106), SITE(96033)), a2_64669), made(SHAPE(427), {Value(1.0)})}; invoke(t141641, NM(254), SITE(96034), t141642, uint32_t(10)); }); });
(void)({ const Value t141643 = P14_64658; ({ const Value t141644[] = {listed({listed({Value((num(a2_64669) - 4.0)), Value(0.0)}), listed({Value((num(a2_64669) - 4.0)), Value(24.0)}), listed({add(a2_64669, Value(4.0)), Value(24.0)}), listed({add(a2_64669, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t141643, NM(252), SITE(96035), t141644, uint32_t(3)); }); });
}
}
{ double e_64670 = 0.0;
for (; (e_64670 < 9.0); (e_64670 = (e_64670 + 1.0))) {
(void)({ const Value t141646 = P14_64658; ({ const Value t141647[] = {Value(((-64.0) + (e_64670 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t141646, NM(257), SITE(96036), t141647, uint32_t(4)); }); });
} }
(void)({ const Value t141648[] = {K_64653, P14_64658, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_405, undefined, t141648, uint32_t(6)); });
return undefined;
}
// houseboats 66383
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64671 = c[0]; Value i_64672 = c[1]; Value T4_64673 = c[2]; 
Value o_64674 = ({ const Value t141649[] = {K_64671, i_64672, T4_64673, Value(0.8), Value(400.0)}; call(G.afloat2_1770, undefined, t141649, uint32_t(5)); });
if (!truthy(o_64674)) {
return undefined;
}
Value P14_64675 = ({ const Value t141650[] = {K_64671, get(o_64674, NM(830), SITE(96037)), made(SHAPE(1583), {get(o_64674, NM(114), SITE(96038)), Value(Jmax(1.0, (2.1 / num(get(o_64674, NM(235), SITE(96039))))))})}; call(G.kit3_2042, undefined, t141650, uint32_t(3)); }); Value q2_64676 = ({ Value t141651 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141651, Jmod(num(get(i_64672, NM(106), SITE(96040))), 3.0)); });
(void)({ const Value t141652 = P14_64675; ({ const Value t141653[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141652, NM(245), SITE(96041), t141653, uint32_t(2)); }); });
(void)({ const Value t141654 = P14_64675; ({ const Value t141655[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141654, NM(82), SITE(96042), t141655, uint32_t(5)); }); });
(void)({ const Value t141656 = P14_64675; ({ const Value t141657[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64672, NM(106), SITE(96043)), made(SHAPE(432), {Value(0.9)})}; invoke(t141656, NM(254), SITE(96044), t141657, uint32_t(10)); }); });
(void)({ const Value t141658 = P14_64675; ({ const Value t141659[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64676}; invoke(t141658, NM(82), SITE(96045), t141659, uint32_t(5)); }); });
(void)({ const Value t141660 = P14_64675; ({ const Value t141661[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64675, NM(239), SITE(96046)), Value(0.9)}; invoke(t141660, NM(246), SITE(96047), t141661, uint32_t(3)); }); });
(void)({ const Value t141662 = P14_64675; ({ const Value t141663[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64676}; invoke(t141662, NM(245), SITE(96048), t141663, uint32_t(2)); }); });
(void)({ const Value t141664 = P14_64675; ({ const Value t141665[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64675, NM(235), SITE(96049))))))}; invoke(t141664, NM(246), SITE(96050), t141665, uint32_t(3)); }); });
if (truthy(({ const Value t141666[] = {K_64671}; call(G.day6_2043, undefined, t141666, uint32_t(1)); }))) {
{ double e_64677 = 0.0;
for (; (e_64677 < 3.0); (e_64677 = (e_64677 + 1.0))) {
(void)({ const Value t141668 = P14_64675; ({ const Value t141669[] = {listed({listed({listed({Value(((-7.0) + (e_64677 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64677 * 4.0))), Value(5.4)})})}), ({ Value t141670 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141670, e_64677); }), Value(Jmax(1.6, (0.4 * num(get(P14_64675, NM(235), SITE(96051))))))}; invoke(t141668, NM(246), SITE(96052), t141669, uint32_t(3)); }); });
} }
}
(void)({ const Value t141671 = P14_64675; ({ const Value t141672[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64675, NM(239), SITE(96053)), Value(0.9)}; invoke(t141671, NM(246), SITE(96054), t141672, uint32_t(3)); }); });
(void)({ const Value t141673[] = {K_64671, P14_64675, Value((-11.0)), Value(14.0)}; call(G.wake3_1771, undefined, t141673, uint32_t(4)); });
(void)({ const Value t141674[] = {K_64671, P14_64675, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_405, undefined, t141674, uint32_t(5)); });
(void)({ const double t141675 = 1.0; set(get(K_64671, NM(128), SITE(96055)), NM(45), Value(t141675), SITE(96056)); t141675; });
return undefined;
}
// h4 69921
Value f10791(Value n3_66665, Value s2_66660) { Globals& G = *now_; 
return ({ const Value t146519[] = {s2_66660, n3_66665}; call(G.hash_226, undefined, t146519, uint32_t(2)); });
}
// thorn 69946
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146539[] = {Value(6.0), G.thorn_2127}; call(G.set5_2117, undefined, t146539, uint32_t(2)); });
}
// function 69946
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66686 = c[0]; 
return ({ const Value t146544[] = {add(s2_66686, Value(20.0)), made(SHAPE(1710), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2126, undefined, t146544, uint32_t(2)); });
}
// rhinos 70391
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66943 = c[0]; Value q2_66944 = c[1]; Value T4_66945 = c[2]; 
(void)({ Value t146934 = ({ const Value t146933[] = {T4_66945, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146933, uint32_t(4)); }); f2609(K_66943, q2_66944, T4_66945, TX(7952), t146934, 11.0, made(SHAPE(1721), {Value(1.4), Value(0.3)})); });
return undefined;
}
// glow2 72874
Value w11152(const Call& c) { (void)c;     Value K_68212 = c[0]; Value x_68213 = c[1]; Value y_68214 = c[2]; Value r_68215 = c[3]; Value col_68216 = c[4]; Value a2_68217 = c[5]; 
if ((less(a2_68217, Value(0.02), 0) || less(r_68215, Value(1.0), 0))) {
return undefined;
}
const Value t150797 = K_68212; needObject(t150797); Value c2_68218 = get(t150797, NM(128), SITE(101686)); Value g_68219 = ({ const Value t150798 = c2_68218; ({ const Value t150799[] = {x_68213, y_68214, Value(0.0), x_68213, y_68214, r_68215}; invoke(t150798, NM(42), SITE(101687), t150799, uint32_t(6)); }); });
(void)({ const Value t150800 = g_68219; ({ const Value t150801[] = {Value(0.0), ({ const Value t150802 = K_68212; ({ const Value t150803[] = {col_68216, a2_68217}; invoke(t150802, NM(233), SITE(101688), t150803, uint32_t(2)); }); })}; invoke(t150800, NM(43), SITE(101689), t150801, uint32_t(2)); }); });
(void)({ const Value t150804 = g_68219; ({ const Value t150805[] = {Value(0.4), ({ const Value t150806 = K_68212; ({ const Value t150807[] = {col_68216, Value((num(a2_68217) * 0.34))}; invoke(t150806, NM(233), SITE(101690), t150807, uint32_t(2)); }); })}; invoke(t150804, NM(43), SITE(101691), t150805, uint32_t(2)); }); });
(void)({ const Value t150808 = g_68219; ({ const Value t150809[] = {Value(1.0), ({ const Value t150810 = K_68212; ({ const Value t150811[] = {col_68216, Value(0.0)}; invoke(t150810, NM(233), SITE(101692), t150811, uint32_t(2)); }); })}; invoke(t150808, NM(43), SITE(101693), t150809, uint32_t(2)); }); });
(void)({ const Value t150812 = g_68219; set(c2_68218, NM(25), t150812, SITE(101694)); t150812; });
(void)({ const Value t150813 = c2_68218; ({ const Value t150814[] = {Value((num(x_68213) - num(r_68215))), Value((num(y_68214) - num(r_68215))), Value((num(r_68215) * 2.0)), Value((num(r_68215) * 2.0))}; invoke(t150813, NM(44), SITE(101695), t150814, uint32_t(4)); }); });
return undefined;
}
// draw4 73749
Value f11198(Value l_68448, Value c2_68445, Value P14_68440, Value a2_68441, Value h4_68442) { 
(void)({ const Value t151226 = c2_68445; invoke(t151226, NM(159), SITE(101902), nullptr, uint32_t(0)); });
for (Walk t151227(l_68448); t151227.next();) { Value g_68449 = t151227.now();
{ double i_68450 = 0.0;
for (; ({ double t151229 = i_68450; less(Value(t151229), lengthOf(g_68449, SITE(101903)), 0); }); (i_68450 = (i_68450 + 1.0))) {
(void)({ const Value t151230 = c2_68445; const Value t151231 = element(t151230, (truthy(i_68450) ? TX(102) : TX(103))); ({ const Value t151232[] = {({ const Value t151233 = P14_68440; ({ const Value t151234[] = {add(a2_68441, Value((num(element(element(g_68449, i_68450), 0.0)) * num(h4_68442))))}; invoke(t151233, NM(83), SITE(101904), t151234, uint32_t(1)); }); }), ({ const Value t151235 = P14_68440; ({ const Value t151236[] = {Value((num(element(element(g_68449, i_68450), 1.0)) * num(h4_68442)))}; invoke(t151235, NM(241), SITE(101905), t151236, uint32_t(1)); }); })}; call(t151231, t151230, t151232, uint32_t(2)); }); });
} }
}
(void)({ const Value t151237 = c2_68445; invoke(t151237, NM(161), SITE(101906), nullptr, uint32_t(0)); });
return undefined;
}
// gable 76406
Value f11360(double a2_69820, double w_69821, double y_69822, double h4_69823, Value P14_69813, Value wall4_69815, double k_69812, Value beam2_69816, Value T4_69810, Value roof4_69817, Value K_69808, Value r_69811) { Globals& G = *now_; 
(void)({ const Value t155338 = P14_69813; ({ const Value t155339[] = {listed({listed({Value((a2_69820 - w_69821)), Value(y_69822)}), listed({Value((a2_69820 - w_69821)), Value((y_69822 + 3.2))}), listed({Value(a2_69820), Value(((y_69822 + 3.2) + h4_69823))}), listed({Value((a2_69820 + w_69821)), Value((y_69822 + 3.2))}), listed({Value((a2_69820 + w_69821)), Value(y_69822)})}), wall4_69815}; invoke(t155338, NM(245), SITE(104546), t155339, uint32_t(2)); }); });
if (!(k_69812 == 1.0)) {
(void)({ const Value t155340 = P14_69813; ({ const Value t155341[] = {listed({listed({listed({Value((a2_69820 - w_69821)), Value((y_69822 + 3.2))}), listed({Value((a2_69820 + w_69821)), Value((y_69822 + 3.2))})}), listed({listed({Value((a2_69820 - (w_69821 * 0.5))), Value(y_69822)}), listed({Value((a2_69820 - (w_69821 * 0.5))), Value(((y_69822 + 3.2) + (h4_69823 * 0.5)))})}), listed({listed({Value((a2_69820 + (w_69821 * 0.5))), Value(y_69822)}), listed({Value((a2_69820 + (w_69821 * 0.5))), Value(((y_69822 + 3.2) + (h4_69823 * 0.5)))})}), listed({listed({Value(a2_69820), Value((y_69822 + 3.2))}), listed({Value(a2_69820), Value(((y_69822 + 3.2) + h4_69823))})}), listed({listed({Value((a2_69820 - w_69821)), Value((y_69822 + 1.0))}), listed({Value((a2_69820 - (w_69821 * 0.5))), Value((y_69822 + 3.2))})}), listed({listed({Value((a2_69820 + w_69821)), Value((y_69822 + 1.0))}), listed({Value((a2_69820 + (w_69821 * 0.5))), Value((y_69822 + 3.2))})})}), beam2_69816, Value(Jmax(1.0, (0.18 * num(get(T4_69810, NM(235), SITE(104547))))))}; invoke(t155340, NM(246), SITE(104548), t155341, uint32_t(3)); }); });
}
(void)({ const Value t155342 = P14_69813; ({ const Value t155343[] = {listed({listed({listed({Value(((a2_69820 - w_69821) - 0.7)), Value((y_69822 + 2.6))}), listed({Value(a2_69820), Value(((y_69822 + 3.4) + h4_69823))}), listed({Value(((a2_69820 + w_69821) + 0.7)), Value((y_69822 + 2.6))})})}), roof4_69817, Value(Jmax(1.6, (0.5 * num(get(T4_69810, NM(235), SITE(104549))))))}; invoke(t155342, NM(246), SITE(104550), t155343, uint32_t(3)); }); });
(void)({ const Value t155344 = P14_69813; ({ const Value t155345[] = {Value((a2_69820 - 0.8)), Value((y_69822 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155346[] = {K_69808, ({ const Value t155347[] = {Value(double(i32((30.0 + a2_69820)) | i32(0.0)))}; call(r_69811, undefined, t155347, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155346, uint32_t(2)); })}; invoke(t155344, NM(82), SITE(104551), t155345, uint32_t(5)); }); });
return undefined;
}
// teafactory 76433
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69830 = c[0]; Value i_69831 = c[1]; Value T4_69832 = c[2]; 
const Value t155348 = T4_69832; needObject(t155348); Value r_69833 = get(t155348, NM(126), SITE(104552)); Value P14_69834 = ({ const Value t155349[] = {K_69830, T4_69832}; call(G.P0_2312, undefined, t155349, uint32_t(2)); }); Value wall4_69835 = ({ const Value t155350 = T4_69832; ({ const Value t155351[] = {({ Value t155353 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155353, double(i32((num(({ const Value t155352[] = {Value(1.0)}; call(r_69833, undefined, t155352, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155350, NM(240), SITE(104553), t155351, uint32_t(1)); }); }); Value rim4_69836 = ({ const Value t155354 = T4_69832; ({ const Value t155355[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155354, NM(240), SITE(104554), t155355, uint32_t(1)); }); }); const Value t155356 = K_69830; needObject(t155356); Value L3_69837 = get(t155356, NM(171), SITE(104555));
(void)({ const Value t155357 = P14_69834; ({ const Value t155358[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69835}; invoke(t155357, NM(82), SITE(104556), t155358, uint32_t(5)); }); });
{ double y_69838 = 0.0;
for (; (y_69838 < 4.0); (y_69838 = (y_69838 + 1.0))) {
{
(void)({ const Value t155360 = P14_69834; ({ const Value t155361[] = {Value((-27.0)), Value(((3.2 * y_69838) + 3.1)), Value(54.0), Value(0.22), rim4_69836, Value(false)}; invoke(t155360, NM(82), SITE(104557), t155361, uint32_t(6)); }); });
{ double e_69839 = 0.0;
for (; (e_69839 < 17.0); (e_69839 = (e_69839 + 1.0))) {
(void)({ const Value t155363 = P14_69834; ({ const Value t155364[] = {Value(((-26.0) + (e_69839 * 3.1))), Value(((y_69838 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155365[] = {K_69830, ({ const Value t155366[] = {get(i_69831, NM(106), SITE(104558)), Value(y_69838), Value(double(i32(e_69839) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t155366, uint32_t(3)); })}; call(G.pane3_2240, undefined, t155365, uint32_t(2)); }), Value(less(get(T4_69832, NM(235), SITE(104559)), Value(2.2), 1))}; invoke(t155363, NM(82), SITE(104560), t155364, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155367 = P14_69834; ({ const Value t155368[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155369 = T4_69832; ({ const Value t155370[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155369, NM(240), SITE(104561), t155370, uint32_t(1)); }); })}; invoke(t155367, NM(245), SITE(104562), t155368, uint32_t(2)); }); });
(void)({ const Value t155371 = P14_69834; ({ const Value t155372[] = {({ const Value t155373 = global(NM(154), SITE(104563)); ({ const Value t155374[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11363, "", 2, {}, 2))}; invoke(t155373, NM(100), SITE(104564), t155374, uint32_t(2)); }); }), ({ const Value t155375[] = {K_69830, Value(0.14)}; call(G.shade5_2313, undefined, t155375, uint32_t(2)); }), Value(0.7)}; invoke(t155371, NM(246), SITE(104565), t155372, uint32_t(3)); }); });
(void)({ const Value t155376 = P14_69834; ({ const Value t155377[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155378 = T4_69832; ({ const Value t155379[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155378, NM(240), SITE(104566), t155379, uint32_t(1)); }); })}; invoke(t155376, NM(82), SITE(104567), t155377, uint32_t(5)); }); });
(void)({ const Value t155380 = P14_69834; ({ const Value t155381[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155382 = T4_69832; ({ const Value t155383[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155382, NM(240), SITE(104568), t155383, uint32_t(1)); }); })}; invoke(t155380, NM(245), SITE(104569), t155381, uint32_t(2)); }); });
(void)({ const Value t155384 = P14_69834; ({ const Value t155385[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155386 = T4_69832; ({ const Value t155387[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155386, NM(240), SITE(104570), t155387, uint32_t(1)); }); })}; invoke(t155384, NM(82), SITE(104571), t155385, uint32_t(5)); }); });
{ double e_69842 = 0.0;
for (; (e_69842 < 5.0); (e_69842 = (e_69842 + 1.0))) {
{
Value u_69843 = ({ Value t155389 = get(K_69830, NM(123), SITE(104572)); f58(t155389, 0.08, e_69842, Value(5.0), undefined); });
(void)({ Value t155397 = get(K_69830, NM(128), SITE(104573)); Value t155398 = ({ const Value t155390 = P14_69834; ({ const Value t155391[] = {Value((31.6 + ((6.0 * num(u_69843)) * num(u_69843))))}; invoke(t155390, NM(83), SITE(104574), t155391, uint32_t(1)); }); }); Value t155399 = ({ const Value t155392 = P14_69834; ({ const Value t155393[] = {Value((14.6 + (8.0 * num(u_69843))))}; invoke(t155392, NM(241), SITE(104575), t155393, uint32_t(1)); }); }); double t155400 = ({ double t155394 = (0.6 + (2.2 * num(u_69843))); (t155394 * num(get(T4_69832, NM(235), SITE(104576)))); }); Value t155401 = ({ const Value t155395 = K_69830; ({ const Value t155396[] = {get(L3_69837, NM(274), SITE(104577)), G.WHITE13_2308, Value(0.3)}; invoke(t155395, NM(234), SITE(104578), t155396, uint32_t(3)); }); }); double t155402 = (0.36 * (1.0 - num(u_69843))); f66(t155397, t155398, t155399, t155400, t155401, Value(t155402), Value(e_69842)); });
}
} }
(void)({ const Value t155403 = P14_69834; ({ const Value t155404[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69836}; invoke(t155403, NM(82), SITE(104579), t155404, uint32_t(5)); }); });
(void)({ const Value t155405 = P14_69834; ({ const Value t155406[] = {TX(8091), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155407 = K_69830; ({ const Value t155408[] = {G.WHITE13_2308, Value(0.94)}; invoke(t155407, NM(233), SITE(104580), t155408, uint32_t(2)); }); })}; invoke(t155405, NM(37), SITE(104581), t155406, uint32_t(5)); }); });
(void)({ const Value t155409 = K_69830; ({ const Value t155410[] = {made(SHAPE(1772), {TX(1997), get(i_69831, NM(106), SITE(104582)), Value((num(get(i_69831, NM(77), SITE(104583))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8052), TX(8054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69831, NM(108), SITE(104584))) - 1.0)), Value(function(w11364, "", 1, {K_69830, i_69831}, 2))}; invoke(t155409, NM(1476), SITE(104585), t155410, uint32_t(3)); }); });
if (less(get(L3_69837, NM(203), SITE(104586)), Value(0.01), 1)) {
(void)({ const Value t155411[] = {K_69830, P14_69834, ({ const Value t155412 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155413[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t155412, NM(16), SITE(104587), t155413, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155411, uint32_t(6)); });
}
return undefined;
}
// roll 77208
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70383 = c[0]; Value k_70384 = c[1]; Value X_70385 = c[2]; Value z_70386 = c[3]; 
return Value(({ double t156933 = ({ double t156931 = (num(({ const Value t156929[] = {sd_70383, k_70384, Value((num(X_70385) / ((num(z_70386) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t156929, uint32_t(3)); })) * 0.6); (t156931 + (num(({ const Value t156930[] = {sd_70383, add(k_70384, Value(40.0)), Value((num(X_70385) / ((num(z_70386) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t156930, uint32_t(3)); })) * 0.28)); }); (t156933 + (num(({ const Value t156932[] = {sd_70383, add(k_70384, Value(80.0)), Value((num(X_70385) / ((num(z_70386) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t156932, uint32_t(3)); })) * 0.12)); }));
}
// by 78648
Value w11549(const Call& c) { (void)c;     Value dry6_71201 = c[0]; Value wet7_71202 = c[1]; Value t159260 = c[2]; if (t159260.undef()) t159260 = Value(1.0); Value most_71203 = t159260; 
return Value(function(w11550, "", 1, {dry6_71201, wet7_71202, most_71203}, 2));
}
// dry 79389
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value d_71337 = c[0]; 
return Value(((0.2 * num(({ const Value t159390[] = {d_71337}; call(G.capeGreen_2404, undefined, t159390, uint32_t(1)); }))) - 0.04));
}
// function 80288
Value w11667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71516 = c.fn->held_()[0]; const Value sd_71518 = c.fn->held_()[1];  Value i_71519 = c[0]; Value X_71520 = c[1]; Value m3_71521 = c[2]; 
double b_71522 = std::floor((num(i_71519) / 5.0)); double j_71523 = Jmod((Jmod(num(i_71519), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159886[] = {K_71516, X_71520}; call(G.isTown_2425, undefined, t159886, uint32_t(2)); })) || !truthy(({ const Value t159887[] = {K_71516, add(X_71520, Value(2.2)), Value(2.4)}; call(G.room3_2428, undefined, t159887, uint32_t(3)); }))) || ((j_71523 == 4.0) && less(({ const Value t159888[] = {sd_71518, Value(3341.0), Value(b_71522)}; call(G.hash_226, undefined, t159888, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159891 = ({ const Value t159889[] = {K_71516, X_71520}; call(G.isTown_2425, undefined, t159889, uint32_t(2)); }); !truthy(t159891) ? t159891 : ({ const Value t159890[] = {K_71516, add(X_71520, Value(2.2)), Value(3.0)}; call(G.room3_2428, undefined, t159890, uint32_t(3)); }); }))) {
(void)({ const Value t159892[] = {K_71516, add(X_71520, Value(2.0)), m3_71521, i_71519}; call(G.tree2_2435, undefined, t159892, uint32_t(4)); });
}
return undefined;
}
}
(void)f2885(K_71516, i_71519, X_71520, m3_71521);
return undefined;
}
// sawgrass 81493
Value w11765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160558[] = {G.sawgrass_2495}; call(G.soft4_2497, undefined, t160558, uint32_t(1)); });
}
// function 81512
Value w11768(const Call& c) { (void)c;     Value c2_71891 = c[0]; Value a2_71892 = c[1]; Value b_71893 = c[2]; Value y_71894 = c[3]; 
(void)({ const Value t160569 = c2_71891; ({ const Value t160570[] = {Value((num(a2_71892) - 0.3)), add(y_71894, Value(0.14))}; invoke(t160569, NM(166), SITE(107595), t160570, uint32_t(2)); }); });
(void)({ const Value t160571 = c2_71891; ({ const Value t160572[] = {Value((num(add(a2_71892, b_71893)) / 2.0)), add(y_71894, Value(0.3)), add(b_71893, Value(0.5)), add(y_71894, Value(0.22))}; invoke(t160571, NM(212), SITE(107596), t160572, uint32_t(4)); }); });
(void)({ const Value t160573 = c2_71891; ({ const Value t160574[] = {Value((num(add(a2_71892, b_71893)) / 2.0)), add(y_71894, Value(0.1)), Value((num(a2_71892) - 0.3)), add(y_71894, Value(0.14))}; invoke(t160573, NM(212), SITE(107597), t160574, uint32_t(4)); }); });
return Value(true);
}
// parasail 82086
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_72077 = c[0]; Value i_72078 = c[1]; Value T4_72079 = c[2]; 
const Value t161071 = K_72077; needObject(t161071); Value c2_72080 = get(t161071, NM(128), SITE(107904)); Value css12_72081 = get(t161071, NM(233), SITE(107905)); Value L3_72082 = get(t161071, NM(171), SITE(107906)); Value time_72083 = get(t161071, NM(123), SITE(107907)); double a2_72084 = (1.0 - num(({ const Value t161072[] = {get(L3_72082, NM(203), SITE(107908)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t161072, uint32_t(3)); })));
if (((a2_72084 < 0.02) || less(get(get(K_72077, NM(120), SITE(107909)), NM(103), SITE(107910)), Value(0.3), 1))) {
return undefined;
}
double q__72085 = ({ double t161075 = (num(time_72083) * 0.045); (t161075 + (num(({ const Value t161073 = T4_72079; ({ const Value t161074[] = {Value(2.0)}; invoke(t161073, NM(126), SITE(107911), t161074, uint32_t(1)); }); })) * 6.0)); }); double u_72086 = (130.0 * std::sin(q__72085)); double lean5_72087 = std::cos(q__72085); double dir_72088 = ((lean5_72087 < 0.0) ? (-1.0) : 1.0); Value z_72089 = get(i_72078, NM(108), SITE(107912)); double m3_72090 = ({ Value t161076 = get(K_72077, NM(181), SITE(107913)); (num(t161076) / num(add(z_72089, get(K_72077, NM(285), SITE(107914))))); }); Value P14_72091 = ({ const Value t161077[] = {K_72077, ({ const Value t161078 = K_72077; ({ const Value t161079[] = {add(get(i_72078, NM(77), SITE(107915)), Value(u_72086)), z_72089}; invoke(t161078, NM(296), SITE(107916), t161079, uint32_t(2)); }); }), ({ const Value t161080 = K_72077; ({ const Value t161081[] = {Value(0.0), z_72089}; invoke(t161080, NM(297), SITE(107917), t161081, uint32_t(2)); }); }), Value((m3_72090 * 1.4)), get(T4_72079, NM(48), SITE(107918)), Value(dir_72088)}; call(G.pen5_2241, undefined, t161077, uint32_t(6)); });
(void)({ const Value t161082 = c2_72080; invoke(t161082, NM(31), SITE(107919), nullptr, uint32_t(0)); });
(void)({ const double t161083 = a2_72084; set(c2_72080, NM(45), Value(t161083), SITE(107920)); t161083; });
(void)({ const double t161084 = 0.9; set(c2_72080, NM(162), Value(t161084), SITE(107921)); t161084; });
(void)({ const Value t161085[] = {K_72077, P14_72091, Value(0.0), Value(9.0), ({ const Value t161086 = T4_72079; ({ const Value t161087[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161086, NM(240), SITE(107922), t161087, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161085, uint32_t(6)); });
(void)({ const Value t161088 = P14_72091; ({ const Value t161089[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161090[] = {G.WHITE15_2468, Value((0.5 * std::fabs(lean5_72087)))}; call(css12_72081, undefined, t161090, uint32_t(2)); }), Value(false)}; invoke(t161088, NM(245), SITE(107923), t161089, uint32_t(3)); }); });
double x_72092 = ((-26.0) * std::fabs(lean5_72087)); double y_72093 = (22.0 + (1.5 * std::sin((num(time_72083) * 0.5))));
(void)({ const Value t161091 = P14_72091; ({ const Value t161092[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72092), Value(y_72093)})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value((x_72092 - 4.6)), Value((y_72093 + 7.0))})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value((x_72092 + 4.6)), Value((y_72093 + 7.0))})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value(x_72092), Value((y_72093 + 8.4))})})}), ({ const Value t161093[] = {get(K_72077, NM(48), SITE(107924)), Value(0.5)}; call(css12_72081, undefined, t161093, uint32_t(2)); }), Value(0.7)}; invoke(t161091, NM(246), SITE(107925), t161092, uint32_t(3)); }); });
{ double e_72094 = 0.0;
for (; (e_72094 < 6.0); (e_72094 = (e_72094 + 1.0))) {
{

(void)({ const Value t161095 = P14_72091; ({ const Value t161096[] = {listed({f11792(e_72094, x_72092, y_72093), f11792((e_72094 + 0.5), x_72092, y_72093), f11792((e_72094 + 1.0), x_72092, y_72093), listed({Value((x_72092 + (((e_72094 + 1.0) - 3.0) * 1.5))), Value((y_72093 + 7.4))}), listed({Value((x_72092 + ((e_72094 - 3.0) * 1.5))), Value((y_72093 + 7.4))})}), ({ const Value t161097 = T4_72079; ({ const Value t161098[] = {({ Value t161101 = G.SHADE_2475; element(t161101, ((Jmod(num(({ double t161100 = e_72094; add(Value(t161100), get(i_72078, NM(106), SITE(107927))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161099 = get(i_72078, NM(106), SITE(107926)); add(t161099, Value((double(i32(e_72094) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161097, NM(240), SITE(107928), t161098, uint32_t(1)); }); }), Value(false)}; invoke(t161095, NM(245), SITE(107929), t161096, uint32_t(3)); }); });
}
} }
(void)({ const Value t161102 = P14_72091; ({ const Value t161103[] = {Value((x_72092 - 0.3)), Value((y_72093 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161104 = T4_72079; ({ const Value t161105[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161104, NM(240), SITE(107930), t161105, uint32_t(1)); }); }), Value(false)}; invoke(t161102, NM(82), SITE(107931), t161103, uint32_t(6)); }); });
(void)({ const Value t161106 = c2_72080; invoke(t161106, NM(38), SITE(107932), nullptr, uint32_t(0)); });
return undefined;
}
// bigorange 82424
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_72323 = c[0]; Value i_72324 = c[1]; Value T4_72325 = c[2]; 
Value P14_72326 = ({ const Value t161952[] = {K_72323, i_72324, T4_72325}; call(G.begin_2479, undefined, t161952, uint32_t(3)); }); Value mat5_72327 = ({ const Value t161953[] = {K_72323}; call(G.near6_2238, undefined, t161953, uint32_t(1)); }); const Value t161954 = K_72323; needObject(t161954); Value c2_72328 = get(t161954, NM(128), SITE(108416)); Value L3_72329 = get(t161954, NM(171), SITE(108417)); Value q2_72330 = ({ const Value t161955[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72327, undefined, t161955, uint32_t(1)); });
(void)({ const Value t161956 = P14_72326; ({ const Value t161957[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161958[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t161958, uint32_t(1)); })}; invoke(t161956, NM(82), SITE(108418), t161957, uint32_t(5)); }); });
(void)({ const Value t161959 = P14_72326; ({ const Value t161960[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161961[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72327, undefined, t161961, uint32_t(1)); })}; invoke(t161959, NM(245), SITE(108419), t161960, uint32_t(2)); }); });
(void)({ const Value t161962 = P14_72326; ({ const Value t161963[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161964 = K_72323; ({ const Value t161965[] = {({ const Value t161966 = K_72323; ({ const Value t161967[] = {({ const Value t161968 = L3_72329; ({ const Value t161969[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161968, NM(267), SITE(108420), t161969, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72329, NM(203), SITE(108421)))))}; invoke(t161966, NM(234), SITE(108422), t161967, uint32_t(3)); }); })}; invoke(t161964, NM(233), SITE(108423), t161965, uint32_t(1)); }); })}; invoke(t161962, NM(82), SITE(108424), t161963, uint32_t(5)); }); });
{ double e_72331 = 0.0;
for (; (e_72331 < 9.0); (e_72331 = (e_72331 + 1.0))) {
{ double v_72332 = 0.0;
for (; (v_72332 < 2.0); (v_72332 = (v_72332 + 1.0))) {
(void)({ const Value t161972 = P14_72326; ({ const Value t161973[] = {Value(((-15.4) + (e_72331 * 1.3))), Value((1.15 + (v_72332 * 0.5))), Value(0.24), ({ const Value t161974[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72327, undefined, t161974, uint32_t(1)); }), Value(false)}; invoke(t161972, NM(231), SITE(108425), t161973, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161975 = P14_72326; ({ const Value t161976[] = {TX(8250), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161977 = K_72323; ({ const Value t161978[] = {G.WHITE15_2468, Value(0.96)}; invoke(t161977, NM(233), SITE(108426), t161978, uint32_t(2)); }); })}; invoke(t161975, NM(37), SITE(108427), t161976, uint32_t(5)); }); });
(void)({ const Value t161979 = c2_72328; invoke(t161979, NM(159), SITE(108428), nullptr, uint32_t(0)); });
(void)({ const Value t161980 = c2_72328; ({ const Value t161981[] = {({ const Value t161982 = P14_72326; ({ const Value t161983[] = {Value(5.0)}; invoke(t161982, NM(83), SITE(108429), t161983, uint32_t(1)); }); }), ({ const Value t161984 = P14_72326; ({ const Value t161985[] = {Value(5.6)}; invoke(t161984, NM(241), SITE(108430), t161985, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72326, NM(235), SITE(108431))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t161980, NM(175), SITE(108432), t161981, uint32_t(5)); }); });
(void)({ const Value t161986 = c2_72328; invoke(t161986, NM(31), SITE(108433), nullptr, uint32_t(0)); });
(void)({ const Value t161987 = c2_72328; invoke(t161987, NM(290), SITE(108434), nullptr, uint32_t(0)); });
(void)({ const Value t161988 = q2_72330; set(c2_72328, NM(25), t161988, SITE(108435)); t161988; });
(void)({ const Value t161989 = c2_72328; invoke(t161989, NM(161), SITE(108436), nullptr, uint32_t(0)); });
(void)({ const Value t161990 = P14_72326; ({ const Value t161991[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161992 = K_72323; ({ const Value t161993[] = {({ const Value t161994 = K_72323; ({ const Value t161995[] = {({ const Value t161996 = L3_72329; ({ const Value t161997[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161996, NM(267), SITE(108437), t161997, uint32_t(1)); }); }), get(L3_72329, NM(78), SITE(108438)), Value(0.05)}; invoke(t161994, NM(234), SITE(108439), t161995, uint32_t(3)); }); }), Value(0.55)}; invoke(t161992, NM(233), SITE(108440), t161993, uint32_t(2)); }); })}; invoke(t161990, NM(231), SITE(108441), t161991, uint32_t(4)); }); });
(void)({ const Value t161998 = P14_72326; ({ const Value t161999[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t162000[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72327, undefined, t162000, uint32_t(1)); })}; invoke(t161998, NM(82), SITE(108442), t161999, uint32_t(5)); }); });
(void)({ const Value t162001 = c2_72328; invoke(t162001, NM(38), SITE(108443), nullptr, uint32_t(0)); });
(void)({ const Value t162002 = c2_72328; invoke(t162002, NM(159), SITE(108444), nullptr, uint32_t(0)); });
(void)({ const Value t162003 = c2_72328; ({ const Value t162004[] = {({ const Value t162005 = P14_72326; ({ const Value t162006[] = {Value(5.0)}; invoke(t162005, NM(83), SITE(108445), t162006, uint32_t(1)); }); }), ({ const Value t162007 = P14_72326; ({ const Value t162008[] = {Value(5.6)}; invoke(t162007, NM(241), SITE(108446), t162008, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72326, NM(235), SITE(108447))))), Value(0.92), Value(((G.TAU42_2467 / 2.0) - 0.92)), Value(true)}; invoke(t162003, NM(175), SITE(108448), t162004, uint32_t(6)); }); });
(void)({ const Value t162009 = c2_72328; invoke(t162009, NM(163), SITE(108449), nullptr, uint32_t(0)); });
if (less(get(P14_72326, NM(235), SITE(108450)), Value(3.0), 1)) {
{ double e_72333 = 0.0;
for (; (e_72333 < 26.0); (e_72333 = (e_72333 + 1.0))) {
(void)({ const Value t162011 = P14_72326; ({ const Value t162012[] = {Value((5.0 + ({ double t162014 = (5.4 * std::sqrt(num(({ const Value t162013[] = {Value(e_72333), Value(1.0)}; call(G.hash_226, undefined, t162013, uint32_t(2)); })))); (t162014 * std::cos((e_72333 * 2.4))); }))), Value((6.0 + ({ double t162016 = (5.0 * std::sqrt(num(({ const Value t162015[] = {Value(e_72333), Value(1.0)}; call(G.hash_226, undefined, t162015, uint32_t(2)); })))); (t162016 * std::sin((e_72333 * 2.4))); }))), Value(0.09), ({ const Value t162017[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72327, undefined, t162017, uint32_t(1)); }), Value(false)}; invoke(t162011, NM(231), SITE(108451), t162012, uint32_t(5)); }); });
} }
}
(void)({ const Value t162018 = P14_72326; ({ const Value t162019[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t162020[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72327, undefined, t162020, uint32_t(1)); })}; invoke(t162018, NM(245), SITE(108452), t162019, uint32_t(2)); }); });
(void)({ const Value t162021 = P14_72326; ({ const Value t162022[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t162023 = K_72323; ({ const Value t162024[] = {({ const Value t162025 = K_72323; ({ const Value t162026[] = {({ const Value t162027 = L3_72329; ({ const Value t162028[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t162027, NM(267), SITE(108453), t162028, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72329, NM(203), SITE(108454)))))}; invoke(t162025, NM(234), SITE(108455), t162026, uint32_t(3)); }); })}; invoke(t162023, NM(233), SITE(108456), t162024, uint32_t(1)); }); })}; invoke(t162021, NM(82), SITE(108457), t162022, uint32_t(5)); }); });
(void)({ const Value t162029 = P14_72326; ({ const Value t162030[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t162031[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t162031, uint32_t(1)); })}; invoke(t162029, NM(82), SITE(108458), t162030, uint32_t(5)); }); });
(void)({ const Value t162032 = K_72323; ({ const Value t162033[] = {add(get(i_72324, NM(77), SITE(108459)), Value(4.4)), add(get(i_72324, NM(108), SITE(108460)), Value(0.4)), ({ Obj* t162034 = object(2); copyInto(t162034, ({ const Value t162035 = K_72323; ({ const Value t162036[] = {get(i_72324, NM(106), SITE(108461))}; invoke(t162035, NM(353), SITE(108462), t162036, uint32_t(1)); }); })); t162034->put(NM(114), Value((-1.0))); Value{t162034}; })}; invoke(t162032, NM(125), SITE(108463), t162033, uint32_t(3)); }); });
(void)({ const Value t162037 = K_72323; ({ const Value t162038[] = {add(get(i_72324, NM(77), SITE(108464)), Value(0.6)), Value((num(get(i_72324, NM(108), SITE(108465))) - 1.8)), ({ Obj* t162039 = object(3); copyInto(t162039, ({ const Value t162040 = K_72323; ({ const Value t162041[] = {add(get(i_72324, NM(106), SITE(108466)), Value(3.0))}; invoke(t162040, NM(353), SITE(108467), t162041, uint32_t(1)); }); })); t162039->put(NM(114), Value(1.0)); t162039->put(NM(57), TX(623)); Value{t162039}; })}; invoke(t162037, NM(125), SITE(108468), t162038, uint32_t(3)); }); });
(void)({ const Value t162042 = P14_72326; ({ const Value t162043[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t162044[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t162044, uint32_t(1)); })}; invoke(t162042, NM(82), SITE(108469), t162043, uint32_t(5)); }); });
(void)({ const Value t162045 = P14_72326; ({ const Value t162046[] = {TX(8251), Value(5.0), Value(5.25), Value(1.02), ({ const Value t162047 = K_72323; ({ const Value t162048[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t162047, NM(233), SITE(108470), t162048, uint32_t(1)); }); })}; invoke(t162045, NM(37), SITE(108471), t162046, uint32_t(5)); }); });
(void)({ const Value t162049[] = {K_72323, P14_72326, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2236, NM(71), SITE(108472)), Value(1.3)}; call(G.tube4_2243, undefined, t162049, uint32_t(5)); });
(void)({ const Value t162050[] = {K_72323, i_72324, Value((num(get(i_72324, NM(108), SITE(108473))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t162051 = G.COATS4_2484; element(t162051, Jmod(num(get(i_72324, NM(106), SITE(108474))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t162052 = G.COATS4_2484; element(t162052, Jmod(double(i32(num(get(i_72324, NM(106), SITE(108475)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162050, uint32_t(4)); });
(void)({ const Value t162053[] = {K_72323, P14_72326, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162053, uint32_t(4)); });
return undefined;
}
// gantries 84441
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73279 = c[0]; Value i_73280 = c[1]; Value T4_73281 = c[2]; 
Value P14_73282 = ({ const Value t164654[] = {K_73279, i_73280, T4_73281}; call(G.float_2481, undefined, t164654, uint32_t(3)); }); const Value t164655 = T4_73281; needObject(t164655); Value r_73283 = get(t164655, NM(126), SITE(110107)); Value mat5_73284 = get(t164655, NM(240), SITE(110108)); Value m3_73285 = get(t164655, NM(235), SITE(110109)); Value steel_73286 = ({ const Value t164656[] = {({ Value t164657 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t164657, Jmod(num(get(i_73280, NM(106), SITE(110110))), 3.0)); })}; call(mat5_73284, undefined, t164656, uint32_t(1)); });
(void)({ const Value t164658 = P14_73282; ({ const Value t164659[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t164660[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_73284, undefined, t164660, uint32_t(1)); })}; invoke(t164658, NM(82), SITE(110111), t164659, uint32_t(5)); }); });
{ double e_73288 = 0.0;
for (; (e_73288 < 46.0); (e_73288 = (e_73288 + 1.0))) {
{
double h4_73289 = (1.0 + double(i32((num(({ const Value t164662[] = {Value(e_73288)}; call(r_73283, undefined, t164662, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73290 = 0.0;
for (; (y_73290 < h4_73289); (y_73290 = (y_73290 + 1.0))) {
(void)({ const Value t164664 = P14_73282; ({ const Value t164665[] = {Value(((-186.0) + (e_73288 * 8.0))), Value((3.5 + (y_73290 * 2.7))), Value(7.4), Value(2.6), ({ const Value t164666[] = {({ Value t164669 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t164669, Jmod(num(({ double t164668 = ({ double t164667 = (e_73288 * 3.0); (t164667 + y_73290); }); add(Value(t164668), get(i_73280, NM(106), SITE(110112))); })), 5.0)); })}; call(mat5_73284, undefined, t164666, uint32_t(1)); }), Value(less(m3_73285, Value(1.2), 1))}; invoke(t164664, NM(82), SITE(110113), t164665, uint32_t(6)); }); });
} }
}
} }
Value S37_73287 = ({ const Value t164670[] = {K_73279, ({ const Value t164671 = K_73279; ({ const Value t164672[] = {Value((num(get(i_73280, NM(77), SITE(110114))) - 20.0)), Value((num(get(i_73280, NM(108), SITE(110115))) - 30.0))}; invoke(t164671, NM(296), SITE(110116), t164672, uint32_t(2)); }); }), ({ const Value t164673 = K_73279; ({ const Value t164674[] = {Value(0.0), Value((num(get(i_73280, NM(108), SITE(110117))) - 30.0))}; invoke(t164673, NM(297), SITE(110118), t164674, uint32_t(2)); }); }), Value(({ Value t164676 = get(K_73279, NM(181), SITE(110119)); (num(t164676) / num(({ double t164675 = (num(get(i_73280, NM(108), SITE(110120))) - 30.0); add(Value(t164675), get(K_73279, NM(285), SITE(110121))); }))); })), get(P14_73282, NM(239), SITE(110122))}; call(G.pen5_2241, undefined, t164670, uint32_t(5)); });
(void)({ const Value t164677 = S37_73287; ({ const Value t164678[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t164679[] = {({ const Value t164681 = ({ Value t164680 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t164680, double(i32(Jmod(num(get(i_73280, NM(106), SITE(110123))), 3.0)) ^ i32(1.0))); }); truthy(t164681) ? t164681 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_73284, undefined, t164679, uint32_t(1)); })}; invoke(t164677, NM(481), SITE(110124), t164678, uint32_t(2)); }); });
(void)({ const Value t164682 = S37_73287; ({ const Value t164683[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t164684[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_73284, undefined, t164684, uint32_t(1)); })}; invoke(t164682, NM(82), SITE(110125), t164683, uint32_t(5)); }); });
(void)({ const Value t164685[] = {K_73279, S37_73287, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_73280, NM(106), SITE(110126)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2552, undefined, t164685, uint32_t(12)); });
(void)({ const Value t164686 = S37_73287; ({ const Value t164687[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t164688[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_73284, undefined, t164688, uint32_t(1)); })}; invoke(t164686, NM(82), SITE(110127), t164687, uint32_t(5)); }); });
{ double e_73291 = 0.0;
for (; (e_73291 < 14.0); (e_73291 = (e_73291 + 1.0))) {
{
double h4_73292 = (2.0 + double(i32((num(({ const Value t164690[] = {Value((60.0 + e_73291))}; call(r_73283, undefined, t164690, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73293 = 0.0;
for (; (y_73293 < h4_73292); (y_73293 = (y_73293 + 1.0))) {
(void)({ const Value t164692 = S37_73287; ({ const Value t164693[] = {Value(((-80.0) + (e_73291 * 13.0))), Value((12.0 + (y_73293 * 2.7))), Value(12.4), Value(2.6), ({ const Value t164694[] = {({ Value t164697 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t164697, Jmod(num(({ double t164696 = ({ double t164695 = (e_73291 * 2.0); (t164695 + (y_73293 * 3.0)); }); add(Value(t164696), get(i_73280, NM(106), SITE(110128))); })), 5.0)); })}; call(mat5_73284, undefined, t164694, uint32_t(1)); }), Value(less(m3_73285, Value(1.2), 1))}; invoke(t164692, NM(82), SITE(110129), t164693, uint32_t(6)); }); });
} }
}
} }
for (Walk t164698(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t164698.next();) { Value a2_73294 = t164698.now();
{
bool up6_73295 = less(({ const Value t164699[] = {add(a2_73294, Value(200.0))}; call(r_73283, undefined, t164699, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t164700 = P14_73282; ({ const Value t164701[] = {listed({listed({listed({Value((num(a2_73294) - 8.0)), Value(3.0)}), listed({Value((num(a2_73294) - 8.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(3.0)}), listed({add(a2_73294, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_73294) - 8.0)), Value(22.0)}), listed({add(a2_73294, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_73294) - 8.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(62.0)})})}), steel_73286, Value(Jmax(1.4, (1.7 * num(m3_73285))))}; invoke(t164700, NM(246), SITE(110130), t164701, uint32_t(3)); }); });
(void)({ const Value t164702 = P14_73282; ({ const Value t164703[] = {(up6_73295 ? listed({listed({listed({Value((num(a2_73294) - 22.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(40.0)}), listed({add(a2_73294, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_73294) - 22.0)), Value(40.0)}), listed({add(a2_73294, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({Value((num(a2_73294) - 20.0)), Value(40.0)})})})), steel_73286, Value(Jmax(1.3, (1.5 * num(m3_73285))))}; invoke(t164702, NM(246), SITE(110131), t164703, uint32_t(3)); }); });
if (less(get(get(K_73279, NM(171), SITE(110132)), NM(203), SITE(110133)), Value(0.01), 1)) {
(void)({ const Value t164704[] = {K_73279, P14_73282, listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2292, undefined, t164704, uint32_t(4)); });
}
}
}
(void)({ const Value t164705[] = {K_73279, P14_73282, ({ const Value t164706 = global(NM(154), SITE(110134)); ({ const Value t164707[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11967, "", 2, {}, 2))}; invoke(t164706, NM(100), SITE(110135), t164707, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t164705, uint32_t(6)); });
return undefined;
}
// r 87770
Value f12270(double i_74789, Value sd_74787) { Globals& G = *now_; 
return ({ const Value t168777[] = {sd_74787, Value(61.0), Value(i_74789)}; call(G.hash_226, undefined, t168777, uint32_t(3)); });
}
// r 87993
Value f12298(double q2_74971, Value sd_74955, Box* i_74958) { Globals& G = *now_; 
return ({ const Value t169122[] = {sd_74955, Value((40.0 + q2_74971)), i_74958->v}; call(G.hash_226, undefined, t169122, uint32_t(3)); });
}
// hives 88467
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75279 = c[0]; 
(void)({ const Value t169805 = E2_75279; ({ const Value t169806[] = {TX(8482), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169805, NM(448), SITE(112885), t169806, uint32_t(5)); }); });
(void)({ const Value t169807 = E2_75279; ({ const Value t169808[] = {Value(1.0), Value(2.7), made(SHAPE(1841), {TX(180), Value((-1.0)), Value(2.0), TX(8483), TX(8483), TX(8483), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169807, NM(909), SITE(112886), t169808, uint32_t(3)); }); });
(void)({ Value t169812 = get(get(E2_75279, NM(988), SITE(112888)), NM(128), SITE(112889)); ({ const Value t169811 = ({ const Value t169809 = E2_75279; ({ const Value t169810[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169809, NM(173), SITE(112887), t169810, uint32_t(1)); }); }); set(t169812, NM(25), t169811, SITE(112890)); t169811; }); });
{ double i_75280 = 0.0;
for (; (i_75280 < 9.0); (i_75280 = (i_75280 + 1.0))) {
{
double a2_75281 = ({ double t169816 = ({ Value t169815 = get(E2_75279, NM(122), SITE(112891)); (num(t169815) * num(add(Value(1.2), ({ const Value t169814[] = {Value(i_75280), Value(3.0)}; call(G.hash_226, undefined, t169814, uint32_t(2)); })))); }); (t169816 + (i_75280 * 2.0)); });
(void)({ const Value t169817 = get(get(E2_75279, NM(988), SITE(112892)), NM(128), SITE(112893)); ({ const Value t169818[] = {({ const Value t169819 = get(E2_75279, NM(633), SITE(112894)); ({ const Value t169820[] = {Value((std::sin(a2_75281) * num(add(Value(1.0), ({ const Value t169821[] = {Value(i_75280), Value(4.0)}; call(G.hash_226, undefined, t169821, uint32_t(2)); })))))}; invoke(t169819, NM(83), SITE(112895), t169820, uint32_t(1)); }); }), ({ const Value t169822 = get(E2_75279, NM(633), SITE(112896)); ({ const Value t169823[] = {Value((1.1 + (0.7 * std::sin(((a2_75281 * 1.7) + i_75280)))))}; invoke(t169822, NM(241), SITE(112897), t169823, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169817, NM(44), SITE(112898), t169818, uint32_t(4)); }); });
}
} }
return undefined;
}
// statue 88553
Value w12370(const Call& c) { (void)c;     Value E2_75319 = c[0]; 
(void)({ const Value t169942 = E2_75319; ({ const Value t169943[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169942, NM(448), SITE(112988), t169943, uint32_t(5)); }); });
if (less(get(E2_75319, NM(923), SITE(112989)), Value(0.4), 1)) {
{
(void)({ const Value t169944 = E2_75319; ({ const Value t169945[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169944, NM(909), SITE(112990), t169945, uint32_t(3)); }); });
if (less(({ const Value t169946 = E2_75319; ({ const Value t169947[] = {Value(4.0)}; invoke(t169946, NM(126), SITE(112991), t169947, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169948 = E2_75319; ({ const Value t169949[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169948, NM(909), SITE(112992), t169949, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 88927
Value w12423(const Call& c) { (void)c;     Value a2_75487 = c[0]; Value e_75488 = c[1]; 
return add(a2_75487, element(e_75488, 1.0));
}
// span 89625
Value w12446(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 90546
Value w12472(const Call& c) { (void)c;      
return Value(0.0);
}
// lamp6 90818
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75623 = c[0]; Value x_75624 = c[1]; Value y_75625 = c[2]; Value r_75626 = c[3]; Value col_75627 = c[4]; Value a2_75628 = c[5]; 
if (less(a2_75628, Value(0.004), 0)) {
return undefined;
}
Value g_75629 = ({ const Value t170525 = c2_75623; ({ const Value t170526[] = {x_75624, y_75625, Value(0.0), x_75624, y_75625, r_75626}; invoke(t170525, NM(42), SITE(113436), t170526, uint32_t(6)); }); });
(void)({ const Value t170527 = g_75629; ({ const Value t170528[] = {Value(0.0), ({ const Value t170529[] = {col_75627, a2_75628}; call(G.css2_1628, undefined, t170529, uint32_t(2)); })}; invoke(t170527, NM(43), SITE(113437), t170528, uint32_t(2)); }); });
(void)({ const Value t170530 = g_75629; ({ const Value t170531[] = {Value(0.35), ({ const Value t170532[] = {col_75627, Value((num(a2_75628) * 0.32))}; call(G.css2_1628, undefined, t170532, uint32_t(2)); })}; invoke(t170530, NM(43), SITE(113438), t170531, uint32_t(2)); }); });
(void)({ const Value t170533 = g_75629; ({ const Value t170534[] = {Value(1.0), ({ const Value t170535[] = {col_75627, Value(0.0)}; call(G.css2_1628, undefined, t170535, uint32_t(2)); })}; invoke(t170533, NM(43), SITE(113439), t170534, uint32_t(2)); }); });
(void)({ const Value t170536 = g_75629; set(c2_75623, NM(25), t170536, SITE(113440)); t170536; });
(void)({ const Value t170537 = c2_75623; ({ const Value t170538[] = {Value((num(x_75624) - num(r_75626))), Value((num(y_75625) - num(r_75626))), Value((2.0 * num(r_75626))), Value((2.0 * num(r_75626)))}; invoke(t170537, NM(44), SITE(113441), t170538, uint32_t(4)); }); });
return undefined;
}
// p 91428
Value f12512(Value z_75783, Value h4_75784, Value d_75785, Value K_75779, Value X_75780, Value G16_75781) { if (missing(d_75785)) d_75785 = Value(0.0); 
return listed({({ const Value t170928 = K_75779; ({ const Value t170929[] = {add(X_75780, d_75785), z_75783}; invoke(t170928, NM(296), SITE(113616), t170929, uint32_t(2)); }); }), ({ const Value t170930 = K_75779; ({ const Value t170931[] = {add(G16_75781, h4_75784), z_75783}; invoke(t170930, NM(297), SITE(113617), t170931, uint32_t(2)); }); })});
}
Value w12512(const Call& c) { (void)c; const Value K_75779 = c.fn->held_()[0]; const Value X_75780 = c.fn->held_()[1]; const Value G16_75781 = c.fn->held_()[2]; return Value(f12512(c[0], c[1], c[2], K_75779, X_75780, G16_75781)); }
// iceworks 91876
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75929 = c[0]; Value i_75930 = c[1]; Value T4_75931 = c[2]; 
Value P14_75932 = ({ const Value t171254[] = {K_75929, i_75930, T4_75931}; call(G.begin2_2900, undefined, t171254, uint32_t(3)); }); Value mat5_75933 = ({ const Value t171255[] = {K_75929, T4_75931}; call(G.matOf_2917, undefined, t171255, uint32_t(2)); }); const Value t171256 = K_75929; needObject(t171256); Value L3_75934 = get(t171256, NM(171), SITE(113822)); Value c2_75935 = get(t171256, NM(128), SITE(113823)); Value time_75936 = get(t171256, NM(123), SITE(113824));
{ double e_75937 = 0.0;
for (; (e_75937 < 4.0); (e_75937 = (e_75937 + 1.0))) {
{
double x_75938 = ((-26.0) + (e_75937 * 9.0)); double R3_75939 = 3.8;
(void)({ const Value t171258 = P14_75932; ({ const Value t171259[] = {Value(x_75938), Value(5.2), Value(R3_75939), ({ const Value t171260[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75933, undefined, t171260, uint32_t(1)); }), Value(true)}; invoke(t171258, NM(231), SITE(113825), t171259, uint32_t(5)); }); });
(void)({ const Value t171261 = P14_75932; ({ const Value t171262[] = {listed({listed({listed({Value((x_75938 - 3.0)), Value(0.0)}), listed({Value((x_75938 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75938 + 3.0)), Value(0.0)}), listed({Value((x_75938 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75938 - R3_75939)), Value(5.2)}), listed({Value((x_75938 + R3_75939)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171261, NM(246), SITE(113826), t171262, uint32_t(3)); }); });
}
} }
(void)({ const Value t171263 = P14_75932; ({ const Value t171264[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171265[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75933, undefined, t171265, uint32_t(1)); })}; invoke(t171263, NM(82), SITE(113827), t171264, uint32_t(5)); }); });
(void)({ const Value t171266 = P14_75932; ({ const Value t171267[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171268 = K_75929; ({ const Value t171269[] = {({ const Value t171270 = K_75929; ({ const Value t171271[] = {({ const Value t171272 = mat5_75933; ({ const Value t171273[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171272, NM(1631), SITE(113828), t171273, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75934, NM(203), SITE(113829)))))}; invoke(t171270, NM(234), SITE(113830), t171271, uint32_t(3)); }); })}; invoke(t171268, NM(233), SITE(113831), t171269, uint32_t(1)); }); })}; invoke(t171266, NM(82), SITE(113832), t171267, uint32_t(5)); }); });
(void)({ const Value t171274 = P14_75932; ({ const Value t171275[] = {f3355(P14_75932, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171274, NM(246), SITE(113833), t171275, uint32_t(3)); }); });
(void)({ const Value t171276 = P14_75932; ({ const Value t171277[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171278[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75933, undefined, t171278, uint32_t(1)); }), Value(1.8)}; invoke(t171276, NM(246), SITE(113834), t171277, uint32_t(3)); }); });
(void)({ const Value t171279 = P14_75932; ({ const Value t171280[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171281[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75933, undefined, t171281, uint32_t(1)); })}; invoke(t171279, NM(481), SITE(113835), t171280, uint32_t(2)); }); });
{ double e_75940 = 0.0;
for (; (e_75940 < 6.0); (e_75940 = (e_75940 + 1.0))) {
{
double u_75941 = Jmod(({ double t171283 = (num(time_75936) * 0.12); (t171283 + (e_75940 / 6.0)); }), 1.0);
(void)({ const Value t171284 = P14_75932; ({ const Value t171285[] = {({ const Value t171286[] = {Value((-40.0)), Value(12.0), Value(u_75941)}; call(G.mix3_223, undefined, t171286, uint32_t(3)); }), ({ const Value t171287[] = {Value(3.4), Value(8.8), Value(u_75941)}; call(G.mix3_223, undefined, t171287, uint32_t(3)); }), Value(0.5), ({ const Value t171288[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75933, undefined, t171288, uint32_t(1)); }), Value(false)}; invoke(t171284, NM(231), SITE(113836), t171285, uint32_t(5)); }); });
}
} }
(void)({ const Value t171289[] = {K_75929, P14_75932, Value(32.0), Value(25.6)}; call(G.blinker_2918, undefined, t171289, uint32_t(4)); });
if (less(get(L3_75934, NM(203), SITE(113837)), Value(0.02), 1)) {
for (Walk t171290(listed({Value((-10.0)), Value(20.0)})); t171290.next();) { Value x_75942 = t171290.now();
(void)({ const Value t171291[] = {K_75929, ({ const Value t171292 = P14_75932; ({ const Value t171293[] = {x_75942}; invoke(t171292, NM(83), SITE(113838), t171293, uint32_t(1)); }); }), ({ const Value t171294 = P14_75932; ({ const Value t171295[] = {Value(6.0)}; invoke(t171294, NM(241), SITE(113839), t171295, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75932, NM(235), SITE(113840))))), G.COOL2_2684, Value((0.3 * num(get(L3_75934, NM(203), SITE(113841)))))}; call(G.glow2_2242, undefined, t171291, uint32_t(6)); });
}
}
(void)({ const double t171296 = 1.0; set(c2_75935, NM(45), Value(t171296), SITE(113842)); t171296; });
return undefined;
}
// function 95488
Value w12802(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77382 = c.fn->held_()[0]; const Value P14_77383 = c.fn->held_()[1]; const Value G16_77386 = c.fn->held_()[2]; const double w_77392 = num(c.fn->held_()[3]); const double n3_77389 = num(c.fn->held_()[4]); const Value X_77387 = c.fn->held_()[5];   
return ({ const Value t174609[] = {K_77382, P14_77383, Value(0.0), Value((num(G16_77386) * w_77392)), Value((n3_77389 + 1.0)), X_77387, f12801(1.0, n3_77389)}; call(G.pencil_3043, undefined, t174609, uint32_t(7)); });
}
// busstop 98302
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78486 = c[0]; Value q2_78487 = c[1]; Value T4_78488 = c[2]; 
Value P14_78489 = ({ const Value t177450[] = {K_78486, T4_78488}; call(G.at7_3111, undefined, t177450, uint32_t(2)); }); Value f3_78490 = ({ const Value t177451[] = {K_78486}; call(G.near6_2238, undefined, t177451, uint32_t(1)); }); bool hut8_78491 = (less(({ const Value t177452 = T4_78488; ({ const Value t177453[] = {Value(1.0)}; invoke(t177452, NM(126), SITE(117121), t177453, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78487, NM(108), SITE(117122)), Value(52.0), 0));
(void)({ const Value t177454 = P14_78489; ({ const Value t177455[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177456[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78490, undefined, t177456, uint32_t(1)); })}; invoke(t177454, NM(245), SITE(117123), t177455, uint32_t(2)); }); });
(void)({ const Value t177457 = P14_78489; ({ const Value t177458[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177459[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78490, undefined, t177459, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78489, NM(235), SITE(117124))))))}; invoke(t177457, NM(246), SITE(117125), t177458, uint32_t(3)); }); });
(void)({ const Value t177460 = P14_78489; ({ const Value t177461[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177462[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78490, undefined, t177462, uint32_t(1)); })}; invoke(t177460, NM(231), SITE(117126), t177461, uint32_t(4)); }); });
(void)({ const Value t177463 = P14_78489; ({ const Value t177464[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177465[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78490, undefined, t177465, uint32_t(1)); }), Value(false)}; invoke(t177463, NM(231), SITE(117127), t177464, uint32_t(5)); }); });
(void)({ const Value t177466 = P14_78489; ({ const Value t177467[] = {TX(8620), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177468[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78490, undefined, t177468, uint32_t(1)); })}; invoke(t177466, NM(37), SITE(117128), t177467, uint32_t(5)); }); });
(void)({ const Value t177469 = P14_78489; ({ const Value t177470[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177471[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78490, undefined, t177471, uint32_t(1)); })}; invoke(t177469, NM(82), SITE(117129), t177470, uint32_t(5)); }); });
if (hut8_78491) {
{
(void)({ const Value t177472 = P14_78489; ({ const Value t177473[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177474[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78490, undefined, t177474, uint32_t(1)); })}; invoke(t177472, NM(82), SITE(117130), t177473, uint32_t(5)); }); });
(void)({ const Value t177475 = P14_78489; ({ const Value t177476[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177477[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78490, undefined, t177477, uint32_t(1)); }), Value(false)}; invoke(t177475, NM(82), SITE(117131), t177476, uint32_t(6)); }); });
(void)({ const Value t177478 = P14_78489; ({ const Value t177479[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177480[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78490, undefined, t177480, uint32_t(1)); })}; invoke(t177478, NM(82), SITE(117132), t177479, uint32_t(5)); }); });
(void)({ const Value t177481 = P14_78489; ({ const Value t177482[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177483[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78490, undefined, t177483, uint32_t(1)); })}; invoke(t177481, NM(245), SITE(117133), t177482, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177484 = P14_78489; ({ const Value t177485[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177486[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78490, undefined, t177486, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78489, NM(235), SITE(117134))))))}; invoke(t177484, NM(246), SITE(117135), t177485, uint32_t(3)); }); });
}
Value t_78492 = ({ const Value t177487[] = {K_78486}; call(G.hourOf_2954, undefined, t177487, uint32_t(1)); });
if (((less(t_78492, Value(5.5), 1) && less(t_78492, Value(22.0), 0)) && less(({ const Value t177488 = T4_78488; ({ const Value t177489[] = {Value(2.0)}; invoke(t177488, NM(126), SITE(117136), t177489, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177490 = K_78486; ({ const Value t177491[] = {add(get(q2_78487, NM(77), SITE(117137)), Value(0.4)), Value((num(get(q2_78487, NM(108), SITE(117138))) - 0.1)), ({ Obj* t177492 = object(3); copyInto(t177492, ({ const Value t177493 = K_78486; ({ const Value t177494[] = {get(q2_78487, NM(110), SITE(117139))}; invoke(t177493, NM(353), SITE(117140), t177494, uint32_t(1)); }); })); t177492->put(NM(113), TX(866)); t177492->put(NM(114), Value((-1.0))); Value{t177492}; })}; invoke(t177490, NM(125), SITE(117141), t177491, uint32_t(3)); }); });
}
return undefined;
}
// fieldshrine 98495
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value K_78629 = c[0]; Value q2_78630 = c[1]; Value T4_78631 = c[2]; 
Value P14_78632 = ({ const Value t177920[] = {K_78629, T4_78631}; call(G.at7_3111, undefined, t177920, uint32_t(2)); }); Value f3_78633 = ({ const Value t177921[] = {K_78629}; call(G.near6_2238, undefined, t177921, uint32_t(1)); });
(void)({ const Value t177922[] = {K_78629, P14_78632, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177923[] = {get(q2_78630, NM(110), SITE(117393)), Value(6.0)}; call(G.mod2_3019, undefined, t177923, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177922, uint32_t(6)); });
(void)({ const Value t177924[] = {K_78629, P14_78632, Value(2.4), Value(6.0), TX(8545), ({ const Value t177925[] = {add(get(q2_78630, NM(110), SITE(117394)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t177925, uint32_t(2)); })}; call(G.grow2_3006, undefined, t177924, uint32_t(6)); });
(void)({ const Value t177926[] = {K_78629, P14_78632, Value((-0.6)), Value(2.4), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t177926, uint32_t(6)); });
(void)({ const Value t177927 = P14_78632; ({ const Value t177928[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177929[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78633, undefined, t177929, uint32_t(1)); })}; invoke(t177927, NM(82), SITE(117395), t177928, uint32_t(5)); }); });
(void)({ const Value t177930 = P14_78632; ({ const Value t177931[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177932[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78633, undefined, t177932, uint32_t(1)); })}; invoke(t177930, NM(82), SITE(117396), t177931, uint32_t(5)); }); });
(void)({ const Value t177933 = P14_78632; ({ const Value t177934[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177935[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78633, undefined, t177935, uint32_t(1)); })}; invoke(t177933, NM(245), SITE(117397), t177934, uint32_t(2)); }); });
return undefined;
}
// one8 98568
Value f12996(Value X_78688, Value d_78689, Value u_78690, Value K_78683, Value q2_78684, bool still12_78686, Value T4_78685) { Globals& G = *now_; 
(void)({ Value t178074 = get(q2_78684, NM(108), SITE(117491)); Value t178075 = get(q2_78684, NM(110), SITE(117492)); f3636(K_78683, X_78688, t178074, t178075, made(SHAPE(1917), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78689, (still12_78686 ? ({ 0.0; undefined; }) : ({ const Value t178073[] = {u_78690}; call(G.step3_3116, undefined, t178073, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8645), TX(934)})})); });
Value P14_78691 = ({ const Value t178076[] = {K_78683, ({ const Value t178077 = K_78683; ({ const Value t178078[] = {X_78688, get(q2_78684, NM(108), SITE(117493))}; invoke(t178077, NM(296), SITE(117494), t178078, uint32_t(2)); }); }), ({ const Value t178079 = K_78683; ({ const Value t178080[] = {({ const Value t178081 = get(K_78683, NM(119), SITE(117495)); ({ const Value t178082[] = {X_78688}; invoke(t178081, NM(40), SITE(117496), t178082, uint32_t(1)); }); }), get(q2_78684, NM(108), SITE(117497))}; invoke(t178079, NM(297), SITE(117498), t178080, uint32_t(2)); }); }), get(T4_78685, NM(235), SITE(117499)), get(T4_78685, NM(239), SITE(117500)), d_78689}; call(G.pen6_2956, undefined, t178076, uint32_t(6)); });
(void)({ const Value t178083 = P14_78691; ({ const Value t178084[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178086 = ({ const Value t178085[] = {K_78683}; call(G.near6_2238, undefined, t178085, uint32_t(1)); }); ({ const Value t178087[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178086, undefined, t178087, uint32_t(1)); }); })}; invoke(t178083, NM(245), SITE(117501), t178084, uint32_t(2)); }); });
if (still12_78686) {
(void)({ const Value t178088 = P14_78691; ({ const Value t178089[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178091 = ({ const Value t178090[] = {K_78683}; call(G.near6_2238, undefined, t178090, uint32_t(1)); }); ({ const Value t178092[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178091, undefined, t178092, uint32_t(1)); }); }), Value(false)}; invoke(t178088, NM(231), SITE(117502), t178089, uint32_t(5)); }); });
}
return undefined;
}
Value w12996(const Call& c) { (void)c; const Value K_78683 = c.fn->held_()[0]; const Value q2_78684 = c.fn->held_()[1]; const bool still12_78686 = truthy(c.fn->held_()[2]); const Value T4_78685 = c.fn->held_()[3]; return Value(f12996(c[0], c[1], c[2], K_78683, q2_78684, still12_78686, T4_78685)); }
// tsunamisign 98974
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_78994 = c[0]; Value q2_78995 = c[1]; Value T4_78996 = c[2]; 
Value P14_78997 = ({ const Value t179000[] = {K_78994, T4_78996}; call(G.at7_3111, undefined, t179000, uint32_t(2)); }); Value f3_78998 = ({ const Value t179001[] = {K_78994}; call(G.near6_2238, undefined, t179001, uint32_t(1)); });
(void)({ const Value t179002[] = {K_78994, P14_78997, Value(0.0), Value(2.6)}; call(G.mast3_3120, undefined, t179002, uint32_t(4)); });
(void)({ const Value t179003 = P14_78997; ({ const Value t179004[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t179005[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78998, undefined, t179005, uint32_t(1)); })}; invoke(t179003, NM(82), SITE(118053), t179004, uint32_t(5)); }); });
(void)({ const Value t179006 = P14_78997; ({ const Value t179007[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t179008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179008, uint32_t(1)); }), Value(false)}; invoke(t179006, NM(245), SITE(118054), t179007, uint32_t(3)); }); });
(void)({ const Value t179009 = P14_78997; ({ const Value t179010[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t179011[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179011, uint32_t(1)); }), null}; invoke(t179009, NM(481), SITE(118055), t179010, uint32_t(3)); }); });
(void)({ const Value t179012 = P14_78997; ({ const Value t179013[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t179014[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179014, uint32_t(1)); }), Value(false)}; invoke(t179012, NM(231), SITE(118056), t179013, uint32_t(5)); }); });
(void)({ const Value t179015 = P14_78997; ({ const Value t179016[] = {TX(8681), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t179015, NM(37), SITE(118057), t179016, uint32_t(5)); }); });
(void)({ const Value t179017 = P14_78997; ({ const Value t179018[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t179019[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179019, uint32_t(1)); })}; invoke(t179017, NM(82), SITE(118058), t179018, uint32_t(5)); }); });
(void)({ const Value t179020 = P14_78997; ({ const Value t179021[] = {TX(8681), Value(0.0), Value(1.32), Value(0.22), ({ const Value t179022[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78998, undefined, t179022, uint32_t(1)); })}; invoke(t179020, NM(37), SITE(118059), t179021, uint32_t(5)); }); });
return undefined;
}
// hoshigaki 99169
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K_79146 = c[0]; Value q2_79147 = c[1]; Value T4_79148 = c[2]; 
Value P14_79149 = ({ const Value t179430[] = {K_79146, T4_79148}; call(G.at7_3111, undefined, t179430, uint32_t(2)); }); Value f3_79150 = ({ const Value t179431[] = {K_79146}; call(G.near6_2238, undefined, t179431, uint32_t(1)); });
for (Walk t179432(listed({Value((-2.4)), Value(2.4)})); t179432.next();) { Value a2_79151 = t179432.now();
(void)({ const Value t179433 = P14_79149; ({ const Value t179434[] = {listed({listed({listed({a2_79151, Value(0.0)}), listed({a2_79151, Value(2.6)})})}), ({ const Value t179435[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79150, undefined, t179435, uint32_t(1)); }), Value(1.8)}; invoke(t179433, NM(246), SITE(118266), t179434, uint32_t(3)); }); });
}
(void)({ const Value t179436 = P14_79149; ({ const Value t179437[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179438[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79150, undefined, t179438, uint32_t(1)); }), Value(1.8)}; invoke(t179436, NM(246), SITE(118267), t179437, uint32_t(3)); }); });
{ double e_79152 = 0.0;
for (; (e_79152 < 11.0); (e_79152 = (e_79152 + 1.0))) {
{
double a2_79153 = ((-2.2) + (e_79152 * 0.44));
(void)({ const Value t179440 = P14_79149; ({ const Value t179441[] = {listed({listed({listed({Value(a2_79153), Value(2.5)}), listed({Value(a2_79153), Value(0.9)})})}), get(T4_79148, NM(239), SITE(118268)), Value(0.5)}; invoke(t179440, NM(246), SITE(118269), t179441, uint32_t(3)); }); });
{ double k_79154 = 0.0;
for (; (k_79154 < 5.0); (k_79154 = (k_79154 + 1.0))) {
(void)({ const Value t179443 = P14_79149; ({ const Value t179444[] = {Value(a2_79153), Value((2.2 - (k_79154 * 0.3))), Value(0.1), ({ const Value t179445[] = {({ const Value t179446[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179447[] = {get(q2_79147, NM(110), SITE(118270)), Value(e_79152), Value(k_79154)}; call(G.hash_226, undefined, t179447, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179446, uint32_t(3)); })}; call(f3_79150, undefined, t179445, uint32_t(1)); }), Value(false)}; invoke(t179443, NM(231), SITE(118271), t179444, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// shop 99345
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79209 = c[0]; Value i_79210 = c[1]; Value B12_79211 = c[2]; Value T4_79212 = c[3]; 
Value P14_79213 = ({ const Value t179568[] = {K_79209, ({ const Value t179569 = B12_79211; ({ const Value t179570[] = {Value(0.0)}; invoke(t179569, NM(83), SITE(118335), t179570, uint32_t(1)); }); }), ({ const Value t179571 = B12_79211; ({ const Value t179572[] = {Value(0.0)}; invoke(t179571, NM(241), SITE(118336), t179572, uint32_t(1)); }); }), get(B12_79211, NM(235), SITE(118337)), get(T4_79212, NM(239), SITE(118338))}; call(G.pen6_2956, undefined, t179568, uint32_t(5)); }); Value acc_79216 = get(T4_79212, NM(867), SITE(118339)); const Value t179573 = K_79209; needObject(t179573); Value c2_79217 = get(t179573, NM(128), SITE(118340)); Value L3_79218 = get(t179573, NM(171), SITE(118341));
(void)({ const double t179574 = 1.0; set(c2_79217, NM(162), Value(t179574), SITE(118342)); t179574; });
(void)({ const Value t179575 = P14_79213; ({ const Value t179576[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13081(listed({Value(228.0), Value(228.0), Value(222.0)}), K_79209, T4_79212)}; invoke(t179575, NM(82), SITE(118343), t179576, uint32_t(5)); }); });
(void)({ const Value t179577 = P14_79213; ({ const Value t179578[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13081(acc_79216, K_79209, T4_79212)}; invoke(t179577, NM(82), SITE(118344), t179578, uint32_t(5)); }); });
(void)({ const Value t179579 = P14_79213; ({ const Value t179580[] = {({ Value t179581 = listed({TX(8701), TX(8702), TX(8703)}); element(t179581, Jmod(num(get(i_79210, NM(106), SITE(118345))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t179582 = K_79209; ({ const Value t179583[] = {G.WHITE23_2945, Value(0.96)}; invoke(t179582, NM(233), SITE(118346), t179583, uint32_t(2)); }); })}; invoke(t179579, NM(37), SITE(118347), t179580, uint32_t(5)); }); });
(void)({ const Value t179584 = P14_79213; ({ const Value t179585[] = {({ const Value t179587 = ({ const Value t179586 = get(i_79210, NM(64), SITE(118348)); truthy(t179586) ? t179586 : TX(2); }); invoke(t179587, NM(1564), SITE(118349), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t179588 = K_79209; ({ const Value t179589[] = {G.WHITE23_2945, Value(0.92)}; invoke(t179588, NM(233), SITE(118350), t179589, uint32_t(2)); }); })}; invoke(t179584, NM(37), SITE(118351), t179585, uint32_t(5)); }); });
(void)({ const Value t179590 = T4_79212; ({ const Value t179591[] = {B12_79211}; invoke(t179590, NM(419), SITE(118352), t179591, uint32_t(1)); }); });
(void)({ const Value t179592 = P14_79213; ({ const Value t179593[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13081(listed({Value(214.0), Value(216.0), Value(212.0)}), K_79209, T4_79212)}; invoke(t179592, NM(82), SITE(118353), t179593, uint32_t(5)); }); });
(void)({ const Value t179594 = P14_79213; ({ const Value t179595[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13081(listed({Value(92.0), Value(98.0), Value(104.0)}), K_79209, T4_79212)}; invoke(t179594, NM(82), SITE(118354), t179595, uint32_t(5)); }); });
(void)({ const Value t179596 = P14_79213; ({ const Value t179597[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13081(listed({Value(42.0), Value(110.0), Value(178.0)}), K_79209, T4_79212)}; invoke(t179596, NM(82), SITE(118355), t179597, uint32_t(5)); }); });
(void)({ const Value t179598 = P14_79213; ({ const Value t179599[] = {TX(8704), Value(9.1), Value(3.3), Value(0.42), ({ const Value t179600 = K_79209; ({ const Value t179601[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179600, NM(233), SITE(118356), t179601, uint32_t(2)); }); })}; invoke(t179598, NM(37), SITE(118357), t179599, uint32_t(5)); }); });
for (Walk t179602(listed({Value(7.0), Value(11.0)})); t179602.next();) { Value a2_79221 = t179602.now();
(void)({ const Value t179603 = P14_79213; ({ const Value t179604[] = {Value((num(a2_79221) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13081(({ Value t179605 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t179605, (truthy(double(i32(num(a2_79221)) & i32(1.0))) ? 0.0 : 1.0)); }), K_79209, T4_79212)}; invoke(t179603, NM(82), SITE(118358), t179604, uint32_t(5)); }); });
}
(void)({ const Value t179606 = P14_79213; ({ const Value t179607[] = {({ const Value t179608 = global(NM(154), SITE(118359)); ({ const Value t179609[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w13082, "", 2, {K_79209}, 2))}; invoke(t179608, NM(100), SITE(118360), t179609, uint32_t(2)); }); }), f13081(listed({Value(230.0), Value(236.0), Value(240.0)}), K_79209, T4_79212), Value(0.8)}; invoke(t179606, NM(246), SITE(118361), t179607, uint32_t(3)); }); });
(void)f3454(K_79209, P14_79213, Value((-8.0)), get(i_79210, NM(106), SITE(118362)), MISSING);
(void)f3454(K_79209, P14_79213, Value((-9.15)), add(get(i_79210, NM(106), SITE(118363)), Value(1.0)), MISSING);
{ double e_79224 = 0.0;
for (; (e_79224 < 3.0); (e_79224 = (e_79224 + 1.0))) {
{
(void)({ const Value t179611 = P14_79213; ({ const Value t179612[] = {Value(12.8), Value((e_79224 * 0.3)), Value(0.9), Value(0.28), f13081(listed({Value(44.0), Value(46.0), Value(48.0)}), K_79209, T4_79212)}; invoke(t179611, NM(82), SITE(118364), t179612, uint32_t(5)); }); });
}
} }
(void)({ const Value t179613 = P14_79213; ({ const Value t179614[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13081(listed({Value(44.0), Value(104.0), Value(180.0)}), K_79209, T4_79212)}; invoke(t179613, NM(82), SITE(118365), t179614, uint32_t(5)); }); });
(void)({ const Value t179615 = P14_79213; ({ const Value t179616[] = {TX(8705), Value(14.55), Value(0.7), Value(0.28), ({ const Value t179617 = K_79209; ({ const Value t179618[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179617, NM(233), SITE(118366), t179618, uint32_t(2)); }); })}; invoke(t179615, NM(37), SITE(118367), t179616, uint32_t(5)); }); });
{ double e_79225 = 0.0;
for (; (e_79225 < 3.0); (e_79225 = (e_79225 + 1.0))) {
{
double a2_79226 = ((-11.0) - (e_79225 * 1.1));
(void)({ const Value t179620 = P14_79213; ({ const Value t179621[] = {listed({listed({listed({Value(a2_79226), Value(0.0)}), listed({Value(a2_79226), Value(2.7)})})}), f13081(listed({Value(190.0), Value(194.0), Value(196.0)}), K_79209, T4_79212), Value(1.2)}; invoke(t179620, NM(246), SITE(118368), t179621, uint32_t(3)); }); });
double sw_79227 = (0.06 * std::sin(({ double t179622 = (num(get(K_79209, NM(123), SITE(118369))) * 2.0); (t179622 + e_79225); })));
(void)({ const Value t179623 = P14_79213; ({ const Value t179624[] = {listed({listed({Value(a2_79226), Value(2.65)}), listed({Value(((a2_79226 + 0.56) + sw_79227)), Value(2.62)}), listed({Value(((a2_79226 + 0.56) + (sw_79227 * 1.6))), Value(0.7)}), listed({Value(a2_79226), Value(0.74)})}), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_79216), K_79209, T4_79212)}; invoke(t179623, NM(245), SITE(118370), t179624, uint32_t(2)); }); });
(void)({ const Value t179625 = P14_79213; ({ const Value t179626[] = {TX(8706), Value((a2_79226 + 0.28)), Value(1.9), Value(0.34), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? acc_79216 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79209, T4_79212)}; invoke(t179625, NM(37), SITE(118371), t179626, uint32_t(5)); }); });
(void)({ const Value t179627 = P14_79213; ({ const Value t179628[] = {TX(8707), Value((a2_79226 + 0.28)), Value(1.4), Value(0.34), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? acc_79216 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79209, T4_79212)}; invoke(t179627, NM(37), SITE(118372), t179628, uint32_t(5)); }); });
}
} }
if (less(({ const Value t179629[] = {K_79209}; call(G.eve3_2965, undefined, t179629, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t179630[] = {K_79209, P14_79213, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_79216, Value(1.2)}; call(G.tube4_2243, undefined, t179630, uint32_t(5)); });
}
return undefined;
}
// size2 100609
Value f13179(double q2_79604, Value most_79541) { Globals& G = *now_; 
return ({ const Value t180220 = ({ const Value t180218 = G.STEPS2_3200; ({ const Value t180219[] = {Value(function(w13180, "", 1, {Value(q2_79604)}, 2))}; invoke(t180218, NM(355), SITE(118748), t180219, uint32_t(1)); }); }); truthy(t180220) ? t180220 : most_79541; });
}
// vents 101253
Value w13213(const Call& c) { (void)c;     Value l_79725 = c[0]; Value at14_79726 = c[1]; 
return (truthy(({ Value t180443; t180443 = ({ const Value t180444 = l_79725; if (t180444.none()) goto L180442; lengthOf(t180444, SITE(118938)); }); L180442: t180443; })) ? ({ const Value t180440 = ({ const Value t180438 = ({ const Value t180436 = l_79725; ({ const Value t180437[] = {Value(function(w13214, "", 2, {}, 2))}; invoke(t180436, NM(67), SITE(118935), t180437, uint32_t(1)); }); }); ({ const Value t180439[] = {Value(0.0), Value(12.0)}; invoke(t180438, NM(211), SITE(118936), t180439, uint32_t(2)); }); }); ({ const Value t180441[] = {Value(function(w13215, "", 1, {at14_79726}, 2))}; invoke(t180440, NM(16), SITE(118937), t180441, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// box10 101617
Value f13263(double u0_80021, double u1_80022, double y02_80023, double y12_80024, double w2_80025, Value c3_80026, Value roof4_80027, double back5_79989, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { if (missing(roof4_80027)) roof4_80027 = f13260(c3_80026, 1.12); 
(void)f13262(Value(u0_80021), Value(u1_80022), y02_80023, y12_80024, w2_80025, c3_80026, MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
double u_80028 = ((back5_79989 > 0.0) ? u1_80022 : u0_80021);
(void)({ const Value t180896 = L3_79980; ({ const Value t180897[] = {f13259(Value(u_80028), Value(y02_80023), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y02_80023), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13260(c3_80026, 0.8), Value(3.0)}; invoke(t180896, NM(1626), SITE(119251), t180897, uint32_t(6)); }); });
(void)({ const Value t180898 = L3_79980; ({ const Value t180899[] = {f13259(Value(u0_80021), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u1_80022), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u1_80022), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u0_80021), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), roof4_80027, Value(3.0)}; invoke(t180898, NM(1626), SITE(119252), t180899, uint32_t(6)); }); });
return undefined;
}
// van 102877
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80256 = c[0]; Value d_80257 = c[1]; Value c2_80258 = c[2]; Value t181106 = c[3]; if (t181106.undef()) t181106 = Value(5.4); Value long5_80259 = t181106; Value t181107 = c[4]; if (t181107.undef()) t181107 = Value(2.45); Value high4_80260 = t181107; 
(void)({ const Value t181108 = self; ({ const Value t181109[] = {X_80256, d_80257}; invoke(t181108, NM(53), SITE(119386), t181109, uint32_t(2)); }); });
double h0_80261 = 0.42; double y_80262 = (num(high4_80260) * 0.5); Value D9_80263 = add(d_80257, Value(1.95));
(void)({ const Value t181110 = self; ({ const Value t181111[] = {X_80256, Value((num(add(X_80256, long5_80259)) - 1.0)), d_80257, D9_80263, Value(h0_80261), high4_80260, c2_80258}; invoke(t181110, NM(82), SITE(119387), t181111, uint32_t(7)); }); });
(void)({ const Value t181112 = self; ({ const Value t181113[] = {listed({listed({Value((num(add(X_80256, long5_80259)) - 1.0)), Value(h0_80261), d_80257}), listed({add(X_80256, long5_80259), Value(h0_80261), d_80257}), listed({add(X_80256, long5_80259), Value(y_80262), d_80257}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, d_80257})}), ({ const Value t181114[] = {c2_80258, Value(0.92)}; call(G.dim6_3307, undefined, t181114, uint32_t(2)); })}; invoke(t181112, NM(644), SITE(119388), t181113, uint32_t(2)); }); });
(void)({ const Value t181115 = self; ({ const Value t181116[] = {listed({listed({add(X_80256, long5_80259), Value(y_80262), d_80257}), listed({add(X_80256, long5_80259), Value(y_80262), D9_80263}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, D9_80263}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, d_80257})}), get(G.C2_3308, NM(266), SITE(119389))}; invoke(t181115, NM(644), SITE(119390), t181116, uint32_t(2)); }); });
(void)({ const Value t181117 = self; ({ const Value t181118[] = {add(X_80256, long5_80259), d_80257, D9_80263, Value(h0_80261), Value(y_80262), ({ const Value t181119[] = {c2_80258, Value(0.8)}; call(G.dim6_3307, undefined, t181119, uint32_t(2)); })}; invoke(t181117, NM(84), SITE(119391), t181118, uint32_t(6)); }); });
(void)({ const Value t181120 = self; ({ const Value t181121[] = {Value((num(add(X_80256, long5_80259)) - 1.9)), Value((num(add(X_80256, long5_80259)) - 0.85)), Value((y_80262 + 0.05)), Value((num(high4_80260) - 0.3)), Value((num(d_80257) - 0.02)), get(G.C2_3308, NM(266), SITE(119392))}; invoke(t181120, NM(341), SITE(119393), t181121, uint32_t(6)); }); });
(void)({ const Value t181122 = self; ({ const Value t181123[] = {listed({add(X_80256, Value(0.95)), Value((num(add(X_80256, long5_80259)) - 0.95))}), Value((num(d_80257) - 0.03)), Value(0.36)}; invoke(t181122, NM(1432), SITE(119394), t181123, uint32_t(3)); }); });
return undefined;
}
// mobile 103038
Value w13324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80368 = c[0]; Value d_80369 = c[1]; 
(void)({ const Value t181400 = self; ({ const Value t181401[] = {X_80368, d_80369}; invoke(t181400, NM(53), SITE(119541), t181401, uint32_t(2)); }); });
(void)({ const Value t181402 = self; ({ const Value t181403[] = {Value((num(X_80368) - 1.0)), add(X_80368, Value(1.0)), Value((num(d_80369) - 0.5)), add(d_80369, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3308, NM(1692), SITE(119542))}; invoke(t181402, NM(82), SITE(119543), t181403, uint32_t(7)); }); });
(void)({ const Value t181404 = self; ({ const Value t181405[] = {listed({X_80368}), Value((num(d_80369) - 0.53)), Value(0.32)}; invoke(t181404, NM(1432), SITE(119544), t181405, uint32_t(3)); }); });
(void)({ const Value t181406 = self; ({ const Value t181407[] = {Value((num(X_80368) - 0.06)), add(X_80368, Value(0.06)), Value((num(d_80369) - 0.06)), add(d_80369, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3308, NM(1699), SITE(119545))}; invoke(t181406, NM(82), SITE(119546), t181407, uint32_t(7)); }); });
for (Walk t181408(listed({Value(7.1), Value(7.7)})); t181408.next();) { Value y_80370 = t181408.now();
(void)({ const Value t181409 = self; ({ const Value t181410[] = {Value((num(X_80368) - 0.75)), add(X_80368, Value(0.75)), Value((num(d_80369) - 0.3)), Value((num(d_80369) - 0.08)), y_80370, add(y_80370, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181409, NM(82), SITE(119547), t181410, uint32_t(7)); }); });
}
(void)({ const Value t181411 = self; ({ const Value t181412[] = {X_80368, Value((num(d_80369) - 0.4)), Value(7.7), made(SHAPE(1943), {Value(4.0), ({ const Value t181413 = get(get(self, NM(1746), SITE(119548)), NM(1331), SITE(119549)); truthy(t181413) ? t181413 : Value(0.8); }), Value(3.4)})}; invoke(t181411, NM(257), SITE(119550), t181412, uint32_t(4)); }); });
return undefined;
}
// function 104237
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value PAINTS2_81079 = c.fn->held_()[1];  Value q2_81119 = c[0]; 
(void)({ const Value t183381 = K_81069; ({ const Value t183382[] = {add(q2_81119, Value(1.0)), Value(3.0)}; invoke(t183381, NM(53), SITE(120463), t183382, uint32_t(2)); }); });
(void)({ const Value t183383 = K_81069; ({ const Value t183384[] = {q2_81119, add(q2_81119, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183385[] = {element(PAINTS2_81079, 1.0), Value(0.9)}; call(G.dim6_3307, undefined, t183385, uint32_t(2)); })}; invoke(t183383, NM(82), SITE(120464), t183384, uint32_t(7)); }); });
for (Walk t183386(listed({Value(0.2), Value(2.0)})); t183386.next();) { Value e_81120 = t183386.now();
(void)({ const Value t183387 = K_81069; ({ const Value t183388[] = {Value((num(add(q2_81119, e_81120)) - 0.12)), add(add(q2_81119, e_81120), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183387, NM(82), SITE(120465), t183388, uint32_t(7)); }); });
}
(void)({ const Value t183389 = K_81069; ({ const Value t183390[] = {add(q2_81119, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183389, NM(1659), SITE(120466), t183390, uint32_t(5)); }); });
(void)({ const Value t183391 = K_81069; ({ const Value t183392[] = {add(q2_81119, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183391, NM(1659), SITE(120467), t183392, uint32_t(5)); }); });
return undefined;
}
// flat 105182
Value w13472(const Call& c) { (void)c;   const Value L3_81291 = c.fn->held_()[0]; const Value a2_81294 = c.fn->held_()[1]; const Value sc_81290 = c.fn->held_()[2]; const Value out10_81293 = c.fn->held_()[3]; const Value at14_81292 = c.fn->held_()[4];  Value s0_81307 = c[0]; Value s1_81308 = c[1]; Value o0_81309 = c[2]; Value o1_81310 = c[3]; Value c2_81311 = c[4]; Value t183849 = c[5]; if (t183849.undef()) t183849 = Value(0.03); Value h4_81312 = t183849; Value t183850 = c[6]; if (t183850.undef()) t183850 = Value(3.0); Value k_81313 = t183850; Value t183851 = c[7]; if (t183851.undef()) t183851 = o0_81309; Value o2_81314 = t183851; Value t183852 = c[8]; if (t183852.undef()) t183852 = o1_81310; Value o3_81315 = t183852; 
return ({ const Value t183853 = L3_81291; ({ const Value t183854[] = {f13469(s0_81307, o0_81309, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s0_81307, o1_81310, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s1_81308, o3_81315, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s1_81308, o2_81314, h4_81312, sc_81290, out10_81293, at14_81292), c2_81311, k_81313}; invoke(t183853, NM(1626), SITE(120757), t183854, uint32_t(6)); }); });
}
// function 105667
Value w13507(const Call& c) { (void)c;   const Value s2_81451 = c.fn->held_()[0];  Value i_81452 = c[0]; 
return Value((less(s2_81451, Value((num(get(i_81452, NM(77), SITE(121026))) - 6.0)), 1) && less(s2_81451, add(get(i_81452, NM(75), SITE(121027)), Value(6.0)), 0)));
}
// g 105902
Value f13548(Value v_81671, Value f3_81672) { 
return (equal(Value(kindOf(v_81671)), TX(111)) ? ({ const Value t184519[] = {f3_81672}; call(v_81671, undefined, t184519, uint32_t(1)); }) : v_81671);
}
// V3 106291
Value f13637(double i_82173, double j_82174, double nu_82141, double nv_82142, Value d_82125, Value F6_82128, Value pt_82129, Value G16_82140, Value out10_82133) { 
double u_82175 = (((i_82173 / nu_82141) * M_PI) * 2.0); double e_82176 = ((Jpow((j_82174 / nv_82142), 0.86) * M_PI) / 2.0); double r_82177 = std::cos(e_82176); Value X_82178 = ({ Value t185292 = get(d_82125, NM(1058), SITE(121639)); add(t185292, Value(((num(get(d_82125, NM(90), SITE(121640))) * r_82177) * std::cos(u_82175)))); }); Value z_82179 = ({ Value t185293 = get(d_82125, NM(1622), SITE(121641)); add(t185293, Value(((num(get(d_82125, NM(90), SITE(121642))) * r_82177) * std::sin(u_82175)))); }); Value f3_82180 = ({ const Value t185294[] = {X_82178}; call(F6_82128, undefined, t185294, uint32_t(1)); }); Value p_82181 = ({ const Value t185295[] = {f3_82180, Value((30.0 - num(z_82179))), Value(0.0)}; call(pt_82129, undefined, t185295, uint32_t(3)); });
(void)({ const double t185297 = ({ double t185296 = (num(G16_82140) - num(get(out10_82133, NM(8), SITE(121643)))); (t185296 + (num(get(d_82125, NM(428), SITE(121644))) * std::sin(e_82176))); }); put(p_82181, Value(1.0), Value(t185297)); t185297; });
(void)({ const Value t185298 = p_82181; ({ const Value t185299[] = {X_82178, Value((30.0 - num(z_82179)))}; invoke(t185298, NM(2), SITE(121645), t185299, uint32_t(2)); }); });
return p_82181;
}
// function 106439
Value w13681(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82396 = c[0]; 
return Value((num(({ const Value t185560[] = {f3_82396}; call(o_82385, undefined, t185560, uint32_t(1)); })) - e_82389));
}
// repaint 106752
Value w13758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186008 = self; ({ const Value t186009[] = {({ const Value t186010 = get(self, NM(1637), SITE(122242)); invoke(t186010, NM(202), SITE(122243), nullptr, uint32_t(0)); })}; invoke(t186008, NM(448), SITE(122244), t186009, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1637), SITE(122245)), SITE(122246)))) {
(void)({ const Value t186011 = get(get(self, NM(1302), SITE(122247)), NM(312), SITE(122248)); ({ const Value t186012[] = {get(self, NM(122), SITE(122249))}; invoke(t186011, NM(3092), SITE(122250), t186012, uint32_t(1)); }); });
}
return undefined;
}
// put6 106936
Value w13786(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82872 = c.fn->held_()[0]; const Value V3_82868 = c.fn->held_()[1];  Value key7_82882 = c[0]; Value A3_82883 = c[1]; Value B12_82884 = c[2]; Value C5_82885 = c[3]; Value E2_82886 = c[4]; Value t186275 = c[5]; if (t186275.undef()) t186275 = Value(1.0); Value sh3_82887 = t186275; Value t186276 = c[6]; if (t186276.undef()) t186276 = Value((-1.0)); Value m0_82888 = t186276; Value t186277 = c[7]; if (t186277.undef()) t186277 = Value(1.0); Value m1_82889 = t186277; 
Value d_82890 = ({ const Value t186278 = D9_82872; ({ const Value t186279[] = {key7_82882}; invoke(t186278, NM(176), SITE(122498), t186279, uint32_t(1)); }); });
if (({ Value t186283 = ({ Value t186281; t186281 = ({ const Value t186282 = d_82890; if (t186282.none()) goto L186280; get(t186282, NM(7), SITE(122499)); }); L186280: t186281; }); equal(t186283, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82891 = ({ Value t186284 = add(get(d_82890, NM(7), SITE(122500)), Value(0.5)); (num(t186284) / num(get(self, NM(3148), SITE(122501)))); }); double u1_82892 = ({ double t186286 = (num(({ Value t186285 = get(d_82890, NM(7), SITE(122502)); add(t186285, get(d_82890, NM(770), SITE(122503))); })) - 0.5); (t186286 / num(get(self, NM(3148), SITE(122504)))); }); double v0_82893 = ({ double t186288 = (num(({ Value t186287 = get(d_82890, NM(8), SITE(122505)); add(t186287, get(d_82890, NM(200), SITE(122506))); })) - 0.5); (t186288 / num(get(self, NM(3149), SITE(122507)))); }); double v1_82894 = ({ Value t186289 = add(get(d_82890, NM(8), SITE(122508)), Value(0.5)); (num(t186289) / num(get(self, NM(3149), SITE(122509)))); });
for (Walk t186290(listed({listed({A3_82883, m0_82888, Value(v0_82893)}), listed({B12_82884, m1_82889, Value(v0_82893)}), listed({C5_82885, m1_82889, Value(v1_82894)}), listed({A3_82883, m0_82888, Value(v0_82893)}), listed({C5_82885, m1_82889, Value(v1_82894)}), listed({E2_82886, m0_82888, Value(v1_82894)})})); t186290.next();) { const Value t186291 = listOf(t186290.now()); Value p_82897 = element(t186291, 0.0); Value u_82898 = element(t186291, 1.0); Value v_82899 = element(t186291, 2.0);
(void)({ const Value t186292 = V3_82868; ({ const Value t186293[] = {element(p_82897, 0.0), element(p_82897, 1.0), element(p_82897, 2.0), Value(f13787(u_82898, u0_82891, u1_82892)), v_82899, Value(0.0), sh3_82887}; invoke(t186292, NM(2), SITE(122510), t186293, uint32_t(7)); }); });
}
return undefined;
}
// v 106974
Value w13794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82932 = c.fn->held_()[0];  Value h4_82943 = c[0]; 
return Value(({ Value t186301 = ({ Value t186300 = get(d_82932, NM(8), SITE(122518)); add(t186300, Value(({ double t186299 = (num(element(get(d_82932, NM(82), SITE(122519)), 3.0)) - num(h4_82943)); (t186299 * num(get(d_82932, NM(554), SITE(122520)))); }))); }); (num(t186301) / num(get(self, NM(3149), SITE(122521)))); }));
}
// MID 108351
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3510);
}
// function 110045
Value w13920(const Call& c) { (void)c;   const Value sc_83355 = c.fn->held_()[0]; const Value out10_83356 = c.fn->held_()[1];  Value X_83361 = c[0]; 
return ({ const Value t187254 = sc_83355; ({ const Value t187255[] = {X_83361, out10_83356}; invoke(t187254, NM(173), SITE(123161), t187255, uint32_t(2)); }); });
}
// data 110413
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187357[] = {get(self, NM(96), SITE(123251)), Value(0.0), Value((num(get(self, NM(115), SITE(123252))) * 24.0))}; construct(global(NM(1137), SITE(123253)), t187357, uint32_t(3)); });
}
// mild 110500
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83436 = c[0]; Value d_83437 = c[1]; Value h4_83438 = c[2]; 
Value m3_83439 = get(get(self, NM(4), SITE(123379)), NM(92), SITE(123380)); double k_83440 = (1.0 - num(({ const Value t187463[] = {Value(({ double t187465 = ((num(get(m3_83439, NM(77), SITE(123381))) - 60.0) - num(X_83436)); Jmax(Jmax(t187465, (({ double t187464 = (num(X_83436) - num(get(m3_83439, NM(77), SITE(123382)))); (t187464 - num(get(m3_83439, NM(75), SITE(123383)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_225, undefined, t187463, uint32_t(3)); })));
if ((k_83440 <= 0.0)) {
return h4_83438;
}
Value H6_83441 = ({ const Value t187466 = get(self, NM(4), SITE(123384)); ({ const Value t187467[] = {X_83436}; invoke(t187466, NM(40), SITE(123385), t187467, uint32_t(1)); }); });
if (truthy(({ Value t187469; t187469 = ({ const Value t187470 = get(get(self, NM(4), SITE(123386)), NM(1746), SITE(123387)); if (t187470.none()) goto L187468; get(t187470, NM(249), SITE(123388)); }); L187468: t187469; }))) {
return ({ const Value t187471[] = {h4_83438, Value((num(H6_83441) - 0.5)), Value((k_83440 * (1.0 - num(({ const Value t187472[] = {d_83437, Value(40.0), Value(90.0)}; call(G.ease_225, undefined, t187472, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t187471, uint32_t(3)); });
}
double r_83442 = ({ double t187473 = (Jmax(0.0, (num(d_83437) - 14.0)) * 0.045); (t187473 + (Jmax(0.0, (num(d_83437) - 130.0)) * 0.22)); });
return ({ const Value t187474[] = {h4_83438, ({ const Value t187475[] = {h4_83438, Value(((num(H6_83441) - r_83442) - 0.06)), add(H6_83441, Value(r_83442))}; call(G.clamp4_222, undefined, t187475, uint32_t(3)); }), Value(k_83440)}; call(G.mix3_223, undefined, t187474, uint32_t(3)); });
}
// wooded 111361
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84341 = c[0]; Value S03_84342 = c[1]; Value S110_84343 = c[2]; Value tun_84344 = c[3]; Value all6_84345 = c[4]; Value RGN_84346 = c[5]; Value rl2_84347 = c[6]; 
Value w_84348 = get(self, NM(4), SITE(124922)); Value st4_84349 = get(self, NM(121), SITE(124923)); Value sd_84350 = get(w_84348, NM(106), SITE(124924)); Value g_84351 = ({ const Value t189206 = st4_84349; ({ const Value t189207[] = {Value(9.0), add(S03_84342, Value(50.0))}; invoke(t189206, NM(3191), SITE(124925), t189207, uint32_t(2)); }); });
if (!truthy(g_84351)) {
return undefined;
}
bool cedar_84352 = equal(get(get(w_84348, NM(78), SITE(124926)), NM(49), SITE(124927)), TX(653)); bool green4_84353 = (equal(get(get(w_84348, NM(78), SITE(124928)), NM(49), SITE(124929)), TX(42)) || equal(get(get(w_84348, NM(78), SITE(124930)), NM(49), SITE(124931)), TX(35))); Value thick_84354 = (cedar_84352 ? Value(0.85) : (green4_84353 ? Value((0.3 + (0.5 * num(({ const Value t189208[] = {({ const Value t189209[] = {add(S03_84342, Value(50.0))}; call(RGN_84346, undefined, t189209, uint32_t(1)); })}; call(G.clamp4_222, undefined, t189208, uint32_t(1)); }))))) : ({ const Value t189210[] = {Value((0.05 + (num(({ const Value t189211[] = {add(S03_84342, Value(50.0))}; call(RGN_84346, undefined, t189211, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t189210, uint32_t(3)); })));
for (Walk t189212(tun_84344); t189212.next();) { Value t_84355 = t189212.now();
{ Box* i_84356 = box(Value(std::ceil((({ double t189214 = Jmax(num(S03_84342), (num(get(t_84355, NM(77), SITE(124932))) - 12.0)); (t189214 - num(get(t_84355, NM(77), SITE(124933)))); }) / 8.0))));
for (bool t189213 = false;; t189213 = true) { if (t189213) { i_84356 = box(i_84356->v); (i_84356->v = Value((num(i_84356->v) + 1.0)));
 } if (!({ Value t189216 = ({ Value t189215 = get(t_84355, NM(77), SITE(124934)); add(t189215, Value((num(i_84356->v) * 8.0))); }); less(t189216, Value(Jmin(num(S110_84343), num(add(get(t_84355, NM(75), SITE(124935)), Value(12.0))))), 0); })) break;
{ Box* k_84357 = box(Value((-15.0)));
for (bool t189217 = false;; t189217 = true) { if (t189217) { k_84357 = box(k_84357->v); (k_84357->v = Value((num(k_84357->v) + 1.0)));
 } if (!less(k_84357->v, Value(15.0), 2)) break;
{
Value X_84359 = ({ Value t189219 = get(t_84355, NM(77), SITE(124936)); add(t189219, Value((num(({ Value t189218 = i_84356->v; add(t189218, Value((0.8 * (num(f14133(0.0, sd_84350, i_84356, k_84357, t_84355)) - 0.5)))); })) * 8.0))); }); double lat2_84360 = ((num(({ Value t189220 = k_84357->v; add(t189220, Value((0.8 * (num(f14133(1.0, sd_84350, i_84356, k_84357, t_84355)) - 0.5)))); })) * 10.5) - 3.0); double side7_84361 = ((lat2_84360 < 0.0) ? (-1.0) : 1.0);
if (((less(X_84359, S03_84342, 0) || less(X_84359, S110_84343, 3)) || less(({ const Value t189221 = get(out10_84341, NM(3192), SITE(124937)); truthy(t189221) ? t189221 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_84362 = ({ double t189222 = (num(X_84359) - num(get(t_84355, NM(77), SITE(124938)))); Jmin(t189222, (num(get(t_84355, NM(75), SITE(124939))) - num(X_84359))); });
if (((e_84362 > 170.0) || ({ Value t189224 = f14133(2.0, sd_84350, i_84356, k_84357, t_84355); less(t189224, Value((num(thick_84354) * (0.55 + (0.9 * num(({ const Value t189223[] = {sd_84350, Value(1230.0), Value(((num(X_84359) / 40.0) + (lat2_84360 / 55.0)))}; call(G.noise_227, undefined, t189223, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_84363 = ({ const Value t189225 = self; ({ const Value t189226[] = {X_84359, out10_84341}; invoke(t189225, NM(173), SITE(124940), t189226, uint32_t(2)); }); }); Value edge5_84364 = ((side7_84361 < 0.0) ? get(p_84363, NM(1665), SITE(124941)) : get(p_84363, NM(1666), SITE(124942))); double o_84365 = std::fabs(lat2_84360);
if (truthy(({ const bool t189230 = ((less(Value(o_84365), add(edge5_84364, Value(7.0)), 0) && (e_84362 < 7.0)) || ((e_84362 < 1.0) && less(Value(o_84365), add(edge5_84364, Value(12.0)), 0))); t189230 ? Value(t189230) : ({ const Value t189229 = lengthOf(rl2_84347, SITE(124943)); !truthy(t189229) ? t189229 : Value(less(({ const Value t189227 = get(self, NM(1067), SITE(124944)); ({ const Value t189228[] = {rl2_84347, X_84359, Value((30.0 - lat2_84360))}; invoke(t189227, NM(178), SITE(124945), t189228, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_84366 = ({ Value t189235 = (less(Value(o_84365), add(edge5_84364, Value(0.6)), 0) ? ({ const Value t189231 = self; ({ const Value t189232[] = {p_84363, X_84359}; invoke(t189231, NM(479), SITE(124946), t189232, uint32_t(2)); }); }) : ({ const Value t189233 = self; ({ const Value t189234[] = {p_84363, Value(side7_84361), Value(o_84365), X_84359}; invoke(t189233, NM(1166), SITE(124947), t189234, uint32_t(4)); }); })); (num(t189235) - (less(Value(o_84365), add(edge5_84364, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_84366), add(get(p_84363, NM(200), SITE(124948)), Value(2.0)), 0) || ((side7_84361 < 0.0) && !equal(({ const Value t189236 = self; ({ const Value t189237[] = {X_84359, ({ const Value t189238 = self; ({ const Value t189239[] = {p_84363, Value(lat2_84360)}; invoke(t189238, NM(3099), SITE(124949), t189239, uint32_t(2)); }); }), Value(h4_84366)}; invoke(t189236, NM(1472), SITE(124950), t189237, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_84367 = less(f14133(4.0, sd_84350, i_84356, k_84357, t_84355), Value(0.4), 0); Value q0_84368 = (cedar_84352 ? made(SHAPE(2015), {(leafy_84367 ? (less(f14133(5.0, sd_84350, i_84356, k_84357, t_84355), Value(0.7), 0) ? TX(8545) : TX(2260)) : TX(2330)), f14133(6.0, sd_84350, i_84356, k_84357, t_84355), Value(double(i32(num(k_84357->v)) & i32(1.0))), Value((leafy_84367 ? (9.0 + (5.0 * num(f14133(7.0, sd_84350, i_84356, k_84357, t_84355)))) : (14.0 + (7.0 * num(f14133(7.0, sd_84350, i_84356, k_84357, t_84355))))))}) : ({ const Value t189245 = ({ const Value t189240[] = {Value(({ double t189241 = Jround((num(X_84359) / 9.0)); (t189241 + (num(k_84357->v) * 31.0)); }))}; call(g_84351, undefined, t189240, uint32_t(1)); }); truthy(t189245) ? t189245 : ({ const bool t189244 = green4_84353; !t189244 ? Value(t189244) : ({ const Value t189242[] = {Value((({ double t189243 = Jround((num(X_84359) / 9.0)); (t189243 + (num(k_84357->v) * 31.0)); }) + 977.0))}; call(g_84351, undefined, t189242, uint32_t(1)); }); }); }));
if (!truthy(q0_84368)) {
continue;
}
Value q2_84369 = ({ const Value t189246 = st4_84349; ({ const Value t189247[] = {get(q0_84368, NM(64), SITE(124951)), Value(std::floor((num(get(q0_84368, NM(919), SITE(124952))) * 4.0))), Value(double(i32(num(get(q0_84368, NM(356), SITE(124953)))) & i32(1.0))), ({ Value t189249 = (less(get(self, NM(332), SITE(124954)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189249, ({ const Value t189248 = get(st4_84349, NM(1346), SITE(124955)); truthy(t189248) ? t189248 : TX(2); })); })}; invoke(t189246, NM(261), SITE(124956), t189247, uint32_t(4)); }); }); double T4_84370 = ({ Value t189250 = get(q0_84368, NM(428), SITE(124957)); (num(t189250) * (0.75 + (0.4 * num(f14133(3.0, sd_84350, i_84356, k_84357, t_84355))))); }); double half5_84371 = ((T4_84370 * 0.5) / num(get(q2_84369, NM(177), SITE(124958)))); Value lb_84372 = ({ const Value t189251[] = {p_84363, Value(lat2_84360)}; call(G.bow2_3193, undefined, t189251, uint32_t(2)); }); Value x_84373 = ({ Value t189252 = get(p_84363, NM(7), SITE(124959)); add(t189252, Value((num(get(p_84363, NM(128), SITE(124960))) * num(lb_84372)))); }); Value z_84374 = ({ Value t189253 = get(p_84363, NM(108), SITE(124961)); add(t189253, Value((num(get(p_84363, NM(115), SITE(124962))) * num(lb_84372)))); }); double y02_84375 = (({ double t189254 = (h4_84366 - num(get(out10_84341, NM(8), SITE(124963)))); (t189254 - ((T4_84370 * 0.06) / num(get(q2_84369, NM(177), SITE(124964))))); }) - 0.3); double y12_84376 = (y02_84375 + (T4_84370 / num(get(q2_84369, NM(177), SITE(124965))))); Value u0_84377 = add(get(q2_84369, NM(853), SITE(124966)), Value(0.001)); Value u1_84378 = add(get(q2_84369, NM(853), SITE(124967)), Value(0.124)); Value v0_84379 = add(get(q2_84369, NM(167), SITE(124968)), Value(0.124)); Value v1_84380 = add(get(q2_84369, NM(167), SITE(124969)), Value(0.001)); Value a2_84381 = listed({Value((num(x_84373) - (num(get(p_84363, NM(128), SITE(124970))) * half5_84371))), Value(y02_84375), Value((num(z_84374) - (num(get(p_84363, NM(115), SITE(124971))) * half5_84371)))}); Value b_84382 = listed({add(x_84373, Value((num(get(p_84363, NM(128), SITE(124972))) * half5_84371))), Value(y02_84375), add(z_84374, Value((num(get(p_84363, NM(115), SITE(124973))) * half5_84371)))});
(void)({ const Value t189256 = add(({ const Value t189255 = get(out10_84341, NM(3192), SITE(124974)); truthy(t189255) ? t189255 : Value(0.0); }), Value(1.0)); set(out10_84341, NM(3192), t189256, SITE(124975)); t189256; });
(void)({ const Value t189257 = all6_84345; ({ const Value t189258[] = {listed({X_84359, ({ Arr* t189259 = array(24); spread(t189259, a2_84381); t189259->push(u0_84377); t189259->push(v0_84379); spread(t189259, b_84382); t189259->push(u1_84378); t189259->push(v0_84379); t189259->push(element(b_84382, 0.0)); t189259->push(Value(y12_84376)); t189259->push(element(b_84382, 2.0)); t189259->push(u1_84378); t189259->push(v1_84380); spread(t189259, a2_84381); t189259->push(u0_84377); t189259->push(v0_84379); t189259->push(element(b_84382, 0.0)); t189259->push(Value(y12_84376)); t189259->push(element(b_84382, 2.0)); t189259->push(u1_84378); t189259->push(v1_84380); t189259->push(element(a2_84381, 0.0)); t189259->push(Value(y12_84376)); t189259->push(element(a2_84381, 2.0)); t189259->push(u0_84377); t189259->push(v1_84380); Value{t189259}; })})}; invoke(t189257, NM(2), SITE(124976), t189258, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// wrap 112149
Value w14230(const Call& c) { (void)c;     Value d_85087 = c[0]; 
return Value((num(d_85087) - ((2.0 * M_PI) * Jround(((num(d_85087) / 2.0) / M_PI)))));
}
// g 118488
Value f14659(Value P14_86340, Value e_86342, Value back5_86341) { Globals& G = *now_; 
(void)({ const Value t196582 = P14_86340; ({ const Value t196583[] = {e_86342, (truthy(back5_86341) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196582, NM(181), SITE(128995), t196583, uint32_t(2)); }); });
(void)({ const Value t196584 = P14_86340; ({ const Value t196585[] = {e_86342, Value(183.0), Value(245.0), (truthy(back5_86341) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196584, NM(236), SITE(128996), t196585, uint32_t(4)); }); });
for (Walk t196586(listed({Value(0.7), Value(0.4)})); t196586.next();) { Value q2_86344 = t196586.now();
(void)({ const Value t196587 = P14_86340; ({ const Value t196588[] = {({ const Value t196589[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86344))), Value((31.0 * num(q2_86344)))}; call(G.ov_3629, undefined, t196589, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196587, NM(183), SITE(128997), t196588, uint32_t(4)); }); });
}
{ double i_86345 = 0.0;
for (; (i_86345 < 6.0); (i_86345 = (i_86345 + 1.0))) {
(void)({ const Value t196591 = P14_86340; ({ const Value t196592[] = {glue({TX(9134), ({ const Value t196593[] = {Value(((-50.0) + (33.0 * std::cos((i_86345 * 1.047)))))}; call(G.N4_3625, undefined, t196593, uint32_t(1)); }), TX(1), ({ const Value t196594[] = {Value((214.0 + (31.0 * std::sin((i_86345 * 1.047)))))}; call(G.N4_3625, undefined, t196594, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196591, NM(183), SITE(128998), t196592, uint32_t(4)); }); });
} }
(void)({ const Value t196595 = P14_86340; ({ const Value t196596[] = {e_86342, Value(0.8), TX(1424), Value(0.7)}; invoke(t196595, NM(183), SITE(128999), t196596, uint32_t(4)); }); });
return undefined;
}
// function 118551
Value w14665(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86355 = c.fn->held_()[0];   
return ({ const Value t196666[] = {P14_86355, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3741, undefined, t196666, uint32_t(3)); });
}
// face 118743
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86390 = c[0]; 
(void)({ const Value t196858 = P14_86390; ({ const Value t196859[] = {({ const Value t196860[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196860, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196858, NM(181), SITE(129072), t196859, uint32_t(3)); }); });
return undefined;
}
// pts2 118914
Value w14701(const Call& c) { (void)c;     Value t_86419 = c[0]; 
return ({ const Value t197009 = ({ const Value t197007 = ({ const Value t197006 = t_86419; invoke(t197006, NM(1056), SITE(129113), nullptr, uint32_t(0)); }); ({ const Value t197008[] = {regex(TX(1388), "")}; invoke(t197007, NM(20), SITE(129114), t197008, uint32_t(1)); }); }); ({ const Value t197010[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t197009, NM(16), SITE(129115), t197010, uint32_t(1)); }); });
}
// key7 120539
Value f14763(double x_86829, double y_86830, Value c2_86831, Value P14_86818) { Globals& G = *now_; 
(void)({ const Value t200391 = P14_86818; ({ const Value t200392[] = {({ const Value t200393[] = {Value(x_86829), Value(y_86830), Value(1.15)}; call(G.ring3_3760, undefined, t200393, uint32_t(3)); }), TX(1424)}; invoke(t200391, NM(181), SITE(130292), t200392, uint32_t(2)); }); });
(void)({ const Value t200394 = P14_86818; ({ const Value t200395[] = {({ const Value t200396[] = {Value(x_86829), Value(y_86830), Value(0.9)}; call(G.ring3_3760, undefined, t200396, uint32_t(3)); }), c2_86831}; invoke(t200394, NM(181), SITE(130293), t200395, uint32_t(2)); }); });
return undefined;
}
// draw 120799
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86897 = c[0]; 
(void)({ const Value t200874 = P14_86897; ({ const Value t200875[] = {({ const Value t200876[] = {TX(9946)}; call(G.s_3757, undefined, t200876, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200874, NM(181), SITE(130464), t200875, uint32_t(2)); }); });
(void)({ const Value t200877 = P14_86897; ({ const Value t200878[] = {({ const Value t200879[] = {TX(9946)}; call(G.s_3757, undefined, t200879, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200877, NM(236), SITE(130465), t200878, uint32_t(4)); }); });
(void)({ const Value t200880 = P14_86897; ({ const Value t200881[] = {({ const Value t200882[] = {TX(9947)}; call(G.s_3757, undefined, t200882, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200880, NM(183), SITE(130466), t200881, uint32_t(4)); }); });
(void)({ const Value t200883 = P14_86897; ({ const Value t200884[] = {TX(9948), Value(0.4), TX(1424), Value(0.7)}; invoke(t200883, NM(1805), SITE(130467), t200884, uint32_t(4)); }); });
(void)({ const Value t200885 = P14_86897; ({ const Value t200886[] = {TX(9949), Value(0.4), TX(1424), Value(0.7)}; invoke(t200885, NM(183), SITE(130468), t200886, uint32_t(4)); }); });
(void)({ const Value t200887 = P14_86897; ({ const Value t200888[] = {({ const Value t200889[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t200889, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200887, NM(181), SITE(130469), t200888, uint32_t(2)); }); });
(void)({ const Value t200890 = P14_86897; ({ const Value t200891[] = {({ const Value t200892[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3760, undefined, t200892, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200890, NM(183), SITE(130470), t200891, uint32_t(4)); }); });
(void)({ const Value t200893 = P14_86897; ({ const Value t200894[] = {({ const Value t200895[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3760, undefined, t200895, uint32_t(3)); }), TX(1424)}; invoke(t200893, NM(181), SITE(130471), t200894, uint32_t(2)); }); });
(void)({ const Value t200896 = P14_86897; ({ const Value t200897[] = {({ const Value t200898[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3760, undefined, t200898, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200896, NM(236), SITE(130472), t200897, uint32_t(4)); }); });
{ double q2_86899 = 0.0;
for (; (q2_86899 < 6.0); (q2_86899 = (q2_86899 + 1.0))) {
{
double a2_86900 = ((((q2_86899 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200900 = P14_86897; ({ const Value t200901[] = {({ const Value t200902[] = {Value((std::cos(a2_86900) * 4.5)), Value((std::sin(a2_86900) * 4.5)), Value(0.36)}; call(G.ring3_3760, undefined, t200902, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t200900, NM(181), SITE(130473), t200901, uint32_t(3)); }); });
}
} }
Value R3_86898 = ({ const Value t200903[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t200903, uint32_t(3)); });
(void)({ const Value t200904 = P14_86897; ({ const Value t200905[] = {R3_86898, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200904, NM(183), SITE(130474), t200905, uint32_t(4)); }); });
(void)({ const Value t200906 = P14_86897; ({ const Value t200907[] = {({ const Value t200908[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3760, undefined, t200908, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200906, NM(183), SITE(130475), t200907, uint32_t(4)); }); });
(void)({ const Value t200909 = P14_86897; ({ const Value t200910[] = {({ const Value t200911[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t200911, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200909, NM(183), SITE(130476), t200910, uint32_t(4)); }); });
return undefined;
}
// draw 122046
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87292 = c[0]; 
Value c2_87293 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203458[] = {P14_87292, Value(5.0)}; call(G.stalks_3796, undefined, t203458, uint32_t(2)); });
for (Walk t203459(listed({Value((-1.0)), Value(1.0)})); t203459.next();) { Value k_87295 = t203459.now();
{
(void)({ const Value t203460[] = {P14_87292, listed({listed({Value((num(k_87295) * 6.0)), Value(1.0)}), listed({Value((num(k_87295) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87293}; call(G.spoke2_3794, undefined, t203460, uint32_t(5)); });
(void)({ const Value t203461[] = {P14_87292, listed({listed({Value((num(k_87295) * 3.4)), Value((-4.0))}), listed({Value((num(k_87295) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87293}; call(G.spoke2_3794, undefined, t203461, uint32_t(5)); });
}
}
(void)({ const Value t203462[] = {P14_87292, Value(18.6), Value(3.2), c2_87293}; call(G.rim2_3793, undefined, t203462, uint32_t(4)); });
Value h4_87294 = ({ const Value t203463[] = {TX(10407)}; call(G.half2_3782, undefined, t203463, uint32_t(1)); });
(void)({ const Value t203464 = P14_87292; ({ const Value t203465[] = {h4_87294, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203464, NM(236), SITE(131330), t203465, uint32_t(4)); }); });
(void)({ const Value t203466 = P14_87292; ({ const Value t203467[] = {h4_87294, Value(0.4), TX(1424), Value(0.8)}; invoke(t203466, NM(183), SITE(131331), t203467, uint32_t(4)); }); });
(void)({ const Value t203468 = P14_87292; ({ const Value t203469[] = {({ const Value t203470[] = {TX(10408)}; call(G.run4_3785, undefined, t203470, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203468, NM(1805), SITE(131332), t203469, uint32_t(4)); }); });
(void)({ const Value t203471 = P14_87292; ({ const Value t203472[] = {({ const Value t203473[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t203473, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203471, NM(183), SITE(131333), t203472, uint32_t(4)); }); });
return undefined;
}
// bonnet 123285
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87495 = c[0]; 
Value g_87496 = ({ const Value t205962[] = {TX(10885)}; call(G.half2_3782, undefined, t205962, uint32_t(1)); });
(void)({ const Value t205963 = P14_87495; ({ const Value t205964[] = {g_87496}; invoke(t205963, NM(181), SITE(132151), t205964, uint32_t(1)); }); });
(void)({ const Value t205965 = P14_87495; ({ const Value t205966[] = {g_87496, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205965, NM(236), SITE(132152), t205966, uint32_t(4)); }); });
(void)({ const Value t205967 = P14_87495; ({ const Value t205968[] = {g_87496, Value(0.45), TX(2505), Value(0.7)}; invoke(t205967, NM(183), SITE(132153), t205968, uint32_t(4)); }); });
(void)({ const Value t205969 = P14_87495; ({ const Value t205970[] = {TX(10886), Value(0.35), TX(2505), Value(0.4)}; invoke(t205969, NM(1805), SITE(132154), t205970, uint32_t(4)); }); });
return undefined;
}
// glassRound 125104
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88002 = c[0]; Value x_88003 = c[1]; Value y_88004 = c[2]; Value r_88005 = c[3]; Value kind3_88006 = c[4]; Value t209009 = c[5]; if (t209009.undef()) t209009 = TX(1423); Value ring6_88007 = t209009; 
(void)({ const Value t209010 = P14_88002; ({ const Value t209011[] = {({ const Value t209012[] = {x_88003, y_88004, Value((num(r_88005) * 1.2))}; call(G.el_3868, undefined, t209012, uint32_t(3)); }), TX(1424)}; invoke(t209010, NM(96), SITE(133359), t209011, uint32_t(2)); }); });
(void)({ const Value t209013 = P14_88002; ({ const Value t209014[] = {({ const Value t209015[] = {x_88003, y_88004, Value((num(r_88005) * 1.12))}; call(G.el_3868, undefined, t209015, uint32_t(3)); }), ring6_88007}; invoke(t209013, NM(96), SITE(133360), t209014, uint32_t(2)); }); });
(void)({ const Value t209016 = P14_88002; ({ const Value t209017[] = {({ const Value t209018[] = {x_88003, y_88004, Value((num(r_88005) * 1.12))}; call(G.el_3868, undefined, t209018, uint32_t(3)); }), Value((num(y_88004) - num(r_88005))), add(y_88004, r_88005), listed({listed({Value(0.0), TX(2531), Value(0.7)}), listed({Value(0.6), ring6_88007, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209016, NM(1806), SITE(133361), t209017, uint32_t(4)); }); });
if (truthy(kind3_88006)) {
(void)({ const Value t209019 = P14_88002; ({ const Value t209020[] = {kind3_88006, ({ const Value t209021[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209021, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209019, NM(257), SITE(133362), t209020, uint32_t(3)); }); });
} else {
(void)({ const Value t209022 = P14_88002; ({ const Value t209023[] = {({ const Value t209024[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209024, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209022, NM(96), SITE(133363), t209023, uint32_t(2)); }); });
}
if (truthy(({ const Value t209026 = kind3_88006; !truthy(t209026) ? t209026 : ({ const Value t209025[] = {P14_88002, kind3_88006}; call(G.on2_3871, undefined, t209025, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t209027 = P14_88002; ({ const Value t209028[] = {({ const Value t209029[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209029, uint32_t(3)); }), Value((num(y_88004) - num(r_88005))), add(y_88004, r_88005), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t209027, NM(1806), SITE(133364), t209028, uint32_t(4)); }); });
(void)({ const Value t209030 = P14_88002; ({ const Value t209031[] = {({ const Value t209032[] = {x_88003, Value((num(y_88004) - (num(r_88005) * 0.06))), Value((num(r_88005) * 0.42))}; call(G.el_3868, undefined, t209032, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t209030, NM(96), SITE(133365), t209031, uint32_t(3)); }); });
(void)({ const Value t209033 = P14_88002; ({ const Value t209034[] = {({ const Value t209035[] = {x_88003, y_88004, Value((num(r_88005) * 0.17))}; call(G.el_3868, undefined, t209035, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t209033, NM(96), SITE(133366), t209034, uint32_t(3)); }); });
{ double i_88008 = (-3.0);
for (; (i_88008 < 4.0); (i_88008 = (i_88008 + 1.0))) {
{
double h4_88009 = ((num(r_88005) * std::sqrt((1.0 - Jpow((i_88008 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t209037 = P14_88002; ({ const Value t209038[] = {glue({TX(1643), add(x_88003, Value(((i_88008 * num(r_88005)) / 4.0))), TX(1), Value((num(y_88004) - h4_88009)), TX(2502), add(x_88003, Value(((i_88008 * num(r_88005)) / 4.0))), TX(1), add(y_88004, Value(h4_88009))}), Value((num(r_88005) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t209037, NM(1805), SITE(133367), t209038, uint32_t(4)); }); });
}
} }
(void)({ const Value t209039 = P14_88002; ({ const Value t209040[] = {glue({TX(1643), Value((num(x_88003) - (num(r_88005) * 0.72))), TX(1), add(y_88004, Value((num(r_88005) * 0.2))), TX(8818), Value((num(x_88003) - (num(r_88005) * 0.5))), TX(1), add(y_88004, Value((num(r_88005) * 0.74))), TX(197), add(x_88003, Value((num(r_88005) * 0.1))), TX(1), add(y_88004, Value((num(r_88005) * 0.82))), TX(8818), Value((num(x_88003) - (num(r_88005) * 0.3))), TX(1), add(y_88004, Value((num(r_88005) * 0.5))), TX(197), Value((num(x_88003) - (num(r_88005) * 0.72))), TX(1), add(y_88004, Value((num(r_88005) * 0.2))), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209039, NM(96), SITE(133368), t209040, uint32_t(3)); }); });
return undefined;
}
// rear 128865
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88955 = c[0]; 
(void)({ const Value t215549 = P14_88955; ({ const Value t215550[] = {({ const Value t215551[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215551, uint32_t(4)); }), TX(1424)}; invoke(t215549, NM(181), SITE(135864), t215550, uint32_t(2)); }); });
(void)({ const Value t215552 = P14_88955; ({ const Value t215553[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215552, NM(539), SITE(135865), t215553, uint32_t(3)); }); });
(void)({ const Value t215554 = P14_88955; ({ const Value t215555[] = {({ const Value t215556[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215556, uint32_t(1)); })}; invoke(t215554, NM(181), SITE(135866), t215555, uint32_t(1)); }); });
(void)({ const Value t215557 = P14_88955; ({ const Value t215558[] = {({ const Value t215559[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215559, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t215557, NM(236), SITE(135867), t215558, uint32_t(4)); }); });
(void)({ const Value t215560[] = {P14_88955, get(get(P14_88955, NM(112), SITE(135868)), NM(1056), SITE(135869)), Value(function(w15115, "", 0, {P14_88955}, 2))}; call(G.dress6_3792, undefined, t215560, uint32_t(3)); });
(void)({ const Value t215561 = P14_88955; ({ const Value t215562[] = {({ const Value t215563[] = {TX(12806)}; call(G.half2_3782, undefined, t215563, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215561, NM(181), SITE(135870), t215562, uint32_t(2)); }); });
(void)({ const Value t215564 = P14_88955; ({ const Value t215565[] = {({ const Value t215566[] = {TX(12806)}; call(G.half2_3782, undefined, t215566, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t215564, NM(236), SITE(135871), t215565, uint32_t(4)); }); });
(void)({ const Value t215567 = P14_88955; ({ const Value t215568[] = {({ const Value t215569[] = {TX(12807)}; call(G.arch2_3783, undefined, t215569, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215567, NM(183), SITE(135872), t215568, uint32_t(4)); }); });
Value L3_88956 = ({ const Value t215570[] = {TX(12808)}; call(G.shut_3784, undefined, t215570, uint32_t(1)); });
(void)({ const Value t215571 = P14_88955; ({ const Value t215572[] = {L3_88956, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t215571, NM(96), SITE(135873), t215572, uint32_t(2)); }); });
(void)({ const Value t215573 = P14_88955; ({ const Value t215574[] = {TX(46), ({ const Value t215575[] = {TX(12809)}; call(G.shut_3784, undefined, t215575, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t215573, NM(257), SITE(135874), t215574, uint32_t(3)); }); });
(void)({ const Value t215576 = P14_88955; ({ const Value t215577[] = {TX(160), ({ const Value t215578[] = {TX(12810)}; call(G.shut_3784, undefined, t215578, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t215576, NM(257), SITE(135875), t215577, uint32_t(3)); }); });
(void)({ const Value t215579 = P14_88955; ({ const Value t215580[] = {TX(2524), ({ const Value t215581[] = {TX(12811)}; call(G.shut_3784, undefined, t215581, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t215579, NM(257), SITE(135876), t215580, uint32_t(3)); }); });
(void)({ const Value t215582 = P14_88955; ({ const Value t215583[] = {TX(1857), ({ const Value t215584[] = {TX(12812)}; call(G.shut_3784, undefined, t215584, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t215582, NM(257), SITE(135877), t215583, uint32_t(3)); }); });
(void)({ const Value t215585 = P14_88955; ({ const Value t215586[] = {TX(12813), Value(0.4), TX(1424), Value(0.7)}; invoke(t215585, NM(1805), SITE(135878), t215586, uint32_t(4)); }); });
for (Walk t215587(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t215587.next();) { Value y_88959 = t215587.now();
(void)({ const Value t215588 = P14_88955; ({ const Value t215589[] = {glue({TX(12814), y_88959, TX(12815)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t215588, NM(1805), SITE(135879), t215589, uint32_t(4)); }); });
}
(void)({ const Value t215590 = P14_88955; ({ const Value t215591[] = {L3_88956, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215590, NM(1806), SITE(135880), t215591, uint32_t(4)); }); });
(void)({ const Value t215592 = P14_88955; ({ const Value t215593[] = {({ const Value t215594[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3787, undefined, t215594, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215592, NM(96), SITE(135881), t215593, uint32_t(3)); }); });
(void)({ const Value t215595 = P14_88955; ({ const Value t215596[] = {({ const Value t215597[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3787, undefined, t215597, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t215595, NM(181), SITE(135882), t215596, uint32_t(3)); }); });
(void)({ const Value t215598 = P14_88955; ({ const Value t215599[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t215598, NM(573), SITE(135883), t215599, uint32_t(4)); }); });
(void)({ const Value t215600 = P14_88955; ({ const Value t215601[] = {({ const Value t215602[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215602, uint32_t(5)); }), TX(1424)}; invoke(t215600, NM(96), SITE(135884), t215601, uint32_t(2)); }); });
(void)({ const Value t215603 = P14_88955; ({ const Value t215604[] = {({ const Value t215605[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215605, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t215603, NM(1805), SITE(135885), t215604, uint32_t(4)); }); });
(void)({ const Value t215606[] = {P14_88955, get(get(P14_88955, NM(112), SITE(135886)), NM(1056), SITE(135887)), Value(function(w15116, "", 0, {P14_88955}, 2))}; call(G.dress6_3792, undefined, t215606, uint32_t(3)); });
(void)({ const Value t215607 = P14_88955; ({ const Value t215608[] = {({ const Value t215609[] = {TX(12816)}; call(G.arch2_3783, undefined, t215609, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t215607, NM(183), SITE(135888), t215608, uint32_t(4)); }); });
(void)({ const Value t215610 = P14_88955; ({ const Value t215611[] = {({ const Value t215612[] = {TX(12817)}; call(G.arch2_3783, undefined, t215612, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t215610, NM(183), SITE(135889), t215611, uint32_t(4)); }); });
(void)({ const Value t215613 = P14_88955; ({ const Value t215614[] = {({ const Value t215615[] = {TX(12818)}; call(G.half2_3782, undefined, t215615, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.86), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t215613, NM(236), SITE(135890), t215614, uint32_t(4)); }); });
(void)({ const Value t215616 = P14_88955; ({ const Value t215617[] = {({ const Value t215618[] = {TX(12819)}; call(G.half2_3782, undefined, t215618, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t215616, NM(181), SITE(135891), t215617, uint32_t(3)); }); });
(void)({ const Value t215619 = P14_88955; ({ const Value t215620[] = {({ const Value t215621[] = {TX(12820)}; call(G.arch2_3783, undefined, t215621, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.3)}; invoke(t215619, NM(183), SITE(135892), t215620, uint32_t(4)); }); });
(void)({ const Value t215622 = P14_88955; ({ const Value t215623[] = {({ const Value t215624[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215624, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215622, NM(181), SITE(135893), t215623, uint32_t(2)); }); });
(void)({ const Value t215625 = P14_88955; ({ const Value t215626[] = {({ const Value t215627[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215627, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t215625, NM(236), SITE(135894), t215626, uint32_t(4)); }); });
(void)({ const Value t215628 = P14_88955; ({ const Value t215629[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t215628, NM(743), SITE(135895), t215629, uint32_t(5)); }); });
(void)({ const Value t215630 = P14_88955; ({ const Value t215631[] = {({ const Value t215632[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3787, undefined, t215632, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215630, NM(96), SITE(135896), t215631, uint32_t(2)); }); });
(void)({ const Value t215633 = P14_88955; ({ const Value t215634[] = {({ const Value t215635[] = {TX(12821)}; call(G.run4_3785, undefined, t215635, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215633, NM(1805), SITE(135897), t215634, uint32_t(4)); }); });
return undefined;
}
// dash 130365
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89305 = c[0]; 
Value W8_89306 = ({ const Value t218480[] = {TX(13352)}; call(G.half2_3782, undefined, t218480, uint32_t(1)); });
(void)({ const Value t218481 = P14_89305; ({ const Value t218482[] = {W8_89306, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218481, NM(181), SITE(136892), t218482, uint32_t(3)); }); });
(void)({ const Value t218483 = P14_89305; ({ const Value t218484[] = {W8_89306, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218483, NM(236), SITE(136893), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = P14_89305; ({ const Value t218486[] = {({ const Value t218487[] = {TX(13353)}; call(G.run4_3785, undefined, t218487, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218485, NM(183), SITE(136894), t218486, uint32_t(4)); }); });
(void)({ const Value t218488 = P14_89305; ({ const Value t218489[] = {({ const Value t218490[] = {TX(13354)}; call(G.run4_3785, undefined, t218490, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218488, NM(183), SITE(136895), t218489, uint32_t(4)); }); });
Value R3_89307 = ({ const Value t218491[] = {TX(13355)}; call(G.half2_3782, undefined, t218491, uint32_t(1)); });
(void)({ const Value t218492 = P14_89305; ({ const Value t218493[] = {R3_89307, TX(1446)}; invoke(t218492, NM(181), SITE(136896), t218493, uint32_t(2)); }); });
(void)({ const Value t218494 = P14_89305; ({ const Value t218495[] = {R3_89307, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218494, NM(236), SITE(136897), t218495, uint32_t(4)); }); });
{ double x_89310 = 3.0;
for (; (x_89310 < 34.0); (void)(x_89310 = (x_89310 + 3.1))) {
for (Walk t218497(listed({Value(1.0), Value((-1.0))})); t218497.next();) { Value s2_89311 = t218497.now();
(void)({ const Value t218498 = P14_89305; ({ const Value t218499[] = {({ const Value t218500[] = {Value((num(s2_89311) * x_89310)), Value(((-18.5) - (Jpow((x_89310 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3786, undefined, t218500, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218498, NM(181), SITE(136898), t218499, uint32_t(3)); }); });
}
} }
Value I2_89308 = ({ const Value t218501[] = {TX(13356)}; call(G.half2_3782, undefined, t218501, uint32_t(1)); });
(void)({ const Value t218502 = P14_89305; ({ const Value t218503[] = {I2_89308, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218502, NM(181), SITE(136899), t218503, uint32_t(2)); }); });
(void)({ const Value t218504 = P14_89305; ({ const Value t218505[] = {I2_89308, Value(1.1), TX(1424), Value(0.85)}; invoke(t218504, NM(183), SITE(136900), t218505, uint32_t(4)); }); });
(void)({ const Value t218506 = P14_89305; ({ const Value t218507[] = {I2_89308, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218506, NM(236), SITE(136901), t218507, uint32_t(4)); }); });
Value D9_89309 = ({ const Value t218508[] = {TX(13357)}; call(G.half2_3782, undefined, t218508, uint32_t(1)); });
(void)({ const Value t218509 = P14_89305; ({ const Value t218510[] = {D9_89309, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218509, NM(181), SITE(136902), t218510, uint32_t(2)); }); });
(void)({ const Value t218511 = P14_89305; ({ const Value t218512[] = {D9_89309, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218511, NM(236), SITE(136903), t218512, uint32_t(4)); }); });
(void)({ const Value t218513 = P14_89305; ({ const Value t218514[] = {D9_89309, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218513, NM(183), SITE(136904), t218514, uint32_t(4)); }); });
(void)({ const Value t218515[] = {P14_89305, Value(10.6), Value((-34.0))}; call(G.flick2_3942, undefined, t218515, uint32_t(3)); });
(void)({ const Value t218516[] = {P14_89305, Value((-10.6)), Value((-34.0))}; call(G.flick2_3942, undefined, t218516, uint32_t(3)); });
(void)({ const Value t218517 = P14_89305; ({ const Value t218518[] = {({ const Value t218519[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3786, undefined, t218519, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218517, NM(181), SITE(136905), t218518, uint32_t(2)); }); });
(void)({ const Value t218520[] = {P14_89305, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3941, undefined, t218520, uint32_t(5)); });
(void)({ const Value t218521 = P14_89305; ({ const Value t218522[] = {TX(13358), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218521, NM(183), SITE(136906), t218522, uint32_t(4)); }); });
(void)({ const Value t218523 = P14_89305; ({ const Value t218524[] = {TX(13359), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218523, NM(183), SITE(136907), t218524, uint32_t(4)); }); });
(void)({ const Value t218525 = P14_89305; ({ const Value t218526[] = {TX(13360), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218525, NM(183), SITE(136908), t218526, uint32_t(4)); }); });
(void)({ const Value t218527 = P14_89305; ({ const Value t218528[] = {({ const Value t218529[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3786, undefined, t218529, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218527, NM(181), SITE(136909), t218528, uint32_t(2)); }); });
(void)({ const Value t218530 = P14_89305; ({ const Value t218531[] = {({ const Value t218532[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3786, undefined, t218532, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218530, NM(181), SITE(136910), t218531, uint32_t(3)); }); });
return undefined;
}
// function 130795
Value w15231(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89639 = c.fn->held_()[0]; const Value L3_89638 = c.fn->held_()[1];  const Value t219284 = listOf(c[0]); Value x_89644 = element(t219284, 0.0); Value d_89645 = element(t219284, 1.0); 
return glue({({ const Value t219285[] = {Value(Jmin(num(x_89644), (num(({ const Value t219286[] = {Value((num(L3_89638) - num(d_89645)))}; call(X_89639, undefined, t219286, uint32_t(1)); })) * 0.97)))}; call(G.N5_3952, undefined, t219285, uint32_t(1)); }), TX(1), ({ const Value t219287[] = {Value((num(L3_89638) - num(d_89645)))}; call(G.N5_3952, undefined, t219287, uint32_t(1)); })});
}
// function 131127
Value w15296(const Call& c) { (void)c;   const Value z0_89903 = c.fn->held_()[0]; const Value z1_89904 = c.fn->held_()[1]; const double n3_89905 = num(c.fn->held_()[2]);  Value __89907 = c[0]; Value i_89908 = c[1]; 
return add(z0_89903, Value((((num(z1_89904) - num(z0_89903)) * num(i_89908)) / n3_89905)));
}
// function 132102
Value w15413(const Call& c) { (void)c;   const double len2_90373 = num(c.fn->held_()[0]);  Value v_90395 = c[0]; 
return Value((num(v_90395) / len2_90373));
}
// function 132249
Value w15433(const Call& c) { (void)c;     Value e_90474 = c[0]; 
return Value(equal(({ Value t221051; t221051 = ({ const Value t221053 = ({ const Value t221052 = e_90474; if (t221052.none()) goto L221050; get(t221052, NM(235), SITE(138432)); }); if (t221053.none()) goto L221050; get(t221053, NM(56), SITE(138433)); }); L221050: t221051; }), TX(8501)));
}
// throws 132569
Value w15458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90694 = c[0]; 
if ((!truthy(get(self, NM(3281), SITE(138783))) || !truthy(get(self, NM(122), SITE(138784))))) {
return undefined;
}
const Value t221587 = self; needObject(t221587); Value gl_90695 = get(t221587, NM(312), SITE(138785));
(void)({ const Value t221588 = gl_90695; ({ const Value t221589[] = {TX(2491), ({ const Value t221590 = get(self, NM(3282), SITE(138786)); ({ const Value t221591[] = {Value(function(w15459, "", 2, {eye4_90694}, 2))}; invoke(t221590, NM(16), SITE(138787), t221591, uint32_t(1)); }); })}; invoke(t221588, NM(179), SITE(138788), t221589, uint32_t(2)); }); });
(void)({ const Value t221592 = gl_90695; ({ const Value t221593[] = {get(self, NM(122), SITE(138789))}; invoke(t221592, NM(919), SITE(138790), t221593, uint32_t(1)); }); });
(void)({ const Value t221594 = gl_90695; ({ const Value t221595[] = {TX(1354), get(self, NM(77), SITE(138791)), get(self, NM(3281), SITE(138792))}; invoke(t221594, NM(790), SITE(138793), t221595, uint32_t(3)); }); });
return undefined;
}
// mirror 135066
Value w15698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92163 = c[0]; 
const Value t225457 = self; needObject(t225457); Value P14_92164 = get(t225457, NM(633), SITE(142156)); Value O2_92165 = get(t225457, NM(3376), SITE(142157)); Value s2_92166 = get(t225457, NM(77), SITE(142158)); const Value t225458 = listOf(get(q2_92163, NM(53), SITE(142159))); Value u_92167 = element(t225458, 0.0); Value v_92168 = element(t225458, 1.0); const Value t225459 = listOf(get(q2_92163, NM(177), SITE(142160))); Value w_92169 = element(t225459, 0.0); Value h4_92170 = element(t225459, 1.0); Value col_92171 = ({ const Value t225460 = get(q2_92163, NM(173), SITE(142161)); truthy(t225460) ? t225460 : TX(1446); }); Value k_92172 = ({ const Value t225461 = get(q2_92163, NM(206), SITE(142162)); truthy(t225461) ? t225461 : Value(0.86); }); double e_92173 = (({ double t225462 = (1.0 - num(k_92172)); (t225462 * num(add(w_92169, h4_92170))); }) / 4.0); Value a2_92174 = ({ Value t225465 = ({ const Value t225463 = get(q2_92163, NM(381), SITE(142163)); truthy(t225463) ? t225463 : TX(51); }); f4682(t225465, w_92169, h4_92170, ({ const Value t225464 = get(q2_92163, NM(363), SITE(142164)); truthy(t225464) ? t225464 : Value(0.0); })); }); Value S37_92175 = Value(function(w15699, "S37", 1, {a2_92174, u_92167, v_92168, self}, 2));
if (truthy(get(q2_92163, NM(188), SITE(142165)))) {
{
Value t_92187 = ({ const Value t225466[] = {get(q2_92163, NM(188), SITE(142166))}; call(G.list3_4126, undefined, t225466, uint32_t(1)); }); double low9_92188 = num(add(({ const Value t225467 = global(NM(14), SITE(142167)); ({ Arr* t225468 = array(1); spread(t225468, ({ const Value t225469 = t_92187; ({ const Value t225470[] = {Value(function(w15701, "", 1, {}, 2))}; invoke(t225469, NM(16), SITE(142168), t225470, uint32_t(1)); }); })); const Value t225468r = invoke(t225467, NM(287), SITE(142169), t225468->a, uint32_t(t225468->n)); keep(t225468); t225468r; }); }), Value(2.3))); Value us_92189 = ({ const Value t225473 = ({ const Value t225471 = t_92187; ({ const Value t225472[] = {Value(function(w15702, "", 1, {Value(low9_92188)}, 2))}; invoke(t225471, NM(52), SITE(142170), t225472, uint32_t(1)); }); }); ({ const Value t225474[] = {Value(function(w15703, "", 1, {}, 2))}; invoke(t225473, NM(16), SITE(142171), t225474, uint32_t(1)); }); }); double b0_92190 = num(({ const Value t225475 = global(NM(14), SITE(142172)); ({ Arr* t225476 = array(1); spread(t225476, us_92189); const Value t225476r = invoke(t225475, NM(287), SITE(142173), t225476->a, uint32_t(t225476->n)); keep(t225476); t225476r; }); })); double b1_92191 = num(({ const Value t225477 = global(NM(14), SITE(142174)); ({ Arr* t225478 = array(1); spread(t225478, us_92189); const Value t225478r = invoke(t225477, NM(288), SITE(142175), t225478->a, uint32_t(t225478->n)); keep(t225478); t225478r; }); })); double n3_92192 = ((b1_92191 - b0_92190) * 0.36); Value m3_92193 = add(u_92167, Value((num(({ const Value t225479[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225481 = ({ double t225480 = (b0_92190 - num(u_92167)); (t225480 + (num(w_92169) * 0.7)); }); (t225481 / (num(w_92169) * 0.7)); }))))}; call(G.mix11_4125, undefined, t225479, uint32_t(3)); })) * num(w_92169)))); double y_92194 = (num(v_92168) - (num(h4_92170) * 0.2)); Value g_92195 = ({ const Value t225482 = self; ({ const Value t225483[] = {Value(((b0_92190 + b1_92191) / 2.0))}; invoke(t225482, NM(13), SITE(142176), t225483, uint32_t(1)); }); });
Value sink_92196 = Value(function(w15704, "sink", 1, {self}, 2)); Value f3_92197 = ({ const Value t225484 = self; ({ const Value t225485[] = {listed({listed({Value(b0_92190), ({ const Value t225486[] = {Value(b0_92190)}; call(sink_92196, undefined, t225486, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92193) - n3_92192)), Value(y_92194), Value(true)}), listed({add(m3_92193, Value(n3_92192)), Value(y_92194), Value(true)}), listed({Value(b1_92191), ({ const Value t225487[] = {Value(b1_92191)}; call(sink_92196, undefined, t225487, uint32_t(1)); }), Value(true)})})}; invoke(t225484, NM(221), SITE(142177), t225485, uint32_t(1)); }); });
(void)({ const Value t225488 = O2_92165; ({ const Value t225489[] = {f3_92197, ({ const Value t225490 = get(q2_92163, NM(999), SITE(142178)); truthy(t225490) ? t225490 : col_92171; })}; invoke(t225488, NM(181), SITE(142179), t225489, uint32_t(2)); }); });
(void)({ const Value t225491 = O2_92165; ({ const Value t225492[] = {f3_92197, Value((num(g_92195) - 1.0)), Value(y_92194), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225491, NM(236), SITE(142180), t225492, uint32_t(4)); }); });
(void)({ const Value t225493 = O2_92165; ({ const Value t225494[] = {f3_92197, Value(0.35), TX(1424), Value(0.7)}; invoke(t225493, NM(183), SITE(142181), t225494, uint32_t(4)); }); });
}
}
Value shell5_92176 = ({ const Value t225495[] = {Value(0.0)}; call(S37_92175, undefined, t225495, uint32_t(1)); });
(void)({ const Value t225496 = O2_92165; ({ const Value t225497[] = {shell5_92176, col_92171}; invoke(t225496, NM(181), SITE(142182), t225497, uint32_t(2)); }); });
(void)({ const Value t225498 = O2_92165; ({ const Value t225499[] = {shell5_92176, Value((num(v_92168) - (num(h4_92170) / 2.0))), add(v_92168, Value((num(h4_92170) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225498, NM(236), SITE(142183), t225499, uint32_t(4)); }); });
(void)({ const Value t225500 = O2_92165; ({ const Value t225501[] = {shell5_92176, Value(0.35), TX(1424), Value(0.8)}; invoke(t225500, NM(183), SITE(142184), t225501, uint32_t(4)); }); });
Value glass3_92177 = ({ const Value t225502[] = {Value(e_92173)}; call(S37_92175, undefined, t225502, uint32_t(1)); }); double lo_92178 = ((num(v_92168) - (num(h4_92170) / 2.0)) + e_92173); double hi_92179 = (num(add(v_92168, Value((num(h4_92170) / 2.0)))) - e_92173);
(void)({ const Value t225503 = O2_92165; ({ const Value t225504[] = {({ const Value t225505[] = {Value((e_92173 - 0.4))}; call(S37_92175, undefined, t225505, uint32_t(1)); }), TX(1424)}; invoke(t225503, NM(181), SITE(142185), t225504, uint32_t(2)); }); });
(void)({ const Value t225506 = O2_92165; ({ const Value t225507[] = {glass3_92177, Value(lo_92178), Value(hi_92179)}; invoke(t225506, NM(555), SITE(142186), t225507, uint32_t(3)); }); });
Value B12_92180 = get(get(O2_92165, NM(112), SITE(142187)), NM(542), SITE(142188)); Value flank4_92181 = ({ const Value t225508 = self; ({ const Value t225509[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.46))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.24))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225508, NM(221), SITE(142189), t225509, uint32_t(1)); }); });
(void)({ Value t225511; t225511 = ({ const Value t225512 = get(get(O2_92165, NM(112), SITE(142190)), NM(2289), SITE(142191)); if (t225512.none()) goto L225510; ({ const Value t225513[] = {made(SHAPE(2175), {glass3_92177, flank4_92181, Value((num(add(u_92167, Value((num(w_92169) * 0.1)))) * num(s2_92166))), Value((num(v_92168) - (num(h4_92170) * 0.04))), w_92169, s2_92166})}; invoke(t225512, NM(2), SITE(142192), t225513, uint32_t(1)); }); }); L225510: t225511; });
Value c2_92182 = get(O2_92165, NM(128), SITE(142193));
(void)({ const Value t225514 = c2_92182; invoke(t225514, NM(31), SITE(142194), nullptr, uint32_t(0)); });
(void)({ const Value t225515 = c2_92182; ({ const Value t225516[] = {({ const Value t225517[] = {glass3_92177}; construct(global(NM(369), SITE(142195)), t225517, uint32_t(1)); })}; invoke(t225515, NM(290), SITE(142196), t225516, uint32_t(1)); }); });
Value way3_92183 = ({ const Value t225518 = self; ({ const Value t225519[] = {listed({listed({add(u_92167, Value((num(w_92169) * 0.02))), Value((lo_92178 - 1.0)), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.17))), Value((num(v_92168) - (num(h4_92170) * 0.03))), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.21))), Value((num(v_92168) - (num(h4_92170) * 0.03))), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225518, NM(221), SITE(142197), t225519, uint32_t(1)); }); });
if (truthy(({ Value t225521; t225521 = ({ const Value t225522 = B12_92180; if (t225522.none()) goto L225520; get(t225522, NM(790), SITE(142198)); }); L225520: t225521; }))) {
{
}
} else {
if (truthy(({ const Value t225523 = B12_92180; !truthy(t225523) ? t225523 : Value(!truthy(get(B12_92180, NM(431), SITE(142199)))); }))) {
{
(void)({ const Value t225526 = glue({TX(2404), ({ const Value t225524 = get(B12_92180, NM(412), SITE(142200)); ({ const Value t225525[] = {Value(function(w15705, "", 1, {}, 2))}; invoke(t225524, NM(16), SITE(142201), t225525, uint32_t(1)); }); }), TX(21)}); set(c2_92182, NM(25), t225526, SITE(142202)); t225526; });
(void)({ const Value t225527 = c2_92182; ({ const Value t225528[] = {({ const Value t225529[] = {way3_92183}; construct(global(NM(369), SITE(142203)), t225529, uint32_t(1)); })}; invoke(t225527, NM(161), SITE(142204), t225528, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225530 = O2_92165; ({ const Value t225531[] = {way3_92183, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225530, NM(181), SITE(142205), t225531, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225533; t225533 = ({ const Value t225534 = B12_92180; if (t225534.none()) goto L225532; get(t225534, NM(431), SITE(142206)); }); L225532: t225533; }))) {
for (Walk t225535(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225535.next();) { const Value t225536 = listOf(t225535.now()); Value t_92203 = element(t225536, 0.0); Value r_92204 = element(t225536, 1.0);
{
Value x_92205 = add(u_92167, Value((num(w_92169) * (0.19 + (0.13 * num(t_92203)))))); Value y_92206 = add(v_92168, Value((num(h4_92170) * (0.02 + (0.5 * num(t_92203)))))); double a3_92207 = ((num(w_92169) * num(r_92204)) * 1.5); double b_92208 = ((num(w_92169) * num(r_92204)) * 0.6);
(void)({ const Value t225537 = O2_92165; ({ const Value t225538[] = {({ const Value t225539 = self; ({ const Value t225540[] = {listed({listed({Value((num(x_92205) - a3_92207)), Value((num(y_92206) - b_92208)), Value(true)}), listed({add(x_92205, Value(a3_92207)), Value((num(y_92206) - b_92208)), Value(true)}), listed({add(x_92205, Value(a3_92207)), add(y_92206, Value(b_92208)), Value(true)}), listed({Value((num(x_92205) - a3_92207)), add(y_92206, Value(b_92208)), Value(true)})})}; invoke(t225539, NM(221), SITE(142207), t225540, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225537, NM(181), SITE(142208), t225538, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225541 = O2_92165; ({ const Value t225542[] = {({ const Value t225543 = self; ({ const Value t225544[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.24))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.24))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225543, NM(221), SITE(142209), t225544, uint32_t(1)); }); }), ({ const Value t225545 = get(q2_92163, NM(3379), SITE(142210)); truthy(t225545) ? t225545 : TX(1446); })}; invoke(t225541, NM(181), SITE(142211), t225542, uint32_t(2)); }); });
(void)({ const Value t225546 = O2_92165; ({ const Value t225547[] = {({ const Value t225548 = self; ({ const Value t225549[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.24))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.46))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)})})}; invoke(t225548, NM(221), SITE(142212), t225549, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225546, NM(181), SITE(142213), t225547, uint32_t(2)); }); });
(void)({ const Value t225550 = c2_92182; invoke(t225550, NM(38), SITE(142214), nullptr, uint32_t(0)); });
(void)({ P14_92164; undefined; });
(void)({ s2_92166; undefined; });
return undefined;
}
// place 136671
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92526 = get(self, NM(217), SITE(143128)); Value w_92527 = get(get(self, NM(77), SITE(143129)), NM(4), SITE(143130)); Value S37_92528 = get(self, NM(601), SITE(143131)); bool round13_92529 = ({ const bool t227435 = ((!truthy(get(self, NM(637), SITE(143132))) && !truthy(get(D9_92526, NM(1755), SITE(143133)))) && !truthy(get(D9_92526, NM(1955), SITE(143134)))); set(self, NM(15), Value(t227435), SITE(143135)); t227435; }); double k_92530 = (round13_92529 ? ({ double t227436 = (num(w_92527) / 2.0); (t227436 / (num(get(S37_92528, NM(126), SITE(143136))) * 1.17)); }) : (num(w_92527) / (200.0 * Jmax(1.0, num(get(D9_92526, NM(2503), SITE(143137)))))));
double X_92531 = ({ double t227437 = (num(w_92527) / 2.0); (t227437 - (round13_92529 ? (num(get(S37_92528, NM(7), SITE(143138))) * k_92530) : 0.0)); }); double Y_92532 = ({ double t227438 = (num(w_92527) / 2.0); (t227438 - (round13_92529 ? (num(get(S37_92528, NM(8), SITE(143139))) * k_92530) : 0.0)); });
return made(SHAPE(1191), {Value(X_92531), Value(Y_92532), Value(k_92530), listed({made(SHAPE(1192), {Value(X_92531), Value(Y_92532), Value(k_92530)})}), Value((200.0 * k_92530)), Value((num(w_92527) / 2.0)), Value(0.0), w_92527, w_92527});
}
// function 136817
Value w15826(const Call& c) { (void)c;      
return Value(0.755);
}
// crossed 137730
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92991 = c[0]; Value u_92992 = c[1]; 
(void)({ const Value t228508[] = {o_92991, Value(G.STAND2_4228), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4244, undefined, t228508, uint32_t(6)); });
(void)({ const Value t228509 = o_92991; const Value t228510 = Value(2.0); const Value t228511 = element(t228509, t228510); const Value t228512 = add(t228511, Value(({ double t228513 = (std::sin((num(u_92992) * 3.0)) * 2.0); (t228513 * G.D5_4202); }))); put(t228509, t228510, t228512); t228512; });
return undefined;
}
// clap 137803
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_93024 = c[0]; Value u_93025 = c[1]; 
(void)({ const Value t228588[] = {o_93024, Value(G.STAND2_4228), Value((-2.0)), Value((-6.0)), TX(13720), TX(13720)}; call(G.pose2_4244, undefined, t228588, uint32_t(6)); });
double s2_93026 = (std::fabs(std::sin(((num(u_93025) * G.TAU62_4201) * 1.9))) * 0.1);
(void)({ const Value t228589 = o_93024; const Value t228590 = Value(10.0); const Value t228591 = element(t228589, t228590); const Value t228592 = add(t228591, Value(s2_93026)); put(t228589, t228590, t228592); t228592; });
(void)({ const Value t228593 = o_93024; const Value t228594 = Value(12.0); const Value t228595 = element(t228593, t228594); const double t228596 = (num(t228595) - s2_93026); put(t228593, t228594, Value(t228596)); t228596; });
return undefined;
}
// rider 140798
Value w16109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94474 = c[0]; Value q2_94475 = c[1]; Value lit6_94476 = c[2]; 
Value a2_94477 = ({ Value t232901; t232901 = ({ const Value t232902 = get(self, NM(509), SITE(147728)); if (t232902.none()) goto L232900; get(t232902, NM(1659), SITE(147729)); }); L232900: t232901; });
if (((!truthy(a2_94477) || !equal(get(get(self, NM(128), SITE(147730)), NM(56), SITE(147731)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147732)), NM(1982), SITE(147733))))) {
return undefined;
}
double m3_94478 = 88.0; double W8_94479 = 192.0; double H6_94480 = 224.0; Value h4_94481 = get(({ const Value t232903 = get(A3_94474, NM(1433), SITE(147734)); ({ const Value t232904[] = {({ Value t232905 = get(q2_94475, NM(53), SITE(147735)); add(t232905, get(a2_94477, NM(7), SITE(147736))); }), Value(object())}; invoke(t232903, NM(53), SITE(147737), t232904, uint32_t(2)); }); }), NM(95), SITE(147738)); double turn5_94482 = ({ Value t232906 = add(Value(((-M_PI) / 2.0)), h4_94481); (num(t232906) - num(get(A3_94474, NM(602), SITE(147739)))); });
(void)({ const Value t232907 = self; ({ const Value t232908[] = {A3_94474, TX(672), Value(W8_94479), Value(H6_94480), Value(m3_94478), Value(function(w16110, "", 1, {a2_94477, Value(turn5_94482), Value(W8_94479), Value(H6_94480), Value(m3_94478)}, 2)), ({ const Value t232909 = self; ({ const Value t232910[] = {A3_94474, q2_94475, Value(({ Value t232912 = get(a2_94477, NM(7), SITE(147740)); Jmin(num(t232912), num(({ const Value t232911 = self; invoke(t232911, NM(944), SITE(147741), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147742)), NM(84), SITE(147743))) * 0.5)), Value(((-10.0) / m3_94478))}; invoke(t232909, NM(53), SITE(147744), t232910, uint32_t(5)); }); }), ({ const Value t232913 = lit6_94476; ({ const Value t232914[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t232913, NM(16), SITE(147745), t232914, uint32_t(1)); }); })}; invoke(t232907, NM(1729), SITE(147746), t232908, uint32_t(8)); }); });
return undefined;
}
// function 141152
Value w16147(const Call& c) { (void)c;   const Value st4_94577 = c.fn->held_()[0];  Value q3_94600 = c[0]; 
return Value(((({ Value t233340 = get(q3_94600, NM(77), SITE(148231)); (num(t233340) - num(get(st4_94577, NM(77), SITE(148232)))); }) < 400.0) && (({ Value t233341 = get(q3_94600, NM(75), SITE(148233)); (num(t233341) - num(get(st4_94577, NM(77), SITE(148234)))); }) > (-40.0))));
}
// side7 141663
Value f16187(Value n3_94837) { 
return ({ Value t234219; t234219 = ({ const Value t234222 = ({ const Value t234220 = global(NM(5), SITE(149131)); ({ const Value t234221[] = {n3_94837}; invoke(t234220, NM(2369), SITE(149132), t234221, uint32_t(1)); }); }); if (t234222.none()) goto L234218; invoke(t234222, NM(11), SITE(149133), nullptr, uint32_t(0)); }); L234218: t234219; });
}
// esc 141896
Value w16196(const Call& c) { (void)c;     Value s2_94912 = c[0]; 
return ({ const Value t234381 = ({ const Value t234379 = Value(toStr(s2_94912)); ({ const Value t234380[] = {regex(TX(13813), "g"), TX(13814)}; invoke(t234379, NM(1537), SITE(149271), t234380, uint32_t(2)); }); }); ({ const Value t234382[] = {regex(TX(13815), "g"), TX(13816)}; invoke(t234381, NM(1537), SITE(149272), t234382, uint32_t(2)); }); });
}
// list 141964
Value w16227(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234454 = get(G.D7_4338, NM(74), SITE(149321)); ({ const Value t234455[] = {Value(function(w16228, "", 1, {}, 2))}; invoke(t234454, NM(16), SITE(149322), t234455, uint32_t(1)); }); });
}
// at14 142161
Value w16253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234627 = get(self, NM(82), SITE(149510)); ({ const Value t234628[] = {TX(13842)}; invoke(t234627, NM(2369), SITE(149511), t234628, uint32_t(1)); }); });
}
// function 143132
Value w16343(const Call& c) { (void)c;     Value p_95237 = c[0]; 
return Value(less(get(p_95237, NM(3610), SITE(150525)), Value(1.0), 1));
}
// decode 143546
Value w16400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95430 = c[0]; 
return ({ const Value t236404 = ({ const Value t236402 = ({ const Value t236400 = self; ({ const Value t236401[] = {id_95430}; invoke(t236400, NM(1208), SITE(151240), t236401, uint32_t(1)); }); }); ({ const Value t236403[] = {Value(function(w16401, "", 1, {self}, 2))}; invoke(t236402, NM(1219), SITE(151241), t236403, uint32_t(1)); }); }); ({ const Value t236405[] = {Value(function(w16403, "", 0, {}, 2))}; invoke(t236404, NM(2597), SITE(151242), t236405, uint32_t(1)); }); });
}
// function 143894
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95664 = c[0]; 
return Value((({ Value t237894 = ({ const Value t237891[] = {e_95664, TX(8427), TX(7355)}; call(G.at12_4391, undefined, t237891, uint32_t(3)); }); (num(t237894) * num(({ const Value t237892 = e_95664; ({ const Value t237893[] = {Value(6.0), Value(14.0)}; invoke(t237892, NM(377), SITE(152073), t237893, uint32_t(2)); }); }))); }) * 0.4));
}
// wet4 143913
Value w16598(const Call& c) { (void)c;     Value e_95680 = c[0]; 
return Value((truthy(get(e_95680, NM(1328), SITE(152123))) ? 1.0 : 0.0));
}
// function 144062
Value w16689(const Call& c) { (void)c;     Value e_95779 = c[0]; 
return Value((({ double t238474 = ({ Value t238471 = ({ const Value t238467 = e_95779; ({ const Value t238468[] = {TX(1829)}; invoke(t238467, NM(53), SITE(152367), t238468, uint32_t(1)); }); }); (num(t238471) * num(({ const Value t238469 = e_95779; ({ const Value t238470[] = {Value((-3.0)), Value(2.0)}; invoke(t238469, NM(377), SITE(152368), t238470, uint32_t(2)); }); }))); }); (t238474 * num(add(Value(0.25), ({ const Value t238472 = e_95779; ({ const Value t238473[] = {Value(55.0), Value(210.0)}; invoke(t238472, NM(395), SITE(152369), t238473, uint32_t(2)); }); })))); }) * 1.6));
}
// function 144114
Value w16736(const Call& c) { (void)c;     Value e_95826 = c[0]; 
return Value((({ Value t238754 = ({ const Value t238750 = e_95826; ({ const Value t238751[] = {TX(52), TX(182), TX(1854)}; invoke(t238750, NM(53), SITE(152534), t238751, uint32_t(3)); }); }); (num(t238754) * num(({ const Value t238752 = e_95826; ({ const Value t238753[] = {Value((-2.0)), Value(3.0)}; invoke(t238752, NM(377), SITE(152535), t238753, uint32_t(2)); }); }))); }) * 1.1));
}
// home 144261
Value w16804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95921 = c[0]; 
return ({ const Value t239332 = get(self, NM(86), SITE(152894)); ({ const Value t239333[] = {Value(function(w16805, "", 1, {r_95921, self}, 2))}; invoke(t239332, NM(355), SITE(152895), t239333, uint32_t(1)); }); });
}
// function 144443
Value w16827(const Call& c) { (void)c;   const Value spl_96005 = c.fn->held_()[0];  Value q2_96015 = c[0]; 
return Value((({ Value t239776 = get(q2_96015, NM(3692), SITE(153339)); less(t239776, Value((num(spl_96005) - 9.0)), 1); }) && less(get(q2_96015, NM(3692), SITE(153340)), Value(40.0), 1)));
}
// long 144883
Value w16873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96211 = c[0]; 
return ({ const Value t240401 = ({ Value t240399; t240399 = ({ const Value t240400 = element(get(self, NM(3578), SITE(153940)), k_96211); if (t240400.none()) goto L240398; get(t240400, NM(77), SITE(153941)); }); L240398: t240399; }); truthy(t240401) ? t240401 : Value(1.0); });
}
// function 146402
Value w17066(const Call& c) { (void)c;   const Value lim9_96916 = c.fn->held_()[0];  Value w2_96937 = c[0]; 
return Value(less(w2_96937, add(lim9_96916, Value(0.001)), 2));
}
// function 146448
Value w17080(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96958 = c.fn->held_()[0];  Value q2_96970 = c[0]; 
return lengthOf(({ const Value t242958 = self; ({ const Value t242959[] = {q2_96970, fig_96958}; invoke(t242958, NM(80), SITE(156257), t242959, uint32_t(2)); }); }), SITE(156258));
}
// hz 148264
Value f17266(Value d_97911, Value here3_97874) { Globals& G = *now_; 
return ({ const Value t245751[] = {Value((1.0 - std::exp(({ double t245752 = ((-3.912) * num(add(Value(G.Z02_4488), d_97911))); (t245752 / num(get(here3_97874, NM(184), SITE(158633)))); }))))}; call(G.clamp4_222, undefined, t245751, uint32_t(1)); });
}
Value w17266(const Call& c) { (void)c; const Value here3_97874 = c.fn->held_()[0]; return Value(f17266(c[0], here3_97874)); }
// roam 148415
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98031 = c[0]; Value far7_98032 = c[1]; Value t245859 = c[2]; if (t245859.undef()) t245859 = Value(1.0); Value k_98033 = t245859; Value t245860 = c[3]; if (t245860.undef()) t245860 = Value(0.0); Value y02_98034 = t245860; 
Value K_98035 = get(self, NM(988), SITE(158697)); Value P14_98036 = get(self, NM(633), SITE(158698)); Value L3_98037 = get(K_98035, NM(171), SITE(158699)); Value line8_98038 = ({ const Value t245861[] = {get(K_98035, NM(48), SITE(158700)), Value(0.7)}; call(G.css2_1628, undefined, t245861, uint32_t(2)); }); Value lk_98039 = ({ Value t245862 = add(get(self, NM(3781), SITE(158701)), TX(488)); add(t245862, Value(Jround((num(get(L3_98037, NM(203), SITE(158702))) * 40.0)))); }); Value I2_98040 = (equal(({ Value t245867; t245867 = ({ const Value t245868 = get(self, NM(1445), SITE(158708)); if (t245868.none()) goto L245866; get(t245868, NM(135), SITE(158709)); }); L245866: t245867; }), lk_98039) ? get(self, NM(1445), SITE(158703)) : ({ const Value t245865 = ({ const Value t245863 = global(NM(50), SITE(158704)); ({ const Value t245864[] = {construct(global(NM(396), SITE(158705)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_98039})}; invoke(t245863, NM(427), SITE(158706), t245864, uint32_t(2)); }); }); set(self, NM(1445), t245865, SITE(158707)); t245865; })); Value tone3_98041 = Value(function(w17285, "tone3", 1, {I2_98040, L3_98037}, 2));
if ((!truthy(get(self, NM(1035), SITE(158710))) || !truthy(P14_98036))) {
return undefined;
}
Value l_98042 = ({ const Value t245872 = ({ const Value t245870 = ({ const Value t245869 = get(self, NM(1035), SITE(158711)); invoke(t245869, NM(74), SITE(158712), nullptr, uint32_t(0)); }); ({ const Value t245871[] = {Value(function(w17286, "", 1, {far7_98032}, 2))}; invoke(t245870, NM(52), SITE(158713), t245871, uint32_t(1)); }); }); ({ const Value t245873[] = {Value(function(w17287, "", 2, {}, 2))}; invoke(t245872, NM(67), SITE(158714), t245873, uint32_t(1)); }); });
for (Walk t245874(l_98042); t245874.next();) { Value q2_98048 = t245874.now();
{
Value x_98049 = undefined; Value y_98050 = undefined; Value m3_98051 = undefined;
if (less(get(q2_98048, NM(112), SITE(158715)), Value((-7.15)), 0)) {
{
double d_98052 = ((-7.15) - num(get(q2_98048, NM(112), SITE(158716))));
(void)(m3_98051 = Value(({ double t245876 = ({ Value t245875 = get(P14_98036, NM(235), SITE(158717)); (num(t245875) * G.Z02_4488); }); (t245876 / (G.Z02_4488 + d_98052)); })));
(void)(x_98049 = ({ const Value t245877 = P14_98036; ({ const Value t245878[] = {get(q2_98048, NM(83), SITE(158718)), Value(d_98052)}; invoke(t245877, NM(296), SITE(158719), t245878, uint32_t(2)); }); }));
(void)(y_98050 = ({ const Value t245879 = P14_98036; ({ const Value t245880[] = {({ const Value t245881 = get(q2_98048, NM(8), SITE(158720)); truthy(t245881) ? t245881 : Value(0.0); }), Value(d_98052)}; invoke(t245879, NM(297), SITE(158721), t245880, uint32_t(2)); }); }));
}
} else {
{
Value u_98053 = ({ const Value t245882[] = {Value((num(add(get(q2_98048, NM(112), SITE(158722)), Value(7.15))) / 3.45))}; call(G.clamp4_222, undefined, t245882, uint32_t(1)); }); Value at14_98054 = listed({get(self, NM(337), SITE(158723)), get(self, NM(197), SITE(158724))});
(void)(m3_98051 = ({ const Value t245883[] = {get(P14_98036, NM(235), SITE(158725)), k_98033, u_98053}; call(G.mix3_223, undefined, t245883, uint32_t(3)); }));
(void)(x_98049 = ({ Value t245889 = ({ Value t245885 = get(get(K_98035, NM(82), SITE(158726)), NM(7), SITE(158727)); add(t245885, Value(({ Value t245884 = get(get(K_98035, NM(82), SITE(158728)), NM(4), SITE(158729)); (num(t245884) * num(get(K_98035, NM(53), SITE(158730)))); }))); }); add(t245889, Value(({ double t245888 = ({ Value t245886 = get(q2_98048, NM(83), SITE(158731)); (num(t245886) - num(get(K_98035, NM(77), SITE(158732)))); }); (t245888 * num(({ const Value t245887[] = {get(P14_98036, NM(235), SITE(158733)), k_98033, u_98053}; call(G.mix3_223, undefined, t245887, uint32_t(3)); }))); }))); }));
(void)(y_98050 = Value(({ Value t245896 = (less(get(q2_98048, NM(112), SITE(158735)), Value((-3.7)), 0) ? ({ const Value t245890[] = {y02_98034, element(at14_98054, 0.0), u_98053}; call(G.mix3_223, undefined, t245890, uint32_t(3)); }) : ({ Value t245893 = element(at14_98054, 1.0); add(t245893, Value((({ Value t245892 = get(q2_98048, NM(112), SITE(158734)); (num(t245892) * ({ Value t245891 = element(at14_98054, 1.0); (num(t245891) - num(element(at14_98054, 0.0))); })); }) / 3.7))); })); (num(t245896) - ({ Value t245895 = ({ const Value t245894 = get(q2_98048, NM(8), SITE(158736)); truthy(t245894) ? t245894 : Value(0.0); }); (num(t245895) * num(m3_98051)); })); })));
}
}
if ((({ Value t245898 = x_98049; less(t245898, Value(({ Value t245897 = get(get(K_98035, NM(82), SITE(158737)), NM(7), SITE(158738)); (num(t245897) - (3.0 * num(m3_98051))); })), 0); }) || ({ Value t245900 = x_98049; less(t245900, ({ Value t245899 = get(K_98035, NM(300), SITE(158739)); add(t245899, Value((3.0 * num(m3_98051)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245901 = less(get(L3_98037, NM(262), SITE(158740)), Value(0.05), 1); t245901 ? Value(t245901) : get(get(K_98035, NM(1746), SITE(158741)), NM(249), SITE(158742)); }))) {
{
(void)({ const Value t245902 = glue({TX(14209), Value((truthy(get(get(K_98035, NM(1746), SITE(158744)), NM(249), SITE(158745))) ? 0.3 : (0.28 * num(get(L3_98037, NM(262), SITE(158743)))))), TX(21)}); set(c2_98031, NM(25), t245902, SITE(158746)); t245902; });
(void)({ const Value t245903 = c2_98031; invoke(t245903, NM(159), SITE(158747), nullptr, uint32_t(0)); });
(void)({ const Value t245904 = c2_98031; ({ const Value t245905[] = {x_98049, y_98050, Value(({ double t245911 = (0.4 * num(({ const Value t245910 = ({ Value t245907; t245907 = ({ const Value t245909 = ({ Value t245908 = G.SIZES_3501; element(t245908, get(q2_98048, NM(135), SITE(158748))); }); if (t245909.none()) goto L245906; element(t245909, 0.0); }); L245906: t245907; }); truthy(t245910) ? t245910 : Value(1.0); }))); (t245911 * num(m3_98051)); })), Value((0.09 * num(m3_98051))), Value(0.0), Value(0.0), Value(G.TAU66_4480)}; invoke(t245904, NM(160), SITE(158749), t245905, uint32_t(7)); }); });
(void)({ const Value t245912 = c2_98031; invoke(t245912, NM(161), SITE(158750), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245913 = x_98049; Value t245914 = y_98050; Value t245915 = m3_98051; f4149(c2_98031, t245913, t245914, t245915, q2_98048, tone3_98041, line8_98038, get(self, NM(123), SITE(158751))); });
}
}
return undefined;
}
// function 148459
Value w17291(const Call& c) { (void)c;     Value v_98081 = c[0]; 
return Value((1.0 + ((num(v_98081) - 1.0) * 0.62)));
}
// function 148730
Value w17329(const Call& c) { (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98274 = c[0]; 
return Value(less(get(q2_98274, NM(77), SITE(159312)), s2_98243, 2));
}
// low 149946
Value w17430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98666 = c[0]; Value w_98667 = c[1]; Value y_98668 = c[2]; Value H6_98669 = c[3]; 
Value B12_98670 = get(get(global(NM(5), SITE(161068)), NM(6), SITE(161069)), NM(18), SITE(161070)); Value on13_98671 = ({ const Value t247975 = ({ const Value t247974 = get(f3_98666, NM(299), SITE(161071)); !truthy(t247974) ? t247974 : Value(equal(get(get(self, NM(179), SITE(161072)), NM(398), SITE(161073)), Value(1.0))); }); !truthy(t247975) ? t247975 : Value(less(get(G.HUD_63, NM(218), SITE(161074)), Value(2.0), 0)); }); double end_98672 = (truthy(get(f3_98666, NM(371), SITE(161077))) ? (num(get(f3_98666, NM(553), SITE(161075))) - 12.0) : (num(get(f3_98666, NM(183), SITE(161076))) - 22.0)); Value cab3_98673 = ({ const Value t247976 = B12_98670; ({ const Value t247977[] = {TX(4824)}; invoke(t247976, NM(2345), SITE(161078), t247977, uint32_t(1)); }); }); double h4_98674 = (truthy(get(self, NM(1701), SITE(161079))) ? 44.0 : 40.0); double top2_98675 = ((num(y_98668) - (truthy(({ const Value t247979 = self; ({ const Value t247980[] = {f3_98666}; invoke(t247979, NM(2316), SITE(161081), t247980, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247978 = get(f3_98666, NM(371), SITE(161080)); !truthy(t247978) ? t247978 : Value(!truthy(cab3_98673)); })) ? 33.0 : 15.0))) - h4_98674);
if (!truthy(get(f3_98666, NM(299), SITE(161082)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98676 = (num(w_98667) - num(get(f3_98666, NM(126), SITE(161083)))); Value l_98677 = (truthy(cab3_98673) ? ({ const Value t247984 = ({ Value t247982; t247982 = ({ const Value t247983 = get(f3_98666, NM(3829), SITE(161084)); if (t247983.none()) goto L247981; get(t247983, NM(12), SITE(161085)); }); L247981: t247982; }); !t247984.none() ? t247984 : get(f3_98666, NM(183), SITE(161086)); }) : get(f3_98666, NM(183), SITE(161087)));
const Value t247988 = listOf((truthy(({ const Value t247987 = cab3_98673; !truthy(t247987) ? t247987 : get(self, NM(1475), SITE(161090)); })) ? ({ const Value t247985 = get(self, NM(1475), SITE(161088)); ({ const Value t247986[] = {made(SHAPE(534), {w_98667, H6_98669})}; invoke(t247985, NM(2130), SITE(161089), t247986, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98678 = element(t247988, 0.0); Value b_98679 = element(t247988, 1.0); double left_98680 = (Jmin((num(a2_98678) - 12.0), end_98672) - num(l_98677)); double right_98681 = (e_98676 - ({ Value t247989 = (truthy(get(f3_98666, NM(371), SITE(161092))) ? get(f3_98666, NM(183), SITE(161091)) : Value((num(w_98667) * 0.66))); Jmax(num(t247989), num(add(b_98679, Value(12.0)))); })); bool R3_98682 = ((left_98680 < 76.0) || ((left_98680 < 130.0) && (right_98681 > (left_98680 * 1.25))));
Value side7_98683 = (truthy(get(f3_98666, NM(371), SITE(161094))) ? get(f3_98666, NM(183), SITE(161093)) : Value((num(w_98667) * 0.66))); Value from3_98684 = side7_98683; Value x_98685 = (truthy(cab3_98673) ? (R3_98682 ? Value(Jmax(num(side7_98683), num(add(b_98679, Value(12.0))))) : l_98677) : from3_98684); double W8_98686 = ((truthy(({ const Value t247990 = cab3_98673; !truthy(t247990) ? t247990 : Value(!R3_98682); })) ? Jmin((num(a2_98678) - 12.0), end_98672) : e_98676) - num(x_98685));
(void)({ const Value t247995 = (less(get(G.HUD_63, NM(218), SITE(161104)), Value(2.0), 1) ? (truthy(get(f3_98666, NM(371), SITE(161099))) ? ({ const Value t247991 = self; ({ const Value t247992[] = {get(f3_98666, NM(183), SITE(161095)), Value(e_98676), Value((num(H6_98669) - 12.0)), get(f3_98666, NM(553), SITE(161096))}; invoke(t247991, NM(48), SITE(161097), t247992, uint32_t(4)); }); }) : made(SHAPE(2240), {Value((num(w_98667) * 0.25)), Value((num(w_98667) * 0.5)), Value((num(H6_98669) - num(get(f3_98666, NM(967), SITE(161098)))))})) : ({ const Value t247993 = self; ({ const Value t247994[] = {get(f3_98666, NM(183), SITE(161100)), Value(e_98676), Value((num(H6_98669) - num(get(f3_98666, NM(967), SITE(161101))))), get(f3_98666, NM(553), SITE(161102))}; invoke(t247993, NM(48), SITE(161103), t247994, uint32_t(4)); }); })); set(self, NM(826), t247995, SITE(161105)); t247995; });
(void)({ Value t247996 = get(self, NM(826), SITE(161106)); f2(t247996, get(get(self, NM(77), SITE(161107)), NM(324), SITE(161108))); });
return (truthy(on13_98671) ? made(SHAPE(1927), {x_98685, Value(top2_98675), Value(W8_98686), Value(h4_98674)}) : null);
}
// none 151790
Value w17632(const Call& c) { (void)c;      
return TX(14637);
}
// tease 151995
Value w17701(const Call& c) { (void)c;      
return TX(14887);
}
// with 152259
Value w17764(const Call& c) { (void)c;     Value x_99325 = c[0]; 
return made(SHAPE(2451), {glue({TX(2451), (equal(get(get(get(x_99325, NM(77), SITE(162692)), NM(1984), SITE(162693)), NM(75), SITE(162694)), TX(2963)) ? TX(15179) : TX(2)), (equal(get(get(x_99325, NM(181), SITE(162695)), NM(1982), SITE(162696)), TX(2959)) ? TX(15180) : TX(2))})});
}
// ask 152277
Value w17767(const Call& c) { (void)c;     Value x_99328 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99328, NM(181), SITE(162706)), NM(1194), SITE(162707))) ? listed({listed({TX(14372), TX(15209), TX(15210)}), listed({TX(9), TX(15211), TX(15212)})}) : listed({listed({TX(9), TX(15213), TX(15214)}), listed({TX(14372), TX(15215), TX(15216)})}))});
}
// function 152411
Value w17815(const Call& c) { (void)c;     Value x_99366 = c[0]; 
return Value(equal(get(get(get(x_99366, NM(77), SITE(162781)), NM(1984), SITE(162782)), NM(75), SITE(162783)), TX(2964)));
}
// sum3 152662
Value w17842(const Call& c) { (void)c;     Value a2_99400 = c[0]; 
return ({ const Value t249586 = a2_99400; ({ const Value t249587[] = {Value(function(w17843, "", 2, {}, 2)), Value(0.0)}; invoke(t249586, NM(498), SITE(162835), t249587, uint32_t(2)); }); });
}
// faultOf 152829
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99469 = c[0]; Value i_99470 = c[1]; 
return ({ const Value t249688[] = {element(G.FAULTS_4637, f3_99469), i_99470}; call(G.worded_4646, undefined, t249688, uint32_t(2)); });
}
// broke 154152
Value w18157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99963 = c[0]; 
(void)({ const Value t250946[] = {s2_99963}; call(G.free2_4792, undefined, t250946, uint32_t(1)); });
(void)({ const Value t250947[] = {({ const Value t250948[] = {s2_99963}; call(G.hopeless_4802, undefined, t250948, uint32_t(1)); }), TX(15531)}; call(G.need2_4791, undefined, t250947, uint32_t(2)); });
Value keep4_99964 = element(({ const Value t250951 = ({ const Value t250949 = get(s2_99963, NM(1391), SITE(163777)); ({ const Value t250950[] = {Value(function(w18158, "", 1, {}, 2))}; invoke(t250949, NM(52), SITE(163778), t250950, uint32_t(1)); }); }); ({ const Value t250952[] = {Value(function(w18159, "", 2, {}, 2))}; invoke(t250951, NM(67), SITE(163779), t250952, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250955 = ({ const Value t250953 = get(s2_99963, NM(1391), SITE(163780)); ({ const Value t250954[] = {Value(function(w18160, "", 1, {keep4_99964}, 2))}; invoke(t250953, NM(52), SITE(163781), t250954, uint32_t(1)); }); }); set(s2_99963, NM(1391), t250955, SITE(163782)); t250955; });
(void)({ const Value t250956 = null; set(s2_99963, NM(1960), t250956, SITE(163783)); t250956; });
if (truthy(get(s2_99963, NM(1083), SITE(163784)))) {
(void)({ Value t250958 = get(s2_99963, NM(1083), SITE(163785)); ({ const Value t250957 = Value(array()); set(t250958, NM(1970), t250957, SITE(163786)); t250957; }); });
}
if (less(get(s2_99963, NM(885), SITE(163787)), Value(0.0), 0)) {
(void)f4981(s2_99963, Value((-num(get(s2_99963, NM(885), SITE(163788))))), TX(3023));
}
(void)({ const Value t250959[] = {s2_99963, Value((-20.0))}; call(G.known2_4685, undefined, t250959, uint32_t(2)); });
(void)({ Value t250962 = get(s2_99963, NM(1926), SITE(163789)); ({ const Value t250961 = add(({ const Value t250960[] = {s2_99963}; call(G.stamp2_4718, undefined, t250960, uint32_t(1)); }), Value(40.0)); set(t250962, NM(3894), t250961, SITE(163790)); t250961; }); });
(void)({ Value t250965 = get(s2_99963, NM(1926), SITE(163793)); ({ const Value t250964 = add(({ const Value t250963 = get(get(s2_99963, NM(1926), SITE(163791)), NM(1931), SITE(163792)); truthy(t250963) ? t250963 : Value(0.0); }), Value(1.0)); set(t250965, NM(1931), t250964, SITE(163794)); t250964; }); });
(void)({ const Value t250966[] = {s2_99963, TX(15532), TX(2754)}; call(G.note_4681, undefined, t250966, uint32_t(3)); });
return undefined;
}
// between 154472
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100047 = c[0]; Value k_100048 = c[1]; 
Value e_100049 = get(s2_100047, NM(2035), SITE(164147));
Value c2_100050 = ({ const Value t251388[] = {s2_100047}; call(G.carOf_4815, undefined, t251388, uint32_t(1)); }); Value p_100051 = ({ const Value t251389[] = {s2_100047, get(e_100049, NM(2100), SITE(164148))}; call(G.person5_4723, undefined, t251389, uint32_t(2)); }); bool ear_100052 = (equal(k_100048, TX(2385)) && less(({ const Value t251390 = get(c2_100050, NM(1973), SITE(164149)); truthy(t251390) ? t251390 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251391[] = {({ const Value t251394 = ({ const Value t251393 = ({ const Value t251392 = e_100049; !truthy(t251392) ? t251392 : Value(equal(get(e_100049, NM(1756), SITE(164150)), TX(3316))); }); !truthy(t251393) ? t251393 : get(e_100049, NM(1324), SITE(164151)); }); !truthy(t251394) ? t251394 : Value(!truthy((ear_100052 ? get(e_100049, NM(2048), SITE(164152)) : get(e_100049, NM(1903), SITE(164153))))); }), TX(15629)}; call(G.need2_4791, undefined, t251391, uint32_t(2)); });
if (!ear_100052) {
(void)({ const Value t251395 = k_100048; set(e_100049, NM(1903), t251395, SITE(164154)); t251395; });
}
if (equal(k_100048, TX(15630))) {
(void)({ const bool t251396 = true; set(e_100049, NM(2111), Value(t251396), SITE(164155)); t251396; });
}
if (equal(k_100048, TX(2385))) {
{
for (Walk t251397(get(c2_100050, NM(1912), SITE(164156))); t251397.next();) { Value x_100053 = t251397.now();
{
(void)({ const bool t251398 = true; set(x_100053, NM(1896), Value(t251398), SITE(164157)); t251398; });
if (less(({ const Value t251399 = get(c2_100050, NM(1973), SITE(164158)); truthy(t251399) ? t251399 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251400 = true; set(x_100053, NM(1877), Value(t251400), SITE(164159)); t251400; });
}
}
}
(void)({ const bool t251401 = true; set(e_100049, NM(2048), Value(t251401), SITE(164160)); t251401; });
}
}
if (equal(k_100048, TX(5045))) {
(void)({ const bool t251402 = true; set(e_100049, NM(2110), Value(t251402), SITE(164161)); t251402; });
}
if (equal(k_100048, TX(13731))) {
(void)({ const Value t251408 = glue({({ const Value t251403[] = {s2_100047, get(e_100049, NM(2100), SITE(164162))}; call(G.nameOf_4724, undefined, t251403, uint32_t(2)); }), TX(15631), ({ const Value t251404[] = {Value(({ Value t251407 = ({ Value t251406 = get(({ Value t251405 = G.T3_4620; element(t251405, get(p_100051, NM(110), SITE(164163))); }), NM(1861), SITE(164164)); element(t251406, get(e_100049, NM(1337), SITE(164165))); }); (num(t251407) * num(get(p_100051, NM(854), SITE(164166)))); }))}; call(G.sec5_4606, undefined, t251404, uint32_t(1)); }), TX(15632), (less(get(p_100051, NM(1471), SITE(164168)), Value(0.06), 0) ? TX(4799) : (less(get(p_100051, NM(1471), SITE(164167)), Value(0.1), 0) ? TX(15633) : TX(3231))), TX(2801)}); set(e_100049, NM(2112), t251408, SITE(164169)); t251408; });
}
return undefined;
}
// loanSizes 154553
Value w18214(const Call& c) { (void)c;     Value s2_100094 = c[0]; 
return ({ const Value t251490 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251491[] = {Value(function(w18215, "", 1, {s2_100094}, 2))}; invoke(t251490, NM(52), SITE(164243), t251491, uint32_t(1)); }); });
}
// k 154594
bool f18222(Value i_100110) { Globals& G = *now_; 
return ((!truthy(({ const Value t251518 = listed({TX(3025), TX(1159)}); ({ const Value t251519[] = {({ Value t251521; t251521 = ({ const Value t251522 = element(G.CARS4_4615, i_100110); if (t251522.none()) goto L251520; get(t251522, NM(56), SITE(164273)); }); L251520: t251521; })}; invoke(t251518, NM(277), SITE(164274), t251519, uint32_t(1)); }); })) && !equal(({ Value t251524; t251524 = ({ const Value t251525 = element(G.CARS4_4615, i_100110); if (t251525.none()) goto L251523; get(t251525, NM(94), SITE(164275)); }); L251523: t251524; }), TX(2379))) && !equal(({ Value t251527; t251527 = ({ const Value t251528 = element(G.CARS4_4615, i_100110); if (t251528.none()) goto L251526; get(t251528, NM(94), SITE(164276)); }); L251526: t251527; }), TX(3031)));
}
// RANK 155596
Value w18261(const Call& c) { (void)c;     Value q2_100194 = c[0]; 
return (truthy(get(q2_100194, NM(1448), SITE(164425))) ? Value(3.0) : (equal(get(q2_100194, NM(193), SITE(164424)), TX(3227)) ? Value(12.0) : (truthy(get(q2_100194, NM(236), SITE(164423))) ? Value(9.0) : ({ const Value t251694 = ({ Value t251693 = made(SHAPE(2487), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251693, get(q2_100194, NM(56), SITE(164422))); }); !t251694.none() ? t251694 : Value(0.0); }))));
}
// function 155686
Value w18286(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value x_100244 = c.fn->held_()[1];  Value r_100245 = c[0]; 
Value m3_100246 = f5086(s2_100236, get(x_100244, NM(135), SITE(164651)), r_100245);
return Value((!truthy(get(m3_100246, NM(854), SITE(164652))) || !truthy(({ const Value t251887 = regex(TX(15737), ""); ({ const Value t251888[] = {get(m3_100246, NM(854), SITE(164653))}; invoke(t251887, NM(210), SITE(164654), t251888, uint32_t(1)); }); }))));
}
// function 155849
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100446 = c.fn->held_()[0];  Value k_100452 = c[0]; 
return made(SHAPE(2543), {TX(2525), k_100452, Value(0.0), ({ const Value t252893[] = {k_100452}; call(G.carName_4621, undefined, t252893, uint32_t(1)); }), glue({({ const Value t252894[] = {({ const Value t252895[] = {s2_100446, k_100452}; call(G.newPrice_4696, undefined, t252895, uint32_t(2)); })}; call(G.money_4604, undefined, t252894, uint32_t(1)); }), TX(2762), (({ Value t252897 = ({ const Value t252896[] = {s2_100446, k_100452}; call(G.newPrice_4696, undefined, t252896, uint32_t(2)); }); less(t252897, get(s2_100446, NM(885), SITE(165650)), 1); }) ? TX(16052) : glue({lengthOf(element(G.PAINTS_1257, k_100452), SITE(165649)), TX(16053)}))}), listed({({ const Value t252898[] = {({ const Value t252899[] = {k_100452}; call(G.carName_4621, undefined, t252899, uint32_t(1)); }), listed({TX(16047), k_100452})}; call(G.go_4862, undefined, t252898, uint32_t(2)); })})});
}
// par 155881
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value i_100499 = c[0]; 
return element(get(element(G.T3_4620, i_100499), NM(1861), SITE(165896)), 2.0);
}
// thing 155909
Value w18421(const Call& c) { (void)c;     Value s2_100505 = c[0]; Value n3_100506 = c[1]; Value t_100507 = c[2]; 
(void)({ const Value t253113 = ({ const Value t253112 = get(s2_100505, NM(1984), SITE(165904)); Value t253111 = get(t253112, NM(1361), SITE(165902)); if (!truthy(t253111)) { t253111 = Value(array()); set(t253112, NM(1361), t253111, SITE(165903)); } t253111; }); ({ const Value t253114[] = {made(SHAPE(1205), {n3_100506, t_100507})}; invoke(t253113, NM(2), SITE(165905), t253114, uint32_t(1)); }); });
return undefined;
}
// heard 155914
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100519 = c[0]; 
return ({ const Value t253130 = G.TALE_4871; ({ const Value t253131[] = {s2_100519}; invoke(t253130, NM(1896), SITE(165917), t253131, uint32_t(1)); }); });
}
// function 157351
Value w18595(const Call& c) { (void)c;     Value c2_100948 = c[0]; 
if (truthy(get(get(c2_100948, NM(77), SITE(167304)), NM(3927), SITE(167305)))) {
return undefined;
}
double g_100949 = ({ Value t254346 = get(get(c2_100948, NM(2206), SITE(167306)), NM(8), SITE(167307)); (num(t254346) - (0.13 * num(get(get(c2_100948, NM(2206), SITE(167308)), NM(135), SITE(167309))))); }); Value a2_100950 = add(get(get(get(get(c2_100948, NM(633), SITE(167310)), NM(53), SITE(167311)), NM(632), SITE(167312)), NM(7), SITE(167313)), Value(0.1)); double L3_100951 = Jmax(1.2, (num(add(get(get(c2_100948, NM(633), SITE(167314)), NM(126), SITE(167315)), Value(0.2))) - num(a2_100950))); double v_100952 = 0.22; double T22_100953 = (((2.0 * L3_100951) / v_100952) + 6.0); double u_100954 = Jmod(num(get(c2_100948, NM(122), SITE(167316))), T22_100953); double d1_100955 = (L3_100951 / v_100952); double dir_100956 = ((u_100954 < (d1_100955 + 3.0)) ? 1.0 : (-1.0)); Value X_100957 = ((u_100954 < d1_100955) ? add(a2_100950, Value((u_100954 * v_100952))) : ((u_100954 < (d1_100955 + 3.0)) ? add(a2_100950, Value(L3_100951)) : ((u_100954 < ((2.0 * d1_100955) + 3.0)) ? Value((num(add(a2_100950, Value(L3_100951))) - (((u_100954 - d1_100955) - 3.0) * v_100952))) : a2_100950)));
(void)({ const Value t254347 = get(c2_100948, NM(221), SITE(167317)); ({ const Value t254348[] = {({ const Value t254349 = c2_100948; ({ const Value t254350[] = {X_100957}; invoke(t254349, NM(83), SITE(167318), t254350, uint32_t(1)); }); }), Value(g_100949), Value(function(w18596, "", 1, {c2_100948, Value(dir_100956)}, 2))}; invoke(t254347, NM(53), SITE(167319), t254348, uint32_t(3)); }); });
(void)({ const Value t254351 = X_100957; set(get(c2_100948, NM(77), SITE(167320)), NM(3928), t254351, SITE(167321)); t254351; });
return undefined;
}
// raised2 158475
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101329 = c[0]; 
return ({ Obj* t255245 = object(5); copyInto(t255245, G16_101329); t255245->put(NM(2181), ({ Value t255246 = get(G16_101329, NM(2181), SITE(167972)); add(t255246, Value(G.DECK3_4958)); })); t255245->put(NM(428), ({ Value t255247 = get(G16_101329, NM(428), SITE(167973)); add(t255247, Value(G.DECK3_4958)); })); t255245->put(NM(528), ({ Value t255248 = get(G16_101329, NM(528), SITE(167974)); add(t255248, Value(G.DECK3_4958)); })); t255245->put(NM(359), get(G16_101329, NM(359), SITE(167975))); Value{t255245}; });
}
// mine4 158476
Value w18758(const Call& c) { (void)c;     Value a2_101330 = c[0]; Value more7_101331 = c[1]; 
return ({ Obj* t255249 = object(3); copyInto(t255249, a2_101330); t255249->put(NM(246), ({ const Value t255250 = get(a2_101330, NM(246), SITE(167976)); ({ const Value t255251[] = {Value(function(w18759, "", 1, {}, 2))}; invoke(t255250, NM(16), SITE(167977), t255251, uint32_t(1)); }); })); t255249->put(NM(53), Value(function(w18760, "at", 1, {a2_101330, more7_101331}, 2))); Value{t255249}; });
}
// haul2 158510
Value w18766(const Call& c) { (void)c;     Value m3_101354 = c[0]; Value x_101355 = c[1]; Value t_101356 = c[2]; 
return ({ double t255275 = (1.42 + (0.24 * std::sin((num(t_101356) * 7.0)))); f5323(m3_101354, x_101355, Value(t255275), made(SHAPE(943), {Value(1.0), Value((-0.26))})); });
}
// css 158751
Value w18855(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5024;
}
// state3 159980
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101774 = c[0]; Value s2_101775 = c[1]; Value r_101776 = c[2]; Value touch2_101777 = c[3]; Value n3_101778 = c[4]; 
Value H6_101779 = ({ const Value t256500 = get(get(shop2_101774, NM(554), SITE(168908)), NM(447), SITE(168909)); truthy(t256500) ? t256500 : G.NONE7_5050; });
if (truthy(({ Value t256502; t256502 = ({ const Value t256503 = get(shop2_101774, NM(445), SITE(168910)); if (t256503.none()) goto L256501; get(t256503, NM(924), SITE(168911)); }); L256501: t256502; }))) {
return ({ Obj* t256504 = object(2); copyInto(t256504, ({ const Value t256505[] = {shop2_101774, s2_101775}; call(G.state2_5033, undefined, t256505, uint32_t(2)); })); t256504->put(NM(3944), ({ const Value t256506[] = {({ Obj* t256507 = object(2); copyInto(t256507, s2_101775); t256507->put(NM(72), Value(1.0)); Value{t256507}; })}; call(G.key5_5027, undefined, t256506, uint32_t(1)); })); Value{t256504}; });
}
return made(SHAPE(2597), {Value((truthy(({ const bool t256510 = less(({ const Value t256508[] = {TX(4185)}; call(touch2_101777, undefined, t256508, uint32_t(1)); }), Value(8.0), 0); t256510 ? Value(t256510) : ({ const Value t256509 = get(s2_101775, NM(3952), SITE(168912)); !truthy(t256509) ? t256509 : Value((Jmod(std::floor((num(get(shop2_101774, NM(122), SITE(168913))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256511[] = {TX(639)}; call(touch2_101777, undefined, t256511, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256512[] = {TX(3782)}; call(n3_101778, undefined, t256512, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101776, TX(16527))), (truthy(lengthOf(get(H6_101779, NM(1970), SITE(168918)), SITE(168919))) ? ({ const Value t256520 = ({ Value t256514; t256514 = ({ const Value t256515 = get(shop2_101774, NM(2192), SITE(168914)); const Value t256516 = get(t256515, NM(1911), SITE(168915)); if (t256516.none()) goto L256513; ({ const Value t256517[] = {({ const Value t256518 = get(H6_101779, NM(1970), SITE(168916)); ({ const Value t256519[] = {Value((-1.0))}; invoke(t256518, NM(53), SITE(168917), t256519, uint32_t(1)); }); })}; call(t256516, t256515, t256517, uint32_t(1)); }); }); L256513: t256514; }); !t256520.none() ? t256520 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256525 = listed({Value(double(i32((num(get(H6_101779, NM(1972), SITE(168920))) / 5.0)) | i32(0.0))), get(H6_101779, NM(2037), SITE(168921)), get(H6_101779, NM(1012), SITE(168922)), lengthOf(get(H6_101779, NM(1970), SITE(168923)), SITE(168924)), lengthOf(get(H6_101779, NM(1361), SITE(168925)), SITE(168926)), get(H6_101779, NM(1391), SITE(168927)), ({ const Value t256523 = ({ const Value t256521 = global(NM(50), SITE(168928)); ({ const Value t256522[] = {get(H6_101779, NM(35), SITE(168929))}; invoke(t256521, NM(442), SITE(168930), t256522, uint32_t(1)); }); }); ({ const Value t256524[] = {TX(2)}; invoke(t256523, NM(17), SITE(168931), t256524, uint32_t(1)); }); })}); ({ const Value t256526[] = {TX(2801)}; invoke(t256525, NM(17), SITE(168932), t256526, uint32_t(1)); }); }), Value(less(({ const Value t256527[] = {TX(1334)}; call(touch2_101777, undefined, t256527, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256530 = double(i32(num(({ const Value t256528[] = {TX(1334)}; call(n3_101778, undefined, t256528, uint32_t(1)); }))) & i32(1.0)); !truthy(t256530) ? Value(t256530) : Value(less(({ const Value t256529[] = {TX(1334)}; call(touch2_101777, undefined, t256529, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256531[] = {TX(1334)}; call(touch2_101777, undefined, t256531, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256532[] = {TX(3786)}; call(touch2_101777, undefined, t256532, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101776, TX(16528))), Value(equal(r_101776, TX(16529))), Value(equal(r_101776, TX(1021))), Value(equal(r_101776, TX(2420))), Value(equal(r_101776, TX(16530))), Value(equal(r_101776, TX(16531))), Value(equal(r_101776, TX(16532))), Value(equal(r_101776, TX(206))), Value(equal(r_101776, TX(16533)))});
}
// door3 160103
Value w18994(const Call& c) { (void)c;     Value P14_101798 = c[0]; 
return Value((num(get(P14_101798, NM(12), SITE(168965))) - 0.5));
}
// half3 160363
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p_101922 = c[0]; Value t256947 = c[1]; if (t256947.undef()) t256947 = Value(0.5); Value w_101923 = t256947; 
(void)({ const Value t256948 = p_101922; ({ const Value t256949[] = {glue({TX(1643), Value(((-num(w_101923)) / 2.0)), TX(7205), Value(((-num(w_101923)) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(16548), Value((num(w_101923) * 0.52)), TX(1525), Value((num(w_101923) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(197), Value((num(w_101923) / 2.0)), TX(6692)}), TX(4455), G.INK13_5087, Value(0.01)}; invoke(t256948, NM(217), SITE(169211), t256949, uint32_t(4)); }); });
(void)({ const Value t256950 = p_101922; ({ const Value t256951[] = {glue({TX(1643), Value(((-num(w_101923)) / 2.0)), TX(7205), Value(((-num(w_101923)) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(16548), Value((num(w_101923) * 0.52))}), Value(0.0), TX(4072), Value(0.02)}; invoke(t256950, NM(217), SITE(169212), t256951, uint32_t(4)); }); });
for (Walk t256952(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256952.next();) { const Value t256953 = listOf(t256952.now()); Value a2_101924 = element(t256953, 0.0); Value b_101925 = element(t256953, 1.0); Value r_101926 = element(t256953, 2.0);
(void)({ const Value t256954 = p_101922; ({ const Value t256955[] = {Value(((num(a2_101924) * num(w_101923)) * 2.0)), Value(((num(b_101925) * num(w_101923)) * 2.0)), r_101926, Value((num(r_101926) * 0.8)), TX(16549), Value(0.0)}; invoke(t256954, NM(216), SITE(169213), t256955, uint32_t(6)); }); });
}
return undefined;
}
// z 161398
Value f19179(double a2_102291, Value c2_102284) { 
return glue({TX(85), c2_102284, TX(1), Value(a2_102291), TX(21)});
}
// function 162348
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102437 = c[0]; 
return ({ const Value t258095[] = {p2_102437}; call(G.creeper_1511, undefined, t258095, uint32_t(1)); });
}
// at 162423
Value w19261(const Call& c) { (void)c;   const Value h4_102503 = c.fn->held_()[0]; const Value a2_102502 = c.fn->held_()[1]; const Value P14_102501 = c.fn->held_()[2];  Value t_102506 = c[0]; 
return made(SHAPE(2589), {({ const Value t258261 = h4_102503; ({ const Value t258262[] = {t_102506}; invoke(t258261, NM(53), SITE(170058), t258262, uint32_t(1)); }); }), listed({Value(function(w19262, "", 1, {t_102506, a2_102502, P14_102501}, 2))})});
}
// function 162441
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102520 = c[0]; 
const Value t258290 = c2_102520; needObject(t258290); Value P14_102521 = get(t258290, NM(633), SITE(170077)); Value G16_102522 = get(t258290, NM(425), SITE(170078)); Value x_102523 = add(get(P14_102521, NM(128), SITE(170079)), Value(0.7)); Value w_102524 = ({ const Value t258291[] = {TX(2886), get(P14_102521, NM(447), SITE(170080))}; construct(G.Way2_4929, t258291, uint32_t(2)); });
(void)({ const Value t258294 = ({ const Value t258292 = w_102524; ({ const Value t258293[] = {x_102523}; invoke(t258292, NM(918), SITE(170081), t258293, uint32_t(1)); }); }); ({ const Value t258295[] = {Value((-1.0))}; invoke(t258294, NM(644), SITE(170082), t258295, uint32_t(1)); }); });
Value t0_102525 = get(w_102524, NM(122), SITE(170083));
(void)({ const Value t258302 = ({ const Value t258300 = ({ const Value t258298 = ({ const Value t258296 = w_102524; ({ const Value t258297[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258296, NM(922), SITE(170084), t258297, uint32_t(3)); }); }); ({ const Value t258299[] = {TX(762), Value(1.8)}; invoke(t258298, NM(922), SITE(170085), t258299, uint32_t(2)); }); }); ({ const Value t258301[] = {get(P14_102521, NM(447), SITE(170086))}; invoke(t258300, NM(918), SITE(170087), t258301, uint32_t(1)); }); }); invoke(t258302, NM(75), SITE(170088), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102524, NM(122), SITE(170089)), listed({listed({add(t0_102525, Value(3.5)), TX(2886), TX(16691)})}), Value(array()), Value(function(w19268, "at", 1, {w_102524, x_102523, G16_102522, t0_102525}, 2))});
}
// function 162503
Value w19282(const Call& c) { (void)c;   const Value u_102573 = c.fn->held_()[0]; const Value t_102570 = c.fn->held_()[1];  Value p_102574 = c[0]; 
return ({ const Value t258442 = p_102574; ({ const Value t258443[] = {u_102573, Value(0.0), Value(function(w19283, "", 1, {t_102570}, 2))}; invoke(t258442, NM(431), SITE(170195), t258443, uint32_t(3)); }); });
}
// at 162512
Value w19285(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102582 = c.fn->held_()[0]; const Value h4_102580 = c.fn->held_()[1]; const Value k_102579 = c.fn->held_()[2]; const double a2_102578 = num(c.fn->held_()[3]);  Value t_102583 = c[0]; 
Value f3_102584 = ({ const Value t258466[] = {Value(((num(t_102583) - num(t0_102582)) / 0.34))}; call(G.clamp41_5169, undefined, t258466, uint32_t(1)); }); double b_102585 = (less(t_102583, add(t0_102582, Value(0.34)), 1) ? ({ double t258467 = (std::fabs(std::sin((((num(t_102583) - num(t0_102582)) - 0.34) * 11.0))) * 0.16); (t258467 * std::exp(((-((num(t_102583) - num(t0_102582)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2599), {({ const Value t258468 = h4_102580; ({ const Value t258469[] = {t_102583}; invoke(t258468, NM(53), SITE(170216), t258469, uint32_t(1)); }); }), listed({({ const Value t258470 = k_102579; ({ const Value t258471[] = {t_102583}; invoke(t258470, NM(53), SITE(170217), t258471, uint32_t(1)); }); })}), (truthy(({ const Value t258472[] = {t_102583, t0_102582, add(t0_102582, Value(2.0))}; call(G.on9_5174, undefined, t258472, uint32_t(3)); })) ? listed({Value(function(w19286, "", 1, {Value(a2_102578), f3_102584, Value(b_102585)}, 2))}) : Value(array()))});
}
// at 162533
Value w19292(const Call& c) { (void)c;   const Value h4_102599 = c.fn->held_()[0]; const Value k_102598 = c.fn->held_()[1];  Value t_102602 = c[0]; 
return made(SHAPE(2590), {({ const Value t258530 = h4_102599; ({ const Value t258531[] = {t_102602}; invoke(t258530, NM(53), SITE(170260), t258531, uint32_t(1)); }); }), listed({({ const Value t258532 = k_102598; ({ const Value t258533[] = {t_102602}; invoke(t258532, NM(53), SITE(170261), t258533, uint32_t(1)); }); })})});
}
// open 163097
Value w19381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102805 = c[0]; Value t259099 = c[1]; if (t259099.undef()) t259099 = null; Value only2_102806 = t259099; 
(void)({ const Value t259100 = room8_102805; set(self, NM(419), t259100, SITE(170764)); t259100; });
Value c2_102807 = get(self, NM(1992), SITE(170765));
if ((!truthy(c2_102807) || !truthy(get(self, NM(627), SITE(170766))))) {
return get(self, NM(3969), SITE(170767));
}
if (!equal(get(self, NM(1964), SITE(170768)), c2_102807)) {
{
(void)({ const Value t259101 = c2_102807; set(self, NM(1964), t259101, SITE(170769)); t259101; });
(void)({ const Value t259102 = get(self, NM(3967), SITE(170770)); invoke(t259102, NM(178), SITE(170771), nullptr, uint32_t(0)); });
(void)({ const Value t259103 = get(self, NM(524), SITE(170772)); invoke(t259103, NM(178), SITE(170773), nullptr, uint32_t(0)); });
(void)({ const Value t259104 = construct(global(NM(454), SITE(170774)), nullptr, uint32_t(0)); set(self, NM(2102), t259104, SITE(170775)); t259104; });
}
}
Value id_102808 = (truthy(only2_102806) ? ({ const Value t259107 = ({ const Value t259106 = ({ Arr* t259105 = array(1); spread(t259105, only2_102806); Value{t259105}; }); invoke(t259106, NM(67), SITE(170776), nullptr, uint32_t(0)); }); invoke(t259107, NM(17), SITE(170777), nullptr, uint32_t(0)); }) : room8_102805);
if (truthy(({ const Value t259112 = ({ const Value t259108 = get(self, NM(524), SITE(170778)); ({ const Value t259109[] = {id_102808}; invoke(t259108, NM(57), SITE(170779), t259109, uint32_t(1)); }); }); truthy(t259112) ? t259112 : Value(({ Value t259111 = get(self, NM(1559), SITE(170780)); less(t259111, ({ const Value t259110 = global(NM(511), SITE(170781)); invoke(t259110, NM(939), SITE(170782), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3969), SITE(170783));
}
(void)({ const Value t259113 = get(self, NM(524), SITE(170784)); ({ const Value t259114[] = {id_102808}; invoke(t259113, NM(232), SITE(170785), t259114, uint32_t(1)); }); });
return ({ const Value t259119 = ({ const Value t259117 = ({ const Value t259115 = self; ({ const Value t259116[] = {c2_102807, room8_102805, only2_102806}; invoke(t259115, NM(570), SITE(170786), t259116, uint32_t(3)); }); }); ({ const Value t259118[] = {Value(function(w19382, "", 1, {id_102808, self}, 2))}; invoke(t259117, NM(2597), SITE(170787), t259118, uint32_t(1)); }); }); set(self, NM(3969), t259119, SITE(170788)); t259119; });
}
// answer 163681
Value w19467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_103042 = c[0]; 
Value t_103043 = get(self, NM(1326), SITE(171738)); Value S37_103044 = Value(function(w19468, "S37", 1, {self}, 2));
(void)({ const Value t260081 = made(SHAPE(2666), {get(self, NM(122), SITE(171739)), add(({ const Value t260080 = ({ Value t260078; t260078 = ({ const Value t260079 = element(t_103043, id_103042); if (t260079.none()) goto L260077; get(t260079, NM(115), SITE(171740)); }); L260077: t260078; }); truthy(t260080) ? t260080 : Value(0.0); }), Value(1.0))}); put(t_103043, id_103042, t260081); t260081; });
if (truthy(({ Value t260083; t260083 = ({ const Value t260085 = ({ Value t260084 = G.PLACE5_5129; element(t260084, get(self, NM(419), SITE(171741))); }); if (t260085.none()) goto L260082; const Value t260086 = get(t260085, NM(1902), SITE(171742)); if (t260086.none()) goto L260082; ({ const Value t260087[] = {self, id_103042, get(element(t_103043, id_103042), NM(115), SITE(171743)), S37_103044}; call(t260086, t260085, t260087, uint32_t(4)); }); }); L260082: t260083; }))) {
return undefined;
}
if ((equal(id_103042, TX(3797)) || equal(id_103042, TX(513)))) {
{
(void)({ const Value t260088[] = {TX(6729)}; call(S37_103044, undefined, t260088, uint32_t(1)); });
if ((equal(get(element(t_103043, id_103042), NM(115), SITE(171744)), Value(3.0)) && !truthy(get(self, NM(2039), SITE(171745))))) {
(void)({ const Value t260089 = self; ({ const Value t260090[] = {TX(2884), TX(16731), Value(0.6)}; invoke(t260089, NM(3940), SITE(171746), t260090, uint32_t(3)); }); });
}
}
}
if (equal(id_103042, TX(910))) {
(void)({ const Value t260091[] = {TX(6743)}; call(S37_103044, undefined, t260091, uint32_t(1)); });
}
if (equal(id_103042, TX(3782))) {
(void)({ const Value t260092[] = {TX(1067)}; call(S37_103044, undefined, t260092, uint32_t(1)); });
}
if (equal(id_103042, TX(3793))) {
{
(void)({ const Value t260093[] = {TX(3937), Value((-6.0))}; call(S37_103044, undefined, t260093, uint32_t(2)); });
(void)({ const Value t260094[] = {TX(16680), Value(0.0), Value(function(w19470, "", 0, {}, 2))}; call(S37_103044, undefined, t260094, uint32_t(3)); });
}
}
if (truthy(({ const Value t260097 = ({ const Value t260095 = id_103042; ({ const Value t260096[] = {TX(2114)}; invoke(t260095, NM(354), SITE(171747), t260096, uint32_t(1)); }); }); truthy(t260097) ? t260097 : Value(equal(id_103042, TX(16729))); }))) {
(void)({ const Value t260098[] = {TX(296)}; call(S37_103044, undefined, t260098, uint32_t(1)); });
}
return undefined;
}
// make6 163899
Value w19503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103178 = c.fn->held_()[0]; const Value d_103180 = c.fn->held_()[1]; const Value h4_103179 = c.fn->held_()[2]; const Value s2_103184 = c.fn->held_()[3];  Value z2_103189 = c[0]; Value ox2_103190 = c[1]; Value oy2_103191 = c[2]; 
Value c2_103192 = ((!equal(Value(kindOf(globalOr(NM(2426)))), TX(0)) && !truthy(get(self, NM(2663), SITE(172241)))) ? ({ const Value t260586[] = {Value(Jround((num(w_103178) * num(d_103180)))), Value(Jround((num(h4_103179) * num(d_103180))))}; construct(global(NM(2426), SITE(172236)), t260586, uint32_t(2)); }) : ({ const Value t260587 = global(NM(50), SITE(172237)); ({ const Value t260588[] = {({ const Value t260589 = global(NM(5), SITE(172238)); ({ const Value t260590[] = {TX(18)}; invoke(t260589, NM(39), SITE(172239), t260590, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103178) * num(d_103180)))), Value(Jround((num(h4_103179) * num(d_103180))))})}; invoke(t260587, NM(427), SITE(172240), t260588, uint32_t(2)); }); })); Value b_103193 = ({ const Value t260591 = c2_103192; ({ const Value t260592[] = {TX(19)}; invoke(t260591, NM(41), SITE(172242), t260592, uint32_t(1)); }); });
(void)({ const Value t260593 = b_103193; ({ const Value t260594[] = {Value((num(d_103180) * num(z2_103189))), Value(0.0), Value(0.0), Value((num(d_103180) * num(z2_103189))), Value((num(d_103180) * num(ox2_103190))), Value((num(d_103180) * num(oy2_103191)))}; invoke(t260593, NM(1039), SITE(172243), t260594, uint32_t(6)); }); });
if (truthy(get(s2_103184, NM(2173), SITE(172244)))) {
(void)({ const Value t260595[] = {b_103193}; call(G.readable_5222, undefined, t260595, uint32_t(1)); });
}
Value was_103194 = get(G.Pen2_1496, NM(108), SITE(172245));
(void)({ const Value t260596 = z2_103189; set(G.Pen2_1496, NM(108), t260596, SITE(172246)); t260596; });
if (truthy(({ Value t260597 = G.PLACE5_5129; element(t260597, get(self, NM(419), SITE(172247))); }))) {
(void)({ const Value t260599 = ({ Value t260598 = G.PLACE5_5129; element(t260598, get(self, NM(419), SITE(172248))); }); ({ const Value t260600[] = {b_103193, get(self, NM(2206), SITE(172249)), get(self, NM(445), SITE(172250)), s2_103184, self}; invoke(t260599, NM(523), SITE(172251), t260600, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172252)), TX(2884))) {
(void)({ Value t260601 = get(self, NM(2206), SITE(172253)); f5244(b_103193, t260601, get(self, NM(445), SITE(172254)), s2_103184); });
} else {
(void)({ Value t260602 = get(self, NM(2206), SITE(172255)); Value t260603 = get(self, NM(445), SITE(172256)); f5308(b_103193, t260602, t260603, s2_103184, get(self, NM(1584), SITE(172257))); });
}
}
(void)({ const Value t260604 = was_103194; set(G.Pen2_1496, NM(108), t260604, SITE(172258)); t260604; });
return c2_103192;
}
// function 166531
Value w19884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104563 = c[0]; 
return ({ const Value t264171 = self; ({ const Value t264172[] = {p3_104563, Value(true)}; invoke(t264171, NM(476), SITE(175046), t264172, uint32_t(2)); }); });
}
// function 166543
Value w19888(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104536 = c.fn->held_()[0]; const double h4_104532 = num(c.fn->held_()[1]); Box* z_104566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104530 = num(c.fn->held_()[3]);  Value p2_104568 = c[0]; 
Value u_104569 = ({ const Value t264188[] = {Value(0.052), Value((-0.098)), b_104536}; call(G.mix35_5342, undefined, t264188, uint32_t(3)); });
(void)({ const Value t264189 = p2_104568; ({ const Value t264190[] = {listed({listed({u_104569, Value((((-h4_104532) / 2.0) - 0.0015))}), listed({add(u_104569, Value(0.002)), Value((less(z_104566->v, Value((th2_104530 - 0.004)), 1) ? ((h4_104532 / 2.0) + 0.001) : ((-h4_104532) / 2.0)))})}), (less(z_104566->v, Value((th2_104530 - 0.004)), 1) ? TX(17144) : TX(17145)), Value(0.0062)}; invoke(t264189, NM(183), SITE(175054), t264190, uint32_t(3)); }); });
return undefined;
}
// wall 166807
Value w19928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104687 = c[0]; Value b_104688 = c[1]; Value d_104689 = c[2]; 
Value k_104690 = get(self, NM(135), SITE(175235));
(void)({ const Value t264416 = TX(17051); set(x_104687, NM(25), t264416, SITE(175236)); t264416; });
(void)({ const Value t264417 = x_104687; ({ const Value t264418[] = {Value(0.0), Value(0.0), get(b_104688, NM(27), SITE(175237)), get(b_104688, NM(40), SITE(175238))}; invoke(t264417, NM(44), SITE(175239), t264418, uint32_t(4)); }); });
{ double a2_104691 = 0.0;
for (; (a2_104691 < 1.0); (void)(a2_104691 = (a2_104691 + 0.06))) {
{
(void)({ const Value t264420 = TX(17163); set(x_104687, NM(25), t264420, SITE(175240)); t264420; });
(void)({ const Value t264421 = x_104687; ({ const Value t264422[] = {Value((a2_104691 * num(k_104690))), Value(0.0), Value((0.028 * num(k_104690))), get(b_104688, NM(40), SITE(175241))}; invoke(t264421, NM(44), SITE(175242), t264422, uint32_t(4)); }); });
}
} }
{ double i_104692 = 0.0;
for (; (i_104692 < 260.0); (i_104692 = (i_104692 + 1.0))) {
{
(void)({ const Value t264424 = (truthy(Jmod(i_104692, 2.0)) ? TX(17164) : TX(17165)); set(x_104687, NM(25), t264424, SITE(175243)); t264424; });
(void)({ const Value t264425 = x_104687; ({ const Value t264426[] = {Value(({ Value t264428 = ({ const Value t264427[] = {Value(1.0), Value(i_104692)}; call(G.hash_226, undefined, t264427, uint32_t(2)); }); (num(t264428) * num(get(b_104688, NM(27), SITE(175244)))); })), Value(({ Value t264430 = ({ const Value t264429[] = {Value(2.0), Value(i_104692)}; call(G.hash_226, undefined, t264429, uint32_t(2)); }); (num(t264430) * num(get(b_104688, NM(40), SITE(175245)))); })), Value(((2.0 + (4.0 * num(({ const Value t264431[] = {Value(3.0), Value(i_104692)}; call(G.hash_226, undefined, t264431, uint32_t(2)); })))) * num(d_104689))), Value((1.1 * num(d_104689)))}; invoke(t264425, NM(44), SITE(175246), t264426, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 167075
Value w19968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104836 = c[0]; 
return ({ const Value t264873 = self; ({ const Value t264874[] = {p2_104836, i_104835->v}; invoke(t264873, NM(818), SITE(175569), t264874, uint32_t(2)); }); });
}
// auto 167485
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105073 = c[0]; Value q2_105074 = c[1]; Value a2_105075 = c[2]; Value t265402 = c[3]; if (t265402.undef()) t265402 = Value(1.0); Value dir_105076 = t265402; Value t265403 = c[4]; if (t265403.undef()) t265403 = Value(object()); Value o_105077 = t265403; Value t265404 = c[5]; if (t265404.undef()) t265404 = Value(0.0); Value y_105078 = t265404; 
if (!truthy(y_105078)) {
(void)({ const Value t265405 = p_105073; ({ const Value t265406[] = {a2_105075, Value((num(({ const Value t265407[] = {q2_105074}; call(G.long3_5425, undefined, t265407, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265405, NM(315), SITE(175909), t265406, uint32_t(4)); }); });
}
(void)({ const Value t265408 = p_105073; ({ const Value t265409[] = {get(q2_105074, NM(110), SITE(175910)), Value((num(a2_105075) - (num(dir_105076) * num(({ const Value t265410[] = {q2_105074}; call(G.mid4_5426, undefined, t265410, uint32_t(1)); }))))), y_105078, Value(1.0), ({ Obj* t265411 = object(4); t265411->put(NM(114), dir_105076); t265411->put(NM(1085), Value(2.0)); copyInto(t265411, (truthy(get(q2_105074, NM(267), SITE(175913))) ? made(SHAPE(1565), {get(q2_105074, NM(267), SITE(175911))}) : made(SHAPE(678), {get(q2_105074, NM(1021), SITE(175912))}))); copyInto(t265411, o_105077); Value{t265411}; })}; invoke(t265408, NM(930), SITE(175914), t265409, uint32_t(5)); }); });
return undefined;
}
// till 167604
Value w20035(const Call& c) { (void)c;     Value p_105184 = c[0]; Value a2_105185 = c[1]; 
return ({ const Value t265618 = p_105184; ({ const Value t265619[] = {a2_105185, Value(0.99), Value(function(w20036, "", 1, {}, 2))}; invoke(t265618, NM(431), SITE(175984), t265619, uint32_t(3)); }); });
}
// pjob 168044
Value w20104(const Call& c) { (void)c;     Value q2_105392 = c[0]; 
return made(SHAPE(2748), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17374), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4408), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4408), Value((-5.0)), Value(0.6)})}), Value(function(w20105, "back", 1, {}, 2)), Value(function(w20108, "live", 2, {q2_105392}, 2))});
}
// function 168068
Value w20109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105392 = c.fn->held_()[0];  Value p2_105401 = c[0]; 
(void)({ const Value t266163 = p2_105401; ({ const Value t266164[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17378), Value(0.0)}; invoke(t266163, NM(126), SITE(176205), t266164, uint32_t(6)); }); });
(void)({ const Value t266165 = p2_105401; ({ const Value t266166[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17379), G.INK20_5413, Value(0.002), Value(0.003)}; invoke(t266165, NM(126), SITE(176206), t266166, uint32_t(8)); }); });
{ double i_105402 = 1.0;
for (; (i_105402 < 6.0); (i_105402 = (i_105402 + 1.0))) {
(void)({ const Value t266168 = p2_105401; ({ const Value t266169[] = {Value(0.0), Value((0.045 * i_105402)), Value(0.36), Value(0.0012), TX(17380), Value(0.0)}; invoke(t266168, NM(126), SITE(176207), t266169, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t266171; t266171 = ({ const Value t266172 = get(q2_105392, NM(1487), SITE(176208)); if (t266172.none()) goto L266170; get(t266172, NM(110), SITE(176209)); }); L266170: t266171; }), null)) {
{
Value L3_105403 = ({ const Value t266173[] = {get(q2_105392, NM(1487), SITE(176210))}; call(G.long3_5425, undefined, t266173, uint32_t(1)); });
(void)({ const Value t266174 = p2_105401; ({ const Value t266175[] = {get(get(q2_105392, NM(1487), SITE(176211)), NM(110), SITE(176212)), Value((0.18 - ((num(({ const Value t266176[] = {get(q2_105392, NM(1487), SITE(176213))}; call(G.mid4_5426, undefined, t266176, uint32_t(1)); })) * 0.27) / num(L3_105403)))), Value(0.1), Value((0.27 / num(L3_105403))), made(SHAPE(2749), {TX(1443), TX(4396), Value(1.0), Value(0.0)})}; invoke(t266174, NM(930), SITE(176214), t266175, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t266177 = p2_105401; ({ const Value t266178[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266177, NM(221), SITE(176215), t266178, uint32_t(4)); }); });
(void)({ const Value t266179 = p2_105401; ({ const Value t266180[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266179, NM(221), SITE(176216), t266180, uint32_t(4)); }); });
(void)({ const Value t266181 = p2_105401; ({ const Value t266182[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4396), Value(0.004)}; invoke(t266181, NM(183), SITE(176217), t266182, uint32_t(3)); }); });
(void)({ const Value t266183 = p2_105401; ({ const Value t266184[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4396), Value(0.003)}; invoke(t266183, NM(183), SITE(176218), t266184, uint32_t(3)); }); });
}
}
(void)({ const Value t266185 = p2_105401; ({ const Value t266186[] = {({ const Value t266190 = ({ Value t266188; t266188 = ({ const Value t266189 = get(q2_105392, NM(1487), SITE(176219)); if (t266189.none()) goto L266187; get(t266189, NM(863), SITE(176220)); }); L266187: t266188; }); truthy(t266190) ? t266190 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16857), TX(11), Value(600.0)}; invoke(t266185, NM(122), SITE(176221), t266186, uint32_t(7)); }); });
(void)({ const Value t266191 = p2_105401; ({ const Value t266192[] = {({ const Value t266196 = ({ Value t266194; t266194 = ({ const Value t266195 = get(q2_105392, NM(1487), SITE(176222)); if (t266195.none()) goto L266193; get(t266195, NM(541), SITE(176223)); }); L266193: t266194; }); truthy(t266196) ? t266196 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4396), TX(11), Value(600.0)}; invoke(t266191, NM(122), SITE(176224), t266192, uint32_t(7)); }); });
return undefined;
}
// function 168398
Value w20162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105533 = c[0]; 
(void)({ const Value t266587 = p2_105533; ({ const Value t266588[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17384), G.INK20_5413, Value(0.01)}; invoke(t266587, NM(126), SITE(176377), t266588, uint32_t(7)); }); });
(void)({ const Value t266589 = p2_105533; ({ const Value t266590[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4111), Value(0.0)}; invoke(t266589, NM(126), SITE(176378), t266590, uint32_t(6)); }); });
return undefined;
}
// back 169328
Value w20284(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105968 = c.fn->held_()[0]; const Value stop2_105967 = c.fn->held_()[1];  Value p_105969 = c[0]; Value w_105970 = c[1]; Value h4_105971 = c[2]; 
(void)({ const Value t267585[] = {p_105969, w_105970, h4_105971, listed({TX(17582), TX(17583)}), made(SHAPE(2058), {TX(17584)})}; call(G.room6_5497, undefined, t267585, uint32_t(5)); });
(void)({ const Value t267586[] = {p_105969, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105968) ? TX(17585) : TX(17586)), (truthy(morning_105968) ? TX(17587) : TX(17319))}; call(G.window_2_5495, undefined, t267586, uint32_t(7)); });
if (!truthy(morning_105968)) {
{ double i_105972 = 0.0;
for (; (i_105972 < 5.0); (i_105972 = (i_105972 + 1.0))) {
(void)({ const Value t267588 = p_105969; ({ const Value t267589[] = {Value((0.5 + (num(({ const Value t267590[] = {Value(i_105972), Value(1.0)}; call(G.hash_226, undefined, t267590, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267591[] = {Value(i_105972), Value(2.0)}; call(G.hash_226, undefined, t267591, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4109), Value(0.0)}; invoke(t267588, NM(126), SITE(176867), t267589, uint32_t(6)); }); });
} }
}
(void)({ const Value t267592 = p_105969; ({ const Value t267593[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267594 = p_105969; ({ const Value t267595[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17588)}), listed({Value(0.3), TX(17589)}), listed({Value(1.0), TX(17590)})}; invoke(t267594, NM(236), SITE(176868), t267595, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t267592, NM(126), SITE(176869), t267593, uint32_t(7)); }); });
(void)({ const Value t267596 = p_105969; ({ const Value t267597[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t267596, NM(126), SITE(176870), t267597, uint32_t(6)); }); });
for (Walk t267598(listed({Value(0.8), Value(1.26)})); t267598.next();) { Value y_105973 = t267598.now();
(void)({ const Value t267599 = p_105969; ({ const Value t267600[] = {Value(3.7), y_105973, Value(0.035), Value(0.26), TX(4163)}; invoke(t267599, NM(126), SITE(176871), t267600, uint32_t(5)); }); });
}
(void)({ const Value t267601 = p_105969; ({ const Value t267602[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17591), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t267601, NM(126), SITE(176872), t267602, uint32_t(8)); }); });
{ double i_105974 = 0.0;
for (; (i_105974 < 4.0); (i_105974 = (i_105974 + 1.0))) {
(void)({ const Value t267604 = p_105969; ({ const Value t267605[] = {Value(3.96), Value((1.58 - (i_105974 * 0.065))), ({ Value t267606 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267606, i_105974); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267604, NM(126), SITE(176873), t267605, uint32_t(6)); }); });
} }
(void)({ const Value t267607 = p_105969; ({ const Value t267608[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267607, NM(112), SITE(176874), t267608, uint32_t(4)); }); });
(void)({ const Value t267609[] = {p_105969, Value(1.25), Value(1.9)}; call(G.table9_5494, undefined, t267609, uint32_t(3)); });
(void)({ const Value t267610 = p_105969; ({ const Value t267611[] = {Value(1.5), Value(0.74), Value(function(w20285, "", 1, {}, 2))}; invoke(t267610, NM(431), SITE(176875), t267611, uint32_t(3)); }); });
(void)({ const Value t267612 = p_105969; ({ const Value t267613[] = {TX(17592), Value(1.71), Value(0.84), Value(0.085), TX(6277)}; invoke(t267612, NM(122), SITE(176876), t267613, uint32_t(5)); }); });
(void)({ const Value t267614 = p_105969; ({ const Value t267615[] = {TX(17593), TX(17594)}; invoke(t267614, NM(217), SITE(176877), t267615, uint32_t(2)); }); });
(void)({ const Value t267616 = p_105969; ({ const Value t267617[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17595), Value(0.02)}; invoke(t267616, NM(183), SITE(176878), t267617, uint32_t(3)); }); });
(void)({ const Value t267618 = p_105969; ({ const Value t267619[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17596), G.INK21_5468, Value(0.02)}; invoke(t267618, NM(126), SITE(176879), t267619, uint32_t(7)); }); });
(void)({ const Value t267620 = p_105969; ({ const Value t267621[] = {Value(3.05), Value(1.37), Value(0.062), TX(17489)}; invoke(t267620, NM(112), SITE(176880), t267621, uint32_t(4)); }); });
{ double i_105976 = 0.0;
for (; (i_105976 < 8.0); (i_105976 = (i_105976 + 1.0))) {
(void)({ const Value t267623 = p_105969; ({ const Value t267624[] = {Value((3.05 + (num(({ const Value t267625[] = {Value((i_105976 * 0.7))}; call(G.cos10_5472, undefined, t267625, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267626[] = {Value((i_105976 * 0.7))}; call(G.sin11_5471, undefined, t267626, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3722), Value(0.0)}; invoke(t267623, NM(112), SITE(176881), t267624, uint32_t(5)); }); });
} }
(void)({ const Value t267627 = p_105969; ({ const Value t267628[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17597)}; invoke(t267627, NM(126), SITE(176882), t267628, uint32_t(5)); }); });
if (!truthy(stop2_105967)) {
{
(void)({ const Value t267629 = p_105969; ({ const Value t267630[] = {({ const Value t267631 = global(NM(154), SITE(176883)); ({ const Value t267632[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20286, "", 2, {}, 2))}; invoke(t267631, NM(100), SITE(176884), t267632, uint32_t(2)); }); }), TX(17597), Value(0.012)}; invoke(t267629, NM(183), SITE(176885), t267630, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267633 = p_105969; ({ const Value t267634[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17597), Value(0.05)}; invoke(t267633, NM(255), SITE(176886), t267634, uint32_t(3)); }); });
}
return undefined;
}
// fridge 169598
Value w20332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267951[] = {Value(0.82), Value(0.04), Value(function(w20333, "", 4, {}, 2)), made(SHAPE(2779), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4408), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267951, uint32_t(4)); });
}
// function 169695
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106130 = c[0]; 
(void)({ const Value t268116 = p2_106130; ({ const Value t268117[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t268116, NM(315), SITE(177124), t268117, uint32_t(4)); }); });
(void)({ const Value t268118[] = {p2_106130, Value(0.0), Value(2.3), Value(1.0), TX(17683), Value(0.23)}; call(G.planks3_5444, undefined, t268118, uint32_t(6)); });
(void)({ const Value t268119 = p2_106130; ({ const Value t268120[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16500)}; invoke(t268119, NM(126), SITE(177125), t268120, uint32_t(5)); }); });
for (Walk t268121(listed({Value(1.45), Value(1.78)})); t268121.next();) { Value y_106131 = t268121.now();
{
(void)({ const Value t268122 = p2_106130; ({ const Value t268123[] = {Value(0.1), y_106131, Value(2.1), Value(0.03), TX(3732)}; invoke(t268122, NM(126), SITE(177126), t268123, uint32_t(5)); }); });
{ double i_106132 = 0.0;
for (; (i_106132 < 15.0); (i_106132 = (i_106132 + 1.0))) {
{
(void)({ const Value t268125 = p2_106130; ({ const Value t268126[] = {Value((0.15 + (i_106132 * 0.135))), add(y_106131, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106132, 4.0) == 3.0) ? TX(1661) : TX(17684)), G.INK21_5468, Value(0.008)}; invoke(t268125, NM(126), SITE(177127), t268126, uint32_t(7)); }); });
(void)({ const Value t268127 = p2_106130; ({ const Value t268128[] = {Value((0.15 + (i_106132 * 0.135))), add(y_106131, Value(0.06)), Value(0.095), Value(0.05), TX(17685), Value(0.0)}; invoke(t268127, NM(126), SITE(177128), t268128, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t268129 = p2_106130; ({ const Value t268130[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17686)}; invoke(t268129, NM(126), SITE(177129), t268130, uint32_t(5)); }); });
for (Walk t268131(listed({Value(0.0), Value(2.23)})); t268131.next();) { Value a2_106133 = t268131.now();
(void)({ const Value t268132 = p2_106130; ({ const Value t268133[] = {a2_106133, Value(1.0), Value(0.07), Value(1.1), TX(17687)}; invoke(t268132, NM(126), SITE(177130), t268133, uint32_t(5)); }); });
}
(void)({ const Value t268134 = p2_106130; ({ const Value t268135[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16857)}; invoke(t268134, NM(221), SITE(177131), t268135, uint32_t(2)); }); });
{ double i_106134 = 0.0;
for (; (i_106134 < 9.0); (void)(i_106134 = (i_106134 + 2.0))) {
(void)({ const Value t268137 = p2_106130; ({ const Value t268138[] = {listed({listed({Value(((-0.2) + (i_106134 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106134 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106134 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106134 * 0.29))), Value(2.36)})}), TX(17688), Value(0.0)}; invoke(t268137, NM(221), SITE(177132), t268138, uint32_t(3)); }); });
} }
(void)({ const Value t268139 = p2_106130; ({ const Value t268140[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17688)}; invoke(t268139, NM(126), SITE(177133), t268140, uint32_t(5)); }); });
(void)({ const Value t268141 = p2_106130; ({ const Value t268142[] = {TX(17689), Value(1.15), Value(2.47), Value(0.24), TX(3823)}; invoke(t268141, NM(122), SITE(177134), t268142, uint32_t(5)); }); });
(void)({ const Value t268143 = p2_106130; ({ const Value t268144[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17567)}; invoke(t268143, NM(126), SITE(177135), t268144, uint32_t(5)); }); });
(void)({ const Value t268145 = p2_106130; ({ const Value t268146[] = {TX(17690), Value(0.64), Value(0.66), Value(0.115), TX(17685)}; invoke(t268145, NM(122), SITE(177136), t268146, uint32_t(5)); }); });
(void)({ const Value t268147 = p2_106130; ({ const Value t268148[] = {TX(17691), Value(0.64), Value(0.51), Value(0.09), TX(17177)}; invoke(t268147, NM(122), SITE(177137), t268148, uint32_t(5)); }); });
(void)({ const Value t268149 = p2_106130; ({ const Value t268150[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17567)}; invoke(t268149, NM(126), SITE(177138), t268150, uint32_t(5)); }); });
(void)({ const Value t268151 = p2_106130; ({ const Value t268152[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3823)}; invoke(t268151, NM(122), SITE(177139), t268152, uint32_t(5)); }); });
(void)({ const Value t268153 = p2_106130; ({ const Value t268154[] = {TX(17692), Value(1.76), Value(0.51), Value(0.09), TX(17177)}; invoke(t268153, NM(122), SITE(177140), t268154, uint32_t(5)); }); });
return undefined;
}
// function 169744
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value p_106145 = c[0]; Value t_106146 = c[1]; 
double u_106147 = (Jmod(num(t_106146), 9.0) / 1.1);
if ((u_106147 < 1.0)) {
(void)({ const Value t268200[] = {p_106145, made(SHAPE(1043), {Value(6.0), Value(2.0)}), ({ const Value t268201[] = {Value((-3.0)), Value(9.0), Value(u_106147)}; call(G.mix39_5470, undefined, t268201, uint32_t(3)); }), Value(1.0), made(SHAPE(1045), {Value((num(t_106146) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5427, undefined, t268200, uint32_t(6)); });
}
return undefined;
}
// lightout 169975
Value w20400(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20401, "back", 3, {}, 2)), Value(function(w20402, "live", 3, {}, 2)), Value(function(w20403, "over", 1, {}, 2))});
}
// table 170308
Value w20453(const Call& c) { (void)c;     Value q2_106371 = c[0]; 
return made(SHAPE(2769), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4403), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4403), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4403), Value((-8.0)), Value(0.3)})}), Value(function(w20454, "back", 3, {}, 2)), Value(function(w20455, "live", 3, {}, 2)), Value(function(w20463, "over", 1, {}, 2))});
}
// speck2 170456
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value p_106421 = c[0]; Value w_106422 = c[1]; Value h4_106423 = c[2]; Value base10_106424 = c[3]; 
(void)({ const Value t269061 = p_106421; ({ const Value t269062[] = {Value((-0.1)), Value((-0.2)), add(w_106422, Value(0.2)), add(h4_106423, Value(0.4)), base10_106424, Value(0.0)}; invoke(t269061, NM(126), SITE(177533), t269062, uint32_t(6)); }); });
{ double i_106425 = 0.0;
for (; (i_106425 < 420.0); (i_106425 = (i_106425 + 1.0))) {
(void)({ const Value t269064 = p_106421; ({ const Value t269065[] = {Value((num(({ const Value t269066[] = {Value(1.0), Value(i_106425)}; call(G.hash_226, undefined, t269066, uint32_t(2)); })) * num(w_106422))), Value((num(({ const Value t269067[] = {Value(2.0), Value(i_106425)}; call(G.hash_226, undefined, t269067, uint32_t(2)); })) * num(h4_106423))), Value((0.006 * num(w_106422))), Value((0.004 * num(w_106422))), (truthy(Jmod(i_106425, 2.0)) ? TX(17666) : TX(17840)), Value(0.0)}; invoke(t269064, NM(126), SITE(177534), t269065, uint32_t(6)); }); });
} }
return undefined;
}
// sitdown 170573
Value w20501(const Call& c) { (void)c;     Value q2_106528 = c[0]; 
return made(SHAPE(1036), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20502, "back", 3, {}, 2)), Value(function(w20503, "live", 3, {}, 2)), Value(function(w20505, "over", 1, {}, 2))});
}
// what 170977
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106806 = c[0]; 
return ({ const Value t269963 = p2_106806; ({ const Value t269964[] = {TX(17992), TX(17993), G.INK21_5468, Value(0.004)}; invoke(t269963, NM(217), SITE(177955), t269964, uint32_t(4)); }); });
}
// function 171141
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value p_106907 = c[0]; Value w_106908 = c[1]; Value h4_106909 = c[2]; 
(void)({ const Value t270210[] = {p_106907, w_106908, h4_106909, TX(4729), TX(18037)}; call(G.night10_5432, undefined, t270210, uint32_t(5)); });
(void)({ const Value t270211 = p_106907; ({ const Value t270212[] = {Value((-0.1)), Value((-0.1)), add(w_106908, Value(0.2)), Value((num(h4_106909) * 0.3)), TX(17814), Value(0.0)}; invoke(t270211, NM(126), SITE(178059), t270212, uint32_t(6)); }); });
return undefined;
}
// near12 171678
Value w20708(const Call& c) { (void)c;     Value v_107138 = c[0]; 
return ({ const Value t270985 = Value((less(v_107138, Value(1000.0), 3) ? (Jround((num(v_107138) / 1000.0)) * 1000.0) : (less(v_107138, Value(100.0), 3) ? (Jround((num(v_107138) / 10.0)) * 10.0) : Jround(num(v_107138))))); ({ const Value t270986[] = {TX(1839)}; invoke(t270985, NM(1455), SITE(178770), t270986, uint32_t(1)); }); });
}
// function 171746
Value w20723(const Call& c) { (void)c;     Value r_107159 = c[0]; 
return (truthy(get(r_107159, NM(1215), SITE(178850))) ? ({ const Value t271079 = r_107159; invoke(t271079, NM(1216), SITE(178849), nullptr, uint32_t(0)); }) : null);
}
// function 171904
Value w20749(const Call& c) { (void)c;     Value d_107193 = c[0]; 
return get(d_107193, NM(122), SITE(179058));
}
// function 172427
Value w20913(const Call& c) { (void)c;      
return null;
}
// paced 172855
Value w20970(const Call& c) { (void)c;     Value g_107628 = c[0]; Value k_107629 = c[1]; 
return (equal(k_107629, Value(1.0)) ? g_107628 : ({ const Value t272871 = global(NM(154), SITE(180742)); ({ const Value t272872[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107628, SITE(180743))) - 1.0) / num(k_107629))) + 1.0))}), Value(function(w20971, "", 2, {g_107628, k_107629}, 2))}; invoke(t272871, NM(100), SITE(180744), t272872, uint32_t(2)); }); }));
}
// togThree 174045
Value w21111(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5584, NM(322), SITE(181630)), TX(2787)) && !equal(get(G.S36_5584, NM(322), SITE(181631)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273806 = equal(get(G.S36_5584, NM(322), SITE(181632)), TX(2787)); !t273806 ? Value(t273806) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273807 = G.tour_5829; ({ const Value t273808[] = {Value(!truthy(get(get(G.tour_5829, NM(179), SITE(181633)), NM(1701), SITE(181634))))}; invoke(t273807, NM(876), SITE(181635), t273808, uint32_t(1)); }); });
(void)f6064();
return undefined;
}
// function 174387
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value e_107932 = c[0]; 
Value k_107933 = get(get(get(e_107932, NM(3549), SITE(182237)), NM(2362), SITE(182238)), NM(77), SITE(182239));
if (!truthy(k_107933)) {
return undefined;
}
Value v_107934 = ({ const Value t274434[] = {get(e_107932, NM(3549), SITE(182240))}; call(G.worth2_5826, undefined, t274434, uint32_t(1)); });
if (truthy(({ const Value t274435 = k_107933; ({ const Value t274436[] = {TX(18879)}; invoke(t274435, NM(354), SITE(182241), t274436, uint32_t(1)); }); }))) {
{
if (equal(k_107933, TX(18637))) {
(void)({ Value t274439 = G.tour_5829; ({ const Value t274438 = add(Value((std::floor((num(({ const Value t274437 = get(G.tour_5829, NM(102), SITE(182242)); truthy(t274437) ? t274437 : Value(0.0); })) / 24.0)) * 24.0)), v_107934); set(t274439, NM(102), t274438, SITE(182243)); t274438; }); });
} else {
(void)({ const Value t274440 = G.tour_5829; ({ const Value t274441[] = {({ const Value t274442 = k_107933; ({ const Value t274443[] = {Value(4.0)}; invoke(t274442, NM(211), SITE(182244), t274443, uint32_t(1)); }); }), v_107934}; invoke(t274440, NM(448), SITE(182245), t274441, uint32_t(2)); }); });
}
return call(G.labels_5827, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107933, TX(4988))) {
{
(void)({ const Value t274444 = v_107934; set(G.S36_5584, NM(2330), t274444, SITE(182246)); t274444; });
(void)({ const Value t274445 = G.store4_4339; ({ const Value t274446[] = {TX(4988), v_107934}; invoke(t274445, NM(179), SITE(182247), t274446, uint32_t(2)); }); });
}
} else {
if (equal(k_107933, TX(40))) {
{
(void)({ const Value t274447 = G.store4_4339; ({ const Value t274448[] = {add(TX(13945), get(G.S36_5584, NM(110), SITE(182248))), ({ Obj* t274449 = object(2); copyInto(t274449, ({ const Value t274450 = G.store4_4339; ({ const Value t274451[] = {add(TX(13945), get(G.S36_5584, NM(110), SITE(182249))), Value(object())}; invoke(t274450, NM(176), SITE(182250), t274451, uint32_t(2)); }); })); t274449->put(NM(441), Value(Jmax(0.1, num(v_107934)))); Value{t274449}; })}; invoke(t274447, NM(179), SITE(182251), t274448, uint32_t(2)); }); });
(void)({ const double t274452 = Jmax(0.1, num(v_107934)); set(get(get(G.S36_5584, NM(930), SITE(182252)), NM(2117), SITE(182253)), NM(441), Value(t274452), SITE(182254)); t274452; });
(void)({ const Value t274453 = G.host3_5565; ({ const Value t274454[] = {TX(2732), made(SHAPE(1052), {Value(13.0), Value(Jmax(0.1, num(v_107934)))})}; invoke(t274453, NM(2318), SITE(182255), t274454, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274455 = v_107934; put(get(G.S36_5584, NM(588), SITE(182256)), k_107933, t274455); t274455; });
(void)({ const Value t274456 = G.store4_4339; ({ const Value t274457[] = {TX(2375), get(G.S36_5584, NM(588), SITE(182257))}; invoke(t274456, NM(179), SITE(182258), t274457, uint32_t(2)); }); });
}
}
}
if (!equal(k_107933, TX(40))) {
(void)f6025();
}
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w79, "shadows.js:37 function"},
{(const void*)w94, "leafwork.js:28 function"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)f209, "germanyview.js:120 x"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)w332, "road.js:129 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)g1146, "stationwild.js:33 function"}, {(const void*)w1146, "stationwild.js:33 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)f1753, "weather.js:219 sunAt"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2399, "nevadaview.js:75 chimney2"},
{(const void*)f2467, "nevadaland.js:52 at14"},
{(const void*)f2575, "nevadacity.js:154 r"}, {(const void*)w2575, "nevadacity.js:154 r"},
{(const void*)f2647, "africaview.js:115 over9"}, {(const void*)w2647, "africaview.js:115 over9"},
{(const void*)f2676, "stalls.js:41 basket2"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)w2939, "floridaview.js:342 function"},
{(const void*)f2947, "floridaplaces.js:50 ring6"},
{(const void*)f2955, "floridaplaces.js:69 cane"},
{(const void*)f3001, "moonlock.js:38 stepLocks"}, {(const void*)w3001, "moonlock.js:38 stepLocks"},
{(const void*)w3007, "moonlock.js:46 function"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)f3199, "mooncity.js:211 shell"},
{(const void*)w3375, "dreamview.js:183 function"},
{(const void*)w3579, "japansights.js:43 function"},
{(const void*)f3595, "japansights.js:68 flag2"},
{(const void*)f3613, "japanplaces.js:6 r"},
{(const void*)f3771, "bridges.js:11 build5"},
{(const void*)f3794, "bridges.js:42 P14"},
{(const void*)f3880, "mend.js:19 side7"},
{(const void*)f3905, "stop.js:33 dim12"},
{(const void*)f3919, "backs.js:17 paintBack"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)w4035, "form3.js:165 function"},
{(const void*)w4071, "houses.js:16 function"},
{(const void*)f4088, "houses.js:32 H6"},
{(const void*)f4111, "houses.js:54 one8"},
{(const void*)w4158, "meet.js:10 heading"},
{(const void*)f4188, "meet.js:17 at14"},
{(const void*)w4287, "cliffs.js:16 quad2"},
{(const void*)w4426, "solid.js:61 function"},
{(const void*)f4480, "solid.js:82 at14"},
{(const void*)w4484, "solid.js:83 function"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)f4614, "traffic.js:590 S37"},
{(const void*)f4634, "fleet.js:7 build7"},
{(const void*)w4736, "crash.js:144 function"},
{(const void*)f4758, "garage.js:5 wide4"},
{(const void*)w4868, "builder.js:15 function"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)f4929, "story.js:452 fall2"},
{(const void*)f4936, "story.js:557 late3"}, {(const void*)w4936, "story.js:557 late3"},
{(const void*)f4988, "career.js:256 you"},
{(const void*)w5054, "career.js:439 function"},
{(const void*)f5056, "career.js:465 sponsorOffers"}, {(const void*)w5056, "career.js:465 sponsorOffers"},
{(const void*)w5093, "career.js:716 function"},
{(const void*)w5097, "career.js:717 function"},
{(const void*)w5106, "career.js:728 function"},
{(const void*)w5131, "career.js:800 function"},
{(const void*)w5358, "shopunder.js:49 at"},
{(const void*)f5359, "shopollie.js:15 plan5"}, {(const void*)w5359, "shopollie.js:15 plan5"},
{(const void*)w5407, "shopollie.js:94 function"},
{(const void*)w5440, "shopdrive.js:31 function"},
{(const void*)w5461, "shopdrive.js:40 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5816, "shopacts.js:89 at"},
{(const void*)w5940, "shopbig.js:31 view"},
{(const void*)w5947, "shopbig.js:34 fx"},
{(const void*)f6035, "main.js:120 rivalNow"},
{(const void*)w6123, "units.js:20 name"},
{(const void*)w6145, "draw.js:44 constructor"},
{(const void*)w6164, "draw.js:109 read"},
{(const void*)w6167, "draw.js:110 function"},
{(const void*)w6399, "dials2.js:358 back"},
{(const void*)w6456, "dials.js:32 snail"},
{(const void*)w6517, "dials.js:137 ticks"},
{(const void*)w6571, "dials.js:237 live"},
{(const void*)w6608, "dials.js:327 back"},
{(const void*)w6694, "dials.js:445 cell"},
{(const void*)w6723, "dials.js:515 each"},
{(const void*)w6803, "clocks.js:151 function"},
{(const void*)w6947, "ready.js:21 function"},
{(const void*)w7062, "shadows.js:11 rings"},
{(const void*)w7086, "germanykit.js:68 mirrorPx"},
{(const void*)w7353, "alpsview.js:123 cows"},
{(const void*)w7367, "alpsview.js:136 langlauf"},
{(const void*)w7397, "alpsview.js:165 camp"},
{(const void*)w7592, "germanylittles.js:4 out"},
{(const void*)w7674, "europe.js:24 scots"},
{(const void*)w7814, "roadfast.js:77 function"},
{(const void*)w7834, "roadclose.js:43 same"},
{(const void*)w7857, "roadclose.js:91 function"},
{(const void*)w7944, "roadhand.js:68 waits"},
{(const void*)w8050, "figure.js:19 argue"},
{(const void*)w8083, "figure.js:53 pour"},
{(const void*)w8096, "figure.js:66 drum"},
{(const void*)w8148, "figure.js:118 balance"},
{(const void*)w8174, "fauna.js:11 function"},
{(const void*)w8182, "fauna.js:108 reach_"},
{(const void*)w8236, "roadside.js:25 much"},
{(const void*)w8241, "roadside.js:33 shut"},
{(const void*)g8333, "stationroom.js:45 begin"}, {(const void*)w8333, "stationroom.js:45 begin"},
{(const void*)g8444, "stationlocal.js:29 function"}, {(const void*)w8444, "stationlocal.js:29 function"},
{(const void*)w8548, "stationplays.js:106 function"},
{(const void*)g8593, "stationlife.js:45 step4"}, {(const void*)w8593, "stationlife.js:45 step4"},
{(const void*)w8708, "stationlife.js:186 function"},
{(const void*)w8859, "roadherd.js:17 function"},
{(const void*)w8910, "paint.js:77 function"},
{(const void*)w8978, "carart.js:1322 mix5"},
{(const void*)w9008, "carart.js:1340 function"},
{(const void*)w9084, "shopthings.js:1 stand"},
{(const void*)w9107, "roadage.js:53 function"},
{(const void*)w9116, "roadage.js:59 h4"},
{(const void*)w9134, "roadage.js:81 function"},
{(const void*)w9221, "cloudpaint.js:120 function"},
{(const void*)w9249, "cloudpaint.js:175 deck"},
{(const void*)w9265, "clouds.js:79 function"},
{(const void*)w9309, "weather.js:82 begin"},
{(const void*)w9436, "weatherview.js:57 held"},
{(const void*)w9521, "shopthings.js:54 function"},
{(const void*)w9582, "shopthings.js:134 function"},
{(const void*)w9745, "roadview.js:51 brink"},
{(const void*)w9756, "roadview.js:86 tan"},
{(const void*)w9800, "roadview.js:150 edgeOf"},
{(const void*)w9843, "alpssights.js:62 icefall"},
{(const void*)w9889, "alpsvillage.js:18 ropeOf"},
{(const void*)w9905, "alpsvillage.js:53 function"},
{(const void*)w9981, "alpsregions.js:5 autumn"},
{(const void*)f10098, "nevadaview.js:11 Y"}, {(const void*)w10098, "nevadaview.js:11 Y"},
{(const void*)w10167, "nevadaview.js:218 function"},
{(const void*)w10173, "nevadaview.js:227 function"},
{(const void*)w10214, "nevadaview.js:276 function"},
{(const void*)w10244, "nevadaview.js:341 shop"},
{(const void*)w10256, "nevadaland.js:6 function"},
{(const void*)w10270, "nevadaland.js:23 function"},
{(const void*)w10293, "nevadaland.js:78 share"},
{(const void*)w10308, "nevadaland.js:143 function"},
{(const void*)w10317, "nevadaland.js:148 function"},
{(const void*)w10323, "nevadaland.js:182 function"},
{(const void*)w10428, "nevadasights.js:57 function"},
{(const void*)w10449, "nevadasights.js:84 archdam"},
{(const void*)w10450, "nevadasights.js:86 houseboats"},
{(const void*)f10791, "africaplants.js:29 h4"},
{(const void*)w10796, "africaplants.js:32 thorn"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10879, "africalittles.js:47 rhinos"},
{(const void*)w11152, "asiaview.js:18 glow2"},
{(const void*)f11198, "asiaview.js:188 draw4"},
{(const void*)f11360, "asiaplaces.js:184 gable"},
{(const void*)w11362, "asiaplaces.js:187 teafactory"},
{(const void*)w11431, "africaplaces.js:17 roll"},
{(const void*)w11549, "africa.js:8 by"},
{(const void*)w11595, "africa.js:117 dry"},
{(const void*)w11667, "asiabazaar.js:57 function"},
{(const void*)w11765, "floridaview.js:31 sawgrass"},
{(const void*)w11768, "floridaview.js:48 function"},
{(const void*)w11791, "floridaview.js:155 parasail"},
{(const void*)w11822, "floridaview.js:193 bigorange"},
{(const void*)w11966, "floridaplaces.js:151 gantries"},
{(const void*)f12270, "moonstamp.js:50 r"},
{(const void*)f12298, "moonstamp.js:78 r"},
{(const void*)w12360, "moontown.js:79 hives"},
{(const void*)w12370, "moontown.js:91 statue"},
{(const void*)w12423, "mooncity.js:24 function"},
{(const void*)w12446, "mooncity.js:127 span"},
{(const void*)w12472, "mooncity.js:244 function"},
{(const void*)w12478, "moonsky.js:62 lamp6"},
{(const void*)f12512, "moonlockview.js:73 p"}, {(const void*)w12512, "moonlockview.js:73 p"},
{(const void*)w12543, "moonsights.js:22 iceworks"},
{(const void*)w12802, "japantokyo.js:153 function"},
{(const void*)w12970, "japanlittles.js:54 busstop"},
{(const void*)w12990, "japanlittles.js:72 fieldshrine"},
{(const void*)f12996, "japanlittles.js:79 one8"}, {(const void*)w12996, "japanlittles.js:79 one8"},
{(const void*)w13043, "japanlittles.js:124 tsunamisign"},
{(const void*)w13068, "japanlittles.js:149 hoshigaki"},
{(const void*)w13079, "japancars.js:35 shop"},
{(const void*)f13179, "stamps.js:27 size2"},
{(const void*)w13213, "steam.js:4 vents"},
{(const void*)f13263, "rails.js:76 box10"},
{(const void*)w13309, "sites.js:41 van"},
{(const void*)w13324, "sites.js:63 mobile"},
{(const void*)w13431, "sites.js:228 function"},
{(const void*)w13472, "stop.js:13 flat"},
{(const void*)w13507, "close.js:23 function"},
{(const void*)f13548, "moon.js:48 g"},
{(const void*)f13637, "moon.js:130 V3"},
{(const void*)w13681, "moon.js:155 function"},
{(const void*)w13758, "moon.js:204 repaint"},
{(const void*)w13786, "moon.js:238 put6"},
{(const void*)w13794, "moon.js:244 v"},
{(const void*)w13843, "meet.js:1 MID"},
{(const void*)w13920, "tokyo.js:12 function"},
{(const void*)w13942, "scene.js:25 data"},
{(const void*)w13951, "scene.js:36 mild"},
{(const void*)w14132, "scene.js:208 wooded"},
{(const void*)w14230, "sky.js:6 wrap"},
{(const void*)f14659, "traffic.js:642 g"},
{(const void*)w14665, "traffic.js:649 function"},
{(const void*)w14683, "traffic.js:666 face"},
{(const void*)w14701, "eight.js:4 pts2"},
{(const void*)f14763, "eight.js:577 key7"},
{(const void*)w14769, "eight.js:649 draw"},
{(const void*)w14838, "young.js:323 draw"},
{(const void*)w14882, "young.js:714 bonnet"},
{(const void*)w14975, "icons.js:19 glassRound"},
{(const void*)w15114, "cars2.js:148 rear"},
{(const void*)w15171, "groupc.js:192 dash"},
{(const void*)w15231, "hoods.js:87 function"},
{(const void*)w15296, "out.js:43 function"},
{(const void*)w15413, "moonview.js:18 function"},
{(const void*)w15433, "moonview.js:61 function"},
{(const void*)w15458, "folk.js:26 throws"},
{(const void*)w15698, "room.js:64 mirror"},
{(const void*)w15804, "cab.js:25 place"},
{(const void*)w15826, "cab.js:56 function"},
{(const void*)w15907, "scene.js:135 crossed"},
{(const void*)w15919, "scene.js:147 clap"},
{(const void*)w16109, "crash.js:122 rider"},
{(const void*)w16147, "ride.js:65 function"},
{(const void*)f16187, "strip.js:80 side7"},
{(const void*)w16196, "carbook.js:13 esc"},
{(const void*)w16227, "profile.js:11 list"},
{(const void*)w16253, "garage.js:31 at14"},
{(const void*)w16343, "crowd.js:154 function"},
{(const void*)w16400, "crowd.js:278 decode"},
{(const void*)w16582, "surroundlife.js:177 function"},
{(const void*)w16598, "surroundlife.js:197 wet4"},
{(const void*)w16689, "surround.js:79 function"},
{(const void*)w16736, "surround.js:129 function"},
{(const void*)w16804, "surround.js:190 home"},
{(const void*)w16827, "surround.js:229 function"},
{(const void*)w16873, "station.js:37 long"},
{(const void*)w17066, "announcer.js:82 function"},
{(const void*)w17080, "announcer.js:94 function"},
{(const void*)f17266, "venue.js:121 hz"}, {(const void*)w17266, "venue.js:121 hz"},
{(const void*)w17284, "venue.js:150 roam"},
{(const void*)w17291, "venue.js:157 function"},
{(const void*)w17329, "roaddock.js:24 function"},
{(const void*)w17430, "tour.js:162 low"},
{(const void*)w17632, "story.js:164 none"},
{(const void*)w17701, "story.js:285 tease"},
{(const void*)w17764, "story.js:391 with"},
{(const void*)w17767, "story.js:401 ask"},
{(const void*)w17815, "story.js:488 function"},
{(const void*)w17842, "career.js:14 sum3"},
{(const void*)w17876, "career.js:119 faultOf"},
{(const void*)w18157, "career.js:591 broke"},
{(const void*)w18189, "career.js:630 between"},
{(const void*)w18214, "career.js:649 loanSizes"},
{(const void*)f18222, "career.js:667 k"},
{(const void*)w18261, "career.js:910 RANK"},
{(const void*)w18286, "career.js:963 function"},
{(const void*)w18390, "career.js:1039 function"},
{(const void*)w18418, "career.js:1052 par"},
{(const void*)w18421, "career.js:1064 thing"},
{(const void*)w18429, "career.js:1065 heard"},
{(const void*)w18595, "shopmarta.js:41 function"},
{(const void*)w18757, "shopollie.js:136 raised2"},
{(const void*)w18758, "shopollie.js:137 mine4"},
{(const void*)w18766, "shopollie.js:149 haul2"},
{(const void*)w18855, "shopdrive.js:1 css"},
{(const void*)w18984, "shophome.js:103 state3"},
{(const void*)w18994, "shophome.js:128 door3"},
{(const void*)w19055, "shopshed.js:35 half3"},
{(const void*)f19179, "shoppaint.js:22 z"},
{(const void*)w19235, "shoplife.js:23 function"},
{(const void*)w19261, "shoplife.js:31 at"},
{(const void*)w19267, "shoplife.js:34 function"},
{(const void*)w19282, "shoplife.js:37 function"},
{(const void*)w19285, "shoplife.js:38 at"},
{(const void*)w19292, "shoplife.js:40 at"},
{(const void*)w19381, "shopsound.js:25 open"},
{(const void*)w19467, "shop.js:63 answer"},
{(const void*)w19503, "shop.js:102 make6"},
{(const void*)w19884, "firstevening.js:179 function"},
{(const void*)w19888, "firstevening.js:181 function"},
{(const void*)w19928, "tin.js:55 wall"},
{(const void*)w19968, "tin.js:115 function"},
{(const void*)w20017, "weekcard.js:27 auto"},
{(const void*)w20035, "weekcard.js:52 till"},
{(const void*)w20104, "weekcard.js:118 pjob"},
{(const void*)w20109, "weekcard.js:120 function"},
{(const void*)w20162, "weekcard.js:152 function"},
{(const void*)w20284, "storyart.js:52 back"},
{(const void*)w20332, "storyart.js:91 fridge"},
{(const void*)w20350, "storyart.js:98 function"},
{(const void*)w20357, "storyart.js:100 function"},
{(const void*)w20400, "storyart.js:122 lightout"},
{(const void*)w20453, "storyart.js:144 table"},
{(const void*)w20470, "storyart.js:162 speck2"},
{(const void*)w20501, "storyart.js:180 sitdown"},
{(const void*)w20590, "storyart.js:209 what"},
{(const void*)w20622, "storyart.js:221 function"},
{(const void*)w20708, "careerview.js:11 near12"},
{(const void*)w20723, "careerview.js:69 function"},
{(const void*)w20749, "careerview.js:96 function"},
{(const void*)w20913, "storyvoice.js:15 function"},
{(const void*)w20970, "main.js:111 paced"},
{(const void*)w21111, "main.js:322 togThree"},
{(const void*)w21230, "main.js:423 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
