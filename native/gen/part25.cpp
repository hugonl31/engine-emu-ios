#include "game.hpp"
// at14 9342
double f37(double X2_7290, Value m4_7291, Value w_7254, Value side7_7258, bool front6_7272, Value q2_7262) { Globals& G = *now_; 
Value S37_7292 = ({ const Value t387 = w_7254; ({ const Value t388[] = {Value(X2_7290)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7293 = (less(side7_7258, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7292}; call(G.farOf_240, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7292}; call(G.nearOf_239, undefined, t390, uint32_t(1)); }))));
return (front6_7272 ? (truthy(get(q2_7262, NM(105), SITE(290))) ? ((k2_7293 + 7.2) + (2.9 * num(m4_7291))) : Jmax((k2_7293 + 2.0), (27.4 - (3.2 * num(m4_7291))))) : ((k2_7293 + 1.5) + (4.2 * num(m4_7291))));
}
// keep4 10020
Value f92(Value cx_7627, Value cy_7628, Value l_7629, Box* y02_7612, Value leafy_7608) { 
return ({ const Value t924 = l_7629; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7627, cy_7628, Value(reinterpret_cast<uint64_t>(y02_7612), 0), leafy_7608}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// function 12163
Value w207(const Call& c) { (void)c;     Value v_8666 = c[0]; Value e_8667 = c[1]; 
return Value((num(v_8666) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8667))));
}
// tower 12597
Value f218(Value K_8729, Value P14_8730, double x_8731, double w_8732, double H6_8733, Value s2_8734) { Globals& G = *now_; 
Value glass3_8735 = ({ const Value t2678[] = {K_8729}; call(G.windowsLit_518, undefined, t2678, uint32_t(1)); }); Value S210_8736 = ({ const Value t2679[] = {Value((({ Value t2680 = element(s2_8734, 0.0); (num(t2680) / num(element(G.STONE_511, 0.0))); }) * 0.86))}; call(G.stone_520, undefined, t2679, uint32_t(1)); }); Value lv_8737 = listed({listed({Value(0.0), Value(26.0), Value(w_8732)}), listed({Value(26.0), Value(48.0), Value((w_8732 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_8732 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_8732 * 0.7))})}); double mid5_8738 = (x_8731 + (w_8732 / 2.0));
for (Walk t2681(lv_8737); t2681.next();) { const Value t2682 = listOf(t2681.now()); Value b2_8742 = element(t2682, 0.0); Value t_8743 = element(t2682, 1.0); Value ww_8744 = element(t2682, 2.0);
{
(void)({ const Value t2683 = P14_8730; ({ const Value t2684[] = {listed({listed({Value((mid5_8738 - (num(ww_8744) / 2.0))), b2_8742}), listed({Value((mid5_8738 - (num(ww_8744) / 2.0))), t_8743}), listed({Value((mid5_8738 + (num(ww_8744) / 2.0))), t_8743}), listed({Value((mid5_8738 + (num(ww_8744) / 2.0))), b2_8742})}), s2_8734}; invoke(t2683, NM(245), SITE(1739), t2684, uint32_t(2)); }); });
Value l_8745 = Value(array()); double n3_8746 = (less(b2_8742, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_8748 = 0.0;
for (; (e_8748 < n3_8746); (e_8748 = (e_8748 + 1.0))) {
{
double u_8749 = ({ double t2686 = (mid5_8738 - (num(ww_8744) / 2.0)); (t2686 + (num(ww_8744) * (0.13 + (e_8748 * 0.42)))); }); double v_8750 = (num(ww_8744) * ((n3_8746 > 1.0) ? 0.32 : 0.5)); double a0_8751 = ((n3_8746 > 1.0) ? u_8749 : (mid5_8738 - (v_8750 / 2.0)));
if (less(get(P14_8730, NM(235), SITE(1740)), Value(0.9), 1)) {
{
(void)({ const Value t2687 = l_8745; ({ const Value t2688[] = {listed({Value(a0_8751), add(b2_8742, Value(3.0)), Value((v_8750 * 0.44)), Value(((num(t_8743) - num(b2_8742)) - 6.0))}), listed({Value((a0_8751 + (v_8750 * 0.54))), add(b2_8742, Value(3.0)), Value((v_8750 * 0.44)), Value(((num(t_8743) - num(b2_8742)) - 6.0))})}; invoke(t2687, NM(2), SITE(1741), t2688, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2689 = l_8745; ({ const Value t2690[] = {listed({Value(a0_8751), add(b2_8742, Value(3.0)), Value(v_8750), Value(((num(t_8743) - num(b2_8742)) - 6.0))})}; invoke(t2689, NM(2), SITE(1742), t2690, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2691[] = {P14_8730, l_8745, glass3_8735}; call(G.arches_516, undefined, t2691, uint32_t(3)); });
(void)({ const Value t2692 = P14_8730; ({ const Value t2693[] = {listed({listed({Value((mid5_8738 + (num(ww_8744) * 0.3))), b2_8742}), listed({Value((mid5_8738 + (num(ww_8744) * 0.3))), t_8743}), listed({Value((mid5_8738 + (num(ww_8744) / 2.0))), t_8743}), listed({Value((mid5_8738 + (num(ww_8744) / 2.0))), b2_8742})}), Value(0.18)}; invoke(t2692, NM(250), SITE(1743), t2693, uint32_t(2)); }); });
if (less(get(P14_8730, NM(235), SITE(1744)), Value(0.8), 1)) {
(void)({ const Value t2694 = P14_8730; ({ const Value t2695[] = {listed({listed({listed({Value((mid5_8738 - (num(ww_8744) / 2.0))), t_8743}), listed({Value((mid5_8738 + (num(ww_8744) / 2.0))), t_8743})}), listed({listed({Value((mid5_8738 - (num(ww_8744) * 0.02))), b2_8742}), listed({Value((mid5_8738 - (num(ww_8744) * 0.02))), t_8743})})}), S210_8736, Value(Jmax(1.0, (0.7 * num(get(P14_8730, NM(235), SITE(1745))))))}; invoke(t2694, NM(246), SITE(1746), t2695, uint32_t(3)); }); });
}
Value pin_8747 = Value(array());
for (Walk t2696(listed({Value((-1.0)), Value(1.0)})); t2696.next();) { Value d_8752 = t2696.now();
{
(void)({ const Value t2697 = pin_8747; ({ const Value t2698[] = {listed({Value((mid5_8738 + ((num(d_8752) * num(ww_8744)) * 0.5))), Value((num(t_8743) - 9.0)), Value((num(ww_8744) * 0.11)), Value(17.0)}), listed({Value((mid5_8738 + ((num(d_8752) * num(ww_8744)) * 0.36))), Value((num(t_8743) - 4.0)), Value((num(ww_8744) * 0.07)), Value(11.0)})}; invoke(t2697, NM(2), SITE(1747), t2698, uint32_t(2)); }); });
(void)({ const Value t2699 = P14_8730; ({ const Value t2700[] = {Value(({ double t2701 = (mid5_8738 + ((num(d_8752) * num(ww_8744)) * 0.5)); (t2701 - (num(ww_8744) * 0.05)); })), b2_8742, Value((num(ww_8744) * 0.1)), Value(((num(t_8743) - num(b2_8742)) - 6.0)), s2_8734, Value(less(get(P14_8730, NM(235), SITE(1748)), Value(1.2), 1))}; invoke(t2699, NM(82), SITE(1749), t2700, uint32_t(6)); }); });
}
}
(void)({ const Value t2702[] = {P14_8730, pin_8747, S210_8736}; call(G.spikes_517, undefined, t2702, uint32_t(3)); });
}
}
double o_8739 = (w_8732 * 0.46); double b_8740 = 98.0;
(void)({ const Value t2703 = P14_8730; ({ const Value t2704[] = {listed({listed({Value((mid5_8738 - (o_8739 / 2.0))), Value((b_8740 - 4.0))}), listed({Value((mid5_8738 - (o_8739 / 2.0))), Value((b_8740 + 5.0))}), listed({Value((mid5_8738 + (o_8739 / 2.0))), Value((b_8740 + 5.0))}), listed({Value((mid5_8738 + (o_8739 / 2.0))), Value((b_8740 - 4.0))})}), s2_8734}; invoke(t2703, NM(245), SITE(1750), t2704, uint32_t(2)); }); });
(void)({ const Value t2705[] = {P14_8730, ({ const Value t2706 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2707[] = {Value(function(w219, "", 1, {Value(mid5_8738), Value(o_8739), Value(b_8740)}, 2))}; invoke(t2706, NM(16), SITE(1751), t2707, uint32_t(1)); }); }), S210_8736}; call(G.spikes_517, undefined, t2705, uint32_t(3)); });
Value top2_8741 = Value(array());
{ double e_8754 = 0.0;
for (; (e_8754 <= 16.0); (e_8754 = (e_8754 + 1.0))) {
{
double u_8755 = (e_8754 / 16.0);
(void)({ const Value t2709 = top2_8741; ({ const Value t2710[] = {listed({Value((mid5_8738 - ((o_8739 * 0.5) * (1.0 - u_8755)))), Value(((b_8740 + 5.0) + (((H6_8733 - b_8740) - 5.0) * u_8755)))})}; invoke(t2709, NM(2), SITE(1752), t2710, uint32_t(1)); }); });
}
} }
(void)({ const Value t2711 = P14_8730; ({ const Value t2712[] = {listed({listed({Value((mid5_8738 - (o_8739 / 2.0))), Value((b_8740 + 5.0))}), listed({Value(mid5_8738), Value(H6_8733)}), listed({Value((mid5_8738 + (o_8739 / 2.0))), Value((b_8740 + 5.0))})}), s2_8734}; invoke(t2711, NM(245), SITE(1753), t2712, uint32_t(2)); }); });
if (less(get(P14_8730, NM(235), SITE(1754)), Value(0.8), 1)) {
{
Value holes2_8756 = Value(array());
{ double e_8757 = 0.0;
for (; (e_8757 < 7.0); (e_8757 = (e_8757 + 1.0))) {
{
double u_8758 = (0.05 + (e_8757 * 0.115)); double y_8759 = ((b_8740 + 5.0) + (((H6_8733 - b_8740) - 5.0) * u_8758)); double r_8760 = ((o_8739 * 0.5) * (1.0 - u_8758));
(void)({ const Value t2714 = holes2_8756; ({ const Value t2715[] = {listed({Value((mid5_8738 - (r_8760 * 0.62))), Value(y_8759), Value((r_8760 * 0.5)), Value((4.6 * (1.0 - (u_8758 * 0.6))))}), listed({Value((mid5_8738 + (r_8760 * 0.12))), Value(y_8759), Value((r_8760 * 0.5)), Value((4.6 * (1.0 - (u_8758 * 0.6))))})}; invoke(t2714, NM(2), SITE(1755), t2715, uint32_t(2)); }); });
}
} }
(void)({ const Value t2716[] = {P14_8730, holes2_8756, ({ const Value t2717 = K_8729; ({ const Value t2718[] = {({ const Value t2719 = K_8729; ({ const Value t2720[] = {get(get(K_8729, NM(171), SITE(1756)), NM(274), SITE(1757)), get(get(K_8729, NM(171), SITE(1758)), NM(78), SITE(1759)), Value((0.35 + (0.3 * num(get(get(K_8729, NM(171), SITE(1760)), NM(263), SITE(1761))))))}; invoke(t2719, NM(234), SITE(1762), t2720, uint32_t(3)); }); }), Value(0.8)}; invoke(t2717, NM(233), SITE(1763), t2718, uint32_t(2)); }); })}; call(G.arches_516, undefined, t2716, uint32_t(3)); });
if (less(get(P14_8730, NM(235), SITE(1764)), Value(1.4), 1)) {
{
Value cr_8761 = Value(array());
{ double e_8762 = 1.0;
for (; (e_8762 < 15.0); (e_8762 = (e_8762 + 1.0))) {
{
const Value t2722 = listOf(element(top2_8741, e_8762)); Value a2_8763 = element(t2722, 0.0); Value y_8764 = element(t2722, 1.0);
(void)({ const Value t2723 = cr_8761; ({ const Value t2724[] = {listed({listed({a2_8763, y_8764}), listed({Value((num(a2_8763) - 0.9)), add(y_8764, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_8738) - num(a2_8763))), y_8764}), listed({Value((((2.0 * mid5_8738) - num(a2_8763)) + 0.9)), add(y_8764, Value(0.7))})})}; invoke(t2723, NM(2), SITE(1765), t2724, uint32_t(2)); }); });
}
} }
(void)({ const Value t2725 = P14_8730; ({ const Value t2726[] = {cr_8761, S210_8736, Value(1.2)}; invoke(t2725, NM(246), SITE(1766), t2726, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2727 = P14_8730; ({ const Value t2728[] = {listed({listed({Value((mid5_8738 + (o_8739 * 0.12))), Value((b_8740 + 5.0))}), listed({Value(mid5_8738), Value(H6_8733)}), listed({Value((mid5_8738 + (o_8739 / 2.0))), Value((b_8740 + 5.0))})}), Value(0.08)}; invoke(t2727, NM(250), SITE(1767), t2728, uint32_t(2)); }); });
(void)({ const Value t2729 = P14_8730; ({ const Value t2730[] = {listed({listed({listed({Value(mid5_8738), Value((H6_8733 - 1.0))}), listed({Value(mid5_8738), Value((H6_8733 + 6.0))})}), listed({listed({Value((mid5_8738 - 1.4)), Value((H6_8733 + 3.4))}), listed({Value((mid5_8738 + 1.4)), Value((H6_8733 + 3.4))})})}), s2_8734, Value(Jmax(1.0, (0.5 * num(get(P14_8730, NM(235), SITE(1768))))))}; invoke(t2729, NM(246), SITE(1769), t2730, uint32_t(3)); }); });
(void)({ const Value t2731 = P14_8730; ({ const Value t2732[] = {Value(mid5_8738), Value((H6_8733 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2731, NM(257), SITE(1770), t2732, uint32_t(5)); }); });
return undefined;
}
// chalet 13271
Value f231(Value K_8847, Value x_8848, Value y_8849, Value m3_8850, Value o_8851) { Globals& G = *now_; 
const Value t2932 = K_8847; needObject(t2932); Value c2_8852 = get(t2932, NM(128), SITE(1874)); Value css12_8853 = get(t2932, NM(233), SITE(1875)); Value mixc16_8854 = get(t2932, NM(234), SITE(1876)); Value L3_8855 = get(t2932, NM(171), SITE(1877)); Value mat5_8857 = ({ const Value t2934 = get(o_8851, NM(240), SITE(1878)); truthy(t2934) ? t2934 : ({ const Value t2933[] = {K_8847}; call(G.near2_546, undefined, t2933, uint32_t(1)); }); }); Value w_8858 = ({ const Value t2935 = get(o_8851, NM(4), SITE(1879)); truthy(t2935) ? t2935 : Value(10.0); }); Value fl_8859 = ({ const Value t2936 = get(o_8851, NM(264), SITE(1880)); truthy(t2936) ? t2936 : Value(1.0); }); Value front6_8860 = ({ const Value t2937 = get(o_8851, NM(359), SITE(1881)); !t2937.none() ? t2937 : Value(less(f232(1.0, o_8851), Value(0.6), 0)); }); bool all6_8861 = less(m3_8850, Value(3.2), 1); Value wood4_8862 = ({ Value t2938 = G.WOOD_542; element(t2938, double(i32((num(f232(2.0, o_8851)) * 4.0)) | i32(0.0))); }); Value plaster_8863 = ({ Value t2939 = G.PLASTER_543; element(t2939, double(i32((num(f232(3.0, o_8851)) * 4.0)) | i32(0.0))); }); double H1_8864 = ((!truthy(get(o_8851, NM(360), SITE(1882))) && less(f232(4.0, o_8851), Value(0.2), 0)) ? 0.7 : 2.7); double H6_8865 = (H1_8864 + (num(fl_8859) * 2.55)); double ov3_8866 = (truthy(front6_8860) ? 1.15 : 0.9); double rise_8867 = (truthy(front6_8860) ? (num(w_8858) * (0.21 + (0.04 * num(f232(5.0, o_8851))))) : (2.3 + (0.6 * num(f232(5.0, o_8851))))); Value white2_8870 = get(K_8847, NM(332), SITE(1883)); Value ink_8871 = ({ const Value t2940 = get(o_8851, NM(239), SITE(1884)); truthy(t2940) ? t2940 : get(K_8847, NM(239), SITE(1885)); });
(void)({ const Value t2941 = ink_8871; set(c2_8852, NM(158), t2941, SITE(1886)); t2941; });
(void)({ const double t2942 = (less(m3_8850, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8852, NM(162), Value(t2942), SITE(1887)); t2942; });
(void)({ const Value t2943 = TX(82); set(c2_8852, NM(156), t2943, SITE(1888)); t2943; });
(void)({ Value t2945 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8864)}), listed({w_8858, Value(H1_8864)}), listed({w_8858, Value((-0.3))})}); f235(t2945, ({ const Value t2944[] = {plaster_8863}; call(mat5_8857, undefined, t2944, uint32_t(1)); }), undefined, c2_8852, x_8848, m3_8850, y_8849); });
if (truthy(front6_8860)) {
(void)({ Value t2947 = listed({listed({Value(0.0), Value(H1_8864)}), listed({Value(0.0), Value(H6_8865)}), listed({Value((num(w_8858) / 2.0)), Value((H6_8865 + (rise_8867 * 1.02)))}), listed({w_8858, Value(H6_8865)}), listed({w_8858, Value(H1_8864)})}); f235(t2947, ({ const Value t2946[] = {wood4_8862}; call(mat5_8857, undefined, t2946, uint32_t(1)); }), undefined, c2_8852, x_8848, m3_8850, y_8849); });
} else {
(void)({ Value t2949 = listed({listed({Value(0.0), Value(H1_8864)}), listed({Value(0.0), Value(H6_8865)}), listed({w_8858, Value(H6_8865)}), listed({w_8858, Value(H1_8864)})}); f235(t2949, ({ const Value t2948[] = {wood4_8862}; call(mat5_8857, undefined, t2948, uint32_t(1)); }), undefined, c2_8852, x_8848, m3_8850, y_8849); });
}
if (all6_8861) {
{
(void)({ const Value t2954 = ({ const Value t2950[] = {({ const Value t2951[] = {({ const Value t2952 = L3_8855; ({ const Value t2953[] = {wood4_8862}; invoke(t2952, NM(267), SITE(1889), t2953, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc16_8854, undefined, t2951, uint32_t(3)); }), Value(0.5)}; call(css12_8853, undefined, t2950, uint32_t(2)); }); set(c2_8852, NM(158), t2954, SITE(1890)); t2954; });
(void)({ const double t2955 = 0.6; set(c2_8852, NM(162), Value(t2955), SITE(1891)); t2955; });
(void)({ const Value t2956 = c2_8852; invoke(t2956, NM(159), SITE(1892), nullptr, uint32_t(0)); });
{ double b_8891 = (H1_8864 + 0.42);
for (; (b_8891 < H6_8865); (void)(b_8891 = (b_8891 + 0.42))) {
{
(void)({ const Value t2958 = c2_8852; ({ const Value t2959[] = {f233(Value(0.0), x_8848, m3_8850), Value(f234(Value(b_8891), y_8849, m3_8850))}; invoke(t2958, NM(166), SITE(1893), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = c2_8852; ({ const Value t2961[] = {f233(w_8858, x_8848, m3_8850), Value(f234(Value(b_8891), y_8849, m3_8850))}; invoke(t2960, NM(165), SITE(1894), t2961, uint32_t(2)); }); });
}
} }
(void)({ const Value t2962 = c2_8852; invoke(t2962, NM(163), SITE(1895), nullptr, uint32_t(0)); });
(void)({ const Value t2963 = ink_8871; set(c2_8852, NM(158), t2963, SITE(1896)); t2963; });
}
}
double nw_8873 = Jmax(1.0, Jround((num(w_8858) / 2.5))); Value pane9_8874 = ({ const Value t2964[] = {({ const Value t2965 = L3_8855; ({ const Value t2966[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2965, NM(267), SITE(1897), t2966, uint32_t(1)); }); }), get(L3_8855, NM(78), SITE(1898)), Value(0.3)}; call(mixc16_8854, undefined, t2964, uint32_t(3)); }); Value shut3_8875 = ({ const Value t2967[] = {(less(f232(6.0, o_8851), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_8857, undefined, t2967, uint32_t(1)); }); Value hung3_8876 = Value(array());
if (less(m3_8850, Value(0.9), 1)) {
{ double f3_8892 = 0.0;
for (; less(Value(f3_8892), fl_8859, 2); (f3_8892 = (f3_8892 + 1.0))) {
{
double b_8893 = (truthy(f3_8892) ? ((H1_8864 + ((f3_8892 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_8892) && (H1_8864 < 2.0))) {
continue;
}
{ double e_8894 = 0.0;
for (; (e_8894 < nw_8873); (e_8894 = (e_8894 + 1.0))) {
{
double a2_8895 = (((num(w_8858) * (e_8894 + 0.5)) / nw_8873) - 0.45); Value on13_8896 = ({ const Value t2970 = L3_8855; ({ const Value t2971[] = {({ const Value t2972[] = {get(o_8851, NM(106), SITE(1899)), Value((20.0 + f3_8892)), Value(e_8894)}; call(G.hash_226, undefined, t2972, uint32_t(3)); }), ({ const Value t2973[] = {get(o_8851, NM(106), SITE(1900)), Value((30.0 + f3_8892)), Value(e_8894)}; call(G.hash_226, undefined, t2973, uint32_t(3)); })}; invoke(t2970, NM(269), SITE(1901), t2971, uint32_t(2)); }); });
if ((((f3_8892 == ((H1_8864 < 2.0) ? 1.0 : 0.0)) && (e_8894 == double(i32(nw_8873) >> (u32(1.0) & 31)))) && all6_8861)) {
{
double b1_8897 = ((H1_8864 < 2.0) ? H1_8864 : 0.0);
if (truthy(b1_8897)) {
{
(void)({ const Value t2975 = ({ const Value t2974[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_8857, undefined, t2974, uint32_t(1)); }); set(c2_8852, NM(25), t2975, SITE(1902)); t2975; });
(void)({ const Value t2976 = c2_8852; ({ const Value t2977[] = {f233(Value((a2_8895 - 0.3)), x_8848, m3_8850), Value(f234(Value(0.35), y_8849, m3_8850)), Value((1.55 * num(m3_8850))), Value((0.35 * num(m3_8850)))}; invoke(t2976, NM(44), SITE(1903), t2977, uint32_t(4)); }); });
(void)({ const Value t2978 = c2_8852; ({ const Value t2979[] = {f233(Value((a2_8895 - 0.1)), x_8848, m3_8850), Value(f234(Value(b1_8897), y_8849, m3_8850)), Value((1.15 * num(m3_8850))), Value(((b1_8897 - 0.3) * num(m3_8850)))}; invoke(t2978, NM(44), SITE(1904), t2979, uint32_t(4)); }); });
}
}
(void)({ const Value t2981 = ({ const Value t2980[] = {((H1_8864 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_8857, undefined, t2980, uint32_t(1)); }); set(c2_8852, NM(25), t2981, SITE(1905)); t2981; });
(void)({ const Value t2982 = c2_8852; ({ const Value t2983[] = {f233(Value(a2_8895), x_8848, m3_8850), Value(f234(Value((b1_8897 + 2.0)), y_8849, m3_8850)), Value((0.95 * num(m3_8850))), Value((2.0 * num(m3_8850)))}; invoke(t2982, NM(44), SITE(1906), t2983, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2986 = ({ const Value t2984[] = {({ const Value t2985[] = {pane9_8874, G.WARM6_541, Value((0.92 * num(on13_8896)))}; call(mixc16_8854, undefined, t2985, uint32_t(3)); })}; call(css12_8853, undefined, t2984, uint32_t(1)); }); set(c2_8852, NM(25), t2986, SITE(1907)); t2986; });
(void)({ const Value t2987 = c2_8852; ({ const Value t2988[] = {f233(Value(a2_8895), x_8848, m3_8850), Value(f234(Value((b_8893 + 1.05)), y_8849, m3_8850)), Value(Jmax(1.0, (0.9 * num(m3_8850)))), Value(Jmax(1.1, (1.05 * num(m3_8850))))}; invoke(t2987, NM(44), SITE(1908), t2988, uint32_t(4)); }); });
if (all6_8861) {
(void)({ const Value t2989 = hung3_8876; ({ const Value t2990[] = {f233(Value(a2_8895), x_8848, m3_8850), Value(f234(Value((b_8893 + 1.05)), y_8849, m3_8850))}; invoke(t2989, NM(2), SITE(1909), t2990, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_8876, SITE(1910)))) {
{
(void)({ const Value t2991 = c2_8852; invoke(t2991, NM(159), SITE(1911), nullptr, uint32_t(0)); });
{ double e_8898 = 0.0;
for (; ({ double t2993 = e_8898; less(Value(t2993), lengthOf(hung3_8876, SITE(1912)), 0); }); (void)(e_8898 = (e_8898 + 2.0))) {
{
(void)({ const Value t2994 = c2_8852; ({ const Value t2995[] = {Value(({ Value t2996 = element(hung3_8876, e_8898); (num(t2996) - (0.42 * num(m3_8850))); })), element(hung3_8876, (e_8898 + 1.0)), Value((0.36 * num(m3_8850))), Value((1.05 * num(m3_8850)))}; invoke(t2994, NM(214), SITE(1913), t2995, uint32_t(4)); }); });
(void)({ const Value t2997 = c2_8852; ({ const Value t2998[] = {({ Value t2999 = element(hung3_8876, e_8898); add(t2999, Value((0.96 * num(m3_8850)))); }), element(hung3_8876, (e_8898 + 1.0)), Value((0.36 * num(m3_8850))), Value((1.05 * num(m3_8850)))}; invoke(t2997, NM(214), SITE(1914), t2998, uint32_t(4)); }); });
}
} }
(void)({ const Value t3000 = shut3_8875; set(c2_8852, NM(25), t3000, SITE(1915)); t3000; });
(void)({ const Value t3001 = c2_8852; invoke(t3001, NM(161), SITE(1916), nullptr, uint32_t(0)); });
(void)({ const Value t3002 = c2_8852; invoke(t3002, NM(159), SITE(1917), nullptr, uint32_t(0)); });
{ double e_8899 = 0.0;
for (; ({ double t3004 = e_8899; less(Value(t3004), lengthOf(hung3_8876, SITE(1918)), 0); }); (void)(e_8899 = (e_8899 + 2.0))) {
(void)({ const Value t3005 = c2_8852; ({ const Value t3006[] = {element(hung3_8876, e_8899), element(hung3_8876, (e_8899 + 1.0)), Value((0.9 * num(m3_8850))), Value((1.05 * num(m3_8850)))}; invoke(t3005, NM(214), SITE(1919), t3006, uint32_t(4)); }); });
} }
(void)({ const double t3007 = 0.7; set(c2_8852, NM(162), Value(t3007), SITE(1920)); t3007; });
(void)({ const Value t3008 = c2_8852; invoke(t3008, NM(163), SITE(1921), nullptr, uint32_t(0)); });
}
}
if ((all6_8861 || less(m3_8850, Value(1.6), 1))) {
{
{ double f3_8900 = ((H1_8864 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_8900), fl_8859, 2); (f3_8900 = (f3_8900 + 1.0))) {
if (({ Value t3011 = ({ const Value t3010[] = {get(o_8851, NM(106), SITE(1922)), Value(40.0), Value(f3_8900)}; call(G.hash_226, undefined, t3010, uint32_t(3)); }); less(t3011, Value((truthy(front6_8860) ? 0.9 : 0.5)), 0); })) {
{
double b_8901 = ((H1_8864 + ((f3_8900 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3013 = ({ const Value t3012[] = {listed({Value((num(element(wood4_8862, 0.0)) * 0.8)), Value((num(element(wood4_8862, 1.0)) * 0.78)), Value((num(element(wood4_8862, 2.0)) * 0.76))})}; call(mat5_8857, undefined, t3012, uint32_t(1)); }); set(c2_8852, NM(25), t3013, SITE(1923)); t3013; });
(void)({ const Value t3014 = c2_8852; ({ const Value t3015[] = {f233(Value((-0.35)), x_8848, m3_8850), Value(f234(Value((b_8901 + 0.82)), y_8849, m3_8850)), Value((num(add(w_8858, Value(0.7))) * num(m3_8850))), Value((0.82 * num(m3_8850)))}; invoke(t3014, NM(44), SITE(1924), t3015, uint32_t(4)); }); });
if (all6_8861) {
{
(void)({ const double t3016 = 0.8; set(c2_8852, NM(162), Value(t3016), SITE(1925)); t3016; });
(void)({ const Value t3017 = c2_8852; ({ const Value t3018[] = {f233(Value((-0.35)), x_8848, m3_8850), Value(f234(Value((b_8901 + 0.82)), y_8849, m3_8850)), Value((num(add(w_8858, Value(0.7))) * num(m3_8850))), Value((0.82 * num(m3_8850)))}; invoke(t3017, NM(361), SITE(1926), t3018, uint32_t(4)); }); });
}
}
if ((less(white2_8870, Value(0.3), 0) && less(get(L3_8855, NM(263), SITE(1927)), Value(0.1), 1))) {
{
double s2_8902 = 0.34;
(void)({ const Value t3021 = ({ const Value t3019[] = {({ Value t3020 = G.FLOWER_545; element(t3020, double(i32((num(f232(7.0, o_8851)) * 3.0)) | i32(0.0))); })}; call(mat5_8857, undefined, t3019, uint32_t(1)); }); set(c2_8852, NM(25), t3021, SITE(1928)); t3021; });
(void)({ const Value t3022 = c2_8852; invoke(t3022, NM(159), SITE(1929), nullptr, uint32_t(0)); });
{ double a2_8903 = (-0.2);
for (; ({ double t3024 = a2_8903; less(Value(t3024), add(w_8858, Value(0.2)), 0); }); (void)(a2_8903 = (a2_8903 + s2_8902))) {
if (less(({ const Value t3025[] = {get(o_8851, NM(106), SITE(1930)), Value(double(i32((a2_8903 * 10.0)) | i32(0.0))), Value(f3_8900)}; call(G.hash_226, undefined, t3025, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_8904 = Jmax(0.6, (0.16 * num(m3_8850)));
(void)({ const Value t3026 = c2_8852; ({ const Value t3027[] = {add(f233(Value(a2_8903), x_8848, m3_8850), Value(R3_8904)), Value(f234(Value((b_8901 + 0.92)), y_8849, m3_8850))}; invoke(t3026, NM(166), SITE(1931), t3027, uint32_t(2)); }); });
(void)({ const Value t3028 = c2_8852; ({ const Value t3029[] = {f233(Value(a2_8903), x_8848, m3_8850), Value(f234(Value(((b_8901 + 0.92) + (0.1 * num(({ const Value t3030[] = {Value(double(i32((a2_8903 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t3030, uint32_t(2)); }))))), y_8849, m3_8850)), Value(R3_8904), Value(0.0), Value(G.TAU11_539)}; invoke(t3028, NM(175), SITE(1932), t3029, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3031 = c2_8852; invoke(t3031, NM(161), SITE(1933), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3032 = (less(m3_8850, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8852, NM(162), Value(t3032), SITE(1934)); t3032; });
Value roof4_8877 = ({ const Value t3034 = ({ const Value t3033 = get(mat5_8857, NM(262), SITE(1935)); truthy(t3033) ? t3033 : mat5_8857; }); ({ const Value t3035[] = {({ Value t3036 = G.ROOFS_544; element(t3036, double(i32((num(f232(8.0, o_8851)) * 4.0)) | i32(0.0))); })}; call(t3034, undefined, t3035, uint32_t(1)); }); }); double th2_8878 = 0.34; double k_8879 = (rise_8867 / (num(w_8858) / 2.0));
if (truthy(front6_8860)) {
{
(void)f235(listed({listed({Value((-ov3_8866)), Value((H6_8865 - (ov3_8866 * k_8879)))}), listed({Value((num(w_8858) / 2.0)), Value((H6_8865 + rise_8867))}), listed({add(w_8858, Value(ov3_8866)), Value((H6_8865 - (ov3_8866 * k_8879)))}), listed({add(w_8858, Value(ov3_8866)), Value(((H6_8865 - (ov3_8866 * k_8879)) + th2_8878))}), listed({Value((num(w_8858) / 2.0)), Value(((H6_8865 + rise_8867) + (th2_8878 * 1.2)))}), listed({Value((-ov3_8866)), Value(((H6_8865 - (ov3_8866 * k_8879)) + th2_8878))})}), roof4_8877, undefined, c2_8852, x_8848, m3_8850, y_8849);
if (less(white2_8870, Value(0.25), 1)) {
{
double s2_8905 = (0.62 * num(white2_8870));
(void)({ Value t3040 = listed({listed({Value(((-ov3_8866) - 0.1)), Value(((H6_8865 - (ov3_8866 * k_8879)) + th2_8878))}), listed({Value((num(w_8858) / 2.0)), Value(((H6_8865 + rise_8867) + (th2_8878 * 1.2)))}), listed({add(add(w_8858, Value(ov3_8866)), Value(0.1)), Value(((H6_8865 - (ov3_8866 * k_8879)) + th2_8878))}), listed({add(add(w_8858, Value(ov3_8866)), Value(0.05)), Value((((H6_8865 - (ov3_8866 * k_8879)) + th2_8878) + (s2_8905 * 0.8)))}), listed({Value(((num(w_8858) / 2.0) + 0.5)), Value((((H6_8865 + rise_8867) + th2_8878) + s2_8905))}), listed({Value(((num(w_8858) / 2.0) - 0.5)), Value((((H6_8865 + rise_8867) + th2_8878) + s2_8905))}), listed({Value(((-ov3_8866) - 0.05)), Value((((H6_8865 - (ov3_8866 * k_8879)) + th2_8878) + (s2_8905 * 0.8)))})}); Value t3041 = ({ const Value t3037[] = {({ const Value t3038[] = {get(L3_8855, NM(78), SITE(1936)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3039 = (0.16 + (0.16 * num(get(L3_8855, NM(325), SITE(1937))))); (t3039 + (0.7 * num(get(L3_8855, NM(263), SITE(1938))))); }))}; call(mixc16_8854, undefined, t3038, uint32_t(3)); })}; call(css12_8853, undefined, t3037, uint32_t(1)); }); f235(t3040, t3041, Value(less(m3_8850, Value(2.0), 1)), c2_8852, x_8848, m3_8850, y_8849); });
}
}
}
} else {
{
(void)f235(listed({listed({Value((-ov3_8866)), Value((H6_8865 - 0.25))}), listed({Value(((-ov3_8866) + 0.5)), Value((H6_8865 + rise_8867))}), listed({Value((num(add(w_8858, Value(ov3_8866))) - 0.5)), Value((H6_8865 + rise_8867))}), listed({add(w_8858, Value(ov3_8866)), Value((H6_8865 - 0.25))})}), roof4_8877, undefined, c2_8852, x_8848, m3_8850, y_8849);
if ((all6_8861 && less(white2_8870, Value(0.4), 0))) {
{
(void)({ const Value t3042 = c2_8852; invoke(t3042, NM(159), SITE(1939), nullptr, uint32_t(0)); });
{ double e_8906 = 1.0;
for (; (e_8906 < 5.0); (e_8906 = (e_8906 + 1.0))) {
{
double b_8907 = ((H6_8865 - 0.25) + (((rise_8867 + 0.25) * e_8906) / 5.0));
(void)({ const Value t3044 = c2_8852; ({ const Value t3045[] = {f233(Value(((-ov3_8866) + ((0.5 * e_8906) / 5.0))), x_8848, m3_8850), Value(f234(Value(b_8907), y_8849, m3_8850))}; invoke(t3044, NM(166), SITE(1940), t3045, uint32_t(2)); }); });
(void)({ const Value t3046 = c2_8852; ({ const Value t3047[] = {f233(Value(({ Value t3048 = add(w_8858, Value(ov3_8866)); (num(t3048) - ((0.5 * e_8906) / 5.0)); })), x_8848, m3_8850), Value(f234(Value(b_8907), y_8849, m3_8850))}; invoke(t3046, NM(165), SITE(1941), t3047, uint32_t(2)); }); });
}
} }
(void)({ const Value t3049 = c2_8852; const Value t3051 = get(t3049, NM(45), SITE(1942)); const double t3052 = (num(t3051) * 0.4); set(t3049, NM(45), Value(t3052), SITE(1943)); t3052; });
(void)({ const double t3053 = 0.6; set(c2_8852, NM(162), Value(t3053), SITE(1944)); t3053; });
(void)({ const Value t3054 = c2_8852; invoke(t3054, NM(163), SITE(1945), nullptr, uint32_t(0)); });
(void)({ const Value t3055 = c2_8852; const Value t3057 = get(t3055, NM(45), SITE(1946)); const double t3058 = (num(t3057) / 0.4); set(t3055, NM(45), Value(t3058), SITE(1947)); t3058; });
(void)({ const double t3059 = 1.0; set(c2_8852, NM(162), Value(t3059), SITE(1948)); t3059; });
}
}
if (less(white2_8870, Value(0.25), 1)) {
(void)({ Value t3063 = listed({listed({Value((-ov3_8866)), Value((H6_8865 - 0.1))}), listed({Value(((-ov3_8866) + 0.45)), Value((H6_8865 + rise_8867))}), listed({Value(((-ov3_8866) + 0.8)), Value(((H6_8865 + rise_8867) + (0.5 * num(white2_8870))))}), listed({Value((num(add(w_8858, Value(ov3_8866))) - 0.8)), Value(((H6_8865 + rise_8867) + (0.5 * num(white2_8870))))}), listed({Value((num(add(w_8858, Value(ov3_8866))) - 0.45)), Value((H6_8865 + rise_8867))}), listed({add(w_8858, Value(ov3_8866)), Value((H6_8865 - 0.1))}), listed({Value((num(w_8858) * 0.72)), Value((H6_8865 + 0.25))}), listed({Value((num(w_8858) * 0.4)), Value((H6_8865 - 0.05))})}); Value t3064 = ({ const Value t3060[] = {({ const Value t3061[] = {get(L3_8855, NM(78), SITE(1949)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3062 = (0.16 + (0.16 * num(get(L3_8855, NM(325), SITE(1950))))); (t3062 + (0.7 * num(get(L3_8855, NM(263), SITE(1951))))); }))}; call(mixc16_8854, undefined, t3061, uint32_t(3)); })}; call(css12_8853, undefined, t3060, uint32_t(1)); }); f235(t3063, t3064, Value(less(m3_8850, Value(2.0), 1)), c2_8852, x_8848, m3_8850, y_8849); });
}
}
}
double cx_8880 = (num(w_8858) * (0.62 + (0.2 * num(f232(9.0, o_8851))))); double cb_8881 = (truthy(front6_8860) ? (H6_8865 + (rise_8867 * (1.0 - ({ double t3065 = std::fabs((cx_8880 - (num(w_8858) / 2.0))); (t3065 / (num(w_8858) / 2.0)); })))) : (H6_8865 + (rise_8867 * 0.7)));
if (less(m3_8850, Value(1.2), 1)) {
{
(void)({ const Value t3067 = ({ const Value t3066[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_8857, undefined, t3066, uint32_t(1)); }); set(c2_8852, NM(25), t3067, SITE(1952)); t3067; });
(void)({ const Value t3068 = c2_8852; invoke(t3068, NM(159), SITE(1953), nullptr, uint32_t(0)); });
(void)({ const Value t3069 = c2_8852; ({ const Value t3070[] = {f233(Value(cx_8880), x_8848, m3_8850), Value(f234(Value((cb_8881 + 1.5)), y_8849, m3_8850)), Value((0.7 * num(m3_8850))), Value((1.6 * num(m3_8850)))}; invoke(t3069, NM(214), SITE(1954), t3070, uint32_t(4)); }); });
(void)({ const Value t3071 = c2_8852; invoke(t3071, NM(161), SITE(1955), nullptr, uint32_t(0)); });
(void)({ const Value t3072 = c2_8852; invoke(t3072, NM(163), SITE(1956), nullptr, uint32_t(0)); });
}
}
if ((less(m3_8850, Value(1.0), 1) && ({ Value t3075 = f232(10.0, o_8851); less(t3075, Value((0.6 * ({ Value t3074 = ({ const Value t3073[] = {get(get(K_8847, NM(120), SITE(1957)), NM(104), SITE(1958)), Value(14.0), Value(6.0)}; call(G.ease_225, undefined, t3073, uint32_t(3)); }); Jmax(num(t3074), num(get(L3_8855, NM(203), SITE(1959)))); }))), 0); }))) {
(void)({ const Value t3076[] = {K_8847, f233(Value((cx_8880 + 0.35)), x_8848, m3_8850), Value(f234(Value((cb_8881 + 1.6)), y_8849, m3_8850)), m3_8850, f232(11.0, o_8851)}; call(G.smoke_550, undefined, t3076, uint32_t(5)); });
}
return undefined;
}
// Y 13272
double f234(Value b_8884, Value y_8849, Value m3_8850) { 
return (num(y_8849) - (num(b_8884) * num(m3_8850)));
}
// t 24576
Value f514(Value q2_10662, Value mixc16_10627, Value L3_10628, Value air_10636) { 
return ({ const Value t6922[] = {({ const Value t6923 = L3_10628; ({ const Value t6924[] = {q2_10662}; invoke(t6923, NM(267), SITE(4729), t6924, uint32_t(1)); }); }), get(L3_10628, NM(337), SITE(4730)), air_10636}; call(mixc16_10627, undefined, t6922, uint32_t(3)); });
}
// function 25172
Value w535(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10899 = c[0]; Value i_10900 = c[1]; 
return ({ const Value t7349 = c2_10815; const Value t7350 = element(t7349, (truthy(i_10900) ? TX(102) : TX(103))); ({ const Value t7351[] = {element(q2_10899, 0.0), element(q2_10899, 1.0)}; call(t7350, t7349, t7351, uint32_t(2)); }); });
}
// melon 25682
Value w572(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7841[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.06))})}), ({ const Value t7842[] = {TX(355)}; call(tint4_10983, undefined, t7842, uint32_t(1)); })}; call(area5_10986, undefined, t7841, uint32_t(2)); });
}
// camera 25696
Value w577(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7864 = (num(x_10991) - 0.02); double t7865 = (num(y_10992) - 0.02); f555(Value(t7864), Value(t7865), 0.13, 0.09, ({ const Value t7863[] = {TX(75)}; call(tint4_10983, undefined, t7863, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t7867 = add(x_10991, Value(0.11)); f555(t7867, y_10992, 0.05, 0.05, ({ const Value t7866[] = {TX(361)}; call(tint4_10983, undefined, t7866, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// basket 25856
Value w622(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4];   
(void)({ const Value t8035[] = {listed({listed({Value((num(x_10991) - 0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.14))}), listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.14))})}), ({ const Value t8036[] = {TX(405)}; call(tint4_10983, undefined, t8036, uint32_t(1)); })}; call(area5_10986, undefined, t8035, uint32_t(2)); });
for (Walk t8037(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value a2_11041 = element(t8038, 0.0); Value q2_11042 = element(t8038, 1.0);
(void)({ const Value t8039[] = {add(x_10991, a2_11041), add(y_10992, Value(0.07)), Value(0.055), ({ const Value t8040[] = {q2_11042}; call(tint4_10983, undefined, t8040, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8039, uint32_t(5)); });
}
return undefined;
}
// legs 28510
Value f733(double d_11860, Value c2_11814, bool go4_11829, Value B12_11838, Value fr_11840, Value tall2_11832, Value eat_11827, double f3_11830, double big3_11831) { Globals& G = *now_; 
(void)({ const Value t11393 = c2_11814; invoke(t11393, NM(159), SITE(7257), nullptr, uint32_t(0)); });
double e_11861 = ((d_11860 == 1.0) ? 0.035 : 0.0);
if (go4_11829) {
{
Value h4_11862 = f732((truthy(e_11861) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11830, big3_11831); Value a2_11863 = f732((truthy(e_11861) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11830, big3_11831); Value hip_11864 = listed({add(add(({ const Value t11394[] = {element(element(B12_11838, 2.0), 0.0), element(element(B12_11838, 4.0), 0.0), Value(0.42)}; call(G.mix3_223, undefined, t11394, uint32_t(3)); }), Value(0.02)), Value((e_11861 * 0.5))), Value((num(element(element(B12_11838, 2.0), 1.0)) - 0.035))}); Value sh3_11865 = listed({Value(((num(element(fr_11840, 0.0)) - 0.06) + (e_11861 * 0.5))), Value((num(element(fr_11840, 1.0)) - 0.06))}); Value toe_11866 = listed({({ Value t11395 = add(element(hip_11864, 0.0), Value(0.02)); add(t11395, element(h4_11862, 0.0)); }), add(Value(0.012), element(h4_11862, 1.0))}); double up6_11867 = (less(element(h4_11862, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11862, 2.0)))) : (Jpow(num(element(h4_11862, 2.0)), 1.5) * 1.15)); Value hk_11868 = listed({Value(({ Value t11397 = element(toe_11866, 0.0); (num(t11397) - (num(({ const Value t11396[] = {Value(up6_11867)}; call(G.cos4_921, undefined, t11396, uint32_t(1)); })) * 0.125)); })), add(({ Value t11399 = element(toe_11866, 1.0); add(t11399, Value((num(({ const Value t11398[] = {Value(up6_11867)}; call(G.sin4_920, undefined, t11398, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11869 = ({ const Value t11400[] = {element(hip_11864, 0.0), element(hip_11864, 1.0), element(hk_11868, 0.0), element(hk_11868, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_900, undefined, t11400, uint32_t(7)); });
(void)({ Value t11403 = listed({hip_11864, listed({({ const Value t11401[] = {element(hip_11864, 0.0), element(kn_11869, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11401, uint32_t(3)); }), ({ const Value t11402[] = {element(hip_11864, 1.0), element(kn_11869, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11402, uint32_t(3)); })}), kn_11869}); f652(c2_11814, t11403, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t11406 = listed({kn_11869, listed({({ const Value t11404[] = {element(kn_11869, 0.0), element(hk_11868, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11404, uint32_t(3)); }), ({ const Value t11405[] = {element(kn_11869, 1.0), element(hk_11868, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11405, uint32_t(3)); })}), hk_11868}); f652(c2_11814, t11406, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t11409 = listed({hk_11868, listed({({ const Value t11407[] = {element(hk_11868, 0.0), element(toe_11866, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11407, uint32_t(3)); }), ({ const Value t11408[] = {element(hk_11868, 1.0), element(toe_11866, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11408, uint32_t(3)); })}), toe_11866}); f652(c2_11814, t11409, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11870 = listed({({ Value t11410 = add(element(sh3_11865, 0.0), Value(0.02)); add(t11410, element(a2_11863, 0.0)); }), add(Value(0.012), element(a2_11863, 1.0))}); Value el2_11871 = ({ const Value t11411[] = {element(sh3_11865, 0.0), element(sh3_11865, 1.0), element(paw_11870, 0.0), element(paw_11870, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11863, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_900, undefined, t11411, uint32_t(7)); });
(void)({ Value t11414 = listed({sh3_11865, el2_11871, listed({({ const Value t11412[] = {element(el2_11871, 0.0), element(paw_11870, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t11412, uint32_t(3)); }), ({ const Value t11413[] = {element(el2_11871, 1.0), element(paw_11870, 1.0), Value(0.7)}; call(G.mix3_223, undefined, t11413, uint32_t(3)); })}), paw_11870}); f652(c2_11814, t11414, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11860 == 2.0)) {
(void)({ Value t11415 = listed({listed({Value(((-0.2) + e_11861)), Value(0.022)}), listed({Value(((-0.12) + e_11861)), Value(0.02)}), listed({Value((((-0.02) + e_11861) - (0.02 * num(tall2_11832)))), Value(0.013)})}); f652(c2_11814, t11415, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11860 == 0.0)) {
return undefined;
}
if (less(tall2_11832, Value(0.98), 0)) {
{
Value k_11872 = tall2_11832; Value a2_11873 = listed({add(({ const Value t11416[] = {Value(0.115), Value(0.06), k_11872}; call(G.mix3_223, undefined, t11416, uint32_t(3)); }), Value(e_11861)), Value(({ Value t11418 = ({ const Value t11417[] = {Value(0.17), Value(0.3), k_11872}; call(G.mix3_223, undefined, t11417, uint32_t(3)); }); (num(t11418) - (0.05 * num(eat_11827))); }))}); Value w_11874 = listed({add(({ const Value t11419[] = {Value(0.135), Value(0.1), k_11872}; call(G.mix3_223, undefined, t11419, uint32_t(3)); }), Value(e_11861)), Value(({ Value t11421 = ({ const Value t11420[] = {Value(0.08), Value(0.235), k_11872}; call(G.mix3_223, undefined, t11420, uint32_t(3)); }); (num(t11421) - (0.03 * num(eat_11827))); }))}); Value p_11875 = listed({add(({ const Value t11422[] = {Value(0.15), Value(0.118), k_11872}; call(G.mix3_223, undefined, t11422, uint32_t(3)); }), Value(e_11861)), ({ const Value t11423[] = {Value(0.013), Value(0.2), k_11872}; call(G.mix3_223, undefined, t11423, uint32_t(3)); })});
(void)({ Value t11424 = listed({a2_11873, w_11874, p_11875}); f652(c2_11814, t11424, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t11425 = listed({listed({Value((0.055 + e_11861)), Value(0.3)}), listed({Value((0.1 + e_11861)), Value(0.235)}), listed({Value((0.118 + e_11861)), Value(0.2)})}); f652(c2_11814, t11425, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 29359
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12036 = c.fn->held_()[0]; const Value side7_12047 = c.fn->held_()[1];  Value X_12049 = c[0]; 
return Value((({ double t11892 = ((num(X_12049) - num(get(i_12036, NM(77), SITE(7626)))) * num(side7_12047)); less(Value(t11892), add(get(G.STOP_674, NM(504), SITE(7627)), Value(2.0)), 1); }) && ({ Value t11894 = ({ const Value t11893[] = {Value((num(X_12049) - num(get(i_12036, NM(77), SITE(7628)))))}; call(G.abs4_994, undefined, t11893, uint32_t(1)); }); less(t11894, add(get(G.STOP_674, NM(100), SITE(7629)), Value(30.0)), 0); })));
}
// function 30070
Value w795(const Call& c) { (void)c;   const Value x_12316 = c.fn->held_()[0]; const Value w_12318 = c.fn->held_()[1]; const Value m3_12320 = c.fn->held_()[2]; const Value y_12317 = c.fn->held_()[3]; const Value h4_12319 = c.fn->held_()[4];  Value __12321 = c[0]; Value e_12322 = c[1]; 
return listed({listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), y_12317}), listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), add(y_12317, h4_12319)})});
}
// trace3 30891
Value f843(Value z_12602, Value back5_12603, double n3_12585, Value XS_12584, Value c2_12572, Value PX_12577, Value PY_12578, Value world_12573) { 
{ double q2_12604 = 0.0;
for (; (q2_12604 <= n3_12585); (q2_12604 = (q2_12604 + 1.0))) {
{
Value X_12605 = element(XS_12584, (truthy(back5_12603) ? (n3_12585 - q2_12604) : q2_12604));
(void)({ const Value t13219 = c2_12572; ({ Arr* t13220 = array(1); spread(t13220, f842(X_12605, ({ const Value t13221[] = {X_12605}; call(z_12602, undefined, t13221, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13220r = invoke(t13219, NM(165), SITE(8509), t13220->a, uint32_t(t13220->n)); keep(t13220); t13220r; }); });
}
} }
return undefined;
}
// dark5 31048
Value f879(Value q2_12751, Value mixc16_12730, Value L3_12731) { 
return ({ const Value t13516[] = {q2_12751, get(L3_12731, NM(78), SITE(8698)), Value((0.5 * (1.0 - num(get(L3_12731, NM(263), SITE(8699))))))}; call(mixc16_12730, undefined, t13516, uint32_t(3)); });
}
// function 32254
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13147 = c[0]; 
Value o_13148 = ({ const Value t15649 = S37_13147; ({ const Value t15650[] = {({ Obj* t15651 = object(3); copyInto(t15651, ({ const Value t15652 = S37_13147; ({ const Value t15653[] = {TX(39)}; invoke(t15652, NM(909), SITE(10021), t15653, uint32_t(1)); }); })); t15651->put(NM(143), Value(6.0)); t15651->put(NM(144), TX(71)); Value{t15651}; }), TX(12)}; invoke(t15649, NM(920), SITE(10022), t15650, uint32_t(2)); }); });
(void)({ const Value t15654 = TX(934); set(o_13148, NM(57), t15654, SITE(10023)); t15654; });
Value l_13149 = Value(array());
{ double i_13150 = 0.0;
for (; (i_13150 < 9.0); (i_13150 = (i_13150 + 1.0))) {
(void)({ const Value t15656 = l_13149; ({ const Value t15657[] = {({ const Value t15658 = S37_13147; ({ const Value t15659[] = {TX(1030), null, made(SHAPE(208), {({ Value t15660 = add(get(o_13148, NM(7), SITE(10024)), Value(1.0)); add(t15660, Value((i_13150 * 0.42))); }), ({ double t15663 = (num(get(S37_13147, NM(108), SITE(10025))) - 0.1); add(Value(t15663), ({ const Value t15661 = S37_13147; ({ const Value t15662[] = {Value((-0.2)), Value(0.2)}; invoke(t15661, NM(115), SITE(10026), t15662, uint32_t(2)); }); })); }), TX(80), ({ const Value t15664 = S37_13147; ({ const Value t15665[] = {Value(0.9), Value(1.1)}; invoke(t15664, NM(115), SITE(10027), t15665, uint32_t(2)); }); })})}; invoke(t15658, NM(921), SITE(10028), t15659, uint32_t(3)); }); })}; invoke(t15656, NM(2), SITE(10029), t15657, uint32_t(1)); }); });
} }
(void)({ const Value t15666 = S37_13147; ({ const Value t15667[] = {TX(1031), Value((-18.0)), element(l_13149, 5.0)}; invoke(t15666, NM(902), SITE(10030), t15667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15668 = S37_13147; ({ Arr* t15669 = array(2); t15669->push(({ const Value t15670 = o_13148; ({ const Value t15671[] = {Value((num(get(S37_13147, NM(7), SITE(10031))) - 3.0)), get(S37_13147, NM(108), SITE(10032)), made(SHAPE(181), {Value(0.8)})}; invoke(t15670, NM(918), SITE(10033), t15671, uint32_t(3)); }); })); spread(t15669, ({ const Value t15672 = l_13149; ({ const Value t15673[] = {Value(function(w1036, "", 2, {S37_13147}, 2))}; invoke(t15672, NM(16), SITE(10034), t15673, uint32_t(1)); }); })); const Value t15669r = invoke(t15668, NM(270), SITE(10035), t15669->a, uint32_t(t15669->n)); keep(t15669); t15669r; }); })});
(void)(co_await Each{({ const Value t15674 = S37_13147; ({ Arr* t15675 = array(2); t15675->push(({ const Value t15676 = o_13148; ({ const Value t15677[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15676, NM(922), SITE(10036), t15677, uint32_t(3)); }); })); spread(t15675, ({ const Value t15678 = l_13149; ({ const Value t15679[] = {Value(function(w1037, "", 1, {S37_13147}, 2))}; invoke(t15678, NM(16), SITE(10037), t15679, uint32_t(1)); }); })); const Value t15675r = invoke(t15674, NM(270), SITE(10038), t15675->a, uint32_t(t15675->n)); keep(t15675); t15675r; }); })});
(void)(co_await Each{({ const Value t15680 = S37_13147; ({ Arr* t15681 = array(2); spread(t15681, ({ const Value t15682 = l_13149; ({ const Value t15683[] = {Value(function(w1039, "", 1, {S37_13147}, 2))}; invoke(t15682, NM(16), SITE(10039), t15683, uint32_t(1)); }); })); t15681->push(({ const Value t15684 = o_13148; ({ const Value t15685[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15684, NM(924), SITE(10040), t15685, uint32_t(2)); }); })); const Value t15681r = invoke(t15680, NM(270), SITE(10041), t15681->a, uint32_t(t15681->n)); keep(t15681); t15681r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32505
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13231 = c[0]; 
Value l_13232 = ({ const Value t16240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16241[] = {Value(function(w1075, "", 0, {S37_13231}, 2))}; invoke(t16240, NM(16), SITE(10420), t16241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16242 = S37_13231; ({ Arr* t16243 = array(1); spread(t16243, ({ const Value t16244 = l_13232; ({ const Value t16245[] = {Value(function(w1076, "", 2, {S37_13231}, 2))}; invoke(t16244, NM(16), SITE(10421), t16245, uint32_t(1)); }); })); const Value t16243r = invoke(t16242, NM(270), SITE(10422), t16243->a, uint32_t(t16243->n)); keep(t16243); t16243r; }); })});
for (Walk t16246(l_13232); t16246.next();) { Value a2_13235 = t16246.now();
(void)({ const double t16247 = 1.0; set(a2_13235, NM(114), Value(t16247), SITE(10423)); t16247; });
}
for (Walk t16248(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16248.next();) { const Value t16249 = listOf(t16248.now()); Value p_13236 = element(t16249, 0.0); Value d_13237 = element(t16249, 1.0);
(void)(co_await Each{({ const Value t16250 = S37_13231; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13232; ({ const Value t16253[] = {Value(function(w1077, "", 2, {S37_13231, p_13236, d_13237}, 2))}; invoke(t16252, NM(16), SITE(10424), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10425), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
}
(void)(co_await Each{({ const Value t16254 = S37_13231; ({ Arr* t16255 = array(1); spread(t16255, ({ const Value t16256 = l_13232; ({ const Value t16257[] = {Value(function(w1079, "", 1, {S37_13231}, 2))}; invoke(t16256, NM(16), SITE(10426), t16257, uint32_t(1)); }); })); const Value t16255r = invoke(t16254, NM(270), SITE(10427), t16255->a, uint32_t(t16255->n)); keep(t16255); t16255r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33099
Value w1161(const Call& c) { (void)c;   const Value R3_13417 = c.fn->held_()[0];  Value a2_13429 = c[0]; Value i_13430 = c[1]; 
(void)({ const Value t17721 = (truthy(i_13430) ? Value((-num(get(get(R3_13417, NM(221), SITE(11389)), NM(77), SITE(11390))))) : get(get(R3_13417, NM(221), SITE(11391)), NM(77), SITE(11392))); set(a2_13429, NM(114), t17721, SITE(11393)); t17721; });
(void)({ const Value t17723 = ({ const Value t17722 = (truthy(i_13430) ? TX(470) : TX(1140)); set(a2_13429, NM(458), t17722, SITE(11394)); t17722; }); set(a2_13429, NM(113), t17723, SITE(11395)); t17723; });
return undefined;
}
// leap 34597
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13837 = c[0]; Value a2_13838 = c[1]; Value x_13839 = c[2]; Value t20601 = c[3]; if (t20601.undef()) t20601 = Value(0.3); Value high4_13840 = t20601; 
double d_13841 = (less(x_13839, get(a2_13838, NM(7), SITE(13325)), 1) ? 1.0 : (-1.0));
(void)({ const double t20602 = d_13841; set(a2_13838, NM(114), Value(t20602), SITE(13326)); t20602; });
while ((((num(x_13839) - num(get(a2_13838, NM(7), SITE(13327)))) * d_13841) > 0.05)) {
{
{ double n3_13846 = 0.0;
for (; truthy(({ const bool t20607 = (n3_13846 < 600.0); !t20607 ? Value(t20607) : ({ const Value t20604 = get(S37_13837, NM(873), SITE(13328)); ({ const Value t20605[] = {({ Value t20606 = get(a2_13838, NM(7), SITE(13329)); add(t20606, Value((d_13841 * Jmin(1.8, (std::fabs((num(x_13839) - num(get(a2_13838, NM(7), SITE(13330))))) + 0.3))))); }), get(a2_13838, NM(108), SITE(13331)), get(a2_13838, NM(7), SITE(13332)), get(a2_13838, NM(108), SITE(13333))}; invoke(t20604, NM(941), SITE(13334), t20605, uint32_t(4)); }); }); })); (n3_13846 = (n3_13846 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13842 = 0.0;
Value x02_13843 = get(a2_13838, NM(7), SITE(13335)); double w_13844 = Jmin(1.5, std::fabs((num(x_13839) - num(x02_13843)))); double T4_13845 = (2.0 * std::sqrt(((2.0 * num(high4_13840)) / 1.62)));
(void)({ const Value t20608 = TX(950); set(a2_13838, NM(113), t20608, SITE(13336)); t20608; });
while ((t_13842 < 1.0)) {
{
(void)(t_13842 = Jmin(1.0, ({ double t20609 = t_13842; (t20609 + (num((co_await Rest{undefined})) / T4_13845)); })));
(void)({ const Value t20610 = add(x02_13843, Value(((d_13841 * w_13844) * t_13842))); set(a2_13838, NM(7), t20610, SITE(13337)); t20610; });
(void)({ const double t20613 = ({ double t20612 = ({ double t20611 = (4.0 * num(high4_13840)); (t20611 * t_13842); }); (t20612 * (1.0 - t_13842)); }); set(a2_13838, NM(635), Value(t20613), SITE(13338)); t20613; });
}
}
(void)({ const double t20614 = 0.0; set(a2_13838, NM(635), Value(t20614), SITE(13339)); t20614; });
(void)({ const Value t20615 = TX(61); set(a2_13838, NM(113), t20615, SITE(13340)); t20615; });
(void)(co_await Each{({ const Value t20616 = S37_13837; ({ const Value t20617[] = {Value(0.14)}; invoke(t20616, NM(856), SITE(13341), t20617, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34763
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13901 = c[0]; 
Value r_13902 = ({ const Value t20986 = S37_13901; ({ const Value t20987[] = {TX(1277), Value((num(element(get(S37_13901, NM(322), SITE(13571)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20986, NM(927), SITE(13572), t20987, uint32_t(4)); }); });
for (Walk t20988(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20988.next();) { Value x_13903 = t20988.now();
{
if ((less(x_13903, element(get(S37_13901, NM(322), SITE(13573)), 0.0), 0) || less(x_13903, element(get(S37_13901, NM(322), SITE(13574)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20989 = S37_13901; ({ const Value t20990[] = {r_13902, Value((num(x_13903) - 0.3)), Value(0.9)}; invoke(t20989, NM(969), SITE(13575), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13901; ({ const Value t20992[] = {Value(1.4)}; invoke(t20991, NM(856), SITE(13576), t20992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_13901; ({ const Value t20994[] = {r_13902, add(x_13903, Value(0.3)), Value(0.4)}; invoke(t20993, NM(969), SITE(13577), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13901; ({ const Value t20996[] = {Value(2.2)}; invoke(t20995, NM(856), SITE(13578), t20996, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20997 = S37_13901; ({ const Value t20998[] = {r_13902, Value((G.BIN_1087 + 0.2)), Value(0.9)}; invoke(t20997, NM(969), SITE(13579), t20998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_13901; ({ const Value t21000[] = {Value(2.6)}; invoke(t20999, NM(856), SITE(13580), t21000, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21001 = S37_13901; ({ const Value t21002[] = {r_13902, add(element(get(S37_13901, NM(322), SITE(13581)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21001, NM(969), SITE(13582), t21002, uint32_t(3)); }); })});
(void)({ const bool t21003 = true; set(r_13902, NM(928), Value(t21003), SITE(13583)); t21003; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34867
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13934 = c[0]; 
Value a2_13935 = ({ const Value t21269 = S37_13934; ({ const Value t21270[] = {({ const Value t21271 = S37_13934; ({ const Value t21272[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21271, NM(919), SITE(13732), t21272, uint32_t(4)); }); }), ({ const Value t21273 = S37_13934; ({ const Value t21274[] = {TX(12), TX(9)}; invoke(t21273, NM(919), SITE(13733), t21274, uint32_t(2)); }); })}; invoke(t21269, NM(920), SITE(13734), t21270, uint32_t(2)); }); });
(void)({ const Value t21275 = ({ 0.0; undefined; }); set(a2_13935, NM(57), t21275, SITE(13735)); t21275; });
(void)(co_await Each{({ const Value t21276 = a2_13935; ({ const Value t21277[] = {get(S37_13934, NM(7), SITE(13736)), get(S37_13934, NM(108), SITE(13737)), G.slow2_1121}; invoke(t21276, NM(918), SITE(13738), t21277, uint32_t(3)); }); })});
Value b_13936 = ({ const Value t21278 = S37_13934; ({ const Value t21279[] = {TX(939), get(S37_13934, NM(7), SITE(13739)), add(get(S37_13934, NM(108), SITE(13740)), Value(0.1)), made(SHAPE(189), {({ const Value t21280 = S37_13934; ({ const Value t21281[] = {TX(1279), TX(350), TX(1280)}; invoke(t21280, NM(919), SITE(13741), t21281, uint32_t(3)); }); })})}; invoke(t21278, NM(927), SITE(13742), t21279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21282 = a2_13935; ({ const Value t21283[] = {TX(180), Value(1.8)}; invoke(t21282, NM(922), SITE(13743), t21283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_13935; ({ const Value t21285[] = {TX(629), Value(5.0)}; invoke(t21284, NM(922), SITE(13744), t21285, uint32_t(2)); }); })});
Value t0_13937 = get(S37_13934, NM(122), SITE(13745)); Value T4_13938 = ({ const Value t21286 = S37_13934; ({ const Value t21287[] = {Value(30.0), Value(60.0)}; invoke(t21286, NM(115), SITE(13746), t21287, uint32_t(2)); }); });
while (less(Value((num(get(S37_13934, NM(122), SITE(13747))) - num(t0_13937))), T4_13938, 0)) {
(void)(co_await Each{({ const Value t21288 = a2_13935; ({ const Value t21289[] = {TX(1216), Value(8.0)}; invoke(t21288, NM(922), SITE(13748), t21289, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21290 = a2_13935; ({ const Value t21291[] = {TX(629), Value(3.0)}; invoke(t21290, NM(922), SITE(13749), t21291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21292 = a2_13935; ({ const Value t21293[] = {TX(730), Value(3.3)}; invoke(t21292, NM(922), SITE(13750), t21293, uint32_t(2)); }); })});
(void)({ const bool t21294 = true; set(b_13936, NM(928), Value(t21294), SITE(13751)); t21294; });
(void)(co_await Each{({ const Value t21295 = a2_13935; ({ const Value t21296[] = {Value(0.0), G.slow2_1121}; invoke(t21295, NM(924), SITE(13752), t21296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 35181
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14036 = c[0]; Value a2_14037 = c[1]; Value car3_14038 = c[2]; 
(void)({ const Value t21843 = S37_14036; ({ const Value t21844[] = {TX(1109), Value((-18.0)), a2_14037}; invoke(t21843, NM(902), SITE(14116), t21844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21845 = a2_14037; ({ const Value t21846[] = {TX(1110), ({ const Value t21847 = S37_14036; ({ const Value t21848[] = {Value(4.0), Value(9.0)}; invoke(t21847, NM(115), SITE(14117), t21848, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21845, NM(922), SITE(14118), t21846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21849 = a2_14037; ({ const Value t21850[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21849, NM(922), SITE(14119), t21850, uint32_t(3)); }); })});
if (truthy(({ const Value t21851 = S37_14036; ({ const Value t21852[] = {Value(0.4)}; invoke(t21851, NM(221), SITE(14120), t21852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21853 = a2_14037; ({ const Value t21854[] = {TX(988), Value(2.0)}; invoke(t21853, NM(922), SITE(14121), t21854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 36379
Value f1391(Value id_14093, double r_14094, Value o_14095, Value f3_14096, Value P14_14084, Value MO_14085) { 
return ({ const Value t22210[] = {id_14093, Value(r_14094), ({ Obj* t22211 = object(5); t22211->put(NM(900), MO_14085); t22211->put(NM(325), Value(1.0)); t22211->put(NM(490), Value(1.0)); t22211->put(NM(488), Value(true)); copyInto(t22211, o_14095); Value{t22211}; }), f3_14096}; call(P14_14084, undefined, t22210, uint32_t(4)); });
}
// clear2 36967
bool f1479(Value px3_14392, Value pz_14393, double t_14394, Value near13_14369, Value a2_14355) { Globals& G = *now_; 
for (Walk t23414(near13_14369); t23414.next();) { Value n3_14395 = t23414.now();
{
if (truthy(element(n3_14395, 6.0))) {
{
double ex_14399 = ({ Value t23416 = ({ const Value t23415[] = {Value((num(px3_14392) - num(element(n3_14395, 0.0))))}; call(G.abs6_1144, undefined, t23415, uint32_t(1)); }); (num(t23416) - num(element(n3_14395, 2.0))); }); double ez_14400 = ({ Value t23418 = ({ const Value t23417[] = {Value((num(pz_14393) - num(element(n3_14395, 1.0))))}; call(G.abs6_1144, undefined, t23417, uint32_t(1)); }); (num(t23418) - num(element(n3_14395, 3.0))); });
if (((ex_14399 < 0.0) && (ez_14400 < 0.0))) {
{
if ((equal(element(n3_14395, 6.0), Value(2.0)) && ({ Value t23427 = ({ const Value t23419[] = {Value(ex_14399), Value(ez_14400)}; call(G.max7_1146, undefined, t23419, uint32_t(2)); }); less(t23427, Value((num(({ const Value t23420[] = {Value(({ Value t23423 = ({ const Value t23421[] = {Value(({ Value t23422 = get(a2_14355, NM(7), SITE(15174)); (num(t23422) - num(element(n3_14395, 0.0))); }))}; call(G.abs6_1144, undefined, t23421, uint32_t(1)); }); (num(t23423) - num(element(n3_14395, 2.0))); })), Value(({ Value t23426 = ({ const Value t23424[] = {Value(({ Value t23425 = get(a2_14355, NM(108), SITE(15175)); (num(t23425) - num(element(n3_14395, 1.0))); }))}; call(G.abs6_1144, undefined, t23424, uint32_t(1)); }); (num(t23426) - num(element(n3_14395, 3.0))); }))}; call(G.max7_1146, undefined, t23420, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14396 = ({ Value t23430 = element(n3_14395, 0.0); add(t23430, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23429 = element(element(n3_14395, 5.0), 0.0); (num(t23429) * num(({ const Value t23428[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23428, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14397 = ({ Value t23433 = element(n3_14395, 1.0); add(t23433, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23432 = element(element(n3_14395, 5.0), 1.0); (num(t23432) * num(({ const Value t23431[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23431, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14398 = ({ const Value t23434[] = {px3_14392, pz_14393, null, ox_14396, oz_14397, element(n3_14395, 2.0), element(n3_14395, 3.0)}; call(G.deep_1157, undefined, t23434, uint32_t(7)); });
if ((less(q2_14398, Value(1.0), 0) && !(less(element(n3_14395, 4.0), Value(1.0), 0) && less(q2_14398, Value((num(element(n3_14395, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 38083
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// function 40116
Value w1521(const Call& c) { (void)c;   const Value f3_14661 = c.fn->held_()[0];  Value L3_14662 = c[0]; 
return made(SHAPE(287), {(({ Value t24272 = element(element(L3_14662, 0.0), 0.0); less(t24272, element(element(L3_14662, (num(lengthOf(L3_14662, SITE(16018))) - 1.0)), 0.0), 1); }) ? ({ const Value t24271 = ({ Arr* t24270 = array(1); spread(t24270, L3_14662); Value{t24270}; }); invoke(t24271, NM(201), SITE(16017), nullptr, uint32_t(0)); }) : L3_14662), get(f3_14661, NM(135), SITE(16019)), get(f3_14661, NM(1025), SITE(16020))});
}
// grad 45535
Value f1675(Value S37_15856, Value R3_15857, Value ctx_15563, Value tone3_15581) { 
Value g_15858 = ({ const Value t27092 = ctx_15563; ({ const Value t27093[] = {Value(0.0), R3_15857, Value(0.0), Value((-num(R3_15857)))}; invoke(t27092, NM(265), SITE(17957), t27093, uint32_t(4)); }); });
(void)({ const Value t27094 = S37_15856; ({ const Value t27095[] = {Value(function(w1676, "", 2, {g_15858, S37_15856, tone3_15581}, 2))}; invoke(t27094, NM(21), SITE(17958), t27095, uint32_t(1)); }); });
return g_15858;
}
// function 52028
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17107 = c[0]; 
for (Walk t29547(listed({Value((-1.0)), Value(1.0)})); t29547.next();) { Value d_17108 = t29547.now();
{
(void)({ const Value t29548 = p2_17107; ({ const Value t29549[] = {glue({TX(1715), Value((num(d_17108) * 0.06)), TX(1716), Value((num(d_17108) * 0.1)), TX(1717), Value((num(d_17108) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29548, NM(217), SITE(19261), t29549, uint32_t(4)); }); });
(void)({ const Value t29550 = p2_17107; ({ const Value t29551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17108) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29550, NM(183), SITE(19262), t29551, uint32_t(3)); }); });
}
}
(void)({ const Value t29552 = p2_17107; ({ const Value t29553[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29552, NM(183), SITE(19263), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p2_17107; ({ const Value t29555[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1561, Value(0.003)}; invoke(t29554, NM(112), SITE(19264), t29555, uint32_t(6)); }); });
return undefined;
}
// cutface 52323
Value f1789(Value K_17129, Value q2_17130, Value o_17131) { Globals& G = *now_; 
const Value t29623 = K_17129; needObject(t29623); Value c2_17132 = get(t29623, NM(128), SITE(19308)); Value css12_17133 = get(t29623, NM(233), SITE(19309)); Value mixc16_17134 = get(t29623, NM(234), SITE(19310)); Value L3_17135 = get(t29623, NM(171), SITE(19311)); Value PX_17136 = get(t29623, NM(296), SITE(19312)); Value PY_17137 = get(t29623, NM(297), SITE(19313)); Value world_17138 = get(t29623, NM(119), SITE(19314)); Value frost_17139 = get(t29623, NM(281), SITE(19315)); Value white2_17140 = get(t29623, NM(332), SITE(19316)); const Value t29624 = o_17131; needObject(t29624); Value pts3_17141 = get(t29624, NM(335), SITE(19317)); Value z_17142 = get(t29624, NM(108), SITE(19318)); Value m3_17143 = get(t29624, NM(235), SITE(19319)); Value a2_17144 = get(t29624, NM(95), SITE(19320)); Value b_17145 = get(t29624, NM(96), SITE(19321)); Value top2_17146 = get(t29624, NM(13), SITE(19322)); Value col_17147 = get(t29624, NM(173), SITE(19323)); Value ground5_17148 = get(t29624, NM(364), SITE(19324)); Value sno_17149 = get(t29624, NM(1280), SITE(19325)); Value crisp_17150 = get(t29624, NM(1281), SITE(19326)); Value blur3_17151 = get(t29624, NM(1282), SITE(19327)); bool soil_17152 = ({ Value t29626 = ({ const Value t29625[] = {get(get(world_17138, NM(78), SITE(19328)), NM(49), SITE(19329)), get(q2_17130, NM(56), SITE(19330))}; call(G.soilOf2_1596, undefined, t29625, uint32_t(2)); }); !equal(t29626, ({ 0.0; undefined; })); }); Value sd_17153 = get(world_17138, NM(106), SITE(19331)); Value dip2_17155 = (soil_17152 ? Value(0.0) : get(q2_17130, NM(842), SITE(19332))); double mid5_17156 = (num(({ Value t29627 = get(q2_17130, NM(95), SITE(19333)); add(t29627, get(q2_17130, NM(96), SITE(19334))); })) / 2.0); double day17_17157 = (0.3 + (0.7 * num(get(L3_17135, NM(263), SITE(19335))))); double high4_17158 = ((num(get(q2_17130, NM(428), SITE(19336))) * 1.35) + 0.4);
double yt_17159 = 1000000000.0; double yb_17160 = (-1000000000.0);
for (Walk t29628(pts3_17141); t29628.next();) { Value p_17170 = t29628.now();
{
(void)(yt_17159 = ({ double t29630 = yt_17159; Jmin(t29630, ({ Value t29629 = element(p_17170, 1.0); (num(t29629) - num(element(p_17170, 2.0))); })); }));
(void)(yb_17160 = ({ double t29631 = yb_17160; Jmax(t29631, num(element(p_17170, 1.0))); }));
}
}
Value x02_17161 = element(element(pts3_17141, 0.0), 0.0); Value x12_17162 = element(({ const Value t29632 = pts3_17141; ({ const Value t29633[] = {Value((-1.0))}; invoke(t29632, NM(53), SITE(19337), t29633, uint32_t(1)); }); }), 0.0);
{
Value g_17171 = ({ const Value t29634 = c2_17132; ({ const Value t29635[] = {Value(0.0), Value(yt_17159), Value(0.0), Value(yb_17160)}; invoke(t29634, NM(265), SITE(19338), t29635, uint32_t(4)); }); });
(void)({ const Value t29636 = g_17171; ({ const Value t29637[] = {Value(0.0), ({ const Value t29638[] = {({ const Value t29639[] = {col_17147, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc16_17134, undefined, t29639, uint32_t(3)); }), Value((0.55 * day17_17157))}; call(css12_17133, undefined, t29638, uint32_t(2)); })}; invoke(t29636, NM(43), SITE(19339), t29637, uint32_t(2)); }); });
(void)({ const Value t29640 = g_17171; ({ const Value t29641[] = {Value(0.45), ({ const Value t29642[] = {col_17147, Value(0.0)}; call(css12_17133, undefined, t29642, uint32_t(2)); })}; invoke(t29640, NM(43), SITE(19340), t29641, uint32_t(2)); }); });
(void)({ const Value t29643 = g_17171; ({ const Value t29644[] = {Value(1.0), ({ const Value t29645[] = {({ const Value t29646[] = {col_17147, G.BLACK6_1594, Value(0.55)}; call(mixc16_17134, undefined, t29646, uint32_t(3)); }), Value(0.62)}; call(css12_17133, undefined, t29645, uint32_t(2)); })}; invoke(t29643, NM(43), SITE(19341), t29644, uint32_t(2)); }); });
(void)({ const Value t29647 = g_17171; set(c2_17132, NM(25), t29647, SITE(19342)); t29647; });
(void)({ const Value t29648 = c2_17132; ({ const Value t29649[] = {x02_17161, Value((yt_17159 - 1.0)), Value((num(x12_17162) - num(x02_17161))), Value((({ double t29650 = yb_17160; (t29650 - yt_17159); }) + 4.0))}; invoke(t29648, NM(44), SITE(19343), t29649, uint32_t(4)); }); });
}

if (soil_17152) {
{
double v_17178 = (1.1 + (2.2 * num(({ const Value t29651[] = {get(q2_17130, NM(110), SITE(19344)), Value(31.0)}; call(G.hash_226, undefined, t29651, uint32_t(2)); }))));
(void)({ Value t29654 = Value(function(w1793, "", 1, {Value(v_17178), sd_17153, m3_17143}, 2)); Value t29655 = Value(function(w1794, "", 1, {sd_17153}, 2)); f1791(t29654, t29655, ({ const Value t29652[] = {({ const Value t29653[] = {col_17147, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc16_17134, undefined, t29653, uint32_t(3)); }), Value((0.3 * day17_17157))}; call(css12_17133, undefined, t29652, uint32_t(2)); }), c2_17132, pts3_17141, m3_17143); });
if (less(({ const Value t29656[] = {get(q2_17130, NM(110), SITE(19345)), Value(32.0)}; call(G.hash_226, undefined, t29656, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29659 = Value(function(w1795, "", 1, {Value(v_17178), sd_17153, m3_17143}, 2)); Value t29660 = Value(function(w1796, "", 1, {sd_17153}, 2)); f1791(t29659, t29660, ({ const Value t29657[] = {({ const Value t29658[] = {col_17147, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc16_17134, undefined, t29658, uint32_t(3)); }), Value((0.3 * day17_17157))}; call(css12_17133, undefined, t29657, uint32_t(2)); }), c2_17132, pts3_17141, m3_17143); });
}
}
} else {
{ Box* e_17183 = box(Value((-9.0)));
for (bool t29661 = false;; t29661 = true) { if (t29661) { e_17183 = box(e_17183->v); (e_17183->v = Value((num(e_17183->v) + 1.0)));
 } if (!less(e_17183->v, Value(14.0), 0)) break;
{
double base10_17184 = ({ double t29663 = (num(e_17183->v) * 1.35); (t29663 + (0.7 * num(({ const Value t29662[] = {get(q2_17130, NM(110), SITE(19346)), e_17183->v}; call(G.hash_226, undefined, t29662, uint32_t(2)); })))); }); Value t_17185 = ({ const Value t29664[] = {get(q2_17130, NM(110), SITE(19347)), e_17183->v, Value(2.0)}; call(G.hash_226, undefined, t29664, uint32_t(3)); });
(void)({ Value t29668 = Value(function(w1797, "", 1, {Value(base10_17184), Value(mid5_17156), dip2_17155, sd_17153, Value(reinterpret_cast<uint64_t>(e_17183), 0), m3_17143}, 2)); Value t29669 = Value(function(w1798, "", 1, {t_17185, sd_17153, Value(reinterpret_cast<uint64_t>(e_17183), 0)}, 2)); f1791(t29668, t29669, ({ const Value t29665[] = {(less(t_17185, Value(0.5), 0) ? ({ const Value t29666[] = {col_17147, G.BLACK6_1594, Value(0.4)}; call(mixc16_17134, undefined, t29666, uint32_t(3)); }) : ({ const Value t29667[] = {col_17147, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc16_17134, undefined, t29667, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_17185) - 0.5))) * 2.0)) * day17_17157))}; call(css12_17133, undefined, t29665, uint32_t(2)); }), c2_17132, pts3_17141, m3_17143); });
}
} }
}
double side7_17164 = ({ Value t29674 = ({ const Value t29670[] = {({ const Value t29671 = get(L3_17135, NM(84), SITE(19348)); truthy(t29671) ? t29671 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t29670, uint32_t(3)); }); (num(t29674) * num(({ const Value t29672[] = {add(({ const Value t29673 = get(L3_17135, NM(282), SITE(19349)); truthy(t29673) ? t29673 : Value(0.0); }), Value(0.3))}; call(G.clamp4_222, undefined, t29672, uint32_t(1)); }))); }); double see3_17165 = ((0.4 + (0.6 * num(crisp_17150))) * day17_17157); Value tones_17166 = listed({Value(array()), Value(array())});
if (!soil_17152) {
{
double G16_17194 = 3.4; Value joints_17195 = Value(array());
{ double e_17198 = (-9.0);
for (; (e_17198 < 14.0); (e_17198 = (e_17198 + 1.0))) {
{ double i_17199 = (std::floor((num(a2_17144) / G16_17194)) - 1.0);
for (; ({ double t29677 = i_17199; (t29677 <= (num(b_17145) / G16_17194)); }); (i_17199 = (i_17199 + 1.0))) {
{
Value R3_17200 = ({ const Value t29678[] = {get(q2_17130, NM(110), SITE(19350)), Value(e_17198), Value(i_17199)}; call(G.hash_226, undefined, t29678, uint32_t(3)); });
if (less(R3_17200, Value(0.3), 1)) {
{
if (less(R3_17200, Value(0.62), 0)) {
(void)({ const Value t29679 = joints_17195; ({ const Value t29680[] = {listed({Value((({ double t29682 = i_17199; (t29682 + (0.5 * num(({ const Value t29681[] = {add(sd_17153, Value(e_17198)), Value(1090.0), Value(i_17199)}; call(G.hash_226, undefined, t29681, uint32_t(3)); })))); }) * G16_17194)), Value(e_17198), Value(((num(({ const Value t29683[] = {add(sd_17153, Value(e_17198)), Value(1092.0), Value(i_17199)}; call(G.hash_226, undefined, t29683, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29679, NM(2), SITE(19351), t29680, uint32_t(1)); }); });
}
continue;
}
}
double X_17201 = (({ double t29685 = i_17199; (t29685 + (0.5 * num(({ const Value t29684[] = {add(sd_17153, Value(e_17198)), Value(1090.0), Value(i_17199)}; call(G.hash_226, undefined, t29684, uint32_t(3)); })))); }) * G16_17194); double W8_17202 = (G16_17194 * (0.45 + (0.8 * num(({ const Value t29686[] = {add(sd_17153, Value(e_17198)), Value(1091.0), Value(i_17199)}; call(G.hash_226, undefined, t29686, uint32_t(3)); }))))); double lo_17203 = f1802(Value(e_17198), Value(X_17201), q2_17130, mid5_17156, dip2_17155, sd_17153); double hi_17204 = f1802(Value((e_17198 + 1.0)), Value(X_17201), q2_17130, mid5_17156, dip2_17155, sd_17153); double lean5_17205 = ((num(({ const Value t29687[] = {add(sd_17153, Value(e_17198)), Value(1092.0), Value(i_17199)}; call(G.hash_226, undefined, t29687, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_17204 < 0.0) || (lo_17203 > high4_17158)) || ((hi_17204 - lo_17203) < 0.4))) {
continue;
}
double mid__17206 = (X_17201 + (W8_17202 * (0.35 + (0.3 * num(({ const Value t29688[] = {add(sd_17153, Value(e_17198)), Value(1093.0), Value(i_17199)}; call(G.hash_226, undefined, t29688, uint32_t(3)); }))))));
(void)({ const Value t29689 = element(tones_17166, (less(R3_17200, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29690[] = {listed({f1799(Value(X_17201), Value(lo_17203), PX_17136, z_17142, m3_17143, PY_17137, world_17138), f1799(Value(mid__17206), Value(f1802(Value(e_17198), Value(mid__17206), q2_17130, mid5_17156, dip2_17155, sd_17153)), PX_17136, z_17142, m3_17143, PY_17137, world_17138), f1799(Value((X_17201 + W8_17202)), Value(f1802(Value(e_17198), Value((X_17201 + W8_17202)), q2_17130, mid5_17156, dip2_17155, sd_17153)), PX_17136, z_17142, m3_17143, PY_17137, world_17138), f1799(Value(((X_17201 + W8_17202) + lean5_17205)), Value(f1802(Value((e_17198 + 1.0)), Value(((X_17201 + W8_17202) + lean5_17205)), q2_17130, mid5_17156, dip2_17155, sd_17153)), PX_17136, z_17142, m3_17143, PY_17137, world_17138), f1799(Value((X_17201 + lean5_17205)), Value(f1802(Value((e_17198 + 1.0)), Value((X_17201 + lean5_17205)), q2_17130, mid5_17156, dip2_17155, sd_17153)), PX_17136, z_17142, m3_17143, PY_17137, world_17138)})}; invoke(t29689, NM(2), SITE(19352), t29690, uint32_t(1)); }); });
}
} }
} }
{ Box* e_17207 = box(Value((-9.0)));
for (bool t29691 = false;; t29691 = true) { if (t29691) { e_17207 = box(e_17207->v); (e_17207->v = Value((num(e_17207->v) + 1.0)));
 } if (!less(e_17207->v, Value(14.0), 0)) break;
if (less(({ const Value t29692[] = {get(q2_17130, NM(110), SITE(19353)), e_17207->v, Value(5.0)}; call(G.hash_226, undefined, t29692, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29693 = c2_17132; invoke(t29693, NM(159), SITE(19354), nullptr, uint32_t(0)); });
(void)({ const Value t29694 = pts3_17141; ({ const Value t29695[] = {Value(function(w1804, "", 2, {c2_17132, Value(reinterpret_cast<uint64_t>(e_17207), 0), m3_17143, q2_17130, Value(mid5_17156), dip2_17155, sd_17153}, 2))}; invoke(t29694, NM(21), SITE(19355), t29695, uint32_t(1)); }); });
{ Value i_17212 = lengthOf(pts3_17141, SITE(19356));
for (; truthy(({ const double t29697 = num(i_17212); i_17212 = Value((t29697 - 1.0)); t29697; })); ) {
(void)({ const Value t29698 = c2_17132; ({ const Value t29699[] = {element(element(pts3_17141, i_17212), 0.0), Value(({ Value t29702 = element(element(pts3_17141, i_17212), 1.0); (num(t29702) - (({ double t29701 = ({ Value t29700 = e_17207->v; f1802(t29700, element(element(pts3_17141, i_17212), 3.0), q2_17130, mid5_17156, dip2_17155, sd_17153); }); (t29701 - f1803(element(element(pts3_17141, i_17212), 3.0), sd_17153, e_17207)); }) * num(m3_17143))); }))}; invoke(t29698, NM(165), SITE(19357), t29699, uint32_t(2)); }); });
} }
(void)({ const Value t29703 = c2_17132; invoke(t29703, NM(164), SITE(19358), nullptr, uint32_t(0)); });
(void)({ const Value t29706 = ({ const Value t29704[] = {({ const Value t29705[] = {col_17147, G.BLACK6_1594, Value(0.6)}; call(mixc16_17134, undefined, t29705, uint32_t(3)); }), Value((0.55 * see3_17165))}; call(css12_17133, undefined, t29704, uint32_t(2)); }); set(c2_17132, NM(25), t29706, SITE(19359)); t29706; });
(void)({ const Value t29707 = c2_17132; invoke(t29707, NM(161), SITE(19360), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29708 = c2_17132; invoke(t29708, NM(159), SITE(19361), nullptr, uint32_t(0)); });
for (Walk t29709(joints_17195); t29709.next();) { const Value t29710 = listOf(t29709.now()); Value X_17213 = element(t29710, 0.0); Value e_17214 = element(t29710, 1.0); Value lean5_17215 = element(t29710, 2.0);
{
double v_17216 = f1802(e_17214, X_17213, q2_17130, mid5_17156, dip2_17155, sd_17153); double v2_17217 = ({ Value t29711 = add(e_17214, Value(1.0)); f1802(t29711, add(X_17213, lean5_17215), q2_17130, mid5_17156, dip2_17155, sd_17153); });
if (((v2_17217 < 0.0) || (v_17216 > high4_17158))) {
continue;
}
Value p_17218 = f1799(X_17213, Value(v_17216), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value q__17219 = f1799(add(add(X_17213, Value((num(lean5_17215) * 0.3))), Value(0.12)), Value(((v_17216 + v2_17217) / 2.0)), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value n3_17220 = f1799(add(X_17213, lean5_17215), Value(v2_17217), PX_17136, z_17142, m3_17143, PY_17137, world_17138);
(void)({ const Value t29712 = c2_17132; ({ const Value t29713[] = {element(p_17218, 0.0), element(p_17218, 1.0)}; invoke(t29712, NM(166), SITE(19362), t29713, uint32_t(2)); }); });
(void)({ const Value t29714 = c2_17132; ({ const Value t29715[] = {element(q__17219, 0.0), element(q__17219, 1.0)}; invoke(t29714, NM(165), SITE(19363), t29715, uint32_t(2)); }); });
(void)({ const Value t29716 = c2_17132; ({ const Value t29717[] = {element(n3_17220, 0.0), element(n3_17220, 1.0)}; invoke(t29716, NM(165), SITE(19364), t29717, uint32_t(2)); }); });
}
}
(void)({ const Value t29720 = ({ const Value t29718[] = {({ const Value t29719[] = {col_17147, G.BLACK6_1594, Value(0.5)}; call(mixc16_17134, undefined, t29719, uint32_t(3)); }), Value((0.5 * see3_17165))}; call(css12_17133, undefined, t29718, uint32_t(2)); }); set(c2_17132, NM(158), t29720, SITE(19365)); t29720; });
(void)({ const double t29721 = Jmax(0.6, (0.05 * num(m3_17143))); set(c2_17132, NM(162), Value(t29721), SITE(19366)); t29721; });
(void)({ const Value t29722 = c2_17132; invoke(t29722, NM(163), SITE(19367), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29723 = c2_17132; invoke(t29723, NM(159), SITE(19368), nullptr, uint32_t(0)); });
double G16_17221 = 4.4;
{ double i_17222 = (std::floor((num(a2_17144) / G16_17221)) - 1.0);
for (; ({ double t29725 = i_17222; (t29725 <= ((num(b_17145) / G16_17221) + 1.0)); }); (i_17222 = (i_17222 + 1.0))) {
{
if (less(({ const Value t29726[] = {get(q2_17130, NM(110), SITE(19369)), Value(i_17222), Value(7.0)}; call(G.hash_226, undefined, t29726, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_17223 = (({ double t29728 = i_17222; (t29728 + (0.7 * num(({ const Value t29727[] = {sd_17153, Value(1095.0), Value(i_17222)}; call(G.hash_226, undefined, t29727, uint32_t(3)); })))); }) * G16_17221); Value t_17224 = ({ const Value t29729[] = {Value(X_17223)}; call(top2_17146, undefined, t29729, uint32_t(1)); }); Value h4_17225 = ({ const Value t29730[] = {sd_17153, Value(1096.0), Value(i_17222)}; call(G.hash_226, undefined, t29730, uint32_t(3)); }); double H6_17226 = (num(t_17224) * (0.4 + (0.42 * num(({ const Value t29731[] = {sd_17153, Value(1097.0), Value(i_17222)}; call(G.hash_226, undefined, t29731, uint32_t(3)); }))))); double sw_17227 = (num(({ const Value t29732[] = {sd_17153, Value(1098.0), Value(i_17222)}; call(G.hash_226, undefined, t29732, uint32_t(3)); })) - 0.5); double w_17228 = (0.05 + (0.09 * num(h4_17225)));
if (less(t_17224, Value(2.0), 0)) {
continue;
}
Value P14_17229 = ({ const Value t29733 = listed({listed({Value((sw_17227 * 0.9)), Value(H6_17226)}), listed({Value(((sw_17227 * 0.5) + 0.16)), Value((H6_17226 * 0.74))}), listed({Value(((sw_17227 * 0.5) - 0.1)), Value((H6_17226 * 0.5))}), listed({Value(((sw_17227 * 0.1) + 0.12)), Value((H6_17226 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29734[] = {Value(function(w1805, "", 1, {Value(X_17223)}, 2))}; invoke(t29733, NM(16), SITE(19370), t29734, uint32_t(1)); }); });
(void)({ const Value t29735 = P14_17229; ({ const Value t29736[] = {Value(function(w1806, "", 2, {Value(w_17228), c2_17132, PX_17136, z_17142, m3_17143, PY_17137, world_17138}, 2))}; invoke(t29735, NM(21), SITE(19371), t29736, uint32_t(1)); }); });
{ double e_17236 = 4.0;
for (; (e_17236 >= 0.0); (e_17236 = (e_17236 - 1.0))) {
{
Value g_17237 = ({ Value t29739 = ({ Value t29738 = element(element(P14_17229, e_17236), 0.0); add(t29738, Value(((w_17228 * e_17236) / 4.0))); }); f1799(t29739, element(element(P14_17229, e_17236), 1.0), PX_17136, z_17142, m3_17143, PY_17137, world_17138); });
(void)({ const Value t29740 = c2_17132; ({ const Value t29741[] = {element(g_17237, 0.0), element(g_17237, 1.0)}; invoke(t29740, NM(165), SITE(19372), t29741, uint32_t(2)); }); });
}
} }
if (less(h4_17225, Value(0.45), 1)) {
{
Value u_17238 = ({ Value t29742 = element(element(P14_17229, 2.0), 0.0); f1799(t29742, element(element(P14_17229, 2.0), 1.0), PX_17136, z_17142, m3_17143, PY_17137, world_17138); }); Value v_17239 = f1799(Value((X_17223 + (((sw_17227 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_17225)))))), Value((H6_17226 * 0.8)), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value k_17240 = ({ Value t29743 = add(element(element(P14_17229, 2.0), 0.0), Value(0.1)); f1799(t29743, Value((num(element(element(P14_17229, 2.0), 1.0)) - 0.3)), PX_17136, z_17142, m3_17143, PY_17137, world_17138); });
(void)({ const Value t29744 = c2_17132; ({ const Value t29745[] = {element(u_17238, 0.0), element(u_17238, 1.0)}; invoke(t29744, NM(166), SITE(19373), t29745, uint32_t(2)); }); });
(void)({ const Value t29746 = c2_17132; ({ const Value t29747[] = {element(v_17239, 0.0), element(v_17239, 1.0)}; invoke(t29746, NM(165), SITE(19374), t29747, uint32_t(2)); }); });
(void)({ const Value t29748 = c2_17132; ({ const Value t29749[] = {element(k_17240, 0.0), element(k_17240, 1.0)}; invoke(t29748, NM(165), SITE(19375), t29749, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29752 = ({ const Value t29750[] = {({ const Value t29751[] = {col_17147, G.BLACK6_1594, Value(0.45)}; call(mixc16_17134, undefined, t29751, uint32_t(3)); }), Value((0.38 * see3_17165))}; call(css12_17133, undefined, t29750, uint32_t(2)); }); set(c2_17132, NM(25), t29752, SITE(19376)); t29752; });
(void)({ const Value t29753 = c2_17132; invoke(t29753, NM(161), SITE(19377), nullptr, uint32_t(0)); });
for (Walk t29754(listed({Value(0.0), Value(1.0)})); t29754.next();) { Value o2_17241 = t29754.now();
{
(void)({ const Value t29755 = c2_17132; invoke(t29755, NM(159), SITE(19378), nullptr, uint32_t(0)); });
double G22_17242 = 7.5;
{ double i_17243 = (std::floor((num(a2_17144) / G22_17242)) - 1.0);
for (; ({ double t29757 = i_17243; (t29757 <= ((num(b_17145) / G22_17242) + 1.0)); }); (i_17243 = (i_17243 + 1.0))) {
{
if (less(({ const Value t29758[] = {get(q2_17130, NM(110), SITE(19379)), Value(i_17243), Value(8.0)}; call(G.hash_226, undefined, t29758, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17244 = (({ double t29760 = i_17243; (t29760 + (0.6 * num(({ const Value t29759[] = {sd_17153, Value(1099.0), Value(i_17243)}; call(G.hash_226, undefined, t29759, uint32_t(3)); })))); }) * G22_17242); Value t_17245 = ({ const Value t29761[] = {Value(X_17244)}; call(top2_17146, undefined, t29761, uint32_t(1)); }); double W8_17246 = (1.6 + (2.4 * num(({ const Value t29762[] = {sd_17153, Value(1100.0), Value(i_17243)}; call(G.hash_226, undefined, t29762, uint32_t(3)); })))); double H6_17247 = ({ double t29764 = (num(t_17245) * 0.5); Jmin(t29764, (W8_17246 * (0.24 + (0.16 * num(({ const Value t29763[] = {sd_17153, Value(1101.0), Value(i_17243)}; call(G.hash_226, undefined, t29763, uint32_t(3)); })))))); }); Value l_17248 = f1799(Value((X_17244 - W8_17246)), Value((-0.1)), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value r__17249 = f1799(Value((X_17244 + W8_17246)), Value((-0.1)), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value h4_17250 = f1799(Value(X_17244), Value(H6_17247), PX_17136, z_17142, m3_17143, PY_17137, world_17138); Value f__17251 = f1799(Value((X_17244 + (0.25 * W8_17246))), Value((-0.1)), PX_17136, z_17142, m3_17143, PY_17137, world_17138);
if (less(t_17245, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29765 = c2_17132; ({ const Value t29766[] = {element(h4_17250, 0.0), element(h4_17250, 1.0)}; invoke(t29765, NM(166), SITE(19380), t29766, uint32_t(2)); }); });
if (equal(o2_17241, Value(((side7_17164 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29767 = c2_17132; ({ const Value t29768[] = {Value(({ Value t29769 = element(h4_17250, 0.0); (num(t29769) - ((W8_17246 * 0.42) * num(m3_17143))); })), element(h4_17250, 1.0), Value(({ Value t29770 = element(h4_17250, 0.0); (num(t29770) - ((W8_17246 * 0.55) * num(m3_17143))); })), ({ Value t29771 = element(h4_17250, 1.0); add(t29771, Value(((H6_17247 * 0.92) * num(m3_17143)))); }), element(l_17248, 0.0), element(l_17248, 1.0)}; invoke(t29767, NM(213), SITE(19381), t29768, uint32_t(6)); }); });
(void)({ const Value t29772 = c2_17132; ({ const Value t29773[] = {element(f__17251, 0.0), element(f__17251, 1.0)}; invoke(t29772, NM(165), SITE(19382), t29773, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29774 = c2_17132; ({ const Value t29775[] = {({ Value t29776 = element(h4_17250, 0.0); add(t29776, Value(((W8_17246 * 0.42) * num(m3_17143)))); }), element(h4_17250, 1.0), ({ Value t29777 = element(h4_17250, 0.0); add(t29777, Value(((W8_17246 * 0.55) * num(m3_17143)))); }), ({ Value t29778 = element(h4_17250, 1.0); add(t29778, Value(((H6_17247 * 0.92) * num(m3_17143)))); }), element(r__17249, 0.0), element(r__17249, 1.0)}; invoke(t29774, NM(213), SITE(19383), t29775, uint32_t(6)); }); });
(void)({ const Value t29779 = c2_17132; ({ const Value t29780[] = {element(f__17251, 0.0), element(f__17251, 1.0)}; invoke(t29779, NM(165), SITE(19384), t29780, uint32_t(2)); }); });
}
}
(void)({ const Value t29781 = c2_17132; invoke(t29781, NM(164), SITE(19385), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29785 = ({ const Value t29782[] = {(truthy(o2_17241) ? ({ const Value t29783[] = {col_17147, G.BLACK6_1594, Value(0.16)}; call(mixc16_17134, undefined, t29783, uint32_t(3)); }) : ({ const Value t29784[] = {col_17147, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_17157))}; call(mixc16_17134, undefined, t29784, uint32_t(3)); })), Value(0.92)}; call(css12_17133, undefined, t29782, uint32_t(2)); }); set(c2_17132, NM(25), t29785, SITE(19386)); t29785; });
(void)({ const Value t29786 = c2_17132; invoke(t29786, NM(161), SITE(19387), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29787 = tones_17166; ({ const Value t29788[] = {Value(function(w1807, "", 2, {Value(side7_17164), Value(see3_17165), c2_17132, css12_17133, mixc16_17134, col_17147}, 2))}; invoke(t29787, NM(21), SITE(19388), t29788, uint32_t(1)); }); });
if (less(crisp_17150, Value(0.04), 1)) {
{
Value deep4_17257 = ({ const Value t29789[] = {col_17147, G.BLACK6_1594, Value(0.52)}; call(mixc16_17134, undefined, t29789, uint32_t(3)); }); Value up6_17258 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_17152) {
for (Walk t29790(listed({Value(0.0), Value(1.0)})); t29790.next();) { Value lit6_17270 = t29790.now();
{
(void)({ const Value t29791 = c2_17132; invoke(t29791, NM(159), SITE(19389), nullptr, uint32_t(0)); });
(void)f1809(3.1, 1020.0, 0.34, Value(function(w1810, "", 3, {sd_17153, m3_17143, lit6_17270, dip2_17155, c2_17132, PX_17136, z_17142, PY_17137, world_17138}, 2)), a2_17144, b_17145, sd_17153, top2_17146, q2_17130);
(void)({ const Value t29794 = ({ const Value t29792[] = {(truthy(lit6_17270) ? ({ const Value t29793[] = {col_17147, up6_17258, Value((0.4 * day17_17157))}; call(mixc16_17134, undefined, t29793, uint32_t(3)); }) : deep4_17257), Value(((truthy(lit6_17270) ? 0.35 : 0.62) * num(crisp_17150)))}; call(css12_17133, undefined, t29792, uint32_t(2)); }); set(c2_17132, NM(25), t29794, SITE(19390)); t29794; });
(void)({ const Value t29795 = c2_17132; invoke(t29795, NM(161), SITE(19391), nullptr, uint32_t(0)); });
}
}
}
if (soil_17152) {
{
Value S37_17281 = Value(array()); double line8_17282 = (1.1 + (2.2 * num(({ const Value t29796[] = {get(q2_17130, NM(110), SITE(19392)), Value(31.0)}; call(G.hash_226, undefined, t29796, uint32_t(2)); }))));
(void)f1809(0.62, 1030.0, 0.5, Value(function(w1811, "", 3, {sd_17153, Value(line8_17282), S37_17281}, 2)), a2_17144, b_17145, sd_17153, top2_17146, q2_17130);
(void)f1809(1.25, 1040.0, 0.55, Value(function(w1812, "", 3, {sd_17153, S37_17281}, 2)), a2_17144, b_17145, sd_17153, top2_17146, q2_17130);
Value tint4_17284 = listed({({ const Value t29797[] = {({ const Value t29798[] = {({ const Value t29799 = L3_17135; ({ const Value t29800[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29799, NM(267), SITE(19393), t29800, uint32_t(1)); }); }), Value(0.2)}; call(frost_17139, undefined, t29798, uint32_t(2)); }), col_17147, Value(0.35)}; call(mixc16_17134, undefined, t29797, uint32_t(3)); }), ({ const Value t29801[] = {({ const Value t29802[] = {({ const Value t29803 = L3_17135; ({ const Value t29804[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29803, NM(267), SITE(19394), t29804, uint32_t(1)); }); }), Value(0.2)}; call(frost_17139, undefined, t29802, uint32_t(2)); }), col_17147, Value(0.35)}; call(mixc16_17134, undefined, t29801, uint32_t(3)); })});
(void)({ const Value t29805 = c2_17132; invoke(t29805, NM(159), SITE(19395), nullptr, uint32_t(0)); });
for (Walk t29806(S37_17281); t29806.next();) { Value s2_17311 = t29806.now();
(void)f1813(s2_17311, 0.0, (num(element(s2_17311, 2.0)) * 0.28), 1.18, m3_17143, c2_17132, PX_17136, z_17142, PY_17137, world_17138);
}
(void)({ const Value t29808 = ({ const Value t29807[] = {deep4_17257, Value((0.55 * num(crisp_17150)))}; call(css12_17133, undefined, t29807, uint32_t(2)); }); set(c2_17132, NM(25), t29808, SITE(19396)); t29808; });
(void)({ const Value t29809 = c2_17132; invoke(t29809, NM(161), SITE(19397), nullptr, uint32_t(0)); });
for (Walk t29810(listed({Value(0.0), Value(1.0)})); t29810.next();) { Value e_17312 = t29810.now();
{
(void)({ const Value t29811 = c2_17132; invoke(t29811, NM(159), SITE(19398), nullptr, uint32_t(0)); });
for (Walk t29812(S37_17281); t29812.next();) { Value s2_17313 = t29812.now();
if (equal(Value(double(i32(num(element(s2_17313, 3.0))) & i32(1.0))), e_17312)) {
(void)f1813(s2_17313, 0.0, 0.0, 1.0, m3_17143, c2_17132, PX_17136, z_17142, PY_17137, world_17138);
}
}
(void)({ const Value t29814 = ({ const Value t29813[] = {element(tint4_17284, e_17312), crisp_17150}; call(css12_17133, undefined, t29813, uint32_t(2)); }); set(c2_17132, NM(25), t29814, SITE(19399)); t29814; });
(void)({ const Value t29815 = c2_17132; invoke(t29815, NM(161), SITE(19400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29816 = c2_17132; invoke(t29816, NM(159), SITE(19401), nullptr, uint32_t(0)); });
for (Walk t29817(S37_17281); t29817.next();) { Value s2_17314 = t29817.now();
(void)({ double t29818 = ((-0.12) * num(element(s2_17314, 2.0))); f1813(s2_17314, t29818, ((-0.26) * num(element(s2_17314, 2.0))), 0.6, m3_17143, c2_17132, PX_17136, z_17142, PY_17137, world_17138); });
}
(void)({ const Value t29821 = ({ const Value t29819[] = {({ const Value t29820[] = {element(tint4_17284, 0.0), up6_17258, Value((0.5 * day17_17157))}; call(mixc16_17134, undefined, t29820, uint32_t(3)); }), Value((0.5 * num(crisp_17150)))}; call(css12_17133, undefined, t29819, uint32_t(2)); }); set(c2_17132, NM(25), t29821, SITE(19402)); t29821; });
(void)({ const Value t29822 = c2_17132; invoke(t29822, NM(161), SITE(19403), nullptr, uint32_t(0)); });
}
}
if (soil_17152) {
{
for (Walk t29823(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29823.next();) { const Value t29824 = listOf(t29823.now()); Value d_17315 = element(t29824, 0.0); Value al_17316 = element(t29824, 1.0);
{
(void)({ const Value t29825 = c2_17132; invoke(t29825, NM(159), SITE(19404), nullptr, uint32_t(0)); });
(void)({ const Value t29826 = pts3_17141; ({ const Value t29827[] = {Value(function(w1814, "", 2, {c2_17132}, 2))}; invoke(t29826, NM(21), SITE(19405), t29827, uint32_t(1)); }); });
{ Value i_17319 = lengthOf(pts3_17141, SITE(19406));
for (; truthy(({ const double t29829 = num(i_17319); i_17319 = Value((t29829 - 1.0)); t29829; })); ) {
{
Value p_17320 = element(pts3_17141, i_17319); Value X_17321 = element(p_17320, 3.0);
(void)({ const Value t29830 = c2_17132; ({ const Value t29831[] = {element(p_17320, 0.0), Value(({ double t29837 = ({ Value t29832 = element(p_17320, 1.0); (num(t29832) - num(element(p_17320, 2.0))); }); (t29837 + ({ Value t29836 = element(p_17320, 2.0); Jmin(num(t29836), ((num(d_17315) * ({ double t29835 = (0.62 + (0.22 * num(({ const Value t29833[] = {sd_17153, Value(987.0), Value((num(X_17321) / 2.6))}; call(G.noise_227, undefined, t29833, uint32_t(3)); })))); (t29835 + (0.16 * num(({ const Value t29834[] = {sd_17153, Value(988.0), Value((num(X_17321) / 0.9))}; call(G.noise_227, undefined, t29834, uint32_t(3)); })))); })) * num(m3_17143))); })); }))}; invoke(t29830, NM(165), SITE(19407), t29831, uint32_t(2)); }); });
}
} }
(void)({ const Value t29838 = c2_17132; invoke(t29838, NM(164), SITE(19408), nullptr, uint32_t(0)); });
(void)({ const Value t29841 = ({ const Value t29839[] = {({ const Value t29840[] = {col_17147, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc16_17134, undefined, t29840, uint32_t(3)); }), al_17316}; call(css12_17133, undefined, t29839, uint32_t(2)); }); set(c2_17132, NM(25), t29841, SITE(19409)); t29841; });
(void)({ const Value t29842 = c2_17132; invoke(t29842, NM(161), SITE(19410), nullptr, uint32_t(0)); });
}
}
if ((less(white2_17140, Value(0.4), 2) && less(m3_17143, Value(6.0), 1))) {
{
(void)({ const Value t29843 = c2_17132; invoke(t29843, NM(159), SITE(19411), nullptr, uint32_t(0)); });
(void)f1809(0.8, 1050.0, 0.5, Value(function(w1815, "", 3, {sd_17153, c2_17132, m3_17143, PX_17136, z_17142, PY_17137, world_17138}, 2)), a2_17144, b_17145, sd_17153, top2_17146, q2_17130);
(void)({ const Value t29846 = ({ const Value t29844[] = {({ const Value t29845[] = {col_17147, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc16_17134, undefined, t29845, uint32_t(3)); }), Value((0.6 * num(crisp_17150)))}; call(css12_17133, undefined, t29844, uint32_t(2)); }); set(c2_17132, NM(158), t29846, SITE(19412)); t29846; });
(void)({ const double t29847 = Jmax(0.7, (0.045 * num(m3_17143))); set(c2_17132, NM(162), Value(t29847), SITE(19413)); t29847; });
(void)({ const Value t29848 = c2_17132; invoke(t29848, NM(163), SITE(19414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29849 = c2_17132; invoke(t29849, NM(159), SITE(19415), nullptr, uint32_t(0)); });
(void)f1809(2.3, 1060.0, 0.42, Value(function(w1816, "", 3, {sd_17153, c2_17132, m3_17143, PX_17136, z_17142, PY_17137, world_17138}, 2)), a2_17144, b_17145, sd_17153, top2_17146, q2_17130);
(void)({ const Value t29852 = ({ const Value t29850[] = {({ const Value t29851[] = {ground5_17148, G.BLACK6_1594, Value(0.12)}; call(mixc16_17134, undefined, t29851, uint32_t(3)); }), Value((0.9 * num(crisp_17150)))}; call(css12_17133, undefined, t29850, uint32_t(2)); }); set(c2_17132, NM(25), t29852, SITE(19416)); t29852; });
(void)({ const Value t29853 = c2_17132; invoke(t29853, NM(161), SITE(19417), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_17140, Value(0.4), 1)) {
{
(void)({ const Value t29854 = c2_17132; invoke(t29854, NM(159), SITE(19418), nullptr, uint32_t(0)); });
{ double e_17337 = (-9.0);
for (; (e_17337 < 14.0); (e_17337 = (e_17337 + 1.0))) {
{
double base10_17338 = (soil_17152 ? (0.6 + ((e_17337 + 9.0) * 1.5)) : ({ double t29857 = (e_17337 * 1.35); (t29857 + (0.7 * num(({ const Value t29856[] = {get(q2_17130, NM(110), SITE(19419)), Value(e_17337)}; call(G.hash_226, undefined, t29856, uint32_t(2)); })))); })); double th2_17339 = ((0.12 + (0.26 * num(({ const Value t29858[] = {get(q2_17130, NM(110), SITE(19420)), Value(e_17337), Value(3.0)}; call(G.hash_226, undefined, t29858, uint32_t(3)); })))) * num(white2_17140));
if ((soil_17152 && (base10_17338 > high4_17158))) {
break;
}
Value run9_17341 = Value(array()); double was_17342 = 0.0; Value last4_17343 = null;
for (Walk t29859(pts3_17141); t29859.next();) { Value p_17350 = t29859.now();
{
Value X_17351 = element(p_17350, 3.0); double on13_17352 = (num(({ const Value t29860[] = {sd_17153, Value((996.0 + double(i32(e_17337) & i32(3.0)))), Value(({ double t29861 = (num(X_17351) / (soil_17152 ? 2.4 : 5.0)); (t29861 + (e_17337 * 3.0)); }))}; call(G.noise_227, undefined, t29860, uint32_t(3)); })) - (soil_17152 ? 0.42 : (-0.06))); double y_17353 = ({ Value t29866 = element(p_17350, 1.0); (num(t29866) - (({ double t29865 = (base10_17338 + ((num(X_17351) - mid5_17156) * num(dip2_17155))); (t29865 + (soil_17152 ? (1.1 * num(({ const Value t29862[] = {sd_17153, Value((1070.0 + double(i32(e_17337) & i32(7.0)))), Value((num(X_17351) / 4.0))}; call(G.noise_227, undefined, t29862, uint32_t(3)); }))) : (0.5 * num(({ const Value t29863[] = {sd_17153, Value(995.0), Value(({ double t29864 = (num(X_17351) / 14.0); (t29864 + (e_17337 * 0.3)); }))}; call(G.noise_227, undefined, t29863, uint32_t(3)); }))))); }) * num(m3_17143))); });
if (truthy(({ const Value t29867 = last4_17343; !truthy(t29867) ? t29867 : Value(!((on13_17352 > 0.0) == (was_17342 > 0.0))); }))) {
{
double u_17354 = ({ double t29868 = was_17342; (t29868 / (was_17342 - on13_17352)); });
(void)({ const Value t29869 = run9_17341; ({ const Value t29870[] = {listed({({ const Value t29871[] = {element(last4_17343, 0.0), element(p_17350, 0.0), Value(u_17354)}; call(G.mix3_223, undefined, t29871, uint32_t(3)); }), ({ const Value t29872[] = {element(last4_17343, 1.0), Value(y_17353), Value(u_17354)}; call(G.mix3_223, undefined, t29872, uint32_t(3)); }), Value(0.0)})}; invoke(t29869, NM(2), SITE(19421), t29870, uint32_t(1)); }); });
if ((on13_17352 <= 0.0)) {
{
(void)f1817(run9_17341, c2_17132);
(void)(run9_17341 = Value(array()));
}
}
}
}
if ((on13_17352 > 0.0)) {
(void)({ const Value t29873 = run9_17341; ({ const Value t29874[] = {listed({element(p_17350, 0.0), Value(y_17353), Value(({ double t29876 = (th2_17339 * num(m3_17143)); (t29876 * num(({ const Value t29875[] = {Value(on13_17352), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t29875, uint32_t(3)); }))); }))})}; invoke(t29873, NM(2), SITE(19422), t29874, uint32_t(1)); }); });
}
(void)(was_17342 = on13_17352);
(void)(last4_17343 = listed({element(p_17350, 0.0), Value(y_17353)}));
}
}
(void)f1817(run9_17341, c2_17132);
}
} }
(void)({ const Value t29878 = ({ const Value t29877[] = {sno_17149, Value(0.85)}; call(css12_17133, undefined, t29877, uint32_t(2)); }); set(c2_17132, NM(25), t29878, SITE(19423)); t29878; });
(void)({ const Value t29879 = c2_17132; invoke(t29879, NM(161), SITE(19424), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29880 = c2_17132; invoke(t29880, NM(159), SITE(19425), nullptr, uint32_t(0)); });
(void)({ const Value t29881 = c2_17132; ({ const Value t29882[] = {x02_17161, Value((yb_17160 + 4.0))}; invoke(t29881, NM(166), SITE(19426), t29882, uint32_t(2)); }); });
for (Walk t29883(pts3_17141); t29883.next();) { Value p_17357 = t29883.now();
(void)({ const Value t29884 = c2_17132; ({ const Value t29885[] = {element(p_17357, 0.0), Value(({ Value t29887 = element(p_17357, 1.0); (num(t29887) - ({ Value t29886 = element(p_17357, 2.0); Jmin(num(t29886), (f1819(element(p_17357, 3.0), sd_17153) * num(m3_17143))); })); }))}; invoke(t29884, NM(165), SITE(19427), t29885, uint32_t(2)); }); });
}
(void)({ const Value t29888 = c2_17132; ({ const Value t29889[] = {x12_17162, Value((yb_17160 + 4.0))}; invoke(t29888, NM(165), SITE(19428), t29889, uint32_t(2)); }); });
(void)({ const Value t29890 = c2_17132; invoke(t29890, NM(164), SITE(19429), nullptr, uint32_t(0)); });
(void)({ const Value t29893 = ({ const Value t29891[] = {(less(white2_17140, Value(0.4), 1) ? sno_17149 : ({ const Value t29892[] = {col_17147, G.BLACK6_1594, Value(0.18)}; call(mixc16_17134, undefined, t29892, uint32_t(3)); })), Value((less(white2_17140, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_17133, undefined, t29891, uint32_t(2)); }); set(c2_17132, NM(25), t29893, SITE(19430)); t29893; });
(void)({ const Value t29894 = c2_17132; invoke(t29894, NM(161), SITE(19431), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 52353
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17184 = num(c.fn->held_()[0]); const double mid5_17156 = num(c.fn->held_()[1]); const Value dip2_17155 = c.fn->held_()[2]; const Value sd_17153 = c.fn->held_()[3]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17143 = c.fn->held_()[5];  Value p_17186 = c[0]; 
return Value(({ Value t29924 = element(p_17186, 1.0); (num(t29924) - (({ double t29923 = (base10_17184 + ((num(element(p_17186, 3.0)) - mid5_17156) * num(dip2_17155))); (t29923 + (0.5 * num(({ const Value t29921[] = {sd_17153, Value(995.0), Value(({ double t29922 = (num(element(p_17186, 3.0)) / 14.0); (t29922 + (num(e_17183->v) * 0.3)); }))}; call(G.noise_227, undefined, t29921, uint32_t(3)); })))); }) * num(m3_17143))); }));
}
// function 52398
Value w1806(const Call& c) { (void)c;   const double w_17228 = num(c.fn->held_()[0]); const Value c2_17132 = c.fn->held_()[1]; const Value PX_17136 = c.fn->held_()[2]; const Value z_17142 = c.fn->held_()[3]; const Value m3_17143 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  const Value t29951 = listOf(c[0]); Value x_17232 = element(t29951, 0.0); Value v_17233 = element(t29951, 1.0); Value e_17234 = c[1]; 
Value g_17235 = f1799(Value((num(x_17232) - ((w_17228 * num(e_17234)) / 4.0))), v_17233, PX_17136, z_17142, m3_17143, PY_17137, world_17138);
(void)({ const Value t29952 = c2_17132; const Value t29953 = element(t29952, (truthy(e_17234) ? TX(102) : TX(103))); ({ const Value t29954[] = {element(g_17235, 0.0), element(g_17235, 1.0)}; call(t29953, t29952, t29954, uint32_t(2)); }); });
return undefined;
}
// Y 52626
Value f1825(Value u_17445, Value y_17438, Value y2_17441) { Globals& G = *now_; 
return ({ const Value t30178[] = {y_17438, y2_17441, u_17445}; call(G.mix3_223, undefined, t30178, uint32_t(3)); });
}
// function 52693
Value w1833(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17496 = c[0]; Value x_17497 = c[1]; Value y_17498 = c[2]; Value k_17499 = c[3]; 
if ((equal(get(p_17496, NM(135), SITE(19605)), TX(1742)) || equal(get(p_17496, NM(135), SITE(19606)), TX(153)))) {
(void)f1832(p_17496, x_17497, y_17498, k_17499, false, o_17362, c2_17363);
}
return undefined;
}
// dazzle 54332
Value f1968(Value K_18538, double d_18539) { 
if ((std::fabs(d_18539) < 0.012)) {
return undefined;
}
const Value t32038 = K_18538; needObject(t32038); Value c2_18540 = get(t32038, NM(128), SITE(20591)); Value css12_18541 = get(t32038, NM(233), SITE(20592)); Value box10_18542 = get(t32038, NM(82), SITE(20593)); Value L3_18543 = get(t32038, NM(171), SITE(20594)); Value mixc16_18544 = get(t32038, NM(234), SITE(20595)); Value WHITE32_18545 = get(t32038, NM(1023), SITE(20596));
(void)({ const Value t32042 = ((d_18539 > 0.0) ? ({ const Value t32039[] = {({ const Value t32040[] = {get(L3_18543, NM(274), SITE(20597)), WHITE32_18545, Value(0.55)}; call(mixc16_18544, undefined, t32040, uint32_t(3)); }), Value(Jmin(0.42, (d_18539 * 0.55)))}; call(css12_18541, undefined, t32039, uint32_t(2)); }) : ({ const Value t32041[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18539) * 0.62)))}; call(css12_18541, undefined, t32041, uint32_t(2)); })); set(c2_18540, NM(25), t32042, SITE(20598)); t32042; });
(void)({ const Value t32043 = c2_18540; ({ const Value t32044[] = {get(box10_18542, NM(7), SITE(20599)), get(box10_18542, NM(8), SITE(20600)), get(box10_18542, NM(4), SITE(20601)), get(box10_18542, NM(182), SITE(20602))}; invoke(t32043, NM(44), SITE(20603), t32044, uint32_t(4)); }); });
return undefined;
}
// lane_ 55462
Value f1990(Value o_18993, double a3_18994, Box* view10_18611, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double d_18995 = (num(get(o_18993, NM(327), SITE(21866))) - num(view10_18611->v));
(void)(d_18995 = ({ double t33843 = d_18995; (t33843 - ({ double t33842 = G.TAU33_1691; (t33842 * Jround(({ double t33841 = d_18995; (t33841 / G.TAU33_1691); }))); })); }));
return listed({({ Value t33846 = ({ Value t33844 = get(box10_18574, NM(7), SITE(21867)); add(t33844, Value((num(w_18578->v) * 0.5))); }); add(t33846, Value((num(f3_18594->v) * (truthy(get(st4_18576, NM(15), SITE(21868))) ? d_18995 : std::tan(num(({ const Value t33845[] = {Value(d_18995), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t33845, uint32_t(3)); }))))))); }), Value(({ double t33848 = (a3_18994 * (1.0 - num(({ const Value t33847[] = {Value(std::fabs(d_18995)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t33847, uint32_t(3)); })))); (t33848 * (1.0 - (num(get(here3_18601->v, NM(186), SITE(21869))) * 0.9))); }))});
}
// parcels 55958
Value f2003(double n3_19083, Value z_19084, double i0_19085, double N8_19086, Value x02_19087, double dx_19088, Box* FARS2_18702, Value world_18575, Box* f3_18594, Box* Y_18731, Box* land_18591, Box* RG_18587, Box* PX_18609, Value box10_18574, Box* right_18608, Box* seaNow_18697, Value rill_18653, Box* PY_18610, Box* c2_18573, Box* frost_18662, Box* L3_18630, Box* dry6_18663, Box* now4_18654, Box* across2_18743, Box* tone3_18672, Box* carX_18604, Box* s2_18596, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* doy_18619, Box* bare6_18621, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Box* w_18578, Box* sunX_18615, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value z2_19089 = element(G.Z3_1696, (n3_19083 + 1.0));
if ((!truthy(z2_19089) || less(z2_19089, FARS2_18702->v, 0))) {
return undefined;
}
double W8_19090 = ((num(z_19084) * 0.42) + 26.0); double off4_19091 = (W8_19090 * num(({ const Value t34000[] = {get(world_18575, NM(106), SITE(21971)), Value(949.0), Value(n3_19083)}; call(G.hash_226, undefined, t34000, uint32_t(3)); }))); double a2_19092 = (std::floor((((i0_19085 * dx_19088) - off4_19091) / W8_19090)) - 1.0); double b_19093 = (std::ceil(((((i0_19085 + N8_19086) * dx_19088) - off4_19091) / W8_19090)) + 1.0); double dx2_19094 = ((G.STEP7_1697 * num(z2_19089)) / num(f3_18594->v));
{ double i_19100 = a2_19092;
for (; (i_19100 <= b_19093); (i_19100 = (i_19100 + 1.0))) {
{
double X_19101 = ((i_19100 * W8_19090) + off4_19091); const Value t34004 = listOf(({ const Value t34002 = world_18575; ({ const Value t34003[] = {Value(X_19101)}; invoke(t34002, NM(400), SITE(21972), t34003, uint32_t(1)); }); })); Value ka_19102 = element(t34004, 0.0); Value kb_19103 = element(t34004, 1.0); Value t_19104 = element(t34004, 2.0); Value R3_19105 = (less(({ const Value t34005[] = {get(world_18575, NM(106), SITE(21973)), Value(951.0), Value(i_19100), Value(n3_19083)}; call(G.hash_226, undefined, t34005, uint32_t(4)); }), t_19104, 0) ? kb_19103 : ka_19102); Value l_19106 = get(element(RG_18587->v, R3_19105), NM(850), SITE(21974));
if ((!truthy(lengthOf(l_19106, SITE(21975))) || ({ Value t34007 = ({ const Value t34006[] = {get(world_18575, NM(106), SITE(21976)), Value((950.0 + n3_19083)), Value(i_19100)}; call(G.hash_226, undefined, t34006, uint32_t(3)); }); less(t34007, get(element(RG_18587->v, R3_19105), NM(1410), SITE(21977)), 1); }))) {
continue;
}
double xb_19107 = (X_19101 + (W8_19090 * (less(({ const Value t34008[] = {get(world_18575, NM(106), SITE(21978)), Value(955.0), Value(i_19100), Value(n3_19083)}; call(G.hash_226, undefined, t34008, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_19108 = listed({f2216(Value(X_19101), z_19084, carX_18604, s2_18596, f3_18594, dz_18586), f2216(Value(xb_19107), z_19084, carX_18604, s2_18596, f3_18594, dz_18586), f2216(Value(xb_19107), z2_19089, carX_18604, s2_18596, f3_18594, dz_18586), f2216(Value(X_19101), z2_19089, carX_18604, s2_18596, f3_18594, dz_18586)});
if ((({ double t34010 = ({ Value t34009 = element(p_19108, 1.0); Jmax(num(t34009), num(element(p_19108, 2.0))); }); less(Value(t34010), get(box10_18574, NM(7), SITE(21979)), 0); }) || less(Value(({ Value t34011 = element(p_19108, 0.0); Jmin(num(t34011), num(element(p_19108, 3.0))); })), right_18608->v, 1))) {
continue;
}
if (truthy(({ const Value t34016 = ({ const Value t34012 = seaNow_18697->v; !truthy(t34012) ? t34012 : Value((less(f2005(X_19101, land_18591, n3_19083, f3_18594, dx2_19094), Value(2.0), 0) || less(f2005(xb_19107, land_18591, n3_19083, f3_18594, dx2_19094), Value(2.0), 0))); }); truthy(t34016) ? t34016 : ({ const Value t34015 = rill_18653; !truthy(t34015) ? t34015 : Value(((less(f2005(X_19101, land_18591, n3_19083, f3_18594, dx2_19094), rill_18653, 0) || less(f2005(xb_19107, land_18591, n3_19083, f3_18594, dx2_19094), rill_18653, 0)) || less(({ const Value t34013 = land_18591->v; ({ const Value t34014[] = {Value(X_19101), z_19084}; invoke(t34013, NM(53), SITE(21980), t34014, uint32_t(2)); }); }), rill_18653, 0))); }); }))) {
continue;
}
Value y_19109 = listed({f2004(Value(X_19101), dx_19088, i0_19085, N8_19086, Y_18731), f2004(Value(xb_19107), dx_19088, i0_19085, N8_19086, Y_18731), Value(f2217(f2005(xb_19107, land_18591, n3_19083, f3_18594, dx2_19094), z2_19089, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(f2005(X_19101, land_18591, n3_19083, f3_18594, dx2_19094), z2_19089, yh_18606, H0_18603, f3_18594, dz_18586))});
double open11_19110 = (({ double t34019 = ({ Value t34017 = element(y_19109, 2.0); (num(t34017) - num(element(y_19109, 1.0))); }); Jmax(t34019, ({ Value t34018 = element(y_19109, 3.0); (num(t34018) - num(element(y_19109, 0.0))); })); }) - 1.5);
if ((open11_19110 <= 0.0)) {
continue;
}
Value was_19111 = get(c2_18573->v, NM(45), SITE(21981));
(void)({ Value t34021 = c2_18573->v; ({ const double t34020 = (num(was_19111) * Jmin(1.0, (open11_19110 / 1.5))); set(t34021, NM(45), Value(t34020), SITE(21982)); t34020; }); });
Value q2_19112 = f2232(({ const Value t34022 = L3_18630->v; ({ const Value t34023[] = {f2233(f2228(element(l_19106, double(i32(({ Value t34025 = ({ const Value t34024[] = {get(world_18575, NM(106), SITE(21983)), Value(952.0), Value(i_19100), Value(n3_19083)}; call(G.hash_226, undefined, t34024, uint32_t(4)); }); (num(t34025) * num(lengthOf(l_19106, SITE(21984)))); })) | i32(0.0))), doy_18619), world_18575, bare6_18621)}; invoke(t34022, NM(267), SITE(21985), t34023, uint32_t(1)); }); }), undefined, snowy7_18661, white2_18624);
if (less(get(L3_18630->v, NM(619), SITE(21986)), Value(0.002), 1)) {
(void)({ Value t34027 = c2_18573->v; ({ const Value t34026 = f1994(z_19084, q2_19112, Value(less(z_19084, Value(400.0), 2)), Value(0.85), ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601); set(t34027, NM(25), t34026, SITE(21987)); t34026; }); });
} else {
(void)({ Value t34030 = c2_18573->v; ({ const Value t34029 = ({ const Value t34028[] = {f2236(z_19084, q2_19112, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.85)}; call(G.css2_1628, undefined, t34028, uint32_t(2)); }); set(t34030, NM(25), t34029, SITE(21988)); t34029; }); });
}
(void)({ const Value t34031 = c2_18573->v; invoke(t34031, NM(159), SITE(21989), nullptr, uint32_t(0)); });
(void)({ const Value t34032 = c2_18573->v; ({ const Value t34033[] = {element(p_19108, 0.0), add(element(y_19109, 0.0), Value(0.5))}; invoke(t34032, NM(166), SITE(21990), t34033, uint32_t(2)); }); });
(void)({ const Value t34034 = c2_18573->v; ({ const Value t34035[] = {Value((num(({ Value t34036 = element(p_19108, 0.0); add(t34036, element(p_19108, 1.0)); })) / 2.0)), add(f2004(Value(((X_19101 + xb_19107) / 2.0)), dx_19088, i0_19085, N8_19086, Y_18731), Value(0.5))}; invoke(t34034, NM(165), SITE(21991), t34035, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_18573->v; ({ const Value t34038[] = {element(p_19108, 1.0), add(element(y_19109, 1.0), Value(0.5))}; invoke(t34037, NM(165), SITE(21992), t34038, uint32_t(2)); }); });
(void)({ const Value t34039 = c2_18573->v; ({ const Value t34040[] = {element(p_19108, 2.0), Value(({ Value t34041 = element(y_19109, 1.0); Jmax(num(t34041), num(element(y_19109, 2.0))); }))}; invoke(t34039, NM(165), SITE(21993), t34040, uint32_t(2)); }); });
(void)({ const Value t34042 = c2_18573->v; ({ const Value t34043[] = {element(p_19108, 3.0), Value(({ Value t34044 = element(y_19109, 0.0); Jmax(num(t34044), num(element(y_19109, 3.0))); }))}; invoke(t34042, NM(165), SITE(21994), t34043, uint32_t(2)); }); });
(void)({ const Value t34045[] = {Value(function(w2006, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34045, uint32_t(1)); });
if (((less(z_19084, Value(500.0), 0) && !truthy(get(element(RG_18587->v, R3_19105), NM(1408), SITE(21995)))) && less(({ const Value t34046[] = {get(world_18575, NM(106), SITE(21996)), Value(953.0), Value(i_19100), Value(n3_19083)}; call(G.hash_226, undefined, t34046, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t34047 = c2_18573->v; invoke(t34047, NM(159), SITE(21997), nullptr, uint32_t(0)); });
{ double e_19113 = 1.0;
for (; (e_19113 < 7.0); (e_19113 = (e_19113 + 1.0))) {
{
double u_19114 = (e_19113 / 7.0);
(void)({ const Value t34049 = c2_18573->v; ({ const Value t34050[] = {({ const Value t34051[] = {element(p_19108, 0.0), element(p_19108, 1.0), Value(u_19114)}; call(G.mix3_223, undefined, t34051, uint32_t(3)); }), add(f2004(({ const Value t34052[] = {Value(X_19101), Value(xb_19107), Value(u_19114)}; call(G.mix3_223, undefined, t34052, uint32_t(3)); }), dx_19088, i0_19085, N8_19086, Y_18731), Value(1.0))}; invoke(t34049, NM(166), SITE(21998), t34050, uint32_t(2)); }); });
(void)({ const Value t34053 = c2_18573->v; ({ const Value t34054[] = {({ const Value t34055[] = {element(p_19108, 3.0), element(p_19108, 2.0), Value(u_19114)}; call(G.mix3_223, undefined, t34055, uint32_t(3)); }), Value(({ Value t34057 = element(y_19109, 0.0); Jmax(num(t34057), num(({ const Value t34056[] = {element(y_19109, 3.0), element(y_19109, 2.0), Value(u_19114)}; call(G.mix3_223, undefined, t34056, uint32_t(3)); }))); }))}; invoke(t34053, NM(165), SITE(21999), t34054, uint32_t(2)); }); });
}
} }
(void)({ Value t34061 = c2_18573->v; ({ const Value t34060 = ({ const Value t34058[] = {({ const Value t34059[] = {q2_19112, get(L3_18630->v, NM(78), SITE(22000)), Value(0.6)}; call(G.mixc2_1629, undefined, t34059, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t34058, uint32_t(2)); }); set(t34061, NM(158), t34060, SITE(22001)); t34060; }); });
(void)({ const double t34062 = 0.7; set(c2_18573->v, NM(162), Value(t34062), SITE(22002)); t34062; });
(void)({ const Value t34063 = c2_18573->v; invoke(t34063, NM(163), SITE(22003), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34064 = was_19111; set(c2_18573->v, NM(45), t34064, SITE(22004)); t34064; });
}
} }
return undefined;
}
// run9 58055
Value f2155(double h0_20191, double h1_20192, Value col_20193, double al_20194, Box* c2_18573, double q2_20155, double ia_20153, double ib_20154, Box* PX_18609, double TZ2_20140, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t37174 = c2_18573->v; invoke(t37174, NM(159), SITE(23779), nullptr, uint32_t(0)); });
{ double i_20195 = 0.0;
for (; (i_20195 <= q2_20155); (i_20195 = (i_20195 + 1.0))) {
{
double X_20196 = (ia_20153 + (((ib_20154 - ia_20153) * i_20195) / q2_20155));
(void)({ const Value t37176 = c2_18573->v; ({ const Value t37177[] = {f2216(Value(X_20196), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20196), world_18575), Value(h1_20192)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37176, NM(165), SITE(23780), t37177, uint32_t(2)); }); });
}
} }
{ double i_20197 = q2_20155;
for (; (i_20197 >= 0.0); (i_20197 = (i_20197 - 1.0))) {
{
double X_20198 = (ia_20153 + (((ib_20154 - ia_20153) * i_20197) / q2_20155));
(void)({ const Value t37179 = c2_18573->v; ({ const Value t37180[] = {f2216(Value(X_20198), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20198), world_18575), Value(h0_20191)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37179, NM(165), SITE(23781), t37180, uint32_t(2)); }); });
}
} }
(void)({ const Value t37181 = c2_18573->v; invoke(t37181, NM(164), SITE(23782), nullptr, uint32_t(0)); });
(void)({ Value t37184 = c2_18573->v; ({ const Value t37183 = ({ const Value t37182[] = {col_20193, Value(al_20194)}; call(G.css2_1628, undefined, t37182, uint32_t(2)); }); set(t37184, NM(25), t37183, SITE(23783)); t37183; }); });
(void)({ const Value t37185 = c2_18573->v; invoke(t37185, NM(161), SITE(23784), nullptr, uint32_t(0)); });
return undefined;
}
// touch2 58458
Value f2177(Value X_20396, Value x_20397, Value aside6_20398, Value world_18575, Box* L3_18630, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715) { Globals& G = *now_; if (missing(aside6_20398)) aside6_20398 = Value(0.0); 
double kin4_20399 = f25(world_18575, X_20396);
if ((kin4_20399 > 0.45)) {
return ({ const Value t37746[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37747[] = {Value(kin4_20399), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t37747, uint32_t(3)); })))), TX(1849)}; call(G.from_684, undefined, t37746, uint32_t(4)); });
}
Value best2_20400 = ((less(get(L3_18630->v, NM(1326), SITE(24143)), Value(0.05), 1) && less(facing_18617->v, Value(0.05), 1)) ? ({ const Value t37748[] = {({ const Value t37749[] = {Value(({ double t37750 = (num(sunX_18615->v) - num(x_20397)); (t37750 / (num(w_18578->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_222, undefined, t37749, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18630->v, NM(1326), SITE(24141)))) * num(facing_18617->v))), ({ const Value t37751[] = {get(L3_18630->v, NM(231), SITE(24142))}; call(G.hexOf2_1690, undefined, t37751, uint32_t(1)); })}; call(G.from_684, undefined, t37748, uint32_t(4)); }) : null);
for (Walk t37752(near13_18715->v); t37752.next();) { Value t_20401 = t37752.now();
if ((((equal(get(t_20401, NM(56), SITE(24144)), TX(52)) && !truthy(get(t_20401, NM(94), SITE(24145)))) && less(X_20396, get(t_20401, NM(77), SITE(24146)), 1)) && less(X_20396, get(t_20401, NM(75), SITE(24147)), 0))) {
{
double N8_20402 = Jround((num(X_20396) / 35.0)); Value on13_20403 = ((less(Value((N8_20402 * 35.0)), add(get(t_20401, NM(77), SITE(24149)), Value(20.0)), 1) && ((N8_20402 * 35.0) < (num(get(t_20401, NM(75), SITE(24150))) - 20.0))) ? ({ const Value t37753[] = {L3_18630->v, ({ const Value t37754[] = {get(world_18575, NM(106), SITE(24148)), Value(1400.0), Value(N8_20402)}; call(G.hash_226, undefined, t37754, uint32_t(3)); })}; call(G.street_1667, undefined, t37753, uint32_t(2)); }) : Value(0.0)); double d_20404 = ((N8_20402 * 35.0) - num(X_20396)); double k2_20405 = ({ double t37757 = ({ double t37755 = (0.8 * num(on13_20403)); (t37755 * num(get(L3_18630->v, NM(203), SITE(24151)))); }); (t37757 * (1.0 - num(({ const Value t37756[] = {Value(std::fabs(d_20404)), Value(5.0), Value(17.0)}; call(G.ease_225, undefined, t37756, uint32_t(3)); })))); });
if (less(Value(k2_20405), ({ const Value t37761 = ({ Value t37759; t37759 = ({ const Value t37760 = best2_20400; if (t37760.none()) goto L37758; get(t37760, NM(135), SITE(24152)); }); L37758: t37759; }); truthy(t37761) ? t37761 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37762[] = {Value(d_20404), Value(7.0), Value(k2_20405), ({ const Value t37763[] = {G.WARM8_1701}; call(G.hexOf2_1690, undefined, t37763, uint32_t(1)); })}; call(G.from_684, undefined, t37762, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20398, Value(2.0), 1) && less(get(L3_18630->v, NM(203), SITE(24153)), Value(0.05), 1))) {
{
for (Walk t37764(near13_18715->v); t37764.next();) { Value t_20406 = t37764.now();
if (equal(get(t_20406, NM(56), SITE(24154)), TX(40))) {
{
double k2_20407 = ({ double t37768 = ({ double t37766 = (0.75 * num(get(L3_18630->v, NM(203), SITE(24155)))); (t37766 * num(({ const Value t37765[] = {aside6_20398, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t37765, uint32_t(3)); }))); }); (t37768 * (1.0 - num(({ const Value t37767[] = {Value(std::fabs((num(X_20396) - num(get(t_20406, NM(77), SITE(24156)))))), Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t37767, uint32_t(3)); })))); });
if (less(Value(k2_20407), ({ const Value t37772 = ({ Value t37770; t37770 = ({ const Value t37771 = best2_20400; if (t37771.none()) goto L37769; get(t37771, NM(135), SITE(24157)); }); L37769: t37770; }); truthy(t37772) ? t37772 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37773[] = {Value((num(get(t_20406, NM(77), SITE(24158))) - num(X_20396))), Value(9.0), Value(k2_20407), TX(1850)}; call(G.from_684, undefined, t37773, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20400;
}
// kit5 55034
Value f2238(Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* c2_18573, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
return ({ Value t38551 = kit__18679->v; if (!truthy(t38551)) { t38551 = made(SHAPE(407), {Value(!!truthy(get(st4_18576, NM(1342), SITE(24594)))), keep4_18683->v, big3_18676->v, turn5_18590->v, sunX_18615->v, view10_18611->v, along3_18784->v, inTunnel_18689->v, Value(G.STEP7_1697), c2_18573->v, box10_18574, right_18608->v, world_18575, land_18591->v, st4_18576, s2_18596->v, v_18583->v, vel_18582->v, f3_18594->v, k_18593->v, dz_18586->v, PX_18609->v, PY_18610->v, H0_18603->v, yh_18606->v, bot_18607->v, X02_18707->v, X12_18708->v, L3_18630->v, line8_18668->v, pale2_18667->v, white2_18624->v, here3_18601->v, here__18628->v, time_18588->v, sky2_18612->v, lamps3_18643->v, lampK_18640->v, Value(true), glare_18647->v, thick_18649->v, win3_18652->v, hour_18648->v, dew_18675->v, doy_18619->v, sunEl_18613->v, bare6_18621->v, autumn2_18620->v, snow2_18622->v, ra_18625->v, rb_18626->v, rt_18627->v, RG_18587->v, now4_18654->v, own8_18581->v, len2_18592->v, water5_18688->v, seaNow_18697->v, FARS2_18702->v, motor_18703->v, G.css2_1628, G.mixc2_1629, G.hex3_1627, G.F_31, tone3_18672->v, across2_18743->v, airy2_18670->v, frost_18662->v, dry6_18663->v, ground5_18665->v, rock3_18666->v, smear_18673->v, ({ const Value t38552[] = {line8_18668->v, Value(0.7)}; call(G.css2_1628, undefined, t38552, uint32_t(2)); }), ride5_18821->v, veh_18823->v, folk3_18777->v, lives_18773->v, herd_18781->v, animal_18779->v, stroll2_18778->v, looks_18776->v, dust2_18782->v, blinkOn_18783->v, headlamp_18825->v, near13_18715->v, clearOf_18722->v, world_18575, G.hash_226, G.noise_227, G.clamp4_222, G.mix3_223, G.ease_225, G.SHAPES2_1732, G.poly_1742, G.bird_6028, G.beast_6026, G.person_6027, G.sketch_6007, G.WARM8_1701, G.WHITE8_1702, G.LAMP2_1704, G.RED7_1703, G.BLACK7_1705}); kit__18679->v = t38551; } t38551; });
}
// rough 62314
Value f2403(Value a2_21592, Value i_21593, Value o_21564) { Globals& G = *now_; 
return add(a2_21592, Value((0.016 * (num(({ const Value t39994[] = {get(o_21564, NM(106), SITE(25631)), add(Value(20.0), i_21593)}; call(G.hash_226, undefined, t39994, uint32_t(2)); })) - 0.5))));
}
// function 64129
Value w2476(const Call& c) { (void)c;     Value p_22164 = c[0]; Value q2_22165 = c[1]; 
return Value(({ Value t41081 = element(p_22164, 1.0); (num(t41081) - num(element(q2_22165, 1.0))); }));
}
// function 70244
Value w2613(const Call& c) { (void)c;   const Value cl_23074 = c.fn->held_()[0];  Value e_23081 = c[0]; 
return ({ const Value t43097[] = {({ const Value t43098 = cl_23074; ({ const Value t43099[] = {e_23081, add(e_23081, Value(2.0))}; invoke(t43098, NM(211), SITE(27495), t43099, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(27494)), undefined, t43097, uint32_t(2)); });
}
// r 75162
Value f2776(Value n3_24347, Value world_24324, Box* i_24343) { Globals& G = *now_; 
return ({ const Value t45717[] = {get(world_24324, NM(106), SITE(29112)), add(Value(2100.0), n3_24347), i_24343->v}; call(G.hash_226, undefined, t45717, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_24324 = c.fn->held_()[0]; Box* i_24343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_24324, i_24343)); }
// done2 81684
Value f2902(Box* l_25540, Value c2_25521, Value PX_25525, double z1_25533, Value PY_25526, double z0_25534, Value css12_25522, Value mixc16_25523, Value water5_25541, Value L3_25524, Value K_25520, Value world_25527) { 
if (less(lengthOf(l_25540->v, SITE(30509)), Value(2.0), 0)) {
{
(void)(l_25540->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48295 = c2_25521; invoke(t48295, NM(159), SITE(30510), nullptr, uint32_t(0)); });
(void)({ const Value t48296 = l_25540->v; ({ const Value t48297[] = {Value(function(w2903, "", 2, {c2_25521, PX_25525, Value(z1_25533), PY_25526, K_25520, world_25527}, 2))}; invoke(t48296, NM(21), SITE(30511), t48297, uint32_t(1)); }); });
for (Walk t48298(({ const Value t48300 = ({ const Value t48299 = l_25540->v; invoke(t48299, NM(211), SITE(30512), nullptr, uint32_t(0)); }); invoke(t48300, NM(201), SITE(30513), nullptr, uint32_t(0)); })); t48298.next();) { Value X_25549 = t48298.now();
(void)({ const Value t48301 = c2_25521; ({ const Value t48302[] = {({ const Value t48303[] = {X_25549, Value(z0_25534)}; call(PX_25525, undefined, t48303, uint32_t(2)); }), add(({ const Value t48304[] = {f2900(X_25549, K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48304, uint32_t(2)); }), Value(1.0))}; invoke(t48301, NM(165), SITE(30514), t48302, uint32_t(2)); }); });
}
(void)({ const Value t48305 = c2_25521; invoke(t48305, NM(164), SITE(30515), nullptr, uint32_t(0)); });
Value y02_25545 = ({ const Value t48306[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48306, uint32_t(2)); }); Value g_25546 = ({ const Value t48307 = c2_25521; ({ const Value t48308[] = {Value(0.0), y02_25545, Value(0.0), ({ const Value t48309[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48309, uint32_t(2)); })}; invoke(t48307, NM(265), SITE(30516), t48308, uint32_t(4)); }); });
(void)({ const Value t48310 = g_25546; ({ const Value t48311[] = {Value(0.0), ({ const Value t48312[] = {({ const Value t48313[] = {water5_25541, get(L3_25524, NM(78), SITE(30517)), Value(0.62)}; call(mixc16_25523, undefined, t48313, uint32_t(3)); })}; call(css12_25522, undefined, t48312, uint32_t(1)); })}; invoke(t48310, NM(43), SITE(30518), t48311, uint32_t(2)); }); });
(void)({ const Value t48314 = g_25546; ({ const Value t48315[] = {Value(0.35), ({ const Value t48316[] = {({ const Value t48317[] = {water5_25541, get(L3_25524, NM(78), SITE(30519)), Value(0.3)}; call(mixc16_25523, undefined, t48317, uint32_t(3)); })}; call(css12_25522, undefined, t48316, uint32_t(1)); })}; invoke(t48314, NM(43), SITE(30520), t48315, uint32_t(2)); }); });
(void)({ const Value t48318 = g_25546; ({ const Value t48319[] = {Value(1.0), ({ const Value t48320[] = {({ const Value t48321[] = {water5_25541, get(L3_25524, NM(78), SITE(30521)), Value(0.42)}; call(mixc16_25523, undefined, t48321, uint32_t(3)); })}; call(css12_25522, undefined, t48320, uint32_t(1)); })}; invoke(t48318, NM(43), SITE(30522), t48319, uint32_t(2)); }); });
(void)({ const Value t48322 = g_25546; set(c2_25521, NM(25), t48322, SITE(30523)); t48322; });
(void)({ const Value t48323 = c2_25521; invoke(t48323, NM(161), SITE(30524), nullptr, uint32_t(0)); });
(void)({ const Value t48325 = ({ const Value t48324[] = {get(K_25520, NM(48), SITE(30525)), Value(0.45)}; call(css12_25522, undefined, t48324, uint32_t(2)); }); set(c2_25521, NM(158), t48325, SITE(30526)); t48325; });
(void)({ const double t48326 = 0.8; set(c2_25521, NM(162), Value(t48326), SITE(30527)); t48326; });
(void)({ const Value t48327 = c2_25521; invoke(t48327, NM(163), SITE(30528), nullptr, uint32_t(0)); });
(void)(l_25540->v = Value(array()));
return undefined;
}
// function 84159
Value w2969(const Call& c) { (void)c;     Value __26210 = c[0]; Value e_26211 = c[1]; 
return listed({Value((3.0 + (num(e_26211) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26211) * 1.6)))))});
}
// band5 84297
Value f2982(double h0_26323, double h1_26324, Value q2_26325, Value st4_26326, Value c2_26317, Value go4_26316, Value PX_26299, double z_26307, double m3_26308, Value K_26297, Value PY_26300, Value world_26306) { 
(void)({ const Value t49996 = c2_26317; invoke(t49996, NM(159), SITE(31381), nullptr, uint32_t(0)); });
(void)({ const Value t49997 = go4_26316; ({ const Value t49998[] = {Value(function(w2983, "", 2, {c2_26317, PX_26299, Value(z_26307), Value(h1_26324), Value(m3_26308), PY_26300, world_26306}, 2))}; invoke(t49997, NM(21), SITE(31382), t49998, uint32_t(1)); }); });
for (Walk t49999(({ const Value t50001 = ({ const Value t50000 = go4_26316; invoke(t50000, NM(211), SITE(31383), nullptr, uint32_t(0)); }); invoke(t50001, NM(201), SITE(31384), nullptr, uint32_t(0)); })); t49999.next();) { Value X_26329 = t49999.now();
(void)({ const Value t50002 = c2_26317; ({ const Value t50003[] = {({ const Value t50004[] = {X_26329, Value(z_26307)}; call(PX_26299, undefined, t50004, uint32_t(2)); }), Value((num(f2981(X_26329, PY_26300, world_26306, z_26307)) - (h0_26323 * m3_26308)))}; invoke(t50002, NM(165), SITE(31385), t50003, uint32_t(2)); }); });
}
(void)({ const Value t50005 = c2_26317; invoke(t50005, NM(164), SITE(31386), nullptr, uint32_t(0)); });
(void)({ const Value t50006 = q2_26325; set(c2_26317, NM(25), t50006, SITE(31387)); t50006; });
(void)({ const Value t50007 = c2_26317; invoke(t50007, NM(161), SITE(31388), nullptr, uint32_t(0)); });
if (truthy(st4_26326)) {
{
(void)({ const Value t50010 = ({ const Value t50008 = K_26297; ({ const Value t50009[] = {get(K_26297, NM(48), SITE(31389)), Value(0.7)}; invoke(t50008, NM(233), SITE(31390), t50009, uint32_t(2)); }); }); set(c2_26317, NM(158), t50010, SITE(31391)); t50010; });
(void)({ const Value t50011 = c2_26317; invoke(t50011, NM(163), SITE(31392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fly2 87111
Value w2995(const Call& c) { Globals& G = *now_; (void)c;     Value world_26447 = c[0]; Value who4_26448 = c[1]; Value X_26449 = c[2]; Value v_26450 = c[3]; Value t_26451 = c[4]; const Value t50355 = c[5]; needObject(t50355); Value t50356 = get(t50355, NM(3), SITE(31578)); if (t50356.undef()) t50356 = Value(90.0); Value most_26452 = t50356; Value t50357 = get(t50355, NM(218), SITE(31579)); if (t50357.undef()) t50357 = Value(function(w2996, "much2", 0, {}, 2)); Value much2_26453 = t50357; Value t50358 = get(t50355, NM(533), SITE(31580)); if (t50358.undef()) t50358 = Value(40.0); Value back5_26454 = t50358; Value r_26455 = get(t50355, NM(126), SITE(31581)); 
Value all6_26456 = ({ const Value t50359 = G.flights_2634; ({ const Value t50360[] = {world_26447}; invoke(t50359, NM(176), SITE(31582), t50360, uint32_t(1)); }); });
if (!truthy(all6_26456)) {
(void)({ const Value t50361 = G.flights_2634; ({ const Value t50362[] = {world_26447, (all6_26456 = construct(global(NM(396), SITE(31583)), nullptr, uint32_t(0)))}; invoke(t50361, NM(179), SITE(31584), t50362, uint32_t(2)); }); });
}
if (less(get(all6_26456, NM(177), SITE(31585)), Value(60.0), 1)) {
{
for (Walk t50363(all6_26456); t50363.next();) { const Value t50364 = listOf(t50363.now()); Value k_26460 = element(t50364, 0.0); Value q2_26461 = element(t50364, 1.0);
if ((std::fabs((num(t_26451) - num(get(q2_26461, NM(122), SITE(31586))))) > 4.0)) {
(void)({ const Value t50365 = all6_26456; ({ const Value t50366[] = {k_26460}; invoke(t50365, NM(496), SITE(31587), t50366, uint32_t(1)); }); });
}
}
}
}
Value f3_26457 = ({ const Value t50367 = all6_26456; ({ const Value t50368[] = {who4_26448}; invoke(t50367, NM(176), SITE(31588), t50368, uint32_t(1)); }); });
double dt_26458 = (truthy(f3_26457) ? (num(t_26451) - num(get(f3_26457, NM(122), SITE(31589)))) : 0.0); double run9_26459 = (truthy(f3_26457) ? (num(X_26449) - num(get(f3_26457, NM(83), SITE(31590)))) : 0.0);
if ((((!truthy(f3_26457) || (dt_26458 < 0.0)) || (dt_26458 > 0.5)) || (std::fabs(run9_26459) > (40.0 + std::fabs(num(v_26450)))))) {
{
(void)({ const Value t50369 = all6_26456; ({ const Value t50370[] = {who4_26448, (f3_26457 = ({ const Value t50371[] = {X_26449, t_26451}; call(G.fresh_2635, undefined, t50371, uint32_t(2)); }))}; invoke(t50369, NM(179), SITE(31591), t50370, uint32_t(2)); }); });
return get(f3_26457, NM(183), SITE(31592));
}
}
if ((dt_26458 > 0.0)) {
{
if ((std::fabs(num(v_26450)) > 3.0)) {
{
double s2_26462 = ({ const double t50372 = Jsign(run9_26459); truthy(t50372) ? t50372 : 1.0; }); double n0_26463 = std::floor(({ double t50373 = (num(get(f3_26457, NM(83), SITE(31593))) * s2_26462); (t50373 / G.STEP8_2637); })); double n1_26464 = std::floor(({ double t50374 = (num(X_26449) * s2_26462); (t50374 / G.STEP8_2637); })); double first3_26465 = Jmax((n0_26463 + 1.0), (n1_26464 - num(most_26452)));
{ double i_26466 = first3_26465;
for (; (i_26466 <= n1_26464); (i_26466 = (i_26466 + 1.0))) {
{
double at14_26467 = (({ double t50376 = i_26466; (t50376 * G.STEP8_2637); }) * s2_26462); double u_26468 = Jmin(1.0, Jmax(0.0, ({ double t50378 = (at14_26467 - num(get(f3_26457, NM(83), SITE(31594)))); (t50378 / ({ const double t50377 = run9_26459; truthy(t50377) ? t50377 : 1.0; })); }))); double id_26469 = ({ const Value t50379 = f3_26457; const double t50381 = num(get(t50379, NM(115), SITE(31595))); const double t50382 = (t50381 + 1.0); set(t50379, NM(115), Value(t50382), SITE(31596)); t50381; });
if (({ Value t50385 = ({ const Value t50383[] = {Value(id_26469), Value(1.0)}; call(r_26455, undefined, t50383, uint32_t(2)); }); less(t50385, ({ const Value t50384[] = {Value(at14_26467)}; call(much2_26453, undefined, t50384, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26470 = (0.04 + (0.32 * Jpow(num(({ const Value t50386[] = {Value(id_26469), Value(2.0)}; call(r_26455, undefined, t50386, uint32_t(2)); })), 2.0))); double k_26471 = (std::fabs(num(v_26450)) * (0.45 + (0.55 * num(({ const Value t50387[] = {Value(id_26469), Value(3.0)}; call(r_26455, undefined, t50387, uint32_t(2)); })))));
(void)({ const Value t50388 = get(f3_26457, NM(183), SITE(31597)); ({ const Value t50389[] = {made(SHAPE(454), {Value(at14_26467), add(get(f3_26457, NM(122), SITE(31598)), Value((u_26468 * dt_26458))), Value(((s2_26462 * k_26471) * (1.0 - std::cos(a2_26470)))), Value((k_26471 * std::sin(a2_26470))), ({ const Value t50390[] = {Value(id_26469), Value(4.0)}; call(r_26455, undefined, t50390, uint32_t(2)); }), Value(id_26469)})}; invoke(t50388, NM(2), SITE(31599), t50389, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50391 = X_26449; set(f3_26457, NM(83), t50391, SITE(31600)); t50391; });
(void)({ const Value t50392 = t_26451; set(f3_26457, NM(122), t50392, SITE(31601)); t50392; });
(void)({ Value t50396 = f3_26457; ({ const Value t50395 = ({ const Value t50393 = get(f3_26457, NM(183), SITE(31602)); ({ const Value t50394[] = {Value(function(w2997, "", 1, {t_26451, X_26449, back5_26454}, 2))}; invoke(t50393, NM(52), SITE(31603), t50394, uint32_t(1)); }); }); set(t50396, NM(183), t50395, SITE(31604)); t50395; }); });
if (less(lengthOf(get(f3_26457, NM(183), SITE(31605)), SITE(31606)), most_26452, 1)) {
(void)({ const Value t50397 = get(f3_26457, NM(183), SITE(31607)); ({ const Value t50398[] = {Value(0.0), Value((num(lengthOf(get(f3_26457, NM(183), SITE(31608)), SITE(31609))) - num(most_26452)))}; invoke(t50397, NM(318), SITE(31610), t50398, uint32_t(2)); }); });
}
}
}
return get(f3_26457, NM(183), SITE(31611));
}
// soon2 87284
bool f3010(Value k_26566, Value q2_26504, Value me_26496, Box* A3_26498, bool idle5_26519, Box* tail3_26516, double u_26517) { 
double x_26567 = ({ double t50809 = ({ Value t50808 = element(get(q2_26504, NM(1585), SITE(31935)), k_26566); (num(t50808) - num(get(me_26496, NM(77), SITE(31936)))); }); (t50809 * num(get(A3_26498->v, NM(114), SITE(31937)))); });
return ((idle5_26519 && (std::fabs(x_26567) < 60.0)) || ((x_26567 > ((-8.0) - num(get(me_26496, NM(58), SITE(31938))))) && less(Value(x_26567), add(add(tail3_26516->v, Value((u_26517 * 7.0))), Value(16.0)), 0)));
}
// function 94651
Value w3398(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29309 = c.fn->held_()[0];  Value e_29310 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0))))))))})});
}
// function 95006
Value w3434(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const Value d_29590 = c.fn->held_()[7]; const double sun_29578 = num(c.fn->held_()[8]);  Value q2_29591 = c[0]; Value j_29592 = c[1]; 
return ({ const Value t57385[] = {({ const Value t57386[] = {({ const Value t57387[] = {({ const Value t57388[] = {({ const Value t57389[] = {z_29558, ({ const Value t57390 = L3_29567; ({ const Value t57391[] = {q2_29591}; invoke(t57390, NM(267), SITE(36054), t57391, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57389, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36055)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57388, uint32_t(3)); }), get(L3_29567, NM(78), SITE(36056)), Value(0.32)}; call(mixc16_29569, undefined, t57387, uint32_t(3)); }), ({ const Value t57392[] = {({ const Value t57393[] = {z_29558, ({ const Value t57394 = L3_29567; ({ const Value t57395[] = {({ Value t57396 = G.BODY2_3035; element(t57396, Jmod(num(add(j_29592, Value(5.0))), 7.0)); })}; invoke(t57394, NM(267), SITE(36057), t57395, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57393, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36058)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57392, uint32_t(3)); }), Value((num(shone_29579) * num(({ const Value t57397[] = {Value((num(d_29590) * sun_29578)), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t57397, uint32_t(3)); }))))}; call(mixc16_29569, undefined, t57386, uint32_t(3)); })}; call(css12_29568, undefined, t57385, uint32_t(1)); });
}
// frontsCity 95989
Value f3539(Value K_30320) { Globals& G = *now_; 
Value l_30321 = ({ const Value t59218 = listed({Value((num(get(K_30320, NM(117), SITE(36889))) - 40.0)), get(K_30320, NM(77), SITE(36890)), add(get(K_30320, NM(118), SITE(36891)), Value(40.0))}); ({ const Value t59219[] = {Value(function(w3540, "", 1, {K_30320}, 2))}; invoke(t59218, NM(16), SITE(36892), t59219, uint32_t(1)); }); });
if (truthy(({ const Value t59220 = l_30321; ({ const Value t59221[] = {TX(2207)}; invoke(t59220, NM(277), SITE(36893), t59221, uint32_t(1)); }); }))) {
(void)({ Value t59222 = listed({TX(2207)}); Value t59223 = get(G.cellOf_3048, NM(505), SITE(36894)); f3416(K_30320, 62.0, 16.0, t59222, t59223, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3539(const Call& c) { (void)c;  return Value(f3539(c[0])); }
// lo 101349
double f3699(Value p_31659) { 
return ((-num(get(p_31659, NM(1665), SITE(38454)))) - 0.5);
}
Value w3699(const Call& c) { (void)c;  return Value(f3699(c[0])); }
// at14 101973
Value f3734(Value p_31931, Value o_31932, Value h4_31933, Value out10_31889) { 
return listed({({ Value t63268 = get(p_31931, NM(7), SITE(38830)); add(t63268, Value((num(get(p_31931, NM(128), SITE(38831))) * num(o_31932)))); }), Value(({ Value t63269 = add(get(p_31931, NM(200), SITE(38832)), h4_31933); (num(t63269) - num(get(out10_31889, NM(8), SITE(38833)))); })), ({ Value t63270 = get(p_31931, NM(108), SITE(38834)); add(t63270, Value((num(get(p_31931, NM(115), SITE(38835))) * num(o_31932)))); })});
}
// rail3 102342
Value f3778(double k_32305, double y02_32306, double y12_32307, Value col_32308, Value L3_32261, Value R3_32271, Value p_32291, Value q2_32292, Value side7_32299, Value at__32263) { 
return ({ const Value t63433 = L3_32261; ({ const Value t63434[] = {f3773(p_32291, ({ const Value t63435 = f3776(k_32305, side7_32299); ({ const Value t63436[] = {p_32291}; call(t63435, undefined, t63436, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63437 = f3776(k_32305, side7_32299); ({ const Value t63438[] = {q2_32292}; call(t63437, undefined, t63438, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63439 = f3776(k_32305, side7_32299); ({ const Value t63440[] = {q2_32292}; call(t63439, undefined, t63440, uint32_t(1)); }); }), Value(y12_32307), at__32263), f3773(p_32291, ({ const Value t63441 = f3776(k_32305, side7_32299); ({ const Value t63442[] = {p_32291}; call(t63441, undefined, t63442, uint32_t(1)); }); }), Value(y12_32307), at__32263), col_32308, Value(3.0)}; invoke(t63433, NM(1626), SITE(38928), t63434, uint32_t(6)); }); });
}
// q2 102371
Value f3781(Value a2_32350, Value b__32351, Value c2_32352, Value d_32353, Value col_32354, Value L3_32324) { Globals& G = *now_; 
return ({ const Value t63463 = L3_32324; ({ const Value t63464[] = {a2_32350, b__32351, c2_32352, d_32353, col_32354, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63463, NM(1626), SITE(38940), t63464, uint32_t(10)); }); });
}
// own8 104731
Value f3836(Value p_32721, Value c2_32722, double z_32723, Value y_32724, Value out10_32660) { 
return ({ const Value t64085 = out10_32660; ({ const Value t64086[] = {made(SHAPE(585), {p_32721, c2_32722, Value(z_32723), y_32724})}; invoke(t64085, NM(2), SITE(39254), t64086, uint32_t(1)); }); });
}
// cut3 105023
Value f3886(Value s2_33014, Value p_33002) { Globals& G = *now_; 
Value lo_33015 = Value(1000000000.0); Value hi_33016 = Value((-1000000000.0));
{ double i_33017 = 0.0;
for (; ({ double t64469 = i_33017; less(Value(t64469), lengthOf(p_33002, SITE(39385)), 0); }); (i_33017 = (i_33017 + 1.0))) {
{
Value q2_33018 = element(p_33002, i_33017); Value r_33019 = element(p_33002, ({ double t64470 = (i_33017 + 1.0); Jmod(t64470, num(lengthOf(p_33002, SITE(39386)))); })); double d_33020 = ({ Value t64471 = element(r_33019, 0.0); (num(t64471) - num(element(q2_33018, 0.0))); });
if ((std::fabs(d_33020) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33018, 0.0)) - num(s2_33014))) < 0.002)) {
{
(void)(lo_33015 = ({ const Value t64472[] = {lo_33015, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.min10_3334, undefined, t64472, uint32_t(3)); }));
(void)(hi_33016 = ({ const Value t64473[] = {hi_33016, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.max10_3335, undefined, t64473, uint32_t(3)); }));
}
}
continue;
}
}
double u_33021 = ((num(s2_33014) - num(element(q2_33018, 0.0))) / d_33020);
if (((u_33021 < (-0.000001)) || (u_33021 > (1.0 + 0.000001)))) {
continue;
}
Value o_33022 = ({ Value t64475 = element(q2_33018, 1.0); add(t64475, Value((({ Value t64474 = element(r_33019, 1.0); (num(t64474) - num(element(q2_33018, 1.0))); }) * u_33021))); });
(void)(lo_33015 = ({ const Value t64476[] = {lo_33015, o_33022}; call(G.min10_3334, undefined, t64476, uint32_t(2)); }));
(void)(hi_33016 = ({ const Value t64477[] = {hi_33016, o_33022}; call(G.max10_3335, undefined, t64477, uint32_t(2)); }));
}
} }
return (({ Value t64478 = hi_33016; less(t64478, lo_33015, 3); }) ? listed({lo_33015, hi_33016}) : null);
}
// function 107583
Value w3976(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33684 = c[0]; 
return listed({element(v_33684, 0.0), element(v_33684, 1.0), Value((num(z_33662) - num(f3975(element(v_33684, 0.0), ha_33673, hb_33674, a2_33671, b_33672))))});
}
// top2 107828
Value f4033(Value s2_33986) { 
return (truthy(get(s2_33986, NM(249), SITE(40905))) ? get(get(s2_33986, NM(249), SITE(40898)), NM(225), SITE(40899)) : (truthy(get(s2_33986, NM(1169), SITE(40904))) ? Value(({ Value t66323 = get(s2_33986, NM(225), SITE(40900)); Jmax(num(t66323), num(get(get(s2_33986, NM(1169), SITE(40901)), NM(225), SITE(40902)))); })) : get(s2_33986, NM(225), SITE(40903))));
}
// function 108299
Value w4108(const Call& c) { (void)c;   const Value f3_34422 = c.fn->held_()[0]; const Value P14_34421 = c.fn->held_()[1];  Value x_34430 = c[0]; Value y_34431 = c[1]; 
Value s2_34432 = null;
for (Walk t66903(get(f3_34422, NM(183), SITE(41433))); t66903.next();) { Value e_34434 = t66903.now();
if ((((less(x_34430, Value((num(get(e_34434, NM(222), SITE(41434))) - 0.5)), 1) && less(x_34430, add(get(e_34434, NM(223), SITE(41435)), Value(0.5)), 0)) && ({ Value t66904 = (truthy(get(e_34434, NM(249), SITE(41439))) ? get(get(e_34434, NM(249), SITE(41436)), NM(225), SITE(41437)) : get(e_34434, NM(225), SITE(41438))); less(t66904, add(y_34431, Value(1.2)), 0); })) && !truthy(({ const Value t66906 = s2_34432; !truthy(t66906) ? t66906 : Value(({ Value t66905 = get(s2_34432, NM(225), SITE(41440)); less(t66905, get(e_34434, NM(225), SITE(41441)), 1); })); })))) {
(void)(s2_34432 = e_34434);
}
}
if (truthy(s2_34432)) {
return ({ const Value t66909 = ({ const Value t66907 = P14_34421; ({ const Value t66908[] = {s2_34432}; invoke(t66907, NM(6), SITE(41442), t66908, uint32_t(1)); }); }); ({ const Value t66910[] = {x_34430, y_34431, ({ Value t66911 = get(s2_34432, NM(96), SITE(41443)); add(t66911, Value((num(get(s2_34432, NM(862), SITE(41444))) / 2.0))); })}; invoke(t66909, NM(53), SITE(41445), t66910, uint32_t(3)); }); });
}
Value q2_34433 = ({ const Value t66912 = P14_34421; ({ const Value t66913[] = {x_34430, Value((num(get(f3_34422, NM(1716), SITE(41446))) - 0.4)), Value(false)}; invoke(t66912, NM(1166), SITE(41447), t66913, uint32_t(3)); }); });
return listed({element(q2_34433, 0.0), add(element(q2_34433, 1.0), y_34431), element(q2_34433, 2.0)});
}
// crew 108522
Value f4121(Value c2_34510, double m3_34511, Value H6_34512, Value tone3_34513) { Globals& G = *now_; if (missing(tone3_34513)) tone3_34513 = Value(function(w4122, "tone3", 1, {}, 2)); 
Value P14_34515 = get(H6_34512, NM(633), SITE(41550));
if (!truthy(P14_34515)) {
return undefined;
}
double w_34516 = (1.5 / m3_34511); double st4_34517 = (truthy(get(H6_34512, NM(111), SITE(41552))) ? std::sin(num(get(H6_34512, NM(111), SITE(41551)))) : 0.0); double up6_34518 = (0.02 * std::fabs(st4_34517));
(void)({ const Value t67062 = c2_34510; invoke(t67062, NM(31), SITE(41553), nullptr, uint32_t(0)); });
(void)({ const Value t67063 = c2_34510; ({ const Value t67064[] = {Value(m3_34511), Value((-m3_34511))}; invoke(t67063, NM(155), SITE(41554), t67064, uint32_t(2)); }); });
(void)({ const Value t67066 = ({ const Value t67065 = TX(82); set(c2_34510, NM(156), t67065, SITE(41555)); t67065; }); set(c2_34510, NM(157), t67066, SITE(41556)); t67066; });

for (Walk t67067(listed({Value((-1.0)), Value(1.0)})); t67067.next();) { Value s2_34528 = t67067.now();
{
double l_34529 = (Jmax(0.0, (num(s2_34528) * st4_34517)) * 0.1);
(void)({ Value t67069 = listed({listed({Value((num(s2_34528) * 0.085)), Value((0.9 + up6_34518))}), listed({Value((num(s2_34528) * 0.11)), Value((0.48 + l_34529))}), listed({Value((num(s2_34528) * 0.125)), Value((0.07 + l_34529))})}); f4123(t67069, 0.135, ({ const Value t67068[] = {G.LEGS7_3458}; call(tone3_34513, undefined, t67068, uint32_t(1)); }), tone3_34513, w_34516, c2_34510); });
(void)({ Value t67071 = listed({listed({Value((num(s2_34528) * 0.125)), Value((0.045 + l_34529))}), listed({Value((num(s2_34528) * 0.16)), Value((0.035 + l_34529))})}); f4123(t67071, 0.085, ({ const Value t67070[] = {TX(2443)}; call(tone3_34513, undefined, t67070, uint32_t(1)); }), tone3_34513, w_34516, c2_34510); });
}
}
double y_34520 = (1.42 + up6_34518);
(void)({ const Value t67072 = c2_34510; invoke(t67072, NM(159), SITE(41557), nullptr, uint32_t(0)); });
(void)({ const Value t67073 = c2_34510; ({ const Value t67074[] = {Value((-0.21)), Value(y_34520)}; invoke(t67073, NM(166), SITE(41558), t67074, uint32_t(2)); }); });
(void)({ const Value t67075 = c2_34510; ({ const Value t67076[] = {Value(0.0), Value((y_34520 + 0.07)), Value(0.21), Value(y_34520)}; invoke(t67075, NM(212), SITE(41559), t67076, uint32_t(4)); }); });
(void)({ const Value t67077 = c2_34510; ({ const Value t67078[] = {Value(0.165), Value((0.88 + up6_34518))}; invoke(t67077, NM(165), SITE(41560), t67078, uint32_t(2)); }); });
(void)({ const Value t67079 = c2_34510; ({ const Value t67080[] = {Value((-0.165)), Value((0.88 + up6_34518))}; invoke(t67079, NM(165), SITE(41561), t67080, uint32_t(2)); }); });
(void)({ const Value t67081 = c2_34510; invoke(t67081, NM(164), SITE(41562), nullptr, uint32_t(0)); });
(void)({ const Value t67083 = ({ const Value t67082[] = {G.SHIRT2_3456}; call(tone3_34513, undefined, t67082, uint32_t(1)); }); set(c2_34510, NM(25), t67083, SITE(41563)); t67083; });
(void)({ const Value t67085 = ({ const Value t67084[] = {G.DARK7_3460}; call(tone3_34513, undefined, t67084, uint32_t(1)); }); set(c2_34510, NM(158), t67085, SITE(41564)); t67085; });
(void)({ const double t67086 = w_34516; set(c2_34510, NM(162), Value(t67086), SITE(41565)); t67086; });
(void)({ const Value t67087 = c2_34510; invoke(t67087, NM(163), SITE(41566), nullptr, uint32_t(0)); });
(void)({ const Value t67088 = c2_34510; invoke(t67088, NM(161), SITE(41567), nullptr, uint32_t(0)); });
(void)({ const Value t67090 = ({ const Value t67089[] = {G.BAND2_3457}; call(tone3_34513, undefined, t67089, uint32_t(1)); }); set(c2_34510, NM(25), t67090, SITE(41568)); t67090; });
(void)({ const Value t67091 = c2_34510; ({ const Value t67092[] = {Value((-0.172)), Value((1.02 + up6_34518)), Value(0.344), Value(0.05)}; invoke(t67091, NM(44), SITE(41569), t67092, uint32_t(4)); }); });
for (Walk t67093(listed({Value((-1.0)), Value(1.0)})); t67093.next();) { Value s2_34530 = t67093.now();
(void)({ const Value t67094 = c2_34510; ({ const Value t67095[] = {Value(((num(s2_34530) * 0.115) - 0.022)), Value((1.07 + up6_34518)), Value(0.044), Value(0.36)}; invoke(t67094, NM(44), SITE(41570), t67095, uint32_t(4)); }); });
}
(void)({ const Value t67097 = ({ const Value t67096[] = {G.SKIN8_3459}; call(tone3_34513, undefined, t67096, uint32_t(1)); }); set(c2_34510, NM(25), t67097, SITE(41571)); t67097; });
(void)({ const Value t67098 = c2_34510; ({ const Value t67099[] = {Value((-0.045)), Value(y_34520), Value(0.09), Value(0.12)}; invoke(t67098, NM(44), SITE(41572), t67099, uint32_t(4)); }); });
(void)({ const Value t67100 = c2_34510; invoke(t67100, NM(159), SITE(41573), nullptr, uint32_t(0)); });
(void)({ const Value t67101 = c2_34510; ({ const Value t67102[] = {Value(0.0), Value((1.62 + up6_34518)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3447)}; invoke(t67101, NM(160), SITE(41574), t67102, uint32_t(7)); }); });
(void)({ const Value t67103 = c2_34510; invoke(t67103, NM(163), SITE(41575), nullptr, uint32_t(0)); });
(void)({ const Value t67104 = c2_34510; invoke(t67104, NM(161), SITE(41576), nullptr, uint32_t(0)); });
(void)({ const Value t67105 = c2_34510; invoke(t67105, NM(159), SITE(41577), nullptr, uint32_t(0)); });
(void)({ const Value t67106 = c2_34510; ({ const Value t67107[] = {Value(0.0), Value((1.655 + up6_34518)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t67106, NM(160), SITE(41578), t67107, uint32_t(7)); }); });
(void)({ const Value t67108 = c2_34510; invoke(t67108, NM(164), SITE(41579), nullptr, uint32_t(0)); });
(void)({ const Value t67110 = ({ const Value t67109[] = {G.CAP2_3461}; call(tone3_34513, undefined, t67109, uint32_t(1)); }); set(c2_34510, NM(25), t67110, SITE(41580)); t67110; });
(void)({ const Value t67111 = c2_34510; invoke(t67111, NM(161), SITE(41581), nullptr, uint32_t(0)); });
(void)({ const Value t67112 = c2_34510; ({ const Value t67113[] = {Value((-0.1)), Value((1.635 + up6_34518)), Value(0.2), Value(0.025)}; invoke(t67112, NM(44), SITE(41582), t67113, uint32_t(4)); }); });
(void)({ const Value t67115 = ({ const Value t67114[] = {TX(2444)}; call(tone3_34513, undefined, t67114, uint32_t(1)); }); set(c2_34510, NM(158), t67115, SITE(41583)); t67115; });
(void)({ const double t67116 = 0.012; set(c2_34510, NM(162), Value(t67116), SITE(41584)); t67116; });
(void)({ const Value t67117 = c2_34510; invoke(t67117, NM(159), SITE(41585), nullptr, uint32_t(0)); });
(void)({ const Value t67118 = c2_34510; ({ const Value t67119[] = {Value((-0.028)), Value((1.565 + up6_34518))}; invoke(t67118, NM(166), SITE(41586), t67119, uint32_t(2)); }); });
(void)({ const Value t67120 = c2_34510; ({ const Value t67121[] = {Value(0.028), Value((1.565 + up6_34518))}; invoke(t67120, NM(165), SITE(41587), t67121, uint32_t(2)); }); });
(void)({ const Value t67122 = c2_34510; invoke(t67122, NM(163), SITE(41588), nullptr, uint32_t(0)); });
for (Walk t67123(listed({Value((-1.0)), Value(1.0)})); t67123.next();) { Value s2_34531 = t67123.now();
{
Value S37_34532 = listed({Value((num(s2_34531) * 0.2)), Value((y_34520 - 0.045))}); Value e_34533 = listed({({ Value t67124 = element(S37_34532, 0.0); add(t67124, Value((num(s2_34531) * num(element(get(P14_34515, NM(216), SITE(41589)), 0.0))))); }), ({ Value t67125 = element(S37_34532, 1.0); add(t67125, element(get(P14_34515, NM(216), SITE(41590)), 1.0)); })}); Value h4_34534 = listed({({ Value t67126 = element(S37_34532, 0.0); add(t67126, Value((num(s2_34531) * num(element(get(P14_34515, NM(182), SITE(41591)), 0.0))))); }), ({ Value t67127 = element(S37_34532, 1.0); add(t67127, element(get(P14_34515, NM(182), SITE(41592)), 1.0)); })});
(void)({ Value t67129 = listed({S37_34532, e_34533, h4_34534}); f4123(t67129, 0.092, ({ const Value t67128[] = {G.SHIRT2_3456}; call(tone3_34513, undefined, t67128, uint32_t(1)); }), tone3_34513, w_34516, c2_34510); });
Value f3_34535 = get(H6_34512, NM(181), SITE(41593));
(void)({ const Value t67131 = ({ const Value t67130[] = {(equal(f3_34535, Value(1.0)) ? TX(2445) : TX(2446))}; call(tone3_34513, undefined, t67130, uint32_t(1)); }); set(c2_34510, NM(25), t67131, SITE(41594)); t67131; });
(void)({ const Value t67133 = ({ const Value t67132[] = {G.DARK7_3460}; call(tone3_34513, undefined, t67132, uint32_t(1)); }); set(c2_34510, NM(158), t67133, SITE(41595)); t67133; });
(void)({ const double t67134 = w_34516; set(c2_34510, NM(162), Value(t67134), SITE(41596)); t67134; });
(void)({ const Value t67135 = c2_34510; invoke(t67135, NM(159), SITE(41597), nullptr, uint32_t(0)); });
if (equal(f3_34535, Value(1.0))) {
(void)({ const Value t67136 = c2_34510; ({ const Value t67137[] = {element(h4_34534, 0.0), add(element(h4_34534, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3447)}; invoke(t67136, NM(160), SITE(41598), t67137, uint32_t(7)); }); });
} else {
if (equal(f3_34535, Value(2.0))) {
(void)({ const Value t67138 = c2_34510; ({ const Value t67139[] = {element(h4_34534, 0.0), add(element(h4_34534, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3447)}; invoke(t67138, NM(160), SITE(41599), t67139, uint32_t(7)); }); });
} else {
if (equal(f3_34535, Value(3.0))) {
(void)({ const Value t67140 = c2_34510; ({ const Value t67141[] = {element(h4_34534, 0.0), add(element(h4_34534, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3447)}; invoke(t67140, NM(160), SITE(41600), t67141, uint32_t(7)); }); });
} else {
(void)({ const Value t67142 = c2_34510; ({ const Value t67143[] = {element(h4_34534, 0.0), add(element(h4_34534, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_34515, NM(217), SITE(41601)))))), Value(0.0), Value(0.0), Value(G.TAU55_3447)}; invoke(t67142, NM(160), SITE(41602), t67143, uint32_t(7)); }); });
}
}
}
(void)({ const Value t67144 = c2_34510; invoke(t67144, NM(163), SITE(41603), nullptr, uint32_t(0)); });
(void)({ const Value t67145 = c2_34510; invoke(t67145, NM(161), SITE(41604), nullptr, uint32_t(0)); });
if (equal(f3_34535, Value(1.0))) {
{
(void)({ const double t67146 = (w_34516 * 0.7); set(c2_34510, NM(162), Value(t67146), SITE(41605)); t67146; });
(void)({ const Value t67147 = c2_34510; invoke(t67147, NM(159), SITE(41606), nullptr, uint32_t(0)); });
for (Walk t67148(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67148.next();) { Value i_34536 = t67148.now();
{
(void)({ const Value t67149 = c2_34510; ({ const Value t67150[] = {({ Value t67151 = element(h4_34534, 0.0); add(t67151, Value((num(i_34536) * 0.028))); }), add(element(h4_34534, 1.0), Value(0.05))}; invoke(t67149, NM(166), SITE(41607), t67150, uint32_t(2)); }); });
(void)({ const Value t67152 = c2_34510; ({ const Value t67153[] = {({ Value t67154 = element(h4_34534, 0.0); add(t67154, Value((num(i_34536) * 0.028))); }), add(element(h4_34534, 1.0), Value(0.085))}; invoke(t67152, NM(165), SITE(41608), t67153, uint32_t(2)); }); });
}
}
(void)({ const Value t67155 = c2_34510; invoke(t67155, NM(163), SITE(41609), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_34535, Value(3.0)) || equal(f3_34535, Value(0.0)))) {
{
(void)({ const double t67156 = (w_34516 * 0.7); set(c2_34510, NM(162), Value(t67156), SITE(41610)); t67156; });
(void)({ const Value t67157 = c2_34510; invoke(t67157, NM(159), SITE(41611), nullptr, uint32_t(0)); });
for (Walk t67158(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67158.next();) { Value i_34537 = t67158.now();
{
(void)({ const Value t67159 = c2_34510; ({ const Value t67160[] = {({ Value t67161 = element(h4_34534, 0.0); add(t67161, Value((num(i_34537) * 0.022))); }), add(element(h4_34534, 1.0), Value(0.075))}; invoke(t67159, NM(166), SITE(41612), t67160, uint32_t(2)); }); });
(void)({ const Value t67162 = c2_34510; ({ const Value t67163[] = {({ Value t67164 = element(h4_34534, 0.0); add(t67164, Value((num(i_34537) * 0.024))); }), add(element(h4_34534, 1.0), Value(0.125))}; invoke(t67162, NM(165), SITE(41613), t67163, uint32_t(2)); }); });
}
}
(void)({ const Value t67165 = c2_34510; invoke(t67165, NM(163), SITE(41614), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t67166 = c2_34510; invoke(t67166, NM(38), SITE(41615), nullptr, uint32_t(0)); });
return undefined;
}
// W8 110328
Value f4294(double a2_35612, Value h4_35613, double M7_35591, double wide4_35588, Value seed2_35590, double H6_35589) { 
return listed({Value(((((a2_35612 / M7_35591) * wide4_35588) * 4.0) + double(i32(num(seed2_35590)) & i32(63.0)))), Value(((num(h4_35613) * H6_35589) * 1.4))});
}
// smooth3 112795
Value f4337(Value l_35845, double r_35846) { 
Value have2_35847 = ({ const Value t69472 = ({ const Value t69470 = l_35845; ({ const Value t69471[] = {Value(function(w4338, "", 2, {}, 2))}; invoke(t69470, NM(16), SITE(43006), t69471, uint32_t(1)); }); }); ({ const Value t69473[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t69472, NM(52), SITE(43007), t69473, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35847, SITE(43008)))) {
return null;
}
return ({ const Value t69474 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69475[] = {Value(function(w4340, "", 1, {l_35845, have2_35847, Value(r_35846)}, 2))}; invoke(t69474, NM(16), SITE(43009), t69475, uint32_t(1)); }); });
}
// top2 113188
Value f4403(double m4_36206, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70571 = Ol_36120; ({ const Value t70572[] = {({ const Value t70573[] = {Value((num(len2_36112) - m4_36206)), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70573, uint32_t(3)); })}; invoke(t70571, NM(53), SITE(43673), t70572, uint32_t(1)); }); }), 0.0);
}
// plan 113414
Value w4453(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value z_36476 = c[0]; 
return ({ const Value t70821[] = {get(E2_36100, NM(445), SITE(43779)), Value((num(z_36476) / num(len2_36112)))}; call(G.line4_3621, undefined, t70821, uint32_t(2)); });
}
// U2 113554
Value f4488(Value p_36628, Value r_36616, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t70965 = (truthy(r_36616) ? Value((-num(element(p_36628, 0.0)))) : element(p_36628, 0.0)); f4421(t70965, element(p_36628, 1.0), r_36616, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// P14 113762
Value f4524(double t_36933, double f3_36934, Value zz_36935, double X_36924, double N8_36923, Value r_36918, Value y_36917, Value ry_36919) { 
return listed({Value((X_36924 + ((std::cos((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(r_36918)) * f3_36934))), add(y_36917, Value(((std::sin((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(ry_36919)) * f3_36934))), zz_36935});
}
// e 113777
double f4528(double v_36966) { 
return (Jsign(v_36966) * Jpow(std::fabs(v_36966), 0.62));
}
// function 113859
Value w4545(const Call& c) { (void)c;     Value q2_37057 = c[0]; 
return Value(equal(get(q2_37057, NM(56), SITE(43924)), TX(2524)));
}
// folk2 114449
Value f4578(Value P14_37177, Value x_37178, Value y_37179, double s2_37180, Value coat3_37181, Value skin3_37182, Value hair_37183, Value face4_37184) { Globals& G = *now_; if (missing(s2_37180)) s2_37180 = 1.0; if (missing(coat3_37181)) coat3_37181 = TX(2510); if (missing(skin3_37182)) skin3_37182 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_37183)) hair_37183 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_37184)) face4_37184 = Value(false); 
if (truthy(get(get(P14_37177, NM(112), SITE(44073)), NM(540), SITE(44074)))) {
return undefined;
}
Value d_37185 = glue({TX(1643), ({ const Value t71464[] = {Value((num(x_37178) - (22.0 * s2_37180)))}; call(G.N4_3625, undefined, t71464, uint32_t(1)); }), TX(1), ({ const Value t71465[] = {Value((num(y_37179) - (38.0 * s2_37180)))}; call(G.N4_3625, undefined, t71465, uint32_t(1)); }), TX(2526), ({ const Value t71466[] = {Value((num(x_37178) - (23.0 * s2_37180)))}; call(G.N4_3625, undefined, t71466, uint32_t(1)); }), TX(1), ({ const Value t71467[] = {Value((num(y_37179) - (20.0 * s2_37180)))}; call(G.N4_3625, undefined, t71467, uint32_t(1)); }), TX(197), ({ const Value t71468[] = {Value((num(x_37178) - (12.0 * s2_37180)))}; call(G.N4_3625, undefined, t71468, uint32_t(1)); }), TX(1), ({ const Value t71469[] = {Value((num(y_37179) - (16.0 * s2_37180)))}; call(G.N4_3625, undefined, t71469, uint32_t(1)); }), TX(197), x_37178, TX(1), ({ const Value t71470[] = {Value((num(y_37179) - (15.0 * s2_37180)))}; call(G.N4_3625, undefined, t71470, uint32_t(1)); }), TX(2526), ({ const Value t71471[] = {add(x_37178, Value((12.0 * s2_37180)))}; call(G.N4_3625, undefined, t71471, uint32_t(1)); }), TX(1), ({ const Value t71472[] = {Value((num(y_37179) - (16.0 * s2_37180)))}; call(G.N4_3625, undefined, t71472, uint32_t(1)); }), TX(197), ({ const Value t71473[] = {add(x_37178, Value((23.0 * s2_37180)))}; call(G.N4_3625, undefined, t71473, uint32_t(1)); }), TX(1), ({ const Value t71474[] = {Value((num(y_37179) - (20.0 * s2_37180)))}; call(G.N4_3625, undefined, t71474, uint32_t(1)); }), TX(197), ({ const Value t71475[] = {add(x_37178, Value((22.0 * s2_37180)))}; call(G.N4_3625, undefined, t71475, uint32_t(1)); }), TX(1), ({ const Value t71476[] = {Value((num(y_37179) - (38.0 * s2_37180)))}; call(G.N4_3625, undefined, t71476, uint32_t(1)); }), TX(2503)});
(void)({ const Value t71477 = P14_37177; ({ const Value t71478[] = {d_37185, coat3_37181}; invoke(t71477, NM(181), SITE(44075), t71478, uint32_t(2)); }); });
(void)({ const Value t71479 = P14_37177; ({ const Value t71480[] = {d_37185, Value((num(y_37179) - (38.0 * s2_37180))), Value((num(y_37179) - (14.0 * s2_37180))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t71479, NM(236), SITE(44076), t71480, uint32_t(4)); }); });
(void)({ const Value t71481 = P14_37177; ({ const Value t71482[] = {({ const Value t71483[] = {Value((num(x_37178) - (4.0 * s2_37180))), Value((num(y_37179) - (18.0 * s2_37180))), add(x_37178, Value((4.0 * s2_37180))), Value((num(y_37179) - (8.0 * s2_37180))), Value(2.0)}; call(G.bx_3628, undefined, t71483, uint32_t(5)); }), skin3_37182}; invoke(t71481, NM(181), SITE(44077), t71482, uint32_t(2)); }); });
(void)({ const Value t71484 = P14_37177; ({ const Value t71485[] = {({ const Value t71486[] = {x_37178, y_37179, Value((8.0 * s2_37180)), Value((10.6 * s2_37180))}; call(G.ov_3629, undefined, t71486, uint32_t(4)); }), (truthy(face4_37184) ? skin3_37182 : hair_37183)}; invoke(t71484, NM(181), SITE(44078), t71485, uint32_t(2)); }); });
if (truthy(face4_37184)) {
(void)({ const Value t71487 = P14_37177; ({ const Value t71488[] = {glue({TX(1643), ({ const Value t71489[] = {Value((num(x_37178) - (8.4 * s2_37180)))}; call(G.N4_3625, undefined, t71489, uint32_t(1)); }), TX(1), ({ const Value t71490[] = {add(y_37179, Value((1.0 * s2_37180)))}; call(G.N4_3625, undefined, t71490, uint32_t(1)); }), TX(2526), ({ const Value t71491[] = {Value((num(x_37178) - (9.0 * s2_37180)))}; call(G.N4_3625, undefined, t71491, uint32_t(1)); }), TX(1), ({ const Value t71492[] = {add(y_37179, Value((14.0 * s2_37180)))}; call(G.N4_3625, undefined, t71492, uint32_t(1)); }), TX(197), ({ const Value t71493[] = {add(x_37178, Value((9.0 * s2_37180)))}; call(G.N4_3625, undefined, t71493, uint32_t(1)); }), TX(1), ({ const Value t71494[] = {add(y_37179, Value((14.0 * s2_37180)))}; call(G.N4_3625, undefined, t71494, uint32_t(1)); }), TX(197), ({ const Value t71495[] = {add(x_37178, Value((8.4 * s2_37180)))}; call(G.N4_3625, undefined, t71495, uint32_t(1)); }), TX(1), ({ const Value t71496[] = {add(y_37179, Value((1.0 * s2_37180)))}; call(G.N4_3625, undefined, t71496, uint32_t(1)); }), TX(2526), ({ const Value t71497[] = {add(x_37178, Value((5.0 * s2_37180)))}; call(G.N4_3625, undefined, t71497, uint32_t(1)); }), TX(1), ({ const Value t71498[] = {add(y_37179, Value((6.0 * s2_37180)))}; call(G.N4_3625, undefined, t71498, uint32_t(1)); }), TX(197), ({ const Value t71499[] = {Value((num(x_37178) - (5.0 * s2_37180)))}; call(G.N4_3625, undefined, t71499, uint32_t(1)); }), TX(1), ({ const Value t71500[] = {add(y_37179, Value((6.0 * s2_37180)))}; call(G.N4_3625, undefined, t71500, uint32_t(1)); }), TX(197), ({ const Value t71501[] = {Value((num(x_37178) - (8.4 * s2_37180)))}; call(G.N4_3625, undefined, t71501, uint32_t(1)); }), TX(1), ({ const Value t71502[] = {add(y_37179, Value((1.0 * s2_37180)))}; call(G.N4_3625, undefined, t71502, uint32_t(1)); }), TX(2503)}), hair_37183}; invoke(t71487, NM(181), SITE(44079), t71488, uint32_t(2)); }); });
} else {
(void)({ const Value t71503 = P14_37177; ({ const Value t71504[] = {({ const Value t71505[] = {x_37178, Value((num(y_37179) - (8.6 * s2_37180))), Value((4.6 * s2_37180)), Value((3.0 * s2_37180))}; call(G.ov_3629, undefined, t71505, uint32_t(4)); }), skin3_37182}; invoke(t71503, NM(181), SITE(44080), t71504, uint32_t(2)); }); });
}
return undefined;
}
// function 114672
Value w4580(const Call& c) { (void)c;     Value p_37191 = c[0]; 
return element(p_37191, 0.0);
}
// wallfront 116144
Value f4590(Value P14_37222, Value s2_37223, Value unit3_37224) { Globals& G = *now_; 
Value w_37225 = element(element(s2_37223, 1.0), 0.0); Value h4_37226 = element(element(s2_37223, (num(lengthOf(s2_37223, SITE(44181))) - 1.0)), 1.0);
(void)({ const Value t71709 = P14_37222; ({ const Value t71710[] = {({ const Value t71711[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t71711, uint32_t(4)); }), TX(2510)}; invoke(t71709, NM(96), SITE(44182), t71710, uint32_t(2)); }); });
for (Walk t71712(listed({Value(40.0), Value(80.0)})); t71712.next();) { Value x_37227 = t71712.now();
(void)({ const Value t71713 = P14_37222; ({ const Value t71714[] = {glue({TX(1643), x_37227, TX(2534), x_37227, TX(1), Value((num(h4_37226) - 12.0))}), Value(0.8), TX(2505), Value(0.4)}; invoke(t71713, NM(1805), SITE(44183), t71714, uint32_t(4)); }); });
}
(void)({ const Value t71715[] = {P14_37222, Value((num(w_37225) - 12.0)), Value((num(h4_37226) - 9.0)), TX(1596)}; call(G.tops_3707, undefined, t71715, uint32_t(4)); });
if (truthy(unit3_37224)) {
{
Value d_37228 = ({ const Value t71716[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t71716, uint32_t(7)); });
(void)({ const Value t71717 = P14_37222; ({ const Value t71718[] = {d_37228, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t71717, NM(181), SITE(44184), t71718, uint32_t(2)); }); });
(void)({ const Value t71719 = P14_37222; ({ const Value t71720[] = {d_37228, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71719, NM(236), SITE(44185), t71720, uint32_t(4)); }); });
(void)({ const Value t71721 = P14_37222; ({ const Value t71722[] = {d_37228, Value(0.7), TX(1424), Value(0.7)}; invoke(t71721, NM(183), SITE(44186), t71722, uint32_t(4)); }); });
(void)({ const Value t71723[] = {P14_37222, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3691, undefined, t71723, uint32_t(6)); });
(void)({ const Value t71724[] = {P14_37222, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3691, undefined, t71724, uint32_t(6)); });
}
}
return undefined;
}
// add10 131269
Value f4635(Value side7_37506, Value ends4_37507, Value body4_37508, Value trim_37509, Value o_37510, double mid5_37511, Value n3_37512, Value gl_37497, Value q2_37498, Value out10_37499) { Globals& G = *now_; 
Value sh3_37513 = ({ const Value t72481[] = {gl_37497, made(SHAPE(669), {side7_37506, ends4_37507, body4_37508, trim_37509, get(q2_37498, NM(30), SITE(44525)), o_37510})}; call(G.shape9_6669, undefined, t72481, uint32_t(2)); });
(void)eraseName(sh3_37513, NM(470));
(void)({ const Value t72483 = ({ const Value t72482 = get(get(sh3_37513, NM(1733), SITE(44526)), NM(49), SITE(44527)); !t72482.none() ? t72482 : get(sh3_37513, NM(1733), SITE(44528)); }); set(sh3_37513, NM(1733), t72483, SITE(44529)); t72483; });
(void)({ const Value t72485 = ({ const Value t72484 = get(get(sh3_37513, NM(1321), SITE(44530)), NM(49), SITE(44531)); !t72484.none() ? t72484 : get(sh3_37513, NM(1321), SITE(44532)); }); set(sh3_37513, NM(1321), t72485, SITE(44533)); t72485; });
(void)({ const double t72486 = mid5_37511; set(sh3_37513, NM(553), Value(t72486), SITE(44534)); t72486; });
(void)({ const Value t72487 = n3_37512; set(sh3_37513, NM(115), t72487, SITE(44535)); t72487; });
(void)({ const Value t72488 = get(ends4_37507, NM(576), SITE(44536)); set(sh3_37513, NM(576), t72488, SITE(44537)); t72488; });
(void)({ const Value t72489 = out10_37499; ({ const Value t72490[] = {sh3_37513}; invoke(t72489, NM(2), SITE(44538), t72490, uint32_t(1)); }); });
return undefined;
}
// even 131808
Value f4642(Value n3_37538, double m3_37539) { 
if (less(n3_37538, Value(m3_37539), 2)) {
return n3_37538;
}
{ double k_37540 = m3_37539;
for (; (k_37540 > 1.0); (k_37540 = (k_37540 - 1.0))) {
if ((Jmod(num(n3_37538), k_37540) == 0.0)) {
return Value(k_37540);
}
} }
return Value(0.0);
}
// function 141930
Value w4755(const Call& c) { (void)c;     Value g_38284 = c[0]; 
return lengthOf(get(g_38284, NM(1391), SITE(45583)), SITE(45584));
}
// target 151059
Value f4863(Value k_38823, Value keep4_38824) { Globals& G = *now_; 
return (truthy(keep4_38824) ? get(element(G.KITS_92, k_38823), NM(1379), SITE(46549)) : get(element(G.KITS_92, k_38823), NM(929), SITE(46550)));
}
// function 151127
Value w4879(const Call& c) { (void)c;   const Value c2_38852 = c.fn->held_()[0];  Value g_38854 = c[0]; 
return Value(({ Value t75157 = get(g_38854, NM(930), SITE(46613)); !equal(t75157, get(c2_38852, NM(49), SITE(46614))); }));
}
// away3 152641
Value f4964(Value s2_39117, Value half5_39118, Value D9_38983, Value TRIPS_39005) { 
if ((!truthy(get(s2_39117, NM(1984), SITE(47214))) || ({ Value t75803 = ({ const Value t75801 = D9_38983; ({ const Value t75802[] = {s2_39117}; invoke(t75801, NM(1342), SITE(47215), t75802, uint32_t(1)); }); }); less(t75803, get(get(s2_39117, NM(1984), SITE(47216)), NM(53), SITE(47217)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_39005, Jmod(({ Value t75805 = get(s2_39117, NM(395), SITE(47218)); (num(t75805) - std::ceil(({ Value t75804 = get(get(s2_39117, NM(1984), SITE(47219)), NM(53), SITE(47220)); (num(t75804) / num(get(D9_38983, NM(1996), SITE(47221)))); }))); }), 4.0)), half5_39118);
}
Value w4964(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; const Value TRIPS_39005 = c.fn->held_()[1]; return Value(f4964(c[0], c[1], D9_38983, TRIPS_39005)); }
// function 153231
Value w5007(const Call& c) { (void)c;   const Value i2_39281 = c.fn->held_()[0];  Value c2_39282 = c[0]; 
return Value(equal(get(c2_39282, NM(110), SITE(47584)), i2_39281));
}
// listing 153407
Value f5031(Value s2_39357, Value i_39358, Value wear4_39359) { Globals& G = *now_; 
Value w_39360 = ({ const Value t76620 = wear4_39359; !t76620.none() ? t76620 : ({ const Value t76619[] = {Value((0.15 + (0.7 * f4969(s2_39357))))}; call(G.clamp29_4600, undefined, t76619, uint32_t(1)); }); }); Value car3_39361 = f4983(s2_39357, i_39358, w_39360); double v_39362 = f4985(car3_39361); Value blind_39363 = ({ const Value t76621 = get(car3_39361, NM(1912), SITE(47895)); ({ const Value t76622[] = {Value(function(w5032, "", 2, {s2_39357, i_39358}, 2)), Value(0.0)}; invoke(t76621, NM(498), SITE(47896), t76622, uint32_t(2)); }); });
Value mood_39364 = ({ const Value t76623[] = {s2_39357, listed({TX(3162), TX(205), TX(205), TX(3044)})}; call(G.pick4_4609, undefined, t76623, uint32_t(2)); }); Value ask2_39365 = ({ const Value t76624[] = {Value(({ Value t76626 = add(Value(v_39362), blind_39363); (num(t76626) * num((equal(mood_39364, TX(3044)) ? Value(1.02) : ({ const Value t76625[] = {s2_39357, Value(1.06), Value(1.24)}; call(G.between5_4610, undefined, t76625, uint32_t(3)); })))); }))}; call(G.round52_4605, undefined, t76624, uint32_t(1)); });
return made(SHAPE(777), {Value(({ const Value t76627 = s2_39357; const double t76629 = num(get(t76627, NM(49), SITE(47897))); const double t76630 = (t76629 + 1.0); set(t76627, NM(49), Value(t76630), SITE(47898)); t76629; })), car3_39361, ask2_39365, mood_39364, ({ Value t76632 = add(({ const Value t76631[] = {s2_39357}; call(G.stamp2_4718, undefined, t76631, uint32_t(1)); }), Value(1.0)); add(t76632, Value(std::floor((f4969(s2_39357) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5034(s2_39357, i_39358, mood_39364)});
}
// situation 153625
Value f5063(Value s2_39460) { Globals& G = *now_; 
Value seen2_39461 = ({ const Value t76920 = get(s2_39460, NM(1926), SITE(48159)); Value t76919 = get(t76920, NM(1018), SITE(48157)); if (!truthy(t76919)) { t76919 = Value(array()); set(t76920, NM(1018), t76919, SITE(48158)); } t76919; }); Value free__39462 = ({ const Value t76923 = ({ const Value t76921 = global(NM(50), SITE(48160)); ({ const Value t76922[] = {G.SITS2_4784}; invoke(t76921, NM(442), SITE(48161), t76922, uint32_t(1)); }); }); ({ const Value t76924[] = {Value(function(w5064, "", 1, {seen2_39461, s2_39460}, 2))}; invoke(t76923, NM(52), SITE(48162), t76924, uint32_t(1)); }); });
if (less(lengthOf(seen2_39461, SITE(48163)), Value(13.0), 1)) {
(void)({ const Value t76925 = seen2_39461; ({ const Value t76926[] = {Value(0.0), Value(8.0)}; invoke(t76925, NM(318), SITE(48164), t76926, uint32_t(2)); }); });
}
Value k_39463 = ({ const Value t76927[] = {s2_39460, free__39462}; call(G.pick4_4609, undefined, t76927, uint32_t(2)); });
if (!truthy(k_39463)) {
return null;
}
(void)({ const Value t76928 = seen2_39461; ({ const Value t76929[] = {k_39463}; invoke(t76928, NM(2), SITE(48165), t76929, uint32_t(1)); }); });
Value q2_39464 = element(G.SITS2_4784, k_39463); Value id_39465 = ({ const Value t76935 = get(q2_39464, NM(49), SITE(48166)); truthy(t76935) ? t76935 : (truthy(get(q2_39464, NM(909), SITE(48170))) ? ({ const Value t76930[] = {s2_39460, ({ const Value t76933 = ({ const Value t76931 = global(NM(50), SITE(48167)); ({ const Value t76932[] = {G.RIVALS_4668}; invoke(t76931, NM(442), SITE(48168), t76932, uint32_t(1)); }); }); ({ const Value t76934[] = {Value(function(w5065, "", 1, {s2_39460}, 2))}; invoke(t76933, NM(52), SITE(48169), t76934, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76930, uint32_t(2)); }) : null); }); Value r_39466 = ({ const Value t76936 = element(G.RIVALS_4668, id_39465); truthy(t76936) ? t76936 : s2_39460; });
return made(SHAPE(783), {k_39463, id_39465, ({ const Value t76937 = q2_39464; ({ const Value t76938[] = {r_39466}; invoke(t76937, NM(1939), SITE(48171), t76938, uint32_t(1)); }); }), ({ const Value t76939 = q2_39464; ({ const Value t76940[] = {r_39466}; invoke(t76939, NM(37), SITE(48172), t76940, uint32_t(1)); }); }), get(q2_39464, NM(95), SITE(48173)), (equal(Value(kindOf(get(q2_39464, NM(96), SITE(48176)))), TX(111)) ? ({ const Value t76941 = q2_39464; ({ const Value t76942[] = {r_39466}; invoke(t76941, NM(96), SITE(48174), t76942, uint32_t(1)); }); }) : get(q2_39464, NM(96), SITE(48175)))});
}
// function 153626
Value w5064(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39461 = c.fn->held_()[0]; const Value s2_39460 = c.fn->held_()[1];  Value k2_39467 = c[0]; 
return ({ const bool t76947 = (!truthy(get(element(G.SITS2_4784, k2_39467), NM(412), SITE(48177))) && !truthy(({ const Value t76943 = seen2_39461; ({ const Value t76944[] = {k2_39467}; invoke(t76943, NM(277), SITE(48178), t76944, uint32_t(1)); }); }))); !t76947 ? Value(t76947) : ({ const Value t76945 = element(G.SITS2_4784, k2_39467); ({ const Value t76946[] = {s2_39460}; invoke(t76945, NM(1215), SITE(48179), t76946, uint32_t(1)); }); }); });
}
// u 154568
Value f5077(double n3_39524, Value s2_39513, Value q2_39514) { Globals& G = *now_; 
return ({ const Value t77086[] = {({ const Value t77087 = get(s2_39513, NM(106), SITE(48298)); truthy(t77087) ? t77087 : Value(1.0); }), ({ const Value t77088[] = {s2_39513}; call(G.stamp2_4718, undefined, t77088, uint32_t(1)); }), lengthOf(get(q2_39514, NM(193), SITE(48299)), SITE(48300)), Value(n3_39524)}; call(G.hash_226, undefined, t77086, uint32_t(4)); });
}
// function 155607
Value w5181(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39883 = c.fn->held_()[0]; const Value s2_39882 = c.fn->held_()[1];  Value q2_39904 = c[0]; 
Value m3_39905 = (truthy(get(q2_39904, NM(910), SITE(50215))) ? listed({made(SHAPE(787), {TX(2)})}) : ({ const Value t78937 = refs_39883; ({ const Value t78938[] = {Value(function(w5182, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78937, NM(16), SITE(50214), t78938, uint32_t(1)); }); })); Value good_39906 = ({ const Value t78943 = ({ const Value t78939 = m3_39905; ({ const Value t78940[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78939, NM(355), SITE(50216), t78940, uint32_t(1)); }); }); truthy(t78943) ? t78943 : ({ const Value t78941 = m3_39905; ({ const Value t78942[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78941, NM(355), SITE(50217), t78942, uint32_t(1)); }); }); }); double fast_39907 = (truthy(({ const Value t78952 = get(q2_39904, NM(2093), SITE(50223)); !truthy(t78952) ? t78952 : ({ Value t78950; t78950 = ({ const Value t78951 = good_39906; if (t78951.none()) goto L78949; get(t78951, NM(930), SITE(50224)); }); L78949: t78950; }); })) ? ({ double t78948 = f4986(get(good_39906, NM(930), SITE(50218)), undefined, undefined); (t78948 / num(({ const Value t78944 = global(NM(14), SITE(50219)); ({ Arr* t78945 = array(1); spread(t78945, ({ const Value t78946 = get(q2_39904, NM(1391), SITE(50220)); ({ const Value t78947[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78946, NM(16), SITE(50221), t78947, uint32_t(1)); }); })); const Value t78945r = invoke(t78944, NM(287), SITE(50222), t78945->a, uint32_t(t78945->n)); keep(t78945); t78945r; }); }))); }) : 1.0);
return made(SHAPE(826), {q2_39904, (truthy(good_39906) ? TX(2) : ({ const Value t78959 = element(({ const Value t78957 = ({ const Value t78955 = ({ const Value t78953 = m3_39905; ({ const Value t78954[] = {Value(function(w5186, "", 1, {}, 2))}; invoke(t78953, NM(16), SITE(50225), t78954, uint32_t(1)); }); }); ({ const Value t78956[] = {Value(function(w5187, "", 1, {}, 2))}; invoke(t78955, NM(52), SITE(50226), t78956, uint32_t(1)); }); }); ({ const Value t78958[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78957, NM(67), SITE(50227), t78958, uint32_t(1)); }); }), 0.0); truthy(t78959) ? t78959 : TX(3656); })), (truthy(good_39906) ? ({ const Value t78960 = get(good_39906, NM(2096), SITE(50228)); !t78960.none() ? t78960 : Value(0.0); }) : ({ Value t78962 = get(q2_39904, NM(2018), SITE(50229)); add(t78962, ({ const Value t78961 = get(q2_39904, NM(2095), SITE(50230)); truthy(t78961) ? t78961 : Value(0.0); })); })), ({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = get(q2_39904, NM(2093), SITE(50231)); !truthy(t78963) ? t78963 : Value((fast_39907 >= 1.04)); }); !truthy(t78964) ? t78964 : Value(!truthy(get(q2_39904, NM(2053), SITE(50232)))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(q2_39904, NM(857), SITE(50233)))); }), Value(({ double t78977 = ({ double t78976 = ({ Value t78972 = ({ Value t78971 = ({ Value t78968 = ({ const Value t78966[] = {q2_39904}; call(G.RANK_4850, undefined, t78966, uint32_t(1)); }); add(t78968, Value((truthy(({ const Value t78967 = get(q2_39904, NM(2093), SITE(50234)); !truthy(t78967) ? t78967 : Value(less(get(get(s2_39882, NM(1913), SITE(50235)), NM(962), SITE(50236)), Value(2.0), 1)); })) ? ((fast_39907 < 1.015) ? 5.0 : ((fast_39907 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78971, Value((truthy(({ const Value t78970 = get(q2_39904, NM(2058), SITE(50237)); !truthy(t78970) ? t78970 : get(({ Value t78969 = get(s2_39882, NM(2031), SITE(50238)); element(t78969, get(q2_39904, NM(2058), SITE(50239))); }), NM(2059), SITE(50240)); })) ? 0.5 : 0.0))); }); (num(t78972) - (equal(get(q2_39904, NM(193), SITE(50241)), TX(3278)) ? 1.0 : 0.0)); }); (t78976 + (truthy(({ const Value t78975 = get(q2_39904, NM(1448), SITE(50242)); !truthy(t78975) ? t78975 : ({ const Value t78973 = refs_39883; ({ const Value t78974[] = {Value(function(w5189, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78973, NM(55), SITE(50243), t78974, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78977 - (((equal(get(q2_39904, NM(56), SITE(50244)), TX(3256)) && !truthy(get(q2_39904, NM(1448), SITE(50245)))) && less(get(s2_39882, NM(64), SITE(50246)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156353
Value w5227(const Call& c) { (void)c;     Value p3_40021 = c[0]; 
(void)({ const Value t79295 = p3_40021; ({ const Value t79296[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79295, NM(126), SITE(50510), t79296, uint32_t(5)); }); });
(void)({ const Value t79297 = p3_40021; ({ const Value t79298[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79297, NM(126), SITE(50511), t79298, uint32_t(5)); }); });
return undefined;
}
// function 156652
Value w5255(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p5_40177 = c[0]; 
return f5220(p5_40177, get(s2_40132, NM(2174), SITE(50678)), undefined);
}
// function 157261
Value w5315(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40353 = c[0]; 
return ({ const Value t79979[] = {p3_40353, Value(0.14), TX(3914)}; call(G.spanner_1530, undefined, t79979, uint32_t(3)); });
}
// function 157715
Value w5361(const Call& c) { (void)c;     Value q2_40528 = c[0]; 
return listed({get(q2_40528, NM(49), SITE(51117)), q2_40528});
}
// function 158969
Value w5465(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40904 = c[0]; 
(void)({ const Value t81321 = p3_40904; ({ const Value t81322[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81323[] = {TX(4137)}; call(dim12_40819, undefined, t81323, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81321, NM(126), SITE(51669), t81322, uint32_t(7)); }); });
(void)({ const Value t81324 = p3_40904; ({ const Value t81325[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81326[] = {TX(4138)}; call(dim12_40819, undefined, t81326, uint32_t(1)); })}; invoke(t81324, NM(126), SITE(51670), t81325, uint32_t(5)); }); });
return undefined;
}
// function 160027
Value w5543(const Call& c) { (void)c;   const Value p2_41106 = c.fn->held_()[0];  const Value t82105 = listOf(c[0]); Value a2_41107 = element(t82105, 0.0); Value b_41108 = element(t82105, 1.0); Value h4_41109 = element(t82105, 2.0); 
(void)({ const Value t82106 = p2_41106; ({ const Value t82107[] = {Value((num(b_41108) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41107, Value(0.0)}; invoke(t82106, NM(126), SITE(52088), t82107, uint32_t(6)); }); });
(void)({ const Value t82108 = p2_41106; ({ const Value t82109[] = {b_41108, Value(0.15), Value(0.022), TX(4272), Value(0.0)}; invoke(t82108, NM(112), SITE(52089), t82109, uint32_t(5)); }); });
(void)({ const Value t82110 = p2_41106; ({ const Value t82111[] = {Value((num(b_41108) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41109, Value(0.0)}; invoke(t82110, NM(126), SITE(52090), t82111, uint32_t(6)); }); });
return undefined;
}
// function 160834
Value w5581(const Call& c) { (void)c;     Value p2_41224 = c[0]; 
(void)({ const Value t82440 = p2_41224; ({ const Value t82441[] = {TX(4369), TX(4360)}; invoke(t82440, NM(217), SITE(52234), t82441, uint32_t(2)); }); });
return undefined;
}
// function 161037
Value w5624(const Call& c) { (void)c;   const double j_41348 = num(c.fn->held_()[0]);  Value p2_41352 = c[0]; 
{ double n3_41353 = 0.0;
for (; (n3_41353 < 3.0); (n3_41353 = (n3_41353 + 1.0))) {
(void)({ const Value t82736 = p2_41352; ({ const Value t82737[] = {Value(0.0), Value(((0.1 + (n3_41353 * 0.08)) + j_41348)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4406), Value((0.3 - (n3_41353 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82736, NM(175), SITE(52415), t82737, uint32_t(7)); }); });
} }
return undefined;
}
// painter 161389
Value f5738(Value who4_41695, Value q2_41696, Value t_41697, double v_41698, Value more7_41699) { Globals& G = *now_; 
Value m3_41700 = ({ Obj* t83339 = object(9); t83339->put(NM(909), who4_41695); t83339->put(NM(7), Value(((({ Value t83340 = get(q2_41696, NM(7), SITE(52852)); (num(t83340) - G.GAP4_5136); }) - 0.115) - 0.42))); t83339->put(NM(114), Value(1.0)); t83339->put(NM(113), TX(766)); t83339->put(NM(122), t_41697); t83339->put(NM(57), TX(4461)); t83339->put(NM(111), Value((num(get(q2_41696, NM(7), SITE(52853))) / 0.42))); t83339->put(NM(634), Value((truthy(get(q2_41696, NM(635), SITE(52854))) ? 0.0 : 0.58))); copyInto(t83339, more7_41699); Value{t83339}; });
(void)({ const Value t83341 = made(SHAPE(941), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41696, NM(635), SITE(52855))) ? 0.06 : 1.15)), Value((truthy(get(q2_41696, NM(635), SITE(52856))) ? 0.0 : (-0.35)))}); set(m3_41700, NM(633), t83341, SITE(52857)); t83341; });
double h4_41701 = ((truthy(get(q2_41696, NM(635), SITE(52858))) ? 0.9 : 0.58) - 0.01); double a2_41702 = ((num(get(get(m3_41700, NM(633), SITE(52859)), NM(639), SITE(52860))) * 0.6) + 0.04); Value k_41703 = ({ const Value t83345 = ({ Value t83343; t83343 = ({ const Value t83344 = more7_41699; if (t83344.none()) goto L83342; get(t83344, NM(135), SITE(52861)); }); L83342: t83343; }); truthy(t83345) ? t83345 : Value(1.0); }); double sx_41704 = (std::sin(a2_41702) * 0.52); double sy_41705 = (h4_41701 + (std::cos(a2_41702) * 0.52));
(void)({ Value t83349 = get(m3_41700, NM(633), SITE(52865)); ({ const Value t83348 = listed({Value(((({ double t83347 = (({ Value t83346 = get(q2_41696, NM(7), SITE(52862)); (num(t83346) - G.GAP4_5136); }) - 0.115); (t83347 - num(get(m3_41700, NM(7), SITE(52863)))); }) / num(k_41703)) - sx_41704)), Value((((num(get(q2_41696, NM(8), SITE(52864))) - 0.03) / num(k_41703)) - sy_41705))}); set(t83349, NM(90), t83348, SITE(52866)); t83348; }); });
return m3_41700;
}
// rub 161846
Value f5833(Value c2_42089) { 
const Value t84021 = c2_42089; needObject(t84021); Value G16_42090 = get(t84021, NM(425), SITE(53239)); Value bike2_42091 = get(G16_42090, NM(1133), SITE(53240)); Value X_42092 = (truthy(bike2_42091) ? add(get(G16_42090, NM(1916), SITE(53241)), Value(0.12)) : Value((({ Value t84022 = get(get(G16_42090, NM(359), SITE(53242)), NM(7), SITE(53243)); (num(t84022) - num(get(get(G16_42090, NM(359), SITE(53244)), NM(126), SITE(53245)))); }) - 0.3))); double y_42093 = (truthy(bike2_42091) ? (num(get(G16_42090, NM(428), SITE(53246))) * 0.62) : Jmax(0.42, num(add(get(G16_42090, NM(528), SITE(53247)), Value(0.3))))); double mx_42094 = (num(X_42092) - 0.62);
return made(SHAPE(848), {TX(458), listed({X_42092, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42089, NM(909), SITE(53248)), TX(3936)})}), listed({listed({Value(0.0), TX(4520), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5834, "at", 1, {c2_42089, Value(mx_42094), X_42092, Value(y_42093)}, 0))});
}
// function 164584
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]);  Value p2_42587 = c[0]; 
return ({ const Value t84890[] = {p2_42587, Value(h4_42558)}; call(G.lid5_5261, undefined, t84890, uint32_t(2)); });
}
// __export 2
Value w6098(const Call& c) { Globals& G = *now_; (void)c;     Value target_43180 = c[0]; Value all6_43181 = c[1]; Value name_43182{};
for (Keys t87385(all6_43181); t87385.next();) { name_43182 = t87385.now();
(void)({ const Value t87386[] = {target_43180, name_43182, made(SHAPE(1074), {element(all6_43181, name_43182), Value(true)})}; call(G.__defProp_1, undefined, t87386, uint32_t(3)); });
}
return undefined;
}
// function 12
Value w6106(const Call& c) { (void)c;   const Value no_43183 = c.fn->held_()[0];   
return made(SHAPE(1077), {Value(false), no_43183, no_43183});
}
// function 883
Value w6226(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43555 = num(c.fn->held_()[0]); const Value x_43552 = c.fn->held_()[1]; const double cnt_43559 = num(c.fn->held_()[2]); const double W8_43558 = num(c.fn->held_()[3]); const double dx_43560 = num(c.fn->held_()[4]); const Value t_43551 = c.fn->held_()[5]; const Value w_43553 = c.fn->held_()[6];  const Value t88339 = listOf(c[0]); Value k_43565 = element(t88339, 0.0); Value top2_43566 = element(t88339, 2.0); Value col_43567 = element(t88339, 3.0); Value low9_43568 = element(t88339, 4.0); Value mul_43569 = element(t88339, 5.0); Value unit3_43570 = element(t88339, 6.0); Value t88340 = element(t88339, 7.0); if (t88340.undef()) t88340 = Value(0.0); Value plus2_43571 = t88340; Value dec_43572 = element(t88339, 8.0); Value q2_43573 = c[1]; 
double y02_43574 = ((num(add(q2_43573, Value(1.0))) * lh_43555) - 4.0); double H6_43575 = (lh_43555 - 9.0); Value B12_43576 = element(get(self, NM(2477), SITE(57436)), k_43565);
(void)({ const Value t88341 = col_43567; set(x_43552, NM(158), t88341, SITE(57437)); t88341; });
(void)({ const double t88342 = 1.5; set(x_43552, NM(162), Value(t88342), SITE(57438)); t88342; });
(void)({ const Value t88343 = TX(82); set(x_43552, NM(156), t88343, SITE(57439)); t88343; });
(void)({ const Value t88344 = x_43552; invoke(t88344, NM(159), SITE(57440), nullptr, uint32_t(0)); });
{ double j_43579 = 0.0;
for (; (j_43579 < cnt_43559); (j_43579 = (j_43579 + 1.0))) {
{
Value v2_43580 = element(B12_43576, ({ double t88347 = ({ double t88346 = (num(get(self, NM(110), SITE(57441))) - cnt_43559); (t88346 + j_43579); }); Jmod(t88347, num(get(self, NM(115), SITE(57442)))); })); double px3_43581 = (W8_43558 - (((cnt_43559 - 1.0) - j_43579) * dx_43560)); double py2_43582 = (y02_43574 - (num(({ const Value t88348[] = {Value(({ double t88349 = (num(v2_43580) - num(low9_43568)); (t88349 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88348, uint32_t(1)); })) * H6_43575));
if (truthy(j_43579)) { (void)({ const Value t88350 = x_43552; ({ const Value t88351[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88350, NM(165), SITE(57443), t88351, uint32_t(2)); }); });
 } else { (void)({ const Value t88352 = x_43552; ({ const Value t88353[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88352, NM(166), SITE(57444), t88353, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88354 = x_43552; invoke(t88354, NM(163), SITE(57445), nullptr, uint32_t(0)); });
Value v_43577 = ({ const Value t88355 = element(t_43551, k_43565); !t88355.none() ? t88355 : Value(0.0); });
(void)({ const Value t88356 = col_43567; set(x_43552, NM(25), t88356, SITE(57446)); t88356; });
(void)({ const Value t88357 = x_43552; invoke(t88357, NM(159), SITE(57447), nullptr, uint32_t(0)); });
(void)({ const Value t88358 = x_43552; ({ const Value t88359[] = {Value(W8_43558), Value((y02_43574 - (num(({ const Value t88360[] = {Value(({ double t88361 = (num(v_43577) - num(low9_43568)); (t88361 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88360, uint32_t(1)); })) * H6_43575))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88358, NM(175), SITE(57448), t88359, uint32_t(5)); }); });
(void)({ const Value t88362 = x_43552; invoke(t88362, NM(161), SITE(57449), nullptr, uint32_t(0)); });
Value D9_43578 = ({ const Value t88363 = dec_43572; !t88363.none() ? t88363 : Value((equal(k_43565, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88368 = ({ const Value t88364[] = {({ const Value t88365 = get(self, NM(760), SITE(57450)); ({ const Value t88366[] = {k_43565, add(Value((num(v_43577) * num(mul_43569))), plus2_43571), Value(((num(top2_43566) - num(low9_43568)) * num(mul_43569))), D9_43578}; invoke(t88365, NM(53), SITE(57451), t88366, uint32_t(4)); }); }), D9_43578}; call(G.fix_32, undefined, t88364, uint32_t(2)); }); double t88369 = (num(w_43553) - 2.0); double t88370 = ((num(q2_43573) * lh_43555) + Jmin((lh_43555 - 4.0), 32.0)); Value t88371 = ({ const Value t88367[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88367, uint32_t(2)); }); f4(x_43552, t88368, Value(t88369), Value(t88370), t88371, get(G.C_30, NM(37), SITE(57452)), undefined); });
if ((lh_43555 > 52.0)) {
(void)({ const Value t88372[] = {x_43552, unit3_43570, Value((num(w_43553) - 2.0)), Value(((num(q2_43573) * lh_43555) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57453)), TX(9)}; call(G.label_52, undefined, t88372, uint32_t(7)); });
}
return undefined;
}
// live 2007
Value w6332(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44220 = c[0]; Value S37_44221 = c[1]; Value D9_44222 = c[2]; Value v_44223 = c[3]; 
Value t_44224 = get(v_44223, NM(122), SITE(58440)); Value N8_44225 = TX(5483); Value hub2_44226 = TX(1710);
(void)({ const Value t89942 = listed({({ const Value t89940[] = {t_44224, D9_44222}; call(fuel2_43704, undefined, t89940, uint32_t(2)); }), ({ const Value t89941[] = {t_44224}; call(water5_43703, undefined, t89941, uint32_t(1)); })}); ({ const Value t89943[] = {Value(function(w6333, "", 2, {p_44220, clk2_43698, clamp52_43700, N8_44225, hub2_44226, self}, 2))}; invoke(t89942, NM(21), SITE(58441), t89943, uint32_t(1)); }); });
(void)({ const Value t89949 = listed({listed({TX(5473), ({ const Value t89944 = get(v_44223, NM(101), SITE(58442)); !truthy(t89944) ? t89944 : Value(!truthy(get(t_44224, NM(2322), SITE(58443)))); })}), listed({TX(5473), ({ const Value t89947 = ({ const Value t89945 = get(v_44223, NM(101), SITE(58444)); !truthy(t89945) ? t89945 : get(t_44224, NM(2322), SITE(58445)); }); !truthy(t89947) ? t89947 : Value(less(({ const Value t89946 = get(t_44224, NM(2481), SITE(58446)); truthy(t89946) ? t89946 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89948 = get(v_44223, NM(101), SITE(58447)); !truthy(t89948) ? t89948 : Value(!!truthy(get(t_44224, NM(2522), SITE(58448)))); })}), listed({TX(5473), Value(!!truthy(get(t_44224, NM(552), SITE(58449))))})}); ({ const Value t89950[] = {Value(function(w6334, "", 2, {p_44220}, 2))}; invoke(t89949, NM(21), SITE(58450), t89950, uint32_t(1)); }); });
(void)f6257(p_44220, get(v_44223, NM(899), SITE(58451)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89951 = p_44220; ({ const Value t89952[] = {get(v_44223, NM(35), SITE(58452)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89953 = v_44223; ({ const Value t89954[] = {TX(5476), TX(5484)}; invoke(t89953, NM(239), SITE(58453), t89954, uint32_t(2)); }); }), ({ Obj* t89955 = object(2); copyInto(t89955, SANS3_43712); t89955->put(NM(2461), Value(14.0)); Value{t89955}; })}; invoke(t89951, NM(2508), SITE(58454), t89952, uint32_t(6)); }); });
for (Walk t89956(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89958[] = {Value(((-128.0) + (256.0 * num(f6262(v_44223, f6258(D9_44222, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89958, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89959 = p_44220; ({ const Value t89960[] = {S37_44221, get(v_44223, NM(0), SITE(58455))}; invoke(t89959, NM(1385), SITE(58456), t89960, uint32_t(2)); }); })})})); t89956.next();) { const Value t89957 = listOf(t89956.now()); Value X_44234 = element(t89957, 0.0); Value y_44235 = element(t89957, 1.0); Value L3_44236 = element(t89957, 2.0); Value w_44237 = element(t89957, 3.0);
{
(void)({ const Value t89961 = p_44220; ({ const Value t89962[] = {X_44234, y_44235, w_44237, TX(5207), L3_44236, Value(3.0), N8_44225, Value(0.0)}; invoke(t89961, NM(552), SITE(58457), t89962, uint32_t(8)); }); });
(void)({ const Value t89963 = p_44220; ({ const Value t89964[] = {X_44234, y_44235, Value(9.0), hub2_44226}; invoke(t89963, NM(231), SITE(58458), t89964, uint32_t(4)); }); });
(void)({ const Value t89965 = p_44220; ({ const Value t89966[] = {X_44234, y_44235, Value(9.0), Value(0.9), TX(5485)}; invoke(t89965, NM(47), SITE(58459), t89966, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2540
Value f6377(Value s2_44561, double x_44562, double y_44563, double w_44564, Value p_44556) { 
(void)({ const Value t90822 = p_44556; ({ const Value t90823[] = {Value((x_44562 - (w_44564 / 2.0))), Value((y_44563 - 6.0)), Value(w_44564), Value(12.0), Value(1.0), TX(5640), TX(5255), Value(0.5)}; invoke(t90822, NM(82), SITE(58952), t90823, uint32_t(8)); }); });
(void)({ const Value t90824 = p_44556; ({ const Value t90825[] = {s2_44561, Value(x_44562), Value(y_44563), Value(8.4), TX(5624), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44564 - 4.0)), Value(4.5)})}; invoke(t90824, NM(596), SITE(58953), t90825, uint32_t(6)); }); });
return undefined;
}
// back 2659
Value w6387(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44629 = c[0]; Value S37_44630 = c[1]; Value D9_44631 = c[2]; 
Value W8_44632 = TX(5659); Value st4_44633 = made(SHAPE(1085), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90957 = p_44629; ({ const Value t90958[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90959 = p_44629; ({ const Value t90960[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5660), TX(5526), TX(5601)}; invoke(t90959, NM(1062), SITE(59030), t90960, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90957, NM(278), SITE(59031), t90958, uint32_t(5)); }); });
(void)({ const Value t90961 = get(p_44629, NM(7), SITE(59032)); ({ const Value t90962[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90961, NM(1124), SITE(59033), t90962, uint32_t(1)); }); });
(void)({ const Value t90963 = TX(5661); set(get(p_44629, NM(7), SITE(59034)), NM(158), t90963, SITE(59035)); t90963; });
(void)({ const double t90964 = 0.8; set(get(p_44629, NM(7), SITE(59036)), NM(162), Value(t90964), SITE(59037)); t90964; });
(void)({ const Value t90965 = get(p_44629, NM(7), SITE(59038)); ({ const Value t90966[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90965, NM(361), SITE(59039), t90966, uint32_t(4)); }); });
(void)({ const Value t90967 = get(p_44629, NM(7), SITE(59040)); ({ const Value t90968[] = {Value(array())}; invoke(t90967, NM(1124), SITE(59041), t90968, uint32_t(1)); }); });
(void)({ const Value t90969 = p_44629; ({ const Value t90970[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5168), TX(5662), Value(1.0)}; invoke(t90969, NM(82), SITE(59042), t90970, uint32_t(8)); }); });
for (Walk t90971(({ Arr* t90973 = array(3); t90973->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90973->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90973, ({ const Value t90974 = get(self, NM(1154), SITE(59043)); ({ const Value t90975[] = {Value(function(w6388, "", 1, {}, 2))}; invoke(t90974, NM(16), SITE(59044), t90975, uint32_t(1)); }); })); Value{t90973}; })); t90971.next();) { const Value t90972 = listOf(t90971.now()); Value x_44635 = element(t90972, 0.0); Value y_44636 = element(t90972, 1.0); Value r_44637 = element(t90972, 2.0);
{
(void)({ const Value t90976 = p_44629; ({ const Value t90977[] = {x_44635, y_44636, r_44637, Value(1.4), TX(5663)}; invoke(t90976, NM(47), SITE(59045), t90977, uint32_t(5)); }); });
(void)({ const Value t90978 = p_44629; ({ const Value t90979[] = {x_44635, y_44636, Value((num(r_44637) - 1.0)), TX(5413)}; invoke(t90978, NM(231), SITE(59046), t90979, uint32_t(4)); }); });
}
}
(void)({ const Value t90980 = p_44629; ({ const Value t90981[] = {S37_44630, Value((num(get(S37_44630, NM(1097), SITE(59047))) - 500.0)), get(S37_44630, NM(1097), SITE(59048)), Value(50.4), Value(4.0), TX(5664)}; invoke(t90980, NM(901), SITE(59049), t90981, uint32_t(6)); }); });
(void)({ const Value t90982 = p_44629; ({ const Value t90983[] = {S37_44630, get(S37_44630, NM(1097), SITE(59050)), get(S37_44630, NM(288), SITE(59051)), Value(50.4), Value(4.0), TX(5591)}; invoke(t90982, NM(901), SITE(59052), t90983, uint32_t(6)); }); });
(void)({ const Value t90984 = p_44629; ({ const Value t90985[] = {S37_44630, Value(53.0), made(SHAPE(1138), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44632, W8_44632, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90984, NM(2509), SITE(59053), t90985, uint32_t(3)); }); });
(void)({ const Value t90986 = p_44629; ({ const Value t90987[] = {S37_44630, Value(36.0), Value(8.4), W8_44632, made(SHAPE(1112), {({ Obj* t90988 = object(2); copyInto(t90988, st4_44633); t90988->put(NM(4), Value(0.6)); Value{t90988}; }), TX(5435)})}; invoke(t90986, NM(2510), SITE(59054), t90987, uint32_t(5)); }); });
(void)({ const Value t90989 = p_44629; ({ const Value t90990[] = {add(add(TX(5175), get(S37_44630, NM(2511), SITE(59055))), TX(5665)), Value(57.0), Value(32.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(40.0)})}; invoke(t90989, NM(596), SITE(59056), t90990, uint32_t(6)); }); });
(void)({ const Value t90991[] = {p_44629, Value((-57.0)), Value(14.0), Value(53.0), f6258(D9_44631, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44633, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43728, undefined, t90991, uint32_t(6)); });
(void)({ const Value t90992 = p_44629; ({ const Value t90993[] = {get(U2_43709, NM(115), SITE(59057)), Value((-57.0)), Value(32.0), Value(6.4), TX(5590)}; invoke(t90992, NM(596), SITE(59058), t90993, uint32_t(5)); }); });
for (Walk t90994(({ const Value t90997 = get(self, NM(1154), SITE(59059)); invoke(t90997, NM(51), SITE(59060), nullptr, uint32_t(0)); })); t90994.next();) { const Value t90995 = listOf(t90994.now()); Value i_44638 = element(t90995, 0.0); const Value t90996 = listOf(element(t90995, 1.0)); Value X_44639 = element(t90996, 0.0); Value y_44640 = element(t90996, 1.0); Value n3_44641 = element(t90996, 2.0); Value a2_44642 = element(t90996, 3.0); Value b_44643 = element(t90996, 4.0); Value r_44644 = element(t90996, 5.0);
{
double f3_44645 = (num(r_44644) / 26.0);
{ double k_44646 = 0.0;
for (; (k_44646 <= 8.0); (k_44646 = (k_44646 + 1.0))) {
{
Value w_44647 = ({ const Value t90999[] = {Value(((-120.0) + (30.0 * k_44646)))}; call(clk2_43698, undefined, t90999, uint32_t(1)); }); double c2_44648 = std::cos(num(w_44647)); double s2_44649 = std::sin(num(w_44647)); bool q2_44650 = (Jmod(k_44646, 4.0) == 0.0);
(void)({ const Value t91000 = p_44629; ({ const Value t91001[] = {(((equal(i_44638, Value(1.0)) || equal(i_44638, Value(3.0))) ? (k_44646 == 8.0) : (k_44646 == 0.0)) ? TX(5594) : W8_44632), Value((q2_44650 ? 1.9 : 1.0)), add(X_44639, Value((c2_44648 * num(r_44644)))), add(y_44640, Value((s2_44649 * num(r_44644)))), add(X_44639, Value(((c2_44648 * (q2_44650 ? 20.0 : 22.6)) * f3_44645))), add(y_44640, Value(((s2_44649 * (q2_44650 ? 20.0 : 22.6)) * f3_44645)))}; invoke(t91000, NM(48), SITE(59061), t91001, uint32_t(6)); }); });
}
} }
if (equal(a2_44642, TX(1893))) {
{
(void)({ const Value t91002 = p_44629; ({ const Value t91003[] = {a2_44642, Value((num(X_44639) - 13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91002, NM(596), SITE(59062), t91003, uint32_t(6)); }); });
(void)({ const Value t91004 = p_44629; ({ const Value t91005[] = {b_44643, add(X_44639, Value(13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91004, NM(596), SITE(59063), t91005, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t91006 = p_44629; ({ const Value t91007[] = {a2_44642, Value((num(X_44639) - (13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91006, NM(2508), SITE(59064), t91007, uint32_t(6)); }); });
(void)({ const Value t91008 = p_44629; ({ const Value t91009[] = {b_44643, add(X_44639, Value((13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91008, NM(2508), SITE(59065), t91009, uint32_t(6)); }); });
}
}
(void)({ const Value t91010 = p_44629; ({ const Value t91011[] = {({ const Value t91012 = n3_44641; truthy(t91012) ? t91012 : TX(3837); }), X_44639, add(y_44640, Value((21.5 * f3_44645))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t91010, NM(596), SITE(59066), t91011, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3146
Value w6436(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44969 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44974 = c.fn->held_()[3]; const Value hub2_44975 = c.fn->held_()[4];  Value f3_44976 = c[0]; Value i_44977 = c[1]; 
const Value t91725 = listOf(element(get(self, NM(1154), SITE(59471)), i_44977)); Value X_44978 = element(t91725, 0.0); Value y_44979 = element(t91725, 1.0); Value d_44980 = element(t91725, 2.0);
(void)({ const Value t91726 = p_44969; ({ const Value t91727[] = {X_44978, y_44979, ({ const Value t91728[] = {Value((num(d_44980) * (90.0 - (96.0 * num(({ const Value t91729[] = {f3_44976, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91729, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91728, uint32_t(1)); }), TX(5207), Value(26.0), Value(2.2), N8_44974, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91726, NM(552), SITE(59472), t91727, uint32_t(9)); }); });
(void)({ const Value t91730 = p_44969; ({ const Value t91731[] = {X_44978, y_44979, Value(7.0), hub2_44975}; invoke(t91730, NM(231), SITE(59473), t91731, uint32_t(4)); }); });
return undefined;
}
// function 3806
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45008 = c.fn->held_()[0];  Value k_45009 = c[0]; 
return Value((equal(get(element(G.KITS_92, k_45009), NM(929), SITE(59532)), place9_45008) || equal(get(element(G.KITS_92, k_45009), NM(1379), SITE(59533)), place9_45008)));
}
// back 6053
Value w6675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46223 = c[0]; Value S37_46224 = c[1]; 
(void)({ const Value t95026 = p_46223; ({ const Value t95027[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5396), TX(6040), Value(1.4)}; invoke(t95026, NM(278), SITE(61593), t95027, uint32_t(5)); }); });
(void)({ const Value t95028 = p_46223; ({ const Value t95029[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95028, NM(82), SITE(61594), t95029, uint32_t(7)); }); });
(void)({ const Value t95030 = p_46223; ({ const Value t95031[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95030, NM(82), SITE(61595), t95031, uint32_t(7)); }); });
{ double i_46228 = 0.0;
for (; (i_46228 < 5.0); (i_46228 = (i_46228 + 1.0))) {
(void)({ const Value t95033 = p_46223; ({ const Value t95034[] = {TX(6234), Value(1.0), Value((-134.0)), Value((34.0 - (i_46228 * 24.0))), Value(22.0), Value((34.0 - (i_46228 * 24.0)))}; invoke(t95033, NM(48), SITE(61596), t95034, uint32_t(6)); }); });
} }
(void)({ const Value t95035[] = {Value(36.0), Value(function(w6676, "", 2, {p_46223, S37_46224, self}, 2))}; call(G.rowOf_137, undefined, t95035, uint32_t(2)); });
double n3_46225 = ({ Value t95036 = get(S37_46224, NM(288), SITE(61597)); (num(t95036) / num(get(S37_46224, NM(2534), SITE(61598)))); }); Value e_46226 = ({ const Value t95037 = p_46223; ({ const Value t95038[] = {S37_46224, Value((152.0 / n3_46225)), Value(9.6)}; invoke(t95037, NM(304), SITE(61599), t95038, uint32_t(3)); }); });
{ Value i_46231 = Value(0.0);
for (; less(i_46231, Value(n3_46225), 2); (void)(i_46231 = add(i_46231, e_46226))) {
(void)({ const Value t95040 = p_46223; ({ const Value t95041[] = {Value(({ double t95043 = ({ Value t95042 = i_46231; (num(t95042) * num(get(S37_46224, NM(2534), SITE(61600)))); }); (t95043 / num(get(S37_46224, NM(2511), SITE(61601)))); })), ({ const Value t95044[] = {({ const Value t95045 = self; ({ const Value t95046[] = {Value((num(i_46231) / n3_46225))}; invoke(t95045, NM(83), SITE(61602), t95046, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_98, undefined, t95044, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95048 = ({ Value t95047 = i_46231; (num(t95047) * num(get(S37_46224, NM(2534), SITE(61603)))); }); less(Value(t95048), get(S37_46224, NM(1097), SITE(61604)), 3); }) ? TX(6235) : TX(6236)), ({ Obj* t95049 = object(2); copyInto(t95049, G.SQUARE_131); t95049->put(NM(122), Value(0.13)); Value{t95049}; })}; invoke(t95040, NM(2508), SITE(61605), t95041, uint32_t(6)); }); });
} }
Value x_46227 = get(p_46223, NM(7), SITE(61606));
(void)({ const Value t95050 = TX(6236); set(x_46227, NM(158), t95050, SITE(61607)); t95050; });
(void)({ const double t95051 = 1.4; set(x_46227, NM(162), Value(t95051), SITE(61608)); t95051; });
(void)({ const Value t95052 = x_46227; invoke(t95052, NM(159), SITE(61609), nullptr, uint32_t(0)); });
{ double i_46232 = 0.0;
for (; (i_46232 <= 40.0); (i_46232 = (i_46232 + 1.0))) {
(void)({ const Value t95054 = x_46227; ({ const Value t95055[] = {({ const Value t95056 = self; ({ const Value t95057[] = {Value((i_46232 / 40.0))}; invoke(t95056, NM(83), SITE(61610), t95057, uint32_t(1)); }); }), Value((num(({ const Value t95058 = self; ({ const Value t95059[] = {Value((i_46232 / 40.0))}; invoke(t95058, NM(830), SITE(61611), t95059, uint32_t(1)); }); })) - 3.0))}; invoke(t95054, NM(165), SITE(61612), t95055, uint32_t(2)); }); });
} }
(void)({ const Value t95060 = x_46227; invoke(t95060, NM(163), SITE(61613), nullptr, uint32_t(0)); });
(void)({ const Value t95061 = p_46223; ({ const Value t95062[] = {add(TX(5421), get(S37_46224, NM(2511), SITE(61614))), Value((-56.0)), Value(64.0), Value(7.8), TX(4163)}; invoke(t95061, NM(596), SITE(61615), t95062, uint32_t(5)); }); });
(void)({ const Value t95063 = p_46223; ({ const Value t95064[] = {TX(5372), Value(90.0), Value(62.0), Value(7.8), TX(4163)}; invoke(t95063, NM(596), SITE(61616), t95064, uint32_t(5)); }); });
(void)({ const Value t95065 = p_46223; ({ const Value t95066[] = {TX(6233), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95065, NM(48), SITE(61617), t95066, uint32_t(6)); }); });
return undefined;
}
// function 7661
Value w6855(const Call& c) { (void)c;     Value c2_47022 = c[0]; 
return listed({get(c2_47022, NM(7), SITE(63335)), get(c2_47022, NM(241), SITE(63336)), get(c2_47022, NM(126), SITE(63337)), ({ const Value t96945 = ({ const Value t96944 = get(c2_47022, NM(115), SITE(63338)); truthy(t96944) ? t96944 : ({ Value t96942; t96942 = ({ const Value t96943 = get(c2_47022, NM(2557), SITE(63339)); if (t96943.none()) goto L96941; element(t96943, 0.0); }); L96941: t96942; }); }); truthy(t96945) ? t96945 : get(c2_47022, NM(239), SITE(63340)); })});
}
// function 8048
Value w6897(const Call& c) { (void)c;   const Value o_47282 = c.fn->held_()[0]; const Value f3_47281 = c.fn->held_()[1];  Value a2_47283 = restArgs(c, 0); 
(void)({ Arr* t97593 = array(1); spread(t97593, a2_47283); const Value t97593r = call(o_47282, undefined, t97593->a, uint32_t(t97593->n)); keep(t97593); t97593r; });
{ try {
(void)({ const Value t97595[] = {({ const Value t97598 = ({ const Value t97596 = a2_47283; ({ const Value t97597[] = {Value(function(w6898, "", 1, {}, 2))}; invoke(t97596, NM(16), SITE(63983), t97597, uint32_t(1)); }); }); ({ const Value t97599[] = {TX(197)}; invoke(t97598, NM(17), SITE(63984), t97599, uint32_t(1)); }); })}; call(f3_47281, undefined, t97595, uint32_t(1)); });
}
 catch (Thrown& t97594) { (void)t97594; 
} }
return undefined;
}
// function 8060
Value w6903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97626 = self; ({ const Value t97627[] = {TX(6443)}; invoke(t97626, NM(2035), SITE(64001), t97627, uint32_t(1)); }); });
}
// function 8194
Value w6917(const Call& c) { (void)c;     Value a2_47325 = c[0]; Value b_47326 = c[1]; 
return Value(({ Value t97804 = element(b_47326, 1.0); (num(t97804) - num(element(a2_47325, 1.0))); }));
}
// near 8992
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47755 = c[0]; 
const Value t98742 = K_47755; needObject(t98742); Value c2_47756 = get(t98742, NM(128), SITE(64936)); Value f3_47757 = get(t98742, NM(181), SITE(64937)); Value dz_47758 = get(t98742, NM(285), SITE(64938)); Value PX_47759 = get(t98742, NM(296), SITE(64939)); Value PY_47760 = get(t98742, NM(297), SITE(64940)); Value world_47761 = get(t98742, NM(119), SITE(64941)); Value s2_47762 = get(t98742, NM(77), SITE(64942)); Value L3_47763 = get(t98742, NM(171), SITE(64943)); Value css12_47764 = get(t98742, NM(233), SITE(64944)); Value mixc16_47765 = get(t98742, NM(234), SITE(64945)); Value bot_47766 = get(t98742, NM(294), SITE(64946)); Value box10_47767 = get(t98742, NM(82), SITE(64947)); Value right_47768 = get(t98742, NM(300), SITE(64948)); Value here3_47769 = get(t98742, NM(120), SITE(64949)); double v_47770 = std::fabs(num(get(K_47755, NM(167), SITE(64950)))); Value q2_47771 = ({ const Value t98743[] = {Value(v_47770), Value(9.0), Value(26.0)}; call(G.ease_225, undefined, t98743, uint32_t(3)); });
if ((v_47770 > 14.0)) {
(void)({ const Value t98744 = self; ({ const Value t98745[] = {K_47755, Value(({ Value t98747 = get(K_47755, NM(846), SITE(64951)); (num(t98747) - (({ double t98746 = Jsign(num(get(K_47755, NM(1402), SITE(64952)))); (t98746 * num(get(K_47755, NM(58), SITE(64953)))); }) * 0.5)); })), get(K_47755, NM(1402), SITE(64954)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t98744, NM(2651), SITE(64955), t98745, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(183), SITE(64956)), SITE(64957)))) {
{ double n3_47783 = 0.0;
for (; (n3_47783 < 3.0); (n3_47783 = (n3_47783 + 1.0))) {
{
(void)({ const Value t98749 = c2_47756; invoke(t98749, NM(159), SITE(64958), nullptr, uint32_t(0)); });
bool any2_47784 = false;
for (Walk t98750(get(self, NM(183), SITE(64959))); t98750.next();) { Value l_47785 = t98750.now();
{
if (({ Value t98751 = get(l_47785, NM(128), SITE(64960)); !equal(t98751, Value(n3_47783)); })) {
continue;
}
double m3_47786 = (num(f3_47757) / num(add(get(l_47785, NM(108), SITE(64961)), dz_47758))); Value x_47787 = ({ const Value t98752[] = {get(l_47785, NM(83), SITE(64962)), get(l_47785, NM(108), SITE(64963))}; call(PX_47759, undefined, t98752, uint32_t(2)); }); Value y_47788 = ({ const Value t98753[] = {({ Value t98756 = ({ const Value t98754 = world_47761; ({ const Value t98755[] = {get(l_47785, NM(83), SITE(64964))}; invoke(t98754, NM(40), SITE(64965), t98755, uint32_t(1)); }); }); add(t98756, get(l_47785, NM(200), SITE(64966))); }), get(l_47785, NM(108), SITE(64967))}; call(PY_47760, undefined, t98753, uint32_t(2)); }); double r_47789 = ({ double t98758 = ((0.11 * m3_47786) * Jmin(1.0, (num(get(l_47785, NM(122), SITE(64968))) * 6.0))); (t98758 * Jmin(1.0, (({ Value t98757 = get(l_47785, NM(75), SITE(64969)); (num(t98757) - num(get(l_47785, NM(122), SITE(64970)))); }) * 3.0))); }); double a2_47790 = (std::cos(num(get(l_47785, NM(95), SITE(64971)))) * r_47789); double b_47791 = ((std::sin((num(get(l_47785, NM(95), SITE(64972))) * 0.7)) * r_47789) * 0.8);
if ((less(x_47787, Value((num(get(box10_47767, NM(7), SITE(64973))) - 5.0)), 0) || less(x_47787, add(right_47768, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t98759 = c2_47756; ({ const Value t98760[] = {Value((num(x_47787) - a2_47790)), Value((num(y_47788) - b_47791))}; invoke(t98759, NM(166), SITE(64974), t98760, uint32_t(2)); }); });
(void)({ const Value t98761 = c2_47756; ({ const Value t98762[] = {add(x_47787, Value(a2_47790)), add(y_47788, Value(b_47791))}; invoke(t98761, NM(165), SITE(64975), t98762, uint32_t(2)); }); });
(void)(any2_47784 = true);
}
}
if (any2_47784) {
{
(void)({ const Value t98767 = ({ const Value t98763[] = {({ const Value t98764 = L3_47763; ({ const Value t98765[] = {({ Value t98766 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t98766, n3_47783); })}; invoke(t98764, NM(267), SITE(64976), t98765, uint32_t(1)); }); }), Value(0.9)}; call(css12_47764, undefined, t98763, uint32_t(2)); }); set(c2_47756, NM(158), t98767, SITE(64977)); t98767; });
(void)({ const double t98768 = 1.5; set(c2_47756, NM(162), Value(t98768), SITE(64978)); t98768; });
(void)({ const Value t98769 = c2_47756; invoke(t98769, NM(163), SITE(64979), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t98770 = (!truthy(get(self, NM(1458), SITE(64980))) || less(q2_47771, Value(0.02), 0)); t98770 ? Value(t98770) : get(here3_47769, NM(453), SITE(64981)); }))) {
return undefined;
}
Value RR_47772 = ({ Value t98771 = get(K_47755, NM(372), SITE(64982)); element(t98771, get(here3_47769, NM(376), SITE(64983))); });
if (truthy(({ const Value t98772 = get(RR_47772, NM(99), SITE(64984)); truthy(t98772) ? t98772 : Value((std::fabs((num(dz_47758) - num(get(self, NM(533), SITE(64985))))) > 0.5)); }))) {
return undefined;
}
double sm_47773 = (v_47770 * 0.03); Value open11_47774 = Value(function(w7010, "open11", 1, {K_47755, self}, 2)); double side7_47775 = (1.0 - (0.35 * num(get(K_47755, NM(332), SITE(64986)))));
Value leaf4_47776 = ({ const Value t98773 = K_47755; ({ const Value t98774[] = {({ const Value t98775 = L3_47763; ({ const Value t98776[] = {({ const Value t98777 = K_47755; ({ const Value t98778[] = {({ const Value t98781 = ({ const Value t98779 = K_47755; ({ const Value t98780[] = {get(RR_47772, NM(1407), SITE(64987))}; invoke(t98779, NM(939), SITE(64988), t98780, uint32_t(1)); }); }); truthy(t98781) ? t98781 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98777, NM(350), SITE(64989), t98778, uint32_t(1)); }); })}; invoke(t98775, NM(267), SITE(64990), t98776, uint32_t(1)); }); })}; invoke(t98773, NM(281), SITE(64991), t98774, uint32_t(1)); }); }); Value dark5_47777 = ({ const Value t98782[] = {leaf4_47776, G.BLACK_262, Value(0.34)}; call(mixc16_47765, undefined, t98782, uint32_t(3)); });
{ double e_47794 = 0.0;
for (; (e_47794 < 5.0); (e_47794 = (e_47794 + 1.0))) {
{
double z_47795 = (18.2 - (e_47794 * 2.1)); double m3_47796 = (num(f3_47757) / num(add(Value(z_47795), dz_47758))); Value y02_47797 = ({ const Value t98784[] = {({ const Value t98785 = world_47761; ({ const Value t98786[] = {s2_47762}; invoke(t98785, NM(40), SITE(64992), t98786, uint32_t(1)); }); }), Value(z_47795)}; call(PY_47760, undefined, t98784, uint32_t(2)); });
if (({ double t98787 = (num(y02_47797) - (0.5 * m3_47796)); less(Value(t98787), add(bot_47766, Value(3.0)), 1); })) {
break;
}
const Value t98788 = listOf(f7011(z_47795, s2_47762, PX_47759, box10_47767, dz_47758, f3_47757, right_47768)); Value a2_47798 = element(t98788, 0.0); Value b_47799 = element(t98788, 1.0); double gap3_47800 = (0.9 + (0.34 * e_47794));
(void)({ const Value t98789 = c2_47756; invoke(t98789, NM(159), SITE(64993), nullptr, uint32_t(0)); });
{ double i_47801 = std::floor(((num(a2_47798) - sm_47773) / gap3_47800));
for (; ({ double t98791 = i_47801; (t98791 <= ((num(b_47799) / gap3_47800) + 1.0)); }); (i_47801 = (i_47801 + 1.0))) {
{
Value r_47802 = ({ const Value t98792[] = {get(world_47761, NM(106), SITE(64994)), Value((1520.0 + e_47794)), Value(i_47801)}; call(G.hash_226, undefined, t98792, uint32_t(3)); });
if (less(r_47802, Value(0.7), 1)) {
continue;
}
double X_47803 = (({ double t98793 = i_47801; (t98793 + (num(r_47802) / 0.7)); }) * gap3_47800);
if ((!truthy(Jmod(i_47801, 9.0)) && !truthy(({ const Value t98794[] = {Value(X_47803)}; call(open11_47774, undefined, t98794, uint32_t(1)); })))) {
continue;
}
double y_47804 = ({ Value t98799 = ({ const Value t98795[] = {({ const Value t98796 = world_47761; ({ const Value t98797[] = {Value(X_47803)}; invoke(t98796, NM(40), SITE(64995), t98797, uint32_t(1)); }); }), Value(z_47795)}; call(PY_47760, undefined, t98795, uint32_t(2)); }); (num(t98799) - ((0.04 + (0.42 * num(({ const Value t98798[] = {get(world_47761, NM(106), SITE(64996)), Value((1526.0 + e_47794)), Value(i_47801)}; call(G.hash_226, undefined, t98798, uint32_t(3)); })))) * m3_47796)); }); double W8_47805 = (sm_47773 * (0.5 + (0.56 * num(({ const Value t98800[] = {get(world_47761, NM(106), SITE(64997)), Value((1523.0 + e_47794)), Value(i_47801)}; call(G.hash_226, undefined, t98800, uint32_t(3)); })))));
if (less(Value(y_47804), add(bot_47766, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t98801 = c2_47756; ({ const Value t98802[] = {({ const Value t98803[] = {Value((X_47803 - W8_47805)), Value(z_47795)}; call(PX_47759, undefined, t98803, uint32_t(2)); }), Value((y_47804 - (({ Value t98808 = ({ const Value t98804 = world_47761; ({ const Value t98805[] = {Value((X_47803 - W8_47805))}; invoke(t98804, NM(40), SITE(64998), t98805, uint32_t(1)); }); }); (num(t98808) - num(({ const Value t98806 = world_47761; ({ const Value t98807[] = {Value(X_47803)}; invoke(t98806, NM(40), SITE(64999), t98807, uint32_t(1)); }); }))); }) * m3_47796)))}; invoke(t98801, NM(166), SITE(65000), t98802, uint32_t(2)); }); });
(void)({ const Value t98809 = c2_47756; ({ const Value t98810[] = {({ const Value t98811[] = {Value((X_47803 + W8_47805)), Value(z_47795)}; call(PX_47759, undefined, t98811, uint32_t(2)); }), Value((y_47804 - (({ Value t98816 = ({ const Value t98812 = world_47761; ({ const Value t98813[] = {Value((X_47803 + W8_47805))}; invoke(t98812, NM(40), SITE(65001), t98813, uint32_t(1)); }); }); (num(t98816) - num(({ const Value t98814 = world_47761; ({ const Value t98815[] = {Value(X_47803)}; invoke(t98814, NM(40), SITE(65002), t98815, uint32_t(1)); }); }))); }) * m3_47796)))}; invoke(t98809, NM(165), SITE(65003), t98810, uint32_t(2)); }); });
}
} }
(void)({ const Value t98819 = ({ const Value t98817[] = {(truthy(double(i32(e_47794) & i32(1.0))) ? dark5_47777 : ({ const Value t98818[] = {leaf4_47776, G.WHITE_263, Value((0.1 * num(get(L3_47763, NM(263), SITE(65004)))))}; call(mixc16_47765, undefined, t98818, uint32_t(3)); })), Value(((0.55 * num(q2_47771)) * side7_47775))}; call(css12_47764, undefined, t98817, uint32_t(2)); }); set(c2_47756, NM(158), t98819, SITE(65005)); t98819; });
(void)({ const double t98820 = (1.3 + (0.35 * e_47794)); set(c2_47756, NM(162), Value(t98820), SITE(65006)); t98820; });
(void)({ const Value t98821 = c2_47756; invoke(t98821, NM(163), SITE(65007), nullptr, uint32_t(0)); });
}
} }
Value trees3_47779 = ({ const Value t98822 = get(RR_47772, NM(219), SITE(65008)); truthy(t98822) ? t98822 : Value(0.0); });
Value low9_47781 = ({ const Value t98823[] = {Value(v_47770), Value(18.0), Value(32.0)}; call(G.ease_225, undefined, t98823, uint32_t(3)); });
if (((((!truthy(get(get(world_47761, NM(78), SITE(65009)), NM(848), SITE(65010))) && !truthy(get(RR_47772, NM(478), SITE(65011)))) && !truthy(get(RR_47772, NM(1292), SITE(65012)))) && less(trees3_47779, Value(0.05), 1)) && less(low9_47781, Value(0.02), 1))) {
{
const Value t98824 = listOf(f7011(14.0, s2_47762, PX_47759, box10_47767, dz_47758, f3_47757, right_47768)); Value a2_47824 = element(t98824, 0.0); Value b_47825 = element(t98824, 1.0); double gap3_47826 = 19.0;
{ double i_47827 = std::floor((num(a2_47824) / gap3_47826));
for (; ({ double t98826 = i_47827; (t98826 <= (num(b_47825) / gap3_47826)); }); (i_47827 = (i_47827 + 1.0))) {
{
Value r_47828 = ({ const Value t98827[] = {get(world_47761, NM(106), SITE(65013)), Value(1532.0), Value(i_47827)}; call(G.hash_226, undefined, t98827, uint32_t(3)); });
if (less(r_47828, Value((0.1 + (0.6 * num(trees3_47779)))), 1)) {
continue;
}
(void)({ double t98834 = (num(({ double t98829 = i_47827; add(Value(t98829), ({ const Value t98828[] = {get(world_47761, NM(106), SITE(65014)), Value(1533.0), Value(i_47827)}; call(G.hash_226, undefined, t98828, uint32_t(3)); })); })) * gap3_47826); double t98835 = (13.5 + (3.5 * num(({ const Value t98830[] = {get(world_47761, NM(106), SITE(65015)), Value(1534.0), Value(i_47827)}; call(G.hash_226, undefined, t98830, uint32_t(3)); })))); double t98836 = (1.8 + (2.6 * num(({ const Value t98831[] = {get(world_47761, NM(106), SITE(65016)), Value(1535.0), Value(i_47827)}; call(G.hash_226, undefined, t98831, uint32_t(3)); })))); double t98837 = (0.7 + (0.9 * num(({ const Value t98832[] = {get(world_47761, NM(106), SITE(65017)), Value(1536.0), Value(i_47827)}; call(G.hash_226, undefined, t98832, uint32_t(3)); })))); Value t98838 = ({ const Value t98833[] = {leaf4_47776, G.BLACK_262, Value((0.16 + (0.22 * num(r_47828))))}; call(mixc16_47765, undefined, t98833, uint32_t(3)); }); f7012(t98834, t98835, t98836, t98837, t98838, true, Value((0.8 * num(low9_47781))), f3_47757, dz_47758, sm_47773, PX_47759, PY_47760, world_47761, q2_47771, box10_47767, right_47768, open11_47774, c2_47756, css12_47764); });
}
} }
}
}
Value tall2_47782 = ({ const Value t98839[] = {Value(v_47770), Value(25.0), Value(38.0)}; call(G.ease_225, undefined, t98839, uint32_t(3)); });
if ((((less(trees3_47779, Value(0.35), 1) && !truthy(get(RR_47772, NM(478), SITE(65018)))) && !truthy(get(RR_47772, NM(1292), SITE(65019)))) && less(tall2_47782, Value(0.02), 1))) {
{
const Value t98840 = listOf(f7011(10.5, s2_47762, PX_47759, box10_47767, dz_47758, f3_47757, right_47768)); Value a2_47829 = element(t98840, 0.0); Value b_47830 = element(t98840, 1.0); double gap3_47831 = 170.0;
{ double i_47832 = (std::floor((num(a2_47829) / gap3_47831)) - 1.0);
for (; ({ double t98842 = i_47832; (t98842 <= (num(b_47830) / gap3_47831)); }); (i_47832 = (i_47832 + 1.0))) {
{
Value r_47833 = ({ const Value t98843[] = {get(world_47761, NM(106), SITE(65020)), Value(1540.0), Value(i_47832)}; call(G.hash_226, undefined, t98843, uint32_t(3)); });
if (less(r_47833, Value(0.5), 0)) {
(void)({ double t98849 = (num(({ double t98845 = i_47832; add(Value(t98845), ({ const Value t98844[] = {get(world_47761, NM(106), SITE(65021)), Value(1541.0), Value(i_47832)}; call(G.hash_226, undefined, t98844, uint32_t(3)); })); })) * gap3_47831); f7012(t98849, 10.5, 0.36, 14.0, ({ const Value t98846[] = {({ const Value t98847 = L3_47763; ({ const Value t98848[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t98847, NM(267), SITE(65022), t98848, uint32_t(1)); }); }), G.BLACK_262, Value(0.35)}; call(mixc16_47765, undefined, t98846, uint32_t(3)); }), false, tall2_47782, f3_47757, dz_47758, sm_47773, PX_47759, PY_47760, world_47761, q2_47771, box10_47767, right_47768, open11_47774, c2_47756, css12_47764); });
}
}
} }
}
}
if (((less(get(here3_47769, NM(104), SITE(65023)), Value(12.0), 1) && less(get(here3_47769, NM(103), SITE(65024)), Value(0.05), 0)) && less(get(K_47755, NM(276), SITE(65025)), Value(0.4), 0))) {
{
(void)({ const Value t98850 = c2_47756; invoke(t98850, NM(159), SITE(65026), nullptr, uint32_t(0)); });
const Value t98851 = listOf(f7011(9.0, s2_47762, PX_47759, box10_47767, dz_47758, f3_47757, right_47768)); Value a2_47834 = element(t98851, 0.0); Value b_47835 = element(t98851, 1.0); double gap3_47836 = 7.0;
{ double i_47837 = std::floor((num(a2_47834) / gap3_47836));
for (; ({ double t98853 = i_47837; (t98853 <= (num(b_47835) / gap3_47836)); }); (i_47837 = (i_47837 + 1.0))) {
{
Value r_47838 = ({ const Value t98854[] = {get(world_47761, NM(106), SITE(65027)), Value(1550.0), Value(i_47837)}; call(G.hash_226, undefined, t98854, uint32_t(3)); });
if (less(r_47838, Value(0.3), 1)) {
continue;
}
double z_47839 = (8.0 + ((5.0 * num(r_47838)) / 0.3)); double X_47840 = (num(({ double t98856 = i_47837; add(Value(t98856), ({ const Value t98855[] = {get(world_47761, NM(106), SITE(65028)), Value(1551.0), Value(i_47837)}; call(G.hash_226, undefined, t98855, uint32_t(3)); })); })) * gap3_47836); double m3_47841 = (num(f3_47757) / num(add(Value(z_47839), dz_47758))); Value x_47842 = ({ const Value t98857[] = {Value(X_47840), Value(z_47839)}; call(PX_47759, undefined, t98857, uint32_t(2)); }); Value y_47843 = ({ const Value t98858[] = {Value((num(get(K_47755, NM(612), SITE(65029))) - 30.0)), bot_47766, ({ const Value t98859[] = {get(world_47761, NM(106), SITE(65030)), Value(1552.0), Value(i_47837)}; call(G.hash_226, undefined, t98859, uint32_t(3)); })}; call(G.mix3_223, undefined, t98858, uint32_t(3)); }); double l_47844 = ((sm_47773 * m3_47841) * 0.5);
(void)({ const Value t98860 = c2_47756; ({ const Value t98861[] = {Value((num(x_47842) - l_47844)), y_47843}; invoke(t98860, NM(166), SITE(65031), t98861, uint32_t(2)); }); });
(void)({ const Value t98862 = c2_47756; ({ const Value t98863[] = {add(x_47842, Value(l_47844)), add(y_47843, Value(((num(({ const Value t98864[] = {get(world_47761, NM(106), SITE(65032)), Value(1553.0), Value(i_47837)}; call(G.hash_226, undefined, t98864, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t98862, NM(165), SITE(65033), t98863, uint32_t(2)); }); });
}
} }
(void)({ const Value t98868 = ({ const Value t98865[] = {({ const Value t98866[] = {get(L3_47763, NM(48), SITE(65034)), G.WHITE_263, Value(0.5)}; call(mixc16_47765, undefined, t98866, uint32_t(3)); }), Value(({ double t98867 = (0.17 * num(q2_47771)); (t98867 * (0.4 + (0.6 * num(get(L3_47763, NM(263), SITE(65035)))))); }))}; call(css12_47764, undefined, t98865, uint32_t(2)); }); set(c2_47756, NM(158), t98868, SITE(65036)); t98868; });
(void)({ const double t98869 = 1.0; set(c2_47756, NM(162), Value(t98869), SITE(65037)); t98869; });
(void)({ const Value t98870 = c2_47756; invoke(t98870, NM(163), SITE(65038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12303
Value w7212(const Call& c) { (void)c;     Value v_48838 = c[0]; 
return Value((num(v_48838) * 0.8));
}
// draw 12444
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48881 = c[0]; Value r_48882 = c[1]; Value s2_48883 = c[2]; 
(void)({ const Value t100994 = P14_48881; ({ const Value t100995[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_481}; invoke(t100994, NM(82), SITE(66515), t100995, uint32_t(5)); }); });
(void)({ const Value t100996 = P14_48881; ({ const Value t100997[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t100998 = P14_48881; ({ const Value t100999[] = {G.SLATE2_487}; invoke(t100998, NM(249), SITE(66516), t100999, uint32_t(1)); }); })}; invoke(t100996, NM(245), SITE(66517), t100997, uint32_t(2)); }); });
(void)({ const Value t101000[] = {P14_48881, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48883}; call(G.win_491, undefined, t101000, uint32_t(8)); });
(void)({ const Value t101001[] = {P14_48881, Value(42.0), Value(8.0), Value(9.0), G.SAND_481, G.SLATE2_487, add(s2_48883, Value(1.0))}; call(G.apse_494, undefined, t101001, uint32_t(7)); });
(void)({ const Value t101002 = P14_48881; ({ const Value t101003[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_481}; invoke(t101002, NM(82), SITE(66518), t101003, uint32_t(5)); }); });
for (Walk t101004(listed({Value(12.0), Value(21.0)})); t101004.next();) { Value b_48884 = t101004.now();
(void)({ const Value t101005 = P14_48881; ({ const Value t101006[] = {listed({listed({listed({Value(0.0), b_48884}), listed({Value(17.0), b_48884})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48881, NM(235), SITE(66519))))))}; invoke(t101005, NM(246), SITE(66520), t101006, uint32_t(3)); }); });
}
(void)({ const Value t101007 = P14_48881; ({ const Value t101008[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48883, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101007, NM(254), SITE(66521), t101008, uint32_t(10)); }); });
(void)({ const Value t101009 = P14_48881; ({ const Value t101010[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48883, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101009, NM(254), SITE(66522), t101010, uint32_t(10)); }); });
(void)({ const Value t101011 = P14_48881; ({ const Value t101012[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t101011, NM(82), SITE(66523), t101012, uint32_t(5)); }); });
(void)({ const Value t101013 = P14_48881; ({ const Value t101014[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t101015 = P14_48881; ({ const Value t101016[] = {G.SLATE2_487}; invoke(t101015, NM(249), SITE(66524), t101016, uint32_t(1)); }); })}; invoke(t101013, NM(245), SITE(66525), t101014, uint32_t(2)); }); });
(void)({ const Value t101017 = P14_48881; ({ const Value t101018[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_481}; invoke(t101017, NM(82), SITE(66526), t101018, uint32_t(5)); }); });
(void)({ const Value t101019[] = {P14_48881, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101019, uint32_t(7)); });
(void)({ const Value t101020[] = {P14_48881, Value(8.5), Value(46.6)}; call(G.cross_492, undefined, t101020, uint32_t(3)); });
return undefined;
}
// lit3 12647
Value w7239(const Call& c) { (void)c;     Value K_48969 = c[0]; Value T4_48970 = c[1]; 
const Value t101250 = K_48969; needObject(t101250); Value c2_48971 = get(t101250, NM(128), SITE(66656)); Value L3_48972 = get(t101250, NM(171), SITE(66657)); Value css12_48973 = get(t101250, NM(233), SITE(66658)); Value mixc16_48974 = get(t101250, NM(234), SITE(66659)); Value v_48975 = ({ const Value t101251 = L3_48972; ({ const Value t101252[] = {Value(0.18)}; invoke(t101251, NM(264), SITE(66660), t101252, uint32_t(1)); }); }); Value base10_48976 = get(T4_48970, NM(240), SITE(66661));
if (less(v_48975, Value(0.02), 0)) {
return T4_48970;
}
Value made4_48977 = construct(global(NM(396), SITE(66662)), nullptr, uint32_t(0)); Value mat5_48978 = Value(function(w7240, "mat5", 2, {base10_48976, made4_48977, mixc16_48974, K_48969, T4_48970, L3_48972, css12_48973, v_48975, c2_48971}, 2));
(void)({ const Value t101253 = get(base10_48976, NM(262), SITE(66663)); set(mat5_48978, NM(262), t101253, SITE(66664)); t101253; });
return ({ Obj* t101254 = object(2); copyInto(t101254, T4_48970); t101254->put(NM(240), mat5_48978); Value{t101254}; });
}
// function 12797
Value w7251(const Call& c) { (void)c;   const Value l_49019 = c.fn->held_()[0]; const Value T4_49020 = c.fn->held_()[1];  Value p_49025 = c[0]; 
return listed({listed({Value(f7250(p_49025, l_49019, T4_49020)), Value((-0.2))}), listed({Value(f7250(p_49025, l_49019, T4_49020)), Value(1.05)})});
}
// wet 12822
Value w7258(const Call& c) { (void)c;     Value K_49045 = c[0]; 
return ({ const Value t101371 = get(({ Value t101369 = get(K_49045, NM(372), SITE(66763)); element(t101369, get(K_49045, NM(373), SITE(66764))); }), NM(421), SITE(66765)); truthy(t101371) ? t101371 : get(({ Value t101370 = get(K_49045, NM(372), SITE(66766)); element(t101370, get(K_49045, NM(375), SITE(66767))); }), NM(421), SITE(66768)); });
}
// function 13747
Value w7328(const Call& c) { (void)c;   const Value z_49519 = c.fn->held_()[0]; const double z2_49521 = num(c.fn->held_()[1]); const Value i_49514 = c.fn->held_()[2]; const double up6_49520 = num(c.fn->held_()[3]); const Value K_49513 = c.fn->held_()[4]; const double w_49522 = num(c.fn->held_()[5]);  Value e_49528 = c[0]; 
return f7327((num(e_49528) / 12.0), z_49519, z2_49521, i_49514, up6_49520, K_49513, w_49522);
}
// function 13820
Value w7341(const Call& c) { (void)c;   const Value foot8_49571 = c.fn->held_()[0]; const double h4_49567 = num(c.fn->held_()[1]); const Value i_49558 = c.fn->held_()[2]; const Value K_49557 = c.fn->held_()[3]; const double w_49568 = num(c.fn->held_()[4]);  Value a2_49591 = c[0]; 
return Value(({ double t102840 = f7335(a2_49591, h4_49567, i_49558); Jmax(t102840, f7337(a2_49591, i_49558, K_49557, w_49568)); }));
}
// maypole 14667
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49925 = c[0]; Value q2_49926 = c[1]; Value T4_49927 = c[2]; 
const Value t103956 = K_49925; needObject(t103956); Value c2_49928 = get(t103956, NM(128), SITE(68612)); const Value t103957 = T4_49927; needObject(t103957); Value x_49929 = get(t103957, NM(7), SITE(68613)); Value y_49930 = get(t103957, NM(8), SITE(68614)); Value m3_49931 = get(t103957, NM(235), SITE(68615));
(void)({ const double t103958 = Jmax(1.4, (0.2 * num(m3_49931))); set(c2_49928, NM(162), Value(t103958), SITE(68616)); t103958; });
{ double e_49932 = 0.0;
for (; (e_49932 < 12.0); (e_49932 = (e_49932 + 1.0))) {
{
(void)({ const Value t103962 = ({ const Value t103960 = T4_49927; ({ const Value t103961[] = {(truthy(double(i32(e_49932) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103960, NM(161), SITE(68617), t103961, uint32_t(1)); }); }); set(c2_49928, NM(158), t103962, SITE(68618)); t103962; });
(void)({ const Value t103963 = c2_49928; invoke(t103963, NM(159), SITE(68619), nullptr, uint32_t(0)); });
(void)({ const Value t103964 = c2_49928; ({ const Value t103965[] = {x_49929, Value((num(y_49930) - (e_49932 * num(m3_49931))))}; invoke(t103964, NM(166), SITE(68620), t103965, uint32_t(2)); }); });
(void)({ const Value t103966 = c2_49928; ({ const Value t103967[] = {x_49929, Value((num(y_49930) - ((e_49932 + 1.0) * num(m3_49931))))}; invoke(t103966, NM(165), SITE(68621), t103967, uint32_t(2)); }); });
(void)({ const Value t103968 = c2_49928; invoke(t103968, NM(163), SITE(68622), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103971 = ({ const Value t103969 = T4_49927; ({ const Value t103970[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103969, NM(161), SITE(68623), t103970, uint32_t(1)); }); }); set(c2_49928, NM(158), t103971, SITE(68624)); t103971; });
(void)({ const double t103972 = Jmax(1.4, (0.24 * num(m3_49931))); set(c2_49928, NM(162), Value(t103972), SITE(68625)); t103972; });
for (Walk t103973(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103973.next();) { const Value t103974 = listOf(t103973.now()); Value b_49933 = element(t103974, 0.0); Value r_49934 = element(t103974, 1.0);
{
(void)({ const Value t103975 = c2_49928; invoke(t103975, NM(159), SITE(68626), nullptr, uint32_t(0)); });
(void)({ const Value t103976 = c2_49928; ({ const Value t103977[] = {x_49929, Value((num(y_49930) - (num(b_49933) * num(m3_49931)))), Value((num(r_49934) * num(m3_49931))), Value((0.26 * num(m3_49931))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103976, NM(160), SITE(68627), t103977, uint32_t(7)); }); });
(void)({ const Value t103978 = c2_49928; invoke(t103978, NM(163), SITE(68628), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103981 = ({ const Value t103979 = T4_49927; ({ const Value t103980[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103979, NM(161), SITE(68629), t103980, uint32_t(1)); }); }); set(c2_49928, NM(25), t103981, SITE(68630)); t103981; });
{ double e_49935 = 0.0;
for (; (e_49935 < 3.0); (e_49935 = (e_49935 + 1.0))) {
for (Walk t103983(listed({Value((-1.0)), Value(1.0)})); t103983.next();) { Value d_49936 = t103983.now();
(void)({ const Value t103984 = c2_49928; ({ const Value t103985[] = {add(x_49929, Value(((num(d_49936) * (0.5 + (e_49935 * 0.1))) * num(m3_49931)))), Value((num(y_49930) - ((4.0 + (e_49935 * 1.2)) * num(m3_49931)))), Value((0.5 * num(m3_49931))), Value((0.4 * num(m3_49931)))}; invoke(t103984, NM(44), SITE(68631), t103985, uint32_t(4)); }); });
}
} }
return undefined;
}
// tanks 16718
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51029 = c[0]; Value r_51030 = c[1]; Value s2_51031 = c[2]; 
double n3_51032 = (3.0 + double(i32((num(({ const Value t107225[] = {Value(2.0)}; call(r_51030, undefined, t107225, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_51033 = 0.0;
for (; (e_51033 < n3_51032); (e_51033 = (e_51033 + 1.0))) {
{
double w_51034 = (15.0 + (7.0 * num(({ const Value t107227[] = {s2_51031, Value(e_51033)}; call(G.hash_226, undefined, t107227, uint32_t(2)); })))); double a2_51035 = ((e_51033 - (n3_51032 / 2.0)) * 23.0); double h4_51036 = (11.0 + (5.0 * num(({ const Value t107228[] = {s2_51031, Value(e_51033), Value(1.0)}; call(G.hash_226, undefined, t107228, uint32_t(3)); }))));
(void)({ const Value t107229 = P14_51029; ({ const Value t107230[] = {Value(a2_51035), Value((-1.0)), Value(w_51034), Value((h4_51036 + 1.0)), ({ Value t107232 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107232, double(i32((num(({ const Value t107231[] = {s2_51031, Value(e_51033), Value(2.0)}; call(G.hash_226, undefined, t107231, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107229, NM(255), SITE(70646), t107230, uint32_t(5)); }); });
(void)({ const Value t107233 = P14_51029; ({ const Value t107234[] = {listed({listed({listed({Value(a2_51035), Value(h4_51036)}), listed({Value((a2_51035 + w_51034)), Value(h4_51036)})}), listed({listed({Value((a2_51035 + (w_51034 * 0.2))), Value(0.0)}), listed({Value((a2_51035 + (w_51034 * 0.7))), Value(h4_51036)})})}), get(P14_51029, NM(239), SITE(70647)), Value(0.7)}; invoke(t107233, NM(246), SITE(70648), t107234, uint32_t(3)); }); });
}
} }
(void)({ const Value t107235 = P14_51029; ({ const Value t107236[] = {listed({listed({listed({Value(((-n3_51032) * 11.5)), Value(2.0)}), listed({Value((n3_51032 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107235, NM(246), SITE(70649), t107236, uint32_t(3)); }); });
return undefined;
}
// has 16830
Value w7534(const Call& c) { (void)c;     Value R3_51131 = c[0]; 
return get(R3_51131, NM(2669), SITE(70800));
}
// function 16854
Value w7543(const Call& c) { (void)c;   const Value k_51160 = c.fn->held_()[0];  Value R3_51164 = c[0]; 
return Value((truthy(element(R3_51164, k_51160)) ? 1.0 : 0.0));
}
// function 18424
Value w7654(const Call& c) { (void)c;     Value __51709 = c[0]; Value e_51710 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51710) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51710) * 0.525)))))});
}
// do 20972
Value w7757(const Call& c) { (void)c;   const double n3_52060 = num(c.fn->held_()[0]); const Value T4_52056 = c.fn->held_()[1];  Value q2_52064 = c[0]; 
(void)({ const double t109644 = n3_52060; set(q2_52064, NM(2700), Value(t109644), SITE(72245)); t109644; });
(void)({ const double t109645 = 0.0; set(q2_52064, NM(2701), Value(t109645), SITE(72246)); t109645; });
if (truthy(({ const Value t109649 = ({ const Value t109646 = get(T4_52056, NM(1071), SITE(72247)); !truthy(t109646) ? t109646 : Value(equal(get(q2_52064, NM(519), SITE(72248)), Value(0.0))); }); !truthy(t109649) ? t109649 : Value(!truthy(get(({ const Value t109647 = get(T4_52056, NM(80), SITE(72249)); ({ const Value t109648[] = {get(q2_52064, NM(77), SITE(72250))}; invoke(t109647, NM(53), SITE(72251), t109648, uint32_t(1)); }); }), NM(453), SITE(72252)))); }))) {
(void)({ const double t109650 = n3_52060; set(q2_52064, NM(2233), Value(t109650), SITE(72253)); t109650; });
}
return undefined;
}
// function 21001
Value w7762(const Call& c) { (void)c;   const Value s2_52074 = c.fn->held_()[0];  Value a2_52080 = c[0]; Value b_52081 = c[1]; 
return Value(({ double t109688 = std::fabs((num(get(a2_52080, NM(77), SITE(72301))) - num(s2_52074))); (t109688 - std::fabs((num(get(b_52081, NM(77), SITE(72302))) - num(s2_52074)))); }));
}
// tail 21672
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52341 = c[0]; Value half5_52342 = c[1]; Value rel_52343 = c[2]; 
return Value((num(add(add(gap3_52341, Value((2.0 * num(half5_52342)))), Value(3.0))) / Jmax(1.0, num(rel_52343))));
}
// step 21697
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52355 = c[0]; Value s2_52356 = c[1]; Value v_52357 = c[2]; Value q2_52358 = c[3]; Value N8_52359 = c[4]; Value st4_52360 = c[5]; Value here3_52361 = c[6]; 
Value T4_52362 = get(self, NM(830), SITE(73087)); Value l_52363 = get(T4_52362, NM(183), SITE(73088)); Value time_52364 = get(T4_52362, NM(123), SITE(73089));
(void)({ const Value t110434 = s2_52356; set(T4_52362, NM(77), t110434, SITE(73090)); t110434; });
(void)({ const Value t110435 = v_52357; set(T4_52362, NM(167), t110435, SITE(73091)); t110435; });
(void)({ const double t110436 = 1.0; set(T4_52362, NM(114), Value(t110436), SITE(73092)); t110436; });
(void)({ const Value t110437 = q2_52358; set(T4_52362, NM(554), t110437, SITE(73093)); t110437; });
(void)({ const Value t110438 = get(T4_52362, NM(924), SITE(73094)); set(T4_52362, NM(53), t110438, SITE(73095)); t110438; });
Value was_52365 = get(self, NM(2727), SITE(73096));
(void)({ const Value t110439 = null; set(self, NM(2727), t110439, SITE(73097)); t110439; });
for (Walk t110440(l_52363); t110440.next();) { Value o_52368 = t110440.now();
if (less(get(o_52368, NM(2728), SITE(73098)), Value(0.0), 1)) {
(void)({ const Value t110441 = o_52368; const Value t110443 = get(t110441, NM(2728), SITE(73099)); const double t110444 = (num(t110443) - num(dt_52355)); set(t110441, NM(2728), Value(t110444), SITE(73100)); t110444; });
} else {
if (({ Value t110445 = get(o_52368, NM(1994), SITE(73101)); !equal(t110445, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t110446 = ({ 0.0; undefined; }); set(o_52368, NM(1994), t110446, SITE(73102)); t110446; });
(void)({ const bool t110447 = false; set(o_52368, NM(1022), Value(t110447), SITE(73103)); t110447; });
}
}
}
}
bool open11_52366 = ((((((equal(N8_52359, Value(1.0)) && !truthy(get(here3_52361, NM(99), SITE(73104)))) && !truthy(get(here3_52361, NM(453), SITE(73105)))) && !truthy(get(st4_52360, NM(854), SITE(73106)))) && less(v_52357, Value(13.0), 1)) && !truthy(get(get(T4_52362, NM(1194), SITE(73107)), NM(2714), SITE(73108)))) && !truthy(lengthOf(get(T4_52362, NM(2729), SITE(73109)), SITE(73110))));
if (equal(get(self, NM(494), SITE(73111)), null)) {
{
(void)({ const double t110452 = ({ Value t110451 = ({ const Value t110448 = self; ({ const Value t110449[] = {st4_52360}; invoke(t110448, NM(304), SITE(73112), t110449, uint32_t(1)); }); }); (num(t110451) * (0.3 + (0.7 * num(({ const Value t110450 = self; invoke(t110450, NM(1269), SITE(73113), nullptr, uint32_t(0)); }))))); }); set(self, NM(494), Value(t110452), SITE(73114)); t110452; });
(void)({ const Value t110455 = ({ const Value t110453 = self; ({ const Value t110454[] = {st4_52360, Value(2.2)}; invoke(t110453, NM(304), SITE(73115), t110454, uint32_t(2)); }); }); set(self, NM(1431), t110455, SITE(73116)); t110455; });
}
}
if ((open11_52366 && less(get(T4_52362, NM(923), SITE(73117)), Value(0.02), 1))) {
{
(void)({ const Value t110456 = self; const Value t110458 = get(t110456, NM(494), SITE(73118)); const double t110459 = (num(t110458) - num(dt_52355)); set(t110456, NM(494), Value(t110459), SITE(73119)); t110459; });
(void)({ const Value t110460 = self; const Value t110462 = get(t110460, NM(1431), SITE(73120)); const double t110463 = (num(t110462) - num(dt_52355)); set(t110460, NM(1431), Value(t110463), SITE(73121)); t110463; });
}
}
if (((equal(N8_52359, Value(1.0)) && !truthy(get(st4_52360, NM(854), SITE(73122)))) && !truthy(get(get(T4_52362, NM(552), SITE(73123)), NM(101), SITE(73124))))) {
(void)({ const Value t110464 = self; ({ const Value t110465[] = {dt_52355, s2_52356, v_52357, st4_52360, Value(open11_52366), time_52364}; invoke(t110464, NM(398), SITE(73125), t110465, uint32_t(6)); }); });
} else {
(void)({ const Value t110466 = null; set(self, NM(1146), t110466, SITE(73126)); t110466; });
}
if (((((equal(N8_52359, Value(1.0)) && !truthy(get(st4_52360, NM(854), SITE(73127)))) && !truthy(get(get(T4_52362, NM(552), SITE(73128)), NM(101), SITE(73129)))) && less(v_52357, Value(3.0), 2)) && less(get(T4_52362, NM(924), SITE(73130)), Value(0.3), 1))) {
{
for (Walk t110467(l_52363); t110467.next();) { Value o_52369 = t110467.now();
if ((less(get(o_52369, NM(114), SITE(73131)), Value(0.0), 0) && !truthy(get(o_52369, NM(523), SITE(73132))))) {
{
double d_52370 = (num(get(o_52369, NM(77), SITE(73133))) - num(s2_52356));
if (((d_52370 > (((-num(({ Value t110468 = get(o_52369, NM(58), SITE(73134)); add(t110468, get(T4_52362, NM(58), SITE(73135))); }))) / 2.0) - 1.0)) && (d_52370 < (40.0 + (num(get(o_52369, NM(167), SITE(73136))) * 3.2))))) {
{
(void)({ const Value t110469 = self; ({ const Value t110470[] = {o_52369, Value((-0.72)), Value(0.5), Value(true)}; invoke(t110469, NM(1994), SITE(73137), t110470, uint32_t(4)); }); });
if ((less(get(o_52369, NM(167), SITE(73138)), Value(6.0), 1) && (d_52370 > 0.0))) {
(void)({ const double t110472 = Jmax(num(({ const Value t110471 = get(o_52369, NM(1920), SITE(73139)); truthy(t110471) ? t110471 : Value(0.0); })), 0.2); set(o_52369, NM(1920), Value(t110472), SITE(73140)); t110472; });
}
}
}
}
}
}
}
}
for (Walk t110473(l_52363); t110473.next();) { Value o_52371 = t110473.now();
if (((((!truthy(get(o_52371, NM(523), SITE(73141))) && (({ Value t110474 = get(o_52371, NM(2730), SITE(73142)); equal(t110474, ({ 0.0; undefined; })); }) || (less(get(o_52371, NM(2731), SITE(73143)), time_52364, 1) && less(({ const Value t110475 = self; ({ const Value t110476[] = {o_52371}; invoke(t110475, NM(519), SITE(73144), t110476, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_52371, NM(167), SITE(73145)), Value(4.0), 1) || !truthy(get(get(get(T4_52362, NM(4), SITE(73146)), NM(78), SITE(73147)), NM(2732), SITE(73148))))) && less((less(get(o_52371, NM(114), SITE(73153)), Value(0.0), 1) ? get(get(o_52371, NM(554), SITE(73149)), NM(115), SITE(73150)) : get(get(o_52371, NM(554), SITE(73151)), NM(235), SITE(73152))), Value(1.5), 0)) && less(({ const Value t110477 = self; ({ const Value t110478[] = {o_52371}; invoke(t110477, NM(519), SITE(73154), t110478, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t110479 = self; ({ const Value t110480[] = {o_52371, dt_52355, st4_52360, s2_52356, v_52357}; invoke(t110479, NM(2733), SITE(73155), t110480, uint32_t(5)); }); });
}
}
if (((((equal(N8_52359, Value(1.0)) && !truthy(get(st4_52360, NM(854), SITE(73156)))) && !truthy(get(get(T4_52362, NM(552), SITE(73157)), NM(101), SITE(73158)))) && less(v_52357, Value(3.0), 1)) && (less(get(T4_52362, NM(924), SITE(73159)), Value(0.15), 1) || less(get(T4_52362, NM(1463), SITE(73160)), Value(0.3), 1)))) {
(void)({ const Value t110481 = self; ({ const Value t110482[] = {T4_52362, dt_52355, st4_52360, s2_52356, v_52357}; invoke(t110481, NM(2733), SITE(73161), t110482, uint32_t(5)); }); });
}
if (truthy(({ const Value t110484 = ({ const Value t110483 = was_52365; !truthy(t110483) ? t110483 : Value(!truthy(get(self, NM(2727), SITE(73162)))); }); !truthy(t110484) ? t110484 : Value(less(get(was_52365, NM(53), SITE(73163)), Value(0.0), 0)); }))) {
(void)({ const Value t110487 = ((({ const double t110486 = (num(({ const Value t110485 = get(was_52365, NM(12), SITE(73164)); !t110485.none() ? t110485 : Value(0.5); })) - num(dt_52355)); set(was_52365, NM(12), Value(t110486), SITE(73165)); t110486; }) > 0.0) ? was_52365 : null); set(self, NM(2727), t110487, SITE(73166)); t110487; });
}
if (truthy(({ const Value t110492 = get(self, NM(1701), SITE(73167)); !truthy(t110492) ? t110492 : Value((({ const Value t110488 = get(self, NM(1701), SITE(73168)); const Value t110490 = get(t110488, NM(122), SITE(73169)); const double t110491 = (num(t110490) - num(dt_52355)); set(t110488, NM(122), Value(t110491), SITE(73170)); t110491; }) < 0.0)); }))) {
(void)({ const Value t110493 = null; set(self, NM(1701), t110493, SITE(73171)); t110493; });
}
for (Walk t110494(get(self, NM(2340), SITE(73172))); t110494.next();) { const Value t110495 = listOf(t110494.now()); Value o_52372 = element(t110495, 0.0); Value e_52373 = element(t110495, 1.0);
if ((!truthy(({ const Value t110496 = l_52363; ({ const Value t110497[] = {o_52372}; invoke(t110496, NM(277), SITE(73173), t110497, uint32_t(1)); }); })) || ((num(time_52364) - num(get(e_52373, NM(122), SITE(73174)))) > 30.0))) {
(void)({ const Value t110498 = get(self, NM(2340), SITE(73175)); ({ const Value t110499[] = {o_52372}; invoke(t110498, NM(496), SITE(73176), t110499, uint32_t(1)); }); });
}
}
for (Walk t110500(l_52363); t110500.next();) { Value o_52374 = t110500.now();
if (!truthy(get(o_52374, NM(523), SITE(73177)))) {
{
Value z2_52375 = ({ const Value t110501 = get(T4_52362, NM(4), SITE(73178)); ({ const Value t110502[] = {get(o_52374, NM(77), SITE(73179)), get(o_52374, NM(53), SITE(73180)), get(o_52374, NM(114), SITE(73181))}; invoke(t110501, NM(108), SITE(73182), t110502, uint32_t(3)); }); });
(void)({ const Value t110509 = ({ const Value t110503[] = {Value((less(get(o_52374, NM(114), SITE(73187)), Value(0.0), 1) ? ((num(({ const Value t110504 = T4_52362; ({ const Value t110505[] = {get(o_52374, NM(554), SITE(73183))}; invoke(t110504, NM(2734), SITE(73184), t110505, uint32_t(1)); }); })) - num(z2_52375)) + 0.85) : ({ Value t110508 = add(z2_52375, Value(0.85)); (num(t110508) - num(({ const Value t110506 = T4_52362; ({ const Value t110507[] = {get(o_52374, NM(554), SITE(73185))}; invoke(t110506, NM(2735), SITE(73186), t110507, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110503, uint32_t(3)); }); set(o_52374, NM(1291), t110509, SITE(73188)); t110509; });
}
}
}
Value z_52367 = add(Value(30.0), ({ const Value t110510[] = {q2_52358, get(T4_52362, NM(924), SITE(73189))}; call(G.oursAt_238, undefined, t110510, uint32_t(2)); }));
(void)({ const Value t110518 = (truthy(get(st4_52360, NM(854), SITE(73193))) ? Value((num(({ const Value t110511 = get(st4_52360, NM(1288), SITE(73190)); truthy(t110511) ? t110511 : Value(0.0); })) * 0.9)) : (less(v_52357, Value(2.0), 0) ? Value(0.0) : ({ const Value t110512[] = {Value((({ double t110517 = (num(({ const Value t110513 = T4_52362; ({ const Value t110514[] = {q2_52358}; invoke(t110513, NM(2734), SITE(73191), t110514, uint32_t(1)); }); })) - num(z_52367)); Jmax(t110517, (num(z_52367) - num(({ const Value t110515 = T4_52362; ({ const Value t110516[] = {q2_52358}; invoke(t110515, NM(2735), SITE(73192), t110516, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110512, uint32_t(3)); }))); set(self, NM(1291), t110518, SITE(73194)); t110518; });
return undefined;
}
// constructor 22340
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52656 = c[0]; 
(void)({ const Value t111213 = T4_52656; set(self, NM(830), t111213, SITE(73945)); t111213; });
(void)({ const double t111214 = 1.0; set(self, NM(642), Value(t111214), SITE(73946)); t111214; });
(void)({ const double t111215 = 0.95; set(self, NM(1735), Value(t111215), SITE(73947)); t111215; });
(void)({ const double t111216 = 0.0; set(self, NM(760), Value(t111216), SITE(73948)); t111216; });
return self;
}
// step 23359
Value w7975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53228 = c[0]; Value dt_53229 = c[1]; Value lead_53230 = c[2]; Value who4_53231 = c[3]; Value want_53232 = c[4]; 
Value T4_53233 = get(self, NM(830), SITE(75452));
Value c2_53234 = get(o_53228, NM(15), SITE(75453));
if (truthy(c2_53234)) {
{
Value e_53235 = ({ const Value t112677 = self; ({ const Value t112678[] = {c2_53234, get(o_53228, NM(114), SITE(75454))}; invoke(t112677, NM(1271), SITE(75455), t112678, uint32_t(2)); }); });
if (truthy(({ const Value t112688 = ({ const Value t112686 = ({ const Value t112684 = ({ const bool t112683 = !truthy(({ const Value t112679 = get(T4_53233, NM(183), SITE(75456)); ({ const Value t112680[] = {c2_53234}; invoke(t112679, NM(277), SITE(75457), t112680, uint32_t(1)); }); })); t112683 ? Value(t112683) : ({ const Value t112681 = self; ({ const Value t112682[] = {o_53228, e_53235, Value((2.5 + (num(get(e_53235, NM(167), SITE(75458))) * 0.4)))}; invoke(t112681, NM(2757), SITE(75459), t112682, uint32_t(3)); }); }); }); truthy(t112684) ? t112684 : Value((less(get(get(o_53228, NM(554), SITE(75460)), NM(115), SITE(75461)), Value(1.5), 1) && less(get(o_53228, NM(114), SITE(75462)), Value(0.0), 1))); }); truthy(t112686) ? t112686 : Value(({ Value t112685 = get(o_53228, NM(2730), SITE(75463)); !equal(t112685, ({ 0.0; undefined; })); })); }); truthy(t112688) ? t112688 : Value(({ Value t112687 = get(T4_53233, NM(123), SITE(75464)); less(t112687, get(o_53228, NM(962), SITE(75465)), 1); })); }))) {
(void)(c2_53234 = null);
} else {
if (truthy(({ const Value t112689 = self; ({ const Value t112690[] = {o_53228, c2_53234}; invoke(t112689, NM(1971), SITE(75466), t112690, uint32_t(2)); }); }))) {
{
(void)(c2_53234 = null);
(void)({ const Value t112691 = add(get(T4_53233, NM(123), SITE(75467)), Value(1.0)); set(o_53228, NM(2790), t112691, SITE(75468)); t112691; });
({ const Value t112692 = get(self, NM(2278), SITE(75469)); const Value t112694 = get(t112692, NM(1931), SITE(75470)); const double t112695 = (num(t112694) + 1.0); set(t112692, NM(1931), Value(t112695), SITE(75471)); t112695; });
}
}
}
if (!truthy(c2_53234)) {
{
(void)({ const Value t112696 = ({ 0.0; undefined; }); set(o_53228, NM(15), t112696, SITE(75472)); t112696; });
return null;
}
}
return ({ const Value t112699 = ({ const Value t112697 = self; ({ const Value t112698[] = {o_53228, c2_53234}; invoke(t112697, NM(84), SITE(75473), t112698, uint32_t(2)); }); }); set(o_53228, NM(2316), t112699, SITE(75474)); t112699; });
}
}
if (truthy(({ const Value t112714 = ({ const Value t112712 = ({ const Value t112711 = ({ const Value t112709 = ({ const Value t112708 = ({ const Value t112706 = ({ const Value t112704 = ({ const bool t112703 = ((((!truthy(who4_53231) || equal(who4_53231, T4_53233)) || !truthy(({ const Value t112700[] = {who4_53231}; call(G.slow_819, undefined, t112700, uint32_t(1)); }))) || ({ Value t112701 = get(who4_53231, NM(114), SITE(75475)); !equal(t112701, get(o_53228, NM(114), SITE(75476))); })) || less(lead_53230, Value((9.0 + (num(get(o_53228, NM(167), SITE(75477))) * 2.0))), 1)); t112703 ? Value(t112703) : ({ const Value t112702[] = {o_53228}; call(G.slow_819, undefined, t112702, uint32_t(1)); }); }); truthy(t112704) ? t112704 : get(o_53228, NM(519), SITE(75478)); }); truthy(t112706) ? t112706 : Value(({ Value t112705 = get(o_53228, NM(1994), SITE(75479)); !equal(t112705, ({ 0.0; undefined; })); })); }); truthy(t112708) ? t112708 : Value(({ Value t112707 = get(o_53228, NM(2730), SITE(75480)); !equal(t112707, ({ 0.0; undefined; })); })); }); truthy(t112709) ? t112709 : get(o_53228, NM(928), SITE(75481)); }); truthy(t112711) ? t112711 : Value(({ Value t112710 = get(o_53228, NM(2467), SITE(75482)); !equal(t112710, ({ 0.0; undefined; })); })); }); truthy(t112712) ? t112712 : Value(less(get(o_53228, NM(2233), SITE(75483)), Value(0.0), 1)); }); truthy(t112714) ? t112714 : Value(({ Value t112713 = get(o_53228, NM(2790), SITE(75484)); less(t112713, get(T4_53233, NM(123), SITE(75485)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t112715 = self; ({ const Value t112716[] = {o_53228, who4_53231, lead_53230, Value(({ double t112723 = (truthy(get(o_53228, NM(593), SITE(75486))) ? 0.9 : 1.6); Jmin(t112723, (0.8 * ({ Value t112722 = ({ const Value t112717[] = {o_53228}; call(G.drive_768, undefined, t112717, uint32_t(1)); }); (num(t112722) - ({ double t112721 = ({ double t112720 = G.G3_818; (t112720 * num(get(({ const Value t112718 = get(T4_53233, NM(80), SITE(75487)); ({ const Value t112719[] = {get(o_53228, NM(77), SITE(75488))}; invoke(t112718, NM(53), SITE(75489), t112719, uint32_t(1)); }); }), NM(391), SITE(75490)))); }); (t112721 * num(get(o_53228, NM(114), SITE(75491)))); })); }))); })), want_53232}; invoke(t112715, NM(1598), SITE(75492), t112716, uint32_t(5)); }); }))) {
{
(void)({ const Value t112724 = add(get(T4_53233, NM(123), SITE(75493)), Value(0.3)); set(o_53228, NM(2790), t112724, SITE(75494)); t112724; });
return null;
}
}
(void)({ const Value t112725 = who4_53231; set(o_53228, NM(15), t112725, SITE(75495)); t112725; });
(void)({ const Value t112726 = add(get(T4_53233, NM(123), SITE(75496)), Value(25.0)); set(o_53228, NM(962), t112726, SITE(75497)); t112726; });
({ const Value t112727 = get(self, NM(2278), SITE(75498)); const Value t112729 = get(t112727, NM(2788), SITE(75499)); const double t112730 = (num(t112729) + 1.0); set(t112727, NM(2788), Value(t112730), SITE(75500)); t112730; });
return ({ const Value t112733 = ({ const Value t112731 = self; ({ const Value t112732[] = {o_53228, who4_53231}; invoke(t112731, NM(84), SITE(75501), t112732, uint32_t(2)); }); }); set(o_53228, NM(2316), t112733, SITE(75502)); t112733; });
}
// engine 24902
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1372), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114613[] = {Value((num(t_53770) * 4.0))}; call(G.sin2_846, undefined, t114613, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114614[] = {Value((num(t_53770) * 5.0))}; call(G.sin2_846, undefined, t114614, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114615[] = {Value((num(t_53770) * 1.4))}; call(G.sin2_846, undefined, t114615, uint32_t(1)); })))))});
}
// kneel 24904
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1374), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114617[] = {Value((num(t_53772) * 6.0))}; call(G.sin2_846, undefined, t114617, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114618[] = {Value((num(t_53772) * 6.0))}; call(G.cos2_847, undefined, t114618, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// function 26191
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value __53996 = c[0]; Value i_53997 = c[1]; 
double x_53998 = ({ double t114992 = ((-0.56) + ((0.94 * ({ double t114990 = Jmod(num(i_53997), 10.0); (t114990 + (0.5 * double(i32(num(({ const Value t114989[] = {Value((num(i_53997) / 10.0))}; call(G.floor_876, undefined, t114989, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114992 + (0.02 * num(({ const Value t114991[] = {Value(3.0), i_53997}; call(G.hash_226, undefined, t114991, uint32_t(2)); })))); }); double y_53999 = ({ double t114995 = (0.92 - (0.085 * num(({ const Value t114993[] = {Value((num(i_53997) / 10.0))}; call(G.floor_876, undefined, t114993, uint32_t(1)); })))); (t114995 + (0.02 * num(({ const Value t114994[] = {Value(4.0), i_53997}; call(G.hash_226, undefined, t114994, uint32_t(2)); })))); }); double r_54000 = (0.013 + (0.006 * num(({ const Value t114996[] = {Value(8.0), i_53997}; call(G.hash_226, undefined, t114996, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53998 - r_54000)), TX(197), Value(y_53999), TX(1433), Value(r_54000), TX(197), Value(r_54000), TX(2595), Value((2.0 * r_54000)), TX(6691), Value(r_54000), TX(197), Value(r_54000), TX(2595), Value(((-2.0) * r_54000)), TX(6692)});
}
// furry 27893
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value l_54049 = c[0]; Value i_54050 = c[1]; Value j_54051 = c[2]; Value len2_54052 = c[3]; Value gap3_54053 = c[4]; 
Value s2_54054 = Value(array());
{ double n3_54055 = 0.0;
for (; ({ double t115061 = n3_54055; less(Value(t115061), lengthOf(l_54049, SITE(77797)), 0); }); (n3_54055 = (n3_54055 + 1.0))) {
{
Value a2_54056 = element(l_54049, n3_54055); Value b_54057 = element(l_54049, ({ double t115062 = (n3_54055 + 1.0); Jmod(t115062, num(lengthOf(l_54049, SITE(77798)))); }));
if ((less(Value(n3_54055), i_54050, 0) || less(Value(n3_54055), j_54051, 3))) {
{
(void)({ const Value t115063 = s2_54054; ({ const Value t115064[] = {glue({TX(1894), element(a2_54056, 0.0), TX(197), element(a2_54056, 1.0)})}; invoke(t115063, NM(2), SITE(77799), t115064, uint32_t(1)); }); });
continue;
}
}
double d_54058 = ({ double t115067 = ({ Value t115065 = element(b_54057, 0.0); (num(t115065) - num(element(a2_54056, 0.0))); }); Jhypot(t115067, ({ Value t115066 = element(b_54057, 1.0); (num(t115066) - num(element(a2_54056, 1.0))); })); }); Value k_54059 = ({ const Value t115068[] = {Value(1.0), Value(Jround((d_54058 / num(gap3_54053))))}; call(G.max4_922, undefined, t115068, uint32_t(2)); }); double u_54060 = (({ Value t115069 = element(b_54057, 0.0); (num(t115069) - num(element(a2_54056, 0.0))); }) / d_54058); double v_54061 = (({ Value t115070 = element(b_54057, 1.0); (num(t115070) - num(element(a2_54056, 1.0))); }) / d_54058);
{ double e_54062 = 0.0;
for (; less(Value(e_54062), k_54059, 0); (e_54062 = (e_54062 + 1.0))) {
{
Value x_54063 = ({ const Value t115072[] = {element(a2_54056, 0.0), element(b_54057, 0.0), Value((e_54062 / num(k_54059)))}; call(G.mix3_223, undefined, t115072, uint32_t(3)); }); Value y_54064 = ({ const Value t115073[] = {element(a2_54056, 1.0), element(b_54057, 1.0), Value((e_54062 / num(k_54059)))}; call(G.mix3_223, undefined, t115073, uint32_t(3)); }); double h4_54065 = (num(len2_54052) * (0.7 + (0.6 * num(({ const Value t115074[] = {Value(n3_54055), Value(e_54062), Value(5.0)}; call(G.hash_226, undefined, t115074, uint32_t(3)); }))))); double r_54066 = (d_54058 / num(k_54059));
(void)({ const Value t115075 = s2_54054; ({ const Value t115076[] = {glue({TX(1894), ({ const Value t115077 = x_54063; ({ const Value t115078[] = {Value(4.0)}; invoke(t115077, NM(174), SITE(77800), t115078, uint32_t(1)); }); }), TX(197), ({ const Value t115079 = y_54064; ({ const Value t115080[] = {Value(4.0)}; invoke(t115079, NM(174), SITE(77801), t115080, uint32_t(1)); }); }), TX(1525), ({ const Value t115081 = Value((num(add(x_54063, Value(((u_54060 * r_54066) * 0.5)))) - ((v_54061 * h4_54065) * 0.6))); ({ const Value t115082[] = {Value(4.0)}; invoke(t115081, NM(174), SITE(77802), t115082, uint32_t(1)); }); }), TX(197), ({ const Value t115083 = add(add(y_54064, Value(((v_54061 * r_54066) * 0.5))), Value(((u_54060 * h4_54065) * 0.6))); ({ const Value t115084[] = {Value(4.0)}; invoke(t115083, NM(174), SITE(77803), t115084, uint32_t(1)); }); }), TX(197), ({ const Value t115085 = Value((num(add(x_54063, Value(((u_54060 * r_54066) * 1.15)))) - (v_54061 * h4_54065))); ({ const Value t115086[] = {Value(4.0)}; invoke(t115085, NM(174), SITE(77804), t115086, uint32_t(1)); }); }), TX(197), ({ const Value t115087 = add(add(y_54064, Value(((v_54061 * r_54066) * 1.15))), Value((u_54060 * h4_54065))); ({ const Value t115088[] = {Value(4.0)}; invoke(t115087, NM(174), SITE(77805), t115088, uint32_t(1)); }); })})}; invoke(t115075, NM(2), SITE(77806), t115076, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115091 = ({ const Value t115089 = s2_54054; ({ const Value t115090[] = {TX(2)}; invoke(t115089, NM(17), SITE(77807), t115090, uint32_t(1)); }); }); ({ const Value t115092[] = {Value(1.0)}; invoke(t115091, NM(211), SITE(77808), t115092, uint32_t(1)); }); })), TX(3696));
}
// cell 29174
Value w8244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54234 = c[0]; Value side7_54235 = c[1]; 
return ({ const Value t115391[] = {({ Value t115392 = get(self, NM(90), SITE(78023)); element(t115392, (less(side7_54235, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54234, Value(function(w8245, "", 0, {n3_54234, side7_54235, self}, 2))}; call(G.keep_992, undefined, t115391, uint32_t(3)); });
}
// rail 29193
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54257 = c[0]; Value side7_54258 = c[1]; 
double i_54259 = std::floor((num(s2_54257) / G.STEP3_975));
if (!truthy(({ const Value t115419 = self; ({ const Value t115420[] = {Value(i_54259), side7_54258}; invoke(t115419, NM(101), SITE(78034), t115420, uint32_t(2)); }); }))) {
return null;
}
double a2_54260 = i_54259; double b_54261 = (i_54259 + 1.0);
{ double e_54269 = 0.0;
for (; truthy(({ const bool t115424 = (e_54269 < 4.0); !t115424 ? Value(t115424) : ({ const Value t115422 = self; ({ const Value t115423[] = {Value((a2_54260 - 1.0)), side7_54258}; invoke(t115422, NM(101), SITE(78035), t115423, uint32_t(2)); }); }); })); (e_54269 = (e_54269 + 1.0))) {
(a2_54260 = (a2_54260 - 1.0));
} }
{ double e_54270 = 0.0;
for (; truthy(({ const bool t115428 = (e_54270 < 4.0); !t115428 ? Value(t115428) : ({ const Value t115426 = self; ({ const Value t115427[] = {Value(b_54261), side7_54258}; invoke(t115426, NM(101), SITE(78036), t115427, uint32_t(2)); }); }); })); (e_54270 = (e_54270 + 1.0))) {
(b_54261 = (b_54261 + 1.0));
} }
double A3_54262 = ({ double t115429 = a2_54260; (t115429 * G.STEP3_975); }); double B12_54263 = ({ double t115430 = b_54261; (t115430 * G.STEP3_975); }); Value w_54264 = get(self, NM(4), SITE(78037)); Value R3_54265 = ({ Value t115433 = get(get(w_54264, NM(78), SITE(78038)), NM(392), SITE(78039)); element(t115433, get(({ const Value t115431 = w_54264; ({ const Value t115432[] = {s2_54257}; invoke(t115431, NM(87), SITE(78040), t115432, uint32_t(1)); }); }), NM(89), SITE(78041))); }); Value k_54266 = (truthy(get(R3_54265, NM(432), SITE(78043))) ? ({ const Value t115434[] = {get(w_54264, NM(106), SITE(78042)), Value(646.0), Value(std::floor(((i_54259 * G.STEP3_975) / 2600.0)))}; call(G.hash_226, undefined, t115434, uint32_t(3)); }) : Value(0.0));
double left_54267 = (truthy(({ const Value t115439 = ({ const Value t115435 = self; ({ const Value t115436[] = {Value((a2_54260 - 1.0)), side7_54258}; invoke(t115435, NM(101), SITE(78044), t115436, uint32_t(2)); }); }); truthy(t115439) ? t115439 : Value(equal(({ const Value t115437 = self; ({ const Value t115438[] = {Value((A3_54262 - 6.0)), side7_54258}; invoke(t115437, NM(382), SITE(78045), t115438, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54257) - A3_54262)); double right_54268 = (truthy(({ const Value t115444 = ({ const Value t115440 = self; ({ const Value t115441[] = {Value(b_54261), side7_54258}; invoke(t115440, NM(101), SITE(78046), t115441, uint32_t(2)); }); }); truthy(t115444) ? t115444 : Value(equal(({ const Value t115442 = self; ({ const Value t115443[] = {Value((B12_54263 + 6.0)), side7_54258}; invoke(t115442, NM(382), SITE(78047), t115443, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54263 - num(s2_54257)));
return made(SHAPE(1410), {Value(A3_54262), Value(B12_54263), Value((less(k_54266, Value(0.4), 0) ? 0.0 : (less(k_54266, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115445[] = {({ const Value t115446[] = {Value((Jmin(left_54267, right_54268) / 9.0))}; call(G.clamp4_222, undefined, t115446, uint32_t(1)); })}; call(G.S2_224, undefined, t115445, uint32_t(1)); })});
}
// kerb 29224
Value w8257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54296 = c[0]; Value side7_54297 = c[1]; 
Value w_54298 = get(self, NM(4), SITE(78063)); Value c2_54299 = ({ const Value t115487 = w_54298; ({ const Value t115488[] = {X_54296}; invoke(t115487, NM(87), SITE(78064), t115488, uint32_t(1)); }); });
if (truthy(({ const Value t115492 = ({ const Value t115491 = ({ const Value t115490 = ({ const Value t115489 = get(w_54298, NM(92), SITE(78065)); truthy(t115489) ? t115489 : get(self, NM(325), SITE(78066)); }); truthy(t115490) ? t115490 : Value(!truthy(get(get(c2_54299, NM(90), SITE(78067)), NM(99), SITE(78068)))); }); truthy(t115491) ? t115491 : Value(((num(X_54296) - num(get(c2_54299, NM(98), SITE(78069)))) < 420.0)); }); truthy(t115492) ? t115492 : Value(((num(get(c2_54299, NM(75), SITE(78070))) - num(X_54296)) < 420.0)); }))) {
return Value(false);
}
Value q2_54300 = ({ const Value t115493 = w_54298; ({ const Value t115494[] = {X_54296}; invoke(t115493, NM(116), SITE(78071), t115494, uint32_t(1)); }); });
if (less(get(q2_54300, NM(505), SITE(78072)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115495(({ const Value t115496 = w_54298; ({ const Value t115497[] = {Value((num(X_54296) - 300.0)), add(X_54296, Value(300.0))}; invoke(t115496, NM(74), SITE(78073), t115497, uint32_t(2)); }); })); t115495.next();) { Value i_54301 = t115495.now();
if (((((equal(get(i_54301, NM(56), SITE(78074)), TX(196)) && (std::fabs((num(get(i_54301, NM(77), SITE(78075))) - num(X_54296))) < 55.0)) || ((equal(get(i_54301, NM(56), SITE(78076)), TX(40)) || equal(get(i_54301, NM(56), SITE(78077)), TX(41))) && ({ double t115498 = std::fabs((num(get(i_54301, NM(77), SITE(78078))) - num(X_54296))); less(Value(t115498), add(get(G.STOP_674, NM(100), SITE(78079)), Value(45.0)), 0); }))) || (((equal(get(i_54301, NM(56), SITE(78080)), TX(56)) || equal(get(i_54301, NM(56), SITE(78081)), TX(47))) && less(X_54296, Value((num(get(i_54301, NM(77), SITE(78082))) - 40.0)), 1)) && less(X_54296, add(get(i_54301, NM(75), SITE(78083)), Value(40.0)), 0))) || (((equal(get(i_54301, NM(56), SITE(78084)), TX(172)) && less(get(i_54301, NM(108), SITE(78085)), Value(62.0), 0)) && less(side7_54297, Value(0.0), 0)) && (std::fabs((num(get(i_54301, NM(77), SITE(78086))) - num(X_54296))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// table3 31385
Value w8445(const Call& c) { (void)c;     Value S37_54954 = c[0]; Value t117826 = c[1]; if (t117826.undef()) t117826 = Value(1.8); Value w_54955 = t117826; 
return ({ const Value t117827 = S37_54954; ({ const Value t117828[] = {(equal(get(get(S37_54954, NM(929), SITE(80075)), NM(56), SITE(80076)), TX(41)) ? TX(663) : ({ const Value t117829 = S37_54954; ({ const Value t117830[] = {TX(6725), TX(663)}; invoke(t117829, NM(919), SITE(80074), t117830, uint32_t(2)); }); })), get(S37_54954, NM(7), SITE(80077)), Value((num(get(S37_54954, NM(108), SITE(80078))) - 0.04)), made(SHAPE(1434), {({ const Value t117831 = S37_54954; ({ const Value t117832[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117831, NM(919), SITE(80079), t117832, uint32_t(3)); }); })})}; invoke(t117827, NM(927), SITE(80080), t117828, uint32_t(4)); }); });
}
// function 35537
Value w8499(const Call& c) { (void)c;   const Value q2_55104 = c.fn->held_()[0];   
return get(q2_55104, NM(860), SITE(80603));
}
// r 37312
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82098)), NM(1269), SITE(82099));
}
// until 37447
static Sleeper g8627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55525 = c[0]; Value t120807 = c[1]; if (t120807.undef()) t120807 = Value(60.0); Value most_55526 = t120807; 
Value t_55527 = Value(0.0);
while ((!truthy(call(f3_55525, undefined, nullptr, uint32_t(0))) && less(t_55527, most_55526, 0))) {
(void)(t_55527 = ({ Value t120808 = t_55527; add(t120808, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 37488
Value w8640(const Call& c) { (void)c; Value self = c.self;  const Value g_55536 = c.fn->held_()[0];   
return ({ Value t120844 = get(self, NM(7), SITE(82306)); add(t120844, Value(({ double t120843 = (num(get(g_55536, NM(58), SITE(82307))) / 2.0); (t120843 * num(({ const Value t120842 = get(g_55536, NM(114), SITE(82308)); truthy(t120842) ? t120842 : Value(1.0); }))); }))); });
}
// function 37888
Value w8706(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55746 = c[0]; 
return Value(((!truthy(get(t_55746, NM(1506), SITE(83024))) && ({ Value t121575 = get(t_55746, NM(7), SITE(83025)); less(t121575, Value((num(element(get(self, NM(322), SITE(83026)), 0.0)) - 1.0)), 1); })) && ({ Value t121576 = get(t_55746, NM(7), SITE(83027)); less(t121576, add(element(get(self, NM(322), SITE(83028)), 1.0), Value(1.0)), 0); })));
}
// cone 38339
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56195 = c[0]; Value a2_56196 = c[1]; Value x_56197 = c[2]; Value y_56198 = c[3]; Value m3_56199 = c[4]; Value t_56200 = c[5]; Value line8_56201 = c[6]; 
return ({ const Value t122266 = ({ const Value t122265[] = {K_56195, a2_56196, x_56197, y_56198, m3_56199, line8_56201}; call(G.pen2_1186, undefined, t122265, uint32_t(6)); }); ({ const Value t122267[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122268[] = {TX(6811)}; call(t_56200, undefined, t122268, uint32_t(1)); })}; invoke(t122266, NM(278), SITE(83476), t122267, uint32_t(2)); }); });
}
// handcart 38431
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56307 = c[0]; Value a2_56308 = c[1]; Value x_56309 = c[2]; Value y_56310 = c[3]; Value m3_56311 = c[4]; Value t_56312 = c[5]; Value line8_56313 = c[6]; 
Value P14_56314 = ({ const Value t122436[] = {K_56307, a2_56308, x_56309, y_56310, m3_56311, line8_56313}; call(G.pen2_1186, undefined, t122436, uint32_t(6)); });
(void)({ const Value t122437 = P14_56314; ({ const Value t122438[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122439[] = {TX(711)}; call(t_56312, undefined, t122439, uint32_t(1)); }), Value(0.045)}; invoke(t122437, NM(48), SITE(83557), t122438, uint32_t(3)); }); });
(void)({ const Value t122440[] = {P14_56314, t_56312, Value((-0.08)), Value(0.12)}; call(G.wheel2_1187, undefined, t122440, uint32_t(4)); });
{ double i_56315 = 0.0;
for (; ({ double t122443 = i_56315; less(Value(t122443), ({ const Value t122442 = get(a2_56308, NM(115), SITE(83558)); truthy(t122442) ? t122442 : Value(3.0); }), 0); }); (i_56315 = (i_56315 + 1.0))) {
(void)({ const Value t122444 = P14_56314; ({ const Value t122445[] = {Value(((-0.08) + (i_56315 * 0.02))), Value((0.1 + (i_56315 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122446[] = {({ Value t122447 = listed({TX(428), TX(1017), TX(6816)}); element(t122447, Jmod(i_56315, 3.0)); })}; call(t_56312, undefined, t122446, uint32_t(1)); })}; invoke(t122444, NM(82), SITE(83559), t122445, uint32_t(5)); }); });
} }
return undefined;
}
// outside 46135
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1575;
}
// spanner 46199
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1530;
}
// function 46416
Value w9146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57446 = c.fn->held_()[0]; const Value j_57394 = c.fn->held_()[1]; Box* i_57450 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57451 = c[0]; 
return ({ const Value t125040[] = {get(self, NM(106), SITE(85323)), add(Value(({ double t125041 = (G.SALT_1342 + 100.0); (t125041 + (num(e_57446) * 12.0)); })), q2_57451), j_57394, i_57450->v}; call(G.hash_226, undefined, t125040, uint32_t(4)); });
}
// bank2 46930
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value l_57812 = c[0]; Value r_57813 = c[1]; Value x02_57814 = c[2]; Value x12_57815 = c[3]; Value foot8_57816 = c[4]; Value tall2_57817 = c[5]; Value n3_57818 = c[6]; 
{ double i_57819 = 0.0;
for (; less(Value(i_57819), n3_57818, 0); (i_57819 = (i_57819 + 1.0))) {
{
double u_57820 = (num(({ double t125620 = i_57819; add(Value(t125620), ({ const Value t125619[] = {Value(0.1), Value(0.9)}; call(r_57813, undefined, t125619, uint32_t(2)); })); })) / num(n3_57818)); double e_57821 = Jpow(std::sin((M_PI * num(({ const Value t125621[] = {Value(u_57820)}; call(G.clamp4_222, undefined, t125621, uint32_t(1)); })))), 0.55); double R3_57822 = ((num(tall2_57817) * (0.25 + (0.75 * Jpow(num(call(r_57813, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57821)));
(void)({ const Value t125622 = l_57812; ({ const Value t125623[] = {listed({({ const Value t125624[] = {x02_57814, x12_57815, Value(u_57820)}; call(G.mix3_223, undefined, t125624, uint32_t(3)); }), add(foot8_57816, Value((R3_57822 * num(({ const Value t125625[] = {Value(0.15), Value(0.55)}; call(r_57813, undefined, t125625, uint32_t(2)); }))))), ({ const Value t125626[] = {Value((-0.05)), Value(0.12)}; call(r_57813, undefined, t125626, uint32_t(2)); }), Value(R3_57822)})}; invoke(t125622, NM(2), SITE(85458), t125623, uint32_t(1)); }); });
}
} }
return undefined;
}
// len 47100
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57954 = c[0]; Value seed2_57955 = c[1]; Value ph_57956 = c[2]; 
Value r_57957 = ({ const Value t125864[] = {seed2_57955, Value(16.0)}; call(G.dice3_1384, undefined, t125864, uint32_t(2)); }); Value s2_57958 = ({ const Value t125865[] = {seed2_57955, Value(3.0)}; call(G.hash_226, undefined, t125865, uint32_t(2)); }); Value tilt2_57959 = ({ const Value t125866[] = {Value((-0.07)), Value(0.07)}; call(r_57957, undefined, t125866, uint32_t(2)); }); Value lay3_57960 = ({ const Value t125867[] = {Value(5.0), Value(8.0)}; call(r_57957, undefined, t125867, uint32_t(2)); }); bool cap4_57961 = less(call(r_57957, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57962 = (num(W8_57954) * num(({ const Value t125868[] = {Value(0.46), Value(0.54)}; call(r_57957, undefined, t125868, uint32_t(2)); }))); double rx_57963 = (num(W8_57954) * num(({ const Value t125869[] = {Value(0.38), Value(0.43)}; call(r_57957, undefined, t125869, uint32_t(2)); }))); Value hi_57964 = ({ const Value t125870[] = {Value(0.24), Value(0.32)}; call(r_57957, undefined, t125870, uint32_t(2)); }); Value lo_57965 = ({ const Value t125871[] = {Value(0.13), Value(0.2)}; call(r_57957, undefined, t125871, uint32_t(2)); }); double off3_57966 = (num(({ const Value t125872[] = {Value((-0.1)), Value(0.1)}; call(r_57957, undefined, t125872, uint32_t(2)); })) * num(W8_57954));
return Value(function(w9224, "", 2, {s2_57958, ph_57956, Value(cx_57962), Value(rx_57963), tilt2_57959, hi_57964, lo_57965, lay3_57960, Value(cap4_57961), Value(off3_57966)}, 2));
}
// hook 47164
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58048 = c[0]; Value seed2_58049 = c[1]; Value ph_58050 = c[2]; 
Value r_58051 = ({ const Value t125976[] = {seed2_58049, Value(19.0)}; call(G.dice3_1384, undefined, t125976, uint32_t(2)); }); Value l_58052 = Value(array()); double n3_58053 = Jround(((num(W8_58048) * 1.6) + 1.5)); double d_58054 = ({ call(r_58051, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58055 = 0.0;
for (; (i_58055 < n3_58053); (i_58055 = (i_58055 + 1.0))) {
{
Value L3_58056 = ({ const Value t125978[] = {Value(0.5), Value(1.05)}; call(r_58051, undefined, t125978, uint32_t(2)); }); double hx7_58057 = (num(W8_58048) * (0.1 + ((0.62 * num(({ double t125980 = i_58055; add(Value(t125980), ({ const Value t125979[] = {Value(0.1), Value(0.9)}; call(r_58051, undefined, t125979, uint32_t(2)); })); }))) / n3_58053)));
(void)({ const Value t125981 = l_58052; ({ const Value t125982[] = {listed({Value(((d_58054 > 0.0) ? hx7_58057 : (num(W8_58048) - hx7_58057))), ({ const Value t125983[] = {Value(0.52), Value(0.82)}; call(r_58051, undefined, t125983, uint32_t(2)); }), L3_58056, Value(({ Value t125985 = ({ const Value t125984[] = {Value(0.26), Value(0.44)}; call(r_58051, undefined, t125984, uint32_t(2)); }); (num(t125985) * (0.5 + (0.5 * num(L3_58056)))); })), ({ const Value t125986[] = {Value(0.045), Value(0.085)}; call(r_58051, undefined, t125986, uint32_t(2)); }), ({ const Value t125987[] = {Value(0.0), Value(9.0)}; call(r_58051, undefined, t125987, uint32_t(2)); }), ({ const Value t125988[] = {Value(0.7), Value(1.0)}; call(r_58051, undefined, t125988, uint32_t(2)); })})}; invoke(t125981, NM(2), SITE(85468), t125982, uint32_t(1)); }); });
}
} }
return Value(function(w9230, "", 2, {l_58052, ph_58050, Value(d_58054)}, 2));
}
// ac 47240
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58167 = c[0]; Value ph_58168 = c[1]; Value r_58169 = c[2]; 
Value a2_58170 = ({ const Value t126104[] = {Value((-0.9)), Value(0.9)}; call(r_58169, undefined, t126104, uint32_t(2)); }); double ca_58171 = std::cos(num(a2_58170)); double sa_58172 = std::sin(num(a2_58170)); Value k_58173 = ({ const Value t126105[] = {Value(4.2), Value(6.0)}; call(r_58169, undefined, t126105, uint32_t(2)); }); Value s0_58174 = ({ const Value t126106[] = {s2_58167, Value(7.0)}; call(G.hash_226, undefined, t126106, uint32_t(2)); }); Value s1_58175 = ({ const Value t126107[] = {s2_58167, Value(8.0)}; call(G.hash_226, undefined, t126107, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58174, s1_58175, ph_58168, Value(ca_58171), Value(sa_58172), k_58173}, 2));
}
// when 49155
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58706 = c[0]; 
return ({ const Value t127687[] = {get(q2_58706, NM(121), SITE(86870)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127687, uint32_t(3)); });
}
// fly 49245
Value w9353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58766 = c[0]; Value e_58767 = c[1]; 
Value R3_58768 = ({ Value t127823 = G.RATES2_1472; element(t127823, get(e_58767, NM(135), SITE(87018))); }); const Value t127824 = K_58766; needObject(t127824); Value c2_58769 = get(t127824, NM(128), SITE(87019)); double m3_58770 = ({ Value t127826 = get(K_58766, NM(181), SITE(87020)); (num(t127826) / num(({ Value t127825 = get(e_58767, NM(108), SITE(87021)); add(t127825, get(K_58766, NM(285), SITE(87022))); }))); }); Value t_58771 = get(e_58767, NM(122), SITE(87023)); Value x_58772 = ({ const Value t127827 = K_58766; ({ const Value t127828[] = {get(e_58767, NM(83), SITE(87024)), get(e_58767, NM(108), SITE(87025))}; invoke(t127827, NM(296), SITE(87026), t127828, uint32_t(2)); }); }); double hop2_58773 = (truthy(get(R3_58768, NM(819), SITE(87032))) ? ({ double t127830 = std::fabs(std::sin(num(({ double t127829 = (num(t_58771) * 2.6); add(Value(t127829), get(e_58767, NM(49), SITE(87027))); })))); (t127830 * num(get(R3_58768, NM(819), SITE(87028)))); }) : ({ double t127834 = ({ Value t127832 = get(e_58767, NM(182), SITE(87029)); (num(t127832) * (0.8 + (0.35 * num(({ const Value t127831[] = {get(e_58767, NM(49), SITE(87030)), Value(5.0), Value((num(t_58771) * 0.5))}; call(G.noise_227, undefined, t127831, uint32_t(3)); }))))); }); (t127834 + (0.5 * std::sin(num(({ double t127833 = (num(t_58771) * 1.4); add(Value(t127833), get(e_58767, NM(49), SITE(87031))); }))))); }));
if ((less(x_58772, Value((num(get(get(K_58766, NM(82), SITE(87033)), NM(7), SITE(87034))) - (6.0 * m3_58770))), 0) || less(x_58772, add(get(K_58766, NM(300), SITE(87035)), Value((6.0 * m3_58770))), 1))) {
return undefined;
}
Value y_58774 = ({ const Value t127835 = K_58766; ({ const Value t127836[] = {add(({ const Value t127837 = self; ({ const Value t127838[] = {K_58766, get(e_58767, NM(83), SITE(87036)), get(e_58767, NM(108), SITE(87037))}; invoke(t127837, NM(364), SITE(87038), t127838, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_58773))), get(e_58767, NM(108), SITE(87039))}; invoke(t127835, NM(297), SITE(87040), t127836, uint32_t(2)); }); }); Value P14_58775 = Value(function(w9354, "P14", 1, {K_58766, e_58767, self}, 2)); Value ink_58776 = get(K_58766, NM(239), SITE(87041));
if (equal(get(e_58767, NM(135), SITE(87042)), TX(547))) {
{
(void)({ const Value t127840 = ({ const Value t127839[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_58775, undefined, t127839, uint32_t(1)); }); set(c2_58769, NM(158), t127840, SITE(87043)); t127840; });
(void)({ const double t127841 = 1.5; set(c2_58769, NM(162), Value(t127841), SITE(87044)); t127841; });
(void)({ const Value t127842 = c2_58769; invoke(t127842, NM(159), SITE(87045), nullptr, uint32_t(0)); });
(void)({ const Value t127843 = K_58766; ({ const Value t127844[] = {c2_58769, x_58772, y_58774, Value(Jmax(4.0, (0.7 * m3_58770))), Value((num(t_58771) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_58771) * 3.0)))), Value(1.0)}; invoke(t127843, NM(1484), SITE(87046), t127844, uint32_t(8)); }); });
(void)({ const Value t127845 = c2_58769; invoke(t127845, NM(163), SITE(87047), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_58767, NM(135), SITE(87048)), TX(451))) {
{
(void)({ const Value t127846 = c2_58769; invoke(t127846, NM(31), SITE(87049), nullptr, uint32_t(0)); });
(void)({ const Value t127847 = c2_58769; ({ const Value t127848[] = {x_58772, y_58774}; invoke(t127847, NM(180), SITE(87050), t127848, uint32_t(2)); }); });
(void)({ const Value t127849 = c2_58769; ({ const Value t127850[] = {Value(({ double t127852 = (0.22 * std::sin(num(({ double t127851 = (num(t_58771) * 0.7); add(Value(t127851), get(e_58767, NM(49), SITE(87051))); })))); (t127852 + (0.1 * std::sin((num(t_58771) * 1.9)))); }))}; invoke(t127849, NM(556), SITE(87052), t127850, uint32_t(1)); }); });
(void)({ const Value t127853 = K_58766; ({ const Value t127854[] = {c2_58769, TX(451), Value(0.0), Value((1.0 * m3_58770)), Value(m3_58770), made(SHAPE(1555), {Value((-num(get(e_58767, NM(644), SITE(87053))))), Value((std::sin((num(t_58771) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_58771) * 7.5))))), ({ const Value t127855[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_58775, undefined, t127855, uint32_t(1)); }), ({ const Value t127856[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_58775, undefined, t127856, uint32_t(1)); }), ({ const Value t127857[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_58775, undefined, t127857, uint32_t(1)); }), ({ const Value t127858[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_58775, undefined, t127858, uint32_t(1)); }), ({ const Value t127859[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_58775, undefined, t127859, uint32_t(1)); }), ink_58776, Value((num(t_58771) * 1.6)), Value(0.8)})}; invoke(t127853, NM(1485), SITE(87054), t127854, uint32_t(6)); }); });
(void)({ const Value t127860 = c2_58769; invoke(t127860, NM(38), SITE(87055), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127861 = c2_58769; invoke(t127861, NM(31), SITE(87056), nullptr, uint32_t(0)); });
(void)({ const Value t127862 = c2_58769; ({ const Value t127863[] = {x_58772, y_58774}; invoke(t127862, NM(180), SITE(87057), t127863, uint32_t(2)); }); });
{
Value b_58778 = ({ const Value t127865 = ({ Value t127864 = G.BIG2_1473; element(t127864, get(e_58767, NM(135), SITE(87058))); }); truthy(t127865) ? t127865 : Value(1.0); }); double M7_58779 = (m3_58770 * num(b_58778));
(void)({ const Value t127866 = c2_58769; ({ const Value t127867[] = {Value(M7_58779), Value((-M7_58779))}; invoke(t127866, NM(155), SITE(87059), t127867, uint32_t(2)); }); });
(void)({ const double t127868 = (Jmin(1.0, (M7_58779 / 22.0)) / M7_58779); set(c2_58769, NM(162), Value(t127868), SITE(87060)); t127868; });
}
(void)({ const Value t127870 = ({ const Value t127869 = TX(82); set(c2_58769, NM(157), t127869, SITE(87061)); t127869; }); set(c2_58769, NM(156), t127870, SITE(87062)); t127870; });
(void)({ const Value t127871 = ink_58776; set(c2_58769, NM(158), t127871, SITE(87063)); t127871; });
(void)({ const Value t127872 = self; const Value t127873 = element(t127872, get(e_58767, NM(135), SITE(87064))); ({ const Value t127874[] = {K_58766, e_58767, c2_58769, P14_58775, t_58771, Value(m3_58770)}; call(t127873, t127872, t127874, uint32_t(6)); }); });
(void)({ const Value t127875 = c2_58769; invoke(t127875, NM(38), SITE(87065), nullptr, uint32_t(0)); });
if (truthy(({ const Value t127876 = get(R3_58768, NM(2714), SITE(87066)); !truthy(t127876) ? t127876 : Value(less(get(e_58767, NM(108), SITE(87067)), Value(37.0), 1)); }))) {
(void)({ const Value t127877 = K_58766; ({ const Value t127878[] = {Value(({ Value t127881 = get(e_58767, NM(83), SITE(87068)); (num(t127881) - ({ double t127880 = Jsign(num(({ const Value t127879 = get(e_58767, NM(2917), SITE(87069)); truthy(t127879) ? t127879 : Value(1.0); }))); (t127880 * (2.2 + (0.7 * std::sin((num(t_58771) * 0.8))))); })); })), get(e_58767, NM(108), SITE(87070)), ({ Obj* t127882 = object(5); copyInto(t127882, ({ const Value t127883 = K_58766; ({ const Value t127884[] = {get(e_58767, NM(49), SITE(87071))}; invoke(t127883, NM(353), SITE(87072), t127884, uint32_t(1)); }); })); t127882->put(NM(111), Value((num(t_58771) * 9.5))); t127882->put(NM(336), Value(true)); t127882->put(NM(114), Value(Jsign(num(({ const Value t127885 = get(e_58767, NM(2917), SITE(87073)); truthy(t127885) ? t127885 : Value(1.0); }))))); t127882->put(NM(198), Value(true)); Value{t127882}; })}; invoke(t127877, NM(125), SITE(87074), t127878, uint32_t(3)); }); });
}
return undefined;
}
// function 49659
Value w9384(const Call& c) { (void)c;   const Value P14_58899 = c.fn->held_()[0]; const Value c2_58894 = c.fn->held_()[1]; const double side7_58912 = num(c.fn->held_()[2]); const Value fallen_58911 = c.fn->held_()[3]; const Value st4_58902 = c.fn->held_()[4]; const bool white2_58909 = truthy(c.fn->held_()[5]); const Value snow2_58910 = c.fn->held_()[6];   
(void)({ const Value t128468 = ({ const Value t128467[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58899, undefined, t128467, uint32_t(1)); }); set(c2_58894, NM(25), t128468, SITE(87458)); t128468; });
(void)({ const Value t128469 = c2_58894; invoke(t128469, NM(31), SITE(87459), nullptr, uint32_t(0)); });
(void)({ const Value t128470 = c2_58894; ({ const Value t128471[] = {Value(({ double t128472 = (side7_58912 * num(fallen_58911)); (t128472 * (less(st4_58902, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128470, NM(556), SITE(87460), t128471, uint32_t(1)); }); });
(void)({ const Value t128473 = c2_58894; invoke(t128473, NM(159), SITE(87461), nullptr, uint32_t(0)); });
(void)({ const Value t128474 = c2_58894; ({ const Value t128475[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128474, NM(214), SITE(87462), t128475, uint32_t(4)); }); });
(void)({ const Value t128476 = c2_58894; ({ const Value t128477[] = {Value(0.0), Value(0.66)}; invoke(t128476, NM(166), SITE(87463), t128477, uint32_t(2)); }); });
(void)({ const Value t128478 = c2_58894; ({ const Value t128479[] = {Value(0.0), Value(0.0)}; invoke(t128478, NM(165), SITE(87464), t128479, uint32_t(2)); }); });
(void)({ const Value t128480 = c2_58894; ({ const Value t128481[] = {Value((-0.3)), Value(0.0)}; invoke(t128480, NM(166), SITE(87465), t128481, uint32_t(2)); }); });
(void)({ const Value t128482 = c2_58894; ({ const Value t128483[] = {Value(0.3), Value(0.0)}; invoke(t128482, NM(165), SITE(87466), t128483, uint32_t(2)); }); });
(void)({ const Value t128484 = c2_58894; invoke(t128484, NM(161), SITE(87467), nullptr, uint32_t(0)); });
(void)({ const Value t128485 = c2_58894; invoke(t128485, NM(163), SITE(87468), nullptr, uint32_t(0)); });
(void)({ const Value t128486 = c2_58894; invoke(t128486, NM(38), SITE(87469), nullptr, uint32_t(0)); });
if (white2_58909) {
{
(void)({ const Value t128487 = snow2_58910; set(c2_58894, NM(25), t128487, SITE(87470)); t128487; });
(void)({ const Value t128488 = c2_58894; invoke(t128488, NM(159), SITE(87471), nullptr, uint32_t(0)); });
(void)({ const Value t128489 = c2_58894; ({ const Value t128490[] = {Value((-0.55)), Value(0.73)}; invoke(t128489, NM(166), SITE(87472), t128490, uint32_t(2)); }); });
(void)({ const Value t128491 = c2_58894; ({ const Value t128492[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128491, NM(212), SITE(87473), t128492, uint32_t(4)); }); });
(void)({ const Value t128493 = c2_58894; invoke(t128493, NM(161), SITE(87474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49940
Value w9404(const Call& c) { (void)c;   const Value K_59022 = c.fn->held_()[0];  Value i_59030 = c[0]; 
return Value((equal(get(i_59030, NM(56), SITE(87808)), TX(40)) && (std::fabs(({ Value t128899 = get(i_59030, NM(77), SITE(87809)); (num(t128899) - num(get(K_59022, NM(846), SITE(87810)))); })) < 95.0)));
}
// sky 50252
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59203 = c[0]; 
const Value t129286 = K_59203; needObject(t129286); Value c2_59204 = get(t129286, NM(128), SITE(88135)); Value box10_59205 = get(t129286, NM(82), SITE(88136)); Value right_59206 = get(t129286, NM(300), SITE(88137)); Value css12_59207 = get(t129286, NM(233), SITE(88138)); Value mixc16_59208 = get(t129286, NM(234), SITE(88139)); Value L3_59209 = get(t129286, NM(171), SITE(88140)); Value yh_59210 = get(t129286, NM(612), SITE(88141)); Value s2_59211 = get(t129286, NM(77), SITE(88142)); Value here3_59212 = get(t129286, NM(120), SITE(88143)); double H6_59213 = (num(yh_59210) - num(get(box10_59205, NM(8), SITE(88144)))); double hide_59214 = ({ double t129290 = (0.96 * num(get(self, NM(836), SITE(88145)))); double t129291 = (0.8 * num(({ const Value t129287[] = {get(self, NM(2933), SITE(88146)), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t129287, uint32_t(3)); }))); double t129292 = (0.97 * num(({ const Value t129288[] = {get(here3_59212, NM(189), SITE(88147)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t129288, uint32_t(3)); }))); Jmax(Jmax(Jmax(t129290, t129291), t129292), (0.5 * num(({ const Value t129289[] = {get(here3_59212, NM(103), SITE(88148)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t129289, uint32_t(3)); })))); });
if ((hide_59214 > 0.02)) {
{
Value g_59216 = ({ const Value t129293 = c2_59204; ({ const Value t129294[] = {Value(0.0), get(box10_59205, NM(8), SITE(88149)), Value(0.0), add(yh_59210, Value(2.0))}; invoke(t129293, NM(265), SITE(88150), t129294, uint32_t(4)); }); });
(void)({ const Value t129295 = g_59216; ({ const Value t129296[] = {Value(0.0), ({ const Value t129297[] = {get(L3_59209, NM(13), SITE(88151)), Value(hide_59214)}; call(css12_59207, undefined, t129297, uint32_t(2)); })}; invoke(t129295, NM(43), SITE(88152), t129296, uint32_t(2)); }); });
(void)({ const Value t129298 = g_59216; ({ const Value t129299[] = {Value(1.0), ({ const Value t129300[] = {get(L3_59209, NM(274), SITE(88153)), Value(hide_59214)}; call(css12_59207, undefined, t129300, uint32_t(2)); })}; invoke(t129298, NM(43), SITE(88154), t129299, uint32_t(2)); }); });
(void)({ const Value t129301 = g_59216; set(c2_59204, NM(25), t129301, SITE(88155)); t129301; });
(void)({ const Value t129302 = c2_59204; ({ const Value t129303[] = {get(box10_59205, NM(7), SITE(88156)), get(box10_59205, NM(8), SITE(88157)), Value((num(right_59206) - num(get(box10_59205, NM(7), SITE(88158))))), Value((H6_59213 + 2.0))}; invoke(t129302, NM(44), SITE(88159), t129303, uint32_t(4)); }); });
}
}
double h4_59215 = ({ double t129305 = ({ Value t129304 = get(self, NM(593), SITE(88160)); (num(t129304) * (1.0 - num(get(self, NM(836), SITE(88161))))); }); (t129305 * (1.0 - num(get(here3_59212, NM(189), SITE(88162))))); });
if ((h4_59215 > 0.04)) {
for (Walk t129306(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t129306.next();) { const Value t129307 = listOf(t129306.now()); Value e_59217 = element(t129307, 0.0); Value low9_59218 = element(t129307, 1.0); Value sc_59219 = element(t129307, 2.0); Value al_59220 = element(t129307, 3.0); Value sp_59221 = element(t129307, 4.0);
{
Value y02_59222 = ({ Value t129308 = get(box10_59205, NM(8), SITE(88163)); add(t129308, Value(((H6_59213 * num(low9_59218)) * (0.55 + (0.45 * h4_59215))))); }); double off3_59223 = ({ double t129310 = ({ double t129309 = ((num(s2_59211) * 0.05) * num(sp_59221)); (t129309 - ((num(get(self, NM(1192), SITE(88164))) * 1.6) * num(sp_59221))); }); (t129310 + (900.0 * num(e_59217))); }); Value col_59224 = ({ const Value t129311[] = {({ const Value t129312[] = {get(L3_59209, NM(13), SITE(88165)), get(L3_59209, NM(78), SITE(88166)), Value((0.3 + (0.12 * num(e_59217))))}; call(mixc16_59208, undefined, t129312, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_59209, NM(263), SITE(88167)))))}; call(mixc16_59208, undefined, t129311, uint32_t(3)); }); Value g_59225 = ({ const Value t129313 = c2_59204; ({ const Value t129314[] = {Value(0.0), get(box10_59205, NM(8), SITE(88168)), Value(0.0), add(y02_59222, Value(34.0))}; invoke(t129313, NM(265), SITE(88169), t129314, uint32_t(4)); }); });
(void)({ const Value t129315 = g_59225; ({ const Value t129316[] = {Value(0.0), ({ const Value t129317[] = {col_59224, Value((num(al_59220) * h4_59215))}; call(css12_59207, undefined, t129317, uint32_t(2)); })}; invoke(t129315, NM(43), SITE(88170), t129316, uint32_t(2)); }); });
(void)({ const Value t129318 = g_59225; ({ const Value t129319[] = {Value(0.62), ({ const Value t129320[] = {col_59224, Value(((num(al_59220) * h4_59215) * 0.9))}; call(css12_59207, undefined, t129320, uint32_t(2)); })}; invoke(t129318, NM(43), SITE(88171), t129319, uint32_t(2)); }); });
(void)({ const Value t129321 = g_59225; ({ const Value t129322[] = {Value(1.0), ({ const Value t129323[] = {col_59224, Value(0.0)}; call(css12_59207, undefined, t129323, uint32_t(2)); })}; invoke(t129321, NM(43), SITE(88172), t129322, uint32_t(2)); }); });
(void)({ const Value t129324 = g_59225; set(c2_59204, NM(25), t129324, SITE(88173)); t129324; });
(void)({ const Value t129325 = c2_59204; invoke(t129325, NM(159), SITE(88174), nullptr, uint32_t(0)); });
double x02_59226 = ({ double t129326 = (num(get(box10_59205, NM(7), SITE(88175))) - 12.0); (t129326 - Jmod((Jmod(num(add(get(box10_59205, NM(7), SITE(88176)), Value(off3_59223))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t129327 = c2_59204; ({ const Value t129328[] = {Value(x02_59226), get(box10_59205, NM(8), SITE(88177))}; invoke(t129327, NM(166), SITE(88178), t129328, uint32_t(2)); }); });
{ double x_59227 = x02_59226;
for (; ({ double t129330 = x_59227; less(Value(t129330), add(right_59206, Value(12.0)), 2); }); (void)(x_59227 = (x_59227 + 12.0))) {
{
double u_59228 = ((x_59227 + off3_59223) / num(sc_59219));
(void)({ const Value t129331 = c2_59204; ({ const Value t129332[] = {Value(x_59227), Value(({ double t129338 = ({ double t129336 = ({ double t129334 = (num(y02_59222) - 14.0); (t129334 + (34.0 * std::fabs(num(({ const Value t129333[] = {Value(61.0), e_59217, Value(u_59228)}; call(G.noise_227, undefined, t129333, uint32_t(3)); }))))); }); (t129336 + (15.0 * std::fabs(num(({ const Value t129335[] = {Value(62.0), e_59217, Value((u_59228 * 2.7))}; call(G.noise_227, undefined, t129335, uint32_t(3)); }))))); }); (t129338 + (4.0 * num(({ const Value t129337[] = {Value(63.0), e_59217, Value((u_59228 * 7.0))}; call(G.noise_227, undefined, t129337, uint32_t(3)); })))); }))}; invoke(t129331, NM(165), SITE(88179), t129332, uint32_t(2)); }); });
}
} }
(void)({ const Value t129339 = c2_59204; ({ const Value t129340[] = {add(right_59206, Value(12.0)), get(box10_59205, NM(8), SITE(88180))}; invoke(t129339, NM(165), SITE(88181), t129340, uint32_t(2)); }); });
(void)({ const Value t129341 = c2_59204; invoke(t129341, NM(164), SITE(88182), nullptr, uint32_t(0)); });
(void)({ const Value t129342 = c2_59204; invoke(t129342, NM(161), SITE(88183), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t129343 = self; ({ const Value t129344[] = {K_59203}; invoke(t129343, NM(1367), SITE(88184), t129344, uint32_t(1)); }); });
return undefined;
}
// sunk 50593
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59510 = c[0]; Value A3_59511 = c[1]; 
const Value t129861 = K_59510; needObject(t129861); Value c2_59512 = get(t129861, NM(128), SITE(88621)); Value css12_59513 = get(t129861, NM(233), SITE(88622)); Value mixc16_59514 = get(t129861, NM(234), SITE(88623)); Value L3_59515 = get(t129861, NM(171), SITE(88624)); Value PX_59516 = get(t129861, NM(296), SITE(88625)); Value PY_59517 = get(t129861, NM(297), SITE(88626)); Value WHITE32_59518 = get(t129861, NM(1023), SITE(88627)); Value time_59519 = get(t129861, NM(123), SITE(88628));
for (Walk t129862(({ const Value t129863 = get(self, NM(2650), SITE(88629)); truthy(t129863) ? t129863 : Value(array()); })); t129862.next();) { Value q2_59520 = t129862.now();
{
if (((({ Value t129865 = ({ Value t129864 = get(K_59510, NM(846), SITE(88630)); add(t129864, get(A3_59511, NM(58), SITE(88631))); }); less(t129865, get(q2_59520, NM(100), SITE(88632)), 0); }) || ({ double t129867 = ({ Value t129866 = get(K_59510, NM(846), SITE(88633)); (num(t129866) - num(get(A3_59511, NM(58), SITE(88634)))); }); less(Value(t129867), get(q2_59520, NM(504), SITE(88635)), 1); })) || (({ Value t129870 = get(q2_59520, NM(13), SITE(88636)); (num(t129870) - num(({ const Value t129868 = get(self, NM(4), SITE(88637)); ({ const Value t129869[] = {get(K_59510, NM(846), SITE(88638))}; invoke(t129868, NM(40), SITE(88639), t129869, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_59521 = (num(get(A3_59511, NM(1401), SITE(88640))) - 1.0); Value y02_59522 = ({ const Value t129871[] = {get(q2_59520, NM(13), SITE(88641)), Value(z_59521)}; call(PY_59517, undefined, t129871, uint32_t(2)); }); Value y12_59523 = ({ const Value t129872[] = {get(q2_59520, NM(13), SITE(88642)), Value(24.5)}; call(PY_59517, undefined, t129872, uint32_t(2)); }); Value g_59524 = ({ const Value t129873 = c2_59512; ({ const Value t129874[] = {Value(0.0), y02_59522, Value(0.0), y12_59523}; invoke(t129873, NM(265), SITE(88643), t129874, uint32_t(4)); }); }); Value mud_59525 = ({ const Value t129875[] = {({ const Value t129876 = L3_59515; ({ const Value t129877[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129876, NM(267), SITE(88644), t129877, uint32_t(1)); }); }), get(L3_59515, NM(274), SITE(88645)), Value(0.42)}; call(mixc16_59514, undefined, t129875, uint32_t(3)); }); double a2_59526 = ({ Value t129878 = get(K_59510, NM(117), SITE(88646)); Jmax(num(t129878), num(get(q2_59520, NM(100), SITE(88647)))); }); double b_59527 = ({ Value t129879 = get(K_59510, NM(118), SITE(88648)); Jmin(num(t129879), num(get(q2_59520, NM(504), SITE(88649)))); });
(void)({ const Value t129880 = g_59524; ({ const Value t129881[] = {Value(0.0), ({ const Value t129882[] = {mud_59525, Value(0.92)}; call(css12_59513, undefined, t129882, uint32_t(2)); })}; invoke(t129880, NM(43), SITE(88650), t129881, uint32_t(2)); }); });
(void)({ const Value t129883 = g_59524; ({ const Value t129884[] = {Value(1.0), ({ const Value t129885[] = {mud_59525, Value(0.0)}; call(css12_59513, undefined, t129885, uint32_t(2)); })}; invoke(t129883, NM(43), SITE(88651), t129884, uint32_t(2)); }); });
(void)({ const Value t129886 = g_59524; set(c2_59512, NM(25), t129886, SITE(88652)); t129886; });
(void)({ const Value t129887 = c2_59512; invoke(t129887, NM(159), SITE(88653), nullptr, uint32_t(0)); });
(void)({ const Value t129888 = c2_59512; ({ const Value t129889[] = {({ const Value t129890[] = {Value(a2_59526), Value(z_59521)}; call(PX_59516, undefined, t129890, uint32_t(2)); }), ({ const Value t129891[] = {get(q2_59520, NM(13), SITE(88654)), Value(z_59521)}; call(PY_59517, undefined, t129891, uint32_t(2)); })}; invoke(t129888, NM(166), SITE(88655), t129889, uint32_t(2)); }); });
for (Walk t129892(((b_59527 > a2_59526) ? ({ const Value t129893 = K_59510; ({ const Value t129894[] = {Value(a2_59526), Value(b_59527), Value(1.2)}; invoke(t129893, NM(366), SITE(88656), t129894, uint32_t(3)); }); }) : Value(array()))); t129892.next();) { Value X2_59531 = t129892.now();
{
(void)({ const Value t129895 = c2_59512; ({ const Value t129896[] = {({ const Value t129897[] = {X2_59531, Value(z_59521)}; call(PX_59516, undefined, t129897, uint32_t(2)); }), add(y02_59522, Value((0.7 * std::sin(({ double t129898 = (num(X2_59531) * 1.3); (t129898 + (num(time_59519) * 3.0)); })))))}; invoke(t129895, NM(165), SITE(88657), t129896, uint32_t(2)); }); });
}
}
(void)({ const Value t129899 = c2_59512; ({ const Value t129900[] = {({ const Value t129901[] = {Value(b_59527), Value(24.5)}; call(PX_59516, undefined, t129901, uint32_t(2)); }), y12_59523}; invoke(t129899, NM(165), SITE(88658), t129900, uint32_t(2)); }); });
(void)({ const Value t129902 = c2_59512; ({ const Value t129903[] = {({ const Value t129904[] = {Value(a2_59526), Value(24.5)}; call(PX_59516, undefined, t129904, uint32_t(2)); }), y12_59523}; invoke(t129902, NM(165), SITE(88659), t129903, uint32_t(2)); }); });
(void)({ const Value t129905 = c2_59512; invoke(t129905, NM(164), SITE(88660), nullptr, uint32_t(0)); });
(void)({ const Value t129906 = c2_59512; invoke(t129906, NM(161), SITE(88661), nullptr, uint32_t(0)); });
(void)({ const Value t129909 = ({ const Value t129907[] = {({ const Value t129908[] = {get(L3_59515, NM(274), SITE(88662)), WHITE32_59518, Value(0.5)}; call(mixc16_59514, undefined, t129908, uint32_t(3)); }), Value(0.5)}; call(css12_59513, undefined, t129907, uint32_t(2)); }); set(c2_59512, NM(158), t129909, SITE(88663)); t129909; });
(void)({ const double t129910 = 0.9; set(c2_59512, NM(162), Value(t129910), SITE(88664)); t129910; });
(void)({ const Value t129911 = c2_59512; invoke(t129911, NM(159), SITE(88665), nullptr, uint32_t(0)); });
Value m3_59528 = get(A3_59511, NM(846), SITE(88666)); Value v_59529 = ({ const Value t129912[] = {Value((num(get(K_59510, NM(167), SITE(88667))) / 12.0))}; call(G.clamp4_222, undefined, t129912, uint32_t(1)); }); Value X_59530 = ({ Value t129913 = get(A3_59511, NM(1187), SITE(88668)); add(t129913, Value(((num(get(A3_59511, NM(58), SITE(88669))) * 0.5) * num(m3_59528)))); });
(void)({ const Value t129914 = c2_59512; ({ const Value t129915[] = {add(X_59530, Value((((6.0 * num(v_59529)) * num(m3_59528)) * 0.3))), Value((num(y02_59522) - 1.0))}; invoke(t129914, NM(166), SITE(88670), t129915, uint32_t(2)); }); });
(void)({ const Value t129916 = c2_59512; ({ const Value t129917[] = {X_59530, add(y02_59522, Value(1.0)), Value((num(X_59530) - ((num(get(A3_59511, NM(58), SITE(88671))) * num(m3_59528)) * 1.1))), ({ Value t129918 = add(y02_59522, Value(3.0)); add(t129918, Value((5.0 * num(v_59529)))); })}; invoke(t129916, NM(212), SITE(88672), t129917, uint32_t(4)); }); });
(void)({ const Value t129919 = c2_59512; invoke(t129919, NM(163), SITE(88673), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wheel3 51247
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value p_60145 = c[0]; Value i_60146 = c[1]; Value n3_60147 = c[2]; Value t130840 = c[3]; if (t130840.undef()) t130840 = Value(0.0); Value roll4_60148 = t130840; Value t130841 = c[4]; if (t130841.undef()) t130841 = Value(0.0); Value coat3_60149 = t130841; 
Value w_60150 = element(get(element(G.ART_1315, i_60146), NM(583), SITE(89442)), n3_60147);
(void)({ const Value t130842 = p_60145; ({ const Value t130843[] = {i_60146, Value((-num(get(w_60150, NM(7), SITE(89443))))), Value((-num(get(w_60150, NM(126), SITE(89444))))), Value(1.0), made(SHAPE(1566), {coat3_60149, roll4_60148, roll4_60148, n3_60147})}; invoke(t130842, NM(930), SITE(89445), t130843, uint32_t(5)); }); });
return undefined;
}
// caliper 51259
Value w9516(const Call& c) { (void)c;     Value p_60157 = c[0]; Value x_60158 = c[1]; Value y_60159 = c[2]; Value t130856 = c[3]; if (t130856.undef()) t130856 = Value(0.5); Value rot_60160 = t130856; Value t130857 = c[4]; if (t130857.undef()) t130857 = TX(1586); Value col_60161 = t130857; 
return ({ const Value t130858 = p_60157; ({ const Value t130859[] = {x_60158, y_60159, Value(function(w9517, "", 1, {col_60161}, 2)), rot_60160}; invoke(t130858, NM(431), SITE(89450), t130859, uint32_t(4)); }); });
}
// plant2 51820
Value w9578(const Call& c) { (void)c;     Value p_60371 = c[0]; Value t131625 = c[1]; if (t131625.undef()) t131625 = Value(object()); Value s2_60372 = t131625; 
Value g_60373 = ({ const Value t131626 = get(s2_60372, NM(2260), SITE(89870)); !t131626.none() ? t131626 : Value(0.5); }); double n3_60374 = (4.0 + Jround((6.0 * num(g_60373))));
(void)({ const Value t131627 = p_60371; ({ const Value t131628[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131627, NM(315), SITE(89871), t131628, uint32_t(3)); }); });
(void)({ const Value t131629 = p_60371; ({ const Value t131630[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7122)}; invoke(t131629, NM(221), SITE(89872), t131630, uint32_t(2)); }); });
{ double i_60375 = 0.0;
for (; (i_60375 < n3_60374); (i_60375 = (i_60375 + 1.0))) {
{
double a2_60376 = (((i_60375 / (n3_60374 - 1.0)) - 0.5) * 2.1); double L3_60377 = ({ double t131632 = ((0.35 + (0.55 * num(g_60373))) * (1.0 - (0.25 * std::fabs(a2_60376)))); (t131632 + (0.05 * Jmod(i_60375, 3.0))); }); double sw_60378 = (std::sin(({ double t131634 = (num(({ const Value t131633 = get(s2_60372, NM(122), SITE(89873)); truthy(t131633) ? t131633 : Value(0.0); })) * 0.9); (t131634 + i_60375); })) * 0.01); double x_60379 = ((std::sin(a2_60376) * L3_60377) + sw_60378); double y_60380 = (0.25 + (std::cos(a2_60376) * L3_60377));
(void)({ const Value t131635 = p_60371; ({ const Value t131636[] = {glue({TX(7123), ({ const Value t131637 = Value((x_60379 * 0.35)); ({ const Value t131638[] = {Value(3.0)}; invoke(t131637, NM(174), SITE(89874), t131638, uint32_t(1)); }); }), TX(197), ({ const Value t131639 = Value((y_60380 * 0.9)); ({ const Value t131640[] = {Value(3.0)}; invoke(t131639, NM(174), SITE(89875), t131640, uint32_t(1)); }); }), TX(197), ({ const Value t131641 = Value(x_60379); ({ const Value t131642[] = {Value(3.0)}; invoke(t131641, NM(174), SITE(89876), t131642, uint32_t(1)); }); }), TX(197), ({ const Value t131643 = Value(y_60380); ({ const Value t131644[] = {Value(3.0)}; invoke(t131643, NM(174), SITE(89877), t131644, uint32_t(1)); }); }), TX(1525), ({ const Value t131645 = Value((x_60379 * 0.7)); ({ const Value t131646[] = {Value(3.0)}; invoke(t131645, NM(174), SITE(89878), t131646, uint32_t(1)); }); }), TX(197), ({ const Value t131647 = Value((y_60380 * 0.62)); ({ const Value t131648[] = {Value(3.0)}; invoke(t131647, NM(174), SITE(89879), t131648, uint32_t(1)); }); }), TX(7124)}), (truthy(double(i32(i_60375) & i32(1.0))) ? TX(7125) : TX(7126)), TX(7127), Value(0.006)}; invoke(t131635, NM(217), SITE(89880), t131636, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 51834
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60383 = c[0]; 
return ({ const Value t131660[] = {p2_60383, made(SHAPE(570), {TX(3909)})}; call(G.mug_1532, undefined, t131660, uint32_t(2)); });
}
// torquecase 51836
Value w9581(const Call& c) { (void)c;     Value p_60384 = c[0]; Value t131661 = c[1]; if (t131661.undef()) t131661 = Value(object()); Value s2_60385 = t131661; 
(void)({ const Value t131662 = p_60384; ({ const Value t131663[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3909), Value(1.0), Value(0.012)}; invoke(t131662, NM(126), SITE(89889), t131663, uint32_t(7)); }); });
if (truthy(get(s2_60385, NM(371), SITE(89890)))) {
{
(void)({ const Value t131664 = p_60384; ({ const Value t131665[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131664, NM(126), SITE(89891), t131665, uint32_t(5)); }); });
(void)({ const Value t131666 = p_60384; ({ const Value t131667[] = {Value(0.0), Value(0.055), Value(function(w9582, "", 1, {}, 2)), Value(1.2)}; invoke(t131666, NM(431), SITE(89892), t131667, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60385, NM(431), SITE(89893)), Value(0.0))) {
(void)({ const Value t131668 = p_60384; ({ const Value t131669[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3758), Value(0.022)}; invoke(t131668, NM(183), SITE(89894), t131669, uint32_t(3)); }); });
}
return undefined;
}
// pen3 52097
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value x_60472 = c[0]; Value k_60473 = c[1]; 
return ({ const Value t131847[] = {x_60472, k_60473}; construct(G.Pen2_1496, t131847, uint32_t(2)); });
}
// spiky 54776
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value x_61247 = c[0]; Value y_61248 = c[1]; Value r_61249 = c[2]; Value s2_61250 = c[3]; Value t133372 = c[4]; if (t133372.undef()) t133372 = Value(9.0); Value n3_61251 = t133372; 
Value l_61252 = Value(array());
{ double i_61253 = 0.0;
for (; ({ double t133374 = i_61253; (t133374 < (num(n3_61251) * 2.0)); }); (i_61253 = (i_61253 + 1.0))) {
{
double a2_61254 = ((i_61253 / num(n3_61251)) * M_PI); double q2_61255 = (truthy(double(i32(i_61253) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133375[] = {s2_61250, Value(i_61253)}; call(G.hash_226, undefined, t133375, uint32_t(2)); })))));
(void)({ const Value t133376 = l_61252; ({ const Value t133377[] = {listed({add(x_61247, Value(((std::cos(a2_61254) * num(r_61249)) * q2_61255))), add(y_61248, Value(((std::sin(a2_61254) * num(r_61249)) * q2_61255)))})}; invoke(t133376, NM(2), SITE(91007), t133377, uint32_t(1)); }); });
}
} }
return l_61252;
}
// palewall 59663
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_61666 = c[0]; Value i_61667 = c[1]; Value T4_61668 = c[2]; 
Value g_61669 = ({ const Value t134372 = K_61666; ({ const Value t134373[] = {Value(0.3), get(T4_61668, NM(235), SITE(91561)), Value(3.2)}; invoke(t134372, NM(30), SITE(91562), t134373, uint32_t(3)); }); }); Value P14_61670 = f126(K_61666, T4_61668, made(SHAPE(1274), {g_61669, Value((less(({ const Value t134374 = T4_61668; ({ const Value t134375[] = {Value(1.0)}; invoke(t134374, NM(126), SITE(91563), t134375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61671 = get(i_61667, NM(106), SITE(91564)); Value l_61672 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61675 = 0.0;
for (; (e_61675 <= 34.0); (e_61675 = (e_61675 + 1.0))) {
{
double u_61676 = (e_61675 / 34.0);
(void)({ const Value t134377 = l_61672; ({ const Value t134378[] = {listed({Value(((-440.0) + (880.0 * u_61676))), Value(({ double t134381 = ((66.0 + (78.0 * Jpow(std::sin((u_61676 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134379[] = {h4_61671, Value((60.0 + double(i32(e_61675) >> (u32(1.0) & 31))))}; call(G.hash_226, undefined, t134379, uint32_t(2)); }))))); (t134381 + (16.0 * num(({ const Value t134380[] = {h4_61671, Value((90.0 + e_61675))}; call(G.hash_226, undefined, t134380, uint32_t(2)); })))); }))})}; invoke(t134377, NM(2), SITE(91565), t134378, uint32_t(1)); }); });
}
} }
(void)({ const Value t134382 = l_61672; ({ const Value t134383[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134382, NM(2), SITE(91566), t134383, uint32_t(2)); }); });
(void)({ const Value t134384 = P14_61670; ({ const Value t134385[] = {l_61672, ({ const Value t134386 = K_61666; ({ const Value t134387[] = {({ const Value t134388 = G.PALE2_1767; ({ const Value t134389[] = {Value(function(w9839, "", 1, {}, 2))}; invoke(t134388, NM(16), SITE(91567), t134389, uint32_t(1)); }); }), Value(0.22)}; invoke(t134386, NM(281), SITE(91568), t134387, uint32_t(2)); }); })}; invoke(t134384, NM(245), SITE(91569), t134385, uint32_t(2)); }); });
Value v_61673 = Value(array());
{ double e_61678 = 0.0;
for (; (e_61678 < 24.0); (e_61678 = (e_61678 + 1.0))) {
{
double a3_61679 = ({ double t134392 = ((-410.0) + (e_61678 * 35.0)); (t134392 + (16.0 * num(({ const Value t134391[] = {h4_61671, Value((130.0 + e_61678))}; call(G.hash_226, undefined, t134391, uint32_t(2)); })))); }); double y_61680 = (30.0 + (60.0 * num(({ const Value t134393[] = {h4_61671, Value((160.0 + e_61678))}; call(G.hash_226, undefined, t134393, uint32_t(2)); }))));
(void)({ const Value t134394 = v_61673; ({ const Value t134395[] = {listed({listed({Value(a3_61679), Value(y_61680)}), listed({Value((a3_61679 + 3.0)), Value(((y_61680 + 26.0) + (26.0 * num(({ const Value t134396[] = {h4_61671, Value((190.0 + e_61678))}; call(G.hash_226, undefined, t134396, uint32_t(2)); })))))})})}; invoke(t134394, NM(2), SITE(91570), t134395, uint32_t(1)); }); });
}
} }
(void)({ const Value t134397 = P14_61670; ({ const Value t134398[] = {v_61673, ({ const Value t134399 = K_61666; ({ const Value t134400[] = {G.BLACK2_395, Value(0.2)}; invoke(t134399, NM(233), SITE(91571), t134400, uint32_t(2)); }); }), Value(0.8)}; invoke(t134397, NM(246), SITE(91572), t134398, uint32_t(3)); }); });
double a2_61674 = (-400.0);
{ double e_61681 = 0.0;
for (; ((a2_61674 < 380.0) && (e_61681 < 9.0)); (e_61681 = (e_61681 + 1.0))) {
{
double u_61682 = ((a2_61674 + 420.0) / 840.0); double w_61683 = (70.0 + (130.0 * Jpow(num(({ const Value t134402 = T4_61668; ({ const Value t134403[] = {Value(7.0), Value(e_61681)}; invoke(t134402, NM(126), SITE(91573), t134403, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134404[] = {K_61666, P14_61670, Value((a2_61674 + (w_61683 / 2.0))), Value(w_61683), Value(((96.0 + (104.0 * std::sin((u_61682 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134405 = T4_61668; ({ const Value t134406[] = {Value(8.0), Value(e_61681)}; invoke(t134405, NM(126), SITE(91574), t134406, uint32_t(2)); }); })))))), add(h4_61671, Value((e_61681 * 3.0)))}; call(G.tower2_1777, undefined, t134404, uint32_t(6)); });
(void)(a2_61674 = ({ double t134409 = a2_61674; (t134409 + (((w_61683 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134407 = T4_61668; ({ const Value t134408[] = {Value(6.0), Value(e_61681)}; invoke(t134407, NM(126), SITE(91575), t134408, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134410[] = {K_61666, P14_61670, Value(500.0), Value(40.0), add(h4_61671, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134410, uint32_t(6)); });
return undefined;
}
// over5 60150
Value w9884(const Call& c) { (void)c;     Value first3_61995 = c[0]; 
return Value(function(w9885, "", 9, {first3_61995}, 2));
}
// function 61120
Value w10002(const Call& c) { (void)c;     Value e_62471 = c[0]; 
return Value(less(get(e_62471, NM(332), SITE(92803)), Value(0.5), 1));
}
// warm6 61147
Value w10005(const Call& c) { (void)c;     Value K_62474 = c[0]; 
return Value(less(get(get(K_62474, NM(120), SITE(92809)), NM(104), SITE(92810)), Value(11.0), 1));
}
// function 61811
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value e_62798 = c[0]; 
return ({ const Value t136994 = ({ const Value t136993[] = {e_62798}; call(G.open4_1870, undefined, t136993, uint32_t(1)); }); !truthy(t136994) ? t136994 : Value(less(get(get(e_62798, NM(120), SITE(93206)), NM(40), SITE(93207)), Value(2150.0), 0)); });
}
// ranch 62957
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63249 = c[0]; Value i_63250 = c[1]; Value T4_63251 = c[2]; 
const Value t138129 = T4_63251; needObject(t138129); Value r_63252 = get(t138129, NM(126), SITE(93848)); Value P14_63253 = ({ const Value t138130[] = {K_63249, get(T4_63251, NM(83), SITE(93849)), add(get(T4_63251, NM(8), SITE(93850)), Value(1.0)), get(T4_63251, NM(235), SITE(93851)), get(T4_63251, NM(48), SITE(93852))}; call(G.pen4_1892, undefined, t138130, uint32_t(5)); }); Value wood4_63254 = ({ const Value t138131 = T4_63251; ({ const Value t138132[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138131, NM(240), SITE(93853), t138132, uint32_t(1)); }); }); Value roof4_63255 = ({ const Value t138133 = T4_63251; ({ const Value t138134[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t138133, NM(240), SITE(93854), t138134, uint32_t(1)); }); }); const Value t138135 = K_63249; needObject(t138135); Value c2_63256 = get(t138135, NM(128), SITE(93855)); Value wind_63257 = ({ const Value t138136[] = {get(get(K_63249, NM(120), SITE(93856)), NM(319), SITE(93857)), Value(1.0), Value(8.0)}; call(G.clamp4_222, undefined, t138136, uint32_t(3)); });
(void)({ const double t138137 = 0.9; set(c2_63256, NM(162), Value(t138137), SITE(93858)); t138137; });
(void)({ const Value t138138 = P14_63253; ({ const Value t138139[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t138140 = T4_63251; ({ const Value t138141[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t138140, NM(240), SITE(93859), t138141, uint32_t(1)); }); })}; invoke(t138138, NM(82), SITE(93860), t138139, uint32_t(5)); }); });
(void)({ const Value t138142 = P14_63253; ({ const Value t138143[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_63255}; invoke(t138142, NM(245), SITE(93861), t138143, uint32_t(2)); }); });
(void)({ const Value t138144 = P14_63253; ({ const Value t138145[] = {({ const Value t138146 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t138147[] = {Value(function(w10160, "", 1, {}, 2))}; invoke(t138146, NM(16), SITE(93862), t138147, uint32_t(1)); }); }), wood4_63254, Value(Jmax(1.0, (0.16 * num(get(T4_63251, NM(235), SITE(93863))))))}; invoke(t138144, NM(246), SITE(93864), t138145, uint32_t(3)); }); });
for (Walk t138148(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t138148.next();) { const Value t138149 = listOf(t138148.now()); Value a2_63260 = element(t138149, 0.0); Value b_63261 = element(t138149, 1.0);
(void)({ const Value t138150 = P14_63253; ({ const Value t138151[] = {a2_63260, Value(0.9), b_63261, Value(1.1), ({ const Value t138152[] = {K_63249, ({ const Value t138153[] = {Value(double(i32(num(add(a2_63260, Value(40.0)))) | i32(0.0)))}; call(r_63252, undefined, t138153, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138152, uint32_t(2)); })}; invoke(t138150, NM(82), SITE(93865), t138151, uint32_t(5)); }); });
}
(void)({ const Value t138154 = P14_63253; ({ const Value t138155[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138156 = T4_63251; ({ const Value t138157[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t138156, NM(240), SITE(93866), t138157, uint32_t(1)); }); })}; invoke(t138154, NM(82), SITE(93867), t138155, uint32_t(5)); }); });
(void)({ const Value t138158 = P14_63253; ({ const Value t138159[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t138160 = T4_63251; ({ const Value t138161[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t138160, NM(240), SITE(93868), t138161, uint32_t(1)); }); })}; invoke(t138158, NM(82), SITE(93869), t138159, uint32_t(5)); }); });
(void)({ const Value t138162 = P14_63253; ({ const Value t138163[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t138164 = T4_63251; ({ const Value t138165[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138164, NM(240), SITE(93870), t138165, uint32_t(1)); }); })}; invoke(t138162, NM(82), SITE(93871), t138163, uint32_t(5)); }); });
(void)({ const Value t138166 = P14_63253; ({ const Value t138167[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t138168 = T4_63251; ({ const Value t138169[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138168, NM(240), SITE(93872), t138169, uint32_t(1)); }); })}; invoke(t138166, NM(245), SITE(93873), t138167, uint32_t(2)); }); });
(void)({ const Value t138170 = P14_63253; ({ const Value t138171[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t138172 = T4_63251; ({ const Value t138173[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t138172, NM(240), SITE(93874), t138173, uint32_t(1)); }); })}; invoke(t138170, NM(82), SITE(93875), t138171, uint32_t(5)); }); });
(void)({ const Value t138174 = P14_63253; ({ const Value t138175[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t138176 = T4_63251; ({ const Value t138177[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t138176, NM(240), SITE(93876), t138177, uint32_t(1)); }); }), Value(0.9)}; invoke(t138174, NM(246), SITE(93877), t138175, uint32_t(3)); }); });
Value f3_63258 = Value(array());
for (Walk t138178(listed({Value(0.6), Value(1.2)})); t138178.next();) { Value b_63262 = t138178.now();
(void)({ const Value t138179 = f3_63258; ({ const Value t138180[] = {listed({listed({Value(20.0), b_63262}), listed({Value(44.0), b_63262})})}; invoke(t138179, NM(2), SITE(93878), t138180, uint32_t(1)); }); });
}
{ double a2_63263 = 20.0;
for (; (a2_63263 <= 44.0); (void)(a2_63263 = (a2_63263 + 3.0))) {
(void)({ const Value t138182 = f3_63258; ({ const Value t138183[] = {listed({listed({Value(a2_63263), Value(0.0)}), listed({Value(a2_63263), Value(1.5)})})}; invoke(t138182, NM(2), SITE(93879), t138183, uint32_t(1)); }); });
} }
(void)({ const Value t138184 = P14_63253; ({ const Value t138185[] = {f3_63258, wood4_63254, Value(1.0)}; invoke(t138184, NM(246), SITE(93880), t138185, uint32_t(3)); }); });
(void)({ const Value t138186 = P14_63253; ({ const Value t138187[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t138186, NM(246), SITE(93881), t138187, uint32_t(1)); }); });
{ double e_63264 = 0.0;
for (; (e_63264 < 10.0); (e_63264 = (e_63264 + 1.0))) {
{
Value t_63265 = ({ Value t138192 = ({ const Value t138189 = K_63249; ({ const Value t138190[] = {TX(7418), Value((num(wind_63257) * 0.34))}; invoke(t138189, NM(363), SITE(93882), t138190, uint32_t(2)); }); }); add(t138192, Value((({ double t138191 = e_63264; (t138191 * G.TAU34_1884); }) / 10.0))); });
(void)({ const Value t138193 = P14_63253; ({ const Value t138194[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_63265)) * 1.6))), Value((10.4 + (std::sin(num(t_63265)) * 1.7)))})})}), get(T4_63251, NM(48), SITE(93883)), Value(0.8)}; invoke(t138193, NM(246), SITE(93884), t138194, uint32_t(3)); }); });
}
} }
(void)({ const Value t138195 = P14_63253; ({ const Value t138196[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t138197 = T4_63251; ({ const Value t138198[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t138197, NM(240), SITE(93885), t138198, uint32_t(1)); }); })}; invoke(t138195, NM(245), SITE(93886), t138196, uint32_t(2)); }); });
(void)({ const Value t138199 = P14_63253; ({ const Value t138200[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t138201 = T4_63251; ({ const Value t138202[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t138201, NM(240), SITE(93887), t138202, uint32_t(1)); }); })}; invoke(t138199, NM(82), SITE(93888), t138200, uint32_t(5)); }); });
(void)({ const Value t138203 = P14_63253; ({ const Value t138204[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_63254, Value(Jmax(1.3, (0.3 * num(get(T4_63251, NM(235), SITE(93889))))))}; invoke(t138203, NM(246), SITE(93890), t138204, uint32_t(3)); }); });
if (less(get(T4_63251, NM(235), SITE(93891)), Value(2.0), 1)) {
{
(void)({ const Value t138205 = P14_63253; ({ const Value t138206[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t138207 = T4_63251; ({ const Value t138208[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138207, NM(240), SITE(93892), t138208, uint32_t(1)); }); }), Value(false)}; invoke(t138205, NM(245), SITE(93893), t138206, uint32_t(3)); }); });
(void)({ const Value t138209 = P14_63253; ({ const Value t138210[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t138211 = T4_63251; ({ const Value t138212[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138211, NM(240), SITE(93894), t138212, uint32_t(1)); }); }), Value(1.2)}; invoke(t138209, NM(246), SITE(93895), t138210, uint32_t(3)); }); });
}
}
{ Box* e_63266 = box(Value(0.0));
for (bool t138213 = false;; t138213 = true) { if (t138213) { e_63266 = box(e_63266->v); (e_63266->v = Value((num(e_63266->v) + 1.0)));
 } if (!less(e_63266->v, Value(3.0), 0)) break;
if (less(({ const Value t138214[] = {add(Value(60.0), e_63266->v)}; call(r_63252, undefined, t138214, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t138215[] = {K_63249, Value((1.0 - num(({ const Value t138216[] = {K_63249, ({ const Value t138217[] = {add(Value(64.0), e_63266->v)}; call(r_63252, undefined, t138217, uint32_t(1)); })}; call(G.night__1924, undefined, t138216, uint32_t(2)); })))), Value(function(w10161, "", 0, {K_63249, i_63250, Value(reinterpret_cast<uint64_t>(e_63266), 0), r_63252}, 2))}; call(G.shown_1925, undefined, t138215, uint32_t(3)); });
}
} }
(void)({ const Value t138218[] = {K_63249, i_63250, Value((num(get(i_63250, NM(108), SITE(93896))) - 3.0)), listed({listed({Value(3.0), TX(1284), TX(7419), Value(1.0)})})}; call(G.cars_1923, undefined, t138218, uint32_t(4)); });
return undefined;
}
// hitcher 63418
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63569 = c[0]; Value q2_63570 = c[1]; Value T4_63571 = c[2]; 
Value P14_63572 = ({ const Value t139239[] = {K_63569, q2_63570, T4_63571}; call(G.straight_1929, undefined, t139239, uint32_t(3)); }); Value o_63573 = ({ const Value t139240 = K_63569; ({ const Value t139241[] = {get(q2_63570, NM(110), SITE(94610))}; invoke(t139240, NM(353), SITE(94611), t139241, uint32_t(1)); }); }); Value word3_63574 = ({ Value t139242 = listed({TX(7484), TX(7485), TX(7486), TX(7487), TX(7488)}); element(t139242, Jmod(num(get(q2_63570, NM(110), SITE(94612))), 5.0)); });
(void)({ const Value t139243 = K_63569; ({ const Value t139244[] = {get(q2_63570, NM(77), SITE(94613)), get(q2_63570, NM(108), SITE(94614)), ({ Obj* t139245 = object(5); copyInto(t139245, o_63573); t139245->put(NM(143), Value((less(({ const Value t139246 = T4_63571; ({ const Value t139247[] = {Value(2.0)}; invoke(t139246, NM(126), SITE(94615), t139247, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139245->put(NM(144), ({ Value t139248 = G.HATS2_1930; element(t139248, Jmod(num(get(q2_63570, NM(110), SITE(94616))), 4.0)); })); t139245->put(NM(113), ((std::fabs(({ Value t139249 = get(q2_63570, NM(77), SITE(94617)); (num(t139249) - num(get(K_63569, NM(77), SITE(94618)))); })) < 70.0) ? TX(959) : TX(61))); t139245->put(NM(114), Value((-1.0))); Value{t139245}; })}; invoke(t139243, NM(125), SITE(94619), t139244, uint32_t(3)); }); });
(void)({ const Value t139250 = P14_63572; ({ const Value t139251[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139252 = T4_63571; ({ const Value t139253[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139252, NM(161), SITE(94620), t139253, uint32_t(1)); }); })}; invoke(t139250, NM(245), SITE(94621), t139251, uint32_t(2)); }); });
(void)({ const Value t139254 = P14_63572; ({ const Value t139255[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139256 = T4_63571; ({ const Value t139257[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139256, NM(161), SITE(94622), t139257, uint32_t(1)); }); })}; invoke(t139254, NM(245), SITE(94623), t139255, uint32_t(2)); }); });
(void)({ const Value t139258 = P14_63572; ({ const Value t139259[] = {word3_63574, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139260 = K_63569; ({ const Value t139261[] = {G.BLACK8_1887, Value(0.85)}; invoke(t139260, NM(233), SITE(94624), t139261, uint32_t(2)); }); })}; invoke(t139258, NM(37), SITE(94625), t139259, uint32_t(5)); }); });
return undefined;
}
// function 63632
Value w10238(const Call& c) { (void)c;   const Value k_63722 = c.fn->held_()[0];  Value q2_63727 = c[0]; 
return Value(equal(q2_63727, k_63722));
}
// function 63896
Value w10270(const Call& c) { (void)c;   const Value k_63860 = c.fn->held_()[0];  Value R3_63862 = c[0]; 
return Value((truthy(element(R3_63862, k_63860)) ? 1.0 : 0.0));
}
// greats 64425
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value K_63998 = c[0]; Value t_63999 = c[1]; 
if (truthy(get(t_63999, NM(2989), SITE(95086)))) {
return get(t_63999, NM(2989), SITE(95087));
}
if (!equal(({ const Value t140119[] = {K_63998, t_63999}; call(G.typeOf_1986, undefined, t140119, uint32_t(2)); }), TX(38))) {
return ({ const Value t140120 = Value(array()); set(t_63999, NM(2989), t140120, SITE(95088)); t140120; });
}
Value l_64000 = ({ const Value t140123 = ({ const Value t140121 = G.GREAT_1982; ({ const Value t140122[] = {Value(function(w10301, "", 2, {K_63998, t_63999}, 2))}; invoke(t140121, NM(16), SITE(95089), t140122, uint32_t(1)); }); }); ({ const Value t140124[] = {Value(function(w10302, "", 2, {}, 2))}; invoke(t140123, NM(67), SITE(95090), t140124, uint32_t(1)); }); }); double room8_64001 = ({ double t140126 = (({ Value t140125 = get(t_63999, NM(75), SITE(95091)); (num(t140125) - num(get(t_63999, NM(77), SITE(95092)))); }) - 700.0); (t140126 / num(lengthOf(l_64000, SITE(95093)))); }); Value busy3_64002 = ({ const Value t140127 = get(K_63998, NM(119), SITE(95094)); ({ const Value t140128[] = {get(t_63999, NM(77), SITE(95095)), get(t_63999, NM(75), SITE(95096)), TX(172)}; invoke(t140127, NM(74), SITE(95097), t140128, uint32_t(3)); }); });
return ({ const Value t140133 = ({ const Value t140131 = ({ const Value t140129 = l_64000; ({ const Value t140130[] = {Value(function(w10303, "", 2, {t_63999, Value(room8_64001), busy3_64002}, 2))}; invoke(t140129, NM(16), SITE(95098), t140130, uint32_t(1)); }); }); ({ const Value t140132[] = {Value(function(w10304, "", 3, {busy3_64002}, 2))}; invoke(t140131, NM(52), SITE(95099), t140132, uint32_t(1)); }); }); set(t_63999, NM(2989), t140133, SITE(95100)); t140133; });
}
// function 64429
Value w10303(const Call& c) { (void)c;   const Value t_63999 = c.fn->held_()[0]; const double room8_64001 = num(c.fn->held_()[1]); const Value busy3_64002 = c.fn->held_()[2];  const Value t140136 = listOf(c[0]); Value h4_64007 = element(t140136, 0.0); const Value t140137 = listOf(element(t140136, 1.0)); Value what_64008 = element(t140137, 0.0); Value z_64009 = element(t140137, 1.0); Value i_64010 = c[1]; 
Value s2_64011 = ({ Value t140139 = add(get(t_63999, NM(77), SITE(95104)), Value(350.0)); add(t140139, Value((room8_64001 * num(({ Value t140138 = add(i_64010, Value(0.3)); add(t140138, Value((0.4 * num(h4_64007)))); }))))); });
for (Walk t140140(busy3_64002); t140140.next();) { Value q2_64012 = t140140.now();
if ((std::fabs(({ Value t140141 = get(q2_64012, NM(77), SITE(95105)); (num(t140141) - num(s2_64011)); })) < 190.0)) {
(void)(s2_64011 = ({ Value t140143 = get(q2_64012, NM(77), SITE(95106)); add(t140143, Value((({ Value t140142 = s2_64011; less(t140142, get(q2_64012, NM(77), SITE(95107)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1633), {what_64008, z_64009, s2_64011, Value(double(i32((num(h4_64007) * 10000.0)) | i32(0.0))), TX(172)});
}
// function 64514
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64021 = c.fn->held_()[0]; const Value T4_64020 = c.fn->held_()[1];  Value K3_64024 = c[0]; Value P15_64025 = c[1]; 
return ({ const Value t140164 = P15_64025; ({ const Value t140165[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140166[] = {K3_64024, Value((double(i32(num(({ Value t140167 = get(p_64021, NM(110), SITE(95134)); add(t140167, get(T4_64020, NM(236), SITE(95135))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1976, undefined, t140166, uint32_t(3)); }), Value(0.16)}; invoke(t140164, NM(259), SITE(95136), t140165, uint32_t(5)); }); });
}
// species 64844
Value w10338(const Call& c) { (void)c;     Value r_64092 = c[0]; 
return (less(r_64092, Value(0.4), 0) ? listed({TX(7718), Value(2.2), Value(5.0)}) : (less(r_64092, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64092, Value(0.8), 0) ? listed({TX(7719), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// hotspring 67134
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value K_65122 = c[0]; Value i_65123 = c[1]; Value T4_65124 = c[2]; 
Value P14_65125 = ({ const Value t142985[] = {K_65122, T4_65124}; call(G.kit3_2042, undefined, t142985, uint32_t(2)); });
(void)({ const Value t142986 = P14_65125; ({ const Value t142987[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142988 = K_65122; ({ const Value t142989[] = {({ const Value t142990 = K_65122; ({ const Value t142991[] = {get(get(K_65122, NM(171), SITE(96819)), NM(274), SITE(96820)), ({ const Value t142992 = get(K_65122, NM(171), SITE(96821)); ({ const Value t142993[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142992, NM(267), SITE(96822), t142993, uint32_t(1)); }); }), Value(0.5)}; invoke(t142990, NM(234), SITE(96823), t142991, uint32_t(3)); }); })}; invoke(t142988, NM(233), SITE(96824), t142989, uint32_t(1)); }); }), Value(false)}; invoke(t142986, NM(245), SITE(96825), t142987, uint32_t(3)); }); });
(void)({ const Value t142994 = P14_65125; ({ const Value t142995[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142994, NM(82), SITE(96826), t142995, uint32_t(5)); }); });
(void)({ const Value t142996 = P14_65125; ({ const Value t142997[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142996, NM(246), SITE(96827), t142997, uint32_t(3)); }); });
(void)({ const Value t142998 = P14_65125; ({ const Value t142999[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t142998, NM(246), SITE(96828), t142999, uint32_t(3)); }); });
if (less(get(get(K_65122, NM(171), SITE(96829)), NM(352), SITE(96830)), Value((-9.0)), 1)) {
for (Walk t143000(listed({listed({Value((-2.4)), TX(7406)}), listed({Value(0.4), TX(7407)}), listed({Value(2.6), null})})); t143000.next();) { const Value t143001 = listOf(t143000.now()); Value a2_65126 = element(t143001, 0.0); Value h4_65127 = element(t143001, 1.0);
{
(void)({ const Value t143002 = P14_65125; ({ const Value t143003[] = {Value((num(a2_65126) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t143002, NM(82), SITE(96831), t143003, uint32_t(6)); }); });
(void)({ const Value t143004 = P14_65125; ({ const Value t143005[] = {a2_65126, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t143004, NM(231), SITE(96832), t143005, uint32_t(4)); }); });
if (truthy(h4_65127)) {
(void)({ const Value t143006 = P14_65125; ({ const Value t143007[] = {listed({listed({Value((num(a2_65126) - 0.42)), Value(1.78)}), listed({add(a2_65126, Value(0.42)), Value(1.78)}), listed({add(a2_65126, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65126) - 0.2)), Value(2.02)})}), ({ const Value t143008 = K_65122; ({ const Value t143009[] = {h4_65127}; invoke(t143008, NM(1474), SITE(96833), t143009, uint32_t(1)); }); })}; invoke(t143006, NM(245), SITE(96834), t143007, uint32_t(2)); }); });
}
}
}
}
{ double e_65128 = 0.0;
for (; (e_65128 < 7.0); (e_65128 = (e_65128 + 1.0))) {
{
Value u_65129 = ({ Value t143011 = get(K_65122, NM(123), SITE(96835)); f58(t143011, 0.09, e_65128, Value(7.0), undefined); });
(void)({ Value t143022 = get(K_65122, NM(128), SITE(96836)); Value t143023 = ({ const Value t143012 = P14_65125; ({ const Value t143013[] = {Value(({ double t143014 = ((-3.0) + e_65128); (t143014 + (num(u_65129) * 2.0)); }))}; invoke(t143012, NM(83), SITE(96837), t143013, uint32_t(1)); }); }); Value t143024 = ({ const Value t143015 = P14_65125; ({ const Value t143016[] = {Value((1.4 + (num(u_65129) * 3.6)))}; invoke(t143015, NM(241), SITE(96838), t143016, uint32_t(1)); }); }); double t143025 = ({ double t143017 = (0.5 + (1.0 * num(u_65129))); (t143017 * num(get(P14_65125, NM(235), SITE(96839)))); }); Value t143026 = ({ const Value t143018 = K_65122; ({ const Value t143019[] = {get(get(K_65122, NM(171), SITE(96840)), NM(274), SITE(96841)), G.WHITE2_393, Value(0.3)}; invoke(t143018, NM(234), SITE(96842), t143019, uint32_t(3)); }); }); double t143027 = ({ double t143021 = (0.26 * (1.0 - num(u_65129))); (t143021 * (1.0 - (0.5 * num(({ const Value t143020[] = {get(get(K_65122, NM(120), SITE(96843)), NM(104), SITE(96844)), Value(10.0), Value(28.0)}; call(G.ease_225, undefined, t143020, uint32_t(3)); }))))); }); f66(t143022, t143023, t143024, t143025, t143026, Value(t143027), Value(e_65128)); });
}
} }
(void)({ const Value t143028[] = {K_65122, i_65123, Value((num(get(i_65123, NM(108), SITE(96845))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t143029 = G.PAINT_2052; element(t143029, Jmod(num(get(i_65123, NM(106), SITE(96846))), 7.0)); })})})}; call(G.cars2_2049, undefined, t143028, uint32_t(4)); });
return undefined;
}
// saltcamp 67322
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65288 = c[0]; Value q2_65289 = c[1]; Value T4_65290 = c[2]; 
Value P14_65291 = f126(K_65288, T4_65290, undefined);
(void)({ const Value t143321[] = {P14_65291, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2077, undefined, t143321, uint32_t(5)); });
(void)({ const Value t143322[] = {P14_65291, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2077, undefined, t143322, uint32_t(5)); });
(void)({ const Value t143323[] = {K_65288, q2_65289, Value(8.0), TX(312), Value(7.0), TX(7790), Value((-1.0))}; call(G.lying2_2073, undefined, t143323, uint32_t(7)); });
if (truthy(({ const Value t143324[] = {K_65288}; call(G.out5_2065, undefined, t143324, uint32_t(1)); }))) {
{
(void)({ const Value t143325[] = {K_65288, q2_65289, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t143325, uint32_t(4)); });
(void)({ const Value t143326[] = {K_65288, q2_65289, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143326, uint32_t(5)); });
}
}
if (less(get(get(K_65288, NM(171), SITE(97069)), NM(203), SITE(97070)), Value(0.3), 1)) {
(void)({ const Value t143327 = P14_65291; ({ const Value t143328[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_394, Value(0.5)}; invoke(t143327, NM(259), SITE(97071), t143328, uint32_t(5)); }); });
}
return undefined;
}
// mapreaders 67623
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65468 = c[0]; Value q2_65469 = c[1]; Value T4_65470 = c[2]; 
Value P14_65471 = f126(K_65468, T4_65470, undefined);
(void)({ const Value t143721[] = {K_65468, q2_65469, Value((-0.4)), made(SHAPE(1606), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2068, undefined, t143721, uint32_t(4)); });
(void)({ const Value t143722[] = {K_65468, q2_65469, Value(0.7), made(SHAPE(1288), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143722, uint32_t(5)); });
(void)({ const Value t143723 = P14_65471; ({ const Value t143724[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143723, NM(82), SITE(97337), t143724, uint32_t(5)); }); });
(void)({ const Value t143725 = P14_65471; ({ const Value t143726[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143725, NM(82), SITE(97338), t143726, uint32_t(5)); }); });
(void)({ const Value t143727 = P14_65471; ({ const Value t143728[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143727, NM(82), SITE(97339), t143728, uint32_t(5)); }); });
return undefined;
}
// cattletrail 68343
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65917 = c[0]; Value q2_65918 = c[1]; Value T4_65919 = c[2]; 
Value g_65920 = ({ const Value t144883[] = {K_65917, Value(90.0), Value(1.1), Value((num(({ const Value t144884 = T4_65919; ({ const Value t144885[] = {Value(1.0)}; invoke(t144884, NM(126), SITE(98040), t144885, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144883, uint32_t(4)); }); Value d_65921 = ({ const Value t144886 = get(g_65920, NM(114), SITE(98041)); truthy(t144886) ? t144886 : Value(1.0); });
{ double e_65922 = 0.0;
for (; (e_65922 < 11.0); (e_65922 = (e_65922 + 1.0))) {
(void)({ const Value t144888 = K_65917; ({ const Value t144889[] = {(less(({ const Value t144890[] = {get(q2_65918, NM(110), SITE(98042)), Value(e_65922), Value(4.0)}; call(G.hash_226, undefined, t144890, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144894 = ({ Value t144891 = get(q2_65918, NM(77), SITE(98043)); add(t144891, get(g_65920, NM(7), SITE(98044))); }); (num(t144894) - (num(d_65921) * num(({ double t144893 = (e_65922 * 2.5); add(Value(t144893), ({ const Value t144892[] = {get(q2_65918, NM(110), SITE(98045)), Value(e_65922)}; call(G.hash_226, undefined, t144892, uint32_t(2)); })); })))); })), ({ Value t144896 = get(q2_65918, NM(108), SITE(98046)); add(t144896, Value((2.2 * num(({ const Value t144895[] = {get(q2_65918, NM(110), SITE(98047)), Value(e_65922), Value(2.0)}; call(G.hash_226, undefined, t144895, uint32_t(3)); }))))); }), made(SHAPE(1703), {d_65921, Value(({ double t144897 = (num(get(K_65917, NM(123), SITE(98048))) * 2.6); (t144897 + (e_65922 * 1.3)); })), ({ Value t144898 = listed({TX(979), TX(7783), TX(953), TX(7829)}); element(t144898, Jmod(e_65922, 4.0)); }), ((Jmod(e_65922, 4.0) == 1.0) ? TX(7447) : ({ 0.0; undefined; })), ({ Value t144899 = get(K_65917, NM(123), SITE(98049)); add(t144899, Value(e_65922)); })})}; invoke(t144888, NM(946), SITE(98050), t144889, uint32_t(4)); }); });
} }
(void)f2557(K_65917, q2_65918, ({ Value t144900 = get(g_65920, NM(7), SITE(98051)); (num(t144900) - (num(d_65921) * 30.6)); }), d_65921, 1.1, T4_65919, MISSING);
(void)({ const Value t144901 = K_65917; ({ const Value t144902[] = {TX(513), Value(({ Value t144904 = ({ Value t144903 = get(q2_65918, NM(77), SITE(98052)); add(t144903, get(g_65920, NM(7), SITE(98053))); }); (num(t144904) - (num(d_65921) * 28.0)); })), get(q2_65918, NM(108), SITE(98054)), made(SHAPE(1608), {d_65921, Value((num(get(K_65917, NM(123), SITE(98055))) * 6.0)), TX(2118)})}; invoke(t144901, NM(946), SITE(98056), t144902, uint32_t(4)); }); });
return undefined;
}
// kit4 68426
Value w10675(const Call& c) { (void)c;     Value K_65956 = c[0]; Value T4_65957 = c[1]; Value o_65958 = c[2]; 
return ({ const Value t145004 = global(NM(50), SITE(98120)); ({ const Value t145005[] = {f126(K_65956, T4_65957, o_65958), made(SHAPE(421), {K_65956})}; invoke(t145004, NM(427), SITE(98121), t145005, uint32_t(2)); }); });
}
// nguni 70548
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67081 = c[0]; Value q2_67082 = c[1]; Value T4_67083 = c[2]; 
(void)({ Value t147314 = ({ const Value t147313[] = {T4_67083, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2162, undefined, t147313, uint32_t(4)); }); f2609(K_67081, q2_67082, T4_67083, TX(1156), t147314, 22.0, made(SHAPE(1713), {Value(function(w10907, "each", 2, {}, 2))})); });
if (less(({ const Value t147315 = T4_67083; ({ const Value t147316[] = {Value(5.0)}; invoke(t147315, NM(126), SITE(99402), t147316, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147317[] = {K_67081, ({ const Value t147318[] = {K_67081, get(q2_67082, NM(110), SITE(99403)), Value((-0.6))}; call(G.day10_2144, undefined, t147318, uint32_t(3)); }), Value(function(w10908, "", 0, {K_67081, q2_67082}, 2))}; call(G.show_2146, undefined, t147317, uint32_t(3)); });
}
return undefined;
}
// devil 70777
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67242 = c[0]; Value q2_67243 = c[1]; Value T4_67244 = c[2]; 
const Value t147874 = K_67242; needObject(t147874); Value c2_67245 = get(t147874, NM(128), SITE(99739)); double u_67246 = Jmod(num(({ double t147877 = (num(get(K_67242, NM(123), SITE(99740))) * 0.012); add(Value(t147877), ({ const Value t147875 = T4_67244; ({ const Value t147876[] = {Value(1.0)}; invoke(t147875, NM(126), SITE(99741), t147876, uint32_t(1)); }); })); })), 1.0); Value X_67247 = add(get(q2_67243, NM(77), SITE(99742)), Value(((u_67246 - 0.5) * 420.0))); double a2_67248 = (std::sin((u_67246 * M_PI)) * 0.5); Value x_67249 = ({ const Value t147878 = K_67242; ({ const Value t147879[] = {X_67247, get(q2_67243, NM(108), SITE(99743))}; invoke(t147878, NM(296), SITE(99744), t147879, uint32_t(2)); }); }); Value y_67250 = ({ const Value t147880 = K_67242; ({ const Value t147881[] = {({ const Value t147882 = get(K_67242, NM(78), SITE(99745)); ({ const Value t147883[] = {X_67247, get(q2_67243, NM(108), SITE(99746))}; invoke(t147882, NM(53), SITE(99747), t147883, uint32_t(2)); }); }), get(q2_67243, NM(108), SITE(99748))}; invoke(t147880, NM(297), SITE(99749), t147881, uint32_t(2)); }); }); double H6_67251 = (60.0 + (50.0 * num(({ const Value t147884 = T4_67244; ({ const Value t147885[] = {Value(2.0)}; invoke(t147884, NM(126), SITE(99750), t147885, uint32_t(1)); }); }))));
{ double j_67252 = 0.0;
for (; (j_67252 < 22.0); (j_67252 = (j_67252 + 1.0))) {
{
double h4_67253 = (j_67252 / 22.0); double w_67254 = ((1.6 + ((h4_67253 * h4_67253) * 9.0)) * num(get(T4_67244, NM(235), SITE(99751)))); double s2_67255 = ((std::sin(({ double t147887 = (num(get(K_67242, NM(123), SITE(99752))) * 5.0); (t147887 - (j_67252 * 0.9)); })) * w_67254) * 0.5);
(void)({ const Value t147896 = ({ const Value t147888 = K_67242; ({ const Value t147889[] = {({ const Value t147890 = K_67242; ({ const Value t147891[] = {({ const Value t147892 = K_67242; ({ const Value t147893[] = {get(q2_67243, NM(108), SITE(99753))}; invoke(t147892, NM(284), SITE(99754), t147893, uint32_t(1)); }); }), ({ const Value t147894 = K_67242; ({ const Value t147895[] = {get(get(K_67242, NM(171), SITE(99755)), NM(274), SITE(99756)), G.WARM10_2150, Value(0.2)}; invoke(t147894, NM(234), SITE(99757), t147895, uint32_t(3)); }); }), Value(0.5)}; invoke(t147890, NM(234), SITE(99758), t147891, uint32_t(3)); }); }), Value(((a2_67248 * 0.28) * (1.0 - (h4_67253 * 0.8))))}; invoke(t147888, NM(233), SITE(99759), t147889, uint32_t(2)); }); }); set(c2_67245, NM(25), t147896, SITE(99760)); t147896; });
(void)({ const Value t147897 = c2_67245; invoke(t147897, NM(159), SITE(99761), nullptr, uint32_t(0)); });
(void)({ const Value t147898 = c2_67245; ({ const Value t147899[] = {({ Value t147900 = add(x_67249, Value(s2_67255)); add(t147900, Value(((((h4_67253 * h4_67253) * 14.0) * num(get(T4_67244, NM(235), SITE(99762)))) * 0.8))); }), Value((num(y_67250) - ((h4_67253 * H6_67251) * num(get(T4_67244, NM(235), SITE(99763)))))), Value(w_67254), Value(((H6_67251 * num(get(T4_67244, NM(235), SITE(99764)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147898, NM(160), SITE(99765), t147899, uint32_t(7)); }); });
(void)({ const Value t147901 = c2_67245; invoke(t147901, NM(161), SITE(99766), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 71061
Value w10971(const Call& c) { (void)c;     Value a2_67429 = c[0]; 
return listed({listed({Value((num(a2_67429) * 0.6)), Value(8.0)}), listed({Value((num(a2_67429) * 1.15)), Value(3.2)})});
}
// function 71181
Value w10985(const Call& c) { (void)c;     Value __67504 = c[0]; Value e_67505 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67505) * 1.07))), Value((truthy(double(i32(num(e_67505)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67505) * 1.07))), Value((truthy(double(i32(num(e_67505)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// shipwreck 71579
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value K_67753 = c[0]; Value i_67754 = c[1]; Value T03_67755 = c[2]; 
if (!truthy(({ const Value t149500[] = {K_67753, i_67754, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149500, uint32_t(4)); }))) {
return undefined;
}
Value T4_67756 = ({ const Value t149501[] = {K_67753, i_67754, T03_67755, Value(12.0)}; call(G.shoreline_2194, undefined, t149501, uint32_t(4)); }); Value y_67757 = ({ Value t149504 = ({ const Value t149502 = K_67753; ({ const Value t149503[] = {Value((-0.4)), get(T4_67756, NM(108), SITE(100870))}; invoke(t149502, NM(297), SITE(100871), t149503, uint32_t(2)); }); }); add(t149504, Value((0.6 * std::sin(num(get(K_67753, NM(123), SITE(100872))))))); }); Value P14_67758 = ({ const Value t149505[] = {K_67753, get(T4_67756, NM(83), SITE(100873)), y_67757, get(T4_67756, NM(235), SITE(100874)), get(T4_67756, NM(48), SITE(100875))}; call(G.pen4_1892, undefined, t149505, uint32_t(5)); }); Value rust2_67759 = ({ const Value t149506 = T4_67756; ({ const Value t149507[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149506, NM(240), SITE(100876), t149507, uint32_t(1)); }); }); Value dark5_67760 = ({ const Value t149508 = T4_67756; ({ const Value t149509[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149508, NM(240), SITE(100877), t149509, uint32_t(1)); }); });
(void)({ const Value t149510 = P14_67758; ({ const Value t149511[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67759}; invoke(t149510, NM(245), SITE(100878), t149511, uint32_t(2)); }); });
(void)({ const Value t149512 = P14_67758; ({ const Value t149513[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149514 = T4_67756; ({ const Value t149515[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149514, NM(240), SITE(100879), t149515, uint32_t(1)); }); })}; invoke(t149512, NM(245), SITE(100880), t149513, uint32_t(2)); }); });
(void)({ const Value t149516 = P14_67758; ({ const Value t149517[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67756, NM(48), SITE(100881)), Value(1.0)}; invoke(t149516, NM(246), SITE(100882), t149517, uint32_t(3)); }); });
(void)({ const Value t149518 = P14_67758; ({ const Value t149519[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67759}; invoke(t149518, NM(245), SITE(100883), t149519, uint32_t(2)); }); });
(void)({ const Value t149520 = P14_67758; ({ const Value t149521[] = {({ const Value t149522 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149523[] = {Value(function(w11021, "", 1, {}, 2))}; invoke(t149522, NM(16), SITE(100884), t149523, uint32_t(1)); }); }), dark5_67760, Value(Jmax(1.0, (0.5 * num(get(P14_67758, NM(235), SITE(100885))))))}; invoke(t149520, NM(246), SITE(100886), t149521, uint32_t(3)); }); });
for (Walk t149524(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149524.next();) { const Value t149525 = listOf(t149524.now()); Value a2_67762 = element(t149525, 0.0); Value b_67763 = element(t149525, 1.0); Value w_67764 = element(t149525, 2.0); Value h4_67765 = element(t149525, 3.0);
(void)({ const Value t149526 = P14_67758; ({ const Value t149527[] = {listed({listed({a2_67762, b_67763}), listed({add(a2_67762, Value(0.8)), add(b_67763, h4_67765)}), listed({add(a2_67762, w_67764), add(b_67763, Value((num(h4_67765) * 0.8)))}), listed({add(a2_67762, Value((num(w_67764) * 0.9))), Value((num(b_67763) - 0.4))})}), dark5_67760, Value(false)}; invoke(t149526, NM(245), SITE(100887), t149527, uint32_t(3)); }); });
}
{ double e_67766 = 0.0;
for (; (e_67766 < 8.0); (e_67766 = (e_67766 + 1.0))) {
{
const Value t149530 = listOf(({ Value t149529 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149529, e_67766); })); Value a2_67767 = element(t149530, 0.0); Value b_67768 = element(t149530, 1.0);
(void)({ const Value t149531 = P14_67758; ({ const Value t149532[] = {a2_67767, add(b_67768, Value(0.35)), Value(0.32), ({ const Value t149533 = T4_67756; ({ const Value t149534[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149533, NM(240), SITE(100888), t149534, uint32_t(1)); }); })}; invoke(t149531, NM(231), SITE(100889), t149532, uint32_t(4)); }); });
}
} }
(void)({ Value t149538 = get(K_67753, NM(128), SITE(100893)); ({ const Value t149537 = ({ const Value t149535 = K_67753; ({ const Value t149536[] = {G.WHITE10_2149, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67753, NM(171), SITE(100890)), NM(263), SITE(100891)))))))}; invoke(t149535, NM(233), SITE(100892), t149536, uint32_t(2)); }); }); set(t149538, NM(158), t149537, SITE(100894)); t149537; }); });
(void)({ Value t149540 = get(K_67753, NM(128), SITE(100896)); ({ const double t149539 = Jmax(1.4, (0.5 * num(get(T4_67756, NM(235), SITE(100895))))); set(t149540, NM(162), Value(t149539), SITE(100897)); t149539; }); });
(void)({ const Value t149541 = get(K_67753, NM(128), SITE(100898)); invoke(t149541, NM(159), SITE(100899), nullptr, uint32_t(0)); });
{ double e_67769 = 0.0;
for (; (e_67769 <= 16.0); (e_67769 = (e_67769 + 1.0))) {
{
double a2_67770 = ((-38.0) + (e_67769 * 4.6));
(void)({ const Value t149543 = get(K_67753, NM(128), SITE(100900)); ({ const Value t149544[] = {({ const Value t149545 = P14_67758; ({ const Value t149546[] = {Value(a2_67770)}; invoke(t149545, NM(83), SITE(100901), t149546, uint32_t(1)); }); }), ({ const Value t149547 = P14_67758; ({ const Value t149548[] = {Value((0.5 + (0.7 * std::sin(({ double t149549 = (num(get(K_67753, NM(123), SITE(100902))) * 1.2); (t149549 + (e_67769 * 1.4)); })))))}; invoke(t149547, NM(241), SITE(100903), t149548, uint32_t(1)); }); })}; invoke(t149543, NM(165), SITE(100904), t149544, uint32_t(2)); }); });
}
} }
(void)({ const Value t149550 = get(K_67753, NM(128), SITE(100905)); invoke(t149550, NM(163), SITE(100906), nullptr, uint32_t(0)); });
return undefined;
}
// function 72281
Value w11069(const Call& c) { (void)c;   const Value S37_67940 = c.fn->held_()[0]; const Value x_67941 = c.fn->held_()[1]; const Value e_67942 = c.fn->held_()[2];   
const Value t149984 = S37_67940; needObject(t149984); Value K_67943 = get(t149984, NM(988), SITE(101191)); Value r_67944 = get(t149984, NM(126), SITE(101192));
if (less(({ const Value t149985[] = {Value(70.0)}; call(r_67944, undefined, t149985, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149988 = add(get(S37_67940, NM(83), SITE(101193)), x_67941); Value t149989 = add(get(S37_67940, NM(108), SITE(101194)), Value(0.4)); Value t149990 = add(get(S37_67940, NM(110), SITE(101195)), e_67942); f2612(K_67943, t149988, t149989, t149990, made(SHAPE(4), {(less(({ const Value t149986[] = {Value(71.0)}; call(r_67944, undefined, t149986, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149987[] = {Value(72.0)}; call(r_67944, undefined, t149987, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149991 = S37_67940; ({ const Value t149992[] = {x_67941, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t149993[] = {Value(72.0)}; call(r_67944, undefined, t149993, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149994[] = {Value(71.0)}; call(r_67944, undefined, t149994, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67942}; invoke(t149991, NM(125), SITE(101196), t149992, uint32_t(3)); }); });
}
return undefined;
}
// function 72366
Value w11087(const Call& c) { (void)c;     Value v_67989 = c[0]; 
return Value((num(v_67989) * 0.88));
}
// bamboo 73002
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68336 = c[0]; 
Value m3_68337 = Value(array());
{ double i_68339 = 0.0;
for (; (i_68339 < 9.0); (i_68339 = (i_68339 + 1.0))) {
{
double u_68340 = (((i_68339 / 8.0) * 2.0) - 1.0); double a2_68341 = ((u_68340 * 0.34) + (0.1 * (num(({ const Value t150990[] = {s2_68336, Value(i_68339)}; call(G.hash_226, undefined, t150990, uint32_t(2)); })) - 0.5))); double L3_68342 = (0.78 + (0.22 * num(({ const Value t150991[] = {s2_68336, Value(i_68339), Value(2.0)}; call(G.hash_226, undefined, t150991, uint32_t(3)); })))); double x12_68343 = ((std::sin(a2_68341) * L3_68342) * 0.7); double y12_68344 = ((std::cos(a2_68341) * L3_68342) * 0.78); double x2_68345 = ((x12_68343 + (u_68340 * 0.17)) + (0.06 * (num(({ const Value t150992[] = {s2_68336, Value(i_68339), Value(5.0)}; call(G.hash_226, undefined, t150992, uint32_t(3)); })) - 0.5))); double y2_68346 = (y12_68344 + 0.1);
(void)({ const Value t150993 = m3_68337; ({ const Value t150994[] = {({ const Value t150995[] = {Value((u_68340 * 0.06)), Value(0.0), Value(x12_68343), Value(y12_68344), Value(0.008), Value(0.006)}; call(G.stick3_2252, undefined, t150995, uint32_t(6)); }), ({ const Value t150996[] = {Value(x12_68343), Value(y12_68344), Value(x2_68345), Value(y2_68346), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t150996, uint32_t(6)); })}; invoke(t150993, NM(2), SITE(101764), t150994, uint32_t(2)); }); });
{ double e_68347 = 0.0;
for (; (e_68347 < 4.0); (e_68347 = (e_68347 + 1.0))) {
{
double v_68348 = (0.45 + (0.18 * e_68347)); Value px3_68349 = ({ const Value t150998[] = {Value((u_68340 * 0.06)), Value(x12_68343), Value(v_68348)}; call(G.mix3_223, undefined, t150998, uint32_t(3)); }); double py2_68350 = (y12_68344 * v_68348);
(void)({ const Value t150999 = m3_68337; ({ const Value t151000[] = {({ const Value t151001[] = {Value(({ double t151003 = ({ double t151002 = (num(s2_68336) * 9.0); (t151002 + (i_68339 * 5.0)); }); (t151003 + e_68347); })), add(px3_68349, Value((0.06 * (num(({ const Value t151004[] = {s2_68336, Value(i_68339), Value((e_68347 + 9.0))}; call(G.hash_226, undefined, t151004, uint32_t(3)); })) - 0.5)))), Value((py2_68350 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t151001, uint32_t(7)); })}; invoke(t150999, NM(2), SITE(101765), t151000, uint32_t(1)); }); });
}
} }
(void)({ const Value t151005 = m3_68337; ({ const Value t151006[] = {({ const Value t151007[] = {Value(({ double t151008 = (num(s2_68336) * 7.0); (t151008 + i_68339); })), Value((x2_68345 * 0.95)), Value((y2_68346 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t151007, uint32_t(7)); })}; invoke(t151005, NM(2), SITE(101766), t151006, uint32_t(1)); }); });
}
} }
Value g_68338 = ({ const Value t151009[] = {m3_68337}; call(G.many3_2251, undefined, t151009, uint32_t(1)); });
(void)({ const double t151010 = 14.0; set(g_68338, NM(1420), Value(t151010), SITE(101767)); t151010; });
(void)({ const Value t151011 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68338, NM(337), t151011, SITE(101768)); t151011; });
return g_68338;
}
// glow 74803
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69212 = c[0]; Value q2_69213 = c[1]; Value T4_69214 = c[2]; 
const Value t153583 = K_69212; needObject(t153583); Value c2_69215 = get(t153583, NM(128), SITE(103443)); Value css12_69216 = get(t153583, NM(233), SITE(103444)); Value L3_69217 = get(t153583, NM(171), SITE(103445)); Value time_69218 = get(t153583, NM(123), SITE(103446));
if (less(get(get(K_69212, NM(120), SITE(103447)), NM(103), SITE(103448)), Value(0.3), 1)) {
return undefined;
}
{ double j_69219 = 0.0;
for (; (j_69219 < 26.0); (j_69219 = (j_69219 + 1.0))) {
{
double p_69220 = Jpow(Jmax(0.0, std::sin(({ double t153588 = ({ double t153585 = (num(time_69218) * 1.9); (t153585 + (truthy(Jmod(j_69219, 5.0)) ? 0.0 : 1.6)); }); (t153588 + (0.3 * num(({ const Value t153586 = T4_69214; ({ const Value t153587[] = {Value((60.0 + j_69219))}; invoke(t153586, NM(126), SITE(103449), t153587, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69220 < 0.05)) {
continue;
}
const Value t153596 = listOf(({ const Value t153589 = T4_69214; ({ const Value t153590[] = {({ Value t153595 = ({ Value t153593 = get(q2_69213, NM(77), SITE(103450)); add(t153593, Value(((num(({ const Value t153591 = T4_69214; ({ const Value t153592[] = {Value((3.0 + j_69219))}; invoke(t153591, NM(126), SITE(103451), t153592, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153595, Value((0.8 * std::sin(({ double t153594 = (num(time_69218) * 0.3); (t153594 + j_69219); }))))); })}; invoke(t153589, NM(53), SITE(103452), t153590, uint32_t(1)); }); })); Value x_69221 = element(t153596, 0.0); Value y_69222 = element(t153596, 1.0); double h4_69223 = ({ double t153601 = ({ double t153599 = (0.6 + (5.5 * num(({ const Value t153597 = T4_69214; ({ const Value t153598[] = {Value((30.0 + j_69219))}; invoke(t153597, NM(126), SITE(103453), t153598, uint32_t(1)); }); })))); (t153599 * num(get(T4_69214, NM(235), SITE(103454)))); }); (t153601 + (std::sin(({ double t153600 = (num(time_69218) * 0.5); (t153600 + (j_69219 * 2.0)); })) * 2.0)); });
(void)({ const Value t153603 = ({ const Value t153602[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69220) * num(get(L3_69217, NM(203), SITE(103455)))))}; call(css12_69216, undefined, t153602, uint32_t(2)); }); set(c2_69215, NM(25), t153603, SITE(103456)); t153603; });
(void)({ const Value t153604 = c2_69215; invoke(t153604, NM(159), SITE(103457), nullptr, uint32_t(0)); });
(void)({ const Value t153605 = c2_69215; ({ const Value t153606[] = {x_69221, Value((num(y_69222) - h4_69223)), Value(2.8), Value(0.0), Value(G.TAU39_2230)}; invoke(t153605, NM(175), SITE(103458), t153606, uint32_t(5)); }); });
(void)({ const Value t153607 = c2_69215; invoke(t153607, NM(161), SITE(103459), nullptr, uint32_t(0)); });
(void)({ const Value t153609 = ({ const Value t153608[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69220) * num(get(L3_69217, NM(203), SITE(103460)))))}; call(css12_69216, undefined, t153608, uint32_t(2)); }); set(c2_69215, NM(25), t153609, SITE(103461)); t153609; });
(void)({ const Value t153610 = c2_69215; ({ const Value t153611[] = {Value((num(x_69221) - 0.7)), Value(((num(y_69222) - h4_69223) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153610, NM(44), SITE(103462), t153611, uint32_t(4)); }); });
}
} }
return undefined;
}
// toddy 75464
Value w11318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154346[] = {Value(5.0), ({ const Value t154347[] = {G.toddy_2317}; call(G.mid3_2266, undefined, t154347, uint32_t(1)); })}; call(G.set6_2249, undefined, t154346, uint32_t(2)); });
}
// treefern 75464
Value w11320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154350[] = {Value(4.0), ({ const Value t154351[] = {G.treefern_2319}; call(G.mid3_2266, undefined, t154351, uint32_t(1)); })}; call(G.set6_2249, undefined, t154350, uint32_t(2)); });
}
// function 76192
Value w11339(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69623 = c.fn->held_()[0]; const Value K_69619 = c.fn->held_()[1]; const Value T4_69621 = c.fn->held_()[2];  const Value t154736 = listOf(c[0]); Value a2_69652 = element(t154736, 0.0); Value b_69653 = element(t154736, 1.0); Value e_69654 = c[1]; 
return ({ const Value t154742 = e_69654; !truthy(t154742) ? t154742 : ({ const Value t154737 = P14_69623; ({ const Value t154738[] = {listed({listed({Value((num(a2_69652) - 0.3)), b_69653}), listed({add(a2_69652, Value(0.3)), b_69653}), listed({add(a2_69652, Value((0.04 * std::sin(num(add(Value((num(get(K_69619, NM(123), SITE(104223))) * 3.0)), e_69654)))))), Value((num(b_69653) - 0.6))})}), ({ const Value t154739 = T4_69621; ({ const Value t154740[] = {({ Value t154741 = G.FRUIT3_2294; element(t154741, Jmod(num(e_69654), 5.0)); })}; invoke(t154739, NM(240), SITE(104224), t154740, uint32_t(1)); }); }), Value(false)}; invoke(t154737, NM(245), SITE(104225), t154738, uint32_t(3)); }); }); });
}
// u 77753
double f11454(double y_70538) { 
return (2.7 - (0.06 * y_70538));
}
// function 78840
Value w11577(const Call& c) { (void)c;     Value q2_71318 = c[0]; 
return Value(!equal(element(q2_71318, 0.0), TX(8124)));
}
// dry 79677
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value d_71348 = c[0]; 
return Value(((0.2 * num(({ const Value t159391[] = {d_71348}; call(G.rainNorth_2405, undefined, t159391, uint32_t(1)); }))) - 0.4));
}
// roll3 83759
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73115 = c[0]; Value k_73116 = c[1]; Value X_73117 = c[2]; Value z_73118 = c[3]; 
return Value(({ double t164335 = ({ double t164333 = (num(({ const Value t164331[] = {sd_73115, k_73116, Value((num(X_73117) / ((num(z_73118) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t164331, uint32_t(3)); })) * 0.6); (t164333 + (num(({ const Value t164332[] = {sd_73115, add(k_73116, Value(40.0)), Value((num(X_73117) / ((num(z_73118) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t164332, uint32_t(3)); })) * 0.27)); }); (t164335 + (num(({ const Value t164334[] = {sd_73115, add(k_73116, Value(80.0)), Value((num(X_73117) / ((num(z_73118) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t164334, uint32_t(3)); })) * 0.13)); }));
}
// lagoon 83803
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73156 = c[0]; Value z_73157 = c[1]; Value base10_73158 = c[2]; Value k_73159 = c[3]; Value sd_73160 = c[4]; 
Value n3_73161 = ({ const Value t164402[] = {sd_73160, k_73159, X_73156, z_73157}; call(G.roll3_2554, undefined, t164402, uint32_t(4)); }); double end_73162 = (72.0 + (16.0 * num(({ const Value t164403[] = {sd_73160, Value(1627.0), Value((num(X_73156) / 420.0))}; call(G.noise_227, undefined, t164403, uint32_t(3)); }))));
if (less(z_73157, Value((end_73162 + 16.0)), 0)) {
return ({ const Value t164404[] = {({ Value t164407 = ({ const Value t164405[] = {Value((num(base10_73158) - 0.6)), Value(Jmax(1.4, (num(base10_73158) - 3.0))), ({ const Value t164406[] = {z_73157, Value(40.0), Value(60.0)}; call(G.ease_225, undefined, t164406, uint32_t(3)); })}; call(G.mix3_223, undefined, t164405, uint32_t(3)); }); add(t164407, Value((0.2 * num(n3_73161)))); }), Value((-5.0)), ({ const Value t164408[] = {z_73157, Value((end_73162 - 6.0)), Value((end_73162 + 16.0))}; call(G.ease_225, undefined, t164408, uint32_t(3)); })}; call(G.mix3_223, undefined, t164404, uint32_t(3)); });
}
if (less(z_73157, Value(640.0), 0)) {
return Value(((less(z_73157, Value(200.0), 1) && less(({ const Value t164409[] = {sd_73160, add(k_73159, Value(220.0)), Value((num(X_73156) / ((num(z_73157) * 0.5) + 60.0)))}; call(G.noise_227, undefined, t164409, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73161))) : (-8.0)));
}
return Value(({ double t164410 = (2.2 + (0.0006 * num(z_73157))); (t164410 + (0.5 * num(n3_73161))); }));
}
// newstower 84467
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73297 = c[0]; Value i_73298 = c[1]; Value T4_73299 = c[2]; 
Value P14_73300 = ({ const Value t164705[] = {K_73297, i_73298, T4_73299}; call(G.PT3_2544, undefined, t164705, uint32_t(3)); }); Value mat5_73301 = ({ const Value t164706[] = {K_73297}; call(G.near6_2238, undefined, t164706, uint32_t(1)); }); Value wall4_73302 = ({ const Value t164707[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_73301, undefined, t164707, uint32_t(1)); }); Value rim4_73303 = ({ const Value t164708[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_73301, undefined, t164708, uint32_t(1)); }); Value dk_73304 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t164709[] = {K_73297, P14_73300, i_73298, Value((-40.0)), Value(40.0), mat5_73301}; call(G.quay2_2549, undefined, t164709, uint32_t(6)); });
(void)({ const Value t164710 = P14_73300; ({ const Value t164711[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_73302}; invoke(t164710, NM(82), SITE(110127), t164711, uint32_t(5)); }); });
(void)({ const Value t164712 = P14_73300; ({ const Value t164713[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_73303}; invoke(t164712, NM(82), SITE(110128), t164713, uint32_t(5)); }); });
(void)({ const Value t164714[] = {K_73297, P14_73300, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_73304, Value(double(i32(num(get(i_73298, NM(106), SITE(110129)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2552, undefined, t164714, uint32_t(12)); });
{ double e_73305 = 0.0;
for (; (e_73305 < 7.0); (e_73305 = (e_73305 + 1.0))) {
{
double x_73306 = ((-21.0) + (e_73305 * 7.0));
(void)({ const Value t164716 = P14_73300; ({ const Value t164717[] = {listed({listed({Value((x_73306 - 1.5)), Value(0.1)}), listed({Value((x_73306 - 1.5)), Value(3.0)}), listed({Value((x_73306 - 1.4)), Value(4.4), Value(x_73306), Value(4.5)}), listed({Value((x_73306 + 1.4)), Value(4.4), Value((x_73306 + 1.5)), Value(3.0)}), listed({Value((x_73306 + 1.5)), Value(0.1)})}), ({ const Value t164718 = K_73297; ({ const Value t164719[] = {({ const Value t164720 = K_73297; ({ const Value t164721[] = {({ const Value t164722 = get(K_73297, NM(171), SITE(110130)); ({ const Value t164723[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t164722, NM(267), SITE(110131), t164723, uint32_t(1)); }); }), G.WARM16_2536, Value((0.7 * num(get(get(K_73297, NM(171), SITE(110132)), NM(203), SITE(110133)))))}; invoke(t164720, NM(234), SITE(110134), t164721, uint32_t(3)); }); })}; invoke(t164718, NM(233), SITE(110135), t164719, uint32_t(1)); }); })}; invoke(t164716, NM(481), SITE(110136), t164717, uint32_t(2)); }); });
}
} }
(void)({ const Value t164724 = P14_73300; ({ const Value t164725[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_73302}; invoke(t164724, NM(82), SITE(110137), t164725, uint32_t(5)); }); });
(void)({ const Value t164726[] = {K_73297, P14_73300, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_73304, Value(double(i32(num(add(get(i_73298, NM(106), SITE(110138)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2552, undefined, t164726, uint32_t(12)); });
(void)({ const Value t164727 = P14_73300; ({ const Value t164728[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_73303}; invoke(t164727, NM(82), SITE(110139), t164728, uint32_t(5)); }); });
(void)({ const Value t164729 = P14_73300; ({ const Value t164730[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_73302}; invoke(t164729, NM(82), SITE(110140), t164730, uint32_t(5)); }); });
for (Walk t164731(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t164731.next();) { Value x_73307 = t164731.now();
(void)({ const Value t164732 = P14_73300; ({ const Value t164733[] = {listed({listed({Value((num(x_73307) - 1.2)), Value(53.0)}), listed({Value((num(x_73307) - 1.2)), Value(57.6)}), listed({Value((num(x_73307) - 1.0)), Value(59.4), x_73307, Value(59.5)}), listed({add(x_73307, Value(1.0)), Value(59.4), add(x_73307, Value(1.2)), Value(57.6)}), listed({add(x_73307, Value(1.2)), Value(53.0)})}), ({ const Value t164734[] = {K_73297, Value((0.2 + (num(x_73307) * 0.05)))}; call(G.pane3_2240, undefined, t164734, uint32_t(2)); })}; invoke(t164732, NM(481), SITE(110141), t164733, uint32_t(2)); }); });
}
(void)({ const Value t164735 = P14_73300; ({ const Value t164736[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_73303}; invoke(t164735, NM(82), SITE(110142), t164736, uint32_t(5)); }); });
(void)({ const Value t164737 = P14_73300; ({ const Value t164738[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_73302}; invoke(t164737, NM(82), SITE(110143), t164738, uint32_t(5)); }); });
(void)({ const Value t164739 = P14_73300; ({ const Value t164740[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_73302}; invoke(t164739, NM(82), SITE(110144), t164740, uint32_t(5)); }); });
(void)({ const Value t164741 = P14_73300; ({ const Value t164742[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t164743[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_73301, undefined, t164743, uint32_t(1)); })}; invoke(t164741, NM(481), SITE(110145), t164742, uint32_t(2)); }); });
(void)({ const Value t164744 = P14_73300; ({ const Value t164745[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t164746[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_73301, undefined, t164746, uint32_t(1)); }), Value(1.2)}; invoke(t164744, NM(246), SITE(110146), t164745, uint32_t(3)); }); });
for (Walk t164747(listed({Value((-10.6)), Value(10.6)})); t164747.next();) { Value x_73308 = t164747.now();
(void)({ const Value t164748 = P14_73300; ({ const Value t164749[] = {listed({listed({Value((num(x_73308) - 0.8)), Value(51.8)}), listed({Value((num(x_73308) - 0.5)), Value(55.0)}), listed({x_73308, Value(56.6)}), listed({add(x_73308, Value(0.5)), Value(55.0)}), listed({add(x_73308, Value(0.8)), Value(51.8)})}), rim4_73303}; invoke(t164748, NM(245), SITE(110147), t164749, uint32_t(2)); }); });
}
(void)({ const Value t164750 = P14_73300; ({ const Value t164751[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t164752[] = {K_73297, Value(0.08)}; call(G.dark2_2545, undefined, t164752, uint32_t(2)); }), Value(false)}; invoke(t164750, NM(245), SITE(110148), t164751, uint32_t(3)); }); });
if (less(get(get(K_73297, NM(171), SITE(110149)), NM(203), SITE(110150)), Value(0.01), 1)) {
{
(void)({ const Value t164753[] = {K_73297, ({ const Value t164754 = P14_73300; ({ const Value t164755[] = {Value(0.0)}; invoke(t164754, NM(83), SITE(110151), t164755, uint32_t(1)); }); }), ({ const Value t164756 = P14_73300; ({ const Value t164757[] = {Value(56.0)}; invoke(t164756, NM(241), SITE(110152), t164757, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73300, NM(235), SITE(110153))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_73297, NM(171), SITE(110154)), NM(203), SITE(110155)))))}; call(G.glow2_2242, undefined, t164753, uint32_t(6)); });
(void)({ const Value t164758[] = {K_73297, ({ const Value t164759 = P14_73300; ({ const Value t164760[] = {Value(0.0)}; invoke(t164759, NM(83), SITE(110156), t164760, uint32_t(1)); }); }), ({ const Value t164761 = P14_73300; ({ const Value t164762[] = {Value(30.0)}; invoke(t164761, NM(241), SITE(110157), t164762, uint32_t(1)); }); }), Value((24.0 * num(get(P14_73300, NM(235), SITE(110158))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_73297, NM(171), SITE(110159)), NM(203), SITE(110160)))))}; call(G.glow2_2242, undefined, t164758, uint32_t(6)); });
}
}
for (Walk t164763(listed({Value((-34.0)), Value(34.0)})); t164763.next();) { Value x_73309 = t164763.now();
(void)({ double t164765 = double(i32(num(add(get(i_73298, NM(106), SITE(110161)), x_73309))) & i32(1023.0)); f2912(K_73297, P14_73300, x_73309, Value(15.0), Value(t164765), ({ const Value t164764[] = {G.LEAF2_2539}; call(mat5_73301, undefined, t164764, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// function 84914
Value w12004(const Call& c) { (void)c;   const Value d_73578 = c.fn->held_()[0];  Value __73579 = c[0]; Value e_73580 = c[1]; 
return listed({listed({Value((num(d_73578) * (1.3 + (num(e_73580) * 0.5)))), Value(0.4)}), listed({Value((num(d_73578) * (1.3 + (num(e_73580) * 0.5)))), Value((2.94 - (num(e_73580) * 0.06)))})});
}
// function 85702
Value w12092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74173 = c.fn->held_()[0]; const double dir_74175 = num(c.fn->held_()[1]); const Value u_74176 = c.fn->held_()[2]; const Value K_74172 = c.fn->held_()[3]; const Value T4_74174 = c.fn->held_()[4]; const Value f3_74178 = c.fn->held_()[5];   
Value X_74179 = ({ Value t167617 = get(q2_74173, NM(77), SITE(111699)); add(t167617, Value((dir_74175 * num(u_74176)))); }); const Value t167619 = listOf(({ const Value t167618[] = {K_74172, X_74179, get(q2_74173, NM(108), SITE(111700))}; call(G.foot4_2283, undefined, t167618, uint32_t(3)); })); Value x_74180 = element(t167619, 0.0); Value y_74181 = element(t167619, 1.0); Value m3_74182 = element(t167619, 2.0); Value P14_74183 = ({ const Value t167620[] = {K_74172, x_74180, y_74181, m3_74182, get(T4_74174, NM(239), SITE(111701)), Value(dir_74175)}; call(G.pen5_2241, undefined, t167620, uint32_t(6)); }); Value w_74184 = ({ const Value t167621[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74178, undefined, t167621, uint32_t(1)); }); Value red_74185 = ({ const Value t167622[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_74178, undefined, t167622, uint32_t(1)); });
(void)({ const Value t167623 = K_74172; ({ const Value t167624[] = {TX(977), add(X_74179, Value((dir_74175 * 3.4))), get(q2_74173, NM(108), SITE(111702)), made(SHAPE(1825), {Value(dir_74175), Value((num(u_74176) * 1.6)), get(K_74172, NM(123), SITE(111703)), ({ Value t167625 = listed({TX(6563), TX(7420), TX(7421)}); element(t167625, Jmod(double(i32(num(get(q2_74173, NM(110), SITE(111704)))) & i32(1023.0)), 3.0)); }), TX(634)})}; invoke(t167623, NM(946), SITE(111705), t167624, uint32_t(4)); }); });
(void)({ const Value t167626 = P14_74183; ({ const Value t167627[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t167628[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74178, undefined, t167628, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_74182))))}; invoke(t167626, NM(246), SITE(111706), t167627, uint32_t(3)); }); });
(void)({ const Value t167629 = P14_74183; ({ const Value t167630[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_74184}; invoke(t167629, NM(481), SITE(111707), t167630, uint32_t(2)); }); });
(void)({ const Value t167631 = P14_74183; ({ const Value t167632[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_74185, Value(false)}; invoke(t167631, NM(82), SITE(111708), t167632, uint32_t(6)); }); });
(void)({ const Value t167633 = P14_74183; ({ const Value t167634[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t167635[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74178, undefined, t167635, uint32_t(1)); }), Value(1.2)}; invoke(t167633, NM(246), SITE(111709), t167634, uint32_t(3)); }); });
(void)({ const Value t167636 = P14_74183; ({ const Value t167637[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_74185}; invoke(t167636, NM(245), SITE(111710), t167637, uint32_t(2)); }); });
if (less(m3_74182, Value(4.0), 1)) {
(void)({ const Value t167638 = P14_74183; ({ const Value t167639[] = {listed({({ const Value t167640 = global(NM(154), SITE(111711)); ({ const Value t167641[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12093, "", 2, {}, 2))}; invoke(t167640, NM(100), SITE(111712), t167641, uint32_t(2)); }); })}), w_74184, Value(1.0)}; invoke(t167638, NM(246), SITE(111713), t167639, uint32_t(3)); }); });
}
for (Walk t167642(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t167642.next();) { const Value t167643 = listOf(t167642.now()); Value a__74188 = element(t167643, 0.0); Value r_74189 = element(t167643, 1.0);
{
const Value t167644 = K_74172; needObject(t167644); Value c2_74190 = get(t167644, NM(128), SITE(111714));
(void)({ const Value t167645 = c2_74190; invoke(t167645, NM(159), SITE(111715), nullptr, uint32_t(0)); });
(void)({ const Value t167646 = c2_74190; ({ const Value t167647[] = {({ const Value t167648 = P14_74183; ({ const Value t167649[] = {a__74188}; invoke(t167648, NM(83), SITE(111716), t167649, uint32_t(1)); }); }), ({ const Value t167650 = P14_74183; ({ const Value t167651[] = {r_74189}; invoke(t167650, NM(241), SITE(111717), t167651, uint32_t(1)); }); }), Value((num(r_74189) * num(m3_74182))), Value(0.0), Value(G.TAU43_2534)}; invoke(t167646, NM(175), SITE(111718), t167647, uint32_t(5)); }); });
(void)({ const Value t167653 = ({ const Value t167652[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_74178, undefined, t167652, uint32_t(1)); }); set(c2_74190, NM(158), t167653, SITE(111719)); t167653; });
(void)({ const double t167654 = Jmax(1.2, (0.09 * num(m3_74182))); set(c2_74190, NM(162), Value(t167654), SITE(111720)); t167654; });
(void)({ const Value t167655 = c2_74190; invoke(t167655, NM(163), SITE(111721), nullptr, uint32_t(0)); });
(void)({ const double t167656 = 0.8; set(c2_74190, NM(162), Value(t167656), SITE(111722)); t167656; });
(void)({ const Value t167657 = c2_74190; invoke(t167657, NM(159), SITE(111723), nullptr, uint32_t(0)); });
{ double e_74191 = 0.0;
for (; (e_74191 < 4.0); (e_74191 = (e_74191 + 1.0))) {
{
double g_74192 = ({ double t167659 = (num(u_74176) / num(r_74189)); (t167659 + ((e_74191 * M_PI) / 4.0)); });
(void)({ const Value t167660 = c2_74190; ({ const Value t167661[] = {({ const Value t167662 = P14_74183; ({ const Value t167663[] = {Value((num(a__74188) - (std::cos(g_74192) * num(r_74189))))}; invoke(t167662, NM(83), SITE(111724), t167663, uint32_t(1)); }); }), ({ const Value t167664 = P14_74183; ({ const Value t167665[] = {Value((num(r_74189) - (std::sin(g_74192) * num(r_74189))))}; invoke(t167664, NM(241), SITE(111725), t167665, uint32_t(1)); }); })}; invoke(t167660, NM(166), SITE(111726), t167661, uint32_t(2)); }); });
(void)({ const Value t167666 = c2_74190; ({ const Value t167667[] = {({ const Value t167668 = P14_74183; ({ const Value t167669[] = {add(a__74188, Value((std::cos(g_74192) * num(r_74189))))}; invoke(t167668, NM(83), SITE(111727), t167669, uint32_t(1)); }); }), ({ const Value t167670 = P14_74183; ({ const Value t167671[] = {add(r_74189, Value((std::sin(g_74192) * num(r_74189))))}; invoke(t167670, NM(241), SITE(111728), t167671, uint32_t(1)); }); })}; invoke(t167666, NM(165), SITE(111729), t167667, uint32_t(2)); }); });
}
} }
(void)({ const Value t167672 = c2_74190; invoke(t167672, NM(163), SITE(111730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167673[] = {K_74172, P14_74183, Value(0.7), Value(1.24), ({ const Value t167674[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_74178, undefined, t167674, uint32_t(1)); }), ({ const Value t167675[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_74178, undefined, t167675, uint32_t(1)); })}; call(G.body_2553, undefined, t167673, uint32_t(6)); });
(void)({ const Value t167676 = P14_74183; ({ const Value t167677[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t167678[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_74178, undefined, t167678, uint32_t(1)); }), Value(false)}; invoke(t167676, NM(82), SITE(111731), t167677, uint32_t(6)); }); });
(void)({ const Value t167679[] = {K_74172, P14_74183, Value((-1.5)), Value(1.26), ({ const Value t167680[] = {({ Value t167681 = G.SHADE_2475; element(t167681, Jmod(double(i32(num(get(q2_74173, NM(110), SITE(111732)))) & i32(1023.0)), 6.0)); })}; call(f3_74178, undefined, t167680, uint32_t(1)); }), ({ const Value t167682[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_74178, undefined, t167682, uint32_t(1)); })}; call(G.body_2553, undefined, t167679, uint32_t(6)); });
(void)({ const Value t167683[] = {K_74172, P14_74183, Value((-0.9)), Value(1.2), ({ const Value t167684[] = {({ Value t167685 = G.SHADE_2475; element(t167685, Jmod((double(i32(num(get(q2_74173, NM(110), SITE(111733)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_74178, undefined, t167684, uint32_t(1)); }), ({ const Value t167686[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74178, undefined, t167686, uint32_t(1)); })}; call(G.body_2553, undefined, t167683, uint32_t(6)); });
(void)({ const Value t167687[] = {K_74172, P14_74183, listed({listed({Value(1.2), Value(1.7)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167687, uint32_t(6)); });
return undefined;
}
// species 86588
Value w12172(const Call& c) { (void)c;     Value r_74473 = c[0]; 
return (less(r_74473, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74473, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// function 86590
Value w12174(const Call& c) { (void)c;     Value e_74475 = c[0]; 
return Value(less(get(get(e_74475, NM(120), SITE(112083)), NM(103), SITE(112084)), Value(0.3), 0));
}
// species 86751
Value w12183(const Call& c) { (void)c;     Value r_74484 = c[0]; 
return (less(r_74484, Value(0.4), 0) ? listed({TX(8401), Value(6.0), Value(13.0)}) : (less(r_74484, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74484, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// boatup 88686
Value w12384(const Call& c) { (void)c;     Value E2_75385 = c[0]; 
(void)({ const Value t170106 = E2_75385; ({ const Value t170107[] = {TX(8499), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75385, NM(110), SITE(113107)))) & i32(3.0)))}; invoke(t170106, NM(448), SITE(113108), t170107, uint32_t(6)); }); });
if (less(get(E2_75385, NM(923), SITE(113109)), Value(0.3), 1)) {
(void)({ const Value t170108 = E2_75385; ({ const Value t170109[] = {Value(1.0), Value((-1.6)), made(SHAPE(1840), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170108, NM(909), SITE(113110), t170109, uint32_t(5)); }); });
}
return undefined;
}
// spanIn 91035
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value K_75646 = c[0]; Value a2_75647 = c[1]; Value b_75648 = c[2]; 
return Value(((({ Value t170560 = ({ const Value t170558 = K_75646; ({ const Value t170559[] = {b_75648, G.Z1_2807}; invoke(t170558, NM(296), SITE(113445), t170559, uint32_t(2)); }); }); less(t170560, Value((num(get(get(K_75646, NM(82), SITE(113446)), NM(7), SITE(113447))) - 60.0)), 1); }) && ({ Value t170563 = ({ const Value t170561 = K_75646; ({ const Value t170562[] = {a2_75647, G.Z1_2807}; invoke(t170561, NM(296), SITE(113448), t170562, uint32_t(2)); }); }); less(t170563, add(get(K_75646, NM(300), SITE(113449)), Value(60.0)), 0); })) || (({ Value t170566 = ({ const Value t170564 = K_75646; ({ const Value t170565[] = {b_75648, G.Z0_2806}; invoke(t170564, NM(296), SITE(113450), t170565, uint32_t(2)); }); }); less(t170566, Value((num(get(get(K_75646, NM(82), SITE(113451)), NM(7), SITE(113452))) - 60.0)), 1); }) && ({ Value t170569 = ({ const Value t170567 = K_75646; ({ const Value t170568[] = {a2_75647, G.Z0_2806}; invoke(t170567, NM(296), SITE(113453), t170568, uint32_t(2)); }); }); less(t170569, add(get(K_75646, NM(300), SITE(113454)), Value(60.0)), 0); }))));
}
// add6 92912
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value name_76321 = c[0]; Value q2_76322 = c[1]; Value can5_76323 = c[2]; 
for (Walk t172440(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t172440.next();) { Value k_76324 = t172440.now();
if (equal(Value(kindOf(element(q2_76322, k_76324))), TX(100))) {
(void)({ const Value t172442 = ({ const Value t172441[] = {element(q2_76322, k_76324)}; call(G.P23_1879, undefined, t172441, uint32_t(1)); }); put(q2_76322, k_76324, t172442); t172442; });
}
}
(void)({ const Value t172444 = G.CARS_725; const Value t172445 = name_76321; Value t172443 = element(t172444, t172445); if (!truthy(t172443)) { t172443 = q2_76322; put(t172444, t172445, t172443); } t172443; });
(void)({ const Value t172447 = G.CAN_757; const Value t172448 = name_76321; Value t172446 = element(t172447, t172448); if (!truthy(t172446)) { t172446 = can5_76323; put(t172447, t172448, t172446); } t172446; });
return undefined;
}
// function 93637
Value w12665(const Call& c) { (void)c;     const Value t173472 = listOf(c[0]); Value k_76695 = element(t173472, 0.0); Value g_76696 = element(t173472, 1.0); 
return listed({k_76695, Value(function(w12666, "", 1, {g_76696}, 2))});
}
// r 94926
Value f12788(double e_77325, double k_77326, double n3_77327) { Globals& G = *now_; 
return ({ const Value t174550[] = {Value((777.0 + n3_77327)), Value(e_77325), Value(k_77326)}; call(G.hash_226, undefined, t174550, uint32_t(3)); });
}
// cornershrineOr 95533
Value w12814(const Call& c) { (void)c;     Value K_77423 = c[0]; Value P14_77424 = c[1]; Value r_77425 = c[2]; Value i_77426 = c[3]; Value G16_77427 = c[4]; Value X_77428 = c[5]; 
return (less(({ const Value t174641[] = {Value(9.0)}; call(r_77425, undefined, t174641, uint32_t(1)); }), Value(0.7), 0) ? f3479(K_77423, P14_77424, 0.4, (num(G16_77427) - 0.8), std::fabs(num(i_77426))) : f3492(K_77423, P14_77424, 0.3, (num(G16_77427) - 0.6), std::fabs(num(i_77426)), X_77428));
}
// brackets 96074
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value K_77504 = c[0]; Value P14_77505 = c[1]; Value x_77506 = c[2]; Value w_77507 = c[3]; Value y_77508 = c[4]; Value h4_77509 = c[5]; Value red_77510 = c[6]; 
Value f3_77511 = ({ const Value t174759[] = {K_77504}; call(G.near6_2238, undefined, t174759, uint32_t(1)); });
(void)({ const Value t174760 = P14_77505; ({ const Value t174761[] = {Value(((num(x_77506) - (num(w_77507) / 2.0)) - 0.5)), y_77508, add(w_77507, Value(1.0)), h4_77509, ({ const Value t174762[] = {(truthy(red_77510) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77511, undefined, t174762, uint32_t(1)); })}; invoke(t174760, NM(82), SITE(115723), t174761, uint32_t(5)); }); });
if (less(get(P14_77505, NM(235), SITE(115724)), Value(3.0), 0)) {
return undefined;
}
Value l_77512 = Value(array()); double n3_77513 = Jmax(4.0, Jround((num(w_77507) / 1.6)));
{ double e_77514 = 0.0;
for (; (e_77514 <= n3_77513); (e_77514 = (e_77514 + 1.0))) {
{
double a2_77515 = ({ double t174765 = ((num(x_77506) - (num(w_77507) / 2.0)) - 0.3); (t174765 + (({ double t174764 = e_77514; (t174764 * num(add(w_77507, Value(0.6)))); }) / n3_77513)); });
(void)({ const Value t174766 = l_77512; ({ const Value t174767[] = {listed({listed({Value((a2_77515 - 0.34)), add(y_77508, h4_77509)}), listed({Value((a2_77515 - 0.34)), add(y_77508, Value((num(h4_77509) * 0.5)))}), listed({Value(a2_77515), add(y_77508, Value((num(h4_77509) * 0.1)))}), listed({Value((a2_77515 + 0.34)), add(y_77508, Value((num(h4_77509) * 0.5)))}), listed({Value((a2_77515 + 0.34)), add(y_77508, h4_77509)})})}; invoke(t174766, NM(2), SITE(115725), t174767, uint32_t(1)); }); });
}
} }
(void)({ const Value t174768 = P14_77505; ({ const Value t174769[] = {l_77512, ({ const Value t174770[] = {(truthy(red_77510) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77511, undefined, t174770, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77505, NM(235), SITE(115726))))))}; invoke(t174768, NM(246), SITE(115727), t174769, uint32_t(3)); }); });
return undefined;
}
// function 97213
Value w12865(const Call& c) { (void)c;     Value a2_77773 = c[0]; 
return listed({listed({a2_77773, Value(2.0)}), listed({a2_77773, Value(17.0)})});
}
// squidboats 97574
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78047 = c[0]; Value i_78048 = c[1]; Value T4_78049 = c[2]; 
const Value t176247 = K_78047; needObject(t176247); Value L3_78050 = get(t176247, NM(171), SITE(116501)); Value y_78051 = ({ const Value t176248 = K_78047; ({ const Value t176249[] = {Value(0.0), get(i_78048, NM(108), SITE(116502))}; invoke(t176248, NM(297), SITE(116503), t176249, uint32_t(2)); }); }); double n3_78052 = 7.0;
{ double e_78053 = 0.0;
for (; (e_78053 < n3_78052); (e_78053 = (e_78053 + 1.0))) {
{
Value x_78054 = ({ Value t176255 = get(T4_78049, NM(83), SITE(116504)); add(t176255, Value(({ double t176254 = ({ double t176253 = ((e_78053 - (n3_78052 / 2.0)) * 230.0); (t176253 + (170.0 * num(({ const Value t176251 = T4_78049; ({ const Value t176252[] = {Value(e_78053)}; invoke(t176251, NM(126), SITE(116505), t176252, uint32_t(1)); }); })))); }); (t176254 * num(get(T4_78049, NM(235), SITE(116506)))); }))); });
if (less(({ const Value t176256[] = {K_78047}; call(G.eve3_2965, undefined, t176256, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176260 = get(K_78047, NM(128), SITE(116508)); ({ const Value t176259 = ({ const Value t176257 = T4_78049; ({ const Value t176258[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176257, NM(240), SITE(116507), t176258, uint32_t(1)); }); }); set(t176260, NM(25), t176259, SITE(116509)); t176259; }); });
(void)({ const Value t176261 = get(K_78047, NM(128), SITE(116510)); ({ const Value t176262[] = {Value((num(x_78054) - 2.6)), Value((num(y_78051) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176261, NM(44), SITE(116511), t176262, uint32_t(4)); }); });
}
}
if (less(({ const Value t176263[] = {K_78047}; call(G.eve3_2965, undefined, t176263, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176264[] = {K_78047, x_78054, Value((num(y_78051) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176265[] = {K_78047}; call(G.eve3_2965, undefined, t176265, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176264, uint32_t(6)); });
(void)({ Value t176270 = get(K_78047, NM(128), SITE(116513)); ({ const Value t176269 = ({ const Value t176266 = K_78047; ({ const Value t176267[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176268[] = {K_78047}; call(G.eve3_2965, undefined, t176268, uint32_t(1)); })}; invoke(t176266, NM(233), SITE(116512), t176267, uint32_t(2)); }); }); set(t176270, NM(25), t176269, SITE(116514)); t176269; }); });
(void)({ const Value t176271 = get(K_78047, NM(128), SITE(116515)); ({ const Value t176272[] = {Value((num(x_78054) - 2.4)), Value((num(y_78051) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176271, NM(44), SITE(116516), t176272, uint32_t(4)); }); });
(void)({ Value t176277 = get(K_78047, NM(128), SITE(116518)); ({ const Value t176276 = ({ const Value t176273 = K_78047; ({ const Value t176274[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176275[] = {K_78047}; call(G.eve3_2965, undefined, t176275, uint32_t(1)); }))))}; invoke(t176273, NM(233), SITE(116517), t176274, uint32_t(2)); }); }); set(t176277, NM(25), t176276, SITE(116519)); t176276; }); });
(void)({ const Value t176278 = get(K_78047, NM(128), SITE(116520)); ({ const Value t176279[] = {Value((num(x_78054) - 1.2)), y_78051, Value(2.4), Value(5.0)}; invoke(t176278, NM(44), SITE(116521), t176279, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// reflect 97908
Value w12929(const Call& c) { (void)c;     Value K_78267 = c[0]; Value P14_78268 = c[1]; Value l_78269 = c[2]; Value q2_78270 = c[3]; Value t176978 = c[4]; if (t176978.undef()) t176978 = Value(0.42); Value al_78271 = t176978; 
const Value t176979 = K_78267; needObject(t176979); Value c2_78272 = get(t176979, NM(128), SITE(116859));
(void)({ const Value t176980 = c2_78272; invoke(t176980, NM(31), SITE(116860), nullptr, uint32_t(0)); });
(void)({ const Value t176987 = ({ const Value t176981 = K_78267; ({ const Value t176982[] = {({ const Value t176983 = K_78267; ({ const Value t176984[] = {({ const Value t176985 = get(K_78267, NM(171), SITE(116861)); ({ const Value t176986[] = {q2_78270}; invoke(t176985, NM(267), SITE(116862), t176986, uint32_t(1)); }); }), get(get(K_78267, NM(171), SITE(116863)), NM(274), SITE(116864)), Value(0.35)}; invoke(t176983, NM(234), SITE(116865), t176984, uint32_t(3)); }); }), al_78271}; invoke(t176981, NM(233), SITE(116866), t176982, uint32_t(2)); }); }); set(c2_78272, NM(25), t176987, SITE(116867)); t176987; });
(void)({ const Value t176988 = c2_78272; invoke(t176988, NM(159), SITE(116868), nullptr, uint32_t(0)); });
for (Walk t176989(l_78269); t176989.next();) { const Value t176990 = listOf(t176989.now()); Value a2_78273 = element(t176990, 0.0); Value w_78274 = element(t176990, 1.0); Value h4_78275 = element(t176990, 2.0);
{ double e_78276 = 0.0;
for (; (e_78276 < 7.0); (e_78276 = (e_78276 + 1.0))) {
{
double y_78277 = (({ double t176992 = ((-num(h4_78275)) * 0.5); (t176992 * (e_78276 + 0.4)); }) / 7.0); Value x_78278 = add(a2_78273, Value(({ double t176994 = (0.22 * num(w_78274)); (t176994 * std::sin(({ double t176993 = (num(get(K_78267, NM(123), SITE(116869))) * 1.1); (t176993 + (e_78276 * 1.9)); }))); }))); double W8_78279 = (num(w_78274) * (1.0 - (e_78276 * 0.08)));
(void)({ const Value t176995 = c2_78272; ({ const Value t176996[] = {({ const Value t176997 = P14_78268; ({ const Value t176998[] = {Value((num(x_78278) - (W8_78279 / 2.0)))}; invoke(t176997, NM(83), SITE(116870), t176998, uint32_t(1)); }); }), ({ const Value t176999 = P14_78268; ({ const Value t177000[] = {Value(y_78277)}; invoke(t176999, NM(241), SITE(116871), t177000, uint32_t(1)); }); }), Value((W8_78279 * num(get(P14_78268, NM(235), SITE(116872))))), Value(Jmax(0.7, ({ double t177001 = (num(h4_78275) * 0.042); (t177001 * num(get(P14_78268, NM(235), SITE(116873)))); })))}; invoke(t176995, NM(214), SITE(116874), t176996, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t177002 = c2_78272; invoke(t177002, NM(161), SITE(116875), nullptr, uint32_t(0)); });
(void)({ const Value t177003 = c2_78272; invoke(t177003, NM(38), SITE(116876), nullptr, uint32_t(0)); });
return undefined;
}
// jizo 98267
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78466 = c[0]; Value q2_78467 = c[1]; Value T4_78468 = c[2]; 
Value P14_78469 = ({ const Value t177375[] = {K_78466, T4_78468}; call(G.at7_3111, undefined, t177375, uint32_t(2)); }); Value f3_78470 = ({ const Value t177376[] = {K_78466}; call(G.near6_2238, undefined, t177376, uint32_t(1)); }); double n3_78471 = (1.0 + double(i32((num(({ const Value t177377 = T4_78468; ({ const Value t177378[] = {Value(1.0)}; invoke(t177377, NM(126), SITE(117074), t177378, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78472 = ({ const Value t177379[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78470, undefined, t177379, uint32_t(1)); });
(void)({ const Value t177380 = T4_78468; ({ const Value t177381[] = {get(T4_78468, NM(7), SITE(117075)), get(T4_78468, NM(8), SITE(117076)), Value((n3_78471 * 0.4))}; invoke(t177380, NM(315), SITE(117077), t177381, uint32_t(3)); }); });
{ double e_78473 = 0.0;
for (; (e_78473 < n3_78471); (e_78473 = (e_78473 + 1.0))) {
{
double a2_78474 = ((e_78473 - ((n3_78471 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177383 = P14_78469; ({ const Value t177384[] = {Value((a2_78474 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78472}; invoke(t177383, NM(82), SITE(117078), t177384, uint32_t(5)); }); });
(void)({ const Value t177385 = P14_78469; ({ const Value t177386[] = {listed({listed({Value((a2_78474 - 0.2)), Value(0.2)}), listed({Value((a2_78474 - 0.26)), Value(0.5), Value((a2_78474 - 0.15)), Value(0.72)}), listed({Value((a2_78474 + 0.15)), Value(0.72)}), listed({Value((a2_78474 + 0.26)), Value(0.5), Value((a2_78474 + 0.2)), Value(0.2)})}), st4_78472}; invoke(t177385, NM(481), SITE(117079), t177386, uint32_t(2)); }); });
(void)({ const Value t177387 = P14_78469; ({ const Value t177388[] = {Value(a2_78474), Value(0.86), Value(0.15), st4_78472}; invoke(t177387, NM(231), SITE(117080), t177388, uint32_t(4)); }); });
if (less(get(P14_78469, NM(235), SITE(117081)), Value(14.0), 1)) {
(void)({ const Value t177389 = P14_78469; ({ const Value t177390[] = {listed({listed({listed({Value((a2_78474 - 0.09)), Value(0.87)}), listed({Value((a2_78474 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78474 + 0.03)), Value(0.855)}), listed({Value((a2_78474 + 0.09)), Value(0.87)})})}), ({ const Value t177391[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78470, undefined, t177391, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78469, NM(235), SITE(117082))))))}; invoke(t177389, NM(246), SITE(117083), t177390, uint32_t(3)); }); });
}
(void)({ const Value t177392 = P14_78469; ({ const Value t177393[] = {listed({listed({Value((a2_78474 - 0.17)), Value(0.72)}), listed({Value((a2_78474 - 0.15)), Value(0.44)}), listed({Value((a2_78474 + 0.15)), Value(0.44)}), listed({Value((a2_78474 + 0.17)), Value(0.72)})}), ({ const Value t177394[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78470, undefined, t177394, uint32_t(1)); }), Value(false)}; invoke(t177392, NM(245), SITE(117084), t177393, uint32_t(3)); }); });
if (less(({ const Value t177395[] = {get(q2_78467, NM(110), SITE(117085)), Value(e_78473)}; call(G.hash_226, undefined, t177395, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177396 = P14_78469; ({ const Value t177397[] = {listed({listed({Value((a2_78474 - 0.16)), Value(0.9)}), listed({Value((a2_78474 - 0.13)), Value(1.1), Value(a2_78474), Value(1.08)}), listed({Value((a2_78474 + 0.13)), Value(1.1), Value((a2_78474 + 0.16)), Value(0.9)})}), ({ const Value t177398[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78470, undefined, t177398, uint32_t(1)); }), null}; invoke(t177396, NM(481), SITE(117086), t177397, uint32_t(3)); }); });
}
}
} }
{
double v_78475 = ((n3_78471 * 0.36) + 0.34);
(void)({ const Value t177399 = P14_78469; ({ const Value t177400[] = {listed({listed({listed({Value(v_78475), Value(0.16)}), listed({Value((v_78475 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78475), Value(0.16)}), listed({Value((v_78475 + 0.07)), Value(0.36)})})}), ({ const Value t177401[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78470, undefined, t177401, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78469, NM(235), SITE(117087))))))}; invoke(t177399, NM(246), SITE(117088), t177400, uint32_t(3)); }); });
(void)({ const Value t177402 = P14_78469; ({ const Value t177403[] = {listed({listed({Value((v_78475 - 0.06)), Value(0.0)}), listed({Value((v_78475 - 0.05)), Value(0.18)}), listed({Value((v_78475 + 0.05)), Value(0.18)}), listed({Value((v_78475 + 0.06)), Value(0.0)})}), ({ const Value t177404[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78470, undefined, t177404, uint32_t(1)); })}; invoke(t177402, NM(245), SITE(117089), t177403, uint32_t(2)); }); });
(void)({ const Value t177405 = P14_78469; ({ const Value t177406[] = {Value((v_78475 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177407[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78470, undefined, t177407, uint32_t(1)); }), Value(false)}; invoke(t177405, NM(231), SITE(117090), t177406, uint32_t(5)); }); });
(void)({ const Value t177408 = P14_78469; ({ const Value t177409[] = {Value((v_78475 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177410[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78470, undefined, t177410, uint32_t(1)); }), Value(false)}; invoke(t177408, NM(231), SITE(117091), t177409, uint32_t(5)); }); });
}
if (less(({ const Value t177411 = T4_78468; ({ const Value t177412[] = {Value(2.0)}; invoke(t177411, NM(126), SITE(117092), t177412, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177413 = P14_78469; ({ const Value t177414[] = {listed({listed({listed({Value((((-n3_78471) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78471) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78471 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78471 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177415[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78470, undefined, t177415, uint32_t(1)); }), Value(1.6)}; invoke(t177413, NM(246), SITE(117093), t177414, uint32_t(3)); }); });
(void)({ const Value t177416 = P14_78469; ({ const Value t177417[] = {listed({listed({Value((((-n3_78471) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78471 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177418[] = {element(G.TILE5_3060, 1.0)}; call(f3_78470, undefined, t177418, uint32_t(1)); })}; invoke(t177416, NM(245), SITE(117094), t177417, uint32_t(2)); }); });
}
}
return undefined;
}
// dogwalk 98354
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78524 = c[0]; Value q2_78525 = c[1]; Value T4_78526 = c[2]; 
(void)({ const Value t177570[] = {K_78524, get(q2_78525, NM(77), SITE(117178)), get(q2_78525, NM(108), SITE(117179)), get(q2_78525, NM(110), SITE(117180)), Value(46.0), Value(1.1), Value(object()), Value(function(w12977, "", 3, {K_78524, q2_78525, T4_78526}, 2))}; call(G.goes_3076, undefined, t177570, uint32_t(8)); });
return undefined;
}
// tools 100531
Value w13167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79515 = c[0]; Value f3_79516 = c[1]; Value t180100 = c[2]; if (t180100.undef()) t180100 = Value(900.0); Value w_79517 = t180100; Value t180101 = c[3]; if (t180101.undef()) t180101 = Value(3.0); Value scale_79518 = t180101; 
(void)({ const Value t180102 = get(self, NM(91), SITE(118639)); invoke(t180102, NM(31), SITE(118640), nullptr, uint32_t(0)); });
{ Finally fin_180103([&] {
(void)({ const Value t180104 = get(self, NM(91), SITE(118641)); invoke(t180104, NM(38), SITE(118642), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180105 = self; ({ const Value t180106[] = {get(self, NM(91), SITE(118643)), w_79517, Value(300.0), made(SHAPE(1928), {s2_79515, scale_79518}), f3_79516}; invoke(t180105, NM(2010), SITE(118644), t180106, uint32_t(5)); }); });
}
}
}
// reel 103342
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80615 = c[0]; Value d_80616 = c[1]; Value t181888 = c[2]; if (t181888.undef()) t181888 = Value(0.0); Value turn5_80617 = t181888; 
Value i0_80618 = lengthOf(get(self, NM(181), SITE(119739)), SITE(119740));
(void)({ const Value t181889 = self; ({ const Value t181890[] = {X_80615, d_80616}; invoke(t181889, NM(53), SITE(119741), t181890, uint32_t(2)); }); });
for (Walk t181891(listed({d_80616, add(d_80616, Value(0.62))})); t181891.next();) { Value e_80619 = t181891.now();
{
(void)({ const Value t181892 = self; ({ const Value t181893[] = {add(X_80615, Value(0.62)), Value(0.62), Value(0.62), e_80619, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181892, NM(231), SITE(119742), t181893, uint32_t(5)); }); });
(void)({ const Value t181894 = self; ({ const Value t181895[] = {add(X_80615, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80619) - 0.02)), get(G.C2_3308, NM(203), SITE(119743))}; invoke(t181894, NM(231), SITE(119744), t181895, uint32_t(5)); }); });
}
}
(void)({ const Value t181896 = self; ({ const Value t181897[] = {add(X_80615, Value(0.27)), add(X_80615, Value(0.97)), add(d_80616, Value(0.05)), add(d_80616, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181896, NM(82), SITE(119745), t181897, uint32_t(7)); }); });
(void)({ const Value t181898 = self; ({ const Value t181899[] = {add(X_80615, Value(0.02)), d_80616, add(d_80616, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181898, NM(84), SITE(119746), t181899, uint32_t(6)); }); });
if (truthy(turn5_80617)) {
(void)({ const Value t181900 = self; ({ const Value t181901[] = {i0_80618, add(X_80615, Value(0.6)), add(d_80616, Value(0.3)), turn5_80617}; invoke(t181900, NM(363), SITE(119747), t181901, uint32_t(4)); }); });
}
return undefined;
}
// function 106007
Value w13571(const Call& c) { (void)c;     Value f3_81785 = c[0]; 
return Value(((-num(get(f3_81785, NM(1665), SITE(121377)))) - 0.5));
}
// function 106009
Value w13576(const Call& c) { (void)c;     Value f3_81790 = c[0]; 
return get(f3_81790, NM(1678), SITE(121381));
}
// function 106457
Value w13693(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0];  Value f3_82428 = c[0]; 
return Value((num(({ const Value t185593[] = {f3_82428}; call(o_82419, undefined, t185593, uint32_t(1)); })) - 0.7));
}
// function 106469
Value w13702(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0]; const Value e_82452 = c.fn->held_()[1];  Value f3_82453 = c[0]; 
return add(({ const Value t185624[] = {f3_82453}; call(o_82444, undefined, t185624, uint32_t(1)); }), e_82452);
}
// step 106686
Value w13752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185913 = !truthy(get(self, NM(862), SITE(122122))); !t185913 ? Value(t185913) : get(self, NM(3149), SITE(122123)); }))) {
{
(void)({ const Value t185914 = self; invoke(t185914, NM(91), SITE(122124), nullptr, uint32_t(0)); });
(void)({ const Value t185916 = ({ const Value t185915 = self; invoke(t185915, NM(3149), SITE(122125), nullptr, uint32_t(0)); }); set(self, NM(862), t185916, SITE(122126)); t185916; });
(void)({ const Value t185919 = ({ Arr* t185917 = array(1); spread(t185917, ({ const Value t185918 = get(self, NM(862), SITE(122127)); invoke(t185918, NM(1296), SITE(122128), nullptr, uint32_t(0)); })); Value{t185917}; }); set(self, NM(74), t185919, SITE(122129)); t185919; });
(void)({ const double t185920 = 0.0; set(self, NM(53), Value(t185920), SITE(122130)); t185920; });
return undefined;
}
}
if (!truthy(get(self, NM(862), SITE(122131)))) {
{
(void)({ const Value t185921 = self; invoke(t185921, NM(91), SITE(122132), nullptr, uint32_t(0)); });
(void)({ const Value t185922 = get(self, NM(115), SITE(122133)); set(self, NM(3150), t185922, SITE(122134)); t185922; });
Value D9_82687 = ({ const Value t185923 = construct(global(NM(396), SITE(122135)), nullptr, uint32_t(0)); set(self, NM(862), t185923, SITE(122136)); t185923; }); Value w_82688 = get(get(self, NM(1302), SITE(122137)), NM(4), SITE(122138)); Value q2_82689 = get(self, NM(554), SITE(122139)); Value a2_82690 = ({ const Value t185925 = get(q2_82689, NM(95), SITE(122140)); !t185925.none() ? t185925 : Value(({ Value t185924 = get(q2_82689, NM(1058), SITE(122141)); (num(t185924) - num(get(q2_82689, NM(90), SITE(122142)))); })); }); Value b_82691 = ({ const Value t185927 = get(q2_82689, NM(96), SITE(122143)); !t185927.none() ? t185927 : ({ Value t185926 = get(q2_82689, NM(1058), SITE(122144)); add(t185926, get(q2_82689, NM(90), SITE(122145))); }); });
(void)({ const Value t185928 = construct(global(NM(396), SITE(122146)), nullptr, uint32_t(0)); set(self, NM(909), t185928, SITE(122147)); t185928; });
for (Walk t185929(listed({Value((-1.0)), Value(1.0)})); t185929.next();) { Value side7_82692 = t185929.now();
{
Value Q2_82693 = ({ const Value t185930[] = {w_82688, q2_82689, side7_82692}; call(G.place32_2782, undefined, t185930, uint32_t(3)); });
(void)f3225(w_82688, Q2_82693, a2_82690, b_82691, Value(function(w13753, "", 2, {Q2_82693, D9_82687, side7_82692, self}, 2)), undefined);
}
}
if (!equal(get(q2_82689, NM(56), SITE(122148)), TX(1784))) {
(void)({ const Value t185931 = self; ({ const Value t185932[] = {a2_82690, b_82691}; invoke(t185931, NM(1689), SITE(122149), t185932, uint32_t(2)); }); });
}
(void)({ const Value t185935 = ({ Arr* t185933 = array(1); spread(t185933, ({ const Value t185934 = D9_82687; invoke(t185934, NM(1296), SITE(122150), nullptr, uint32_t(0)); })); Value{t185933}; }); set(self, NM(74), t185935, SITE(122151)); t185935; });
(void)({ const double t185936 = 0.0; set(self, NM(53), Value(t185936), SITE(122152)); t185936; });
return undefined;
}
}
if (({ Value t185937 = get(self, NM(53), SITE(122153)); less(t185937, lengthOf(get(self, NM(74), SITE(122154)), SITE(122155)), 0); })) {
{
(void)({ const Value t185938 = self; ({ const Value t185939[] = {({ Value t185944 = get(self, NM(74), SITE(122156)); element(t185944, ({ const Value t185940 = self; const double t185942 = num(get(t185940, NM(53), SITE(122157))); const double t185943 = (t185942 + 1.0); set(t185940, NM(53), Value(t185943), SITE(122158)); t185942; })); })}; invoke(t185938, NM(3151), SITE(122159), t185939, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122160)))) {
{
(void)({ const Value t185947 = ({ const Value t185945 = get(self, NM(74), SITE(122161)); ({ const Value t185946[] = {Value(function(w13754, "", 1, {}, 2))}; invoke(t185945, NM(52), SITE(122162), t185946, uint32_t(1)); }); }); set(self, NM(74), t185947, SITE(122163)); t185947; });
(void)({ const Value t185948 = self; invoke(t185948, NM(147), SITE(122164), nullptr, uint32_t(0)); });
(void)({ const Value t185951 = ({ const Value t185949 = get(get(self, NM(1302), SITE(122165)), NM(312), SITE(122166)); ({ const Value t185950[] = {get(self, NM(3147), SITE(122167)), get(self, NM(3148), SITE(122168))}; invoke(t185949, NM(1321), SITE(122169), t185950, uint32_t(2)); }); }); set(self, NM(122), t185951, SITE(122170)); t185951; });
(void)({ const Value t185953 = ({ const Value t185952 = get(self, NM(74), SITE(122171)); invoke(t185952, NM(211), SITE(122172), nullptr, uint32_t(0)); }); set(self, NM(3152), t185953, SITE(122173)); t185953; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3152), SITE(122174)), SITE(122175)))) {
{
(void)({ const Value t185954 = self; ({ const Value t185955[] = {({ const Value t185956 = get(self, NM(3152), SITE(122176)); invoke(t185956, NM(202), SITE(122177), nullptr, uint32_t(0)); })}; invoke(t185954, NM(448), SITE(122178), t185955, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185957 = get(get(self, NM(1302), SITE(122179)), NM(312), SITE(122180)); ({ const Value t185958[] = {get(self, NM(122), SITE(122181))}; invoke(t185957, NM(3091), SITE(122182), t185958, uint32_t(1)); }); });
(void)({ const bool t185959 = true; set(self, NM(1879), Value(t185959), SITE(122183)); t185959; });
return undefined;
}
// cross3 107017
Value w13804(const Call& c) { (void)c;     Value a0_82975 = c[0]; Value a1_82976 = c[1]; Value b0_82977 = c[2]; Value b1_82978 = c[3]; 
return Value((Jmin(num(a1_82976), num(b1_82978)) - Jmax(num(a0_82975), num(b0_82977))));
}
// mixc10 110362
Value w13937(const Call& c) { (void)c;     Value a2_83391 = c[0]; Value b_83392 = c[1]; Value t_83393 = c[2]; 
return listed({({ Value t187286 = element(a2_83391, 0.0); add(t187286, Value((({ Value t187285 = element(b_83392, 0.0); (num(t187285) - num(element(a2_83391, 0.0))); }) * num(t_83393)))); }), ({ Value t187288 = element(a2_83391, 1.0); add(t187288, Value((({ Value t187287 = element(b_83392, 1.0); (num(t187287) - num(element(a2_83391, 1.0))); }) * num(t_83393)))); }), ({ Value t187290 = element(a2_83391, 2.0); add(t187290, Value((({ Value t187289 = element(b_83392, 2.0); (num(t187289) - num(element(a2_83391, 2.0))); }) * num(t_83393)))); })});
}
// function 110678
Value w13979(const Call& c) { (void)c;   const double d2_83610 = num(c.fn->held_()[0]);  Value v_83611 = c[0]; 
return Value((num(v_83611) * d2_83610));
}
// back 114265
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85566 = c[0]; 
(void)({ const Value t191911[] = {P14_85566, TX(8839)}; call(G.line5_3651, undefined, t191911, uint32_t(2)); });
(void)({ const Value t191912 = P14_85566; ({ const Value t191913[] = {({ const Value t191914[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t191914, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191912, NM(181), SITE(127570), t191913, uint32_t(3)); }); });
(void)({ const Value t191915 = P14_85566; ({ const Value t191916[] = {({ const Value t191917[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3630, undefined, t191917, uint32_t(5)); }), TX(2510)}; invoke(t191915, NM(181), SITE(127571), t191916, uint32_t(2)); }); });
(void)({ const Value t191918 = P14_85566; ({ const Value t191919[] = {({ const Value t191920[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t191920, uint32_t(5)); }), TX(8814)}; invoke(t191918, NM(96), SITE(127572), t191919, uint32_t(2)); }); });
(void)({ const Value t191921[] = {P14_85566, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8840), Value(true), Value(2.4), TX(8814)}; call(G.lam_6673, undefined, t191921, uint32_t(6)); });
(void)({ const Value t191922 = P14_85566; ({ const Value t191923[] = {TX(1421), ({ const Value t191924[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3628, undefined, t191924, uint32_t(5)); })}; invoke(t191922, NM(257), SITE(127573), t191923, uint32_t(2)); }); });
(void)({ const Value t191925 = P14_85566; ({ const Value t191926[] = {({ const Value t191927[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3628, undefined, t191927, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191925, NM(181), SITE(127574), t191926, uint32_t(3)); }); });
return undefined;
}
// lid 114887
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85678 = c[0]; 
(void)({ const Value t192488 = P14_85678; ({ const Value t192489[] = {({ const Value t192490[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3628, undefined, t192490, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192488, NM(181), SITE(127737), t192489, uint32_t(3)); }); });
(void)({ const Value t192491 = P14_85678; ({ const Value t192492[] = {({ const Value t192493[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3628, undefined, t192493, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t192491, NM(181), SITE(127738), t192492, uint32_t(3)); }); });
return undefined;
}
// lid 115716
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85821 = c[0]; 
(void)({ const Value t193533 = P14_85821; ({ const Value t193534[] = {({ const Value t193535[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193535, uint32_t(4)); }), TX(2562)}; invoke(t193533, NM(181), SITE(128024), t193534, uint32_t(2)); }); });
(void)({ const Value t193536 = P14_85821; ({ const Value t193537[] = {({ const Value t193538[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193538, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193536, NM(181), SITE(128025), t193537, uint32_t(3)); }); });
return undefined;
}
// first 116317
Value w14505(const Call& c) { (void)c;     Value P14_85919 = c[0]; Value back5_85920 = c[1]; 
if (!truthy(back5_85920)) {
return undefined;
}
Value a2_85921 = TX(8975);
(void)({ const Value t194140 = P14_85919; ({ const Value t194141[] = {a2_85921, TX(1446)}; invoke(t194140, NM(181), SITE(128188), t194141, uint32_t(2)); }); });
(void)({ const Value t194142 = P14_85919; ({ const Value t194143[] = {a2_85921, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194142, NM(236), SITE(128189), t194143, uint32_t(4)); }); });
(void)({ const Value t194144 = P14_85919; ({ const Value t194145[] = {a2_85921, Value(0.6), TX(2505), Value(0.6)}; invoke(t194144, NM(183), SITE(128190), t194145, uint32_t(4)); }); });
(void)({ const Value t194146 = P14_85919; ({ const Value t194147[] = {TX(8976), Value(4.0), TX(2531), Value(1.0)}; invoke(t194146, NM(183), SITE(128191), t194147, uint32_t(4)); }); });
return undefined;
}
// nose 116338
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85927 = c[0]; 
(void)f4598(P14_85927, 0.0);
(void)({ const Value t194165[] = {P14_85927, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194165, uint32_t(3)); });
(void)({ const Value t194166 = P14_85927; ({ const Value t194167[] = {({ const Value t194168[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194168, uint32_t(4)); }), TX(2510)}; invoke(t194166, NM(96), SITE(128197), t194167, uint32_t(2)); }); });
return undefined;
}
// wire2 118039
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86254 = c[0]; Value x_86255 = c[1]; Value r_86256 = c[2]; Value w_86257 = c[3]; 
Value d_86258 = ({ const Value t196138[] = {Value((num(x_86255) - (num(w_86257) / 2.0))), Value(0.0), add(x_86255, Value((num(w_86257) / 2.0))), Value((2.0 * num(r_86256))), Value((num(w_86257) * 0.3))}; call(G.bx_3628, undefined, t196138, uint32_t(5)); });
(void)({ const Value t196139 = P14_86254; ({ const Value t196140[] = {d_86258, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196139, NM(96), SITE(128850), t196140, uint32_t(2)); }); });
(void)({ const Value t196141 = P14_86254; ({ const Value t196142[] = {d_86258, Value(0.0), Value((2.0 * num(r_86256))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196141, NM(1806), SITE(128851), t196142, uint32_t(4)); }); });
{ double i_86259 = 0.0;
for (; (i_86259 < 9.0); (i_86259 = (i_86259 + 1.0))) {
{
Value y_86260 = ({ const Value t196144[] = {Value(2.0), Value(((2.0 * num(r_86256)) - 6.0)), Value((i_86259 / 8.0))}; call(G.I_3626, undefined, t196144, uint32_t(3)); });
(void)({ const Value t196145 = P14_86254; ({ const Value t196146[] = {glue({TX(1643), Value(((num(x_86255) - (num(w_86257) / 2.0)) + 1.0)), TX(1), ({ const Value t196147[] = {y_86260}; call(G.N4_3625, undefined, t196147, uint32_t(1)); }), TX(2502), x_86255, TX(1), ({ const Value t196148[] = {add(y_86260, Value(5.0))}; call(G.N4_3625, undefined, t196148, uint32_t(1)); }), TX(2502), Value((num(add(x_86255, Value((num(w_86257) / 2.0)))) - 1.0)), TX(1), ({ const Value t196149[] = {y_86260}; call(G.N4_3625, undefined, t196149, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196145, NM(1805), SITE(128852), t196146, uint32_t(4)); }); });
}
} }
(void)({ const Value t196150 = P14_86254; ({ const Value t196151[] = {d_86258, Value(0.7), TX(1424), Value(0.8)}; invoke(t196150, NM(1805), SITE(128853), t196151, uint32_t(4)); }); });
return undefined;
}
// hull4 118941
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86430 = c[0]; Value low9_86431 = c[1]; 
return ({ const Value t197032[] = {({ Value t197037 = add(low9_86431, TX(197)); add(t197037, ({ const Value t197035 = ({ const Value t197033 = sec7_86430; ({ const Value t197034[] = {Value(function(w14710, "", 1, {}, 2))}; invoke(t197033, NM(16), SITE(129119), t197034, uint32_t(1)); }); }); ({ const Value t197036[] = {TX(197)}; invoke(t197035, NM(17), SITE(129120), t197036, uint32_t(1)); }); })); })}; call(G.m_3758, undefined, t197032, uint32_t(1)); });
}
// draw 122851
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87418 = c[0]; 
Value c2_87419 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205142 = P14_87418; ({ const Value t205143[] = {({ const Value t205144[] = {TX(10732)}; call(G.run4_3785, undefined, t205144, uint32_t(1)); }), Value(3.2), c2_87419, Value(1.0)}; invoke(t205142, NM(1805), SITE(131876), t205143, uint32_t(4)); }); });
(void)({ const Value t205145 = P14_87418; ({ const Value t205146[] = {({ const Value t205147[] = {TX(10733)}; call(G.run4_3785, undefined, t205147, uint32_t(1)); }), Value(3.2), c2_87419, Value(1.0)}; invoke(t205145, NM(1805), SITE(131877), t205146, uint32_t(4)); }); });
(void)({ const Value t205148 = P14_87418; ({ const Value t205149[] = {({ const Value t205150[] = {TX(10734)}; call(G.run4_3785, undefined, t205150, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205148, NM(1805), SITE(131878), t205149, uint32_t(4)); }); });
(void)({ const Value t205151[] = {P14_87418, Value(23.4), Value(2.6), c2_87419}; call(G.rim2_3793, undefined, t205151, uint32_t(4)); });
Value p_87420 = ({ const Value t205152[] = {TX(10735)}; call(G.half2_3782, undefined, t205152, uint32_t(1)); });
(void)({ const Value t205153 = P14_87418; ({ const Value t205154[] = {p_87420, c2_87419}; invoke(t205153, NM(181), SITE(131879), t205154, uint32_t(2)); }); });
(void)({ const Value t205155 = P14_87418; ({ const Value t205156[] = {p_87420, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205155, NM(236), SITE(131880), t205156, uint32_t(4)); }); });
(void)({ const Value t205157 = P14_87418; ({ const Value t205158[] = {p_87420, Value(0.4), TX(1424), Value(0.7)}; invoke(t205157, NM(183), SITE(131881), t205158, uint32_t(4)); }); });
(void)({ const Value t205159 = P14_87418; ({ const Value t205160[] = {({ const Value t205161[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3786, undefined, t205161, uint32_t(4)); }), Value(0.4), TX(2532), Value(0.6)}; invoke(t205159, NM(183), SITE(131882), t205160, uint32_t(4)); }); });
return undefined;
}
// front 125828
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88152 = c[0]; 
(void)({ const Value t210328 = P14_88152; ({ const Value t210329[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t210328, NM(539), SITE(133845), t210329, uint32_t(3)); }); });
(void)({ const Value t210330 = P14_88152; ({ const Value t210331[] = {TX(11768), TX(1424)}; invoke(t210330, NM(181), SITE(133846), t210331, uint32_t(2)); }); });
Value O2_88153 = ({ const Value t210332[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3865, undefined, t210332, uint32_t(1)); });
(void)({ const Value t210333[] = {P14_88152, O2_88153, Value(83.4), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.28)})}; call(G.shell3_3869, undefined, t210333, uint32_t(5)); });
(void)({ const Value t210334[] = {P14_88152, ({ const Value t210335[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3865, undefined, t210335, uint32_t(1)); }), ({ const Value t210336[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3865, undefined, t210336, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3870, undefined, t210334, uint32_t(6)); });
(void)({ const Value t210337 = P14_88152; ({ const Value t210338[] = {TX(11769), Value(1.0), TX(1424)}; invoke(t210337, NM(183), SITE(133847), t210338, uint32_t(3)); }); });
(void)({ const Value t210339 = P14_88152; ({ const Value t210340[] = {TX(11770), Value(1.0), TX(1424)}; invoke(t210339, NM(183), SITE(133848), t210340, uint32_t(3)); }); });
(void)({ const Value t210341 = P14_88152; ({ const Value t210342[] = {({ const Value t210343[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3865, undefined, t210343, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t210341, NM(236), SITE(133849), t210342, uint32_t(4)); }); });
(void)({ const Value t210344 = P14_88152; ({ const Value t210345[] = {TX(11771), Value(0.5), TX(2505), Value(0.8)}; invoke(t210344, NM(1805), SITE(133850), t210345, uint32_t(4)); }); });
(void)({ const Value t210346 = P14_88152; ({ const Value t210347[] = {TX(11772), TX(1416), Value(0.5)}; invoke(t210346, NM(181), SITE(133851), t210347, uint32_t(3)); }); });
(void)({ const Value t210348 = P14_88152; ({ const Value t210349[] = {TX(11773), TX(1424)}; invoke(t210348, NM(181), SITE(133852), t210349, uint32_t(2)); }); });
(void)({ const Value t210350[] = {P14_88152, TX(11774), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.28)}), listed({Value(0.7), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210350, uint32_t(5)); });
(void)({ const Value t210351 = P14_88152; ({ const Value t210352[] = {TX(11775), TX(1424)}; invoke(t210351, NM(181), SITE(133853), t210352, uint32_t(2)); }); });
for (Walk t210353(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t210353.next();) { Value y_88155 = t210353.now();
(void)({ const Value t210354 = P14_88152; ({ const Value t210355[] = {glue({TX(11776), y_88155, TX(11777), y_88155}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t210354, NM(183), SITE(133854), t210355, uint32_t(4)); }); });
}
(void)({ const Value t210356 = P14_88152; ({ const Value t210357[] = {TX(11778), Value(0.5), TX(2505), Value(0.7)}; invoke(t210356, NM(183), SITE(133855), t210357, uint32_t(4)); }); });
Value L3_88154 = TX(11779);
(void)({ const Value t210358 = P14_88152; ({ const Value t210359[] = {L3_88154, TX(1424)}; invoke(t210358, NM(96), SITE(133856), t210359, uint32_t(2)); }); });
(void)({ const Value t210360 = P14_88152; ({ const Value t210361[] = {TX(180), TX(11780), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t210360, NM(257), SITE(133857), t210361, uint32_t(3)); }); });
if (!truthy(({ const Value t210362[] = {P14_88152, TX(180)}; call(G.on2_3871, undefined, t210362, uint32_t(2)); }))) {
{
(void)({ const Value t210363 = P14_88152; ({ const Value t210364[] = {TX(11781), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t210363, NM(1806), SITE(133858), t210364, uint32_t(4)); }); });
(void)({ const Value t210365 = P14_88152; ({ const Value t210366[] = {({ const Value t210367[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3868, undefined, t210367, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t210365, NM(96), SITE(133859), t210366, uint32_t(3)); }); });
(void)({ const Value t210368 = P14_88152; ({ const Value t210369[] = {({ const Value t210370[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3868, undefined, t210370, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t210368, NM(96), SITE(133860), t210369, uint32_t(3)); }); });
}
}
{ double x_88156 = 44.2;
for (; (x_88156 < 63.4); (void)(x_88156 = (x_88156 + 1.7))) {
(void)({ const Value t210372 = P14_88152; ({ const Value t210373[] = {glue({TX(1643), Value(x_88156), TX(11782), Value(x_88156), TX(11783)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t210372, NM(1805), SITE(133861), t210373, uint32_t(4)); }); });
} }
(void)({ const Value t210374 = P14_88152; ({ const Value t210375[] = {TX(11784), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t210374, NM(1805), SITE(133862), t210375, uint32_t(4)); }); });
(void)({ const Value t210376 = P14_88152; ({ const Value t210377[] = {TX(11785), Value(0.7), TX(2505), Value(0.85)}; invoke(t210376, NM(183), SITE(133863), t210377, uint32_t(4)); }); });
(void)({ const Value t210378 = P14_88152; ({ const Value t210379[] = {({ const Value t210380[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3865, undefined, t210380, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210378, NM(236), SITE(133864), t210379, uint32_t(4)); }); });
(void)({ const Value t210381 = P14_88152; ({ const Value t210382[] = {({ const Value t210383[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210383, uint32_t(5)); }), TX(1424)}; invoke(t210381, NM(181), SITE(133865), t210382, uint32_t(2)); }); });
(void)({ const Value t210384 = P14_88152; ({ const Value t210385[] = {({ const Value t210386[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210386, uint32_t(5)); }), TX(1424)}; invoke(t210384, NM(96), SITE(133866), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P14_88152; ({ const Value t210388[] = {({ const Value t210389[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3867, undefined, t210389, uint32_t(5)); }), TX(1424)}; invoke(t210387, NM(96), SITE(133867), t210388, uint32_t(2)); }); });
(void)({ const Value t210390 = P14_88152; ({ const Value t210391[] = {TX(1857), TX(11786)}; invoke(t210390, NM(257), SITE(133868), t210391, uint32_t(2)); }); });
(void)({ const Value t210392 = P14_88152; ({ const Value t210393[] = {({ const Value t210394[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3867, undefined, t210394, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t210392, NM(96), SITE(133869), t210393, uint32_t(2)); }); });
{ double x_88157 = 40.6;
for (; (x_88157 < 73.0); (void)(x_88157 = (x_88157 + 1.7))) {
(void)({ const Value t210396 = P14_88152; ({ const Value t210397[] = {glue({TX(1643), Value(x_88157), TX(11787), Value(x_88157), TX(11788)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210396, NM(1805), SITE(133870), t210397, uint32_t(4)); }); });
} }
(void)({ const Value t210398 = P14_88152; ({ const Value t210399[] = {TX(11789), Value(0.5), TX(2505), Value(0.65)}; invoke(t210398, NM(183), SITE(133871), t210399, uint32_t(4)); }); });
(void)({ const Value t210400 = P14_88152; ({ const Value t210401[] = {TX(11790), TX(1416)}; invoke(t210400, NM(181), SITE(133872), t210401, uint32_t(2)); }); });
(void)({ const Value t210402 = P14_88152; ({ const Value t210403[] = {TX(11790), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210402, NM(236), SITE(133873), t210403, uint32_t(4)); }); });
(void)({ const Value t210404 = P14_88152; ({ const Value t210405[] = {({ const Value t210406[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t210406, uint32_t(5)); }), TX(1424)}; invoke(t210404, NM(96), SITE(133874), t210405, uint32_t(2)); }); });
for (Walk t210407(listed({Value(14.0)})); t210407.next();) { Value x_88158 = t210407.now();
(void)({ const Value t210408 = P14_88152; ({ const Value t210409[] = {glue({TX(1643), Value((num(x_88158) - 1.4)), TX(11791), add(x_88158, Value(1.4)), TX(11791), add(x_88158, Value(2.0)), TX(11792), Value((num(x_88158) - 2.0)), TX(11793)}), TX(1446), Value(0.8)}; invoke(t210408, NM(96), SITE(133875), t210409, uint32_t(3)); }); });
}
(void)({ const Value t210410 = P14_88152; ({ const Value t210411[] = {({ const Value t210412[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3867, undefined, t210412, uint32_t(5)); }), TX(1424)}; invoke(t210410, NM(96), SITE(133876), t210411, uint32_t(2)); }); });
(void)({ const Value t210413 = P14_88152; ({ const Value t210414[] = {({ const Value t210415[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3867, undefined, t210415, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t210413, NM(96), SITE(133877), t210414, uint32_t(2)); }); });
{ double x_88159 = 45.4;
for (; (x_88159 < 57.0); (void)(x_88159 = (x_88159 + 1.6))) {
(void)({ const Value t210417 = P14_88152; ({ const Value t210418[] = {glue({TX(1643), Value(x_88159), TX(11794), Value(x_88159), TX(11795)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t210417, NM(1805), SITE(133878), t210418, uint32_t(4)); }); });
} }
(void)({ const Value t210419 = P14_88152; ({ const Value t210420[] = {({ const Value t210421[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3865, undefined, t210421, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210419, NM(236), SITE(133879), t210420, uint32_t(4)); }); });
(void)({ const Value t210422 = P14_88152; ({ const Value t210423[] = {TX(11796), Value(0.4), TX(2505), Value(0.5)}; invoke(t210422, NM(183), SITE(133880), t210423, uint32_t(4)); }); });
(void)({ const Value t210424 = P14_88152; ({ const Value t210425[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t210424, NM(573), SITE(133881), t210425, uint32_t(4)); }); });
return undefined;
}
// draw 127343
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88565 = c[0]; 
(void)({ const Value t212830 = P14_88565; ({ const Value t212831[] = {({ const Value t212832[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t212832, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212830, NM(183), SITE(134827), t212831, uint32_t(4)); }); });
(void)({ const Value t212833 = P14_88565; ({ const Value t212834[] = {({ const Value t212835[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3835, undefined, t212835, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212833, NM(183), SITE(134828), t212834, uint32_t(4)); }); });
(void)({ const Value t212836 = P14_88565; ({ const Value t212837[] = {({ const Value t212838[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3835, undefined, t212838, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212836, NM(183), SITE(134829), t212837, uint32_t(4)); }); });
{ double i_88566 = 0.0;
for (; (i_88566 < 44.0); (i_88566 = (i_88566 + 1.0))) {
{
double a2_88567 = (i_88566 * 0.1428); double r_88568 = (18.3 + (Jmod(i_88566, 3.0) * 0.35));
(void)({ const Value t212840 = P14_88565; ({ const Value t212841[] = {glue({TX(1643), ({ const Value t212842 = Value((r_88568 * std::cos(a2_88567))); ({ const Value t212843[] = {Value(2.0)}; invoke(t212842, NM(174), SITE(134830), t212843, uint32_t(1)); }); }), TX(1), ({ const Value t212844 = Value((r_88568 * std::sin(a2_88567))); ({ const Value t212845[] = {Value(2.0)}; invoke(t212844, NM(174), SITE(134831), t212845, uint32_t(1)); }); }), TX(2502), ({ const Value t212846 = Value((r_88568 * std::cos((a2_88567 + 0.1)))); ({ const Value t212847[] = {Value(2.0)}; invoke(t212846, NM(174), SITE(134832), t212847, uint32_t(1)); }); }), TX(1), ({ const Value t212848 = Value((r_88568 * std::sin((a2_88567 + 0.1)))); ({ const Value t212849[] = {Value(2.0)}; invoke(t212848, NM(174), SITE(134833), t212849, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212840, NM(183), SITE(134834), t212841, uint32_t(4)); }); });
}
} }
for (Walk t212850(listed({Value(8.0), Value(172.0), Value(270.0)})); t212850.next();) { Value a2_88569 = t212850.now();
{
double c2_88570 = std::cos(((num(a2_88569) * M_PI) / 180.0)); double s2_88571 = std::sin(((num(a2_88569) * M_PI) / 180.0)); Value S37_88573 = glue({TX(1643), f15069(4.0, 3.4, c2_88570, s2_88571), TX(2526), f15069(9.0, 2.0, c2_88570, s2_88571), TX(197), f15069(13.0, 1.9, c2_88570, s2_88571), TX(197), f15069(18.2, 2.8, c2_88570, s2_88571), TX(2502), f15069(18.2, (-2.8), c2_88570, s2_88571), TX(2526), f15069(13.0, (-1.9), c2_88570, s2_88571), TX(197), f15069(9.0, (-2.0), c2_88570, s2_88571), TX(197), f15069(4.0, (-3.4), c2_88570, s2_88571), TX(2503)});
(void)({ const Value t212851 = P14_88565; ({ const Value t212852[] = {S37_88573, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212851, NM(181), SITE(134835), t212852, uint32_t(2)); }); });
(void)({ const Value t212853 = P14_88565; ({ const Value t212854[] = {S37_88573, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212853, NM(183), SITE(134836), t212854, uint32_t(4)); }); });
(void)({ const Value t212855 = P14_88565; ({ const Value t212856[] = {glue({TX(1643), f15069(11.0, 0.8, c2_88570, s2_88571), TX(2502), f15069(15.4, 0.9, c2_88570, s2_88571), TX(2502), f15069(15.4, (-0.9), c2_88570, s2_88571), TX(2502), f15069(11.0, (-0.8), c2_88570, s2_88571), TX(2503)}), TX(1424)}; invoke(t212855, NM(181), SITE(134837), t212856, uint32_t(2)); }); });
}
}
(void)({ const Value t212857 = P14_88565; ({ const Value t212858[] = {({ const Value t212859[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212859, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212857, NM(181), SITE(134838), t212858, uint32_t(2)); }); });
(void)({ const Value t212860 = P14_88565; ({ const Value t212861[] = {({ const Value t212862[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212862, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212860, NM(236), SITE(134839), t212861, uint32_t(4)); }); });
(void)({ const Value t212863 = P14_88565; ({ const Value t212864[] = {({ const Value t212865[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212865, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212863, NM(183), SITE(134840), t212864, uint32_t(4)); }); });
(void)({ const Value t212866 = P14_88565; ({ const Value t212867[] = {({ const Value t212868[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3835, undefined, t212868, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212866, NM(183), SITE(134841), t212867, uint32_t(4)); }); });
(void)({ const Value t212869 = P14_88565; ({ const Value t212870[] = {({ const Value t212871[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3835, undefined, t212871, uint32_t(3)); }), TX(2549)}; invoke(t212869, NM(181), SITE(134842), t212870, uint32_t(2)); }); });
(void)({ const Value t212872 = P14_88565; ({ const Value t212873[] = {({ const Value t212874[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3835, undefined, t212874, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212872, NM(181), SITE(134843), t212873, uint32_t(2)); }); });
return undefined;
}
// draw 130618
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89517 = c[0]; Value L3_89518 = c[1]; Value X_89519 = c[2]; 
Value q2_89520 = ({ const Value t218952[] = {Value((num(L3_89518) * 0.5))}; call(X_89519, undefined, t218952, uint32_t(1)); });
(void)({ const Value t218953[] = {P14_89517, Value((num(q2_89520) * 0.72)), Value((num(L3_89518) * 0.3)), Value((num(L3_89518) * 0.62)), Value((num(q2_89520) * 0.15)), Value(7.0)}; call(G.slits_3961, undefined, t218953, uint32_t(6)); });
(void)({ const Value t218954[] = {P14_89517, listed({listed({Value((-31.0)), Value((num(L3_89518) * 0.46))}), listed({Value(31.0), Value((num(L3_89518) * 0.46))}), listed({Value(35.0), Value((num(L3_89518) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89518) * 0.6))})}), made(SHAPE(2096), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3960, undefined, t218954, uint32_t(3)); });
(void)({ const Value t218955 = P14_89517; ({ const Value t218956[] = {glue({TX(1643), ({ const Value t218957[] = {Value((-num(q2_89520)))}; call(G.N5_3952, undefined, t218957, uint32_t(1)); }), TX(1), ({ const Value t218958[] = {Value((num(L3_89518) * 0.8))}; call(G.N5_3952, undefined, t218958, uint32_t(1)); }), TX(2502), ({ const Value t218959[] = {q2_89520}; call(G.N5_3952, undefined, t218959, uint32_t(1)); }), TX(1), ({ const Value t218960[] = {Value((num(L3_89518) * 0.8))}; call(G.N5_3952, undefined, t218960, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218955, NM(183), SITE(137007), t218956, uint32_t(4)); }); });
(void)({ const Value t218961 = P14_89517; ({ const Value t218962[] = {glue({TX(1643), ({ const Value t218963[] = {Value((num(q2_89520) * 0.46))}; call(G.N5_3952, undefined, t218963, uint32_t(1)); }), TX(8819), ({ const Value t218964[] = {Value((num(q2_89520) * 0.46))}; call(G.N5_3952, undefined, t218964, uint32_t(1)); }), TX(1), ({ const Value t218965[] = {Value((num(L3_89518) * 0.8))}; call(G.N5_3952, undefined, t218965, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218961, NM(1805), SITE(137008), t218962, uint32_t(4)); }); });
for (Walk t218966(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218966.next();) { const Value t218967 = listOf(t218966.now()); Value x_89521 = element(t218967, 0.0); Value y_89522 = element(t218967, 1.0);
(void)({ const Value t218968 = P14_89517; ({ const Value t218969[] = {({ const Value t218970[] = {Value(((num(q2_89520) * num(x_89521)) - 1.5)), Value(((num(L3_89518) * num(y_89522)) - 1.5)), Value(((num(q2_89520) * num(x_89521)) + 1.5)), Value(((num(L3_89518) * num(y_89522)) + 1.5)), Value(1.4)}; call(G.box8_3962, undefined, t218970, uint32_t(5)); }), TX(1423)}; invoke(t218968, NM(96), SITE(137009), t218969, uint32_t(2)); }); });
}
return undefined;
}
// draw 130932
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89747 = c[0]; Value L3_89748 = c[1]; Value X_89749 = c[2]; 
const Value t219490 = listOf(({ const Value t219489[] = {P14_89747, L3_89748, X_89749, made(SHAPE(2086), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219489, uint32_t(4)); })); Value x_89750 = element(t219490, 0.0); Value y_89751 = element(t219490, 1.0);
(void)({ const Value t219491[] = {P14_89747, ({ const Value t219492[] = {Value((num(x_89750) * 0.7)), Value(0.0), Value((num(x_89750) * 0.48)), Value((num(y_89751) - 4.0)), Value(3.0)}; call(G.between4_3967, undefined, t219492, uint32_t(5)); }), Value(0.0), y_89751, Value(0.07)}; call(G.raise_3959, undefined, t219491, uint32_t(5)); });
(void)({ const Value t219493[] = {P14_89747, ({ const Value t219494[] = {Value((num(x_89750) * 0.7)), Value(0.0), Value((num(x_89750) * 0.48)), Value((num(y_89751) - 4.0)), Value(3.0)}; call(G.two5_3965, undefined, t219494, uint32_t(5)); }), Value(0.28)}; call(G.fold_3958, undefined, t219493, uint32_t(3)); });
return undefined;
}
// id 131460
Value f15335(Value m3_90071) { 
return ({ const Value t220087 = ({ Value t220085; t220085 = ({ const Value t220086 = m3_90071; if (t220086.none()) goto L220084; get(t220086, NM(49), SITE(137545)); }); L220084: t220085; }); truthy(t220087) ? t220087 : Value(0.0); });
}
// car 131611
Value w15354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90107 = c[0]; Value spec_90108 = c[1]; 
Value q2_90109 = ({ const Value t220211 = get(self, NM(1391), SITE(137697)); ({ const Value t220212[] = {key7_90107}; invoke(t220211, NM(176), SITE(137698), t220212, uint32_t(1)); }); });
if (!truthy(q2_90109)) {
{
(void)({ const Value t220213 = get(self, NM(1391), SITE(137699)); ({ const Value t220214[] = {key7_90107, (q2_90109 = made(SHAPE(2128), {null}))}; invoke(t220213, NM(179), SITE(137700), t220214, uint32_t(2)); }); });
Value m3_90110 = ({ Obj* t220215 = object(2); t220215->put(NM(193), key7_90107); copyInto(t220215, spec_90108); Value{t220215}; });
if (truthy(get(self, NM(135), SITE(137701)))) {
(void)({ const Value t220216 = get(self, NM(135), SITE(137702)); ({ const Value t220217[] = {made(SHAPE(2129), {m3_90110})}; invoke(t220216, NM(2585), SITE(137703), t220217, uint32_t(1)); }); });
} else {
(void)({ const Value t220218 = get(self, NM(235), SITE(137704)); ({ const Value t220219[] = {m3_90110}; invoke(t220218, NM(930), SITE(137705), t220219, uint32_t(1)); }); });
}
}
}
(void)({ Value t220222 = q2_90109; ({ const Value t220221 = ({ const Value t220220 = global(NM(1028), SITE(137706)); invoke(t220220, NM(939), SITE(137707), nullptr, uint32_t(0)); }); set(t220222, NM(1125), t220221, SITE(137708)); t220221; }); });
return get(q2_90109, NM(531), SITE(137709));
}
// footOf 131869
Value w15376(const Call& c) { (void)c;     Value most_90185 = c[0]; Value now4_90186 = c[1]; Value t220494 = c[2]; if (t220494.undef()) t220494 = Value(1.0); Value more7_90187 = t220494; 
return (less(more7_90187, Value(1.6), 1) ? now4_90186 : Value(Jmax(num(most_90185), num(now4_90186))));
}
// drop 132483
Value w15453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138675)))) {
(void)({ const Value t221432 = get(self, NM(312), SITE(138676)); ({ const Value t221433[] = {get(self, NM(122), SITE(138677))}; invoke(t221432, NM(928), SITE(138678), t221433, uint32_t(1)); }); });
}
(void)({ const Value t221434 = null; set(self, NM(122), t221434, SITE(138679)); t221434; });
(void)({ const Value t221435 = TX(2); set(self, NM(193), t221435, SITE(138680)); t221435; });
(void)({ const Value t221436 = null; set(self, NM(128), t221436, SITE(138681)); t221436; });
return undefined;
}
// n3 133202
double f15493(double q2_90975, Value time_90954) { 
return ({ double t222416 = (std::sin((num(time_90954) * q2_90975)) * 0.6); (t222416 + (std::sin((((num(time_90954) * q2_90975) * 1.73) + 1.1)) * 0.4)); });
}
// trail 134059
Value w15577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91437 = c[0]; Value r_91438 = c[1]; Value c2_91439 = c[2]; Value a2_91440 = c[3]; Value d_91441 = c[4]; 
Value l_91442 = get(self, NM(3315), SITE(140484)); Value i_91443 = get(self, NM(3318), SITE(140485));
if ((({ Value t223480 = add(i_91443, Value(54.0)); less(t223480, lengthOf(l_91442, SITE(140486)), 1); }) || less(a2_91440, Value(0.01), 0))) {
return undefined;
}
Value e_91444 = get(self, NM(805), SITE(140487)); Value A3_91445 = listed({Value(({ Value t223481 = element(p_91437, 0.0); (num(t223481) - num(element(e_91444, 0.0))); })), Value(({ Value t223482 = element(p_91437, 1.0); (num(t223482) - num(element(e_91444, 1.0))); })), Value(({ Value t223483 = element(p_91437, 2.0); (num(t223483) - num(element(e_91444, 2.0))); }))}); double n3_91446 = ({ Value t223484 = element(d_91441, 0.0); Value t223485 = element(d_91441, 1.0); Jhypot({num(t223484), num(t223485), num(element(d_91441, 2.0))}); });
if (((n3_91446 < 0.3) || (({ double t223488 = ({ Value t223486 = element(A3_91445, 0.0); (num(t223486) * num(element(get(self, NM(1670), SITE(140488)), 0.0))); }); (t223488 + ({ Value t223487 = element(A3_91445, 2.0); (num(t223487) * num(element(get(self, NM(1670), SITE(140489)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91447 = listed({({ Value t223489 = element(A3_91445, 0.0); add(t223489, Value((num(element(d_91441, 0.0)) / 2.0))); }), ({ Value t223490 = element(A3_91445, 1.0); add(t223490, Value((num(element(d_91441, 1.0)) / 2.0))); }), ({ Value t223491 = element(A3_91445, 2.0); add(t223491, Value((num(element(d_91441, 2.0)) / 2.0))); })});
Value X_91448 = listed({Value(({ double t223494 = ({ Value t223492 = element(d_91441, 1.0); (num(t223492) * num(element(m3_91447, 2.0))); }); (t223494 - ({ Value t223493 = element(d_91441, 2.0); (num(t223493) * num(element(m3_91447, 1.0))); })); })), Value(({ double t223497 = ({ Value t223495 = element(d_91441, 2.0); (num(t223495) * num(element(m3_91447, 0.0))); }); (t223497 - ({ Value t223496 = element(d_91441, 0.0); (num(t223496) * num(element(m3_91447, 2.0))); })); })), Value(({ double t223500 = ({ Value t223498 = element(d_91441, 0.0); (num(t223498) * num(element(m3_91447, 1.0))); }); (t223500 - ({ Value t223499 = element(d_91441, 1.0); (num(t223499) * num(element(m3_91447, 0.0))); })); }))});
double q2_91449 = (num(r_91438) / Jmax(0.000001, ({ Value t223501 = element(X_91448, 0.0); Value t223502 = element(X_91448, 1.0); Jhypot({num(t223501), num(t223502), num(element(X_91448, 2.0))}); })));
(void)(X_91448 = ({ const Value t223503 = X_91448; ({ const Value t223504[] = {Value(function(w15578, "", 1, {Value(q2_91449)}, 2))}; invoke(t223503, NM(16), SITE(140490), t223504, uint32_t(1)); }); }));
Value j_91450 = i_91443;
for (Walk t223505(G.CORN2_4121); t223505.next();) { const Value t223506 = listOf(t223505.now()); Value u_91452 = element(t223506, 0.0); Value v_91453 = element(t223506, 1.0);
{
double t_91454 = (less(v_91453, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91455 = 0.0;
for (; (k_91455 < 3.0); (k_91455 = (k_91455 + 1.0))) {
(void)({ double t223513 = ({ const double t223511 = num(j_91450); j_91450 = Value((t223511 + 1.0)); t223511; }); ({ const Value t223512 = ({ Value t223510 = ({ Value t223509 = element(A3_91445, k_91455); add(t223509, Value((num(({ Value t223508 = X_91448; element(t223508, k_91455); })) * num(u_91452)))); }); add(t223510, Value((num(element(d_91441, k_91455)) * t_91454))); }); put(l_91442, Value(t223513), t223512); t223512; }); });
} }
(void)({ const Value t223515 = u_91452; put(l_91442, Value(({ const double t223514 = num(j_91450); j_91450 = Value((t223514 + 1.0)); t223514; })), t223515); t223515; });
(void)({ const double t223517 = 0.0; put(l_91442, Value(({ const double t223516 = num(j_91450); j_91450 = Value((t223516 + 1.0)); t223516; })), Value(t223517)); t223517; });
(void)({ double t223520 = ({ const double t223518 = num(j_91450); j_91450 = Value((t223518 + 1.0)); t223518; }); ({ const Value t223519 = element(c2_91439, 0.0); put(l_91442, Value(t223520), t223519); t223519; }); });
(void)({ double t223523 = ({ const double t223521 = num(j_91450); j_91450 = Value((t223521 + 1.0)); t223521; }); ({ const Value t223522 = element(c2_91439, 1.0); put(l_91442, Value(t223523), t223522); t223522; }); });
(void)({ double t223526 = ({ const double t223524 = num(j_91450); j_91450 = Value((t223524 + 1.0)); t223524; }); ({ const Value t223525 = element(c2_91439, 2.0); put(l_91442, Value(t223526), t223525); t223525; }); });
(void)({ const Value t223528 = (truthy(t_91454) ? Value(0.0) : a2_91440); put(l_91442, Value(({ const double t223527 = num(j_91450); j_91450 = Value((t223527 + 1.0)); t223527; })), t223528); t223528; });
}
}
(void)({ const Value t223529 = j_91450; set(self, NM(3318), t223529, SITE(140491)); t223529; });
return undefined;
}
// function 134411
Value w15613(const Call& c) { (void)c;     Value q2_91623 = c[0]; 
return Value((num(q2_91623) * 0.09));
}
// door 135441
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92263 = c[0]; 
(void)({ const Value t225941 = D9_92263; ({ const Value t225942[] = {TX(13510), Value(0.45), TX(1424), Value(0.7)}; invoke(t225941, NM(183), SITE(142392), t225942, uint32_t(4)); }); });
Value I2_92264 = TX(13511);
(void)({ const Value t225943 = D9_92263; ({ const Value t225944[] = {I2_92264, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225943, NM(181), SITE(142393), t225944, uint32_t(2)); }); });
(void)({ const Value t225945 = D9_92263; ({ const Value t225946[] = {I2_92264, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225945, NM(236), SITE(142394), t225946, uint32_t(2)); }); });
for (Walk t225947(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225947.next();) { Value h4_92265 = t225947.now();
(void)({ const Value t225948 = D9_92263; ({ const Value t225949[] = {listed({listed({Value(25.0), h4_92265}), listed({Value(70.0), h4_92265})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225948, NM(183), SITE(142395), t225949, uint32_t(4)); }); });
}
(void)({ const Value t225950 = D9_92263; ({ const Value t225951[] = {I2_92264, Value(0.4), TX(1424), Value(0.7)}; invoke(t225950, NM(47), SITE(142396), t225951, uint32_t(4)); }); });
(void)({ const Value t225952 = D9_92263; ({ const Value t225953[] = {({ const Value t225954 = D9_92263; ({ const Value t225955[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225954, NM(82), SITE(142397), t225955, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225952, NM(181), SITE(142398), t225953, uint32_t(2)); }); });
(void)({ const Value t225956 = D9_92263; ({ const Value t225957[] = {({ const Value t225958 = D9_92263; ({ const Value t225959[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225958, NM(82), SITE(142399), t225959, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225956, NM(47), SITE(142400), t225957, uint32_t(4)); }); });
(void)({ const Value t225960 = D9_92263; ({ const Value t225961[] = {({ const Value t225962 = D9_92263; ({ const Value t225963[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225962, NM(82), SITE(142401), t225963, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225960, NM(181), SITE(142402), t225961, uint32_t(4)); }); });
(void)({ const Value t225964 = D9_92263; ({ const Value t225965[] = {TX(13512), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225964, NM(181), SITE(142403), t225965, uint32_t(4)); }); });
(void)({ const Value t225966 = D9_92263; ({ const Value t225967[] = {TX(13513), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225966, NM(183), SITE(142404), t225967, uint32_t(5)); }); });
(void)({ const Value t225968[] = {D9_92263, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4134, undefined, t225968, uint32_t(4)); });
return undefined;
}
// door 136360
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92441 = c[0]; 
Value I2_92442 = TX(13679);
(void)({ const Value t227091 = D9_92441; ({ const Value t227092[] = {I2_92442, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t227091, NM(181), SITE(142935), t227092, uint32_t(2)); }); });
(void)({ const Value t227093 = D9_92441; ({ const Value t227094[] = {I2_92442, Value(0.4), TX(1424), Value(0.7)}; invoke(t227093, NM(47), SITE(142936), t227094, uint32_t(4)); }); });
(void)({ const Value t227095 = D9_92441; ({ const Value t227096[] = {({ const Value t227097 = D9_92441; ({ const Value t227098[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227097, NM(82), SITE(142937), t227098, uint32_t(5)); }); }), TX(1424)}; invoke(t227095, NM(181), SITE(142938), t227096, uint32_t(2)); }); });
(void)({ const Value t227099 = D9_92441; ({ const Value t227100[] = {({ const Value t227101 = D9_92441; ({ const Value t227102[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227101, NM(82), SITE(142939), t227102, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227099, NM(181), SITE(142940), t227100, uint32_t(4)); }); });
(void)({ const Value t227103 = D9_92441; ({ const Value t227104[] = {TX(13680), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227103, NM(181), SITE(142941), t227104, uint32_t(4)); }); });
(void)({ const Value t227105 = D9_92441; ({ const Value t227106[] = {TX(13681), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227105, NM(183), SITE(142942), t227106, uint32_t(5)); }); });
(void)({ const Value t227107 = D9_92441; ({ const Value t227108[] = {TX(13682), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227107, NM(181), SITE(142943), t227108, uint32_t(4)); }); });
(void)({ const Value t227109 = D9_92441; ({ const Value t227110[] = {TX(13682), Value(0.4), TX(1424), Value(0.8)}; invoke(t227109, NM(47), SITE(142944), t227110, uint32_t(4)); }); });
(void)({ const Value t227111[] = {D9_92441, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227111, uint32_t(4)); });
return undefined;
}
// bow 137742
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92994 = c[0]; Value u_92995 = c[1]; Value d_92996 = c[2]; 
double s2_92997 = ({ Value t228522 = ({ const Value t228520[] = {Value((num(u_92995) * 2.2))}; call(G.ease9_4208, undefined, t228520, uint32_t(1)); }); (num(t228522) * (1.0 - num(({ const Value t228521[] = {Value((((num(u_92995) - num(d_92996)) + 0.6) * 2.0))}; call(G.ease9_4208, undefined, t228521, uint32_t(1)); })))); });
(void)({ const Value t228523[] = {o_92994, Value((G.STAND2_4228 - (0.02 * s2_92997))), Value((58.0 * s2_92997)), Value((14.0 * s2_92997)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228523, uint32_t(6)); });
(void)({ const Value t228525 = ({ const Value t228524[] = {element(o_92994, 9.0), Value((-0.2)), Value(s2_92997)}; call(G.mix13_4207, undefined, t228524, uint32_t(3)); }); put(o_92994, Value(9.0), t228525); t228525; });
(void)({ const Value t228527 = ({ const Value t228526[] = {element(o_92994, 11.0), Value(0.28), Value(s2_92997)}; call(G.mix13_4207, undefined, t228526, uint32_t(3)); }); put(o_92994, Value(11.0), t228527); t228527; });
(void)({ const Value t228529 = ({ const Value t228528[] = {element(o_92994, 12.0), Value((-0.28)), Value(s2_92997)}; call(G.mix13_4207, undefined, t228528, uint32_t(3)); }); put(o_92994, Value(12.0), t228529); t228529; });
return undefined;
}
// pickup 137814
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value o_93028 = c[0]; Value u_93029 = c[1]; Value d_93030 = c[2]; 
double s2_93031 = std::sin((num(({ const Value t228599[] = {Value((num(u_93029) / num(d_93030)))}; call(G.clamp18_4206, undefined, t228599, uint32_t(1)); })) * M_PI));
(void)({ const Value t228600[] = {o_93028, Value((G.STAND2_4228 - (0.36 * s2_93031))), Value((52.0 * s2_93031)), Value((20.0 * s2_93031)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228600, uint32_t(6)); });
(void)({ const Value t228602 = ({ const Value t228601[] = {Value(0.05), Value(0.3), Value(s2_93031)}; call(G.mix13_4207, undefined, t228601, uint32_t(3)); }); put(o_93028, Value(9.0), t228602); t228602; });
(void)({ const Value t228604 = ({ const Value t228603[] = {Value(0.03), Value(0.36), Value(s2_93031)}; call(G.mix13_4207, undefined, t228603, uint32_t(3)); }); put(o_93028, Value(11.0), t228604); t228604; });
return undefined;
}
// engineGoes 138569
Value w15965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93211 = c[0]; 
Value g_93212 = get(self, NM(3158), SITE(144568)); Value x_93213 = ({ Value t229185 = get(self, NM(222), SITE(144569)); add(t229185, get(get(self, NM(128), SITE(144570)), NM(1916), SITE(144571))); }); Value v_93214 = get(self, NM(167), SITE(144572)); double up6_93215 = (equal(get(self, NM(56), SITE(144573)), TX(8796)) ? 1.7 : 0.4); Value big3_93216 = ({ const Value t229186[] = {Value(Jpow((num(({ const Value t229187 = get(get(self, NM(3420), SITE(144574)), NM(521), SITE(144575)); truthy(t229187) ? t229187 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4206, undefined, t229186, uint32_t(3)); });
(void)({ const Value t229188 = made(SHAPE(2201), {mode_93211, Value(0.0)}); set(self, NM(2021), t229188, SITE(144576)); t229188; });
(void)({ const double t229189 = (equal(mode_93211, Value(1.0)) ? 1.0 : (equal(mode_93211, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2196), Value(t229189), SITE(144577)); t229189; });
if (equal(mode_93211, Value(1.0))) {
{
(void)({ const Value t229190 = self; ({ const Value t229191[] = {get(G.BIT_3475, NM(715), SITE(144578)), x_93213, Value(up6_93215), Value((num(v_93214) * 0.9)), Value(2.5), Value((0.2 * num(big3_93216))), Value(0.05)}; invoke(t229190, NM(3159), SITE(144579), t229191, uint32_t(7)); }); });
(void)({ const Value t229192 = self; ({ const Value t229193[] = {get(G.BIT_3475, NM(3448), SITE(144580)), add(x_93213, Value(0.1)), Value(up6_93215), Value((num(v_93214) * 0.8)), Value(1.4), Value((0.1 * num(big3_93216))), Value((0.08 * num(big3_93216)))}; invoke(t229192, NM(3159), SITE(144581), t229193, uint32_t(7)); }); });
{ double n3_93217 = 0.0;
for (; (n3_93217 < 6.0); (n3_93217 = (n3_93217 + 1.0))) {
(void)({ const Value t229195 = self; ({ const Value t229196[] = {get(G.BIT_3475, NM(3160), SITE(144582)), add(x_93213, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93215 - 0.1) + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93214) * num(({ const Value t229197[] = {Value(0.6), Value(1.0)}; call(G.between3_3469, undefined, t229197, uint32_t(2)); })))), ({ const Value t229198[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3469, undefined, t229198, uint32_t(2)); }), Value((num(({ const Value t229199[] = {Value(0.02), Value(0.07)}; call(G.between3_3469, undefined, t229199, uint32_t(2)); })) * num(big3_93216))), Value(0.03)}; invoke(t229195, NM(3159), SITE(144583), t229196, uint32_t(7)); }); });
} }
(void)({ const double t229200 = 0.8; set(self, NM(3431), Value(t229200), SITE(144584)); t229200; });
}
}
if (equal(mode_93211, Value(2.0))) {
{ double n3_93218 = 0.0;
for (; (n3_93218 < 4.0); (n3_93218 = (n3_93218 + 1.0))) {
(void)({ const Value t229202 = self; ({ const Value t229203[] = {get(G.BIT_3475, NM(3160), SITE(144585)), add(x_93213, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93215 - 0.1)), Value((num(v_93214) * num(({ const Value t229204[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229204, uint32_t(2)); })))), ({ const Value t229205[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3469, undefined, t229205, uint32_t(2)); }), Value((num(({ const Value t229206[] = {Value(0.03), Value(0.07)}; call(G.between3_3469, undefined, t229206, uint32_t(2)); })) * num(big3_93216))), Value(0.04)}; invoke(t229202, NM(3159), SITE(144586), t229203, uint32_t(7)); }); });
} }
}
{ double n3_93219 = (equal(mode_93211, Value(3.0)) ? 5.0 : (equal(mode_93211, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229208 = n3_93219; n3_93219 = (t229208 - 1.0); t229208; })); ) {
(void)({ const Value t229209 = self; ({ const Value t229210[] = {Value((equal(mode_93211, Value(3.0)) ? 1.0 : 3.0)), add(x_93213, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93212, NM(428), SITE(144587))) * 0.5)), add(v_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229211[] = {Value(0.5), Value(3.0)}; call(G.between3_3469, undefined, t229211, uint32_t(2)); }), ({ const Value t229212[] = {Value(1.4), Value(2.6)}; call(G.between3_3469, undefined, t229212, uint32_t(2)); }), Value(1.2)}; invoke(t229209, NM(795), SITE(144588), t229210, uint32_t(7)); }); });
} }
(void)({ const Value t229213 = get(self, NM(2408), SITE(144589)); const Value t229215 = get(t229213, NM(3442), SITE(144590)); const Value t229216 = add(t229215, Value(((equal(mode_93211, Value(5.0)) || equal(mode_93211, Value(2.0))) ? (-0.9) : 0.4))); set(t229213, NM(3442), t229216, SITE(144591)); t229216; });
return undefined;
}
// stuck 138934
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93392 = c[0]; 
return Value((((!!truthy(get(self, NM(1982), SITE(145113))) && less(get(get(self, NM(1982), SITE(145114)), NM(1948), SITE(145115)), Value(0.0), 1)) || less(get(t_93392, NM(1840), SITE(145116)), Value(0.0), 2)) || less(get(t_93392, NM(1847), SITE(145117)), Value(0.0), 2)));
}
// camera 139159
Value w16007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93506 = c[0]; Value dt_93507 = c[1]; 
Value c2_93508 = get(self, NM(1343), SITE(145563)); Value g_93509 = get(self, NM(3158), SITE(145564)); Value k_93510 = get(self, NM(56), SITE(145565)); bool big3_93511 = (equal(k_93510, TX(1285)) || equal(k_93510, TX(8796))); bool small11_93512 = (equal(k_93510, TX(1226)) || equal(k_93510, TX(3888))); Value d_93513 = get(self, NM(237), SITE(145566)); Value v_93514 = get(self, NM(167), SITE(145567)); Value ph_93515 = ({ const Value t230504 = get(t_93506, NM(1756), SITE(145568)); truthy(t230504) ? t230504 : Value(0.0); }); double m3_93516 = (truthy(({ const Value t230506 = get(self, NM(1659), SITE(145572)); !truthy(t230506) ? t230506 : Value(!truthy(get(get(self, NM(1659), SITE(145573)), NM(860), SITE(145574)))); })) ? ({ Value t230505 = get(get(self, NM(1659), SITE(145569)), NM(7), SITE(145570)); (num(t230505) - num(get(self, NM(532), SITE(145571)))); }) : 0.0);
Value zoom_93517 = Value(1.0); Value off3_93518 = Value(0.0); Value at14_93519 = Value(0.36); double fast_93520 = 2.6;
if (less(get(self, NM(422), SITE(145575)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230508 = ({ const Value t230507 = get(self, NM(75), SITE(145576)); !truthy(t230507) ? t230507 : Value(less(ph_93515, Value(2.0), 0)); }); !truthy(t230508) ? t230508 : Value(less(get(self, NM(532), SITE(145577)), Value(3.0), 0)); }))) {
{
(void)(zoom_93517 = Value((big3_93511 ? 1.0 : (small11_93512 ? 1.8 : 1.35))));
(void)(at14_93519 = Value(0.6));
}
} else {
if ((equal(ph_93515, Value(2.0)) && less(get(self, NM(532), SITE(145578)), Value(14.0), 0))) {
{
Value f4_93522 = ({ const Value t230509[] = {Value((num(get(self, NM(532), SITE(145579))) / 14.0))}; call(G.clamp18_4206, undefined, t230509, uint32_t(1)); });
(void)(zoom_93517 = ({ const Value t230510[] = {Value((small11_93512 ? 1.8 : 1.35)), Value(1.0), f4_93522}; call(G.mix13_4207, undefined, t230510, uint32_t(3)); }));
(void)(at14_93519 = ({ const Value t230511[] = {Value(0.5), Value(0.36), f4_93522}; call(G.mix13_4207, undefined, t230511, uint32_t(3)); }));
(void)(fast_93520 = 4.0);
}
} else {
if (truthy(({ const Value t230513 = ({ const Value t230512 = get(self, NM(1773), SITE(145580)); !truthy(t230512) ? t230512 : Value(!truthy(get(get(self, NM(1773), SITE(145581)), NM(2089), SITE(145582)))); }); !truthy(t230513) ? t230513 : Value(less(v_93514, Value(3.0), 1)); }))) {
(void)(at14_93519 = Value(0.52));
} else {
if (truthy(({ const Value t230515 = get(self, NM(1982), SITE(145583)); !truthy(t230515) ? t230515 : ({ const double t230514 = m3_93516; truthy(t230514) ? Value(t230514) : Value(less(get(get(self, NM(1982), SITE(145584)), NM(122), SITE(145585)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93517 = Value((big3_93511 ? 1.4 : 1.75)));
(void)(at14_93519 = Value(0.56));
(void)(off3_93518 = (truthy(m3_93516) ? ({ const Value t230516[] = {({ const Value t230517[] = {Value((num(d_93513) - 1.2)), Value(m3_93516), Value(0.55)}; call(G.mix13_4207, undefined, t230517, uint32_t(3)); }), Value((num(d_93513) - 14.0)), d_93513}; call(G.clamp18_4206, undefined, t230516, uint32_t(3)); }) : Value((num(d_93513) - 0.6))));
(void)(fast_93520 = (less(get(get(self, NM(1982), SITE(145586)), NM(122), SITE(145587)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93516 < (num(d_93513) - 14.0))) {
(void)(zoom_93517 = Value(1.0));
}
if ((equal(k_93510, TX(1226)) && less(get(get(self, NM(1982), SITE(145588)), NM(122), SITE(145589)), Value(4.0), 0))) {
(void)(off3_93518 = Value((num(d_93513) - 0.3)));
}
}
} else {
if (truthy(m3_93516)) {
{
(void)(zoom_93517 = Value(((m3_93516 < (-14.0)) ? 1.0 : (big3_93511 ? 1.4 : 1.75))));
(void)(off3_93518 = ({ const Value t230518[] = {({ const Value t230519[] = {Value((({ Value t230520 = get(g_93509, NM(534), SITE(145590)); (num(t230520) - num(get(g_93509, NM(532), SITE(145591)))); }) / 2.0)), Value(m3_93516), Value(0.55)}; call(G.mix13_4207, undefined, t230519, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4206, undefined, t230518, uint32_t(3)); }));
(void)(at14_93519 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2857), SITE(145592)))) {
{
(void)(zoom_93517 = Value((big3_93511 ? 1.4 : 1.7)));
(void)(off3_93518 = Value((({ Value t230521 = get(g_93509, NM(534), SITE(145593)); (num(t230521) - num(get(g_93509, NM(532), SITE(145594)))); }) / 2.0)));
(void)(at14_93519 = Value(0.5));
}
} else {
if (truthy(({ const Value t230522 = get(self, NM(2095), SITE(145595)); !truthy(t230522) ? t230522 : Value(less(get(get(self, NM(2095), SITE(145596)), NM(122), SITE(145597)), Value(40.0), 0)); }))) {
{
(void)(zoom_93517 = Value(1.0));
(void)(off3_93518 = ({ double t230524 = ({ Value t230523 = get(g_93509, NM(534), SITE(145598)); (num(t230523) - num(get(g_93509, NM(532), SITE(145599)))); }); add(Value(t230524), get(get(self, NM(2095), SITE(145600)), NM(1448), SITE(145601))); }));
(void)(at14_93519 = Value(0.5));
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
double f3_93521 = (1.0 - std::exp(({ double t230525 = (-num(dt_93507)); (t230525 * fast_93520); })));
(void)({ const Value t230527 = ({ const Value t230526[] = {get(c2_93508, NM(1340), SITE(145602)), zoom_93517, Value(f3_93521)}; call(G.mix13_4207, undefined, t230526, uint32_t(3)); }); set(c2_93508, NM(1340), t230527, SITE(145603)); t230527; });
(void)({ const Value t230529 = ({ const Value t230528[] = {get(c2_93508, NM(53), SITE(145604)), at14_93519, Value(f3_93521)}; call(G.mix13_4207, undefined, t230528, uint32_t(3)); }); set(c2_93508, NM(53), t230529, SITE(145605)); t230529; });
(void)({ const Value t230531 = ({ const Value t230530[] = {get(c2_93508, NM(854), SITE(145606)), off3_93518, Value(f3_93521)}; call(G.mix13_4207, undefined, t230530, uint32_t(3)); }); set(c2_93508, NM(854), t230531, SITE(145607)); t230531; });
(void)({ const Value t230533 = ({ Value t230532 = get(self, NM(532), SITE(145608)); add(t230532, get(c2_93508, NM(854), SITE(145609))); }); set(c2_93508, NM(3415), t230533, SITE(145610)); t230533; });
(void)({ const double t230534 = Jmax(num(add(get(g_93509, NM(428), SITE(145611)), Value(0.5))), 2.2); set(c2_93508, NM(1001), Value(t230534), SITE(145612)); t230534; });
return undefined;
}
// clamp20 140949
Value w16116(const Call& c) { (void)c;     Value x_94491 = c[0]; Value t232925 = c[1]; if (t232925.undef()) t232925 = Value(0.0); Value a2_94492 = t232925; Value t232926 = c[2]; if (t232926.undef()) t232926 = Value(1.0); Value b_94493 = t232926; 
return (less(x_94491, a2_94492, 0) ? a2_94492 : (less(x_94491, b_94493, 1) ? b_94493 : x_94491));
}
// roof 141088
Value w16139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94552 = c[0]; Value r_94553 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147924))) ? ({ const Value t233081 = ({ const Value t233080 = get(get(self, NM(1451), SITE(147921)), NM(801), SITE(147922)); truthy(t233080) ? t233080 : Value(array()); }); ({ const Value t233082[] = {Value(function(w16140, "", 2, {l_94552, r_94553}, 2)), Value(9999.0)}; invoke(t233081, NM(498), SITE(147923), t233082, uint32_t(2)); }); }) : Value(9999.0));
}
// function 141972
Value w16233(const Call& c) { (void)c;   const Value id_94950 = c.fn->held_()[0];  Value p_94951 = c[0]; 
return Value(equal(get(p_94951, NM(49), SITE(149331)), id_94950));
}
// tidy 142185
Value f16257(Value side7_94999) { 
for (Keys t234658(side7_94999); t234658.next();) { Value d_95016 = t234658.now();
{
(void)({ const Value t234659 = element(side7_94999, d_95016); invoke(t234659, NM(2375), SITE(149530), nullptr, uint32_t(0)); });
(void)eraseAt(side7_94999, d_95016);
}
}
return undefined;
}
// save 142405
Value w16290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3526), SITE(149887)), NM(3550), SITE(149888)), NM(2327), SITE(149889)), NM(2117), SITE(149890)))) {
(void)({ const Value t235010 = get(get(self, NM(3526), SITE(149891)), NM(1519), SITE(149892)); ({ const Value t235011[] = {add(TX(13945), get(self, NM(110), SITE(149893))), (truthy(get(get(get(get(self, NM(3526), SITE(149902)), NM(3550), SITE(149903)), NM(2327), SITE(149904)), NM(441), SITE(149905))) ? get(self, NM(122), SITE(149894)) : ({ Obj* t235012 = object(2); copyInto(t235012, get(self, NM(122), SITE(149895))); t235012->put(NM(441), ({ const Value t235015 = get(({ const Value t235013 = get(self, NM(3526), SITE(149896)); ({ const Value t235014[] = {get(self, NM(110), SITE(149897))}; invoke(t235013, NM(3573), SITE(149898), t235014, uint32_t(1)); }); }), NM(441), SITE(149899)); !t235015.none() ? t235015 : get(get(self, NM(122), SITE(149900)), NM(441), SITE(149901)); })); Value{t235012}; }))}; invoke(t235010, NM(179), SITE(149906), t235011, uint32_t(2)); }); });
} else {
(void)({ const Value t235016 = get(get(self, NM(3526), SITE(149907)), NM(1519), SITE(149908)); ({ const Value t235017[] = {add(TX(13945), get(self, NM(110), SITE(149909))), ({ Obj* t235018 = object(2); copyInto(t235018, ({ const Value t235019 = get(self, NM(3526), SITE(149910)); ({ const Value t235020[] = {get(self, NM(110), SITE(149911))}; invoke(t235019, NM(3573), SITE(149912), t235020, uint32_t(1)); }); })); t235018->put(NM(441), get(get(self, NM(122), SITE(149913)), NM(441), SITE(149914))); Value{t235018}; })}; invoke(t235016, NM(179), SITE(149915), t235017, uint32_t(2)); }); });
}
(void)({ const Value t235021 = get(self, NM(3526), SITE(149916)); invoke(t235021, NM(3552), SITE(149917), nullptr, uint32_t(0)); });
(void)({ const Value t235022 = self; invoke(t235022, NM(3551), SITE(149918), nullptr, uint32_t(0)); });
(void)({ const Value t235023[] = {get(self, NM(3574), SITE(149920))}; call(global(NM(1214), SITE(149919)), undefined, t235023, uint32_t(1)); });
(void)({ const Value t235025 = ({ const Value t235024[] = {Value(function(w16291, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1030), SITE(149921)), undefined, t235024, uint32_t(2)); }); set(self, NM(3574), t235025, SITE(149922)); t235025; });
return undefined;
}
// function 143752
Value w16450(const Call& c) { Globals& G = *now_; (void)c;     Value e_95531 = c[0]; 
return Value((({ double t236909 = ({ Value t236906 = ({ const Value t236904[] = {e_95531, TX(6577), TX(6407), TX(6580)}; call(G.at12_4391, undefined, t236904, uint32_t(4)); }); (num(t236906) * num(({ Value t236905 = get(e_95531, NM(326), SITE(151613)); add(t236905, Value((0.8 * num(get(e_95531, NM(3664), SITE(151614)))))); }))); }); (t236909 * num(add(Value(0.25), ({ const Value t236907 = e_95531; ({ const Value t236908[] = {Value(35.0), Value(130.0)}; invoke(t236907, NM(395), SITE(151615), t236908, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143835
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95608 = c[0]; 
return Value(({ Value t237415 = ({ const Value t237412[] = {e_95608, TX(1985), TX(175), TX(8205)}; call(G.at12_4391, undefined, t237412, uint32_t(4)); }); (num(t237415) * num(({ const Value t237413 = e_95608; ({ const Value t237414[] = {Value((-1.0)), Value(5.0)}; invoke(t237413, NM(377), SITE(151862), t237414, uint32_t(2)); }); }))); }));
}
// warm14 143929
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95699 = c[0]; 
return ({ const Value t238078[] = {get(e_95699, NM(104), SITE(152169)), Value(25.0), Value(30.0)}; call(G.up3_4389, undefined, t238078, uint32_t(3)); });
}
// function 143941
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value e_95708 = c[0]; 
return Value(({ Value t238090 = ({ const Value t238088[] = {e_95708}; call(G.eve5_4407, undefined, t238088, uint32_t(1)); }); (num(t238090) * num(({ const Value t238089[] = {e_95708}; call(G.dry5_4405, undefined, t238089, uint32_t(1)); }))); }));
}
// function 144086
Value w16711(const Call& c) { (void)c;     Value e_95800 = c[0]; 
return Value((({ Value t238607 = get(e_95800, NM(326), SITE(152433)); (num(t238607) * num(({ Value t238606 = ({ const Value t238602 = e_95800; ({ const Value t238603[] = {TX(88), TX(1903)}; invoke(t238602, NM(53), SITE(152434), t238603, uint32_t(2)); }); }); add(t238606, Value((0.4 * num(({ const Value t238604 = e_95800; ({ const Value t238605[] = {TX(1746)}; invoke(t238604, NM(53), SITE(152435), t238605, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// takes 144352
Value w16810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95946 = c[0]; 
return ({ const Value t239480 = get(self, NM(112), SITE(153035)); ({ const Value t239481[] = {({ const Value t239482 = get(element(element(G.VOX_4417, v_95946), 7.0), NM(1042), SITE(153036)); truthy(t239482) ? t239482 : v_95946; })}; invoke(t239480, NM(2808), SITE(153037), t239481, uint32_t(1)); }); });
}
// far7 144369
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95963 = c[0]; 
return Value(({ double t239545 = std::fabs(({ Value t239544 = get(r_95963, NM(7), SITE(153097)); (num(t239544) - num(get(self, NM(1755), SITE(153098)))); })); (t239545 > Jmax(420.0, (num(element(element(get(r_95963, NM(2206), SITE(153099)), 2.0), 1.0)) * 2.2))); }));
}
// do 144608
Value w16853(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96105 = c.fn->held_()[0]; const Value x_96116 = c.fn->held_()[1]; const Value z2_96117 = c.fn->held_()[2]; const double L3_96107 = num(c.fn->held_()[3]);   
return ({ const Value t240025 = get(self, NM(112), SITE(153561)); ({ const Value t240026[] = {made(SHAPE(2298), {element(({ const Value t240027 = self; ({ const Value t240028[] = {k_96105}; invoke(t240027, NM(3692), SITE(153562), t240028, uint32_t(1)); }); }), 0.0), TX(1229), x_96116, z2_96117, Value(12.0), Value(Jmin(43.0, num(({ const Value t240029 = self; ({ const Value t240030[] = {Value(L3_96107), x_96116, z2_96117, Value(12.0)}; invoke(t240029, NM(3691), SITE(153563), t240030, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t240025, NM(890), SITE(153564), t240026, uint32_t(1)); }); });
}
// takes 144976
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96267 = c[0]; 
Value L3_96268 = ({ const Value t240611 = get(self, NM(3710), SITE(154114)); ({ const Value t240612[] = {name_96267}; invoke(t240611, NM(176), SITE(154115), t240612, uint32_t(1)); }); });
if (!truthy(L3_96268)) {
(void)({ const Value t240613 = get(self, NM(3710), SITE(154116)); ({ const Value t240614[] = {name_96267, (L3_96268 = ({ const Value t240617 = ({ const Value t240615 = global(NM(50), SITE(154117)); ({ const Value t240616[] = {get(self, NM(3577), SITE(154118))}; invoke(t240615, NM(442), SITE(154119), t240616, uint32_t(1)); }); }); ({ const Value t240618[] = {Value(function(w16890, "", 1, {name_96267, self}, 2))}; invoke(t240617, NM(52), SITE(154120), t240618, uint32_t(1)); }); }))}; invoke(t240613, NM(179), SITE(154121), t240614, uint32_t(2)); }); });
}
return L3_96268;
}
// function 145393
Value w16937(const Call& c) { (void)c;      
return null;
}
// function 145608
Value w16955(const Call& c) { (void)c;   const Value s2_96491 = c.fn->held_()[0]; const Value f3_96492 = c.fn->held_()[1]; const Value g_96493 = c.fn->held_()[2]; Box* extra2_96496 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241599(({ Arr* t241600 = array(4); t241600->push(s2_96491); t241600->push(f3_96492); t241600->push(g_96493); spread(t241600, extra2_96496->v); Value{t241600}; })); t241599.next();) { Value q2_96507 = t241599.now();
{ try {
(void)({ Value t241603; t241603 = ({ const Value t241604 = q2_96507; if (t241604.none()) goto L241602; invoke(t241604, NM(3562), SITE(155125), nullptr, uint32_t(0)); }); L241602: t241603; });
}
 catch (Thrown& t241601) { (void)t241601; 
} }
}
return undefined;
}
// bedOn 145694
static Sleeper g16961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96555 = c[0]; 
Value id_96556 = k_96555; Value c2_96557 = get(self, NM(1992), SITE(155196)); Value b_96558 = ({ Value t241696 = get(self, NM(289), SITE(155198)); Value t241697 = k_96555; ({ const Value t241695 = made(SHAPE(2343), {k_96555, get(self, NM(122), SITE(155197))}); put(t241696, t241697, t241695); t241695; }); }); Value dr_96559 = ({ Value t241699; t241699 = ({ const Value t241701 = ({ Value t241700 = get(self, NM(1405), SITE(155199)); element(t241700, k_96555); }); if (t241701.none()) goto L241698; get(t241701, NM(217), SITE(155200)); }); L241698: t241699; });
if (truthy(dr_96559)) {
(void)(k_96555 = (equal(get(dr_96559, NM(135), SITE(155202)), TX(3782)) ? null : get(dr_96559, NM(135), SITE(155201))));
} else {
if (!truthy(({ Value t241702 = get(self, NM(3577), SITE(155203)); element(t241702, k_96555); }))) {
(void)(k_96555 = element(({ const Value t241703 = self; ({ const Value t241704[] = {k_96555}; invoke(t241703, NM(2808), SITE(155204), t241704, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96560 = (equal(({ Value t241710; t241710 = ({ const Value t241711 = dr_96559; if (t241711.none()) goto L241709; get(t241711, NM(135), SITE(155209)); }); L241709: t241710; }), TX(3782)) ? ({ const Value t241707 = ({ const Value t241705 = global(NM(50), SITE(155205)); ({ const Value t241706[] = {get(self, NM(3707), SITE(155206))}; invoke(t241705, NM(442), SITE(155207), t241706, uint32_t(1)); }); }); ({ const Value t241708[] = {Value(function(w16962, "", 1, {self}, 2))}; invoke(t241707, NM(52), SITE(155208), t241708, uint32_t(1)); }); }) : null); Value m3_96561 = (truthy(tune_96560) ? made(SHAPE(2344), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241712 = get(self, NM(3577), SITE(155210)); element(t241712, k_96555); }));
if (truthy(({ const bool t241714 = !truthy(m3_96561); t241714 ? Value(t241714) : ({ const Value t241713 = tune_96560; !truthy(t241713) ? t241713 : Value(!truthy(lengthOf(tune_96560, SITE(155211)))); }); }))) {
{
(void)({ const Value t241715 = add(get(self, NM(122), SITE(155212)), Value(60.0)); set(b_96558, NM(1559), t241715, SITE(155213)); t241715; });
co_return undefined;
}
}
Value buf2_96562 = (co_await Wait{({ const Value t241716 = self; ({ const Value t241717[] = {(truthy(tune_96560) ? add(TX(14115), element(tune_96560, ({ double t241718 = std::fabs(Jround(num(get(dr_96559, NM(7), SITE(155214))))); Jmod(t241718, num(lengthOf(tune_96560, SITE(155215)))); }))) : k_96555)}; invoke(t241716, NM(3647), SITE(155216), t241717, uint32_t(1)); }); })});
(void)({ id_96556; undefined; });
if (truthy(({ const Value t241719 = get(b_96558, NM(2132), SITE(155217)); truthy(t241719) ? t241719 : Value(!equal(c2_96557, get(self, NM(1992), SITE(155218)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96562)) {
{
(void)({ const Value t241720 = add(get(self, NM(122), SITE(155219)), Value(20.0)); set(b_96558, NM(1559), t241720, SITE(155220)); t241720; });
co_return undefined;
}
}
if (truthy(({ const Value t241723 = dr_96559; truthy(t241723) ? t241723 : ({ const Value t241721 = get(get(self, NM(3711), SITE(155221)), NM(3668), SITE(155222)); ({ const Value t241722[] = {Value(function(w16963, "", 1, {b_96558}, 2))}; invoke(t241721, NM(55), SITE(155223), t241722, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241724 = self; ({ const Value t241725[] = {b_96558, buf2_96562, ({ const Value t241726 = get(m3_96561, NM(937), SITE(155224)); truthy(t241726) ? t241726 : listed({Value(0.02), Value((num(get(buf2_96562, NM(3652), SITE(155225))) - 0.02))}); }), dr_96559}; invoke(t241724, NM(299), SITE(155226), t241725, uint32_t(4)); }); });
}
Value s2_96563 = ({ const Value t241727 = c2_96557; invoke(t241727, NM(3648), SITE(155227), nullptr, uint32_t(0)); }); Value g_96564 = ({ const Value t241728 = c2_96557; invoke(t241728, NM(3643), SITE(155228), nullptr, uint32_t(0)); }); const Value t241729 = listOf(get(m3_96561, NM(937), SITE(155229))); Value i_96565 = element(t241729, 0.0); Value o_96566 = element(t241729, 1.0);
(void)({ const Value t241730 = buf2_96562; set(s2_96563, NM(1662), t241730, SITE(155230)); t241730; });
(void)({ const bool t241731 = true; set(s2_96563, NM(937), Value(t241731), SITE(155231)); t241731; });
(void)({ const Value t241732 = i_96565; set(s2_96563, NM(3657), t241732, SITE(155232)); t241732; });
(void)({ const Value t241733 = o_96566; set(s2_96563, NM(3658), t241733, SITE(155233)); t241733; });
(void)({ const double t241734 = 0.0; set(get(g_96564, NM(627), SITE(155234)), NM(495), Value(t241734), SITE(155235)); t241734; });
Value end_96567 = s2_96563;
if (truthy(get(self, NM(917), SITE(155236)))) {
{
(void)(end_96567 = ({ const Value t241735 = c2_96557; invoke(t241735, NM(3644), SITE(155237), nullptr, uint32_t(0)); }));
(void)({ const Value t241736 = TX(13997); set(end_96567, NM(89), t241736, SITE(155238)); t241736; });
(void)({ const double t241737 = 420.0; set(get(end_96567, NM(3645), SITE(155239)), NM(495), Value(t241737), SITE(155240)); t241737; });
(void)({ const Value t241738 = s2_96563; ({ const Value t241739[] = {end_96567}; invoke(t241738, NM(3635), SITE(155241), t241739, uint32_t(1)); }); });
}
}
(void)({ const Value t241740 = end_96567; ({ const Value t241741[] = {g_96564}; invoke(t241740, NM(3635), SITE(155242), t241741, uint32_t(1)); }); });
(void)({ const Value t241742 = g_96564; ({ const Value t241743[] = {get(self, NM(2152), SITE(155243))}; invoke(t241742, NM(3635), SITE(155244), t241743, uint32_t(1)); }); });
(void)({ const Value t241744 = Value(function(w16964, "", 0, {g_96564, s2_96563}, 2)); set(s2_96563, NM(3655), t241744, SITE(155245)); t241744; });
(void)({ const Value t241745 = s2_96563; ({ const Value t241746[] = {Value(0.0), add(i_96565, Value(({ Value t241748 = ({ const Value t241747 = self; invoke(t241747, NM(1269), SITE(155246), nullptr, uint32_t(0)); }); (num(t241748) * (num(o_96566) - num(i_96565))); })))}; invoke(t241745, NM(932), SITE(155247), t241746, uint32_t(2)); }); });
(void)({ const Value t241749 = s2_96563; set(b_96558, NM(845), t241749, SITE(155248)); t241749; });
(void)({ const Value t241750 = g_96564; set(b_96558, NM(627), t241750, SITE(155249)); t241750; });
co_return undefined;
}
Value w16961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix 145871
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96661 = c[0]; 
Value f3_96662 = get(self, NM(3709), SITE(155403)); Value W8_96663 = Value(object()); bool cabin2_96664 = equal(get(self, NM(726), SITE(155404)), Value(2.0)); bool moon3_96665 = equal(get(self, NM(78), SITE(155405)), TX(1577));
double ear_96666 = (8.0 * num(get(get(self, NM(3711), SITE(155406)), NM(797), SITE(155407)))); Value level2_96667 = Value(function(w16982, "level2", 1, {Value(ear_96666), self}, 2));
if ((less(get(self, NM(119), SITE(155408)), Value(0.004), 1) && less(get(self, NM(847), SITE(155409)), Value(0.02), 1))) {
{
for (Walk t241961(get(get(self, NM(3711), SITE(155410)), NM(3668), SITE(155411))); t241961.next();) { const Value t241962 = listOf(t241961.now()); Value k_96675 = element(t241962, 0.0); Value spl_96676 = element(t241962, 1.0);
(void)({ const Value t241964 = ({ const Value t241963[] = {spl_96676}; call(level2_96667, undefined, t241963, uint32_t(1)); }); put(W8_96663, k_96675, t241964); t241964; });
}
for (Walk t241965(({ const Value t241966 = get(get(self, NM(3711), SITE(155412)), NM(3667), SITE(155413)); invoke(t241966, NM(1296), SITE(155414), nullptr, uint32_t(0)); })); t241965.next();) { Value d_96677 = t241965.now();
(void)({ Value t241972 = get(d_96677, NM(49), SITE(155419)); ({ const Value t241971 = ({ const Value t241967 = global(NM(50), SITE(155415)); ({ const Value t241968[] = {({ const Value t241969[] = {({ const Value t241970[] = {get(d_96677, NM(3691), SITE(155416))}; call(level2_96667, undefined, t241970, uint32_t(1)); })}; construct(global(NM(1043), SITE(155417)), t241969, uint32_t(1)); }), made(SHAPE(2347), {d_96677})}; invoke(t241967, NM(427), SITE(155418), t241968, uint32_t(2)); }); }); put(W8_96663, t241972, t241971); t241971; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155420)), Value(0.01), 1) && !moon3_96665) && !truthy(get(self, NM(1736), SITE(155421))))) {
{
double r_96678 = Jpow(num(get(self, NM(103), SITE(155422))), 0.7);
if (cabin2_96664) {
{
(void)({ const double t241974 = (num(({ const Value t241973[] = {Value((-4.0))}; call(G.db2_4424, undefined, t241973, uint32_t(1)); })) * r_96678); set(W8_96663, NM(249), Value(t241974), SITE(155423)); t241974; });
(void)({ const double t241976 = (num(({ const Value t241975[] = {Value((-14.0))}; call(G.db2_4424, undefined, t241975, uint32_t(1)); })) * r_96678); set(W8_96663, NM(103), Value(t241976), SITE(155424)); t241976; });
}
} else {
(void)({ const double t241978 = (num(({ const Value t241977[] = {Value((-8.0))}; call(G.db2_4424, undefined, t241977, uint32_t(1)); })) * r_96678); set(W8_96663, NM(103), Value(t241978), SITE(155425)); t241978; });
}
}
}
if (truthy(({ Value t241980; t241980 = ({ const Value t241981 = f3_96662; if (t241981.none()) goto L241979; get(t241981, NM(101), SITE(155426)); }); L241979: t241980; }))) {
(void)({ const double t241986 = ({ Value t241985 = ({ const Value t241982[] = {Value((truthy(get(f3_96662, NM(523), SITE(155427))) ? (-11.0) : (-17.0)))}; call(G.db2_4424, undefined, t241982, uint32_t(1)); }); (num(t241985) * num(({ const Value t241983[] = {Value(((({ Value t241984 = get(self, NM(122), SITE(155428)); (num(t241984) - num(get(f3_96662, NM(2796), SITE(155429)))); }) - 0.4) / 1.2))}; call(G.lim5_4423, undefined, t241983, uint32_t(1)); }))); }); set(W8_96663, NM(880), Value(t241986), SITE(155430)); t241986; });
}
(void)({ const Value t241987 = W8_96663; set(self, NM(1405), t241987, SITE(155431)); t241987; });
if (!truthy(({ const Value t241988 = self; invoke(t241988, NM(790), SITE(155432), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241989 = self; invoke(t241989, NM(3449), SITE(155433), nullptr, uint32_t(0)); });
if (less(({ const Value t241991 = add(({ const Value t241990 = get(self, NM(378), SITE(155434)); truthy(t241990) ? t241990 : Value(0.0); }), dt_96661); set(self, NM(378), t241991, SITE(155435)); t241991; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241992 = 0.0; set(self, NM(378), Value(t241992), SITE(155436)); t241992; });
Value a2_96668 = get(get(self, NM(1992), SITE(155437)), NM(3625), SITE(155438));
Value q2_96669 = ({ const Value t241993 = get(get(self, NM(182), SITE(155439)), NM(939), SITE(155440)); truthy(t241993) ? t241993 : Value(object()); }); bool run9_96670 = (less(get(q2_96669, NM(2322), SITE(155441)), Value(0.0), 1) || equal(get(q2_96669, NM(2322), SITE(155442)), Value(true))); double loud_96671 = (run9_96670 ? ({ Value t242000 = ({ const Value t241994[] = {Value(({ Value t241997 = ({ const Value t241995 = get(q2_96669, NM(0), SITE(155443)); truthy(t241995) ? t241995 : Value(0.0); }); (num(t241997) / num(({ const Value t241996 = get(q2_96669, NM(1845), SITE(155444)); truthy(t241996) ? t241996 : Value(7000.0); }))); }))}; call(G.lim5_4423, undefined, t241994, uint32_t(1)); }); (num(t242000) * (0.25 + (0.75 * num(({ const Value t241998[] = {({ const Value t241999 = get(q2_96669, NM(2646), SITE(155445)); truthy(t241999) ? t241999 : Value(0.0); })}; call(G.lim5_4423, undefined, t241998, uint32_t(1)); }))))); }) : 0.0); double in__96672 = (equal(get(self, NM(726), SITE(155446)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t242001 = get(get(self, NM(924), SITE(155447)), NM(627), SITE(155448)); ({ const Value t242002[] = {Value(({ double t242005 = ({ double t242004 = (num(get(self, NM(2329), SITE(155449))) * in__96672); (t242004 * num(({ const Value t242003[] = {Value((-5.0))}; call(G.db2_4424, undefined, t242003, uint32_t(1)); }))); }); (t242005 * ((less(get(self, NM(344), SITE(155451)), Value(0.0), 1) && less(get(self, NM(344), SITE(155452)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155450))), 0.7))) : 1.0)); })), a2_96668, Value(0.1)}; invoke(t242001, NM(3627), SITE(155453), t242002, uint32_t(3)); }); });
(void)({ const Value t242006 = get(get(self, NM(284), SITE(155454)), NM(3645), SITE(155455)); ({ const Value t242007[] = {Value((equal(get(self, NM(726), SITE(155456)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96668, Value(0.12)}; invoke(t242006, NM(3627), SITE(155457), t242007, uint32_t(3)); }); });
(void)({ const Value t242008 = get(get(self, NM(2152), SITE(155458)), NM(627), SITE(155459)); ({ const Value t242009[] = {Value((({ Value t242011 = get(self, NM(119), SITE(155460)); (num(t242011) * num(({ const Value t242010[] = {Value((-4.0))}; call(G.db2_4424, undefined, t242010, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96671)))), a2_96668, Value(0.15)}; invoke(t242008, NM(3627), SITE(155461), t242009, uint32_t(3)); }); });
for (Walk t242012(get(self, NM(1358), SITE(155462))); t242012.next();) { Value v_96679 = t242012.now();
if (truthy(({ const Value t242016 = ({ const Value t242015 = ({ const Value t242013 = get(v_96679, NM(3744), SITE(155463)); !truthy(t242013) ? t242013 : get(v_96679, NM(627), SITE(155464)); }); !truthy(t242015) ? t242015 : Value(({ Value t242014 = get(self, NM(122), SITE(155465)); less(t242014, get(v_96679, NM(1879), SITE(155466)), 1); })); }); !truthy(t242016) ? t242016 : Value(!truthy(get(v_96679, NM(2132), SITE(155467)))); }))) {
{
Value q3_96680 = ({ const Value t242017 = self; ({ const Value t242018[] = {v_96679}; invoke(t242017, NM(3741), SITE(155468), t242018, uint32_t(1)); }); }); Value N8_96681 = get(v_96679, NM(3744), SITE(155469));
if (truthy(({ const Value t242019 = get(v_96679, NM(3742), SITE(155470)); !truthy(t242019) ? t242019 : Value(less(a2_96668, Value((num(get(v_96679, NM(3742), SITE(155471))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t242020 = get(get(v_96679, NM(627), SITE(155472)), NM(627), SITE(155473)); ({ const Value t242021[] = {Value(({ Value t242023 = ({ const Value t242022[] = {get(q3_96680, NM(903), SITE(155474))}; call(G.db2_4424, undefined, t242022, uint32_t(1)); }); (num(t242023) * num(get(self, NM(847), SITE(155475)))); })), a2_96668, Value(0.09)}; invoke(t242020, NM(3627), SITE(155476), t242021, uint32_t(3)); }); });
(void)({ const Value t242024 = get(get(N8_96681, NM(181), SITE(155477)), NM(3645), SITE(155478)); ({ const Value t242025[] = {get(q3_96680, NM(181), SITE(155479)), a2_96668, Value(0.2)}; invoke(t242024, NM(3627), SITE(155480), t242025, uint32_t(3)); }); });
(void)({ const Value t242026 = get(get(N8_96681, NM(3743), SITE(155481)), NM(3645), SITE(155482)); ({ const Value t242027[] = {get(q3_96680, NM(181), SITE(155483)), a2_96668, Value(0.2)}; invoke(t242026, NM(3627), SITE(155484), t242027, uint32_t(3)); }); });
(void)({ Value t242029; t242029 = ({ const Value t242031 = ({ const Value t242030 = get(N8_96681, NM(115), SITE(155485)); if (t242030.none()) goto L242028; get(t242030, NM(741), SITE(155486)); }); ({ const Value t242032[] = {get(q3_96680, NM(741), SITE(155487)), a2_96668, Value(0.12)}; invoke(t242031, NM(3627), SITE(155488), t242032, uint32_t(3)); }); }); L242028: t242029; });
if (truthy(get(get(v_96679, NM(221), SITE(155489)), NM(2648), SITE(155490)))) {
(void)({ const Value t242033 = get(get(v_96679, NM(845), SITE(155491)), NM(3649), SITE(155492)); ({ const Value t242034[] = {get(q3_96680, NM(1590), SITE(155493)), a2_96668, Value(0.1)}; invoke(t242033, NM(3627), SITE(155494), t242034, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t242035 = self; ({ const Value t242036[] = {a2_96668}; invoke(t242035, NM(3753), SITE(155495), t242036, uint32_t(1)); }); });
Value n3_96673 = get(self, NM(197), SITE(155496));
(void)({ const Value t242037 = get(get(self, NM(371), SITE(155497)), NM(627), SITE(155498)); ({ const Value t242038[] = {Value((({ double t242043 = ({ Value t242042 = (truthy(get(self, NM(2331), SITE(155501))) ? ({ const Value t242039[] = {Value(({ double t242041 = ({ double t242040 = G.LOUD2_4427; (t242040 + (truthy(get(self, NM(2405), SITE(155499))) ? 6.0 : 0.0)); }); (t242041 + (33.2 * std::log10(num(get(self, NM(2331), SITE(155500)))))); }))}; call(G.db2_4424, undefined, t242039, uint32_t(1)); }) : Value(0.0)); (num(t242042) * Jpow(num(n3_96673), 1.2)); }); (t242043 * (truthy(get(self, NM(3720), SITE(155502))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96670 ? (0.45 + (6.0 * loud_96671)) : 0.0)))), a2_96668, Value((run9_96670 ? 0.2 : 0.7))}; invoke(t242037, NM(3627), SITE(155503), t242038, uint32_t(3)); }); });
(void)({ const Value t242044 = get(get(self, NM(3737), SITE(155504)), NM(3645), SITE(155505)); ({ const Value t242045[] = {Value(({ Value t242047 = get(({ Value t242046 = G.HORN_4431; element(t242046, get(self, NM(78), SITE(155506))); }), NM(624), SITE(155507)); (num(t242047) * (0.3 + (0.85 * num(n3_96673)))); })), a2_96668, Value(0.3)}; invoke(t242044, NM(3627), SITE(155508), t242045, uint32_t(3)); }); });
for (Keys t242048(W8_96663); t242048.next();) { Value k_96682 = t242048.now();
if ((!truthy(element(get(self, NM(289), SITE(155509)), k_96682)) || ({ Value t242049 = get(element(get(self, NM(289), SITE(155510)), k_96682), NM(1559), SITE(155511)); less(t242049, get(self, NM(122), SITE(155512)), 0); }))) {
(void)({ const Value t242050 = self; ({ const Value t242051[] = {k_96682}; invoke(t242050, NM(3754), SITE(155513), t242051, uint32_t(1)); }); });
}
}
for (Keys t242052(get(self, NM(289), SITE(155514))); t242052.next();) { Value k_96683 = t242052.now();
{
Value b_96684 = element(get(self, NM(289), SITE(155515)), k_96683); double w_96685 = num(({ const Value t242053 = element(W8_96663, k_96683); truthy(t242053) ? t242053 : Value(0.0); })); Value dr_96686 = ({ Value t242055; t242055 = ({ const Value t242056 = element(W8_96663, k_96683); if (t242056.none()) goto L242054; get(t242056, NM(217), SITE(155516)); }); L242054: t242055; });
if (truthy(({ const Value t242057 = dr_96686; !truthy(t242057) ? t242057 : get(b_96684, NM(3744), SITE(155517)); }))) {
{
double dx_96687 = ({ Value t242058 = get(dr_96686, NM(7), SITE(155518)); (num(t242058) - num(get(get(self, NM(3711), SITE(155519)), NM(1755), SITE(155520)))); }); double d_96688 = Jmax(8.0, Jhypot(dx_96687, num(get(dr_96686, NM(108), SITE(155521))))); double q3_96689 = ({ double t242063 = ({ Value t242060 = get(get(get(self, NM(3711), SITE(155522)), NM(216), SITE(155523)), NM(104), SITE(155524)); f4783(Value(d_96688), t242060, ({ Value t242059 = G.HUMID_4434; element(t242059, get(self, NM(78), SITE(155525))); })); }); (t242063 * num(({ const Value t242061 = self; ({ const Value t242062[] = {Value(d_96688), Value(Jmod(num(get(dr_96686, NM(108), SITE(155526))), 7.0))}; invoke(t242061, NM(3740), SITE(155527), t242062, uint32_t(2)); }); }))); });
(void)({ const Value t242064 = get(get(get(b_96684, NM(3744), SITE(155528)), NM(181), SITE(155529)), NM(3645), SITE(155530)); ({ const Value t242065[] = {Value(q3_96689), a2_96668, Value(0.3)}; invoke(t242064, NM(3627), SITE(155531), t242065, uint32_t(3)); }); });
(void)({ const Value t242066 = get(get(get(b_96684, NM(3744), SITE(155532)), NM(3743), SITE(155533)), NM(3645), SITE(155534)); ({ const Value t242067[] = {Value(q3_96689), a2_96668, Value(0.3)}; invoke(t242066, NM(3627), SITE(155535), t242067, uint32_t(3)); }); });
(void)({ Value t242069; t242069 = ({ const Value t242071 = ({ const Value t242070 = get(get(b_96684, NM(3744), SITE(155536)), NM(115), SITE(155537)); if (t242070.none()) goto L242068; get(t242070, NM(741), SITE(155538)); }); ({ const Value t242072[] = {({ const Value t242073[] = {Value(({ double t242077 = (num(({ const Value t242074 = self; ({ const Value t242075[] = {Value(dx_96687), get(dr_96686, NM(108), SITE(155539))}; invoke(t242074, NM(3739), SITE(155540), t242075, uint32_t(2)); }); })) * 0.85); (t242077 * (1.0 - ({ Value t242076 = get(dr_96686, NM(299), SITE(155541)); (num(t242076) / num(add(add(Value(d_96688), get(dr_96686, NM(299), SITE(155542))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t242073, uint32_t(3)); }), a2_96668, Value(0.2)}; invoke(t242071, NM(3627), SITE(155543), t242072, uint32_t(3)); }); }); L242068: t242069; });
if (truthy(get(dr_96686, NM(2648), SITE(155544)))) {
(void)({ const Value t242078 = get(get(get(b_96684, NM(3744), SITE(155545)), NM(77), SITE(155546)), NM(3649), SITE(155547)); ({ const Value t242079[] = {Value(({ double t242082 = ({ Value t242080 = get(dr_96686, NM(1590), SITE(155548)); (num(t242080) * G.SOUND_4426); }); (t242082 / ({ double t242081 = G.SOUND_4426; (t242081 + ((dx_96687 * num(get(dr_96686, NM(2648), SITE(155549)))) / d_96688)); })); })), a2_96668, Value(0.2)}; invoke(t242078, NM(3627), SITE(155550), t242079, uint32_t(3)); }); });
}
}
}
if ((w_96685 > 0.0)) {
(void)({ const double t242083 = 0.0; set(b_96684, NM(1864), Value(t242083), SITE(155551)); t242083; });
} else {
if (less(({ const Value t242085 = add(({ const Value t242084 = get(b_96684, NM(1864), SITE(155552)); truthy(t242084) ? t242084 : Value(0.0); }), Value(0.04)); set(b_96684, NM(1864), t242085, SITE(155553)); t242085; }), Value(2.0), 1)) {
{
(void)({ const Value t242086 = self; ({ const Value t242087[] = {k_96683, Value(0.4)}; invoke(t242086, NM(3725), SITE(155554), t242087, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t242089; t242089 = ({ const Value t242091 = ({ const Value t242090 = get(b_96684, NM(627), SITE(155555)); if (t242090.none()) goto L242088; get(t242090, NM(627), SITE(155556)); }); ({ const Value t242092[] = {Value(w_96685), a2_96668, Value((equal(k_96683, TX(204)) ? 0.12 : 0.8))}; invoke(t242091, NM(3627), SITE(155557), t242092, uint32_t(3)); }); }); L242088: t242089; });
if (truthy(get(b_96684, NM(1413), SITE(155558)))) {
(void)({ const Value t242093 = get(b_96684, NM(1413), SITE(155559)); ({ const Value t242094[] = {Value(function(w16983, "", 2, {k_96683, b_96684, a2_96668, self}, 2))}; invoke(t242093, NM(21), SITE(155560), t242094, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 146018
Value w16997(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96707 = c.fn->held_()[1]; const Value m3_96706 = c.fn->held_()[2];  const Value t242182 = c[0]; needObject(t242182); Value k_96715 = get(t242182, NM(135), SITE(155634)); Value style_96716 = get(t242182, NM(22), SITE(155635)); Value line8_96717 = get(t242182, NM(48), SITE(155636)); 
Value q2_96718 = made(SHAPE(2349), {at14_96709->v, k_96715, (truthy(line8_96717) ? get(element(r_96707, k_96715), NM(77), SITE(155637)) : get(element(m3_96706, k_96715), NM(77), SITE(155638))), (truthy(line8_96717) ? element(G.LINES5_4439, k_96715) : element(element(G.SONGS_4438, style_96716), k_96715)), add(add((truthy(line8_96717) ? TX(14120) : TX(14115)), k_96715), TX(13996)), ({ const Value t242183 = style_96716; !t242183.none() ? t242183 : TX(512); })});
(void)(at14_96709->v = ({ Value t242186 = at14_96709->v; add(t242186, ({ Value t242185 = ({ double t242184 = G.GAP3_4440; add(Value(t242184), get(q2_96718, NM(77), SITE(155639))); }); add(t242185, Value((truthy(line8_96717) ? G.LATE4_4443 : 0.0))); })); }));
return q2_96718;
}
// function 146334
Value w17046(const Call& c) { (void)c;   const Value c2_96877 = c.fn->held_()[0];  Value q3_96879 = c[0]; 
return Value(({ Value t242710 = get(q3_96879, NM(64), SITE(156079)); equal(t242710, get(c2_96877, NM(64), SITE(156080))); }));
}
// function 148297
Value w17271(const Call& c) { (void)c;     Value q2_97929 = c[0]; 
return get(q2_97929, NM(101), SITE(158634));
}
// slope 149469
Value w17381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98502 = c[0]; 
Value q2_98503 = get(self, NM(760), SITE(160147)); double dt_98504 = (truthy(q2_98503) ? ({ Value t247270 = get(self, NM(123), SITE(160148)); (num(t247270) - num(get(q2_98503, NM(122), SITE(160149)))); }) : 9.0);
if ((((!truthy(q2_98503) || (dt_98504 < 0.0)) || (dt_98504 > 2.0)) || (std::fabs((num(g_98502) - num(get(q2_98503, NM(236), SITE(160150))))) > 6.0))) {
return get(({ const Value t247271 = made(SHAPE(2415), {g_98502, get(self, NM(123), SITE(160151)), g_98502, get(self, NM(123), SITE(160152))}); set(self, NM(760), t247271, SITE(160153)); t247271; }), NM(329), SITE(160154));
}
(void)({ const Value t247272 = q2_98503; const Value t247274 = get(t247272, NM(236), SITE(160155)); const Value t247275 = add(t247274, Value(((num(g_98502) - num(get(q2_98503, NM(236), SITE(160156)))) * (1.0 - std::exp(((-dt_98504) / 0.5)))))); set(t247272, NM(236), t247275, SITE(160157)); t247275; });
(void)({ const Value t247276 = get(self, NM(123), SITE(160158)); set(q2_98503, NM(122), t247276, SITE(160159)); t247276; });
if ((({ Value t247277 = get(self, NM(123), SITE(160160)); (num(t247277) - num(get(q2_98503, NM(53), SITE(160161)))); }) > 0.5)) {
{
(void)({ const Value t247278 = get(self, NM(123), SITE(160162)); set(q2_98503, NM(53), t247278, SITE(160163)); t247278; });
if ((std::fabs(({ Value t247279 = get(q2_98503, NM(236), SITE(160164)); (num(t247279) - num(get(q2_98503, NM(329), SITE(160165)))); })) > 0.07)) {
(void)({ const Value t247280 = get(q2_98503, NM(236), SITE(160166)); set(q2_98503, NM(329), t247280, SITE(160167)); t247280; });
}
}
}
return get(q2_98503, NM(329), SITE(160168));
}
// guests 149648
Value w17407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160360))) ? ({ const Value t247440 = ({ Value t247437; t247437 = ({ const Value t247439 = get(({ const Value t247438[] = {get(self, NM(119), SITE(160357))}; call(G.liveOf_1740, undefined, t247438, uint32_t(1)); }), NM(1399), SITE(160358)); if (t247439.none()) goto L247436; get(t247439, NM(183), SITE(160359)); }); L247436: t247437; }); truthy(t247440) ? t247440 : Value(array()); }) : Value(array()));
}
// ask 151732
Value w17612(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13451), TX(14565), TX(14566)}), listed({TX(7986), TX(14567), TX(14568)})})});
}
// round52 152663
Value w17844(const Call& c) { (void)c;     Value v_99402 = c[0]; 
return Value((less(v_99402, Value(200.0), 0) ? (Jround((num(v_99402) / 5.0)) * 5.0) : (less(v_99402, Value(5000.0), 0) ? (Jround((num(v_99402) / 25.0)) * 25.0) : (Jround((num(v_99402) / 250.0)) * 250.0))));
}
// noRuns 153049
Value w17925(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99571 = c[0]; Value t249851 = c[1]; if (t249851.undef()) t249851 = Value(2.0); Value dist_99572 = t249851; Value t249852 = c[2]; if (t249852.undef()) t249852 = TX(2); Value ground5_99573 = t249852; 
Value l_99574 = ({ const Value t249857 = ({ const Value t249856 = ({ Value t249854; t249854 = ({ const Value t249855 = car3_99571; if (t249855.none()) goto L249853; get(t249855, NM(1913), SITE(162982)); }); L249853: t249854; }); truthy(t249856) ? t249856 : Value(array()); }); ({ const Value t249858[] = {Value(function(w17926, "", 1, {}, 2))}; invoke(t249857, NM(52), SITE(162983), t249858, uint32_t(1)); }); }); Value same_99575 = ({ const Value t249859 = l_99574; ({ const Value t249860[] = {Value(function(w17927, "", 1, {dist_99572}, 2))}; invoke(t249859, NM(52), SITE(162984), t249860, uint32_t(1)); }); }); Value here3_99576 = ({ const Value t249861 = same_99575; ({ const Value t249862[] = {Value(function(w17928, "", 1, {ground5_99573}, 2))}; invoke(t249861, NM(52), SITE(162985), t249862, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99574, SITE(162986)))) {
return glue({TX(15349), ({ const Value t249863[] = {({ Value t249865; t249865 = ({ const Value t249866 = car3_99571; if (t249866.none()) goto L249864; get(t249866, NM(110), SITE(162987)); }); L249864: t249865; })}; call(G.ride4_4630, undefined, t249863, uint32_t(1)); }), TX(15350)});
}
if (!truthy(lengthOf(same_99575, SITE(162988)))) {
return glue({TX(15351), element(G.OVER3_4713, dist_99572), TX(2801)});
}
if (!truthy(lengthOf(here3_99576, SITE(162989)))) {
return (equal(ground5_99573, TX(14199)) ? TX(15352) : TX(15353));
}
return (truthy(({ const Value t249867 = here3_99576; ({ const Value t249868[] = {Value(function(w17929, "", 1, {}, 2))}; invoke(t249867, NM(55), SITE(162990), t249868, uint32_t(1)); }); })) ? TX(15354) : TX(15355));
}
// feelAt 153165
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99627 = c[0]; 
return ({ const Value t249953 = G.FEEL_4735; ({ const Value t249954[] = {Value(function(w17956, "", 1, {car3_99627}, 2))}; invoke(t249953, NM(3877), SITE(163048), t249954, uint32_t(1)); }); });
}
// rounds 153529
Value w18005(const Call& c) { (void)c;     Value s2_99701 = c[0]; Value t250110 = c[1]; if (t250110.undef()) t250110 = Value(8.0); Value n3_99702 = t250110; 
return made(SHAPE(2468), {TX(3175), n3_99702, glue({TX(15373), n3_99702, TX(15374)})});
}
// title 153616
Value w18079(const Call& c) { (void)c;      
return TX(15421);
}
// sell 153867
Value w18130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99853 = c[0]; Value id_99854 = c[1]; 
(void)({ const Value t250481[] = {s2_99853}; call(G.free2_4792, undefined, t250481, uint32_t(1)); });
Value c2_99855 = ({ const Value t250482[] = {s2_99853, id_99854}; call(G.own7_4719, undefined, t250482, uint32_t(2)); });
(void)({ const Value t250483[] = {Value(!truthy(({ Value t250485; t250485 = ({ const Value t250486 = c2_99855; if (t250486.none()) goto L250484; get(t250486, NM(1929), SITE(163468)); }); L250484: t250485; }))), TX(15467)}; call(G.need2_4791, undefined, t250483, uint32_t(2)); });
(void)({ const Value t250487[] = {({ const Value t250491 = ({ const Value t250488 = c2_99855; !truthy(t250488) ? t250488 : Value(!truthy(get(c2_99855, NM(1915), SITE(163469)))); }); !truthy(t250491) ? t250491 : Value(({ Value t250490 = get(c2_99855, NM(924), SITE(163470)); less(t250490, ({ const Value t250489[] = {s2_99853}; call(G.stamp2_4718, undefined, t250489, uint32_t(1)); }), 2); })); }), TX(15468)}; call(G.need2_4791, undefined, t250487, uint32_t(2)); });
(void)({ const Value t250492[] = {Value(!truthy(get(c2_99855, NM(2087), SITE(163471)))), ({ const Value t250493[] = {c2_99855}; call(G.NOTYOURS_4840, undefined, t250493, uint32_t(1)); })}; call(G.need2_4791, undefined, t250492, uint32_t(2)); });
Value v_99856 = ({ const Value t250494[] = {c2_99855, ({ const Value t250495[] = {c2_99855}; call(G.dealer_4742, undefined, t250495, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t250494, uint32_t(2)); });
(void)f4981(s2_99853, v_99856, TX(3247));
(void)({ const Value t250498 = ({ const Value t250496 = get(s2_99853, NM(1391), SITE(163472)); ({ const Value t250497[] = {Value(function(w18131, "", 1, {c2_99855}, 2))}; invoke(t250496, NM(52), SITE(163473), t250497, uint32_t(1)); }); }); set(s2_99853, NM(1391), t250498, SITE(163474)); t250498; });
(void)({ const Value t250501 = ({ const Value t250499 = get(s2_99853, NM(1935), SITE(163475)); ({ const Value t250500[] = {Value(function(w18132, "", 1, {c2_99855}, 2))}; invoke(t250499, NM(52), SITE(163476), t250500, uint32_t(1)); }); }); set(s2_99853, NM(1935), t250501, SITE(163477)); t250501; });
(void)({ const Value t250502[] = {s2_99853, ({ const Value t250503[] = {s2_99853, TX(4588), listed({glue({TX(2938), ({ const Value t250504[] = {get(c2_99855, NM(110), SITE(163478))}; call(G.the_4625, undefined, t250504, uint32_t(1)); }), TX(15469), ({ const Value t250505[] = {v_99856}; call(G.money_4604, undefined, t250505, uint32_t(1)); }), TX(15470)}), glue({({ const Value t250506[] = {get(c2_99855, NM(110), SITE(163479))}; call(G.The_4626, undefined, t250506, uint32_t(1)); }), TX(15471), ({ const Value t250507[] = {v_99856}; call(G.money_4604, undefined, t250507, uint32_t(1)); }), TX(15472)})})}; call(G.say2_4613, undefined, t250503, uint32_t(3)); })}; call(G.note_4681, undefined, t250502, uint32_t(2)); });
return undefined;
}
// tripFuel 154695
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100126 = c[0]; Value car3_100127 = c[1]; 
return (!equal(get(q2_100126, NM(263), SITE(164288)), TX(2961)) ? Value(0.0) : ({ const Value t251556 = ({ Value t251555 = made(SHAPE(2483), {Value(40.0), Value(35.0), Value(5.0)}); element(t251555, get(({ Value t251554 = G.CARS4_4615; element(t251554, get(car3_100127, NM(110), SITE(164286))); }), NM(56), SITE(164287))); }); truthy(t251556) ? t251556 : Value(10.0); }));
}
// week 155684
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100234 = c[0]; 
Value g_100235 = Value(array()); Value ev_100236 = f5080(s2_100234); Value show4_100237 = ({ const Value t251764 = ({ const Value t251762 = ev_100236; ({ const Value t251763[] = {Value(function(w18282, "", 1, {s2_100234}, 2))}; invoke(t251762, NM(16), SITE(164503), t251763, uint32_t(1)); }); }); ({ const Value t251765[] = {Value(function(w18283, "", 1, {}, 2))}; invoke(t251764, NM(52), SITE(164504), t251765, uint32_t(1)); }); }); Value refs_100238 = ({ const Value t251766[] = {s2_100234}; call(G.refsOf_4856, undefined, t251766, uint32_t(1)); }); Value fits3_100239 = Value(function(w18284, "fits3", 1, {refs_100238, s2_100234}, 2));
if (truthy(get(s2_100234, NM(769), SITE(164505)))) {
(void)({ const Value t251767 = g_100235; ({ const Value t251768[] = {made(SHAPE(708), {get(get(s2_100234, NM(769), SITE(164506)), NM(1939), SITE(164507)), get(get(s2_100234, NM(769), SITE(164508)), NM(37), SITE(164509)), listed({({ const Value t251769[] = {element(get(get(s2_100234, NM(769), SITE(164510)), NM(95), SITE(164511)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251770 = object(3); copyInto(t251770, (less(({ const Value t251773[] = {s2_100234}; call(G.sitPay_4782, undefined, t251773, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2488), {Value((-num(({ const Value t251771[] = {s2_100234}; call(G.sitPay_4782, undefined, t251771, uint32_t(1)); }))))}) : made(SHAPE(2481), {({ const Value t251772[] = {s2_100234}; call(G.sitPay_4782, undefined, t251772, uint32_t(1)); })}))); t251770->put(NM(476), element(get(get(s2_100234, NM(769), SITE(164512)), NM(95), SITE(164513)), 1.0)); t251770->put(NM(854), ((equal(get(get(s2_100234, NM(769), SITE(164542)), NM(135), SITE(164543)), TX(2769)) && ({ Value t251785 = get(s2_100234, NM(885), SITE(164544)); less(t251785, Value((-num(({ const Value t251784[] = {s2_100234}; call(G.sitPay_4782, undefined, t251784, uint32_t(1)); })))), 0); })) ? TX(3201) : (truthy(({ const bool t251783 = equal(get(get(s2_100234, NM(769), SITE(164539)), NM(135), SITE(164540)), TX(15546)); !t251783 ? Value(t251783) : get(s2_100234, NM(2026), SITE(164541)); })) ? TX(3294) : (truthy(({ const Value t251782 = ({ const Value t251780 = listed({TX(4628), TX(944), TX(8484), TX(15571), TX(2388), TX(946)}); ({ const Value t251781[] = {get(get(s2_100234, NM(769), SITE(164535)), NM(135), SITE(164536))}; invoke(t251780, NM(277), SITE(164537), t251781, uint32_t(1)); }); }); !truthy(t251782) ? t251782 : Value(!truthy(get(s2_100234, NM(1958), SITE(164538)))); })) ? TX(2925) : ((((((equal(get(get(s2_100234, NM(769), SITE(164520)), NM(135), SITE(164521)), TX(3042)) && less(get(s2_100234, NM(885), SITE(164522)), Value(5.0), 0)) || (equal(get(get(s2_100234, NM(769), SITE(164523)), NM(135), SITE(164524)), TX(51)) && less(get(s2_100234, NM(885), SITE(164525)), Value(120.0), 0))) || (equal(get(get(s2_100234, NM(769), SITE(164526)), NM(135), SITE(164527)), TX(513)) && less(get(s2_100234, NM(885), SITE(164528)), Value(60.0), 0))) || (equal(get(get(s2_100234, NM(769), SITE(164529)), NM(135), SITE(164530)), TX(655)) && less(get(s2_100234, NM(885), SITE(164531)), Value(90.0), 0))) || (equal(get(get(s2_100234, NM(769), SITE(164532)), NM(135), SITE(164533)), TX(2795)) && less(get(s2_100234, NM(885), SITE(164534)), Value(400.0), 0))) ? TX(3201) : (truthy(({ const Value t251779 = ({ const Value t251775 = ({ Value t251774 = G.SITS2_4784; element(t251774, get(get(s2_100234, NM(769), SITE(164514)), NM(135), SITE(164515))); }); ({ const Value t251776[] = {s2_100234}; invoke(t251775, NM(1215), SITE(164516), t251776, uint32_t(1)); }); }); truthy(t251779) ? t251779 : ({ const Value t251777 = listed({TX(620), TX(15546), TX(15547)}); ({ const Value t251778[] = {get(get(s2_100234, NM(769), SITE(164517)), NM(135), SITE(164518))}; invoke(t251777, NM(277), SITE(164519), t251778, uint32_t(1)); }); }); })) ? TX(2) : TX(15548))))))); Value{t251770}; })}; call(G.ch_4861, undefined, t251769, uint32_t(3)); }), ({ const Value t251786[] = {element(get(get(s2_100234, NM(769), SITE(164545)), NM(96), SITE(164546)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(710), {element(get(get(s2_100234, NM(769), SITE(164547)), NM(96), SITE(164548)), 1.0)})}; call(G.ch_4861, undefined, t251786, uint32_t(3)); })})})}; invoke(t251767, NM(2), SITE(164549), t251768, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100234, NM(1927), SITE(164550)), SITE(164551)))) {
(void)({ const Value t251787 = g_100235; ({ const Value t251788[] = {made(SHAPE(708), {glue({TX(15719), ({ const Value t251789[] = {({ Value t251791; t251791 = ({ const Value t251792 = element(get(s2_100234, NM(1391), SITE(164552)), 0.0); if (t251792.none()) goto L251790; get(t251792, NM(110), SITE(164553)); }); L251790: t251791; })}; call(G.ride4_4630, undefined, t251789, uint32_t(1)); })}), TX(15720), ({ Arr* t251793 = array(2); spread(t251793, ({ const Value t251794 = get(s2_100234, NM(1927), SITE(164554)); ({ const Value t251795[] = {Value(function(w18286, "", 2, {s2_100234}, 2))}; invoke(t251794, NM(16), SITE(164555), t251795, uint32_t(1)); }); })); t251793->push(({ const Value t251796[] = {TX(15721), listed({TX(15722)})}; call(G.ch_4861, undefined, t251796, uint32_t(2)); })); Value{t251793}; })})}; invoke(t251787, NM(2), SITE(164556), t251788, uint32_t(1)); }); });
}
for (Walk t251797(listed({TX(2962), TX(2961)})); t251797.next();) { Value day17_100247 = t251797.now();
{
Value l_100248 = ({ const Value t251798 = show4_100237; ({ const Value t251799[] = {Value(function(w18287, "", 1, {day17_100247}, 2))}; invoke(t251798, NM(52), SITE(164557), t251799, uint32_t(1)); }); }); Value ok2_100249 = ({ const Value t251800 = l_100248; ({ const Value t251801[] = {fits3_100239}; invoke(t251800, NM(52), SITE(164558), t251801, uint32_t(1)); }); }); double rest5_100250 = ({ Value t251802 = lengthOf(l_100248, SITE(164559)); (num(t251802) - num(lengthOf(ok2_100249, SITE(164560)))); });
if (truthy(lengthOf(l_100248, SITE(164561)))) {
(void)({ const Value t251803 = g_100235; ({ const Value t251804[] = {made(SHAPE(708), {day17_100247, (truthy(lengthOf(ok2_100249, SITE(164563))) ? (truthy(({ const double t251805 = rest5_100250; !truthy(t251805) ? Value(t251805) : Value(equal(day17_100247, TX(2961))); })) ? glue({Value(rest5_100250), TX(15723)}) : TX(2)) : (truthy(lengthOf(refs_100238, SITE(164562))) ? TX(15724) : TX(15725))), ({ const Value t251806 = ok2_100249; ({ const Value t251807[] = {Value(function(w18288, "", 1, {s2_100234, refs_100238}, 2))}; invoke(t251806, NM(16), SITE(164564), t251807, uint32_t(1)); }); })})}; invoke(t251803, NM(2), SITE(164565), t251804, uint32_t(1)); }); });
} else {
(void)({ const Value t251808 = g_100235; ({ const Value t251809[] = {made(SHAPE(708), {day17_100247, TX(15726), Value(array())})}; invoke(t251808, NM(2), SITE(164566), t251809, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251810 = g_100235; ({ const Value t251811[] = {made(SHAPE(708), {TX(2850), glue({get(s2_100234, NM(1958), SITE(164567)), TX(15614)}), ({ Arr* t251812 = array(5); t251812->push(({ const Value t251813[] = {TX(15727), listed({TX(4889)}), made(SHAPE(2489), {({ const Value t251814[] = {s2_100234}; call(G.shiftPay_4717, undefined, t251814, uint32_t(1)); }), add((truthy(get(s2_100234, NM(2026), SITE(164568))) ? TX(2) : TX(15728)), TX(15729)), Value(1.0), (less(get(s2_100234, NM(2024), SITE(164569)), Value(3.0), 3) ? TX(15730) : TX(2))})}; call(G.ch_4861, undefined, t251813, uint32_t(3)); })); spread(t251812, ({ const Value t251817 = ({ const Value t251815 = get(s2_100234, NM(1391), SITE(164570)); ({ const Value t251816[] = {Value(function(w18292, "", 1, {}, 2))}; invoke(t251815, NM(52), SITE(164571), t251816, uint32_t(1)); }); }); ({ const Value t251818[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t251817, NM(16), SITE(164572), t251818, uint32_t(1)); }); })); spread(t251812, ({ const Value t251821 = ({ const Value t251819 = get(s2_100234, NM(1391), SITE(164573)); ({ const Value t251820[] = {Value(function(w18294, "", 1, {s2_100234}, 2))}; invoke(t251819, NM(52), SITE(164574), t251820, uint32_t(1)); }); }); ({ const Value t251822[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t251821, NM(16), SITE(164575), t251822, uint32_t(1)); }); })); spread(t251812, ({ const Value t251825 = ({ const Value t251823 = get(s2_100234, NM(1391), SITE(164576)); ({ const Value t251824[] = {Value(function(w18296, "", 1, {s2_100234}, 2))}; invoke(t251823, NM(52), SITE(164577), t251824, uint32_t(1)); }); }); ({ const Value t251826[] = {Value(function(w18297, "", 1, {}, 2))}; invoke(t251825, NM(16), SITE(164578), t251826, uint32_t(1)); }); })); spread(t251812, (truthy(({ const Value t251841 = lengthOf(get(s2_100234, NM(412), SITE(164597)), SITE(164598)); truthy(t251841) ? t251841 : ({ const Value t251839 = get(s2_100234, NM(1391), SITE(164599)); ({ const Value t251840[] = {Value(function(w18298, "", 1, {}, 2))}; invoke(t251839, NM(55), SITE(164600), t251840, uint32_t(1)); }); }); })) ? listed({({ const Value t251827[] = {(truthy(lengthOf(get(s2_100234, NM(412), SITE(164580)), SITE(164581))) ? ({ const Value t251828[] = {element(get(s2_100234, NM(412), SITE(164579)), 0.0)}; call(G.jobName_4765, undefined, t251828, uint32_t(1)); }) : TX(15731)), listed({TX(2787)}), ({ Obj* t251829 = object(4); copyInto(t251829, (truthy(lengthOf(get(s2_100234, NM(412), SITE(164584)), SITE(164585))) ? made(SHAPE(2481), {get(element(get(s2_100234, NM(412), SITE(164582)), 0.0), NM(863), SITE(164583))}) : Value(object()))); t251829->put(NM(476), (less(lengthOf(get(s2_100234, NM(412), SITE(164594)), SITE(164595)), Value(1.0), 1) ? glue({TX(15732), ({ const Value t251830[] = {({ const Value t251831[] = {element(get(s2_100234, NM(412), SITE(164586)), 1.0)}; call(G.jobName_4765, undefined, t251831, uint32_t(1)); })}; call(G.low6_4679, undefined, t251830, uint32_t(1)); }), TX(2680), ({ const Value t251832[] = {get(element(get(s2_100234, NM(412), SITE(164587)), 1.0), NM(863), SITE(164588))}; call(G.money_4604, undefined, t251832, uint32_t(1)); }), TX(2801)}) : (truthy(lengthOf(get(s2_100234, NM(412), SITE(164592)), SITE(164593))) ? TX(15733) : glue({TX(15734), ({ const Value t251833[] = {({ Value t251835; t251835 = ({ const Value t251838 = ({ const Value t251836 = get(s2_100234, NM(1391), SITE(164589)); ({ const Value t251837[] = {Value(function(w18299, "", 1, {}, 2))}; invoke(t251836, NM(355), SITE(164590), t251837, uint32_t(1)); }); }); if (t251838.none()) goto L251834; get(t251838, NM(110), SITE(164591)); }); L251834: t251835; })}; call(G.ride4_4630, undefined, t251833, uint32_t(1)); }), TX(2801)})))); t251829->put(NM(1958), Value(1.0)); t251829->put(NM(854), (truthy(get(s2_100234, NM(1958), SITE(164596))) ? TX(2) : TX(2925))); Value{t251829}; })}; call(G.go_4862, undefined, t251827, uint32_t(3)); })}) : Value(array()))); Value{t251812}; })})}; invoke(t251810, NM(2), SITE(164601), t251811, uint32_t(1)); }); });
for (Walk t251842(get(s2_100234, NM(1928), SITE(164602))); t251842.next();) { Value p_100264 = t251842.now();
(void)({ const Value t251843 = g_100235; ({ const Value t251844[] = {made(SHAPE(708), {({ const Value t251845[] = {get(p_100264, NM(1506), SITE(164603))}; call(G.cap3_4678, undefined, t251845, uint32_t(1)); }), glue({get(p_100264, NM(37), SITE(164604)), TX(2762), get(p_100264, NM(939), SITE(164605)), TX(2744), get(p_100264, NM(1371), SITE(164606)), TX(15735), get(p_100264, NM(871), SITE(164607)), TX(2762), ({ const Value t251846[] = {Value(({ Value t251847 = get(p_100264, NM(863), SITE(164608)); (num(t251847) - num(get(p_100264, NM(635), SITE(164609)))); }))}; call(G.money_4604, undefined, t251846, uint32_t(1)); }), TX(2801)}), Value(array())})}; invoke(t251843, NM(2), SITE(164610), t251844, uint32_t(1)); }); });
}
(void)({ const Value t251848 = g_100235; ({ const Value t251849[] = {made(SHAPE(705), {TX(2), listed({({ const Value t251850[] = {(({ Value t251851 = get(s2_100234, NM(1901), SITE(164611)); less(t251851, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t251852 = object(3); t251852->put(NM(476), ({ const Value t251858 = ({ const Value t251856 = listed({(!truthy(get(s2_100234, NM(2026), SITE(164612))) ? TX(15736) : TX(2)), ({ const Value t251854 = ({ const Value t251853[] = {s2_100234}; call(G.weekText_4804, undefined, t251853, uint32_t(1)); }); ({ const Value t251855[] = {TX(2680)}; invoke(t251854, NM(17), SITE(164613), t251855, uint32_t(1)); }); })}); ({ const Value t251857[] = {global(NM(501), SITE(164614))}; invoke(t251856, NM(52), SITE(164615), t251857, uint32_t(1)); }); }); ({ const Value t251859[] = {TX(197)}; invoke(t251858, NM(17), SITE(164616), t251859, uint32_t(1)); }); })); t251852->put(NM(1962), Value(true)); copyInto(t251852, ({ const Value t251860[] = {({ const Value t251861[] = {({ const Value t251863 = ({ const Value t251862[] = {s2_100234}; call(G.weekSum_4803, undefined, t251862, uint32_t(1)); }); ({ const Value t251864[] = {Value(function(w18300, "", 1, {}, 2))}; invoke(t251863, NM(16), SITE(164617), t251864, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251861, uint32_t(1)); })}; call(G.net3_4805, undefined, t251860, uint32_t(1)); })); Value{t251852}; })}; call(G.ch_4861, undefined, t251850, uint32_t(3)); })})})}; invoke(t251848, NM(2), SITE(164618), t251849, uint32_t(1)); }); });
return made(SHAPE(2490), {TX(2892), ({ const Value t251865[] = {get(s2_100234, NM(2047), SITE(164619))}; call(G.movesText_4684, undefined, t251865, uint32_t(1)); }), glue({TX(3599), get(s2_100234, NM(395), SITE(164620)), TX(15684), get(s2_100234, NM(1901), SITE(164621)), TX(2744), Value(G.WEEKS_4598)}), ({ const Value t251871 = ({ Value t251867; t251867 = ({ const Value t251870 = ({ const Value t251868 = get(s2_100234, NM(2036), SITE(164622)); ({ const Value t251869[] = {Value((-1.0))}; invoke(t251868, NM(53), SITE(164623), t251869, uint32_t(1)); }); }); if (t251870.none()) goto L251866; get(t251870, NM(122), SITE(164624)); }); L251866: t251867; }); truthy(t251871) ? t251871 : TX(2); }), g_100235, G.SCREENS_4864});
}
// function 155800
Value w18357(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value t_100394 = c[0]; Value n3_100395 = c[1]; 
return ({ const Value t252743[] = {glue({({ const Value t252744[] = {get(c2_100367, NM(110), SITE(165486)), get(t_100394, NM(56), SITE(165487))}; call(G.tyreName_4635, undefined, t252744, uint32_t(2)); }), TX(16022)}), listed({TX(2742), get(c2_100367, NM(49), SITE(165488)), n3_100395}), made(SHAPE(710), {glue({Value(Jround(num(get(t_100394, NM(12), SITE(165489))))), TX(16023)})})}; call(G.ch_4861, undefined, t252743, uint32_t(3)); });
}
// function 155803
Value w18361(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100364 = c.fn->held_()[0]; const Value c2_100367 = c.fn->held_()[1]; const Value off3_100399 = c.fn->held_()[2];  Value h4_100403 = c[0]; 
Value have2_100404 = ({ const Value t252758 = ({ const Value t252757 = get(s2_100364, NM(3115), SITE(165505)); truthy(t252757) ? t252757 : Value(array()); }); ({ const Value t252759[] = {get(h4_100403, NM(115), SITE(165506))}; invoke(t252758, NM(277), SITE(165507), t252759, uint32_t(1)); }); });
return ({ const Value t252760[] = {get(h4_100403, NM(64), SITE(165508)), listed({TX(315), get(c2_100367, NM(49), SITE(165509)), get(h4_100403, NM(115), SITE(165510))}), made(SHAPE(2534), {get(h4_100403, NM(115), SITE(165511)), (truthy(have2_100404) ? Value(0.0) : get(h4_100403, NM(477), SITE(165512))), ({ const Value t252762 = glue({({ const Value t252761 = get(h4_100403, NM(476), SITE(165513)); truthy(t252761) ? t252761 : TX(2); }), (truthy(have2_100404) ? TX(16026) : TX(2))}); invoke(t252762, NM(1056), SITE(165514), nullptr, uint32_t(0)); }), off3_100399})}; call(G.ch_4861, undefined, t252760, uint32_t(3)); });
}
// function 155866
Value w18404(const Call& c) { (void)c;     Value x_100475 = c[0]; Value k_100476 = c[1]; 
return listed({add(k_100476, Value(1.0)), get(x_100475, NM(64), SITE(165811)), get(x_100475, NM(2031), SITE(165812)), get(x_100475, NM(2059), SITE(165813))});
}
// function 156253
Value w18487(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100690 = c.fn->held_()[0]; const Value S37_100689 = c.fn->held_()[1]; const Value car3_100686 = c.fn->held_()[2]; const Value broke_100687 = c.fn->held_()[3];   
Value t2_100693 = get(host4_100690, NM(939), SITE(166612));
if ((({ Value t253667 = get(S37_100689, NM(2321), SITE(166613)); equal(t253667, get(car3_100686, NM(110), SITE(166614))); }) && (less(get(t2_100693, NM(1840), SITE(166615)), Value(0.0), 2) || less(get(t2_100693, NM(1847), SITE(166616)), Value(0.0), 2)))) {
{
(void)({ const Value t253668[] = {get(self, NM(193), SITE(166618))}; call(global(NM(2335), SITE(166617)), undefined, t253668, uint32_t(1)); });
(void)({ const Value t253669[] = {Value(function(w18488, "", 0, {S37_100689, broke_100687}, 2)), Value(2600.0)}; call(global(NM(1030), SITE(166619)), undefined, t253669, uint32_t(2)); });
}
}
return undefined;
}
// function 156846
Value w18526(const Call& c) { (void)c;     Value c2_100744 = c[0]; 
if (equal(get(get(c2_100744, NM(77), SITE(166737)), NM(2170), SITE(166738)), TX(3817))) {
return undefined;
}
(void)({ const Value t253785 = c2_100744; ({ const Value t253786[] = {TX(3796), Value(function(w18527, "", 1, {c2_100744}, 2))}; invoke(t253785, NM(2212), SITE(166739), t253786, uint32_t(2)); }); });
return undefined;
}
// function 156884
Value w18539(const Call& c) { (void)c;   const double L3_100767 = num(c.fn->held_()[0]); const Value c2_100765 = c.fn->held_()[1]; const double a2_100766 = num(c.fn->held_()[2]);  Value p_100770 = c[0]; 
return ({ const Value t253840 = p_100770; ({ const Value t253841[] = {Value(0.0), Value(0.0), Value(function(w18540, "", 1, {Value(L3_100767), c2_100765}, 2)), Value(a2_100766)}; invoke(t253840, NM(431), SITE(166815), t253841, uint32_t(4)); }); });
}
// mixc14 158196
Value w18709(const Call& c) { (void)c;     Value a2_101184 = c[0]; Value b_101185 = c[1]; Value u_101186 = c[2]; 
return ({ const Value t254922 = a2_101184; ({ const Value t254923[] = {Value(function(w18710, "", 2, {b_101185, u_101186}, 2))}; invoke(t254922, NM(16), SITE(167655), t254923, uint32_t(1)); }); });
}
// function 158705
Value w18820(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 158733
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6868;
}
// DIM 158744
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5021;
}
// light3 158807
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101475 = c[0]; Value t255627 = c[1]; if (t255627.undef()) t255627 = Value(0.0); Value lamps3_101476 = t255627; 
Value d_101477 = ({ const Value t255628[] = {({ const Value t255629 = get(s2_101475, NM(102), SITE(168221)); !t255629.none() ? t255629 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255628, uint32_t(1)); }); Value dusk4_101478 = ({ const Value t255630[] = {Value((1.0 - (std::fabs((num(d_101477) - 0.45)) * 2.6)))}; call(G.clamp36_5015, undefined, t255630, uint32_t(1)); }); double grey_101479 = (truthy(get(s2_101475, NM(488), SITE(168222))) ? 0.7 : 0.0);
return made(SHAPE(2594), {d_101477, dusk4_101478, Value(function(w18872, "dim", 1, {lamps3_101476, d_101477, dusk4_101478}, 2)), ({ const Value t255631[] = {({ const Value t255632[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101477}; call(G.mixc15_5023, undefined, t255632, uint32_t(3)); }), ({ const Value t255633 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255634[] = {Value(function(w18874, "", 1, {d_101477}, 2))}; invoke(t255633, NM(16), SITE(168223), t255634, uint32_t(1)); }); }), Value(grey_101479)}; call(G.mixc15_5023, undefined, t255631, uint32_t(3)); }), ({ const Value t255635[] = {({ const Value t255636[] = {({ const Value t255637[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101477}; call(G.mixc15_5023, undefined, t255637, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101478) * (1.0 - grey_101479)))}; call(G.mixc15_5023, undefined, t255636, uint32_t(3)); }), ({ const Value t255638 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255639[] = {Value(function(w18875, "", 1, {d_101477}, 2))}; invoke(t255638, NM(16), SITE(168224), t255639, uint32_t(1)); }); }), Value(grey_101479)}; call(G.mixc15_5023, undefined, t255635, uint32_t(3)); })});
}
// function 159240
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101564 = c[0]; 
const Value t255856 = c2_101564; needObject(t255856); Value x_101565 = get(t255856, NM(7), SITE(168446)); Value V3_101566 = get(t255856, NM(2206), SITE(168447)); Value s2_101567 = get(t255856, NM(77), SITE(168448)); Value t_101568 = get(t255856, NM(122), SITE(168449)); const Value t255857 = V3_101566; needObject(t255857); Value w_101569 = get(t255857, NM(4), SITE(168450)); Value y_101570 = get(t255857, NM(8), SITE(168451));
if (equal(get(s2_101567, NM(488), SITE(168452)), Value(1.0))) {
{
(void)({ const Value t255858 = TX(16420); set(x_101565, NM(158), t255858, SITE(168453)); t255858; });
(void)({ const double t255859 = 1.0; set(x_101565, NM(162), Value(t255859), SITE(168454)); t255859; });
(void)({ const Value t255860 = x_101565; invoke(t255860, NM(159), SITE(168455), nullptr, uint32_t(0)); });
{ double n3_101572 = 0.0;
for (; (n3_101572 < 60.0); (n3_101572 = (n3_101572 + 1.0))) {
{
double a2_101573 = ({ double t255862 = ((Jmod((n3_101572 * 61.0), 100.0) / 100.0) * num(w_101569)); (t255862 + (Jmod(n3_101572, 7.0) * 3.0)); }); double b_101574 = Jmod(({ double t255864 = ((Jmod((n3_101572 * 37.0), 100.0) / 100.0) * num(y_101570)); (t255864 + ({ double t255863 = (num(t_101568) * 6.0); (t255863 * num(get(V3_101566, NM(135), SITE(168456)))); })); }), num(y_101570));
(void)({ const Value t255865 = x_101565; ({ const Value t255866[] = {Value(a2_101573), Value(b_101574)}; invoke(t255865, NM(166), SITE(168457), t255866, uint32_t(2)); }); });
(void)({ const Value t255867 = x_101565; ({ const Value t255868[] = {Value((a2_101573 - 2.0)), Value((b_101574 + (0.16 * num(get(V3_101566, NM(135), SITE(168458))))))}; invoke(t255867, NM(165), SITE(168459), t255868, uint32_t(2)); }); });
}
} }
(void)({ const Value t255869 = x_101565; invoke(t255869, NM(163), SITE(168460), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101567, NM(488), SITE(168461)), Value(2.0))) {
{
(void)({ const Value t255870 = TX(3776); set(x_101565, NM(25), t255870, SITE(168462)); t255870; });
{ double n3_101575 = 0.0;
for (; (n3_101575 < 50.0); (n3_101575 = (n3_101575 + 1.0))) {
{
double a2_101576 = Jmod(num(add(Value(({ double t255873 = ((Jmod((n3_101575 * 61.0), 100.0) / 100.0) * num(w_101569)); (t255873 + (9.0 * std::sin(({ double t255872 = (num(t_101568) * 0.8); (t255872 + n3_101575); })))); })), w_101569)), num(w_101569)); double b_101577 = Jmod(({ double t255876 = ((Jmod((n3_101575 * 37.0), 100.0) / 100.0) * num(y_101570)); (t255876 + ({ double t255875 = ({ double t255874 = (num(t_101568) * 0.7); (t255874 * num(get(V3_101566, NM(135), SITE(168463)))); }); (t255875 * (1.0 + (Jmod(n3_101575, 3.0) * 0.25))); })); }), num(y_101570));
(void)({ const Value t255877 = x_101565; ({ const Value t255878[] = {Value(a2_101576), Value(b_101577), Value(2.0), Value(2.0)}; invoke(t255877, NM(44), SITE(168464), t255878, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101567, NM(488), SITE(168465)), Value(3.0))) {
{
(void)({ const Value t255879 = TX(16421); set(x_101565, NM(25), t255879, SITE(168466)); t255879; });
(void)({ const Value t255880 = x_101565; ({ const Value t255881[] = {Value(0.0), Value(0.0), w_101569, get(V3_101566, NM(182), SITE(168467))}; invoke(t255880, NM(44), SITE(168468), t255881, uint32_t(4)); }); });
}
}
Value d_101571 = ({ const Value t255882[] = {({ const Value t255883 = get(s2_101567, NM(102), SITE(168469)); !t255883.none() ? t255883 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255882, uint32_t(1)); });
if (less(d_101571, Value(0.5), 0)) {
{
(void)({ const Value t255885 = glue({TX(16422), Value(({ double t255884 = (equal(get(get(c2_101564, NM(633), SITE(168470)), NM(929), SITE(168471)), TX(3316)) ? 0.06 : 0.34); (t255884 * (1.0 - (num(d_101571) * 2.0))); })), TX(21)}); set(x_101565, NM(25), t255885, SITE(168472)); t255885; });
(void)({ const Value t255886 = x_101565; ({ const Value t255887[] = {Value(0.0), Value(0.0), w_101569, y_101570}; invoke(t255886, NM(44), SITE(168473), t255887, uint32_t(4)); }); });
}
}
return undefined;
}
// function 159969
Value w18981(const Call& c) { (void)c;   const Value c2_101761 = c.fn->held_()[0];  Value p_101763 = c[0]; 
{ double n3_101766 = 1.0;
for (; (n3_101766 < 5.0); (n3_101766 = (n3_101766 + 1.0))) {
(void)({ const Value t256477 = p_101763; ({ const Value t256478[] = {listed({listed({Value(((-n3_101766) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101766) * 0.055))})}), TX(16524), Value(0.003)}; invoke(t256477, NM(183), SITE(168880), t256478, uint32_t(3)); }); });
} }
double u_101764 = (0.5 + (0.5 * std::sin((num(get(c2_101761, NM(122), SITE(168881))) * 0.31)))); double y_101765 = ((-0.06) - (0.24 * u_101764));
(void)({ const Value t256479 = p_101763; ({ const Value t256480[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101765)})}), TX(16525), Value(0.003)}; invoke(t256479, NM(183), SITE(168882), t256480, uint32_t(3)); }); });
(void)({ const Value t256481 = p_101763; ({ const Value t256482[] = {Value((-0.02)), Value(y_101765), Value(0.011), TX(16526), Value(0.0)}; invoke(t256481, NM(112), SITE(168883), t256482, uint32_t(5)); }); });
for (Walk t256483(listed({Value((-1.0)), Value(1.0)})); t256483.next();) { Value d_101767 = t256483.now();
{ double n3_101768 = 0.0;
for (; (n3_101768 < 3.0); (n3_101768 = (n3_101768 + 1.0))) {
(void)({ const Value t256485 = p_101763; ({ const Value t256486[] = {listed({listed({Value((-0.02)), Value(y_101765)}), listed({Value(((-0.02) + (num(d_101767) * 0.018))), Value(((y_101765 + 0.01) - (n3_101768 * 0.009)))})}), TX(16526), Value(0.003)}; invoke(t256485, NM(183), SITE(168884), t256486, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 160124
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101812 = c[0]; 
const Value t256603 = c2_101812; needObject(t256603); Value P14_101813 = get(t256603, NM(633), SITE(168972)); Value g_101814 = ({ const Value t256604[] = {TX(4339), ({ const Value t256605[] = {P14_101813}; call(G.door3_5079, undefined, t256605, uint32_t(1)); }), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256604, uint32_t(3)); }); Value h4_101815 = ({ const Value t256606[] = {TX(2880), get(P14_101813, NM(447), SITE(168973))}; construct(G.Way2_4929, t256606, uint32_t(2)); }); double x_101816 = (num(get(P14_101813, NM(447), SITE(168974))) - 0.75);
(void)({ const Value t256609 = ({ const Value t256607 = g_101814; ({ const Value t256608[] = {Value(x_101816), Value(1.0)}; invoke(t256607, NM(918), SITE(168975), t256608, uint32_t(2)); }); }); ({ const Value t256610[] = {Value(1.0)}; invoke(t256609, NM(644), SITE(168976), t256610, uint32_t(1)); }); });
Value t0_101817 = get(g_101814, NM(122), SITE(168977));
(void)({ const Value t256613 = ({ const Value t256611 = g_101814; ({ const Value t256612[] = {TX(470), Value(2.6)}; invoke(t256611, NM(922), SITE(168978), t256612, uint32_t(2)); }); }); ({ const Value t256614[] = {TX(762), Value(1.6)}; invoke(t256613, NM(922), SITE(168979), t256614, uint32_t(2)); }); });
Value t1_101818 = get(g_101814, NM(122), SITE(168980));
(void)({ const Value t256618 = ({ const Value t256615 = g_101814; ({ const Value t256616[] = {({ const Value t256617[] = {P14_101813}; call(G.door3_5079, undefined, t256617, uint32_t(1)); }), Value(0.8), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256615, NM(918), SITE(168981), t256616, uint32_t(3)); }); }); ({ const Value t256619[] = {Value(1.0)}; invoke(t256618, NM(75), SITE(168982), t256619, uint32_t(1)); }); });
(void)({ const Value t256630 = ({ const Value t256628 = ({ const Value t256626 = ({ const Value t256624 = ({ const Value t256622 = ({ const Value t256620 = h4_101815; ({ const Value t256621[] = {Value((num(t0_101817) - 0.2))}; invoke(t256620, NM(935), SITE(168983), t256621, uint32_t(1)); }); }); ({ const Value t256623[] = {Value((-1.0))}; invoke(t256622, NM(644), SITE(168984), t256623, uint32_t(1)); }); }); ({ const Value t256625[] = {TX(61), Value(2.6)}; invoke(t256624, NM(922), SITE(168985), t256625, uint32_t(2)); }); }); ({ const Value t256627[] = {TX(926), Value(1.6)}; invoke(t256626, NM(922), SITE(168986), t256627, uint32_t(2)); }); }); ({ const Value t256629[] = {TX(959), Value(1.4)}; invoke(t256628, NM(922), SITE(168987), t256629, uint32_t(2)); }); }); invoke(t256630, NM(75), SITE(168988), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256631[] = {g_101814, h4_101815}; call(G.longest_4930, undefined, t256631, uint32_t(2)); }), listed({listed({add(t0_101817, Value(0.2)), TX(4339), TX(16537)})}), listed({listed({t1_101818, TX(3937), Value((-10.0)), Value(0.3)})}), Value(function(w18999, "at", 1, {g_101814, h4_101815, t1_101818}, 2))});
}
// far7 162388
Value f19247(Value t_102473, Value a2_102467, double v_102468) { 
return add(a2_102467, Value(({ double t258176 = ((v_102468 * 1.9) * num(t_102473)); (t258176 * (1.0 - Jmin(0.12, (num(t_102473) * 0.02)))); })));
}
// at 162392
Value w19248(const Call& c) { (void)c;   const double stop2_102470 = num(c.fn->held_()[0]); const Value P14_102464 = c.fn->held_()[1]; const Value w_102469 = c.fn->held_()[2]; const Value r_102466 = c.fn->held_()[3]; const Value G16_102465 = c.fn->held_()[4]; const Value a2_102467 = c.fn->held_()[5]; const Value c2_102463 = c.fn->held_()[6]; const double v_102468 = num(c.fn->held_()[7]);  Value t_102474 = c[0]; 
double back5_102475 = ((({ double t258177 = Jmin((stop2_102470 - 0.5), (num(get(P14_102464, NM(300), SITE(169965))) - 0.9)); (t258177 - num(get(P14_102464, NM(447), SITE(169966)))); }) / 1.9) + 1.9); Value m3_102476 = ({ const Value t258178 = w_102469; ({ const Value t258179[] = {t_102474}; invoke(t258178, NM(53), SITE(169967), t258179, uint32_t(1)); }); }); double x_102477 = (less(t_102474, Value(back5_102475), 0) ? Jmin(num(f19247(t_102474, a2_102467, v_102468)), stop2_102470) : Jmin(stop2_102470, ((num(get(m3_102476, NM(7), SITE(169968))) - 0.1) - num(r_102466)))); bool gone2_102478 = less(t_102474, Value((num(get(w_102469, NM(122), SITE(169969))) - 0.1)), 1);
if ((({ Value t258180 = get(m3_102476, NM(111), SITE(169970)); !equal(t258180, ({ 0.0; undefined; })); }) && less(t_102474, Value(back5_102475), 1))) {
{
(void)({ const double t258181 = (-1.0); set(m3_102476, NM(114), Value(t258181), SITE(169971)); t258181; });
(void)({ const double t258182 = 1.0; set(m3_102476, NM(638), Value(t258182), SITE(169972)); t258182; });
(void)({ const Value t258183 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102476, NM(633), t258183, SITE(169973)); t258183; });
}
}
return made(SHAPE(2589), {m3_102476, (gone2_102478 ? Value(array()) : listed({Value(function(w19249, "", 1, {Value(x_102477), r_102466, G16_102465, a2_102467, c2_102463}, 2))}))});
}
// function 163109
Value w19381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102806 = c.fn->held_()[0];  Value e_102807 = c[0]; 
(void)({ const Value t259108 = get(self, NM(524), SITE(170767)); ({ const Value t259109[] = {id_102806}; invoke(t259108, NM(496), SITE(170768), t259109, uint32_t(1)); }); });
(void)({ const Value t259111 = add(({ const Value t259110 = global(NM(511), SITE(170769)); invoke(t259110, NM(939), SITE(170770), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t259111, SITE(170771)); t259111; });
(void)({ const Value t259112 = global(NM(2281), SITE(170772)); ({ const Value t259113[] = {TX(16720), e_102807}; invoke(t259112, NM(36), SITE(170773), t259113, uint32_t(2)); }); });
return undefined;
}
// function 163214
Value w19404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102890 = c[0]; 
return ({ const Value t259318 = get(self, NM(3965), SITE(170917)); ({ const Value t259319[] = {n4_102890}; invoke(t259318, NM(57), SITE(170918), t259319, uint32_t(1)); }); });
}
// save 163448
Value w19423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259599; t259599 = ({ const Value t259600 = get(self, NM(2192), SITE(171234)); const Value t259601 = get(t259600, NM(31), SITE(171235)); if (t259601.none()) goto L259598; ({ const Value t259602[] = {get(self, NM(2625), SITE(171236))}; call(t259601, t259600, t259602, uint32_t(1)); }); }); L259598: t259599; });
return undefined;
}
// function 163664
Value w19464(const Call& c) { (void)c;     Value a2_103034 = c[0]; Value b_103035 = c[1]; 
return Value(({ double t260047 = ({ Value t260046 = ({ Value t260045 = get(a2_103034, NM(7), SITE(171688)); add(t260045, Value((num(get(a2_103034, NM(4), SITE(171689))) / 2.0))); }); (num(t260046) - num(get(b_103035, NM(7), SITE(171690)))); }); (t260047 - (num(get(b_103035, NM(4), SITE(171691))) / 2.0)); }));
}
// function 163830
Value w19494(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103099 = num(c.fn->held_()[0]); const Value G16_103091 = c.fn->held_()[1];  Value p3_103150 = c[0]; 
return ({ const Value t260526[] = {p3_103150, add(Value(up6_103099), get(G16_103091, NM(528), SITE(172142)))}; call(G.stand2_1509, undefined, t260526, uint32_t(2)); });
}
// function 163938
Value w19505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103205 = c[0]; 
return ({ const Value t260631 = p_103205; ({ const Value t260632[] = {get(get(self, NM(2112), SITE(172277)), NM(1954), SITE(172278)), Value(0.0), Value(0.0), Value(0.085), TX(16752)}; invoke(t260631, NM(122), SITE(172279), t260632, uint32_t(5)); }); });
}
// job 164097
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103296 = c[0]; Value was_103297 = c[1]; Value next3_103298 = c[2]; 
Value gone2_103299 = ({ const Value t260910 = get(was_103297, NM(1391), SITE(172547)); ({ const Value t260911[] = {Value(function(w19549, "", 1, {next3_103298}, 2))}; invoke(t260910, NM(355), SITE(172548), t260911, uint32_t(1)); }); }); Value m3_103300 = get(get(self, NM(360), SITE(172549)), NM(2625), SITE(172550));
if (truthy(({ const Value t260912 = gone2_103299; !truthy(t260912) ? t260912 : Value(!truthy(get(m3_103300, NM(457), SITE(172551)))); }))) {
{
(void)({ const Value t260914 = made(SHAPE(1043), {get(gone2_103299, NM(110), SITE(172552)), ({ const Value t260913[] = {gone2_103299}; call(G.coatOf_4694, undefined, t260913, uint32_t(1)); })}); set(m3_103300, NM(457), t260914, SITE(172553)); t260914; });
(void)({ const Value t260915 = get(self, NM(360), SITE(172554)); invoke(t260915, NM(31), SITE(172555), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260922 = ({ const Value t260917 = ({ const bool t260916 = equal(element(a2_103296, 0.0), TX(2415)); !t260916 ? Value(t260916) : get(was_103297, NM(1994), SITE(172556)); }); !truthy(t260917) ? t260917 : Value(!truthy(get(get(was_103297, NM(1994), SITE(172557)), NM(412), SITE(172558)))); }); !truthy(t260922) ? t260922 : ({ Value t260919; t260919 = ({ const Value t260920 = get(get(was_103297, NM(1994), SITE(172559)), NM(1913), SITE(172560)); if (t260920.none()) goto L260918; ({ const Value t260921[] = {Value(function(w19551, "", 1, {}, 2))}; invoke(t260920, NM(55), SITE(172561), t260921, uint32_t(1)); }); }); L260918: t260919; }); }))) {
{
(void)({ const Value t260923 = (truthy(get(get(was_103297, NM(1994), SITE(172568)), NM(2123), SITE(172569))) ? TX(16772) : (truthy(get(get(was_103297, NM(1994), SITE(172566)), NM(2008), SITE(172567))) ? glue({get(get(was_103297, NM(1994), SITE(172562)), NM(2008), SITE(172563)), TX(16773), (less(get(get(was_103297, NM(1994), SITE(172564)), NM(2008), SITE(172565)), Value(1.0), 1) ? TX(7893) : TX(2))}) : TX(16774))); set(m3_103300, NM(1271), t260923, SITE(172570)); t260923; });
(void)({ const Value t260924 = get(self, NM(360), SITE(172571)); invoke(t260924, NM(31), SITE(172572), nullptr, uint32_t(0)); });
}
}
Value own8_103301 = ({ const Value t260925 = self; ({ const Value t260926[] = {a2_103296, was_103297, next3_103298}; invoke(t260925, NM(1835), SITE(172573), t260926, uint32_t(3)); }); });
if (!equal(own8_103301, ({ 0.0; undefined; }))) {
return own8_103301;
}
Value id_103302 = (equal(element(a2_103296, 0.0), TX(2630)) ? element(a2_103296, 2.0) : element(a2_103296, 1.0)); Value b_103303 = ({ const Value t260927 = get(was_103297, NM(1391), SITE(172574)); ({ const Value t260928[] = {Value(function(w19552, "", 1, {id_103302}, 2))}; invoke(t260927, NM(355), SITE(172575), t260928, uint32_t(1)); }); }); Value c2_103304 = ({ const Value t260929 = get(next3_103298, NM(1391), SITE(172576)); ({ const Value t260930[] = {Value(function(w19553, "", 1, {id_103302}, 2))}; invoke(t260929, NM(355), SITE(172577), t260930, uint32_t(1)); }); }); Value spare4_103305 = ({ const bool t260934 = equal(element(a2_103296, 0.0), TX(2865)); !t260934 ? Value(t260934) : ({ Value t260932; t260932 = ({ const Value t260933 = b_103303; if (t260933.none()) goto L260931; get(t260933, NM(1915), SITE(172578)); }); L260931: t260932; }); }); Value act5_103306 = (truthy(spare4_103305) ? f5861(listed({TX(625), id_103302, get(get(b_103303, NM(1915), SITE(172579)), NM(85), SITE(172580))})) : f5861(a2_103296));
if ((!truthy(act5_103306) || !truthy(c2_103304))) {
return null;
}
Value who4_103307 = (truthy(spare4_103305) ? TX(2880) : ({ const Value t260936 = ({ const Value t260935[] = {a2_103296}; call(G.whoFor_5165, undefined, t260935, uint32_t(1)); }); truthy(t260936) ? t260936 : null; })); Value room8_103308 = ({ const Value t260937 = self; ({ const Value t260938[] = {who4_103307}; invoke(t260937, NM(53), SITE(172581), t260938, uint32_t(1)); }); });
return ({ const Value t260939 = self; ({ const Value t260940[] = {next3_103298, id_103302, room8_103308, act5_103306, made(SHAPE(2680), {(equal(element(a2_103296, 0.0), TX(2630)) ? element(a2_103296, 1.0) : element(a2_103296, 2.0)), (equal(element(a2_103296, 0.0), TX(766)) ? ({ const Value t260941[] = {b_103303}; call(G.coatOf_4694, undefined, t260941, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103296, 0.0), TX(4534)) ? Value(num(element(a2_103296, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103307, TX(2880)) && !equal(({ const Value t260942[] = {room8_103308}; call(G.HOST_5219, undefined, t260942, uint32_t(1)); }), who4_103307)) ? who4_103307 : null), Value((equal(who4_103307, TX(2884)) && ({ Value t260945 = ({ const Value t260943[] = {c2_103304}; call(G.loose2_5225, undefined, t260943, uint32_t(1)); }); less(t260945, ({ const Value t260944[] = {b_103303}; call(G.loose2_5225, undefined, t260944, uint32_t(1)); }), 1); }))), Value(function(w19554, "engine", 1, {next3_103298, c2_103304, self}, 2))})}; invoke(t260939, NM(890), SITE(172582), t260940, uint32_t(5)); }); });
}
// has9 164219
Value f19571(Value f3_103363, Value car3_103360) { 
return ({ const Value t261106 = get(car3_103360, NM(1912), SITE(172741)); ({ const Value t261107[] = {Value(function(w19572, "", 1, {f3_103363}, 2))}; invoke(t261106, NM(55), SITE(172742), t261107, uint32_t(1)); }); });
}
// function 164337
Value w19592(const Call& c) { (void)c;     Value p2_103418 = c[0]; 
(void)({ const Value t261206 = p2_103418; ({ const Value t261207[] = {TX(16801), TX(16802)}; invoke(t261206, NM(217), SITE(172820), t261207, uint32_t(2)); }); });
for (Walk t261208(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261208.next();) { const Value t261209 = listOf(t261208.now()); Value a2_103419 = element(t261209, 0.0); Value b_103420 = element(t261209, 1.0); Value c2_103421 = element(t261209, 2.0); Value d_103422 = element(t261209, 3.0);
(void)({ const Value t261210 = p2_103418; ({ const Value t261211[] = {listed({listed({a2_103419, b_103420}), listed({c2_103421, d_103422})}), TX(16280), Value(0.02)}; invoke(t261210, NM(183), SITE(172821), t261211, uint32_t(3)); }); });
}
(void)({ const Value t261212 = p2_103418; ({ const Value t261213[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261212, NM(112), SITE(172822), t261213, uint32_t(4)); }); });
(void)({ const Value t261214 = p2_103418; ({ const Value t261215[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261214, NM(112), SITE(172823), t261215, uint32_t(4)); }); });
return undefined;
}
// function 164345
Value w19596(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103425 = c.fn->held_()[0]; const Value kick_103426 = c.fn->held_()[1];  Value p2_103429 = c[0]; 
(void)({ const Value t261224 = p2_103429; ({ const Value t261225[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5209), Value(0.0)}; invoke(t261224, NM(126), SITE(172842), t261225, uint32_t(6)); }); });
double j_103430 = (less(t_103425, kick_103426, 1) ? ({ double t261226 = (0.012 * std::sin((num(t_103425) * 40.0))); (t261226 * Jmax(0.0, (1.0 - (num(t_103425) - num(kick_103426))))); }) : 0.0);
Value R3_103431 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16791)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4130)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4129)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3852)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4141)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16791)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4068)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16802)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16791)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3870)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16405)})});
for (Walk t261227(R3_103431); t261227.next();) { const Value t261228 = listOf(t261227.now()); Value a2_103432 = element(t261228, 0.0); Value b_103433 = element(t261228, 1.0); Value w_103434 = element(t261228, 2.0); Value h4_103435 = element(t261228, 3.0); Value f3_103436 = element(t261228, 4.0);
(void)({ const Value t261229 = p2_103429; ({ const Value t261230[] = {add(a2_103432, Value((j_103430 * num(b_103433)))), b_103433, w_103434, h4_103435, f3_103436, G.INK14_5231, Value(0.02)}; invoke(t261229, NM(126), SITE(172843), t261230, uint32_t(7)); }); });
}
(void)({ const Value t261231 = p2_103429; ({ const Value t261232[] = {Value(1.2), Value(1.74), Value(function(w19597, "", 1, {}, 2))}; invoke(t261231, NM(431), SITE(172844), t261232, uint32_t(3)); }); });
(void)({ const Value t261233 = p2_103429; ({ const Value t261234[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4141), G.INK14_5231, Value(0.01)}; invoke(t261233, NM(126), SITE(172845), t261234, uint32_t(7)); }); });
return undefined;
}
// function 164684
Value w19639(const Call& c) { Globals& G = *now_; (void)c;   const double w_103539 = num(c.fn->held_()[0]); const double l_103538 = num(c.fn->held_()[1]);  Value p3_103540 = c[0]; 
return ({ const Value t261420 = p3_103540; ({ const Value t261421[] = {Value(0.0), Value(((-w_103539) / 2.0)), Value(l_103538), Value(w_103539), TX(4142), G.INK15_5257, Value((w_103539 / 2.0))}; invoke(t261420, NM(126), SITE(172968), t261421, uint32_t(7)); }); });
}
// who3 164961
Value w19691(const Call& c) { Globals& G = *now_; (void)c;     Value p_103646 = c[0]; Value m3_103647 = c[1]; Value look7_103648 = c[2]; Value T4_103649 = c[3]; 
return ({ const Value t261765[] = {p_103646, get(m3_103647, NM(7), SITE(173273)), ({ const Value t261766 = get(m3_103647, NM(8), SITE(173274)); truthy(t261766) ? t261766 : Value(0.0); }), Value(function(w19692, "", 2, {look7_103648, m3_103647, T4_103649}, 2))}; call(G.px2_5295, undefined, t261765, uint32_t(4)); });
}
// function 165213
Value w19720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103819 = c[0]; 
(void)({ const Value t262148 = p2_103819; ({ const Value t262149[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5283), TX(1697), Value(0.035)}; invoke(t262148, NM(175), SITE(173426), t262149, uint32_t(7)); }); });
return undefined;
}
// function 165411
Value w19754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103964 = c.fn->held_()[0];  Value a2_103969 = c[0]; Value n3_103970 = c[1]; 
Value o_103971 = ({ const Value t262435 = G.lot3_5325; ({ const Value t262436[] = {c2_103964, n3_103970}; invoke(t262435, NM(101), SITE(173591), t262436, uint32_t(2)); }); });
return (less(o_103971, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103969, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103971)))}), listed({Value((num(a2_103969) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103971)))}), listed({a2_103969, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103971)))})}));
}
// constructor 165720
Value w19797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104128 = c[0]; Value take3_104129 = c[1]; 
(void)({ const Value t262882 = app_104128; set(self, NM(3526), t262882, SITE(173867)); t262882; });
(void)({ const Value t262883 = take3_104129; set(self, NM(1042), t262883, SITE(173868)); t262883; });
(void)({ const double t262884 = 40.0; set(self, NM(830), Value(t262884), SITE(173869)); t262884; });
(void)({ const Value t262885 = null; set(self, NM(101), t262885, SITE(173870)); t262885; });
(void)({ const double t262886 = 0.0; set(self, NM(122), Value(t262886), SITE(173871)); t262886; });
(void)({ const Value t262887 = null; set(self, NM(1271), t262887, SITE(173872)); t262887; });
(void)({ const Value t262888 = Value(object()); set(self, NM(3592), t262888, SITE(173873)); t262888; });
(void)({ const Value t262889 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262889, SITE(173874)); t262889; });
(void)({ const Value t262890 = made(SHAPE(2707), {TX(17034), null, Value(1.0)}); set(self, NM(1125), t262890, SITE(173875)); t262890; });
Value b_104130 = ({ const Value t262893 = ({ const Value t262891 = global(NM(5), SITE(173876)); ({ const Value t262892[] = {TX(16844)}; invoke(t262891, NM(39), SITE(173877), t262892, uint32_t(1)); }); }); set(self, NM(82), t262893, SITE(173878)); t262893; });
(void)({ const Value t262894 = TX(17035); set(b_104130, NM(2347), t262894, SITE(173879)); t262894; });
(void)({ const Value t262895 = b_104130; ({ const Value t262896[] = {TX(4822), TX(17036)}; invoke(t262895, NM(2356), SITE(173880), t262896, uint32_t(2)); }); });
(void)({ const Value t262897 = TX(17037); set(b_104130, NM(2351), t262897, SITE(173881)); t262897; });
(void)({ const Value t262900 = ({ const Value t262898 = b_104130; ({ const Value t262899[] = {TX(18)}; invoke(t262898, NM(2369), SITE(173882), t262899, uint32_t(1)); }); }); set(self, NM(128), t262900, SITE(173883)); t262900; });
(void)({ const Value t262903 = ({ const Value t262901 = get(self, NM(128), SITE(173884)); ({ const Value t262902[] = {TX(19), made(SHAPE(2708), {Value(true)})}; invoke(t262901, NM(41), SITE(173885), t262902, uint32_t(2)); }); }); set(self, NM(7), t262903, SITE(173886)); t262903; });
(void)({ const Value t262906 = ({ const Value t262904 = b_104130; ({ const Value t262905[] = {TX(2725)}; invoke(t262904, NM(2369), SITE(173887), t262905, uint32_t(1)); }); }); set(self, NM(2073), t262906, SITE(173888)); t262906; });
(void)({ const Value t262907 = Value(object()); set(self, NM(3991), t262907, SITE(173889)); t262907; });
for (Walk t262908(listed({TX(3014), TX(3012), TX(3013)})); t262908.next();) { Value id_104131 = t262908.now();
{
Value q2_104132 = ({ Value t262912 = get(self, NM(3991), SITE(173892)); ({ const Value t262911 = ({ const Value t262909 = global(NM(5), SITE(173890)); ({ const Value t262910[] = {TX(13838)}; invoke(t262909, NM(39), SITE(173891), t262910, uint32_t(1)); }); }); put(t262912, id_104131, t262911); t262911; }); });
(void)({ const Value t262913 = TX(13838); set(q2_104132, NM(89), t262913, SITE(173893)); t262913; });
(void)({ const Value t262914 = id_104131; set(get(q2_104132, NM(2362), SITE(173894)), NM(1188), t262914, SITE(173895)); t262914; });
(void)({ const Value t262915 = q2_104132; ({ const Value t262916[] = {TX(4854), TX(17038)}; invoke(t262915, NM(2356), SITE(173896), t262916, uint32_t(2)); }); });
(void)({ const Value t262917 = b_104130; ({ const Value t262918[] = {q2_104132}; invoke(t262917, NM(2346), SITE(173897), t262918, uint32_t(1)); }); });
}
}
(void)({ const Value t262921 = ({ const Value t262919 = global(NM(5), SITE(173898)); ({ const Value t262920[] = {TX(2396)}; invoke(t262919, NM(39), SITE(173899), t262920, uint32_t(1)); }); }); set(self, NM(2088), t262921, SITE(173900)); t262921; });
(void)({ const Value t262922 = get(self, NM(2088), SITE(173901)); ({ const Value t262923[] = {TX(17039), TX(17040)}; invoke(t262922, NM(2356), SITE(173902), t262923, uint32_t(2)); }); });
(void)({ const Value t262924 = b_104130; ({ const Value t262925[] = {get(self, NM(2088), SITE(173903))}; invoke(t262924, NM(2346), SITE(173904), t262925, uint32_t(1)); }); });
(void)({ const Value t262926 = b_104130; ({ const Value t262927[] = {TX(4408), Value(function(w19798, "", 1, {self}, 2))}; invoke(t262926, NM(2354), SITE(173905), t262927, uint32_t(2)); }); });
(void)({ Value t262929; t262929 = ({ const Value t262931 = ({ const Value t262930 = get(global(NM(1111), SITE(173906)), NM(5), SITE(173907)); if (t262930.none()) goto L262928; get(t262930, NM(3992), SITE(173908)); }); if (t262931.none()) goto L262928; const Value t262932 = get(t262931, NM(2354), SITE(173909)); if (t262932.none()) goto L262928; ({ const Value t262933[] = {TX(16767), Value(function(w19799, "", 0, {self}, 2))}; call(t262932, t262931, t262933, uint32_t(2)); }); }); L262928: t262929; });
return self;
}
// function 166356
Value w19851(const Call& c) { (void)c;     Value p2_104425 = c[0]; 
return ({ const Value t263833 = p2_104425; ({ const Value t263834[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17091), Value(0.0)}; invoke(t263833, NM(126), SITE(174840), t263834, uint32_t(6)); }); });
}
// function 166561
Value w19894(const Call& c) { (void)c;   const double w_104587 = num(c.fn->held_()[0]); const double h4_104588 = num(c.fn->held_()[1]); const Value col_104617 = c.fn->held_()[2]; const Value more7_104619 = c.fn->held_()[3];  Value p2_104621 = c[0]; 
(void)({ const Value t264223 = p2_104621; ({ const Value t264224[] = {Value(((-w_104587) / 2.0)), Value(((-h4_104588) / 2.0)), Value(w_104587), Value(h4_104588), col_104617, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264223, NM(126), SITE(175059), t264224, uint32_t(8)); }); });
(void)({ Value t264226; t264226 = ({ const Value t264227 = more7_104619; if (t264227.none()) goto L264225; ({ const Value t264228[] = {p2_104621}; call(t264227, undefined, t264228, uint32_t(1)); }); }); L264225: t264226; });
return undefined;
}
// function 168165
Value w20119(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105435 = c[0]; 
(void)({ const Value t266273 = p2_105435; ({ const Value t266274[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17280), G.INK20_5413, Value(0.01)}; invoke(t266273, NM(126), SITE(176253), t266274, uint32_t(7)); }); });
{ double i_105436 = 0.0;
for (; (i_105436 < 5.0); (i_105436 = (i_105436 + 1.0))) {
{
(void)({ const Value t266276 = p2_105435; ({ const Value t266277[] = {listed({listed({Value(((-0.07) + (i_105436 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105436 * 0.04))), Value(0.27)})}), TX(17273), Value(0.008)}; invoke(t266276, NM(183), SITE(176254), t266277, uint32_t(3)); }); });
(void)({ const Value t266278 = p2_105435; ({ const Value t266279[] = {Value(((-0.08) + (i_105436 * 0.04))), Value(0.28), Value(0.022), ({ Value t266280 = listed({TX(16544), TX(16857), TX(17282), TX(17389), TX(17281)}); element(t266280, i_105436); }), G.INK20_5413, Value(0.003)}; invoke(t266278, NM(112), SITE(176255), t266279, uint32_t(6)); }); });
}
} }
return undefined;
}
// lock 168267
Value w20138(const Call& c) { (void)c;     Value q2_105475 = c[0]; 
return made(SHAPE(2753), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4408), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4416), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4379), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20139, "torch", 1, {}, 2)), Value(function(w20140, "back", 3, {}, 2)), Value(function(w20143, "live", 0, {}, 2))});
}
// back 168320
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p_105498 = c[0]; Value w_105499 = c[1]; Value h4_105500 = c[2]; 
(void)({ const Value t266447[] = {p_105498, Value((-0.1)), add(w_105499, Value(0.2)), h4_105500, TX(17406)}; call(G.block6_5435, undefined, t266447, uint32_t(5)); });
(void)({ const Value t266448 = p_105498; ({ const Value t266449[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17407), G.INK20_5413}; invoke(t266448, NM(126), SITE(176311), t266449, uint32_t(6)); }); });
(void)({ const Value t266450 = p_105498; ({ const Value t266451[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17408), Value(0.0)}; invoke(t266450, NM(126), SITE(176312), t266451, uint32_t(6)); }); });
for (Walk t266452(listed({Value(0.86), Value(1.32)})); t266452.next();) { Value y_105501 = t266452.now();
{
(void)({ const Value t266453 = p_105498; ({ const Value t266454[] = {Value(0.2), y_105501, Value(2.9), Value(0.04), TX(17409)}; invoke(t266453, NM(126), SITE(176313), t266454, uint32_t(5)); }); });
for (Walk t266455(listed({Value(0.4), Value(2.8)})); t266455.next();) { Value a2_105502 = t266455.now();
(void)({ const Value t266456 = p_105498; ({ const Value t266457[] = {listed({listed({a2_105502, y_105501}), listed({add(a2_105502, Value(0.04)), y_105501}), listed({add(a2_105502, Value(0.04)), Value((num(y_105501) - 0.14))})}), TX(7018)}; invoke(t266456, NM(221), SITE(176314), t266457, uint32_t(2)); }); });
}
}
}
{ double i_105503 = 0.0;
for (; (i_105503 < 17.0); (i_105503 = (i_105503 + 1.0))) {
{
double r_105504 = ((i_105503 > 8.0) ? 1.0 : 0.0); double a2_105505 = (0.28 + ((i_105503 - (r_105504 * 9.0)) * (truthy(r_105504) ? 0.35 : 0.31))); double H6_105506 = (0.17 + (0.07 * num(({ const Value t266459[] = {Value(2.0), Value(i_105503)}; call(G.hash_226, undefined, t266459, uint32_t(2)); })))); double y_105507 = (truthy(r_105504) ? 1.36 : 0.9);
(void)({ const Value t266460 = p_105498; ({ const Value t266461[] = {Value(a2_105505), Value(y_105507), Value(0.19), Value(H6_105506), ({ const Value t266462 = p_105498; ({ const Value t266463[] = {Value(a2_105505), Value(0.0), Value((a2_105505 + 0.19)), Value(0.0), listed({Value(0.0), TX(5340)}), listed({Value(0.35), ({ Value t266465 = listed({TX(17278), TX(17410), TX(17411), TX(17412), TX(17413)}); element(t266465, double(i32((num(({ const Value t266464[] = {Value(i_105503), Value(6.0)}; call(G.hash_226, undefined, t266464, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17414)})}; invoke(t266462, NM(236), SITE(176315), t266463, uint32_t(7)); }); }), G.INK20_5413, Value(0.012)}; invoke(t266460, NM(126), SITE(176316), t266461, uint32_t(7)); }); });
(void)({ const Value t266466 = p_105498; ({ const Value t266467[] = {Value((a2_105505 + 0.02)), Value((y_105507 + (H6_105506 * 0.32))), Value(0.15), Value((H6_105506 * 0.34)), TX(17415), Value(0.0)}; invoke(t266466, NM(126), SITE(176317), t266467, uint32_t(6)); }); });
(void)({ const Value t266468 = p_105498; ({ const Value t266469[] = {Value((a2_105505 - 0.005)), Value(((y_105507 + H6_105506) - 0.03)), Value(0.2), Value(0.035), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266468, NM(126), SITE(176318), t266469, uint32_t(7)); }); });
}
} }
(void)({ const Value t266470 = p_105498; ({ const Value t266471[] = {Value(3.45), Value(0.95), Value(function(w20146, "", 1, {}, 2))}; invoke(t266470, NM(431), SITE(176319), t266471, uint32_t(3)); }); });
(void)({ const Value t266472[] = {p_105498, w_105499, TX(17416), Value(0.08)}; call(G.tarmac2_5434, undefined, t266472, uint32_t(4)); });
(void)({ const Value t266473 = p_105498; ({ const Value t266474[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7018), G.INK20_5413}; invoke(t266473, NM(126), SITE(176320), t266474, uint32_t(6)); }); });
(void)({ const Value t266475 = p_105498; ({ const Value t266476[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17417), Value(0.0)}; invoke(t266475, NM(126), SITE(176321), t266476, uint32_t(6)); }); });
(void)({ const Value t266477 = p_105498; ({ const Value t266478[] = {Value(5.2), Value(0.98), Value(function(w20148, "", 1, {}, 2))}; invoke(t266477, NM(431), SITE(176322), t266478, uint32_t(3)); }); });
return undefined;
}
// function 168445
Value w20170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105542 = c.fn->held_()[0];  Value p2_105550 = c[0]; 
(void)({ const Value t266657 = p2_105550; ({ const Value t266658[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266657, NM(315), SITE(176382), t266658, uint32_t(3)); }); });
(void)({ const Value t266659 = p2_105550; ({ const Value t266660[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5413, Value(0.03)}; invoke(t266659, NM(126), SITE(176383), t266660, uint32_t(7)); }); });
(void)({ const Value t266661 = p2_105550; ({ const Value t266662[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266661, NM(126), SITE(176384), t266662, uint32_t(5)); }); });
(void)({ const Value t266663 = p2_105550; ({ const Value t266664[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266663, NM(175), SITE(176385), t266664, uint32_t(7)); }); });
(void)({ const Value t266665 = p2_105550; ({ const Value t266666[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105542, Value(2.3), 1) ? TX(17340) : TX(4068)), Value(0.0)}; invoke(t266665, NM(112), SITE(176386), t266666, uint32_t(5)); }); });
(void)({ const Value t266667 = p2_105550; ({ const Value t266668[] = {TX(17440), Value(0.0), TX(5180), Value(0.03)}; invoke(t266667, NM(217), SITE(176387), t266668, uint32_t(4)); }); });
return undefined;
}
// back 168525
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value p_105591 = c[0]; Value w_105592 = c[1]; Value h4_105593 = c[2]; 
(void)({ const Value t266752 = p_105591; ({ const Value t266753[] = {Value((-0.1)), Value(0.0), add(w_105592, Value(0.2)), add(h4_105593, Value(0.1)), TX(17051), Value(0.0)}; invoke(t266752, NM(126), SITE(176406), t266753, uint32_t(6)); }); });
{ double a2_105594 = 0.0;
for (; less(Value(a2_105594), w_105592, 0); (void)(a2_105594 = (a2_105594 + 0.3))) {
(void)({ const Value t266755 = p_105591; ({ const Value t266756[] = {Value(a2_105594), Value(0.0), Value(0.14), h4_105593, TX(17163), Value(0.0)}; invoke(t266755, NM(126), SITE(176407), t266756, uint32_t(6)); }); });
} }
(void)({ const Value t266757 = p_105591; ({ const Value t266758[] = {Value((-0.1)), Value(0.0), add(w_105592, Value(0.2)), Value(0.7), TX(17462), Value(0.0)}; invoke(t266757, NM(126), SITE(176408), t266758, uint32_t(6)); }); });
(void)({ const Value t266759 = p_105591; ({ const Value t266760[] = {Value((-0.1)), Value(0.7), add(w_105592, Value(0.2)), Value(0.03), TX(17463), Value(0.0)}; invoke(t266759, NM(126), SITE(176409), t266760, uint32_t(6)); }); });
(void)({ const Value t266761 = p_105591; ({ const Value t266762[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17059)}; invoke(t266761, NM(126), SITE(176410), t266762, uint32_t(5)); }); });
(void)({ const Value t266763 = p_105591; ({ const Value t266764[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266765 = p_105591; ({ const Value t266766[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17464)}), listed({Value(1.0), TX(17465)})}; invoke(t266765, NM(236), SITE(176411), t266766, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266763, NM(126), SITE(176412), t266764, uint32_t(6)); }); });
for (Walk t266767(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266767.next();) { const Value t266768 = listOf(t266767.now()); Value a2_105595 = element(t266768, 0.0); Value z_105596 = element(t266768, 1.0);
{
(void)({ const Value t266769 = p_105591; ({ const Value t266770[] = {a2_105595, Value(1.07), Value(0.4), Value((num(z_105596) * 0.6)), TX(17466), Value(0.0)}; invoke(t266769, NM(126), SITE(176413), t266770, uint32_t(6)); }); });
(void)({ const Value t266771 = p_105591; ({ const Value t266772[] = {listed({listed({Value((num(a2_105595) - 0.04)), Value((1.07 + (num(z_105596) * 0.6)))}), listed({add(a2_105595, Value(0.2)), add(Value(1.07), z_105596)}), listed({add(a2_105595, Value(0.44)), Value((1.07 + (num(z_105596) * 0.6)))})}), TX(17467), Value(0.0)}; invoke(t266771, NM(221), SITE(176414), t266772, uint32_t(3)); }); });
(void)({ const Value t266773 = p_105591; ({ const Value t266774[] = {add(a2_105595, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4109), Value(0.0)}; invoke(t266773, NM(126), SITE(176415), t266774, uint32_t(6)); }); });
}
}
(void)({ const Value t266775 = p_105591; ({ const Value t266776[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17059), G.INK20_5413}; invoke(t266775, NM(126), SITE(176416), t266776, uint32_t(6)); }); });
(void)({ const Value t266777 = p_105591; ({ const Value t266778[] = {TX(17468), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266777, NM(217), SITE(176417), t266778, uint32_t(4)); }); });
(void)({ const Value t266779 = p_105591; ({ const Value t266780[] = {TX(17469), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266779, NM(217), SITE(176418), t266780, uint32_t(4)); }); });
(void)({ const Value t266781 = p_105591; ({ const Value t266782[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17293)}; invoke(t266781, NM(126), SITE(176419), t266782, uint32_t(5)); }); });
for (Walk t266783(listed({listed({Value(4.4), TX(4073)}), listed({Value(4.62), TX(3856)}), listed({Value(4.84), TX(3831)}), listed({Value(5.06), TX(4282)})})); t266783.next();) { const Value t266784 = listOf(t266783.now()); Value a2_105597 = element(t266784, 0.0); Value c2_105598 = element(t266784, 1.0);
(void)({ const Value t266785 = p_105591; ({ const Value t266786[] = {a2_105597, Value(1.45), Value(function(w20184, "", 1, {c2_105598}, 2))}; invoke(t266785, NM(431), SITE(176420), t266786, uint32_t(3)); }); });
}
(void)({ const Value t266787 = p_105591; ({ const Value t266788[] = {Value(0.35), Value(1.05), Value(function(w20185, "", 1, {}, 2))}; invoke(t266787, NM(431), SITE(176421), t266788, uint32_t(3)); }); });
return undefined;
}
// X 168832
Value w20235(const Call& c) { (void)c;   const Value P14_105727 = c.fn->held_()[0]; const double M7_105716 = num(c.fn->held_()[1]);  Value a2_105728 = c[0]; 
return Value(((num(a2_105728) - num(get(P14_105727, NM(12), SITE(176644)))) * M7_105716));
}
// function 170497
Value w20480(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106462 = c.fn->held_()[0];  Value p2_106464 = c[0]; 
(void)({ const Value t269136 = p2_106464; ({ const Value t269137[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5468, Value(0.022)}; invoke(t269136, NM(175), SITE(177549), t269137, uint32_t(7)); }); });
(void)({ const Value t269138 = p2_106464; ({ const Value t269139[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106462, Value(0.015)}; invoke(t269138, NM(175), SITE(177550), t269139, uint32_t(7)); }); });
(void)({ const Value t269140 = p2_106464; ({ const Value t269141[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106462, G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269140, NM(126), SITE(177551), t269141, uint32_t(8)); }); });
(void)({ const Value t269142 = p2_106464; ({ const Value t269143[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17850), G.INK21_5468, Value(0.002)}; invoke(t269142, NM(216), SITE(177552), t269143, uint32_t(7)); }); });
(void)({ const Value t269144 = p2_106464; ({ const Value t269145[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17851), Value(0.0)}; invoke(t269144, NM(126), SITE(177553), t269145, uint32_t(6)); }); });
return undefined;
}
// function 170546
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value p_106504 = c[0]; Value w_106505 = c[1]; Value h4_106506 = c[2]; 
(void)({ const Value t269214[] = {p_106504, w_106505, h4_106506, made(SHAPE(2831), {Value(0.42), listed({TX(17865), TX(17866)}), listed({TX(17867), TX(17868)}), TX(17869), TX(17870)})}; call(G.FAR13_5519, undefined, t269214, uint32_t(4)); });
return undefined;
}
// function 170603
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value p_106545 = c[0]; Value w_106546 = c[1]; Value h4_106547 = c[2]; 
(void)({ const Value t269312[] = {p_106545, w_106546, h4_106547, TX(17896)}; call(G.boards10_5523, undefined, t269312, uint32_t(4)); });
(void)({ const Value t269313 = p_106545; ({ const Value t269314[] = {Value(0.23), Value((num(h4_106547) / 2.0)), Value(function(w20510, "", 1, {}, 2)), Value((-0.03))}; invoke(t269313, NM(431), SITE(177633), t269314, uint32_t(4)); }); });
return undefined;
}
// function 171004
Value w20594(const Call& c) { (void)c;     Value p3_106819 = c[0]; 
(void)({ const Value t270003 = p3_106819; ({ const Value t270004[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17639), Value(0.006), Value(0.003)}; invoke(t270003, NM(126), SITE(177956), t270004, uint32_t(8)); }); });
(void)({ const Value t270005 = p3_106819; ({ const Value t270006[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17639), Value(0.004), Value(0.003)}; invoke(t270005, NM(126), SITE(177957), t270006, uint32_t(8)); }); });
(void)({ const Value t270007 = p3_106819; ({ const Value t270008[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17639), Value(0.003)}; invoke(t270007, NM(183), SITE(177958), t270008, uint32_t(3)); }); });
return undefined;
}
// function 171074
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106861 = c[0]; 
return ({ const Value t270112 = p2_106861; ({ const Value t270113[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t270112, NM(216), SITE(178011), t270113, uint32_t(7)); }); });
}
// function 172210
Value w20810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107334 = c[0]; 
return glue({TX(18218), Value((num(({ const Value t271927 = get(self, NM(74), SITE(179795)); ({ const Value t271928[] = {c2_107334}; invoke(t271927, NM(2), SITE(179796), t271928, uint32_t(1)); }); })) - 1.0)), TX(13924), (truthy(get(c2_107334, NM(854), SITE(179797))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t271929[] = {get(c2_107334, NM(1954), SITE(179798))}; call(G.h3_5544, undefined, t271929, uint32_t(1)); }), (truthy(({ const Value t271931[] = {c2_107334}; call(G.sum4_5547, undefined, t271931, uint32_t(1)); })) ? glue({TX(18191), ({ const Value t271930[] = {c2_107334}; call(G.sum4_5547, undefined, t271930, uint32_t(1)); }), TX(4801)}) : TX(2)), TX(18092), ({ const Value t271932[] = {({ const Value t271933 = get(c2_107334, NM(854), SITE(179799)); truthy(t271933) ? t271933 : get(c2_107334, NM(476), SITE(179800)); })}; call(G.h3_5544, undefined, t271932, uint32_t(1)); }), TX(13917)});
}
// set 172430
Value w20913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107548 = c[0]; 
(void)({ const Value t272612 = get(self, NM(167), SITE(180464)); ({ const Value t272613[] = {o_107548}; invoke(t272612, NM(179), SITE(180465), t272613, uint32_t(1)); }); });
return undefined;
}
// function 173199
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value e_107662 = c[0]; 
Value x_107663 = get(get(get(e_107662, NM(3548), SITE(180932)), NM(2362), SITE(180933)), NM(7), SITE(180934));
if (equal(x_107663, TX(4745))) {
(void)f6068(TX(192), undefined);
}
if (equal(x_107663, TX(13943))) {
{
(void)f6024();
(void)f6044();
}
}
if (equal(x_107663, TX(4737))) {
(void)f6044();
}
if (equal(x_107663, TX(4802))) {
(void)f6068(TX(4802), undefined);
}
if (equal(x_107663, TX(18468))) {
(void)f6068(TX(4802), Value(true));
}
if (equal(x_107663, TX(2415))) {
(void)({ const bool t273132 = true; set(({ const Value t273131[] = {TX(4762)}; call(G.__5557, undefined, t273131, uint32_t(1)); }), NM(952), Value(t273132), SITE(180935)); t273132; });
}
return undefined;
}
// keyUp 173746
Value w21051(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5713)) {
{
(void)({ const Value t273550[] = {G.keyT_5713}; call(global(NM(1214), SITE(181359)), undefined, t273550, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (equal(G.keyIs_5714, TX(2750))) {
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273551[] = {Value(true)}; call(G.crank6_5727, undefined, t273551, uint32_t(1)); });
 } else { (void)({ const Value t273552[] = {Value(false)}; call(G.power_5719, undefined, t273552, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5714, TX(3235))) {
(void)({ const Value t273553[] = {TX(18483), TX(2), Value(1500.0)}; call(G.say3_6976, undefined, t273553, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273554 = G.cranking_5726; !truthy(t273554) ? t273554 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273555[] = {Value(false)}; call(G.crank6_5727, undefined, t273555, uint32_t(1)); });
if (((equal(G.keyIs_5714, TX(2750)) && ({ double t273558 = ({ Value t273557 = ({ const Value t273556 = global(NM(1028), SITE(181360)); invoke(t273556, NM(939), SITE(181361), nullptr, uint32_t(0)); }); (num(t273557) - num(G.keyAt_5715)); }); (t273558 < G.TAP2_5712); })) && !less(get(get(G.host3_5565, NM(939), SITE(181362)), NM(2322), SITE(181363)), Value(0.0), 1))) {
(void)({ const Value t273559[] = {Value(false)}; call(G.power_5719, undefined, t273559, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5714 = TX(2));
return undefined;
}
// sideWant 174157
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(181656)), NM(84), SITE(181657));
}
// function 174245
Value w21159(const Call& c) { (void)c;     const Value t274041 = listOf(c[0]); Value k_107845 = element(t274041, 0.0); Value n3_107846 = element(t274041, 1.0); 
return listed({k_107845, n3_107846});
}
// site 174828
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(1746), SITE(182446));
}
// point 174922
Value w21305(const Call& c) { Globals& G = *now_; (void)c;     Value e_107996 = c[0]; 
(void)({ Value t274817; t274817 = ({ const Value t274819 = ({ const Value t274818 = G.focusOn_5844; if (t274818.none()) goto L274816; get(t274818, NM(18), SITE(182548)); }); ({ const Value t274820[] = {TX(93)}; invoke(t274819, NM(2375), SITE(182549), t274820, uint32_t(1)); }); }); L274816: t274817; });
(void)(G.focusOn_5844 = e_107996);
if (truthy(e_107996)) {
{
(void)({ const Value t274821 = get(e_107996, NM(18), SITE(182550)); ({ const Value t274822[] = {TX(93)}; invoke(t274821, NM(232), SITE(182551), t274822, uint32_t(1)); }); });
(void)({ const Value t274823 = e_107996; ({ const Value t274824[] = {made(SHAPE(2696), {Value(true)})}; invoke(t274823, NM(3415), SITE(182552), t274824, uint32_t(1)); }); });
(void)({ const Value t274825 = e_107996; ({ const Value t274826[] = {made(SHAPE(2260), {TX(13850), TX(13850)})}; invoke(t274825, NM(3557), SITE(182553), t274826, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)w207, "germanyview.js:120 function"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)f2403, "nevadaview.js:76 rough"},
{(const void*)w2476, "nevadaland.js:64 function"},
{(const void*)w2613, "africalittles.js:16 function"},
{(const void*)f2776, "asiaview.js:396 r"}, {(const void*)w2776, "asiaview.js:396 r"},
{(const void*)f2902, "floridaview.js:92 done2"},
{(const void*)w2969, "floridaplaces.js:98 function"},
{(const void*)f2982, "floridaplaces.js:128 band5"},
{(const void*)w2995, "grains.js:7 fly2"},
{(const void*)f3010, "moonlock.js:52 soon2"},
{(const void*)w3398, "japankit.js:160 function"},
{(const void*)w3434, "japantokyo.js:58 function"},
{(const void*)f3539, "japantokyo.js:232 frontsCity"}, {(const void*)w3539, "japantokyo.js:232 frontsCity"},
{(const void*)f3699, "gallery.js:15 lo"}, {(const void*)w3699, "gallery.js:15 lo"},
{(const void*)f3734, "borewall.js:7 at14"},
{(const void*)f3778, "bridges.js:19 rail3"},
{(const void*)f3781, "bridges.js:30 q2"},
{(const void*)f3836, "sites.js:317 own8"},
{(const void*)f3886, "mend.js:21 cut3"},
{(const void*)w3976, "form3.js:146 function"},
{(const void*)f4033, "form3.js:165 top2"},
{(const void*)w4108, "houses.js:52 function"},
{(const void*)f4121, "lineup.js:41 crew"},
{(const void*)f4294, "wetland.js:24 W8"},
{(const void*)f4337, "skin.js:22 smooth3"},
{(const void*)f4403, "solid.js:42 top2"},
{(const void*)w4453, "solid.js:72 plan"},
{(const void*)f4488, "solid.js:87 U2"},
{(const void*)f4524, "solid.js:133 P14"},
{(const void*)f4528, "solid.js:136 e"},
{(const void*)w4545, "solid.js:151 function"},
{(const void*)f4578, "traffic.js:110 folk2"},
{(const void*)w4580, "traffic.js:151 function"},
{(const void*)f4590, "traffic.js:347 wallfront"},
{(const void*)f4635, "fleet.js:8 add10"},
{(const void*)f4642, "rows.js:8 even"},
{(const void*)w4755, "order.js:13 function"},
{(const void*)f4863, "builder.js:15 target"},
{(const void*)w4879, "builder.js:34 function"},
{(const void*)f4964, "story.js:587 away3"}, {(const void*)w4964, "story.js:587 away3"},
{(const void*)w5007, "career.js:351 function"},
{(const void*)f5031, "career.js:396 listing"},
{(const void*)f5063, "career.js:505 situation"},
{(const void*)w5064, "career.js:506 function"},
{(const void*)f5077, "career.js:658 u"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5255, "shoprudy.js:31 function"},
{(const void*)w5315, "shopmarta.js:21 function"},
{(const void*)w5361, "shopollie.js:20 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)w5543, "shophome.js:109 function"},
{(const void*)w5581, "shopshed.js:130 function"},
{(const void*)w5624, "shopshed.js:193 function"},
{(const void*)f5738, "shoppaint.js:18 painter"},
{(const void*)f5833, "shopacts.js:119 rub"},
{(const void*)w5945, "shopbig.js:34 function"},
{(const void*)w6098, "game:2 __export"},
{(const void*)w6106, "shim.js:2 function"},
{(const void*)w6226, "draw.js:221 function"},
{(const void*)w6332, "dials2.js:193 live"},
{(const void*)f6377, "dials2.js:310 tape2"},
{(const void*)w6387, "dials2.js:333 back"},
{(const void*)w6436, "dials2.js:438 function"},
{(const void*)w6444, "swaps.js:420 function"},
{(const void*)w6675, "dials.js:424 back"},
{(const void*)w6855, "clocks.js:261 function"},
{(const void*)w6897, "report.js:16 function"},
{(const void*)w6903, "report.js:18 function"},
{(const void*)w6917, "report.js:37 function"},
{(const void*)w7009, "motion.js:116 near"},
{(const void*)w7212, "germanchurches.js:17 function"},
{(const void*)w7220, "germanchurches.js:36 draw"},
{(const void*)w7239, "germanydom.js:20 lit3"},
{(const void*)w7251, "germanydom.js:42 function"},
{(const void*)w7258, "germanydom.js:51 wet"},
{(const void*)w7328, "alpsview.js:72 function"},
{(const void*)w7341, "alpsview.js:79 function"},
{(const void*)w7382, "alpsview.js:150 maypole"},
{(const void*)w7514, "germanyland.js:44 tanks"},
{(const void*)w7534, "germanyland.js:66 has"},
{(const void*)w7543, "germanyland.js:71 function"},
{(const void*)w7654, "germanylittles.js:103 function"},
{(const void*)w7757, "roadhorn.js:58 do"},
{(const void*)w7762, "roadhorn.js:66 function"},
{(const void*)w7829, "roadclose.js:16 tail"},
{(const void*)w7831, "roadclose.js:21 step"},
{(const void*)w7882, "roadroom.js:12 constructor"},
{(const void*)w7975, "roadround.js:31 step"},
{(const void*)w8066, "figure.js:35 engine"},
{(const void*)w8068, "figure.js:37 kneel"},
{(const void*)w8190, "fauna.js:118 function"},
{(const void*)w8199, "wildkin.js:11 furry"},
{(const void*)w8244, "roadside.js:46 cell"},
{(const void*)w8252, "roadside.js:53 rail"},
{(const void*)w8257, "roadside.js:64 kerb"},
{(const void*)w8445, "stationlocal.js:32 table3"},
{(const void*)w8499, "stationplays.js:80 function"},
{(const void*)w8607, "stationlife.js:72 r"},
{(const void*)g8627, "stationlife.js:99 until"}, {(const void*)w8627, "stationlife.js:99 until"},
{(const void*)w8640, "stationlife.js:105 front"},
{(const void*)w8706, "stationlife.js:184 function"},
{(const void*)w8792, "stationlife.js:262 cone"},
{(const void*)w8806, "stationlife.js:263 handcart"},
{(const void*)w9024, "shopwrecks.js:1 outside"},
{(const void*)w9083, "shopthings.js:1 spanner"},
{(const void*)w9146, "roadage.js:91 function"},
{(const void*)w9211, "cloudpaint.js:77 bank2"},
{(const void*)w9223, "cloudpaint.js:125 len"},
{(const void*)w9229, "cloudpaint.js:142 hook"},
{(const void*)w9241, "cloudpaint.js:165 ac"},
{(const void*)w9332, "wild.js:8 when"},
{(const void*)w9353, "wild.js:45 fly"},
{(const void*)w9384, "wild.js:91 function"},
{(const void*)w9404, "wild.js:135 function"},
{(const void*)w9431, "weatherview.js:45 sky"},
{(const void*)w9461, "weatherview.js:102 sunk"},
{(const void*)w9514, "shopthings.js:44 wheel3"},
{(const void*)w9516, "shopthings.js:48 caliper"},
{(const void*)w9578, "shopthings.js:132 plant2"},
{(const void*)w9580, "shopthings.js:133 function"},
{(const void*)w9581, "shopthings.js:134 torquecase"},
{(const void*)w9622, "shopwrecks.js:79 pen3"},
{(const void*)w9774, "roadview.js:114 spiky"},
{(const void*)w9838, "alpssights.js:55 palewall"},
{(const void*)w9884, "alpsvillage.js:16 over5"},
{(const void*)w10002, "alpsregions.js:44 function"},
{(const void*)w10005, "alpslittles.js:4 warm6"},
{(const void*)w10069, "alps.js:45 function"},
{(const void*)w10159, "nevadaview.js:202 ranch"},
{(const void*)w10217, "nevadaview.js:278 hitcher"},
{(const void*)w10238, "nevadaview.js:311 function"},
{(const void*)w10270, "nevadaland.js:23 function"},
{(const void*)w10300, "nevadaland.js:125 greats"},
{(const void*)w10303, "nevadaland.js:125 function"},
{(const void*)w10309, "nevadaland.js:143 function"},
{(const void*)w10338, "nevadaregions.js:22 species"},
{(const void*)w10522, "nevadasights.js:165 hotspring"},
{(const void*)w10553, "nevadalittles.js:36 saltcamp"},
{(const void*)w10585, "nevadalittles.js:84 mapreaders"},
{(const void*)w10667, "nevadalittles.js:180 cattletrail"},
{(const void*)w10675, "nevadacity.js:5 kit4"},
{(const void*)w10906, "africalittles.js:68 nguni"},
{(const void*)w10935, "africalittles.js:97 devil"},
{(const void*)w10971, "africaview.js:32 function"},
{(const void*)w10985, "africaview.js:45 function"},
{(const void*)w11020, "africaview.js:78 shipwreck"},
{(const void*)w11069, "africamarket.js:5 function"},
{(const void*)w11087, "africamarket.js:19 function"},
{(const void*)w11171, "asiaview.js:45 bamboo"},
{(const void*)w11275, "asiaview.js:340 glow"},
{(const void*)w11318, "asiaplaces.js:18 toddy"},
{(const void*)w11320, "asiaplaces.js:18 treefern"},
{(const void*)w11339, "asiaplaces.js:161 function"},
{(const void*)f11454, "africaplaces.js:128 u"},
{(const void*)w11577, "africa.js:56 function"},
{(const void*)w11605, "africa.js:152 dry"},
{(const void*)w11940, "floridaplaces.js:20 roll3"},
{(const void*)w11947, "floridaplaces.js:32 lagoon"},
{(const void*)w11968, "floridaplaces.js:154 newstower"},
{(const void*)w12004, "floridaplaces.js:192 function"},
{(const void*)w12092, "floridaplaces.js:278 function"},
{(const void*)w12172, "florida.js:64 species"},
{(const void*)w12174, "florida.js:65 function"},
{(const void*)w12183, "florida.js:80 species"},
{(const void*)w12384, "moontown.js:109 boatup"},
{(const void*)w12485, "moonlockview.js:12 spanIn"},
{(const void*)w12609, "dreamview.js:63 add6"},
{(const void*)w12665, "dreamview.js:192 function"},
{(const void*)f12788, "japantokyo.js:32 r"},
{(const void*)w12814, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12831, "japantowns.js:14 brackets"},
{(const void*)w12865, "japanplaces.js:33 function"},
{(const void*)w12900, "japanplaces.js:64 squidboats"},
{(const void*)w12929, "japanplaces.js:96 reflect"},
{(const void*)w12968, "japanlittles.js:52 jizo"},
{(const void*)w12976, "japanlittles.js:60 dogwalk"},
{(const void*)w13167, "stamps.js:17 tools"},
{(const void*)w13352, "sites.js:103 reel"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)w13693, "moon.js:157 function"},
{(const void*)w13702, "moon.js:158 function"},
{(const void*)w13752, "moon.js:192 step"},
{(const void*)w13804, "form3.js:12 cross3"},
{(const void*)w13937, "scene.js:10 mixc10"},
{(const void*)w13979, "scene.js:84 function"},
{(const void*)w14345, "traffic.js:87 back"},
{(const void*)w14392, "traffic.js:185 lid"},
{(const void*)w14451, "traffic.js:283 lid"},
{(const void*)w14505, "traffic.js:370 first"},
{(const void*)w14507, "traffic.js:371 nose"},
{(const void*)w14620, "traffic.js:586 wire2"},
{(const void*)w14709, "eight.js:15 hull4"},
{(const void*)w14868, "young.js:596 draw"},
{(const void*)w15005, "icons.js:338 front"},
{(const void*)w15068, "cars3.js:159 draw"},
{(const void*)w15208, "hoods.js:57 draw"},
{(const void*)w15251, "hoods.js:109 draw"},
{(const void*)f15335, "maker.js:31 id"},
{(const void*)w15354, "mirror.js:19 car"},
{(const void*)w15376, "rules.js:45 footOf"},
{(const void*)w15453, "folk.js:7 drop"},
{(const void*)f15493, "others.js:30 n3"},
{(const void*)w15577, "view.js:25 trail"},
{(const void*)w15613, "view.js:76 function"},
{(const void*)w15723, "street.js:23 door"},
{(const void*)w15779, "cars2.js:15 door"},
{(const void*)w15909, "scene.js:137 bow"},
{(const void*)w15921, "scene.js:149 pickup"},
{(const void*)w15965, "scene.js:315 engineGoes"},
{(const void*)w15997, "scene.js:425 stuck"},
{(const void*)w16007, "scene.js:500 camera"},
{(const void*)w16116, "ride.js:6 clamp20"},
{(const void*)w16139, "ride.js:50 roof"},
{(const void*)w16233, "profile.js:14 function"},
{(const void*)f16257, "garage.js:35 tidy"},
{(const void*)w16290, "garage.js:79 save"},
{(const void*)w16450, "surroundlife.js:38 function"},
{(const void*)w16527, "surroundlife.js:119 function"},
{(const void*)w16616, "surroundlife.js:206 warm14"},
{(const void*)w16624, "surroundlife.js:209 function"},
{(const void*)w16711, "surround.js:102 function"},
{(const void*)w16810, "surround.js:212 takes"},
{(const void*)w16813, "surround.js:216 far7"},
{(const void*)w16853, "surround.js:263 do"},
{(const void*)w16889, "station.js:67 takes"},
{(const void*)w16937, "station.js:153 function"},
{(const void*)w16955, "station.js:188 function"},
{(const void*)g16961, "station.js:205 bedOn"}, {(const void*)w16961, "station.js:205 bedOn"},
{(const void*)w16981, "station.js:232 mix"},
{(const void*)w16997, "radio.js:35 function"},
{(const void*)w17046, "announcer.js:64 function"},
{(const void*)w17271, "venue.js:127 function"},
{(const void*)w17381, "tour.js:49 slope"},
{(const void*)w17407, "tour.js:86 guests"},
{(const void*)w17612, "story.js:132 ask"},
{(const void*)w17844, "career.js:16 round52"},
{(const void*)w17925, "career.js:245 noRuns"},
{(const void*)w17955, "career.js:312 feelAt"},
{(const void*)w18005, "career.js:457 rounds"},
{(const void*)w18079, "career.js:501 title"},
{(const void*)w18130, "career.js:562 sell"},
{(const void*)w18231, "career.js:704 tripFuel"},
{(const void*)w18281, "career.js:962 week"},
{(const void*)w18357, "career.js:1017 function"},
{(const void*)w18361, "career.js:1018 function"},
{(const void*)w18404, "career.js:1047 function"},
{(const void*)w18487, "careerrun.js:114 function"},
{(const void*)w18526, "shoprudy.js:68 function"},
{(const void*)w18539, "shoprudy.js:72 function"},
{(const void*)w18709, "shopollie.js:87 mixc14"},
{(const void*)w18820, "shopollie.js:192 function"},
{(const void*)w18842, "shophome.js:1 plan"},
{(const void*)w18848, "shopdrive.js:1 DIM"},
{(const void*)w18871, "shopdrive.js:26 light3"},
{(const void*)w18899, "shopdrive.js:68 function"},
{(const void*)w18981, "shophome.js:100 function"},
{(const void*)w18998, "shophome.js:131 function"},
{(const void*)f19247, "shoplife.js:28 far7"},
{(const void*)w19248, "shoplife.js:28 at"},
{(const void*)w19381, "shopsound.js:27 function"},
{(const void*)w19404, "shopsound.js:46 function"},
{(const void*)w19423, "shop.js:24 save"},
{(const void*)w19464, "shop.js:61 function"},
{(const void*)w19494, "shop.js:92 function"},
{(const void*)w19505, "shop.js:106 function"},
{(const void*)w19548, "shopview.js:33 job"},
{(const void*)f19571, "shopdeal.js:16 has9"},
{(const void*)w19592, "shopdeal.js:50 function"},
{(const void*)w19596, "shopdeal.js:54 function"},
{(const void*)w19639, "shopbig.js:57 function"},
{(const void*)w19691, "firstplaces.js:12 who3"},
{(const void*)w19720, "firstplaces.js:68 function"},
{(const void*)w19754, "firstplaces.js:119 function"},
{(const void*)w19797, "firstevening.js:36 constructor"},
{(const void*)w19851, "firstevening.js:148 function"},
{(const void*)w19894, "firstevening.js:186 function"},
{(const void*)w20119, "weekcard.js:127 function"},
{(const void*)w20138, "weekcard.js:140 lock"},
{(const void*)w20145, "weekcard.js:146 back"},
{(const void*)w20170, "weekcard.js:160 function"},
{(const void*)w20183, "weekcard.js:173 back"},
{(const void*)w20235, "weekcard.js:209 X"},
{(const void*)w20480, "storyart.js:168 function"},
{(const void*)w20495, "storyart.js:177 function"},
{(const void*)w20509, "storyart.js:183 function"},
{(const void*)w20594, "storyart.js:211 function"},
{(const void*)w20605, "storyart.js:214 function"},
{(const void*)w20810, "careerview.js:176 function"},
{(const void*)w20913, "storyvoice.js:16 set"},
{(const void*)w20985, "main.js:192 function"},
{(const void*)w21051, "main.js:282 keyUp"},
{(const void*)w21122, "main.js:337 sideWant"},
{(const void*)w21159, "main.js:370 function"},
{(const void*)w21276, "main.js:478 site"},
{(const void*)w21305, "main.js:493 point"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
