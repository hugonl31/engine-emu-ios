#include "game.hpp"
// carLies 9919
Value f84(Value D9_7578, Value ground5_7579, Value X_7580, Value z_7581, double len2_7582, Value dir_7583, double near13_7584, double soft9_7585, double foot8_7586) { Globals& G = *now_; if (missing(soft9_7585)) soft9_7585 = 0.0; if (missing(foot8_7586)) foot8_7586 = 0.0; 
double high4_7587 = ((len2_7582 > 7.0) ? 3.4 : ((len2_7582 < 3.0) ? 0.95 : 1.0)); Value o_7588 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7589 = t763.now();
{
for (Walk t764(((len2_7582 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7590 = t764.now();
{
double dz_7591 = ((num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(e_7590)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7589)) * foot8_7586)); Value a2_7592 = add(add(X_7580, Value((num(e_7590) * len2_7582))), Value((Jsign(num(e_7590)) * foot8_7586)));
(void)({ const Value t765 = o_7588; ({ const Value t766[] = {listed({a2_7592, ({ const Value t767[] = {a2_7592, add(z_7581, Value(dz_7591))}; call(ground5_7579, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7584, num(add(z_7581, Value(dz_7591)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7582 > 7.0) ? G.BOX2_363 : G.CAR_362)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7593 = element(t769, 0.0); Value h4_7594 = element(t769, 1.0);
{
double dz_7595 = (num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(u_7593)) < 0.45)) ? 1.0 : 0.55));
double T4_7596 = (num(h4_7594) * high4_7587); double r_7597 = (foot8_7586 + ((soft9_7585 * T4_7596) * Jhypot(1.0, num(get(D9_7578, NM(183), SITE(602)))))); Value a2_7598 = ({ Value t771 = ({ Value t770 = add(X_7580, Value(((num(u_7593) * len2_7582) * num(dir_7583)))); add(t770, Value((num(get(D9_7578, NM(7), SITE(603))) * T4_7596))); }); add(t771, Value((Jsign((num(u_7593) * num(dir_7583))) * r_7597))); }); double b_7599 = Jmax(near13_7584, num(add(({ Value t772 = add(z_7581, Value(dz_7595)); add(t772, Value((num(get(D9_7578, NM(108), SITE(604))) * T4_7596))); }), Value((Jsign(num(side7_7589)) * r_7597)))));
(void)({ const Value t773 = o_7588; ({ const Value t774[] = {listed({a2_7598, ({ const Value t775[] = {a2_7598, Value(b_7599)}; call(ground5_7579, undefined, t775, uint32_t(2)); }), Value(b_7599)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7588;
}
// function 11573
Value w189(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8493 = c[0]; Value i_8494 = c[1]; 
return ({ const Value t2275 = c2_8408; const Value t2276 = element(t2275, (truthy(i_8494) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8493, 2.0), element(p_8493, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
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
// function 19987
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3];  Value p_10223 = c[0]; Value i_10224 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10218), Value(56.0), i_10224}; call(G.hash_226, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10223, 0.0); Value t5705 = element(p_10223, 1.0); Value t5706 = add(Value((id_10218 * 7.0)), i_10224); f460(c2_10211, T4_10215, t5704, t5705, t5706, look7_10217, made(SHAPE(74), {({ const Value t5703 = element(p_10223, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// arm3 20041
Value f468(double dx_10259, Value R3_10233, Value jac_10238, Value sk_10237, Value T4_10229, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
const Value t5803 = listOf(({ const Value t5802[] = {listed({add(element(get(R3_10233, NM(549), SITE(3739)), 0.0), Value(dx_10259)), Value((num(element(get(R3_10233, NM(549), SITE(3740)), 1.0)) - 0.05))}), get(R3_10233, NM(552), SITE(3741)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_708, undefined, t5802, uint32_t(5)); })); Value a2_10260 = element(t5803, 0.0); Value e_10261 = element(t5803, 1.0); Value h4_10262 = element(t5803, 2.0);
(void)f465(listed({a2_10260, e_10261}), 0.09, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ Value t5804 = listed({e_10261, h4_10262}); f465(t5804, 0.075, (truthy(get(R3_10233, NM(276), SITE(3742))) ? sk_10237 : jac_10238), c2_10227, big3_10241, ink_10230, w_10231); });
(void)({ const Value t5806 = (truthy(get(R3_10233, NM(276), SITE(3743))) ? sk_10237 : ({ const Value t5805[] = {TX(248)}; call(T4_10229, undefined, t5805, uint32_t(1)); })); set(c2_10227, NM(25), t5806, SITE(3744)); t5806; });
(void)({ const Value t5807 = c2_10227; invoke(t5807, NM(159), SITE(3745), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_10227; ({ const Value t5809[] = {element(h4_10262, 0.0), element(h4_10262, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_685)}; invoke(t5808, NM(175), SITE(3746), t5809, uint32_t(5)); }); });
(void)({ const Value t5810 = c2_10227; invoke(t5810, NM(161), SITE(3747), nullptr, uint32_t(0)); });
return undefined;
}
// under2 20588
Value f490(Value c2_10432, Value o_10433, Value x_10434, double y_10435, double m3_10436, double a2_10437, Value dark5_10438, Value time_10439, bool lit6_10440) { Globals& G = *now_; 
if ((!truthy(get(o_10433, NM(577), SITE(4091))) && !truthy(({ const Value t6167 = get(o_10433, NM(578), SITE(4092)); !truthy(t6167) ? t6167 : get(o_10433, NM(72), SITE(4093)); })))) {
return undefined;
}
(void)({ const Value t6168 = c2_10432; invoke(t6168, NM(31), SITE(4094), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_10432; ({ const Value t6170[] = {x_10434, Value(y_10435)}; invoke(t6169, NM(180), SITE(4095), t6170, uint32_t(2)); }); });
(void)({ const Value t6171 = c2_10432; ({ const Value t6172[] = {Value((-a2_10437))}; invoke(t6171, NM(556), SITE(4096), t6172, uint32_t(1)); }); });
(void)({ const Value t6173 = TX(296); set(c2_10432, NM(220), t6173, SITE(4097)); t6173; });

if (truthy(get(o_10433, NM(577), SITE(4098)))) {
{
(void)({ const Value t6174 = TX(97); set(c2_10432, NM(220), t6174, SITE(4099)); t6174; });
Value q2_10449 = ({ const Value t6175[] = {get(o_10433, NM(577), SITE(4100))}; call(G.hexOf_738, undefined, t6175, uint32_t(1)); }); double A3_10450 = (0.1 + (0.62 * num(dark5_10438))); double L3_10451 = (num(get(o_10433, NM(58), SITE(4101))) * m3_10436);
(void)f491(0.0, (0.1 * m3_10436), (L3_10451 * 0.62), (0.85 * m3_10436), q2_10449, A3_10450, c2_10432);
(void)({ const Value t6177 = ({ const Value t6176[] = {q2_10449, Value((0.25 + (0.7 * num(dark5_10438))))}; call(G.rgba_737, undefined, t6176, uint32_t(2)); }); set(c2_10432, NM(25), t6177, SITE(4102)); t6177; });
(void)({ const Value t6178 = c2_10432; ({ const Value t6179[] = {Value(((-L3_10451) * 0.27)), Value(((-0.17) * m3_10436)), Value((L3_10451 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10436)))}; invoke(t6178, NM(44), SITE(4103), t6179, uint32_t(4)); }); });
(void)({ const Value t6180 = TX(296); set(c2_10432, NM(220), t6180, SITE(4104)); t6180; });
}
}
if (truthy(({ const Value t6181 = get(o_10433, NM(578), SITE(4105)); !truthy(t6181) ? t6181 : get(o_10433, NM(72), SITE(4106)); }))) {
{
Value C22_10452 = ({ Value t6182 = G.COLS_736; element(t6182, get(o_10433, NM(72), SITE(4107))); }); double t_10453 = ({ double t6183 = (num(time_10439) * 2.0); (t6183 * G.TAU13_712); }); double s2_10454 = (0.5 + (0.5 * std::sin(num(add(Value(t_10453), ({ const Value t6184 = get(o_10433, NM(49), SITE(4108)); truthy(t6184) ? t6184 : Value(0.0); })))))); double A3_10455 = (0.05 + ((lit6_10440 ? 0.13 : (truthy(get(o_10433, NM(523), SITE(4109))) ? 0.2 : 0.32)) * num(dark5_10438)));
(void)({ double t6185 = (((-num(get(o_10433, NM(114), SITE(4110)))) * 1.2) * m3_10436); f491(t6185, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 0.0), (A3_10455 * (0.35 + (0.65 * s2_10454))), c2_10432); });
(void)({ double t6186 = ((num(get(o_10433, NM(114), SITE(4111))) * 1.2) * m3_10436); f491(t6186, ((-0.2) * m3_10436), (9.0 * m3_10436), (2.6 * m3_10436), element(C22_10452, 1.0), (A3_10455 * (1.0 - (0.65 * s2_10454))), c2_10432); });
}
}
(void)({ const Value t6187 = c2_10432; invoke(t6187, NM(38), SITE(4112), nullptr, uint32_t(0)); });
return undefined;
}
// lid 25607
Value w559(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value c2_10980 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
Value X_11013 = add(x_10991, Value(0.02)); double Y_11014 = (num(y_10992) - 0.15); Value q2_11015 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f556(listed({listed({X_11013, Value((Y_11014 + 0.06))}), listed({x_10991, y_10992})}), 0.014, undefined, line8_10984, c2_10980, w_10981);
(void)({ const Value t7751 = c2_10980; invoke(t7751, NM(159), SITE(5297), nullptr, uint32_t(0)); });
(void)({ const Value t7752 = q2_11015; ({ const Value t7753[] = {Value(function(w560, "", 2, {q2_11015, c2_10980, X_11013, Value(Y_11014)}, 2))}; invoke(t7752, NM(21), SITE(5298), t7753, uint32_t(1)); }); });
(void)({ const Value t7754 = c2_10980; ({ const Value t7755[] = {add(X_11013, element(element(q2_11015, 0.0), 0.0)), add(Value(Y_11014), element(element(q2_11015, 0.0), 1.0)), add(X_11013, Value((num(({ Value t7756 = element(element(q2_11015, 0.0), 0.0); add(t7756, element(element(q2_11015, 1.0), 0.0)); })) / 2.0))), Value((Y_11014 + (num(({ Value t7757 = element(element(q2_11015, 0.0), 1.0); add(t7757, element(element(q2_11015, 1.0), 1.0)); })) / 2.0)))}; invoke(t7754, NM(212), SITE(5299), t7755, uint32_t(4)); }); });
(void)({ const Value t7760 = ({ const Value t7758[] = {({ const Value t7759 = get(o_10989, NM(670), SITE(5300)); truthy(t7759) ? t7759 : TX(340); })}; call(tint4_10983, undefined, t7758, uint32_t(1)); }); set(c2_10980, NM(25), t7760, SITE(5301)); t7760; });
(void)({ const Value t7761 = c2_10980; invoke(t7761, NM(161), SITE(5302), nullptr, uint32_t(0)); });
if (less(w_10981, Value(0.12), 0)) {
{
(void)({ const Value t7762 = line8_10984; set(c2_10980, NM(158), t7762, SITE(5303)); t7762; });
(void)({ const double t7763 = (0.7 * num(w_10981)); set(c2_10980, NM(162), Value(t7763), SITE(5304)); t7763; });
(void)({ const Value t7764 = c2_10980; invoke(t7764, NM(163), SITE(5305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7765[] = {listed({listed({add(X_11013, Value(0.04)), Value((Y_11014 + 0.06))}), listed({add(X_11013, Value(0.115)), Value((Y_11014 + 0.068))}), listed({add(X_11013, Value(0.142)), Value((Y_11014 - 0.03))}), listed({add(X_11013, Value(0.05)), Value((Y_11014 - 0.03))})}), ({ const Value t7766[] = {TX(341)}; call(tint4_10983, undefined, t7766, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t7765, uint32_t(3)); });
return undefined;
}
// cone 25661
Value w568(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value o_10989 = c.fn->held_()[5];   
(void)({ const Value t7816[] = {listed({listed({Value((num(x_10991) - 0.03)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.008)), Value((num(y_10992) - 0.08))})}), ({ const Value t7817[] = {TX(350)}; call(tint4_10983, undefined, t7817, uint32_t(1)); })}; call(area5_10986, undefined, t7816, uint32_t(2)); });
(void)({ const Value t7818[] = {add(x_10991, Value(0.008)), add(y_10992, Value(0.1)), Value(0.055), ({ const Value t7819[] = {({ const Value t7820 = get(o_10989, NM(149), SITE(5318)); truthy(t7820) ? t7820 : TX(351); })}; call(tint4_10983, undefined, t7819, uint32_t(1)); })}; call(disc_10987, undefined, t7818, uint32_t(4)); });
return undefined;
}
// head6 26608
Value f669(double X_11292, double Y_11293, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
return listed({({ Value t8987 = element(N8_11139, 0.0); add(t8987, Value((({ double t8986 = (X_11292 * num(({ const Value t8984[] = {ha_11140}; call(G.cos3_869, undefined, t8984, uint32_t(1)); }))); (t8986 - (Y_11293 * num(({ const Value t8985[] = {ha_11140}; call(G.sin3_868, undefined, t8985, uint32_t(1)); })))); }) * hs_11137))); }), ({ Value t8991 = element(N8_11139, 1.0); add(t8991, Value((({ double t8990 = (X_11292 * num(({ const Value t8988[] = {ha_11140}; call(G.sin3_868, undefined, t8988, uint32_t(1)); }))); (t8990 + (Y_11293 * num(({ const Value t8989[] = {ha_11140}; call(G.cos3_869, undefined, t8989, uint32_t(1)); })))); }) * hs_11137))); })});
}
// go4 28021
Value f714(double off3_11695, double S37_11696, double up6_11697, Value going2_11666, Value f3_11683, double ph_11665) { Globals& G = *now_; 
if (!truthy(going2_11666)) {
return listed({Value((truthy(f3_11683) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11698 = Jmod((ph_11665 + off3_11695), 1.0); double d_11699 = 0.62;
if ((p_11698 < d_11699)) {
return listed({Value((S37_11696 * (1.0 - ((2.0 * p_11698) / d_11699)))), Value(0.0)});
}
double u_11700 = ((p_11698 - d_11699) / (1.0 - d_11699)); double v_11701 = ((u_11700 * u_11700) * (3.0 - (2.0 * u_11700)));
return listed({Value((S37_11696 * ((-1.0) + (2.0 * v_11701)))), Value((up6_11697 * Jpow(num(({ const Value t10808[] = {Value((u_11700 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t10808, uint32_t(1)); })), 1.2)))});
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
// function 31613
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12915 = c[0]; 
Value l_12916 = ({ const Value t14297[] = {S37_12915, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1109, undefined, t14297, uint32_t(3)); }); Value b_12917 = ({ const Value t14298 = S37_12915; ({ const Value t14299[] = {TX(945), get(S37_12915, NM(7), SITE(9082)), Value((num(get(S37_12915, NM(108), SITE(9083))) - 0.1))}; invoke(t14298, NM(927), SITE(9084), t14299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14300 = S37_12915; ({ Arr* t14301 = array(1); spread(t14301, ({ const Value t14302 = l_12916; ({ const Value t14303[] = {Value(function(w921, "", 2, {S37_12915}, 2))}; invoke(t14302, NM(16), SITE(9085), t14303, uint32_t(1)); }); })); const Value t14301r = invoke(t14300, NM(270), SITE(9086), t14301->a, uint32_t(t14301->n)); keep(t14301); t14301r; }); })});
double at14_12918 = 0.0;
{ double i_12921 = 0.0;
for (; (i_12921 < 9.0); (i_12921 = (i_12921 + 1.0))) {
{
double to_12922 = Jmod(({ double t14307 = (at14_12918 + 1.0); (t14307 + (truthy(({ const Value t14305 = S37_12915; ({ const Value t14306[] = {Value(0.5)}; invoke(t14305, NM(221), SITE(9087), t14306, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12923 = element(l_12916, at14_12918); Value q2_12924 = element(l_12916, to_12922);
(void)(co_await Each{({ const Value t14308 = p_12923; ({ const Value t14309[] = {({ Value t14311 = get(b_12917, NM(7), SITE(9088)); add(t14311, Value((({ Value t14310 = get(q2_12924, NM(7), SITE(9089)); less(t14310, get(p_12923, NM(7), SITE(9090)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12915, NM(108), SITE(9091)), made(SHAPE(191), {Value(true)})}; invoke(t14308, NM(918), SITE(9092), t14309, uint32_t(3)); }); })});
(void)({ const double t14313 = (({ Value t14312 = get(q2_12924, NM(7), SITE(9093)); less(t14312, get(p_12923, NM(7), SITE(9094)), 1); }) ? 1.0 : (-1.0)); set(p_12923, NM(114), Value(t14313), SITE(9095)); t14313; });
(void)({ const Value t14314 = S37_12915; ({ const Value t14315[] = {TX(945), Value((-20.0)), p_12923}; invoke(t14314, NM(902), SITE(9096), t14315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14316 = p_12923; ({ const Value t14317[] = {TX(765), Value(0.5)}; invoke(t14316, NM(922), SITE(9097), t14317, uint32_t(2)); }); })});
Value x02_12925 = get(b_12917, NM(7), SITE(9098));
double t_12926 = 0.0;
while ((t_12926 < 1.0)) {
{
(void)(t_12926 = ({ double t14318 = t_12926; (t14318 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14321 = add(x02_12925, Value(({ double t14320 = (({ Value t14319 = get(q2_12924, NM(7), SITE(9099)); (num(t14319) - (less(get(q2_12924, NM(7), SITE(9100)), x02_12925, 1) ? 0.4 : (-0.4))); }) - num(x02_12925)); (t14320 * Jmin(1.0, t_12926)); }))); set(b_12917, NM(7), t14321, SITE(9101)); t14321; });
(void)({ const double t14326 = Jmax(0.0, ({ double t14325 = ({ double t14324 = (num(({ const Value t14322 = S37_12915; ({ const Value t14323[] = {Value(0.9), Value(1.0)}; invoke(t14322, NM(115), SITE(9102), t14323, uint32_t(2)); }); })) * 2.2); (t14324 * t_12926); }); (t14325 * (1.0 - t_12926)); })); set(b_12917, NM(635), Value(t14326), SITE(9103)); t14326; });
}
}
(void)({ const double t14327 = 0.0; set(b_12917, NM(635), Value(t14327), SITE(9104)); t14327; });
(void)(at14_12918 = to_12922);
if (truthy(({ const Value t14328 = S37_12915; ({ const Value t14329[] = {Value(0.12)}; invoke(t14328, NM(221), SITE(9105), t14329, uint32_t(1)); }); }))) {
{
(void)({ const Value t14330 = S37_12915; ({ const Value t14331[] = {TX(791), Value((-18.0)), q2_12924}; invoke(t14330, NM(902), SITE(9106), t14331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14332 = q2_12924; ({ const Value t14333[] = {TX(791), Value(2.0)}; invoke(t14332, NM(922), SITE(9107), t14333, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14334 = true; set(b_12917, NM(928), Value(t14334), SITE(9108)); t14334; });
(void)(co_await Each{({ const Value t14335 = S37_12915; ({ Arr* t14336 = array(1); spread(t14336, ({ const Value t14337 = l_12916; ({ const Value t14338[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14337, NM(16), SITE(9109), t14338, uint32_t(1)); }); })); const Value t14336r = invoke(t14335, NM(270), SITE(9110), t14336->a, uint32_t(t14336->n)); keep(t14336); t14336r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31690
Value w939(const Call& c) { (void)c;     Value a2_12952 = c[0]; 
return ({ const Value t14478 = a2_12952; ({ const Value t14479[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14478, NM(922), SITE(9199), t14479, uint32_t(3)); }); });
}
// function 31739
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12965 = c.fn->held_()[0]; Box* i_12977 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14590 = S37_12965; ({ const Value t14591[] = {Value((num(i_12977->v) * 4.0))}; invoke(t14590, NM(856), SITE(9275), t14591, uint32_t(1)); }); })});
Value b_12978 = ({ const Value t14592 = S37_12965; ({ const Value t14593[] = {TX(684), TX(9)}; invoke(t14592, NM(920), SITE(9276), t14593, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14594 = b_12978; ({ const Value t14595[] = {({ Value t14596 = add(get(S37_12965, NM(7), SITE(9277)), Value(2.2)); add(t14596, Value((num(i_12977->v) * 0.7))); }), get(S37_12965, NM(108), SITE(9278))}; invoke(t14594, NM(918), SITE(9279), t14595, uint32_t(2)); }); })});
(void)({ const double t14597 = (-1.0); set(b_12978, NM(114), Value(t14597), SITE(9280)); t14597; });
(void)(co_await Each{({ const Value t14598 = b_12978; ({ const Value t14599[] = {({ const Value t14600 = S37_12965; ({ const Value t14601[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14600, NM(919), SITE(9281), t14601, uint32_t(4)); }); }), ({ const Value t14602 = S37_12965; ({ const Value t14603[] = {Value(22.0), Value(34.0)}; invoke(t14602, NM(115), SITE(9282), t14603, uint32_t(2)); }); })}; invoke(t14598, NM(922), SITE(9283), t14599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14604 = b_12978; ({ const Value t14605[] = {TX(974), Value(3.0)}; invoke(t14604, NM(922), SITE(9284), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = b_12978; ({ const Value t14607[] = {Value(1.0)}; invoke(t14606, NM(924), SITE(9285), t14607, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31824
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12998 = c[0]; 
Value l_12999 = ({ const Value t14717[] = {S37_12998, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1109, undefined, t14717, uint32_t(3)); });
(void)(co_await Each{({ const Value t14718 = S37_12998; ({ Arr* t14719 = array(1); spread(t14719, ({ const Value t14720 = l_12999; ({ const Value t14721[] = {Value(function(w963, "", 2, {S37_12998}, 2))}; invoke(t14720, NM(16), SITE(9370), t14721, uint32_t(1)); }); })); const Value t14719r = invoke(t14718, NM(270), SITE(9371), t14719->a, uint32_t(t14719->n)); keep(t14719); t14719r; }); })});
(void)({ const double t14722 = 1.0; set(element(l_12999, 0.0), NM(114), Value(t14722), SITE(9372)); t14722; });
(void)({ Value t14725 = element(l_12999, 1.0); ({ const double t14724 = ({ const double t14723 = (-1.0); set(element(l_12999, 2.0), NM(114), Value(t14723), SITE(9373)); t14723; }); set(t14725, NM(114), Value(t14724), SITE(9374)); t14724; }); });
{ double i_13002 = 0.0;
for (; (i_13002 < 4.0); (i_13002 = (i_13002 + 1.0))) {
{
(void)(co_await Each{({ const Value t14727 = S37_12998; ({ const Value t14728[] = {({ const Value t14729 = element(l_12999, 0.0); ({ const Value t14730[] = {TX(762), ({ const Value t14731 = S37_12998; ({ const Value t14732[] = {Value(3.0), Value(6.0)}; invoke(t14731, NM(115), SITE(9375), t14732, uint32_t(2)); }); })}; invoke(t14729, NM(922), SITE(9376), t14730, uint32_t(2)); }); }), ({ const Value t14733 = element(l_12999, 1.0); ({ const Value t14734[] = {({ const Value t14735 = S37_12998; ({ const Value t14736[] = {TX(470), TX(58), TX(941)}; invoke(t14735, NM(919), SITE(9377), t14736, uint32_t(3)); }); }), ({ const Value t14737 = S37_12998; ({ const Value t14738[] = {Value(3.0), Value(6.0)}; invoke(t14737, NM(115), SITE(9378), t14738, uint32_t(2)); }); })}; invoke(t14733, NM(922), SITE(9379), t14734, uint32_t(2)); }); }), ({ const Value t14739 = element(l_12999, 2.0); ({ const Value t14740[] = {({ const Value t14741 = S37_12998; ({ const Value t14742[] = {TX(988), TX(941), TX(674)}; invoke(t14741, NM(919), SITE(9380), t14742, uint32_t(3)); }); }), ({ const Value t14743 = S37_12998; ({ const Value t14744[] = {Value(3.0), Value(6.0)}; invoke(t14743, NM(115), SITE(9381), t14744, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14745 = S37_12998; ({ const Value t14746[] = {Value(0.4)}; invoke(t14745, NM(221), SITE(9382), t14746, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14739, NM(922), SITE(9383), t14740, uint32_t(3)); }); })}; invoke(t14727, NM(270), SITE(9384), t14728, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14747 = S37_12998; ({ Arr* t14748 = array(1); spread(t14748, ({ const Value t14749 = l_12999; ({ const Value t14750[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14749, NM(16), SITE(9385), t14750, uint32_t(1)); }); })); const Value t14748r = invoke(t14747, NM(270), SITE(9386), t14748->a, uint32_t(t14748->n)); keep(t14748); t14748r; }); })});
(void)({ const Value t14751 = S37_12998; ({ const Value t14752[] = {TX(732), Value((-18.0)), element(l_12999, 0.0)}; invoke(t14751, NM(902), SITE(9387), t14752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14753 = S37_12998; ({ Arr* t14754 = array(1); spread(t14754, ({ const Value t14755 = l_12999; ({ const Value t14756[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14755, NM(16), SITE(9388), t14756, uint32_t(1)); }); })); const Value t14754r = invoke(t14753, NM(270), SITE(9389), t14754->a, uint32_t(t14754->n)); keep(t14754); t14754r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32507
Value w1076(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13233 = c[0]; Value i_13234 = c[1]; 
return ({ const Value t16262 = a2_13233; ({ const Value t16263[] = {({ Value t16264 = get(S37_13231, NM(7), SITE(10430)); add(t16264, Value((1.4 * (num(i_13234) - 1.0)))); }), ({ Value t16265 = get(S37_13231, NM(108), SITE(10431)); add(t16265, Value((0.06 * Jmod(num(i_13234), 2.0)))); })}; invoke(t16262, NM(918), SITE(10432), t16263, uint32_t(2)); }); });
}
// function 32558
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13258 = c[0]; 
Value a2_13259 = ({ const Value t16397 = S37_13258; ({ const Value t16398[] = {TX(672)}; invoke(t16397, NM(920), SITE(10508), t16398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16399 = a2_13259; ({ const Value t16400[] = {Value((num(get(S37_13258, NM(7), SITE(10509))) - 0.5)), get(S37_13258, NM(108), SITE(10510)), made(SHAPE(181), {Value(0.8)})}; invoke(t16399, NM(918), SITE(10511), t16400, uint32_t(3)); }); })});
(void)({ const Value t16401 = S37_13258; ({ const Value t16402[] = {TX(1060), get(S37_13258, NM(7), SITE(10512)), get(S37_13258, NM(108), SITE(10513)), Value(200.0), made(SHAPE(189), {({ const Value t16403 = S37_13258; ({ const Value t16404[] = {TX(838), TX(1061), TX(837)}; invoke(t16403, NM(919), SITE(10514), t16404, uint32_t(3)); }); })})}; invoke(t16401, NM(933), SITE(10515), t16402, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16405 = a2_13259; ({ const Value t16406[] = {TX(682), Value(3.0)}; invoke(t16405, NM(922), SITE(10516), t16406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16407 = a2_13259; ({ const Value t16408[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16407, NM(922), SITE(10517), t16408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16409 = a2_13259; ({ const Value t16410[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16409, NM(924), SITE(10518), t16410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33566
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13516 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = k_13516; ({ const Value t18556[] = {add(element(get(S37_13514, NM(322), SITE(11987)), 1.0), Value(8.0)), get(k_13516, NM(108), SITE(11988)), made(SHAPE(181), {Value(1.35)})}; invoke(t18555, NM(918), SITE(11989), t18556, uint32_t(3)); }); })});
(void)({ const bool t18557 = true; set(k_13516, NM(928), Value(t18557), SITE(11990)); t18557; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go4 44225
Value w1574(const Call& c) { (void)c;   Box* open11_15169 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15162 = c.fn->held_()[1];  Value x_15220 = c[0]; Value y_15221 = c[1]; 
if (truthy(open11_15169->v)) {
(void)({ const Value t25269 = p_15162; ({ const Value t25270[] = {x_15220, y_15221}; invoke(t25269, NM(165), SITE(16589), t25270, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25271 = p_15162; ({ const Value t25272[] = {x_15220, y_15221}; invoke(t25271, NM(166), SITE(16590), t25272, uint32_t(2)); }); });
(void)(open11_15169->v = Value(true));
}
}
return undefined;
}
// function 44664
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15522 = c[0]; 
Value P14_15523 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15523, get(q2_15522, NM(244), SITE(16916)), ax2_15506, undefined);
Value n3_15524 = ({ const Value t25836 = get(P14_15523, NM(270), SITE(16917)); invoke(t25836, NM(637), SITE(16918), nullptr, uint32_t(0)); }); Value X_15525 = ({ const Value t25837 = n3_15524; ({ const Value t25838[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25837, NM(16), SITE(16919), t25838, uint32_t(1)); }); }); Value Y_15526 = ({ const Value t25839 = n3_15524; ({ const Value t25840[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25839, NM(16), SITE(16920), t25840, uint32_t(1)); }); }); Value b_15527 = listed({({ const Value t25841 = global(NM(14), SITE(16921)); ({ Arr* t25842 = array(1); spread(t25842, X_15525); const Value t25842r = invoke(t25841, NM(287), SITE(16922), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16923)); ({ Arr* t25844 = array(1); spread(t25844, Y_15526); const Value t25844r = invoke(t25843, NM(287), SITE(16924), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); }), ({ const Value t25845 = global(NM(14), SITE(16925)); ({ Arr* t25846 = array(1); spread(t25846, X_15525); const Value t25846r = invoke(t25845, NM(288), SITE(16926), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); }), ({ const Value t25847 = global(NM(14), SITE(16927)); ({ Arr* t25848 = array(1); spread(t25848, Y_15526); const Value t25848r = invoke(t25847, NM(288), SITE(16928), t25848->a, uint32_t(t25848->n)); keep(t25848); t25848r; }); })}); Value p_15528 = f1614(get(q2_15522, NM(244), SITE(16929)), ax2_15506); Value o_15529 = ({ const Value t25849[] = {p_15528}; construct(global(NM(369), SITE(16930)), t25849, uint32_t(1)); });
(void)({ const Value t25850 = o_15529; ({ const Value t25851[] = {Value((num(element(b_15527, 0.0)) - 60.0)), Value((num(element(b_15527, 1.0)) - 60.0)), Value((({ Value t25852 = element(b_15527, 2.0); (num(t25852) - num(element(b_15527, 0.0))); }) + 120.0)), Value((({ Value t25853 = element(b_15527, 3.0); (num(t25853) - num(element(b_15527, 1.0))); }) + 120.0))}; invoke(t25850, NM(214), SITE(16931), t25851, uint32_t(4)); }); });
return ({ Obj* t25854 = object(4); copyInto(t25854, q2_15522); t25854->put(NM(221), p_15528); t25854->put(NM(112), o_15529); t25854->put(NM(96), b_15527); Value{t25854}; });
}
// range 46936
Value f1706(Value l_16163, Value r_16164, double x_16165, double foot8_16166, Value tall2_16167, double wa_16168, double n3_16169, Value lean5_16170, Value W8_16171, double steep2_16172) { Globals& G = *now_; if (missing(steep2_16172)) steep2_16172 = 0.0; 
(void)f1705(l_16163, r_16164, Value(x_16165), Value(foot8_16166), tall2_16167, wa_16168, add(({ const Value t27749[] = {Value(1.5), Value(2.6)}; call(r_16164, undefined, t27749, uint32_t(2)); }), Value(steep2_16172)), lean5_16170, undefined);
{ double i_16173 = 0.0;
for (; (i_16173 < n3_16169); (i_16173 = (i_16173 + 1.0))) {
{
double d_16174 = (less(call(r_16164, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16175 = ({ Value t27752 = ({ const Value t27751[] = {Value(0.25), Value(0.82)}; call(r_16164, undefined, t27751, uint32_t(2)); }); (num(t27752) * (1.0 - (0.1 * i_16173))); }); double off3_16176 = (wa_16168 * num(({ const Value t27753[] = {Value(0.45), Value(1.25)}; call(r_16164, undefined, t27753, uint32_t(2)); })));
(void)({ Value t27759 = ({ const Value t27754[] = {Value((x_16165 + (d_16174 * off3_16176))), Value((num(W8_16171) * 0.14)), Value((num(W8_16171) * 0.86))}; call(G.clamp4_222, undefined, t27754, uint32_t(3)); }); double t27760 = ((num(tall2_16167) * k_16175) * (1.0 - ((0.35 * off3_16176) / wa_16168))); double t27761 = (wa_16168 * num(({ const Value t27755[] = {Value(0.32), Value(0.62)}; call(r_16164, undefined, t27755, uint32_t(2)); }))); Value t27762 = ({ const Value t27756[] = {Value(1.3), Value(2.4)}; call(r_16164, undefined, t27756, uint32_t(2)); }); double t27763 = (num(lean5_16170) * num(({ const Value t27757[] = {Value(0.6), Value(1.3)}; call(r_16164, undefined, t27757, uint32_t(2)); }))); f1705(l_16163, r_16164, t27759, Value(foot8_16166), Value(t27760), t27761, t27762, Value(t27763), ({ const Value t27758[] = {Value((-0.04)), Value(0.12)}; call(r_16164, undefined, t27758, uint32_t(2)); })); });
}
} }
return undefined;
}
// tint3 47395
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16289 = c[0]; Value b_16290 = c[1]; Value u_16291 = c[2]; Value dst_16292 = c[3]; Value lut_16293 = c[4]; const Value t27952 = c[5]; needObject(t27952); Value lx2_16294 = get(t27952, NM(1141), SITE(18313)); Value ly2_16295 = get(t27952, NM(1142), SITE(18314)); Value lz_16296 = get(t27952, NM(1143), SITE(18315)); Value t27953 = get(t27952, NM(94), SITE(18316)); if (t27953.undef()) t27953 = Value(1.0); Value own8_16297 = t27953; Value t27954 = get(t27952, NM(206), SITE(18317)); if (t27954.undef()) t27954 = Value(0.0); Value rim4_16298 = t27954; Value t27955 = get(t27952, NM(1144), SITE(18318)); if (t27955.undef()) t27955 = Value(0.5); Value amb_16299 = t27955; Value t27956 = get(t27952, NM(627), SITE(18319)); if (t27956.undef()) t27956 = Value(0.5); Value gain2_16300 = t27956; Value t27957 = get(t27952, NM(344), SITE(18320)); if (t27957.undef()) t27957 = Value(1.0); Value thin2_16301 = t27957; Value from3_16302 = c[6]; Value to_16303 = c[7]; 
double amp_16304 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16301)))); double U2_16305 = (truthy(b_16290) ? double(i32((num(u_16291) * 256.0)) | i32(0.0)) : 0.0); double V3_16306 = (256.0 - U2_16305); double kx2_16307 = ((num(lx2_16294) * num(gain2_16300)) * 2.0); double ky2_16308 = ((num(ly2_16295) * num(gain2_16300)) * 2.0); double kz_16309 = ((num(lz_16296) * num(gain2_16300)) * 2.0); double k0_16310 = (num(amb_16299) * 256.0); Value ko_16311 = own8_16297; Value kr_16312 = rim4_16298;
{ double i_16313 = (num(from3_16302) * 4.0); double e_16314 = (num(to_16303) * 4.0);
for (; (i_16313 < e_16314); (void)(i_16313 = (i_16313 + 4.0))) {
{
Value A3_16315 = element(a2_16289, i_16313); Value x_16316 = element(a2_16289, (i_16313 + 1.0)); Value y_16317 = element(a2_16289, (i_16313 + 2.0)); Value o_16318 = element(a2_16289, (i_16313 + 3.0));
if (truthy(U2_16305)) {
{
(void)(A3_16315 = Value(double(i32(({ double t27959 = (num(A3_16315) * V3_16306); (t27959 + (num(element(b_16290, i_16313)) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(x_16316 = Value(double(i32(({ double t27960 = (num(x_16316) * V3_16306); (t27960 + (num(element(b_16290, (i_16313 + 1.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(y_16317 = Value(double(i32(({ double t27961 = (num(y_16317) * V3_16306); (t27961 + (num(element(b_16290, (i_16313 + 2.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(o_16318 = Value(double(i32(({ double t27962 = (num(o_16318) * V3_16306); (t27962 + (num(element(b_16290, (i_16313 + 3.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16315)) {
{
(void)({ const double t27963 = 0.0; put(dst_16292, Value((i_16313 + 3.0)), Value(t27963)); t27963; });
continue;
}
}
(void)({ double t27971 = (i_16313 + 3.0); ({ const Value t27970 = (less(A3_16315, Value(250.0), 1) ? A3_16315 : ({ Value t27969 = A3_16315; add(t27969, Value(({ double t27968 = (num(({ Value t27965 = G.GRAIN_228; element(t27965, double(i32(({ double t27964 = (double(i32(i_16313) >> (u32(2.0) & 31)) * 5.0); (t27964 + (double(i32(i_16313) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27968 * num((less(({ Value t27967 = A3_16315; add(t27967, A3_16315); }), Value(amp_16304), 0) ? ({ Value t27966 = A3_16315; add(t27966, A3_16315); }) : Value(amp_16304)))); }))); })); put(dst_16292, Value(t27971), t27970); t27970; }); });
(void)(x_16316 = Value((num(x_16316) - 128.0)));
(void)(y_16317 = Value((num(y_16317) - 128.0)));
Value n3_16319 = ({ Value t27973 = G.NZ_1393; element(t27973, ({ double t27972 = (num((less(y_16317, Value(0.0), 0) ? Value((-num(y_16317))) : y_16317)) * 129.0); add(Value(t27972), (less(x_16316, Value(0.0), 0) ? Value((-num(x_16316))) : x_16316)); })); });
double v_16320 = double(i32(({ double t27977 = ({ double t27976 = ({ double t27975 = ({ double t27974 = (k0_16310 + (num(x_16316) * kx2_16307)); (t27974 + (num(y_16317) * ky2_16308)); }); (t27975 + (num(n3_16319) * kz_16309)); }); (t27976 - (num(o_16318) * num(ko_16311))); }); (t27977 + ((255.0 - num(A3_16315)) * num(kr_16312))); })) | i32(0.0));
(void)(v_16320 = ((v_16320 < 0.0) ? 0.0 : ((v_16320 > 255.0) ? 255.0 : v_16320)));
(void)(v_16320 = (v_16320 * 3.0));
(void)({ double t27979 = i_16313; ({ const Value t27978 = element(lut_16293, v_16320); put(dst_16292, Value(t27979), t27978); t27978; }); });
(void)({ double t27981 = (i_16313 + 1.0); ({ const Value t27980 = element(lut_16293, (v_16320 + 1.0)); put(dst_16292, Value(t27981), t27980); t27980; }); });
(void)({ double t27983 = (i_16313 + 2.0); ({ const Value t27982 = element(lut_16293, (v_16320 + 2.0)); put(dst_16292, Value(t27983), t27982); t27982; }); });
}
} }
return undefined;
}
// is 47745
Value f1721(Value k_16577, Value R3_16543) { 
return (truthy(get(R3_16543, NM(1185), SITE(18610))) ? ({ const Value t28617 = R3_16543; ({ const Value t28618[] = {k_16577}; invoke(t28617, NM(1185), SITE(18609), t28618, uint32_t(1)); }); }) : Value((truthy(element(R3_16543, k_16577)) ? 1.0 : 0.0)));
}
// function 51943
Value w1772(const Call& c) { (void)c;     const Value t29412 = listOf(c[0]); Value a2_17057 = element(t29412, 0.0); Value b_17058 = element(t29412, 1.0); 
return listed({Value((num(a2_17057) * 1.04)), Value((num(b_17058) * 1.04))});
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
// holes2 53152
Value f1875(double w_17766, Value a2_17767, Value b_17768, Value smear_17730, Value A_2_17748) { Globals& G = *now_; 
Value l_17769 = Value(array());
if (less(smear_17730, Value(5.0), 0)) {
{
{ double j_17770 = std::floor((num(a2_17767) / G.CELL7_1340));
for (; less(Value(({ double t30722 = j_17770; (t30722 * G.CELL7_1340); })), b_17768, 0); (j_17770 = (j_17770 + 1.0))) {
for (Walk t30723(({ const Value t30724 = A_2_17748; ({ const Value t30725[] = {Value(j_17770), Value(w_17766)}; invoke(t30724, NM(1306), SITE(19984), t30725, uint32_t(2)); }); })); t30723.next();) { Value g_17771 = t30723.now();
if ((less(element(g_17771, 1.0), a2_17767, 1) && less(element(g_17771, 0.0), b_17768, 0))) {
(void)({ const Value t30726 = l_17769; ({ const Value t30727[] = {g_17771}; invoke(t30726, NM(2), SITE(19985), t30727, uint32_t(1)); }); });
}
}
} }
}
}
return l_17769;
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
// shimmer 56106
Value f2016(double n3_19189, Value z_19190, double N8_19191, Value x02_19192, Box* here3_18601, Box* sunEl_18613, Box* L3_18630, Box* c2_18573, Box* s2_18596, Value world_18575, Box* PX_18609, Box* SP_18674, Box* Y_18731, Box* time_18588, Box* yh_18606, Box* carX_18604, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
double hot4_19193 = ({ double t34244 = ({ Value t34243 = ({ const Value t34241[] = {get(here3_18601->v, NM(104), SITE(22068)), Value(17.0), Value(27.0)}; call(G.ease_225, undefined, t34241, uint32_t(3)); }); (num(t34243) * num(({ const Value t34242[] = {sunEl_18613->v, Value(12.0), Value(30.0)}; call(G.ease_225, undefined, t34242, uint32_t(3)); }))); }); (t34244 * (1.0 - num(get(here3_18601->v, NM(186), SITE(22069))))); });
if ((hot4_19193 < 0.05)) {
return undefined;
}
(void)({ Value t34248 = c2_18573->v; ({ const Value t34247 = ({ const Value t34245[] = {({ const Value t34246[] = {get(L3_18630->v, NM(274), SITE(22070)), G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t34246, uint32_t(3)); }), Value((0.75 * hot4_19193))}; call(G.css2_1628, undefined, t34245, uint32_t(2)); }); set(t34248, NM(25), t34247, SITE(22071)); t34247; }); });
(void)({ const Value t34249 = c2_18573->v; invoke(t34249, NM(159), SITE(22072), nullptr, uint32_t(0)); });
{ double i_19194 = 0.0;
for (; (i_19194 < 9.0); (i_19194 = (i_19194 + 1.0))) {
{
double gap3_19195 = ((330.0 * num(z_19190)) / 1800.0); double j_19196 = (({ double t34251 = std::floor((num(s2_18596->v) / gap3_19195)); (t34251 + i_19194); }) - 4.0);
if (less(({ const Value t34252[] = {get(world_18575, NM(106), SITE(22073)), Value(875.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34252, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19197 = f2216(Value((num(add(Value(j_19196), ({ const Value t34253[] = {get(world_18575, NM(106), SITE(22074)), Value(876.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34253, uint32_t(4)); }))) * gap3_19195)), z_19190, carX_18604, s2_18596, f3_18594, dz_18586); double q2_19198 = Jround(({ double t34254 = (num(x_19197) - num(x02_19192)); (t34254 / num(SP_18674->v)); }));
if (((q2_19198 < 1.0) || (q2_19198 > (N8_19191 - 2.0)))) {
continue;
}
double W8_19199 = (26.0 + (50.0 * num(({ const Value t34255[] = {get(world_18575, NM(106), SITE(22075)), Value(877.0), Value(j_19196)}; call(G.hash_226, undefined, t34255, uint32_t(3)); })))); Value y_19200 = add(element(Y_18731->v, q2_19198), Value(2.2)); double u_19201 = ((num(time_18588->v) * 5.0) + j_19196);
if (less(y_19200, Value((num(yh_18606->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34256 = c2_18573->v; ({ const Value t34257[] = {Value((num(x_19197) - W8_19199)), y_19200}; invoke(t34256, NM(166), SITE(22076), t34257, uint32_t(2)); }); });
{ double e_19202 = 1.0;
for (; (e_19202 <= 12.0); (e_19202 = (e_19202 + 1.0))) {
(void)({ const Value t34259 = c2_18573->v; ({ const Value t34260[] = {Value(({ double t34261 = (num(x_19197) - W8_19199); (t34261 + ((W8_19199 * e_19202) / 6.0)); })), Value((num(y_19200) - ({ double t34262 = std::sin(((e_19202 / 12.0) * M_PI)); (t34262 * (1.3 + (0.5 * std::sin((u_19201 + (e_19202 * 1.9)))))); })))}; invoke(t34259, NM(165), SITE(22077), t34260, uint32_t(2)); }); });
} }
{ double e_19203 = 11.0;
for (; (e_19203 >= 0.0); (e_19203 = (e_19203 - 1.0))) {
(void)({ const Value t34264 = c2_18573->v; ({ const Value t34265[] = {Value(({ double t34266 = (num(x_19197) - W8_19199); (t34266 + ((W8_19199 * e_19203) / 6.0)); })), add(y_19200, Value(({ double t34267 = std::sin(((e_19203 / 12.0) * M_PI)); (t34267 * (0.9 + (0.4 * std::sin(((u_19201 * 1.3) + (e_19203 * 2.3)))))); })))}; invoke(t34264, NM(165), SITE(22078), t34265, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34268 = c2_18573->v; invoke(t34268, NM(161), SITE(22079), nullptr, uint32_t(0)); });
return undefined;
}
// function 56140
Value w2019(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19220 = c[0]; Value q2_19221 = c[1]; 
return ({ const Value t34329 = c2_18573->v; const Value t34330 = element(t34329, (truthy(q2_19221) ? TX(102) : TX(103))); ({ const Value t34331[] = {Value(({ Value t34332 = element(p_19220, 0.0); (num(t34332) - (num(element(p_19220, 2.0)) / 2.0)); })), element(p_19220, 1.0)}; call(t34330, t34329, t34331, uint32_t(2)); }); });
}
// h5 57385
Value f2096(double n3_19859, Value world_18575, Value i_19852) { Globals& G = *now_; 
return ({ const Value t36249[] = {get(world_18575, NM(106), SITE(23246)), Value((975.0 + n3_19859)), i_19852}; call(G.hash_226, undefined, t36249, uint32_t(3)); });
}
// fore2 55705
Value f2291(Value k2_20987, Value R22_20976, Box* land_18591, Box* n3_20940, Box* f3_18594, double u2_20980, double q2_20981) { 
return ({ Value t38876 = get(R22_20976, NM(459), SITE(24797)); element(t38876, ({ const Value t38874 = land_18591->v; ({ const Value t38875[] = {add(n3_20940->v, Value(1.0)), f3_18594->v, Value(Jround((u2_20980 + (num(k2_20987) * q2_20981))))}; invoke(t38874, NM(1380), SITE(24798), t38875, uint32_t(3)); }); })); });
}
// function 60260
Value w2367(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21388 = c[0]; 
return ({ const Value t39569 = c2_21366; ({ Arr* t39570 = array(1); spread(t39570, p_21388); const Value t39570r = invoke(t39569, NM(165), SITE(25333), t39570->a, uint32_t(t39570->n)); keep(t39570); t39570r; }); });
}
// function 64158
Value w2478(const Call& c) { (void)c;   const Value d_22186 = c.fn->held_()[0];  Value i_22190 = c[0]; 
return Value(less(element(d_22186, i_22190), Value(0.03), 1));
}
// function 64158
Value w2479(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22179 = c.fn->held_()[0]; const Value x02_22175 = c.fn->held_()[1]; const Value SP_22177 = c.fn->held_()[2]; const Value Y_22178 = c.fn->held_()[3]; const Value d_22186 = c.fn->held_()[4]; const Value sd_22182 = c.fn->held_()[5]; const Value i0_22173 = c.fn->held_()[6]; const double m3_22183 = num(c.fn->held_()[7]); const Value z_22172 = c.fn->held_()[8];  Value a2_22191 = c[0]; Value b_22192 = c[1]; 
{ Value e_22193 = a2_22191;
for (; less(e_22193, b_22192, 2); (e_22193 = Value((num(e_22193) + 1.0)))) {
(void)({ const Value t41106 = c2_22179; const Value t41107 = element(t41106, (equal(e_22193, a2_22191) ? TX(103) : TX(102))); ({ const Value t41108[] = {add(x02_22175, Value((num(e_22193) * num(SP_22177)))), Value(({ double t41112 = ({ Value t41111 = element(Y_22178, e_22193); (num(t41111) - (({ double t41110 = Jmin(1.0, (num(element(d_22186, e_22193)) * 5.0)); (t41110 * (3.0 + (7.0 * num(({ const Value t41109[] = {sd_22182, Value(1816.0), add(i0_22173, e_22193)}; call(G.hash_226, undefined, t41109, uint32_t(3)); }))))); }) * m3_22183)); }); (t41112 + (((Jmin(1.0, num(element(d_22186, e_22193))) * num(z_22172)) * 0.02) * m3_22183)); }))}; call(t41107, t41106, t41108, uint32_t(2)); }); });
} }
{ Value e_22194 = b_22192;
for (; less(e_22194, a2_22191, 3); (e_22194 = Value((num(e_22194) - 1.0)))) {
(void)({ const Value t41114 = c2_22179; ({ const Value t41115[] = {add(x02_22175, Value((num(e_22194) * num(SP_22177)))), ({ Value t41116 = element(Y_22178, e_22194); add(t41116, Value((((Jmin(1.0, (num(element(d_22186, e_22194)) * 2.2)) * num(z_22172)) * 0.085) * m3_22183))); })}; invoke(t41114, NM(165), SITE(26305), t41115, uint32_t(2)); }); });
} }
(void)({ const Value t41117 = c2_22179; invoke(t41117, NM(164), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// rondavel 69989
Value w2595(const Call& c) { Globals& G = *now_; (void)c;     Value K_22915 = c[0]; Value P14_22916 = c[1]; Value mat5_22917 = c[2]; Value s2_22918 = c[3]; Value t42741 = c[4]; if (t42741.undef()) t42741 = Value(object()); const Value t42742 = t42741; needObject(t42742); Value t42743 = get(t42742, NM(7), SITE(27301)); if (t42743.undef()) t42743 = Value(0.0); Value x_22919 = t42743; Value t42744 = get(t42742, NM(126), SITE(27302)); if (t42744.undef()) t42744 = Value(2.3); Value r_22920 = t42744; Value t42745 = get(t42742, NM(182), SITE(27303)); if (t42745.undef()) t42745 = Value(1.9); Value h4_22921 = t42745; Value t42746 = get(t42742, NM(341), SITE(27304)); if (t42746.undef()) t42746 = ({ Value t42748 = G.CLAY2_2153; element(t42748, double(i32((num(({ const Value t42747[] = {s2_22918, Value(1.0)}; call(G.hash_226, undefined, t42747, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_22922 = t42746; Value t42749 = get(t42742, NM(1542), SITE(27305)); if (t42749.undef()) t42749 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_22923 = t42749; Value t42750 = get(t42742, NM(204), SITE(27306)); if (t42750.undef()) t42750 = Value(0.0); Value lit6_22924 = t42750; 
Value H6_22926 = add(h4_22921, Value((num(r_22920) * (0.95 + (0.2 * num(f2596(2.0, s2_22918))))))); double e_22927 = (num(r_22920) * 1.24); double y_22928 = (num(h4_22921) - 0.16); Value rim4_22929 = Value(array()); Value sun_22930 = ({ const Value t42751 = get(get(K_22915, NM(171), SITE(27307)), NM(1543), SITE(27308)); truthy(t42751) ? t42751 : Value(1.0); }); Value band5_22931 = f2596(3.0, s2_22918);
(void)({ const Value t42752 = P14_22916; ({ const Value t42753[] = {listed({listed({Value((num(x_22919) - num(r_22920))), Value(0.0)}), listed({Value((num(x_22919) - num(r_22920))), h4_22921}), listed({add(x_22919, r_22920), h4_22921}), listed({add(x_22919, r_22920), Value(0.0)})}), ({ const Value t42754[] = {wall4_22922}; call(mat5_22917, undefined, t42754, uint32_t(1)); })}; invoke(t42752, NM(245), SITE(27309), t42753, uint32_t(2)); }); });
(void)({ const Value t42755 = P14_22916; ({ const Value t42756[] = {listed({listed({add(x_22919, Value((num(r_22920) * 0.3))), Value(0.0)}), listed({add(x_22919, Value((num(r_22920) * 0.3))), h4_22921}), listed({add(x_22919, r_22920), h4_22921}), listed({add(x_22919, r_22920), Value(0.0)})}), ({ const Value t42757 = K_22915; ({ const Value t42758[] = {G.BLACK9_2151, Value(0.13)}; invoke(t42757, NM(233), SITE(27310), t42758, uint32_t(2)); }); }), Value(false)}; invoke(t42755, NM(245), SITE(27311), t42756, uint32_t(3)); }); });
if (truthy(({ const Value t42759[] = {P14_22916}; call(G.all2_2156, undefined, t42759, uint32_t(1)); }))) {
{
if (less(band5_22931, Value(0.3), 0)) {
{
(void)({ const Value t42760 = P14_22916; ({ const Value t42761[] = {Value((num(x_22919) - num(r_22920))), Value(0.0), Value((num(r_22920) * 2.0)), Value(0.5), ({ const Value t42762[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_22917, undefined, t42762, uint32_t(1)); }), Value(false)}; invoke(t42760, NM(82), SITE(27312), t42761, uint32_t(6)); }); });
}
} else {
if (less(band5_22931, Value(0.52), 0)) {
{
Value l_22933 = Value(array());
{ double i_22934 = 0.0;
for (; (i_22934 <= 10.0); (i_22934 = (i_22934 + 1.0))) {
(void)({ const Value t42764 = l_22933; ({ const Value t42765[] = {listed({Value(({ double t42767 = (num(x_22919) - num(r_22920)); (t42767 + (({ double t42766 = (num(r_22920) * 2.0); (t42766 * i_22934); }) / 10.0)); })), Value((truthy(double(i32(i_22934) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t42764, NM(2), SITE(27313), t42765, uint32_t(1)); }); });
} }
(void)({ const Value t42768 = P14_22916; ({ const Value t42769[] = {listed({l_22933}), ({ const Value t42770[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_22917, undefined, t42770, uint32_t(1)); }), Value(1.4)}; invoke(t42768, NM(246), SITE(27314), t42769, uint32_t(3)); }); });
(void)({ const Value t42771 = P14_22916; ({ const Value t42772[] = {Value((num(x_22919) - num(r_22920))), Value(0.0), Value((num(r_22920) * 2.0)), Value(0.4), ({ const Value t42773[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_22917, undefined, t42773, uint32_t(1)); }), Value(false)}; invoke(t42771, NM(82), SITE(27315), t42772, uint32_t(6)); }); });
}
} else {
if (less(band5_22931, Value(0.66), 0)) {
(void)({ const Value t42774 = P14_22916; ({ const Value t42775[] = {Value((num(x_22919) - num(r_22920))), Value((num(h4_22921) * 0.55)), Value((num(r_22920) * 2.0)), Value((num(h4_22921) * 0.45)), ({ const Value t42776[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_22917, undefined, t42776, uint32_t(1)); }), Value(false)}; invoke(t42774, NM(82), SITE(27316), t42775, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t42777[] = {K_22915, P14_22916, Value((num(x_22919) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_22921) - 0.14))), ({ const Value t42778[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_22917, undefined, t42778, uint32_t(1)); }), add(s2_22918, Value(4.0)), lit6_22924, ({ const Value t42779[] = {P14_22916}; call(G.all2_2156, undefined, t42779, uint32_t(1)); })}; call(G.window2_2147, undefined, t42777, uint32_t(10)); });
if (truthy(({ const Value t42780[] = {P14_22916}; call(G.all2_2156, undefined, t42780, uint32_t(1)); }))) {
(void)({ const Value t42781[] = {K_22915, P14_22916, add(x_22919, Value((num(r_22920) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t42782[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_22917, undefined, t42782, uint32_t(1)); }), add(s2_22918, Value(4.0)), lit6_22924}; call(G.window2_2147, undefined, t42781, uint32_t(9)); });
}
{ double i_22935 = 0.0;
for (; (i_22935 <= 12.0); (i_22935 = (i_22935 + 1.0))) {
(void)({ const Value t42784 = rim4_22929; ({ const Value t42785[] = {listed({Value(({ Value t42786 = add(x_22919, Value(e_22927)); (num(t42786) - (((2.0 * e_22927) * i_22935) / 12.0)); })), Value(({ double t42788 = (y_22928 - (truthy(double(i32(i_22935) & i32(1.0))) ? 0.16 : 0.0)); (t42788 - (0.1 * num(({ const Value t42787[] = {s2_22918, Value((20.0 + i_22935))}; call(G.hash_226, undefined, t42787, uint32_t(2)); })))); }))})}; invoke(t42784, NM(2), SITE(27317), t42785, uint32_t(1)); }); });
} }
(void)({ const Value t42789 = P14_22916; ({ const Value t42790[] = {({ Arr* t42791 = array(7); t42791->push(listed({Value((num(x_22919) - e_22927)), Value(y_22928)})); t42791->push(listed({Value((num(x_22919) - (e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))})); t42791->push(listed({Value((num(x_22919) - 0.16)), H6_22926})); t42791->push(listed({x_22919, add(H6_22926, Value(0.26))})); t42791->push(listed({add(x_22919, Value(0.16)), H6_22926})); t42791->push(listed({add(x_22919, Value((e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))})); spread(t42791, rim4_22929); Value{t42791}; }), ({ const Value t42792[] = {thatch_22923}; call(mat5_22917, undefined, t42792, uint32_t(1)); })}; invoke(t42789, NM(245), SITE(27318), t42790, uint32_t(2)); }); });
(void)({ const Value t42793 = P14_22916; ({ const Value t42794[] = {listed({listed({add(x_22919, Value((0.1 * num(sun_22930)))), H6_22926}), listed({add(x_22919, Value(0.16)), H6_22926}), listed({add(x_22919, Value((e_22927 * 0.52))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.52)))}), listed({add(x_22919, Value(e_22927)), Value(y_22928)}), listed({add(x_22919, Value((e_22927 * 0.3))), Value((y_22928 - 0.1))})}), ({ const Value t42795 = K_22915; ({ const Value t42796[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42795, NM(233), SITE(27319), t42796, uint32_t(2)); }); }), Value(false)}; invoke(t42793, NM(245), SITE(27320), t42794, uint32_t(3)); }); });
if (truthy(({ const Value t42797[] = {P14_22916}; call(G.all2_2156, undefined, t42797, uint32_t(1)); }))) {
(void)({ const Value t42798 = P14_22916; ({ const Value t42799[] = {({ const Value t42800 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t42801[] = {Value(function(w2597, "", 1, {x_22919, H6_22926, Value(e_22927), Value(y_22928), h4_22921}, 2))}; invoke(t42800, NM(16), SITE(27321), t42801, uint32_t(1)); }); }), ({ const Value t42802 = K_22915; ({ const Value t42803[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42802, NM(233), SITE(27322), t42803, uint32_t(2)); }); }), Value(0.7)}; invoke(t42798, NM(246), SITE(27323), t42799, uint32_t(3)); }); });
}
return undefined;
}
// function 70029
Value w2601(const Call& c) { (void)c;   const Value x_22941 = c.fn->held_()[0]; const Value w_22942 = c.fn->held_()[1]; const Value h4_22943 = c.fn->held_()[2];  Value a2_22956 = c[0]; 
return listed({listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value(0.0)}), listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value((num(h4_22943) - 0.3))})});
}
// seen2 73464
bool f2743(Value q2_24029, Value K_23986, double W8_24008) { 
return (({ Value t45094 = element(q2_24029, 0.0); less(t45094, Value((num(get(get(K_23986, NM(82), SITE(28742)), NM(7), SITE(28743))) - (W8_24008 * 1.5))), 1); }) && ({ Value t45095 = element(q2_24029, 0.0); less(t45095, add(get(K_23986, NM(300), SITE(28744)), Value((W8_24008 * 1.5))), 0); }));
}
// function 75821
Value w2812(const Call& c) { (void)c;   const double a2_24693 = num(c.fn->held_()[0]); const double w_24670 = num(c.fn->held_()[1]);  Value y_24695 = c[0]; 
return listed({listed({Value(a2_24693), y_24695}), listed({Value((a2_24693 + (w_24670 * 0.2))), y_24695})});
}
// r 89231
Value f3077(Value n3_27075, Value Q2_27054, double key7_27059, Box* i_27066) { Globals& G = *now_; 
return ({ const Value t51725[] = {add(get(Q2_27054, NM(106), SITE(32590)), Value(key7_27059)), add(Value(7320.0), n3_27075), i_27066->v}; call(G.hash_226, undefined, t51725, uint32_t(3)); });
}
Value w3077(const Call& c) { (void)c; const Value Q2_27054 = c.fn->held_()[0]; const double key7_27059 = num(c.fn->held_()[1]); Box* i_27066 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3077(c[0], Q2_27054, key7_27059, i_27066)); }
// want 90403
bool f3206(Value p_27837, Value pass2_27798, Value K_27796, double Zc_27807, Value G16_27806) { 
return (equal(pass2_27798, TX(662)) ? (!f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : (equal(pass2_27798, TX(664)) ? (f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : less(element(p_27837, 1.0), Value(36.0), 2)));
}
// flash2 90998
Value f3263(Value K_28242) { Globals& G = *now_; 
const Value t54436 = K_28242; needObject(t54436); Value w_28243 = get(t54436, NM(119), SITE(34243)); Value time_28244 = get(t54436, NM(123), SITE(34244)); Value s2_28245 = get(t54436, NM(77), SITE(34245)); Value c2_28246 = get(t54436, NM(128), SITE(34246)); Value L3_28247 = get(t54436, NM(171), SITE(34247)); Value f3_28248 = get(t54436, NM(181), SITE(34248)); Value dz_28249 = get(t54436, NM(285), SITE(34249)); Value e_28250 = f3243(get(w_28243, NM(106), SITE(34250)), TX(2166), time_28244);
if (!truthy(e_28250)) {
return undefined;
}
Value m3_28251 = ({ const Value t54437 = G.kept6_2802; ({ const Value t54438[] = {w_28243}; invoke(t54437, NM(176), SITE(34251), t54438, uint32_t(1)); }); });
if (!truthy(m3_28251)) {
(void)({ const Value t54439 = G.kept6_2802; ({ const Value t54440[] = {w_28243, (m3_28251 = Value(object()))}; invoke(t54439, NM(179), SITE(34252), t54440, uint32_t(2)); }); });
}
if (({ Value t54444 = ({ Value t54442; t54442 = ({ const Value t54443 = get(m3_28251, NM(574), SITE(34253)); if (t54443.none()) goto L54441; get(t54443, NM(115), SITE(34254)); }); L54441: t54442; }); !equal(t54444, get(e_28250, NM(115), SITE(34255))); })) {
(void)({ Value t54448 = m3_28251; ({ const Value t54447 = made(SHAPE(502), {get(e_28250, NM(115), SITE(34256)), add(s2_28245, Value(((num(({ const Value t54445 = e_28250; ({ const Value t54446[] = {Value(4.0)}; invoke(t54445, NM(126), SITE(34257), t54446, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54448, NM(574), t54447, SITE(34258)); t54447; }); });
}
Value X_28252 = get(get(m3_28251, NM(574), SITE(34259)), NM(83), SITE(34260)); double z_28253 = 3300.0; Value x_28254 = ({ const Value t54449 = K_28242; ({ const Value t54450[] = {X_28252, Value(z_28253)}; invoke(t54449, NM(296), SITE(34261), t54450, uint32_t(2)); }); }); Value y_28255 = ({ const Value t54451 = K_28242; ({ const Value t54452[] = {({ const Value t54453 = get(K_28242, NM(78), SITE(34262)); ({ const Value t54454[] = {X_28252, Value(z_28253)}; invoke(t54453, NM(53), SITE(34263), t54454, uint32_t(2)); }); }), Value(z_28253)}; invoke(t54451, NM(297), SITE(34264), t54452, uint32_t(2)); }); }); double k_28256 = (num(f3_28248) / num(add(Value(z_28253), dz_28249))); Value t_28257 = get(e_28250, NM(122), SITE(34265));
if ((std::fabs((num(X_28252) - num(s2_28245))) > 5000.0)) {
return undefined;
}
if (less(t_28257, Value(0.5), 0)) {
{
double a2_28261 = (less(t_28257, Value(0.06), 0) ? (num(t_28257) / 0.06) : std::exp(((-(num(t_28257) - 0.06)) * 8.0)));
(void)({ const Value t54455[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28261)}; call(G.lamp6_2804, undefined, t54455, uint32_t(6)); });
(void)({ const Value t54456[] = {c2_28246, x_28254, Value((num(y_28255) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28261)}; call(G.dot_2805, undefined, t54456, uint32_t(6)); });
}
}
Value col_28258 = ({ const Value t54457[] = {({ const Value t54458 = L3_28247; ({ const Value t54459[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54458, NM(267), SITE(34266), t54459, uint32_t(1)); }); }), get(L3_28247, NM(78), SITE(34267)), Value(0.1)}; call(G.mixc2_1629, undefined, t54457, uint32_t(3)); }); double V3_28259 = (34.0 + (16.0 * num(({ const Value t54460 = e_28250; ({ const Value t54461[] = {Value(5.0)}; invoke(t54460, NM(126), SITE(34268), t54461, uint32_t(1)); }); })))); double g_28260 = 1.62;
{ Box* i_28262 = box(Value(0.0));
for (bool t54462 = false;; t54462 = true) { if (t54462) { i_28262 = box(i_28262->v); (i_28262->v = Value((num(i_28262->v) + 1.0)));
 } if (!less(i_28262->v, Value(60.0), 0)) break;
{
double v_28264 = (V3_28259 * (0.35 + (0.65 * num(f3264(1.0, w_28243, e_28250, i_28262))))); double a2_28265 = (0.72 + (0.24 * (num(f3264(2.0, w_28243, e_28250, i_28262)) - 0.5))); double d_28266 = (truthy(double(i32(num(i_28262->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28267 = ({ double t54463 = ((v_28264 * std::sin(a2_28265)) * num(t_28257)); (t54463 - (((g_28260 / 2.0) * num(t_28257)) * num(t_28257))); });
if ((h4_28267 < 0.0)) {
continue;
}
double o_28268 = ({ double t54464 = (((v_28264 * std::cos(a2_28265)) * num(t_28257)) * d_28266); (t54464 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3264(3.0, w_28243, e_28250, i_28262)), 2.0)))))); });
(void)({ const Value t54466 = ({ const Value t54465[] = {col_28258, Value((0.5 * (1.0 - ((0.5 * num(t_28257)) / 60.0))))}; call(G.css2_1628, undefined, t54465, uint32_t(2)); }); set(c2_28246, NM(25), t54466, SITE(34269)); t54466; });
double q2_28269 = (1.1 + (num(t_28257) * 0.03));
(void)({ const Value t54467 = c2_28246; ({ const Value t54468[] = {Value((num(add(x_28254, Value((o_28268 * k_28256)))) - (q2_28269 / 2.0))), Value(((num(y_28255) - (h4_28267 * k_28256)) - (q2_28269 / 2.0))), Value(q2_28269), Value(q2_28269)}; invoke(t54467, NM(44), SITE(34270), t54468, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91714
Value w3304(const Call& c) { (void)c;     Value v_28591 = c[0]; 
return Value((num(v_28591) * 0.72));
}
// ok2 95841
Value f3519(double X_30197, Value K_30182) { Globals& G = *now_; 
Value q2_30198 = ({ const Value t58986[] = {K_30182, Value(X_30197)}; call(G.lookAt2_3022, undefined, t58986, uint32_t(2)); });
return ({ const Value t58992 = ({ const Value t58989 = q2_30198; !truthy(t58989) ? t58989 : ({ const Value t58987 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58988[] = {get(q2_30198, NM(91), SITE(36728))}; invoke(t58987, NM(277), SITE(36729), t58988, uint32_t(1)); }); }); }); !truthy(t58992) ? t58992 : ({ const Value t58990 = K_30182; ({ const Value t58991[] = {Value(X_30197), Value(14.0)}; invoke(t58990, NM(305), SITE(36730), t58991, uint32_t(2)); }); }); });
}
// either3 99416
Value f3645(Value k_31196, Value A3_31193, Value B12_31194) { 
return ({ const Value t61769 = element(A3_31193, k_31196); truthy(t61769) ? t61769 : element(B12_31194, k_31196); });
}
// limb6 102506
Value f3806(Value p_32510, double w_32511, Value col_32512, Value L3_32482) { 
return ({ const Value t63730 = L3_32482; ({ const Value t63731[] = {listed({Value(0.0), p_32510, Value(w_32511), col_32512})}; invoke(t63730, NM(2), SITE(39107), t63731, uint32_t(1)); }); });
}
// function 107692
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33828 = c.fn->held_()[0];  Value q2_33836 = c[0]; 
return Value(less(({ const Value t66128[] = {Value((num(get(q2_33836, NM(182), SITE(40776))) - num(h4_33828)))}; call(G.abs10_3404, undefined, t66128, uint32_t(1)); }), Value(0.5), 0));
}
// edge5 107766
double f4025(Value x_33937, bool hi_33938, Value t_33929) { Globals& G = *now_; 
double y_33939 = (hi_33938 ? (-1000000000.0) : 1000000000.0);
for (Walk t66192(get(t_33929, NM(221), SITE(40807))); t66192.next();) { Value q2_33940 = t66192.now();
if (less(({ const Value t66193[] = {Value((num(element(q2_33940, 0.0)) - num(x_33937)))}; call(G.abs10_3404, undefined, t66193, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33939 = (hi_33938 ? ({ double t66194 = y_33939; Jmax(t66194, num(element(q2_33940, 1.0))); }) : ({ double t66195 = y_33939; Jmin(t66195, num(element(q2_33940, 1.0))); })));
}
}
return y_33939;
}
// function 107786
Value w4027(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33947 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33955 = c[0]; Value h4_33956 = c[1]; Value b_33957 = c[2]; 
return listed({Value((num(b_33957) - num(B12_33600->v))), Value(({ double t66199 = (num(a2_33955) - num(x_33944->v)); Jhypot(t66199, (num(h4_33956) - num(y_33947->v))); }))});
}
// function 107908
Value w4051(const Call& c) { (void)c;     Value s2_34049 = c[0]; 
return ({ Value t66382 = get(s2_34049, NM(96), SITE(40992)); add(t66382, get(s2_34049, NM(862), SITE(40993))); });
}
// ring6 108286
Value f4105(double more7_34406, double y_34407, double n3_34394, double cx_34395, Value at14_34391, Value f3_34390, double cb_34396) { 
return ({ const Value t66853 = global(NM(154), SITE(41386)); ({ const Value t66854[] = {made(SHAPE(11), {Value(n3_34394)}), Value(function(w4106, "", 2, {Value(n3_34394), Value(more7_34406), Value(cx_34395), at14_34391, f3_34390, Value(y_34407), Value(cb_34396)}, 2))}; invoke(t66853, NM(100), SITE(41387), t66854, uint32_t(2)); }); });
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
// bone2 108529
Value f4123(Value l_34521, double T4_34522, Value col_34523, Value tone3_34513, double w_34516, Value c2_34510) { Globals& G = *now_; 
for (Walk t67167(listed({listed({({ const Value t67169[] = {G.DARK7_3460}; call(tone3_34513, undefined, t67169, uint32_t(1)); }), Value((T4_34522 + (w_34516 * 1.6)))}), listed({col_34523, Value(T4_34522)})})); t67167.next();) { const Value t67168 = listOf(t67167.now()); Value a2_34524 = element(t67168, 0.0); Value b_34525 = element(t67168, 1.0);
{
(void)({ const Value t67170 = a2_34524; set(c2_34510, NM(158), t67170, SITE(41616)); t67170; });
(void)({ const Value t67171 = b_34525; set(c2_34510, NM(162), t67171, SITE(41617)); t67171; });
(void)({ const Value t67172 = c2_34510; invoke(t67172, NM(159), SITE(41618), nullptr, uint32_t(0)); });
(void)({ const Value t67173 = l_34521; ({ const Value t67174[] = {Value(function(w4124, "", 2, {c2_34510}, 2))}; invoke(t67173, NM(21), SITE(41619), t67174, uint32_t(1)); }); });
(void)({ const Value t67175 = c2_34510; invoke(t67175, NM(163), SITE(41620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint4 109763
Value f4214(Value c2_35115, Value L3_35108) { 
return ({ const Value t68367 = (truthy(L3_35108) ? ({ const Value t68365 = L3_35108; ({ const Value t68366[] = {c2_35115}; invoke(t68365, NM(267), SITE(42314), t68366, uint32_t(1)); }); }) : c2_35115); ({ const Value t68368[] = {Value(function(w4215, "", 1, {}, 2))}; invoke(t68367, NM(16), SITE(42315), t68368, uint32_t(1)); }); });
}
// X 109929
double f4235(Value v_35243, double x02_35234, double u_35235) { 
return (x02_35234 + ((num(v_35243) * u_35235) * 0.52));
}
// poles2 110151
Value f4267(Value sc_35439, Value L3_35440, Value at14_35441, Value out10_35442, Value q2_35443, Value V3_35444) { Globals& G = *now_; 
Value w_35445 = get(sc_35439, NM(4), SITE(42685)); double G16_35446 = 31.0; Value S03_35447 = get(out10_35442, NM(77), SITE(42686)); Value S110_35448 = add(S03_35447, get(out10_35442, NM(58), SITE(42687))); double H6_35449 = 10.4;
{ Box* i_35454 = box(Value((std::floor((num(S03_35447) / G16_35446)) - 1.0)));
for (bool t68868 = false;; t68868 = true) { if (t68868) { i_35454 = box(i_35454->v); (i_35454->v = Value((num(i_35454->v) + 1.0)));
 } if (!less(Value(((num(i_35454->v) * G16_35446) + 4.0)), S110_35448, 0)) break;
{
double X_35455 = ((num(i_35454->v) * G16_35446) + 4.0);
if ((less(Value(X_35455), S03_35447, 0) || !truthy(f4268(X_35455, q2_35443, out10_35442)))) {
continue;
}
Value p_35456 = ({ const Value t68869 = sc_35439; ({ const Value t68870[] = {Value(X_35455), out10_35442}; invoke(t68869, NM(173), SITE(42688), t68870, uint32_t(2)); }); }); double o_35457 = f4269(p_35456);
(void)({ const Value t68871 = sc_35439; ({ const Value t68872[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.3), Value(H6_35449), Value(0.3), G.GREY4_3549}; invoke(t68871, NM(882), SITE(42689), t68872, uint32_t(8)); }); });
(void)({ const Value t68873 = sc_35439; ({ const Value t68874[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68873, NM(882), SITE(42690), t68874, uint32_t(9)); }); });
(void)({ const Value t68875 = sc_35439; ({ const Value t68876[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68875, NM(882), SITE(42691), t68876, uint32_t(9)); }); });
(void)({ const Value t68877 = sc_35439; ({ const Value t68878[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68877, NM(882), SITE(42692), t68878, uint32_t(9)); }); });
(void)({ const Value t68879 = sc_35439; ({ const Value t68880[] = {L3_35440, p_35456, at14_35441, Value(o_35457), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68879, NM(882), SITE(42693), t68880, uint32_t(9)); }); });
if (less(f4270(2.0, w_35445, i_35454), Value(0.55), 0)) {
for (Walk t68881(listed({Value((-0.52)), Value(0.52)})); t68881.next();) { Value d_35461 = t68881.now();
(void)({ const Value t68882 = sc_35439; ({ const Value t68883[] = {L3_35440, p_35456, at14_35441, add(Value(o_35457), d_35461), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68882, NM(882), SITE(42694), t68883, uint32_t(9)); }); });
}
}
if (less(f4270(5.0, w_35445, i_35454), Value(0.6), 0)) {
{
(void)({ const Value t68884 = sc_35439; ({ const Value t68885[] = {L3_35440, p_35456, at14_35441, Value((o_35457 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3549, Value(5.6)}; invoke(t68884, NM(882), SITE(42695), t68885, uint32_t(9)); }); });
(void)({ const Value t68886 = get(out10_35442, NM(258), SITE(42696)); ({ const Value t68887[] = {made(SHAPE(572), {({ const Value t68888[] = {p_35456, Value((o_35457 + 1.2)), add(get(p_35456, NM(200), SITE(42697)), Value(5.5))}; call(at14_35441, undefined, t68888, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68886, NM(2), SITE(42698), t68887, uint32_t(1)); }); });
}
}
if (!truthy(f4268((X_35455 + G16_35446), q2_35443, out10_35442))) {
continue;
}
Value n3_35459 = ({ const Value t68889 = sc_35439; ({ const Value t68890[] = {Value((X_35455 + G16_35446)), out10_35442}; invoke(t68889, NM(173), SITE(42699), t68890, uint32_t(2)); }); });
for (Walk t68891(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68891.next();) { const Value t68892 = listOf(t68891.now()); Value d_35462 = element(t68892, 0.0); Value h4_35463 = element(t68892, 1.0); Value sag_35464 = element(t68892, 2.0);
(void)({ Value t68895 = ({ const Value t68893[] = {sc_35439, out10_35442, Value(X_35455), add(Value(o_35457), d_35462), add(get(p_35456, NM(200), SITE(42700)), h4_35463)}; call(G.place5_3540, undefined, t68893, uint32_t(5)); }); f4242(V3_35444, t68895, ({ const Value t68894[] = {sc_35439, out10_35442, Value((X_35455 + G16_35446)), add(Value(f4269(n3_35459)), d_35462), add(get(n3_35459, NM(200), SITE(42701)), h4_35463)}; call(G.place5_3540, undefined, t68894, uint32_t(5)); }), sag_35464, 5.0); });
}
}
} }
return undefined;
}
// function 110291
Value w4306(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35664 = c.fn->held_()[0]; const Value mid5_35655 = c.fn->held_()[1]; const double at0_35657 = num(c.fn->held_()[2]); const Value side7_35647 = c.fn->held_()[3]; const double z_35646 = num(c.fn->held_()[4]);  const Value t69155 = listOf(c[0]); Value p_35668 = element(t69155, 0.0); Value u_35669 = element(t69155, 1.0); Value v_35670 = element(t69155, 2.0); 
return listed({(equal(k_35664, Value(1.0)) ? p_35668 : ({ const Value t69156 = p_35668; ({ const Value t69157[] = {Value(function(w4307, "", 2, {mid5_35655, k_35664}, 2))}; invoke(t69156, NM(16), SITE(42853), t69157, uint32_t(1)); }); })), listed({({ const Value t69158[] = {Value(at0_35657), u_35669, k_35664}; call(G.mix3_223, undefined, t69158, uint32_t(3)); }), ({ const Value t69159[] = {Value((num(side7_35647) * z_35646)), v_35670, k_35664}; call(G.mix3_223, undefined, t69159, uint32_t(3)); })})});
}
// r 110313
Value f4309(double e_35699, Value sd_35576, Value n3_35693, double j_35695) { Globals& G = *now_; 
return ({ const Value t69163[] = {sd_35576, Value(((1700.0 + e_35699) + (num(n3_35693) * 11.0))), Value(j_35695)}; call(G.hash_226, undefined, t69163, uint32_t(3)); });
}
// function 112973
Value w4364(const Call& c) { (void)c;   const Value p2_36018 = c.fn->held_()[0];  Value w_36021 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69548 = element(w_36021, 0.0); (num(t69548) - num(get(p2_36018, NM(533), SITE(43093)))); }) * 100.0)), Value((num(element(w_36021, 1.0)) * 100.0))});
}
// lid7 113278
Value f4417(double z_36291, Value E2_36100, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return (truthy(({ const Value t70636 = get(E2_36100, NM(1145), SITE(43702)); !truthy(t70636) ? t70636 : Value(less(Value(z_36291), element(({ const Value t70634 = get(E2_36100, NM(1145), SITE(43703)); ({ const Value t70635[] = {Value((-1.0))}; invoke(t70634, NM(53), SITE(43704), t70635, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70633[] = {get(E2_36100, NM(1145), SITE(43701)), Value(z_36291)}; call(G.line4_3621, undefined, t70633, uint32_t(2)); }) : f4406(Value(z_36291), Ol_36120, len2_36112));
}
// function 113325
Value w4427(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value __36383 = c[0]; Value i_36384 = c[1]; 
return element(({ const Value t70653 = O2_36342; ({ const Value t70654[] = {Value((num(len2_36112) * (0.36 + (num(i_36384) * 0.012))))}; invoke(t70653, NM(53), SITE(43713), t70654, uint32_t(1)); }); }), 1.0);
}
// function 113367
Value w4434(const Call& c) { (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value n3_36357 = c.fn->held_()[1]; const Value m3_36358 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]);  Value l_36416 = c[0]; Value i_36417 = c[1]; 
return ({ const Value t70709 = l_36416; ({ const Value t70710[] = {Value(function(w4435, "", 2, {ring6_36356, i_36417, n3_36357, l_36416, m3_36358, Value(M7_36352)}, 2))}; invoke(t70709, NM(16), SITE(43740), t70710, uint32_t(1)); }); });
}
// function 113450
Value w4459(const Call& c) { (void)c;     Value q2_36512 = c[0]; 
return element(get(q2_36512, NM(221), SITE(43803)), 2.0);
}
// function 113616
Value w4502(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36728 = c[0]; 
return ({ double t71032 = (-num(element(v_36728, 0.0))); f4421(Value(t71032), element(v_36728, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113863
Value w4549(const Call& c) { (void)c;   const Value len2_36112 = c.fn->held_()[0];  Value a2_37066 = c[0]; 
return Value((({ double t71145 = (num(len2_36112) / 2.0); (t71145 - num(get(a2_37066, NM(7), SITE(43929)))); }) / 100.0));
}
// function 114073
Value w4572(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1]; const Value v_37163 = c.fn->held_()[2]; const double w_37153 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37150, NM(1809), SITE(44026)), Value(0.0))) {
(void)({ const Value t71353[] = {P14_37159, Value((num(element(v_37163, 1.0)) * 0.5)), add(element(v_37163, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3639, undefined, t71353, uint32_t(4)); });
}
(void)({ double t71366 = ({ Value t71359 = ({ const Value t71354[] = {P14_37159, q2_37150}; call(G.drv_3640, undefined, t71354, uint32_t(2)); }); (num(t71359) * num(({ const Value t71358 = ({ Value t71356; t71356 = ({ const Value t71357 = get(q2_37150, NM(541), SITE(44027)); if (t71357.none()) goto L71355; element(t71357, 0.0); }); L71355: t71356; }); !t71358.none() ? t71358 : Value((w_37153 * 0.42)); }))); }); f4554(P14_37159, Value(t71366), ({ const Value t71365 = ({ Value t71361; t71361 = ({ const Value t71362 = get(q2_37150, NM(541), SITE(44028)); if (t71362.none()) goto L71360; element(t71362, 1.0); }); L71360: t71361; }); !t71365.none() ? t71365 : ({ Value t71364 = element(v_37163, 0.0); add(t71364, Value((({ Value t71363 = element(v_37163, 2.0); (num(t71363) - num(element(v_37163, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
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
// function 114688
Value w4582(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37192 = c.fn->held_()[1];   
return ({ Value t71551; t71551 = ({ const Value t71552 = q2_37186; const Value t71553 = get(t71552, NM(670), SITE(44115)); if (t71553.none()) goto L71550; ({ const Value t71554[] = {P14_37192}; call(t71553, t71552, t71554, uint32_t(1)); }); }); L71550: t71551; });
}
// function 133636
Value w4670(const Call& c) { (void)c;     Value n4_37682 = c[0]; 
return Value((num(n4_37682) * 0.46));
}
// limb5 138074
Value f4709(Value c2_37992, double w_37993, Value x02_37994, Value y02_37995, Value x12_37996, Value y12_37997, Value x2_37998, Value y2_37999, Value tint4_38000, Value fill_38001) { Globals& G = *now_; 
bool thin2_38002 = less(G.Fk_4254, Value(14.0), 0);
(void)({ const Value t73353 = c2_37992; invoke(t73353, NM(159), SITE(45111), nullptr, uint32_t(0)); });
(void)({ const Value t73354 = c2_37992; ({ const Value t73355[] = {x02_37994, y02_37995}; invoke(t73354, NM(166), SITE(45112), t73355, uint32_t(2)); }); });
(void)({ const Value t73356 = c2_37992; ({ const Value t73357[] = {x12_37996, y12_37997}; invoke(t73356, NM(165), SITE(45113), t73357, uint32_t(2)); }); });
(void)({ const Value t73358 = c2_37992; ({ const Value t73359[] = {x2_37998, y2_37999}; invoke(t73358, NM(165), SITE(45114), t73359, uint32_t(2)); }); });
(void)({ const double t73360 = (less(G.Fk_4254, Value(11.0), 0) ? Jmax(1.1, ((w_37993 * num(G.Fk_4254)) + 0.5)) : Jmax((thin2_38002 ? 2.2 : 3.0), ((w_37993 * num(G.Fk_4254)) + 1.7))); set(c2_37992, NM(162), Value(t73360), SITE(45115)); t73360; });
(void)({ const Value t73361 = (less(G.Fk_4254, Value(11.0), 0) ? fill_38001 : tint4_38000); set(c2_37992, NM(158), t73361, SITE(45116)); t73361; });
(void)({ const Value t73362 = c2_37992; invoke(t73362, NM(163), SITE(45117), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73363 = Jmax((thin2_38002 ? 0.7 : 1.0), (w_37993 * num(G.Fk_4254))); set(c2_37992, NM(162), Value(t73363), SITE(45118)); t73363; });
(void)({ const Value t73364 = fill_38001; set(c2_37992, NM(158), t73364, SITE(45119)); t73364; });
(void)({ const Value t73365 = c2_37992; invoke(t73365, NM(163), SITE(45120), nullptr, uint32_t(0)); });
return undefined;
}
// h4 138207
double f4714(double n3_38076, double seed2_38064) { 
double q2_38077 = (std::sin(((seed2_38064 * 12.9) + (n3_38076 * 78.2))) * 43758.5);
return (q2_38077 - std::floor(q2_38077));
}
// cog 138272
Value f4716(Value c2_38093, Value x_38094, double y_38095, double r_38096, double a2_38097) { Globals& G = *now_; 
{ double n3_38098 = 0.0;
for (; (n3_38098 < 10.0); (n3_38098 = (n3_38098 + 1.0))) {
for (Walk t73606(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73606.next();) { const Value t73607 = listOf(t73606.now()); Value u_38099 = element(t73607, 0.0); Value q2_38100 = element(t73607, 1.0);
{
double e_38101 = (a2_38097 + (({ double t73609 = ({ double t73608 = n3_38098; (t73608 + (num(u_38099) * 1.6)); }); (t73609 * G.TAU62_4201); }) / 10.0));
(void)({ const Value t73610 = c2_38093; ({ const Value t73611[] = {add(x_38094, Value(((std::cos(e_38101) * r_38096) * num(q2_38100)))), Value((y_38095 + ((std::sin(e_38101) * r_38096) * num(q2_38100))))}; invoke(t73610, NM(165), SITE(45284), t73611, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73612 = c2_38093; invoke(t73612, NM(164), SITE(45285), nullptr, uint32_t(0)); });
(void)({ const Value t73613 = c2_38093; ({ const Value t73614[] = {add(x_38094, Value((r_38096 * 0.3))), Value(y_38095)}; invoke(t73613, NM(166), SITE(45286), t73614, uint32_t(2)); }); });
(void)({ const Value t73615 = c2_38093; ({ const Value t73616[] = {x_38094, Value(y_38095), Value((r_38096 * 0.3)), Value(0.0), Value(G.TAU62_4201), Value(true)}; invoke(t73615, NM(175), SITE(45287), t73616, uint32_t(6)); }); });
return undefined;
}
// P14 140860
Value f4729(Value X_38171, Value Y_38172, Value cx_38160, Value k_38159, Value cy_38161) { 
return listed({add(cx_38160, Value((num(X_38171) * num(k_38159)))), Value((num(cy_38161) - (num(Y_38172) * num(k_38159))))});
}
// at14 141908
Value f4742(Value v_38261) { Globals& G = *now_; 
return (truthy(v_38261) ? glue({TX(2706), ({ const Value t74005[] = {v_38261}; call(G.th_4315, undefined, t74005, uint32_t(1)); }), TX(2674)}) : TX(2));
}
// function 142501
Value w4770(const Call& c) { (void)c;   const double d_38368 = num(c.fn->held_()[0]);  Value p_38370 = c[0]; 
return Value(less(p_38370, Value(d_38368), 3));
}
// function 145960
Value w4787(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38478 = c[0]; 
return Value(({ Value t74421 = get(q3_38478, NM(22), SITE(45792)); !equal(t74421, ({ Value t74419; t74419 = ({ const Value t74420 = was_38472; if (t74420.none()) goto L74418; get(t74420, NM(22), SITE(45793)); }); L74418: t74419; })); }));
}
// function 145979
Value w4793(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value a2_38492 = c[0]; Value b_38493 = c[1]; 
return Value(({ Value t74430 = f4790(a2_38492, said_38468); (num(t74430) - num(f4790(b_38493, said_38468))); }));
}
// function 152604
Value w4944(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0]; const Value x_39056 = c.fn->held_()[1];  Value k2_39064 = c[0]; 
return ({ const bool t75708 = !truthy(element(element(l_39054, k2_39064), 1.0)); t75708 ? Value(t75708) : ({ const Value t75705 = element(l_39054, k2_39064); const Value t75706 = element(t75705, Value(1.0)); ({ const Value t75707[] = {x_39056}; call(t75706, t75705, t75707, uint32_t(1)); }); }); });
}
// function 155427
Value w5156(const Call& c) { (void)c;     Value x_39840 = c[0]; 
return get(x_39840, NM(2059), SITE(49936));
}
// function 155555
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39873 = c[0]; 
return Value(!truthy(({ const Value t78761 = G.GONE_4320; ({ const Value t78762[] = {get(h4_39873, NM(110), SITE(50068))}; invoke(t78761, NM(57), SITE(50069), t78762, uint32_t(1)); }); })));
}
// rick 156513
Value f5237(Value p_40088, double g_40089, bool out10_40090, Value dim12_40091) { Globals& G = *now_; 
double k_40092 = 0.13; double x_40093 = ((out10_40090 ? 0.17 : 0.05) - (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50569))) * k_40092)); double y_40094 = (g_40089 * 0.55); double tail3_40095 = (x_40093 + (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50570))) * k_40092));
(void)({ const Value t79423 = p_40088; ({ const Value t79424[] = {Value(22.0), Value(x_40093), Value(y_40094), Value(k_40092), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t79423, NM(930), SITE(50571), t79424, uint32_t(5)); }); });
if (!out10_40090) {
return undefined;
}
(void)({ const Value t79425 = p_40088; ({ const Value t79426[] = {listed({listed({Value((tail3_40095 - 0.002)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.01)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 + 0.002)), Value((y_40094 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79425, NM(221), SITE(50572), t79426, uint32_t(3)); }); });
(void)({ const Value t79427 = p_40088; ({ const Value t79428[] = {listed({listed({Value((tail3_40095 + 0.003)), Value((y_40094 + 0.092))}), listed({Value((tail3_40095 - 0.05)), Value((y_40094 + 0.112))})}), ({ const Value t79429[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40091, undefined, t79429, uint32_t(1)); }), Value(0.008)}; invoke(t79427, NM(183), SITE(50573), t79428, uint32_t(3)); }); });
(void)({ const Value t79430 = p_40088; ({ const Value t79431[] = {listed({listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 - 0.03)), Value((y_40094 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79430, NM(183), SITE(50574), t79431, uint32_t(3)); }); });
(void)({ const Value t79432 = p_40088; ({ const Value t79433[] = {Value((tail3_40095 - 0.115)), Value((y_40094 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79434[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40091, undefined, t79434, uint32_t(1)); }), Value(0.0)}; invoke(t79432, NM(126), SITE(50575), t79433, uint32_t(6)); }); });
(void)({ const Value t79435 = p_40088; ({ const Value t79436[] = {Value((tail3_40095 - 0.073)), Value((y_40094 + 0.008)), Value(function(w5238, "", 1, {}, 2)), Value(0.0), Value(k_40092)}; invoke(t79435, NM(431), SITE(50576), t79436, uint32_t(5)); }); });
return undefined;
}
// function 156653
Value w5254(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p4_40176 = c[0]; 
return ({ const Value t79586 = p4_40176; ({ const Value t79587[] = {Value((truthy(get(s2_40132, NM(2173), SITE(50675))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5255, "", 1, {s2_40132}, 2)), Value((truthy(get(s2_40132, NM(2173), SITE(50676))) ? M_PI : 0.0))}; invoke(t79586, NM(431), SITE(50677), t79587, uint32_t(4)); }); });
}
// still7 157236
Value f5308(Value x_40332, Value V3_40333, Value P14_40334, Value s2_40335, Value stage2_40336) { Globals& G = *now_; 
(void)({ const Value t79938 = stage2_40336; ({ const Value t79939[] = {x_40332, get(V3_40333, NM(4), SITE(50912)), get(V3_40333, NM(182), SITE(50913))}; invoke(t79938, NM(419), SITE(50914), t79939, uint32_t(3)); }); });
const Value t79940 = V3_40333; needObject(t79940); Value k_40337 = get(t79940, NM(135), SITE(50915)); Value X_40338 = get(t79940, NM(83), SITE(50916)); Value B12_40339 = get(V3_40333, NM(88), SITE(50917)); Value p_40340 = ({ const Value t79941[] = {x_40332, k_40337}; construct(G.Pen2_1496, t79941, uint32_t(2)); });
(void)({ const Value t79942 = p_40340; ({ const Value t79943[] = {({ const Value t79944[] = {get(P14_40334, NM(128), SITE(50918))}; call(X_40338, undefined, t79944, uint32_t(1)); }), get(V3_40333, NM(8), SITE(50919)), Value(function(w5310, "", 1, {V3_40333, k_40337}, 2))}; invoke(t79942, NM(53), SITE(50920), t79943, uint32_t(3)); }); });
(void)f5309(TX(3786), Value(function(w5311, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3902), Value(function(w5312, "", 1, {P14_40334}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3903), Value(function(w5313, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3904), Value(function(w5314, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(61), Value(function(w5316, "", 1, {s2_40335}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
(void)f5309(TX(3905), Value(function(w5317, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
if (less(get(s2_40335, NM(1838), SITE(50921)), Value(0.99), 1)) {
(void)f5309(TX(61), Value(function(w5318, "", 1, {}, 2)), P14_40334, p_40340, X_40338, B12_40339, k_40337);
}
return undefined;
}
Value w5308(const Call& c) { (void)c;  return Value(f5308(c[0], c[1], c[2], c[3], c[4])); }
// function 157262
Value w5315(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40353 = c[0]; 
return ({ const Value t79979[] = {p3_40353, Value(0.14), TX(3914)}; call(G.spanner_1530, undefined, t79979, uint32_t(3)); });
}
// at 157604
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40440 = num(c.fn->held_()[0]); const Value a2_40437 = c.fn->held_()[1]; const Value c2_40435 = c.fn->held_()[2]; const Value x_40443 = c.fn->held_()[3]; const double d_40442 = num(c.fn->held_()[4]); const Value ex_40441 = c.fn->held_()[5]; const Value y02_40444 = c.fn->held_()[6]; const Value up6_40439 = c.fn->held_()[7];  Value t_40448 = c[0]; 
if (less(t_40448, Value(cut3_40440), 3)) {
{
Value q2_40451 = ({ const Value t80143 = a2_40437; ({ const Value t80144[] = {t_40448}; invoke(t80143, NM(53), SITE(51054), t80144, uint32_t(1)); }); });
for (Walk t80145(get(q2_40451, NM(2190), SITE(51055))); t80145.next();) { Value m4_40452 = t80145.now();
(void)({ const Value t80146 = get(c2_40435, NM(909), SITE(51056)); set(m4_40452, NM(909), t80146, SITE(51057)); t80146; });
}
return q2_40451;
}
}
double run9_40449 = ({ Value t80149 = ({ const Value t80147[] = {t_40448, Value(0.6), Value(0.75)}; call(G.S16_4935, undefined, t80147, uint32_t(3)); }); (num(t80149) * (1.0 - (0.55 * num(({ const Value t80148[] = {t_40448, Value(1.5), Value(cut3_40440)}; call(G.S16_4935, undefined, t80148, uint32_t(3)); }))))); }); Value m3_40450 = ({ const Value t80150[] = {t_40448, get(c2_40435, NM(909), SITE(51058)), x_40443, Value(d_40442), made(SHAPE(104), {(less(t_40448, Value(0.7), 0) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80150, uint32_t(5)); });
if (less(t_40448, Value(0.7), 0)) {
(void)({ const Value t80151[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.12))), add(y02_40444, Value((0.03 * num(({ const Value t80152[] = {Value(Jmin(num(t_40448), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t80152, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80151, uint32_t(3)); });
} else {
(void)({ const Value t80153[] = {m3_40450, add(ex_40441, Value((d_40442 * 0.5))), Value((G.LIE_4937 + 0.34))}; call(G.reach5_4938, undefined, t80153, uint32_t(3)); });
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40439}), listed({m3_40450}), listed({({ const Value t80154[] = {x_40443, Value(d_40442)}; call(G.board7_4939, undefined, t80154, uint32_t(2)); })}), listed({Value(function(w5341, "", 1, {ex_40441, t_40448, Value(run9_40449), y02_40444}, 2))})});
}
// function 158091
Value w5391(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40632 = c[0]; 
return ({ const Value t80609[] = {p2_40632, made(SHAPE(861), {get(s2_40532, NM(276), SITE(51287))})}; call(G.covered_4975, undefined, t80609, uint32_t(2)); });
}
// function 158839
Value w5442(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40844 = c[0]; 
return Value((num(q2_40844) * (0.86 + (0.28 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// sh3 159653
Value f5496(Value p2_41021) { 
(void)({ const Value t81814 = p2_41021; ({ const Value t81815[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4238)}; invoke(t81814, NM(126), SITE(51920), t81815, uint32_t(5)); }); });
for (Walk t81816(listed({Value(0.12), Value(1.52)})); t81816.next();) { Value a2_41022 = t81816.now();
{
(void)({ const Value t81817 = p2_41021; ({ const Value t81818[] = {listed({listed({a2_41022, Value(0.0)}), listed({a2_41022, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81817, NM(183), SITE(51921), t81818, uint32_t(3)); }); });
(void)({ const Value t81819 = p2_41021; ({ const Value t81820[] = {listed({listed({a2_41022, Value((-0.13))}), listed({add(a2_41022, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81819, NM(183), SITE(51922), t81820, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5496(const Call& c) { (void)c;  return Value(f5496(c[0])); }
// diesel 160304
Value f5560(Value p_41157, Value s2_41158) { Globals& G = *now_; if (missing(s2_41158)) s2_41158 = Value(object()); 
(void)({ const Value t82238 = p_41157; ({ const Value t82239[] = {Value(0.0), Value(0.0), Value(function(w5561, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82238, NM(431), SITE(52149), t82239, uint32_t(6)); }); });
double a2_41159 = (-0.66);
{ double n3_41162 = 0.0;
for (; (n3_41162 < 9.0); (n3_41162 = (n3_41162 + 1.0))) {
(void)({ const Value t82241 = p_41157; ({ const Value t82242[] = {Value(((a2_41159 + 0.06) + (n3_41162 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4353), Value(0.0)}; invoke(t82241, NM(126), SITE(52150), t82242, uint32_t(6)); }); });
} }
Value R3_41160 = ({ const Value t82243[] = {Value(9.0)}; call(G.rng6_5090, undefined, t82243, uint32_t(1)); });
if (!equal(get(s2_41158, NM(973), SITE(52151)), Value(0.0))) {
{ double n3_41163 = 0.0;
for (; (n3_41163 < 4.0); (n3_41163 = (n3_41163 + 1.0))) {
{
double x_41164 = (((a2_41159 + 0.19) + (n3_41163 * 0.135)) + 0.02);
(void)({ const Value t82245 = p_41157; ({ const Value t82246[] = {Value((x_41164 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))))), TX(4342), Value(0.0)}; invoke(t82245, NM(126), SITE(52152), t82246, uint32_t(6)); }); });
{ double e_41165 = 0.0;
for (; (e_41165 < 7.0); (e_41165 = (e_41165 + 1.0))) {
{
double q2_41166 = ((x_41164 - 0.012) + (e_41165 * 0.008)); double h4_41167 = (0.06 + (0.11 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82248 = p_41157; ({ const Value t82249[] = {glue({TX(1643), Value(q2_41166), TX(4354), Value((q2_41166 + 0.01)), TX(197), Value((0.3 + (h4_41167 * 0.6))), TX(197), Value((q2_41166 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41167))}), Value(0.0), (truthy(double(i32(e_41165) & i32(1.0))) ? TX(4355) : TX(4356)), Value(0.007)}; invoke(t82248, NM(217), SITE(52153), t82249, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82250 = p_41157; ({ const Value t82251[] = {Value((a2_41159 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82250, NM(126), SITE(52154), t82251, uint32_t(7)); }); });
(void)({ const Value t82252 = p_41157; ({ const Value t82253[] = {glue({TX(1643), Value((a2_41159 + 1.05)), TX(4357), Value((a2_41159 + 1.17)), TX(4358)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82252, NM(217), SITE(52155), t82253, uint32_t(4)); }); });
(void)({ const Value t82254 = p_41157; ({ const Value t82255[] = {Value((a2_41159 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82254, NM(126), SITE(52156), t82255, uint32_t(6)); }); });
{ double n3_41168 = 0.0;
for (; (n3_41168 < 12.0); (n3_41168 = (n3_41168 + 1.0))) {
{
double x_41169 = ((a2_41159 + 0.1) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41170 = (0.675 + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82257 = p_41157; ({ const Value t82258[] = {listed({listed({Value(x_41169), Value(y_41170)}), listed({Value(((x_41169 + 0.03) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41170 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82257, NM(183), SITE(52157), t82258, uint32_t(3)); }); });
}
} }
for (Walk t82259(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82259.next();) { const Value t82260 = listOf(t82259.now()); Value n3_41171 = element(t82260, 0.0); Value x_41172 = element(t82260, 1.0);
(void)({ const Value t82261 = p_41157; ({ const Value t82262[] = {add(Value(a2_41159), x_41172), Value(0.71), Value(function(w5562, "", 1, {n3_41171}, 2))}; invoke(t82261, NM(431), SITE(52158), t82262, uint32_t(3)); }); });
}
return undefined;
}
// at 161199
Value w5683(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1]; const Value X_41529 = c.fn->held_()[2]; const double hit2_41530 = num(c.fn->held_()[3]);  Value t_41536 = c[0]; 
double dx_41537 = f5681(t_41536, hit2_41530); bool second2_41538 = less(t_41536, Value(half__41531), 1); double s2_41539 = (num(t_41536) - half__41531); Value up6_41540 = (second2_41538 ? ({ const Value t83003[] = {Value(s2_41539), Value(2.2), Value(4.2)}; call(G.S19_5088, undefined, t83003, uint32_t(3)); }) : Value(0.0)); bool off3_41541 = (s2_41539 > 3.8); Value lx2_41542 = (second2_41538 ? ({ Value t83007 = ({ const Value t83004[] = {add(get(P14_41527, NM(300), SITE(52629)), Value(2.4)), add(X_41529, Value(1.72)), ({ const Value t83005[] = {Value(s2_41539), Value(0.0), Value(2.0)}; call(G.S19_5088, undefined, t83005, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83004, uint32_t(3)); }); add(t83007, Value((num(({ const Value t83006[] = {Value(s2_41539), Value(4.8), Value(7.0)}; call(G.S19_5088, undefined, t83006, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41543 = Value(array());
if (!second2_41538) {
{
if (less(t_41536, Value(3.8), 1)) {
(void)({ const Value t83008 = M7_41543; ({ const Value t83009[] = {({ Obj* t83010 = object(3); copyInto(t83010, ({ Value t83011 = listed({listed({Value(0.0), Value((num(X_41529) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41529) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41529) - 3.0)), TX(3934)})}); f5322(t_41536, TX(4423), t83011, Value(object())); })); t83010->put(NM(8), Value(0.0)); t83010->put(NM(114), Value((less(t_41536, Value(5.6), 0) ? 1.0 : 1.0))); Value{t83010}; })}; invoke(t83008, NM(2), SITE(52630), t83009, uint32_t(1)); }); });
}
(void)({ const Value t83012 = M7_41543; ({ const Value t83013[] = {({ Value t83014 = listed({listed({Value(0.0), add(X_41529, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41529, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41529, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41529, Value(1.3)), TX(762)})}); f5322(t_41536, TX(4424), t83014, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t83012, NM(2), SITE(52631), t83013, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83015 = M7_41543; ({ const Value t83016[] = {made(SHAPE(921), {TX(4424), Value((num(get(P14_41527, NM(128), SITE(52632))) - 1.9)), Value(1.0), TX(788), t_41536}), made(SHAPE(921), {TX(4423), Value((num(get(P14_41527, NM(128), SITE(52633))) - 1.2)), Value((-1.0)), TX(789), t_41536}), made(SHAPE(921), {TX(3315), Value((num(get(P14_41527, NM(128), SITE(52634))) - 2.8)), Value(1.0), TX(789), add(t_41536, Value(1.0))}), made(SHAPE(925), {TX(2776), add(lx2_41542, Value(1.25)), Value((-1.0)), TX(2201), t_41536, Value(0.72), Value(1.0), TX(4425)})}; invoke(t83015, NM(2), SITE(52635), t83016, uint32_t(4)); }); });
}
}
return made(SHAPE(926), {Value(1.0), made(SHAPE(927), {Value(dx_41537)}), M7_41543, listed({Value(function(w5684, "", 1, {X_41529, Value(dx_41537), t_41536, Value(off3_41541)}, 2))}), made(SHAPE(247), {up6_41540}), listed({Value(function(w5686, "", 1, {P14_41527, t_41536}, 2))}), listed({Value(function(w5687, "", 1, {Value(second2_41538), lx2_41542, t_41536, up6_41540, Value(off3_41541), P14_41527}, 2))}), Value(function(w5693, "fx", 2, {t_41536, Value(hit2_41530), X_41529}, 2))});
}
// at 161732
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41980 = num(c.fn->held_()[0]); const Value clear2_41981 = c.fn->held_()[1]; const Value c2_41978 = c.fn->held_()[2]; const Value G16_41979 = c.fn->held_()[3]; const Value d_41982 = c.fn->held_()[4]; const Value i_41983 = c.fn->held_()[5];  Value t_41984 = c[0]; 
Value y_41985 = ({ const Value t83843[] = {Value(y02_41980), clear2_41981, ({ const Value t83844[] = {t_41984, Value(0.25), Value(2.5)}; call(G.S21_5146, undefined, t83844, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83843, uint32_t(3)); }); double dx_41986 = (1.05 * num(({ const Value t83845[] = {t_41984, Value(2.9), Value(4.3)}; call(G.S21_5146, undefined, t83845, uint32_t(3)); }))); Value h4_41987 = f5797(c2_41978, G16_41979, y_41985, dx_41986, (less(t_41984, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41984) * 9.0)))) : 0.0)); double swing3_41988 = (less(t_41984, Value(2.9), 1) ? ({ double t83846 = (0.05 * std::sin(((num(t_41984) - 2.9) * 5.0))); (t83846 * std::exp(((-(num(t_41984) - 2.9)) * 0.7))); }) : 0.0); Value m3_41989 = ({ Value t83850 = get(c2_41978, NM(909), SITE(53151)); Value t83851 = listed({listed({Value(0.0), ({ Value t83849 = get(h4_41987, NM(83), SITE(53152)); add(t83849, Value((num(d_41982) * num(({ const Value t83847[] = {Value(0.72), Value(0.62), ({ const Value t83848[] = {t_41984, Value(2.5), Value(2.9)}; call(G.S21_5146, undefined, t83848, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83847, uint32_t(3)); }))))); }), (less(t_41984, Value(2.6), 0) ? TX(204) : TX(927))})}); f5322(t_41984, t83850, t83851, made(SHAPE(183), {Value((-num(d_41982)))})); });
if (less(t_41984, Value(2.6), 0)) {
(void)({ Value t83853 = ({ Value t83852 = get(h4_41987, NM(83), SITE(53153)); add(t83852, Value((num(d_41982) * 0.42))); }); f5323(m3_41989, t83853, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41984) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83854 = ((less(t_41984, Value(2.9), 1) && less(t_41984, Value(4.3), 0)) ? Value(((-num(t_41984)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41989, NM(111), t83854, SITE(53154)); t83854; });
if (less(t_41984, Value(4.4), 1)) {
{
(void)({ const Value t83855 = TX(762); set(m3_41989, NM(113), t83855, SITE(53155)); t83855; });
}
}
}
}
return made(SHAPE(976), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41989}), listed({Value(function(w5803, "", 1, {h4_41987, i_41983, Value(swing3_41988), c2_41978}, 2))}), Value(less(y_41985, Value((num(clear2_41981) - 0.02)), 0))});
}
// blower 161764
Value f5811(Value c2_42016) { Globals& G = *now_; 
const Value t83889 = c2_42016; needObject(t83889); Value G16_42017 = get(t83889, NM(425), SITE(53178)); Value d_42018 = ({ const Value t83890[] = {G16_42017}; call(G.side6_5153, undefined, t83890, uint32_t(1)); }); Value mx_42019 = ({ Value t83892 = ({ const Value t83891[] = {G16_42017}; call(G.lean4_5154, undefined, t83891, uint32_t(1)); }); add(t83892, Value((num(d_42018) * 0.1))); }); double gx_42020 = (num(mx_42019) - (num(d_42018) * 0.5));
return made(SHAPE(848), {TX(2726), listed({Value((num(mx_42019) - (num(d_42018) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42016, NM(909), SITE(53179)), TX(2726)})}), ({ Arr* t83893 = array(4); t83893->push(listed({Value(0.08), TX(4512)})); t83893->push(listed({Value(0.38), TX(3932)})); spread(t83893, ({ const Value t83894[] = {({ const Value t83895[] = {Value(3.25), Value(4.0)}; call(G.backs2_4924, undefined, t83895, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83894, uint32_t(2)); })); t83893->push(listed({Value(4.43), TX(4506)})); Value{t83893}; }), Value(function(w5812, "at", 1, {G16_42017, c2_42016, mx_42019, d_42018, Value(gx_42020)}, 0))});
}
Value w5811(const Call& c) { (void)c;  return Value(f5811(c[0])); }
// function 161821
Value w5829(const Call& c) { (void)c;   const bool gas_42066 = truthy(c.fn->held_()[0]);  Value p2_42074 = c[0]; 
if (gas_42066) {
{
(void)({ const Value t83996 = p2_42074; ({ const Value t83997[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83998 = p2_42074; ({ const Value t83999[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83998, NM(236), SITE(53223), t83999, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83996, NM(126), SITE(53224), t83997, uint32_t(7)); }); });
(void)({ const Value t84000 = p2_42074; ({ const Value t84001[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3838)}; invoke(t84000, NM(126), SITE(53225), t84001, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t84002 = p2_42074; ({ const Value t84003[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t84002, NM(126), SITE(53226), t84003, uint32_t(7)); }); });
(void)({ const Value t84004 = p2_42074; ({ const Value t84005[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t84004, NM(112), SITE(53227), t84005, uint32_t(4)); }); });
(void)({ const Value t84006 = p2_42074; ({ const Value t84007[] = {TX(4517), Value(0.0), TX(3975), Value(0.014)}; invoke(t84006, NM(217), SITE(53228), t84007, uint32_t(4)); }); });
}
}
return undefined;
}
// actFor 161969
Value f5861(Value a2_42198) { 
const Value t84212 = listOf(a2_42198); Value n3_42199 = element(t84212, 0.0); Value x_42200 = element(t84212, 2.0);
if (equal(n3_42199, TX(625))) {
return ({ const Value t84213 = element(made(SHAPE(993), {TX(3930), TX(1110), TX(1110), TX(2727), TX(2728), TX(2726), TX(458), TX(3930), TX(3930), TX(1110), TX(1110), TX(1110), TX(1110), TX(2727), TX(2727), TX(2728), TX(2726), TX(3930), TX(458)}), x_42200); truthy(t84213) ? t84213 : TX(3930); });
}
if (equal(n3_42199, TX(766))) {
return TX(4183);
}
if ((equal(n3_42199, TX(3094)) || equal(n3_42199, TX(2742)))) {
return TX(3094);
}
if (equal(n3_42199, TX(2630))) {
return (truthy(({ const Value t84214 = listed({TX(3035), TX(3034), TX(3032)}); ({ const Value t84215[] = {element(a2_42198, 1.0)}; invoke(t84214, NM(277), SITE(53362), t84215, uint32_t(1)); }); })) ? TX(4518) : TX(4513));
}
if (equal(n3_42199, TX(2490))) {
return (equal(x_42200, TX(4531)) ? TX(3094) : TX(4513));
}
if (equal(n3_42199, TX(4532))) {
return TX(2727);
}
if (equal(n3_42199, TX(4533))) {
return TX(2375);
}
if (equal(n3_42199, TX(2385))) {
return TX(2385);
}
if (equal(n3_42199, TX(4534))) {
return TX(2742);
}
return null;
}
// function 164247
Value w5889(const Call& c) { (void)c;     Value a3_42357 = c[0]; Value b2_42358 = c[1]; 
return Value(({ Value t84496 = element(a3_42357, 1.0); (num(t84496) - num(element(b2_42358, 1.0))); }));
}
// function 164916
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2]; const Value show4_42683 = c.fn->held_()[3];   
return ({ Value t85068 = G.coatOf_4694; Value t85069 = G.CLASSES_4651; f5966(a2_42680, s2_42681, n3_42682, t85068, t85069, show4_42683, G.homeOf_5049); });
}
// s 80
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43202 = c[0]; Value v_43203 = c[1]; Value t87420 = c[2]; if (t87420.undef()) t87420 = Value(0.0); Value d_43204 = t87420; 
return glue({({ const Value t87421 = self; ({ const Value t87422[] = {kind3_43202, v_43203, d_43204}; invoke(t87421, NM(2438), SITE(56526), t87422, uint32_t(3)); }); }), (equal(kind3_43202, TX(4965)) ? TX(2) : TX(197)), ({ const Value t87423 = self; ({ const Value t87424[] = {kind3_43202}; invoke(t87423, NM(64), SITE(56527), t87424, uint32_t(1)); }); })});
}
// fingerTime 309
Value w6144(const Call& c) { (void)c;     Value e_43252 = c[0]; 
return ({ const Value t87638 = ({ Value t87636; t87636 = ({ const Value t87637 = get(e_43252, NM(2457), SITE(56736)); if (t87637.none()) goto L87635; get(t87637, NM(2448), SITE(56737)); }); L87635: t87636; }); truthy(t87638) ? t87638 : get(e_43252, NM(2447), SITE(56738)); });
}
// function 874
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43561 = c.fn->held_()[0]; const double L3_43556 = num(c.fn->held_()[1]); const double lh_43555 = num(c.fn->held_()[2]); const Value w_43553 = c.fn->held_()[3]; const double R3_43557 = num(c.fn->held_()[4]);  const Value t88335 = listOf(c[0]); Value name_43562 = element(t88335, 1.0); Value k_43563 = c[1]; 
(void)({ const Value t88336 = get(G.C_30, NM(48), SITE(57437)); set(b_43561, NM(25), t88336, SITE(57438)); t88336; });
(void)({ const Value t88337 = b_43561; ({ const Value t88338[] = {Value(L3_43556), Value((Jround((num(add(k_43563, Value(1.0))) * lh_43555)) - 1.0)), w_43553, Value(1.0)}; invoke(t88337, NM(44), SITE(57439), t88338, uint32_t(4)); }); });
(void)({ const Value t88339[] = {b_43561, name_43562, Value(((num(w_43553) - R3_43557) + 6.0)), Value(((num(k_43563) * lh_43555) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88339, uint32_t(5)); });
return undefined;
}
// back 1166
Value w6271(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43817 = c[0]; Value S37_43818 = c[1]; Value D9_43819 = c[2]; 
Value x_43820 = get(p_43817, NM(7), SITE(57729));
(void)({ const Value t88714 = p_43817; ({ const Value t88715[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5165), TX(218), Value(1.4)}; invoke(t88714, NM(278), SITE(57730), t88715, uint32_t(5)); }); });
(void)({ const Value t88716 = p_43817; ({ const Value t88717[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88718 = p_43817; ({ const Value t88719[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5166), TX(5167), TX(5168), TX(5169)}; invoke(t88718, NM(1062), SITE(57731), t88719, uint32_t(8)); }); })}; invoke(t88716, NM(82), SITE(57732), t88717, uint32_t(6)); }); });
(void)({ const Value t88720 = x_43820; invoke(t88720, NM(31), SITE(57733), nullptr, uint32_t(0)); });
(void)({ const Value t88721 = x_43820; invoke(t88721, NM(290), SITE(57734), nullptr, uint32_t(0)); });
{ double i_43821 = 0.0;
for (; (i_43821 < 90.0); (i_43821 = (i_43821 + 1.0))) {
(void)({ const Value t88723 = p_43817; ({ const Value t88724[] = {(truthy(Jmod(i_43821, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43821 * 2.05))), Value(143.0), Value(((-90.0) + (i_43821 * 2.05)))}; invoke(t88723, NM(48), SITE(57735), t88724, uint32_t(6)); }); });
} }
(void)({ const Value t88725 = x_43820; invoke(t88725, NM(38), SITE(57736), nullptr, uint32_t(0)); });
for (Walk t88726(listed({Value((-69.0)), Value(69.0)})); t88726.next();) { Value m3_43822 = t88726.now();
{
(void)({ const Value t88727 = p_43817; ({ const Value t88728[] = {m3_43822, Value(27.0), Value(68.0), TX(5170)}; invoke(t88727, NM(231), SITE(57737), t88728, uint32_t(4)); }); });
(void)({ const Value t88729 = p_43817; ({ const Value t88730[] = {m3_43822, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88731 = p_43817; ({ const Value t88732[] = {m3_43822, Value(27.0), Value(67.0)}; invoke(t88731, NM(1047), SITE(57738), t88732, uint32_t(3)); }); })}; invoke(t88729, NM(47), SITE(57739), t88730, uint32_t(5)); }); });
(void)({ const Value t88733 = p_43817; ({ const Value t88734[] = {m3_43822, Value(27.0), Value(63.5), TX(1691), TX(4548)}; invoke(t88733, NM(683), SITE(57740), t88734, uint32_t(5)); }); });
}
}
(void)({ const Value t88735 = p_43817; ({ const Value t88736[] = {S37_43818, Value(61.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5171), TX(5171), TX(5172)}), TX(5173)})}; invoke(t88735, NM(2509), SITE(57741), t88736, uint32_t(3)); }); });
(void)({ const Value t88737 = p_43817; ({ const Value t88738[] = {S37_43818, get(S37_43818, NM(1097), SITE(57742)), get(S37_43818, NM(288), SITE(57743)), Value(61.6), Value(2.4), TX(5173)}; invoke(t88737, NM(901), SITE(57744), t88738, uint32_t(6)); }); });
(void)({ const Value t88739 = p_43817; ({ const Value t88740[] = {S37_43818, Value(42.0), Value(12.5), TX(5171), made(SHAPE(1112), {DIN3_43711, TX(5174)})}; invoke(t88739, NM(2510), SITE(57745), t88740, uint32_t(5)); }); });
(void)({ const Value t88741 = p_43817; ({ const Value t88742[] = {TX(5175), Value((-69.0)), Value(46.0), Value(8.0), TX(5176)}; invoke(t88741, NM(596), SITE(57746), t88742, uint32_t(5)); }); });
(void)({ const Value t88743 = p_43817; ({ const Value t88744[] = {add(TX(5177), get(S37_43818, NM(2511), SITE(57747))), Value((-69.0)), Value(12.0), Value(7.0), TX(5176)}; invoke(t88743, NM(596), SITE(57748), t88744, uint32_t(5)); }); });
(void)f6269(p_43817, 69.0, 27.0, 65.0, f6258(D9_43819, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t88745 = p_43817; ({ const Value t88746[] = {get(U2_43709, NM(115), SITE(57749)), Value(69.0), Value(46.0), Value(8.0), TX(5176)}; invoke(t88745, NM(596), SITE(57750), t88746, uint32_t(5)); }); });
for (Walk t88747(({ const Value t88749 = listed({TX(5133), TX(3837), TX(5134)}); invoke(t88749, NM(51), SITE(57751), nullptr, uint32_t(0)); })); t88747.next();) { const Value t88748 = listOf(t88747.now()); Value i_43823 = element(t88748, 0.0); Value n3_43824 = element(t88748, 1.0);
{
double X_43825 = ((num(i_43823) - 1.0) * 60.0);
(void)({ const Value t88750 = p_43817; ({ const Value t88751[] = {Value(X_43825), Value((-65.0)), Value(22.0), TX(5170)}; invoke(t88750, NM(231), SITE(57752), t88751, uint32_t(4)); }); });
(void)({ const Value t88752 = p_43817; ({ const Value t88753[] = {Value(X_43825), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_43824, TX(5178), Value(1.4), TX(5171), Value(7.4), Value(0.5), (truthy(i_43823) ? TX(5173) : null)})}; invoke(t88752, NM(1133), SITE(57753), t88753, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1282
Value w6280(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8];  Value p_43866 = c[0]; Value S37_43867 = c[1]; Value D9_43868 = c[2]; Value v_43869 = c[3]; 
Value t_43870 = get(v_43869, NM(122), SITE(57844)); Value R3_43871 = TX(5228);
(void)({ const Value t88906 = p_43866; ({ const Value t88907[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88908[] = {t_43870, D9_43868}; call(fuel2_43704, undefined, t88908, uint32_t(2)); }), R3_43871}; invoke(t88906, NM(2514), SITE(57845), t88907, uint32_t(7)); }); });
(void)({ const Value t88909 = p_43866; ({ const Value t88910[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88911[] = {t_43870}; call(water5_43703, undefined, t88911, uint32_t(1)); }), R3_43871}; invoke(t88909, NM(2514), SITE(57846), t88910, uint32_t(7)); }); });
(void)({ const Value t88912 = p_43866; ({ const Value t88913[] = {get(v_43869, NM(35), SITE(57847)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88914 = v_43869; ({ const Value t88915[] = {TX(5229), TX(5230)}; invoke(t88914, NM(239), SITE(57848), t88915, uint32_t(2)); }); }), ({ Obj* t88916 = object(2); copyInto(t88916, DIN3_43711); t88916->put(NM(2461), Value(20.0)); Value{t88916}; })}; invoke(t88912, NM(2508), SITE(57849), t88913, uint32_t(6)); }); });
(void)({ const Value t88917[] = {p_43866, get(v_43869, NM(899), SITE(57850)), Value((-90.0)), Value(28.0), Value(19.0), TX(5229), Value(44.0)}; call(num22_43707, undefined, t88917, uint32_t(7)); });
(void)({ const Value t88918 = p_43866; ({ const Value t88919[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5231), ({ const Value t88920 = get(v_43869, NM(101), SITE(57851)); !truthy(t88920) ? t88920 : Value(!truthy(get(t_43870, NM(2322), SITE(57852)))); }), TX(5232)}; invoke(t88918, NM(257), SITE(57853), t88919, uint32_t(6)); }); });
if (truthy(get(v_43869, NM(101), SITE(57854)))) {
(void)({ const Value t88921 = p_43866; ({ const Value t88922[] = {glue({Value(Jround(num(({ const Value t88923 = U2_43709; ({ const Value t88924[] = {TX(4965), ({ const Value t88925 = get(t_43870, NM(2323), SITE(57855)); !t88925.none() ? t88925 : Value(20.0); })}; invoke(t88923, NM(302), SITE(57856), t88924, uint32_t(2)); }); })))), TX(5233)}), Value(77.0), Value(79.0), Value(9.0), TX(5229), made(SHAPE(1117), {Value(1.0), Value(100.0)})}; invoke(t88921, NM(37), SITE(57857), t88922, uint32_t(6)); }); });
}
for (Walk t88926(listed({listed({Value((-90.0)), ({ const Value t88928[] = {Value(((-126.0) + (252.0 * num(f6262(v_43869, f6258(D9_43868, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88928, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88929 = p_43866; ({ const Value t88930[] = {S37_43867, get(v_43869, NM(0), SITE(57858))}; invoke(t88929, NM(1385), SITE(57859), t88930, uint32_t(2)); }); })})})); t88926.next();) { const Value t88927 = listOf(t88926.now()); Value x_43872 = element(t88927, 0.0); Value w_43873 = element(t88927, 1.0);
{
(void)({ const Value t88931 = p_43866; ({ const Value t88932[] = {x_43872, Value((-14.0)), w_43873, TX(934), Value(57.0), Value(3.0), R3_43871, Value(0.0)}; invoke(t88931, NM(552), SITE(57860), t88932, uint32_t(8)); }); });
(void)({ const Value t88933 = p_43866; ({ const Value t88934[] = {x_43872, Value((-14.0)), Value(10.5), TX(5234)}; invoke(t88933, NM(231), SITE(57861), t88934, uint32_t(4)); }); });
(void)({ const Value t88935 = p_43866; ({ const Value t88936[] = {x_43872, Value((-14.0)), Value(10.5), Value(1.0), TX(5235)}; invoke(t88935, NM(47), SITE(57862), t88936, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2100
Value w6340(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44270 = c[0]; Value S37_44271 = c[1]; Value D9_44272 = c[2]; 
Value W8_44273 = TX(5506); Value G16_44274 = TX(5507); Value st4_44275 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90088 = p_44270; ({ const Value t90089[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90090 = p_44270; ({ const Value t90091[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5508), TX(5509), TX(1710)}; invoke(t90090, NM(1062), SITE(58535), t90091, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t90088, NM(278), SITE(58536), t90089, uint32_t(5)); }); });
(void)({ const Value t90092 = p_44270; ({ const Value t90093[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5165), TX(5160), Value(1.2)}; invoke(t90092, NM(278), SITE(58537), t90093, uint32_t(5)); }); });
for (Walk t90094(listed({get(self, NM(171), SITE(58538)), get(self, NM(90), SITE(58539)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90094.next();) { const Value t90095 = listOf(t90094.now()); Value x_44282 = element(t90095, 0.0); Value y_44283 = element(t90095, 1.0); Value r4_44284 = element(t90095, 2.0);
{
(void)({ const Value t90096 = p_44270; ({ const Value t90097[] = {x_44282, y_44283, add(r4_44284, Value(4.0)), TX(5160)}; invoke(t90096, NM(231), SITE(58540), t90097, uint32_t(4)); }); });
(void)({ const Value t90098 = p_44270; ({ const Value t90099[] = {x_44282, y_44283, add(r4_44284, Value(3.0)), Value(1.6), TX(5510)}; invoke(t90098, NM(47), SITE(58541), t90099, uint32_t(5)); }); });
(void)({ const Value t90100 = p_44270; ({ const Value t90101[] = {x_44282, y_44283, add(r4_44284, Value(1.0)), TX(245), TX(5265)}; invoke(t90100, NM(683), SITE(58542), t90101, uint32_t(5)); }); });
}
}
(void)({ const Value t90102 = p_44270; ({ const Value t90103[] = {S37_44271, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44273, G16_44274, W8_44273}), TX(5511)})}; invoke(t90102, NM(2509), SITE(58543), t90103, uint32_t(3)); }); });
(void)({ const Value t90104 = p_44270; ({ const Value t90105[] = {S37_44271, get(S37_44271, NM(1097), SITE(58544)), get(S37_44271, NM(288), SITE(58545)), Value(65.5), Value(4.0), TX(5512)}; invoke(t90104, NM(901), SITE(58546), t90105, uint32_t(6)); }); });
(void)({ const Value t90106 = p_44270; ({ const Value t90107[] = {S37_44271, Value(47.0), Value(13.0), W8_44273, made(SHAPE(1112), {st4_44275, TX(5513)})}; invoke(t90106, NM(2510), SITE(58547), t90107, uint32_t(5)); }); });
(void)({ const Value t90108 = p_44270; ({ const Value t90109[] = {add(TX(5423), get(S37_44271, NM(2511), SITE(58548))), Value(0.0), Value(14.0), Value(7.0), G16_44274, made(SHAPE(1115), {Value(46.0)})}; invoke(t90108, NM(596), SITE(58549), t90109, uint32_t(6)); }); });
const Value t90110 = listOf(get(self, NM(90), SITE(58550))); Value a2_44276 = element(t90110, 0.0); Value b_44277 = element(t90110, 1.0); Value r_44278 = element(t90110, 2.0);
(void)({ const Value t90111[] = {p_44270, a2_44276, b_44277, r_44278, Value(400.0), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44275, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43728, undefined, t90111, uint32_t(6)); });
(void)({ const Value t90112 = p_44270; ({ const Value t90113[] = {get(U2_43709, NM(115), SITE(58551)), a2_44276, Value((num(b_44277) - 13.0)), Value(6.6), G16_44274}; invoke(t90112, NM(596), SITE(58552), t90113, uint32_t(5)); }); });
const Value t90114 = listOf(get(self, NM(171), SITE(58553))); Value l_44279 = element(t90114, 0.0); Value m3_44280 = element(t90114, 1.0); Value q2_44281 = element(t90114, 2.0);
(void)({ const Value t90115 = listed({listed({TX(5137), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5133), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3837), TX(10), TX(5146), Value(72.0), Value(76.0)})}); ({ const Value t90116[] = {Value(function(w6341, "", 2, {clk2_43698, p_44270, W8_44273, l_44279, q2_44281, m3_44280, G16_44274}, 2))}; invoke(t90115, NM(21), SITE(58554), t90116, uint32_t(1)); }); });
for (Walk t90117(listed({Value((-1.0)), Value(1.0)})); t90117.next();) { Value s2_44297 = t90117.now();
{ double i_44298 = 0.0;
for (; (i_44298 < 3.0); (i_44298 = (i_44298 + 1.0))) {
{
double x_44299 = (num(s2_44297) * 178.0); double y_44300 = (14.0 + (i_44298 * 19.0));
(void)({ const Value t90119 = p_44270; ({ const Value t90120[] = {Value(x_44299), Value(y_44300), Value(4.6), TX(5514)}; invoke(t90119, NM(231), SITE(58555), t90120, uint32_t(4)); }); });
(void)({ const Value t90121 = p_44270; ({ const Value t90122[] = {Value(x_44299), Value(y_44300), Value(3.0), TX(5510)}; invoke(t90121, NM(231), SITE(58556), t90122, uint32_t(4)); }); });
(void)({ const Value t90123 = p_44270; ({ const Value t90124[] = {TX(5515), Value(2.6), Value(x_44299), Value(y_44300), Value((x_44299 + (num(s2_44297) * 3.0))), Value((y_44300 - 7.0))}; invoke(t90123, NM(48), SITE(58557), t90124, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// back 2659
Value w6387(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44629 = c[0]; Value S37_44630 = c[1]; Value D9_44631 = c[2]; 
Value W8_44632 = TX(5661); Value st4_44633 = made(SHAPE(1085), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90958 = p_44629; ({ const Value t90959[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90960 = p_44629; ({ const Value t90961[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5662), TX(5528), TX(5603)}; invoke(t90960, NM(1062), SITE(59034), t90961, uint32_t(7)); }); }), TX(5532), Value(1.4)}; invoke(t90958, NM(278), SITE(59035), t90959, uint32_t(5)); }); });
(void)({ const Value t90962 = get(p_44629, NM(7), SITE(59036)); ({ const Value t90963[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90962, NM(1124), SITE(59037), t90963, uint32_t(1)); }); });
(void)({ const Value t90964 = TX(5663); set(get(p_44629, NM(7), SITE(59038)), NM(158), t90964, SITE(59039)); t90964; });
(void)({ const double t90965 = 0.8; set(get(p_44629, NM(7), SITE(59040)), NM(162), Value(t90965), SITE(59041)); t90965; });
(void)({ const Value t90966 = get(p_44629, NM(7), SITE(59042)); ({ const Value t90967[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90966, NM(361), SITE(59043), t90967, uint32_t(4)); }); });
(void)({ const Value t90968 = get(p_44629, NM(7), SITE(59044)); ({ const Value t90969[] = {Value(array())}; invoke(t90968, NM(1124), SITE(59045), t90969, uint32_t(1)); }); });
(void)({ const Value t90970 = p_44629; ({ const Value t90971[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5170), TX(5664), Value(1.0)}; invoke(t90970, NM(82), SITE(59046), t90971, uint32_t(8)); }); });
for (Walk t90972(({ Arr* t90974 = array(3); t90974->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90974->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90974, ({ const Value t90975 = get(self, NM(1154), SITE(59047)); ({ const Value t90976[] = {Value(function(w6388, "", 1, {}, 2))}; invoke(t90975, NM(16), SITE(59048), t90976, uint32_t(1)); }); })); Value{t90974}; })); t90972.next();) { const Value t90973 = listOf(t90972.now()); Value x_44635 = element(t90973, 0.0); Value y_44636 = element(t90973, 1.0); Value r_44637 = element(t90973, 2.0);
{
(void)({ const Value t90977 = p_44629; ({ const Value t90978[] = {x_44635, y_44636, r_44637, Value(1.4), TX(5665)}; invoke(t90977, NM(47), SITE(59049), t90978, uint32_t(5)); }); });
(void)({ const Value t90979 = p_44629; ({ const Value t90980[] = {x_44635, y_44636, Value((num(r_44637) - 1.0)), TX(5415)}; invoke(t90979, NM(231), SITE(59050), t90980, uint32_t(4)); }); });
}
}
(void)({ const Value t90981 = p_44629; ({ const Value t90982[] = {S37_44630, Value((num(get(S37_44630, NM(1097), SITE(59051))) - 500.0)), get(S37_44630, NM(1097), SITE(59052)), Value(50.4), Value(4.0), TX(5666)}; invoke(t90981, NM(901), SITE(59053), t90982, uint32_t(6)); }); });
(void)({ const Value t90983 = p_44629; ({ const Value t90984[] = {S37_44630, get(S37_44630, NM(1097), SITE(59054)), get(S37_44630, NM(288), SITE(59055)), Value(50.4), Value(4.0), TX(5593)}; invoke(t90983, NM(901), SITE(59056), t90984, uint32_t(6)); }); });
(void)({ const Value t90985 = p_44629; ({ const Value t90986[] = {S37_44630, Value(53.0), made(SHAPE(1138), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44632, W8_44632, TX(5657)}), Value(5.0), TX(5437)})}; invoke(t90985, NM(2509), SITE(59057), t90986, uint32_t(3)); }); });
(void)({ const Value t90987 = p_44629; ({ const Value t90988[] = {S37_44630, Value(36.0), Value(8.4), W8_44632, made(SHAPE(1112), {({ Obj* t90989 = object(2); copyInto(t90989, st4_44633); t90989->put(NM(4), Value(0.6)); Value{t90989}; }), TX(5437)})}; invoke(t90987, NM(2510), SITE(59058), t90988, uint32_t(5)); }); });
(void)({ const Value t90990 = p_44629; ({ const Value t90991[] = {add(add(TX(5177), get(S37_44630, NM(2511), SITE(59059))), TX(5667)), Value(57.0), Value(32.0), Value(6.0), TX(5592), made(SHAPE(1115), {Value(40.0)})}; invoke(t90990, NM(596), SITE(59060), t90991, uint32_t(6)); }); });
(void)({ const Value t90992[] = {p_44629, Value((-57.0)), Value(14.0), Value(53.0), f6258(D9_44631, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44633, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43728, undefined, t90992, uint32_t(6)); });
(void)({ const Value t90993 = p_44629; ({ const Value t90994[] = {get(U2_43709, NM(115), SITE(59061)), Value((-57.0)), Value(32.0), Value(6.4), TX(5592)}; invoke(t90993, NM(596), SITE(59062), t90994, uint32_t(5)); }); });
for (Walk t90995(({ const Value t90998 = get(self, NM(1154), SITE(59063)); invoke(t90998, NM(51), SITE(59064), nullptr, uint32_t(0)); })); t90995.next();) { const Value t90996 = listOf(t90995.now()); Value i_44638 = element(t90996, 0.0); const Value t90997 = listOf(element(t90996, 1.0)); Value X_44639 = element(t90997, 0.0); Value y_44640 = element(t90997, 1.0); Value n3_44641 = element(t90997, 2.0); Value a2_44642 = element(t90997, 3.0); Value b_44643 = element(t90997, 4.0); Value r_44644 = element(t90997, 5.0);
{
double f3_44645 = (num(r_44644) / 26.0);
{ double k_44646 = 0.0;
for (; (k_44646 <= 8.0); (k_44646 = (k_44646 + 1.0))) {
{
Value w_44647 = ({ const Value t91000[] = {Value(((-120.0) + (30.0 * k_44646)))}; call(clk2_43698, undefined, t91000, uint32_t(1)); }); double c2_44648 = std::cos(num(w_44647)); double s2_44649 = std::sin(num(w_44647)); bool q2_44650 = (Jmod(k_44646, 4.0) == 0.0);
(void)({ const Value t91001 = p_44629; ({ const Value t91002[] = {(((equal(i_44638, Value(1.0)) || equal(i_44638, Value(3.0))) ? (k_44646 == 8.0) : (k_44646 == 0.0)) ? TX(5596) : W8_44632), Value((q2_44650 ? 1.9 : 1.0)), add(X_44639, Value((c2_44648 * num(r_44644)))), add(y_44640, Value((s2_44649 * num(r_44644)))), add(X_44639, Value(((c2_44648 * (q2_44650 ? 20.0 : 22.6)) * f3_44645))), add(y_44640, Value(((s2_44649 * (q2_44650 ? 20.0 : 22.6)) * f3_44645)))}; invoke(t91001, NM(48), SITE(59065), t91002, uint32_t(6)); }); });
}
} }
if (equal(a2_44642, TX(1893))) {
{
(void)({ const Value t91003 = p_44629; ({ const Value t91004[] = {a2_44642, Value((num(X_44639) - 13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91003, NM(596), SITE(59066), t91004, uint32_t(6)); }); });
(void)({ const Value t91005 = p_44629; ({ const Value t91006[] = {b_44643, add(X_44639, Value(13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91005, NM(596), SITE(59067), t91006, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t91007 = p_44629; ({ const Value t91008[] = {a2_44642, Value((num(X_44639) - (13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91007, NM(2508), SITE(59068), t91008, uint32_t(6)); }); });
(void)({ const Value t91009 = p_44629; ({ const Value t91010[] = {b_44643, add(X_44639, Value((13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91009, NM(2508), SITE(59069), t91010, uint32_t(6)); }); });
}
}
(void)({ const Value t91011 = p_44629; ({ const Value t91012[] = {({ const Value t91013 = n3_44641; truthy(t91013) ? t91013 : TX(3837); }), X_44639, add(y_44640, Value((21.5 * f3_44645))), Value(5.0), TX(5592), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t91011, NM(596), SITE(59070), t91012, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5594
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value p_46011 = c[0]; Value S37_46012 = c[1]; Value D9_46013 = c[2]; 
(void)({ const Value t94379 = p_46011; ({ const Value t94380[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94381 = p_46011; ({ const Value t94382[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6107), TX(6108), TX(6109)}; invoke(t94381, NM(1062), SITE(61162), t94382, uint32_t(7)); }); }), TX(6110), Value(1.2)}; invoke(t94379, NM(82), SITE(61163), t94380, uint32_t(8)); }); });
(void)({ const Value t94383 = p_46011; ({ const Value t94384[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6111)}; invoke(t94383, NM(214), SITE(61164), t94384, uint32_t(5)); }); });
(void)({ const Value t94385 = p_46011; ({ const Value t94386[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6111)}; invoke(t94385, NM(214), SITE(61165), t94386, uint32_t(5)); }); });
for (Walk t94387(listed({Value((-1.0)), Value(1.0)})); t94387.next();) { Value m3_46014 = t94387.now();
{ double i_46015 = 0.0;
for (; (i_46015 < 10.0); (i_46015 = (i_46015 + 1.0))) {
{
(void)({ const Value t94389 = p_46011; ({ const Value t94390[] = {Value(((num(m3_46014) * 119.0) - 16.0)), Value(((-45.0) + (i_46015 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6112)}; invoke(t94389, NM(82), SITE(61166), t94390, uint32_t(6)); }); });
(void)({ const Value t94391 = p_46011; ({ const Value t94392[] = {Value(((num(m3_46014) * 119.0) - 15.0)), Value(((-41.0) + (i_46015 * 9.6))), Value(30.0), Value(1.0), TX(6113)}; invoke(t94391, NM(214), SITE(61167), t94392, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94393 = p_46011; ({ const Value t94394[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94395 = p_46011; ({ const Value t94396[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94395, NM(1047), SITE(61168), t94396, uint32_t(3)); }); })}; invoke(t94393, NM(231), SITE(61169), t94394, uint32_t(4)); }); });
(void)({ const Value t94397 = p_46011; ({ const Value t94398[] = {Value(0.0), Value(0.0), Value(91.0), TX(6114)}; invoke(t94397, NM(231), SITE(61170), t94398, uint32_t(4)); }); });
(void)({ const Value t94399 = p_46011; ({ const Value t94400[] = {Value(0.0), Value(0.0), Value(89.0), TX(6115), TX(6116)}; invoke(t94399, NM(683), SITE(61171), t94400, uint32_t(5)); }); });
(void)({ const Value t94401 = p_46011; ({ const Value t94402[] = {S37_46012, Value(87.0), made(SHAPE(1153), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6117), Value(0.0), TX(6117)}), TX(6118)})}; invoke(t94401, NM(2509), SITE(61172), t94402, uint32_t(3)); }); });
(void)({ const Value t94403 = p_46011; ({ const Value t94404[] = {S37_46012, get(S37_46012, NM(1097), SITE(61173)), get(S37_46012, NM(288), SITE(61174)), Value(87.6), Value(2.6), TX(6118)}; invoke(t94403, NM(901), SITE(61175), t94404, uint32_t(6)); }); });
(void)({ const Value t94405 = p_46011; ({ const Value t94406[] = {S37_46012, Value(65.0), Value(15.0), TX(6117), made(SHAPE(1125), {G.THIN_125})}; invoke(t94405, NM(2510), SITE(61176), t94406, uint32_t(5)); }); });
(void)({ const Value t94407 = p_46011; ({ const Value t94408[] = {Value(0.0), Value(0.0), Value(46.0), TX(6119)}; invoke(t94407, NM(231), SITE(61177), t94408, uint32_t(4)); }); });
(void)({ const Value t94409 = p_46011; ({ const Value t94410[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6120)}; invoke(t94409, NM(47), SITE(61178), t94410, uint32_t(5)); }); });
(void)({ const Value t94411 = p_46011; ({ const Value t94412[] = {add(TX(6121), get(S37_46012, NM(2511), SITE(61179))), Value(2.0), Value(61.0), Value(7.6), TX(6122), made(SHAPE(1155), {TX(5620), Value(500.0), Value(52.0)})}; invoke(t94411, NM(596), SITE(61180), t94412, uint32_t(6)); }); });
(void)({ const Value t94413 = p_46011; ({ const Value t94414[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6123), TX(6124)}; invoke(t94413, NM(269), SITE(61181), t94414, uint32_t(7)); }); });
(void)({ const Value t94415 = p_46011; ({ const Value t94416[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6125), TX(6124)}; invoke(t94415, NM(269), SITE(61182), t94416, uint32_t(7)); }); });
return undefined;
}
// pos 5734
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46070 = c[0]; Value r_46071 = c[1]; 
Value f3_46072 = ({ const Value t94582[] = {Value((num(r_46071) / num(get(S37_46070, NM(288), SITE(61301)))))}; call(G.clamp2_98, undefined, t94582, uint32_t(1)); });
return listed({add(({ const Value t94583 = self; ({ const Value t94584[] = {f3_46072}; invoke(t94583, NM(83), SITE(61302), t94584, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94585 = self; ({ const Value t94586[] = {f3_46072}; invoke(t94585, NM(241), SITE(61303), t94586, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// live 6029
Value w6673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46217 = c[0]; Value S37_46218 = c[1]; Value D9_46219 = c[2]; Value v_46220 = c[3]; 
(void)({ const Value t95009[] = {Value(40.0), Value(function(w6674, "", 2, {v_46220, S37_46218, p_46217, self}, 2))}; call(G.rowOf_137, undefined, t95009, uint32_t(2)); });
if (truthy(get(v_46220, NM(101), SITE(61578)))) {
{
(void)({ const double t95010 = 0.12; set(get(p_46217, NM(7), SITE(61579)), NM(45), Value(t95010), SITE(61580)); t95010; });
(void)({ const Value t95011 = p_46217; ({ const Value t95012[] = {get(v_46220, NM(899), SITE(61581)), Value(1.5), Value(47.5), Value(44.0), TX(6225), Value(0.0), made(SHAPE(1182), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t95011, NM(2516), SITE(61582), t95012, uint32_t(7)); }); });
(void)({ const double t95013 = 1.0; set(get(p_46217, NM(7), SITE(61583)), NM(45), Value(t95013), SITE(61584)); t95013; });
}
}
(void)({ const Value t95014 = p_46217; ({ const Value t95015[] = {get(v_46220, NM(899), SITE(61585)), Value(0.0), Value(46.0), Value(42.0), TX(6229), TX(6230), made(SHAPE(1116), {Value(3.0), Value(94.0)})}; invoke(t95014, NM(2516), SITE(61586), t95015, uint32_t(7)); }); });
(void)({ const Value t95016 = p_46217; ({ const Value t95017[] = {get(v_46220, NM(2517), SITE(61587)), Value(72.0), Value(60.0), Value(9.6), TX(6226), made(SHAPE(1115), {Value(34.0)})}; invoke(t95016, NM(37), SITE(61588), t95017, uint32_t(6)); }); });
(void)({ const Value t95018 = p_46217; ({ const Value t95019[] = {get(v_46220, NM(35), SITE(61589)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t95020 = v_46220; ({ const Value t95021[] = {TX(6229), TX(6231)}; invoke(t95020, NM(239), SITE(61590), t95021, uint32_t(2)); }); }), TX(6230), made(SHAPE(1115), {Value(28.0)})}; invoke(t95018, NM(2516), SITE(61591), t95019, uint32_t(7)); }); });
return undefined;
}
// T 6072
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46234 = c[0]; 
double q2_46235 = Jmin(1.0, num(f3_46234));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_96 * Jpow(((q2_46235 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46235 - 0.8)))));
}
// on 7027
Value w6783(const Call& c) { Globals& G = *now_; (void)c;     Value p_46740 = c[0]; Value v_46741 = c[1]; 
(void)({ const Value t96300[] = {p_46740, v_46741, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6350), TX(6351), Value(2.9)}; call(G.TEMPS_178, undefined, t96300, uint32_t(8)); });
return undefined;
}
// function 7688
Value w6860(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47041 = c.fn->held_()[0]; const Value f3_47037 = c.fn->held_()[1];  Value v_47046 = c[0]; Value j_47047 = c[1]; 
return ({ const Value t96985[] = {v_47046, element(q2_47041, j_47047), f3_47037}; call(G.blend_158, undefined, t96985, uint32_t(3)); });
}
// look7 8171
Value w6916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47321 = c.fn->held_()[0]; const Value s2_47322 = c.fn->held_()[1]; const Value t_47311 = c.fn->held_()[2]; Box* look7_47323 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47324 = Value(true);
{ try {
(void)(done2_47324 = ({ const Value t97796 = ({ const Value t97792 = g_47321; invoke(t97792, NM(2619), SITE(64163), nullptr, uint32_t(0)); }); truthy(t97796) ? t97796 : Value(({ Value t97795 = ({ const Value t97793 = g_47321; ({ const Value t97794[] = {s2_47322, get(g_47321, NM(2608), SITE(64164))}; invoke(t97793, NM(2609), SITE(64165), t97794, uint32_t(2)); }); }); equal(t97795, get(g_47321, NM(2610), SITE(64166))); })); }));
}
 catch (Thrown& t97791) { (void)t97791; 
} }
double d_47325 = (num(call(G.now_200, undefined, nullptr, uint32_t(0))) - num(t_47311));
if (truthy(({ const Value t97797 = done2_47324; truthy(t97797) ? t97797 : Value((d_47325 > 120.0)); }))) {
{
(void)({ const bool t97798 = false; set(self, NM(738), Value(t97798), SITE(64167)); t97798; });
(void)({ const Value t97799 = get(self, NM(2575), SITE(64168)); ({ const Value t97800[] = {Value(d_47325)}; invoke(t97799, NM(2), SITE(64169), t97800, uint32_t(1)); }); });
{ try {
(void)({ const Value t97802 = g_47321; ({ const Value t97803[] = {s2_47322}; invoke(t97802, NM(2611), SITE(64170), t97803, uint32_t(1)); }); });
}
 catch (Thrown& t97801) { (void)t97801; 
} }
}
} else {
(void)({ const Value t97804[] = {look7_47323->v, Value(1.0)}; call(global(NM(1030), SITE(64171)), undefined, t97804, uint32_t(2)); });
}
return undefined;
}
// patch5 8413
Value f6956(Value cx_47442, Value cy_47443, double rx_47444, double ry_47445, Value c2_47446, double s2_47447, Value x_47420, double a2_47428) { Globals& G = *now_; 
(void)({ const Value t98128 = x_47420; invoke(t98128, NM(31), SITE(64466), nullptr, uint32_t(0)); });
(void)({ const Value t98129 = x_47420; ({ const Value t98130[] = {cx_47442, cy_47443}; invoke(t98129, NM(180), SITE(64467), t98130, uint32_t(2)); }); });
(void)({ const Value t98131 = x_47420; ({ const Value t98132[] = {Value(1.0), Value((ry_47445 / rx_47444))}; invoke(t98131, NM(155), SITE(64468), t98132, uint32_t(2)); }); });
Value w_47448 = ({ const Value t98133 = x_47420; ({ const Value t98134[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_47444)}; invoke(t98133, NM(42), SITE(64469), t98134, uint32_t(6)); }); });
(void)({ const Value t98135 = w_47448; ({ const Value t98136[] = {Value(0.0), ({ const Value t98137[] = {c2_47446, Value((s2_47447 * a2_47428))}; call(G.rgb2_219, undefined, t98137, uint32_t(2)); })}; invoke(t98135, NM(43), SITE(64470), t98136, uint32_t(2)); }); });
(void)({ const Value t98138 = w_47448; ({ const Value t98139[] = {Value(0.45), ({ const Value t98140[] = {c2_47446, Value(((s2_47447 * a2_47428) * 0.62))}; call(G.rgb2_219, undefined, t98140, uint32_t(2)); })}; invoke(t98138, NM(43), SITE(64471), t98139, uint32_t(2)); }); });
(void)({ const Value t98141 = w_47448; ({ const Value t98142[] = {Value(1.0), ({ const Value t98143[] = {c2_47446, Value(0.0)}; call(G.rgb2_219, undefined, t98143, uint32_t(2)); })}; invoke(t98141, NM(43), SITE(64472), t98142, uint32_t(2)); }); });
(void)({ const Value t98144 = w_47448; set(x_47420, NM(25), t98144, SITE(64473)); t98144; });
(void)({ const Value t98145 = x_47420; ({ const Value t98146[] = {Value((-rx_47444)), Value((-rx_47444)), Value((rx_47444 * 2.0)), Value((rx_47444 * 2.0))}; invoke(t98145, NM(44), SITE(64474), t98146, uint32_t(4)); }); });
(void)({ const Value t98147 = x_47420; invoke(t98147, NM(38), SITE(64475), nullptr, uint32_t(0)); });
return undefined;
}
// shape 8472
Value w6964(const Call& c) { (void)c;     Value id_47474 = c[0]; Value n3_47475 = c[1]; Value m3_47476 = c[2]; Value sep_47477 = c[3]; Value hard_47478 = c[4]; Value far7_47479 = c[5]; Value rail3_47480 = c[6]; Value mid5_47481 = c[7]; Value edge5_47482 = c[8]; 
return made(SHAPE(1217), {id_47474, n3_47475, m3_47476, sep_47477, hard_47478, far7_47479, rail3_47480, mid5_47481, edge5_47482, Value(0.0)});
}
// near 8992
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47756 = c[0]; 
const Value t98743 = K_47756; needObject(t98743); Value c2_47757 = get(t98743, NM(128), SITE(64944)); Value f3_47758 = get(t98743, NM(181), SITE(64945)); Value dz_47759 = get(t98743, NM(285), SITE(64946)); Value PX_47760 = get(t98743, NM(296), SITE(64947)); Value PY_47761 = get(t98743, NM(297), SITE(64948)); Value world_47762 = get(t98743, NM(119), SITE(64949)); Value s2_47763 = get(t98743, NM(77), SITE(64950)); Value L3_47764 = get(t98743, NM(171), SITE(64951)); Value css12_47765 = get(t98743, NM(233), SITE(64952)); Value mixc16_47766 = get(t98743, NM(234), SITE(64953)); Value bot_47767 = get(t98743, NM(294), SITE(64954)); Value box10_47768 = get(t98743, NM(82), SITE(64955)); Value right_47769 = get(t98743, NM(300), SITE(64956)); Value here3_47770 = get(t98743, NM(120), SITE(64957)); double v_47771 = std::fabs(num(get(K_47756, NM(167), SITE(64958)))); Value q2_47772 = ({ const Value t98744[] = {Value(v_47771), Value(9.0), Value(26.0)}; call(G.ease_225, undefined, t98744, uint32_t(3)); });
if ((v_47771 > 14.0)) {
(void)({ const Value t98745 = self; ({ const Value t98746[] = {K_47756, Value(({ Value t98748 = get(K_47756, NM(846), SITE(64959)); (num(t98748) - (({ double t98747 = Jsign(num(get(K_47756, NM(1402), SITE(64960)))); (t98747 * num(get(K_47756, NM(58), SITE(64961)))); }) * 0.5)); })), get(K_47756, NM(1402), SITE(64962)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t98745, NM(2651), SITE(64963), t98746, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(183), SITE(64964)), SITE(64965)))) {
{ double n3_47784 = 0.0;
for (; (n3_47784 < 3.0); (n3_47784 = (n3_47784 + 1.0))) {
{
(void)({ const Value t98750 = c2_47757; invoke(t98750, NM(159), SITE(64966), nullptr, uint32_t(0)); });
bool any2_47785 = false;
for (Walk t98751(get(self, NM(183), SITE(64967))); t98751.next();) { Value l_47786 = t98751.now();
{
if (({ Value t98752 = get(l_47786, NM(128), SITE(64968)); !equal(t98752, Value(n3_47784)); })) {
continue;
}
double m3_47787 = (num(f3_47758) / num(add(get(l_47786, NM(108), SITE(64969)), dz_47759))); Value x_47788 = ({ const Value t98753[] = {get(l_47786, NM(83), SITE(64970)), get(l_47786, NM(108), SITE(64971))}; call(PX_47760, undefined, t98753, uint32_t(2)); }); Value y_47789 = ({ const Value t98754[] = {({ Value t98757 = ({ const Value t98755 = world_47762; ({ const Value t98756[] = {get(l_47786, NM(83), SITE(64972))}; invoke(t98755, NM(40), SITE(64973), t98756, uint32_t(1)); }); }); add(t98757, get(l_47786, NM(200), SITE(64974))); }), get(l_47786, NM(108), SITE(64975))}; call(PY_47761, undefined, t98754, uint32_t(2)); }); double r_47790 = ({ double t98759 = ((0.11 * m3_47787) * Jmin(1.0, (num(get(l_47786, NM(122), SITE(64976))) * 6.0))); (t98759 * Jmin(1.0, (({ Value t98758 = get(l_47786, NM(75), SITE(64977)); (num(t98758) - num(get(l_47786, NM(122), SITE(64978)))); }) * 3.0))); }); double a2_47791 = (std::cos(num(get(l_47786, NM(95), SITE(64979)))) * r_47790); double b_47792 = ((std::sin((num(get(l_47786, NM(95), SITE(64980))) * 0.7)) * r_47790) * 0.8);
if ((less(x_47788, Value((num(get(box10_47768, NM(7), SITE(64981))) - 5.0)), 0) || less(x_47788, add(right_47769, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t98760 = c2_47757; ({ const Value t98761[] = {Value((num(x_47788) - a2_47791)), Value((num(y_47789) - b_47792))}; invoke(t98760, NM(166), SITE(64982), t98761, uint32_t(2)); }); });
(void)({ const Value t98762 = c2_47757; ({ const Value t98763[] = {add(x_47788, Value(a2_47791)), add(y_47789, Value(b_47792))}; invoke(t98762, NM(165), SITE(64983), t98763, uint32_t(2)); }); });
(void)(any2_47785 = true);
}
}
if (any2_47785) {
{
(void)({ const Value t98768 = ({ const Value t98764[] = {({ const Value t98765 = L3_47764; ({ const Value t98766[] = {({ Value t98767 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t98767, n3_47784); })}; invoke(t98765, NM(267), SITE(64984), t98766, uint32_t(1)); }); }), Value(0.9)}; call(css12_47765, undefined, t98764, uint32_t(2)); }); set(c2_47757, NM(158), t98768, SITE(64985)); t98768; });
(void)({ const double t98769 = 1.5; set(c2_47757, NM(162), Value(t98769), SITE(64986)); t98769; });
(void)({ const Value t98770 = c2_47757; invoke(t98770, NM(163), SITE(64987), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t98771 = (!truthy(get(self, NM(1458), SITE(64988))) || less(q2_47772, Value(0.02), 0)); t98771 ? Value(t98771) : get(here3_47770, NM(453), SITE(64989)); }))) {
return undefined;
}
Value RR_47773 = ({ Value t98772 = get(K_47756, NM(372), SITE(64990)); element(t98772, get(here3_47770, NM(376), SITE(64991))); });
if (truthy(({ const Value t98773 = get(RR_47773, NM(99), SITE(64992)); truthy(t98773) ? t98773 : Value((std::fabs((num(dz_47759) - num(get(self, NM(533), SITE(64993))))) > 0.5)); }))) {
return undefined;
}
double sm_47774 = (v_47771 * 0.03); Value open11_47775 = Value(function(w7010, "open11", 1, {K_47756, self}, 2)); double side7_47776 = (1.0 - (0.35 * num(get(K_47756, NM(332), SITE(64994)))));
Value leaf4_47777 = ({ const Value t98774 = K_47756; ({ const Value t98775[] = {({ const Value t98776 = L3_47764; ({ const Value t98777[] = {({ const Value t98778 = K_47756; ({ const Value t98779[] = {({ const Value t98782 = ({ const Value t98780 = K_47756; ({ const Value t98781[] = {get(RR_47773, NM(1407), SITE(64995))}; invoke(t98780, NM(939), SITE(64996), t98781, uint32_t(1)); }); }); truthy(t98782) ? t98782 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98778, NM(350), SITE(64997), t98779, uint32_t(1)); }); })}; invoke(t98776, NM(267), SITE(64998), t98777, uint32_t(1)); }); })}; invoke(t98774, NM(281), SITE(64999), t98775, uint32_t(1)); }); }); Value dark5_47778 = ({ const Value t98783[] = {leaf4_47777, G.BLACK_262, Value(0.34)}; call(mixc16_47766, undefined, t98783, uint32_t(3)); });
{ double e_47795 = 0.0;
for (; (e_47795 < 5.0); (e_47795 = (e_47795 + 1.0))) {
{
double z_47796 = (18.2 - (e_47795 * 2.1)); double m3_47797 = (num(f3_47758) / num(add(Value(z_47796), dz_47759))); Value y02_47798 = ({ const Value t98785[] = {({ const Value t98786 = world_47762; ({ const Value t98787[] = {s2_47763}; invoke(t98786, NM(40), SITE(65000), t98787, uint32_t(1)); }); }), Value(z_47796)}; call(PY_47761, undefined, t98785, uint32_t(2)); });
if (({ double t98788 = (num(y02_47798) - (0.5 * m3_47797)); less(Value(t98788), add(bot_47767, Value(3.0)), 1); })) {
break;
}
const Value t98789 = listOf(f7011(z_47796, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47799 = element(t98789, 0.0); Value b_47800 = element(t98789, 1.0); double gap3_47801 = (0.9 + (0.34 * e_47795));
(void)({ const Value t98790 = c2_47757; invoke(t98790, NM(159), SITE(65001), nullptr, uint32_t(0)); });
{ double i_47802 = std::floor(((num(a2_47799) - sm_47774) / gap3_47801));
for (; ({ double t98792 = i_47802; (t98792 <= ((num(b_47800) / gap3_47801) + 1.0)); }); (i_47802 = (i_47802 + 1.0))) {
{
Value r_47803 = ({ const Value t98793[] = {get(world_47762, NM(106), SITE(65002)), Value((1520.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98793, uint32_t(3)); });
if (less(r_47803, Value(0.7), 1)) {
continue;
}
double X_47804 = (({ double t98794 = i_47802; (t98794 + (num(r_47803) / 0.7)); }) * gap3_47801);
if ((!truthy(Jmod(i_47802, 9.0)) && !truthy(({ const Value t98795[] = {Value(X_47804)}; call(open11_47775, undefined, t98795, uint32_t(1)); })))) {
continue;
}
double y_47805 = ({ Value t98800 = ({ const Value t98796[] = {({ const Value t98797 = world_47762; ({ const Value t98798[] = {Value(X_47804)}; invoke(t98797, NM(40), SITE(65003), t98798, uint32_t(1)); }); }), Value(z_47796)}; call(PY_47761, undefined, t98796, uint32_t(2)); }); (num(t98800) - ((0.04 + (0.42 * num(({ const Value t98799[] = {get(world_47762, NM(106), SITE(65004)), Value((1526.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98799, uint32_t(3)); })))) * m3_47797)); }); double W8_47806 = (sm_47774 * (0.5 + (0.56 * num(({ const Value t98801[] = {get(world_47762, NM(106), SITE(65005)), Value((1523.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98801, uint32_t(3)); })))));
if (less(Value(y_47805), add(bot_47767, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t98802 = c2_47757; ({ const Value t98803[] = {({ const Value t98804[] = {Value((X_47804 - W8_47806)), Value(z_47796)}; call(PX_47760, undefined, t98804, uint32_t(2)); }), Value((y_47805 - (({ Value t98809 = ({ const Value t98805 = world_47762; ({ const Value t98806[] = {Value((X_47804 - W8_47806))}; invoke(t98805, NM(40), SITE(65006), t98806, uint32_t(1)); }); }); (num(t98809) - num(({ const Value t98807 = world_47762; ({ const Value t98808[] = {Value(X_47804)}; invoke(t98807, NM(40), SITE(65007), t98808, uint32_t(1)); }); }))); }) * m3_47797)))}; invoke(t98802, NM(166), SITE(65008), t98803, uint32_t(2)); }); });
(void)({ const Value t98810 = c2_47757; ({ const Value t98811[] = {({ const Value t98812[] = {Value((X_47804 + W8_47806)), Value(z_47796)}; call(PX_47760, undefined, t98812, uint32_t(2)); }), Value((y_47805 - (({ Value t98817 = ({ const Value t98813 = world_47762; ({ const Value t98814[] = {Value((X_47804 + W8_47806))}; invoke(t98813, NM(40), SITE(65009), t98814, uint32_t(1)); }); }); (num(t98817) - num(({ const Value t98815 = world_47762; ({ const Value t98816[] = {Value(X_47804)}; invoke(t98815, NM(40), SITE(65010), t98816, uint32_t(1)); }); }))); }) * m3_47797)))}; invoke(t98810, NM(165), SITE(65011), t98811, uint32_t(2)); }); });
}
} }
(void)({ const Value t98820 = ({ const Value t98818[] = {(truthy(double(i32(e_47795) & i32(1.0))) ? dark5_47778 : ({ const Value t98819[] = {leaf4_47777, G.WHITE_263, Value((0.1 * num(get(L3_47764, NM(263), SITE(65012)))))}; call(mixc16_47766, undefined, t98819, uint32_t(3)); })), Value(((0.55 * num(q2_47772)) * side7_47776))}; call(css12_47765, undefined, t98818, uint32_t(2)); }); set(c2_47757, NM(158), t98820, SITE(65013)); t98820; });
(void)({ const double t98821 = (1.3 + (0.35 * e_47795)); set(c2_47757, NM(162), Value(t98821), SITE(65014)); t98821; });
(void)({ const Value t98822 = c2_47757; invoke(t98822, NM(163), SITE(65015), nullptr, uint32_t(0)); });
}
} }
Value trees3_47780 = ({ const Value t98823 = get(RR_47773, NM(219), SITE(65016)); truthy(t98823) ? t98823 : Value(0.0); });
Value low9_47782 = ({ const Value t98824[] = {Value(v_47771), Value(18.0), Value(32.0)}; call(G.ease_225, undefined, t98824, uint32_t(3)); });
if (((((!truthy(get(get(world_47762, NM(78), SITE(65017)), NM(848), SITE(65018))) && !truthy(get(RR_47773, NM(478), SITE(65019)))) && !truthy(get(RR_47773, NM(1292), SITE(65020)))) && less(trees3_47780, Value(0.05), 1)) && less(low9_47782, Value(0.02), 1))) {
{
const Value t98825 = listOf(f7011(14.0, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47825 = element(t98825, 0.0); Value b_47826 = element(t98825, 1.0); double gap3_47827 = 19.0;
{ double i_47828 = std::floor((num(a2_47825) / gap3_47827));
for (; ({ double t98827 = i_47828; (t98827 <= (num(b_47826) / gap3_47827)); }); (i_47828 = (i_47828 + 1.0))) {
{
Value r_47829 = ({ const Value t98828[] = {get(world_47762, NM(106), SITE(65021)), Value(1532.0), Value(i_47828)}; call(G.hash_226, undefined, t98828, uint32_t(3)); });
if (less(r_47829, Value((0.1 + (0.6 * num(trees3_47780)))), 1)) {
continue;
}
(void)({ double t98835 = (num(({ double t98830 = i_47828; add(Value(t98830), ({ const Value t98829[] = {get(world_47762, NM(106), SITE(65022)), Value(1533.0), Value(i_47828)}; call(G.hash_226, undefined, t98829, uint32_t(3)); })); })) * gap3_47827); double t98836 = (13.5 + (3.5 * num(({ const Value t98831[] = {get(world_47762, NM(106), SITE(65023)), Value(1534.0), Value(i_47828)}; call(G.hash_226, undefined, t98831, uint32_t(3)); })))); double t98837 = (1.8 + (2.6 * num(({ const Value t98832[] = {get(world_47762, NM(106), SITE(65024)), Value(1535.0), Value(i_47828)}; call(G.hash_226, undefined, t98832, uint32_t(3)); })))); double t98838 = (0.7 + (0.9 * num(({ const Value t98833[] = {get(world_47762, NM(106), SITE(65025)), Value(1536.0), Value(i_47828)}; call(G.hash_226, undefined, t98833, uint32_t(3)); })))); Value t98839 = ({ const Value t98834[] = {leaf4_47777, G.BLACK_262, Value((0.16 + (0.22 * num(r_47829))))}; call(mixc16_47766, undefined, t98834, uint32_t(3)); }); f7012(t98835, t98836, t98837, t98838, t98839, true, Value((0.8 * num(low9_47782))), f3_47758, dz_47759, sm_47774, PX_47760, PY_47761, world_47762, q2_47772, box10_47768, right_47769, open11_47775, c2_47757, css12_47765); });
}
} }
}
}
Value tall2_47783 = ({ const Value t98840[] = {Value(v_47771), Value(25.0), Value(38.0)}; call(G.ease_225, undefined, t98840, uint32_t(3)); });
if ((((less(trees3_47780, Value(0.35), 1) && !truthy(get(RR_47773, NM(478), SITE(65026)))) && !truthy(get(RR_47773, NM(1292), SITE(65027)))) && less(tall2_47783, Value(0.02), 1))) {
{
const Value t98841 = listOf(f7011(10.5, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47830 = element(t98841, 0.0); Value b_47831 = element(t98841, 1.0); double gap3_47832 = 170.0;
{ double i_47833 = (std::floor((num(a2_47830) / gap3_47832)) - 1.0);
for (; ({ double t98843 = i_47833; (t98843 <= (num(b_47831) / gap3_47832)); }); (i_47833 = (i_47833 + 1.0))) {
{
Value r_47834 = ({ const Value t98844[] = {get(world_47762, NM(106), SITE(65028)), Value(1540.0), Value(i_47833)}; call(G.hash_226, undefined, t98844, uint32_t(3)); });
if (less(r_47834, Value(0.5), 0)) {
(void)({ double t98850 = (num(({ double t98846 = i_47833; add(Value(t98846), ({ const Value t98845[] = {get(world_47762, NM(106), SITE(65029)), Value(1541.0), Value(i_47833)}; call(G.hash_226, undefined, t98845, uint32_t(3)); })); })) * gap3_47832); f7012(t98850, 10.5, 0.36, 14.0, ({ const Value t98847[] = {({ const Value t98848 = L3_47764; ({ const Value t98849[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t98848, NM(267), SITE(65030), t98849, uint32_t(1)); }); }), G.BLACK_262, Value(0.35)}; call(mixc16_47766, undefined, t98847, uint32_t(3)); }), false, tall2_47783, f3_47758, dz_47759, sm_47774, PX_47760, PY_47761, world_47762, q2_47772, box10_47768, right_47769, open11_47775, c2_47757, css12_47765); });
}
}
} }
}
}
if (((less(get(here3_47770, NM(104), SITE(65031)), Value(12.0), 1) && less(get(here3_47770, NM(103), SITE(65032)), Value(0.05), 0)) && less(get(K_47756, NM(276), SITE(65033)), Value(0.4), 0))) {
{
(void)({ const Value t98851 = c2_47757; invoke(t98851, NM(159), SITE(65034), nullptr, uint32_t(0)); });
const Value t98852 = listOf(f7011(9.0, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47835 = element(t98852, 0.0); Value b_47836 = element(t98852, 1.0); double gap3_47837 = 7.0;
{ double i_47838 = std::floor((num(a2_47835) / gap3_47837));
for (; ({ double t98854 = i_47838; (t98854 <= (num(b_47836) / gap3_47837)); }); (i_47838 = (i_47838 + 1.0))) {
{
Value r_47839 = ({ const Value t98855[] = {get(world_47762, NM(106), SITE(65035)), Value(1550.0), Value(i_47838)}; call(G.hash_226, undefined, t98855, uint32_t(3)); });
if (less(r_47839, Value(0.3), 1)) {
continue;
}
double z_47840 = (8.0 + ((5.0 * num(r_47839)) / 0.3)); double X_47841 = (num(({ double t98857 = i_47838; add(Value(t98857), ({ const Value t98856[] = {get(world_47762, NM(106), SITE(65036)), Value(1551.0), Value(i_47838)}; call(G.hash_226, undefined, t98856, uint32_t(3)); })); })) * gap3_47837); double m3_47842 = (num(f3_47758) / num(add(Value(z_47840), dz_47759))); Value x_47843 = ({ const Value t98858[] = {Value(X_47841), Value(z_47840)}; call(PX_47760, undefined, t98858, uint32_t(2)); }); Value y_47844 = ({ const Value t98859[] = {Value((num(get(K_47756, NM(612), SITE(65037))) - 30.0)), bot_47767, ({ const Value t98860[] = {get(world_47762, NM(106), SITE(65038)), Value(1552.0), Value(i_47838)}; call(G.hash_226, undefined, t98860, uint32_t(3)); })}; call(G.mix3_223, undefined, t98859, uint32_t(3)); }); double l_47845 = ((sm_47774 * m3_47842) * 0.5);
(void)({ const Value t98861 = c2_47757; ({ const Value t98862[] = {Value((num(x_47843) - l_47845)), y_47844}; invoke(t98861, NM(166), SITE(65039), t98862, uint32_t(2)); }); });
(void)({ const Value t98863 = c2_47757; ({ const Value t98864[] = {add(x_47843, Value(l_47845)), add(y_47844, Value(((num(({ const Value t98865[] = {get(world_47762, NM(106), SITE(65040)), Value(1553.0), Value(i_47838)}; call(G.hash_226, undefined, t98865, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t98863, NM(165), SITE(65041), t98864, uint32_t(2)); }); });
}
} }
(void)({ const Value t98869 = ({ const Value t98866[] = {({ const Value t98867[] = {get(L3_47764, NM(48), SITE(65042)), G.WHITE_263, Value(0.5)}; call(mixc16_47766, undefined, t98867, uint32_t(3)); }), Value(({ double t98868 = (0.17 * num(q2_47772)); (t98868 * (0.4 + (0.6 * num(get(L3_47764, NM(263), SITE(65043)))))); }))}; call(css12_47765, undefined, t98866, uint32_t(2)); }); set(c2_47757, NM(158), t98869, SITE(65044)); t98869; });
(void)({ const double t98870 = 1.0; set(c2_47757, NM(162), Value(t98870), SITE(65045)); t98870; });
(void)({ const Value t98871 = c2_47757; invoke(t98871, NM(163), SITE(65046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grown 10242
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48134 = c[0]; Value x_48135 = c[1]; Value y_48136 = c[2]; Value T4_48137 = c[3]; Value l_48138 = c[4]; 
if (!truthy(G.plant_388)) {
return undefined;
}
double w_48139 = 0.12;
for (Walk t99308(l_48138); t99308.next();) { Value p_48140 = t99308.now();
{
double e_48141 = std::fabs(num(element(p_48140, 0.0)));
if ((e_48141 > w_48139)) {
(void)(w_48139 = e_48141);
}
}
}
(void)({ const Value t99309[] = {c2_48134, Value((num(x_48135) - (w_48139 * num(T4_48137)))), Value((num(y_48136) - num(T4_48137))), add(x_48135, Value((w_48139 * num(T4_48137)))), add(y_48136, Value((0.02 * num(T4_48137))))}; call(G.plant_388, undefined, t99309, uint32_t(5)); });
return undefined;
}
// less 10914
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48190 = c[0]; 
return Value((G.up_435 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99382 = (2.0 * num(W8_48190)); (t99382 / num(get(G.S4_413, NM(299), SITE(65415)))); }))))));
}
// far2 12157
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value w_48747 = c[0]; Value X_48748 = c[1]; 
const Value t100627 = listOf(({ const Value t100625 = w_48747; ({ const Value t100626[] = {X_48748}; invoke(t100625, NM(400), SITE(66332), t100626, uint32_t(1)); }); })); Value a2_48749 = element(t100627, 0.0); Value b_48750 = element(t100627, 1.0); Value t_48751 = element(t100627, 2.0); double A3_48752 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66333)), NM(392), SITE(66334)), a2_48749), NM(421), SITE(66335))) ? (1.0 - num(t_48751)) : 0.0); Value B12_48753 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66336)), NM(392), SITE(66337)), b_48750), NM(421), SITE(66338))) ? t_48751 : Value(0.0));
Value o_48754 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66343)), NM(392), SITE(66344)), a2_48749), NM(421), SITE(66345))) ? element(get(get(w_48747, NM(78), SITE(66339)), NM(392), SITE(66340)), a2_48749) : element(get(get(w_48747, NM(78), SITE(66341)), NM(392), SITE(66342)), b_48750));
return ({ const Value t100628[] = {Value(60.0), (truthy(get(o_48754, NM(340), SITE(66349))) ? ({ const Value t100629 = o_48754; ({ const Value t100630[] = {get(w_48747, NM(106), SITE(66346)), X_48748}; invoke(t100629, NM(340), SITE(66347), t100630, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100631[] = {get(w_48747, NM(106), SITE(66348)), Value(1420.0), Value((num(X_48748) / 2600.0))}; call(G.noise_227, undefined, t100631, uint32_t(3)); })))))), ({ const Value t100632[] = {add(Value(A3_48752), B12_48753), Value(0.72), Value(0.96)}; call(G.ease_225, undefined, t100632, uint32_t(3)); })}; call(G.mix3_223, undefined, t100628, uint32_t(3)); });
}
// r 12832
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49061 = c.fn->held_()[0]; Box* e_49062 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49065 = c[0]; 
return ({ const Value t101438[] = {sd_49061, e_49062->v, add(q2_49065, Value(50.0))}; call(G.hash_226, undefined, t101438, uint32_t(3)); });
}
// function 12848
Value w7263(const Call& c) { (void)c;   const Value K_49070 = c.fn->held_()[0]; const Value z_49072 = c.fn->held_()[1];  Value X12_49075 = c[0]; 
return ({ const Value t101443 = get(K_49070, NM(78), SITE(66813)); ({ const Value t101444[] = {X12_49075, z_49072}; invoke(t101443, NM(53), SITE(66814), t101444, uint32_t(2)); }); });
}
// function 13705
Value w7321(const Call& c) { (void)c;   const Value T4_49462 = c.fn->held_()[0]; const Value K_49460 = c.fn->held_()[1]; const Value i_49461 = c.fn->held_()[2]; const Value P14_49463 = c.fn->held_()[3];  Value q2_49490 = c[0]; 
return Value(({ double t102561 = (f7317(element(q2_49490, 0.0), K_49460, i_49461, P14_49463) + 4.0); Jmax(t102561, ({ Value t102560 = element(q2_49490, 1.0); (num(t102560) - ({ double t102559 = (24.0 + (74.0 * num(({ const Value t102557 = T4_49462; ({ const Value t102558[] = {Value(9.0), Value(Jround(num(element(q2_49490, 0.0))))}; invoke(t102557, NM(126), SITE(67569), t102558, uint32_t(2)); }); })))); (t102559 * num(get(K_49460, NM(332), SITE(67570)))); })); })); }));
}
// regionAt 16287
Value w7471(const Call& c) { (void)c;     Value K_50716 = c[0]; Value i_50717 = c[1]; 
return get(({ const Value t106414 = get(K_50716, NM(119), SITE(70188)); ({ const Value t106415[] = {get(i_50717, NM(77), SITE(70189)), Value(12.0)}; invoke(t106414, NM(53), SITE(70190), t106415, uint32_t(2)); }); }), NM(376), SITE(70191));
}
// species 17744
Value w7590(const Call& c) { (void)c;     Value r_51308 = c[0]; 
return (less(r_51308, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51308, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// altaz 19680
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51865 = c[0]; Value dec_51866 = c[1]; Value lat2_51867 = c[2]; 
double s2_51868 = ((std::sin(num(lat2_51867)) * std::sin(num(dec_51866))) + ((std::cos(num(lat2_51867)) * std::cos(num(dec_51866))) * std::cos(num(ha_51865)))); double el2_51869 = std::asin(num(({ const Value t109168[] = {Value(s2_51868), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t109168, uint32_t(3)); })));
return made(SHAPE(1310), {Value(el2_51869), Value(std::atan2(((-std::cos(num(dec_51866))) * std::sin(num(ha_51865))), ((std::sin(num(dec_51866)) * std::cos(num(lat2_51867))) - ((std::cos(num(dec_51866)) * std::sin(num(lat2_51867))) * std::cos(num(ha_51865))))))});
}
// function 21442
Value w7793(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52195 = c.fn->held_()[0]; const Value e_52194 = c.fn->held_()[1]; const Value S37_52193 = c.fn->held_()[2];  Value o_52219 = c[0]; 
(void)({ const Value t110077 = self; ({ const Value t110078[] = {o_52219, k0_52195, e_52194, S37_52193}; invoke(t110077, NM(1443), SITE(72711), t110078, uint32_t(4)); }); });
(void)({ const Value t110079 = TX(6666); set(o_52219, NM(1194), t110079, SITE(72712)); t110079; });
(void)({ const bool t110080 = true; set(o_52219, NM(2699), Value(t110080), SITE(72713)); t110080; });
return undefined;
}
// function 21448
Value w7794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52192 = c.fn->held_()[0];  Value o_52221 = c[0]; 
(void)({ const Value t110081 = self; ({ const Value t110082[] = {o_52221}; invoke(t110081, NM(657), SITE(72714), t110082, uint32_t(1)); }); });
(void)({ const Value t110083 = TX(310); set(o_52221, NM(1194), t110083, SITE(72715)); t110083; });
(void)({ const bool t110084 = true; set(o_52221, NM(578), Value(t110084), SITE(72716)); t110084; });
(void)({ const Value t110085 = get(P14_52192, NM(578), SITE(72717)); set(o_52221, NM(902), t110085, SITE(72718)); t110085; });
return undefined;
}
// step 21697
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52356 = c[0]; Value s2_52357 = c[1]; Value v_52358 = c[2]; Value q2_52359 = c[3]; Value N8_52360 = c[4]; Value st4_52361 = c[5]; Value here3_52362 = c[6]; 
Value T4_52363 = get(self, NM(830), SITE(73095)); Value l_52364 = get(T4_52363, NM(183), SITE(73096)); Value time_52365 = get(T4_52363, NM(123), SITE(73097));
(void)({ const Value t110435 = s2_52357; set(T4_52363, NM(77), t110435, SITE(73098)); t110435; });
(void)({ const Value t110436 = v_52358; set(T4_52363, NM(167), t110436, SITE(73099)); t110436; });
(void)({ const double t110437 = 1.0; set(T4_52363, NM(114), Value(t110437), SITE(73100)); t110437; });
(void)({ const Value t110438 = q2_52359; set(T4_52363, NM(554), t110438, SITE(73101)); t110438; });
(void)({ const Value t110439 = get(T4_52363, NM(924), SITE(73102)); set(T4_52363, NM(53), t110439, SITE(73103)); t110439; });
Value was_52366 = get(self, NM(2727), SITE(73104));
(void)({ const Value t110440 = null; set(self, NM(2727), t110440, SITE(73105)); t110440; });
for (Walk t110441(l_52364); t110441.next();) { Value o_52369 = t110441.now();
if (less(get(o_52369, NM(2728), SITE(73106)), Value(0.0), 1)) {
(void)({ const Value t110442 = o_52369; const Value t110444 = get(t110442, NM(2728), SITE(73107)); const double t110445 = (num(t110444) - num(dt_52356)); set(t110442, NM(2728), Value(t110445), SITE(73108)); t110445; });
} else {
if (({ Value t110446 = get(o_52369, NM(1994), SITE(73109)); !equal(t110446, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t110447 = ({ 0.0; undefined; }); set(o_52369, NM(1994), t110447, SITE(73110)); t110447; });
(void)({ const bool t110448 = false; set(o_52369, NM(1022), Value(t110448), SITE(73111)); t110448; });
}
}
}
}
bool open11_52367 = ((((((equal(N8_52360, Value(1.0)) && !truthy(get(here3_52362, NM(99), SITE(73112)))) && !truthy(get(here3_52362, NM(453), SITE(73113)))) && !truthy(get(st4_52361, NM(854), SITE(73114)))) && less(v_52358, Value(13.0), 1)) && !truthy(get(get(T4_52363, NM(1194), SITE(73115)), NM(2714), SITE(73116)))) && !truthy(lengthOf(get(T4_52363, NM(2729), SITE(73117)), SITE(73118))));
if (equal(get(self, NM(494), SITE(73119)), null)) {
{
(void)({ const double t110453 = ({ Value t110452 = ({ const Value t110449 = self; ({ const Value t110450[] = {st4_52361}; invoke(t110449, NM(304), SITE(73120), t110450, uint32_t(1)); }); }); (num(t110452) * (0.3 + (0.7 * num(({ const Value t110451 = self; invoke(t110451, NM(1269), SITE(73121), nullptr, uint32_t(0)); }))))); }); set(self, NM(494), Value(t110453), SITE(73122)); t110453; });
(void)({ const Value t110456 = ({ const Value t110454 = self; ({ const Value t110455[] = {st4_52361, Value(2.2)}; invoke(t110454, NM(304), SITE(73123), t110455, uint32_t(2)); }); }); set(self, NM(1431), t110456, SITE(73124)); t110456; });
}
}
if ((open11_52367 && less(get(T4_52363, NM(923), SITE(73125)), Value(0.02), 1))) {
{
(void)({ const Value t110457 = self; const Value t110459 = get(t110457, NM(494), SITE(73126)); const double t110460 = (num(t110459) - num(dt_52356)); set(t110457, NM(494), Value(t110460), SITE(73127)); t110460; });
(void)({ const Value t110461 = self; const Value t110463 = get(t110461, NM(1431), SITE(73128)); const double t110464 = (num(t110463) - num(dt_52356)); set(t110461, NM(1431), Value(t110464), SITE(73129)); t110464; });
}
}
if (((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73130)))) && !truthy(get(get(T4_52363, NM(552), SITE(73131)), NM(101), SITE(73132))))) {
(void)({ const Value t110465 = self; ({ const Value t110466[] = {dt_52356, s2_52357, v_52358, st4_52361, Value(open11_52367), time_52365}; invoke(t110465, NM(398), SITE(73133), t110466, uint32_t(6)); }); });
} else {
(void)({ const Value t110467 = null; set(self, NM(1146), t110467, SITE(73134)); t110467; });
}
if (((((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73135)))) && !truthy(get(get(T4_52363, NM(552), SITE(73136)), NM(101), SITE(73137)))) && less(v_52358, Value(3.0), 2)) && less(get(T4_52363, NM(924), SITE(73138)), Value(0.3), 1))) {
{
for (Walk t110468(l_52364); t110468.next();) { Value o_52370 = t110468.now();
if ((less(get(o_52370, NM(114), SITE(73139)), Value(0.0), 0) && !truthy(get(o_52370, NM(523), SITE(73140))))) {
{
double d_52371 = (num(get(o_52370, NM(77), SITE(73141))) - num(s2_52357));
if (((d_52371 > (((-num(({ Value t110469 = get(o_52370, NM(58), SITE(73142)); add(t110469, get(T4_52363, NM(58), SITE(73143))); }))) / 2.0) - 1.0)) && (d_52371 < (40.0 + (num(get(o_52370, NM(167), SITE(73144))) * 3.2))))) {
{
(void)({ const Value t110470 = self; ({ const Value t110471[] = {o_52370, Value((-0.72)), Value(0.5), Value(true)}; invoke(t110470, NM(1994), SITE(73145), t110471, uint32_t(4)); }); });
if ((less(get(o_52370, NM(167), SITE(73146)), Value(6.0), 1) && (d_52371 > 0.0))) {
(void)({ const double t110473 = Jmax(num(({ const Value t110472 = get(o_52370, NM(1920), SITE(73147)); truthy(t110472) ? t110472 : Value(0.0); })), 0.2); set(o_52370, NM(1920), Value(t110473), SITE(73148)); t110473; });
}
}
}
}
}
}
}
}
for (Walk t110474(l_52364); t110474.next();) { Value o_52372 = t110474.now();
if (((((!truthy(get(o_52372, NM(523), SITE(73149))) && (({ Value t110475 = get(o_52372, NM(2730), SITE(73150)); equal(t110475, ({ 0.0; undefined; })); }) || (less(get(o_52372, NM(2731), SITE(73151)), time_52365, 1) && less(({ const Value t110476 = self; ({ const Value t110477[] = {o_52372}; invoke(t110476, NM(519), SITE(73152), t110477, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_52372, NM(167), SITE(73153)), Value(4.0), 1) || !truthy(get(get(get(T4_52363, NM(4), SITE(73154)), NM(78), SITE(73155)), NM(2732), SITE(73156))))) && less((less(get(o_52372, NM(114), SITE(73161)), Value(0.0), 1) ? get(get(o_52372, NM(554), SITE(73157)), NM(115), SITE(73158)) : get(get(o_52372, NM(554), SITE(73159)), NM(235), SITE(73160))), Value(1.5), 0)) && less(({ const Value t110478 = self; ({ const Value t110479[] = {o_52372}; invoke(t110478, NM(519), SITE(73162), t110479, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t110480 = self; ({ const Value t110481[] = {o_52372, dt_52356, st4_52361, s2_52357, v_52358}; invoke(t110480, NM(2733), SITE(73163), t110481, uint32_t(5)); }); });
}
}
if (((((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73164)))) && !truthy(get(get(T4_52363, NM(552), SITE(73165)), NM(101), SITE(73166)))) && less(v_52358, Value(3.0), 1)) && (less(get(T4_52363, NM(924), SITE(73167)), Value(0.15), 1) || less(get(T4_52363, NM(1463), SITE(73168)), Value(0.3), 1)))) {
(void)({ const Value t110482 = self; ({ const Value t110483[] = {T4_52363, dt_52356, st4_52361, s2_52357, v_52358}; invoke(t110482, NM(2733), SITE(73169), t110483, uint32_t(5)); }); });
}
if (truthy(({ const Value t110485 = ({ const Value t110484 = was_52366; !truthy(t110484) ? t110484 : Value(!truthy(get(self, NM(2727), SITE(73170)))); }); !truthy(t110485) ? t110485 : Value(less(get(was_52366, NM(53), SITE(73171)), Value(0.0), 0)); }))) {
(void)({ const Value t110488 = ((({ const double t110487 = (num(({ const Value t110486 = get(was_52366, NM(12), SITE(73172)); !t110486.none() ? t110486 : Value(0.5); })) - num(dt_52356)); set(was_52366, NM(12), Value(t110487), SITE(73173)); t110487; }) > 0.0) ? was_52366 : null); set(self, NM(2727), t110488, SITE(73174)); t110488; });
}
if (truthy(({ const Value t110493 = get(self, NM(1701), SITE(73175)); !truthy(t110493) ? t110493 : Value((({ const Value t110489 = get(self, NM(1701), SITE(73176)); const Value t110491 = get(t110489, NM(122), SITE(73177)); const double t110492 = (num(t110491) - num(dt_52356)); set(t110489, NM(122), Value(t110492), SITE(73178)); t110492; }) < 0.0)); }))) {
(void)({ const Value t110494 = null; set(self, NM(1701), t110494, SITE(73179)); t110494; });
}
for (Walk t110495(get(self, NM(2340), SITE(73180))); t110495.next();) { const Value t110496 = listOf(t110495.now()); Value o_52373 = element(t110496, 0.0); Value e_52374 = element(t110496, 1.0);
if ((!truthy(({ const Value t110497 = l_52364; ({ const Value t110498[] = {o_52373}; invoke(t110497, NM(277), SITE(73181), t110498, uint32_t(1)); }); })) || ((num(time_52365) - num(get(e_52374, NM(122), SITE(73182)))) > 30.0))) {
(void)({ const Value t110499 = get(self, NM(2340), SITE(73183)); ({ const Value t110500[] = {o_52373}; invoke(t110499, NM(496), SITE(73184), t110500, uint32_t(1)); }); });
}
}
for (Walk t110501(l_52364); t110501.next();) { Value o_52375 = t110501.now();
if (!truthy(get(o_52375, NM(523), SITE(73185)))) {
{
Value z2_52376 = ({ const Value t110502 = get(T4_52363, NM(4), SITE(73186)); ({ const Value t110503[] = {get(o_52375, NM(77), SITE(73187)), get(o_52375, NM(53), SITE(73188)), get(o_52375, NM(114), SITE(73189))}; invoke(t110502, NM(108), SITE(73190), t110503, uint32_t(3)); }); });
(void)({ const Value t110510 = ({ const Value t110504[] = {Value((less(get(o_52375, NM(114), SITE(73195)), Value(0.0), 1) ? ((num(({ const Value t110505 = T4_52363; ({ const Value t110506[] = {get(o_52375, NM(554), SITE(73191))}; invoke(t110505, NM(2734), SITE(73192), t110506, uint32_t(1)); }); })) - num(z2_52376)) + 0.85) : ({ Value t110509 = add(z2_52376, Value(0.85)); (num(t110509) - num(({ const Value t110507 = T4_52363; ({ const Value t110508[] = {get(o_52375, NM(554), SITE(73193))}; invoke(t110507, NM(2735), SITE(73194), t110508, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110504, uint32_t(3)); }); set(o_52375, NM(1291), t110510, SITE(73196)); t110510; });
}
}
}
Value z_52368 = add(Value(30.0), ({ const Value t110511[] = {q2_52359, get(T4_52363, NM(924), SITE(73197))}; call(G.oursAt_238, undefined, t110511, uint32_t(2)); }));
(void)({ const Value t110519 = (truthy(get(st4_52361, NM(854), SITE(73201))) ? Value((num(({ const Value t110512 = get(st4_52361, NM(1288), SITE(73198)); truthy(t110512) ? t110512 : Value(0.0); })) * 0.9)) : (less(v_52358, Value(2.0), 0) ? Value(0.0) : ({ const Value t110513[] = {Value((({ double t110518 = (num(({ const Value t110514 = T4_52363; ({ const Value t110515[] = {q2_52359}; invoke(t110514, NM(2734), SITE(73199), t110515, uint32_t(1)); }); })) - num(z_52368)); Jmax(t110518, (num(z_52368) - num(({ const Value t110516 = T4_52363; ({ const Value t110517[] = {q2_52359}; invoke(t110516, NM(2735), SITE(73200), t110517, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110513, uint32_t(3)); }))); set(self, NM(1291), t110519, SITE(73202)); t110519; });
return undefined;
}
// roomy 21789
Value w7835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52409 = c[0]; Value b_52410 = c[1]; 
Value E2_52411 = get(get(self, NM(830), SITE(73274)), NM(289), SITE(73275));
if (truthy(E2_52411)) {
{
{ Value x_52412 = a2_52409;
for (; less(x_52412, b_52410, 0); (void)(x_52412 = add(x_52412, Value(20.0)))) {
if ((less(({ const Value t110575 = E2_52411; ({ const Value t110576[] = {x_52412, Value(1.0)}; invoke(t110575, NM(1291), SITE(73276), t110576, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110577 = E2_52411; ({ const Value t110578[] = {x_52412, Value((-1.0))}; invoke(t110577, NM(1291), SITE(73277), t110578, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// sway 22337
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value o_52654 = c[0]; Value kind3_52655 = c[1]; 
return Value(({ double t111212 = ({ Value t111211 = element(G.DARE_803, kind3_52655); (num(t111211) * Jmin(1.0, (0.24 + (num(get(o_52654, NM(167), SITE(73948))) * 0.042)))); }); (t111212 * (truthy(get(o_52654, NM(593), SITE(73949))) ? 0.72 : 1.0)); }));
}
// step 23359
Value w7975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53229 = c[0]; Value dt_53230 = c[1]; Value lead_53231 = c[2]; Value who4_53232 = c[3]; Value want_53233 = c[4]; 
Value T4_53234 = get(self, NM(830), SITE(75460));
Value c2_53235 = get(o_53229, NM(15), SITE(75461));
if (truthy(c2_53235)) {
{
Value e_53236 = ({ const Value t112678 = self; ({ const Value t112679[] = {c2_53235, get(o_53229, NM(114), SITE(75462))}; invoke(t112678, NM(1271), SITE(75463), t112679, uint32_t(2)); }); });
if (truthy(({ const Value t112689 = ({ const Value t112687 = ({ const Value t112685 = ({ const bool t112684 = !truthy(({ const Value t112680 = get(T4_53234, NM(183), SITE(75464)); ({ const Value t112681[] = {c2_53235}; invoke(t112680, NM(277), SITE(75465), t112681, uint32_t(1)); }); })); t112684 ? Value(t112684) : ({ const Value t112682 = self; ({ const Value t112683[] = {o_53229, e_53236, Value((2.5 + (num(get(e_53236, NM(167), SITE(75466))) * 0.4)))}; invoke(t112682, NM(2757), SITE(75467), t112683, uint32_t(3)); }); }); }); truthy(t112685) ? t112685 : Value((less(get(get(o_53229, NM(554), SITE(75468)), NM(115), SITE(75469)), Value(1.5), 1) && less(get(o_53229, NM(114), SITE(75470)), Value(0.0), 1))); }); truthy(t112687) ? t112687 : Value(({ Value t112686 = get(o_53229, NM(2730), SITE(75471)); !equal(t112686, ({ 0.0; undefined; })); })); }); truthy(t112689) ? t112689 : Value(({ Value t112688 = get(T4_53234, NM(123), SITE(75472)); less(t112688, get(o_53229, NM(962), SITE(75473)), 1); })); }))) {
(void)(c2_53235 = null);
} else {
if (truthy(({ const Value t112690 = self; ({ const Value t112691[] = {o_53229, c2_53235}; invoke(t112690, NM(1971), SITE(75474), t112691, uint32_t(2)); }); }))) {
{
(void)(c2_53235 = null);
(void)({ const Value t112692 = add(get(T4_53234, NM(123), SITE(75475)), Value(1.0)); set(o_53229, NM(2790), t112692, SITE(75476)); t112692; });
({ const Value t112693 = get(self, NM(2278), SITE(75477)); const Value t112695 = get(t112693, NM(1931), SITE(75478)); const double t112696 = (num(t112695) + 1.0); set(t112693, NM(1931), Value(t112696), SITE(75479)); t112696; });
}
}
}
if (!truthy(c2_53235)) {
{
(void)({ const Value t112697 = ({ 0.0; undefined; }); set(o_53229, NM(15), t112697, SITE(75480)); t112697; });
return null;
}
}
return ({ const Value t112700 = ({ const Value t112698 = self; ({ const Value t112699[] = {o_53229, c2_53235}; invoke(t112698, NM(84), SITE(75481), t112699, uint32_t(2)); }); }); set(o_53229, NM(2316), t112700, SITE(75482)); t112700; });
}
}
if (truthy(({ const Value t112715 = ({ const Value t112713 = ({ const Value t112712 = ({ const Value t112710 = ({ const Value t112709 = ({ const Value t112707 = ({ const Value t112705 = ({ const bool t112704 = ((((!truthy(who4_53232) || equal(who4_53232, T4_53234)) || !truthy(({ const Value t112701[] = {who4_53232}; call(G.slow_819, undefined, t112701, uint32_t(1)); }))) || ({ Value t112702 = get(who4_53232, NM(114), SITE(75483)); !equal(t112702, get(o_53229, NM(114), SITE(75484))); })) || less(lead_53231, Value((9.0 + (num(get(o_53229, NM(167), SITE(75485))) * 2.0))), 1)); t112704 ? Value(t112704) : ({ const Value t112703[] = {o_53229}; call(G.slow_819, undefined, t112703, uint32_t(1)); }); }); truthy(t112705) ? t112705 : get(o_53229, NM(519), SITE(75486)); }); truthy(t112707) ? t112707 : Value(({ Value t112706 = get(o_53229, NM(1994), SITE(75487)); !equal(t112706, ({ 0.0; undefined; })); })); }); truthy(t112709) ? t112709 : Value(({ Value t112708 = get(o_53229, NM(2730), SITE(75488)); !equal(t112708, ({ 0.0; undefined; })); })); }); truthy(t112710) ? t112710 : get(o_53229, NM(928), SITE(75489)); }); truthy(t112712) ? t112712 : Value(({ Value t112711 = get(o_53229, NM(2467), SITE(75490)); !equal(t112711, ({ 0.0; undefined; })); })); }); truthy(t112713) ? t112713 : Value(less(get(o_53229, NM(2233), SITE(75491)), Value(0.0), 1)); }); truthy(t112715) ? t112715 : Value(({ Value t112714 = get(o_53229, NM(2790), SITE(75492)); less(t112714, get(T4_53234, NM(123), SITE(75493)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t112716 = self; ({ const Value t112717[] = {o_53229, who4_53232, lead_53231, Value(({ double t112724 = (truthy(get(o_53229, NM(593), SITE(75494))) ? 0.9 : 1.6); Jmin(t112724, (0.8 * ({ Value t112723 = ({ const Value t112718[] = {o_53229}; call(G.drive_768, undefined, t112718, uint32_t(1)); }); (num(t112723) - ({ double t112722 = ({ double t112721 = G.G3_818; (t112721 * num(get(({ const Value t112719 = get(T4_53234, NM(80), SITE(75495)); ({ const Value t112720[] = {get(o_53229, NM(77), SITE(75496))}; invoke(t112719, NM(53), SITE(75497), t112720, uint32_t(1)); }); }), NM(391), SITE(75498)))); }); (t112722 * num(get(o_53229, NM(114), SITE(75499)))); })); }))); })), want_53233}; invoke(t112716, NM(1598), SITE(75500), t112717, uint32_t(5)); }); }))) {
{
(void)({ const Value t112725 = add(get(T4_53234, NM(123), SITE(75501)), Value(0.3)); set(o_53229, NM(2790), t112725, SITE(75502)); t112725; });
return null;
}
}
(void)({ const Value t112726 = who4_53232; set(o_53229, NM(15), t112726, SITE(75503)); t112726; });
(void)({ const Value t112727 = add(get(T4_53234, NM(123), SITE(75504)), Value(25.0)); set(o_53229, NM(962), t112727, SITE(75505)); t112727; });
({ const Value t112728 = get(self, NM(2278), SITE(75506)); const Value t112730 = get(t112728, NM(2788), SITE(75507)); const double t112731 = (num(t112730) + 1.0); set(t112728, NM(2788), Value(t112731), SITE(75508)); t112731; });
return ({ const Value t112734 = ({ const Value t112732 = self; ({ const Value t112733[] = {o_53229, who4_53232}; invoke(t112732, NM(84), SITE(75509), t112733, uint32_t(2)); }); }); set(o_53229, NM(2316), t112734, SITE(75510)); t112734; });
}
// call 24857
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53743 = c[0]; 
return made(SHAPE(1368), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114562[] = {Value(0.0), ({ const Value t114563[] = {Value((num(t_53743) * 1.3))}; call(G.sin2_846, undefined, t114563, uint32_t(1)); })}; call(G.max2_849, undefined, t114562, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114564[] = {Value((num(t_53743) * 0.6))}; call(G.sin2_846, undefined, t114564, uint32_t(1)); })))), Value(0.03)});
}
// beside 29349
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54390 = c[0]; 
return Value((1.0 - num(({ const Value t115720[] = {({ const Value t115721[] = {d_54390}; call(G.abs4_994, undefined, t115721, uint32_t(1)); }), Value((num(get(G.STOP_674, NM(100), SITE(78243))) - 14.0)), add(get(G.STOP_674, NM(100), SITE(78244)), Value(32.0))}; call(G.ease_225, undefined, t115720, uint32_t(3)); }))));
}
// try_ 30674
Value f8393(Value V3_54775, double far7_54776, double back5_54777, Value tightest_54778, Value g_54735, Value i_54736, Value solid3_54770) { Globals& G = *now_; 
Value rec_54779 = Value(array()); Value q2_54780 = ({ Value t117236 = element(G.YARD_1002, V3_54775); Value t117237 = get(i_54736, NM(77), SITE(79597)); f757(g_54735, t117236, t117237, solid3_54770, Value(far7_54776), back5_54777, tightest_54778, rec_54779, Value(less(get(g_54735, NM(855), SITE(79598)), Value(6.0), 1))); });
return (({ Value t117239 = get(q2_54780, NM(860), SITE(79599)); equal(t117239, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117238 = object(5); copyInto(t117238, q2_54780); t117238->put(NM(183), rec_54779); t117238->put(NM(504), V3_54775); t117238->put(NM(2518), tightest_54778); t117238->put(NM(533), Value(back5_54777)); Value{t117238}; }));
}
// function 30692
Value w8396(const Call& c) { (void)c;   const Value q2_54787 = c.fn->held_()[0];  Value e_54789 = c[0]; 
return Value(!equal(e_54789, q2_54787));
}
// function 33972
Value w8475(const Call& c) { (void)c;   const Value S37_55027 = c.fn->held_()[0];  Value g_55028 = c[0]; 
return ({ const Value t118112 = get(g_55028, NM(2823), SITE(80279)); !truthy(t118112) ? t118112 : Value(({ Value t118111 = get(g_55028, NM(77), SITE(80280)); less(t118111, get(get(S37_55027, NM(929), SITE(80281)), NM(77), SITE(80282)), 1); })); });
}
// gasflask 38222
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55982 = c[0]; Value a2_55983 = c[1]; Value x_55984 = c[2]; Value y_55985 = c[3]; Value m3_55986 = c[4]; Value t_55987 = c[5]; Value line8_55988 = c[6]; 
Value P14_55989 = ({ const Value t122044[] = {K_55982, a2_55983, x_55984, y_55985, m3_55986, line8_55988}; call(G.pen2_1186, undefined, t122044, uint32_t(6)); });
(void)({ const Value t122045 = P14_55989; ({ const Value t122046[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t122047[] = {({ const Value t122048 = get(a2_55983, NM(149), SITE(83396)); truthy(t122048) ? t122048 : TX(6788); })}; call(t_55987, undefined, t122047, uint32_t(1)); })}; invoke(t122045, NM(278), SITE(83397), t122046, uint32_t(2)); }); });
(void)({ const Value t122049 = P14_55989; ({ const Value t122050[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t122051[] = {TX(6789)}; call(t_55987, undefined, t122051, uint32_t(1)); })}; invoke(t122049, NM(82), SITE(83398), t122050, uint32_t(5)); }); });
(void)({ const Value t122052 = P14_55989; ({ const Value t122053[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t122054[] = {TX(6790)}; call(t_55987, undefined, t122054, uint32_t(1)); }), Value(0.07)}; invoke(t122052, NM(48), SITE(83399), t122053, uint32_t(3)); }); });
return undefined;
}
// saucer 38550
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value K_56421 = c[0]; Value a2_56422 = c[1]; Value x_56423 = c[2]; Value y_56424 = c[3]; Value m3_56425 = c[4]; 
Value P14_56426 = ({ const Value t122635[] = {K_56421, a2_56422, x_56423, y_56424, m3_56425}; call(G.pen2_1186, undefined, t122635, uint32_t(5)); });
(void)({ const Value t122636 = P14_56426; ({ const Value t122637[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122638 = K_56421; ({ const Value t122639[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122638, NM(233), SITE(83688), t122639, uint32_t(2)); }); })}; invoke(t122636, NM(248), SITE(83689), t122637, uint32_t(5)); }); });
(void)({ const Value t122640 = P14_56426; ({ const Value t122641[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122642 = K_56421; ({ const Value t122643[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122642, NM(233), SITE(83690), t122643, uint32_t(2)); }); })}; invoke(t122640, NM(248), SITE(83691), t122641, uint32_t(5)); }); });
{ double i_56427 = 0.0;
for (; (i_56427 < 6.0); (i_56427 = (i_56427 + 1.0))) {
(void)({ const Value t122645 = P14_56426; ({ const Value t122646[] = {Value(((-1.7) + (i_56427 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122647 = K_56421; ({ const Value t122648[] = {(({ double t122649 = Jmod(std::floor((num(get(K_56421, NM(123), SITE(83692))) * 6.0)), 6.0); (t122649 == i_56427); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122647, NM(233), SITE(83693), t122648, uint32_t(2)); }); })}; invoke(t122645, NM(248), SITE(83694), t122646, uint32_t(5)); }); });
} }
return undefined;
}
// function 44747
Value w8977(const Call& c) { (void)c;     Value a2_57157 = c[0]; 
return element(a2_57157, 1.0);
}
// dog 46169
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1546;
}
// moon 46631
Value w9181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57671 = c[0]; Value S03_57672 = c[1]; Value k_57673 = c[2]; Value throwN_57674 = c[3]; Value area5_57675 = c[4]; Value line8_57676 = c[5]; Value near13_57677 = c[6]; Value far7_57678 = c[7]; Value on13_57679 = c[8]; 
Value w_57680 = get(self, NM(4), SITE(85411)); Value K_57681 = get(self, NM(988), SITE(85412)); Value rate_57682 = get(k_57673, NM(1590), SITE(85413));
{ double X_57683 = (std::ceil((num(S03_57672) / 8.0)) * 8.0);
for (; ({ double t125439 = X_57683; less(Value(t125439), add(S03_57672, Value(G.CELL7_1340)), 0); }); (void)(X_57683 = (X_57683 + 8.0))) {
if (({ Value t125442 = get(({ const Value t125440 = self; ({ const Value t125441[] = {Value(X_57683)}; invoke(t125440, NM(91), SITE(85414), t125441, uint32_t(1)); }); }), NM(193), SITE(85415)); equal(t125442, get(k_57673, NM(193), SITE(85416))); })) {
{
Value Q2_57684 = ({ const Value t125443 = w_57680; ({ const Value t125444[] = {Value(X_57683)}; invoke(t125443, NM(116), SITE(85417), t125444, uint32_t(1)); }); }); Value e_57685 = (less(get(Q2_57684, NM(505), SITE(85419)), Value(0.5), 1) ? Value(({ double t125445 = G.LANE_229; (t125445 * (num(get(Q2_57684, NM(115), SITE(85418))) - 0.5)); })) : ({ const Value t125446[] = {Value(X_57683)}; call(far7_57678, undefined, t125446, uint32_t(1)); }));
(void)({ const Value t125447[] = {listed({listed({Value(X_57683), ({ const Value t125448[] = {Value(X_57683)}; call(near13_57677, undefined, t125448, uint32_t(1)); })}), listed({Value(X_57683), e_57685})}), Value(0.035), Value(0.72), made(SHAPE(1512), {Value(1.0)})}; call(line8_57676, undefined, t125447, uint32_t(4)); });
}
}
} }
(void)({ const Value t125449[] = {Value(({ Value t125451 = get(K_57681, NM(573), SITE(85420)); (num(t125451) * num(({ const Value t125450[] = {Value(0.2), rate_57682}; call(G.max9_1347, undefined, t125450, uint32_t(2)); }))); })), Value(0.0), Value(function(w9182, "", 1, {S03_57672, on13_57679, area5_57675, self}, 2))}; call(throwN_57674, undefined, t125449, uint32_t(3)); });
(void)({ const Value t125452[] = {Value((equal(get(({ const Value t125453 = self; ({ const Value t125454[] = {add(S03_57672, Value(25.0))}; invoke(t125453, NM(91), SITE(85422), t125454, uint32_t(1)); }); }), NM(56), SITE(85423)), TX(2114)) ? 0.0 : (num(get(K_57681, NM(189), SITE(85421))) * 0.7))), Value(8.0), Value(function(w9183, "", 1, {S03_57672, on13_57679, near13_57677, far7_57678, j_57671, area5_57675, k_57673, self}, 2))}; call(throwN_57674, undefined, t125452, uint32_t(3)); });
(void)({ const Value t125455 = self; ({ const Value t125456[] = {j_57671, S03_57672, K_57681, throwN_57674, on13_57679, line8_57676, Value(function(w9186, "", 2, {self}, 2))}; invoke(t125455, NM(2862), SITE(85424), t125456, uint32_t(7)); }); });
(void)({ const Value t125457 = self; ({ const Value t125458[] = {({ const Value t125459 = self; ({ const Value t125460[] = {add(S03_57672, Value(1.0))}; invoke(t125459, NM(1361), SITE(85425), t125460, uint32_t(1)); }); }), S03_57672, line8_57676, area5_57675}; invoke(t125457, NM(809), SITE(85426), t125458, uint32_t(4)); }); });
return undefined;
}
// heavenOf 48235
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value w_58499 = c[0]; 
Value h4_58500 = ({ const Value t126804 = G.heavens2_1439; ({ const Value t126805[] = {w_58499}; invoke(t126804, NM(176), SITE(86073), t126805, uint32_t(1)); }); });
if (!truthy(h4_58500)) {
(void)({ const Value t126806 = G.heavens2_1439; ({ const Value t126807[] = {w_58499, (h4_58500 = ({ const Value t126808[] = {w_58499}; construct(G.Heaven_1438, t126808, uint32_t(1)); }))}; invoke(t126806, NM(179), SITE(86074), t126807, uint32_t(2)); }); });
}
return h4_58500;
}
// blank 48555
Value w9295(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1545), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1441)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// fly 49245
Value w9353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58767 = c[0]; Value e_58768 = c[1]; 
Value R3_58769 = ({ Value t127824 = G.RATES2_1472; element(t127824, get(e_58768, NM(135), SITE(87026))); }); const Value t127825 = K_58767; needObject(t127825); Value c2_58770 = get(t127825, NM(128), SITE(87027)); double m3_58771 = ({ Value t127827 = get(K_58767, NM(181), SITE(87028)); (num(t127827) / num(({ Value t127826 = get(e_58768, NM(108), SITE(87029)); add(t127826, get(K_58767, NM(285), SITE(87030))); }))); }); Value t_58772 = get(e_58768, NM(122), SITE(87031)); Value x_58773 = ({ const Value t127828 = K_58767; ({ const Value t127829[] = {get(e_58768, NM(83), SITE(87032)), get(e_58768, NM(108), SITE(87033))}; invoke(t127828, NM(296), SITE(87034), t127829, uint32_t(2)); }); }); double hop2_58774 = (truthy(get(R3_58769, NM(819), SITE(87040))) ? ({ double t127831 = std::fabs(std::sin(num(({ double t127830 = (num(t_58772) * 2.6); add(Value(t127830), get(e_58768, NM(49), SITE(87035))); })))); (t127831 * num(get(R3_58769, NM(819), SITE(87036)))); }) : ({ double t127835 = ({ Value t127833 = get(e_58768, NM(182), SITE(87037)); (num(t127833) * (0.8 + (0.35 * num(({ const Value t127832[] = {get(e_58768, NM(49), SITE(87038)), Value(5.0), Value((num(t_58772) * 0.5))}; call(G.noise_227, undefined, t127832, uint32_t(3)); }))))); }); (t127835 + (0.5 * std::sin(num(({ double t127834 = (num(t_58772) * 1.4); add(Value(t127834), get(e_58768, NM(49), SITE(87039))); }))))); }));
if ((less(x_58773, Value((num(get(get(K_58767, NM(82), SITE(87041)), NM(7), SITE(87042))) - (6.0 * m3_58771))), 0) || less(x_58773, add(get(K_58767, NM(300), SITE(87043)), Value((6.0 * m3_58771))), 1))) {
return undefined;
}
Value y_58775 = ({ const Value t127836 = K_58767; ({ const Value t127837[] = {add(({ const Value t127838 = self; ({ const Value t127839[] = {K_58767, get(e_58768, NM(83), SITE(87044)), get(e_58768, NM(108), SITE(87045))}; invoke(t127838, NM(364), SITE(87046), t127839, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_58774))), get(e_58768, NM(108), SITE(87047))}; invoke(t127836, NM(297), SITE(87048), t127837, uint32_t(2)); }); }); Value P14_58776 = Value(function(w9354, "P14", 1, {K_58767, e_58768, self}, 2)); Value ink_58777 = get(K_58767, NM(239), SITE(87049));
if (equal(get(e_58768, NM(135), SITE(87050)), TX(547))) {
{
(void)({ const Value t127841 = ({ const Value t127840[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_58776, undefined, t127840, uint32_t(1)); }); set(c2_58770, NM(158), t127841, SITE(87051)); t127841; });
(void)({ const double t127842 = 1.5; set(c2_58770, NM(162), Value(t127842), SITE(87052)); t127842; });
(void)({ const Value t127843 = c2_58770; invoke(t127843, NM(159), SITE(87053), nullptr, uint32_t(0)); });
(void)({ const Value t127844 = K_58767; ({ const Value t127845[] = {c2_58770, x_58773, y_58775, Value(Jmax(4.0, (0.7 * m3_58771))), Value((num(t_58772) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_58772) * 3.0)))), Value(1.0)}; invoke(t127844, NM(1484), SITE(87054), t127845, uint32_t(8)); }); });
(void)({ const Value t127846 = c2_58770; invoke(t127846, NM(163), SITE(87055), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_58768, NM(135), SITE(87056)), TX(451))) {
{
(void)({ const Value t127847 = c2_58770; invoke(t127847, NM(31), SITE(87057), nullptr, uint32_t(0)); });
(void)({ const Value t127848 = c2_58770; ({ const Value t127849[] = {x_58773, y_58775}; invoke(t127848, NM(180), SITE(87058), t127849, uint32_t(2)); }); });
(void)({ const Value t127850 = c2_58770; ({ const Value t127851[] = {Value(({ double t127853 = (0.22 * std::sin(num(({ double t127852 = (num(t_58772) * 0.7); add(Value(t127852), get(e_58768, NM(49), SITE(87059))); })))); (t127853 + (0.1 * std::sin((num(t_58772) * 1.9)))); }))}; invoke(t127850, NM(556), SITE(87060), t127851, uint32_t(1)); }); });
(void)({ const Value t127854 = K_58767; ({ const Value t127855[] = {c2_58770, TX(451), Value(0.0), Value((1.0 * m3_58771)), Value(m3_58771), made(SHAPE(1555), {Value((-num(get(e_58768, NM(644), SITE(87061))))), Value((std::sin((num(t_58772) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_58772) * 7.5))))), ({ const Value t127856[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_58776, undefined, t127856, uint32_t(1)); }), ({ const Value t127857[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_58776, undefined, t127857, uint32_t(1)); }), ({ const Value t127858[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_58776, undefined, t127858, uint32_t(1)); }), ({ const Value t127859[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_58776, undefined, t127859, uint32_t(1)); }), ({ const Value t127860[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_58776, undefined, t127860, uint32_t(1)); }), ink_58777, Value((num(t_58772) * 1.6)), Value(0.8)})}; invoke(t127854, NM(1485), SITE(87062), t127855, uint32_t(6)); }); });
(void)({ const Value t127861 = c2_58770; invoke(t127861, NM(38), SITE(87063), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127862 = c2_58770; invoke(t127862, NM(31), SITE(87064), nullptr, uint32_t(0)); });
(void)({ const Value t127863 = c2_58770; ({ const Value t127864[] = {x_58773, y_58775}; invoke(t127863, NM(180), SITE(87065), t127864, uint32_t(2)); }); });
{
Value b_58779 = ({ const Value t127866 = ({ Value t127865 = G.BIG2_1473; element(t127865, get(e_58768, NM(135), SITE(87066))); }); truthy(t127866) ? t127866 : Value(1.0); }); double M7_58780 = (m3_58771 * num(b_58779));
(void)({ const Value t127867 = c2_58770; ({ const Value t127868[] = {Value(M7_58780), Value((-M7_58780))}; invoke(t127867, NM(155), SITE(87067), t127868, uint32_t(2)); }); });
(void)({ const double t127869 = (Jmin(1.0, (M7_58780 / 22.0)) / M7_58780); set(c2_58770, NM(162), Value(t127869), SITE(87068)); t127869; });
}
(void)({ const Value t127871 = ({ const Value t127870 = TX(82); set(c2_58770, NM(157), t127870, SITE(87069)); t127870; }); set(c2_58770, NM(156), t127871, SITE(87070)); t127871; });
(void)({ const Value t127872 = ink_58777; set(c2_58770, NM(158), t127872, SITE(87071)); t127872; });
(void)({ const Value t127873 = self; const Value t127874 = element(t127873, get(e_58768, NM(135), SITE(87072))); ({ const Value t127875[] = {K_58767, e_58768, c2_58770, P14_58776, t_58772, Value(m3_58771)}; call(t127874, t127873, t127875, uint32_t(6)); }); });
(void)({ const Value t127876 = c2_58770; invoke(t127876, NM(38), SITE(87073), nullptr, uint32_t(0)); });
if (truthy(({ const Value t127877 = get(R3_58769, NM(2714), SITE(87074)); !truthy(t127877) ? t127877 : Value(less(get(e_58768, NM(108), SITE(87075)), Value(37.0), 1)); }))) {
(void)({ const Value t127878 = K_58767; ({ const Value t127879[] = {Value(({ Value t127882 = get(e_58768, NM(83), SITE(87076)); (num(t127882) - ({ double t127881 = Jsign(num(({ const Value t127880 = get(e_58768, NM(2917), SITE(87077)); truthy(t127880) ? t127880 : Value(1.0); }))); (t127881 * (2.2 + (0.7 * std::sin((num(t_58772) * 0.8))))); })); })), get(e_58768, NM(108), SITE(87078)), ({ Obj* t127883 = object(5); copyInto(t127883, ({ const Value t127884 = K_58767; ({ const Value t127885[] = {get(e_58768, NM(49), SITE(87079))}; invoke(t127884, NM(353), SITE(87080), t127885, uint32_t(1)); }); })); t127883->put(NM(111), Value((num(t_58772) * 9.5))); t127883->put(NM(336), Value(true)); t127883->put(NM(114), Value(Jsign(num(({ const Value t127886 = get(e_58768, NM(2917), SITE(87081)); truthy(t127886) ? t127886 : Value(1.0); }))))); t127883->put(NM(198), Value(true)); Value{t127883}; })}; invoke(t127878, NM(125), SITE(87082), t127879, uint32_t(3)); }); });
}
return undefined;
}
// sky 50252
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59204 = c[0]; 
const Value t129287 = K_59204; needObject(t129287); Value c2_59205 = get(t129287, NM(128), SITE(88143)); Value box10_59206 = get(t129287, NM(82), SITE(88144)); Value right_59207 = get(t129287, NM(300), SITE(88145)); Value css12_59208 = get(t129287, NM(233), SITE(88146)); Value mixc16_59209 = get(t129287, NM(234), SITE(88147)); Value L3_59210 = get(t129287, NM(171), SITE(88148)); Value yh_59211 = get(t129287, NM(612), SITE(88149)); Value s2_59212 = get(t129287, NM(77), SITE(88150)); Value here3_59213 = get(t129287, NM(120), SITE(88151)); double H6_59214 = (num(yh_59211) - num(get(box10_59206, NM(8), SITE(88152)))); double hide_59215 = ({ double t129291 = (0.96 * num(get(self, NM(836), SITE(88153)))); double t129292 = (0.8 * num(({ const Value t129288[] = {get(self, NM(2933), SITE(88154)), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t129288, uint32_t(3)); }))); double t129293 = (0.97 * num(({ const Value t129289[] = {get(here3_59213, NM(189), SITE(88155)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t129289, uint32_t(3)); }))); Jmax(Jmax(Jmax(t129291, t129292), t129293), (0.5 * num(({ const Value t129290[] = {get(here3_59213, NM(103), SITE(88156)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t129290, uint32_t(3)); })))); });
if ((hide_59215 > 0.02)) {
{
Value g_59217 = ({ const Value t129294 = c2_59205; ({ const Value t129295[] = {Value(0.0), get(box10_59206, NM(8), SITE(88157)), Value(0.0), add(yh_59211, Value(2.0))}; invoke(t129294, NM(265), SITE(88158), t129295, uint32_t(4)); }); });
(void)({ const Value t129296 = g_59217; ({ const Value t129297[] = {Value(0.0), ({ const Value t129298[] = {get(L3_59210, NM(13), SITE(88159)), Value(hide_59215)}; call(css12_59208, undefined, t129298, uint32_t(2)); })}; invoke(t129296, NM(43), SITE(88160), t129297, uint32_t(2)); }); });
(void)({ const Value t129299 = g_59217; ({ const Value t129300[] = {Value(1.0), ({ const Value t129301[] = {get(L3_59210, NM(274), SITE(88161)), Value(hide_59215)}; call(css12_59208, undefined, t129301, uint32_t(2)); })}; invoke(t129299, NM(43), SITE(88162), t129300, uint32_t(2)); }); });
(void)({ const Value t129302 = g_59217; set(c2_59205, NM(25), t129302, SITE(88163)); t129302; });
(void)({ const Value t129303 = c2_59205; ({ const Value t129304[] = {get(box10_59206, NM(7), SITE(88164)), get(box10_59206, NM(8), SITE(88165)), Value((num(right_59207) - num(get(box10_59206, NM(7), SITE(88166))))), Value((H6_59214 + 2.0))}; invoke(t129303, NM(44), SITE(88167), t129304, uint32_t(4)); }); });
}
}
double h4_59216 = ({ double t129306 = ({ Value t129305 = get(self, NM(593), SITE(88168)); (num(t129305) * (1.0 - num(get(self, NM(836), SITE(88169))))); }); (t129306 * (1.0 - num(get(here3_59213, NM(189), SITE(88170))))); });
if ((h4_59216 > 0.04)) {
for (Walk t129307(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t129307.next();) { const Value t129308 = listOf(t129307.now()); Value e_59218 = element(t129308, 0.0); Value low9_59219 = element(t129308, 1.0); Value sc_59220 = element(t129308, 2.0); Value al_59221 = element(t129308, 3.0); Value sp_59222 = element(t129308, 4.0);
{
Value y02_59223 = ({ Value t129309 = get(box10_59206, NM(8), SITE(88171)); add(t129309, Value(((H6_59214 * num(low9_59219)) * (0.55 + (0.45 * h4_59216))))); }); double off3_59224 = ({ double t129311 = ({ double t129310 = ((num(s2_59212) * 0.05) * num(sp_59222)); (t129310 - ((num(get(self, NM(1192), SITE(88172))) * 1.6) * num(sp_59222))); }); (t129311 + (900.0 * num(e_59218))); }); Value col_59225 = ({ const Value t129312[] = {({ const Value t129313[] = {get(L3_59210, NM(13), SITE(88173)), get(L3_59210, NM(78), SITE(88174)), Value((0.3 + (0.12 * num(e_59218))))}; call(mixc16_59209, undefined, t129313, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_59210, NM(263), SITE(88175)))))}; call(mixc16_59209, undefined, t129312, uint32_t(3)); }); Value g_59226 = ({ const Value t129314 = c2_59205; ({ const Value t129315[] = {Value(0.0), get(box10_59206, NM(8), SITE(88176)), Value(0.0), add(y02_59223, Value(34.0))}; invoke(t129314, NM(265), SITE(88177), t129315, uint32_t(4)); }); });
(void)({ const Value t129316 = g_59226; ({ const Value t129317[] = {Value(0.0), ({ const Value t129318[] = {col_59225, Value((num(al_59221) * h4_59216))}; call(css12_59208, undefined, t129318, uint32_t(2)); })}; invoke(t129316, NM(43), SITE(88178), t129317, uint32_t(2)); }); });
(void)({ const Value t129319 = g_59226; ({ const Value t129320[] = {Value(0.62), ({ const Value t129321[] = {col_59225, Value(((num(al_59221) * h4_59216) * 0.9))}; call(css12_59208, undefined, t129321, uint32_t(2)); })}; invoke(t129319, NM(43), SITE(88179), t129320, uint32_t(2)); }); });
(void)({ const Value t129322 = g_59226; ({ const Value t129323[] = {Value(1.0), ({ const Value t129324[] = {col_59225, Value(0.0)}; call(css12_59208, undefined, t129324, uint32_t(2)); })}; invoke(t129322, NM(43), SITE(88180), t129323, uint32_t(2)); }); });
(void)({ const Value t129325 = g_59226; set(c2_59205, NM(25), t129325, SITE(88181)); t129325; });
(void)({ const Value t129326 = c2_59205; invoke(t129326, NM(159), SITE(88182), nullptr, uint32_t(0)); });
double x02_59227 = ({ double t129327 = (num(get(box10_59206, NM(7), SITE(88183))) - 12.0); (t129327 - Jmod((Jmod(num(add(get(box10_59206, NM(7), SITE(88184)), Value(off3_59224))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t129328 = c2_59205; ({ const Value t129329[] = {Value(x02_59227), get(box10_59206, NM(8), SITE(88185))}; invoke(t129328, NM(166), SITE(88186), t129329, uint32_t(2)); }); });
{ double x_59228 = x02_59227;
for (; ({ double t129331 = x_59228; less(Value(t129331), add(right_59207, Value(12.0)), 2); }); (void)(x_59228 = (x_59228 + 12.0))) {
{
double u_59229 = ((x_59228 + off3_59224) / num(sc_59220));
(void)({ const Value t129332 = c2_59205; ({ const Value t129333[] = {Value(x_59228), Value(({ double t129339 = ({ double t129337 = ({ double t129335 = (num(y02_59223) - 14.0); (t129335 + (34.0 * std::fabs(num(({ const Value t129334[] = {Value(61.0), e_59218, Value(u_59229)}; call(G.noise_227, undefined, t129334, uint32_t(3)); }))))); }); (t129337 + (15.0 * std::fabs(num(({ const Value t129336[] = {Value(62.0), e_59218, Value((u_59229 * 2.7))}; call(G.noise_227, undefined, t129336, uint32_t(3)); }))))); }); (t129339 + (4.0 * num(({ const Value t129338[] = {Value(63.0), e_59218, Value((u_59229 * 7.0))}; call(G.noise_227, undefined, t129338, uint32_t(3)); })))); }))}; invoke(t129332, NM(165), SITE(88187), t129333, uint32_t(2)); }); });
}
} }
(void)({ const Value t129340 = c2_59205; ({ const Value t129341[] = {add(right_59207, Value(12.0)), get(box10_59206, NM(8), SITE(88188))}; invoke(t129340, NM(165), SITE(88189), t129341, uint32_t(2)); }); });
(void)({ const Value t129342 = c2_59205; invoke(t129342, NM(164), SITE(88190), nullptr, uint32_t(0)); });
(void)({ const Value t129343 = c2_59205; invoke(t129343, NM(161), SITE(88191), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t129344 = self; ({ const Value t129345[] = {K_59204}; invoke(t129344, NM(1367), SITE(88192), t129345, uint32_t(1)); }); });
return undefined;
}
// sunk 50593
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59511 = c[0]; Value A3_59512 = c[1]; 
const Value t129862 = K_59511; needObject(t129862); Value c2_59513 = get(t129862, NM(128), SITE(88629)); Value css12_59514 = get(t129862, NM(233), SITE(88630)); Value mixc16_59515 = get(t129862, NM(234), SITE(88631)); Value L3_59516 = get(t129862, NM(171), SITE(88632)); Value PX_59517 = get(t129862, NM(296), SITE(88633)); Value PY_59518 = get(t129862, NM(297), SITE(88634)); Value WHITE32_59519 = get(t129862, NM(1023), SITE(88635)); Value time_59520 = get(t129862, NM(123), SITE(88636));
for (Walk t129863(({ const Value t129864 = get(self, NM(2650), SITE(88637)); truthy(t129864) ? t129864 : Value(array()); })); t129863.next();) { Value q2_59521 = t129863.now();
{
if (((({ Value t129866 = ({ Value t129865 = get(K_59511, NM(846), SITE(88638)); add(t129865, get(A3_59512, NM(58), SITE(88639))); }); less(t129866, get(q2_59521, NM(100), SITE(88640)), 0); }) || ({ double t129868 = ({ Value t129867 = get(K_59511, NM(846), SITE(88641)); (num(t129867) - num(get(A3_59512, NM(58), SITE(88642)))); }); less(Value(t129868), get(q2_59521, NM(504), SITE(88643)), 1); })) || (({ Value t129871 = get(q2_59521, NM(13), SITE(88644)); (num(t129871) - num(({ const Value t129869 = get(self, NM(4), SITE(88645)); ({ const Value t129870[] = {get(K_59511, NM(846), SITE(88646))}; invoke(t129869, NM(40), SITE(88647), t129870, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_59522 = (num(get(A3_59512, NM(1401), SITE(88648))) - 1.0); Value y02_59523 = ({ const Value t129872[] = {get(q2_59521, NM(13), SITE(88649)), Value(z_59522)}; call(PY_59518, undefined, t129872, uint32_t(2)); }); Value y12_59524 = ({ const Value t129873[] = {get(q2_59521, NM(13), SITE(88650)), Value(24.5)}; call(PY_59518, undefined, t129873, uint32_t(2)); }); Value g_59525 = ({ const Value t129874 = c2_59513; ({ const Value t129875[] = {Value(0.0), y02_59523, Value(0.0), y12_59524}; invoke(t129874, NM(265), SITE(88651), t129875, uint32_t(4)); }); }); Value mud_59526 = ({ const Value t129876[] = {({ const Value t129877 = L3_59516; ({ const Value t129878[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129877, NM(267), SITE(88652), t129878, uint32_t(1)); }); }), get(L3_59516, NM(274), SITE(88653)), Value(0.42)}; call(mixc16_59515, undefined, t129876, uint32_t(3)); }); double a2_59527 = ({ Value t129879 = get(K_59511, NM(117), SITE(88654)); Jmax(num(t129879), num(get(q2_59521, NM(100), SITE(88655)))); }); double b_59528 = ({ Value t129880 = get(K_59511, NM(118), SITE(88656)); Jmin(num(t129880), num(get(q2_59521, NM(504), SITE(88657)))); });
(void)({ const Value t129881 = g_59525; ({ const Value t129882[] = {Value(0.0), ({ const Value t129883[] = {mud_59526, Value(0.92)}; call(css12_59514, undefined, t129883, uint32_t(2)); })}; invoke(t129881, NM(43), SITE(88658), t129882, uint32_t(2)); }); });
(void)({ const Value t129884 = g_59525; ({ const Value t129885[] = {Value(1.0), ({ const Value t129886[] = {mud_59526, Value(0.0)}; call(css12_59514, undefined, t129886, uint32_t(2)); })}; invoke(t129884, NM(43), SITE(88659), t129885, uint32_t(2)); }); });
(void)({ const Value t129887 = g_59525; set(c2_59513, NM(25), t129887, SITE(88660)); t129887; });
(void)({ const Value t129888 = c2_59513; invoke(t129888, NM(159), SITE(88661), nullptr, uint32_t(0)); });
(void)({ const Value t129889 = c2_59513; ({ const Value t129890[] = {({ const Value t129891[] = {Value(a2_59527), Value(z_59522)}; call(PX_59517, undefined, t129891, uint32_t(2)); }), ({ const Value t129892[] = {get(q2_59521, NM(13), SITE(88662)), Value(z_59522)}; call(PY_59518, undefined, t129892, uint32_t(2)); })}; invoke(t129889, NM(166), SITE(88663), t129890, uint32_t(2)); }); });
for (Walk t129893(((b_59528 > a2_59527) ? ({ const Value t129894 = K_59511; ({ const Value t129895[] = {Value(a2_59527), Value(b_59528), Value(1.2)}; invoke(t129894, NM(366), SITE(88664), t129895, uint32_t(3)); }); }) : Value(array()))); t129893.next();) { Value X2_59532 = t129893.now();
{
(void)({ const Value t129896 = c2_59513; ({ const Value t129897[] = {({ const Value t129898[] = {X2_59532, Value(z_59522)}; call(PX_59517, undefined, t129898, uint32_t(2)); }), add(y02_59523, Value((0.7 * std::sin(({ double t129899 = (num(X2_59532) * 1.3); (t129899 + (num(time_59520) * 3.0)); })))))}; invoke(t129896, NM(165), SITE(88665), t129897, uint32_t(2)); }); });
}
}
(void)({ const Value t129900 = c2_59513; ({ const Value t129901[] = {({ const Value t129902[] = {Value(b_59528), Value(24.5)}; call(PX_59517, undefined, t129902, uint32_t(2)); }), y12_59524}; invoke(t129900, NM(165), SITE(88666), t129901, uint32_t(2)); }); });
(void)({ const Value t129903 = c2_59513; ({ const Value t129904[] = {({ const Value t129905[] = {Value(a2_59527), Value(24.5)}; call(PX_59517, undefined, t129905, uint32_t(2)); }), y12_59524}; invoke(t129903, NM(165), SITE(88667), t129904, uint32_t(2)); }); });
(void)({ const Value t129906 = c2_59513; invoke(t129906, NM(164), SITE(88668), nullptr, uint32_t(0)); });
(void)({ const Value t129907 = c2_59513; invoke(t129907, NM(161), SITE(88669), nullptr, uint32_t(0)); });
(void)({ const Value t129910 = ({ const Value t129908[] = {({ const Value t129909[] = {get(L3_59516, NM(274), SITE(88670)), WHITE32_59519, Value(0.5)}; call(mixc16_59515, undefined, t129909, uint32_t(3)); }), Value(0.5)}; call(css12_59514, undefined, t129908, uint32_t(2)); }); set(c2_59513, NM(158), t129910, SITE(88671)); t129910; });
(void)({ const double t129911 = 0.9; set(c2_59513, NM(162), Value(t129911), SITE(88672)); t129911; });
(void)({ const Value t129912 = c2_59513; invoke(t129912, NM(159), SITE(88673), nullptr, uint32_t(0)); });
Value m3_59529 = get(A3_59512, NM(846), SITE(88674)); Value v_59530 = ({ const Value t129913[] = {Value((num(get(K_59511, NM(167), SITE(88675))) / 12.0))}; call(G.clamp4_222, undefined, t129913, uint32_t(1)); }); Value X_59531 = ({ Value t129914 = get(A3_59512, NM(1187), SITE(88676)); add(t129914, Value(((num(get(A3_59512, NM(58), SITE(88677))) * 0.5) * num(m3_59529)))); });
(void)({ const Value t129915 = c2_59513; ({ const Value t129916[] = {add(X_59531, Value((((6.0 * num(v_59530)) * num(m3_59529)) * 0.3))), Value((num(y02_59523) - 1.0))}; invoke(t129915, NM(166), SITE(88678), t129916, uint32_t(2)); }); });
(void)({ const Value t129917 = c2_59513; ({ const Value t129918[] = {X_59531, add(y02_59523, Value(1.0)), Value((num(X_59531) - ((num(get(A3_59512, NM(58), SITE(88679))) * num(m3_59529)) * 1.1))), ({ Value t129919 = add(y02_59523, Value(3.0)); add(t129919, Value((5.0 * num(v_59530)))); })}; invoke(t129917, NM(212), SITE(88680), t129918, uint32_t(4)); }); });
(void)({ const Value t129920 = c2_59513; invoke(t129920, NM(163), SITE(88681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51780
Value w9571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60355 = c[0]; 
return ({ const Value t131588[] = {p2_60355, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131588, uint32_t(5)); });
}
// lamp3 51870
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value p_60398 = c[0]; 
(void)({ const Value t131710 = p_60398; ({ const Value t131711[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4072)}; invoke(t131710, NM(126), SITE(89922), t131711, uint32_t(5)); }); });
(void)({ const Value t131712 = p_60398; ({ const Value t131713[] = {TX(7137), TX(7138), TX(1636), Value(0.01)}; invoke(t131712, NM(217), SITE(89923), t131713, uint32_t(4)); }); });
(void)({ const Value t131714 = p_60398; ({ const Value t131715[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1488), G.STEEL3_1497, Value(0.008)}; invoke(t131714, NM(175), SITE(89924), t131715, uint32_t(7)); }); });
return undefined;
}
// extras 51884
Value w9595(const Call& c) { (void)c;      
return undefined;
}
// turn5 52054
Value f9608(Value f3_60436, Value p_60427, Value hx7_60432, Value hy2_60433, Value G16_60428, double a2_60434) { 
return ({ const Value t131774 = p_60427; ({ const Value t131775[] = {hx7_60432, Value((num(hy2_60433) - num(get(G16_60428, NM(126), SITE(89950))))), Value(function(w9609, "", 1, {hx7_60432, G16_60428, hy2_60433, f3_60436}, 2)), Value(a2_60434)}; invoke(t131774, NM(431), SITE(89951), t131775, uint32_t(4)); }); });
}
// function 52224
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60546 = c[0]; 
(void)({ const Value t132012 = p3_60546; ({ const Value t132013[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t132012, NM(183), SITE(90097), t132013, uint32_t(3)); }); });
(void)({ const Value t132014 = p3_60546; ({ const Value t132015[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4166), G.INK4_1561, Value(0.01)}; invoke(t132014, NM(126), SITE(90098), t132015, uint32_t(7)); }); });
(void)({ const Value t132016 = p3_60546; ({ const Value t132017[] = {TX(7224), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t132016, NM(122), SITE(90099), t132017, uint32_t(5)); }); });
(void)({ const Value t132018 = p3_60546; ({ const Value t132019[] = {TX(7225), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t132018, NM(122), SITE(90100), t132019, uint32_t(5)); }); });
return undefined;
}
// step 53955
Value w9719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60925 = c[0]; Value s2_60926 = c[1]; Value time_60927 = c[2]; 
double dt_60928 = (num(time_60927) - num(get(self, NM(122), SITE(90480))));
if ((((dt_60928 < 0.0) || (dt_60928 > 2.0)) || (std::fabs((num(s2_60926) - num(get(self, NM(77), SITE(90481))))) > 200.0))) {
(void)({ const Value t132665 = bore2_60925; set(self, NM(95), t132665, SITE(90482)); t132665; });
}
(void)({ const Value t132666 = time_60927; set(self, NM(122), t132666, SITE(90483)); t132666; });
(void)({ const Value t132667 = s2_60926; set(self, NM(77), t132667, SITE(90484)); t132667; });
(void)({ const Value t132668 = self; const Value t132670 = get(t132668, NM(95), SITE(90485)); const Value t132671 = add(t132670, Value(({ double t132672 = (num(bore2_60925) - num(get(self, NM(95), SITE(90486)))); (t132672 * (1.0 - std::exp(((-dt_60928) / (less(bore2_60925, get(self, NM(95), SITE(90487)), 0) ? 0.26 : 0.3))))); }))); set(t132668, NM(95), t132671, SITE(90488)); t132671; });
return Value((num(get(self, NM(95), SITE(90489))) - num(bore2_60925)));
}
// at14 59283
double f9810(double u_61416, double w_61411, Value n3_61410) { Globals& G = *now_; 
return (((w_61411 * Jmin(1.0, (0.5 + (u_61416 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61416 - 0.22) / 0.78), 2.0) * double((u_61416 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133737[] = {n3_61410, Value(double(i32((u_61416 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t133737, uint32_t(3)); })) - 0.5))));
}
// function 60160
Value w9891(const Call& c) { (void)c;   const Value K_62013 = c.fn->held_()[0]; const Value X_62016 = c.fn->held_()[1]; const Value i_62014 = c.fn->held_()[2]; const double dir_62015 = num(c.fn->held_()[3]);  const Value t135309 = listOf(c[0]); Value z_62019 = element(t135309, 0.0); Value h4_62020 = element(t135309, 1.0); 
return listed({z_62019, add(({ const Value t135310 = get(K_62013, NM(78), SITE(92176)); ({ const Value t135311[] = {f9890(z_62019, i_62014, dir_62015), z_62019}; invoke(t135310, NM(53), SITE(92177), t135311, uint32_t(2)); }); }), h4_62020)});
}
// has3 60548
Value w9936(const Call& c) { (void)c;     Value K_62243 = c[0]; Value k_62244 = c[1]; 
return ({ const Value t135914 = element(({ Value t135912 = get(K_62243, NM(372), SITE(92505)); element(t135912, get(K_62243, NM(373), SITE(92506))); }), k_62244); truthy(t135914) ? t135914 : element(({ Value t135913 = get(K_62243, NM(372), SITE(92507)); element(t135913, get(K_62243, NM(375), SITE(92508))); }), k_62244); });
}
// table4 61154
Value w10009(const Call& c) { (void)c;     Value P14_62487 = c[0]; Value a2_62488 = c[1]; Value t136321 = c[2]; if (t136321.undef()) t136321 = Value(1.8); Value w_62489 = t136321; 
(void)({ const Value t136322 = P14_62487; ({ const Value t136323[] = {a2_62488, Value(0.7), w_62489, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136322, NM(82), SITE(92828), t136323, uint32_t(5)); }); });
(void)({ const Value t136324 = P14_62487; ({ const Value t136325[] = {listed({listed({listed({add(a2_62488, Value(0.2)), Value(0.0)}), listed({add(a2_62488, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62488) - 0.3)), Value(0.42)}), listed({add(a2_62488, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.42)}), listed({add(add(a2_62488, w_62489), Value(0.3)), Value(0.42)})})}), get(P14_62487, NM(239), SITE(92829)), Value(Jmax(1.0, (0.06 * num(get(P14_62487, NM(235), SITE(92830))))))}; invoke(t136324, NM(246), SITE(92831), t136325, uint32_t(3)); }); });
return undefined;
}
// function 62277
Value w10134(const Call& c) { (void)c;   const Value a2_63052 = c.fn->held_()[0]; const Value b_63053 = c.fn->held_()[1]; const Value n3_63054 = c.fn->held_()[2]; const Value y02_63055 = c.fn->held_()[3]; const Value y12_63056 = c.fn->held_()[4];  Value __63057 = c[0]; Value i_63058 = c[1]; 
return glue({TX(1643), ({ const Value t137479 = add(a2_63052, Value(({ double t137478 = ({ double t137477 = (num(b_63053) - num(a2_63052)); (t137477 * num(add(i_63058, Value(1.0)))); }); (t137478 / num(add(n3_63054, Value(1.0)))); }))); ({ const Value t137480[] = {Value(2.0)}; invoke(t137479, NM(174), SITE(93465), t137480, uint32_t(1)); }); }), TX(197), y02_63055, TX(1622), y12_63056});
}
// ranch 62957
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63250 = c[0]; Value i_63251 = c[1]; Value T4_63252 = c[2]; 
const Value t138130 = T4_63252; needObject(t138130); Value r_63253 = get(t138130, NM(126), SITE(93856)); Value P14_63254 = ({ const Value t138131[] = {K_63250, get(T4_63252, NM(83), SITE(93857)), add(get(T4_63252, NM(8), SITE(93858)), Value(1.0)), get(T4_63252, NM(235), SITE(93859)), get(T4_63252, NM(48), SITE(93860))}; call(G.pen4_1892, undefined, t138131, uint32_t(5)); }); Value wood4_63255 = ({ const Value t138132 = T4_63252; ({ const Value t138133[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138132, NM(240), SITE(93861), t138133, uint32_t(1)); }); }); Value roof4_63256 = ({ const Value t138134 = T4_63252; ({ const Value t138135[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t138134, NM(240), SITE(93862), t138135, uint32_t(1)); }); }); const Value t138136 = K_63250; needObject(t138136); Value c2_63257 = get(t138136, NM(128), SITE(93863)); Value wind_63258 = ({ const Value t138137[] = {get(get(K_63250, NM(120), SITE(93864)), NM(319), SITE(93865)), Value(1.0), Value(8.0)}; call(G.clamp4_222, undefined, t138137, uint32_t(3)); });
(void)({ const double t138138 = 0.9; set(c2_63257, NM(162), Value(t138138), SITE(93866)); t138138; });
(void)({ const Value t138139 = P14_63254; ({ const Value t138140[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t138141 = T4_63252; ({ const Value t138142[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t138141, NM(240), SITE(93867), t138142, uint32_t(1)); }); })}; invoke(t138139, NM(82), SITE(93868), t138140, uint32_t(5)); }); });
(void)({ const Value t138143 = P14_63254; ({ const Value t138144[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_63256}; invoke(t138143, NM(245), SITE(93869), t138144, uint32_t(2)); }); });
(void)({ const Value t138145 = P14_63254; ({ const Value t138146[] = {({ const Value t138147 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t138148[] = {Value(function(w10160, "", 1, {}, 2))}; invoke(t138147, NM(16), SITE(93870), t138148, uint32_t(1)); }); }), wood4_63255, Value(Jmax(1.0, (0.16 * num(get(T4_63252, NM(235), SITE(93871))))))}; invoke(t138145, NM(246), SITE(93872), t138146, uint32_t(3)); }); });
for (Walk t138149(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t138149.next();) { const Value t138150 = listOf(t138149.now()); Value a2_63261 = element(t138150, 0.0); Value b_63262 = element(t138150, 1.0);
(void)({ const Value t138151 = P14_63254; ({ const Value t138152[] = {a2_63261, Value(0.9), b_63262, Value(1.1), ({ const Value t138153[] = {K_63250, ({ const Value t138154[] = {Value(double(i32(num(add(a2_63261, Value(40.0)))) | i32(0.0)))}; call(r_63253, undefined, t138154, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138153, uint32_t(2)); })}; invoke(t138151, NM(82), SITE(93873), t138152, uint32_t(5)); }); });
}
(void)({ const Value t138155 = P14_63254; ({ const Value t138156[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138157 = T4_63252; ({ const Value t138158[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t138157, NM(240), SITE(93874), t138158, uint32_t(1)); }); })}; invoke(t138155, NM(82), SITE(93875), t138156, uint32_t(5)); }); });
(void)({ const Value t138159 = P14_63254; ({ const Value t138160[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t138161 = T4_63252; ({ const Value t138162[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t138161, NM(240), SITE(93876), t138162, uint32_t(1)); }); })}; invoke(t138159, NM(82), SITE(93877), t138160, uint32_t(5)); }); });
(void)({ const Value t138163 = P14_63254; ({ const Value t138164[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t138165 = T4_63252; ({ const Value t138166[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138165, NM(240), SITE(93878), t138166, uint32_t(1)); }); })}; invoke(t138163, NM(82), SITE(93879), t138164, uint32_t(5)); }); });
(void)({ const Value t138167 = P14_63254; ({ const Value t138168[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t138169 = T4_63252; ({ const Value t138170[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138169, NM(240), SITE(93880), t138170, uint32_t(1)); }); })}; invoke(t138167, NM(245), SITE(93881), t138168, uint32_t(2)); }); });
(void)({ const Value t138171 = P14_63254; ({ const Value t138172[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t138173 = T4_63252; ({ const Value t138174[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t138173, NM(240), SITE(93882), t138174, uint32_t(1)); }); })}; invoke(t138171, NM(82), SITE(93883), t138172, uint32_t(5)); }); });
(void)({ const Value t138175 = P14_63254; ({ const Value t138176[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t138177 = T4_63252; ({ const Value t138178[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t138177, NM(240), SITE(93884), t138178, uint32_t(1)); }); }), Value(0.9)}; invoke(t138175, NM(246), SITE(93885), t138176, uint32_t(3)); }); });
Value f3_63259 = Value(array());
for (Walk t138179(listed({Value(0.6), Value(1.2)})); t138179.next();) { Value b_63263 = t138179.now();
(void)({ const Value t138180 = f3_63259; ({ const Value t138181[] = {listed({listed({Value(20.0), b_63263}), listed({Value(44.0), b_63263})})}; invoke(t138180, NM(2), SITE(93886), t138181, uint32_t(1)); }); });
}
{ double a2_63264 = 20.0;
for (; (a2_63264 <= 44.0); (void)(a2_63264 = (a2_63264 + 3.0))) {
(void)({ const Value t138183 = f3_63259; ({ const Value t138184[] = {listed({listed({Value(a2_63264), Value(0.0)}), listed({Value(a2_63264), Value(1.5)})})}; invoke(t138183, NM(2), SITE(93887), t138184, uint32_t(1)); }); });
} }
(void)({ const Value t138185 = P14_63254; ({ const Value t138186[] = {f3_63259, wood4_63255, Value(1.0)}; invoke(t138185, NM(246), SITE(93888), t138186, uint32_t(3)); }); });
(void)({ const Value t138187 = P14_63254; ({ const Value t138188[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t138187, NM(246), SITE(93889), t138188, uint32_t(1)); }); });
{ double e_63265 = 0.0;
for (; (e_63265 < 10.0); (e_63265 = (e_63265 + 1.0))) {
{
Value t_63266 = ({ Value t138193 = ({ const Value t138190 = K_63250; ({ const Value t138191[] = {TX(7420), Value((num(wind_63258) * 0.34))}; invoke(t138190, NM(363), SITE(93890), t138191, uint32_t(2)); }); }); add(t138193, Value((({ double t138192 = e_63265; (t138192 * G.TAU34_1884); }) / 10.0))); });
(void)({ const Value t138194 = P14_63254; ({ const Value t138195[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_63266)) * 1.6))), Value((10.4 + (std::sin(num(t_63266)) * 1.7)))})})}), get(T4_63252, NM(48), SITE(93891)), Value(0.8)}; invoke(t138194, NM(246), SITE(93892), t138195, uint32_t(3)); }); });
}
} }
(void)({ const Value t138196 = P14_63254; ({ const Value t138197[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t138198 = T4_63252; ({ const Value t138199[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t138198, NM(240), SITE(93893), t138199, uint32_t(1)); }); })}; invoke(t138196, NM(245), SITE(93894), t138197, uint32_t(2)); }); });
(void)({ const Value t138200 = P14_63254; ({ const Value t138201[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t138202 = T4_63252; ({ const Value t138203[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t138202, NM(240), SITE(93895), t138203, uint32_t(1)); }); })}; invoke(t138200, NM(82), SITE(93896), t138201, uint32_t(5)); }); });
(void)({ const Value t138204 = P14_63254; ({ const Value t138205[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_63255, Value(Jmax(1.3, (0.3 * num(get(T4_63252, NM(235), SITE(93897))))))}; invoke(t138204, NM(246), SITE(93898), t138205, uint32_t(3)); }); });
if (less(get(T4_63252, NM(235), SITE(93899)), Value(2.0), 1)) {
{
(void)({ const Value t138206 = P14_63254; ({ const Value t138207[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t138208 = T4_63252; ({ const Value t138209[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138208, NM(240), SITE(93900), t138209, uint32_t(1)); }); }), Value(false)}; invoke(t138206, NM(245), SITE(93901), t138207, uint32_t(3)); }); });
(void)({ const Value t138210 = P14_63254; ({ const Value t138211[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t138212 = T4_63252; ({ const Value t138213[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138212, NM(240), SITE(93902), t138213, uint32_t(1)); }); }), Value(1.2)}; invoke(t138210, NM(246), SITE(93903), t138211, uint32_t(3)); }); });
}
}
{ Box* e_63267 = box(Value(0.0));
for (bool t138214 = false;; t138214 = true) { if (t138214) { e_63267 = box(e_63267->v); (e_63267->v = Value((num(e_63267->v) + 1.0)));
 } if (!less(e_63267->v, Value(3.0), 0)) break;
if (less(({ const Value t138215[] = {add(Value(60.0), e_63267->v)}; call(r_63253, undefined, t138215, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t138216[] = {K_63250, Value((1.0 - num(({ const Value t138217[] = {K_63250, ({ const Value t138218[] = {add(Value(64.0), e_63267->v)}; call(r_63253, undefined, t138218, uint32_t(1)); })}; call(G.night__1924, undefined, t138217, uint32_t(2)); })))), Value(function(w10161, "", 0, {K_63250, i_63251, Value(reinterpret_cast<uint64_t>(e_63267), 0), r_63253}, 2))}; call(G.shown_1925, undefined, t138216, uint32_t(3)); });
}
} }
(void)({ const Value t138219[] = {K_63250, i_63251, Value((num(get(i_63251, NM(108), SITE(93904))) - 3.0)), listed({listed({Value(3.0), TX(1284), TX(7421), Value(1.0)})})}; call(G.cars_1923, undefined, t138219, uint32_t(4)); });
return undefined;
}
// function 63052
Value w10166(const Call& c) { (void)c;   const double b_63308 = num(c.fn->held_()[0]);  Value a2_63310 = c[0]; 
return listed({listed({a2_63310, Value(0.0)}), listed({a2_63310, Value(b_63308)})});
}
// tiedhorse 63383
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63547 = c[0]; Value q2_63548 = c[1]; Value T4_63549 = c[2]; 
Value P14_63550 = ({ const Value t139154[] = {K_63547, q2_63548, T4_63549}; call(G.straight_1929, undefined, t139154, uint32_t(3)); }); Value wood4_63551 = ({ const Value t139155 = T4_63549; ({ const Value t139156[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139155, NM(161), SITE(94563), t139156, uint32_t(1)); }); });
(void)({ const Value t139157 = P14_63550; ({ const Value t139158[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63551, Value(Jmax(1.6, (0.1 * num(get(T4_63549, NM(235), SITE(94564))))))}; invoke(t139157, NM(246), SITE(94565), t139158, uint32_t(3)); }); });
{ double j_63552 = 0.0;
for (; ({ double t139162 = j_63552; (t139162 < (1.0 + double(i32((num(({ const Value t139160 = T4_63549; ({ const Value t139161[] = {Value(1.0)}; invoke(t139160, NM(126), SITE(94566), t139161, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63552 = (j_63552 + 1.0))) {
(void)({ const Value t139163 = K_63547; ({ const Value t139164[] = {TX(1942), Value(({ double t139165 = (num(get(q2_63548, NM(77), SITE(94567))) - 1.2); (t139165 + (j_63552 * 2.6)); })), add(get(q2_63548, NM(108), SITE(94568)), Value(0.4)), made(SHAPE(1621), {Value((truthy(j_63552) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139168 = listed({TX(7444), TX(7445), TX(441)}); element(t139168, double(i32((num(({ const Value t139166 = T4_63549; ({ const Value t139167[] = {Value((2.0 + j_63552))}; invoke(t139166, NM(126), SITE(94569), t139167, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7447), Value(({ double t139169 = (num(get(K_63547, NM(123), SITE(94570))) * 1.6); (t139169 + j_63552); }))})}; invoke(t139163, NM(946), SITE(94571), t139164, uint32_t(4)); }); });
} }
if (less(({ const Value t139170 = T4_63549; ({ const Value t139171[] = {Value(5.0)}; invoke(t139170, NM(126), SITE(94572), t139171, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139172 = K_63547; ({ const Value t139173[] = {add(get(q2_63548, NM(77), SITE(94573)), Value(3.0)), get(q2_63548, NM(108), SITE(94574)), ({ Obj* t139174 = object(3); copyInto(t139174, ({ const Value t139175[] = {K_63547, Value(Jmod(num(get(q2_63548, NM(110), SITE(94575))), 61.0))}; call(G.cowboy_1931, undefined, t139175, uint32_t(2)); })); t139174->put(NM(113), TX(61)); t139174->put(NM(114), Value((-1.0))); Value{t139174}; })}; invoke(t139172, NM(125), SITE(94576), t139173, uint32_t(3)); }); });
}
return undefined;
}
// function 64533
Value w10316(const Call& c) { (void)c;   const Value f3_64037 = c.fn->held_()[0]; const Value r_64047 = c.fn->held_()[1]; Box* i_64044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64045 = num(c.fn->held_()[3]); const Value on13_64050 = c.fn->held_()[4];  Value K2_64053 = c[0]; Value P14_64054 = c[1]; 
return ({ const Value t140202[] = {P14_64054, r_64047, i_64044->v, Value(X_64045), get(P14_64054, NM(1154), SITE(95184)), K2_64053, on13_64050}; call(f3_64037, undefined, t140202, uint32_t(7)); });
}
// species 65048
Value w10344(const Call& c) { (void)c;     Value r_64101 = c[0]; 
return (less(r_64101, Value(0.74), 0) ? listed({TX(7725), Value(17.0), Value(34.0)}) : (less(r_64101, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// function 65752
Value w10389(const Call& c) { (void)c;     Value p_64274 = c[0]; 
return element(p_64274, 1.0);
}
// shade3 65766
Value w10390(const Call& c) { (void)c;     Value K_64282 = c[0]; Value P14_64283 = c[1]; Value l_64284 = c[2]; Value d_64285 = c[3]; Value al_64286 = c[4]; 
Value c2_64287 = get(K_64282, NM(128), SITE(95381));
(void)({ const Value t140534 = c2_64287; invoke(t140534, NM(31), SITE(95382), nullptr, uint32_t(0)); });
(void)({ const Value t140535 = P14_64283; ({ const Value t140536[] = {l_64284}; invoke(t140535, NM(244), SITE(95383), t140536, uint32_t(1)); }); });
(void)({ const Value t140537 = c2_64287; invoke(t140537, NM(290), SITE(95384), nullptr, uint32_t(0)); });
(void)({ const Value t140538 = P14_64283; ({ const Value t140539[] = {d_64285, al_64286}; invoke(t140538, NM(250), SITE(95385), t140539, uint32_t(2)); }); });
(void)({ const Value t140540 = c2_64287; invoke(t140540, NM(38), SITE(95386), nullptr, uint32_t(0)); });
return undefined;
}
// liner 65774
Value w10391(const Call& c) { (void)c;     Value P14_64288 = c[0]; Value a2_64289 = c[1]; Value b_64290 = c[2]; Value len2_64291 = c[3]; Value q2_64292 = c[4]; Value s2_64293 = c[5]; Value t140541 = c[6]; if (t140541.undef()) t140541 = Value(object()); Value o_64294 = t140541; 
double h4_64295 = (num(len2_64291) * 0.094); Value W8_64296 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64297 = add(b_64290, Value((num(len2_64291) * 0.075)));
(void)({ const Value t140542 = P14_64288; ({ const Value t140543[] = {listed({listed({a2_64289, add(y_64297, Value((h4_64295 * 0.5)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.12)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.11))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), y_64297}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.72)))}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.86)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.8))), add(y_64297, Value(h4_64295))}), listed({add(a2_64289, Value((num(len2_64291) * 0.1))), add(y_64297, Value(h4_64295))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.8)))})}), W8_64296}; invoke(t140542, NM(245), SITE(95387), t140543, uint32_t(2)); }); });
(void)({ const Value t140544 = P14_64288; ({ const Value t140545[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.11))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), y_64297}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.72)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), add(y_64297, Value((h4_64295 * 0.36)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.36)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140544, NM(245), SITE(95388), t140545, uint32_t(3)); }); });
(void)({ const Value t140546 = P14_64288; ({ const Value t140547[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.83))), add(y_64297, Value((h4_64295 * 0.9)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.93))), add(y_64297, Value((h4_64295 * 2.75)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.99))), add(y_64297, Value((h4_64295 * 2.75)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.975))), add(y_64297, Value((h4_64295 * 0.85)))})}), q2_64292}; invoke(t140546, NM(245), SITE(95389), t140547, uint32_t(2)); }); });
(void)({ const Value t140548 = P14_64288; ({ const Value t140549[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.87))), add(y_64297, Value((h4_64295 * 0.8)))}), listed({add(a2_64289, Value((num(len2_64291) * 1.0))), add(y_64297, Value((h4_64295 * 1.05)))}), listed({add(a2_64289, Value((num(len2_64291) * 1.03))), add(y_64297, Value((h4_64295 * 1.0)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.95))), add(y_64297, Value((h4_64295 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140548, NM(245), SITE(95390), t140549, uint32_t(2)); }); });
(void)({ const Value t140550 = P14_64288; ({ const Value t140551[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.36))), add(y_64297, Value((h4_64295 * 0.3)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.5))), Value((num(y_64297) - (h4_64295 * 0.1)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.62))), add(y_64297, Value((h4_64295 * 0.06)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.56))), add(y_64297, Value((h4_64295 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140550, NM(245), SITE(95391), t140551, uint32_t(2)); }); });
(void)({ const Value t140552 = P14_64288; ({ const Value t140553[] = {add(a2_64289, Value((num(len2_64291) * 0.33))), Value((num(y_64297) - (h4_64295 * 0.52))), Value((num(len2_64291) * 0.085)), Value((h4_64295 * 0.46)), (truthy(get(o_64294, NM(3011), SITE(95392))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140552, NM(82), SITE(95393), t140553, uint32_t(5)); }); });
(void)({ const Value t140554 = P14_64288; ({ const Value t140555[] = {add(a2_64289, Value((num(len2_64291) * 0.06))), add(y_64297, Value((h4_64295 * 0.55))), Value((num(len2_64291) * 0.78)), Value((h4_64295 * 0.16)), (truthy(get(o_64294, NM(3011), SITE(95394))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64292), Value(false)}; invoke(t140554, NM(82), SITE(95395), t140555, uint32_t(6)); }); });
for (Walk t140556(listed({Value(0.1), Value(0.5)})); t140556.next();) { Value u_64298 = t140556.now();
{
(void)({ const Value t140557 = P14_64288; ({ const Value t140558[] = {listed({listed({listed({add(a2_64289, Value((num(len2_64291) * num(u_64298)))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * num(u_64298)))), add(b_64290, Value((num(len2_64291) * 0.02)))})})}), get(P14_64288, NM(239), SITE(95396)), Value(1.0)}; invoke(t140557, NM(246), SITE(95397), t140558, uint32_t(3)); }); });
(void)({ const Value t140559 = P14_64288; ({ const Value t140560[] = {add(a2_64289, Value((num(len2_64291) * num(u_64298)))), add(b_64290, Value((num(len2_64291) * 0.016))), Value((num(len2_64291) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140559, NM(231), SITE(95398), t140560, uint32_t(5)); }); });
}
}
(void)({ s2_64293; undefined; });
return undefined;
}
// function 66433
Value w10454(const Call& c) { (void)c;     Value v_64698 = c[0]; 
return Value((num(v_64698) * 0.5));
}
// farmstand 68230
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65844 = c[0]; Value q2_65845 = c[1]; Value T4_65846 = c[2]; 
Value P14_65847 = f126(K_65844, T4_65846, undefined);
(void)({ const Value t144675 = P14_65847; ({ const Value t144676[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144675, NM(246), SITE(97914), t144676, uint32_t(3)); }); });
(void)({ const Value t144677 = P14_65847; ({ const Value t144678[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144677, NM(245), SITE(97915), t144678, uint32_t(2)); }); });
(void)({ const Value t144679[] = {P14_65847, Value((-2.2)), Value(4.4)}; call(G.table5_2076, undefined, t144679, uint32_t(3)); });
{ double e_65848 = 0.0;
for (; (e_65848 < 6.0); (e_65848 = (e_65848 + 1.0))) {
(void)({ const Value t144681 = P14_65847; ({ const Value t144682[] = {Value(((-1.9) + (e_65848 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144681, NM(248), SITE(97916), t144682, uint32_t(6)); }); });
} }
{ double e_65849 = 0.0;
for (; (e_65849 < 6.0); (e_65849 = (e_65849 + 1.0))) {
(void)({ const Value t144684 = P14_65847; ({ const Value t144685[] = {Value((0.4 + (e_65849 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144684, NM(82), SITE(97917), t144685, uint32_t(6)); }); });
} }
(void)({ const Value t144686 = P14_65847; ({ const Value t144687[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144686, NM(248), SITE(97918), t144687, uint32_t(6)); }); });
(void)({ const Value t144688[] = {P14_65847, TX(7877), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144688, uint32_t(7)); });
if (truthy(({ const Value t144689[] = {K_65844}; call(G.out5_2065, undefined, t144689, uint32_t(1)); }))) {
{
(void)({ const Value t144690[] = {K_65844, q2_65845, Value((-3.2)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6627)})}; call(G.one4_2068, undefined, t144690, uint32_t(4)); });
(void)({ const Value t144691[] = {K_65844, q2_65845, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144691, uint32_t(5)); });
}
}
return undefined;
}
// function 68856
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value u_66247 = c[0]; 
double a2_66248 = ((num(u_66247) * G.TAU7_392) + 0.1); double r_66249 = (truthy(double(i32(Jround((num(u_66247) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66248) * r_66249))), Value((17.4 + (std::sin(a2_66248) * r_66249)))});
}
// protea 69946
Value w10819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146562[] = {Value(5.0), G.protea_2140}; call(G.set5_2117, undefined, t146562, uint32_t(2)); });
}
// shipwreck 71579
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value K_67754 = c[0]; Value i_67755 = c[1]; Value T03_67756 = c[2]; 
if (!truthy(({ const Value t149501[] = {K_67754, i_67755, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149501, uint32_t(4)); }))) {
return undefined;
}
Value T4_67757 = ({ const Value t149502[] = {K_67754, i_67755, T03_67756, Value(12.0)}; call(G.shoreline_2194, undefined, t149502, uint32_t(4)); }); Value y_67758 = ({ Value t149505 = ({ const Value t149503 = K_67754; ({ const Value t149504[] = {Value((-0.4)), get(T4_67757, NM(108), SITE(100878))}; invoke(t149503, NM(297), SITE(100879), t149504, uint32_t(2)); }); }); add(t149505, Value((0.6 * std::sin(num(get(K_67754, NM(123), SITE(100880))))))); }); Value P14_67759 = ({ const Value t149506[] = {K_67754, get(T4_67757, NM(83), SITE(100881)), y_67758, get(T4_67757, NM(235), SITE(100882)), get(T4_67757, NM(48), SITE(100883))}; call(G.pen4_1892, undefined, t149506, uint32_t(5)); }); Value rust2_67760 = ({ const Value t149507 = T4_67757; ({ const Value t149508[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149507, NM(240), SITE(100884), t149508, uint32_t(1)); }); }); Value dark5_67761 = ({ const Value t149509 = T4_67757; ({ const Value t149510[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149509, NM(240), SITE(100885), t149510, uint32_t(1)); }); });
(void)({ const Value t149511 = P14_67759; ({ const Value t149512[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67760}; invoke(t149511, NM(245), SITE(100886), t149512, uint32_t(2)); }); });
(void)({ const Value t149513 = P14_67759; ({ const Value t149514[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149515 = T4_67757; ({ const Value t149516[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149515, NM(240), SITE(100887), t149516, uint32_t(1)); }); })}; invoke(t149513, NM(245), SITE(100888), t149514, uint32_t(2)); }); });
(void)({ const Value t149517 = P14_67759; ({ const Value t149518[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67757, NM(48), SITE(100889)), Value(1.0)}; invoke(t149517, NM(246), SITE(100890), t149518, uint32_t(3)); }); });
(void)({ const Value t149519 = P14_67759; ({ const Value t149520[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67760}; invoke(t149519, NM(245), SITE(100891), t149520, uint32_t(2)); }); });
(void)({ const Value t149521 = P14_67759; ({ const Value t149522[] = {({ const Value t149523 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149524[] = {Value(function(w11021, "", 1, {}, 2))}; invoke(t149523, NM(16), SITE(100892), t149524, uint32_t(1)); }); }), dark5_67761, Value(Jmax(1.0, (0.5 * num(get(P14_67759, NM(235), SITE(100893))))))}; invoke(t149521, NM(246), SITE(100894), t149522, uint32_t(3)); }); });
for (Walk t149525(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149525.next();) { const Value t149526 = listOf(t149525.now()); Value a2_67763 = element(t149526, 0.0); Value b_67764 = element(t149526, 1.0); Value w_67765 = element(t149526, 2.0); Value h4_67766 = element(t149526, 3.0);
(void)({ const Value t149527 = P14_67759; ({ const Value t149528[] = {listed({listed({a2_67763, b_67764}), listed({add(a2_67763, Value(0.8)), add(b_67764, h4_67766)}), listed({add(a2_67763, w_67765), add(b_67764, Value((num(h4_67766) * 0.8)))}), listed({add(a2_67763, Value((num(w_67765) * 0.9))), Value((num(b_67764) - 0.4))})}), dark5_67761, Value(false)}; invoke(t149527, NM(245), SITE(100895), t149528, uint32_t(3)); }); });
}
{ double e_67767 = 0.0;
for (; (e_67767 < 8.0); (e_67767 = (e_67767 + 1.0))) {
{
const Value t149531 = listOf(({ Value t149530 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149530, e_67767); })); Value a2_67768 = element(t149531, 0.0); Value b_67769 = element(t149531, 1.0);
(void)({ const Value t149532 = P14_67759; ({ const Value t149533[] = {a2_67768, add(b_67769, Value(0.35)), Value(0.32), ({ const Value t149534 = T4_67757; ({ const Value t149535[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149534, NM(240), SITE(100896), t149535, uint32_t(1)); }); })}; invoke(t149532, NM(231), SITE(100897), t149533, uint32_t(4)); }); });
}
} }
(void)({ Value t149539 = get(K_67754, NM(128), SITE(100901)); ({ const Value t149538 = ({ const Value t149536 = K_67754; ({ const Value t149537[] = {G.WHITE10_2149, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67754, NM(171), SITE(100898)), NM(263), SITE(100899)))))))}; invoke(t149536, NM(233), SITE(100900), t149537, uint32_t(2)); }); }); set(t149539, NM(158), t149538, SITE(100902)); t149538; }); });
(void)({ Value t149541 = get(K_67754, NM(128), SITE(100904)); ({ const double t149540 = Jmax(1.4, (0.5 * num(get(T4_67757, NM(235), SITE(100903))))); set(t149541, NM(162), Value(t149540), SITE(100905)); t149540; }); });
(void)({ const Value t149542 = get(K_67754, NM(128), SITE(100906)); invoke(t149542, NM(159), SITE(100907), nullptr, uint32_t(0)); });
{ double e_67770 = 0.0;
for (; (e_67770 <= 16.0); (e_67770 = (e_67770 + 1.0))) {
{
double a2_67771 = ((-38.0) + (e_67770 * 4.6));
(void)({ const Value t149544 = get(K_67754, NM(128), SITE(100908)); ({ const Value t149545[] = {({ const Value t149546 = P14_67759; ({ const Value t149547[] = {Value(a2_67771)}; invoke(t149546, NM(83), SITE(100909), t149547, uint32_t(1)); }); }), ({ const Value t149548 = P14_67759; ({ const Value t149549[] = {Value((0.5 + (0.7 * std::sin(({ double t149550 = (num(get(K_67754, NM(123), SITE(100910))) * 1.2); (t149550 + (e_67770 * 1.4)); })))))}; invoke(t149548, NM(241), SITE(100911), t149549, uint32_t(1)); }); })}; invoke(t149544, NM(165), SITE(100912), t149545, uint32_t(2)); }); });
}
} }
(void)({ const Value t149551 = get(K_67754, NM(128), SITE(100913)); invoke(t149551, NM(163), SITE(100914), nullptr, uint32_t(0)); });
return undefined;
}
// function 72300
Value w11075(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67955 = c.fn->held_()[0];   
{ double e_67958 = 0.0;
for (; (e_67958 < 6.0); (e_67958 = (e_67958 + 1.0))) {
(void)({ double t150034 = ((-1.4) + (e_67958 * 0.56)); Value t150035 = ((Jmod(e_67958, 3.0) == 2.0) ? G.ONION_2212 : ((e_67958 == 4.0) ? G.GREEN_2214 : G.TOMATO_2211)); f2674(S37_67955, t150034, 0.68, 0.46, 0.32, t150035, 3.0, (e_67958 * 9.0)); });
} }
{ double e_67959 = 0.0;
for (; (e_67959 < 4.0); (e_67959 = (e_67959 + 1.0))) {
{
(void)({ double t150039 = ((-1.35) + (e_67959 * 0.72)); f2676(S37_67955, t150039, 0.0, 0.52, 0.36, ({ Value t150038 = G.PLASTIC_2203; element(t150038, Jmod(double(i32(num(({ double t150037 = e_67959; add(Value(t150037), get(S37_67955, NM(110), SITE(101225))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t150040 = ((-1.35) + (e_67959 * 0.72)); Value t150041 = (truthy(double(i32(e_67959) & i32(1.0))) ? G.TOMATO_2211 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2674(S37_67955, t150040, 0.35, 0.46, 0.18, t150041, 3.0, ((e_67959 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 72533
Value w11111(const Call& c) { (void)c;   const Value P14_68071 = c.fn->held_()[0]; const Value mat5_68072 = c.fn->held_()[1]; const Value S37_68070 = c.fn->held_()[2];   
(void)({ const Value t150411 = P14_68071; ({ const Value t150412[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150413[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68072, undefined, t150413, uint32_t(1)); }), Value(false)}; invoke(t150411, NM(82), SITE(101450), t150412, uint32_t(6)); }); });
{ double e_68074 = 0.0;
for (; (e_68074 < 8.0); (e_68074 = (e_68074 + 1.0))) {
{
double x_68075 = ((-1.45) + (e_68074 * 0.41)); Value q2_68076 = ({ Value t150416 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150416, Jmod(num(({ double t150415 = e_68074; add(Value(t150415), get(S37_68070, NM(110), SITE(101451))); })), 3.0)); });
(void)({ const Value t150417 = P14_68071; ({ const Value t150418[] = {listed({listed({Value((x_68075 - 0.19)), Value(0.82)}), listed({Value((x_68075 - 0.05)), Value(0.92)}), listed({Value((x_68075 + 0.12)), Value(0.84)}), listed({Value((x_68075 + 0.2)), Value(0.92)}), listed({Value((x_68075 + 0.2)), Value(0.76)}), listed({Value((x_68075 + 0.12)), Value(0.8)}), listed({Value((x_68075 - 0.05)), Value(0.75)})}), ({ const Value t150419[] = {q2_68076}; call(mat5_68072, undefined, t150419, uint32_t(1)); })}; invoke(t150417, NM(245), SITE(101452), t150418, uint32_t(2)); }); });
}
} }
(void)f2678(S37_68070, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 72760
Value w11137(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68152 = c.fn->held_()[0]; const Value mat5_68151 = c.fn->held_()[1]; const Value K_68147 = c.fn->held_()[2]; const Value i_68148 = c.fn->held_()[3]; const Value z_68150 = c.fn->held_()[4];   
{ double e_68155 = 0.0;
for (; (e_68155 < 4.0); (e_68155 = (e_68155 + 1.0))) {
{
double x_68156 = ((-3.6) + (e_68155 * 1.1));
(void)({ const Value t150697 = P14_68152; ({ const Value t150698[] = {listed({listed({Value((x_68156 - 0.7)), Value(0.0)}), listed({Value((x_68156 - 0.5)), Value(0.8)}), listed({Value(x_68156), Value(1.1)}), listed({Value((x_68156 + 0.5)), Value(0.8)}), listed({Value((x_68156 + 0.7)), Value(0.0)})}), ({ const Value t150699[] = {listed({Value((112.0 + (8.0 * e_68155))), Value(146.0), Value(70.0)})}; call(mat5_68151, undefined, t150699, uint32_t(1)); })}; invoke(t150697, NM(245), SITE(101617), t150698, uint32_t(2)); }); });
}
} }
{ double e_68157 = 0.0;
for (; (e_68157 < 7.0); (e_68157 = (e_68157 + 1.0))) {
{
double u_68158 = Jmod(({ double t150703 = (num(get(K_68147, NM(123), SITE(101618))) * 0.05); (t150703 + (({ double t150702 = e_68157; (t150702 + (0.7 * num(({ const Value t150701[] = {get(i_68148, NM(106), SITE(101619)), Value(e_68157), Value(41.0)}; call(G.hash_226, undefined, t150701, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68159 = (u_68158 > 0.5); double x_68160 = ((-14.0) + (15.0 * (back5_68159 ? (2.0 - (2.0 * u_68158)) : (2.0 * u_68158))));
(void)({ const Value t150704 = K_68147; ({ const Value t150705[] = {add(get(i_68148, NM(77), SITE(101620)), Value(x_68160)), Value(({ double t150706 = (num(z_68150) - 1.8); (t150706 - (0.3 * double(i32(e_68157) & i32(1.0)))); })), ({ Obj* t150707 = object(3); copyInto(t150707, ({ const Value t150708 = K_68147; ({ const Value t150709[] = {Value(double(i32(num(({ Value t150710 = get(i_68148, NM(106), SITE(101621)); add(t150710, Value(e_68157)); }))) & i32(1023.0)))}; invoke(t150708, NM(353), SITE(101622), t150709, uint32_t(1)); }); })); t150707->put(NM(114), Value((back5_68159 ? (-1.0) : 1.0))); t150707->put(NM(111), Value(({ double t150711 = (num(get(K_68147, NM(123), SITE(101623))) * 5.0); (t150711 + e_68157); }))); Value{t150707}; })}; invoke(t150704, NM(125), SITE(101624), t150705, uint32_t(3)); }); });
if (!back5_68159) {
(void)({ const Value t150712 = P14_68152; ({ const Value t150713[] = {listed({listed({Value((x_68160 - 0.36)), Value(1.7)}), listed({Value((x_68160 - 0.3)), Value(2.1)}), listed({Value((x_68160 + 0.3)), Value(2.1)}), listed({Value((x_68160 + 0.36)), Value(1.7)})}), ({ const Value t150714[] = {(truthy(double(i32(e_68157) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68151, undefined, t150714, uint32_t(1)); })}; invoke(t150712, NM(245), SITE(101625), t150713, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// disc 72852
Value w11150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value m3_68171 = c.fn->held_()[3]; const Value ink_68172 = c.fn->held_()[4]; const Value x_68169 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value a2_68200 = c[0]; Value b_68201 = c[1]; Value r_68202 = c[2]; Value f3_68203 = c[3]; Value s2_68204 = c[4]; 
(void)({ const Value t150778 = c2_68174; invoke(t150778, NM(159), SITE(101673), nullptr, uint32_t(0)); });
(void)({ const Value t150779 = c2_68174; ({ const Value t150780[] = {f11144(a2_68200, x_68169, m3_68171, dir_68173), Value(f11145(b_68201, y_68170, m3_68171)), Value(std::fabs((num(r_68202) * num(m3_68171)))), Value(0.0), Value(G.TAU39_2230)}; invoke(t150779, NM(175), SITE(101674), t150780, uint32_t(5)); }); });
if (truthy(f3_68203)) {
{
(void)({ const Value t150781 = f3_68203; set(c2_68174, NM(25), t150781, SITE(101675)); t150781; });
(void)({ const Value t150782 = c2_68174; invoke(t150782, NM(161), SITE(101676), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68204)) {
{
(void)({ const Value t150783 = ink_68172; set(c2_68174, NM(158), t150783, SITE(101677)); t150783; });
(void)({ const Value t150784 = c2_68174; invoke(t150784, NM(163), SITE(101678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// SHORE 72905
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68241 = c[0]; Value X_68242 = c[1]; 
return Value(({ double t150876 = (104.0 + (7.0 * num(({ const Value t150874[] = {sd_68241, Value(620.0), Value((num(X_68242) / 900.0))}; call(G.noise_227, undefined, t150874, uint32_t(3)); })))); (t150876 + (2.5 * num(({ const Value t150875[] = {sd_68241, Value(621.0), Value((num(X_68242) / 170.0))}; call(G.noise_227, undefined, t150875, uint32_t(3)); })))); }));
}
// function 73757
Value w11199(const Call& c) { (void)c;   const Value G16_68446 = c.fn->held_()[0];  Value g_68451 = c[0]; 
return Value(!equal(g_68451, get(G16_68446, NM(209), SITE(101906))));
}
// function 76112
Value w11334(const Call& c) { (void)c;   const double b_69601 = num(c.fn->held_()[0]);  Value e_69602 = c[0]; 
return listed({listed({listed({Value((b_69601 + (num(e_69602) * 4.0))), Value(0.3)}), listed({Value((b_69601 + (num(e_69602) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69601), Value((0.4 + (double(i32(num(e_69602)) & i32(1.0)) * 0.4)))}), listed({Value((b_69601 + 12.0)), Value((0.4 + (double(i32(num(e_69602)) & i32(1.0)) * 0.4)))})})});
}
// dhowyard 78165
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70847 = c[0]; Value i_70848 = c[1]; Value T4_70849 = c[2]; 
Value P14_70850 = ({ const Value t158217[] = {K_70847, T4_70849, ({ const Value t158218[] = {T4_70849}; call(G.flip_2353, undefined, t158218, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158217, uint32_t(4)); }); Value wood4_70851 = ({ const Value t158219 = T4_70849; ({ const Value t158220[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158219, NM(240), SITE(106253), t158220, uint32_t(1)); }); }); Value rib_70852 = ({ const Value t158221 = T4_70849; ({ const Value t158222[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158221, NM(240), SITE(106254), t158222, uint32_t(1)); }); });
(void)({ const Value t158223 = P14_70850; ({ const Value t158224[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70851}; invoke(t158223, NM(481), SITE(106255), t158224, uint32_t(2)); }); });
(void)({ const Value t158225 = P14_70850; ({ const Value t158226[] = {({ const Value t158227 = global(NM(154), SITE(106256)); ({ const Value t158228[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11495, "", 2, {}, 2))}; invoke(t158227, NM(100), SITE(106257), t158228, uint32_t(2)); }); }), rib_70852, Value(Jmax(1.2, (0.2 * num(get(T4_70849, NM(235), SITE(106258))))))}; invoke(t158225, NM(246), SITE(106259), t158226, uint32_t(3)); }); });
(void)({ const Value t158229 = P14_70850; ({ const Value t158230[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158231[] = {K_70847, Value(0.24)}; call(G.shade6_2352, undefined, t158231, uint32_t(2)); }), Value(0.8)}; invoke(t158229, NM(246), SITE(106260), t158230, uint32_t(3)); }); });
(void)({ const Value t158232 = P14_70850; ({ const Value t158233[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158234 = T4_70849; ({ const Value t158235[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158234, NM(240), SITE(106261), t158235, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70849, NM(235), SITE(106262))))))}; invoke(t158232, NM(246), SITE(106263), t158233, uint32_t(3)); }); });
(void)({ const Value t158236[] = {K_70847, ({ const Value t158237[] = {K_70847, get(i_70848, NM(106), SITE(106264))}; call(G.day10_2144, undefined, t158237, uint32_t(2)); }), Value(function(w11496, "", 0, {K_70847, i_70848}, 2))}; call(G.show_2146, undefined, t158236, uint32_t(3)); });
(void)({ Value t158238 = add(get(i_70848, NM(77), SITE(106265)), Value(17.0)); Value t158239 = add(get(i_70848, NM(108), SITE(106266)), Value(1.0)); f2608(K_70847, TX(2048), t158238, t158239, Value(11.0), Value(2.0), get(T4_70849, NM(240), SITE(106267)), undefined, undefined); });
(void)({ double t158240 = (num(get(i_70848, NM(77), SITE(106268))) - 15.0); Value t158241 = add(get(i_70848, NM(108), SITE(106269)), Value(1.0)); f2608(K_70847, TX(2048), Value(t158240), t158241, Value(9.0), Value(4.0), get(T4_70849, NM(240), SITE(106270)), undefined, undefined); });
(void)({ const Value t158242 = P14_70850; ({ const Value t158243[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70852, Value(Jmax(1.4, (0.3 * num(get(T4_70849, NM(235), SITE(106271))))))}; invoke(t158242, NM(246), SITE(106272), t158243, uint32_t(3)); }); });
return undefined;
}
// function 78168
Value w11495(const Call& c) { (void)c;     Value __70853 = c[0]; Value e_70854 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70854) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70854) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70854), 3.0))))})});
}
// species 79853
Value w11611(const Call& c) { (void)c;     Value r_71355 = c[0]; 
return (less(r_71355, Value(0.2), 0) ? listed({TX(8131), Value(1.2), Value(3.0)}) : (less(r_71355, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71355, Value(0.72), 0) ? listed({TX(8000), Value(9.0), Value(16.0)}) : (less(r_71355, Value(0.84), 0) ? listed({TX(7990), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// function 80161
Value w11647(const Call& c) { (void)c;   const double x_71460 = num(c.fn->held_()[0]);  Value __71461 = c[0]; Value k_71462 = c[1]; 
return listed({listed({Value(((x_71460 - 0.5) + (num(k_71462) * 0.2))), Value(0.0)}), listed({Value(((x_71460 - 0.28) + (num(k_71462) * 0.11))), Value(0.7)})});
}
// seagrape 81448
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71852 = c[0]; 
Value m3_71853 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71855 = 0.0;
for (; (i_71855 < 9.0); (i_71855 = (i_71855 + 1.0))) {
{
double u_71856 = (((i_71855 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160492 = m3_71853; ({ const Value t160493[] = {({ const Value t160494[] = {Value(({ double t160495 = (num(s2_71852) * 5.0); (t160495 + i_71855); })), Value((u_71856 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71856 * u_71856))) * num(({ const Value t160496[] = {s2_71852, Value(i_71855)}; call(G.hash_226, undefined, t160496, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160494, uint32_t(7)); })}; invoke(t160492, NM(2), SITE(107583), t160493, uint32_t(1)); }); });
}
} }
(void)({ const Value t160497 = m3_71853; ({ const Value t160498[] = {({ const Value t160499[] = {s2_71852, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160499, uint32_t(7)); })}; invoke(t160497, NM(2), SITE(107584), t160498, uint32_t(1)); }); });
Value g_71854 = ({ const Value t160500[] = {m3_71853}; call(G.many3_2251, undefined, t160500, uint32_t(1)); });
(void)({ const Value t160501 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71854, NM(337), t160501, SITE(107585)); t160501; });
return g_71854;
}
// shrimpers 82293
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72240 = c[0]; Value i_72241 = c[1]; Value T4_72242 = c[2]; 
const Value t161596 = K_72240; needObject(t161596); Value time_72243 = get(t161596, NM(123), SITE(108194));
{ double j_72244 = 0.0;
for (; (j_72244 < 3.0); (j_72244 = (j_72244 + 1.0))) {
{
double z_72245 = ({ Value t161598 = get(i_72241, NM(108), SITE(108195)); (num(t161598) * (1.0 + (0.14 * j_72244))); }); Value P14_72246 = ({ const Value t161599[] = {K_72240, i_72241, T4_72242, Value(z_72245), ({ const Value t161600 = K_72240; ({ const Value t161601[] = {Value(({ double t161604 = (num(({ Value t161602 = get(i_72241, NM(77), SITE(108196)); add(t161602, Value((j_72244 * 34.0))); })) - 30.0); (t161604 + (6.0 * std::sin(({ double t161603 = (num(time_72243) * 0.03); (t161603 + j_72244); })))); })), Value(z_72245)}; invoke(t161600, NM(296), SITE(108197), t161601, uint32_t(2)); }); })}; call(G.float_2481, undefined, t161599, uint32_t(5)); }); double b_72247 = (0.2 * std::sin(({ double t161605 = (num(time_72243) * 0.8); (t161605 + (j_72244 * 2.0)); })));
Value Q2_72248 = ({ const Value t161606[] = {K_72240, ({ const Value t161607 = P14_72246; ({ const Value t161608[] = {Value(0.0)}; invoke(t161607, NM(83), SITE(108198), t161608, uint32_t(1)); }); }), ({ const Value t161609 = P14_72246; ({ const Value t161610[] = {Value(b_72247)}; invoke(t161609, NM(241), SITE(108199), t161610, uint32_t(1)); }); }), get(P14_72246, NM(235), SITE(108200)), get(P14_72246, NM(239), SITE(108201))}; call(G.pen5_2241, undefined, t161606, uint32_t(5)); });
(void)({ const Value t161611 = Q2_72248; ({ const Value t161612[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161613 = T4_72242; ({ const Value t161614[] = {({ Value t161615 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161615, j_72244); })}; invoke(t161613, NM(240), SITE(108202), t161614, uint32_t(1)); }); })}; invoke(t161611, NM(481), SITE(108203), t161612, uint32_t(2)); }); });
(void)({ const Value t161616 = Q2_72248; ({ const Value t161617[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161618 = T4_72242; ({ const Value t161619[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161618, NM(240), SITE(108204), t161619, uint32_t(1)); }); })}; invoke(t161616, NM(82), SITE(108205), t161617, uint32_t(5)); }); });
(void)({ const Value t161620 = Q2_72248; ({ const Value t161621[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161622[] = {K_72240, ({ const Value t161623 = T4_72242; ({ const Value t161624[] = {Value(j_72244)}; invoke(t161623, NM(126), SITE(108206), t161624, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t161622, uint32_t(2)); }), Value(false)}; invoke(t161620, NM(82), SITE(108207), t161621, uint32_t(6)); }); });
(void)({ const Value t161625 = Q2_72248; ({ const Value t161626[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161627 = K_72240; ({ const Value t161628[] = {get(K_72240, NM(48), SITE(108208)), Value(0.75)}; invoke(t161627, NM(233), SITE(108209), t161628, uint32_t(2)); }); }), Value(0.9)}; invoke(t161625, NM(246), SITE(108210), t161626, uint32_t(3)); }); });
(void)({ const Value t161629 = Q2_72248; ({ const Value t161630[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161631 = T4_72242; ({ const Value t161632[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161631, NM(240), SITE(108211), t161632, uint32_t(1)); }); }), Value(false)}; invoke(t161629, NM(245), SITE(108212), t161630, uint32_t(3)); }); });
(void)({ const Value t161633[] = {K_72240, Q2_72248, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161633, uint32_t(4)); });
}
} }
return undefined;
}
// function 85074
Value w12029(const Call& c) { (void)c;   const double x02_73705 = num(c.fn->held_()[0]);  Value __73727 = c[0]; Value e_73728 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73705 / 45.0))), e_73728)) * 45.0));
}
// shellpickers 85640
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74126 = c[0]; Value q2_74127 = c[1]; Value T4_74128 = c[2]; 
(void)({ const Value t167448 = K_74126; ({ const Value t167449[] = {get(q2_74127, NM(77), SITE(111594)), get(q2_74127, NM(108), SITE(111595)), ({ Obj* t167450 = object(5); copyInto(t167450, ({ const Value t167451 = K_74126; ({ const Value t167452[] = {get(q2_74127, NM(110), SITE(111596))}; invoke(t167451, NM(353), SITE(111597), t167452, uint32_t(1)); }); })); t167450->put(NM(113), TX(625)); t167450->put(NM(114), Value(1.0)); t167450->put(NM(143), Value(1.0)); t167450->put(NM(144), TX(8119)); Value{t167450}; })}; invoke(t167448, NM(125), SITE(111598), t167449, uint32_t(3)); }); });
(void)({ const Value t167453 = K_74126; ({ const Value t167454[] = {add(get(q2_74127, NM(77), SITE(111599)), Value(2.4)), add(get(q2_74127, NM(108), SITE(111600)), Value(1.0)), ({ Obj* t167455 = object(3); copyInto(t167455, ({ const Value t167456 = K_74126; ({ const Value t167457[] = {add(get(q2_74127, NM(110), SITE(111601)), Value(1.0))}; invoke(t167456, NM(353), SITE(111602), t167457, uint32_t(1)); }); })); t167455->put(NM(114), Value((-1.0))); t167455->put(NM(113), TX(959)); Value{t167455}; })}; invoke(t167453, NM(125), SITE(111603), t167454, uint32_t(3)); }); });
(void)({ const Value t167458 = K_74126; ({ const Value t167459[] = {add(get(q2_74127, NM(77), SITE(111604)), Value(4.0)), get(q2_74127, NM(108), SITE(111605)), ({ Obj* t167460 = object(4); copyInto(t167460, ({ const Value t167461 = K_74126; ({ const Value t167462[] = {add(get(q2_74127, NM(110), SITE(111606)), Value(2.0))}; invoke(t167461, NM(353), SITE(111607), t167462, uint32_t(1)); }); })); t167460->put(NM(135), Value(0.6)); t167460->put(NM(113), TX(625)); t167460->put(NM(114), Value((-1.0))); Value{t167460}; })}; invoke(t167458, NM(125), SITE(111608), t167459, uint32_t(3)); }); });
Value P14_74129 = ({ const Value t167463[] = {K_74126, T4_74128}; call(G.S0_2585, undefined, t167463, uint32_t(2)); }); Value f3_74130 = get(T4_74128, NM(161), SITE(111609));
(void)({ const Value t167464 = P14_74129; ({ const Value t167465[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167466[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74130, undefined, t167466, uint32_t(1)); })}; invoke(t167464, NM(245), SITE(111610), t167465, uint32_t(2)); }); });
{ double e_74131 = 0.0;
for (; (e_74131 < 8.0); (e_74131 = (e_74131 + 1.0))) {
(void)({ const Value t167468 = P14_74129; ({ const Value t167469[] = {Value(({ double t167472 = ((-3.0) + (e_74131 * 0.5)); (t167472 + (num(({ const Value t167470 = T4_74128; ({ const Value t167471[] = {Value(e_74131)}; invoke(t167470, NM(126), SITE(111611), t167471, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167473[] = {(truthy(double(i32(e_74131) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74130, undefined, t167473, uint32_t(1)); }), Value(false)}; invoke(t167468, NM(231), SITE(111612), t167469, uint32_t(5)); }); });
} }
return undefined;
}
// function 85702
Value w12092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74174 = c.fn->held_()[0]; const double dir_74176 = num(c.fn->held_()[1]); const Value u_74177 = c.fn->held_()[2]; const Value K_74173 = c.fn->held_()[3]; const Value T4_74175 = c.fn->held_()[4]; const Value f3_74179 = c.fn->held_()[5];   
Value X_74180 = ({ Value t167618 = get(q2_74174, NM(77), SITE(111707)); add(t167618, Value((dir_74176 * num(u_74177)))); }); const Value t167620 = listOf(({ const Value t167619[] = {K_74173, X_74180, get(q2_74174, NM(108), SITE(111708))}; call(G.foot4_2283, undefined, t167619, uint32_t(3)); })); Value x_74181 = element(t167620, 0.0); Value y_74182 = element(t167620, 1.0); Value m3_74183 = element(t167620, 2.0); Value P14_74184 = ({ const Value t167621[] = {K_74173, x_74181, y_74182, m3_74183, get(T4_74175, NM(239), SITE(111709)), Value(dir_74176)}; call(G.pen5_2241, undefined, t167621, uint32_t(6)); }); Value w_74185 = ({ const Value t167622[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74179, undefined, t167622, uint32_t(1)); }); Value red_74186 = ({ const Value t167623[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_74179, undefined, t167623, uint32_t(1)); });
(void)({ const Value t167624 = K_74173; ({ const Value t167625[] = {TX(977), add(X_74180, Value((dir_74176 * 3.4))), get(q2_74174, NM(108), SITE(111710)), made(SHAPE(1825), {Value(dir_74176), Value((num(u_74177) * 1.6)), get(K_74173, NM(123), SITE(111711)), ({ Value t167626 = listed({TX(6565), TX(7422), TX(7423)}); element(t167626, Jmod(double(i32(num(get(q2_74174, NM(110), SITE(111712)))) & i32(1023.0)), 3.0)); }), TX(634)})}; invoke(t167624, NM(946), SITE(111713), t167625, uint32_t(4)); }); });
(void)({ const Value t167627 = P14_74184; ({ const Value t167628[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t167629[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74179, undefined, t167629, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_74183))))}; invoke(t167627, NM(246), SITE(111714), t167628, uint32_t(3)); }); });
(void)({ const Value t167630 = P14_74184; ({ const Value t167631[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_74185}; invoke(t167630, NM(481), SITE(111715), t167631, uint32_t(2)); }); });
(void)({ const Value t167632 = P14_74184; ({ const Value t167633[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_74186, Value(false)}; invoke(t167632, NM(82), SITE(111716), t167633, uint32_t(6)); }); });
(void)({ const Value t167634 = P14_74184; ({ const Value t167635[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t167636[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74179, undefined, t167636, uint32_t(1)); }), Value(1.2)}; invoke(t167634, NM(246), SITE(111717), t167635, uint32_t(3)); }); });
(void)({ const Value t167637 = P14_74184; ({ const Value t167638[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_74186}; invoke(t167637, NM(245), SITE(111718), t167638, uint32_t(2)); }); });
if (less(m3_74183, Value(4.0), 1)) {
(void)({ const Value t167639 = P14_74184; ({ const Value t167640[] = {listed({({ const Value t167641 = global(NM(154), SITE(111719)); ({ const Value t167642[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12093, "", 2, {}, 2))}; invoke(t167641, NM(100), SITE(111720), t167642, uint32_t(2)); }); })}), w_74185, Value(1.0)}; invoke(t167639, NM(246), SITE(111721), t167640, uint32_t(3)); }); });
}
for (Walk t167643(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t167643.next();) { const Value t167644 = listOf(t167643.now()); Value a__74189 = element(t167644, 0.0); Value r_74190 = element(t167644, 1.0);
{
const Value t167645 = K_74173; needObject(t167645); Value c2_74191 = get(t167645, NM(128), SITE(111722));
(void)({ const Value t167646 = c2_74191; invoke(t167646, NM(159), SITE(111723), nullptr, uint32_t(0)); });
(void)({ const Value t167647 = c2_74191; ({ const Value t167648[] = {({ const Value t167649 = P14_74184; ({ const Value t167650[] = {a__74189}; invoke(t167649, NM(83), SITE(111724), t167650, uint32_t(1)); }); }), ({ const Value t167651 = P14_74184; ({ const Value t167652[] = {r_74190}; invoke(t167651, NM(241), SITE(111725), t167652, uint32_t(1)); }); }), Value((num(r_74190) * num(m3_74183))), Value(0.0), Value(G.TAU43_2534)}; invoke(t167647, NM(175), SITE(111726), t167648, uint32_t(5)); }); });
(void)({ const Value t167654 = ({ const Value t167653[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_74179, undefined, t167653, uint32_t(1)); }); set(c2_74191, NM(158), t167654, SITE(111727)); t167654; });
(void)({ const double t167655 = Jmax(1.2, (0.09 * num(m3_74183))); set(c2_74191, NM(162), Value(t167655), SITE(111728)); t167655; });
(void)({ const Value t167656 = c2_74191; invoke(t167656, NM(163), SITE(111729), nullptr, uint32_t(0)); });
(void)({ const double t167657 = 0.8; set(c2_74191, NM(162), Value(t167657), SITE(111730)); t167657; });
(void)({ const Value t167658 = c2_74191; invoke(t167658, NM(159), SITE(111731), nullptr, uint32_t(0)); });
{ double e_74192 = 0.0;
for (; (e_74192 < 4.0); (e_74192 = (e_74192 + 1.0))) {
{
double g_74193 = ({ double t167660 = (num(u_74177) / num(r_74190)); (t167660 + ((e_74192 * M_PI) / 4.0)); });
(void)({ const Value t167661 = c2_74191; ({ const Value t167662[] = {({ const Value t167663 = P14_74184; ({ const Value t167664[] = {Value((num(a__74189) - (std::cos(g_74193) * num(r_74190))))}; invoke(t167663, NM(83), SITE(111732), t167664, uint32_t(1)); }); }), ({ const Value t167665 = P14_74184; ({ const Value t167666[] = {Value((num(r_74190) - (std::sin(g_74193) * num(r_74190))))}; invoke(t167665, NM(241), SITE(111733), t167666, uint32_t(1)); }); })}; invoke(t167661, NM(166), SITE(111734), t167662, uint32_t(2)); }); });
(void)({ const Value t167667 = c2_74191; ({ const Value t167668[] = {({ const Value t167669 = P14_74184; ({ const Value t167670[] = {add(a__74189, Value((std::cos(g_74193) * num(r_74190))))}; invoke(t167669, NM(83), SITE(111735), t167670, uint32_t(1)); }); }), ({ const Value t167671 = P14_74184; ({ const Value t167672[] = {add(r_74190, Value((std::sin(g_74193) * num(r_74190))))}; invoke(t167671, NM(241), SITE(111736), t167672, uint32_t(1)); }); })}; invoke(t167667, NM(165), SITE(111737), t167668, uint32_t(2)); }); });
}
} }
(void)({ const Value t167673 = c2_74191; invoke(t167673, NM(163), SITE(111738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167674[] = {K_74173, P14_74184, Value(0.7), Value(1.24), ({ const Value t167675[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_74179, undefined, t167675, uint32_t(1)); }), ({ const Value t167676[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_74179, undefined, t167676, uint32_t(1)); })}; call(G.body_2553, undefined, t167674, uint32_t(6)); });
(void)({ const Value t167677 = P14_74184; ({ const Value t167678[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t167679[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_74179, undefined, t167679, uint32_t(1)); }), Value(false)}; invoke(t167677, NM(82), SITE(111739), t167678, uint32_t(6)); }); });
(void)({ const Value t167680[] = {K_74173, P14_74184, Value((-1.5)), Value(1.26), ({ const Value t167681[] = {({ Value t167682 = G.SHADE_2475; element(t167682, Jmod(double(i32(num(get(q2_74174, NM(110), SITE(111740)))) & i32(1023.0)), 6.0)); })}; call(f3_74179, undefined, t167681, uint32_t(1)); }), ({ const Value t167683[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_74179, undefined, t167683, uint32_t(1)); })}; call(G.body_2553, undefined, t167680, uint32_t(6)); });
(void)({ const Value t167684[] = {K_74173, P14_74184, Value((-0.9)), Value(1.2), ({ const Value t167685[] = {({ Value t167686 = G.SHADE_2475; element(t167686, Jmod((double(i32(num(get(q2_74174, NM(110), SITE(111741)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_74179, undefined, t167685, uint32_t(1)); }), ({ const Value t167687[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74179, undefined, t167687, uint32_t(1)); })}; call(G.body_2553, undefined, t167684, uint32_t(6)); });
(void)({ const Value t167688[] = {K_74173, P14_74184, listed({listed({Value(1.2), Value(1.7)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167688, uint32_t(6)); });
return undefined;
}
// morningriders 85762
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74218 = c[0]; Value q2_74219 = c[1]; Value T4_74220 = c[2]; 
double dir_74221 = (less(({ const Value t167750 = T4_74220; ({ const Value t167751[] = {Value(1.0)}; invoke(t167750, NM(126), SITE(111770), t167751, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74222 = (2.0 + double(i32((num(({ const Value t167752 = T4_74220; ({ const Value t167753[] = {Value(2.0)}; invoke(t167752, NM(126), SITE(111771), t167753, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167755 = listOf(({ const Value t167754[] = {K_74218, T4_74220, Value(2.6), Value(36.0)}; call(G.pace3_2586, undefined, t167754, uint32_t(4)); })); Value u_74223 = element(t167755, 0.0); Value a2_74224 = element(t167755, 1.0);
(void)({ const Value t167756[] = {K_74218, a2_74224, Value(function(w12099, "", 0, {Value(n3_74222), K_74218, q2_74219, Value(dir_74221), u_74223, T4_74220}, 2))}; call(G.faded2_2587, undefined, t167756, uint32_t(3)); });
return undefined;
}
// peanuts 85829
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74270 = c[0]; Value q2_74271 = c[1]; Value T4_74272 = c[2]; 
Value P14_74273 = ({ const Value t167873[] = {K_74270, T4_74272}; call(G.S0_2585, undefined, t167873, uint32_t(2)); }); Value f3_74274 = get(T4_74272, NM(161), SITE(111841));
(void)({ const Value t167874 = T4_74272; ({ const Value t167875[] = {get(T4_74272, NM(7), SITE(111842)), get(T4_74272, NM(8), SITE(111843)), Value(2.0)}; invoke(t167874, NM(315), SITE(111844), t167875, uint32_t(3)); }); });
(void)({ const Value t167876 = P14_74273; ({ const Value t167877[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t167878[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_74274, undefined, t167878, uint32_t(1)); })}; invoke(t167876, NM(245), SITE(111845), t167877, uint32_t(2)); }); });
(void)({ const Value t167879 = P14_74273; ({ const Value t167880[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t167881[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_74274, undefined, t167881, uint32_t(1)); }), Value(1.2)}; invoke(t167879, NM(246), SITE(111846), t167880, uint32_t(3)); }); });
(void)({ const Value t167882 = P14_74273; ({ const Value t167883[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t167884[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74274, undefined, t167884, uint32_t(1)); })}; invoke(t167882, NM(481), SITE(111847), t167883, uint32_t(2)); }); });
(void)({ const Value t167885 = P14_74273; ({ const Value t167886[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t167887[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74274, undefined, t167887, uint32_t(1)); }), Value(1.4)}; invoke(t167885, NM(246), SITE(111848), t167886, uint32_t(3)); }); });
{ double e_74275 = 0.0;
for (; (e_74275 < 4.0); (e_74275 = (e_74275 + 1.0))) {
{
Value u_74276 = ({ Value t167889 = get(K_74270, NM(123), SITE(111849)); f58(t167889, 0.3, e_74275, Value(4.0), undefined); });
(void)({ Value t167898 = get(K_74270, NM(128), SITE(111850)); Value t167899 = ({ const Value t167890 = P14_74273; ({ const Value t167891[] = {Value((0.2 * std::sin(({ double t167892 = (e_74275 * 3.0); (t167892 + (num(u_74276) * 3.0)); }))))}; invoke(t167890, NM(83), SITE(111851), t167891, uint32_t(1)); }); }); Value t167900 = ({ const Value t167893 = P14_74273; ({ const Value t167894[] = {Value((1.15 + (num(u_74276) * 1.4)))}; invoke(t167893, NM(241), SITE(111852), t167894, uint32_t(1)); }); }); double t167901 = ({ double t167895 = (0.16 + (0.4 * num(u_74276))); (t167895 * num(get(T4_74272, NM(235), SITE(111853)))); }); Value t167902 = ({ const Value t167896 = K_74270; ({ const Value t167897[] = {get(get(K_74270, NM(171), SITE(111854)), NM(274), SITE(111855)), G.WHITE16_2535, Value(((0.6 * num(get(get(K_74270, NM(171), SITE(111856)), NM(263), SITE(111857)))) + 0.2))}; invoke(t167896, NM(234), SITE(111858), t167897, uint32_t(3)); }); }); double t167903 = (0.4 * (1.0 - num(u_74276))); f66(t167898, t167899, t167900, t167901, t167902, Value(t167903), Value(e_74275)); });
}
} }
(void)({ const Value t167904 = K_74270; ({ const Value t167905[] = {add(get(q2_74271, NM(77), SITE(111859)), Value(1.1)), get(q2_74271, NM(108), SITE(111860)), ({ Obj* t167906 = object(3); copyInto(t167906, ({ const Value t167907 = K_74270; ({ const Value t167908[] = {get(q2_74271, NM(110), SITE(111861))}; invoke(t167907, NM(353), SITE(111862), t167908, uint32_t(1)); }); })); t167906->put(NM(113), TX(625)); t167906->put(NM(114), Value((-1.0))); Value{t167906}; })}; invoke(t167904, NM(125), SITE(111863), t167905, uint32_t(3)); }); });
(void)({ const Value t167909 = P14_74273; ({ const Value t167910[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t167911[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74274, undefined, t167911, uint32_t(1)); })}; invoke(t167909, NM(82), SITE(111864), t167910, uint32_t(5)); }); });
(void)({ const Value t167912 = P14_74273; ({ const Value t167913[] = {TX(8377), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t167914[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74274, undefined, t167914, uint32_t(1)); })}; invoke(t167912, NM(37), SITE(111865), t167913, uint32_t(5)); }); });
(void)({ const Value t167915 = P14_74273; ({ const Value t167916[] = {TX(8378), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t167917[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74274, undefined, t167917, uint32_t(1)); })}; invoke(t167915, NM(37), SITE(111866), t167916, uint32_t(5)); }); });
return undefined;
}
// function 86099
Value w12133(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74360 = c.fn->held_()[0]; const Value K_74359 = c.fn->held_()[1]; const double z_74361 = num(c.fn->held_()[2]);  Value i_74364 = c[0]; Value X_74365 = c[1]; Value m3_74366 = c[2]; 
double b_74367 = std::floor(({ Value t168078 = add(X_74365, Value(9.0)); (num(t168078) / G.BLOCK_2598); })); Value kind3_74368 = ({ const Value t168079[] = {sd_74360, Value(b_74367)}; call(G.kindOf4_2600, undefined, t168079, uint32_t(2)); });
if (truthy(({ const Value t168088 = ({ const bool t168086 = (!truthy(({ const Value t168080[] = {K_74359, add(X_74365, Value(9.0))}; call(G.isCity_2602, undefined, t168080, uint32_t(2)); })) || !truthy(({ const Value t168081[] = {K_74359, add(X_74365, Value(9.0))}; call(G.inTown_2601, undefined, t168081, uint32_t(2)); }))); t168086 ? Value(t168086) : ({ const Value t168085 = ({ const bool t168083 = equal(kind3_74368, TX(8379)); !t168083 ? Value(t168083) : ({ const Value t168082[] = {K_74359, Value(((b_74367 * G.BLOCK_2598) + 72.0)), Value(40.0)}; call(G.free_2604, undefined, t168082, uint32_t(3)); }); }); !truthy(t168085) ? t168085 : ({ const Value t168084[] = {K_74359, Value(((b_74367 * G.BLOCK_2598) + 72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168084, uint32_t(3)); }); }); }); truthy(t168088) ? t168088 : Value(!truthy(({ const Value t168087[] = {K_74359, add(X_74365, Value(9.0)), Value(10.0)}; call(G.free_2604, undefined, t168087, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74368, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74364), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2992(K_74359, i_74364, X_74365, m3_74366);
}
return undefined;
}
}
(void)({ const double t168089 = 0.9; set(get(K_74359, NM(128), SITE(111971)), NM(162), Value(t168089), SITE(111972)); t168089; });
(void)({ Value t168100 = ({ const Value t168090[] = {K_74359, ({ const Value t168091 = K_74359; ({ const Value t168092[] = {X_74365, Value(z_74361)}; invoke(t168091, NM(296), SITE(111973), t168092, uint32_t(2)); }); }), add(({ const Value t168093 = K_74359; ({ const Value t168094[] = {({ const Value t168095 = get(K_74359, NM(119), SITE(111974)); ({ const Value t168096[] = {add(X_74365, Value(9.0))}; invoke(t168095, NM(40), SITE(111975), t168096, uint32_t(1)); }); }), Value(z_74361)}; invoke(t168093, NM(297), SITE(111976), t168094, uint32_t(2)); }); }), Value(2.0)), m3_74366, ({ const Value t168097 = K_74359; ({ const Value t168098[] = {get(K_74359, NM(48), SITE(111977)), Value(0.7)}; invoke(t168097, NM(233), SITE(111978), t168098, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168090, uint32_t(5)); }); Value t168101 = Value(function(w12134, "", 1, {sd_74360, i_74364}, 2)); f2933(K_74359, t168100, t168101, ({ const Value t168099[] = {K_74359}; call(G.near6_2238, undefined, t168099, uint32_t(1)); }), i_74364, Value(18.0), X_74365); });
(void)({ const Value t168102[] = {K_74359, i_74364, X_74365, m3_74366}; call(G.terrace3_2610, undefined, t168102, uint32_t(4)); });
return undefined;
}
// night6 86216
Value w12144(const Call& c) { (void)c;     Value e_74411 = c[0]; 
return Value(less(get(e_74411, NM(203), SITE(112061)), Value(0.7), 1));
}
// N32 86220
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74414 = c[0]; Value k_74415 = c[1]; Value X_74416 = c[2]; Value a2_74417 = c[3]; Value b_74418 = c[4]; Value c2_74419 = c[5]; 
return Value(({ double t168248 = ({ double t168246 = (num(({ const Value t168244[] = {sd_74414, k_74415, Value((num(X_74416) / num(a2_74417)))}; call(G.noise_227, undefined, t168244, uint32_t(3)); })) * 0.6); (t168246 + (num(({ const Value t168245[] = {sd_74414, add(k_74415, Value(40.0)), Value((num(X_74416) / num(b_74418)))}; call(G.noise_227, undefined, t168245, uint32_t(3)); })) * 0.27)); }); (t168248 + (num(({ const Value t168247[] = {sd_74414, add(k_74415, Value(80.0)), Value((num(X_74416) / num(c2_74419)))}; call(G.noise_227, undefined, t168247, uint32_t(3)); })) * 0.13)); }));
}
// locksNear 87180
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value w_74548 = c[0]; Value a2_74549 = c[1]; Value b_74550 = c[2]; 
Value out10_74551 = Value(array());
Value was_74552 = null;
for (Walk t168372(listed({a2_74549, Value((num(add(a2_74549, b_74550)) / 2.0)), b_74550})); t168372.next();) { Value s2_74553 = t168372.now();
{
Value l_74554 = ({ const Value t168373[] = {w_74548, s2_74553}; call(G.spot2_2647, undefined, t168373, uint32_t(2)); });
if (truthy(({ const Value t168374 = l_74554; !truthy(t168374) ? t168374 : Value(!equal(l_74554, was_74552)); }))) {
{
for (Walk t168375(l_74554); t168375.next();) { Value q2_74555 = t168375.now();
if (((less(get(q2_74555, NM(96), SITE(112176)), a2_74549, 1) && less(get(q2_74555, NM(95), SITE(112177)), b_74550, 0)) && !truthy(({ const Value t168376 = out10_74551; ({ const Value t168377[] = {q2_74555}; invoke(t168376, NM(277), SITE(112178), t168377, uint32_t(1)); }); })))) {
(void)({ const Value t168378 = out10_74551; ({ const Value t168379[] = {q2_74555}; invoke(t168378, NM(2), SITE(112179), t168379, uint32_t(1)); }); });
}
}
}
}
(void)(was_74552 = l_74554);
}
}
return out10_74551;
}
// busker 88545
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75315 = c[0]; 
Value k_75316 = (truthy(double(i32(num(get(E2_75315, NM(110), SITE(112978)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75315, NM(923), SITE(112979)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169925 = E2_75315; ({ const Value t169926[] = {Value(1.0), Value(0.0), made(SHAPE(1847), {k_75316, (equal(k_75316, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169925, NM(909), SITE(112980), t169926, uint32_t(3)); }); });
(void)({ const Value t169927 = get(E2_75315, NM(633), SITE(112981)); ({ const Value t169928[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169929 = E2_75315; ({ const Value t169930[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169929, NM(173), SITE(112982), t169930, uint32_t(1)); }); }), Value(true)}; invoke(t169927, NM(82), SITE(112983), t169928, uint32_t(6)); }); });
for (Walk t169931(({ const Value t169933 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169933, NM(51), SITE(112984), nullptr, uint32_t(0)); })); t169931.next();) { const Value t169932 = listOf(t169931.now()); Value i_75317 = element(t169932, 0.0); Value x_75318 = element(t169932, 1.0);
if (less(({ const Value t169934 = E2_75315; ({ const Value t169935[] = {add(Value(10.0), i_75317)}; invoke(t169934, NM(126), SITE(112985), t169935, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169936 = E2_75315; ({ const Value t169937[] = {add(Value(2.0), i_75317), x_75318, ({ Obj* t169938 = object(3); t169938->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75317)); t169938->put(NM(114), Value((-1.0))); copyInto(t169938, (equal(i_75317, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169938}; })}; invoke(t169936, NM(909), SITE(112986), t169937, uint32_t(3)); }); });
}
}
(void)({ const Value t169939[] = {E2_75315, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2726, undefined, t169939, uint32_t(5)); });
return undefined;
}
// half5 90542
double f12465(Value z_75606, Value q2_75590) { 
return std::sqrt(Jmax(0.0, ({ double t170502 = ({ Value t170500 = get(q2_75590, NM(90), SITE(113415)); (num(t170500) * num(get(q2_75590, NM(90), SITE(113416)))); }); (t170502 - Jpow(({ double t170501 = (60.0 - num(z_75606)); (t170501 - num(get(q2_75590, NM(1622), SITE(113417)))); }), 2.0)); })));
}
// dot 90827
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75630 = c[0]; Value x_75631 = c[1]; Value y_75632 = c[2]; Value r_75633 = c[3]; Value col_75634 = c[4]; Value a2_75635 = c[5]; 
(void)({ const Value t170538 = ({ const Value t170537[] = {col_75634, a2_75635}; call(G.css2_1628, undefined, t170537, uint32_t(2)); }); set(c2_75630, NM(25), t170538, SITE(113441)); t170538; });
(void)({ const Value t170539 = c2_75630; invoke(t170539, NM(159), SITE(113442), nullptr, uint32_t(0)); });
(void)({ const Value t170540 = c2_75630; ({ const Value t170541[] = {x_75631, y_75632, r_75633, Value(0.0), Value(G.TAU48_2785)}; invoke(t170540, NM(175), SITE(113443), t170541, uint32_t(5)); }); });
(void)({ const Value t170542 = c2_75630; invoke(t170542, NM(161), SITE(113444), nullptr, uint32_t(0)); });
return undefined;
}
// function 91976
Value w12546(const Call& c) { (void)c;   const Value K_75943 = c.fn->held_()[0]; const Value i_75944 = c.fn->held_()[1];  Value q2_75971 = c[0]; 
return ({ const Value t171495 = get(K_75943, NM(78), SITE(113961)); ({ const Value t171496[] = {q2_75971, Value((num(get(i_75944, NM(108), SITE(113962))) - 6.0))}; invoke(t171495, NM(53), SITE(113963), t171496, uint32_t(2)); }); });
}
// picnic 92072
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K_76029 = c[0]; Value q2_76030 = c[1]; Value T4_76031 = c[2]; 
Value P14_76032 = ({ const Value t171632[] = {K_76029, T4_76031}; call(G.small8_2901, undefined, t171632, uint32_t(2)); }); Value f3_76033 = get(T4_76031, NM(161), SITE(114065));
(void)({ const Value t171633 = P14_76032; ({ const Value t171634[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171635[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76033, undefined, t171635, uint32_t(1)); })}; invoke(t171633, NM(245), SITE(114066), t171634, uint32_t(2)); }); });
(void)({ const Value t171636 = P14_76032; ({ const Value t171637[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171638[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76033, undefined, t171638, uint32_t(1)); })}; invoke(t171636, NM(82), SITE(114067), t171637, uint32_t(5)); }); });
for (Walk t171639(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171639.next();) { const Value t171640 = listOf(t171639.now()); Value x_76034 = element(t171640, 0.0); Value b_76035 = element(t171640, 1.0);
{
(void)({ const Value t171641 = P14_76032; ({ const Value t171642[] = {listed({listed({listed({Value((num(x_76034) - 0.4)), Value(0.0)}), listed({add(x_76034, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76034, Value(0.4)), Value(0.0)}), listed({Value((num(x_76034) - 0.3)), Value(0.5)}), listed({Value((num(x_76034) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76034) - 0.3)), Value(0.5)}), listed({add(x_76034, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171641, NM(246), SITE(114068), t171642, uint32_t(3)); }); });
(void)({ const Value t171643[] = {K_76029, add(get(q2_76030, NM(77), SITE(114069)), x_76034), Value((num(get(q2_76030, NM(108), SITE(114070))) - 0.1)), made(SHAPE(1880), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2909, b_76035)})}; call(G.who_2910, undefined, t171643, uint32_t(4)); });
}
}
return undefined;
}
// polar 93692
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value X_76729 = c[0]; Value z_76730 = c[1]; Value base10_76731 = c[2]; Value k_76732 = c[3]; Value sd_76733 = c[4]; 
Value n3_76734 = ({ const Value t173514[] = {sd_76733, k_76732, X_76729, Value(((num(z_76730) * 0.42) + 230.0)), Value(((num(z_76730) * 0.15) + 70.0)), Value(((num(z_76730) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173514, uint32_t(6)); }); double r_76735 = (1.0 - std::fabs(num(({ const Value t173515[] = {sd_76733, add(k_76732, Value(120.0)), Value((num(X_76729) / ((num(z_76730) * 0.4) + 300.0)))}; call(G.noise_227, undefined, t173515, uint32_t(3)); })))); Value far7_76736 = ({ const Value t173516[] = {z_76730, Value(700.0), Value(3000.0)}; call(G.ease_225, undefined, t173516, uint32_t(3)); });
return Value(({ double t173533 = ({ double t173527 = ({ double t173521 = ({ double t173520 = (num(base10_76731) - 0.5); (t173520 - ({ double t173519 = (11.0 * num(({ const Value t173517[] = {z_76730, Value(62.0), Value(230.0)}; call(G.ease_225, undefined, t173517, uint32_t(3)); }))); (t173519 * (1.0 - num(({ const Value t173518[] = {z_76730, Value(500.0), Value(1400.0)}; call(G.ease_225, undefined, t173518, uint32_t(3)); })))); })); }); (t173521 + (Jmin(5.0, (num(z_76730) * 0.013)) * num(n3_76734))); }); (t173527 + ({ double t173526 = ((({ double t173523 = (1.0 - num(far7_76736)); (t173523 * num(({ const Value t173522[] = {z_76730, Value(200.0), Value(480.0)}; call(G.ease_225, undefined, t173522, uint32_t(3)); }))); }) * num(z_76730)) * 0.06); (t173526 * num(({ const Value t173524[] = {({ const Value t173525[] = {sd_76733, add(k_76732, Value(260.0)), Value((num(X_76729) / ((num(z_76730) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t173525, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t173524, uint32_t(3)); }))); })); }); (t173533 + (num(far7_76736) * ({ double t173532 = (num(z_76730) * 0.02); (t173532 + ({ double t173531 = ((num(({ const Value t173528[] = {z_76730}; call(G.upTo_2933, undefined, t173528, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76735) * r_76735))); (t173531 * num(({ const Value t173529[] = {({ const Value t173530[] = {add(n3_76734, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_225, undefined, t173530, uint32_t(3)); })}; call(G.S12_2930, undefined, t173529, uint32_t(1)); }))); })); }))); }));
}
// wood 93963
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value d_76794 = c[0]; 
return ({ const Value t173596[] = {d_76794, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2957, undefined, t173596, uint32_t(5)); });
}
// lantern 96045
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_77472 = c[0]; Value P14_77473 = c[1]; Value x_77474 = c[2]; Value t174698 = c[3]; if (t174698.undef()) t174698 = Value(1.9); Value h4_77475 = t174698; Value t174699 = c[4]; if (t174699.undef()) t174699 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77476 = t174699; 
Value f3_77477 = ({ const Value t174701 = ({ const Value t174700[] = {K_77472}; call(G.near6_2238, undefined, t174700, uint32_t(1)); }); ({ const Value t174702[] = {q2_77476}; call(t174701, undefined, t174702, uint32_t(1)); }); }); double k_77478 = (num(h4_77475) / 1.9); Value n3_77479 = ({ const Value t174703[] = {K_77472}; call(G.eve3_2965, undefined, t174703, uint32_t(1)); });
(void)({ const Value t174704 = P14_77473; ({ const Value t174705[] = {Value((num(x_77474) - (0.34 * k_77478))), Value(0.0), Value((0.68 * k_77478)), Value((0.2 * k_77478)), f3_77477}; invoke(t174704, NM(82), SITE(115705), t174705, uint32_t(5)); }); });
(void)({ const Value t174706 = P14_77473; ({ const Value t174707[] = {Value((num(x_77474) - (0.11 * k_77478))), Value((0.2 * k_77478)), Value((0.22 * k_77478)), Value((0.8 * k_77478)), f3_77477}; invoke(t174706, NM(82), SITE(115706), t174707, uint32_t(5)); }); });
(void)({ const Value t174708 = P14_77473; ({ const Value t174709[] = {Value((num(x_77474) - (0.28 * k_77478))), Value((1.0 * k_77478)), Value((0.56 * k_77478)), Value((0.14 * k_77478)), f3_77477}; invoke(t174708, NM(82), SITE(115707), t174709, uint32_t(5)); }); });
(void)({ const Value t174710 = P14_77473; ({ const Value t174711[] = {Value((num(x_77474) - (0.2 * k_77478))), Value((1.14 * k_77478)), Value((0.4 * k_77478)), Value((0.34 * k_77478)), ({ const Value t174712 = K_77472; ({ const Value t174713[] = {({ const Value t174714 = K_77472; ({ const Value t174715[] = {({ const Value t174716 = get(K_77472, NM(171), SITE(115708)); ({ const Value t174717[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174716, NM(267), SITE(115709), t174717, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77479}; invoke(t174714, NM(234), SITE(115710), t174715, uint32_t(3)); }); })}; invoke(t174712, NM(233), SITE(115711), t174713, uint32_t(1)); }); })}; invoke(t174710, NM(82), SITE(115712), t174711, uint32_t(5)); }); });
(void)({ const Value t174718 = P14_77473; ({ const Value t174719[] = {listed({listed({Value((num(x_77474) - (0.46 * k_77478))), Value((1.5 * k_77478))}), listed({Value((num(x_77474) - (0.34 * k_77478))), Value((1.5 * k_77478))}), listed({Value((num(x_77474) - (0.08 * k_77478))), Value((1.74 * k_77478))}), listed({x_77474, Value((1.94 * k_77478))}), listed({add(x_77474, Value((0.08 * k_77478))), Value((1.74 * k_77478))}), listed({add(x_77474, Value((0.34 * k_77478))), Value((1.5 * k_77478))}), listed({add(x_77474, Value((0.46 * k_77478))), Value((1.5 * k_77478))}), listed({add(x_77474, Value((0.42 * k_77478))), Value((1.44 * k_77478))}), listed({Value((num(x_77474) - (0.42 * k_77478))), Value((1.44 * k_77478))})}), f3_77477}; invoke(t174718, NM(245), SITE(115713), t174719, uint32_t(2)); }); });
if (less(n3_77479, Value(0.04), 1)) {
(void)({ const Value t174720[] = {K_77472, ({ const Value t174721 = P14_77473; ({ const Value t174722[] = {x_77474}; invoke(t174721, NM(83), SITE(115714), t174722, uint32_t(1)); }); }), ({ const Value t174723 = P14_77473; ({ const Value t174724[] = {Value((1.3 * k_77478))}; invoke(t174723, NM(241), SITE(115715), t174724, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77473, NM(235), SITE(115716))))), G.WARM22_2946, Value((0.4 * num(n3_77479)))}; call(G.glow2_2242, undefined, t174720, uint32_t(6)); });
}
return undefined;
}
// function 97213
Value w12865(const Call& c) { (void)c;     Value a2_77774 = c[0]; 
return listed({listed({a2_77774, Value(2.0)}), listed({a2_77774, Value(17.0)})});
}
// laketorii 97452
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77953 = c[0]; Value i_77954 = c[1]; Value T4_77955 = c[2]; 
Value P14_77956 = ({ const Value t175936[] = {K_77953, get(T4_77955, NM(83), SITE(116324)), ({ const Value t175937 = K_77953; ({ const Value t175938[] = {Value(0.0), get(i_77954, NM(108), SITE(116325))}; invoke(t175937, NM(297), SITE(116326), t175938, uint32_t(2)); }); }), get(T4_77955, NM(235), SITE(116327)), get(T4_77955, NM(48), SITE(116328))}; call(G.pen6_2956, undefined, t175936, uint32_t(5)); });
(void)({ const Value t175939[] = {K_77953, P14_77956, Value(0.0), Value(9.0), G.VERM_2950, made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175939, uint32_t(6)); });
(void)({ const Value t175940[] = {K_77953, P14_77956, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t175940, uint32_t(4)); });
(void)({ const Value t175941 = P14_77956; ({ const Value t175942[] = {({ const Value t175943[] = {get(i_77954, NM(106), SITE(116329)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t175943, uint32_t(7)); }), ({ const Value t175944 = T4_77955; ({ const Value t175945[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175944, NM(240), SITE(116330), t175945, uint32_t(1)); }); })}; invoke(t175941, NM(245), SITE(116331), t175942, uint32_t(2)); }); });
return undefined;
}
// diamond 98197
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K_78426 = c[0]; Value P14_78427 = c[1]; Value a2_78428 = c[2]; Value b_78429 = c[3]; Value r_78430 = c[4]; Value draw4_78431 = c[5]; 
(void)({ const Value t177265 = P14_78427; ({ const Value t177266[] = {listed({listed({Value((num(a2_78428) - num(r_78430))), b_78429}), listed({a2_78428, add(b_78429, r_78430)}), listed({add(a2_78428, r_78430), b_78429}), listed({a2_78428, Value((num(b_78429) - num(r_78430)))})}), ({ const Value t177268 = ({ const Value t177267[] = {K_78426}; call(G.near6_2238, undefined, t177267, uint32_t(1)); }); ({ const Value t177269[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177268, undefined, t177269, uint32_t(1)); }); })}; invoke(t177265, NM(245), SITE(117027), t177266, uint32_t(2)); }); });
(void)({ Value t177271; t177271 = ({ const Value t177272 = draw4_78431; if (t177272.none()) goto L177270; call(t177272, undefined, nullptr, uint32_t(0)); }); L177270: t177271; });
return undefined;
}
// jizo 98267
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78467 = c[0]; Value q2_78468 = c[1]; Value T4_78469 = c[2]; 
Value P14_78470 = ({ const Value t177376[] = {K_78467, T4_78469}; call(G.at7_3111, undefined, t177376, uint32_t(2)); }); Value f3_78471 = ({ const Value t177377[] = {K_78467}; call(G.near6_2238, undefined, t177377, uint32_t(1)); }); double n3_78472 = (1.0 + double(i32((num(({ const Value t177378 = T4_78469; ({ const Value t177379[] = {Value(1.0)}; invoke(t177378, NM(126), SITE(117082), t177379, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78473 = ({ const Value t177380[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78471, undefined, t177380, uint32_t(1)); });
(void)({ const Value t177381 = T4_78469; ({ const Value t177382[] = {get(T4_78469, NM(7), SITE(117083)), get(T4_78469, NM(8), SITE(117084)), Value((n3_78472 * 0.4))}; invoke(t177381, NM(315), SITE(117085), t177382, uint32_t(3)); }); });
{ double e_78474 = 0.0;
for (; (e_78474 < n3_78472); (e_78474 = (e_78474 + 1.0))) {
{
double a2_78475 = ((e_78474 - ((n3_78472 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177384 = P14_78470; ({ const Value t177385[] = {Value((a2_78475 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78473}; invoke(t177384, NM(82), SITE(117086), t177385, uint32_t(5)); }); });
(void)({ const Value t177386 = P14_78470; ({ const Value t177387[] = {listed({listed({Value((a2_78475 - 0.2)), Value(0.2)}), listed({Value((a2_78475 - 0.26)), Value(0.5), Value((a2_78475 - 0.15)), Value(0.72)}), listed({Value((a2_78475 + 0.15)), Value(0.72)}), listed({Value((a2_78475 + 0.26)), Value(0.5), Value((a2_78475 + 0.2)), Value(0.2)})}), st4_78473}; invoke(t177386, NM(481), SITE(117087), t177387, uint32_t(2)); }); });
(void)({ const Value t177388 = P14_78470; ({ const Value t177389[] = {Value(a2_78475), Value(0.86), Value(0.15), st4_78473}; invoke(t177388, NM(231), SITE(117088), t177389, uint32_t(4)); }); });
if (less(get(P14_78470, NM(235), SITE(117089)), Value(14.0), 1)) {
(void)({ const Value t177390 = P14_78470; ({ const Value t177391[] = {listed({listed({listed({Value((a2_78475 - 0.09)), Value(0.87)}), listed({Value((a2_78475 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78475 + 0.03)), Value(0.855)}), listed({Value((a2_78475 + 0.09)), Value(0.87)})})}), ({ const Value t177392[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78471, undefined, t177392, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78470, NM(235), SITE(117090))))))}; invoke(t177390, NM(246), SITE(117091), t177391, uint32_t(3)); }); });
}
(void)({ const Value t177393 = P14_78470; ({ const Value t177394[] = {listed({listed({Value((a2_78475 - 0.17)), Value(0.72)}), listed({Value((a2_78475 - 0.15)), Value(0.44)}), listed({Value((a2_78475 + 0.15)), Value(0.44)}), listed({Value((a2_78475 + 0.17)), Value(0.72)})}), ({ const Value t177395[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78471, undefined, t177395, uint32_t(1)); }), Value(false)}; invoke(t177393, NM(245), SITE(117092), t177394, uint32_t(3)); }); });
if (less(({ const Value t177396[] = {get(q2_78468, NM(110), SITE(117093)), Value(e_78474)}; call(G.hash_226, undefined, t177396, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177397 = P14_78470; ({ const Value t177398[] = {listed({listed({Value((a2_78475 - 0.16)), Value(0.9)}), listed({Value((a2_78475 - 0.13)), Value(1.1), Value(a2_78475), Value(1.08)}), listed({Value((a2_78475 + 0.13)), Value(1.1), Value((a2_78475 + 0.16)), Value(0.9)})}), ({ const Value t177399[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78471, undefined, t177399, uint32_t(1)); }), null}; invoke(t177397, NM(481), SITE(117094), t177398, uint32_t(3)); }); });
}
}
} }
{
double v_78476 = ((n3_78472 * 0.36) + 0.34);
(void)({ const Value t177400 = P14_78470; ({ const Value t177401[] = {listed({listed({listed({Value(v_78476), Value(0.16)}), listed({Value((v_78476 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78476), Value(0.16)}), listed({Value((v_78476 + 0.07)), Value(0.36)})})}), ({ const Value t177402[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78471, undefined, t177402, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78470, NM(235), SITE(117095))))))}; invoke(t177400, NM(246), SITE(117096), t177401, uint32_t(3)); }); });
(void)({ const Value t177403 = P14_78470; ({ const Value t177404[] = {listed({listed({Value((v_78476 - 0.06)), Value(0.0)}), listed({Value((v_78476 - 0.05)), Value(0.18)}), listed({Value((v_78476 + 0.05)), Value(0.18)}), listed({Value((v_78476 + 0.06)), Value(0.0)})}), ({ const Value t177405[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78471, undefined, t177405, uint32_t(1)); })}; invoke(t177403, NM(245), SITE(117097), t177404, uint32_t(2)); }); });
(void)({ const Value t177406 = P14_78470; ({ const Value t177407[] = {Value((v_78476 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177408[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78471, undefined, t177408, uint32_t(1)); }), Value(false)}; invoke(t177406, NM(231), SITE(117098), t177407, uint32_t(5)); }); });
(void)({ const Value t177409 = P14_78470; ({ const Value t177410[] = {Value((v_78476 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177411[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78471, undefined, t177411, uint32_t(1)); }), Value(false)}; invoke(t177409, NM(231), SITE(117099), t177410, uint32_t(5)); }); });
}
if (less(({ const Value t177412 = T4_78469; ({ const Value t177413[] = {Value(2.0)}; invoke(t177412, NM(126), SITE(117100), t177413, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177414 = P14_78470; ({ const Value t177415[] = {listed({listed({listed({Value((((-n3_78472) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78472) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78472 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78472 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177416[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78471, undefined, t177416, uint32_t(1)); }), Value(1.6)}; invoke(t177414, NM(246), SITE(117101), t177415, uint32_t(3)); }); });
(void)({ const Value t177417 = P14_78470; ({ const Value t177418[] = {listed({listed({Value((((-n3_78472) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78472 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177419[] = {element(G.TILE5_3060, 1.0)}; call(f3_78471, undefined, t177419, uint32_t(1)); })}; invoke(t177417, NM(245), SITE(117102), t177418, uint32_t(2)); }); });
}
}
return undefined;
}
// function 100335
Value w13143(const Call& c) { (void)c;     Value r_79418 = c[0]; 
return listed({r_79418, ({ const Value t179875 = get(r_79418, NM(1289), SITE(118464)); !t179875.none() ? t179875 : Value(1.0); })});
}
// function 103608
Value w13386(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value B12_80840 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3];  Value X_80841 = c[0]; Value i_80842 = c[1]; Value h4_80843 = c[2]; 
Value c2_80844 = ({ Value t182296 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3308, NM(2258), SITE(119930)), lime_80782, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182296, double(i32((num(call(h4_80843, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80845 = less(({ const Value t182297[] = {Value(4.0)}; call(h4_80843, undefined, t182297, uint32_t(1)); }), Value(0.14), 0); double k_80846 = (0.2 * num(({ const Value t182298[] = {Value(5.0)}; call(h4_80843, undefined, t182298, uint32_t(1)); })));
if (lies3_80845) {
{
(void)({ const Value t182299 = K_80778; ({ const Value t182300[] = {add(X_80841, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80846)), c2_80844}; invoke(t182299, NM(231), SITE(119931), t182300, uint32_t(5)); }); });
(void)({ const Value t182301 = K_80778; ({ const Value t182302[] = {X_80841, add(X_80841, Value(0.6)), Value((0.05 + k_80846)), Value((0.95 + k_80846)), Value(0.58), Value(0.58), ({ const Value t182303[] = {c2_80844, Value(0.9)}; call(G.dim6_3307, undefined, t182303, uint32_t(2)); })}; invoke(t182301, NM(418), SITE(119932), t182302, uint32_t(7)); }); });
(void)({ const Value t182304 = K_80778; ({ const Value t182305[] = {X_80841, Value((0.05 + k_80846)), Value((0.95 + k_80846)), Value(0.0), Value(0.5), ({ const Value t182306[] = {c2_80844, Value(0.7)}; call(G.dim6_3307, undefined, t182306, uint32_t(2)); })}; invoke(t182304, NM(84), SITE(119933), t182305, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182307(listed({listed({Value(0.0), Value(0.3), ({ const Value t182309[] = {c2_80844, Value(0.9)}; call(G.dim6_3307, undefined, t182309, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182310[] = {Value(6.0)}; call(h4_80843, undefined, t182310, uint32_t(1)); }), Value(0.5), 0) ? lime_80782 : c2_80844)}), listed({Value(0.6), Value(0.88), ({ const Value t182311[] = {c2_80844, Value(0.96)}; call(G.dim6_3307, undefined, t182311, uint32_t(2)); })})})); t182307.next();) { const Value t182308 = listOf(t182307.now()); Value y02_80847 = element(t182308, 0.0); Value y12_80848 = element(t182308, 1.0); Value q2_80849 = element(t182308, 2.0);
(void)({ const Value t182312 = K_80778; ({ const Value t182313[] = {add(X_80841, Value(0.29)), Value((0.34 + k_80846)), y02_80847, y12_80848, Value(0.29), q2_80849, Value(less(y12_80848, Value(0.8), 1))}; invoke(t182312, NM(744), SITE(119934), t182313, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80842), 3.0) == 0.0) && less(add(X_80841, Value(4.0)), B12_80840, 0)) && !truthy(({ const Value t182316 = ({ const Value t182315 = g_80781; !truthy(t182315) ? t182315 : Value(({ Value t182314 = add(X_80841, Value(4.0)); less(t182314, element(g_80781, 0.0), 1); })); }); !truthy(t182316) ? t182316 : Value(less(X_80841, element(g_80781, 1.0), 0)); })))) {
(void)({ const Value t182317 = K_80778; ({ const Value t182318[] = {add(X_80841, Value(0.2)), Value(0.89), Value(0.3), add(X_80841, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182319[] = {get(G.C2_3308, NM(621), SITE(119935)), Value((0.9 + (0.3 * num(({ const Value t182320[] = {Value(7.0)}; call(h4_80843, undefined, t182320, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182319, uint32_t(2)); })}; invoke(t182317, NM(576), SITE(119936), t182318, uint32_t(8)); }); });
}
return undefined;
}
// add10 105685
Value f13512(Value d_81482, double i_81483, Value q2_81484, Value h4_81485, Value col_81486, double sway2_81487, Value w_81438, Value s2_81459, Value side7_81457, Value all6_81448, Value bay4_81473, Value cut3_81472, Value sc_81432, Value out10_81433, Box* p_81471) { Globals& G = *now_; if (missing(sway2_81487)) sway2_81487 = 1.0; 
if (!truthy(q2_81484)) {
return undefined;
}
Value e_81488 = f13511(d_81482, (num(({ const Value t184261[] = {get(w_81438, NM(106), SITE(121050)), Value((6100.0 + i_81483)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184261, uint32_t(4)); })) - 0.5), bay4_81473, cut3_81472, side7_81457, sc_81432, s2_81459, out10_81433, p_81471);
if (truthy(e_81488)) {
(void)({ const Value t184262 = all6_81448; ({ const Value t184263[] = {listed({s2_81459, d_81482, e_81488, q2_81484, h4_81485, col_81486, Value(sway2_81487), Value(less(({ const Value t184264[] = {get(w_81438, NM(106), SITE(121051)), Value((6120.0 + i_81483)), s2_81459}; call(G.hash_226, undefined, t184264, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184262, NM(2), SITE(121052), t184263, uint32_t(1)); }); });
}
return undefined;
}
// linesOf 105762
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value w_81537 = c[0]; Value q2_81538 = c[1]; Value side7_81539 = c[2]; 
Value m3_81540 = ({ const Value t184280 = G.LINES2_3397; ({ const Value t184281[] = {w_81537}; invoke(t184280, NM(176), SITE(121067), t184281, uint32_t(1)); }); });
if (!truthy(m3_81540)) {
(void)({ const Value t184282 = G.LINES2_3397; ({ const Value t184283[] = {w_81537, (m3_81540 = construct(global(NM(396), SITE(121068)), nullptr, uint32_t(0)))}; invoke(t184282, NM(179), SITE(121069), t184283, uint32_t(2)); }); });
}
Value id_81541 = add(({ Value t184286 = (({ Value t184284 = get(q2_81538, NM(95), SITE(121070)); !equal(t184284, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184286, Value(Jround(num(({ const Value t184285 = get(q2_81538, NM(95), SITE(121071)); !t184285.none() ? t184285 : get(q2_81538, NM(77), SITE(121072)); }))))); }), side7_81539);
Box* l_81542 = box(({ const Value t184287 = m3_81540; ({ const Value t184288[] = {id_81541}; invoke(t184287, NM(176), SITE(121073), t184288, uint32_t(1)); }); }));
if (!truthy(l_81542->v)) {
{
Value Q2_81543 = ({ const Value t184289[] = {w_81537, q2_81538, side7_81539}; call(G.place32_2782, undefined, t184289, uint32_t(3)); }); Value mid5_81544 = (({ Value t184291 = get(q2_81538, NM(95), SITE(121077)); !equal(t184291, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184290 = get(q2_81538, NM(95), SITE(121074)); add(t184290, get(q2_81538, NM(96), SITE(121075))); })) / 2.0)) : get(q2_81538, NM(1058), SITE(121076)));
(void)(l_81542->v = made(SHAPE(1969), {Q2_81543, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184292 = add(mid5_81544, Value(1.0)); f3225(w_81537, Q2_81543, mid5_81544, t184292, Value(function(w13521, "", 2, {Value(reinterpret_cast<uint64_t>(l_81542), 0)}, 2)), undefined); });
if (less(get(m3_81540, NM(177), SITE(121078)), Value(60.0), 1)) {
(void)({ const Value t184293 = m3_81540; invoke(t184293, NM(178), SITE(121079), nullptr, uint32_t(0)); });
}
(void)({ const Value t184294 = m3_81540; ({ const Value t184295[] = {id_81541, l_81542->v}; invoke(t184294, NM(179), SITE(121080), t184295, uint32_t(2)); }); });
}
}
return l_81542->v;
}
// plain 105831
Value w13534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81583 = c[0]; 
if (truthy(get(t_81583, NM(76), SITE(121159)))) {
return t_81583;
}
Value q2_81584 = ({ const Value t184375 = ({ const Value t184374 = self; Value t184373 = get(t184374, NM(140), SITE(121160)); if (!truthy(t184373)) { t184373 = construct(global(NM(3133), SITE(121162)), nullptr, uint32_t(0)); set(t184374, NM(140), t184373, SITE(121161)); } t184373; }); ({ const Value t184376[] = {t_81583}; invoke(t184375, NM(176), SITE(121163), t184376, uint32_t(1)); }); });
if (!truthy(q2_81584)) {
(void)({ const Value t184377 = get(self, NM(140), SITE(121164)); ({ const Value t184378[] = {t_81583, (q2_81584 = ({ const Value t184379 = global(NM(50), SITE(121165)); ({ const Value t184380[] = {({ const Value t184381 = global(NM(50), SITE(121166)); ({ const Value t184382[] = {t_81583}; invoke(t184381, NM(1488), SITE(121167), t184382, uint32_t(1)); }); }), made(SHAPE(1971), {Value(array()), Value(Jmod(Jround(num(get(t_81583, NM(77), SITE(121168)))), 3.0))})}; invoke(t184379, NM(427), SITE(121169), t184380, uint32_t(2)); }); }))}; invoke(t184377, NM(179), SITE(121170), t184378, uint32_t(2)); }); });
}
return q2_81584;
}
// function 106186
Value w13616(const Call& c) { (void)c;     Value f3_82038 = c[0]; 
return add(get(f3_82038, NM(1678), SITE(121549)), Value(0.5));
}
// function 106198
Value w13620(const Call& c) { (void)c;   const Value r0_82029 = c.fn->held_()[0];  Value f3_82048 = c[0]; 
return add(f13611(f3_82048), Value(0.06));
}
// function 106424
Value w13675(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0];  Value f3_82361 = c[0]; 
return add(({ const Value t185521[] = {f3_82361}; call(o_82345, undefined, t185521, uint32_t(1)); }), Value(2.2));
}
// o 106453
Value w13687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82409 = c.fn->held_()[0]; const Value z_82411 = c.fn->held_()[1];  Value f3_82422 = c[0]; 
return ({ const Value t185588 = self; ({ const Value t185589[] = {get(Q2_82409, NM(84), SITE(121845)), f3_82422, z_82411}; invoke(t185588, NM(394), SITE(121846), t185589, uint32_t(3)); }); });
}
// avenue 106486
Value w13708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 108050
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83093 = c.fn->held_()[0];  Value c2_83094 = c[0]; 
Value f3_83095 = f3920(get(c2_83094, NM(1727), SITE(122711)), H6_83093);
if ((!truthy(lengthOf(get(f3_83095, NM(183), SITE(122712)), SITE(122713))) || !truthy(({ const Value t186575 = get(f3_83095, NM(183), SITE(122714)); ({ const Value t186576[] = {Value(function(w13835, "", 1, {}, 2))}; invoke(t186575, NM(55), SITE(122715), t186576, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186577 = get(get(c2_83094, NM(1727), SITE(122716)), NM(230), SITE(122717)); set(f3_83095, NM(230), t186577, SITE(122718)); t186577; });
(void)({ const Value t186579 = ({ Value t186578 = get(c2_83094, NM(1166), SITE(122719)); f4052(t186578, c2_83094, f3_83095, G.sheet4_3438, H6_83093); }); set(f3_83095, NM(1408), t186579, SITE(122720)); t186579; });
if (truthy(({ const Value t186580 = get(f3_83095, NM(183), SITE(122721)); ({ const Value t186581[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t186580, NM(55), SITE(122722), t186581, uint32_t(1)); }); }))) {
{

(void)({ const Value t186584 = ({ const Value t186582 = get(f3_83095, NM(183), SITE(122723)); ({ const Value t186583[] = {Value(function(w13838, "", 1, {}, 2))}; invoke(t186582, NM(52), SITE(122724), t186583, uint32_t(1)); }); }); set(f3_83095, NM(183), t186584, SITE(122725)); t186584; });
if (!truthy(({ const Value t186585 = get(f3_83095, NM(183), SITE(122726)); ({ const Value t186586[] = {Value(function(w13839, "", 1, {}, 2))}; invoke(t186585, NM(55), SITE(122727), t186586, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186588 = ({ Value t186587 = get(c2_83094, NM(1166), SITE(122728)); f4052(t186587, c2_83094, f3_83095, G.sheet4_3438, H6_83093); }); set(f3_83095, NM(1408), t186588, SITE(122729)); t186588; });
}
}
for (Walk t186589(get(f3_83095, NM(183), SITE(122730))); t186589.next();) { Value s2_83102 = t186589.now();
for (Walk t186590(listed({s2_83102, get(s2_83102, NM(249), SITE(122731)), get(s2_83102, NM(1169), SITE(122732))})); t186590.next();) { Value q2_83103 = t186590.now();
if (truthy(q2_83103)) {
(void)({ const Value t186591 = get(q2_83103, NM(128), SITE(122733)); set(q2_83103, NM(3092), t186591, SITE(122734)); t186591; });
}
}
}
return f3_83095;
}
// left_ 110512
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83446 = c[0]; Value z_83447 = c[1]; 
Value h4_83448 = ({ const Value t187478 = self; ({ const Value t187479[] = {X_83446, z_83447, Value((-1.0)), (truthy(({ const bool t187491 = (less(z_83447, Value(57.0), 1) && less(z_83447, Value(83.0), 0)); !t187491 ? Value(t187491) : ({ const Value t187490[] = {get(self, NM(4), SITE(123394)), X_83446}; call(G.ditch_3561, undefined, t187490, uint32_t(2)); }); })) ? Value(({ Value t187487 = ({ const Value t187480 = self; ({ const Value t187481[] = {X_83446, z_83447}; invoke(t187480, NM(3174), SITE(123392), t187481, uint32_t(2)); }); }); Jmin(num(t187487), ({ Value t187486 = ({ const Value t187482[] = {self, X_83446}; call(G.levelOf_3562, undefined, t187482, uint32_t(2)); }); (num(t187486) - ({ double t187485 = (0.9 * num(({ const Value t187483[] = {z_83447, Value(57.0), Value(63.0)}; call(G.ease_225, undefined, t187483, uint32_t(3)); }))); (t187485 * (1.0 - num(({ const Value t187484[] = {z_83447, Value(74.0), Value(83.0)}; call(G.ease_225, undefined, t187484, uint32_t(3)); })))); })); })); })) : ({ const Value t187488 = self; ({ const Value t187489[] = {X_83446, z_83447}; invoke(t187488, NM(3174), SITE(123393), t187489, uint32_t(2)); }); }))}; invoke(t187478, NM(1290), SITE(123395), t187479, uint32_t(4)); }); });
return ((less(z_83447, Value(30.0), 1) && less(z_83447, Value(340.0), 0)) ? ({ Value t187495 = get(self, NM(4), SITE(123396)); double t187496 = (num(z_83447) - num(({ const Value t187492[] = {({ const Value t187493 = get(self, NM(4), SITE(123397)); ({ const Value t187494[] = {X_83446}; invoke(t187493, NM(116), SITE(123398), t187494, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t187492, uint32_t(1)); }))); f3711(t187495, X_83446, Value(t187496), (less(z_83447, Value(230.0), 0) ? f3695(get(self, NM(4), SITE(123399)), X_83446, z_83447, h4_83448) : h4_83448), Value((-1.0))); }) : h4_83448);
}
// W8 110921
Value f14032(Value e_83869, Value o_83870) { 
return listed({Value(Jmod(num(get(e_83869, NM(77), SITE(124239))), 4000.0)), o_83870});
}
// signSpot 111058
Value w14067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83970 = c[0]; Value p_83971 = c[1]; Value x02_83972 = c[2]; Value off3_83973 = c[3]; Value out10_83974 = c[4]; 
Value st4_83975 = ({ const bool t188526 = ({ Value t188523 = get(p_83971, NM(1666), SITE(124411)); less(t188523, add(get(p_83971, NM(1678), SITE(124412)), Value(0.3)), 1); }); !t188526 ? Value(t188526) : ({ const Value t188524 = get(out10_83974, NM(74), SITE(124413)); ({ const Value t188525[] = {Value(function(w14068, "", 1, {X_83970}, 2))}; invoke(t188524, NM(355), SITE(124414), t188525, uint32_t(1)); }); }); }); Value a2_83976 = add(get(p_83971, NM(1678), SITE(124415)), Value(0.85)); double b_83977 = (truthy(st4_83975) ? ((({ Value t188528 = ({ const Value t188527[] = {Value((num(X_83970) - num(get(st4_83975, NM(77), SITE(124416)))))}; call(G.slip_679, undefined, t188527, uint32_t(1)); }); (num(t188528) * num(get(G.YARD_1002, NM(771), SITE(124417)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188529 = st4_83975; !truthy(t188529) ? t188529 : Value(less(Value(b_83977), a2_83976, 1)); })) ? Jmax(num(a2_83976), Jmin(b_83977, (5.1 + Jmax(0.0, ((-num(x02_83972)) - 0.8))))) : (num(add(get(p_83971, NM(1666), SITE(124418)), off3_83973)) - num(x02_83972))));
}
// function 111412
Value w14143(const Call& c) { (void)c;   const double X_84450 = num(c.fn->held_()[0]);  Value q2_84451 = c[0]; 
return Value((less(Value(X_84450), get(q2_84451, NM(77), SITE(125181)), 1) && less(Value(X_84450), get(q2_84451, NM(75), SITE(125182)), 0)));
}
// function 111491
Value w14151(const Call& c) { (void)c;     Value i_84511 = c[0]; 
return Value(equal(get(i_84511, NM(56), SITE(125259)), TX(56)));
}
// relight 111511
Value w14154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4233(self);
for (Walk t189541(({ const Value t189542 = get(self, NM(197), SITE(125262)); invoke(t189542, NM(1296), SITE(125263), nullptr, uint32_t(0)); })); t189541.next();) { Value q2_84522 = t189541.now();
for (Walk t189543(get(q2_84522, NM(440), SITE(125264))); t189543.next();) { Value i_84523 = t189543.now();
if (truthy(get(i_84523, NM(860), SITE(125265)))) {
(void)({ const Value t189547 = ({ const bool t189546 = !equal(get(i_84523, NM(56), SITE(125266)), TX(664)); t189546 ? Value(t189546) : ({ const Value t189544 = get(self, NM(325), SITE(125267)); ({ const Value t189545[] = {i_84523}; invoke(t189544, NM(2361), SITE(125268), t189545, uint32_t(1)); }); }); }); set(i_84523, NM(385), t189547, SITE(125269)); t189547; });
}
}
}
for (Walk t189548(({ const Value t189549 = get(self, NM(455), SITE(125270)); invoke(t189549, NM(1296), SITE(125271), nullptr, uint32_t(0)); })); t189548.next();) { Value q2_84524 = t189548.now();
if (truthy(get(q2_84524, NM(860), SITE(125272)))) {
(void)({ const bool t189550 = true; set(q2_84524, NM(385), Value(t189550), SITE(125273)); t189550; });
}
}
return undefined;
}
// function 111517
Value w14156(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value x_84540 = c[0]; 
return Value(({ Value t189933 = ({ const Value t189929 = get(self, NM(3095), SITE(125789)); ({ const Value t189930[] = {add(get(i_84525, NM(1777), SITE(125790)), x_84540), get(i_84525, NM(108), SITE(125791))}; invoke(t189929, NM(53), SITE(125792), t189930, uint32_t(2)); }); }); (num(t189933) - num(({ const Value t189931 = get(self, NM(3095), SITE(125793)); ({ const Value t189932[] = {get(i_84525, NM(1777), SITE(125794)), get(i_84525, NM(108), SITE(125795))}; invoke(t189931, NM(53), SITE(125796), t189932, uint32_t(2)); }); }))); }));
}
// function 111550
Value w14161(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84566 = c[0]; 
return (truthy(get(i_84525, NM(519), SITE(125825))) ? ({ const Value t189955 = K_84566; ({ const Value t189956[] = {get(i_84525, NM(110), SITE(125821))}; invoke(t189955, NM(1366), SITE(125822), t189956, uint32_t(1)); }); }) : ({ const Value t189957 = K_84566; ({ const Value t189958[] = {get(i_84525, NM(110), SITE(125823)), Value(function(w14162, "", 0, {}, 2))}; invoke(t189957, NM(379), SITE(125824), t189958, uint32_t(2)); }); }));
}
// function 112054
Value w14222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85051 = c[0]; 
return ({ const Value t190592 = self; ({ const Value t190593[] = {k_85051}; invoke(t190592, NM(3206), SITE(126490), t190593, uint32_t(1)); }); });
}
// function 112057
Value w14224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85053 = c[0]; 
return ({ const Value t190596 = self; ({ const Value t190597[] = {k_85053, Value(G.DEEP4_3565), Value(40.0), G.WIDED_3574, Value(false)}; invoke(t190596, NM(3205), SITE(126492), t190597, uint32_t(5)); }); });
}
// nums2 112548
Value w14261(const Call& c) { (void)c;     Value d_85252 = c[0]; 
return ({ const Value t191333 = ({ const Value t191332 = ({ const Value t191330 = d_85252; ({ const Value t191331[] = {regex(TX(6703), "g")}; invoke(t191330, NM(1045), SITE(127306), t191331, uint32_t(1)); }); }); truthy(t191332) ? t191332 : Value(array()); }); ({ const Value t191334[] = {global(NM(1043), SITE(127307))}; invoke(t191333, NM(16), SITE(127308), t191334, uint32_t(1)); }); });
}
// box 112658
Value w14288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85348 = c[0]; 
Value q2_85349 = ({ const Value t191526 = G.boxes2_3605; ({ const Value t191527[] = {d_85348}; invoke(t191526, NM(176), SITE(127448), t191527, uint32_t(1)); }); });
if (({ Value t191528 = q2_85349; !equal(t191528, ({ 0.0; undefined; })); })) {
return q2_85349;
}
double W8_85350 = 170.0; double H6_85351 = 220.0; Value k_85352 = ({ const Value t191534 = ({ Value t191529 = G.probe2_3604; if (!truthy(t191529)) { t191529 = ({ const Value t191530 = Value(function(w14289, "", 1, {Value(W8_85350), Value(H6_85351)}, 2)); ({ const Value t191531[] = {({ const Value t191532 = global(NM(5), SITE(127449)); ({ const Value t191533[] = {TX(18)}; invoke(t191532, NM(39), SITE(127450), t191533, uint32_t(1)); }); })}; call(t191530, undefined, t191531, uint32_t(1)); }); }); G.probe2_3604 = t191529; } t191529; }); set(self, NM(738), t191534, SITE(127451)); t191534; });
(void)({ const Value t191535 = k_85352; ({ const Value t191536[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191535, NM(1039), SITE(127452), t191536, uint32_t(6)); }); });
(void)({ const Value t191537 = k_85352; ({ const Value t191538[] = {Value(0.0), Value(0.0), Value(W8_85350), Value(H6_85351)}; invoke(t191537, NM(1771), SITE(127453), t191538, uint32_t(4)); }); });
(void)({ const Value t191539 = k_85352; ({ const Value t191540[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85350 / 2.0)), Value(0.0)}; invoke(t191539, NM(1039), SITE(127454), t191540, uint32_t(6)); }); });
(void)({ const Value t191541 = TX(1357); set(k_85352, NM(25), t191541, SITE(127455)); t191541; });
(void)({ const Value t191542 = k_85352; ({ const Value t191543[] = {element(({ const Value t191544[] = {d_85348}; call(G.path3_3606, undefined, t191544, uint32_t(1)); }), 0.0)}; invoke(t191542, NM(161), SITE(127456), t191543, uint32_t(1)); }); });
Value e_85353 = get(({ const Value t191545 = k_85352; ({ const Value t191546[] = {Value(0.0), Value(0.0), Value(W8_85350), Value(H6_85351)}; invoke(t191545, NM(1040), SITE(127457), t191546, uint32_t(4)); }); }), NM(629), SITE(127458));
double x02_85354 = W8_85350; double x12_85355 = (-1.0); double y02_85356 = H6_85351; double y12_85357 = (-1.0);
{ double y_85359 = 0.0;
for (; (y_85359 < H6_85351); (y_85359 = (y_85359 + 1.0))) {
{ double x_85360 = 0.0;
for (; (x_85360 < W8_85350); (x_85360 = (x_85360 + 1.0))) {
if (less(element(e_85353, ((({ double t191549 = (y_85359 * W8_85350); (t191549 + x_85360); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191550 = x_85360; (t191550 < x02_85354); })) {
(void)(x02_85354 = x_85360);
}
if (({ double t191551 = x_85360; (t191551 > x12_85355); })) {
(void)(x12_85355 = x_85360);
}
if (({ double t191552 = y_85359; (t191552 < y02_85356); })) {
(void)(y02_85356 = y_85359);
}
if (({ double t191553 = y_85359; (t191553 > y12_85357); })) {
(void)(y12_85357 = y_85359);
}
}
}
} }
} }
(void)(q2_85349 = ((x12_85355 < 0.0) ? null : listed({Value(((x02_85354 - (W8_85350 / 2.0)) * 2.0)), Value((y02_85356 * 2.0)), Value((((x12_85355 + 1.0) - (W8_85350 / 2.0)) * 2.0)), Value(((y12_85357 + 1.0) * 2.0))})));
(void)({ const Value t191554 = G.boxes2_3605; ({ const Value t191555[] = {d_85348, q2_85349}; invoke(t191554, NM(179), SITE(127459), t191555, uint32_t(2)); }); });
return q2_85349;
}
// back 115442
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85769 = c[0]; 
(void)({ const Value t193172 = P14_85769; ({ const Value t193173[] = {({ const Value t193174[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3628, undefined, t193174, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t193172, NM(183), SITE(127926), t193173, uint32_t(4)); }); });
(void)({ const Value t193175[] = {P14_85769, ({ const Value t193176[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3628, undefined, t193176, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3671, undefined, t193175, uint32_t(5)); });
(void)({ const Value t193177 = P14_85769; ({ const Value t193178[] = {({ const Value t193179[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3628, undefined, t193179, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193177, NM(181), SITE(127927), t193178, uint32_t(3)); }); });
for (Walk t193180(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193180.next();) { const Value t193181 = listOf(t193180.now()); Value x_85770 = element(t193181, 0.0); Value c2_85771 = element(t193181, 1.0);
{
(void)({ const Value t193182 = P14_85769; ({ const Value t193183[] = {({ const Value t193184[] = {listed({x_85770, Value(112.0), Value(0.0)}), listed({add(x_85770, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85770) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3627, undefined, t193184, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193182, NM(181), SITE(127928), t193183, uint32_t(2)); }); });
(void)({ const Value t193185 = P14_85769; ({ const Value t193186[] = {({ const Value t193187[] = {x_85770, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3629, undefined, t193187, uint32_t(4)); }), c2_85771}; invoke(t193185, NM(181), SITE(127929), t193186, uint32_t(2)); }); });
}
}
(void)({ const Value t193188[] = {P14_85769, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6676, undefined, t193188, uint32_t(6)); });
(void)({ const Value t193189[] = {P14_85769, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8930), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193189, uint32_t(6)); });
(void)({ const Value t193190 = P14_85769; ({ const Value t193191[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193190, NM(573), SITE(127930), t193191, uint32_t(4)); }); });
(void)({ const Value t193192 = P14_85769; ({ const Value t193193[] = {({ const Value t193194[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t193194, uint32_t(5)); }), TX(45)}; invoke(t193192, NM(96), SITE(127931), t193193, uint32_t(2)); }); });
(void)({ const Value t193195 = P14_85769; ({ const Value t193196[] = {({ const Value t193197[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3628, undefined, t193197, uint32_t(5)); }), TX(2510)}; invoke(t193195, NM(181), SITE(127932), t193196, uint32_t(2)); }); });
(void)({ const Value t193198[] = {P14_85769, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193198, uint32_t(4)); });
return undefined;
}
// back 115492
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85774 = c[0]; 
(void)({ const Value t193217[] = {P14_85774, ({ const Value t193218[] = {G.OLDP_3696}; call(G.shell2_3633, undefined, t193218, uint32_t(1)); }), Value(function(w14435, "", 0, {P14_85774}, 2))}; call(G.inside9_3635, undefined, t193217, uint32_t(3)); });
for (Walk t193219(listed({Value(30.0)})); t193219.next();) { Value x_85775 = t193219.now();
(void)({ const Value t193220 = P14_85774; ({ const Value t193221[] = {glue({TX(1643), x_85775, TX(8880), x_85775, TX(8931)}), Value(1.6), TX(2510), Value(1.0)}; invoke(t193220, NM(1805), SITE(127938), t193221, uint32_t(4)); }); });
}
(void)({ const Value t193222 = P14_85774; ({ const Value t193223[] = {TX(8932), Value(3.0), TX(2510), Value(1.0)}; invoke(t193222, NM(183), SITE(127939), t193223, uint32_t(4)); }); });
(void)({ const Value t193224 = P14_85774; ({ const Value t193225[] = {TX(8933), Value(2.0), TX(2510), Value(1.0)}; invoke(t193224, NM(183), SITE(127940), t193225, uint32_t(4)); }); });
(void)({ const Value t193226[] = {P14_85774, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8934), Value(true), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193226, uint32_t(6)); });
(void)({ const Value t193227 = P14_85774; ({ const Value t193228[] = {({ const Value t193229[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t193229, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t193227, NM(183), SITE(127941), t193228, uint32_t(4)); }); });
for (Walk t193230(listed({Value(72.0), Value(100.0)})); t193230.next();) { Value y_85776 = t193230.now();
(void)({ const Value t193231 = P14_85774; ({ const Value t193232[] = {glue({TX(8935), y_85776, TX(8936), y_85776}), Value(0.8), TX(2505), Value(0.55)}; invoke(t193231, NM(183), SITE(127942), t193232, uint32_t(4)); }); });
}
(void)({ const Value t193233 = P14_85774; ({ const Value t193234[] = {({ const Value t193235[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3628, undefined, t193235, uint32_t(5)); }), TX(2510)}; invoke(t193233, NM(96), SITE(127943), t193234, uint32_t(2)); }); });
(void)({ const Value t193236 = P14_85774; ({ const Value t193237[] = {({ const Value t193238[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3628, undefined, t193238, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193236, NM(236), SITE(127944), t193237, uint32_t(4)); }); });
return undefined;
}
// function 115797
Value w14462(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85834 = c.fn->held_()[0];   
return ({ const Value t193665 = P14_85834; ({ const Value t193666[] = {({ const Value t193667[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3628, undefined, t193667, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193665, NM(181), SITE(128068), t193666, uint32_t(2)); }); });
}
// lamps 116556
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85950 = c[0]; 
(void)({ Value t194281 = ({ const Value t194280[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3627, undefined, t194280, uint32_t(4)); }); f4565(P15_85950, t194281, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194282 = P15_85950; ({ const Value t194283[] = {TX(1857), ({ const Value t194284[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3627, undefined, t194284, uint32_t(4)); })}; invoke(t194282, NM(257), SITE(128238), t194283, uint32_t(2)); }); });
(void)({ const Value t194285 = P15_85950; ({ const Value t194286[] = {({ const Value t194287[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3629, undefined, t194287, uint32_t(3)); }), TX(1424)}; invoke(t194285, NM(96), SITE(128239), t194286, uint32_t(2)); }); });
(void)f4577(P15_85950, 76.0, 60.0, 4.0);
return undefined;
}
// rigbox 117002
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86043 = c[0]; Value more7_86044 = c[1]; 
return f4579(({ Obj* t194728 = object(9); t194728->put(NM(135), Value(0.2)); t194728->put(NM(445), G.BOX5_3650); t194728->put(NM(122), G.DUAL_3714); t194728->put(NM(655), Value(260.0)); t194728->put(NM(423), Value(80.0)); t194728->put(NM(1290), Value(26.0)); t194728->put(NM(77), ({ const Value t194729[] = {Value(129.5), h4_86043, Value(114.0), Value(2.0)}; call(G.TR_3709, undefined, t194729, uint32_t(4)); })); t194728->put(NM(532), Value(function(w14546, "nose", 1, {}, 0))); copyInto(t194728, more7_86044); Value{t194728}; }));
}
// draw 119651
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86596 = c[0]; 
Value R3_86597 = ({ const Value t198528[] = {TX(9510)}; call(G.m_3758, undefined, t198528, uint32_t(1)); });
(void)({ const Value t198529 = P14_86596; ({ const Value t198530[] = {R3_86597, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198529, NM(183), SITE(129640), t198530, uint32_t(4)); }); });
(void)({ const Value t198531 = P14_86596; ({ const Value t198532[] = {R3_86597, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198531, NM(183), SITE(129641), t198532, uint32_t(4)); }); });
(void)({ const Value t198533 = P14_86596; ({ const Value t198534[] = {({ const Value t198535[] = {TX(9511)}; call(G.s_3757, undefined, t198535, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198533, NM(1805), SITE(129642), t198534, uint32_t(4)); }); });
(void)({ const Value t198536 = P14_86596; ({ const Value t198537[] = {({ const Value t198538[] = {TX(9512)}; call(G.s_3757, undefined, t198538, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198536, NM(96), SITE(129643), t198537, uint32_t(2)); }); });
(void)({ const Value t198539 = P14_86596; ({ const Value t198540[] = {({ const Value t198541[] = {TX(9513)}; call(G.s_3757, undefined, t198541, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198539, NM(96), SITE(129644), t198540, uint32_t(2)); }); });
(void)({ const Value t198542 = P14_86596; ({ const Value t198543[] = {({ const Value t198544[] = {TX(9513)}; call(G.s_3757, undefined, t198544, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198542, NM(1805), SITE(129645), t198543, uint32_t(4)); }); });
(void)({ const Value t198545 = P14_86596; ({ const Value t198546[] = {TX(9514), Value(0.3), TX(1424), Value(0.8)}; invoke(t198545, NM(1805), SITE(129646), t198546, uint32_t(4)); }); });
(void)({ const Value t198547 = P14_86596; ({ const Value t198548[] = {({ const Value t198549[] = {TX(9515)}; call(G.s_3757, undefined, t198549, uint32_t(1)); }), TX(1424)}; invoke(t198547, NM(96), SITE(129647), t198548, uint32_t(2)); }); });
(void)({ const Value t198550 = P14_86596; ({ const Value t198551[] = {({ const Value t198552[] = {TX(9516)}; call(G.s_3757, undefined, t198552, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198550, NM(181), SITE(129648), t198551, uint32_t(2)); }); });
(void)({ const Value t198553 = P14_86596; ({ const Value t198554[] = {({ const Value t198555[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3761, undefined, t198555, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198553, NM(181), SITE(129649), t198554, uint32_t(2)); }); });
(void)({ const Value t198556 = P14_86596; ({ const Value t198557[] = {({ const Value t198558[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3761, undefined, t198558, uint32_t(5)); }), TX(45)}; invoke(t198556, NM(181), SITE(129650), t198557, uint32_t(2)); }); });
Value H6_86598 = ({ const Value t198559[] = {TX(9517)}; call(G.m_3758, undefined, t198559, uint32_t(1)); });
(void)({ const Value t198560 = P14_86596; ({ const Value t198561[] = {H6_86598, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198560, NM(181), SITE(129651), t198561, uint32_t(2)); }); });
(void)({ const Value t198562 = P14_86596; ({ const Value t198563[] = {H6_86598, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198562, NM(236), SITE(129652), t198563, uint32_t(4)); }); });
(void)({ const Value t198564 = P14_86596; ({ const Value t198565[] = {H6_86598, Value(0.35), TX(1424), Value(0.8)}; invoke(t198564, NM(183), SITE(129653), t198565, uint32_t(4)); }); });
Value I2_86599 = ({ const Value t198566[] = {TX(9518)}; call(G.m_3758, undefined, t198566, uint32_t(1)); });
(void)({ const Value t198567 = P14_86596; ({ const Value t198568[] = {I2_86599, Value(0.35), TX(1424), Value(0.75)}; invoke(t198567, NM(183), SITE(129654), t198568, uint32_t(4)); }); });
return undefined;
}
// dash 123292
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87497 = c[0]; 
(void)({ const Value t205969 = P14_87497; ({ const Value t205970[] = {({ const Value t205971[] = {TX(10889)}; call(G.run4_3785, undefined, t205971, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205969, NM(1805), SITE(132154), t205970, uint32_t(4)); }); });
Value m3_87498 = ({ const Value t205972[] = {TX(10890)}; call(G.half2_3782, undefined, t205972, uint32_t(1)); });
(void)({ const Value t205973 = P14_87497; ({ const Value t205974[] = {m3_87498}; invoke(t205973, NM(181), SITE(132155), t205974, uint32_t(1)); }); });
(void)({ const Value t205975 = P14_87497; ({ const Value t205976[] = {m3_87498, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205975, NM(236), SITE(132156), t205976, uint32_t(4)); }); });
(void)({ const Value t205977 = P14_87497; ({ const Value t205978[] = {m3_87498, Value(0.45), TX(2505), Value(0.7)}; invoke(t205977, NM(183), SITE(132157), t205978, uint32_t(4)); }); });
Value h4_87499 = ({ const Value t205979[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3787, undefined, t205979, uint32_t(5)); });
(void)({ const Value t205980 = P14_87497; ({ const Value t205981[] = {h4_87499, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205980, NM(181), SITE(132158), t205981, uint32_t(2)); }); });
(void)({ const Value t205982 = P14_87497; ({ const Value t205983[] = {h4_87499, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205982, NM(236), SITE(132159), t205983, uint32_t(4)); }); });
(void)({ const Value t205984 = P14_87497; ({ const Value t205985[] = {h4_87499, Value(0.4), TX(1424), Value(0.8)}; invoke(t205984, NM(183), SITE(132160), t205985, uint32_t(4)); }); });
for (Walk t205986(listed({Value((-7.4)), Value(7.4)})); t205986.next();) { Value x_87502 = t205986.now();
(void)({ const Value t205987 = P14_87497; ({ const Value t205988[] = {({ const Value t205989[] = {x_87502, Value((-36.6)), Value(0.8)}; call(G.ov2_3786, undefined, t205989, uint32_t(3)); }), TX(2531)}; invoke(t205987, NM(181), SITE(132161), t205988, uint32_t(2)); }); });
}
Value y_87500 = ({ const Value t205990[] = {TX(10891)}; call(G.half2_3782, undefined, t205990, uint32_t(1)); });
(void)({ const Value t205991 = P14_87497; ({ const Value t205992[] = {y_87500, TX(2531)}; invoke(t205991, NM(181), SITE(132162), t205992, uint32_t(2)); }); });
(void)({ const Value t205993 = P14_87497; ({ const Value t205994[] = {y_87500, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205993, NM(236), SITE(132163), t205994, uint32_t(4)); }); });
(void)({ const Value t205995 = P14_87497; ({ const Value t205996[] = {y_87500, Value(0.4), TX(1424), Value(0.7)}; invoke(t205995, NM(183), SITE(132164), t205996, uint32_t(4)); }); });
(void)({ const Value t205997 = P14_87497; ({ const Value t205998[] = {({ const Value t205999[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3786, undefined, t205999, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205997, NM(96), SITE(132165), t205998, uint32_t(2)); }); });
(void)({ const Value t206000 = P14_87497; ({ const Value t206001[] = {({ const Value t206002[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3786, undefined, t206002, uint32_t(3)); }), TX(2549)}; invoke(t206000, NM(96), SITE(132166), t206001, uint32_t(2)); }); });
Value t_87501 = ({ const Value t206003[] = {TX(10892)}; call(G.half2_3782, undefined, t206003, uint32_t(1)); });
(void)({ const Value t206004 = P14_87497; ({ const Value t206005[] = {t_87501}; invoke(t206004, NM(181), SITE(132167), t206005, uint32_t(1)); }); });
(void)({ const Value t206006 = P14_87497; ({ const Value t206007[] = {t_87501, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206006, NM(236), SITE(132168), t206007, uint32_t(4)); }); });
(void)({ const Value t206008 = P14_87497; ({ const Value t206009[] = {t_87501, Value(0.45), TX(2505), Value(0.7)}; invoke(t206008, NM(183), SITE(132169), t206009, uint32_t(4)); }); });
return undefined;
}
// draw 125751
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88135 = c[0]; 

for (Walk t210184(listed({Value(14.0), Value(166.0), Value(270.0)})); t210184.next();) { Value a2_88146 = t210184.now();
(void)f15002(a2_88146, undefined, P14_88135);
}
(void)({ const Value t210185[] = {P14_88135, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3878, undefined, t210185, uint32_t(5)); });
(void)({ const Value t210186 = P14_88135; ({ const Value t210187[] = {({ const Value t210188[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3868, undefined, t210188, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210186, NM(183), SITE(133797), t210187, uint32_t(4)); }); });
(void)({ const Value t210189 = P14_88135; ({ const Value t210190[] = {({ const Value t210191[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210191, uint32_t(3)); }), TX(1423)}; invoke(t210189, NM(181), SITE(133798), t210190, uint32_t(2)); }); });
(void)({ const Value t210192 = P14_88135; ({ const Value t210193[] = {({ const Value t210194[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210194, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210192, NM(236), SITE(133799), t210193, uint32_t(4)); }); });
(void)({ const Value t210195 = P14_88135; ({ const Value t210196[] = {({ const Value t210197[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210197, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210195, NM(183), SITE(133800), t210196, uint32_t(4)); }); });
(void)({ const Value t210198 = P14_88135; ({ const Value t210199[] = {({ const Value t210200[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t210200, uint32_t(3)); }), TX(1424)}; invoke(t210198, NM(181), SITE(133801), t210199, uint32_t(2)); }); });
(void)({ const Value t210201 = P14_88135; ({ const Value t210202[] = {({ const Value t210203[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3868, undefined, t210203, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210201, NM(181), SITE(133802), t210202, uint32_t(2)); }); });
return undefined;
}
// front 125828
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88153 = c[0]; 
(void)({ const Value t210329 = P14_88153; ({ const Value t210330[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t210329, NM(539), SITE(133853), t210330, uint32_t(3)); }); });
(void)({ const Value t210331 = P14_88153; ({ const Value t210332[] = {TX(11770), TX(1424)}; invoke(t210331, NM(181), SITE(133854), t210332, uint32_t(2)); }); });
Value O2_88154 = ({ const Value t210333[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3865, undefined, t210333, uint32_t(1)); });
(void)({ const Value t210334[] = {P14_88153, O2_88154, Value(83.4), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.28)})}; call(G.shell3_3869, undefined, t210334, uint32_t(5)); });
(void)({ const Value t210335[] = {P14_88153, ({ const Value t210336[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3865, undefined, t210336, uint32_t(1)); }), ({ const Value t210337[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3865, undefined, t210337, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3870, undefined, t210335, uint32_t(6)); });
(void)({ const Value t210338 = P14_88153; ({ const Value t210339[] = {TX(11771), Value(1.0), TX(1424)}; invoke(t210338, NM(183), SITE(133855), t210339, uint32_t(3)); }); });
(void)({ const Value t210340 = P14_88153; ({ const Value t210341[] = {TX(11772), Value(1.0), TX(1424)}; invoke(t210340, NM(183), SITE(133856), t210341, uint32_t(3)); }); });
(void)({ const Value t210342 = P14_88153; ({ const Value t210343[] = {({ const Value t210344[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3865, undefined, t210344, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t210342, NM(236), SITE(133857), t210343, uint32_t(4)); }); });
(void)({ const Value t210345 = P14_88153; ({ const Value t210346[] = {TX(11773), Value(0.5), TX(2505), Value(0.8)}; invoke(t210345, NM(1805), SITE(133858), t210346, uint32_t(4)); }); });
(void)({ const Value t210347 = P14_88153; ({ const Value t210348[] = {TX(11774), TX(1416), Value(0.5)}; invoke(t210347, NM(181), SITE(133859), t210348, uint32_t(3)); }); });
(void)({ const Value t210349 = P14_88153; ({ const Value t210350[] = {TX(11775), TX(1424)}; invoke(t210349, NM(181), SITE(133860), t210350, uint32_t(2)); }); });
(void)({ const Value t210351[] = {P14_88153, TX(11776), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.28)}), listed({Value(0.7), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210351, uint32_t(5)); });
(void)({ const Value t210352 = P14_88153; ({ const Value t210353[] = {TX(11777), TX(1424)}; invoke(t210352, NM(181), SITE(133861), t210353, uint32_t(2)); }); });
for (Walk t210354(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t210354.next();) { Value y_88156 = t210354.now();
(void)({ const Value t210355 = P14_88153; ({ const Value t210356[] = {glue({TX(11778), y_88156, TX(11779), y_88156}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t210355, NM(183), SITE(133862), t210356, uint32_t(4)); }); });
}
(void)({ const Value t210357 = P14_88153; ({ const Value t210358[] = {TX(11780), Value(0.5), TX(2505), Value(0.7)}; invoke(t210357, NM(183), SITE(133863), t210358, uint32_t(4)); }); });
Value L3_88155 = TX(11781);
(void)({ const Value t210359 = P14_88153; ({ const Value t210360[] = {L3_88155, TX(1424)}; invoke(t210359, NM(96), SITE(133864), t210360, uint32_t(2)); }); });
(void)({ const Value t210361 = P14_88153; ({ const Value t210362[] = {TX(180), TX(11782), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t210361, NM(257), SITE(133865), t210362, uint32_t(3)); }); });
if (!truthy(({ const Value t210363[] = {P14_88153, TX(180)}; call(G.on2_3871, undefined, t210363, uint32_t(2)); }))) {
{
(void)({ const Value t210364 = P14_88153; ({ const Value t210365[] = {TX(11783), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t210364, NM(1806), SITE(133866), t210365, uint32_t(4)); }); });
(void)({ const Value t210366 = P14_88153; ({ const Value t210367[] = {({ const Value t210368[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3868, undefined, t210368, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t210366, NM(96), SITE(133867), t210367, uint32_t(3)); }); });
(void)({ const Value t210369 = P14_88153; ({ const Value t210370[] = {({ const Value t210371[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3868, undefined, t210371, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t210369, NM(96), SITE(133868), t210370, uint32_t(3)); }); });
}
}
{ double x_88157 = 44.2;
for (; (x_88157 < 63.4); (void)(x_88157 = (x_88157 + 1.7))) {
(void)({ const Value t210373 = P14_88153; ({ const Value t210374[] = {glue({TX(1643), Value(x_88157), TX(11784), Value(x_88157), TX(11785)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t210373, NM(1805), SITE(133869), t210374, uint32_t(4)); }); });
} }
(void)({ const Value t210375 = P14_88153; ({ const Value t210376[] = {TX(11786), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t210375, NM(1805), SITE(133870), t210376, uint32_t(4)); }); });
(void)({ const Value t210377 = P14_88153; ({ const Value t210378[] = {TX(11787), Value(0.7), TX(2505), Value(0.85)}; invoke(t210377, NM(183), SITE(133871), t210378, uint32_t(4)); }); });
(void)({ const Value t210379 = P14_88153; ({ const Value t210380[] = {({ const Value t210381[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3865, undefined, t210381, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210379, NM(236), SITE(133872), t210380, uint32_t(4)); }); });
(void)({ const Value t210382 = P14_88153; ({ const Value t210383[] = {({ const Value t210384[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210384, uint32_t(5)); }), TX(1424)}; invoke(t210382, NM(181), SITE(133873), t210383, uint32_t(2)); }); });
(void)({ const Value t210385 = P14_88153; ({ const Value t210386[] = {({ const Value t210387[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210387, uint32_t(5)); }), TX(1424)}; invoke(t210385, NM(96), SITE(133874), t210386, uint32_t(2)); }); });
(void)({ const Value t210388 = P14_88153; ({ const Value t210389[] = {({ const Value t210390[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3867, undefined, t210390, uint32_t(5)); }), TX(1424)}; invoke(t210388, NM(96), SITE(133875), t210389, uint32_t(2)); }); });
(void)({ const Value t210391 = P14_88153; ({ const Value t210392[] = {TX(1857), TX(11788)}; invoke(t210391, NM(257), SITE(133876), t210392, uint32_t(2)); }); });
(void)({ const Value t210393 = P14_88153; ({ const Value t210394[] = {({ const Value t210395[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3867, undefined, t210395, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t210393, NM(96), SITE(133877), t210394, uint32_t(2)); }); });
{ double x_88158 = 40.6;
for (; (x_88158 < 73.0); (void)(x_88158 = (x_88158 + 1.7))) {
(void)({ const Value t210397 = P14_88153; ({ const Value t210398[] = {glue({TX(1643), Value(x_88158), TX(11789), Value(x_88158), TX(11790)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210397, NM(1805), SITE(133878), t210398, uint32_t(4)); }); });
} }
(void)({ const Value t210399 = P14_88153; ({ const Value t210400[] = {TX(11791), Value(0.5), TX(2505), Value(0.65)}; invoke(t210399, NM(183), SITE(133879), t210400, uint32_t(4)); }); });
(void)({ const Value t210401 = P14_88153; ({ const Value t210402[] = {TX(11792), TX(1416)}; invoke(t210401, NM(181), SITE(133880), t210402, uint32_t(2)); }); });
(void)({ const Value t210403 = P14_88153; ({ const Value t210404[] = {TX(11792), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210403, NM(236), SITE(133881), t210404, uint32_t(4)); }); });
(void)({ const Value t210405 = P14_88153; ({ const Value t210406[] = {({ const Value t210407[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t210407, uint32_t(5)); }), TX(1424)}; invoke(t210405, NM(96), SITE(133882), t210406, uint32_t(2)); }); });
for (Walk t210408(listed({Value(14.0)})); t210408.next();) { Value x_88159 = t210408.now();
(void)({ const Value t210409 = P14_88153; ({ const Value t210410[] = {glue({TX(1643), Value((num(x_88159) - 1.4)), TX(11793), add(x_88159, Value(1.4)), TX(11793), add(x_88159, Value(2.0)), TX(11794), Value((num(x_88159) - 2.0)), TX(11795)}), TX(1446), Value(0.8)}; invoke(t210409, NM(96), SITE(133883), t210410, uint32_t(3)); }); });
}
(void)({ const Value t210411 = P14_88153; ({ const Value t210412[] = {({ const Value t210413[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3867, undefined, t210413, uint32_t(5)); }), TX(1424)}; invoke(t210411, NM(96), SITE(133884), t210412, uint32_t(2)); }); });
(void)({ const Value t210414 = P14_88153; ({ const Value t210415[] = {({ const Value t210416[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3867, undefined, t210416, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t210414, NM(96), SITE(133885), t210415, uint32_t(2)); }); });
{ double x_88160 = 45.4;
for (; (x_88160 < 57.0); (void)(x_88160 = (x_88160 + 1.6))) {
(void)({ const Value t210418 = P14_88153; ({ const Value t210419[] = {glue({TX(1643), Value(x_88160), TX(11796), Value(x_88160), TX(11797)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t210418, NM(1805), SITE(133886), t210419, uint32_t(4)); }); });
} }
(void)({ const Value t210420 = P14_88153; ({ const Value t210421[] = {({ const Value t210422[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3865, undefined, t210422, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210420, NM(236), SITE(133887), t210421, uint32_t(4)); }); });
(void)({ const Value t210423 = P14_88153; ({ const Value t210424[] = {TX(11798), Value(0.4), TX(2505), Value(0.5)}; invoke(t210423, NM(183), SITE(133888), t210424, uint32_t(4)); }); });
(void)({ const Value t210425 = P14_88153; ({ const Value t210426[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t210425, NM(573), SITE(133889), t210426, uint32_t(4)); }); });
return undefined;
}
// N5 130417
Value w15173(const Call& c) { (void)c;     Value v_89321 = c[0]; 
return Value(num(({ const Value t218560 = v_89321; ({ const Value t218561[] = {Value(2.0)}; invoke(t218560, NM(174), SITE(136917), t218561, uint32_t(1)); }); })));
}
// draw 130516
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89453 = c[0]; Value L3_89454 = c[1]; Value X_89455 = c[2]; 
const Value t218800 = listOf(({ const Value t218799[] = {P14_89453, L3_89454, X_89455, made(SHAPE(2086), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3956, undefined, t218799, uint32_t(4)); })); Value x_89456 = element(t218800, 0.0); Value y_89457 = element(t218800, 1.0);
(void)({ const Value t218801[] = {P14_89453, ({ const Value t218802[] = {Value((num(x_89456) * 0.8)), Value(0.0), Value((num(x_89456) * 0.62)), y_89457}; call(G.between4_3967, undefined, t218802, uint32_t(4)); }), Value(0.0), y_89457, Value(0.05)}; call(G.raise_3959, undefined, t218801, uint32_t(5)); });
(void)({ const Value t218803[] = {P14_89453, ({ const Value t218804[] = {Value((num(x_89456) * 0.8)), Value(0.0), Value((num(x_89456) * 0.62)), y_89457, Value((-2.0))}; call(G.two5_3965, undefined, t218804, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3958, undefined, t218803, uint32_t(4)); });
(void)({ const Value t218805[] = {P14_89453, ({ const Value t218806[] = {Value((num(x_89456) * 0.86)), Value(0.0), Value((num(x_89456) * 0.68)), y_89457, Value((-2.0))}; call(G.two5_3965, undefined, t218806, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3955, undefined, t218805, uint32_t(4)); });
(void)({ const Value t218807[] = {P14_89453, ({ const Value t218808[] = {Value((num(x_89456) * 1.32)), Value(0.0), Value((num(x_89456) * 1.24)), Value((num(y_89457) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218808, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t218807, uint32_t(4)); });
(void)({ const Value t218809[] = {P14_89453, Value((num(x_89456) * 1.36)), Value((num(x_89456) * 1.3)), Value(0.0), add(L3_89454, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218809, uint32_t(8)); });
(void)({ const Value t218810[] = {P14_89453, Value((num(x_89456) * 0.34)), Value(3.0)}; call(G.jets_3964, undefined, t218810, uint32_t(3)); });
return undefined;
}
// draw 130752
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89608 = c[0]; Value L3_89609 = c[1]; Value X_89610 = c[2]; 
const Value t219166 = listOf(({ const Value t219165[] = {P14_89608, L3_89609, X_89610, made(SHAPE(2086), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3956, undefined, t219165, uint32_t(4)); })); Value x_89611 = element(t219166, 0.0); Value y_89612 = element(t219166, 1.0); Value d_89613 = ({ const Value t219167[] = {Value((num(x_89611) * 0.2)), Value(0.0), Value((num(x_89611) * 0.05)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.between4_3967, undefined, t219167, uint32_t(5)); });
(void)({ const Value t219168[] = {P14_89608, d_89613, Value(0.0), Value((num(L3_89609) * 0.72)), Value(0.16)}; call(G.raise_3959, undefined, t219168, uint32_t(5)); });
(void)({ const Value t219169[] = {P14_89608, ({ const Value t219170[] = {Value((num(x_89611) * 0.2)), Value(0.0), Value((num(x_89611) * 0.05)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219170, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3958, undefined, t219169, uint32_t(4)); });
(void)({ const Value t219171[] = {P14_89608, ({ const Value t219172[] = {Value((num(x_89611) * 0.24)), Value(0.0), Value((num(x_89611) * 0.08)), Value((num(L3_89609) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219172, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219171, uint32_t(4)); });
(void)({ const Value t219173[] = {P14_89608, Value((num(x_89611) * 1.0)), Value((num(x_89611) * 0.92)), Value(0.0), add(L3_89609, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219173, uint32_t(8)); });
(void)({ const Value t219174[] = {P14_89608, Value((num(x_89611) * 0.22)), Value((num(x_89611) * 0.08)), Value(0.0), Value((num(L3_89609) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2104), {Value(3.0), Value(24.0)})}; call(G.swell_3953, undefined, t219174, uint32_t(8)); });
(void)({ const Value t219175[] = {P14_89608, ({ const Value t219176[] = {Value((num(x_89611) * 0.7)), Value((num(L3_89609) * 0.04)), Value((num(x_89611) * 0.56)), Value((num(L3_89609) * 0.7)), Value(6.0)}; call(G.two5_3965, undefined, t219176, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3958, undefined, t219175, uint32_t(4)); });
(void)({ const Value t219177[] = {P14_89608, Value((num(x_89611) * 0.47)), Value((num(L3_89609) * 0.07)), Value((num(L3_89609) * 0.21)), Value((num(x_89611) * 0.115)), Value(9.0)}; call(G.slits_3961, undefined, t219177, uint32_t(6)); });
return undefined;
}
// box 131089
Value w15281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89843 = c[0]; Value x12_89844 = c[1]; Value y02_89845 = c[2]; Value y12_89846 = c[3]; Value z0_89847 = c[4]; Value z1_89848 = c[5]; Value col_89849 = c[6]; 

(void)({ const Value t219654 = self; ({ const Value t219655[] = {listed({f15282(z0_89847, x02_89843, y02_89845, x12_89844, y12_89846), f15282(z1_89848, x02_89843, y02_89845, x12_89844, y12_89846)}), col_89849}; invoke(t219654, NM(3248), SITE(137162), t219655, uint32_t(2)); }); });
return undefined;
}
// tex 131313
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_90014 = c[0]; Value h4_90015 = c[1]; Value t219875 = c[2]; if (t219875.undef()) t219875 = Value(true); Value mips_90016 = t219875; 
Value t_90017 = made(SHAPE(2116), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0))), w_90014, h4_90015, mips_90016});
(void)({ const Value t219876 = self; ({ const Value t219877[] = {TX(13383), get(t_90017, NM(49), SITE(137287)), w_90014, h4_90015, mips_90016}; invoke(t219876, NM(967), SITE(137288), t219877, uint32_t(5)); }); });
return t_90017;
}
// function 131356
Value w15327(const Call& c) { (void)c;   const Value set7_90038 = c.fn->held_()[0];  Value l_90041 = c[0]; 
return Value(({ Value t219941 = get(l_90041, NM(49), SITE(137351)); equal(t219941, get(set7_90038, NM(78), SITE(137352))); }));
}
// constructor 132999
Value w15477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90861 = c[0]; 
(void)({ const Value t221991 = gl_90861; set(self, NM(312), t221991, SITE(139187)); t221991; });
(void)({ const bool t221992 = false; set(self, NM(101), Value(t221992), SITE(139188)); t221992; });
(void)({ const Value t221993 = made(SHAPE(2141), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3291), t221993, SITE(139189)); t221993; });
return self;
}
// constructor 133156
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222263 = Value(array()); set(self, NM(183), t222263, SITE(139456)); t222263; });
(void)({ const Value t222264 = null; set(self, NM(846), t222264, SITE(139457)); t222264; });
(void)({ const double t222265 = 0.0; set(self, NM(544), Value(t222265), SITE(139458)); t222265; });
(void)({ const double t222266 = 0.0; set(self, NM(604), Value(t222266), SITE(139459)); t222266; });
(void)({ const Value t222267 = null; set(self, NM(167), t222267, SITE(139460)); t222267; });
(void)({ const double t222268 = 0.0; set(self, NM(112), Value(t222268), SITE(139461)); t222268; });
(void)({ const double t222269 = 0.0; set(self, NM(2718), Value(t222269), SITE(139462)); t222269; });
(void)({ const double t222270 = 0.0; set(self, NM(84), Value(t222270), SITE(139463)); t222270; });
(void)({ const double t222271 = 0.0; set(self, NM(2755), Value(t222271), SITE(139464)); t222271; });
(void)({ const double t222273 = ({ const double t222272 = 0.0; set(self, NM(3305), Value(t222272), SITE(139465)); t222272; }); set(self, NM(3306), Value(t222273), SITE(139466)); t222273; });
return self;
}
// rolls 133228
Value w15497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90997 = c[0]; 
if (({ Value t222593 = get(o_90997, NM(1125), SITE(139758)); !equal(t222593, get(self, NM(123), SITE(139759))); })) {
{
double u_90998 = (less(get(o_90997, NM(114), SITE(139760)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222600 = ((less(get(self, NM(2413), SITE(139766)), Value(0.0), 1) && (std::fabs(({ Value t222599 = get(o_90997, NM(77), SITE(139767)); (num(t222599) - num(({ const Value t222598 = get(o_90997, NM(98), SITE(139768)); !t222598.none() ? t222598 : get(o_90997, NM(77), SITE(139769)); }))); })) < 3.0)) ? Value(({ double t222596 = (({ Value t222595 = get(o_90997, NM(77), SITE(139761)); (num(t222595) - num(({ const Value t222594 = get(o_90997, NM(98), SITE(139762)); !t222594.none() ? t222594 : get(o_90997, NM(77), SITE(139763)); }))); }) * u_90998); (t222596 / num(get(self, NM(2413), SITE(139764)))); })) : ({ const Value t222597 = get(o_90997, NM(1167), SITE(139765)); truthy(t222597) ? t222597 : Value(0.0); })); set(o_90997, NM(1167), t222600, SITE(139770)); t222600; });
(void)({ const Value t222601 = get(o_90997, NM(77), SITE(139771)); set(o_90997, NM(98), t222601, SITE(139772)); t222601; });
(void)({ const Value t222602 = get(self, NM(123), SITE(139773)); set(o_90997, NM(1125), t222602, SITE(139774)); t222602; });
}
}
return undefined;
}
// far7 134009
Value f15566(Value c2_91385, double k_91386, Value K_91367, Value L3_91368) { 
return ({ const Value t223394 = K_91367; ({ const Value t223395[] = {c2_91385, get(L3_91368, NM(274), SITE(140450)), Value(k_91386)}; invoke(t223394, NM(234), SITE(140451), t223395, uint32_t(3)); }); });
}
// facing 134696
Value w15634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91799 = c[0]; Value turn5_91800 = c[1]; Value who4_91801 = c[2]; 
double c2_91802 = ({ double t224752 = std::fabs(({ double t224747 = ({ Value t224745 = element(turn5_91800, 8.0); (num(t224745) * num(element(at14_91799, 0.0))); }); (t224747 + ({ Value t224746 = element(turn5_91800, 10.0); (num(t224746) * num(element(at14_91799, 2.0))); })); })); (t224752 / ({ const double t224751 = ({ double t224750 = ({ Value t224748 = element(turn5_91800, 8.0); Jhypot(num(t224748), num(element(turn5_91800, 10.0))); }); (t224750 * ({ Value t224749 = element(at14_91799, 0.0); Jhypot(num(t224749), num(element(at14_91799, 2.0))); })); }); truthy(t224751) ? t224751 : 1.0; })); });
if (!truthy(who4_91801)) {
return ({ const Value t224753[] = {Value(c2_91802), Value(0.77), Value(0.82)}; call(G.ease_225, undefined, t224753, uint32_t(3)); });
}
Value t_91803 = ({ const Value t224754 = get(get(self, NM(979), SITE(141668)), NM(123), SITE(141669)); truthy(t224754) ? t224754 : Value(0.0); }); Value w_91804 = ({ const Value t224756 = who4_91801; Value t224755 = get(t224756, NM(3357), SITE(141670)); if (!truthy(t224755)) { t224755 = made(SHAPE(2172), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t224756, NM(3357), t224755, SITE(141671)); } t224755; }); double d_91805 = (num(t_91803) - num(get(w_91804, NM(122), SITE(141672))));
if (((d_91805 < 0.0) || (d_91805 > 0.6))) {
{
(void)({ const double t224758 = ({ const double t224757 = ((c2_91802 > 0.79) ? 1.0 : 0.0); set(w_91804, NM(167), Value(t224757), SITE(141673)); t224757; }); set(w_91804, NM(504), Value(t224758), SITE(141674)); t224758; });
(void)({ const double t224759 = (-9.0); set(w_91804, NM(53), Value(t224759), SITE(141675)); t224759; });
}
} else {
if (truthy(d_91805)) {
{
Value to_91806 = ((c2_91802 > 0.87) ? Value(1.0) : ((c2_91802 < 0.7) ? Value(0.0) : get(w_91804, NM(504), SITE(141676))));
if ((!equal(to_91806, get(w_91804, NM(504), SITE(141677))) && (((((num(t_91803) - num(get(w_91804, NM(53), SITE(141678)))) > 1.2) || less(t_91803, get(w_91804, NM(53), SITE(141679)), 0)) || (c2_91802 > 0.96)) || (c2_91802 < 0.3)))) {
{
(void)({ const Value t224760 = to_91806; set(w_91804, NM(504), t224760, SITE(141680)); t224760; });
(void)({ const Value t224761 = t_91803; set(w_91804, NM(53), t224761, SITE(141681)); t224761; });
}
}
(void)({ const Value t224762 = w_91804; const Value t224764 = get(t224762, NM(167), SITE(141682)); const Value t224765 = add(t224764, ({ const Value t224766[] = {Value(({ Value t224767 = get(w_91804, NM(504), SITE(141683)); (num(t224767) - num(get(w_91804, NM(167), SITE(141684)))); })), Value(((-d_91805) / 0.15)), Value((d_91805 / 0.15))}; call(G.clamp4_222, undefined, t224766, uint32_t(3)); })); set(t224762, NM(167), t224765, SITE(141685)); t224765; });
}
}
}
(void)({ const Value t224768 = t_91803; set(w_91804, NM(122), t224768, SITE(141686)); t224768; });
return get(w_91804, NM(167), SITE(141687));
}
// function 135625
Value w15732(const Call& c) { (void)c;   const Value r_92292 = c.fn->held_()[0];  Value q2_92293 = c[0]; Value i_92294 = c[1]; 
return listed({({ Value t226159 = element(r_92292, 0.0); add(t226159, Value((4.0 * std::cos((num(i_92294) * 0.628))))); }), ({ Value t226160 = element(r_92292, 1.0); add(t226160, Value((4.0 * std::sin((num(i_92294) * 0.628))))); })});
}
// camera 139159
Value w16007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93507 = c[0]; Value dt_93508 = c[1]; 
Value c2_93509 = get(self, NM(1343), SITE(145571)); Value g_93510 = get(self, NM(3158), SITE(145572)); Value k_93511 = get(self, NM(56), SITE(145573)); bool big3_93512 = (equal(k_93511, TX(1285)) || equal(k_93511, TX(8798))); bool small11_93513 = (equal(k_93511, TX(1226)) || equal(k_93511, TX(3888))); Value d_93514 = get(self, NM(237), SITE(145574)); Value v_93515 = get(self, NM(167), SITE(145575)); Value ph_93516 = ({ const Value t230505 = get(t_93507, NM(1756), SITE(145576)); truthy(t230505) ? t230505 : Value(0.0); }); double m3_93517 = (truthy(({ const Value t230507 = get(self, NM(1659), SITE(145580)); !truthy(t230507) ? t230507 : Value(!truthy(get(get(self, NM(1659), SITE(145581)), NM(860), SITE(145582)))); })) ? ({ Value t230506 = get(get(self, NM(1659), SITE(145577)), NM(7), SITE(145578)); (num(t230506) - num(get(self, NM(532), SITE(145579)))); }) : 0.0);
Value zoom_93518 = Value(1.0); Value off3_93519 = Value(0.0); Value at14_93520 = Value(0.36); double fast_93521 = 2.6;
if (less(get(self, NM(422), SITE(145583)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230509 = ({ const Value t230508 = get(self, NM(75), SITE(145584)); !truthy(t230508) ? t230508 : Value(less(ph_93516, Value(2.0), 0)); }); !truthy(t230509) ? t230509 : Value(less(get(self, NM(532), SITE(145585)), Value(3.0), 0)); }))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.0 : (small11_93513 ? 1.8 : 1.35))));
(void)(at14_93520 = Value(0.6));
}
} else {
if ((equal(ph_93516, Value(2.0)) && less(get(self, NM(532), SITE(145586)), Value(14.0), 0))) {
{
Value f4_93523 = ({ const Value t230510[] = {Value((num(get(self, NM(532), SITE(145587))) / 14.0))}; call(G.clamp18_4206, undefined, t230510, uint32_t(1)); });
(void)(zoom_93518 = ({ const Value t230511[] = {Value((small11_93513 ? 1.8 : 1.35)), Value(1.0), f4_93523}; call(G.mix13_4207, undefined, t230511, uint32_t(3)); }));
(void)(at14_93520 = ({ const Value t230512[] = {Value(0.5), Value(0.36), f4_93523}; call(G.mix13_4207, undefined, t230512, uint32_t(3)); }));
(void)(fast_93521 = 4.0);
}
} else {
if (truthy(({ const Value t230514 = ({ const Value t230513 = get(self, NM(1773), SITE(145588)); !truthy(t230513) ? t230513 : Value(!truthy(get(get(self, NM(1773), SITE(145589)), NM(2089), SITE(145590)))); }); !truthy(t230514) ? t230514 : Value(less(v_93515, Value(3.0), 1)); }))) {
(void)(at14_93520 = Value(0.52));
} else {
if (truthy(({ const Value t230516 = get(self, NM(1982), SITE(145591)); !truthy(t230516) ? t230516 : ({ const double t230515 = m3_93517; truthy(t230515) ? Value(t230515) : Value(less(get(get(self, NM(1982), SITE(145592)), NM(122), SITE(145593)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.4 : 1.75)));
(void)(at14_93520 = Value(0.56));
(void)(off3_93519 = (truthy(m3_93517) ? ({ const Value t230517[] = {({ const Value t230518[] = {Value((num(d_93514) - 1.2)), Value(m3_93517), Value(0.55)}; call(G.mix13_4207, undefined, t230518, uint32_t(3)); }), Value((num(d_93514) - 14.0)), d_93514}; call(G.clamp18_4206, undefined, t230517, uint32_t(3)); }) : Value((num(d_93514) - 0.6))));
(void)(fast_93521 = (less(get(get(self, NM(1982), SITE(145594)), NM(122), SITE(145595)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93517 < (num(d_93514) - 14.0))) {
(void)(zoom_93518 = Value(1.0));
}
if ((equal(k_93511, TX(1226)) && less(get(get(self, NM(1982), SITE(145596)), NM(122), SITE(145597)), Value(4.0), 0))) {
(void)(off3_93519 = Value((num(d_93514) - 0.3)));
}
}
} else {
if (truthy(m3_93517)) {
{
(void)(zoom_93518 = Value(((m3_93517 < (-14.0)) ? 1.0 : (big3_93512 ? 1.4 : 1.75))));
(void)(off3_93519 = ({ const Value t230519[] = {({ const Value t230520[] = {Value((({ Value t230521 = get(g_93510, NM(534), SITE(145598)); (num(t230521) - num(get(g_93510, NM(532), SITE(145599)))); }) / 2.0)), Value(m3_93517), Value(0.55)}; call(G.mix13_4207, undefined, t230520, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4206, undefined, t230519, uint32_t(3)); }));
(void)(at14_93520 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2857), SITE(145600)))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.4 : 1.7)));
(void)(off3_93519 = Value((({ Value t230522 = get(g_93510, NM(534), SITE(145601)); (num(t230522) - num(get(g_93510, NM(532), SITE(145602)))); }) / 2.0)));
(void)(at14_93520 = Value(0.5));
}
} else {
if (truthy(({ const Value t230523 = get(self, NM(2095), SITE(145603)); !truthy(t230523) ? t230523 : Value(less(get(get(self, NM(2095), SITE(145604)), NM(122), SITE(145605)), Value(40.0), 0)); }))) {
{
(void)(zoom_93518 = Value(1.0));
(void)(off3_93519 = ({ double t230525 = ({ Value t230524 = get(g_93510, NM(534), SITE(145606)); (num(t230524) - num(get(g_93510, NM(532), SITE(145607)))); }); add(Value(t230525), get(get(self, NM(2095), SITE(145608)), NM(1448), SITE(145609))); }));
(void)(at14_93520 = Value(0.5));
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
double f3_93522 = (1.0 - std::exp(({ double t230526 = (-num(dt_93508)); (t230526 * fast_93521); })));
(void)({ const Value t230528 = ({ const Value t230527[] = {get(c2_93509, NM(1340), SITE(145610)), zoom_93518, Value(f3_93522)}; call(G.mix13_4207, undefined, t230527, uint32_t(3)); }); set(c2_93509, NM(1340), t230528, SITE(145611)); t230528; });
(void)({ const Value t230530 = ({ const Value t230529[] = {get(c2_93509, NM(53), SITE(145612)), at14_93520, Value(f3_93522)}; call(G.mix13_4207, undefined, t230529, uint32_t(3)); }); set(c2_93509, NM(53), t230530, SITE(145613)); t230530; });
(void)({ const Value t230532 = ({ const Value t230531[] = {get(c2_93509, NM(854), SITE(145614)), off3_93519, Value(f3_93522)}; call(G.mix13_4207, undefined, t230531, uint32_t(3)); }); set(c2_93509, NM(854), t230532, SITE(145615)); t230532; });
(void)({ const Value t230534 = ({ Value t230533 = get(self, NM(532), SITE(145616)); add(t230533, get(c2_93509, NM(854), SITE(145617))); }); set(c2_93509, NM(3415), t230534, SITE(145618)); t230534; });
(void)({ const double t230535 = Jmax(num(add(get(g_93510, NM(428), SITE(145619)), Value(0.5))), 2.2); set(c2_93509, NM(1001), Value(t230535), SITE(145620)); t230535; });
return undefined;
}
// swapped 139514
Value w16019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93657 = c[0]; Value ox_93658 = c[1]; Value y_93659 = c[2]; Value k_93660 = c[3]; Value o_93661 = c[4]; Value look7_93662 = c[5]; 
Value room8_93663 = ({ const Value t230937 = look7_93662; !truthy(t230937) ? t230937 : Value(isIn(TX(13745), look7_93662)); });
if (truthy(({ const Value t230941 = room8_93663; !truthy(t230941) ? t230941 : ({ const Value t230940 = ({ const Value t230938 = get(look7_93662, NM(1116), SITE(146015)); truthy(t230938) ? t230938 : get(self, NM(540), SITE(146016)); }); truthy(t230940) ? t230940 : ({ const Value t230939[] = {get(self, NM(909), SITE(146017))}; call(G.doomed_1592, undefined, t230939, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230945 = get(self, NM(909), SITE(146018)); f1787(x_93657, t230945, ox_93658, y_93659, k_93660, made(SHAPE(2212), {get(o_93661, NM(169), SITE(146019)), Value(less(({ const Value t230942 = get(get(self, NM(939), SITE(146020)), NM(0), SITE(146021)); truthy(t230942) ? t230942 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230943 = global(NM(1028), SITE(146022)); invoke(t230943, NM(939), SITE(146023), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1021), SITE(146024)), (truthy(room8_93663) ? ({ const Value t230944 = get(self, NM(1279), SITE(146025)); truthy(t230944) ? t230944 : Value(0.0); }) : Value(0.0)), get(self, NM(3484), SITE(146026))})); });
return undefined;
}
// level 141058
Value w16132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94520 = c[0]; Value box10_94521 = c[1]; Value q2_94522 = c[2]; 
if (!truthy(get(q2_94522, NM(1343), SITE(147879)))) {
return get(q2_94522, NM(274), SITE(147880));
}
if (({ Value t233018 = get(box10_94521, NM(182), SITE(147881)); less(t233018, Value((num(get(box10_94521, NM(4), SITE(147882))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94523 = ({ const Value t233019 = get(q2_94522, NM(188), SITE(147883)); !t233019.none() ? t233019 : Value(6.0); }); Value C5_94524 = ({ const bool t233023 = equal(get(q2_94522, NM(1343), SITE(147884)), Value(2.0)); !t233023 ? Value(t233023) : ({ Value t233021; t233021 = ({ const Value t233022 = element(G.ENDS_3971, i_94520); if (t233022.none()) goto L233020; get(t233022, NM(1451), SITE(147885)); }); L233020: t233021; }); }); Value D9_94525 = ({ Value t233025; t233025 = ({ const Value t233026 = C5_94524; if (t233026.none()) goto L233024; get(t233026, NM(2054), SITE(147886)); }); L233024: t233025; });
if (truthy(({ const Value t233027 = C5_94524; !truthy(t233027) ? t233027 : Value(!truthy(D9_94525)); }))) {
return ({ 0.0; undefined; });
}
double y_94526 = (truthy(C5_94524) ? ({ double t233035 = ({ double t233031 = (num(get(box10_94521, NM(182), SITE(147887))) - num(foot8_94523)); (t233031 - ({ double t233030 = ({ double t233028 = (num(element(D9_94525, 2.0)) * 1.16); (t233028 - num(element(D9_94525, 1.0))); }); (t233030 * num(({ const Value t233029[] = {box10_94521}; call(G.scaleOf_4299, undefined, t233029, uint32_t(1)); }))); })); }); Jmin(t233035, (-num(({ const Value t233032 = G.Cab_4172; ({ const Value t233033[] = {i_94520, box10_94521, ({ const Value t233034[] = {box10_94521}; call(G.scaleOf_4299, undefined, t233034, uint32_t(1)); }), made(SHAPE(2224), {Value(1.0), Value(function(w16133, "floor", 2, {foot8_94523, box10_94521}, 2))})}; invoke(t233032, NM(3513), SITE(147888), t233033, uint32_t(4)); }); })))); }) : ({ double t233036 = (num(get(box10_94521, NM(182), SITE(147889))) - num(foot8_94523)); (t233036 - (0.29 * num(get(box10_94521, NM(4), SITE(147890))))); }));
Value low9_94527 = ({ const Value t233037[] = {Value((y_94526 / num(get(box10_94521, NM(182), SITE(147891))))), Value((truthy(C5_94524) ? 0.26 : 0.4)), Value((truthy(C5_94524) ? 0.64 : (truthy(({ const Value t233038[] = {i_94520}; call(G.lensOf_4188, undefined, t233038, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4297, undefined, t233037, uint32_t(3)); });
double up6_94528 = ({ double t233040 = ({ Value t233039 = get(self, NM(380), SITE(147892)); (num(t233039) * num(get(self, NM(380), SITE(147893)))); }); (t233040 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147894)))))); }); double high4_94529 = Jmin(num(low9_94527), G.HIGH4_4301);
if (truthy(({ const Value t233043 = ({ const Value t233042 = C5_94524; !truthy(t233042) ? t233042 : ({ const Value t233041 = get(q2_94522, NM(470), SITE(147895)); truthy(t233041) ? t233041 : Value(less(get(self, NM(380), SITE(147896)), Value(0.0), 1)); }); }); !truthy(t233043) ? t233043 : Value(less(Value(high4_94529), low9_94527, 0)); }))) {
(void)({ const Value t233044 = listed({Value((high4_94529 * num(get(box10_94521, NM(182), SITE(147897))))), Value((num(low9_94527) * num(get(box10_94521, NM(182), SITE(147898)))))}); set(self, NM(168), t233044, SITE(147899)); t233044; });
}
return (truthy(C5_94524) ? add(low9_94527, Value(((high4_94529 - num(low9_94527)) * up6_94528))) : low9_94527);
}
// tone3 141152
Value f16150(Value v_94604, Value r_94593, double kin3_94595) { 
Value a2_94605 = ({ const Value t233342 = get(r_94593, NM(271), SITE(148235)); ({ const Value t233343[] = {v_94604}; invoke(t233342, NM(267), SITE(148236), t233343, uint32_t(1)); }); });
return ((kin3_94595 > 0.0) ? ({ const Value t233344 = a2_94605; ({ const Value t233345[] = {Value(function(w16151, "", 2, {v_94604, Value(kin3_94595)}, 2))}; invoke(t233344, NM(16), SITE(148237), t233345, uint32_t(1)); }); }) : a2_94605);
}
Value w16150(const Call& c) { (void)c; const Value r_94593 = c.fn->held_()[0]; const double kin3_94595 = num(c.fn->held_()[1]); return Value(f16150(c[0], r_94593, kin3_94595)); }
// wear 141332
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94684 = restArgs(c, 0); 
(void)({ Arr* t233503 = array(1); spread(t233503, a2_94684); const Value t233503r = call(G.wear_74, undefined, t233503->a, uint32_t(t233503->n)); keep(t233503); t233503r; });
return undefined;
}
// line 141653
Value w16185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94821 = c[0]; Value e_94822 = c[1]; Value y_94823 = c[2]; Value m3_94824 = c[3]; 
Value cab3_94825 = ({ const Value t234166 = ({ const Value t234164 = get(get(global(NM(5), SITE(149064)), NM(6), SITE(149065)), NM(18), SITE(149066)); ({ const Value t234165[] = {TX(4824)}; invoke(t234164, NM(2345), SITE(149067), t234165, uint32_t(1)); }); }); !truthy(t234166) ? t234166 : get(self, NM(1475), SITE(149068)); }); Value x_94826 = (truthy(cab3_94825) ? Value(({ double t234169 = (num(e_94822) - 210.0); Jmin(t234169, num(({ const Value t234167 = get(self, NM(1475), SITE(149069)); ({ const Value t234168[] = {l_94821, Value((num(y_94823) - 17.0)), e_94822, y_94823, Value(1.0)}; invoke(t234167, NM(470), SITE(149070), t234168, uint32_t(5)); }); }))); })) : l_94821);
return made(SHAPE(2251), {x_94826, Value((num(e_94822) - num(x_94826))), y_94823, Value((num(e_94822) - num((truthy(m3_94824) ? (truthy(cab3_94825) ? Value(Jmin(num(x_94826), num(({ const Value t234170 = get(self, NM(1475), SITE(149071)); ({ const Value t234171[] = {m3_94824, Value((num(y_94823) - 17.0)), x_94826, y_94823, Value(1.0)}; invoke(t234170, NM(470), SITE(149072), t234171, uint32_t(5)); }); })))) : m3_94824) : x_94826))))});
}
// function 143473
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236318 = false; set(self, NM(3631), Value(t236318), SITE(151151)); t236318; });
return undefined;
}
// function 143747
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value((({ double t236867 = ({ Value t236864 = ({ Value t236860 = ({ const Value t236857 = e_95527; ({ const Value t236858[] = {TX(155)}; invoke(t236857, NM(53), SITE(151602), t236858, uint32_t(1)); }); }); add(t236860, Value((0.35 * num(({ const Value t236859[] = {e_95527, TX(6409), TX(2022)}; call(G.at12_4391, undefined, t236859, uint32_t(3)); }))))); }); (num(t236864) * num(({ Value t236863 = ({ const Value t236861 = e_95527; ({ const Value t236862[] = {Value((-6.0)), Value(0.0)}; invoke(t236861, NM(377), SITE(151603), t236862, uint32_t(2)); }); }); add(t236863, Value((0.2 * num(get(e_95527, NM(326), SITE(151604)))))); }))); }); (t236867 * num(({ const Value t236865 = e_95527; ({ const Value t236866[] = {Value(60.0), Value(165.0)}; invoke(t236865, NM(395), SITE(151605), t236866, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143823
Value w16515(const Call& c) { Globals& G = *now_; (void)c;     Value e_95597 = c[0]; 
return Value((({ Value t237345 = ({ const Value t237342[] = {e_95597, TX(14034), TX(1903), TX(14035), TX(14036), TX(8207)}; call(G.at12_4391, undefined, t237342, uint32_t(6)); }); (num(t237345) * num(({ Value t237344 = ({ double t237343 = (0.7 * num(get(e_95597, NM(263), SITE(151835)))); add(Value(t237343), get(e_95597, NM(3664), SITE(151836))); }); add(t237344, Value((0.5 * num(get(e_95597, NM(326), SITE(151837)))))); }))); }) * 0.9));
}
// function 143838
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value e_95612 = c[0]; 
return Value((({ Value t237433 = ({ Value t237431 = ({ const Value t237428 = e_95612; ({ const Value t237429[] = {TX(8156)}; invoke(t237428, NM(53), SITE(151880), t237429, uint32_t(1)); }); }); add(t237431, ({ const Value t237430[] = {e_95612, TX(8208)}; call(G.at12_4391, undefined, t237430, uint32_t(2)); })); }); (num(t237433) * num(({ Value t237432 = get(e_95612, NM(263), SITE(151881)); add(t237432, Value((0.5 * num(get(e_95612, NM(3664), SITE(151882)))))); }))); }) * 0.35));
}
// function 143953
Value w16630(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value(1.0);
}
// function 144038
Value w16666(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value((({ double t238284 = ({ Value t238281 = get(e_95756, NM(1620), SITE(152263)); (num(t238281) * num(({ Value t238280 = ({ Value t238279 = get(e_95756, NM(326), SITE(152264)); add(t238279, get(e_95756, NM(3664), SITE(152265))); }); add(t238280, Value((0.3 * num(get(e_95756, NM(263), SITE(152266)))))); }))); }); (t238284 * num(({ const Value t238282 = e_95756; ({ const Value t238283[] = {Value(120.0), Value(190.0)}; invoke(t238282, NM(395), SITE(152267), t238283, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144064
Value w16691(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ Value t238485 = ({ Value t238482 = ({ Value t238481 = get(e_95781, NM(3664), SITE(152372)); add(t238481, Value((0.5 * num(get(e_95781, NM(3663), SITE(152373)))))); }); add(t238482, Value((0.3 * num(get(e_95781, NM(326), SITE(152374)))))); }); (num(t238485) * num(({ const Value t238483 = e_95781; ({ const Value t238484[] = {Value(125.0), Value(250.0)}; invoke(t238483, NM(395), SITE(152375), t238484, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144883
Value w16875(const Call& c) { (void)c;     Value v_96212 = c[0]; 
return ({ const Value t240408 = get(get(v_96212, NM(221), SITE(153944)), NM(53), SITE(153945)); !truthy(t240408) ? t240408 : Value(!truthy(({ Value t240405; t240405 = ({ const Value t240406 = get(get(v_96212, NM(221), SITE(153946)), NM(167), SITE(153947)); if (t240406.none()) goto L240404; ({ const Value t240407[] = {TX(1395)}; invoke(t240406, NM(1059), SITE(153948), t240407, uint32_t(1)); }); }); L240404: t240405; }))); });
}
// add10 145620
Value f16957(Value from3_96519, double len2_96520, Value k2_96521, double tau_96522, double rise_96523, Value R3_96511, double n3_96512, Value G16_96513) { 
double q2_96524 = std::exp(((-1.0) / (num(R3_96511) * tau_96522)));
Value v_96525 = k2_96521;
{ double i_96526 = std::ceil((num(from3_96519) * num(R3_96511))); double j_96527 = 0.0; double m3_96528 = Jmin(n3_96512, (i_96526 + len2_96520));
for (; (i_96526 < m3_96528); (i_96526 = (i_96526 + 1.0)), (j_96527 = (j_96527 + 1.0))) {
{
(void)({ const Value t241646 = G16_96513; const Value t241647 = Value(i_96526); const Value t241648 = element(t241646, t241647); const Value t241649 = add(t241648, ((j_96527 < rise_96523) ? Value((({ Value t241650 = v_96525; (num(t241650) * j_96527); }) / rise_96523)) : v_96525)); put(t241646, t241647, t241649); t241649; });
(void)(v_96525 = Value((num(v_96525) * q2_96524)));
}
} }
return undefined;
}
// bedOn 145694
static Sleeper g16961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96556 = c[0]; 
Value id_96557 = k_96556; Value c2_96558 = get(self, NM(1992), SITE(155204)); Value b_96559 = ({ Value t241697 = get(self, NM(289), SITE(155206)); Value t241698 = k_96556; ({ const Value t241696 = made(SHAPE(2343), {k_96556, get(self, NM(122), SITE(155205))}); put(t241697, t241698, t241696); t241696; }); }); Value dr_96560 = ({ Value t241700; t241700 = ({ const Value t241702 = ({ Value t241701 = get(self, NM(1405), SITE(155207)); element(t241701, k_96556); }); if (t241702.none()) goto L241699; get(t241702, NM(217), SITE(155208)); }); L241699: t241700; });
if (truthy(dr_96560)) {
(void)(k_96556 = (equal(get(dr_96560, NM(135), SITE(155210)), TX(3782)) ? null : get(dr_96560, NM(135), SITE(155209))));
} else {
if (!truthy(({ Value t241703 = get(self, NM(3577), SITE(155211)); element(t241703, k_96556); }))) {
(void)(k_96556 = element(({ const Value t241704 = self; ({ const Value t241705[] = {k_96556}; invoke(t241704, NM(2808), SITE(155212), t241705, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96561 = (equal(({ Value t241711; t241711 = ({ const Value t241712 = dr_96560; if (t241712.none()) goto L241710; get(t241712, NM(135), SITE(155217)); }); L241710: t241711; }), TX(3782)) ? ({ const Value t241708 = ({ const Value t241706 = global(NM(50), SITE(155213)); ({ const Value t241707[] = {get(self, NM(3707), SITE(155214))}; invoke(t241706, NM(442), SITE(155215), t241707, uint32_t(1)); }); }); ({ const Value t241709[] = {Value(function(w16962, "", 1, {self}, 2))}; invoke(t241708, NM(52), SITE(155216), t241709, uint32_t(1)); }); }) : null); Value m3_96562 = (truthy(tune_96561) ? made(SHAPE(2344), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241713 = get(self, NM(3577), SITE(155218)); element(t241713, k_96556); }));
if (truthy(({ const bool t241715 = !truthy(m3_96562); t241715 ? Value(t241715) : ({ const Value t241714 = tune_96561; !truthy(t241714) ? t241714 : Value(!truthy(lengthOf(tune_96561, SITE(155219)))); }); }))) {
{
(void)({ const Value t241716 = add(get(self, NM(122), SITE(155220)), Value(60.0)); set(b_96559, NM(1559), t241716, SITE(155221)); t241716; });
co_return undefined;
}
}
Value buf2_96563 = (co_await Wait{({ const Value t241717 = self; ({ const Value t241718[] = {(truthy(tune_96561) ? add(TX(14117), element(tune_96561, ({ double t241719 = std::fabs(Jround(num(get(dr_96560, NM(7), SITE(155222))))); Jmod(t241719, num(lengthOf(tune_96561, SITE(155223)))); }))) : k_96556)}; invoke(t241717, NM(3647), SITE(155224), t241718, uint32_t(1)); }); })});
(void)({ id_96557; undefined; });
if (truthy(({ const Value t241720 = get(b_96559, NM(2132), SITE(155225)); truthy(t241720) ? t241720 : Value(!equal(c2_96558, get(self, NM(1992), SITE(155226)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96563)) {
{
(void)({ const Value t241721 = add(get(self, NM(122), SITE(155227)), Value(20.0)); set(b_96559, NM(1559), t241721, SITE(155228)); t241721; });
co_return undefined;
}
}
if (truthy(({ const Value t241724 = dr_96560; truthy(t241724) ? t241724 : ({ const Value t241722 = get(get(self, NM(3711), SITE(155229)), NM(3668), SITE(155230)); ({ const Value t241723[] = {Value(function(w16963, "", 1, {b_96559}, 2))}; invoke(t241722, NM(55), SITE(155231), t241723, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241725 = self; ({ const Value t241726[] = {b_96559, buf2_96563, ({ const Value t241727 = get(m3_96562, NM(937), SITE(155232)); truthy(t241727) ? t241727 : listed({Value(0.02), Value((num(get(buf2_96563, NM(3652), SITE(155233))) - 0.02))}); }), dr_96560}; invoke(t241725, NM(299), SITE(155234), t241726, uint32_t(4)); }); });
}
Value s2_96564 = ({ const Value t241728 = c2_96558; invoke(t241728, NM(3648), SITE(155235), nullptr, uint32_t(0)); }); Value g_96565 = ({ const Value t241729 = c2_96558; invoke(t241729, NM(3643), SITE(155236), nullptr, uint32_t(0)); }); const Value t241730 = listOf(get(m3_96562, NM(937), SITE(155237))); Value i_96566 = element(t241730, 0.0); Value o_96567 = element(t241730, 1.0);
(void)({ const Value t241731 = buf2_96563; set(s2_96564, NM(1662), t241731, SITE(155238)); t241731; });
(void)({ const bool t241732 = true; set(s2_96564, NM(937), Value(t241732), SITE(155239)); t241732; });
(void)({ const Value t241733 = i_96566; set(s2_96564, NM(3657), t241733, SITE(155240)); t241733; });
(void)({ const Value t241734 = o_96567; set(s2_96564, NM(3658), t241734, SITE(155241)); t241734; });
(void)({ const double t241735 = 0.0; set(get(g_96565, NM(627), SITE(155242)), NM(495), Value(t241735), SITE(155243)); t241735; });
Value end_96568 = s2_96564;
if (truthy(get(self, NM(917), SITE(155244)))) {
{
(void)(end_96568 = ({ const Value t241736 = c2_96558; invoke(t241736, NM(3644), SITE(155245), nullptr, uint32_t(0)); }));
(void)({ const Value t241737 = TX(13999); set(end_96568, NM(89), t241737, SITE(155246)); t241737; });
(void)({ const double t241738 = 420.0; set(get(end_96568, NM(3645), SITE(155247)), NM(495), Value(t241738), SITE(155248)); t241738; });
(void)({ const Value t241739 = s2_96564; ({ const Value t241740[] = {end_96568}; invoke(t241739, NM(3635), SITE(155249), t241740, uint32_t(1)); }); });
}
}
(void)({ const Value t241741 = end_96568; ({ const Value t241742[] = {g_96565}; invoke(t241741, NM(3635), SITE(155250), t241742, uint32_t(1)); }); });
(void)({ const Value t241743 = g_96565; ({ const Value t241744[] = {get(self, NM(2152), SITE(155251))}; invoke(t241743, NM(3635), SITE(155252), t241744, uint32_t(1)); }); });
(void)({ const Value t241745 = Value(function(w16964, "", 0, {g_96565, s2_96564}, 2)); set(s2_96564, NM(3655), t241745, SITE(155253)); t241745; });
(void)({ const Value t241746 = s2_96564; ({ const Value t241747[] = {Value(0.0), add(i_96566, Value(({ Value t241749 = ({ const Value t241748 = self; invoke(t241748, NM(1269), SITE(155254), nullptr, uint32_t(0)); }); (num(t241749) * (num(o_96567) - num(i_96566))); })))}; invoke(t241746, NM(932), SITE(155255), t241747, uint32_t(2)); }); });
(void)({ const Value t241750 = s2_96564; set(b_96559, NM(845), t241750, SITE(155256)); t241750; });
(void)({ const Value t241751 = g_96565; set(b_96559, NM(627), t241751, SITE(155257)); t241751; });
co_return undefined;
}
Value w16961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 145780
Value w16966(const Call& c) { (void)c;   const Value S37_96581 = c.fn->held_()[0];  Value t_96589 = c[0]; 
return ({ const Value t241835 = S37_96581; ({ const Value t241836[] = {Value(function(w16967, "", 1, {t_96589}, 2))}; invoke(t241835, NM(21), SITE(155329), t241836, uint32_t(1)); }); });
}
// mix 145871
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96662 = c[0]; 
Value f3_96663 = get(self, NM(3709), SITE(155411)); Value W8_96664 = Value(object()); bool cabin2_96665 = equal(get(self, NM(726), SITE(155412)), Value(2.0)); bool moon3_96666 = equal(get(self, NM(78), SITE(155413)), TX(1577));
double ear_96667 = (8.0 * num(get(get(self, NM(3711), SITE(155414)), NM(797), SITE(155415)))); Value level2_96668 = Value(function(w16982, "level2", 1, {Value(ear_96667), self}, 2));
if ((less(get(self, NM(119), SITE(155416)), Value(0.004), 1) && less(get(self, NM(847), SITE(155417)), Value(0.02), 1))) {
{
for (Walk t241962(get(get(self, NM(3711), SITE(155418)), NM(3668), SITE(155419))); t241962.next();) { const Value t241963 = listOf(t241962.now()); Value k_96676 = element(t241963, 0.0); Value spl_96677 = element(t241963, 1.0);
(void)({ const Value t241965 = ({ const Value t241964[] = {spl_96677}; call(level2_96668, undefined, t241964, uint32_t(1)); }); put(W8_96664, k_96676, t241965); t241965; });
}
for (Walk t241966(({ const Value t241967 = get(get(self, NM(3711), SITE(155420)), NM(3667), SITE(155421)); invoke(t241967, NM(1296), SITE(155422), nullptr, uint32_t(0)); })); t241966.next();) { Value d_96678 = t241966.now();
(void)({ Value t241973 = get(d_96678, NM(49), SITE(155427)); ({ const Value t241972 = ({ const Value t241968 = global(NM(50), SITE(155423)); ({ const Value t241969[] = {({ const Value t241970[] = {({ const Value t241971[] = {get(d_96678, NM(3691), SITE(155424))}; call(level2_96668, undefined, t241971, uint32_t(1)); })}; construct(global(NM(1043), SITE(155425)), t241970, uint32_t(1)); }), made(SHAPE(2347), {d_96678})}; invoke(t241968, NM(427), SITE(155426), t241969, uint32_t(2)); }); }); put(W8_96664, t241973, t241972); t241972; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155428)), Value(0.01), 1) && !moon3_96666) && !truthy(get(self, NM(1736), SITE(155429))))) {
{
double r_96679 = Jpow(num(get(self, NM(103), SITE(155430))), 0.7);
if (cabin2_96665) {
{
(void)({ const double t241975 = (num(({ const Value t241974[] = {Value((-4.0))}; call(G.db2_4424, undefined, t241974, uint32_t(1)); })) * r_96679); set(W8_96664, NM(249), Value(t241975), SITE(155431)); t241975; });
(void)({ const double t241977 = (num(({ const Value t241976[] = {Value((-14.0))}; call(G.db2_4424, undefined, t241976, uint32_t(1)); })) * r_96679); set(W8_96664, NM(103), Value(t241977), SITE(155432)); t241977; });
}
} else {
(void)({ const double t241979 = (num(({ const Value t241978[] = {Value((-8.0))}; call(G.db2_4424, undefined, t241978, uint32_t(1)); })) * r_96679); set(W8_96664, NM(103), Value(t241979), SITE(155433)); t241979; });
}
}
}
if (truthy(({ Value t241981; t241981 = ({ const Value t241982 = f3_96663; if (t241982.none()) goto L241980; get(t241982, NM(101), SITE(155434)); }); L241980: t241981; }))) {
(void)({ const double t241987 = ({ Value t241986 = ({ const Value t241983[] = {Value((truthy(get(f3_96663, NM(523), SITE(155435))) ? (-11.0) : (-17.0)))}; call(G.db2_4424, undefined, t241983, uint32_t(1)); }); (num(t241986) * num(({ const Value t241984[] = {Value(((({ Value t241985 = get(self, NM(122), SITE(155436)); (num(t241985) - num(get(f3_96663, NM(2796), SITE(155437)))); }) - 0.4) / 1.2))}; call(G.lim5_4423, undefined, t241984, uint32_t(1)); }))); }); set(W8_96664, NM(880), Value(t241987), SITE(155438)); t241987; });
}
(void)({ const Value t241988 = W8_96664; set(self, NM(1405), t241988, SITE(155439)); t241988; });
if (!truthy(({ const Value t241989 = self; invoke(t241989, NM(790), SITE(155440), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241990 = self; invoke(t241990, NM(3449), SITE(155441), nullptr, uint32_t(0)); });
if (less(({ const Value t241992 = add(({ const Value t241991 = get(self, NM(378), SITE(155442)); truthy(t241991) ? t241991 : Value(0.0); }), dt_96662); set(self, NM(378), t241992, SITE(155443)); t241992; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241993 = 0.0; set(self, NM(378), Value(t241993), SITE(155444)); t241993; });
Value a2_96669 = get(get(self, NM(1992), SITE(155445)), NM(3625), SITE(155446));
Value q2_96670 = ({ const Value t241994 = get(get(self, NM(182), SITE(155447)), NM(939), SITE(155448)); truthy(t241994) ? t241994 : Value(object()); }); bool run9_96671 = (less(get(q2_96670, NM(2322), SITE(155449)), Value(0.0), 1) || equal(get(q2_96670, NM(2322), SITE(155450)), Value(true))); double loud_96672 = (run9_96671 ? ({ Value t242001 = ({ const Value t241995[] = {Value(({ Value t241998 = ({ const Value t241996 = get(q2_96670, NM(0), SITE(155451)); truthy(t241996) ? t241996 : Value(0.0); }); (num(t241998) / num(({ const Value t241997 = get(q2_96670, NM(1845), SITE(155452)); truthy(t241997) ? t241997 : Value(7000.0); }))); }))}; call(G.lim5_4423, undefined, t241995, uint32_t(1)); }); (num(t242001) * (0.25 + (0.75 * num(({ const Value t241999[] = {({ const Value t242000 = get(q2_96670, NM(2646), SITE(155453)); truthy(t242000) ? t242000 : Value(0.0); })}; call(G.lim5_4423, undefined, t241999, uint32_t(1)); }))))); }) : 0.0); double in__96673 = (equal(get(self, NM(726), SITE(155454)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t242002 = get(get(self, NM(924), SITE(155455)), NM(627), SITE(155456)); ({ const Value t242003[] = {Value(({ double t242006 = ({ double t242005 = (num(get(self, NM(2329), SITE(155457))) * in__96673); (t242005 * num(({ const Value t242004[] = {Value((-5.0))}; call(G.db2_4424, undefined, t242004, uint32_t(1)); }))); }); (t242006 * ((less(get(self, NM(344), SITE(155459)), Value(0.0), 1) && less(get(self, NM(344), SITE(155460)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155458))), 0.7))) : 1.0)); })), a2_96669, Value(0.1)}; invoke(t242002, NM(3627), SITE(155461), t242003, uint32_t(3)); }); });
(void)({ const Value t242007 = get(get(self, NM(284), SITE(155462)), NM(3645), SITE(155463)); ({ const Value t242008[] = {Value((equal(get(self, NM(726), SITE(155464)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96669, Value(0.12)}; invoke(t242007, NM(3627), SITE(155465), t242008, uint32_t(3)); }); });
(void)({ const Value t242009 = get(get(self, NM(2152), SITE(155466)), NM(627), SITE(155467)); ({ const Value t242010[] = {Value((({ Value t242012 = get(self, NM(119), SITE(155468)); (num(t242012) * num(({ const Value t242011[] = {Value((-4.0))}; call(G.db2_4424, undefined, t242011, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96672)))), a2_96669, Value(0.15)}; invoke(t242009, NM(3627), SITE(155469), t242010, uint32_t(3)); }); });
for (Walk t242013(get(self, NM(1358), SITE(155470))); t242013.next();) { Value v_96680 = t242013.now();
if (truthy(({ const Value t242017 = ({ const Value t242016 = ({ const Value t242014 = get(v_96680, NM(3744), SITE(155471)); !truthy(t242014) ? t242014 : get(v_96680, NM(627), SITE(155472)); }); !truthy(t242016) ? t242016 : Value(({ Value t242015 = get(self, NM(122), SITE(155473)); less(t242015, get(v_96680, NM(1879), SITE(155474)), 1); })); }); !truthy(t242017) ? t242017 : Value(!truthy(get(v_96680, NM(2132), SITE(155475)))); }))) {
{
Value q3_96681 = ({ const Value t242018 = self; ({ const Value t242019[] = {v_96680}; invoke(t242018, NM(3741), SITE(155476), t242019, uint32_t(1)); }); }); Value N8_96682 = get(v_96680, NM(3744), SITE(155477));
if (truthy(({ const Value t242020 = get(v_96680, NM(3742), SITE(155478)); !truthy(t242020) ? t242020 : Value(less(a2_96669, Value((num(get(v_96680, NM(3742), SITE(155479))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t242021 = get(get(v_96680, NM(627), SITE(155480)), NM(627), SITE(155481)); ({ const Value t242022[] = {Value(({ Value t242024 = ({ const Value t242023[] = {get(q3_96681, NM(903), SITE(155482))}; call(G.db2_4424, undefined, t242023, uint32_t(1)); }); (num(t242024) * num(get(self, NM(847), SITE(155483)))); })), a2_96669, Value(0.09)}; invoke(t242021, NM(3627), SITE(155484), t242022, uint32_t(3)); }); });
(void)({ const Value t242025 = get(get(N8_96682, NM(181), SITE(155485)), NM(3645), SITE(155486)); ({ const Value t242026[] = {get(q3_96681, NM(181), SITE(155487)), a2_96669, Value(0.2)}; invoke(t242025, NM(3627), SITE(155488), t242026, uint32_t(3)); }); });
(void)({ const Value t242027 = get(get(N8_96682, NM(3743), SITE(155489)), NM(3645), SITE(155490)); ({ const Value t242028[] = {get(q3_96681, NM(181), SITE(155491)), a2_96669, Value(0.2)}; invoke(t242027, NM(3627), SITE(155492), t242028, uint32_t(3)); }); });
(void)({ Value t242030; t242030 = ({ const Value t242032 = ({ const Value t242031 = get(N8_96682, NM(115), SITE(155493)); if (t242031.none()) goto L242029; get(t242031, NM(741), SITE(155494)); }); ({ const Value t242033[] = {get(q3_96681, NM(741), SITE(155495)), a2_96669, Value(0.12)}; invoke(t242032, NM(3627), SITE(155496), t242033, uint32_t(3)); }); }); L242029: t242030; });
if (truthy(get(get(v_96680, NM(221), SITE(155497)), NM(2648), SITE(155498)))) {
(void)({ const Value t242034 = get(get(v_96680, NM(845), SITE(155499)), NM(3649), SITE(155500)); ({ const Value t242035[] = {get(q3_96681, NM(1590), SITE(155501)), a2_96669, Value(0.1)}; invoke(t242034, NM(3627), SITE(155502), t242035, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t242036 = self; ({ const Value t242037[] = {a2_96669}; invoke(t242036, NM(3753), SITE(155503), t242037, uint32_t(1)); }); });
Value n3_96674 = get(self, NM(197), SITE(155504));
(void)({ const Value t242038 = get(get(self, NM(371), SITE(155505)), NM(627), SITE(155506)); ({ const Value t242039[] = {Value((({ double t242044 = ({ Value t242043 = (truthy(get(self, NM(2331), SITE(155509))) ? ({ const Value t242040[] = {Value(({ double t242042 = ({ double t242041 = G.LOUD2_4427; (t242041 + (truthy(get(self, NM(2405), SITE(155507))) ? 6.0 : 0.0)); }); (t242042 + (33.2 * std::log10(num(get(self, NM(2331), SITE(155508)))))); }))}; call(G.db2_4424, undefined, t242040, uint32_t(1)); }) : Value(0.0)); (num(t242043) * Jpow(num(n3_96674), 1.2)); }); (t242044 * (truthy(get(self, NM(3720), SITE(155510))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96671 ? (0.45 + (6.0 * loud_96672)) : 0.0)))), a2_96669, Value((run9_96671 ? 0.2 : 0.7))}; invoke(t242038, NM(3627), SITE(155511), t242039, uint32_t(3)); }); });
(void)({ const Value t242045 = get(get(self, NM(3737), SITE(155512)), NM(3645), SITE(155513)); ({ const Value t242046[] = {Value(({ Value t242048 = get(({ Value t242047 = G.HORN_4431; element(t242047, get(self, NM(78), SITE(155514))); }), NM(624), SITE(155515)); (num(t242048) * (0.3 + (0.85 * num(n3_96674)))); })), a2_96669, Value(0.3)}; invoke(t242045, NM(3627), SITE(155516), t242046, uint32_t(3)); }); });
for (Keys t242049(W8_96664); t242049.next();) { Value k_96683 = t242049.now();
if ((!truthy(element(get(self, NM(289), SITE(155517)), k_96683)) || ({ Value t242050 = get(element(get(self, NM(289), SITE(155518)), k_96683), NM(1559), SITE(155519)); less(t242050, get(self, NM(122), SITE(155520)), 0); }))) {
(void)({ const Value t242051 = self; ({ const Value t242052[] = {k_96683}; invoke(t242051, NM(3754), SITE(155521), t242052, uint32_t(1)); }); });
}
}
for (Keys t242053(get(self, NM(289), SITE(155522))); t242053.next();) { Value k_96684 = t242053.now();
{
Value b_96685 = element(get(self, NM(289), SITE(155523)), k_96684); double w_96686 = num(({ const Value t242054 = element(W8_96664, k_96684); truthy(t242054) ? t242054 : Value(0.0); })); Value dr_96687 = ({ Value t242056; t242056 = ({ const Value t242057 = element(W8_96664, k_96684); if (t242057.none()) goto L242055; get(t242057, NM(217), SITE(155524)); }); L242055: t242056; });
if (truthy(({ const Value t242058 = dr_96687; !truthy(t242058) ? t242058 : get(b_96685, NM(3744), SITE(155525)); }))) {
{
double dx_96688 = ({ Value t242059 = get(dr_96687, NM(7), SITE(155526)); (num(t242059) - num(get(get(self, NM(3711), SITE(155527)), NM(1755), SITE(155528)))); }); double d_96689 = Jmax(8.0, Jhypot(dx_96688, num(get(dr_96687, NM(108), SITE(155529))))); double q3_96690 = ({ double t242064 = ({ Value t242061 = get(get(get(self, NM(3711), SITE(155530)), NM(216), SITE(155531)), NM(104), SITE(155532)); f4783(Value(d_96689), t242061, ({ Value t242060 = G.HUMID_4434; element(t242060, get(self, NM(78), SITE(155533))); })); }); (t242064 * num(({ const Value t242062 = self; ({ const Value t242063[] = {Value(d_96689), Value(Jmod(num(get(dr_96687, NM(108), SITE(155534))), 7.0))}; invoke(t242062, NM(3740), SITE(155535), t242063, uint32_t(2)); }); }))); });
(void)({ const Value t242065 = get(get(get(b_96685, NM(3744), SITE(155536)), NM(181), SITE(155537)), NM(3645), SITE(155538)); ({ const Value t242066[] = {Value(q3_96690), a2_96669, Value(0.3)}; invoke(t242065, NM(3627), SITE(155539), t242066, uint32_t(3)); }); });
(void)({ const Value t242067 = get(get(get(b_96685, NM(3744), SITE(155540)), NM(3743), SITE(155541)), NM(3645), SITE(155542)); ({ const Value t242068[] = {Value(q3_96690), a2_96669, Value(0.3)}; invoke(t242067, NM(3627), SITE(155543), t242068, uint32_t(3)); }); });
(void)({ Value t242070; t242070 = ({ const Value t242072 = ({ const Value t242071 = get(get(b_96685, NM(3744), SITE(155544)), NM(115), SITE(155545)); if (t242071.none()) goto L242069; get(t242071, NM(741), SITE(155546)); }); ({ const Value t242073[] = {({ const Value t242074[] = {Value(({ double t242078 = (num(({ const Value t242075 = self; ({ const Value t242076[] = {Value(dx_96688), get(dr_96687, NM(108), SITE(155547))}; invoke(t242075, NM(3739), SITE(155548), t242076, uint32_t(2)); }); })) * 0.85); (t242078 * (1.0 - ({ Value t242077 = get(dr_96687, NM(299), SITE(155549)); (num(t242077) / num(add(add(Value(d_96689), get(dr_96687, NM(299), SITE(155550))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t242074, uint32_t(3)); }), a2_96669, Value(0.2)}; invoke(t242072, NM(3627), SITE(155551), t242073, uint32_t(3)); }); }); L242069: t242070; });
if (truthy(get(dr_96687, NM(2648), SITE(155552)))) {
(void)({ const Value t242079 = get(get(get(b_96685, NM(3744), SITE(155553)), NM(77), SITE(155554)), NM(3649), SITE(155555)); ({ const Value t242080[] = {Value(({ double t242083 = ({ Value t242081 = get(dr_96687, NM(1590), SITE(155556)); (num(t242081) * G.SOUND_4426); }); (t242083 / ({ double t242082 = G.SOUND_4426; (t242082 + ((dx_96688 * num(get(dr_96687, NM(2648), SITE(155557)))) / d_96689)); })); })), a2_96669, Value(0.2)}; invoke(t242079, NM(3627), SITE(155558), t242080, uint32_t(3)); }); });
}
}
}
if ((w_96686 > 0.0)) {
(void)({ const double t242084 = 0.0; set(b_96685, NM(1864), Value(t242084), SITE(155559)); t242084; });
} else {
if (less(({ const Value t242086 = add(({ const Value t242085 = get(b_96685, NM(1864), SITE(155560)); truthy(t242085) ? t242085 : Value(0.0); }), Value(0.04)); set(b_96685, NM(1864), t242086, SITE(155561)); t242086; }), Value(2.0), 1)) {
{
(void)({ const Value t242087 = self; ({ const Value t242088[] = {k_96684, Value(0.4)}; invoke(t242087, NM(3725), SITE(155562), t242088, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t242090; t242090 = ({ const Value t242092 = ({ const Value t242091 = get(b_96685, NM(627), SITE(155563)); if (t242091.none()) goto L242089; get(t242091, NM(627), SITE(155564)); }); ({ const Value t242093[] = {Value(w_96686), a2_96669, Value((equal(k_96684, TX(204)) ? 0.12 : 0.8))}; invoke(t242092, NM(3627), SITE(155565), t242093, uint32_t(3)); }); }); L242089: t242090; });
if (truthy(get(b_96685, NM(1413), SITE(155566)))) {
(void)({ const Value t242094 = get(b_96685, NM(1413), SITE(155567)); ({ const Value t242095[] = {Value(function(w16983, "", 2, {k_96684, b_96685, a2_96669, self}, 2))}; invoke(t242094, NM(21), SITE(155568), t242095, uint32_t(1)); }); });
}
}
}
return undefined;
}
// level2 145873
Value w16982(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96667 = num(c.fn->held_()[0]);  Value spl_96675 = c[0]; 
return Value(({ Value t242097 = ({ const Value t242096[] = {Value(((((-18.0) + (0.7 * (num(spl_96675) - 45.0))) + 8.0) + ear_96667))}; call(G.db2_4424, undefined, t242096, uint32_t(1)); }); (num(t242097) * num(get(self, NM(847), SITE(155569)))); }));
}
// function 146345
Value w17047(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96881 = c.fn->held_()[0];   
return ({ const Value t242712 = self; ({ Arr* t242713 = array(2); t242713->push(element(L3_96881, 1.0)); spread(t242713, element(L3_96881, 2.0)); const Value t242713r = invoke(t242712, NM(967), SITE(156089), t242713->a, uint32_t(t242713->n)); keep(t242713); t242713r; }); });
}
// four2 147782
Value w17197(const Call& c) { (void)c;     Value c2_97553 = c[0]; Value a2_97554 = c[1]; Value p_97555 = c[2]; Value b_97556 = c[3]; Value q2_97557 = c[4]; Value g_97558 = c[5]; Value r_97559 = c[6]; Value h4_97560 = c[7]; Value s2_97561 = c[8]; 
double u_97562 = ({ double t244725 = ({ double t244723 = (num(b_97556) - num(a2_97554)); (t244723 * (num(r_97559) - num(p_97555))); }); (t244725 - ({ double t244724 = (num(g_97558) - num(a2_97554)); (t244724 * (num(q2_97557) - num(p_97555))); })); }); double v_97563 = ({ double t244728 = ({ double t244726 = (num(g_97558) - num(a2_97554)); (t244726 * (num(s2_97561) - num(p_97555))); }); (t244728 - ({ double t244727 = (num(h4_97560) - num(a2_97554)); (t244727 * (num(r_97559) - num(p_97555))); })); });
if (((u_97562 + v_97563) > 0.0)) {
{
if ((equal(get(c2_97553, NM(312), SITE(157741)), Value(true)) && ((u_97562 * v_97563) >= 0.0))) {
return ({ const Value t244729 = c2_97553; ({ const Value t244730[] = {a2_97554, p_97555, b_97556, q2_97557, g_97558, r_97559, h4_97560, s2_97561}; invoke(t244729, NM(3773), SITE(157742), t244730, uint32_t(8)); }); });
}
(void)({ const Value t244731 = c2_97553; ({ const Value t244732[] = {a2_97554, p_97555}; invoke(t244731, NM(166), SITE(157743), t244732, uint32_t(2)); }); });
(void)({ const Value t244733 = c2_97553; ({ const Value t244734[] = {b_97556, q2_97557}; invoke(t244733, NM(165), SITE(157744), t244734, uint32_t(2)); }); });
(void)({ const Value t244735 = c2_97553; ({ const Value t244736[] = {g_97558, r_97559}; invoke(t244735, NM(165), SITE(157745), t244736, uint32_t(2)); }); });
(void)({ const Value t244737 = c2_97553; ({ const Value t244738[] = {h4_97560, s2_97561}; invoke(t244737, NM(165), SITE(157746), t244738, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97553, NM(312), SITE(157747)), Value(true)) && ((u_97562 * v_97563) >= 0.0))) {
return ({ const Value t244739 = c2_97553; ({ const Value t244740[] = {a2_97554, p_97555, h4_97560, s2_97561, g_97558, r_97559, b_97556, q2_97557}; invoke(t244739, NM(3773), SITE(157748), t244740, uint32_t(8)); }); });
}
(void)({ const Value t244741 = c2_97553; ({ const Value t244742[] = {a2_97554, p_97555}; invoke(t244741, NM(166), SITE(157749), t244742, uint32_t(2)); }); });
(void)({ const Value t244743 = c2_97553; ({ const Value t244744[] = {h4_97560, s2_97561}; invoke(t244743, NM(165), SITE(157750), t244744, uint32_t(2)); }); });
(void)({ const Value t244745 = c2_97553; ({ const Value t244746[] = {g_97558, r_97559}; invoke(t244745, NM(165), SITE(157751), t244746, uint32_t(2)); }); });
(void)({ const Value t244747 = c2_97553; ({ const Value t244748[] = {b_97556, q2_97557}; invoke(t244747, NM(165), SITE(157752), t244748, uint32_t(2)); }); });
}
}
(void)({ const Value t244749 = c2_97553; invoke(t244749, NM(164), SITE(157753), nullptr, uint32_t(0)); });
return undefined;
}
// function 148422
Value w17287(const Call& c) { (void)c;     Value a2_98046 = c[0]; Value b_98047 = c[1]; 
return Value(({ Value t245923 = get(a2_98046, NM(112), SITE(158758)); (num(t245923) - num(get(b_98047, NM(112), SITE(158759)))); }));
}
// function 148477
Value w17295(const Call& c) { (void)c;   const Value c2_98058 = c.fn->held_()[0]; const Value box10_98059 = c.fn->held_()[1]; const Value K_98057 = c.fn->held_()[2]; const Value s2_98061 = c.fn->held_()[3]; const Value k_98062 = c.fn->held_()[4]; const Value at14_98065 = c.fn->held_()[5]; const Value y02_98055 = c.fn->held_()[6]; const Value y12_98056 = c.fn->held_()[7];  Value p_98095 = c[0]; Value i_98096 = c[1]; 
return (truthy(i_98096) ? ({ const Value t246038 = c2_98058; ({ const Value t246039[] = {f17289(element(p_98095, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(p_98095, 1.0), at14_98065, y02_98055, y12_98056)}; invoke(t246038, NM(165), SITE(158876), t246039, uint32_t(2)); }); }) : ({ const Value t246040 = c2_98058; ({ const Value t246041[] = {f17289(element(p_98095, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(p_98095, 1.0), at14_98065, y02_98055, y12_98056)}; invoke(t246040, NM(166), SITE(158877), t246041, uint32_t(2)); }); }));
}
// function 148509
Value w17297(const Call& c) { (void)c;   const Value n3_98109 = c.fn->held_()[0];  Value q2_98113 = c[0]; 
double X_98114 = num(({ const Value t246056 = global(NM(14), SITE(158893)); ({ Arr* t246057 = array(1); spread(t246057, ({ const Value t246059 = ({ const Value t246058 = get(q2_98113, NM(221), SITE(158894)); truthy(t246058) ? t246058 : get(q2_98113, NM(183), SITE(158895)); }); ({ const Value t246060[] = {Value(function(w17298, "", 1, {}, 2))}; invoke(t246059, NM(16), SITE(158896), t246060, uint32_t(1)); }); })); const Value t246057r = invoke(t246056, NM(287), SITE(158897), t246057->a, uint32_t(t246057->n)); keep(t246057); t246057r; }); }));
return Value(((X_98114 >= (num(n3_98109) * 50.0)) && (X_98114 < ((num(n3_98109) * 50.0) + 50.0))));
}
// mix16 150399
Value w17485(const Call& c) { (void)c;     Value a2_98924 = c[0]; Value b_98925 = c[1]; Value u_98926 = c[2]; 
return add(a2_98924, Value(((num(b_98925) - num(a2_98924)) * num(u_98926))));
}
// axis 150629
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99006 = c[0]; Value name_99007 = c[1]; Value dt_99008 = c[2]; 
Value v_99009 = ({ const Value t249007 = self; ({ const Value t249008[] = {p_99006, element(get(self, NM(16), SITE(162112)), name_99007)}; invoke(t249007, NM(1631), SITE(162113), t249008, uint32_t(2)); }); });
if ((less(v_99009, Value(0.02), 1) && less(v_99009, Value(0.98), 0))) {
(void)({ const bool t249009 = false; put(get(self, NM(3842), SITE(162114)), name_99007, Value(t249009)); t249009; });
}
(void)(v_99009 = ({ const Value t249010[] = {Value(({ double t249012 = ({ Value t249011 = v_99009; (num(t249011) - num(get(self, NM(2132), SITE(162115)))); }); (t249012 / (1.0 - (num(get(self, NM(2132), SITE(162116))) * 1.6))); }))}; call(G.clamp27_4560, undefined, t249010, uint32_t(1)); }));
if (truthy(element(get(self, NM(3842), SITE(162117)), name_99007))) {
{
Value old3_99010 = ({ const Value t249013 = element(get(self, NM(167), SITE(162118)), name_99007); truthy(t249013) ? t249013 : Value(0.0); }); double on13_99011 = (less(v_99009, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_99009 = Value((less(Value(on13_99011), old3_99010, 1) ? Jmin(1.0, num(add(old3_99010, Value((num(dt_99008) / 0.16))))) : Jmax(on13_99011, (num(old3_99010) - (num(dt_99008) / 0.09))))));
return v_99009;
}
}
return ({ const Value t249016 = ({ Value t249015 = listed({Value(std::sqrt(num(v_99009))), v_99009, Value(({ Value t249014 = v_99009; (num(t249014) * num(v_99009)); }))}); element(t249015, get(self, NM(481), SITE(162119))); }); !t249016.none() ? t249016 : v_99009; });
}
// step 150881
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99089 = c[0]; Value dt_99090 = c[1]; Value t249288 = c[2]; if (t249288.undef()) t249288 = Value(object()); const Value t249289 = t249288; needObject(t249289); Value t249290 = get(t249289, NM(101), SITE(162380)); if (t249290.undef()) t249290 = Value(true); Value on13_99091 = t249290; Value t249291 = get(t249289, NM(412), SITE(162381)); if (t249291.undef()) t249291 = null; Value road6_99092 = t249291; 
(void)({ const Value t249292 = self; const Value t249294 = get(t249292, NM(830), SITE(162382)); const Value t249295 = add(t249294, dt_99090); set(t249292, NM(830), t249295, SITE(162383)); t249295; });
if ((!truthy(get(get(self, NM(739), SITE(162384)), NM(101), SITE(162385))) || !truthy(get(self, NM(1394), SITE(162386))))) {
{
(void)({ const Value t249296 = null; set(self, NM(35), t249296, SITE(162387)); t249296; });
return ({ const Value t249297 = self; ({ const Value t249298[] = {Value(0.0), Value(0.0)}; invoke(t249297, NM(2318), SITE(162388), t249298, uint32_t(2)); }); });
}
}
Value s2_99093 = Value(0.0); Value w_99094 = Value(0.0);
if (truthy(({ const Value t249299 = on13_99091; !truthy(t249299) ? t249299 : t_99089; }))) {
{
double g_99095 = Jround(num(({ const Value t249300 = get(t_99089, NM(35), SITE(162389)); truthy(t249300) ? t249300 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162390)), null) && !equal(Value(g_99095), get(self, NM(35), SITE(162391)))) && !(g_99095 == 0.0)) && less(get(t_99089, NM(2322), SITE(162392)), Value(0.0), 1))) {
{
double hard_99098 = ({ Value t249307 = ({ const Value t249301[] = {Value(({ Value t249304 = ({ const Value t249302 = get(t_99089, NM(0), SITE(162393)); truthy(t249302) ? t249302 : Value(0.0); }); (num(t249304) / num(({ const Value t249303 = get(t_99089, NM(1845), SITE(162394)); truthy(t249303) ? t249303 : Value(7000.0); }))); }))}; call(G.clamp28_4562, undefined, t249301, uint32_t(1)); }); (num(t249307) * (0.4 + (0.6 * num(({ const Value t249305[] = {({ const Value t249306 = get(t_99089, NM(547), SITE(162395)); truthy(t249306) ? t249306 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249305, uint32_t(1)); }))))); });
(void)({ const Value t249308 = self; ({ const Value t249309[] = {Value((55.0 + (40.0 * hard_99098))), Value((0.22 + (0.5 * hard_99098))), Value((0.15 + (0.3 * hard_99098)))}; invoke(t249308, NM(858), SITE(162396), t249309, uint32_t(3)); }); });
}
}
(void)({ const double t249310 = g_99095; set(self, NM(35), Value(t249310), SITE(162397)); t249310; });
bool go4_99096 = (equal(get(t_99089, NM(1756), SITE(162398)), Value(2.0)) && !equal(get(self, NM(1756), SITE(162399)), Value(2.0)));
(void)({ const Value t249311 = get(t_99089, NM(1756), SITE(162400)); set(self, NM(1756), t249311, SITE(162401)); t249311; });
if (go4_99096) {
(void)({ const Value t249312 = self; ({ const Value t249313[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249312, NM(858), SITE(162402), t249313, uint32_t(3)); }); });
}
(void)({ const Value t249314 = ({ const Value t249316 = self; ({ const Value t249317[] = {t_99089, dt_99090, road6_99092}; invoke(t249316, NM(3864), SITE(162403), t249317, uint32_t(3)); }); }); const Value t249315 = listOf(t249314); s2_99093 = element(t249315, 0.0); w_99094 = element(t249315, 1.0); t249314; });
(void)({ const Value t249320 = (less(({ Value t249319 = s2_99093; add(t249319, w_99094); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162404)), dt_99090) : Value(Jmax(0.0, ({ Value t249318 = get(self, NM(151), SITE(162405)); (num(t249318) - (num(dt_99090) * 2.0)); })))); set(self, NM(151), t249320, SITE(162406)); t249320; });
double k_99097 = (1.0 - (0.45 * num(({ const Value t249321[] = {Value(((num(get(self, NM(151), SITE(162407))) - 1.5) / 3.0))}; call(G.clamp28_4562, undefined, t249321, uint32_t(1)); }))));
(void)(s2_99093 = Value((num(s2_99093) * k_99097)));
(void)(w_99094 = Value((num(w_99094) * k_99097)));
}
} else {
(void)({ const Value t249322 = null; set(self, NM(35), t249322, SITE(162408)); t249322; });
}
(void)({ const Value t249325 = ({ const Value t249323 = get(self, NM(2779), SITE(162409)); ({ const Value t249324[] = {Value(function(w17542, "", 1, {self}, 2))}; invoke(t249323, NM(52), SITE(162410), t249324, uint32_t(1)); }); }); set(self, NM(2779), t249325, SITE(162411)); t249325; });
for (Walk t249326(get(self, NM(2779), SITE(162412))); t249326.next();) { Value h4_99100 = t249326.now();
if (({ Value t249327 = get(h4_99100, NM(95), SITE(162413)); less(t249327, get(self, NM(830), SITE(162414)), 2); })) {
{
(void)(s2_99093 = Value(({ Value t249328 = s2_99093; Jmax(num(t249328), num(get(h4_99100, NM(77), SITE(162415)))); })));
(void)(w_99094 = Value(({ Value t249329 = w_99094; Jmax(num(t249329), num(get(h4_99100, NM(4), SITE(162416)))); })));
}
}
}
(void)({ const Value t249330 = self; ({ const Value t249331[] = {({ const Value t249332[] = {Value(({ Value t249333 = s2_99093; (num(t249333) * num(get(self, NM(1394), SITE(162417)))); }))}; call(G.clamp28_4562, undefined, t249332, uint32_t(1)); }), ({ const Value t249334[] = {Value(({ Value t249335 = w_99094; (num(t249335) * num(get(self, NM(1394), SITE(162418)))); }))}; call(G.clamp28_4562, undefined, t249334, uint32_t(1)); })}; invoke(t249330, NM(2318), SITE(162419), t249331, uint32_t(2)); }); });
return undefined;
}
// lines 152327
Value w17786(const Call& c) { (void)c;     Value x_99350 = c[0]; 
return listed({listed({TX(2), TX(15288)}), listed({TX(2453), TX(15289), TX(15113)}), listed({TX(2453), TX(15290), TX(15113)}), listed({TX(2), TX(15291)})});
}
// ours2 152773
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value i_99441 = c[0]; Value lent2_99442 = c[1]; 
return ({ const Value t249620 = ({ const bool t249618 = !truthy(lent2_99442); !t249618 ? Value(t249618) : ({ const Value t249617[] = {i_99441}; call(G.given_4622, undefined, t249617, uint32_t(1)); }); }); truthy(t249620) ? t249620 : ({ const Value t249619[] = {i_99441}; call(G.carName_4621, undefined, t249619, uint32_t(1)); }); });
}
// function 153032
Value w17920(const Call& c) { (void)c;     Value l_99555 = c[0]; 
return get(l_99555, NM(2052), SITE(162981));
}
// hornAt 153155
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99623 = c[0]; 
return ({ const Value t249940 = ({ const Value t249938 = G.HORNS2_4728; ({ const Value t249939[] = {Value(function(w17951, "", 1, {n3_99623}, 2))}; invoke(t249938, NM(355), SITE(163055), t249939, uint32_t(1)); }); }); truthy(t249940) ? t249940 : null; });
}
// b 153602
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value r_99737 = c[0]; 
return listed({add(TX(15396), ({ const Value t250167[] = {r_99737}; call(G.him_4675, undefined, t250167, uint32_t(1)); })), TX(15397)});
}
// ok 153621
Value w18093(const Call& c) { (void)c;      
return Value(true);
}
// stop 153727
Value w18099(const Call& c) { (void)c;     Value why_99780 = c[0]; 
throw Thrown{({ const Value t250247[] = {why_99780}; construct(global(NM(1491), SITE(163303)), t250247, uint32_t(1)); })};
}
// function 153831
Value w18127(const Call& c) { (void)c;   const Value v_99839 = c.fn->held_()[0];  Value p2_99843 = c[0]; 
return Value(equal(get(p2_99843, NM(128), SITE(163454)), v_99839));
}
// rent 154395
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100016 = c[0]; Value k_100017 = c[1]; Value cover3_100018 = c[2]; 
(void)({ const Value t251280[] = {s2_100016}; call(G.free2_4792, undefined, t251280, uint32_t(1)); });
Value h4_100019 = ({ Value t251281 = get(s2_100016, NM(2032), SITE(164049)); element(t251281, num(k_100017)); });
(void)({ const Value t251282[] = {({ const Value t251284 = ({ const Value t251283 = h4_100019; !truthy(t251283) ? t251283 : Value(!truthy(get(s2_100016, NM(2027), SITE(164050)))); }); !truthy(t251284) ? t251284 : Value(!truthy(get(s2_100016, NM(2026), SITE(164051)))); }), TX(15475)}; call(G.need2_4791, undefined, t251282, uint32_t(2)); });
Value p_100020 = ({ Value t251286 = get(h4_100019, NM(263), SITE(164052)); add(t251286, (truthy(num(cover3_100018)) ? ({ const Value t251285[] = {Value((num(get(h4_100019, NM(263), SITE(164053))) * 0.45))}; call(G.round52_4605, undefined, t251285, uint32_t(1)); }) : Value(0.0))); }); double dep_100021 = (truthy(({ const Value t251288 = get(h4_100019, NM(110), SITE(164054)); !truthy(t251288) ? t251288 : Value(less(get(({ Value t251287 = G.CARS4_4615; element(t251287, get(h4_100019, NM(110), SITE(164055))); }), NM(2016), SITE(164056)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251289[] = {s2_100016, add(p_100020, Value(dep_100021))}; call(G.cash_4794, undefined, t251289, uint32_t(2)); });
(void)({ const Value t251290[] = {Value(((!truthy(get(get(s2_100016, NM(1926), SITE(164057)), NM(3893), SITE(164058))) || ({ Value t251292 = get(get(s2_100016, NM(1926), SITE(164059)), NM(3893), SITE(164060)); less(t251292, ({ const Value t251291[] = {s2_100016}; call(G.stamp2_4718, undefined, t251291, uint32_t(1)); }), 2); })) || less(get(({ Value t251293 = G.CARS4_4615; element(t251293, get(h4_100019, NM(110), SITE(164061))); }), NM(2016), SITE(164062)), Value(20000.0), 0))), TX(15607)}; call(G.need2_4791, undefined, t251290, uint32_t(2)); });
(void)f4981(s2_100016, Value((-num(p_100020))), TX(3290));
Value car3_100022 = f4983(s2_100016, get(h4_100019, NM(110), SITE(164063)), Value(0.12));
(void)({ const Value t251294 = Value(array()); set(car3_100022, NM(1912), t251294, SITE(164064)); t251294; });
(void)({ const Value t251296 = made(SHAPE(753), {get(({ Value t251295 = G.CARS4_4615; element(t251295, get(h4_100019, NM(110), SITE(164065))); }), NM(94), SITE(164066)), Value(90.0)}); set(car3_100022, NM(1696), t251296, SITE(164067)); t251296; });
(void)({ const Value t251297 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_100022, NM(2048), t251297, SITE(164068)); t251297; });
(void)({ const bool t251298 = true; set(car3_100022, NM(1952), Value(t251298), SITE(164069)); t251298; });
(void)({ const Value t251300 = (truthy(num(cover3_100018)) ? ({ const Value t251299[] = {Value((num(get(h4_100019, NM(2028), SITE(164070))) * 0.3))}; call(G.round52_4605, undefined, t251299, uint32_t(1)); }) : get(h4_100019, NM(2028), SITE(164071))); set(car3_100022, NM(2028), t251300, SITE(164072)); t251300; });
(void)({ const Value t251301 = car3_100022; set(s2_100016, NM(2027), t251301, SITE(164073)); t251301; });
(void)({ const Value t251302 = Value(array()); set(s2_100016, NM(2032), t251302, SITE(164074)); t251302; });
return undefined;
}
// guard 155664
Value w18276(const Call& c) { (void)c;     Value s2_100225 = c[0]; Value c2_100226 = c[1]; 
if ((((!truthy(get(c2_100226, NM(854), SITE(164491))) && less(get(c2_100226, NM(477), SITE(164492)), Value(0.0), 1)) && !truthy(get(c2_100226, NM(2097), SITE(164493)))) && ({ Value t251743 = get(s2_100225, NM(885), SITE(164494)); less(t251743, get(c2_100226, NM(477), SITE(164495)), 0); }))) {
(void)({ const Value t251744 = TX(3201); set(c2_100226, NM(854), t251744, SITE(164496)); t251744; });
}
if (((!truthy(get(c2_100226, NM(854), SITE(164497))) && less(get(c2_100226, NM(1958), SITE(164498)), Value(0.0), 1)) && ({ Value t251747 = get(s2_100225, NM(1958), SITE(164499)); less(t251747, Value(({ Value t251746 = get(c2_100226, NM(1958), SITE(164500)); Jmin(num(t251746), num(({ const Value t251745 = get(c2_100226, NM(457), SITE(164501)); truthy(t251745) ? t251745 : get(c2_100226, NM(1958), SITE(164502)); }))); })), 0); }))) {
(void)({ const Value t251748 = TX(2925); set(c2_100226, NM(854), t251748, SITE(164503)); t251748; });
}
return c2_100226;
}
// week 155685
Value w18282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100236 = c[0]; 
Value g_100237 = Value(array()); Value ev_100238 = f5080(s2_100236); Value show4_100239 = ({ const Value t251774 = ({ const Value t251772 = ev_100238; ({ const Value t251773[] = {Value(function(w18283, "", 1, {s2_100236}, 2))}; invoke(t251772, NM(16), SITE(164524), t251773, uint32_t(1)); }); }); ({ const Value t251775[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t251774, NM(52), SITE(164525), t251775, uint32_t(1)); }); }); Value refs_100240 = ({ const Value t251776[] = {s2_100236}; call(G.refsOf_4856, undefined, t251776, uint32_t(1)); }); Value fits3_100241 = Value(function(w18285, "fits3", 1, {refs_100240, s2_100236}, 2));
if (truthy(get(s2_100236, NM(769), SITE(164526)))) {
(void)({ const Value t251777 = g_100237; ({ const Value t251778[] = {made(SHAPE(708), {get(get(s2_100236, NM(769), SITE(164527)), NM(1939), SITE(164528)), get(get(s2_100236, NM(769), SITE(164529)), NM(37), SITE(164530)), listed({({ const Value t251779[] = {element(get(get(s2_100236, NM(769), SITE(164531)), NM(95), SITE(164532)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251780 = object(3); copyInto(t251780, (less(({ const Value t251783[] = {s2_100236}; call(G.sitPay_4782, undefined, t251783, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2488), {Value((-num(({ const Value t251781[] = {s2_100236}; call(G.sitPay_4782, undefined, t251781, uint32_t(1)); }))))}) : made(SHAPE(2481), {({ const Value t251782[] = {s2_100236}; call(G.sitPay_4782, undefined, t251782, uint32_t(1)); })}))); t251780->put(NM(476), element(get(get(s2_100236, NM(769), SITE(164533)), NM(95), SITE(164534)), 1.0)); t251780->put(NM(854), ((equal(get(get(s2_100236, NM(769), SITE(164563)), NM(135), SITE(164564)), TX(2769)) && ({ Value t251795 = get(s2_100236, NM(885), SITE(164565)); less(t251795, Value((-num(({ const Value t251794[] = {s2_100236}; call(G.sitPay_4782, undefined, t251794, uint32_t(1)); })))), 0); })) ? TX(3201) : (truthy(({ const bool t251793 = equal(get(get(s2_100236, NM(769), SITE(164560)), NM(135), SITE(164561)), TX(15548)); !t251793 ? Value(t251793) : get(s2_100236, NM(2026), SITE(164562)); })) ? TX(3294) : (truthy(({ const Value t251792 = ({ const Value t251790 = listed({TX(4628), TX(944), TX(8486), TX(15573), TX(2388), TX(946)}); ({ const Value t251791[] = {get(get(s2_100236, NM(769), SITE(164556)), NM(135), SITE(164557))}; invoke(t251790, NM(277), SITE(164558), t251791, uint32_t(1)); }); }); !truthy(t251792) ? t251792 : Value(!truthy(get(s2_100236, NM(1958), SITE(164559)))); })) ? TX(2925) : ((((((equal(get(get(s2_100236, NM(769), SITE(164541)), NM(135), SITE(164542)), TX(3042)) && less(get(s2_100236, NM(885), SITE(164543)), Value(5.0), 0)) || (equal(get(get(s2_100236, NM(769), SITE(164544)), NM(135), SITE(164545)), TX(51)) && less(get(s2_100236, NM(885), SITE(164546)), Value(120.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164547)), NM(135), SITE(164548)), TX(513)) && less(get(s2_100236, NM(885), SITE(164549)), Value(60.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164550)), NM(135), SITE(164551)), TX(655)) && less(get(s2_100236, NM(885), SITE(164552)), Value(90.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164553)), NM(135), SITE(164554)), TX(2795)) && less(get(s2_100236, NM(885), SITE(164555)), Value(400.0), 0))) ? TX(3201) : (truthy(({ const Value t251789 = ({ const Value t251785 = ({ Value t251784 = G.SITS2_4784; element(t251784, get(get(s2_100236, NM(769), SITE(164535)), NM(135), SITE(164536))); }); ({ const Value t251786[] = {s2_100236}; invoke(t251785, NM(1215), SITE(164537), t251786, uint32_t(1)); }); }); truthy(t251789) ? t251789 : ({ const Value t251787 = listed({TX(620), TX(15548), TX(15549)}); ({ const Value t251788[] = {get(get(s2_100236, NM(769), SITE(164538)), NM(135), SITE(164539))}; invoke(t251787, NM(277), SITE(164540), t251788, uint32_t(1)); }); }); })) ? TX(2) : TX(15550))))))); Value{t251780}; })}; call(G.ch_4861, undefined, t251779, uint32_t(3)); }), ({ const Value t251796[] = {element(get(get(s2_100236, NM(769), SITE(164566)), NM(96), SITE(164567)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(710), {element(get(get(s2_100236, NM(769), SITE(164568)), NM(96), SITE(164569)), 1.0)})}; call(G.ch_4861, undefined, t251796, uint32_t(3)); })})})}; invoke(t251777, NM(2), SITE(164570), t251778, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100236, NM(1927), SITE(164571)), SITE(164572)))) {
(void)({ const Value t251797 = g_100237; ({ const Value t251798[] = {made(SHAPE(708), {glue({TX(15721), ({ const Value t251799[] = {({ Value t251801; t251801 = ({ const Value t251802 = element(get(s2_100236, NM(1391), SITE(164573)), 0.0); if (t251802.none()) goto L251800; get(t251802, NM(110), SITE(164574)); }); L251800: t251801; })}; call(G.ride4_4630, undefined, t251799, uint32_t(1)); })}), TX(15722), ({ Arr* t251803 = array(2); spread(t251803, ({ const Value t251804 = get(s2_100236, NM(1927), SITE(164575)); ({ const Value t251805[] = {Value(function(w18287, "", 2, {s2_100236}, 2))}; invoke(t251804, NM(16), SITE(164576), t251805, uint32_t(1)); }); })); t251803->push(({ const Value t251806[] = {TX(15723), listed({TX(15724)})}; call(G.ch_4861, undefined, t251806, uint32_t(2)); })); Value{t251803}; })})}; invoke(t251797, NM(2), SITE(164577), t251798, uint32_t(1)); }); });
}
for (Walk t251807(listed({TX(2962), TX(2961)})); t251807.next();) { Value day17_100249 = t251807.now();
{
Value l_100250 = ({ const Value t251808 = show4_100239; ({ const Value t251809[] = {Value(function(w18288, "", 1, {day17_100249}, 2))}; invoke(t251808, NM(52), SITE(164578), t251809, uint32_t(1)); }); }); Value ok2_100251 = ({ const Value t251810 = l_100250; ({ const Value t251811[] = {fits3_100241}; invoke(t251810, NM(52), SITE(164579), t251811, uint32_t(1)); }); }); double rest5_100252 = ({ Value t251812 = lengthOf(l_100250, SITE(164580)); (num(t251812) - num(lengthOf(ok2_100251, SITE(164581)))); });
if (truthy(lengthOf(l_100250, SITE(164582)))) {
(void)({ const Value t251813 = g_100237; ({ const Value t251814[] = {made(SHAPE(708), {day17_100249, (truthy(lengthOf(ok2_100251, SITE(164584))) ? (truthy(({ const double t251815 = rest5_100252; !truthy(t251815) ? Value(t251815) : Value(equal(day17_100249, TX(2961))); })) ? glue({Value(rest5_100252), TX(15725)}) : TX(2)) : (truthy(lengthOf(refs_100240, SITE(164583))) ? TX(15726) : TX(15727))), ({ const Value t251816 = ok2_100251; ({ const Value t251817[] = {Value(function(w18289, "", 1, {s2_100236, refs_100240}, 2))}; invoke(t251816, NM(16), SITE(164585), t251817, uint32_t(1)); }); })})}; invoke(t251813, NM(2), SITE(164586), t251814, uint32_t(1)); }); });
} else {
(void)({ const Value t251818 = g_100237; ({ const Value t251819[] = {made(SHAPE(708), {day17_100249, TX(15728), Value(array())})}; invoke(t251818, NM(2), SITE(164587), t251819, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251820 = g_100237; ({ const Value t251821[] = {made(SHAPE(708), {TX(2850), glue({get(s2_100236, NM(1958), SITE(164588)), TX(15616)}), ({ Arr* t251822 = array(5); t251822->push(({ const Value t251823[] = {TX(15729), listed({TX(4889)}), made(SHAPE(2489), {({ const Value t251824[] = {s2_100236}; call(G.shiftPay_4717, undefined, t251824, uint32_t(1)); }), add((truthy(get(s2_100236, NM(2026), SITE(164589))) ? TX(2) : TX(15730)), TX(15731)), Value(1.0), (less(get(s2_100236, NM(2024), SITE(164590)), Value(3.0), 3) ? TX(15732) : TX(2))})}; call(G.ch_4861, undefined, t251823, uint32_t(3)); })); spread(t251822, ({ const Value t251827 = ({ const Value t251825 = get(s2_100236, NM(1391), SITE(164591)); ({ const Value t251826[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t251825, NM(52), SITE(164592), t251826, uint32_t(1)); }); }); ({ const Value t251828[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t251827, NM(16), SITE(164593), t251828, uint32_t(1)); }); })); spread(t251822, ({ const Value t251831 = ({ const Value t251829 = get(s2_100236, NM(1391), SITE(164594)); ({ const Value t251830[] = {Value(function(w18295, "", 1, {s2_100236}, 2))}; invoke(t251829, NM(52), SITE(164595), t251830, uint32_t(1)); }); }); ({ const Value t251832[] = {Value(function(w18296, "", 1, {}, 2))}; invoke(t251831, NM(16), SITE(164596), t251832, uint32_t(1)); }); })); spread(t251822, ({ const Value t251835 = ({ const Value t251833 = get(s2_100236, NM(1391), SITE(164597)); ({ const Value t251834[] = {Value(function(w18297, "", 1, {s2_100236}, 2))}; invoke(t251833, NM(52), SITE(164598), t251834, uint32_t(1)); }); }); ({ const Value t251836[] = {Value(function(w18298, "", 1, {}, 2))}; invoke(t251835, NM(16), SITE(164599), t251836, uint32_t(1)); }); })); spread(t251822, (truthy(({ const Value t251851 = lengthOf(get(s2_100236, NM(412), SITE(164618)), SITE(164619)); truthy(t251851) ? t251851 : ({ const Value t251849 = get(s2_100236, NM(1391), SITE(164620)); ({ const Value t251850[] = {Value(function(w18299, "", 1, {}, 2))}; invoke(t251849, NM(55), SITE(164621), t251850, uint32_t(1)); }); }); })) ? listed({({ const Value t251837[] = {(truthy(lengthOf(get(s2_100236, NM(412), SITE(164601)), SITE(164602))) ? ({ const Value t251838[] = {element(get(s2_100236, NM(412), SITE(164600)), 0.0)}; call(G.jobName_4765, undefined, t251838, uint32_t(1)); }) : TX(15733)), listed({TX(2787)}), ({ Obj* t251839 = object(4); copyInto(t251839, (truthy(lengthOf(get(s2_100236, NM(412), SITE(164605)), SITE(164606))) ? made(SHAPE(2481), {get(element(get(s2_100236, NM(412), SITE(164603)), 0.0), NM(863), SITE(164604))}) : Value(object()))); t251839->put(NM(476), (less(lengthOf(get(s2_100236, NM(412), SITE(164615)), SITE(164616)), Value(1.0), 1) ? glue({TX(15734), ({ const Value t251840[] = {({ const Value t251841[] = {element(get(s2_100236, NM(412), SITE(164607)), 1.0)}; call(G.jobName_4765, undefined, t251841, uint32_t(1)); })}; call(G.low6_4679, undefined, t251840, uint32_t(1)); }), TX(2680), ({ const Value t251842[] = {get(element(get(s2_100236, NM(412), SITE(164608)), 1.0), NM(863), SITE(164609))}; call(G.money_4604, undefined, t251842, uint32_t(1)); }), TX(2801)}) : (truthy(lengthOf(get(s2_100236, NM(412), SITE(164613)), SITE(164614))) ? TX(15735) : glue({TX(15736), ({ const Value t251843[] = {({ Value t251845; t251845 = ({ const Value t251848 = ({ const Value t251846 = get(s2_100236, NM(1391), SITE(164610)); ({ const Value t251847[] = {Value(function(w18300, "", 1, {}, 2))}; invoke(t251846, NM(355), SITE(164611), t251847, uint32_t(1)); }); }); if (t251848.none()) goto L251844; get(t251848, NM(110), SITE(164612)); }); L251844: t251845; })}; call(G.ride4_4630, undefined, t251843, uint32_t(1)); }), TX(2801)})))); t251839->put(NM(1958), Value(1.0)); t251839->put(NM(854), (truthy(get(s2_100236, NM(1958), SITE(164617))) ? TX(2) : TX(2925))); Value{t251839}; })}; call(G.go_4862, undefined, t251837, uint32_t(3)); })}) : Value(array()))); Value{t251822}; })})}; invoke(t251820, NM(2), SITE(164622), t251821, uint32_t(1)); }); });
for (Walk t251852(get(s2_100236, NM(1928), SITE(164623))); t251852.next();) { Value p_100266 = t251852.now();
(void)({ const Value t251853 = g_100237; ({ const Value t251854[] = {made(SHAPE(708), {({ const Value t251855[] = {get(p_100266, NM(1506), SITE(164624))}; call(G.cap3_4678, undefined, t251855, uint32_t(1)); }), glue({get(p_100266, NM(37), SITE(164625)), TX(2762), get(p_100266, NM(939), SITE(164626)), TX(2744), get(p_100266, NM(1371), SITE(164627)), TX(15737), get(p_100266, NM(871), SITE(164628)), TX(2762), ({ const Value t251856[] = {Value(({ Value t251857 = get(p_100266, NM(863), SITE(164629)); (num(t251857) - num(get(p_100266, NM(635), SITE(164630)))); }))}; call(G.money_4604, undefined, t251856, uint32_t(1)); }), TX(2801)}), Value(array())})}; invoke(t251853, NM(2), SITE(164631), t251854, uint32_t(1)); }); });
}
(void)({ const Value t251858 = g_100237; ({ const Value t251859[] = {made(SHAPE(705), {TX(2), listed({({ const Value t251860[] = {(({ Value t251861 = get(s2_100236, NM(1901), SITE(164632)); less(t251861, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t251862 = object(3); t251862->put(NM(476), ({ const Value t251868 = ({ const Value t251866 = listed({(!truthy(get(s2_100236, NM(2026), SITE(164633))) ? TX(15738) : TX(2)), ({ const Value t251864 = ({ const Value t251863[] = {s2_100236}; call(G.weekText_4804, undefined, t251863, uint32_t(1)); }); ({ const Value t251865[] = {TX(2680)}; invoke(t251864, NM(17), SITE(164634), t251865, uint32_t(1)); }); })}); ({ const Value t251867[] = {global(NM(501), SITE(164635))}; invoke(t251866, NM(52), SITE(164636), t251867, uint32_t(1)); }); }); ({ const Value t251869[] = {TX(197)}; invoke(t251868, NM(17), SITE(164637), t251869, uint32_t(1)); }); })); t251862->put(NM(1962), Value(true)); copyInto(t251862, ({ const Value t251870[] = {({ const Value t251871[] = {({ const Value t251873 = ({ const Value t251872[] = {s2_100236}; call(G.weekSum_4803, undefined, t251872, uint32_t(1)); }); ({ const Value t251874[] = {Value(function(w18301, "", 1, {}, 2))}; invoke(t251873, NM(16), SITE(164638), t251874, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251871, uint32_t(1)); })}; call(G.net3_4805, undefined, t251870, uint32_t(1)); })); Value{t251862}; })}; call(G.ch_4861, undefined, t251860, uint32_t(3)); })})})}; invoke(t251858, NM(2), SITE(164639), t251859, uint32_t(1)); }); });
return made(SHAPE(2490), {TX(2892), ({ const Value t251875[] = {get(s2_100236, NM(2047), SITE(164640))}; call(G.movesText_4684, undefined, t251875, uint32_t(1)); }), glue({TX(3599), get(s2_100236, NM(395), SITE(164641)), TX(15686), get(s2_100236, NM(1901), SITE(164642)), TX(2744), Value(G.WEEKS_4598)}), ({ const Value t251881 = ({ Value t251877; t251877 = ({ const Value t251880 = ({ const Value t251878 = get(s2_100236, NM(2036), SITE(164643)); ({ const Value t251879[] = {Value((-1.0))}; invoke(t251878, NM(53), SITE(164644), t251879, uint32_t(1)); }); }); if (t251880.none()) goto L251876; get(t251880, NM(122), SITE(164645)); }); L251876: t251877; }); truthy(t251881) ? t251881 : TX(2); }), g_100237, G.SCREENS_4864});
}
// one8 155845
Value f18383(Value v_100439, Value n3_100440, Value c2_100436, Value now4_100437, Value s2_100434) { Globals& G = *now_; 
return ({ const Value t252862[] = {n3_100440, listed({TX(766), get(c2_100436, NM(49), SITE(165629)), v_100439}), made(SHAPE(2541), {({ const Value t252863[] = {get(c2_100436, NM(110), SITE(165630)), v_100439}; call(G.sprayPrice_4695, undefined, t252863, uint32_t(2)); }), v_100439, (equal(v_100439, now4_100437) ? TX(15452) : (truthy(({ const Value t252866 = get(c2_100436, NM(1915), SITE(165631)); truthy(t252866) ? t252866 : Value(({ Value t252865 = get(c2_100436, NM(924), SITE(165632)); less(t252865, ({ const Value t252864[] = {s2_100434}; call(G.stamp2_4718, undefined, t252864, uint32_t(1)); }), 1); })); })) ? TX(2811) : TX(2)))})}; call(G.ch_4861, undefined, t252862, uint32_t(3)); });
}
// function 156820
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100724 = c[0]; 
Value d_100725 = ({ const Value t253740[] = {({ const Value t253741 = get(get(c2_100724, NM(77), SITE(166695)), NM(102), SITE(166696)); !t253741.none() ? t253741 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t253740, uint32_t(1)); });
if (truthy(({ const bool t253742 = less(d_100725, Value(0.5), 0); t253742 ? Value(t253742) : get(get(c2_100724, NM(77), SITE(166697)), NM(488), SITE(166698)); }))) {
return undefined;
}
Value x_100726 = get(c2_100724, NM(7), SITE(166699)); Value w_100727 = get(get(get(c2_100724, NM(633), SITE(166700)), NM(53), SITE(166701)), NM(2183), SITE(166702)); Value X02_100728 = ({ const Value t253743 = c2_100724; ({ const Value t253744[] = {add(get(w_100727, NM(7), SITE(166703)), Value(0.1))}; invoke(t253743, NM(83), SITE(166704), t253744, uint32_t(1)); }); }); Value X12_100729 = ({ const Value t253745 = c2_100724; ({ const Value t253746[] = {({ Value t253747 = get(w_100727, NM(7), SITE(166705)); add(t253747, get(w_100727, NM(4), SITE(166706))); })}; invoke(t253745, NM(83), SITE(166707), t253746, uint32_t(1)); }); }); double Y_100730 = ({ Value t253750 = get(get(c2_100724, NM(2206), SITE(166708)), NM(88), SITE(166709)); (num(t253750) - ({ Value t253749 = ({ Value t253748 = get(w_100727, NM(8), SITE(166710)); add(t253748, get(w_100727, NM(182), SITE(166711))); }); (num(t253749) * num(get(get(c2_100724, NM(2206), SITE(166712)), NM(135), SITE(166713)))); })); }); Value k_100731 = get(get(c2_100724, NM(2206), SITE(166714)), NM(135), SITE(166715));
(void)({ const Value t253751 = glue({TX(16206), Value((0.1 * num(d_100725))), TX(21)}); set(x_100726, NM(25), t253751, SITE(166716)); t253751; });
(void)({ const Value t253752 = x_100726; invoke(t253752, NM(159), SITE(166717), nullptr, uint32_t(0)); });
(void)({ const Value t253753 = x_100726; ({ const Value t253754[] = {X02_100728, Value(Y_100730)}; invoke(t253753, NM(166), SITE(166718), t253754, uint32_t(2)); }); });
(void)({ const Value t253755 = x_100726; ({ const Value t253756[] = {X12_100729, Value(Y_100730)}; invoke(t253755, NM(165), SITE(166719), t253756, uint32_t(2)); }); });
(void)({ const Value t253757 = x_100726; ({ const Value t253758[] = {add(X12_100729, Value((1.5 * num(k_100731)))), get(get(c2_100724, NM(2206), SITE(166720)), NM(8), SITE(166721))}; invoke(t253757, NM(165), SITE(166722), t253758, uint32_t(2)); }); });
(void)({ const Value t253759 = x_100726; ({ const Value t253760[] = {add(X02_100728, Value((1.1 * num(k_100731)))), get(get(c2_100724, NM(2206), SITE(166723)), NM(8), SITE(166724))}; invoke(t253759, NM(165), SITE(166725), t253760, uint32_t(2)); }); });
(void)({ const Value t253761 = x_100726; invoke(t253761, NM(164), SITE(166726), nullptr, uint32_t(0)); });
(void)({ const Value t253762 = x_100726; invoke(t253762, NM(161), SITE(166727), nullptr, uint32_t(0)); });
{ double n3_100732 = 0.0;
for (; (n3_100732 < 16.0); (n3_100732 = (n3_100732 + 1.0))) {
{
const Value t253765 = listOf(({ Value t253764 = get(c2_100724, NM(122), SITE(166728)); f59(t253764, Value(0.024), Value(n3_100732), Value(13.0)); })); Value u_100733 = element(t253765, 0.0); Value r_100734 = element(t253765, 1.0); Value a2_100735 = ({ Value t253769 = ({ const Value t253766[] = {X02_100728, add(X12_100729, Value((1.2 * num(k_100731)))), ({ const Value t253767[] = {Value(1.0)}; call(r_100734, undefined, t253767, uint32_t(1)); })}; call(G.mix17_4891, undefined, t253766, uint32_t(3)); }); add(t253769, Value(((std::sin(({ double t253768 = (num(get(c2_100724, NM(122), SITE(166729))) * 0.3); (t253768 + n3_100732); })) * 0.06) * num(k_100731)))); });
(void)({ const Value t253770 = glue({TX(16207), Value((0.5 * std::sin((num(u_100733) * M_PI)))), TX(21)}); set(x_100726, NM(25), t253770, SITE(166730)); t253770; });
(void)({ const Value t253771 = x_100726; ({ const Value t253772[] = {a2_100735, ({ const Value t253773[] = {Value(Y_100730), get(get(c2_100724, NM(2206), SITE(166731)), NM(8), SITE(166732)), u_100733}; call(G.mix17_4891, undefined, t253773, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253771, NM(44), SITE(166733), t253772, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 157489
Value w18623(const Call& c) { (void)c;     Value q2_101017 = c[0]; 
return get(q2_101017, NM(122), SITE(167434));
}
// key 157514
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4996;
}
// stands 157519
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4988;
}
// function 158370
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101280 = c.fn->held_()[0]; const Value t_101282 = c.fn->held_()[1]; const Value pull2_101283 = c.fn->held_()[2]; const Value side7_101284 = c.fn->held_()[3];  Value p2_101286 = c[0]; 
(void)({ const Value t255155 = p2_101286; ({ const Value t255156[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3843)}; invoke(t255155, NM(112), SITE(167885), t255156, uint32_t(4)); }); });
(void)({ const Value t255157 = p2_101286; ({ const Value t255158[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3980)}; invoke(t255157, NM(112), SITE(167886), t255158, uint32_t(4)); }); });
double L3_101287 = (G.BEAM2_4959 - num(hook_101280));
(void)({ const Value t255159[] = {p2_101286, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101287 - 0.06))))})}; call(G.chain_1523, undefined, t255159, uint32_t(3)); });
(void)({ const Value t255160 = p2_101286; ({ const Value t255161[] = {Value(0.0), Value((-L3_101287)), Value(0.035), Value((-2.4)), Value(1.6), TX(6984), Value(0.018)}; invoke(t255160, NM(175), SITE(167887), t255161, uint32_t(7)); }); });
double H6_101288 = (G.BEAM2_4959 - 1.02); double j_101289 = Jmod(((num(t_101282) * 1.2) * num(pull2_101283)), 0.09);
for (Walk t255162((truthy(pull2_101283) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t255162.next();) { Value q2_101290 = t255162.now();
{ double n3_101291 = 0.0;
for (; (n3_101291 < std::floor(((H6_101288 - 0.25) / 0.045))); (n3_101291 = (n3_101291 + 1.0))) {
(void)({ const Value t255164 = p2_101286; ({ const Value t255165[] = {Value((num(side7_101284) * num(q2_101290))), Value(({ double t255166 = ((-0.24) - (n3_101291 * 0.045)); (t255166 - Jmod((less(q2_101290, Value(0.1), 1) ? j_101289 : (0.045 - j_101289)), 0.045)); })), Value(0.011), Value(0.0), TX(7080), Value(0.005)}; invoke(t255164, NM(112), SITE(167888), t255165, uint32_t(6)); }); });
} }
}
(void)({ const Value t255167 = p2_101286; ({ const Value t255168[] = {Value((num(side7_101284) * 0.1)), Value(((-H6_101288) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4945, TX(7080), Value(0.008)}; invoke(t255167, NM(175), SITE(167889), t255168, uint32_t(7)); }); });
return undefined;
}
// function 158649
Value w18799(const Call& c) { (void)c;   const Value m3_101425 = c.fn->held_()[0]; const Value t_101424 = c.fn->held_()[1]; const Value t0_101418 = c.fn->held_()[2]; const Value t1_101421 = c.fn->held_()[3];  Value p_101426 = c[0]; 
return ({ const Value t255480 = p_101426; ({ const Value t255481[] = {add(get(m3_101425, NM(7), SITE(168132)), Value(0.14)), add(({ Value t255482 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255482, (less(t_101424, add(t0_101418, Value(1.6)), 0) ? 0.0 : (less(t_101424, Value((num(t1_101421) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18800, "", 1, {}, 2))}; invoke(t255480, NM(431), SITE(168133), t255481, uint32_t(3)); }); });
}
// function 158655
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101428 = c[0]; 
const Value t255487 = c2_101428; needObject(t255487); Value P14_101429 = get(t255487, NM(633), SITE(168136)); Value w_101430 = ({ const Value t255488[] = {TX(2885), get(P14_101429, NM(447), SITE(168137))}; construct(G.Way2_4929, t255488, uint32_t(2)); });
(void)({ const Value t255497 = ({ const Value t255495 = ({ const Value t255493 = ({ const Value t255491 = ({ const Value t255489 = w_101430; ({ const Value t255490[] = {Value(1.0)}; invoke(t255489, NM(644), SITE(168138), t255490, uint32_t(1)); }); }); ({ const Value t255492[] = {TX(61), Value(3.4), made(SHAPE(2587), {made(SHAPE(1367), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3938)})}; invoke(t255491, NM(922), SITE(168139), t255492, uint32_t(3)); }); }); ({ const Value t255494[] = {TX(4364), Value(2.4), made(SHAPE(883), {made(SHAPE(2588), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255493, NM(922), SITE(168140), t255494, uint32_t(3)); }); }); ({ const Value t255496[] = {TX(816), Value(1.6)}; invoke(t255495, NM(922), SITE(168141), t255496, uint32_t(2)); }); }); invoke(t255497, NM(75), SITE(168142), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101430, NM(122), SITE(168143)), listed({listed({Value(4.0), TX(2885), TX(16384)})}), ({ const Value t255498 = G.RING_5007; ({ const Value t255499[] = {Value(function(w18802, "", 1, {}, 2))}; invoke(t255498, NM(16), SITE(168144), t255499, uint32_t(1)); }); }), Value(function(w18803, "at", 1, {w_101430, P14_101429}, 2))});
}
// function 158704
Value w18819(const Call& c) { (void)c;     Value c2_101464 = c[0]; 
return Value(!less(get(c2_101464, NM(488), SITE(168230)), Value(0.0), 1));
}
// fits 158728
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5048;
}
// rng4 158762
Value w18864(const Call& c) { (void)c;     Box* s2_101466 = box(c[0]); 
return Value(function(w18865, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101466), 0)}, 2));
}
// fits2 159289
Value w18909(const Call& c) { (void)c;     Value G16_101589 = c[0]; 
return Value(!equal(get(G16_101589, NM(56), SITE(168499)), TX(1285)));
}
// function 159947
Value w18975(const Call& c) { (void)c;     Value c2_101751 = c[0]; 
return ({ const Value t256448 = c2_101751; ({ const Value t256449[] = {TX(4188), Value(function(w18976, "", 1, {c2_101751}, 2))}; invoke(t256448, NM(2212), SITE(168843), t256449, uint32_t(2)); }); });
}
// function 160240
Value w19041(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160428
Value w19061(const Call& c) { (void)c;   Box* n3_101965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101966 = c[0]; 
(void)({ const Value t257094 = p3_101966; ({ const Value t257095[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4340)}; invoke(t257094, NM(126), SITE(169282), t257095, uint32_t(5)); }); });
(void)({ const Value t257096 = p3_101966; ({ const Value t257097[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16574), Value(0.0)}; invoke(t257096, NM(126), SITE(169283), t257097, uint32_t(6)); }); });
(void)({ const Value t257098 = p3_101966; ({ const Value t257099[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t257098, NM(112), SITE(169284), t257099, uint32_t(5)); }); });
(void)({ const Value t257100 = p3_101966; ({ const Value t257101[] = {glue({TX(16575)}), Value(0.0), ({ Value t257102 = listed({TX(1676), TX(1734), TX(1735)}); element(t257102, Jmod(num(n3_101965->v), 3.0)); }), Value(0.008)}; invoke(t257100, NM(217), SITE(169285), t257101, uint32_t(4)); }); });
return undefined;
}
// function 160691
Value w19101(const Call& c) { (void)c;     Value c2_102083 = c[0]; 
{ double n3_102084 = 0.0;
for (; (n3_102084 < 4.0); (n3_102084 = (n3_102084 + 1.0))) {
{
double a2_102085 = (num(({ Value t257448 = get(get(c2_102083, NM(633), SITE(169506)), NM(12), SITE(169507)); add(t257448, Value(({ double t257447 = ({ double t257445 = (num(get(c2_102083, NM(122), SITE(169508))) * 0.12); (t257445 + (n3_102084 * 2.3)); }); Jmod(t257447, (({ Value t257446 = get(get(c2_102083, NM(633), SITE(169509)), NM(300), SITE(169510)); (num(t257446) - num(get(get(c2_102083, NM(633), SITE(169511)), NM(12), SITE(169512)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257449 = get(c2_102083, NM(221), SITE(169513)); ({ const Value t257450[] = {({ const Value t257451 = c2_102083; ({ const Value t257452[] = {Value(a2_102085)}; invoke(t257451, NM(83), SITE(169514), t257452, uint32_t(1)); }); }), Value(({ Value t257453 = get(get(c2_102083, NM(2206), SITE(169515)), NM(8), SITE(169516)); (num(t257453) - (0.25 * num(get(get(c2_102083, NM(2206), SITE(169517)), NM(135), SITE(169518))))); })), Value(function(w19102, "", 1, {}, 2))}; invoke(t257449, NM(53), SITE(169519), t257450, uint32_t(3)); }); });
}
} }
return undefined;
}
// tyre2 160699
Value f19104(double x_102091, Value y_102092, double l_102093, Value p_102087) { Globals& G = *now_; if (missing(l_102093)) l_102093 = 1.0; 
(void)({ const Value t257505 = p_102087; ({ const Value t257506[] = {Value((x_102091 - (l_102093 / 2.0))), y_102092, Value(l_102093), Value(0.3), TX(1710), G.INK13_5087, Value(0.05)}; invoke(t257505, NM(126), SITE(169541), t257506, uint32_t(7)); }); });
{ double a2_102094 = (((-l_102093) / 2.0) + 0.06);
for (; (a2_102094 < ((l_102093 / 2.0) - 0.04)); (void)(a2_102094 = (a2_102094 + 0.09))) {
(void)({ const Value t257508 = p_102087; ({ const Value t257509[] = {listed({listed({Value((x_102091 + a2_102094)), add(y_102092, Value(0.03))}), listed({Value((x_102091 + a2_102094)), add(y_102092, Value(0.27))})}), TX(16641), Value(0.02)}; invoke(t257508, NM(183), SITE(169542), t257509, uint32_t(3)); }); });
} }
return undefined;
}
// wiper 160770
Value w19121(const Call& c) { Globals& G = *now_; (void)c;     Value p_102150 = c[0]; Value G16_102151 = c[1]; 
Value w_102152 = ({ const Value t257614[] = {G16_102151}; call(G.screen4_5106, undefined, t257614, uint32_t(1)); });
(void)({ const Value t257615 = p_102150; ({ const Value t257616[] = {element(w_102152, 0.0), element(w_102152, 1.0), Value(function(w19122, "", 1, {}, 2)), Value((-num(element(w_102152, 2.0))))}; invoke(t257615, NM(431), SITE(169591), t257616, uint32_t(4)); }); });
return undefined;
}
// play 160796
Value w19140(const Call& c) { (void)c;   const Value d_102184 = c.fn->held_()[0];  Value c2_102185 = c[0]; 
return f5668(c2_102185, d_102184);
}
// X 161065
Value w19165(const Call& c) { (void)c;   const Value V3_102240 = c.fn->held_()[0]; const Value dx_102244 = c.fn->held_()[1];  Value m3_102247 = c[0]; 
return ({ const Value t257804 = V3_102240; ({ const Value t257805[] = {add(m3_102247, dx_102244)}; invoke(t257804, NM(83), SITE(169699), t257805, uint32_t(1)); }); });
}
// function 162514
Value w19286(const Call& c) { (void)c;   const double a2_102578 = num(c.fn->held_()[0]); const Value f3_102584 = c.fn->held_()[1]; const double b_102585 = num(c.fn->held_()[2]);  Value p_102586 = c[0]; 
return ({ const Value t258471 = p_102586; ({ const Value t258472[] = {Value((a2_102578 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102584) * num(f3_102584))))) + b_102585)), Value(function(w19287, "", 1, {f3_102584}, 2))}; invoke(t258471, NM(431), SITE(170217), t258472, uint32_t(3)); }); });
}
// settle 163604
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_103007 = ({ const Value t259925 = get(self, NM(504), SITE(171570)); truthy(t259925) ? t259925 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259923 = (num(get(get(self, NM(1343), SITE(171571)), NM(4), SITE(171572))) / 2.0); truthy(t259923) ? t259923 : 0.0; })), Value(({ const double t259924 = (num(get(get(self, NM(1343), SITE(171573)), NM(182), SITE(171574))) / 2.0); truthy(t259924) ? t259924 : 0.0; }))}); });
if (truthy(get(get(self, NM(1343), SITE(171575)), NM(4), SITE(171576)))) {
(void)({ const Value t259926 = global(NM(50), SITE(171577)); ({ const Value t259927[] = {get(self, NM(1343), SITE(171578)), made(SHAPE(2662), {get(g_103007, NM(108), SITE(171579)), get(g_103007, NM(7), SITE(171580)), get(g_103007, NM(8), SITE(171581)), Value(true)})}; invoke(t259926, NM(427), SITE(171582), t259927, uint32_t(2)); }); });
}
return undefined;
}
// scene2 164382
Value w19605(const Call& c) { Globals& G = *now_; (void)c;     Value d_103457 = c[0]; Value play_103458 = c[1]; Value t261278 = c[2]; if (t261278.undef()) t261278 = Value(15.4); Value hour_103459 = t261278; 
return made(SHAPE(2685), {TX(2201), (equal(get(d_103457, NM(75), SITE(172894)), TX(4557)) ? TX(1966) : get(({ Value t261279 = G.SELLERS_5240; element(t261279, get(d_103457, NM(100), SITE(172892))); }), NM(929), SITE(172893))), get(d_103457, NM(110), SITE(172895)), get(d_103457, NM(1021), SITE(172896)), get(d_103457, NM(1901), SITE(172897)), get(d_103457, NM(1342), SITE(172898)), Value(0.0), hour_103459, play_103458});
}
// function 165393
Value w19747(const Call& c) { (void)c;   const Value p_103937 = c.fn->held_()[0];  Value a2_103957 = c[0]; 
(void)({ const Value t262417 = p_103937; ({ const Value t262418[] = {Value((num(a2_103957) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16959)}; invoke(t262417, NM(126), SITE(173594), t262418, uint32_t(5)); }); });
(void)({ const Value t262419 = p_103937; ({ const Value t262420[] = {listed({listed({a2_103957, Value(0.3)}), listed({a2_103957, Value(4.7)})}), TX(16960), Value(0.1)}; invoke(t262419, NM(255), SITE(173595), t262420, uint32_t(3)); }); });
(void)({ const Value t262421 = p_103937; ({ const Value t262422[] = {listed({listed({Value((num(a2_103957) - 0.62)), Value(4.74)}), listed({add(a2_103957, Value(0.62)), Value(4.74)})}), TX(16960), Value(0.07)}; invoke(t262421, NM(255), SITE(173596), t262422, uint32_t(3)); }); });
for (Walk t262423(listed({Value((-1.0)), Value(1.0)})); t262423.next();) { Value s2_103958 = t262423.now();
(void)({ const Value t262424 = p_103937; ({ const Value t262425[] = {listed({listed({add(a2_103957, Value((num(s2_103958) * 0.42))), Value(4.7)}), listed({add(a2_103957, Value((num(s2_103958) * 0.95))), Value(4.62)}), listed({add(a2_103957, Value((num(s2_103958) * 0.95))), Value(4.84)}), listed({add(a2_103957, Value((num(s2_103958) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262424, NM(221), SITE(173597), t262425, uint32_t(2)); }); });
}
return undefined;
}
// sign 165606
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104059 = c[0]; Value n3_104060 = c[1]; 
return ({ const Value t262758[] = {get(c2_104059, NM(122), SITE(173798)), Value(({ double t262759 = G.GLOW2_5326; (t262759 + (num(n3_104060) * 0.16)); })), Value((({ double t262760 = G.GLOW2_5326; (t262760 + (num(n3_104060) * 0.16)); }) + 0.22))}; call(G.st_5288, undefined, t262758, uint32_t(3)); });
}
// rag 166510
Value f19875(double i_104542) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t264132[] = {Value(7.0), Value(i_104542)}; call(G.hash_226, undefined, t264132, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t264133[] = {Value(8.0), Value(i_104542)}; call(G.hash_226, undefined, t264133, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t264134[] = {Value(9.0), Value(i_104542)}; call(G.hash_226, undefined, t264134, uint32_t(2)); })) - 0.5) * 0.006))});
}
// constructor 167158
Value w19973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104851 = c[0]; 
(void)({ const Value t264899[] = {app_104851, TX(17238), listed({TX(4520), TX(693), TX(4408), TX(4403), TX(984), TX(4629), TX(791), TX(4379)})}; superCall(self, c.fn, t264899, uint32_t(3), fresh); });
(void)({ const Value t264900 = get(self, NM(82), SITE(175591)); ({ const Value t264901[] = {TX(17041), TX(17239)}; invoke(t264900, NM(2356), SITE(175592), t264901, uint32_t(2)); }); });
return self;
}
// function 167315
Value w19997(const Call& c) { (void)c;     Value p3_104985 = c[0]; 
(void)({ const Value t265251 = p3_104985; ({ const Value t265252[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16889), Value(0.0)}; invoke(t265251, NM(216), SITE(175797), t265252, uint32_t(6)); }); });
(void)({ const Value t265253 = p3_104985; ({ const Value t265254[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265253, NM(314), SITE(175798), t265254, uint32_t(5)); }); });
(void)({ const Value t265255 = p3_104985; ({ const Value t265256[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265255, NM(314), SITE(175799), t265256, uint32_t(6)); }); });
return undefined;
}
// splash 167501
Value w20019(const Call& c) { (void)c;     Value p_105091 = c[0]; Value t_105092 = c[1]; Value w_105093 = c[2]; Value n3_105094 = c[3]; Value t265429 = c[4]; if (t265429.undef()) t265429 = Value(5.0); Value seed2_105095 = t265429; 
{ double i_105096 = 0.0;
for (; less(Value(i_105096), n3_105094, 0); (i_105096 = (i_105096 + 1.0))) {
{
const Value t265431 = listOf(f59(t_105092, Value(2.1), Value(i_105096), seed2_105095)); Value u_105097 = element(t265431, 0.0); Value r_105098 = element(t265431, 1.0);
(void)({ const Value t265432 = p_105091; ({ const Value t265433[] = {Value((num(({ const Value t265434[] = {Value(1.0)}; call(r_105098, undefined, t265434, uint32_t(1)); })) * num(w_105093))), Value(((-0.02) - (0.24 * num(({ const Value t265435[] = {Value(2.0)}; call(r_105098, undefined, t265435, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105097)))), Value((0.004 + (0.012 * num(u_105097)))), Value(0.0), glue({TX(17261), Value((0.42 * (1.0 - num(u_105097)))), TX(21)}), Value(0.006)}; invoke(t265432, NM(216), SITE(175922), t265433, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 169132
Value w20250(const Call& c) { (void)c;   const double f3_105789 = num(c.fn->held_()[0]);  Value p2_105790 = c[0]; 
(void)({ const Value t267268 = p2_105790; ({ const Value t267269[] = {Value(((-0.012) * f3_105789)), Value(0.004), Value((0.014 * f3_105789)), Value(0.011), TX(17545), Value(0.0)}; invoke(t267268, NM(216), SITE(176728), t267269, uint32_t(6)); }); });
(void)({ const Value t267270 = p2_105790; ({ const Value t267271[] = {Value((0.012 * f3_105789)), Value(0.004), Value((0.014 * f3_105789)), Value(0.011), TX(17546), Value(0.0)}; invoke(t267270, NM(216), SITE(176729), t267271, uint32_t(6)); }); });
(void)({ const Value t267272 = p2_105790; ({ const Value t267273[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16313), Value(0.005)}; invoke(t267272, NM(183), SITE(176730), t267273, uint32_t(3)); }); });
return undefined;
}
// bunting 169260
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value p_105897 = c[0]; Value x02_105898 = c[1]; Value y02_105899 = c[2]; Value x12_105900 = c[3]; Value y12_105901 = c[4]; Value sag_105902 = c[5]; Value t267465 = c[6]; if (t267465.undef()) t267465 = Value(0.0); Value t_105903 = t267465; 
double n3_105904 = Jround((std::fabs((num(x12_105900) - num(x02_105898))) / 0.34));
(void)({ const Value t267466 = p_105897; ({ const Value t267467[] = {({ const Value t267468 = global(NM(154), SITE(176810)); ({ const Value t267469[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20273, "", 2, {x02_105898, x12_105900, y02_105899, y12_105901, sag_105902}, 2))}; invoke(t267468, NM(100), SITE(176811), t267469, uint32_t(2)); }); }), TX(17570), Value(0.012)}; invoke(t267466, NM(183), SITE(176812), t267467, uint32_t(3)); }); });
{ double i_105909 = 0.0;
for (; (i_105909 < n3_105904); (i_105909 = (i_105909 + 1.0))) {
{
const Value t267471 = listOf(f20272(((i_105909 + 0.5) / n3_105904), x02_105898, x12_105900, y02_105899, y12_105901, sag_105902)); Value a2_105910 = element(t267471, 0.0); Value b_105911 = element(t267471, 1.0); double w_105912 = (0.03 * num(({ const Value t267472[] = {Value(({ double t267473 = (num(t_105903) * 2.4); (t267473 + i_105909); }))}; call(G.sin11_5471, undefined, t267472, uint32_t(1)); })));
(void)({ const Value t267474 = p_105897; ({ const Value t267475[] = {listed({listed({Value((num(a2_105910) - 0.08)), b_105911}), listed({add(a2_105910, Value(0.08)), b_105911}), listed({add(a2_105910, Value(w_105912)), Value((num(b_105911) - 0.2))})}), ({ Value t267476 = listed({TX(337), TX(17571), TX(17572), TX(17276), TX(1738)}); element(t267476, Jmod(i_105909, 5.0)); }), G.INK21_5468, Value(0.006)}; invoke(t267474, NM(221), SITE(176813), t267475, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 169673
Value w20347(const Call& c) { (void)c;     Value p_106122 = c[0]; Value t_106123 = c[1]; Value q2_106124 = c[2]; 
(void)({ const Value t268093 = p_106122; ({ const Value t268094[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17673), Value(0.022)}; invoke(t268093, NM(183), SITE(177116), t268094, uint32_t(3)); }); });
(void)({ const Value t268095 = p_106122; ({ const Value t268096[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17680), Value(0.008)}; invoke(t268095, NM(183), SITE(177117), t268096, uint32_t(3)); }); });
for (Walk t268097(listed({Value(1.2), Value(3.0)})); t268097.next();) { Value a2_106125 = t268097.now();
(void)({ const Value t268098 = p_106122; ({ const Value t268099[] = {listed({listed({a2_106125, Value((-0.3))}), listed({add(a2_106125, Value(0.02)), Value((-0.06))})}), TX(4023), Value(0.02)}; invoke(t268098, NM(183), SITE(177118), t268099, uint32_t(3)); }); });
}
(void)({ const Value t268100 = q2_106124; ({ const Value t268101[] = {p_106122, t_106123, TX(2453), Value(1.05), made(SHAPE(2782), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t268100, NM(1977), SITE(177119), t268101, uint32_t(5)); }); });
(void)({ const Value t268102 = q2_106124; ({ const Value t268103[] = {p_106122, t_106123, TX(14647), Value(3.6), made(SHAPE(1288), {Value((-1.0)), TX(919)})}; invoke(t268102, NM(1977), SITE(177120), t268103, uint32_t(5)); }); });
return undefined;
}
// there 170178
Value w20436(const Call& c) { (void)c;      
return f6005(2.0);
}
// function 170324
Value w20456(const Call& c) { (void)c;   const Value q3_106377 = c.fn->held_()[0];  Value b_106381 = c[0]; 
return ({ const Value t268997 = q3_106377; ({ const Value t268998[] = {b_106381}; invoke(t268997, NM(57), SITE(177492), t268998, uint32_t(1)); }); });
}
// function 170819
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106696 = c[0]; 
(void)({ const Value t269710 = p2_106696; ({ const Value t269711[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17957), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269710, NM(126), SITE(177823), t269711, uint32_t(8)); }); });
(void)({ const Value t269712 = p2_106696; ({ const Value t269713[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17961), Value(0.0)}; invoke(t269712, NM(216), SITE(177824), t269713, uint32_t(6)); }); });
return undefined;
}
// function 171055
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106848 = c[0]; 
(void)({ const Value t270088 = p2_106848; ({ const Value t270089[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t270088, NM(255), SITE(178014), t270089, uint32_t(3)); }); });
(void)({ const Value t270090 = p2_106848; ({ const Value t270091[] = {Value(0.0), Value(0.0), Value(0.022), TX(4720), G.INK21_5468, Value(0.002)}; invoke(t270090, NM(112), SITE(178015), t270091, uint32_t(6)); }); });
(void)f5993(p2_106848, TX(4680), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t270092 = object(2); copyInto(t270092, get(G.CUFF_5520, NM(2005), SITE(178016))); t270092->put(NM(114), Value((-1.0))); Value{t270092}; }));
return undefined;
}
// over 171219
Value w20636(const Call& c) { (void)c;     Value p_106952 = c[0]; 
return ({ const Value t270312 = p_106952; ({ const Value t270313[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270312, NM(314), SITE(178117), t270313, uint32_t(5)); }); });
}
// function 171255
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106991 = c[0]; 
(void)({ const Value t270375 = p2_106991; ({ const Value t270376[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270375, NM(112), SITE(178151), t270376, uint32_t(6)); }); });
(void)({ const Value t270377 = p2_106991; ({ const Value t270378[] = {Value(0.0), Value((-0.04)), Value(function(w20651, "", 1, {}, 2)), Value(0.25)}; invoke(t270377, NM(431), SITE(178152), t270378, uint32_t(4)); }); });
(void)({ const Value t270379 = p2_106991; ({ const Value t270380[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17305), Value(0.005)}; invoke(t270379, NM(183), SITE(178153), t270380, uint32_t(3)); }); });
(void)({ const Value t270381 = p2_106991; ({ const Value t270382[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17913), G.INK21_5468, Value(0.006), Value(0.002)}; invoke(t270381, NM(126), SITE(178154), t270382, uint32_t(8)); }); });
(void)({ const Value t270383 = p2_106991; ({ const Value t270384[] = {TX(4600), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17593)}; invoke(t270383, NM(122), SITE(178155), t270384, uint32_t(5)); }); });
return undefined;
}
// steps_ 172176
Value w20795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107290 = c[0]; 
return glue({TX(18175), ({ const Value t271736[] = {get(g_107290, NM(1939), SITE(179606))}; call(G.h3_5544, undefined, t271736, uint32_t(1)); }), TX(18176), ({ const Value t271739 = ({ const Value t271737 = get(g_107290, NM(626), SITE(179607)); ({ const Value t271738[] = {Value(function(w20796, "", 1, {}, 2))}; invoke(t271737, NM(16), SITE(179608), t271738, uint32_t(1)); }); }); ({ const Value t271740[] = {TX(2)}; invoke(t271739, NM(17), SITE(179609), t271740, uint32_t(1)); }); }), TX(18177)});
}
// function 172215
Value w20814(const Call& c) { (void)c;   const Value car3_107329 = c.fn->held_()[0];  Value c2_107339 = c[0]; 
return Value(!equal(c2_107339, car3_107329));
}
// function 172233
Value w20825(const Call& c) { (void)c;     Value c2_107362 = c[0]; 
return ({ const Value t272009 = get(c2_107362, NM(1962), SITE(179872)); !truthy(t272009) ? t272009 : Value(!truthy(get(c2_107362, NM(854), SITE(179873)))); });
}
// thumbs 172310
Value w20857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107433 = c[0]; Value c2_107434 = c[1]; Value shift_107435 = c[2]; 
double L3_107436 = (truthy(get(c2_107434, NM(12), SITE(180060))) ? 47.0 : 3.0); double R3_107437 = (truthy(get(c2_107434, NM(12), SITE(180061))) ? 3.0 : 47.0); Value on13_107438 = element(made(SHAPE(2886), {({ Arr* t272206 = array(2); t272206->push(TX(1752)); spread(t272206, (equal(get(c2_107434, NM(82), SITE(180062)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272206}; }), listed({TX(1433)}), ({ Arr* t272207 = array(3); t272207->push(TX(1356)); t272207->push(TX(572)); spread(t272207, (equal(get(c2_107434, NM(82), SITE(180063)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272207}; }), ({ Arr* t272208 = array(3); t272208->push(TX(572)); t272208->push(TX(1356)); spread(t272208, (equal(get(c2_107434, NM(82), SITE(180064)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272208}; }), (equal(get(c2_107434, NM(82), SITE(180065)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5769)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107435) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107433); Value up6_107439 = (truthy(({ const Value t272209 = shift_107435; !truthy(t272209) ? t272209 : Value(!truthy(get(c2_107434, NM(197), SITE(180066)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107440 = (truthy(shift_107435) ? (truthy(get(c2_107434, NM(197), SITE(180067))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107441 = Value(function(w20858, "box10", 4, {on13_107438}, 2));
return glue({TX(18301), ({ const Value t272210[] = {Value(L3_107436), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107433, TX(13992)) ? TX(4934) : TX(2))}; call(box10_107441, undefined, t272210, uint32_t(4)); }), (truthy(shift_107435) ? ({ const Value t272211[] = {Value(L3_107436), up6_107439, TX(2386), TX(4795)}; call(box10_107441, undefined, t272211, uint32_t(4)); }) : TX(2)), ({ const Value t272212[] = {Value(L3_107436), br_107440, TX(572), TX(5110)}; call(box10_107441, undefined, t272212, uint32_t(4)); }), ({ const Value t272213[] = {Value(R3_107437), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107433, TX(4574)) ? TX(13792) : TX(2))}; call(box10_107441, undefined, t272213, uint32_t(4)); }), ({ const Value t272214[] = {Value(R3_107437), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4952)}; call(box10_107441, undefined, t272214, uint32_t(4)); }), TX(4866)});
}
// function 172765
Value w20961(const Call& c) { (void)c;   const Value e_107623 = c.fn->held_()[0];   
(void)({ const bool t272853 = true; set(e_107623, NM(952), Value(t272853), SITE(180725)); t272853; });
return undefined;
}
// mutedHere 172788
Value w20966(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(180735)), TX(192)) && !truthy(get(G.S36_5584, NM(2336), SITE(180736)))));
}
// function 173788
Value w21061(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273597 = G.holdA_5720; truthy(t273597) ? Value(t273597) : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174082
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107790 = c.fn->held_()[0];  Value e_107793 = c[0]; 
if (equal(get(G.S36_5584, NM(322), SITE(181672)), TX(2787))) {
{
(void)f21118(e_107793);
{ try {
(void)({ const Value t273841 = f3_107790; ({ const Value t273842[] = {get(e_107793, NM(2358), SITE(181673))}; invoke(t273841, NM(2359), SITE(181674), t273842, uint32_t(1)); }); });
}
 catch (Thrown& t273840) { (void)t273840; 
} }
}
}
return undefined;
}
// padPart 174264
Value w21175(const Call& c) { (void)c;     const Value t274142 = listOf(c[0]); Value n3_107864 = element(t274142, 0.0); Value x_107865 = element(t274142, 1.0); Value y_107866 = element(t274142, 2.0); Value i_107867 = c[1]; Value side7_107868 = c[2]; 
Value c2_107869 = add(TX(572), n3_107864); bool r_107870 = equal(side7_107868, TX(9)); double ly2_107871 = ((-229.0) + ((19.0 + (42.0 * num(i_107867))) * 1.875)); double ex_107872 = (r_107870 ? 330.0 : 0.0); double bend3_107873 = (r_107870 ? (312.0 - (num((less(i_107867, Value(3.0), 1) ? Value((7.0 - num(i_107867))) : i_107867)) * 5.0)) : (18.0 + (num((less(i_107867, Value(3.0), 1) ? Value((7.0 - num(i_107867))) : i_107867)) * 5.0)));
return glue({TX(18743), Value(ex_107872), TX(1), Value(ly2_107871), TX(197), Value(bend3_107873), TX(1), Value(ly2_107871), TX(197), x_107865, TX(1), y_107866, TX(18744), x_107865, TX(18745), y_107866, TX(18746)});
}
// function 174980
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5668, undefined, nullptr, uint32_t(0));
}
// function 174983
Value w21332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274895[] = {Value(true)}; call(G.horn2_5700, undefined, t274895, uint32_t(1)); });
}
// lower 175209
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value t_108040 = c[0]; Value am_108041 = c[1]; 
Value r_108042 = (truthy(get(G.S36_5584, NM(1748), SITE(182696))) ? TX(18948) : TX(18949));
return (truthy(am_108041) ? (less(get(t_108040, NM(35), SITE(182697)), Value(0.0), 1) ? TX(18950) : r_108042) : (truthy(({ const Value t274992 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t274992) ? t274992 : Value(less(get(t_108040, NM(35), SITE(182700)), Value(0.0), 0)); })) ? TX(4847) : (truthy(({ const Value t274991 = G.downFoot_5738; !truthy(t274991) ? t274991 : Value(G.byDown_5664); })) ? TX(18951) : (truthy(({ const bool t274990 = equal(get(t_108040, NM(35), SITE(182699)), Value(1.0)); t274990 ? Value(t274990) : ({ const Value t274989[] = {t_108040}; call(G.noBack_5735, undefined, t274989, uint32_t(1)); }); })) ? TX(18950) : (less(get(t_108040, NM(35), SITE(182698)), Value(1.0), 0) ? r_108042 : TX(18842))))));
}
// done 175741
Value w21379(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t275068[] = {Value(1.0)}; call(G.greeted_4340, undefined, t275068, uint32_t(1)); });
(void)({ const Value t275069[] = {null}; call(G.point_5845, undefined, t275069, uint32_t(1)); });
return undefined;
}
// function 175777
Value w21382(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t275090 = get(G.S36_5584, NM(930), SITE(182852)); !truthy(t275090) ? t275090 : Value(!truthy(get(global(NM(5), SITE(182853)), NM(952), SITE(182854)))); }))) {
(void)({ const Value t275091 = G.pad2_5854; ({ const Value t275092[] = {Value(0.008)}; invoke(t275091, NM(4077), SITE(182855), t275092, uint32_t(1)); }); });
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)w189, "waterface.js:47 function"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)w559, "figure.js:204 lid"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)w2367, "alpsvillage.js:35 function"},
{(const void*)w2478, "nevadaland.js:67 function"},
{(const void*)w2479, "nevadaland.js:67 function"},
{(const void*)w2595, "africahouses.js:15 rondavel"},
{(const void*)w2601, "africahouses.js:26 function"},
{(const void*)f2743, "asiaview.js:137 seen2"},
{(const void*)w2812, "asiaplaces.js:94 function"},
{(const void*)f3077, "mooncity.js:70 r"}, {(const void*)w3077, "mooncity.js:70 r"},
{(const void*)f3206, "mooncity.js:214 want"},
{(const void*)f3263, "moonsky.js:85 flash2"},
{(const void*)w3304, "moonlockview.js:127 function"},
{(const void*)f3519, "japantokyo.js:206 ok2"},
{(const void*)f3645, "japanview.js:10 either3"},
{(const void*)f3806, "fans.js:32 limb6"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)f4025, "form3.js:131 edge5"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)w4051, "form3.js:183 function"},
{(const void*)f4105, "houses.js:47 ring6"},
{(const void*)f4121, "lineup.js:41 crew"},
{(const void*)f4123, "lineup.js:42 bone2"},
{(const void*)f4214, "meet.js:103 paint4"},
{(const void*)f4235, "lines.js:7 X"},
{(const void*)f4267, "tokyo.js:40 poles2"},
{(const void*)w4306, "wetland.js:17 function"},
{(const void*)f4309, "wetland.js:23 r"},
{(const void*)w4364, "solid.js:9 function"},
{(const void*)f4417, "solid.js:53 lid7"},
{(const void*)w4427, "solid.js:61 function"},
{(const void*)w4434, "solid.js:65 function"},
{(const void*)w4459, "solid.js:75 function"},
{(const void*)w4502, "solid.js:101 function"},
{(const void*)w4549, "solid.js:152 function"},
{(const void*)w4572, "traffic.js:52 function"},
{(const void*)f4578, "traffic.js:110 folk2"},
{(const void*)w4582, "traffic.js:152 function"},
{(const void*)w4670, "rear.js:27 function"},
{(const void*)f4709, "scene.js:202 limb5"},
{(const void*)f4714, "scene.js:231 h4"},
{(const void*)f4716, "scene.js:238 cog"},
{(const void*)f4729, "crash.js:136 P14"},
{(const void*)f4742, "carbook.js:18 at14"},
{(const void*)w4770, "ground.js:34 function"},
{(const void*)w4787, "radio.js:22 function"},
{(const void*)w4793, "radio.js:24 function"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)w5156, "career.js:873 function"},
{(const void*)w5171, "career.js:898 function"},
{(const void*)f5237, "shopyard.js:23 rick"},
{(const void*)w5254, "shoprudy.js:31 function"},
{(const void*)f5308, "shopmarta.js:15 still7"}, {(const void*)w5308, "shopmarta.js:15 still7"},
{(const void*)w5315, "shopmarta.js:21 function"},
{(const void*)w5340, "shopunder.js:33 at"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)f5496, "shophome.js:53 sh3"}, {(const void*)w5496, "shophome.js:53 sh3"},
{(const void*)f5560, "shopshed.js:22 diesel"},
{(const void*)w5683, "shopshed.js:259 at"},
{(const void*)w5802, "shopacts.js:65 at"},
{(const void*)f5811, "shopacts.js:80 blower"}, {(const void*)w5811, "shopacts.js:80 blower"},
{(const void*)w5829, "shopacts.js:105 function"},
{(const void*)f5861, "shopacts.js:181 actFor"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)w6126, "units.js:23 s"},
{(const void*)w6144, "draw.js:41 fingerTime"},
{(const void*)w6225, "draw.js:219 function"},
{(const void*)w6271, "dials2.js:24 back"},
{(const void*)w6280, "dials2.js:48 live"},
{(const void*)w6340, "dials2.js:212 back"},
{(const void*)w6387, "dials2.js:333 back"},
{(const void*)w6619, "dials.js:357 back"},
{(const void*)w6635, "dials.js:382 pos"},
{(const void*)w6673, "dials.js:422 live"},
{(const void*)w6678, "dials.js:427 T"},
{(const void*)w6783, "clocks.js:57 on"},
{(const void*)w6860, "clocks.js:268 function"},
{(const void*)w6916, "report.js:36 look7"},
{(const void*)f6956, "ready.js:39 patch5"},
{(const void*)w6964, "roadshape.js:10 shape"},
{(const void*)w7009, "motion.js:116 near"},
{(const void*)w7080, "mould.js:15 grown"},
{(const void*)w7091, "form.js:21 less"},
{(const void*)w7196, "germanyview.js:116 far2"},
{(const void*)w7261, "germanydom.js:54 r"},
{(const void*)w7263, "germanydom.js:56 function"},
{(const void*)w7321, "alpsview.js:61 function"},
{(const void*)w7471, "germanysights.js:141 regionAt"},
{(const void*)w7590, "germanyregions.js:58 species"},
{(const void*)w7693, "road.js:233 altaz"},
{(const void*)w7793, "roadfast.js:50 function"},
{(const void*)w7794, "roadfast.js:50 function"},
{(const void*)w7831, "roadclose.js:21 step"},
{(const void*)w7835, "roadclose.js:44 roomy"},
{(const void*)w7880, "roadroom.js:10 sway"},
{(const void*)w7975, "roadround.js:31 step"},
{(const void*)w8048, "figure.js:17 call"},
{(const void*)w8279, "roadyard.js:12 beside"},
{(const void*)f8393, "roadstop.js:157 try_"},
{(const void*)w8396, "roadstop.js:160 function"},
{(const void*)w8475, "stationrest.js:37 function"},
{(const void*)w8766, "stationlife.js:254 gasflask"},
{(const void*)w8819, "stationlife.js:266 saucer"},
{(const void*)w8977, "carart.js:1320 function"},
{(const void*)w9053, "shopthings.js:1 dog"},
{(const void*)w9181, "roadage.js:147 moon"},
{(const void*)w9291, "clouds.js:175 heavenOf"},
{(const void*)w9295, "weather.js:50 blank"},
{(const void*)w9353, "wild.js:45 fly"},
{(const void*)w9431, "weatherview.js:45 sky"},
{(const void*)w9461, "weatherview.js:102 sunk"},
{(const void*)w9571, "shopthings.js:126 function"},
{(const void*)w9589, "shopthings.js:139 lamp3"},
{(const void*)w9595, "shopwrecks.js:4 extras"},
{(const void*)f9608, "shopwrecks.js:67 turn5"},
{(const void*)w9642, "shopwrecks.js:110 function"},
{(const void*)w9719, "light.js:160 step"},
{(const void*)f9810, "alpssights.js:10 at14"},
{(const void*)w9891, "alpsvillage.js:18 function"},
{(const void*)w9936, "alpsland.js:17 has3"},
{(const void*)w10009, "alpslittles.js:6 table4"},
{(const void*)w10134, "nevadaview.js:59 function"},
{(const void*)w10159, "nevadaview.js:202 ranch"},
{(const void*)w10166, "nevadaview.js:216 function"},
{(const void*)w10211, "nevadaview.js:274 tiedhorse"},
{(const void*)w10316, "nevadaland.js:148 function"},
{(const void*)w10344, "nevadaregions.js:45 species"},
{(const void*)w10389, "nevadasights.js:17 function"},
{(const void*)w10390, "nevadasights.js:19 shade3"},
{(const void*)w10391, "nevadasights.js:21 liner"},
{(const void*)w10454, "nevadasights.js:90 function"},
{(const void*)w10655, "nevadalittles.js:164 farmstand"},
{(const void*)w10714, "nevadacity.js:79 function"},
{(const void*)w10819, "africaplants.js:32 protea"},
{(const void*)w11020, "africaview.js:78 shipwreck"},
{(const void*)w11075, "africamarket.js:10 function"},
{(const void*)w11111, "africamarket.js:37 function"},
{(const void*)w11137, "africamarket.js:84 function"},
{(const void*)w11150, "asiaview.js:16 disc"},
{(const void*)w11156, "asiaview.js:23 SHORE"},
{(const void*)w11199, "asiaview.js:188 function"},
{(const void*)w11334, "asiaplaces.js:151 function"},
{(const void*)w11494, "africaplaces.js:172 dhowyard"},
{(const void*)w11495, "africaplaces.js:172 function"},
{(const void*)w11611, "africa.js:172 species"},
{(const void*)w11647, "asiabazaar.js:32 function"},
{(const void*)w11751, "floridaview.js:26 seagrape"},
{(const void*)w11811, "floridaview.js:179 shrimpers"},
{(const void*)w12029, "floridaplaces.js:209 function"},
{(const void*)w12084, "floridaplaces.js:270 shellpickers"},
{(const void*)w12092, "floridaplaces.js:278 function"},
{(const void*)w12098, "floridaplaces.js:284 morningriders"},
{(const void*)w12106, "floridaplaces.js:294 peanuts"},
{(const void*)w12133, "floridacity.js:44 function"},
{(const void*)w12144, "florida.js:5 night6"},
{(const void*)w12147, "florida.js:7 N32"},
{(const void*)w12214, "moonlock.js:21 locksNear"},
{(const void*)w12369, "moontown.js:90 busker"},
{(const void*)f12465, "mooncity.js:242 half5"},
{(const void*)w12479, "moonsky.js:62 dot"},
{(const void*)w12546, "moonsights.js:34 function"},
{(const void*)w12554, "moonsights.js:56 picnic"},
{(const void*)w12673, "dream.js:14 polar"},
{(const void*)w12696, "japankit.js:16 wood"},
{(const void*)w12826, "japantowns.js:8 lantern"},
{(const void*)w12865, "japanplaces.js:33 function"},
{(const void*)w12888, "japanplaces.js:51 laketorii"},
{(const void*)w12957, "japanlittles.js:31 diamond"},
{(const void*)w12968, "japanlittles.js:52 jizo"},
{(const void*)w13143, "japan.js:129 function"},
{(const void*)w13386, "sites.js:142 function"},
{(const void*)f13512, "close.js:28 add10"},
{(const void*)w13520, "moon.js:17 linesOf"},
{(const void*)w13534, "moon.js:30 plain"},
{(const void*)w13616, "moon.js:112 function"},
{(const void*)w13620, "moon.js:114 function"},
{(const void*)w13675, "moon.js:152 function"},
{(const void*)w13687, "moon.js:157 o"},
{(const void*)w13708, "moon.js:160 avenue"},
{(const void*)w13834, "houses.js:8 function"},
{(const void*)w13953, "scene.js:38 left_"},
{(const void*)f14032, "scene.js:120 W8"},
{(const void*)w14067, "scene.js:147 signSpot"},
{(const void*)w14143, "scene.js:223 function"},
{(const void*)w14151, "scene.js:237 function"},
{(const void*)w14154, "scene.js:241 relight"},
{(const void*)w14156, "scene.js:243 function"},
{(const void*)w14161, "scene.js:245 function"},
{(const void*)w14222, "scene.js:336 function"},
{(const void*)w14224, "scene.js:337 function"},
{(const void*)w14261, "pen.js:14 nums2"},
{(const void*)w14288, "pen.js:43 box"},
{(const void*)w14432, "traffic.js:259 back"},
{(const void*)w14434, "traffic.js:263 back"},
{(const void*)w14462, "traffic.js:290 function"},
{(const void*)w14518, "traffic.js:406 lamps"},
{(const void*)w14545, "traffic.js:460 rigbox"},
{(const void*)w14736, "eight.js:286 draw"},
{(const void*)w14883, "young.js:715 dash"},
{(const void*)w15001, "icons.js:307 draw"},
{(const void*)w15005, "icons.js:338 front"},
{(const void*)w15173, "hoods.js:5 N5"},
{(const void*)w15195, "hoods.js:36 draw"},
{(const void*)w15224, "hoods.js:80 draw"},
{(const void*)w15281, "out.js:26 box"},
{(const void*)w15320, "maker.js:7 tex"},
{(const void*)w15327, "maker.js:15 function"},
{(const void*)w15477, "sunmap.js:8 constructor"},
{(const void*)w15491, "others.js:19 constructor"},
{(const void*)w15497, "others.js:38 rolls"},
{(const void*)f15566, "view.js:12 far7"},
{(const void*)w15634, "view.js:125 facing"},
{(const void*)w15732, "eight.js:8 function"},
{(const void*)w16007, "scene.js:500 camera"},
{(const void*)w16019, "scene.js:562 swapped"},
{(const void*)w16132, "ride.js:32 level"},
{(const void*)f16150, "ride.js:65 tone3"}, {(const void*)w16150, "ride.js:65 tone3"},
{(const void*)w16172, "strip.js:33 wear"},
{(const void*)w16185, "strip.js:78 line"},
{(const void*)w16394, "crowd.js:264 function"},
{(const void*)w16445, "surroundlife.js:33 function"},
{(const void*)w16515, "surroundlife.js:107 function"},
{(const void*)w16530, "surroundlife.js:122 function"},
{(const void*)w16630, "surroundlife.js:210 function"},
{(const void*)w16666, "surround.js:55 function"},
{(const void*)w16691, "surround.js:81 function"},
{(const void*)w16875, "station.js:37 function"},
{(const void*)f16957, "station.js:193 add10"},
{(const void*)g16961, "station.js:205 bedOn"}, {(const void*)w16961, "station.js:205 bedOn"},
{(const void*)w16966, "station.js:213 stop"},
{(const void*)w16981, "station.js:232 mix"},
{(const void*)w16982, "station.js:233 level2"},
{(const void*)w17047, "announcer.js:65 function"},
{(const void*)w17197, "venue.js:12 four2"},
{(const void*)w17287, "venue.js:151 function"},
{(const void*)w17295, "venue.js:158 function"},
{(const void*)w17297, "venue.js:161 function"},
{(const void*)w17485, "hello.js:3 mix16"},
{(const void*)w17511, "pad.js:33 axis"},
{(const void*)w17541, "rumble.js:28 step"},
{(const void*)w17786, "story.js:431 lines"},
{(const void*)w17858, "career.js:79 ours2"},
{(const void*)w17920, "career.js:238 function"},
{(const void*)w17950, "career.js:299 hornAt"},
{(const void*)w18036, "career.js:489 b"},
{(const void*)w18093, "career.js:503 ok"},
{(const void*)w18099, "career.js:544 stop"},
{(const void*)w18127, "career.js:559 function"},
{(const void*)w18181, "career.js:620 rent"},
{(const void*)w18276, "career.js:951 guard"},
{(const void*)w18282, "career.js:962 week"},
{(const void*)f18383, "career.js:1035 one8"},
{(const void*)w18518, "shoprudy.js:64 function"},
{(const void*)w18623, "shopway.js:28 function"},
{(const void*)w18644, "shopollie.js:1 key"},
{(const void*)w18649, "shopollie.js:1 stands"},
{(const void*)w18749, "shopollie.js:116 function"},
{(const void*)w18799, "shopollie.js:183 function"},
{(const void*)w18801, "shopollie.js:184 function"},
{(const void*)w18819, "shopollie.js:191 function"},
{(const void*)w18837, "shophome.js:1 fits"},
{(const void*)w18864, "shopdrive.js:4 rng4"},
{(const void*)w18909, "shophome.js:6 fits2"},
{(const void*)w18975, "shophome.js:97 function"},
{(const void*)w19041, "shophome.js:146 function"},
{(const void*)w19061, "shopshed.js:49 function"},
{(const void*)w19101, "shopshed.js:85 function"},
{(const void*)f19104, "shopshed.js:88 tyre2"},
{(const void*)w19121, "shopshed.js:102 wiper"},
{(const void*)w19140, "shopshed.js:115 play"},
{(const void*)w19165, "shopshed.js:204 X"},
{(const void*)w19286, "shoplife.js:38 function"},
{(const void*)w19449, "shop.js:52 settle"},
{(const void*)w19605, "shopdeal.js:59 scene2"},
{(const void*)w19747, "firstplaces.js:113 function"},
{(const void*)w19772, "firstplaces.js:155 sign"},
{(const void*)f19875, "firstevening.js:176 rag"},
{(const void*)w19973, "lastweek.js:24 constructor"},
{(const void*)w19997, "lastweek.js:69 function"},
{(const void*)w20019, "weekcard.js:29 splash"},
{(const void*)w20250, "storynear.js:102 function"},
{(const void*)w20271, "storyart.js:37 bunting"},
{(const void*)w20347, "storyart.js:95 live"},
{(const void*)w20436, "storyart.js:137 there"},
{(const void*)w20456, "storyart.js:145 function"},
{(const void*)w20553, "storyart.js:196 function"},
{(const void*)w20601, "storyart.js:213 function"},
{(const void*)w20636, "storyart.js:227 over"},
{(const void*)w20650, "storyart.js:230 function"},
{(const void*)w20795, "careerview.js:159 steps_"},
{(const void*)w20814, "careerview.js:180 function"},
{(const void*)w20825, "careerview.js:192 function"},
{(const void*)w20857, "careerview.js:227 thumbs"},
{(const void*)w20961, "main.js:90 function"},
{(const void*)w20966, "main.js:96 mutedHere"},
{(const void*)w21061, "main.js:287 function"},
{(const void*)w21119, "main.js:326 function"},
{(const void*)w21175, "main.js:380 padPart"},
{(const void*)w21326, "main.js:501 function"},
{(const void*)w21332, "main.js:501 function"},
{(const void*)w21365, "main.js:540 lower"},
{(const void*)w21379, "main.js:655 done"},
{(const void*)w21382, "main.js:657 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
