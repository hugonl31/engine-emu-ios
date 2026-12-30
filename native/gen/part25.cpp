#include "game.hpp"
// trainAt 9555
Value f63(Value i_7427, Value time_7428) { Globals& G = *now_; 
Value k_7429 = ({ Value t565 = G.KINDS2_334; element(t565, get(i_7427, NM(85), SITE(444))); });
if (!truthy(k_7429)) {
return null;
}
Value r_7430 = Value(function(w64, "r", 1, {i_7427}, 2)); double v_7431 = ({ Value t568 = ({ Value t567 = element(get(k_7429, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7429, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7427))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7427), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7432 = ({ const Value t569 = k_7429; ({ const Value t570[] = {r_7430}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7433 = Jsign(v_7431); Value S37_7434 = ({ Value t573 = ({ Value t571 = get(k_7429, NM(168), SITE(448)); add(t571, Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7429, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7431)))); });
return made(SHAPE(12), {get(i_7427, NM(85), SITE(451)), ({ Value t576 = get(i_7427, NM(77), SITE(452)); add(t576, Value((dir_7433 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7433 * num(time_7428)) * v_7431); (t574 + (num(f64(Value(3.0), i_7427)) * num(S37_7434))); }), num(S37_7434))), S37_7434)), num(S37_7434)); (t575 - (num(get(k_7429, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7431), Value(dir_7433), n3_7432, get(k_7429, NM(169), SITE(454)), Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(455))))), get(k_7429, NM(168), SITE(456)), get(i_7427, NM(108), SITE(457))});
}
// tower 12568
Value f218(Value K_8723, Value P14_8724, double x_8725, double w_8726, double H6_8727, Value s2_8728) { Globals& G = *now_; 
Value glass3_8729 = ({ const Value t2678[] = {K_8723}; call(G.windowsLit_516, undefined, t2678, uint32_t(1)); }); Value S210_8730 = ({ const Value t2679[] = {Value((({ Value t2680 = element(s2_8728, 0.0); (num(t2680) / num(element(G.STONE_509, 0.0))); }) * 0.86))}; call(G.stone_518, undefined, t2679, uint32_t(1)); }); Value lv_8731 = listed({listed({Value(0.0), Value(26.0), Value(w_8726)}), listed({Value(26.0), Value(48.0), Value((w_8726 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_8726 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_8726 * 0.7))})}); double mid5_8732 = (x_8725 + (w_8726 / 2.0));
for (Walk t2681(lv_8731); t2681.next();) { const Value t2682 = listOf(t2681.now()); Value b2_8736 = element(t2682, 0.0); Value t_8737 = element(t2682, 1.0); Value ww_8738 = element(t2682, 2.0);
{
(void)({ const Value t2683 = P14_8724; ({ const Value t2684[] = {listed({listed({Value((mid5_8732 - (num(ww_8738) / 2.0))), b2_8736}), listed({Value((mid5_8732 - (num(ww_8738) / 2.0))), t_8737}), listed({Value((mid5_8732 + (num(ww_8738) / 2.0))), t_8737}), listed({Value((mid5_8732 + (num(ww_8738) / 2.0))), b2_8736})}), s2_8728}; invoke(t2683, NM(245), SITE(1739), t2684, uint32_t(2)); }); });
Value l_8739 = Value(array()); double n3_8740 = (less(b2_8736, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_8742 = 0.0;
for (; (e_8742 < n3_8740); (e_8742 = (e_8742 + 1.0))) {
{
double u_8743 = ({ double t2686 = (mid5_8732 - (num(ww_8738) / 2.0)); (t2686 + (num(ww_8738) * (0.13 + (e_8742 * 0.42)))); }); double v_8744 = (num(ww_8738) * ((n3_8740 > 1.0) ? 0.32 : 0.5)); double a0_8745 = ((n3_8740 > 1.0) ? u_8743 : (mid5_8732 - (v_8744 / 2.0)));
if (less(get(P14_8724, NM(235), SITE(1740)), Value(0.9), 1)) {
{
(void)({ const Value t2687 = l_8739; ({ const Value t2688[] = {listed({Value(a0_8745), add(b2_8736, Value(3.0)), Value((v_8744 * 0.44)), Value(((num(t_8737) - num(b2_8736)) - 6.0))}), listed({Value((a0_8745 + (v_8744 * 0.54))), add(b2_8736, Value(3.0)), Value((v_8744 * 0.44)), Value(((num(t_8737) - num(b2_8736)) - 6.0))})}; invoke(t2687, NM(2), SITE(1741), t2688, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2689 = l_8739; ({ const Value t2690[] = {listed({Value(a0_8745), add(b2_8736, Value(3.0)), Value(v_8744), Value(((num(t_8737) - num(b2_8736)) - 6.0))})}; invoke(t2689, NM(2), SITE(1742), t2690, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2691[] = {P14_8724, l_8739, glass3_8729}; call(G.arches_514, undefined, t2691, uint32_t(3)); });
(void)({ const Value t2692 = P14_8724; ({ const Value t2693[] = {listed({listed({Value((mid5_8732 + (num(ww_8738) * 0.3))), b2_8736}), listed({Value((mid5_8732 + (num(ww_8738) * 0.3))), t_8737}), listed({Value((mid5_8732 + (num(ww_8738) / 2.0))), t_8737}), listed({Value((mid5_8732 + (num(ww_8738) / 2.0))), b2_8736})}), Value(0.18)}; invoke(t2692, NM(250), SITE(1743), t2693, uint32_t(2)); }); });
if (less(get(P14_8724, NM(235), SITE(1744)), Value(0.8), 1)) {
(void)({ const Value t2694 = P14_8724; ({ const Value t2695[] = {listed({listed({listed({Value((mid5_8732 - (num(ww_8738) / 2.0))), t_8737}), listed({Value((mid5_8732 + (num(ww_8738) / 2.0))), t_8737})}), listed({listed({Value((mid5_8732 - (num(ww_8738) * 0.02))), b2_8736}), listed({Value((mid5_8732 - (num(ww_8738) * 0.02))), t_8737})})}), S210_8730, Value(Jmax(1.0, (0.7 * num(get(P14_8724, NM(235), SITE(1745))))))}; invoke(t2694, NM(246), SITE(1746), t2695, uint32_t(3)); }); });
}
Value pin_8741 = Value(array());
for (Walk t2696(listed({Value((-1.0)), Value(1.0)})); t2696.next();) { Value d_8746 = t2696.now();
{
(void)({ const Value t2697 = pin_8741; ({ const Value t2698[] = {listed({Value((mid5_8732 + ((num(d_8746) * num(ww_8738)) * 0.5))), Value((num(t_8737) - 9.0)), Value((num(ww_8738) * 0.11)), Value(17.0)}), listed({Value((mid5_8732 + ((num(d_8746) * num(ww_8738)) * 0.36))), Value((num(t_8737) - 4.0)), Value((num(ww_8738) * 0.07)), Value(11.0)})}; invoke(t2697, NM(2), SITE(1747), t2698, uint32_t(2)); }); });
(void)({ const Value t2699 = P14_8724; ({ const Value t2700[] = {Value(({ double t2701 = (mid5_8732 + ((num(d_8746) * num(ww_8738)) * 0.5)); (t2701 - (num(ww_8738) * 0.05)); })), b2_8736, Value((num(ww_8738) * 0.1)), Value(((num(t_8737) - num(b2_8736)) - 6.0)), s2_8728, Value(less(get(P14_8724, NM(235), SITE(1748)), Value(1.2), 1))}; invoke(t2699, NM(82), SITE(1749), t2700, uint32_t(6)); }); });
}
}
(void)({ const Value t2702[] = {P14_8724, pin_8741, S210_8730}; call(G.spikes_515, undefined, t2702, uint32_t(3)); });
}
}
double o_8733 = (w_8726 * 0.46); double b_8734 = 98.0;
(void)({ const Value t2703 = P14_8724; ({ const Value t2704[] = {listed({listed({Value((mid5_8732 - (o_8733 / 2.0))), Value((b_8734 - 4.0))}), listed({Value((mid5_8732 - (o_8733 / 2.0))), Value((b_8734 + 5.0))}), listed({Value((mid5_8732 + (o_8733 / 2.0))), Value((b_8734 + 5.0))}), listed({Value((mid5_8732 + (o_8733 / 2.0))), Value((b_8734 - 4.0))})}), s2_8728}; invoke(t2703, NM(245), SITE(1750), t2704, uint32_t(2)); }); });
(void)({ const Value t2705[] = {P14_8724, ({ const Value t2706 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2707[] = {Value(function(w219, "", 1, {Value(mid5_8732), Value(o_8733), Value(b_8734)}, 2))}; invoke(t2706, NM(16), SITE(1751), t2707, uint32_t(1)); }); }), S210_8730}; call(G.spikes_515, undefined, t2705, uint32_t(3)); });
Value top2_8735 = Value(array());
{ double e_8748 = 0.0;
for (; (e_8748 <= 16.0); (e_8748 = (e_8748 + 1.0))) {
{
double u_8749 = (e_8748 / 16.0);
(void)({ const Value t2709 = top2_8735; ({ const Value t2710[] = {listed({Value((mid5_8732 - ((o_8733 * 0.5) * (1.0 - u_8749)))), Value(((b_8734 + 5.0) + (((H6_8727 - b_8734) - 5.0) * u_8749)))})}; invoke(t2709, NM(2), SITE(1752), t2710, uint32_t(1)); }); });
}
} }
(void)({ const Value t2711 = P14_8724; ({ const Value t2712[] = {listed({listed({Value((mid5_8732 - (o_8733 / 2.0))), Value((b_8734 + 5.0))}), listed({Value(mid5_8732), Value(H6_8727)}), listed({Value((mid5_8732 + (o_8733 / 2.0))), Value((b_8734 + 5.0))})}), s2_8728}; invoke(t2711, NM(245), SITE(1753), t2712, uint32_t(2)); }); });
if (less(get(P14_8724, NM(235), SITE(1754)), Value(0.8), 1)) {
{
Value holes2_8750 = Value(array());
{ double e_8751 = 0.0;
for (; (e_8751 < 7.0); (e_8751 = (e_8751 + 1.0))) {
{
double u_8752 = (0.05 + (e_8751 * 0.115)); double y_8753 = ((b_8734 + 5.0) + (((H6_8727 - b_8734) - 5.0) * u_8752)); double r_8754 = ((o_8733 * 0.5) * (1.0 - u_8752));
(void)({ const Value t2714 = holes2_8750; ({ const Value t2715[] = {listed({Value((mid5_8732 - (r_8754 * 0.62))), Value(y_8753), Value((r_8754 * 0.5)), Value((4.6 * (1.0 - (u_8752 * 0.6))))}), listed({Value((mid5_8732 + (r_8754 * 0.12))), Value(y_8753), Value((r_8754 * 0.5)), Value((4.6 * (1.0 - (u_8752 * 0.6))))})}; invoke(t2714, NM(2), SITE(1755), t2715, uint32_t(2)); }); });
}
} }
(void)({ const Value t2716[] = {P14_8724, holes2_8750, ({ const Value t2717 = K_8723; ({ const Value t2718[] = {({ const Value t2719 = K_8723; ({ const Value t2720[] = {get(get(K_8723, NM(171), SITE(1756)), NM(274), SITE(1757)), get(get(K_8723, NM(171), SITE(1758)), NM(78), SITE(1759)), Value((0.35 + (0.3 * num(get(get(K_8723, NM(171), SITE(1760)), NM(263), SITE(1761))))))}; invoke(t2719, NM(234), SITE(1762), t2720, uint32_t(3)); }); }), Value(0.8)}; invoke(t2717, NM(233), SITE(1763), t2718, uint32_t(2)); }); })}; call(G.arches_514, undefined, t2716, uint32_t(3)); });
if (less(get(P14_8724, NM(235), SITE(1764)), Value(1.4), 1)) {
{
Value cr_8755 = Value(array());
{ double e_8756 = 1.0;
for (; (e_8756 < 15.0); (e_8756 = (e_8756 + 1.0))) {
{
const Value t2722 = listOf(element(top2_8735, e_8756)); Value a2_8757 = element(t2722, 0.0); Value y_8758 = element(t2722, 1.0);
(void)({ const Value t2723 = cr_8755; ({ const Value t2724[] = {listed({listed({a2_8757, y_8758}), listed({Value((num(a2_8757) - 0.9)), add(y_8758, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_8732) - num(a2_8757))), y_8758}), listed({Value((((2.0 * mid5_8732) - num(a2_8757)) + 0.9)), add(y_8758, Value(0.7))})})}; invoke(t2723, NM(2), SITE(1765), t2724, uint32_t(2)); }); });
}
} }
(void)({ const Value t2725 = P14_8724; ({ const Value t2726[] = {cr_8755, S210_8730, Value(1.2)}; invoke(t2725, NM(246), SITE(1766), t2726, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2727 = P14_8724; ({ const Value t2728[] = {listed({listed({Value((mid5_8732 + (o_8733 * 0.12))), Value((b_8734 + 5.0))}), listed({Value(mid5_8732), Value(H6_8727)}), listed({Value((mid5_8732 + (o_8733 / 2.0))), Value((b_8734 + 5.0))})}), Value(0.08)}; invoke(t2727, NM(250), SITE(1767), t2728, uint32_t(2)); }); });
(void)({ const Value t2729 = P14_8724; ({ const Value t2730[] = {listed({listed({listed({Value(mid5_8732), Value((H6_8727 - 1.0))}), listed({Value(mid5_8732), Value((H6_8727 + 6.0))})}), listed({listed({Value((mid5_8732 - 1.4)), Value((H6_8727 + 3.4))}), listed({Value((mid5_8732 + 1.4)), Value((H6_8727 + 3.4))})})}), s2_8728, Value(Jmax(1.0, (0.5 * num(get(P14_8724, NM(235), SITE(1768))))))}; invoke(t2729, NM(246), SITE(1769), t2730, uint32_t(3)); }); });
(void)({ const Value t2731 = P14_8724; ({ const Value t2732[] = {Value(mid5_8732), Value((H6_8727 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2731, NM(257), SITE(1770), t2732, uint32_t(5)); }); });
return undefined;
}
// chalet 13242
Value f231(Value K_8841, Value x_8842, Value y_8843, Value m3_8844, Value o_8845) { Globals& G = *now_; 
const Value t2932 = K_8841; needObject(t2932); Value c2_8846 = get(t2932, NM(128), SITE(1874)); Value css12_8847 = get(t2932, NM(233), SITE(1875)); Value mixc16_8848 = get(t2932, NM(234), SITE(1876)); Value L3_8849 = get(t2932, NM(171), SITE(1877)); Value mat5_8851 = ({ const Value t2934 = get(o_8845, NM(240), SITE(1878)); truthy(t2934) ? t2934 : ({ const Value t2933[] = {K_8841}; call(G.near2_544, undefined, t2933, uint32_t(1)); }); }); Value w_8852 = ({ const Value t2935 = get(o_8845, NM(4), SITE(1879)); truthy(t2935) ? t2935 : Value(10.0); }); Value fl_8853 = ({ const Value t2936 = get(o_8845, NM(264), SITE(1880)); truthy(t2936) ? t2936 : Value(1.0); }); Value front6_8854 = ({ const Value t2937 = get(o_8845, NM(359), SITE(1881)); !t2937.none() ? t2937 : Value(less(f232(1.0, o_8845), Value(0.6), 0)); }); bool all6_8855 = less(m3_8844, Value(3.2), 1); Value wood4_8856 = ({ Value t2938 = G.WOOD_540; element(t2938, double(i32((num(f232(2.0, o_8845)) * 4.0)) | i32(0.0))); }); Value plaster_8857 = ({ Value t2939 = G.PLASTER_541; element(t2939, double(i32((num(f232(3.0, o_8845)) * 4.0)) | i32(0.0))); }); double H1_8858 = ((!truthy(get(o_8845, NM(360), SITE(1882))) && less(f232(4.0, o_8845), Value(0.2), 0)) ? 0.7 : 2.7); double H6_8859 = (H1_8858 + (num(fl_8853) * 2.55)); double ov3_8860 = (truthy(front6_8854) ? 1.15 : 0.9); double rise_8861 = (truthy(front6_8854) ? (num(w_8852) * (0.21 + (0.04 * num(f232(5.0, o_8845))))) : (2.3 + (0.6 * num(f232(5.0, o_8845))))); Value white2_8864 = get(K_8841, NM(332), SITE(1883)); Value ink_8865 = ({ const Value t2940 = get(o_8845, NM(239), SITE(1884)); truthy(t2940) ? t2940 : get(K_8841, NM(239), SITE(1885)); });
(void)({ const Value t2941 = ink_8865; set(c2_8846, NM(158), t2941, SITE(1886)); t2941; });
(void)({ const double t2942 = (less(m3_8844, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8846, NM(162), Value(t2942), SITE(1887)); t2942; });
(void)({ const Value t2943 = TX(82); set(c2_8846, NM(156), t2943, SITE(1888)); t2943; });
(void)({ Value t2945 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8858)}), listed({w_8852, Value(H1_8858)}), listed({w_8852, Value((-0.3))})}); f235(t2945, ({ const Value t2944[] = {plaster_8857}; call(mat5_8851, undefined, t2944, uint32_t(1)); }), undefined, c2_8846, x_8842, m3_8844, y_8843); });
if (truthy(front6_8854)) {
(void)({ Value t2947 = listed({listed({Value(0.0), Value(H1_8858)}), listed({Value(0.0), Value(H6_8859)}), listed({Value((num(w_8852) / 2.0)), Value((H6_8859 + (rise_8861 * 1.02)))}), listed({w_8852, Value(H6_8859)}), listed({w_8852, Value(H1_8858)})}); f235(t2947, ({ const Value t2946[] = {wood4_8856}; call(mat5_8851, undefined, t2946, uint32_t(1)); }), undefined, c2_8846, x_8842, m3_8844, y_8843); });
} else {
(void)({ Value t2949 = listed({listed({Value(0.0), Value(H1_8858)}), listed({Value(0.0), Value(H6_8859)}), listed({w_8852, Value(H6_8859)}), listed({w_8852, Value(H1_8858)})}); f235(t2949, ({ const Value t2948[] = {wood4_8856}; call(mat5_8851, undefined, t2948, uint32_t(1)); }), undefined, c2_8846, x_8842, m3_8844, y_8843); });
}
if (all6_8855) {
{
(void)({ const Value t2954 = ({ const Value t2950[] = {({ const Value t2951[] = {({ const Value t2952 = L3_8849; ({ const Value t2953[] = {wood4_8856}; invoke(t2952, NM(267), SITE(1889), t2953, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc16_8848, undefined, t2951, uint32_t(3)); }), Value(0.5)}; call(css12_8847, undefined, t2950, uint32_t(2)); }); set(c2_8846, NM(158), t2954, SITE(1890)); t2954; });
(void)({ const double t2955 = 0.6; set(c2_8846, NM(162), Value(t2955), SITE(1891)); t2955; });
(void)({ const Value t2956 = c2_8846; invoke(t2956, NM(159), SITE(1892), nullptr, uint32_t(0)); });
{ double b_8885 = (H1_8858 + 0.42);
for (; (b_8885 < H6_8859); (void)(b_8885 = (b_8885 + 0.42))) {
{
(void)({ const Value t2958 = c2_8846; ({ const Value t2959[] = {f233(Value(0.0), x_8842, m3_8844), Value(f234(Value(b_8885), y_8843, m3_8844))}; invoke(t2958, NM(166), SITE(1893), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = c2_8846; ({ const Value t2961[] = {f233(w_8852, x_8842, m3_8844), Value(f234(Value(b_8885), y_8843, m3_8844))}; invoke(t2960, NM(165), SITE(1894), t2961, uint32_t(2)); }); });
}
} }
(void)({ const Value t2962 = c2_8846; invoke(t2962, NM(163), SITE(1895), nullptr, uint32_t(0)); });
(void)({ const Value t2963 = ink_8865; set(c2_8846, NM(158), t2963, SITE(1896)); t2963; });
}
}
double nw_8867 = Jmax(1.0, Jround((num(w_8852) / 2.5))); Value pane9_8868 = ({ const Value t2964[] = {({ const Value t2965 = L3_8849; ({ const Value t2966[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2965, NM(267), SITE(1897), t2966, uint32_t(1)); }); }), get(L3_8849, NM(78), SITE(1898)), Value(0.3)}; call(mixc16_8848, undefined, t2964, uint32_t(3)); }); Value shut3_8869 = ({ const Value t2967[] = {(less(f232(6.0, o_8845), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_8851, undefined, t2967, uint32_t(1)); }); Value hung3_8870 = Value(array());
if (less(m3_8844, Value(0.9), 1)) {
{ double f3_8886 = 0.0;
for (; less(Value(f3_8886), fl_8853, 2); (f3_8886 = (f3_8886 + 1.0))) {
{
double b_8887 = (truthy(f3_8886) ? ((H1_8858 + ((f3_8886 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_8886) && (H1_8858 < 2.0))) {
continue;
}
{ double e_8888 = 0.0;
for (; (e_8888 < nw_8867); (e_8888 = (e_8888 + 1.0))) {
{
double a2_8889 = (((num(w_8852) * (e_8888 + 0.5)) / nw_8867) - 0.45); Value on13_8890 = ({ const Value t2970 = L3_8849; ({ const Value t2971[] = {({ const Value t2972[] = {get(o_8845, NM(106), SITE(1899)), Value((20.0 + f3_8886)), Value(e_8888)}; call(G.hash_224, undefined, t2972, uint32_t(3)); }), ({ const Value t2973[] = {get(o_8845, NM(106), SITE(1900)), Value((30.0 + f3_8886)), Value(e_8888)}; call(G.hash_224, undefined, t2973, uint32_t(3)); })}; invoke(t2970, NM(269), SITE(1901), t2971, uint32_t(2)); }); });
if ((((f3_8886 == ((H1_8858 < 2.0) ? 1.0 : 0.0)) && (e_8888 == double(i32(nw_8867) >> (u32(1.0) & 31)))) && all6_8855)) {
{
double b1_8891 = ((H1_8858 < 2.0) ? H1_8858 : 0.0);
if (truthy(b1_8891)) {
{
(void)({ const Value t2975 = ({ const Value t2974[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_8851, undefined, t2974, uint32_t(1)); }); set(c2_8846, NM(25), t2975, SITE(1902)); t2975; });
(void)({ const Value t2976 = c2_8846; ({ const Value t2977[] = {f233(Value((a2_8889 - 0.3)), x_8842, m3_8844), Value(f234(Value(0.35), y_8843, m3_8844)), Value((1.55 * num(m3_8844))), Value((0.35 * num(m3_8844)))}; invoke(t2976, NM(44), SITE(1903), t2977, uint32_t(4)); }); });
(void)({ const Value t2978 = c2_8846; ({ const Value t2979[] = {f233(Value((a2_8889 - 0.1)), x_8842, m3_8844), Value(f234(Value(b1_8891), y_8843, m3_8844)), Value((1.15 * num(m3_8844))), Value(((b1_8891 - 0.3) * num(m3_8844)))}; invoke(t2978, NM(44), SITE(1904), t2979, uint32_t(4)); }); });
}
}
(void)({ const Value t2981 = ({ const Value t2980[] = {((H1_8858 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_8851, undefined, t2980, uint32_t(1)); }); set(c2_8846, NM(25), t2981, SITE(1905)); t2981; });
(void)({ const Value t2982 = c2_8846; ({ const Value t2983[] = {f233(Value(a2_8889), x_8842, m3_8844), Value(f234(Value((b1_8891 + 2.0)), y_8843, m3_8844)), Value((0.95 * num(m3_8844))), Value((2.0 * num(m3_8844)))}; invoke(t2982, NM(44), SITE(1906), t2983, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2986 = ({ const Value t2984[] = {({ const Value t2985[] = {pane9_8868, G.WARM6_539, Value((0.92 * num(on13_8890)))}; call(mixc16_8848, undefined, t2985, uint32_t(3)); })}; call(css12_8847, undefined, t2984, uint32_t(1)); }); set(c2_8846, NM(25), t2986, SITE(1907)); t2986; });
(void)({ const Value t2987 = c2_8846; ({ const Value t2988[] = {f233(Value(a2_8889), x_8842, m3_8844), Value(f234(Value((b_8887 + 1.05)), y_8843, m3_8844)), Value(Jmax(1.0, (0.9 * num(m3_8844)))), Value(Jmax(1.1, (1.05 * num(m3_8844))))}; invoke(t2987, NM(44), SITE(1908), t2988, uint32_t(4)); }); });
if (all6_8855) {
(void)({ const Value t2989 = hung3_8870; ({ const Value t2990[] = {f233(Value(a2_8889), x_8842, m3_8844), Value(f234(Value((b_8887 + 1.05)), y_8843, m3_8844))}; invoke(t2989, NM(2), SITE(1909), t2990, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_8870, SITE(1910)))) {
{
(void)({ const Value t2991 = c2_8846; invoke(t2991, NM(159), SITE(1911), nullptr, uint32_t(0)); });
{ double e_8892 = 0.0;
for (; ({ double t2993 = e_8892; less(Value(t2993), lengthOf(hung3_8870, SITE(1912)), 0); }); (void)(e_8892 = (e_8892 + 2.0))) {
{
(void)({ const Value t2994 = c2_8846; ({ const Value t2995[] = {Value(({ Value t2996 = element(hung3_8870, e_8892); (num(t2996) - (0.42 * num(m3_8844))); })), element(hung3_8870, (e_8892 + 1.0)), Value((0.36 * num(m3_8844))), Value((1.05 * num(m3_8844)))}; invoke(t2994, NM(214), SITE(1913), t2995, uint32_t(4)); }); });
(void)({ const Value t2997 = c2_8846; ({ const Value t2998[] = {({ Value t2999 = element(hung3_8870, e_8892); add(t2999, Value((0.96 * num(m3_8844)))); }), element(hung3_8870, (e_8892 + 1.0)), Value((0.36 * num(m3_8844))), Value((1.05 * num(m3_8844)))}; invoke(t2997, NM(214), SITE(1914), t2998, uint32_t(4)); }); });
}
} }
(void)({ const Value t3000 = shut3_8869; set(c2_8846, NM(25), t3000, SITE(1915)); t3000; });
(void)({ const Value t3001 = c2_8846; invoke(t3001, NM(161), SITE(1916), nullptr, uint32_t(0)); });
(void)({ const Value t3002 = c2_8846; invoke(t3002, NM(159), SITE(1917), nullptr, uint32_t(0)); });
{ double e_8893 = 0.0;
for (; ({ double t3004 = e_8893; less(Value(t3004), lengthOf(hung3_8870, SITE(1918)), 0); }); (void)(e_8893 = (e_8893 + 2.0))) {
(void)({ const Value t3005 = c2_8846; ({ const Value t3006[] = {element(hung3_8870, e_8893), element(hung3_8870, (e_8893 + 1.0)), Value((0.9 * num(m3_8844))), Value((1.05 * num(m3_8844)))}; invoke(t3005, NM(214), SITE(1919), t3006, uint32_t(4)); }); });
} }
(void)({ const double t3007 = 0.7; set(c2_8846, NM(162), Value(t3007), SITE(1920)); t3007; });
(void)({ const Value t3008 = c2_8846; invoke(t3008, NM(163), SITE(1921), nullptr, uint32_t(0)); });
}
}
if ((all6_8855 || less(m3_8844, Value(1.6), 1))) {
{
{ double f3_8894 = ((H1_8858 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_8894), fl_8853, 2); (f3_8894 = (f3_8894 + 1.0))) {
if (({ Value t3011 = ({ const Value t3010[] = {get(o_8845, NM(106), SITE(1922)), Value(40.0), Value(f3_8894)}; call(G.hash_224, undefined, t3010, uint32_t(3)); }); less(t3011, Value((truthy(front6_8854) ? 0.9 : 0.5)), 0); })) {
{
double b_8895 = ((H1_8858 + ((f3_8894 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3013 = ({ const Value t3012[] = {listed({Value((num(element(wood4_8856, 0.0)) * 0.8)), Value((num(element(wood4_8856, 1.0)) * 0.78)), Value((num(element(wood4_8856, 2.0)) * 0.76))})}; call(mat5_8851, undefined, t3012, uint32_t(1)); }); set(c2_8846, NM(25), t3013, SITE(1923)); t3013; });
(void)({ const Value t3014 = c2_8846; ({ const Value t3015[] = {f233(Value((-0.35)), x_8842, m3_8844), Value(f234(Value((b_8895 + 0.82)), y_8843, m3_8844)), Value((num(add(w_8852, Value(0.7))) * num(m3_8844))), Value((0.82 * num(m3_8844)))}; invoke(t3014, NM(44), SITE(1924), t3015, uint32_t(4)); }); });
if (all6_8855) {
{
(void)({ const double t3016 = 0.8; set(c2_8846, NM(162), Value(t3016), SITE(1925)); t3016; });
(void)({ const Value t3017 = c2_8846; ({ const Value t3018[] = {f233(Value((-0.35)), x_8842, m3_8844), Value(f234(Value((b_8895 + 0.82)), y_8843, m3_8844)), Value((num(add(w_8852, Value(0.7))) * num(m3_8844))), Value((0.82 * num(m3_8844)))}; invoke(t3017, NM(361), SITE(1926), t3018, uint32_t(4)); }); });
}
}
if ((less(white2_8864, Value(0.3), 0) && less(get(L3_8849, NM(263), SITE(1927)), Value(0.1), 1))) {
{
double s2_8896 = 0.34;
(void)({ const Value t3021 = ({ const Value t3019[] = {({ Value t3020 = G.FLOWER_543; element(t3020, double(i32((num(f232(7.0, o_8845)) * 3.0)) | i32(0.0))); })}; call(mat5_8851, undefined, t3019, uint32_t(1)); }); set(c2_8846, NM(25), t3021, SITE(1928)); t3021; });
(void)({ const Value t3022 = c2_8846; invoke(t3022, NM(159), SITE(1929), nullptr, uint32_t(0)); });
{ double a2_8897 = (-0.2);
for (; ({ double t3024 = a2_8897; less(Value(t3024), add(w_8852, Value(0.2)), 0); }); (void)(a2_8897 = (a2_8897 + s2_8896))) {
if (less(({ const Value t3025[] = {get(o_8845, NM(106), SITE(1930)), Value(double(i32((a2_8897 * 10.0)) | i32(0.0))), Value(f3_8894)}; call(G.hash_224, undefined, t3025, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_8898 = Jmax(0.6, (0.16 * num(m3_8844)));
(void)({ const Value t3026 = c2_8846; ({ const Value t3027[] = {add(f233(Value(a2_8897), x_8842, m3_8844), Value(R3_8898)), Value(f234(Value((b_8895 + 0.92)), y_8843, m3_8844))}; invoke(t3026, NM(166), SITE(1931), t3027, uint32_t(2)); }); });
(void)({ const Value t3028 = c2_8846; ({ const Value t3029[] = {f233(Value(a2_8897), x_8842, m3_8844), Value(f234(Value(((b_8895 + 0.92) + (0.1 * num(({ const Value t3030[] = {Value(double(i32((a2_8897 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t3030, uint32_t(2)); }))))), y_8843, m3_8844)), Value(R3_8898), Value(0.0), Value(G.TAU11_537)}; invoke(t3028, NM(175), SITE(1932), t3029, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3031 = c2_8846; invoke(t3031, NM(161), SITE(1933), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3032 = (less(m3_8844, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8846, NM(162), Value(t3032), SITE(1934)); t3032; });
Value roof4_8871 = ({ const Value t3034 = ({ const Value t3033 = get(mat5_8851, NM(262), SITE(1935)); truthy(t3033) ? t3033 : mat5_8851; }); ({ const Value t3035[] = {({ Value t3036 = G.ROOFS_542; element(t3036, double(i32((num(f232(8.0, o_8845)) * 4.0)) | i32(0.0))); })}; call(t3034, undefined, t3035, uint32_t(1)); }); }); double th2_8872 = 0.34; double k_8873 = (rise_8861 / (num(w_8852) / 2.0));
if (truthy(front6_8854)) {
{
(void)f235(listed({listed({Value((-ov3_8860)), Value((H6_8859 - (ov3_8860 * k_8873)))}), listed({Value((num(w_8852) / 2.0)), Value((H6_8859 + rise_8861))}), listed({add(w_8852, Value(ov3_8860)), Value((H6_8859 - (ov3_8860 * k_8873)))}), listed({add(w_8852, Value(ov3_8860)), Value(((H6_8859 - (ov3_8860 * k_8873)) + th2_8872))}), listed({Value((num(w_8852) / 2.0)), Value(((H6_8859 + rise_8861) + (th2_8872 * 1.2)))}), listed({Value((-ov3_8860)), Value(((H6_8859 - (ov3_8860 * k_8873)) + th2_8872))})}), roof4_8871, undefined, c2_8846, x_8842, m3_8844, y_8843);
if (less(white2_8864, Value(0.25), 1)) {
{
double s2_8899 = (0.62 * num(white2_8864));
(void)({ Value t3040 = listed({listed({Value(((-ov3_8860) - 0.1)), Value(((H6_8859 - (ov3_8860 * k_8873)) + th2_8872))}), listed({Value((num(w_8852) / 2.0)), Value(((H6_8859 + rise_8861) + (th2_8872 * 1.2)))}), listed({add(add(w_8852, Value(ov3_8860)), Value(0.1)), Value(((H6_8859 - (ov3_8860 * k_8873)) + th2_8872))}), listed({add(add(w_8852, Value(ov3_8860)), Value(0.05)), Value((((H6_8859 - (ov3_8860 * k_8873)) + th2_8872) + (s2_8899 * 0.8)))}), listed({Value(((num(w_8852) / 2.0) + 0.5)), Value((((H6_8859 + rise_8861) + th2_8872) + s2_8899))}), listed({Value(((num(w_8852) / 2.0) - 0.5)), Value((((H6_8859 + rise_8861) + th2_8872) + s2_8899))}), listed({Value(((-ov3_8860) - 0.05)), Value((((H6_8859 - (ov3_8860 * k_8873)) + th2_8872) + (s2_8899 * 0.8)))})}); Value t3041 = ({ const Value t3037[] = {({ const Value t3038[] = {get(L3_8849, NM(78), SITE(1936)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3039 = (0.16 + (0.16 * num(get(L3_8849, NM(325), SITE(1937))))); (t3039 + (0.7 * num(get(L3_8849, NM(263), SITE(1938))))); }))}; call(mixc16_8848, undefined, t3038, uint32_t(3)); })}; call(css12_8847, undefined, t3037, uint32_t(1)); }); f235(t3040, t3041, Value(less(m3_8844, Value(2.0), 1)), c2_8846, x_8842, m3_8844, y_8843); });
}
}
}
} else {
{
(void)f235(listed({listed({Value((-ov3_8860)), Value((H6_8859 - 0.25))}), listed({Value(((-ov3_8860) + 0.5)), Value((H6_8859 + rise_8861))}), listed({Value((num(add(w_8852, Value(ov3_8860))) - 0.5)), Value((H6_8859 + rise_8861))}), listed({add(w_8852, Value(ov3_8860)), Value((H6_8859 - 0.25))})}), roof4_8871, undefined, c2_8846, x_8842, m3_8844, y_8843);
if ((all6_8855 && less(white2_8864, Value(0.4), 0))) {
{
(void)({ const Value t3042 = c2_8846; invoke(t3042, NM(159), SITE(1939), nullptr, uint32_t(0)); });
{ double e_8900 = 1.0;
for (; (e_8900 < 5.0); (e_8900 = (e_8900 + 1.0))) {
{
double b_8901 = ((H6_8859 - 0.25) + (((rise_8861 + 0.25) * e_8900) / 5.0));
(void)({ const Value t3044 = c2_8846; ({ const Value t3045[] = {f233(Value(((-ov3_8860) + ((0.5 * e_8900) / 5.0))), x_8842, m3_8844), Value(f234(Value(b_8901), y_8843, m3_8844))}; invoke(t3044, NM(166), SITE(1940), t3045, uint32_t(2)); }); });
(void)({ const Value t3046 = c2_8846; ({ const Value t3047[] = {f233(Value(({ Value t3048 = add(w_8852, Value(ov3_8860)); (num(t3048) - ((0.5 * e_8900) / 5.0)); })), x_8842, m3_8844), Value(f234(Value(b_8901), y_8843, m3_8844))}; invoke(t3046, NM(165), SITE(1941), t3047, uint32_t(2)); }); });
}
} }
(void)({ const Value t3049 = c2_8846; const Value t3051 = get(t3049, NM(45), SITE(1942)); const double t3052 = (num(t3051) * 0.4); set(t3049, NM(45), Value(t3052), SITE(1943)); t3052; });
(void)({ const double t3053 = 0.6; set(c2_8846, NM(162), Value(t3053), SITE(1944)); t3053; });
(void)({ const Value t3054 = c2_8846; invoke(t3054, NM(163), SITE(1945), nullptr, uint32_t(0)); });
(void)({ const Value t3055 = c2_8846; const Value t3057 = get(t3055, NM(45), SITE(1946)); const double t3058 = (num(t3057) / 0.4); set(t3055, NM(45), Value(t3058), SITE(1947)); t3058; });
(void)({ const double t3059 = 1.0; set(c2_8846, NM(162), Value(t3059), SITE(1948)); t3059; });
}
}
if (less(white2_8864, Value(0.25), 1)) {
(void)({ Value t3063 = listed({listed({Value((-ov3_8860)), Value((H6_8859 - 0.1))}), listed({Value(((-ov3_8860) + 0.45)), Value((H6_8859 + rise_8861))}), listed({Value(((-ov3_8860) + 0.8)), Value(((H6_8859 + rise_8861) + (0.5 * num(white2_8864))))}), listed({Value((num(add(w_8852, Value(ov3_8860))) - 0.8)), Value(((H6_8859 + rise_8861) + (0.5 * num(white2_8864))))}), listed({Value((num(add(w_8852, Value(ov3_8860))) - 0.45)), Value((H6_8859 + rise_8861))}), listed({add(w_8852, Value(ov3_8860)), Value((H6_8859 - 0.1))}), listed({Value((num(w_8852) * 0.72)), Value((H6_8859 + 0.25))}), listed({Value((num(w_8852) * 0.4)), Value((H6_8859 - 0.05))})}); Value t3064 = ({ const Value t3060[] = {({ const Value t3061[] = {get(L3_8849, NM(78), SITE(1949)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3062 = (0.16 + (0.16 * num(get(L3_8849, NM(325), SITE(1950))))); (t3062 + (0.7 * num(get(L3_8849, NM(263), SITE(1951))))); }))}; call(mixc16_8848, undefined, t3061, uint32_t(3)); })}; call(css12_8847, undefined, t3060, uint32_t(1)); }); f235(t3063, t3064, Value(less(m3_8844, Value(2.0), 1)), c2_8846, x_8842, m3_8844, y_8843); });
}
}
}
double cx_8874 = (num(w_8852) * (0.62 + (0.2 * num(f232(9.0, o_8845))))); double cb_8875 = (truthy(front6_8854) ? (H6_8859 + (rise_8861 * (1.0 - ({ double t3065 = std::fabs((cx_8874 - (num(w_8852) / 2.0))); (t3065 / (num(w_8852) / 2.0)); })))) : (H6_8859 + (rise_8861 * 0.7)));
if (less(m3_8844, Value(1.2), 1)) {
{
(void)({ const Value t3067 = ({ const Value t3066[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_8851, undefined, t3066, uint32_t(1)); }); set(c2_8846, NM(25), t3067, SITE(1952)); t3067; });
(void)({ const Value t3068 = c2_8846; invoke(t3068, NM(159), SITE(1953), nullptr, uint32_t(0)); });
(void)({ const Value t3069 = c2_8846; ({ const Value t3070[] = {f233(Value(cx_8874), x_8842, m3_8844), Value(f234(Value((cb_8875 + 1.5)), y_8843, m3_8844)), Value((0.7 * num(m3_8844))), Value((1.6 * num(m3_8844)))}; invoke(t3069, NM(214), SITE(1954), t3070, uint32_t(4)); }); });
(void)({ const Value t3071 = c2_8846; invoke(t3071, NM(161), SITE(1955), nullptr, uint32_t(0)); });
(void)({ const Value t3072 = c2_8846; invoke(t3072, NM(163), SITE(1956), nullptr, uint32_t(0)); });
}
}
if ((less(m3_8844, Value(1.0), 1) && ({ Value t3075 = f232(10.0, o_8845); less(t3075, Value((0.6 * ({ Value t3074 = ({ const Value t3073[] = {get(get(K_8841, NM(120), SITE(1957)), NM(104), SITE(1958)), Value(14.0), Value(6.0)}; call(G.ease_223, undefined, t3073, uint32_t(3)); }); Jmax(num(t3074), num(get(L3_8849, NM(203), SITE(1959)))); }))), 0); }))) {
(void)({ const Value t3076[] = {K_8841, f233(Value((cx_8874 + 0.35)), x_8842, m3_8844), Value(f234(Value((cb_8875 + 1.6)), y_8843, m3_8844)), m3_8844, f232(11.0, o_8845)}; call(G.smoke_548, undefined, t3076, uint32_t(5)); });
}
return undefined;
}
// high4 19153
Value f318(Value x2_9607, Value humps_9517, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
Value q2_9608 = f317(x2_9607, m3_9508, X_9506, E2_9514, H6_9512, G16_9513);
for (Walk t4823(humps_9517); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9609 = element(t4824, 0.0); Value half5_9610 = element(t4824, 1.0); Value H7_9611 = element(t4824, 2.0);
{
double u_9612 = ((num(x2_9607) - num(c0_9609)) / num(half5_9610));
if ((std::fabs(u_9612) < 1.0)) {
{
double w_9613 = (G.PI2_657 / num(half5_9610));
(void)({ const Value t4825 = q2_9608; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9611) * (1.0 + std::cos((G.PI2_657 * u_9612)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9608; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9611) * w_9613); (t4833 * std::sin((G.PI2_657 * u_9612))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9608; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9611) * w_9613) * w_9613); (t4838 * std::cos((G.PI2_657 * u_9612))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9608;
}
Value w318(const Call& c) { (void)c; const Value humps_9517 = c.fn->held_()[0]; const double m3_9508 = num(c.fn->held_()[1]); const Value X_9506 = c.fn->held_()[2]; const Value E2_9514 = c.fn->held_()[3]; const Value H6_9512 = c.fn->held_()[4]; const Value G16_9513 = c.fn->held_()[5]; return Value(f318(c[0], humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513)); }
// function 20190
Value w477(const Call& c) { (void)c;   const Value Ha_10307 = c.fn->held_()[0]; const double g3_10310 = num(c.fn->held_()[1]); const Value Xa_10306 = c.fn->held_()[2];  Value X_10311 = c[0]; 
return add(Ha_10307, Value((g3_10310 * (num(X_10311) - num(Xa_10306)))));
}
// ink 20296
Value f480(Value p_10346, Value f3_10347, double W8_10348, double A3_10349, Value c2_10320, Value al_10337, double w_10335) { if (missing(W8_10348)) W8_10348 = 1.0; if (missing(A3_10349)) A3_10349 = 1.0; 
if (!truthy(p_10346)) {
return undefined;
}
if (truthy(f3_10347)) {
{
(void)({ const Value t6087 = f3_10347; set(c2_10320, NM(25), t6087, SITE(4012)); t6087; });
(void)({ const Value t6088 = c2_10320; ({ const Value t6089[] = {p_10346}; invoke(t6088, NM(161), SITE(4013), t6089, uint32_t(1)); }); });
}
}
if (truthy(W8_10348)) {
{
(void)({ const double t6090 = (num(al_10337) * A3_10349); set(c2_10320, NM(45), Value(t6090), SITE(4014)); t6090; });
(void)({ const double t6091 = (w_10335 * W8_10348); set(c2_10320, NM(162), Value(t6091), SITE(4015)); t6091; });
(void)({ const Value t6092 = c2_10320; ({ const Value t6093[] = {p_10346}; invoke(t6092, NM(163), SITE(4016), t6093, uint32_t(1)); }); });
(void)({ const Value t6094 = al_10337; set(c2_10320, NM(45), t6094, SITE(4017)); t6094; });
}
}
return undefined;
}
// surf 25928
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10973 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value it_10986 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ const Value t8171 = c2_10973; invoke(t8171, NM(159), SITE(5364), nullptr, uint32_t(0)); });
(void)({ const Value t8172 = c2_10973; ({ const Value t8173[] = {add(x_10984, Value(0.02)), add(y_10985, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_843)}; invoke(t8172, NM(160), SITE(5365), t8173, uint32_t(7)); }); });
(void)({ const Value t8174 = it_10986; set(c2_10973, NM(25), t8174, SITE(5366)); t8174; });
(void)({ const Value t8175 = c2_10973; invoke(t8175, NM(161), SITE(5367), nullptr, uint32_t(0)); });
(void)({ const Value t8176 = line8_10977; set(c2_10973, NM(158), t8176, SITE(5368)); t8176; });
(void)({ const double t8177 = (0.8 * num(w_10974)); set(c2_10973, NM(162), Value(t8177), SITE(5369)); t8177; });
(void)({ const Value t8178 = c2_10973; invoke(t8178, NM(163), SITE(5370), nullptr, uint32_t(0)); });
return undefined;
}
// function 26734
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11066 = c.fn->held_()[1]; const Value base10_11088 = c.fn->held_()[2]; const Value other2_11090 = c.fn->held_()[3]; const Value pat_11089 = c.fn->held_()[4]; const bool fine_11080 = truthy(c.fn->held_()[5]); const bool close3_11082 = truthy(c.fn->held_()[6]); const Value id_11077 = c.fn->held_()[7]; const Value given3_11087 = c.fn->held_()[8]; const Value suit2_11085 = c.fn->held_()[9]; const double drop3_11112 = num(c.fn->held_()[10]); const Value q2_11071 = c.fn->held_()[11]; const Value o_11070 = c.fn->held_()[12]; const double m3_11074 = num(c.fn->held_()[13]);   
return ({ const Value t9144[] = {c2_11065->v, glue({name_11066, TX(488), base10_11088, TX(488), other2_11090, TX(488), pat_11089, TX(488), Value(fine_11080), Value(close3_11082), TX(488), Value(Jmod(num(id_11077), 997.0)), TX(488), Value((truthy(given3_11087) ? 1.0 : 0.0)), (truthy(suit2_11085) ? TX(494) : TX(2)), TX(488), ({ const Value t9145 = Value(drop3_11112); ({ const Value t9146[] = {Value(2.0)}; invoke(t9145, NM(174), SITE(5924), t9146, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11088, Value(reinterpret_cast<uint64_t>(c2_11065), 0), q2_11071, Value(fine_11080), suit2_11085, pat_11089, other2_11090, id_11077, o_11070, Value(drop3_11112), Value(close3_11082), Value(m3_11074)}, 2)), c2_11065)}; call(G.still4_886, undefined, t9144, uint32_t(4)); });
}
// rows3 29894
Value f785(Value V3_12242, Value x_12243, double y_12244, double w_12245, double h4_12246, double m3_12247, Value id_12248, Value tall2_12249, Value r_12170, Value heap5_12198) { Globals& G = *now_; if (missing(tall2_12249)) tall2_12249 = Value(0.0); 
{ double e_12250 = 0.0;
for (; (e_12250 < m3_12247); (e_12250 = (e_12250 + 1.0))) {
{
double y02_12251 = (y_12244 + ((e_12250 * h4_12246) / m3_12247));
Value u_12252 = add(x_12243, Value(0.04)); double k_12253 = 0.0; double col_12254 = double(i32((num(({ const Value t12592[] = {id_12248, Value(e_12250)}; call(r_12170, undefined, t12592, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12593 = u_12252; less(t12593, Value((num(add(x_12243, Value(w_12245))) - 0.07)), 0); })) {
{
if ((Jmod(k_12253, 4.0) == 0.0)) {
(void)(col_12254 = double(i32((num(({ const Value t12594[] = {id_12248, Value(e_12250), Value(k_12253)}; call(r_12170, undefined, t12594, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12255 = (truthy(tall2_12249) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12595[] = {id_12248, Value(e_12250), Value(double(i32(k_12253) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12170, undefined, t12595, uint32_t(4)); }))))); double t_12256 = ((h4_12246 / m3_12247) * (truthy(tall2_12249) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12596[] = {id_12248, Value(e_12250), Value(double(i32(k_12253) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12170, undefined, t12596, uint32_t(4)); }))))));
if (less(({ const Value t12597[] = {id_12248, Value(e_12250), Value(k_12253), Value(5.0)}; call(r_12170, undefined, t12597, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12600 = col_12254; Value t12601 = u_12252; f781(V3_12242, t12600, t12601, (y02_12251 + 0.03), (num(({ const Value t12598[] = {Value(g_12255), Value(({ double t12599 = (num(add(x_12243, Value(w_12245))) - 0.04); (t12599 - num(u_12252)); }))}; call(G.min6_1040, undefined, t12598, uint32_t(2)); })) - 0.015), t_12256, heap5_12198); });
}
(void)(u_12252 = add(u_12252, Value((g_12255 + 0.008))));
(k_12253 = (k_12253 + 1.0));
}
}
}
} }
return undefined;
}
// near13 30103
Value f797(Value X_12351, Value i_12328) { Globals& G = *now_; 
return ({ const Value t12695[] = {Value((num(X_12351) - num(get(i_12328, NM(77), SITE(8137)))))}; call(G.tarmac_1007, undefined, t12695, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12328 = c.fn->held_()[0]; return Value(f797(c[0], i_12328)); }
// function 31111
Value w885(const Call& c) { (void)c;   const Value a2_12777 = c.fn->held_()[0]; const Value b_12778 = c.fn->held_()[1];  Value y_12782 = c[0]; 
return listed({listed({a2_12777, y_12782}), listed({b_12778, y_12782})});
}
// function 31533
Value w912(const Call& c) { (void)c;     Value a2_12888 = c[0]; 
return ({ const Value t14166 = a2_12888; ({ const Value t14167[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14166, NM(922), SITE(8988), t14167, uint32_t(2)); }); });
}
// n 31639
Value w930(const Call& c) { (void)c;     Value S37_12930 = c[0]; 
return ({ const Value t14390 = S37_12930; ({ const Value t14391[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14390, NM(917), SITE(9143), t14391, uint32_t(3)); }); });
}
// function 31668
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12949 = c[0]; 
Value a2_12950 = ({ const Value t14485 = S37_12949; ({ const Value t14486[] = {({ Obj* t14487 = object(7); copyInto(t14487, ({ const Value t14488 = S37_12949; ({ const Value t14489[] = {TX(39)}; invoke(t14488, NM(907), SITE(9196), t14489, uint32_t(1)); }); })); t14487->put(NM(143), Value(2.0)); t14487->put(NM(144), TX(964)); t14487->put(NM(650), TX(317)); t14487->put(NM(141), Value(1.0)); t14487->put(NM(139), Value(2.0)); t14487->put(NM(57), ({ 0.0; undefined; })); Value{t14487}; }), TX(12)}; invoke(t14485, NM(918), SITE(9197), t14486, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14490 = a2_12950; ({ const Value t14491[] = {Value((num(get(S37_12949, NM(7), SITE(9198))) - 1.5)), get(S37_12949, NM(108), SITE(9199))}; invoke(t14490, NM(916), SITE(9200), t14491, uint32_t(2)); }); })});
(void)({ const double t14492 = 1.0; set(a2_12950, NM(114), Value(t14492), SITE(9201)); t14492; });
(void)({ const Value t14494 = ({ const Value t14493 = TX(761); set(a2_12950, NM(113), t14493, SITE(9202)); t14493; }); set(a2_12950, NM(458), t14494, SITE(9203)); t14494; });
Value h4_12951 = ({ const Value t14495 = S37_12949; ({ const Value t14496[] = {TX(315), Value((num(get(S37_12949, NM(7), SITE(9204))) - 0.9)), get(S37_12949, NM(108), SITE(9205))}; invoke(t14495, NM(925), SITE(9206), t14496, uint32_t(3)); }); });
{ double i_12952 = 0.0;
for (; (i_12952 < 3.0); (i_12952 = (i_12952 + 1.0))) {
{
(void)({ const Value t14498 = S37_12949; ({ const Value t14499[] = {TX(733), Value((-10.0)), a2_12950}; invoke(t14498, NM(900), SITE(9207), t14499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14500 = S37_12949; ({ const Value t14501[] = {({ const Value t14502 = S37_12949; ({ const Value t14503[] = {Value(9.0), Value(13.0)}; invoke(t14502, NM(115), SITE(9208), t14503, uint32_t(2)); }); })}; invoke(t14500, NM(854), SITE(9209), t14501, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14504 = true; set(h4_12951, NM(926), Value(t14504), SITE(9210)); t14504; });
(void)({ const double t14505 = 0.0; set(a2_12950, NM(458), Value(t14505), SITE(9211)); t14505; });
(void)({ const Value t14506 = S37_12949; ({ const Value t14507[] = {TX(965), Value((-18.0)), a2_12950}; invoke(t14506, NM(900), SITE(9212), t14507, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14508 = a2_12950; ({ const Value t14509[] = {TX(908), Value(2.4)}; invoke(t14508, NM(920), SITE(9213), t14509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14510 = a2_12950; ({ const Value t14511[] = {Value((-1.0))}; invoke(t14510, NM(922), SITE(9214), t14511, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31830
Value w972(const Call& c) { (void)c;   const Value S37_13006 = c.fn->held_()[0];  Value b_13009 = c[0]; Value i_13010 = c[1]; 
return ({ const Value t14845 = b_13009; ({ const Value t14846[] = {({ Value t14847 = add(get(S37_13006, NM(7), SITE(9434)), Value(1.2)); add(t14847, Value((num(i_13010) * 0.7))); }), get(S37_13006, NM(108), SITE(9435)), made(SHAPE(191), {Value(true)})}; invoke(t14845, NM(916), SITE(9436), t14846, uint32_t(3)); }); });
}
// function 32184
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13128 = c[0]; 
Value c2_13129 = ({ const Value t15568 = S37_13128; ({ const Value t15569[] = {TX(1006), get(S37_13128, NM(7), SITE(9959)), add(get(S37_13128, NM(108), SITE(9960)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15568, NM(925), SITE(9961), t15569, uint32_t(4)); }); }); Value a2_13130 = ({ const Value t15570 = S37_13128; ({ const Value t15571[] = {TX(907), TX(687)}; invoke(t15570, NM(918), SITE(9962), t15571, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15572 = a2_13130; ({ const Value t15573[] = {get(S37_13128, NM(7), SITE(9963)), get(S37_13128, NM(108), SITE(9964))}; invoke(t15572, NM(916), SITE(9965), t15573, uint32_t(2)); }); })});
(void)({ const double t15574 = 1.0; set(a2_13130, NM(114), Value(t15574), SITE(9966)); t15574; });
(void)({ const Value t15575 = TX(1011); set(a2_13130, NM(458), t15575, SITE(9967)); t15575; });
(void)({ const Value t15576 = S37_13128; ({ const Value t15577[] = {TX(1007), Value((-24.0)), a2_13130}; invoke(t15576, NM(900), SITE(9968), t15577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15578 = a2_13130; ({ const Value t15579[] = {TX(1011), ({ const Value t15580 = S37_13128; ({ const Value t15581[] = {Value(15.0), Value(30.0)}; invoke(t15580, NM(115), SITE(9969), t15581, uint32_t(2)); }); })}; invoke(t15578, NM(920), SITE(9970), t15579, uint32_t(2)); }); })});
if (truthy(({ const Value t15584 = get(get(S37_13128, NM(937), SITE(9971)), NM(784), SITE(9972)); truthy(t15584) ? t15584 : ({ const Value t15582 = S37_13128; ({ const Value t15583[] = {Value(0.4)}; invoke(t15582, NM(221), SITE(9973), t15583, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15585 = S37_13128; ({ const Value t15586[] = {TX(986), Value((-22.0)), a2_13130}; invoke(t15585, NM(900), SITE(9974), t15586, uint32_t(3)); }); });
(void)({ const double t15587 = 0.0; set(a2_13130, NM(458), Value(t15587), SITE(9975)); t15587; });
(void)(co_await Each{({ const Value t15588 = a2_13130; ({ const Value t15589[] = {TX(950), Value(1.0)}; invoke(t15588, NM(920), SITE(9976), t15589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15590 = a2_13130; ({ const Value t15591[] = {TX(1025), Value(2.0)}; invoke(t15590, NM(920), SITE(9977), t15591, uint32_t(2)); }); })});
}
}
(void)({ const double t15592 = 0.0; set(a2_13130, NM(458), Value(t15592), SITE(9978)); t15592; });
(void)(co_await Each{({ const Value t15593 = a2_13130; ({ const Value t15594[] = {TX(730), Value(3.0)}; invoke(t15593, NM(920), SITE(9979), t15594, uint32_t(2)); }); })});
(void)({ const bool t15595 = true; set(c2_13129, NM(926), Value(t15595), SITE(9980)); t15595; });
(void)(co_await Each{({ const Value t15596 = a2_13130; invoke(t15596, NM(447), SITE(9981), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32617
Value w1098(const Call& c) { (void)c;   const Value S37_13272 = c.fn->held_()[0]; const Value v_13275 = c.fn->held_()[1];  Value r_13276 = c[0]; Value i_13277 = c[1]; 
return ({ const Value t16522 = Value(function(w1099, "", 0, {S37_13272, i_13277, r_13276, v_13275}, 0)); call(t16522, undefined, nullptr, uint32_t(0)); });
}
// function 32617
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13272 = c.fn->held_()[0]; const Value i_13277 = c.fn->held_()[1]; const Value r_13276 = c.fn->held_()[2]; const Value v_13275 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16523 = S37_13272; ({ const Value t16524[] = {Value((num(i_13277) * 0.7))}; invoke(t16523, NM(854), SITE(10589), t16524, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16525 = r_13276; ({ const Value t16526[] = {Value(({ double t16527 = (num(get(v_13275, NM(7), SITE(10590))) - 0.2); (t16527 - (num(i_13277) * 0.5)); })), get(v_13275, NM(84), SITE(10591)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16525, NM(916), SITE(10592), t16526, uint32_t(3)); }); })});
(void)({ const bool t16528 = true; set(r_13276, NM(926), Value(t16528), SITE(10593)); t16528; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32719
Value w1119(const Call& c) { (void)c;     Value b_13310 = c[0]; 
return ({ const Value t16820 = b_13310; ({ const Value t16821[] = {Value(1.0)}; invoke(t16820, NM(922), SITE(10753), t16821, uint32_t(1)); }); });
}
// function 33021
Value w1147(const Call& c) { (void)c;   const Value S37_13390 = c.fn->held_()[0];  Value i_13394 = c[0]; 
return ({ const Value t17497 = S37_13390; ({ const Value t17498[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17499 = (num(element(get(S37_13390, NM(322), SITE(11236)), 0.0)) - 1.0); (t17499 - (num(i_13394) * 0.8)); })), Value((num(get(S37_13390, NM(108), SITE(11237))) - 0.06)), Value((truthy(i_13394) ? 0.75 : 1.0))})}; invoke(t17497, NM(919), SITE(11238), t17498, uint32_t(3)); }); });
}
// function 34031
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13640 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19454 = S37_13640; ({ const Value t19455[] = {Value(0.1)}; invoke(t19454, NM(854), SITE(12568), t19455, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34103
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13665 = c[0]; 
Value l_13666 = ({ const Value t19585 = global(NM(154), SITE(12653)); ({ const Value t19586[] = {made(SHAPE(11), {({ const Value t19587 = S37_13665; ({ const Value t19588[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19587, NM(917), SITE(12654), t19588, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13665}, 2))}; invoke(t19585, NM(100), SITE(12655), t19586, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19589 = S37_13665; ({ Arr* t19590 = array(1); spread(t19590, ({ const Value t19591 = l_13666; ({ const Value t19592[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19591, NM(16), SITE(12656), t19592, uint32_t(1)); }); })); const Value t19590r = invoke(t19589, NM(270), SITE(12657), t19590->a, uint32_t(t19590->n)); keep(t19590); t19590r; }); })});
(void)({ const Value t19593 = l_13666; ({ const Value t19594[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19593, NM(21), SITE(12658), t19594, uint32_t(1)); }); });
{ double i_13673 = 0.0;
for (; (i_13673 < 3.0); (i_13673 = (i_13673 + 1.0))) {
{
(void)(co_await Each{({ const Value t19596 = S37_13665; ({ Arr* t19597 = array(1); spread(t19597, ({ const Value t19598 = l_13666; ({ const Value t19599[] = {Value(function(w1270, "", 2, {S37_13665}, 2))}; invoke(t19598, NM(16), SITE(12659), t19599, uint32_t(1)); }); })); const Value t19597r = invoke(t19596, NM(270), SITE(12660), t19597->a, uint32_t(t19597->n)); keep(t19597); t19597r; }); })});
}
} }
(void)(co_await Each{({ const Value t19600 = S37_13665; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13666; ({ const Value t19603[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19602, NM(16), SITE(12661), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12662), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 34588
Value f1325(Value P14_13840) { Globals& G = *now_; 

(void)({ Value t20614 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20614, Value(function(w1329, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20615 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20615, Value(function(w1330, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20616 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20616, Value(function(w1331, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20617 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20617, Value(function(w1332, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20619 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20619, ({ const Value t20618[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1115, undefined, t20618, uint32_t(1)); }), P14_13840); });
(void)({ Value t20621 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20621, ({ const Value t20620[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1115, undefined, t20620, uint32_t(1)); }), P14_13840); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1115, undefined, t20622, uint32_t(1)); }), P14_13840); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1115, undefined, t20624, uint32_t(1)); }), P14_13840); });
(void)({ Value t20626 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20626, Value(function(w1333, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20627, Value(function(w1334, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20628 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20628, Value(function(w1335, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20629 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20629, Value(function(w1336, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20630 = made(SHAPE(265), {get(G.WC_1083, NM(859), SITE(13334)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20630, Value(function(w1337, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20631 = made(SHAPE(265), {Value((num(get(G.WC_1083, NM(859), SITE(13335))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20631, Value(function(w1338, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20632 = made(SHAPE(265), {get(G.WC_1083, NM(96), SITE(13336)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20632, Value(function(w1342, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20633 = made(SHAPE(265), {Value(G.BOARD_1086), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20633, Value(function(w1343, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20634 = made(SHAPE(265), {Value(G.SCOPE_1087), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20634, Value(function(w1348, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20635 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20635, Value(function(w1349, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20636 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20636, Value(function(w1352, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20637 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20637, Value(function(w1353, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20638 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20638, Value(function(w1354, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20639, Value(function(w1358, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20640 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20640, Value(function(w1363, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20641 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20641, Value(function(w1369, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20642 = made(SHAPE(265), {get(G.WC_1083, NM(859), SITE(13337)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20642, Value(function(w1370, "", 1, {}, 0)), P14_13840); });
(void)({ Value t20643 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20643, Value(function(w1371, "", 1, {}, 0)), P14_13840); });
return undefined;
}
// function 34665
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13872 = c[0]; 
Value T4_13873 = ({ const Value t20815 = get(S37_13872, NM(871), SITE(13459)); ({ const Value t20816[] = {S37_13872, get(S37_13872, NM(7), SITE(13460))}; invoke(t20815, NM(957), SITE(13461), t20816, uint32_t(2)); }); });
if (!truthy(T4_13873)) {
co_return undefined;
}
Value a2_13874 = ({ const Value t20817 = S37_13872; ({ const Value t20818[] = {({ const Value t20819 = S37_13872; ({ const Value t20820[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20819, NM(917), SITE(13462), t20820, uint32_t(5)); }); }), ({ const Value t20821 = S37_13872; ({ const Value t20822[] = {TX(12), TX(9)}; invoke(t20821, NM(917), SITE(13463), t20822, uint32_t(2)); }); })}; invoke(t20817, NM(918), SITE(13464), t20818, uint32_t(2)); }); }); const Value t20824 = listOf(({ const Value t20823[] = {T4_13873}; call(G.seats_1113, undefined, t20823, uint32_t(1)); })); Value q2_13875 = element(t20824, 0.0);
(void)({ const Value t20825 = ({ 0.0; undefined; }); set(a2_13874, NM(57), t20825, SITE(13465)); t20825; });
(void)(co_await Each{({ const Value t20826 = a2_13874; ({ const Value t20827[] = {element(q2_13875, 0.0), element(q2_13875, 1.0), G.slow2_1119}; invoke(t20826, NM(916), SITE(13466), t20827, uint32_t(3)); }); })});
(void)({ const Value t20828 = element(q2_13875, 2.0); set(a2_13874, NM(114), t20828, SITE(13467)); t20828; });
Value k_13876 = ({ const Value t20829 = S37_13872; ({ const Value t20830[] = {TX(1271), Value((num(get(T4_13873, NM(7), SITE(13468))) - 0.2)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20831 = S37_13872; ({ const Value t20832[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20831, NM(917), SITE(13469), t20832, uint32_t(3)); }); })})}; invoke(t20829, NM(925), SITE(13470), t20830, uint32_t(4)); }); });
(void)({ const Value t20834 = ({ const Value t20833 = TX(866); set(a2_13874, NM(113), t20833, SITE(13471)); t20833; }); set(a2_13874, NM(458), t20834, SITE(13472)); t20834; });
{ double i_13877 = 0.0;
for (; ({ double t20838 = i_13877; less(Value(t20838), ({ const Value t20836 = S37_13872; ({ const Value t20837[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20836, NM(917), SITE(13473), t20837, uint32_t(3)); }); }), 0); }); (i_13877 = (i_13877 + 1.0))) {
{
Value p_13878 = ({ const Value t20839 = S37_13872; ({ const Value t20840[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13877 > 3.0) ? TX(1011) : TX(866))}; invoke(t20839, NM(917), SITE(13474), t20840, uint32_t(5)); }); });
(void)({ const bool t20841 = equal(p_13878, TX(1009)); set(k_13876, NM(950), Value(t20841), SITE(13475)); t20841; });
(void)(co_await Each{({ const Value t20842 = a2_13874; ({ const Value t20843[] = {p_13878, (equal(p_13878, TX(1011)) ? ({ const Value t20844 = S37_13872; ({ const Value t20845[] = {Value(10.0), Value(20.0)}; invoke(t20844, NM(115), SITE(13476), t20845, uint32_t(2)); }); }) : ({ const Value t20846 = S37_13872; ({ const Value t20847[] = {Value(4.0), Value(9.0)}; invoke(t20846, NM(115), SITE(13477), t20847, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13878, TX(1166)) ? TX(676) : (equal(p_13878, TX(1009)) ? TX(694) : (equal(p_13878, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13876, NM(149), SITE(13478))})}; invoke(t20842, NM(920), SITE(13479), t20843, uint32_t(3)); }); })});
(void)({ const bool t20848 = false; set(k_13876, NM(950), Value(t20848), SITE(13480)); t20848; });
}
} }
(void)({ const double t20849 = 0.0; set(a2_13874, NM(458), Value(t20849), SITE(13481)); t20849; });
(void)({ const bool t20850 = true; set(k_13876, NM(926), Value(t20850), SITE(13482)); t20850; });
(void)(co_await Each{({ const Value t20851 = a2_13874; ({ const Value t20852[] = {TX(730), Value(3.0)}; invoke(t20851, NM(920), SITE(13483), t20852, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20853 = a2_13874; ({ const Value t20854[] = {Value(0.0), G.slow2_1119}; invoke(t20853, NM(922), SITE(13484), t20854, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34869
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13942 = c[0]; 
Value l_13943 = ({ const Value t21337[] = {S37_13942, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1121, undefined, t21337, uint32_t(3)); });
(void)(co_await Each{({ const Value t21338 = S37_13942; ({ const Value t21339[] = {({ const Value t21340 = element(l_13943, 0.0); ({ const Value t21341[] = {Value((num(get(S37_13942, NM(7), SITE(13770))) - 0.7)), get(S37_13942, NM(108), SITE(13771)), G.slow2_1119}; invoke(t21340, NM(916), SITE(13772), t21341, uint32_t(3)); }); }), ({ const Value t21342 = element(l_13943, 1.0); ({ const Value t21343[] = {add(get(S37_13942, NM(7), SITE(13773)), Value(0.8)), get(S37_13942, NM(108), SITE(13774)), G.slow2_1119}; invoke(t21342, NM(916), SITE(13775), t21343, uint32_t(3)); }); })}; invoke(t21338, NM(270), SITE(13776), t21339, uint32_t(2)); }); })});
(void)({ const double t21344 = 1.0; set(element(l_13943, 0.0), NM(114), Value(t21344), SITE(13777)); t21344; });
(void)({ const double t21345 = (-1.0); set(element(l_13943, 1.0), NM(114), Value(t21345), SITE(13778)); t21345; });
Value T4_13944 = Value(array());
{ double i_13945 = 0.0;
for (; (i_13945 < 7.0); (i_13945 = (i_13945 + 1.0))) {
{
(void)(co_await Each{({ const Value t21347 = element(l_13943, double(i32(i_13945) & i32(1.0))); ({ const Value t21348[] = {TX(180), Value(1.6)}; invoke(t21347, NM(920), SITE(13779), t21348, uint32_t(2)); }); })});
(void)({ const Value t21349 = T4_13944; ({ const Value t21350[] = {({ const Value t21351 = S37_13942; ({ const Value t21352[] = {TX(89), ({ Value t21355 = get(S37_13942, NM(7), SITE(13780)); add(t21355, ({ const Value t21353 = S37_13942; ({ const Value t21354[] = {Value((-0.03)), Value(0.03)}; invoke(t21353, NM(115), SITE(13781), t21354, uint32_t(2)); }); })); }), Value((num(get(S37_13942, NM(108), SITE(13782))) - 0.05)), made(SHAPE(268), {Value((i_13945 * 0.19)), Value((1.0 - (i_13945 * 0.06))), ({ const Value t21356 = S37_13942; ({ const Value t21357[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21356, NM(917), SITE(13783), t21357, uint32_t(3)); }); })})}; invoke(t21351, NM(925), SITE(13784), t21352, uint32_t(4)); }); })}; invoke(t21349, NM(2), SITE(13785), t21350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21358 = element(l_13943, double(i32(i_13945) & i32(1.0))); ({ const Value t21359[] = {((i_13945 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21358, NM(920), SITE(13786), t21359, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21360 = S37_13942; ({ const Value t21361[] = {({ const Value t21362 = element(l_13943, 0.0); ({ const Value t21363[] = {TX(791), Value(2.0)}; invoke(t21362, NM(920), SITE(13787), t21363, uint32_t(2)); }); }), ({ const Value t21364 = element(l_13943, 1.0); ({ const Value t21365[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21364, NM(920), SITE(13788), t21365, uint32_t(3)); }); })}; invoke(t21360, NM(270), SITE(13789), t21361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21366 = element(l_13943, 1.0); ({ const Value t21367[] = {TX(919), Value(1.0)}; invoke(t21366, NM(920), SITE(13790), t21367, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21368 = S37_13942; ({ Arr* t21369 = array(2); t21369->push(({ const Value t21370 = element(l_13943, 0.0); ({ const Value t21371[] = {TX(926), Value(2.6)}; invoke(t21370, NM(920), SITE(13791), t21371, uint32_t(2)); }); })); spread(t21369, ({ const Value t21372 = T4_13944; ({ const Value t21373[] = {Value(function(w1359, "", 2, {S37_13942}, 2))}; invoke(t21372, NM(16), SITE(13792), t21373, uint32_t(1)); }); })); const Value t21369r = invoke(t21368, NM(270), SITE(13793), t21369->a, uint32_t(t21369->n)); keep(t21369); t21369r; }); })});
(void)({ const Value t21374 = S37_13942; ({ const Value t21375[] = {TX(958), Value((-20.0)), element(l_13943, 1.0)}; invoke(t21374, NM(900), SITE(13794), t21375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21376 = S37_13942; ({ Arr* t21377 = array(1); spread(t21377, ({ const Value t21378 = l_13943; ({ const Value t21379[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21378, NM(16), SITE(13795), t21379, uint32_t(1)); }); })); const Value t21377r = invoke(t21376, NM(270), SITE(13796), t21377->a, uint32_t(t21377->n)); keep(t21377); t21377r; }); })});
(void)({ const Value t21380 = T4_13944; ({ const Value t21381[] = {Value(function(w1361, "", 1, {S37_13942}, 2))}; invoke(t21380, NM(21), SITE(13797), t21381, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21382 = S37_13942; ({ Arr* t21383 = array(1); spread(t21383, ({ const Value t21384 = l_13943; ({ const Value t21385[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21384, NM(16), SITE(13798), t21385, uint32_t(1)); }); })); const Value t21383r = invoke(t21382, NM(270), SITE(13799), t21383->a, uint32_t(t21383->n)); keep(t21383); t21383r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36533
Value w1421(const Call& c) { (void)c;     Value a2_14157 = c[0]; 
return ({ const Value t22685 = ({ 0.0; undefined; }); set(a2_14157, NM(57), t22685, SITE(14649)); t22685; });
}
// X 38650
Value f1495(double i_14466, Value g_14449, Value q2_14459) { Globals& G = *now_; 
return ({ Value t23708 = get(g_14449, NM(83), SITE(15460)); add(t23708, Value((truthy(get(q2_14459, NM(456), SITE(15463))) ? (({ double t23707 = (num(({ const Value t23706[] = {get(g_14449, NM(49), SITE(15461)), Value(i_14466)}; call(G.hash_224, undefined, t23706, uint32_t(2)); })) - 0.5); (t23707 * num(get(q2_14459, NM(456), SITE(15462)))); }) * 2.0) : 0.0))); });
}
// function 40783
Value w1528(const Call& c) { (void)c;   const double x02_14699 = num(c.fn->held_()[0]); const double s2_14698 = num(c.fn->held_()[1]); const Value high4_14700 = c.fn->held_()[2];  Value l_14714 = c[0]; 
return ({ const Value t24350 = l_14714; ({ const Value t24351[] = {Value(function(w1529, "", 1, {Value(x02_14699), Value(s2_14698), high4_14700}, 2))}; invoke(t24350, NM(16), SITE(16052), t24351, uint32_t(1)); }); });
}
// function 41697
Value w1556(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15047 = c.fn->held_()[0]; const Value d_15046 = c.fn->held_()[1]; const Value tubes2_15049 = c.fn->held_()[2]; const Value tips_15048 = c.fn->held_()[3];  Value t_15059 = c[0]; Value n3_15060 = c[1]; 
if (truthy(({ Value t24969; t24969 = ({ const Value t24970 = get(out10_15047, NM(1045), SITE(16353)); if (t24970.none()) goto L24968; ({ const Value t24971[] = {n3_15060}; invoke(t24970, NM(57), SITE(16354), t24971, uint32_t(1)); }); }); L24968: t24969; }))) {
return undefined;
}
Value l_15061 = ({ const Value t24972[] = {t_15059}; call(G.nums_1280, undefined, t24972, uint32_t(1)); });
if (truthy(({ const Value t24973 = regex(TX(1374), ""); ({ const Value t24974[] = {t_15059}; invoke(t24973, NM(210), SITE(16355), t24974, uint32_t(1)); }); }))) {
{
const Value t24981 = listOf(({ const Value t24979 = ({ const Value t24977 = ({ const Value t24975 = t_15059; ({ const Value t24976[] = {Value(2.0)}; invoke(t24975, NM(211), SITE(16356), t24976, uint32_t(1)); }); }); ({ const Value t24978[] = {TX(1)}; invoke(t24977, NM(20), SITE(16357), t24978, uint32_t(1)); }); }); ({ const Value t24980[] = {global(NM(1041), SITE(16358))}; invoke(t24979, NM(16), SITE(16359), t24980, uint32_t(1)); }); })); Value x_15079 = element(t24981, 0.0); Value y_15080 = element(t24981, 1.0); Value w_15081 = element(t24981, 2.0); Value h4_15082 = element(t24981, 3.0);
(void)(l_15061 = listed({listed({Value((num(x_15079) - (num(w_15081) / 2.0))), Value((num(y_15080) - (num(h4_15082) / 2.0)))}), listed({add(x_15079, Value((num(w_15081) / 2.0))), Value((num(y_15080) - (num(h4_15082) / 2.0)))}), listed({add(x_15079, Value((num(w_15081) / 2.0))), add(y_15080, Value((num(h4_15082) / 2.0)))}), listed({Value((num(x_15079) - (num(w_15081) / 2.0))), add(y_15080, Value((num(h4_15082) / 2.0)))})}));
}
}
if (less(lengthOf(l_15061, SITE(16360)), Value(3.0), 0)) {
return undefined;
}
Value X_15062 = ({ const Value t24982 = l_15061; ({ const Value t24983[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24982, NM(16), SITE(16361), t24983, uint32_t(1)); }); }); Value Y_15063 = ({ const Value t24984 = l_15061; ({ const Value t24985[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t24984, NM(16), SITE(16362), t24985, uint32_t(1)); }); }); double x02_15064 = num(({ const Value t24986 = global(NM(14), SITE(16363)); ({ Arr* t24987 = array(1); spread(t24987, X_15062); const Value t24987r = invoke(t24986, NM(287), SITE(16364), t24987->a, uint32_t(t24987->n)); keep(t24987); t24987r; }); })); double x12_15065 = num(({ const Value t24988 = global(NM(14), SITE(16365)); ({ Arr* t24989 = array(1); spread(t24989, X_15062); const Value t24989r = invoke(t24988, NM(288), SITE(16366), t24989->a, uint32_t(t24989->n)); keep(t24989); t24989r; }); })); double y02_15066 = num(({ const Value t24990 = global(NM(14), SITE(16367)); ({ Arr* t24991 = array(1); spread(t24991, Y_15063); const Value t24991r = invoke(t24990, NM(287), SITE(16368), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); })); double y12_15067 = num(({ const Value t24992 = global(NM(14), SITE(16369)); ({ Arr* t24993 = array(1); spread(t24993, Y_15063); const Value t24993r = invoke(t24992, NM(288), SITE(16370), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); }));
if ((((((x12_15065 - x02_15064) > 60.0) || ((y12_15067 - y02_15066) > 13.0)) || (y12_15067 > 45.0)) || !truthy(({ const Value t24994 = get(d_15046, NM(1047), SITE(16371)); ({ const Value t24995[] = {Value(function(w1559, "", 1, {Value(x02_15064), Value(x12_15065), Value(y02_15066), Value(y12_15067)}, 2))}; invoke(t24994, NM(55), SITE(16372), t24995, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24998 = ({ const Value t24997 = out10_15047; Value t24996 = get(t24997, NM(1045), SITE(16373)); if (!truthy(t24996)) { t24996 = construct(global(NM(454), SITE(16375)), nullptr, uint32_t(0)); set(t24997, NM(1045), t24996, SITE(16374)); } t24996; }); ({ const Value t24999[] = {n3_15060}; invoke(t24998, NM(232), SITE(16376), t24999, uint32_t(1)); }); });
double mx_15068 = ({ Value t25002 = ({ const Value t25000 = X_15062; ({ const Value t25001[] = {Value(function(w1560, "", 2, {}, 2))}; invoke(t25000, NM(498), SITE(16377), t25001, uint32_t(1)); }); }); (num(t25002) / num(lengthOf(l_15061, SITE(16378)))); }); double my_15069 = ({ Value t25005 = ({ const Value t25003 = Y_15063; ({ const Value t25004[] = {Value(function(w1561, "", 2, {}, 2))}; invoke(t25003, NM(498), SITE(16379), t25004, uint32_t(1)); }); }); (num(t25005) / num(lengthOf(l_15061, SITE(16380)))); });
double sx_15070 = 0.0; double sy_15071 = 0.0;
for (Walk t25006(l_15061); t25006.next();) { const Value t25007 = listOf(t25006.now()); Value x_15091 = element(t25007, 0.0); Value y_15092 = element(t25007, 1.0);
{
(void)(sx_15070 = ({ double t25008 = sx_15070; (t25008 + Jpow((num(x_15091) - mx_15068), 2.0)); }));
(void)(sy_15071 = ({ double t25010 = sy_15071; (t25010 + ({ double t25009 = (num(x_15091) - mx_15068); (t25009 * (num(y_15092) - my_15069)); })); }));
}
}
double lean5_15072 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15070) ? ({ double t25011 = sy_15071; (t25011 / sx_15070); }) : 0.0))); double k_15073 = (1.0 / Jhypot(1.0, lean5_15072)); double nx_15074 = ((-lean5_15072) * k_15073); double ny_15075 = k_15073;
double lo_15076 = 1000000000.0; double hi_15077 = (-1000000000.0);
for (Walk t25012(l_15061); t25012.next();) { const Value t25013 = listOf(t25012.now()); Value x_15093 = element(t25013, 0.0); Value y_15094 = element(t25013, 1.0);
{
double v_15095 = ({ double t25014 = ((num(x_15093) - mx_15068) * nx_15074); (t25014 + ((num(y_15094) - my_15069) * ny_15075)); });
(void)(lo_15076 = Jmin(lo_15076, v_15095));
(void)(hi_15077 = Jmax(hi_15077, v_15095));
}
}
double yc_15078 = (my_15069 + ((x12_15065 - mx_15068) * lean5_15072));
(void)({ const Value t25015 = tubes2_15049; ({ const Value t25016[] = {made(SHAPE(293), {Value(Jmax(1.3, (({ double t25017 = hi_15077; (t25017 - lo_15076); }) * 0.36))), TX(51), ({ const Value t25018 = Value(function(w1562, "", 1, {Value(x12_15065), Value(yc_15078)}, 2)); ({ const Value t25019[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15065))))}; call(t25018, undefined, t25019, uint32_t(1)); }); })})}; invoke(t25015, NM(2), SITE(16381), t25016, uint32_t(1)); }); });
(void)({ const Value t25020 = tips_15048; ({ const Value t25021[] = {made(SHAPE(295), {t_15059, Value(mx_15068), Value(my_15069), Value(nx_15074), Value(ny_15075), Value(lo_15076), Value(hi_15077), Value(x02_15064), Value(x12_15065)})}; invoke(t25020, NM(2), SITE(16382), t25021, uint32_t(1)); }); });
return undefined;
}
// function 44286
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15277 = c[0]; 
const Value t25385 = listOf(({ const Value t25384[] = {t_15277}; call(G.num3_1293, undefined, t25384, uint32_t(1)); })); Value at14_15278 = element(t25385, 0.0); Value wi_15279 = element(t25385, 1.0); Value wo2_15280 = element(t25385, 2.0); Value t25386 = element(t25385, 3.0); if (t25386.undef()) t25386 = Value(0.0); Value lean5_15281 = t25386; Value t25387 = element(t25385, 4.0); if (t25387.undef()) t25387 = Value(0.0); Value lin2_15282 = t25387; Value t25388 = element(t25385, 5.0); if (t25388.undef()) t25388 = Value(0.0); Value rk_15283 = t25388; Value t25389 = element(t25385, 6.0); if (t25389.undef()) t25389 = Value(0.0); Value mid5_15284 = t25389; Value t25390 = element(t25385, 7.0); if (t25390.undef()) t25390 = Value(0.0); Value wk_15285 = t25390;
return made(SHAPE(300), {at14_15278, wi_15279, wo2_15280, lean5_15281, lin2_15282, rk_15283, mid5_15284, wk_15285});
}
// h4 47815
double f1723(double a2_16594, double b_16595, Value seed2_16583, Value r_16584, double i_16585, Box* n3_16589) { Globals& G = *now_; 
return (a2_16594 + ((b_16595 - a2_16594) * num(({ const Value t28635[] = {seed2_16583, add(Value(3260.0), get(r_16584, NM(1184), SITE(18612))), Value(i_16585), (n3_16589->v = Value((num(n3_16589->v) + 1.0)))}; call(G.hash_224, undefined, t28635, uint32_t(4)); }))));
}
// put6 48264
Value f1732(Value r_16679, Value kind3_16680, double id_16681, double seed2_16682, Value z_16683, double m3_16684, Value X_16685, Value ww_16686, Value hh_16687, Value alt_16688, double come_16689, Value op_16690, Value p_16691, Value plane2_16692, Value t1_16693, Value f3_16614, Value yh_16613, Value dz_16615, Value box10_16610, double soon2_16633, Value right_16611, Value here3_16619, double clear2_16626, Value L3_16609, Value H6_16622, Value K_16607, Value cx_16624, Value stay_16628, Value rain2_16627, Value carX_16621, Box* SPOT2_16642, Box* drawn2_16637, Value time_16618, Value c2_16608) { Globals& G = *now_; 
Value W8_16694 = undefined; Value T4_16695 = undefined; Value y02_16696 = undefined; Value grow3_16697 = Value(1.0);
if (truthy(plane2_16692)) {
{
(void)(W8_16694 = plane2_16692);
(void)(T4_16695 = Value(((num(t1_16693) - num(element(get(r_16679, NM(122), SITE(18776)), 0.0))) * num(f3_16614))));
(void)(y02_16696 = Value((num(yh_16613) - (num(element(get(r_16679, NM(122), SITE(18777)), 0.0)) * num(f3_16614)))));
}
} else {
{
(void)(grow3_16697 = (truthy(get(r_16679, NM(1191), SITE(18778))) ? Value(1.0) : ({ const Value t28776[] = {Value(0.62), Value(1.0), Value(come_16689)}; call(G.mix3_221, undefined, t28776, uint32_t(3)); })));
(void)(W8_16694 = Value((num(ww_16686) * m3_16684)));
(void)(T4_16695 = Value((num(W8_16694) * num(hh_16687))));
(void)(y02_16696 = Value((num(yh_16613) - ({ double t28777 = (num(alt_16688) * num(f3_16614)); (t28777 / num(add(z_16683, dz_16615))); }))));
}
}
double W1_16698 = ({ Value t28778 = W8_16694; (num(t28778) * num(grow3_16697)); }); double T1_16699 = ({ Value t28779 = T4_16695; (num(t28779) * num(grow3_16697)); }); double x02_16700 = (num(X_16685) - (W1_16698 / 2.0)); Value x12_16701 = add(X_16685, Value((W1_16698 / 2.0)));
if ((less(x12_16701, Value((num(get(box10_16610, NM(7), SITE(18779))) - soon2_16633)), 0) || less(Value(x02_16700), add(right_16611, Value(soon2_16633)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16696) - T1_16699)), yh_16613, 1) || ({ Value t28780 = y02_16696; less(t28780, Value((num(get(box10_16610, NM(8), SITE(18780))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16702 = (equal(kind3_16680, TX(1592)) || equal(kind3_16680, TX(1598))); Value res_16703 = ({ const Value t28781 = get(r_16679, NM(1199), SITE(18781)); truthy(t28781) ? t28781 : Value((equal(element(G.KIN2_1428, kind3_16680), TX(1605)) ? 1.7 : (truthy(plane2_16692) ? 0.95 : 1.25))); }); Value cw_16704 = ({ const Value t28782[] = {Value((num(W8_16694) * num(res_16703))), Value((equal(kind3_16680, TX(1606)) ? 1024.0 : (truthy(plane2_16692) ? 576.0 : 512.0)))}; call(G.side2_1430, undefined, t28782, uint32_t(2)); }); Value ch2_16705 = ({ const Value t28783[] = {Value(({ double t28784 = (num(T4_16695) * num(res_16703)); (t28784 * (num(cw_16704) / Jmax(1.0, (num(W8_16694) * num(res_16703))))); })), Value(384.0)}; call(G.side2_1430, undefined, t28783, uint32_t(2)); }); double seen2_16706 = ({ double t28786 = Jmax(0.02, (Jmin(num(x12_16701), num(right_16611)) - Jmax(x02_16700, num(get(box10_16610, NM(7), SITE(18782)))))); (t28786 * Jmin(T1_16699, ({ Value t28785 = y02_16696; (num(t28785) - num(get(box10_16610, NM(8), SITE(18783)))); }))); });
Value tm_16707 = ({ const Value t28787[] = {Value(({ double t28788 = ((num(y02_16696) - (T1_16699 * 0.5)) - num(yh_16613)); (t28788 / (-num(f3_16614))); })), Value(0.02), Value(0.9)}; call(G.clamp4_220, undefined, t28787, uint32_t(3)); }); double far7_16708 = (1.0 - std::exp(({ double t28790 = (-num(z_16683)); (t28790 / Jmax(3000.0, (num(({ const Value t28789 = get(here3_16619, NM(184), SITE(18784)); truthy(t28789) ? t28789 : Value(40000.0); })) * 1.9))); })));
double al_16709 = ({ double t28796 = ({ double t28793 = ((num(op_16690) * num((truthy(({ const Value t28792 = plane2_16692; truthy(t28792) ? t28792 : get(r_16679, NM(1191), SITE(18785)); })) ? Value(come_16689) : ({ const Value t28791[] = {Value(come_16689), Value(0.0), Value(0.55)}; call(G.ease_223, undefined, t28791, uint32_t(3)); })))) * clear2_16626); (t28793 * (1.0 - ((great2_16702 ? 0.12 : (equal(kind3_16680, TX(1604)) ? 0.0 : (equal(element(G.KIN2_1428, kind3_16680), TX(1607)) ? 0.1 : (equal(element(G.KIN2_1428, kind3_16680), TX(1605)) ? 0.24 : 0.45)))) * far7_16708))); }); (t28796 * (equal(kind3_16680, TX(1604)) ? 1.0 : (truthy(({ const Value t28795 = get(r_16679, NM(1191), SITE(18788)); !truthy(t28795) ? t28795 : Value(less(get(L3_16609, NM(326), SITE(18789)), Value(0.0), 1)); })) ? (1.0 - ({ double t28794 = (0.45 * num(get(L3_16609, NM(326), SITE(18786)))); (t28794 * (1.0 - num(get(L3_16609, NM(325), SITE(18787))))); })) : 1.0))); });
Value q2_16710 = ({ const Value t28797 = H6_16622; ({ const Value t28798[] = {Value(id_16681), kind3_16680, cw_16704, ch2_16705, Value(seed2_16682), p_16691, Value(((seen2_16706 > 0.0) ? seen2_16706 : 0.01)), made(SHAPE(321), {L3_16609, K_16607, Value(al_16709), ({ const Value t28799[] = {Value(((num(X_16685) - num(cx_16624)) / num(f3_16614))), Value((-(truthy(stay_16628) ? 3.0 : 1.2))), Value((truthy(stay_16628) ? 3.0 : 1.2))}; call(G.clamp4_220, undefined, t28799, uint32_t(3)); }), tm_16707, get(r_16679, NM(1191), SITE(18790)), (truthy(get(r_16679, NM(1191), SITE(18791))) ? Value(0.0) : ({ const Value t28800[] = {Value(({ double t28802 = (0.9 * num(({ const Value t28801[] = {rain2_16627, Value(0.04), Value(0.4)}; call(G.ease_223, undefined, t28801, uint32_t(3)); }))); (t28802 + (equal(kind3_16680, TX(1592)) ? 0.1 : 0.0)); }))}; call(G.clamp4_220, undefined, t28800, uint32_t(1)); })), ({ const Value t28803[] = {Value(({ double t28804 = ((great2_16702 ? 0.42 : (equal(element(G.KIN2_1428, kind3_16680), TX(1607)) ? 0.34 : (equal(element(G.KIN2_1428, kind3_16680), TX(1605)) ? 0.46 : 0.62))) * far7_16708); (t28804 * (truthy(get(r_16679, NM(1191), SITE(18792))) ? 0.7 : 1.0)); }))}; call(G.clamp4_220, undefined, t28803, uint32_t(1)); })})}; invoke(t28797, NM(176), SITE(18793), t28798, uint32_t(8)); }); });
if (((!truthy(q2_16710) || less(x12_16701, get(box10_16610, NM(7), SITE(18794)), 0)) || less(Value(x02_16700), right_16611, 1))) {
return undefined;
}
if ((al_16709 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28808 = ({ Value t28806; t28806 = ({ const Value t28807 = stay_16628; if (t28807.none()) goto L28805; get(t28807, NM(74), SITE(18795)); }); L28805: t28806; }); !truthy(t28808) ? t28808 : Value(!truthy(plane2_16692)); }))) {
{
(void)({ const Value t28809 = get(stay_16628, NM(74), SITE(18796)); ({ const Value t28810[] = {made(SHAPE(322), {Value(id_16681), q2_16710, Value(((num(X_16685) - num(carX_16621)) / num(f3_16614))), add(z_16683, dz_16615), alt_16688, Value((num(ww_16686) * num(grow3_16697))), Value(({ double t28811 = (num(ww_16686) * num(hh_16687)); (t28811 * num(grow3_16697)); })), Value(al_16709), get(SPOT2_16642->v, NM(221), SITE(18797)), get(SPOT2_16642->v, NM(168), SITE(18798)), Value(equal(kind3_16680, TX(1592)))})}; invoke(t28809, NM(2), SITE(18799), t28810, uint32_t(1)); }); });
(void)({ const Value t28812 = get(H6_16622, NM(1123), SITE(18800)); ({ const Value t28813[] = {listed({q2_16710, Value(x02_16700), Value((num(y02_16696) - T1_16699)), Value(W1_16698), Value(T1_16699), Value(al_16709)})}; invoke(t28812, NM(2), SITE(18801), t28813, uint32_t(1)); }); });
if (great2_16702) {
(void)({ const Value t28814 = get(H6_16622, NM(1189), SITE(18802)); ({ const Value t28815[] = {listed({kind3_16680, Value(x02_16700), Value(W1_16698), Value(al_16709)})}; invoke(t28814, NM(2), SITE(18803), t28815, uint32_t(1)); }); });
}
(drawn2_16637->v = Value((num(drawn2_16637->v) + 1.0)));
return undefined;
}
}
Value on13_16711 = ({ const Value t28816[] = {Value(((num(time_16618) - num(get(q2_16710, NM(1202), SITE(18804)))) / 1.4))}; call(G.clamp4_220, undefined, t28816, uint32_t(1)); });
if (truthy(({ const Value t28817 = get(q2_16710, NM(1203), SITE(18805)); !truthy(t28817) ? t28817 : Value(less(on13_16711, Value(1.0), 3)); }))) {
{
(void)({ const Value t28818 = H6_16622; ({ const Value t28819[] = {get(q2_16710, NM(1203), SITE(18806))}; invoke(t28818, NM(470), SITE(18807), t28819, uint32_t(1)); }); });
(void)({ const Value t28820 = null; set(q2_16710, NM(1203), t28820, SITE(18808)); t28820; });
}
}
if (truthy(({ Value t28822; t28822 = ({ const Value t28823 = get(q2_16710, NM(1203), SITE(18809)); if (t28823.none()) goto L28821; get(t28823, NM(672), SITE(18810)); }); L28821: t28822; }))) {
{
(void)({ const double t28825 = (al_16709 * (1.0 - num(({ const Value t28824[] = {on13_16711, Value(0.45), Value(1.0)}; call(G.ease_223, undefined, t28824, uint32_t(3)); })))); set(c2_16608, NM(45), Value(t28825), SITE(18811)); t28825; });
double t_16714 = f1733(get(q2_16710, NM(1203), SITE(18812)), plane2_16692, r_16679, f3_16614, T1_16699);
(void)({ const Value t28826 = c2_16608; ({ const Value t28827[] = {get(get(q2_16710, NM(1203), SITE(18813)), NM(672), SITE(18814)), Value(x02_16700), Value((num(y02_16696) - t_16714)), Value(W1_16698), Value(t_16714)}; invoke(t28826, NM(46), SITE(18815), t28827, uint32_t(5)); }); });
}
}
(void)({ const double t28829 = (al_16709 * num(({ const Value t28828[] = {on13_16711, Value(0.0), Value((truthy(get(q2_16710, NM(1203), SITE(18816))) ? 0.55 : 1.0))}; call(G.ease_223, undefined, t28828, uint32_t(3)); }))); set(c2_16608, NM(45), Value(t28829), SITE(18817)); t28829; });
{
double t_16715 = f1733(q2_16710, plane2_16692, r_16679, f3_16614, T1_16699);
(void)({ const Value t28830 = c2_16608; ({ const Value t28831[] = {get(q2_16710, NM(672), SITE(18818)), Value(x02_16700), Value((num(y02_16696) - t_16715)), Value(W1_16698), Value(t_16715)}; invoke(t28830, NM(46), SITE(18819), t28831, uint32_t(5)); }); });
}
(drawn2_16637->v = Value((num(drawn2_16637->v) + 1.0)));
if (!equal(element(G.KIN2_1428, kind3_16680), TX(1608))) {
(void)({ const Value t28832 = get(H6_16622, NM(1123), SITE(18820)); ({ const Value t28833[] = {listed({q2_16710, Value(x02_16700), Value(({ Value t28834 = y02_16696; (num(t28834) - f1733(q2_16710, plane2_16692, r_16679, f3_16614, T1_16699)); })), Value(W1_16698), Value(f1733(q2_16710, plane2_16692, r_16679, f3_16614, T1_16699)), Value(al_16709)})}; invoke(t28832, NM(2), SITE(18821), t28833, uint32_t(1)); }); });
}
if (great2_16702) {
(void)({ const Value t28835 = get(H6_16622, NM(1189), SITE(18822)); ({ const Value t28836[] = {listed({kind3_16680, Value(x02_16700), Value(W1_16698), Value(al_16709)})}; invoke(t28835, NM(2), SITE(18823), t28836, uint32_t(1)); }); });
}
if (equal(kind3_16680, TX(1592))) {
(void)f1739(K_16607, H6_16622, q2_16710, Jmod(id_16681, 100000.0), x02_16700, (num(y02_16696) - T1_16699), W1_16698, T1_16699, al_16709);
}
return undefined;
}
// function 51930
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17047 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29405 = listOf(c[0]); Value a2_17048 = element(t29405, 0.0); Value b_17049 = element(t29405, 1.0); 
return listed({add(a2_17048, Value((std::cos((({ Value t29406 = n3_17047->v; (num(t29406) * num(G.TAU29_1557)); }) / 18.0)) * 0.205))), add(b_17049, Value((std::sin((({ Value t29407 = n3_17047->v; (num(t29407) * num(G.TAU29_1557)); }) / 18.0)) * 0.205)))});
}
// cutface 52311
Value f1789(Value K_17122, Value q2_17123, Value o_17124) { Globals& G = *now_; 
const Value t29619 = K_17122; needObject(t29619); Value c2_17125 = get(t29619, NM(128), SITE(19300)); Value css12_17126 = get(t29619, NM(233), SITE(19301)); Value mixc16_17127 = get(t29619, NM(234), SITE(19302)); Value L3_17128 = get(t29619, NM(171), SITE(19303)); Value PX_17129 = get(t29619, NM(296), SITE(19304)); Value PY_17130 = get(t29619, NM(297), SITE(19305)); Value world_17131 = get(t29619, NM(119), SITE(19306)); Value frost_17132 = get(t29619, NM(281), SITE(19307)); Value white2_17133 = get(t29619, NM(332), SITE(19308)); const Value t29620 = o_17124; needObject(t29620); Value pts3_17134 = get(t29620, NM(335), SITE(19309)); Value z_17135 = get(t29620, NM(108), SITE(19310)); Value m3_17136 = get(t29620, NM(235), SITE(19311)); Value a2_17137 = get(t29620, NM(95), SITE(19312)); Value b_17138 = get(t29620, NM(96), SITE(19313)); Value top2_17139 = get(t29620, NM(13), SITE(19314)); Value col_17140 = get(t29620, NM(173), SITE(19315)); Value ground5_17141 = get(t29620, NM(364), SITE(19316)); Value sno_17142 = get(t29620, NM(1278), SITE(19317)); Value crisp_17143 = get(t29620, NM(1279), SITE(19318)); Value blur3_17144 = get(t29620, NM(1280), SITE(19319)); bool soil_17145 = ({ Value t29622 = ({ const Value t29621[] = {get(get(world_17131, NM(78), SITE(19320)), NM(49), SITE(19321)), get(q2_17123, NM(56), SITE(19322))}; call(G.soilOf2_1593, undefined, t29621, uint32_t(2)); }); !equal(t29622, ({ 0.0; undefined; })); }); Value sd_17146 = get(world_17131, NM(106), SITE(19323)); Value dip2_17148 = (soil_17145 ? Value(0.0) : get(q2_17123, NM(840), SITE(19324))); double mid5_17149 = (num(({ Value t29623 = get(q2_17123, NM(95), SITE(19325)); add(t29623, get(q2_17123, NM(96), SITE(19326))); })) / 2.0); double day17_17150 = (0.3 + (0.7 * num(get(L3_17128, NM(263), SITE(19327))))); double high4_17151 = ((num(get(q2_17123, NM(428), SITE(19328))) * 1.35) + 0.4);
double yt_17152 = 1000000000.0; double yb_17153 = (-1000000000.0);
for (Walk t29624(pts3_17134); t29624.next();) { Value p_17163 = t29624.now();
{
(void)(yt_17152 = ({ double t29626 = yt_17152; Jmin(t29626, ({ Value t29625 = element(p_17163, 1.0); (num(t29625) - num(element(p_17163, 2.0))); })); }));
(void)(yb_17153 = ({ double t29627 = yb_17153; Jmax(t29627, num(element(p_17163, 1.0))); }));
}
}
Value x02_17154 = element(element(pts3_17134, 0.0), 0.0); Value x12_17155 = element(({ const Value t29628 = pts3_17134; ({ const Value t29629[] = {Value((-1.0))}; invoke(t29628, NM(53), SITE(19329), t29629, uint32_t(1)); }); }), 0.0);
{
Value g_17164 = ({ const Value t29630 = c2_17125; ({ const Value t29631[] = {Value(0.0), Value(yt_17152), Value(0.0), Value(yb_17153)}; invoke(t29630, NM(265), SITE(19330), t29631, uint32_t(4)); }); });
(void)({ const Value t29632 = g_17164; ({ const Value t29633[] = {Value(0.0), ({ const Value t29634[] = {({ const Value t29635[] = {col_17140, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc16_17127, undefined, t29635, uint32_t(3)); }), Value((0.55 * day17_17150))}; call(css12_17126, undefined, t29634, uint32_t(2)); })}; invoke(t29632, NM(43), SITE(19331), t29633, uint32_t(2)); }); });
(void)({ const Value t29636 = g_17164; ({ const Value t29637[] = {Value(0.45), ({ const Value t29638[] = {col_17140, Value(0.0)}; call(css12_17126, undefined, t29638, uint32_t(2)); })}; invoke(t29636, NM(43), SITE(19332), t29637, uint32_t(2)); }); });
(void)({ const Value t29639 = g_17164; ({ const Value t29640[] = {Value(1.0), ({ const Value t29641[] = {({ const Value t29642[] = {col_17140, G.BLACK6_1591, Value(0.55)}; call(mixc16_17127, undefined, t29642, uint32_t(3)); }), Value(0.62)}; call(css12_17126, undefined, t29641, uint32_t(2)); })}; invoke(t29639, NM(43), SITE(19333), t29640, uint32_t(2)); }); });
(void)({ const Value t29643 = g_17164; set(c2_17125, NM(25), t29643, SITE(19334)); t29643; });
(void)({ const Value t29644 = c2_17125; ({ const Value t29645[] = {x02_17154, Value((yt_17152 - 1.0)), Value((num(x12_17155) - num(x02_17154))), Value((({ double t29646 = yb_17153; (t29646 - yt_17152); }) + 4.0))}; invoke(t29644, NM(44), SITE(19335), t29645, uint32_t(4)); }); });
}

if (soil_17145) {
{
double v_17171 = (1.1 + (2.2 * num(({ const Value t29647[] = {get(q2_17123, NM(110), SITE(19336)), Value(31.0)}; call(G.hash_224, undefined, t29647, uint32_t(2)); }))));
(void)({ Value t29650 = Value(function(w1793, "", 1, {Value(v_17171), sd_17146, m3_17136}, 2)); Value t29651 = Value(function(w1794, "", 1, {sd_17146}, 2)); f1791(t29650, t29651, ({ const Value t29648[] = {({ const Value t29649[] = {col_17140, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc16_17127, undefined, t29649, uint32_t(3)); }), Value((0.3 * day17_17150))}; call(css12_17126, undefined, t29648, uint32_t(2)); }), c2_17125, pts3_17134, m3_17136); });
if (less(({ const Value t29652[] = {get(q2_17123, NM(110), SITE(19337)), Value(32.0)}; call(G.hash_224, undefined, t29652, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29655 = Value(function(w1795, "", 1, {Value(v_17171), sd_17146, m3_17136}, 2)); Value t29656 = Value(function(w1796, "", 1, {sd_17146}, 2)); f1791(t29655, t29656, ({ const Value t29653[] = {({ const Value t29654[] = {col_17140, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc16_17127, undefined, t29654, uint32_t(3)); }), Value((0.3 * day17_17150))}; call(css12_17126, undefined, t29653, uint32_t(2)); }), c2_17125, pts3_17134, m3_17136); });
}
}
} else {
{ Box* e_17176 = box(Value((-9.0)));
for (bool t29657 = false;; t29657 = true) { if (t29657) { e_17176 = box(e_17176->v); (e_17176->v = Value((num(e_17176->v) + 1.0)));
 } if (!less(e_17176->v, Value(14.0), 0)) break;
{
double base10_17177 = ({ double t29659 = (num(e_17176->v) * 1.35); (t29659 + (0.7 * num(({ const Value t29658[] = {get(q2_17123, NM(110), SITE(19338)), e_17176->v}; call(G.hash_224, undefined, t29658, uint32_t(2)); })))); }); Value t_17178 = ({ const Value t29660[] = {get(q2_17123, NM(110), SITE(19339)), e_17176->v, Value(2.0)}; call(G.hash_224, undefined, t29660, uint32_t(3)); });
(void)({ Value t29664 = Value(function(w1797, "", 1, {Value(base10_17177), Value(mid5_17149), dip2_17148, sd_17146, Value(reinterpret_cast<uint64_t>(e_17176), 0), m3_17136}, 2)); Value t29665 = Value(function(w1798, "", 1, {t_17178, sd_17146, Value(reinterpret_cast<uint64_t>(e_17176), 0)}, 2)); f1791(t29664, t29665, ({ const Value t29661[] = {(less(t_17178, Value(0.5), 0) ? ({ const Value t29662[] = {col_17140, G.BLACK6_1591, Value(0.4)}; call(mixc16_17127, undefined, t29662, uint32_t(3)); }) : ({ const Value t29663[] = {col_17140, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc16_17127, undefined, t29663, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_17178) - 0.5))) * 2.0)) * day17_17150))}; call(css12_17126, undefined, t29661, uint32_t(2)); }), c2_17125, pts3_17134, m3_17136); });
}
} }
}
double side7_17157 = ({ Value t29670 = ({ const Value t29666[] = {({ const Value t29667 = get(L3_17128, NM(84), SITE(19340)); truthy(t29667) ? t29667 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t29666, uint32_t(3)); }); (num(t29670) * num(({ const Value t29668[] = {add(({ const Value t29669 = get(L3_17128, NM(282), SITE(19341)); truthy(t29669) ? t29669 : Value(0.0); }), Value(0.3))}; call(G.clamp4_220, undefined, t29668, uint32_t(1)); }))); }); double see3_17158 = ((0.4 + (0.6 * num(crisp_17143))) * day17_17150); Value tones_17159 = listed({Value(array()), Value(array())});
if (!soil_17145) {
{
double G16_17187 = 3.4; Value joints_17188 = Value(array());
{ double e_17191 = (-9.0);
for (; (e_17191 < 14.0); (e_17191 = (e_17191 + 1.0))) {
{ double i_17192 = (std::floor((num(a2_17137) / G16_17187)) - 1.0);
for (; ({ double t29673 = i_17192; (t29673 <= (num(b_17138) / G16_17187)); }); (i_17192 = (i_17192 + 1.0))) {
{
Value R3_17193 = ({ const Value t29674[] = {get(q2_17123, NM(110), SITE(19342)), Value(e_17191), Value(i_17192)}; call(G.hash_224, undefined, t29674, uint32_t(3)); });
if (less(R3_17193, Value(0.3), 1)) {
{
if (less(R3_17193, Value(0.62), 0)) {
(void)({ const Value t29675 = joints_17188; ({ const Value t29676[] = {listed({Value((({ double t29678 = i_17192; (t29678 + (0.5 * num(({ const Value t29677[] = {add(sd_17146, Value(e_17191)), Value(1090.0), Value(i_17192)}; call(G.hash_224, undefined, t29677, uint32_t(3)); })))); }) * G16_17187)), Value(e_17191), Value(((num(({ const Value t29679[] = {add(sd_17146, Value(e_17191)), Value(1092.0), Value(i_17192)}; call(G.hash_224, undefined, t29679, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29675, NM(2), SITE(19343), t29676, uint32_t(1)); }); });
}
continue;
}
}
double X_17194 = (({ double t29681 = i_17192; (t29681 + (0.5 * num(({ const Value t29680[] = {add(sd_17146, Value(e_17191)), Value(1090.0), Value(i_17192)}; call(G.hash_224, undefined, t29680, uint32_t(3)); })))); }) * G16_17187); double W8_17195 = (G16_17187 * (0.45 + (0.8 * num(({ const Value t29682[] = {add(sd_17146, Value(e_17191)), Value(1091.0), Value(i_17192)}; call(G.hash_224, undefined, t29682, uint32_t(3)); }))))); double lo_17196 = f1802(Value(e_17191), Value(X_17194), q2_17123, mid5_17149, dip2_17148, sd_17146); double hi_17197 = f1802(Value((e_17191 + 1.0)), Value(X_17194), q2_17123, mid5_17149, dip2_17148, sd_17146); double lean5_17198 = ((num(({ const Value t29683[] = {add(sd_17146, Value(e_17191)), Value(1092.0), Value(i_17192)}; call(G.hash_224, undefined, t29683, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_17197 < 0.0) || (lo_17196 > high4_17151)) || ((hi_17197 - lo_17196) < 0.4))) {
continue;
}
double mid__17199 = (X_17194 + (W8_17195 * (0.35 + (0.3 * num(({ const Value t29684[] = {add(sd_17146, Value(e_17191)), Value(1093.0), Value(i_17192)}; call(G.hash_224, undefined, t29684, uint32_t(3)); }))))));
(void)({ const Value t29685 = element(tones_17159, (less(R3_17193, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29686[] = {listed({f1799(Value(X_17194), Value(lo_17196), PX_17129, z_17135, m3_17136, PY_17130, world_17131), f1799(Value(mid__17199), Value(f1802(Value(e_17191), Value(mid__17199), q2_17123, mid5_17149, dip2_17148, sd_17146)), PX_17129, z_17135, m3_17136, PY_17130, world_17131), f1799(Value((X_17194 + W8_17195)), Value(f1802(Value(e_17191), Value((X_17194 + W8_17195)), q2_17123, mid5_17149, dip2_17148, sd_17146)), PX_17129, z_17135, m3_17136, PY_17130, world_17131), f1799(Value(((X_17194 + W8_17195) + lean5_17198)), Value(f1802(Value((e_17191 + 1.0)), Value(((X_17194 + W8_17195) + lean5_17198)), q2_17123, mid5_17149, dip2_17148, sd_17146)), PX_17129, z_17135, m3_17136, PY_17130, world_17131), f1799(Value((X_17194 + lean5_17198)), Value(f1802(Value((e_17191 + 1.0)), Value((X_17194 + lean5_17198)), q2_17123, mid5_17149, dip2_17148, sd_17146)), PX_17129, z_17135, m3_17136, PY_17130, world_17131)})}; invoke(t29685, NM(2), SITE(19344), t29686, uint32_t(1)); }); });
}
} }
} }
{ Box* e_17200 = box(Value((-9.0)));
for (bool t29687 = false;; t29687 = true) { if (t29687) { e_17200 = box(e_17200->v); (e_17200->v = Value((num(e_17200->v) + 1.0)));
 } if (!less(e_17200->v, Value(14.0), 0)) break;
if (less(({ const Value t29688[] = {get(q2_17123, NM(110), SITE(19345)), e_17200->v, Value(5.0)}; call(G.hash_224, undefined, t29688, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29689 = c2_17125; invoke(t29689, NM(159), SITE(19346), nullptr, uint32_t(0)); });
(void)({ const Value t29690 = pts3_17134; ({ const Value t29691[] = {Value(function(w1804, "", 2, {c2_17125, Value(reinterpret_cast<uint64_t>(e_17200), 0), m3_17136, q2_17123, Value(mid5_17149), dip2_17148, sd_17146}, 2))}; invoke(t29690, NM(21), SITE(19347), t29691, uint32_t(1)); }); });
{ Value i_17205 = lengthOf(pts3_17134, SITE(19348));
for (; truthy(({ const double t29693 = num(i_17205); i_17205 = Value((t29693 - 1.0)); t29693; })); ) {
(void)({ const Value t29694 = c2_17125; ({ const Value t29695[] = {element(element(pts3_17134, i_17205), 0.0), Value(({ Value t29698 = element(element(pts3_17134, i_17205), 1.0); (num(t29698) - (({ double t29697 = ({ Value t29696 = e_17200->v; f1802(t29696, element(element(pts3_17134, i_17205), 3.0), q2_17123, mid5_17149, dip2_17148, sd_17146); }); (t29697 - f1803(element(element(pts3_17134, i_17205), 3.0), sd_17146, e_17200)); }) * num(m3_17136))); }))}; invoke(t29694, NM(165), SITE(19349), t29695, uint32_t(2)); }); });
} }
(void)({ const Value t29699 = c2_17125; invoke(t29699, NM(164), SITE(19350), nullptr, uint32_t(0)); });
(void)({ const Value t29702 = ({ const Value t29700[] = {({ const Value t29701[] = {col_17140, G.BLACK6_1591, Value(0.6)}; call(mixc16_17127, undefined, t29701, uint32_t(3)); }), Value((0.55 * see3_17158))}; call(css12_17126, undefined, t29700, uint32_t(2)); }); set(c2_17125, NM(25), t29702, SITE(19351)); t29702; });
(void)({ const Value t29703 = c2_17125; invoke(t29703, NM(161), SITE(19352), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29704 = c2_17125; invoke(t29704, NM(159), SITE(19353), nullptr, uint32_t(0)); });
for (Walk t29705(joints_17188); t29705.next();) { const Value t29706 = listOf(t29705.now()); Value X_17206 = element(t29706, 0.0); Value e_17207 = element(t29706, 1.0); Value lean5_17208 = element(t29706, 2.0);
{
double v_17209 = f1802(e_17207, X_17206, q2_17123, mid5_17149, dip2_17148, sd_17146); double v2_17210 = ({ Value t29707 = add(e_17207, Value(1.0)); f1802(t29707, add(X_17206, lean5_17208), q2_17123, mid5_17149, dip2_17148, sd_17146); });
if (((v2_17210 < 0.0) || (v_17209 > high4_17151))) {
continue;
}
Value p_17211 = f1799(X_17206, Value(v_17209), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value q__17212 = f1799(add(add(X_17206, Value((num(lean5_17208) * 0.3))), Value(0.12)), Value(((v_17209 + v2_17210) / 2.0)), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value n3_17213 = f1799(add(X_17206, lean5_17208), Value(v2_17210), PX_17129, z_17135, m3_17136, PY_17130, world_17131);
(void)({ const Value t29708 = c2_17125; ({ const Value t29709[] = {element(p_17211, 0.0), element(p_17211, 1.0)}; invoke(t29708, NM(166), SITE(19354), t29709, uint32_t(2)); }); });
(void)({ const Value t29710 = c2_17125; ({ const Value t29711[] = {element(q__17212, 0.0), element(q__17212, 1.0)}; invoke(t29710, NM(165), SITE(19355), t29711, uint32_t(2)); }); });
(void)({ const Value t29712 = c2_17125; ({ const Value t29713[] = {element(n3_17213, 0.0), element(n3_17213, 1.0)}; invoke(t29712, NM(165), SITE(19356), t29713, uint32_t(2)); }); });
}
}
(void)({ const Value t29716 = ({ const Value t29714[] = {({ const Value t29715[] = {col_17140, G.BLACK6_1591, Value(0.5)}; call(mixc16_17127, undefined, t29715, uint32_t(3)); }), Value((0.5 * see3_17158))}; call(css12_17126, undefined, t29714, uint32_t(2)); }); set(c2_17125, NM(158), t29716, SITE(19357)); t29716; });
(void)({ const double t29717 = Jmax(0.6, (0.05 * num(m3_17136))); set(c2_17125, NM(162), Value(t29717), SITE(19358)); t29717; });
(void)({ const Value t29718 = c2_17125; invoke(t29718, NM(163), SITE(19359), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29719 = c2_17125; invoke(t29719, NM(159), SITE(19360), nullptr, uint32_t(0)); });
double G16_17214 = 4.4;
{ double i_17215 = (std::floor((num(a2_17137) / G16_17214)) - 1.0);
for (; ({ double t29721 = i_17215; (t29721 <= ((num(b_17138) / G16_17214) + 1.0)); }); (i_17215 = (i_17215 + 1.0))) {
{
if (less(({ const Value t29722[] = {get(q2_17123, NM(110), SITE(19361)), Value(i_17215), Value(7.0)}; call(G.hash_224, undefined, t29722, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_17216 = (({ double t29724 = i_17215; (t29724 + (0.7 * num(({ const Value t29723[] = {sd_17146, Value(1095.0), Value(i_17215)}; call(G.hash_224, undefined, t29723, uint32_t(3)); })))); }) * G16_17214); Value t_17217 = ({ const Value t29725[] = {Value(X_17216)}; call(top2_17139, undefined, t29725, uint32_t(1)); }); Value h4_17218 = ({ const Value t29726[] = {sd_17146, Value(1096.0), Value(i_17215)}; call(G.hash_224, undefined, t29726, uint32_t(3)); }); double H6_17219 = (num(t_17217) * (0.4 + (0.42 * num(({ const Value t29727[] = {sd_17146, Value(1097.0), Value(i_17215)}; call(G.hash_224, undefined, t29727, uint32_t(3)); }))))); double sw_17220 = (num(({ const Value t29728[] = {sd_17146, Value(1098.0), Value(i_17215)}; call(G.hash_224, undefined, t29728, uint32_t(3)); })) - 0.5); double w_17221 = (0.05 + (0.09 * num(h4_17218)));
if (less(t_17217, Value(2.0), 0)) {
continue;
}
Value P14_17222 = ({ const Value t29729 = listed({listed({Value((sw_17220 * 0.9)), Value(H6_17219)}), listed({Value(((sw_17220 * 0.5) + 0.16)), Value((H6_17219 * 0.74))}), listed({Value(((sw_17220 * 0.5) - 0.1)), Value((H6_17219 * 0.5))}), listed({Value(((sw_17220 * 0.1) + 0.12)), Value((H6_17219 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29730[] = {Value(function(w1805, "", 1, {Value(X_17216)}, 2))}; invoke(t29729, NM(16), SITE(19362), t29730, uint32_t(1)); }); });
(void)({ const Value t29731 = P14_17222; ({ const Value t29732[] = {Value(function(w1806, "", 2, {Value(w_17221), c2_17125, PX_17129, z_17135, m3_17136, PY_17130, world_17131}, 2))}; invoke(t29731, NM(21), SITE(19363), t29732, uint32_t(1)); }); });
{ double e_17229 = 4.0;
for (; (e_17229 >= 0.0); (e_17229 = (e_17229 - 1.0))) {
{
Value g_17230 = ({ Value t29735 = ({ Value t29734 = element(element(P14_17222, e_17229), 0.0); add(t29734, Value(((w_17221 * e_17229) / 4.0))); }); f1799(t29735, element(element(P14_17222, e_17229), 1.0), PX_17129, z_17135, m3_17136, PY_17130, world_17131); });
(void)({ const Value t29736 = c2_17125; ({ const Value t29737[] = {element(g_17230, 0.0), element(g_17230, 1.0)}; invoke(t29736, NM(165), SITE(19364), t29737, uint32_t(2)); }); });
}
} }
if (less(h4_17218, Value(0.45), 1)) {
{
Value u_17231 = ({ Value t29738 = element(element(P14_17222, 2.0), 0.0); f1799(t29738, element(element(P14_17222, 2.0), 1.0), PX_17129, z_17135, m3_17136, PY_17130, world_17131); }); Value v_17232 = f1799(Value((X_17216 + (((sw_17220 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_17218)))))), Value((H6_17219 * 0.8)), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value k_17233 = ({ Value t29739 = add(element(element(P14_17222, 2.0), 0.0), Value(0.1)); f1799(t29739, Value((num(element(element(P14_17222, 2.0), 1.0)) - 0.3)), PX_17129, z_17135, m3_17136, PY_17130, world_17131); });
(void)({ const Value t29740 = c2_17125; ({ const Value t29741[] = {element(u_17231, 0.0), element(u_17231, 1.0)}; invoke(t29740, NM(166), SITE(19365), t29741, uint32_t(2)); }); });
(void)({ const Value t29742 = c2_17125; ({ const Value t29743[] = {element(v_17232, 0.0), element(v_17232, 1.0)}; invoke(t29742, NM(165), SITE(19366), t29743, uint32_t(2)); }); });
(void)({ const Value t29744 = c2_17125; ({ const Value t29745[] = {element(k_17233, 0.0), element(k_17233, 1.0)}; invoke(t29744, NM(165), SITE(19367), t29745, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29748 = ({ const Value t29746[] = {({ const Value t29747[] = {col_17140, G.BLACK6_1591, Value(0.45)}; call(mixc16_17127, undefined, t29747, uint32_t(3)); }), Value((0.38 * see3_17158))}; call(css12_17126, undefined, t29746, uint32_t(2)); }); set(c2_17125, NM(25), t29748, SITE(19368)); t29748; });
(void)({ const Value t29749 = c2_17125; invoke(t29749, NM(161), SITE(19369), nullptr, uint32_t(0)); });
for (Walk t29750(listed({Value(0.0), Value(1.0)})); t29750.next();) { Value o2_17234 = t29750.now();
{
(void)({ const Value t29751 = c2_17125; invoke(t29751, NM(159), SITE(19370), nullptr, uint32_t(0)); });
double G22_17235 = 7.5;
{ double i_17236 = (std::floor((num(a2_17137) / G22_17235)) - 1.0);
for (; ({ double t29753 = i_17236; (t29753 <= ((num(b_17138) / G22_17235) + 1.0)); }); (i_17236 = (i_17236 + 1.0))) {
{
if (less(({ const Value t29754[] = {get(q2_17123, NM(110), SITE(19371)), Value(i_17236), Value(8.0)}; call(G.hash_224, undefined, t29754, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17237 = (({ double t29756 = i_17236; (t29756 + (0.6 * num(({ const Value t29755[] = {sd_17146, Value(1099.0), Value(i_17236)}; call(G.hash_224, undefined, t29755, uint32_t(3)); })))); }) * G22_17235); Value t_17238 = ({ const Value t29757[] = {Value(X_17237)}; call(top2_17139, undefined, t29757, uint32_t(1)); }); double W8_17239 = (1.6 + (2.4 * num(({ const Value t29758[] = {sd_17146, Value(1100.0), Value(i_17236)}; call(G.hash_224, undefined, t29758, uint32_t(3)); })))); double H6_17240 = ({ double t29760 = (num(t_17238) * 0.5); Jmin(t29760, (W8_17239 * (0.24 + (0.16 * num(({ const Value t29759[] = {sd_17146, Value(1101.0), Value(i_17236)}; call(G.hash_224, undefined, t29759, uint32_t(3)); })))))); }); Value l_17241 = f1799(Value((X_17237 - W8_17239)), Value((-0.1)), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value r__17242 = f1799(Value((X_17237 + W8_17239)), Value((-0.1)), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value h4_17243 = f1799(Value(X_17237), Value(H6_17240), PX_17129, z_17135, m3_17136, PY_17130, world_17131); Value f__17244 = f1799(Value((X_17237 + (0.25 * W8_17239))), Value((-0.1)), PX_17129, z_17135, m3_17136, PY_17130, world_17131);
if (less(t_17238, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29761 = c2_17125; ({ const Value t29762[] = {element(h4_17243, 0.0), element(h4_17243, 1.0)}; invoke(t29761, NM(166), SITE(19372), t29762, uint32_t(2)); }); });
if (equal(o2_17234, Value(((side7_17157 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29763 = c2_17125; ({ const Value t29764[] = {Value(({ Value t29765 = element(h4_17243, 0.0); (num(t29765) - ((W8_17239 * 0.42) * num(m3_17136))); })), element(h4_17243, 1.0), Value(({ Value t29766 = element(h4_17243, 0.0); (num(t29766) - ((W8_17239 * 0.55) * num(m3_17136))); })), ({ Value t29767 = element(h4_17243, 1.0); add(t29767, Value(((H6_17240 * 0.92) * num(m3_17136)))); }), element(l_17241, 0.0), element(l_17241, 1.0)}; invoke(t29763, NM(213), SITE(19373), t29764, uint32_t(6)); }); });
(void)({ const Value t29768 = c2_17125; ({ const Value t29769[] = {element(f__17244, 0.0), element(f__17244, 1.0)}; invoke(t29768, NM(165), SITE(19374), t29769, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29770 = c2_17125; ({ const Value t29771[] = {({ Value t29772 = element(h4_17243, 0.0); add(t29772, Value(((W8_17239 * 0.42) * num(m3_17136)))); }), element(h4_17243, 1.0), ({ Value t29773 = element(h4_17243, 0.0); add(t29773, Value(((W8_17239 * 0.55) * num(m3_17136)))); }), ({ Value t29774 = element(h4_17243, 1.0); add(t29774, Value(((H6_17240 * 0.92) * num(m3_17136)))); }), element(r__17242, 0.0), element(r__17242, 1.0)}; invoke(t29770, NM(213), SITE(19375), t29771, uint32_t(6)); }); });
(void)({ const Value t29775 = c2_17125; ({ const Value t29776[] = {element(f__17244, 0.0), element(f__17244, 1.0)}; invoke(t29775, NM(165), SITE(19376), t29776, uint32_t(2)); }); });
}
}
(void)({ const Value t29777 = c2_17125; invoke(t29777, NM(164), SITE(19377), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29781 = ({ const Value t29778[] = {(truthy(o2_17234) ? ({ const Value t29779[] = {col_17140, G.BLACK6_1591, Value(0.16)}; call(mixc16_17127, undefined, t29779, uint32_t(3)); }) : ({ const Value t29780[] = {col_17140, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_17150))}; call(mixc16_17127, undefined, t29780, uint32_t(3)); })), Value(0.92)}; call(css12_17126, undefined, t29778, uint32_t(2)); }); set(c2_17125, NM(25), t29781, SITE(19378)); t29781; });
(void)({ const Value t29782 = c2_17125; invoke(t29782, NM(161), SITE(19379), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29783 = tones_17159; ({ const Value t29784[] = {Value(function(w1807, "", 2, {Value(side7_17157), Value(see3_17158), c2_17125, css12_17126, mixc16_17127, col_17140}, 2))}; invoke(t29783, NM(21), SITE(19380), t29784, uint32_t(1)); }); });
if (less(crisp_17143, Value(0.04), 1)) {
{
Value deep4_17250 = ({ const Value t29785[] = {col_17140, G.BLACK6_1591, Value(0.52)}; call(mixc16_17127, undefined, t29785, uint32_t(3)); }); Value up6_17251 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_17145) {
for (Walk t29786(listed({Value(0.0), Value(1.0)})); t29786.next();) { Value lit6_17263 = t29786.now();
{
(void)({ const Value t29787 = c2_17125; invoke(t29787, NM(159), SITE(19381), nullptr, uint32_t(0)); });
(void)f1809(3.1, 1020.0, 0.34, Value(function(w1810, "", 3, {sd_17146, m3_17136, lit6_17263, dip2_17148, c2_17125, PX_17129, z_17135, PY_17130, world_17131}, 2)), a2_17137, b_17138, sd_17146, top2_17139, q2_17123);
(void)({ const Value t29790 = ({ const Value t29788[] = {(truthy(lit6_17263) ? ({ const Value t29789[] = {col_17140, up6_17251, Value((0.4 * day17_17150))}; call(mixc16_17127, undefined, t29789, uint32_t(3)); }) : deep4_17250), Value(((truthy(lit6_17263) ? 0.35 : 0.62) * num(crisp_17143)))}; call(css12_17126, undefined, t29788, uint32_t(2)); }); set(c2_17125, NM(25), t29790, SITE(19382)); t29790; });
(void)({ const Value t29791 = c2_17125; invoke(t29791, NM(161), SITE(19383), nullptr, uint32_t(0)); });
}
}
}
if (soil_17145) {
{
Value S37_17274 = Value(array()); double line8_17275 = (1.1 + (2.2 * num(({ const Value t29792[] = {get(q2_17123, NM(110), SITE(19384)), Value(31.0)}; call(G.hash_224, undefined, t29792, uint32_t(2)); }))));
(void)f1809(0.62, 1030.0, 0.5, Value(function(w1811, "", 3, {sd_17146, Value(line8_17275), S37_17274}, 2)), a2_17137, b_17138, sd_17146, top2_17139, q2_17123);
(void)f1809(1.25, 1040.0, 0.55, Value(function(w1812, "", 3, {sd_17146, S37_17274}, 2)), a2_17137, b_17138, sd_17146, top2_17139, q2_17123);
Value tint4_17277 = listed({({ const Value t29793[] = {({ const Value t29794[] = {({ const Value t29795 = L3_17128; ({ const Value t29796[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29795, NM(267), SITE(19385), t29796, uint32_t(1)); }); }), Value(0.2)}; call(frost_17132, undefined, t29794, uint32_t(2)); }), col_17140, Value(0.35)}; call(mixc16_17127, undefined, t29793, uint32_t(3)); }), ({ const Value t29797[] = {({ const Value t29798[] = {({ const Value t29799 = L3_17128; ({ const Value t29800[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29799, NM(267), SITE(19386), t29800, uint32_t(1)); }); }), Value(0.2)}; call(frost_17132, undefined, t29798, uint32_t(2)); }), col_17140, Value(0.35)}; call(mixc16_17127, undefined, t29797, uint32_t(3)); })});
(void)({ const Value t29801 = c2_17125; invoke(t29801, NM(159), SITE(19387), nullptr, uint32_t(0)); });
for (Walk t29802(S37_17274); t29802.next();) { Value s2_17304 = t29802.now();
(void)f1813(s2_17304, 0.0, (num(element(s2_17304, 2.0)) * 0.28), 1.18, m3_17136, c2_17125, PX_17129, z_17135, PY_17130, world_17131);
}
(void)({ const Value t29804 = ({ const Value t29803[] = {deep4_17250, Value((0.55 * num(crisp_17143)))}; call(css12_17126, undefined, t29803, uint32_t(2)); }); set(c2_17125, NM(25), t29804, SITE(19388)); t29804; });
(void)({ const Value t29805 = c2_17125; invoke(t29805, NM(161), SITE(19389), nullptr, uint32_t(0)); });
for (Walk t29806(listed({Value(0.0), Value(1.0)})); t29806.next();) { Value e_17305 = t29806.now();
{
(void)({ const Value t29807 = c2_17125; invoke(t29807, NM(159), SITE(19390), nullptr, uint32_t(0)); });
for (Walk t29808(S37_17274); t29808.next();) { Value s2_17306 = t29808.now();
if (equal(Value(double(i32(num(element(s2_17306, 3.0))) & i32(1.0))), e_17305)) {
(void)f1813(s2_17306, 0.0, 0.0, 1.0, m3_17136, c2_17125, PX_17129, z_17135, PY_17130, world_17131);
}
}
(void)({ const Value t29810 = ({ const Value t29809[] = {element(tint4_17277, e_17305), crisp_17143}; call(css12_17126, undefined, t29809, uint32_t(2)); }); set(c2_17125, NM(25), t29810, SITE(19391)); t29810; });
(void)({ const Value t29811 = c2_17125; invoke(t29811, NM(161), SITE(19392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29812 = c2_17125; invoke(t29812, NM(159), SITE(19393), nullptr, uint32_t(0)); });
for (Walk t29813(S37_17274); t29813.next();) { Value s2_17307 = t29813.now();
(void)({ double t29814 = ((-0.12) * num(element(s2_17307, 2.0))); f1813(s2_17307, t29814, ((-0.26) * num(element(s2_17307, 2.0))), 0.6, m3_17136, c2_17125, PX_17129, z_17135, PY_17130, world_17131); });
}
(void)({ const Value t29817 = ({ const Value t29815[] = {({ const Value t29816[] = {element(tint4_17277, 0.0), up6_17251, Value((0.5 * day17_17150))}; call(mixc16_17127, undefined, t29816, uint32_t(3)); }), Value((0.5 * num(crisp_17143)))}; call(css12_17126, undefined, t29815, uint32_t(2)); }); set(c2_17125, NM(25), t29817, SITE(19394)); t29817; });
(void)({ const Value t29818 = c2_17125; invoke(t29818, NM(161), SITE(19395), nullptr, uint32_t(0)); });
}
}
if (soil_17145) {
{
for (Walk t29819(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29819.next();) { const Value t29820 = listOf(t29819.now()); Value d_17308 = element(t29820, 0.0); Value al_17309 = element(t29820, 1.0);
{
(void)({ const Value t29821 = c2_17125; invoke(t29821, NM(159), SITE(19396), nullptr, uint32_t(0)); });
(void)({ const Value t29822 = pts3_17134; ({ const Value t29823[] = {Value(function(w1814, "", 2, {c2_17125}, 2))}; invoke(t29822, NM(21), SITE(19397), t29823, uint32_t(1)); }); });
{ Value i_17312 = lengthOf(pts3_17134, SITE(19398));
for (; truthy(({ const double t29825 = num(i_17312); i_17312 = Value((t29825 - 1.0)); t29825; })); ) {
{
Value p_17313 = element(pts3_17134, i_17312); Value X_17314 = element(p_17313, 3.0);
(void)({ const Value t29826 = c2_17125; ({ const Value t29827[] = {element(p_17313, 0.0), Value(({ double t29833 = ({ Value t29828 = element(p_17313, 1.0); (num(t29828) - num(element(p_17313, 2.0))); }); (t29833 + ({ Value t29832 = element(p_17313, 2.0); Jmin(num(t29832), ((num(d_17308) * ({ double t29831 = (0.62 + (0.22 * num(({ const Value t29829[] = {sd_17146, Value(987.0), Value((num(X_17314) / 2.6))}; call(G.noise_225, undefined, t29829, uint32_t(3)); })))); (t29831 + (0.16 * num(({ const Value t29830[] = {sd_17146, Value(988.0), Value((num(X_17314) / 0.9))}; call(G.noise_225, undefined, t29830, uint32_t(3)); })))); })) * num(m3_17136))); })); }))}; invoke(t29826, NM(165), SITE(19399), t29827, uint32_t(2)); }); });
}
} }
(void)({ const Value t29834 = c2_17125; invoke(t29834, NM(164), SITE(19400), nullptr, uint32_t(0)); });
(void)({ const Value t29837 = ({ const Value t29835[] = {({ const Value t29836[] = {col_17140, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc16_17127, undefined, t29836, uint32_t(3)); }), al_17309}; call(css12_17126, undefined, t29835, uint32_t(2)); }); set(c2_17125, NM(25), t29837, SITE(19401)); t29837; });
(void)({ const Value t29838 = c2_17125; invoke(t29838, NM(161), SITE(19402), nullptr, uint32_t(0)); });
}
}
if ((less(white2_17133, Value(0.4), 2) && less(m3_17136, Value(6.0), 1))) {
{
(void)({ const Value t29839 = c2_17125; invoke(t29839, NM(159), SITE(19403), nullptr, uint32_t(0)); });
(void)f1809(0.8, 1050.0, 0.5, Value(function(w1815, "", 3, {sd_17146, c2_17125, m3_17136, PX_17129, z_17135, PY_17130, world_17131}, 2)), a2_17137, b_17138, sd_17146, top2_17139, q2_17123);
(void)({ const Value t29842 = ({ const Value t29840[] = {({ const Value t29841[] = {col_17140, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc16_17127, undefined, t29841, uint32_t(3)); }), Value((0.6 * num(crisp_17143)))}; call(css12_17126, undefined, t29840, uint32_t(2)); }); set(c2_17125, NM(158), t29842, SITE(19404)); t29842; });
(void)({ const double t29843 = Jmax(0.7, (0.045 * num(m3_17136))); set(c2_17125, NM(162), Value(t29843), SITE(19405)); t29843; });
(void)({ const Value t29844 = c2_17125; invoke(t29844, NM(163), SITE(19406), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29845 = c2_17125; invoke(t29845, NM(159), SITE(19407), nullptr, uint32_t(0)); });
(void)f1809(2.3, 1060.0, 0.42, Value(function(w1816, "", 3, {sd_17146, c2_17125, m3_17136, PX_17129, z_17135, PY_17130, world_17131}, 2)), a2_17137, b_17138, sd_17146, top2_17139, q2_17123);
(void)({ const Value t29848 = ({ const Value t29846[] = {({ const Value t29847[] = {ground5_17141, G.BLACK6_1591, Value(0.12)}; call(mixc16_17127, undefined, t29847, uint32_t(3)); }), Value((0.9 * num(crisp_17143)))}; call(css12_17126, undefined, t29846, uint32_t(2)); }); set(c2_17125, NM(25), t29848, SITE(19408)); t29848; });
(void)({ const Value t29849 = c2_17125; invoke(t29849, NM(161), SITE(19409), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_17133, Value(0.4), 1)) {
{
(void)({ const Value t29850 = c2_17125; invoke(t29850, NM(159), SITE(19410), nullptr, uint32_t(0)); });
{ double e_17330 = (-9.0);
for (; (e_17330 < 14.0); (e_17330 = (e_17330 + 1.0))) {
{
double base10_17331 = (soil_17145 ? (0.6 + ((e_17330 + 9.0) * 1.5)) : ({ double t29853 = (e_17330 * 1.35); (t29853 + (0.7 * num(({ const Value t29852[] = {get(q2_17123, NM(110), SITE(19411)), Value(e_17330)}; call(G.hash_224, undefined, t29852, uint32_t(2)); })))); })); double th2_17332 = ((0.12 + (0.26 * num(({ const Value t29854[] = {get(q2_17123, NM(110), SITE(19412)), Value(e_17330), Value(3.0)}; call(G.hash_224, undefined, t29854, uint32_t(3)); })))) * num(white2_17133));
if ((soil_17145 && (base10_17331 > high4_17151))) {
break;
}
Value run9_17334 = Value(array()); double was_17335 = 0.0; Value last4_17336 = null;
for (Walk t29855(pts3_17134); t29855.next();) { Value p_17343 = t29855.now();
{
Value X_17344 = element(p_17343, 3.0); double on13_17345 = (num(({ const Value t29856[] = {sd_17146, Value((996.0 + double(i32(e_17330) & i32(3.0)))), Value(({ double t29857 = (num(X_17344) / (soil_17145 ? 2.4 : 5.0)); (t29857 + (e_17330 * 3.0)); }))}; call(G.noise_225, undefined, t29856, uint32_t(3)); })) - (soil_17145 ? 0.42 : (-0.06))); double y_17346 = ({ Value t29862 = element(p_17343, 1.0); (num(t29862) - (({ double t29861 = (base10_17331 + ((num(X_17344) - mid5_17149) * num(dip2_17148))); (t29861 + (soil_17145 ? (1.1 * num(({ const Value t29858[] = {sd_17146, Value((1070.0 + double(i32(e_17330) & i32(7.0)))), Value((num(X_17344) / 4.0))}; call(G.noise_225, undefined, t29858, uint32_t(3)); }))) : (0.5 * num(({ const Value t29859[] = {sd_17146, Value(995.0), Value(({ double t29860 = (num(X_17344) / 14.0); (t29860 + (e_17330 * 0.3)); }))}; call(G.noise_225, undefined, t29859, uint32_t(3)); }))))); }) * num(m3_17136))); });
if (truthy(({ const Value t29863 = last4_17336; !truthy(t29863) ? t29863 : Value(!((on13_17345 > 0.0) == (was_17335 > 0.0))); }))) {
{
double u_17347 = ({ double t29864 = was_17335; (t29864 / (was_17335 - on13_17345)); });
(void)({ const Value t29865 = run9_17334; ({ const Value t29866[] = {listed({({ const Value t29867[] = {element(last4_17336, 0.0), element(p_17343, 0.0), Value(u_17347)}; call(G.mix3_221, undefined, t29867, uint32_t(3)); }), ({ const Value t29868[] = {element(last4_17336, 1.0), Value(y_17346), Value(u_17347)}; call(G.mix3_221, undefined, t29868, uint32_t(3)); }), Value(0.0)})}; invoke(t29865, NM(2), SITE(19413), t29866, uint32_t(1)); }); });
if ((on13_17345 <= 0.0)) {
{
(void)f1817(run9_17334, c2_17125);
(void)(run9_17334 = Value(array()));
}
}
}
}
if ((on13_17345 > 0.0)) {
(void)({ const Value t29869 = run9_17334; ({ const Value t29870[] = {listed({element(p_17343, 0.0), Value(y_17346), Value(({ double t29872 = (th2_17332 * num(m3_17136)); (t29872 * num(({ const Value t29871[] = {Value(on13_17345), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t29871, uint32_t(3)); }))); }))})}; invoke(t29869, NM(2), SITE(19414), t29870, uint32_t(1)); }); });
}
(void)(was_17335 = on13_17345);
(void)(last4_17336 = listed({element(p_17343, 0.0), Value(y_17346)}));
}
}
(void)f1817(run9_17334, c2_17125);
}
} }
(void)({ const Value t29874 = ({ const Value t29873[] = {sno_17142, Value(0.85)}; call(css12_17126, undefined, t29873, uint32_t(2)); }); set(c2_17125, NM(25), t29874, SITE(19415)); t29874; });
(void)({ const Value t29875 = c2_17125; invoke(t29875, NM(161), SITE(19416), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29876 = c2_17125; invoke(t29876, NM(159), SITE(19417), nullptr, uint32_t(0)); });
(void)({ const Value t29877 = c2_17125; ({ const Value t29878[] = {x02_17154, Value((yb_17153 + 4.0))}; invoke(t29877, NM(166), SITE(19418), t29878, uint32_t(2)); }); });
for (Walk t29879(pts3_17134); t29879.next();) { Value p_17350 = t29879.now();
(void)({ const Value t29880 = c2_17125; ({ const Value t29881[] = {element(p_17350, 0.0), Value(({ Value t29883 = element(p_17350, 1.0); (num(t29883) - ({ Value t29882 = element(p_17350, 2.0); Jmin(num(t29882), (f1819(element(p_17350, 3.0), sd_17146) * num(m3_17136))); })); }))}; invoke(t29880, NM(165), SITE(19419), t29881, uint32_t(2)); }); });
}
(void)({ const Value t29884 = c2_17125; ({ const Value t29885[] = {x12_17155, Value((yb_17153 + 4.0))}; invoke(t29884, NM(165), SITE(19420), t29885, uint32_t(2)); }); });
(void)({ const Value t29886 = c2_17125; invoke(t29886, NM(164), SITE(19421), nullptr, uint32_t(0)); });
(void)({ const Value t29889 = ({ const Value t29887[] = {(less(white2_17133, Value(0.4), 1) ? sno_17142 : ({ const Value t29888[] = {col_17140, G.BLACK6_1591, Value(0.18)}; call(mixc16_17127, undefined, t29888, uint32_t(3)); })), Value((less(white2_17133, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_17126, undefined, t29887, uint32_t(2)); }); set(c2_17125, NM(25), t29889, SITE(19422)); t29889; });
(void)({ const Value t29890 = c2_17125; invoke(t29890, NM(161), SITE(19423), nullptr, uint32_t(0)); });
}
return undefined;
}
// lay3 52530
Value f1817(Value run10_17337, Value c2_17125) { 
if (less(lengthOf(run10_17337, SITE(19457)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30032 = run10_17337; ({ const Value t30033[] = {Value(function(w1818, "", 2, {c2_17125}, 2))}; invoke(t30032, NM(21), SITE(19458), t30033, uint32_t(1)); }); });
{ Value i_17342 = lengthOf(run10_17337, SITE(19459));
for (; truthy(({ const double t30035 = num(i_17342); i_17342 = Value((t30035 - 1.0)); t30035; })); ) {
(void)({ const Value t30036 = c2_17125; ({ const Value t30037[] = {element(element(run10_17337, i_17342), 0.0), ({ Value t30038 = element(element(run10_17337, i_17342), 1.0); add(t30038, Value((0.25 * num(element(element(run10_17337, i_17342), 2.0))))); })}; invoke(t30036, NM(165), SITE(19460), t30037, uint32_t(2)); }); });
} }
(void)({ const Value t30039 = c2_17125; invoke(t30039, NM(164), SITE(19461), nullptr, uint32_t(0)); });
return undefined;
}
// slabs 53055
Value f1858(Value K_17624, Value R3_17625, Value a2_17626, Value b_17627, Value calm2_17628, Value near13_17629, Value far7_17630) { Globals& G = *now_; 
const Value t30459 = K_17624; needObject(t30459); Value c2_17631 = get(t30459, NM(128), SITE(19816)); Value PX_17632 = get(t30459, NM(296), SITE(19817)); Value PY_17633 = get(t30459, NM(297), SITE(19818)); Value world_17634 = get(t30459, NM(119), SITE(19819)); Value css12_17635 = get(t30459, NM(233), SITE(19820)); Value BLACK22_17636 = get(t30459, NM(1022), SITE(19821)); Value H6_17637 = get(world_17634, NM(40), SITE(19822)); Value Q2_17638 = ({ const Value t30460 = world_17634; ({ const Value t30461[] = {Value((num(add(a2_17626, b_17627)) / 2.0))}; invoke(t30460, NM(116), SITE(19823), t30461, uint32_t(1)); }); });
(void)({ const Value t30462 = c2_17631; invoke(t30462, NM(159), SITE(19824), nullptr, uint32_t(0)); });
{ double l_17639 = 1.0;
for (; ({ double t30464 = l_17639; less(Value(t30464), add(get(Q2_17638, NM(115), SITE(19825)), Value(0.5)), 0); }); (l_17639 = (l_17639 + 1.0))) {
(void)({ const Value t30465[] = {K_17624, R3_17625, Value(({ double t30467 = G.OURS_228; (t30467 + ({ double t30466 = G.LANE_227; (t30466 * (l_17639 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17625, a2_17626, b_17627}, 2))}; call(G.path2_1607, undefined, t30465, uint32_t(4)); });
} }
(void)({ const Value t30469 = ({ const Value t30468[] = {BLACK22_17636, Value(0.28)}; call(css12_17635, undefined, t30468, uint32_t(2)); }); set(c2_17631, NM(158), t30469, SITE(19826)); t30469; });
(void)({ const double t30470 = 0.8; set(c2_17631, NM(162), Value(t30470), SITE(19827)); t30470; });
(void)({ const Value t30471 = c2_17631; invoke(t30471, NM(163), SITE(19828), nullptr, uint32_t(0)); });
if (less(calm2_17628, Value(0.03), 1)) {
{
(void)({ const Value t30472 = c2_17631; invoke(t30472, NM(159), SITE(19829), nullptr, uint32_t(0)); });
{ double X_17642 = (std::ceil((num(a2_17626) / 5.0)) * 5.0);
for (; less(Value(X_17642), b_17627, 2); (void)(X_17642 = (X_17642 + 5.0))) {
{
Value n3_17643 = ({ const Value t30474[] = {Value(X_17642)}; call(near13_17629, undefined, t30474, uint32_t(1)); }); Value e_17644 = ({ const Value t30475[] = {Value(X_17642)}; call(far7_17630, undefined, t30475, uint32_t(1)); }); Value y_17645 = ({ const Value t30476[] = {Value(X_17642)}; call(H6_17637, undefined, t30476, uint32_t(1)); });
(void)({ const Value t30477 = c2_17631; ({ const Value t30478[] = {({ const Value t30479[] = {Value(X_17642), n3_17643}; call(PX_17632, undefined, t30479, uint32_t(2)); }), ({ const Value t30480[] = {y_17645, n3_17643}; call(PY_17633, undefined, t30480, uint32_t(2)); })}; invoke(t30477, NM(166), SITE(19830), t30478, uint32_t(2)); }); });
(void)({ const Value t30481 = c2_17631; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17642), e_17644}; call(PX_17632, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17645, e_17644}; call(PY_17633, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(165), SITE(19831), t30482, uint32_t(2)); }); });
}
} }
(void)({ const Value t30486 = ({ const Value t30485[] = {BLACK22_17636, Value((0.52 * num(calm2_17628)))}; call(css12_17635, undefined, t30485, uint32_t(2)); }); set(c2_17631, NM(158), t30486, SITE(19832)); t30486; });
(void)({ const double t30487 = 1.15; set(c2_17631, NM(162), Value(t30487), SITE(19833)); t30487; });
(void)({ const Value t30488 = c2_17631; invoke(t30488, NM(163), SITE(19834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53223
Value w1899(const Call& c) { (void)c;   const Value mid5_17752 = c.fn->held_()[0]; const Value Q2_17726 = c.fn->held_()[1]; const Value e_17839 = c.fn->held_()[2];  Value i_17840 = c[0]; 
return Value(({ double t30807 = f1894(element(Q2_17726, i_17840)); (t30807 + (num(e_17839) * 0.17)); }));
}
// wall4 53265
bool f1914(Value q2_17879) { 
return (less(get(q2_17879, NM(505), SITE(20049)), Value(0.55), 1) && less(get(q2_17879, NM(1306), SITE(20050)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// on13 53314
bool f1920(Value i_17901, Value R3_17894) { 
return (less(get(element(get(R3_17894, NM(1152), SITE(20062)), i_17901), NM(187), SITE(20063)), Value(0.5), 2) && less(get(element(get(R3_17894, NM(1152), SITE(20064)), i_17901), NM(1305), SITE(20065)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17894 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17894)); }
// glareLow 55856
Value f1992(double q2_19005, Box* inTunnel_18682, Box* L3_18623, Box* w_18571, Box* yh_18599, Box* here3_18594, Box* sunX_18608, Value box10_18567, Box* c2_18566, Box* bot_18600) { Globals& G = *now_; 
if (truthy(({ const Value t33844 = inTunnel_18682->v; truthy(t33844) ? t33844 : Value(less(get(L3_18623->v, NM(1324), SITE(21863)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19006 = (num(w_18571->v) * 0.74); double Y02_19007 = (num(yh_18599->v) - 6.0); double A4_19008 = ({ double t33848 = ({ double t33845 = ((0.3 * q2_19005) * num(get(L3_18623->v, NM(1324), SITE(21864)))); (t33845 * (1.0 - (0.5 * num(get(here3_18594->v, NM(186), SITE(21865)))))); }); (t33848 * (1.0 - num(({ const Value t33846[] = {Value(std::fabs(({ double t33847 = (num(sunX_18608->v) - num(get(box10_18567, NM(7), SITE(21866)))); (t33847 - (num(w_18571->v) / 2.0)); }))), Value((num(w_18571->v) * 0.5)), Value((num(w_18571->v) * 1.1))}; call(G.ease_223, undefined, t33846, uint32_t(3)); })))); });
if ((A4_19008 < 0.006)) {
return undefined;
}
Value g_19009 = ({ const Value t33849 = c2_18566->v; ({ const Value t33850[] = {sunX_18608->v, Value(Y02_19007), Value(0.0), sunX_18608->v, Value(Y02_19007), Value(R3_19006)}; invoke(t33849, NM(42), SITE(21867), t33850, uint32_t(6)); }); });
for (Walk t33851(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33851.next();) { const Value t33852 = listOf(t33851.now()); Value u_19011 = element(t33852, 0.0); Value e_19012 = element(t33852, 1.0);
(void)({ const Value t33853 = g_19009; ({ const Value t33854[] = {u_19011, ({ const Value t33855[] = {get(L3_18623->v, NM(231), SITE(21868)), Value((A4_19008 * num(e_19012)))}; call(G.css2_1625, undefined, t33855, uint32_t(2)); })}; invoke(t33853, NM(43), SITE(21869), t33854, uint32_t(2)); }); });
}
(void)({ const Value t33856 = g_19009; set(c2_18566->v, NM(25), t33856, SITE(21870)); t33856; });
double y02_19010 = Jmax(num(get(box10_18567, NM(8), SITE(21871))), (Y02_19007 - R3_19006));
(void)({ const Value t33857 = c2_18566->v; ({ const Value t33858[] = {get(box10_18567, NM(7), SITE(21872)), Value(y02_19010), w_18571->v, Value((Jmin(num(bot_18600->v), (Y02_19007 + R3_19006)) - y02_19010))}; invoke(t33857, NM(44), SITE(21873), t33858, uint32_t(4)); }); });
return undefined;
}
// T5 56057
Value f2013(double i_19167, Box* B12_18725, Box* Y_18724, Value RIM3_18728, Value cap5_19164, Box* RG_18580, Box* ra_18618, Box* rb_18619, Value world_18568, double n3_19152, double i0_19155) { Globals& G = *now_; 
return ({ Value t34228 = ({ const Value t34216[] = {element(B12_18725->v, i_19167), element(Y_18724->v, i_19167), ({ const Value t34217[] = {element(RIM3_18728, i_19167), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34217, uint32_t(3)); })}; call(G.mix3_221, undefined, t34216, uint32_t(3)); }); add(t34228, Value(({ Value t34227 = ({ const Value t34218[] = {element(RIM3_18728, i_19167), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34218, uint32_t(3)); }); (num(t34227) * ({ Value t34226 = add(cap5_19164, Value(({ double t34224 = ({ Value t34219 = element(B12_18725->v, i_19167); (num(t34219) - num(element(Y_18724->v, i_19167))); }); (t34224 * num(({ Value t34223 = ({ const Value t34221 = ({ const Value t34220 = get(element(RG_18580->v, ra_18618->v), NM(1408), SITE(22053)); truthy(t34220) ? t34220 : get(element(RG_18580->v, rb_18619->v), NM(1408), SITE(22054)); }); truthy(t34221) ? t34221 : Value(0.16); }); add(t34223, Value((0.12 * num(({ const Value t34222[] = {get(world_18568, NM(106), SITE(22055)), Value((742.0 + n3_19152)), Value(((i0_19155 + i_19167) / 5.0))}; call(G.noise_225, undefined, t34222, uint32_t(3)); }))))); }))); }))); Jmin(num(t34226), ({ Value t34225 = element(B12_18725->v, i_19167); (num(t34225) - num(element(Y_18724->v, i_19167))); })); })); }))); });
}
// rivers 56112
Value f2017(double n3_19197, Value world_18568, Box* land_18584, Box* PX_18602, Box* PY_18603, Box* WX_18624, Box* f3_18587, Box* dz_18579, Box* RG_18580, Box* ra_18618, Box* rb_18619, Value box10_18567, Box* right_18601, Box* water5_18681, Value seaAt_18678, Box* c2_18566, Box* L3_18623, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
if (truthy(get(get(world_18568, NM(78), SITE(22070)), NM(846), SITE(22071)))) {
return undefined;
}
for (Walk t34263(({ const Value t34264 = get(land_18584->v, NM(1409), SITE(22072)); truthy(t34264) ? t34264 : Value(array()); })); t34263.next();) { Value b_19198 = t34263.now();
{
if (less(get(b_19198, NM(451), SITE(22073)), Value(15.0), 0)) {
continue;
}
double lean5_19199 = ((num(({ const Value t34265[] = {Value(double(i32(num(get(b_19198, NM(77), SITE(22074)))) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t34265, uint32_t(2)); })) - 0.5) * 0.9); Value a2_19201 = f2018(n3_19197, b_19198, lean5_19199, land_18584, PX_18602, PY_18603, WX_18624, f3_18587, dz_18579, carX_18597, s2_18589, yh_18599, H0_18596); Value e_19202 = f2018((n3_19197 + 1.0), b_19198, lean5_19199, land_18584, PX_18602, PY_18603, WX_18624, f3_18587, dz_18579, carX_18597, s2_18589, yh_18599, H0_18596); Value far7_19203 = ({ const bool t34266 = (n3_19197 > 0.0); !t34266 ? Value(t34266) : f2018((n3_19197 - 1.0), b_19198, lean5_19199, land_18584, PX_18602, PY_18603, WX_18624, f3_18587, dz_18579, carX_18597, s2_18589, yh_18599, H0_18596); }); Value tip2_19204 = ({ const Value t34273 = ({ const Value t34269 = ({ const Value t34267 = get(element(RG_18580->v, ra_18618->v), NM(652), SITE(22075)); truthy(t34267) ? t34267 : get(element(RG_18580->v, rb_18619->v), NM(652), SITE(22076)); }); truthy(t34269) ? t34269 : Value(less(({ const Value t34268 = get(element(RG_18580->v, ra_18618->v), NM(219), SITE(22077)); truthy(t34268) ? t34268 : Value(0.0); }), Value(0.6), 1)); }); truthy(t34273) ? t34273 : Value(!truthy(({ const Value t34272 = ({ const Value t34270 = far7_19203; !truthy(t34270) ? t34270 : a2_19201; }); !truthy(t34272) ? t34272 : Value(({ Value t34271 = element(a2_19201, 1.0); less(t34271, add(element(far7_19203, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_19201) || !truthy(e_19202)) || ({ Value t34274 = element(e_19202, 1.0); less(t34274, add(element(a2_19201, 1.0), Value(2.0)), 0); })) || ({ double t34276 = ({ Value t34275 = element(a2_19201, 0.0); Jmax(num(t34275), num(element(e_19202, 0.0))); }); (t34276 < (num(get(box10_18567, NM(7), SITE(22078))) - 40.0)); })) || ({ double t34278 = ({ Value t34277 = element(a2_19201, 0.0); Jmin(num(t34277), num(element(e_19202, 0.0))); }); less(Value(t34278), add(right_18601->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t34280 = water5_18681->v; !truthy(t34280) ? t34280 : Value(f2254(Value((num(({ Value t34279 = get(b_19198, NM(77), SITE(22079)); add(t34279, get(b_19198, NM(75), SITE(22080))); })) / 2.0)), land_18584, world_18568, RG_18580)); }))) {
continue;
}
Value l_19205 = Value(array());
{ double q2_19209 = 0.0;
for (; (q2_19209 <= 8.0); (q2_19209 = (q2_19209 + 1.0))) {
{
double t_19210 = (q2_19209 / 8.0); Value zz_19211 = ({ const Value t34282[] = {element(G.Z3_1693, n3_19197), element(G.Z3_1693, (n3_19197 + 1.0)), Value(t_19210)}; call(G.mix3_221, undefined, t34282, uint32_t(3)); }); double off4_19212 = (((((less(({ const Value t34283[] = {Value(double(i32(num(get(b_19198, NM(77), SITE(22081)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t34283, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_19211)) * 3.4))) * num(f3_18587->v)) / num(zz_19211));
(void)({ const Value t34284 = l_19205; ({ const Value t34285[] = {listed({add(({ const Value t34286[] = {element(a2_19201, 0.0), element(e_19202, 0.0), Value(t_19210)}; call(G.mix3_221, undefined, t34286, uint32_t(3)); }), Value(off4_19212)), ({ const Value t34287[] = {element(a2_19201, 1.0), element(e_19202, 1.0), Value(t_19210)}; call(G.mix3_221, undefined, t34287, uint32_t(3)); }), Value(({ Value t34290 = ({ const Value t34288[] = {element(a2_19201, 2.0), element(e_19202, 2.0), Value(t_19210)}; call(G.mix3_221, undefined, t34288, uint32_t(3)); }); (num(t34290) * num((truthy(tip2_19204) ? ({ const Value t34289[] = {Value(t_19210), Value((-0.02)), Value(0.75)}; call(G.ease_223, undefined, t34289, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t34284, NM(2), SITE(22082), t34285, uint32_t(1)); }); });
}
} }
(void)({ const Value t34291 = c2_18566->v; invoke(t34291, NM(159), SITE(22083), nullptr, uint32_t(0)); });
(void)({ const Value t34292 = l_19205; ({ const Value t34293[] = {Value(function(w2019, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; invoke(t34292, NM(21), SITE(22084), t34293, uint32_t(1)); }); });
for (Walk t34294(({ const Value t34295 = l_19205; invoke(t34295, NM(201), SITE(22085), nullptr, uint32_t(0)); })); t34294.next();) { Value p_19215 = t34294.now();
(void)({ const Value t34296 = c2_18566->v; ({ const Value t34297[] = {({ Value t34298 = element(p_19215, 0.0); add(t34298, Value((num(element(p_19215, 2.0)) / 2.0))); }), element(p_19215, 1.0)}; invoke(t34296, NM(165), SITE(22086), t34297, uint32_t(2)); }); });
}
(void)({ const Value t34299 = c2_18566->v; invoke(t34299, NM(164), SITE(22087), nullptr, uint32_t(0)); });
(void)({ Value t34313 = c2_18566->v; ({ const Value t34312 = ({ const Value t34300[] = {(truthy(({ const Value t34306 = WX_18624->v; !truthy(t34306) ? t34306 : Value(less(get(WX_18624->v, NM(1410), SITE(22094)), Value(1.02), 1)); })) ? ({ const Value t34301[] = {({ const Value t34302[] = {get(L3_18623->v, NM(274), SITE(22088)), get(L3_18623->v, NM(48), SITE(22089)), Value(0.2)}; call(G.mixc2_1626, undefined, t34302, uint32_t(3)); }), ({ const Value t34303 = L3_18623->v; ({ const Value t34304[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t34303, NM(267), SITE(22090), t34304, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_18624->v, NM(1410), SITE(22091))) - 1.0)))}; call(G.mixc2_1626, undefined, t34301, uint32_t(3)); }) : ({ const Value t34305[] = {get(L3_18623->v, NM(274), SITE(22092)), get(L3_18623->v, NM(48), SITE(22093)), Value(0.2)}; call(G.mixc2_1626, undefined, t34305, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t34307[] = {Value((num(({ const Value t34311 = ({ Value t34309; t34309 = ({ const Value t34310 = WX_18624->v; if (t34310.none()) goto L34308; get(t34310, NM(1410), SITE(22095)); }); L34308: t34309; }); truthy(t34311) ? t34311 : Value(1.0); })) - 1.0))}; call(G.clamp4_220, undefined, t34307, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34300, uint32_t(2)); }); set(t34313, NM(25), t34312, SITE(22096)); t34312; }); });
(void)({ const Value t34314 = c2_18566->v; invoke(t34314, NM(161), SITE(22097), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57773
Value w2119(const Call& c) { (void)c;   const double X_20012 = num(c.fn->held_()[0]);  Value i_20013 = c[0]; 
return Value(((equal(get(i_20013, NM(56), SITE(23492)), TX(52)) && less(Value(X_20012), get(i_20013, NM(77), SITE(23493)), 1)) && less(Value(X_20012), get(i_20013, NM(75), SITE(23494)), 0)));
}
// function 58500
Value w2187(const Call& c) { (void)c;     Value v2_20441 = c[0]; 
return Value(double(i32(num(v2_20441)) | i32(0.0)));
}
// sees3 55031
Value f2240(Value q2_20753, Box* moves_20749) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20749), 0), q2_20753}, 2));
}
// function 59117
Value w2347(const Call& c) { (void)c;     Value q2_21305 = c[0]; 
return get(q2_21305, NM(64), SITE(25179));
}
// function 60243
Value w2362(const Call& c) { (void)c;     Value p_21372 = c[0]; 
return element(p_21372, 0.0);
}
// chimney2 62300
Value f2397(Value K_21549, Value x_21550, Value y_21551, double w_21552, double h4_21553, Value o_21554) { Globals& G = *now_; 
const Value t39849 = K_21549; needObject(t39849); Value c2_21555 = get(t39849, NM(128), SITE(25530)); Value L3_21556 = get(t39849, NM(171), SITE(25531)); Value css12_21557 = get(t39849, NM(233), SITE(25532)); Value mixc16_21558 = get(t39849, NM(234), SITE(25533)); Value l_21560 = ({ Value t39850 = G.PROFILE_1914; element(t39850, get(o_21554, NM(56), SITE(25534))); }); Value z_21561 = get(o_21554, NM(108), SITE(25535)); Value d_21562 = get(o_21554, NM(262), SITE(25536)); Value face4_21563 = get(o_21554, NM(641), SITE(25537)); Value glowK_21565 = get(o_21554, NM(314), SITE(25538)); Value Q2_21568 = ({ const Value t39851 = l_21560; ({ const Value t39852[] = {Value(function(w2402, "", 2, {x_21550, Value(w_21552), y_21551, Value(h4_21553), o_21554}, 2))}; invoke(t39851, NM(16), SITE(25539), t39852, uint32_t(1)); }); });

(void)({ const Value t39853 = c2_21555; invoke(t39853, NM(31), SITE(25540), nullptr, uint32_t(0)); });
(void)f2403(c2_21555, Q2_21568, o_21554, y_21551);
(void)({ const Value t39855 = ({ const Value t39854[] = {f2400(face4_21563, mixc16_21558, L3_21556, glowK_21565, K_21549, z_21561)}; call(css12_21557, undefined, t39854, uint32_t(1)); }); set(c2_21555, NM(25), t39855, SITE(25541)); t39855; });
(void)({ const Value t39856 = c2_21555; invoke(t39856, NM(161), SITE(25542), nullptr, uint32_t(0)); });
(void)({ const Value t39857 = c2_21555; invoke(t39857, NM(290), SITE(25543), nullptr, uint32_t(0)); });
Value X02_21570 = element(element(Q2_21568, 0.0), 0.0); double W8_21571 = (num(element(({ const Value t39858 = Q2_21568; ({ const Value t39859[] = {Value((-1.0))}; invoke(t39858, NM(53), SITE(25544), t39859, uint32_t(1)); }); }), 0.0)) - num(X02_21570)); double foot8_21572 = (equal(get(o_21554, NM(56), SITE(25545)), TX(1883)) ? 0.48 : 0.44);
(void)({ const Value t39861 = ({ const Value t39860[] = {f2400(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc16_21558, L3_21556, glowK_21565, K_21549, z_21561)}; call(css12_21557, undefined, t39860, uint32_t(1)); }); set(c2_21555, NM(25), t39861, SITE(25546)); t39861; });
(void)({ const Value t39862 = c2_21555; invoke(t39862, NM(159), SITE(25547), nullptr, uint32_t(0)); });
(void)({ const Value t39863 = c2_21555; ({ const Value t39864[] = {X02_21570, add(y_21551, Value(6.0))}; invoke(t39863, NM(166), SITE(25548), t39864, uint32_t(2)); }); });
(void)({ const Value t39865 = c2_21555; ({ const Value t39866[] = {X02_21570, Value((num(y_21551) - ((h4_21553 * foot8_21572) * 0.9)))}; invoke(t39865, NM(165), SITE(25549), t39866, uint32_t(2)); }); });
double n3_21573 = 14.0;
{ double i_21589 = 0.0;
for (; (i_21589 <= n3_21573); (i_21589 = (i_21589 + 1.0))) {
(void)({ const Value t39868 = c2_21555; ({ const Value t39869[] = {add(X02_21570, Value(((W8_21571 * i_21589) / n3_21573))), Value((num(y_21551) - (h4_21553 * ((foot8_21572 - 0.03) + (0.07 * num(({ const Value t39870[] = {get(o_21554, NM(106), SITE(25550)), Value((60.0 + i_21589))}; call(G.hash_224, undefined, t39870, uint32_t(2)); })))))))}; invoke(t39868, NM(165), SITE(25551), t39869, uint32_t(2)); }); });
} }
(void)({ const Value t39871 = c2_21555; ({ const Value t39872[] = {add(X02_21570, Value(W8_21571)), add(y_21551, Value(6.0))}; invoke(t39871, NM(165), SITE(25552), t39872, uint32_t(2)); }); });
(void)({ const Value t39873 = c2_21555; invoke(t39873, NM(161), SITE(25553), nullptr, uint32_t(0)); });
(void)({ const Value t39874 = c2_21555; invoke(t39874, NM(159), SITE(25554), nullptr, uint32_t(0)); });
{ double i_21590 = 0.0;
for (; (i_21590 < 4.0); (i_21590 = (i_21590 + 1.0))) {
{
double b_21591 = (foot8_21572 * ({ double t39876 = (0.2 + (0.2 * i_21590)); (t39876 + (0.06 * num(f2398((70.0 + i_21590), o_21554)))); }));
(void)({ const Value t39877 = c2_21555; ({ const Value t39878[] = {X02_21570, Value((num(y_21551) - (h4_21553 * b_21591)))}; invoke(t39877, NM(166), SITE(25555), t39878, uint32_t(2)); }); });
{ double e_21592 = 1.0;
for (; (e_21592 <= 9.0); (e_21592 = (e_21592 + 1.0))) {
(void)({ const Value t39880 = c2_21555; ({ const Value t39881[] = {add(X02_21570, Value(((W8_21571 * e_21592) / 9.0))), Value((num(y_21551) - (h4_21553 * (b_21591 + (0.016 * (num(({ const Value t39882[] = {get(o_21554, NM(106), SITE(25556)), Value((80.0 + i_21590)), Value(e_21592)}; call(G.hash_224, undefined, t39882, uint32_t(3)); })) - 0.5))))))}; invoke(t39880, NM(165), SITE(25557), t39881, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39884 = ({ const Value t39883[] = {f2400(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc16_21558, L3_21556, glowK_21565, K_21549, z_21561), Value(0.55)}; call(css12_21557, undefined, t39883, uint32_t(2)); }); set(c2_21555, NM(158), t39884, SITE(25558)); t39884; });
(void)({ const double t39885 = Jmax(0.7, (h4_21553 * 0.016)); set(c2_21555, NM(162), Value(t39885), SITE(25559)); t39885; });
(void)({ const Value t39886 = c2_21555; invoke(t39886, NM(163), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t39887 = c2_21555; invoke(t39887, NM(159), SITE(25561), nullptr, uint32_t(0)); });
{ double i_21593 = 0.0;
for (; (i_21593 < 3.0); (i_21593 = (i_21593 + 1.0))) {
(void)({ const Value t39889 = c2_21555; ({ const Value t39890[] = {X02_21570, Value((num(y_21551) - (h4_21553 * ({ double t39891 = (0.6 + (0.13 * i_21593)); (t39891 + (0.05 * num(f2398((90.0 + i_21593), o_21554)))); })))), Value(W8_21571), Value(Jmax(0.6, (h4_21553 * 0.018)))}; invoke(t39889, NM(214), SITE(25562), t39890, uint32_t(4)); }); });
} }
(void)({ const Value t39892 = c2_21555; ({ const Value t39893[] = {X02_21570, Value((num(y_21551) - (h4_21553 * 1.02))), Value(W8_21571), Value((h4_21553 * 0.075))}; invoke(t39892, NM(214), SITE(25563), t39893, uint32_t(4)); }); });
(void)({ const Value t39895 = ({ const Value t39894[] = {f2400(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc16_21558, L3_21556, glowK_21565, K_21549, z_21561), Value(0.5)}; call(css12_21557, undefined, t39894, uint32_t(2)); }); set(c2_21555, NM(25), t39895, SITE(25564)); t39895; });
(void)({ const Value t39896 = c2_21555; invoke(t39896, NM(161), SITE(25565), nullptr, uint32_t(0)); });
Value shade8_21574 = f2400(({ const Value t39897[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_21563, Value(0.18)}; call(mixc16_21558, undefined, t39897, uint32_t(3)); }), mixc16_21558, L3_21556, glowK_21565, K_21549, z_21561); double hard_21575 = ({ double t39899 = ({ double t39898 = (0.24 + (0.66 * num(get(L3_21556, NM(262), SITE(25566))))); (t39898 * (0.3 + (0.7 * num(get(L3_21556, NM(263), SITE(25567)))))); }); double t39900 = (0.7 * num(glowK_21565)); Jmax(Jmax(t39899, t39900), (0.5 * num(get(L3_21556, NM(263), SITE(25568))))); });
(void)({ const Value t39901 = c2_21555; invoke(t39901, NM(159), SITE(25569), nullptr, uint32_t(0)); });
double cx_21576 = (num(x_21550) - ({ double t39902 = (num(d_21562) * w_21552); (t39902 * (0.02 + (0.06 * num(f2398(5.0, o_21554))))); })); double side7_21577 = (-num(d_21562));
(void)({ const Value t39903 = c2_21555; ({ const Value t39904[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 0.04))), Value((num(y_21551) - (h4_21553 * 1.1)))}; invoke(t39903, NM(166), SITE(25570), t39904, uint32_t(2)); }); });
(void)({ const Value t39905 = c2_21555; ({ const Value t39906[] = {Value(cx_21576), Value((num(y_21551) - (h4_21553 * 0.8)))}; invoke(t39905, NM(165), SITE(25571), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_21555; ({ const Value t39908[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 0.05))), Value((num(y_21551) - (h4_21553 * 0.62)))}; invoke(t39907, NM(165), SITE(25572), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_21555; ({ const Value t39910[] = {Value((cx_21576 - ((side7_21577 * w_21552) * 0.02))), Value((num(y_21551) - (h4_21553 * foot8_21572)))}; invoke(t39909, NM(165), SITE(25573), t39910, uint32_t(2)); }); });
(void)({ const Value t39911 = c2_21555; ({ const Value t39912[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 0.12))), Value((num(y_21551) - ((h4_21553 * foot8_21572) * 0.55)))}; invoke(t39911, NM(165), SITE(25574), t39912, uint32_t(2)); }); });
(void)({ const Value t39913 = c2_21555; ({ const Value t39914[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 0.06))), add(y_21551, Value(6.0))}; invoke(t39913, NM(165), SITE(25575), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_21555; ({ const Value t39916[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 1.2))), add(y_21551, Value(6.0))}; invoke(t39915, NM(165), SITE(25576), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_21555; ({ const Value t39918[] = {Value((cx_21576 + ((side7_21577 * w_21552) * 1.2))), Value((num(y_21551) - (h4_21553 * 1.1)))}; invoke(t39917, NM(165), SITE(25577), t39918, uint32_t(2)); }); });
(void)({ const Value t39919 = c2_21555; invoke(t39919, NM(164), SITE(25578), nullptr, uint32_t(0)); });
(void)({ const Value t39921 = ({ const Value t39920[] = {shade8_21574, Value((0.72 * hard_21575))}; call(css12_21557, undefined, t39920, uint32_t(2)); }); set(c2_21555, NM(25), t39921, SITE(25579)); t39921; });
(void)({ const Value t39922 = c2_21555; invoke(t39922, NM(161), SITE(25580), nullptr, uint32_t(0)); });
(void)({ const Value t39923 = c2_21555; invoke(t39923, NM(159), SITE(25581), nullptr, uint32_t(0)); });
double m3_21578 = Jround(num(({ const Value t39924[] = {Value((w_21552 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_220, undefined, t39924, uint32_t(3)); })));
{ double i_21594 = 0.0;
for (; (i_21594 < m3_21578); (i_21594 = (i_21594 + 1.0))) {
{
double a2_21595 = (((({ double t39926 = (i_21594 + 0.2); (t39926 + (0.6 * num(f2398((100.0 + i_21594), o_21554)))); }) / m3_21578) * 1.8) - 0.9); Value xx_21596 = add(x_21550, Value(((a2_21595 * w_21552) * 0.5))); double y02_21597 = (num(y_21551) - (h4_21553 * (0.97 - (0.06 * num(f2398((130.0 + i_21594), o_21554)))))); double y12_21598 = (num(y_21551) - (h4_21553 * ((foot8_21572 + 0.02) + (0.12 * num(f2398((150.0 + i_21594), o_21554)))))); double t_21599 = Jmax(0.7, (w_21552 * (0.006 + (0.014 * num(f2398((170.0 + i_21594), o_21554))))));
(void)({ const Value t39927 = c2_21555; ({ const Value t39928[] = {xx_21596, Value(y02_21597)}; invoke(t39927, NM(166), SITE(25582), t39928, uint32_t(2)); }); });
(void)({ const Value t39929 = c2_21555; ({ const Value t39930[] = {add(xx_21596, Value((side7_21577 * t_21599))), Value((y02_21597 + 2.0))}; invoke(t39929, NM(165), SITE(25583), t39930, uint32_t(2)); }); });
(void)({ const Value t39931 = c2_21555; ({ const Value t39932[] = {add(xx_21596, Value(((side7_21577 * t_21599) * 1.4))), Value(y12_21598)}; invoke(t39931, NM(165), SITE(25584), t39932, uint32_t(2)); }); });
(void)({ const Value t39933 = c2_21555; ({ const Value t39934[] = {xx_21596, Value((y12_21598 + (h4_21553 * 0.03)))}; invoke(t39933, NM(165), SITE(25585), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_21555; invoke(t39935, NM(164), SITE(25586), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39937 = ({ const Value t39936[] = {shade8_21574, Value(((0.6 * hard_21575) + 0.12))}; call(css12_21557, undefined, t39936, uint32_t(2)); }); set(c2_21555, NM(25), t39937, SITE(25587)); t39937; });
(void)({ const Value t39938 = c2_21555; invoke(t39938, NM(161), SITE(25588), nullptr, uint32_t(0)); });
(void)({ const Value t39939 = c2_21555; invoke(t39939, NM(159), SITE(25589), nullptr, uint32_t(0)); });
{ double i_21600 = 0.0;
for (; (i_21600 < 7.0); (i_21600 = (i_21600 + 1.0))) {
{
double a2_21601 = ((-1.0) + ((2.0 * num(({ double t39941 = i_21600; add(Value(t39941), f2398((190.0 + i_21600), o_21554)); }))) / 7.0)); Value xx_21602 = add(x_21550, Value(((a2_21601 * w_21552) * 0.5))); double y02_21603 = (num(y_21551) - ((h4_21553 * foot8_21572) * (1.0 - (0.5 * std::fabs(a2_21601)))));
(void)({ const Value t39942 = c2_21555; ({ const Value t39943[] = {xx_21602, Value(y02_21603)}; invoke(t39942, NM(166), SITE(25590), t39943, uint32_t(2)); }); });
(void)({ const Value t39944 = c2_21555; ({ const Value t39945[] = {add(xx_21602, Value(((a2_21601 * w_21552) * 0.09))), Value((y02_21603 + (h4_21553 * 0.14)))}; invoke(t39944, NM(165), SITE(25591), t39945, uint32_t(2)); }); });
(void)({ const Value t39946 = c2_21555; ({ const Value t39947[] = {add(add(xx_21602, Value(((a2_21601 * w_21552) * 0.2))), Value(2.0)), Value((y02_21603 + (h4_21553 * 0.34)))}; invoke(t39946, NM(165), SITE(25592), t39947, uint32_t(2)); }); });
(void)({ const Value t39948 = c2_21555; ({ const Value t39949[] = {add(xx_21602, Value(((a2_21601 * w_21552) * 0.1))), Value((y02_21603 + (h4_21553 * 0.2)))}; invoke(t39948, NM(165), SITE(25593), t39949, uint32_t(2)); }); });
(void)({ const Value t39950 = c2_21555; invoke(t39950, NM(164), SITE(25594), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39952 = ({ const Value t39951[] = {shade8_21574, Value((0.42 * hard_21575))}; call(css12_21557, undefined, t39951, uint32_t(2)); }); set(c2_21555, NM(25), t39952, SITE(25595)); t39952; });
(void)({ const Value t39953 = c2_21555; invoke(t39953, NM(161), SITE(25596), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39954 = less(get(K_21549, NM(332), SITE(25597)), Value(0.15), 1); t39954 ? Value(t39954) : get(o_21554, NM(243), SITE(25598)); }))) {
{
(void)({ const Value t39955 = c2_21555; invoke(t39955, NM(159), SITE(25599), nullptr, uint32_t(0)); });
{ double i_21604 = 0.0;
for (; (i_21604 < 9.0); (i_21604 = (i_21604 + 1.0))) {
{
Value xx_21605 = add(X02_21570, Value(((W8_21571 * num(({ double t39957 = i_21604; add(Value(t39957), f2398((210.0 + i_21604), o_21554)); }))) / 9.0)));
(void)({ const Value t39958 = c2_21555; ({ const Value t39959[] = {xx_21605, Value((num(y_21551) - (h4_21553 * (foot8_21572 * num(f2398((220.0 + i_21604), o_21554)))))), Value((W8_21571 * 0.09)), Value(1.0)}; invoke(t39958, NM(214), SITE(25600), t39959, uint32_t(4)); }); });
}
} }
(void)({ const Value t39960 = c2_21555; ({ const Value t39961[] = {X02_21570, Value((num(y_21551) - (h4_21553 * 1.02))), Value(W8_21571), Value((h4_21553 * 0.05))}; invoke(t39960, NM(214), SITE(25601), t39961, uint32_t(4)); }); });
(void)({ const Value t39964 = ({ const Value t39962[] = {({ const Value t39963[] = {get(L3_21556, NM(78), SITE(25602)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_21556, NM(263), SITE(25603))))))}; call(mixc16_21558, undefined, t39963, uint32_t(3)); }), Value(0.85)}; call(css12_21557, undefined, t39962, uint32_t(2)); }); set(c2_21555, NM(25), t39964, SITE(25604)); t39964; });
(void)({ const Value t39965 = c2_21555; invoke(t39965, NM(161), SITE(25605), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39966 = c2_21555; invoke(t39966, NM(38), SITE(25606), nullptr, uint32_t(0)); });
(void)f2403(c2_21555, Q2_21568, o_21554, y_21551);
(void)({ const Value t39971 = ({ const Value t39967[] = {({ const Value t39968[] = {get(K_21549, NM(48), SITE(25607)), get(L3_21556, NM(274), SITE(25608)), Value(((num(({ const Value t39969 = K_21549; ({ const Value t39970[] = {z_21561}; invoke(t39969, NM(292), SITE(25609), t39970, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc16_21558, undefined, t39968, uint32_t(3)); }), Value(0.7)}; call(css12_21557, undefined, t39967, uint32_t(2)); }); set(c2_21555, NM(158), t39971, SITE(25610)); t39971; });
(void)({ const double t39972 = 0.9; set(c2_21555, NM(162), Value(t39972), SITE(25611)); t39972; });
(void)({ const Value t39973 = c2_21555; invoke(t39973, NM(163), SITE(25612), nullptr, uint32_t(0)); });
return undefined;
}
// mirror4 64059
Value f2467(Value K_22071, Value i0_22072, Value N8_22073, Value x02_22074, Value dx_22075, Value SP_22076, Value Y_22077, Value z_22078) { Globals& G = *now_; 
const Value t40940 = K_22071; needObject(t40940); Value c2_22079 = get(t40940, NM(128), SITE(26181)); Value css12_22080 = get(t40940, NM(233), SITE(26182)); Value L3_22081 = get(t40940, NM(171), SITE(26183)); double wet__22082 = ({ Value t40944 = ({ const Value t40941[] = {({ const Value t40943 = ({ const Value t40942 = get(get(K_22071, NM(120), SITE(26184)), NM(509), SITE(26185)); !t40942.none() ? t40942 : get(get(K_22071, NM(120), SITE(26186)), NM(488), SITE(26187)); }); !t40943.none() ? t40943 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t40941, uint32_t(3)); }); (num(t40944) * (1.0 - num(get(K_22071, NM(332), SITE(26188))))); });
if ((wet__22082 < 0.02)) {
return undefined;
}
Value on13_22083 = ({ const Value t40945[] = {K_22071, TX(1900)}; call(G.share_1953, undefined, t40945, uint32_t(2)); });
(void)({ const Value t40946[] = {N8_22073, Value(function(w2468, "", 1, {on13_22083, i0_22072, dx_22075}, 2)), Value(function(w2469, "", 2, {c2_22079, x02_22074, SP_22076, Y_22077, K_22071, css12_22080, L3_22081, z_22078, Value(wet__22082)}, 2))}; call(G.runs_1969, undefined, t40946, uint32_t(3)); });
return undefined;
}
// function 72144
Value w2663(const Call& c) { (void)c;   const Value K_23467 = c.fn->held_()[0]; const Value z_23469 = c.fn->held_()[1];  Value q2_23482 = c[0]; 
return ({ const Value t43959 = K_23467; ({ const Value t43960[] = {({ const Value t43961 = K_23467; ({ const Value t43962[] = {({ const Value t43963 = K_23467; ({ const Value t43964[] = {z_23469, ({ const Value t43965 = get(K_23467, NM(171), SITE(28048)); ({ const Value t43966[] = {q2_23482}; invoke(t43965, NM(267), SITE(28049), t43966, uint32_t(1)); }); })}; invoke(t43963, NM(284), SITE(28050), t43964, uint32_t(2)); }); }), get(get(K_23467, NM(171), SITE(28051)), NM(78), SITE(28052)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23467, NM(171), SITE(28053)), NM(263), SITE(28054)))))))}; invoke(t43961, NM(234), SITE(28055), t43962, uint32_t(3)); }); })}; invoke(t43959, NM(233), SITE(28056), t43960, uint32_t(1)); }); });
}
// function 72163
Value w2668(const Call& c) { (void)c;   const Value K_23467 = c.fn->held_()[0]; const double i_23470 = num(c.fn->held_()[1]); const Value o_23471 = c.fn->held_()[2]; const Value S37_23481 = c.fn->held_()[3]; const Value X_23468 = c.fn->held_()[4]; const Value z_23469 = c.fn->held_()[5];  Value x_23497 = c[0]; Value t43984 = c[1]; if (t43984.undef()) t43984 = Value(object()); Value q2_23498 = t43984; Value t43985 = c[2]; if (t43985.undef()) t43985 = Value(0.0); Value e_23499 = t43985; 
Value lk_23500 = ({ Obj* t43986 = object(2); copyInto(t43986, ({ const Value t43987 = K_23467; ({ const Value t43988[] = {Value(double(i32(num(add(Value((i_23470 * 3.0)), e_23499))) & i32(8191.0)))}; invoke(t43987, NM(353), SITE(28063), t43988, uint32_t(1)); }); })); copyInto(t43986, q2_23498); Value{t43986}; });
if (truthy(get(o_23471, NM(125), SITE(28064)))) { (void)({ const Value t43989 = o_23471; ({ const Value t43990[] = {S37_23481, x_23497, lk_23500, e_23499}; invoke(t43989, NM(125), SITE(28065), t43990, uint32_t(4)); }); });
 } else { (void)({ const Value t43991 = K_23467; ({ const Value t43992[] = {add(X_23468, x_23497), Value((num(z_23469) - num(({ const Value t43993 = get(q2_23498, NM(197), SITE(28066)); truthy(t43993) ? t43993 : Value(0.5); })))), lk_23500}; invoke(t43991, NM(125), SITE(28067), t43992, uint32_t(3)); }); });
 }
return undefined;
}
// function 73135
Value w2708(const Call& c) { (void)c;   const Value c2_23717 = c.fn->held_()[0];   
return ({ const Value t44505 = c2_23717; invoke(t44505, NM(161), SITE(28383), nullptr, uint32_t(0)); });
}
// function 73353
Value w2728(const Call& c) { (void)c;   const Value c2_23866 = c.fn->held_()[0]; const Value q2_23922 = c.fn->held_()[1]; const double a2_23920 = num(c.fn->held_()[2]);  Value p_23923 = c[0]; Value i_23924 = c[1]; 
return ({ const Value t44801 = c2_23866; const Value t44802 = element(t44801, (truthy(i_23924) ? TX(102) : TX(103))); ({ const Value t44803[] = {element(p_23923, 0.0), Value(({ Value t44806 = element(p_23923, 1.0); (num(t44806) - (({ double t44805 = (truthy(({ const Value t44804 = i_23924; !truthy(t44804) ? t44804 : Value(less(i_23924, Value((num(lengthOf(q2_23922, SITE(28552))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44805 * Jmin(num(element(p_23923, 3.0)), 11.0)); }) * a2_23920)); }))}; call(t44802, t44801, t44803, uint32_t(2)); }); });
}
// mudhouse 77454
Value f2853(Value K_25109, Value P14_25110, Value mat5_25111, Value r_25112, Value w_25113, Value h4_25114, Value col_25115, bool big3_25116) { Globals& G = *now_; 
Value c1_25117 = ({ const Value t47331[] = {col_25115}; call(mat5_25111, undefined, t47331, uint32_t(1)); });
(void)({ const Value t47332 = P14_25110; ({ const Value t47333[] = {listed({listed({Value((((-num(w_25113)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25113)) / 2.0)), h4_25114}), listed({Value((num(w_25113) / 2.0)), h4_25114}), listed({Value(((num(w_25113) / 2.0) + 0.2)), Value(0.0)})}), c1_25117}; invoke(t47332, NM(245), SITE(29977), t47333, uint32_t(2)); }); });
if (big3_25116) {
{
{ double e_25118 = 0.0;
for (; ({ double t47335 = e_25118; (t47335 < (num(w_25113) / 1.1)); }); (e_25118 = (e_25118 + 1.0))) {
(void)({ const Value t47336 = P14_25110; ({ const Value t47337[] = {Value((({ double t47338 = ((-num(w_25113)) / 2.0); (t47338 + (e_25118 * 1.1)); }) + 0.1)), h4_25114, Value(0.55), Value(0.45), c1_25117}; invoke(t47336, NM(82), SITE(29978), t47337, uint32_t(5)); }); });
} }
(void)({ const Value t47339 = P14_25110; ({ const Value t47340[] = {listed({listed({listed({Value(((-num(w_25113)) / 2.0)), Value((num(h4_25114) - 0.3))}), listed({Value((num(w_25113) / 2.0)), Value((num(h4_25114) - 0.3))})})}), ({ const Value t47341[] = {K_25109, Value(0.2)}; call(G.shade6_2349, undefined, t47341, uint32_t(2)); }), Value(0.8)}; invoke(t47339, NM(246), SITE(29979), t47340, uint32_t(3)); }); });
}
}
(void)({ const Value t47342 = P14_25110; ({ const Value t47343[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47344[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25111, undefined, t47344, uint32_t(1)); })}; invoke(t47342, NM(481), SITE(29980), t47343, uint32_t(2)); }); });
for (Walk t47345(listed({Value((-1.0)), Value(1.0)})); t47345.next();) { Value d_25119 = t47345.now();
if (less(w_25113, Value(5.0), 1)) {
(void)({ const Value t47346 = P14_25110; ({ const Value t47347[] = {Value((((num(d_25119) * num(w_25113)) * 0.32) - 0.3)), Value((num(h4_25114) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47348[] = {K_25109, ({ const Value t47349[] = {add(Value(30.0), d_25119)}; call(r_25112, undefined, t47349, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47348, uint32_t(2)); })}; invoke(t47346, NM(82), SITE(29981), t47347, uint32_t(5)); }); });
}
}
return undefined;
}
// function 83365
Value w2920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25754 = c[0]; Value dim12_25755 = c[1]; Value put6_25756 = c[2]; 
(void)({ const Value t48689[] = {G.HEAP_2519, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25756, undefined, t48689, uint32_t(2)); });
(void)({ const Value t48690[] = {G.TUB_2520, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25756, undefined, t48690, uint32_t(2)); });
(void)({ const Value t48691 = c2_25754; invoke(t48691, NM(159), SITE(30762), nullptr, uint32_t(0)); });
{ double x_25757 = (-6.0);
for (; (x_25757 < 3.0); (void)(x_25757 = (x_25757 + 1.8))) {
{
(void)({ const Value t48693 = c2_25754; ({ const Value t48694[] = {Value(x_25757), Value(1.3)}; invoke(t48693, NM(166), SITE(30763), t48694, uint32_t(2)); }); });
(void)({ const Value t48695 = c2_25754; ({ const Value t48696[] = {Value(x_25757), Value(3.0)}; invoke(t48695, NM(165), SITE(30764), t48696, uint32_t(2)); }); });
}
} }
(void)({ const Value t48697 = c2_25754; invoke(t48697, NM(163), SITE(30765), nullptr, uint32_t(0)); });
return undefined;
}
// function 83459
Value w2934(const Call& c) { (void)c;   const double a2_25829 = num(c.fn->held_()[0]); const double w_25830 = num(c.fn->held_()[1]); const double top2_25828 = num(c.fn->held_()[2]);  Value e_25862 = c[0]; 
return listed({listed({Value(((a2_25829 + 1.0) + ((num(e_25862) * (w_25830 - 4.0)) / 4.0))), Value((top2_25828 + 0.3))}), listed({Value(((a2_25829 + 1.0) + ((num(e_25862) * (w_25830 - 4.0)) / 4.0))), Value((top2_25828 + 1.1))})});
}
// has 87226
Value w3003(const Call& c) { (void)c;   const Value free4_26529 = c.fn->held_()[0]; Box* S37_26495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26527 = c.fn->held_()[2]; const Value under12_26502 = c.fn->held_()[3];  Value o_26530 = c[0]; 
return ({ const bool t50772 = !!truthy(({ Value t50766; t50766 = ({ const Value t50767 = free4_26529; if (t50767.none()) goto L50765; ({ const Value t50768[] = {o_26530}; invoke(t50767, NM(57), SITE(31900), t50768, uint32_t(1)); }); }); L50765: t50766; })); t50772 ? Value(t50772) : ({ const bool t50771 = less(element(get(S37_26495->v, NM(112), SITE(31901)), k_26527), Value(0.97), 3); !t50771 ? Value(t50771) : ({ const Value t50769 = element(under12_26502, k_26527); ({ const Value t50770[] = {o_26530}; invoke(t50769, NM(57), SITE(31902), t50770, uint32_t(1)); }); }); }); });
}
// r 89240
Value f3077(double i_27081, double sd_27070) { Globals& G = *now_; 
return ({ const Value t51806[] = {Value(sd_27070), Value(80.0), Value(i_27081)}; call(G.hash_224, undefined, t51806, uint32_t(3)); });
}
// t 89983
Value f3165(Value q2_27538, Value K_27520, Value fog_27523, Value z_27522) { 
return ({ const Value t52967 = K_27520; ({ const Value t52968[] = {({ const Value t52969 = K_27520; ({ const Value t52970[] = {({ const Value t52971 = K_27520; ({ const Value t52972[] = {({ const Value t52973 = get(K_27520, NM(171), SITE(33246)); ({ const Value t52974[] = {q2_27538}; invoke(t52973, NM(267), SITE(33247), t52974, uint32_t(1)); }); }), get(get(K_27520, NM(171), SITE(33248)), NM(78), SITE(33249)), Value(0.1)}; invoke(t52971, NM(234), SITE(33250), t52972, uint32_t(3)); }); }), fog_27523, Value((num(z_27522) / 1100.0))}; invoke(t52969, NM(234), SITE(33251), t52970, uint32_t(3)); }); })}; invoke(t52967, NM(233), SITE(33252), t52968, uint32_t(1)); }); });
}
// function 90072
Value w3172(const Call& c) { (void)c;     Value x_27597 = c[0]; 
return listed({listed({x_27597, Value(1.6)}), listed({x_27597, Value(3.9)})});
}
// paddies2 94486
Value f3382(Value K_29158, Value n3_29159, Value z_29160, Value i0_29161, Value N8_29162, Value x02_29163, Value dx_29164, Value SP_29165, Value Y_29166) { Globals& G = *now_; 
const Value t56529 = K_29158; needObject(t56529); Value c2_29167 = get(t56529, NM(128), SITE(35511)); Value L3_29168 = get(t56529, NM(171), SITE(35512)); Value css12_29169 = get(t56529, NM(233), SITE(35513)); Value mixc16_29170 = get(t56529, NM(234), SITE(35514)); Value world_29171 = get(t56529, NM(119), SITE(35515)); Value land_29172 = get(t56529, NM(78), SITE(35516)); Value PX_29173 = get(t56529, NM(296), SITE(35517)); Value PY_29174 = get(t56529, NM(297), SITE(35518)); Value tone3_29175 = get(t56529, NM(284), SITE(35519)); Value W8_29176 = element(G.PLOT2_3008, z_29160); Value z2_29177 = ({ Value t56530 = G.ROWS5_2948; element(t56530, add(n3_29159, Value(1.0))); }); Value sd_29178 = get(world_29171, NM(106), SITE(35520)); Value d0_29179 = ({ const Value t56531[] = {K_29158}; call(G.dayOf2_2950, undefined, t56531, uint32_t(1)); }); double dx2_29180 = ({ double t56532 = (num(get(K_29158, NM(1466), SITE(35521))) * num(z2_29177)); (t56532 / num(get(K_29158, NM(181), SITE(35522)))); }); Value bunds_29183 = Value(array()); Value rows3_29184 = Value(object()); double m3_29185 = ({ Value t56533 = get(K_29158, NM(181), SITE(35523)); (num(t56533) / num(add(z2_29177, get(K_29158, NM(285), SITE(35524))))); }); bool white2_29186 = less(get(K_29158, NM(332), SITE(35525)), Value(0.35), 1);
{ Box* i_29191 = box(Value((std::floor(((num(i0_29161) * num(dx_29164)) / num(W8_29176))) - 1.0))); double b_29192 = (std::ceil(((num(add(i0_29161, N8_29162)) * num(dx_29164)) / num(W8_29176))) + 1.0);
for (bool t56534 = false;; t56534 = true) { if (t56534) { i_29191 = box(i_29191->v); (i_29191->v = Value((num(i_29191->v) + 1.0)));
 } if (!less(i_29191->v, Value(b_29192), 2)) break;
{
double X_29194 = (num(({ Value t56535 = i_29191->v; add(t56535, Value((0.1 * num(f3385(9.0, sd_29178, i_29191, n3_29159))))); })) * num(W8_29176)); double xb_29195 = (num(({ Value t56537 = add(i_29191->v, Value(1.0)); add(t56537, Value((0.1 * num(({ const Value t56536[] = {sd_29178, Value(3409.0), add(i_29191->v, Value(1.0)), n3_29159}; call(G.hash_224, undefined, t56536, uint32_t(4)); }))))); })) * num(W8_29176)); Value kind3_29196 = ({ const Value t56538 = world_29171; ({ const Value t56539[] = {Value(((X_29194 + xb_29195) / 2.0)), Value(function(w3386, "", 1, {}, 2))}; invoke(t56538, NM(302), SITE(35526), t56539, uint32_t(2)); }); });
if ((((less(kind3_29196, Value(0.75), 0) || less(f3385(0.0, sd_29178, i_29191, n3_29159), Value(0.9), 1)) || less(({ const Value t56540 = land_29172; ({ const Value t56541[] = {Value(X_29194), z_29160}; invoke(t56540, NM(306), SITE(35527), t56541, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t56547 = ({ Value t56546 = ({ const Value t56542 = land_29172; ({ const Value t56543[] = {Value(((X_29194 + xb_29195) / 2.0)), z_29160}; invoke(t56542, NM(53), SITE(35528), t56543, uint32_t(2)); }); }); (num(t56546) - num(({ const Value t56544 = world_29171; ({ const Value t56545[] = {Value(X_29194)}; invoke(t56544, NM(40), SITE(35529), t56545, uint32_t(1)); }); }))); }); (t56547 > (5.0 + (3.0 * num(f3385(8.0, sd_29178, i_29191, n3_29159))))); }))) {
continue;
}
Value l1_29197 = ({ const Value t56548[] = {Value(X_29194), z_29160}; call(PX_29173, undefined, t56548, uint32_t(2)); }); Value r12_29198 = ({ const Value t56549[] = {Value(xb_29195), z_29160}; call(PX_29173, undefined, t56549, uint32_t(2)); }); Value l2_29199 = ({ const Value t56550[] = {Value(X_29194), z2_29177}; call(PX_29173, undefined, t56550, uint32_t(2)); }); Value r22_29200 = ({ const Value t56551[] = {Value(xb_29195), z2_29177}; call(PX_29173, undefined, t56551, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_29198), num(r22_29200))), get(get(K_29158, NM(82), SITE(35530)), NM(7), SITE(35531)), 0) || less(Value(Jmin(num(l1_29197), num(l2_29199))), get(K_29158, NM(300), SITE(35532)), 1))) {
continue;
}
Value ya_29201 = f3383(X_29194, dx_29164, i0_29161, N8_29162, Y_29166); Value yb_29202 = f3383(xb_29195, dx_29164, i0_29161, N8_29162, Y_29166); Value yc_29203 = f3384(X_29194, PY_29174, land_29172, n3_29159, K_29158, dx2_29180, z2_29177); Value yd_29204 = f3384(xb_29195, PY_29174, land_29172, n3_29159, K_29158, dx2_29180, z2_29177);
if ((less(yc_29203, add(ya_29201, Value(0.8)), 0) && less(yd_29204, add(yb_29202, Value(0.8)), 0))) {
continue;
}

const Value t56553 = listOf(({ const Value t56552[] = {add(d0_29179, Value(((num(f3385(1.0, sd_29178, i_29191, n3_29159)) - 0.5) * 16.0)))}; call(G.crop2_2956, undefined, t56552, uint32_t(1)); })); Value k_29207 = element(t56553, 0.0); Value u_29208 = element(t56553, 1.0);
if (less(f3385(7.0, sd_29178, i_29191, n3_29159), Value(0.1), 0)) {
(void)(k_29207 = TX(2203));
}
bool wet7_29209 = ((equal(k_29207, TX(57)) || equal(k_29207, TX(36))) || ((equal(k_29207, TX(1984)) && less(get(get(K_29158, NM(120), SITE(35533)), NM(488), SITE(35534)), Value(0.5), 1)) && less(f3385(2.0, sd_29178, i_29191, n3_29159), Value(0.4), 0)));
(void)f3388(c2_29167, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204);
if ((wet7_29209 && !white2_29186)) {
{
(void)({ const Value t56555 = ({ const Value t56554[] = {K_29158}; call(G.sheen_2267, undefined, t56554, uint32_t(1)); }); set(c2_29167, NM(25), t56555, SITE(35535)); t56555; });
(void)({ const Value t56556 = c2_29167; invoke(t56556, NM(161), SITE(35536), nullptr, uint32_t(0)); });
if (equal(k_29207, TX(36))) {
{
(void)({ const Value t56561 = ({ const Value t56557[] = {({ const Value t56558[] = {z_29160, ({ const Value t56559 = L3_29168; ({ const Value t56560[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t56559, NM(267), SITE(35537), t56560, uint32_t(1)); }); })}; call(tone3_29175, undefined, t56558, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_29208))))}; call(css12_29169, undefined, t56557, uint32_t(2)); }); set(c2_29167, NM(25), t56561, SITE(35538)); t56561; });
(void)({ const Value t56562 = c2_29167; invoke(t56562, NM(161), SITE(35539), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_29214 = (equal(k_29207, TX(2203)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_29207, TX(43)) ? ({ const Value t56563[] = {({ const Value t56564[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t56565[] = {u_29208, Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t56565, uint32_t(3)); })}; call(mixc16_29170, undefined, t56564, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t56567 = (num(({ const Value t56566[] = {u_29208, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t56566, uint32_t(3)); })) * 0.7); (t56567 + (num(f3385(3.0, sd_29178, i_29191, n3_29159)) * 0.12)); }))}; call(mixc16_29170, undefined, t56563, uint32_t(3)); }) : (equal(k_29207, TX(1983)) ? ({ const Value t56568[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t56569[] = {add(u_29208, Value((0.3 * (num(f3385(3.0, sd_29178, i_29191, n3_29159)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t56569, uint32_t(3)); })}; call(mixc16_29170, undefined, t56568, uint32_t(3)); }) : ({ const Value t56570[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3385(4.0, sd_29178, i_29191, n3_29159)}; call(mixc16_29170, undefined, t56570, uint32_t(3)); }))));
(void)({ const Value t56577 = ({ const Value t56571[] = {({ const Value t56572[] = {z_29160, ({ const Value t56573 = K_29158; ({ const Value t56574[] = {({ const Value t56575 = L3_29168; ({ const Value t56576[] = {q2_29214}; invoke(t56575, NM(267), SITE(35540), t56576, uint32_t(1)); }); }), Value(1.0)}; invoke(t56573, NM(281), SITE(35541), t56574, uint32_t(2)); }); })}; call(tone3_29175, undefined, t56572, uint32_t(2)); })}; call(css12_29169, undefined, t56571, uint32_t(1)); }); set(c2_29167, NM(25), t56577, SITE(35542)); t56577; });
(void)({ const Value t56578 = c2_29167; invoke(t56578, NM(161), SITE(35543), nullptr, uint32_t(0)); });
}
}
if (((less(z_29160, Value(260.0), 2) && less(get(L3_29168, NM(263), SITE(35544)), Value(0.05), 1)) && !white2_29186)) {
{
Value e1_29215 = ({ const Value t56579[] = {Value(Jround(({ double t56580 = (num(r22_29200) - num(l2_29199)); (t56580 / (equal(k_29207, TX(36)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_220, undefined, t56579, uint32_t(3)); }); Value G16_29216 = ({ const Value t56582 = rows3_29184; const Value t56583 = k_29207; Value t56581 = element(t56582, t56583); if (!truthy(t56581)) { t56581 = made(SHAPE(519), {({ Value t56584 = made(SHAPE(520), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t56584, k_29207); }), Value(array())}); put(t56582, t56583, t56581); } t56581; });
if (!equal(k_29207, TX(57))) {
{ double e_29217 = 1.0;
for (; less(Value(e_29217), e1_29215, 0); (e_29217 = (e_29217 + 1.0))) {
(void)({ const Value t56586 = get(G16_29216, NM(183), SITE(35545)); ({ const Value t56587[] = {listed({f3387((e_29217 / num(e1_29215)), 0.04, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204), f3387(({ double t56588 = (e_29217 / num(e1_29215)); (t56588 + (0.004 * (num(f3385(6.0, sd_29178, i_29191, n3_29159)) - 0.5))); }), 0.97, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)})}; invoke(t56586, NM(2), SITE(35546), t56587, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t56589 = bunds_29183; ({ const Value t56590[] = {listed({f3387(0.0, 0.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204), f3387(0.0, 1.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)}), listed({f3387(0.0, 1.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204), f3387(1.0, 1.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)})}; invoke(t56589, NM(2), SITE(35547), t56590, uint32_t(2)); }); });
}
} }
for (Keys t56591(rows3_29184); t56591.next();) { Value k_29218 = t56591.now();
{
Value q2_29219 = element(rows3_29184, k_29218);
(void)({ const Value t56592 = c2_29167; invoke(t56592, NM(159), SITE(35548), nullptr, uint32_t(0)); });
for (Walk t56593(get(q2_29219, NM(183), SITE(35549))); t56593.next();) { const Value t56594 = listOf(t56593.now()); Value a2_29220 = element(t56594, 0.0); Value b_29221 = element(t56594, 1.0);
{
(void)({ const Value t56595 = c2_29167; ({ const Value t56596[] = {element(a2_29220, 0.0), element(a2_29220, 1.0)}; invoke(t56595, NM(166), SITE(35550), t56596, uint32_t(2)); }); });
(void)({ const Value t56597 = c2_29167; ({ const Value t56598[] = {element(b_29221, 0.0), element(b_29221, 1.0)}; invoke(t56597, NM(165), SITE(35551), t56598, uint32_t(2)); }); });
}
}
if (equal(k_29218, TX(36))) {
(void)({ const Value t56599 = c2_29167; ({ const Value t56600[] = {listed({Value(1.3), Value(2.4)})}; invoke(t56599, NM(1122), SITE(35552), t56600, uint32_t(1)); }); });
}
if (equal(k_29218, TX(1984))) {
(void)({ const Value t56601 = c2_29167; ({ const Value t56602[] = {listed({Value(1.6), Value(1.8)})}; invoke(t56601, NM(1122), SITE(35553), t56602, uint32_t(1)); }); });
}
(void)({ const Value t56606 = ({ const Value t56603[] = {({ const Value t56604 = L3_29168; ({ const Value t56605[] = {get(q2_29219, NM(551), SITE(35554))}; invoke(t56604, NM(267), SITE(35555), t56605, uint32_t(1)); }); }), Value((equal(k_29218, TX(36)) ? 0.8 : 0.28))}; call(css12_29169, undefined, t56603, uint32_t(2)); }); set(c2_29167, NM(158), t56606, SITE(35556)); t56606; });
(void)({ const double t56607 = (equal(k_29218, TX(36)) ? 1.1 : 0.7); set(c2_29167, NM(162), Value(t56607), SITE(35557)); t56607; });
(void)({ const Value t56608 = c2_29167; invoke(t56608, NM(163), SITE(35558), nullptr, uint32_t(0)); });
(void)({ const Value t56609 = c2_29167; ({ const Value t56610[] = {Value(array())}; invoke(t56609, NM(1122), SITE(35559), t56610, uint32_t(1)); }); });
}
}
(void)({ const Value t56611 = c2_29167; invoke(t56611, NM(159), SITE(35560), nullptr, uint32_t(0)); });
for (Walk t56612(bunds_29183); t56612.next();) { const Value t56613 = listOf(t56612.now()); Value a2_29222 = element(t56613, 0.0); Value b_29223 = element(t56613, 1.0);
{
(void)({ const Value t56614 = c2_29167; ({ const Value t56615[] = {element(a2_29222, 0.0), element(a2_29222, 1.0)}; invoke(t56614, NM(166), SITE(35561), t56615, uint32_t(2)); }); });
(void)({ const Value t56616 = c2_29167; ({ const Value t56617[] = {element(b_29223, 0.0), element(b_29223, 1.0)}; invoke(t56616, NM(165), SITE(35562), t56617, uint32_t(2)); }); });
}
}
(void)({ const Value t56625 = ({ const Value t56618[] = {({ const Value t56619[] = {({ const Value t56620[] = {z_29160, ({ const Value t56621 = K_29158; ({ const Value t56622[] = {({ const Value t56623 = L3_29168; ({ const Value t56624[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t56623, NM(267), SITE(35563), t56624, uint32_t(1)); }); }), Value(1.0)}; invoke(t56621, NM(281), SITE(35564), t56622, uint32_t(2)); }); })}; call(tone3_29175, undefined, t56620, uint32_t(2)); }), get(L3_29168, NM(78), SITE(35565)), Value(0.2)}; call(mixc16_29170, undefined, t56619, uint32_t(3)); }), Value(0.95)}; call(css12_29169, undefined, t56618, uint32_t(2)); }); set(c2_29167, NM(158), t56625, SITE(35566)); t56625; });
(void)({ const Value t56627 = ({ const Value t56626[] = {Value((0.42 * m3_29185)), Value(0.8), Value(3.0)}; call(G.clamp4_220, undefined, t56626, uint32_t(3)); }); set(c2_29167, NM(162), t56627, SITE(35567)); t56627; });
(void)({ const Value t56628 = c2_29167; invoke(t56628, NM(163), SITE(35568), nullptr, uint32_t(0)); });
return undefined;
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29973 = c.fn->held_()[0];  Value q2_29982 = c[0]; 
return ({ const Value t58429 = get(K_29973, NM(119), SITE(36469)); ({ const Value t58430[] = {q2_29982}; invoke(t58429, NM(40), SITE(36470), t58430, uint32_t(1)); }); });
}
// function 97012
Value w3616(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30945 = num(c.fn->held_()[0]); const Value wheel5_30950 = c.fn->held_()[1]; const double h4_30946 = num(c.fn->held_()[2]);  Value e_30951 = c[0]; 
return listed({listed({Value((a2_30945 - (0.5 * std::cos(num(add(wheel5_30950, Value(((num(e_30951) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30946 + 0.3) - (0.5 * std::sin(num(add(wheel5_30950, Value(((num(e_30951) * G.TAU53_2941) / 6.0))))))))}), listed({Value((a2_30945 + (0.5 * std::cos(num(add(wheel5_30950, Value(((num(e_30951) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30946 + 0.3) + (0.5 * std::sin(num(add(wheel5_30950, Value(((num(e_30951) * G.TAU53_2941) / 6.0))))))))})});
}
// f3 99244
Value f3640(Value q2_31148, double d_31149, Value K_31132) { Globals& G = *now_; if (missing(d_31149)) d_31149 = 0.3; 
return ({ const Value t61748 = K_31132; ({ const Value t61749[] = {({ const Value t61750 = K_31132; ({ const Value t61751[] = {({ const Value t61752 = get(K_31132, NM(171), SITE(38116)); ({ const Value t61753[] = {q2_31148}; invoke(t61752, NM(267), SITE(38117), t61753, uint32_t(1)); }); }), G.BLACK20_2945, Value(d_31149)}; invoke(t61750, NM(234), SITE(38118), t61751, uint32_t(3)); }); })}; invoke(t61748, NM(233), SITE(38119), t61749, uint32_t(1)); }); });
}
// function 100984
Value w3670(const Call& c) { (void)c;   const double sun_31388 = num(c.fn->held_()[0]); Box* e_31384 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31385 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31360 = c.fn->held_()[3];  Value v_31391 = c[0]; 
return Value(({ double t62018 = (num(v_31391) * sun_31388); (t62018 * (0.94 + (0.12 * num(({ Value t62017 = add(Value(30.0), e_31384->v); f3667(t62017, i_31385->v, seed2_31360); }))))); }));
}
// vines2 100989
Value f3672(Value sc_31394, Value X_31395, Value z_31396, Value side7_31397) { Globals& G = *now_; 
Value w_31398 = get(sc_31394, NM(4), SITE(38216));
if ((!equal(get(get(w_31398, NM(78), SITE(38217)), NM(49), SITE(38218)), TX(35)) || less(z_31396, Value(260.0), 0))) {
return null;
}
Value n3_31399 = ({ const Value t62019[] = {z_31396}; call(G.rowOf2_3203, undefined, t62019, uint32_t(1)); }); Value Q2_31400 = element(G.Z4_3199, n3_31399); Value W8_31401 = element(G.PANEL2_3209, Q2_31400);
if (!truthy(W8_31401)) {
return null;
}
double i_31402 = std::floor((num(X_31395) / num(W8_31401))); double k_31403 = (i_31402 + (less(side7_31397, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); Value R3_31405 = ({ const Value t62020 = w_31398; ({ const Value t62021[] = {Value(({ double t62022 = (i_31402 * num(W8_31401)); (t62022 + (num(W8_31401) / 2.0)); })), Value(function(w3674, "", 1, {}, 2))}; invoke(t62020, NM(302), SITE(38219), t62021, uint32_t(2)); }); });
if (((!truthy(R3_31405) || ({ Value t62023 = f3673(0.0, w_31398, k_31403, n3_31399); less(t62023, Value((equal(Q2_31400, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31395, Value(({ double t62024 = (i_31402 * num(W8_31401)); (t62024 + (num(W8_31401) * (0.82 + (0.18 * num(f3673(1.0, w_31398, k_31403, n3_31399)))))); })), 1))) {
return null;
}
double v_31406 = ({ double t62026 = (num(Q2_31400) - num(z_31396)); (t62026 / (num(Q2_31400) - num(({ Value t62025 = G.Z4_3199; element(t62025, add(n3_31399, Value(1.0))); })))); });
if ((equal(Q2_31400, Value(480.0)) ? ((v_31406 < 0.1) || (v_31406 > 0.6)) : (v_31406 < (0.1 + (0.22 * num(f3673(2.0, w_31398, k_31403, n3_31399))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62030 = f742(({ const Value t62028 = ({ const Value t62027[] = {get(sc_31394, NM(333), SITE(38220))}; call(G.VINES_471, undefined, t62027, uint32_t(1)); }); ({ const Value t62029[] = {Value(double(i32((num(f3673(3.0, w_31398, k_31403, n3_31399)) * 3.0)) | i32(0.0)))}; call(t62028, undefined, t62029, uint32_t(1)); }); }), undefined); ({ const Value t62031[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t62030, NM(16), SITE(38221), t62031, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31401) / 26.0)), Value(1.0)});
}
// band5 102321
Value f3773(Value o0_32284, double y02_32285, Value o1_32286, double y12_32287, Value col_32288, Value R3_32261, Value p_32281, Value q2_32282, Value at__32253, Value L3_32251) { 
return ({ Value t63420 = f3771(p_32281, ({ const Value t63416[] = {p_32281}; call(o0_32284, undefined, t63416, uint32_t(1)); }), Value(y02_32285), at__32253); Value t63421 = f3771(q2_32282, ({ const Value t63417[] = {q2_32282}; call(o0_32284, undefined, t63417, uint32_t(1)); }), Value(y02_32285), at__32253); Value t63422 = f3771(q2_32282, ({ const Value t63418[] = {q2_32282}; call(o1_32286, undefined, t63418, uint32_t(1)); }), Value(y12_32287), at__32253); f3772(t63420, t63421, t63422, f3771(p_32281, ({ const Value t63419[] = {p_32281}; call(o1_32286, undefined, t63419, uint32_t(1)); }), Value(y12_32287), at__32253), col_32288, L3_32251); });
}
// pt 105306
Value f3907(double x_33244, double z_33245, double y_33246, Value a2_33173, Value s2_33240, double o_33241, Value g_33242) { 
return ({ const Value t64808[] = {add(s2_33240, Value(x_33244)), Value((o_33241 + z_33245)), add(g_33242, Value(y_33246))}; call(a2_33173, undefined, t64808, uint32_t(3)); });
}
// hull32 107558
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_33578 = c.fn->held_()[2]; Box* col_33589 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_33568 = c.fn->held_()[4]; Box* ex_33585 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_33586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_33560 = c.fn->held_()[7]; Box* at14_33584 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_33651 = 12.0; Value z_33652 = add(B12_33590->v, Value((num(D9_33591->v) / 2.0))); Value xs_33654 = ({ const Value t65967 = global(NM(154), SITE(40669)); ({ const Value t65968[] = {made(SHAPE(11), {Value((N8_33651 + 1.0))}), Value(function(w3972, "", 2, {s2_33578, Value(N8_33651)}, 2))}; invoke(t65967, NM(100), SITE(40670), t65968, uint32_t(2)); }); });
{ double i_33660 = 0.0;
for (; (i_33660 < N8_33651); (i_33660 = (i_33660 + 1.0))) {
{
Value a2_33661 = element(xs_33654, i_33660); Value b_33662 = element(xs_33654, (i_33660 + 1.0)); double ha_33663 = f3971(a2_33661, s2_33578, D9_33591); double hb_33664 = f3971(b_33662, s2_33578, D9_33591); double g_33665 = Jhypot((num(b_33662) - num(a2_33661)), (hb_33664 - ha_33663)); double nx_33666 = ((ha_33663 - hb_33664) / g_33665); double nz_33667 = ((num(b_33662) - num(a2_33661)) / g_33665);
for (Walk t65970(({ const Value t65971[] = {get(s2_33578, NM(221), SITE(40671))}; call(G.pieces2_3421, undefined, t65971, uint32_t(1)); })); t65970.next();) { Value p2_33670 = t65970.now();
{
Value q2_33671 = ({ const Value t65972[] = {p2_33670, listed({a2_33661, Value(0.0)}), listed({a2_33661, Value(1.0)}), Value((-1.0))}; call(G.half_3419, undefined, t65972, uint32_t(4)); });
(void)(q2_33671 = ({ const Value t65974 = q2_33671; !truthy(t65974) ? t65974 : ({ const Value t65973[] = {q2_33671, listed({b_33662, Value(0.0)}), listed({b_33662, Value(1.0)}), Value(1.0)}; call(G.half_3419, undefined, t65973, uint32_t(4)); }); }));
if (!truthy(q2_33671)) {
continue;
}

(void)({ Value t65977 = ({ const Value t65975 = q2_33671; ({ const Value t65976[] = {Value(function(w3974, "", 1, {z_33652, Value(ha_33663), Value(hb_33664), a2_33661, b_33662}, 2))}; invoke(t65975, NM(16), SITE(40672), t65976, uint32_t(1)); }); }); double t65978 = G.SKIN7_3425; f3992(t65977, t65978, col_33589->v, f3989(Value(nx_33666), 0.0, (-nz_33667), ex_33585, eb_33586), U2_33568, undefined, V3_33560, at14_33584); });
(void)({ Value t65981 = ({ const Value t65979 = q2_33671; ({ const Value t65980[] = {Value(function(w3975, "", 1, {z_33652, Value(ha_33663), Value(hb_33664), a2_33661, b_33662}, 2))}; invoke(t65979, NM(16), SITE(40673), t65980, uint32_t(1)); }); }); double t65982 = G.SKIN7_3425; f3992(t65981, t65982, col_33589->v, f3989(Value(nx_33666), 0.0, nz_33667, ex_33585, eb_33586), U2_33568, undefined, V3_33560, at14_33584); });
}
}
Value ya_33668 = element(({ const Value t65984 = ({ const Value t65983[] = {get(s2_33578, NM(221), SITE(40674)), add(a2_33661, Value(0.01))}; call(G.span22_3404, undefined, t65983, uint32_t(2)); }); truthy(t65984) ? t65984 : listed({Value(0.0), get(s2_33578, NM(225), SITE(40675))}); }), 1.0); Value yb_33669 = element(({ const Value t65986 = ({ const Value t65985[] = {get(s2_33578, NM(221), SITE(40676)), Value((num(b_33662) - 0.01))}; call(G.span22_3404, undefined, t65985, uint32_t(2)); }); truthy(t65986) ? t65986 : listed({Value(0.0), get(s2_33578, NM(225), SITE(40677))}); }), 1.0);
(void)({ Value t65988 = listed({listed({a2_33661, ya_33668, Value((num(z_33652) - ha_33663))}), listed({b_33662, yb_33669, Value((num(z_33652) - hb_33664))}), listed({b_33662, yb_33669, add(z_33652, Value(hb_33664))}), listed({a2_33661, ya_33668, add(z_33652, Value(ha_33663))})}); double t65989 = G.PLAIN4_3428; Value t65990 = ({ const Value t65987[] = {col_33589->v, Value(0.8)}; call(G.dark3_3431, undefined, t65987, uint32_t(2)); }); f3992(t65988, t65989, t65990, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33560, at14_33584); });
}
} }
Value p_33655 = ({ const Value t65991[] = {get(s2_33578, NM(221), SITE(40678))}; call(G.ccw_3417, undefined, t65991, uint32_t(1)); });
{ double i_33676 = 0.0;
for (; ({ double t65993 = i_33676; less(Value(t65993), lengthOf(p_33655, SITE(40679)), 0); }); (i_33676 = (i_33676 + 1.0))) {
{
Value a2_33677 = element(p_33655, i_33676); Value b_33678 = element(p_33655, ({ double t65994 = (i_33676 + 1.0); Jmod(t65994, num(lengthOf(p_33655, SITE(40680)))); })); double g_33679 = ({ double t65997 = ({ Value t65995 = element(b_33678, 0.0); (num(t65995) - num(element(a2_33677, 0.0))); }); Jhypot(t65997, ({ Value t65996 = element(b_33678, 1.0); (num(t65996) - num(element(a2_33677, 1.0))); })); }); double nx_33680 = ({ double t66000 = ({ Value t65998 = element(b_33678, 1.0); (num(t65998) - num(element(a2_33677, 1.0))); }); (t66000 / ({ const double t65999 = g_33679; truthy(t65999) ? t65999 : 1.0; })); });
if (((g_33679 < 0.1) || less(({ const Value t66001[] = {Value(nx_33680)}; call(G.abs10_3401, undefined, t66001, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_33681 = f3971(element(a2_33677, 0.0), s2_33578, D9_33591); double v_33682 = f3971(element(b_33678, 0.0), s2_33578, D9_33591);
(void)({ Value t66004 = listed({listed({element(a2_33677, 0.0), element(a2_33677, 1.0), Value((num(z_33652) - w_33681))}), listed({element(a2_33677, 0.0), element(a2_33677, 1.0), add(z_33652, Value(w_33681))}), listed({element(b_33678, 0.0), element(b_33678, 1.0), add(z_33652, Value(v_33682))}), listed({element(b_33678, 0.0), element(b_33678, 1.0), Value((num(z_33652) - v_33682))})}); double t66005 = G.PLAIN4_3428; Value t66006 = ({ const Value t66002[] = {col_33589->v, Value(0.9)}; call(G.dark3_3431, undefined, t66002, uint32_t(2)); }); f3992(t66004, t66005, t66006, f3989(Value(nx_33680), (({ Value t66003 = element(a2_33677, 0.0); (num(t66003) - num(element(b_33678, 0.0))); }) / g_33679), 0.0, ex_33585, eb_33586), undefined, undefined, V3_33560, at14_33584); });
}
} }
return undefined;
}
// function 107590
Value w3983(const Call& c) { (void)c;   const Value q2_33698 = c.fn->held_()[0];  Value y2_33718 = c[0]; Value i_33719 = c[1]; Value l_33720 = c[2]; 
return Value((!truthy(i_33719) || ({ double t66059 = (num(y2_33718) - num(element(l_33720, (num(i_33719) - 1.0)))); (t66059 > ((num(get(q2_33698, NM(182), SITE(40715))) * 0.012) + 0.02)); })));
}
// crew 108509
Value f4119(Value c2_34500, double m3_34501, Value H6_34502, Value tone3_34503) { Globals& G = *now_; if (missing(tone3_34503)) tone3_34503 = Value(function(w4120, "tone3", 1, {}, 2)); 
Value P14_34505 = get(H6_34502, NM(630), SITE(41538));
if (!truthy(P14_34505)) {
return undefined;
}
double w_34506 = (1.5 / m3_34501); double st4_34507 = (truthy(get(H6_34502, NM(111), SITE(41540))) ? std::sin(num(get(H6_34502, NM(111), SITE(41539)))) : 0.0); double up6_34508 = (0.02 * std::fabs(st4_34507));
(void)({ const Value t67052 = c2_34500; invoke(t67052, NM(31), SITE(41541), nullptr, uint32_t(0)); });
(void)({ const Value t67053 = c2_34500; ({ const Value t67054[] = {Value(m3_34501), Value((-m3_34501))}; invoke(t67053, NM(155), SITE(41542), t67054, uint32_t(2)); }); });
(void)({ const Value t67056 = ({ const Value t67055 = TX(82); set(c2_34500, NM(156), t67055, SITE(41543)); t67055; }); set(c2_34500, NM(157), t67056, SITE(41544)); t67056; });

for (Walk t67057(listed({Value((-1.0)), Value(1.0)})); t67057.next();) { Value s2_34518 = t67057.now();
{
double l_34519 = (Jmax(0.0, (num(s2_34518) * st4_34507)) * 0.1);
(void)({ Value t67059 = listed({listed({Value((num(s2_34518) * 0.085)), Value((0.9 + up6_34508))}), listed({Value((num(s2_34518) * 0.11)), Value((0.48 + l_34519))}), listed({Value((num(s2_34518) * 0.125)), Value((0.07 + l_34519))})}); f4121(t67059, 0.135, ({ const Value t67058[] = {G.LEGS7_3455}; call(tone3_34503, undefined, t67058, uint32_t(1)); }), tone3_34503, w_34506, c2_34500); });
(void)({ Value t67061 = listed({listed({Value((num(s2_34518) * 0.125)), Value((0.045 + l_34519))}), listed({Value((num(s2_34518) * 0.16)), Value((0.035 + l_34519))})}); f4121(t67061, 0.085, ({ const Value t67060[] = {TX(2443)}; call(tone3_34503, undefined, t67060, uint32_t(1)); }), tone3_34503, w_34506, c2_34500); });
}
}
double y_34510 = (1.42 + up6_34508);
(void)({ const Value t67062 = c2_34500; invoke(t67062, NM(159), SITE(41545), nullptr, uint32_t(0)); });
(void)({ const Value t67063 = c2_34500; ({ const Value t67064[] = {Value((-0.21)), Value(y_34510)}; invoke(t67063, NM(166), SITE(41546), t67064, uint32_t(2)); }); });
(void)({ const Value t67065 = c2_34500; ({ const Value t67066[] = {Value(0.0), Value((y_34510 + 0.07)), Value(0.21), Value(y_34510)}; invoke(t67065, NM(212), SITE(41547), t67066, uint32_t(4)); }); });
(void)({ const Value t67067 = c2_34500; ({ const Value t67068[] = {Value(0.165), Value((0.88 + up6_34508))}; invoke(t67067, NM(165), SITE(41548), t67068, uint32_t(2)); }); });
(void)({ const Value t67069 = c2_34500; ({ const Value t67070[] = {Value((-0.165)), Value((0.88 + up6_34508))}; invoke(t67069, NM(165), SITE(41549), t67070, uint32_t(2)); }); });
(void)({ const Value t67071 = c2_34500; invoke(t67071, NM(164), SITE(41550), nullptr, uint32_t(0)); });
(void)({ const Value t67073 = ({ const Value t67072[] = {G.SHIRT2_3453}; call(tone3_34503, undefined, t67072, uint32_t(1)); }); set(c2_34500, NM(25), t67073, SITE(41551)); t67073; });
(void)({ const Value t67075 = ({ const Value t67074[] = {G.DARK7_3457}; call(tone3_34503, undefined, t67074, uint32_t(1)); }); set(c2_34500, NM(158), t67075, SITE(41552)); t67075; });
(void)({ const double t67076 = w_34506; set(c2_34500, NM(162), Value(t67076), SITE(41553)); t67076; });
(void)({ const Value t67077 = c2_34500; invoke(t67077, NM(163), SITE(41554), nullptr, uint32_t(0)); });
(void)({ const Value t67078 = c2_34500; invoke(t67078, NM(161), SITE(41555), nullptr, uint32_t(0)); });
(void)({ const Value t67080 = ({ const Value t67079[] = {G.BAND2_3454}; call(tone3_34503, undefined, t67079, uint32_t(1)); }); set(c2_34500, NM(25), t67080, SITE(41556)); t67080; });
(void)({ const Value t67081 = c2_34500; ({ const Value t67082[] = {Value((-0.172)), Value((1.02 + up6_34508)), Value(0.344), Value(0.05)}; invoke(t67081, NM(44), SITE(41557), t67082, uint32_t(4)); }); });
for (Walk t67083(listed({Value((-1.0)), Value(1.0)})); t67083.next();) { Value s2_34520 = t67083.now();
(void)({ const Value t67084 = c2_34500; ({ const Value t67085[] = {Value(((num(s2_34520) * 0.115) - 0.022)), Value((1.07 + up6_34508)), Value(0.044), Value(0.36)}; invoke(t67084, NM(44), SITE(41558), t67085, uint32_t(4)); }); });
}
(void)({ const Value t67087 = ({ const Value t67086[] = {G.SKIN8_3456}; call(tone3_34503, undefined, t67086, uint32_t(1)); }); set(c2_34500, NM(25), t67087, SITE(41559)); t67087; });
(void)({ const Value t67088 = c2_34500; ({ const Value t67089[] = {Value((-0.045)), Value(y_34510), Value(0.09), Value(0.12)}; invoke(t67088, NM(44), SITE(41560), t67089, uint32_t(4)); }); });
(void)({ const Value t67090 = c2_34500; invoke(t67090, NM(159), SITE(41561), nullptr, uint32_t(0)); });
(void)({ const Value t67091 = c2_34500; ({ const Value t67092[] = {Value(0.0), Value((1.62 + up6_34508)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67091, NM(160), SITE(41562), t67092, uint32_t(7)); }); });
(void)({ const Value t67093 = c2_34500; invoke(t67093, NM(163), SITE(41563), nullptr, uint32_t(0)); });
(void)({ const Value t67094 = c2_34500; invoke(t67094, NM(161), SITE(41564), nullptr, uint32_t(0)); });
(void)({ const Value t67095 = c2_34500; invoke(t67095, NM(159), SITE(41565), nullptr, uint32_t(0)); });
(void)({ const Value t67096 = c2_34500; ({ const Value t67097[] = {Value(0.0), Value((1.655 + up6_34508)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t67096, NM(160), SITE(41566), t67097, uint32_t(7)); }); });
(void)({ const Value t67098 = c2_34500; invoke(t67098, NM(164), SITE(41567), nullptr, uint32_t(0)); });
(void)({ const Value t67100 = ({ const Value t67099[] = {G.CAP2_3458}; call(tone3_34503, undefined, t67099, uint32_t(1)); }); set(c2_34500, NM(25), t67100, SITE(41568)); t67100; });
(void)({ const Value t67101 = c2_34500; invoke(t67101, NM(161), SITE(41569), nullptr, uint32_t(0)); });
(void)({ const Value t67102 = c2_34500; ({ const Value t67103[] = {Value((-0.1)), Value((1.635 + up6_34508)), Value(0.2), Value(0.025)}; invoke(t67102, NM(44), SITE(41570), t67103, uint32_t(4)); }); });
(void)({ const Value t67105 = ({ const Value t67104[] = {TX(2444)}; call(tone3_34503, undefined, t67104, uint32_t(1)); }); set(c2_34500, NM(158), t67105, SITE(41571)); t67105; });
(void)({ const double t67106 = 0.012; set(c2_34500, NM(162), Value(t67106), SITE(41572)); t67106; });
(void)({ const Value t67107 = c2_34500; invoke(t67107, NM(159), SITE(41573), nullptr, uint32_t(0)); });
(void)({ const Value t67108 = c2_34500; ({ const Value t67109[] = {Value((-0.028)), Value((1.565 + up6_34508))}; invoke(t67108, NM(166), SITE(41574), t67109, uint32_t(2)); }); });
(void)({ const Value t67110 = c2_34500; ({ const Value t67111[] = {Value(0.028), Value((1.565 + up6_34508))}; invoke(t67110, NM(165), SITE(41575), t67111, uint32_t(2)); }); });
(void)({ const Value t67112 = c2_34500; invoke(t67112, NM(163), SITE(41576), nullptr, uint32_t(0)); });
for (Walk t67113(listed({Value((-1.0)), Value(1.0)})); t67113.next();) { Value s2_34521 = t67113.now();
{
Value S37_34522 = listed({Value((num(s2_34521) * 0.2)), Value((y_34510 - 0.045))}); Value e_34523 = listed({({ Value t67114 = element(S37_34522, 0.0); add(t67114, Value((num(s2_34521) * num(element(get(P14_34505, NM(216), SITE(41577)), 0.0))))); }), ({ Value t67115 = element(S37_34522, 1.0); add(t67115, element(get(P14_34505, NM(216), SITE(41578)), 1.0)); })}); Value h4_34524 = listed({({ Value t67116 = element(S37_34522, 0.0); add(t67116, Value((num(s2_34521) * num(element(get(P14_34505, NM(182), SITE(41579)), 0.0))))); }), ({ Value t67117 = element(S37_34522, 1.0); add(t67117, element(get(P14_34505, NM(182), SITE(41580)), 1.0)); })});
(void)({ Value t67119 = listed({S37_34522, e_34523, h4_34524}); f4121(t67119, 0.092, ({ const Value t67118[] = {G.SHIRT2_3453}; call(tone3_34503, undefined, t67118, uint32_t(1)); }), tone3_34503, w_34506, c2_34500); });
Value f3_34525 = get(H6_34502, NM(181), SITE(41581));
(void)({ const Value t67121 = ({ const Value t67120[] = {(equal(f3_34525, Value(1.0)) ? TX(2445) : TX(2446))}; call(tone3_34503, undefined, t67120, uint32_t(1)); }); set(c2_34500, NM(25), t67121, SITE(41582)); t67121; });
(void)({ const Value t67123 = ({ const Value t67122[] = {G.DARK7_3457}; call(tone3_34503, undefined, t67122, uint32_t(1)); }); set(c2_34500, NM(158), t67123, SITE(41583)); t67123; });
(void)({ const double t67124 = w_34506; set(c2_34500, NM(162), Value(t67124), SITE(41584)); t67124; });
(void)({ const Value t67125 = c2_34500; invoke(t67125, NM(159), SITE(41585), nullptr, uint32_t(0)); });
if (equal(f3_34525, Value(1.0))) {
(void)({ const Value t67126 = c2_34500; ({ const Value t67127[] = {element(h4_34524, 0.0), add(element(h4_34524, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67126, NM(160), SITE(41586), t67127, uint32_t(7)); }); });
} else {
if (equal(f3_34525, Value(2.0))) {
(void)({ const Value t67128 = c2_34500; ({ const Value t67129[] = {element(h4_34524, 0.0), add(element(h4_34524, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67128, NM(160), SITE(41587), t67129, uint32_t(7)); }); });
} else {
if (equal(f3_34525, Value(3.0))) {
(void)({ const Value t67130 = c2_34500; ({ const Value t67131[] = {element(h4_34524, 0.0), add(element(h4_34524, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67130, NM(160), SITE(41588), t67131, uint32_t(7)); }); });
} else {
(void)({ const Value t67132 = c2_34500; ({ const Value t67133[] = {element(h4_34524, 0.0), add(element(h4_34524, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_34505, NM(217), SITE(41589)))))), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67132, NM(160), SITE(41590), t67133, uint32_t(7)); }); });
}
}
}
(void)({ const Value t67134 = c2_34500; invoke(t67134, NM(163), SITE(41591), nullptr, uint32_t(0)); });
(void)({ const Value t67135 = c2_34500; invoke(t67135, NM(161), SITE(41592), nullptr, uint32_t(0)); });
if (equal(f3_34525, Value(1.0))) {
{
(void)({ const double t67136 = (w_34506 * 0.7); set(c2_34500, NM(162), Value(t67136), SITE(41593)); t67136; });
(void)({ const Value t67137 = c2_34500; invoke(t67137, NM(159), SITE(41594), nullptr, uint32_t(0)); });
for (Walk t67138(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67138.next();) { Value i_34526 = t67138.now();
{
(void)({ const Value t67139 = c2_34500; ({ const Value t67140[] = {({ Value t67141 = element(h4_34524, 0.0); add(t67141, Value((num(i_34526) * 0.028))); }), add(element(h4_34524, 1.0), Value(0.05))}; invoke(t67139, NM(166), SITE(41595), t67140, uint32_t(2)); }); });
(void)({ const Value t67142 = c2_34500; ({ const Value t67143[] = {({ Value t67144 = element(h4_34524, 0.0); add(t67144, Value((num(i_34526) * 0.028))); }), add(element(h4_34524, 1.0), Value(0.085))}; invoke(t67142, NM(165), SITE(41596), t67143, uint32_t(2)); }); });
}
}
(void)({ const Value t67145 = c2_34500; invoke(t67145, NM(163), SITE(41597), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_34525, Value(3.0)) || equal(f3_34525, Value(0.0)))) {
{
(void)({ const double t67146 = (w_34506 * 0.7); set(c2_34500, NM(162), Value(t67146), SITE(41598)); t67146; });
(void)({ const Value t67147 = c2_34500; invoke(t67147, NM(159), SITE(41599), nullptr, uint32_t(0)); });
for (Walk t67148(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67148.next();) { Value i_34527 = t67148.now();
{
(void)({ const Value t67149 = c2_34500; ({ const Value t67150[] = {({ Value t67151 = element(h4_34524, 0.0); add(t67151, Value((num(i_34527) * 0.022))); }), add(element(h4_34524, 1.0), Value(0.075))}; invoke(t67149, NM(166), SITE(41600), t67150, uint32_t(2)); }); });
(void)({ const Value t67152 = c2_34500; ({ const Value t67153[] = {({ Value t67154 = element(h4_34524, 0.0); add(t67154, Value((num(i_34527) * 0.024))); }), add(element(h4_34524, 1.0), Value(0.125))}; invoke(t67152, NM(165), SITE(41601), t67153, uint32_t(2)); }); });
}
}
(void)({ const Value t67155 = c2_34500; invoke(t67155, NM(163), SITE(41602), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t67156 = c2_34500; invoke(t67156, NM(38), SITE(41603), nullptr, uint32_t(0)); });
return undefined;
}
// function 109512
Value w4178(const Call& c) { (void)c;   const double h4_34826 = num(c.fn->held_()[0]); const Value q2_34825 = c.fn->held_()[1]; const Value out10_34754 = c.fn->held_()[2]; const Value cache2_34759 = c.fn->held_()[3]; const Value sc_34752 = c.fn->held_()[4]; const Value S03_34756 = c.fn->held_()[5];  const Value t68024 = listOf(c[0]); Value X_34827 = element(t68024, 0.0); Value o_34828 = element(t68024, 1.0); Value i_34829 = c[1]; 
return f4186(X_34827, o_34828, add(Value(h4_34826), ({ const Value t68028 = ({ Value t68026; t68026 = ({ const Value t68027 = get(q2_34825, NM(8), SITE(42082)); if (t68027.none()) goto L68025; element(t68027, i_34829); }); L68025: t68026; }); truthy(t68028) ? t68028 : Value(0.0); })), out10_34754, cache2_34759, sc_34752, S03_34756);
}
// X 109911
double f4233(Value v_35233, double x02_35224, double u_35225) { 
return (x02_35224 + ((num(v_35233) * u_35225) * 0.52));
}
// front 112725
Value w4318(const Call& c) { (void)c;   const Value front6_35721 = c.fn->held_()[0]; const Value base10_35710 = c.fn->held_()[1]; const double N8_35714 = num(c.fn->held_()[2]);  Value y_35743 = c[0]; 
return f4311(front6_35721, y_35743, base10_35710, N8_35714);
}
// X 113104
double f4395(Value v_36169, double x_36161, double tw_36105, double kE_36107) { 
return ((x_36161 + (tw_36105 / 2.0)) + (num(v_36169) * kE_36107));
}
// soft9 113200
double f4406(Value t_36207) { Globals& G = *now_; 
return ({ (t_36207 = ({ const Value t70575[] = {t_36207}; call(G.clamp4_220, undefined, t70575, uint32_t(1)); })); (({ double t70577 = ({ Value t70576 = t_36207; (num(t70576) * num(t_36207)); }); (t70577 * (3.0 - (2.0 * num(t_36207)))); })); });
}
// function 113239
Value w4411(const Call& c) { (void)c;   const Value Ol_36109 = c.fn->held_()[0]; Box* z0_36238 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36256 = c[0]; Value i_36257 = c[1]; 
return ({ const Value t70609 = Ol_36109; ({ const Value t70610[] = {add(z0_36238->v, i_36257)}; invoke(t70609, NM(830), SITE(43681), t70610, uint32_t(1)); }); });
}
// f3 113370
Value w4443(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113554
Value w4488(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36101 = c.fn->held_()[0]; const Value E2_36089 = c.fn->held_()[1]; const Value wheelsF_36115 = c.fn->held_()[2]; const Value wheels2_36114 = c.fn->held_()[3]; const Value w_36099 = c.fn->held_()[4]; const Value skin3_36357 = c.fn->held_()[5]; const Value X__36356 = c.fn->held_()[6]; const Value big3_36092 = c.fn->held_()[7]; const Value put6_36140 = c.fn->held_()[8]; const Value W8_36332 = c.fn->held_()[9]; const Value V3_36139 = c.fn->held_()[10]; const double kS_36103 = num(c.fn->held_()[11]); const double S37_36095 = num(c.fn->held_()[12]); const double sideY_36104 = num(c.fn->held_()[13]); const double TT_36097 = num(c.fn->held_()[14]);  Value a2_36634 = c[0]; 
bool rear2_36635 = ({ Value t70953 = get(a2_36634, NM(7), SITE(43830)); less(t70953, Value((num(len2_36101) / 2.0)), 0); }); Value pl_36636 = ({ const Value t70954[] = {get(E2_36089, NM(445), SITE(43831)), Value((num(get(a2_36634, NM(7), SITE(43832))) / num(len2_36101)))}; call(G.line4_3618, undefined, t70954, uint32_t(2)); }); bool out10_36637 = less(pl_36636, Value(0.8), 0); Value from3_36638 = (truthy(({ const bool t70955 = !rear2_36635; !t70955 ? Value(t70955) : lengthOf(wheelsF_36115, SITE(43833)); })) ? wheelsF_36115 : wheels2_36114); double near13_36639 = num(({ const Value t70956 = global(NM(14), SITE(43834)); ({ Arr* t70957 = array(1); spread(t70957, ({ const Value t70958 = from3_36638; ({ const Value t70959[] = {Value(function(w4489, "", 1, {a2_36634}, 2))}; invoke(t70958, NM(16), SITE(43835), t70959, uint32_t(1)); }); })); const Value t70957r = invoke(t70956, NM(287), SITE(43836), t70957->a, uint32_t(t70957->n)); keep(t70957); t70957r; }); })); Value all6_36640 = ({ const Value t70960 = from3_36638; ({ const Value t70961[] = {Value(function(w4490, "", 1, {a2_36634, Value(near13_36639)}, 2))}; invoke(t70960, NM(52), SITE(43837), t70961, uint32_t(1)); }); }); Value one8_36641 = ({ const Value t70964 = ({ const Value t70962 = all6_36640; ({ const Value t70963[] = {Value(function(w4491, "", 2, {}, 2)), null}; invoke(t70962, NM(498), SITE(43838), t70963, uint32_t(2)); }); }); truthy(t70964) ? t70964 : listed({Value(((num(w_36099) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70965((truthy(({ const bool t70966 = (out10_36637 && rear2_36635); !t70966 ? Value(t70966) : lengthOf(all6_36640, SITE(43839)); })) ? all6_36640 : listed({one8_36641}))); t70965.next();) { Value wr_36646 = t70965.now();
{
Value tyre2_36647 = element(wr_36646, 2.0); double o_36648 = ({ double t70970 = (({ double t70968 = ((num(w_36099) / 2.0) - 1.5); Jmin(t70968, num(({ Value t70967 = element(wr_36646, 0.0); add(t70967, Value((num(element(wr_36646, 2.0)) / 2.0))); }))); }) * num((out10_36637 ? Value(1.0) : pl_36636))); Jmax(t70970, (truthy(skin3_36357) ? (num(({ double t70969 = (num(get(a2_36634, NM(126), SITE(43840))) * 1.3); f4450(Value(t70969), get(a2_36634, NM(7), SITE(43841)), W8_36332, E2_36089, len2_36101); })) - 1.5) : 0.0)); }); Value r_36649 = get(a2_36634, NM(126), SITE(43842)); double G16_36650 = (truthy(({ const Value t70971 = big3_36092; !truthy(t70971) ? t70971 : Value(out10_36637); })) ? 40.0 : 14.0);
for (Walk t70972(listed({Value(1.0), Value((-1.0))})); t70972.next();) { Value sx_36651 = t70972.now();
{ double e_36652 = 0.0;
for (; (e_36652 < G16_36650); (e_36652 = (e_36652 + 1.0))) {
{
double A3_36653 = (((e_36652 / G16_36650) * 2.0) * M_PI); double B12_36654 = ((((e_36652 + 1.0) / G16_36650) * 2.0) * M_PI); Value q2_36656 = listed({f4492(A3_36653, o_36648, sx_36651, r_36649, a2_36634), f4492(B12_36654, o_36648, sx_36651, r_36649, a2_36634), f4492(B12_36654, (o_36648 - num(tyre2_36647)), sx_36651, r_36649, a2_36634), f4492(A3_36653, (o_36648 - num(tyre2_36647)), sx_36651, r_36649, a2_36634)}); Value l_36658 = listed({listed({element(q2_36656, 0.0), f4493(A3_36653)}), listed({element(q2_36656, 1.0), f4493(B12_36654)}), listed({element(q2_36656, 2.0), f4493(B12_36654)}), listed({element(q2_36656, 0.0), f4493(A3_36653)}), listed({element(q2_36656, 2.0), f4493(B12_36654)}), listed({element(q2_36656, 3.0), f4493(A3_36653)})});
for (Walk t70974(l_36658); t70974.next();) { const Value t70975 = listOf(t70974.now()); Value p_36662 = element(t70975, 0.0); Value nn_36663 = element(t70975, 1.0);
(void)f4420(p_36662, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36663, V3_36139, len2_36101);
}
for (Walk t70976(listed({f4492(A3_36653, o_36648, sx_36651, r_36649, a2_36634), f4492(B12_36654, o_36648, sx_36651, r_36649, a2_36634), listed({Value((num(sx_36651) * o_36648)), r_36649, get(a2_36634, NM(7), SITE(43843))})})); t70976.next();) { Value p_36664 = t70976.now();
(void)({ Value t70978 = ({ Value t70977 = element(p_36664, 2.0); f4418(t70977, element(p_36664, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); }); f4420(p_36664, t70978, Value(0.0), Value(0.0), listed({sx_36651, Value(0.0), Value(0.0)}), V3_36139, len2_36101); });
}
for (Walk t70979(listed({f4492(A3_36653, (o_36648 - num(tyre2_36647)), sx_36651, r_36649, a2_36634), f4492(B12_36654, (o_36648 - num(tyre2_36647)), sx_36651, r_36649, a2_36634), listed({Value((num(sx_36651) * (o_36648 - num(tyre2_36647)))), r_36649, get(a2_36634, NM(7), SITE(43844))})})); t70979.next();) { Value p_36665 = t70979.now();
(void)({ Value t70980 = listed({Value(0.0), Value(0.0)}); f4420(p_36665, t70980, Value(4.0), Value(0.0), listed({Value((-num(sx_36651))), Value(0.0), Value(0.0)}), V3_36139, len2_36101); });
}
}
} }
}
}
}
return undefined;
}
// function 116883
Value w4602(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37295 = c.fn->held_()[0]; const double w_37298 = num(c.fn->held_()[1]); const double y02_37296 = num(c.fn->held_()[2]); const double y12_37297 = num(c.fn->held_()[3]);   
(void)({ const Value t71909 = P14_37295; ({ const Value t71910[] = {({ const Value t71911[] = {Value((-w_37298)), Value(y02_37296), Value(w_37298), Value(y12_37297)}; call(G.bx_3625, undefined, t71911, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71909, NM(181), SITE(44261), t71910, uint32_t(2)); }); });
{ double x_37299 = 0.0;
for (; (x_37299 < (w_37298 + 30.0)); (void)(x_37299 = (x_37299 + 28.0))) {
(void)({ const Value t71913 = P14_37295; ({ const Value t71914[] = {({ const Value t71915[] = {listed({Value(x_37299), Value(y02_37296)}), listed({Value((x_37299 + 14.0)), Value(y02_37296)}), listed({Value((x_37299 + 28.0)), Value(y12_37297)}), listed({Value((x_37299 + 14.0)), Value(y12_37297)})}; call(G.pp_3624, undefined, t71915, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71913, NM(96), SITE(44262), t71914, uint32_t(2)); }); });
} }
return undefined;
}
// cog 138234
Value f4714(Value c2_38082, Value x_38083, double y_38084, double r_38085, double a2_38086) { Globals& G = *now_; 
{ double n3_38087 = 0.0;
for (; (n3_38087 < 10.0); (n3_38087 = (n3_38087 + 1.0))) {
for (Walk t73592(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73592.next();) { const Value t73593 = listOf(t73592.now()); Value u_38088 = element(t73593, 0.0); Value q2_38089 = element(t73593, 1.0);
{
double e_38090 = (a2_38086 + (({ double t73595 = ({ double t73594 = n3_38087; (t73594 + (num(u_38088) * 1.6)); }); (t73595 * G.TAU62_4198); }) / 10.0));
(void)({ const Value t73596 = c2_38082; ({ const Value t73597[] = {add(x_38083, Value(((std::cos(e_38090) * r_38085) * num(q2_38089)))), Value((y_38084 + ((std::sin(e_38090) * r_38085) * num(q2_38089))))}; invoke(t73596, NM(165), SITE(45268), t73597, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73598 = c2_38082; invoke(t73598, NM(164), SITE(45269), nullptr, uint32_t(0)); });
(void)({ const Value t73599 = c2_38082; ({ const Value t73600[] = {add(x_38083, Value((r_38085 * 0.3))), Value(y_38084)}; invoke(t73599, NM(166), SITE(45270), t73600, uint32_t(2)); }); });
(void)({ const Value t73601 = c2_38082; ({ const Value t73602[] = {x_38083, Value(y_38084), Value((r_38085 * 0.3)), Value(0.0), Value(G.TAU62_4198), Value(true)}; invoke(t73601, NM(175), SITE(45271), t73602, uint32_t(6)); }); });
return undefined;
}
// function 140760
Value w4722(const Call& c) { (void)c;   const Value x_38104 = c.fn->held_()[0]; const Value P14_38119 = c.fn->held_()[1];  Value p_38136 = c[0]; Value n4_38137 = c[1]; 
return ({ const Value t73738 = x_38104; const Value t73739 = element(t73738, (truthy(n4_38137) ? TX(102) : TX(103))); ({ Arr* t73740 = array(1); spread(t73740, ({ Arr* t73741 = array(1); spread(t73741, p_38136); const Value t73741r = call(P14_38119, undefined, t73741->a, uint32_t(t73741->n)); keep(t73741); t73741r; })); const Value t73740r = call(t73739, t73738, t73740->a, uint32_t(t73740->n)); keep(t73740); t73740r; }); });
}
// function 150963
Value w4865(const Call& c) { (void)c;   const Value l_38817 = c.fn->held_()[0]; const double n3_38819 = num(c.fn->held_()[1]);  Value __38821 = c[0]; Value k_38822 = c[1]; 
return element(l_38817, ({ Value t75101 = add(Value(n3_38819), k_38822); Jmod(num(t75101), num(lengthOf(l_38817, SITE(46554)))); }));
}
// after 152424
Value f4959(Value s2_39097, Value id_39098, Value k_39099, Box* ctx_38974, Box* n3_38973, Value D9_38972) { Globals& G = *now_; 
Value c2_39100 = element(G.SCENES_4579, id_39098);
if (!truthy(get(c2_39100, NM(1217), SITE(47183)))) {
return Value(array());
}
Value s1_39101 = ({ const Value t75774[] = {s2_39097}; call(global(NM(1969), SITE(47184)), undefined, t75774, uint32_t(1)); });
(void)({ const Value t75775 = k_39099; put(get(get(s1_39101, NM(1978), SITE(47185)), NM(1897), SITE(47186)), id_39098, t75775); t75775; });
Value x_39102 = f4949(s1_39101, n3_38973, D9_38972);
if (equal(id_39098, TX(2953))) {
(void)({ Value t75777 = get(x_39102, NM(181), SITE(47190)); ({ const Value t75776 = get(get(get(s2_39097, NM(1978), SITE(47187)), NM(181), SITE(47188)), NM(74), SITE(47189)); set(t75777, NM(74), t75776, SITE(47191)); t75776; }); });
}
return ({ const Value t75778 = c2_39100; ({ const Value t75779[] = {x_39102, k_39099}; invoke(t75778, NM(1217), SITE(47192), t75779, uint32_t(2)); }); });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; return Value(f4959(c[0], c[1], c[2], ctx_38974, n3_38973, D9_38972)); }
// function 153025
Value w4997(const Call& c) { (void)c;     Value x_39243 = c[0]; Value y_39244 = c[1]; 
return Value(({ const double t76184 = ({ Value t76182 = get(y_39244, NM(2026), SITE(47520)); (num(t76182) - num(get(x_39243, NM(2026), SITE(47521)))); }); truthy(t76184) ? t76184 : ({ Value t76183 = get(y_39244, NM(2054), SITE(47522)); (num(t76183) - num(get(x_39243, NM(2054), SITE(47523)))); }); }));
}
// listing 153308
Value f5029(Value s2_39346, Value i_39347, Value wear4_39348) { Globals& G = *now_; 
Value w_39349 = ({ const Value t76606 = wear4_39348; !t76606.none() ? t76606 : ({ const Value t76605[] = {Value((0.15 + (0.7 * f4967(s2_39346))))}; call(G.clamp29_4595, undefined, t76605, uint32_t(1)); }); }); Value car3_39350 = f4981(s2_39346, i_39347, w_39349); double v_39351 = f4983(car3_39350); Value blind_39352 = ({ const Value t76607 = get(car3_39350, NM(1906), SITE(47879)); ({ const Value t76608[] = {Value(function(w5030, "", 2, {s2_39346, i_39347}, 2)), Value(0.0)}; invoke(t76607, NM(498), SITE(47880), t76608, uint32_t(2)); }); });
Value mood_39353 = ({ const Value t76609[] = {s2_39346, listed({TX(3155), TX(205), TX(205), TX(3037)})}; call(G.pick4_4604, undefined, t76609, uint32_t(2)); }); Value ask2_39354 = ({ const Value t76610[] = {Value(({ Value t76612 = add(Value(v_39351), blind_39352); (num(t76612) * num((equal(mood_39353, TX(3037)) ? Value(1.02) : ({ const Value t76611[] = {s2_39346, Value(1.06), Value(1.24)}; call(G.between5_4605, undefined, t76611, uint32_t(3)); })))); }))}; call(G.round52_4600, undefined, t76610, uint32_t(1)); });
return made(SHAPE(773), {Value(({ const Value t76613 = s2_39346; const double t76615 = num(get(t76613, NM(49), SITE(47881))); const double t76616 = (t76615 + 1.0); set(t76613, NM(49), Value(t76616), SITE(47882)); t76615; })), car3_39350, ask2_39354, mood_39353, ({ Value t76618 = add(({ const Value t76617[] = {s2_39346}; call(G.stamp2_4713, undefined, t76617, uint32_t(1)); }), Value(1.0)); add(t76618, Value(std::floor((f4967(s2_39346) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5032(s2_39346, i_39347, mood_39353)});
}
// function 153532
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39449 = c.fn->held_()[0];  Value id2_39457 = c[0]; 
return Value(({ Value t76935 = get(element(get(s2_39449, NM(1945), SITE(48164)), id2_39457), NM(922), SITE(48165)); less(t76935, ({ const Value t76934[] = {s2_39449}; call(G.stamp2_4713, undefined, t76934, uint32_t(1)); }), 2); }));
}
// upgrade 155469
Value f5172(Value s2_39866) { Globals& G = *now_; 
if (({ Value t78760 = ({ Value t78758; t78758 = ({ const Value t78759 = s2_39866; if (t78759.none()) goto L78757; get(t78759, NM(167), SITE(50059)); }); L78757: t78758; }); equal(t78760, Value(G.VERSION_4592)); })) {
return s2_39866;
}
if (!equal(({ Value t78762; t78762 = ({ const Value t78763 = s2_39866; if (t78763.none()) goto L78761; get(t78763, NM(167), SITE(50060)); }); L78761: t78762; }), Value(1.0))) {
return null;
}
(void)(s2_39866 = ({ const Value t78764[] = {s2_39866}; call(global(NM(1969), SITE(50061)), undefined, t78764, uint32_t(1)); }));
(void)({ const double t78765 = 2.0; set(s2_39866, NM(167), Value(t78765), SITE(50062)); t78765; });
(void)({ Value t78767 = s2_39866; ({ const Value t78766 = Value(array()); set(t78767, NM(412), t78766, SITE(50063)); t78766; }); });
(void)({ const Value t78769 = s2_39866; Value t78768 = get(t78769, NM(1445), SITE(50064)); if (!truthy(t78768)) { t78768 = TX(35); set(t78769, NM(1445), t78768, SITE(50065)); } t78768; });
Value car3_39867 = Value(function(w5173, "car3", 1, {}, 2));
(void)({ const Value t78770 = get(s2_39866, NM(1389), SITE(50066)); ({ const Value t78771[] = {car3_39867}; invoke(t78770, NM(21), SITE(50067), t78771, uint32_t(1)); }); });
(void)({ const Value t78772 = get(s2_39866, NM(1727), SITE(50068)); ({ const Value t78773[] = {Value(function(w5174, "", 1, {car3_39867}, 2))}; invoke(t78772, NM(21), SITE(50069), t78773, uint32_t(1)); }); });
return s2_39866;
}
// function 155507
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39871 = c.fn->held_()[0];  Value c2_39889 = c[0]; 
return ({ const Value t78921[] = {s2_39871, c2_39889}; call(G.ready6_4711, undefined, t78921, uint32_t(2)); });
}
// function 155518
Value w5194(const Call& c) { (void)c;     Value x_39917 = c[0]; 
return element(x_39917, 1.0);
}
// function 155540
Value w5206(const Call& c) { Globals& G = *now_; (void)c;     Value k_39934 = c[0]; 
return ({ const Value t79019[] = {get(element(G.GEAR_4715, k_39934), NM(64), SITE(50288))}; call(G.low6_4674, undefined, t79019, uint32_t(1)); });
}
// function 156254
Value w5225(const Call& c) { (void)c;     Value p3_40010 = c[0]; 
(void)({ const Value t79281 = p3_40010; ({ const Value t79282[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79281, NM(126), SITE(50494), t79282, uint32_t(5)); }); });
(void)({ const Value t79283 = p3_40010; ({ const Value t79284[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79283, NM(126), SITE(50495), t79284, uint32_t(5)); }); });
return undefined;
}
// yard2 156360
Value f5228(Value p_40034, Value w_40035, Value h4_40036, Value s2_40037, Value t_40038, Value where_40039) { Globals& G = *now_; 
Value d_40040 = ({ const Value t79291[] = {({ const Value t79292 = get(s2_40037, NM(102), SITE(50505)); !t79292.none() ? t79292 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t79291, uint32_t(1)); }); Value dusk4_40041 = ({ const Value t79293[] = {Value((1.0 - (std::fabs((num(d_40040) - 0.45)) * 2.6)))}; call(G.clamp8_1486, undefined, t79293, uint32_t(1)); }); Value wet7_40042 = ({ const Value t79294 = get(s2_40037, NM(488), SITE(50506)); truthy(t79294) ? t79294 : Value(0.0); }); double grey_40043 = (truthy(wet7_40042) ? 0.7 : 0.0); Value up6_40044 = ({ const Value t79295[] = {({ const Value t79296[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40040}; call(G.mixc13_4881, undefined, t79296, uint32_t(3)); }), ({ const Value t79297 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79298[] = {Value(function(w5229, "", 1, {d_40040}, 2))}; invoke(t79297, NM(16), SITE(50507), t79298, uint32_t(1)); }); }), Value(grey_40043)}; call(G.mixc13_4881, undefined, t79295, uint32_t(3)); }); Value lo_40045 = ({ const Value t79299[] = {({ const Value t79300[] = {({ const Value t79301[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40040}; call(G.mixc13_4881, undefined, t79301, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40041) * (1.0 - grey_40043)))}; call(G.mixc13_4881, undefined, t79300, uint32_t(3)); }), ({ const Value t79302 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79303[] = {Value(function(w5230, "", 1, {d_40040}, 2))}; invoke(t79302, NM(16), SITE(50508), t79303, uint32_t(1)); }); }), Value(grey_40043)}; call(G.mixc13_4881, undefined, t79299, uint32_t(3)); }); Value dim12_40046 = Value(function(w5231, "dim12", 1, {d_40040}, 2)); double g_40047 = (num(h4_40036) * 0.16);
(void)({ const Value t79304 = p_40034; ({ const Value t79305[] = {Value(0.0), Value(0.0), w_40035, h4_40036, Value(function(w5233, "", 1, {w_40035, h4_40036, lo_40045, up6_40044, d_40040, wet7_40042, t_40038, where_40039, Value(g_40047), dim12_40046, s2_40037}, 2))}; invoke(t79304, NM(290), SITE(50509), t79305, uint32_t(5)); }); });
Value bars5_40048 = (equal(where_40039, TX(2841)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40074 = 1.0;
for (; ({ double t79307 = n3_40074; less(Value(t79307), element(bars5_40048, 0.0), 0); }); (n3_40074 = (n3_40074 + 1.0))) {
(void)({ const Value t79308 = p_40034; ({ const Value t79309[] = {Value((({ double t79310 = (num(w_40035) * n3_40074); (t79310 / num(element(bars5_40048, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40036, TX(3762), Value(0.0)}; invoke(t79308, NM(126), SITE(50510), t79309, uint32_t(6)); }); });
} }
{ double n3_40075 = 1.0;
for (; ({ double t79312 = n3_40075; less(Value(t79312), element(bars5_40048, 1.0), 0); }); (n3_40075 = (n3_40075 + 1.0))) {
(void)({ const Value t79313 = p_40034; ({ const Value t79314[] = {Value(0.0), Value((({ double t79315 = (num(h4_40036) * n3_40075); (t79315 / num(element(bars5_40048, 1.0))); }) - 0.012)), w_40035, Value(0.024), TX(3762), Value(0.0)}; invoke(t79313, NM(126), SITE(50511), t79314, uint32_t(6)); }); });
} }
if (equal(where_40039, TX(2841))) {
{
(void)({ const Value t79316 = p_40034; ({ const Value t79317[] = {listed({listed({Value((num(w_40035) * 0.76)), Value((num(h4_40036) * 0.98))}), listed({Value((num(w_40035) * 0.84)), Value((num(h4_40036) * 0.8))}), listed({Value((num(w_40035) * 0.81)), Value((num(h4_40036) * 0.72))}), listed({Value((num(w_40035) * 0.93)), Value((num(h4_40036) * 0.53))})}), TX(3763), Value(0.006)}; invoke(t79316, NM(183), SITE(50512), t79317, uint32_t(3)); }); });
(void)({ const Value t79318 = p_40034; ({ const Value t79319[] = {listed({listed({Value((num(w_40035) * 0.84)), Value((num(h4_40036) * 0.8))}), listed({Value((num(w_40035) * 0.95)), Value((num(h4_40036) * 0.84))})}), TX(3764), Value(0.005)}; invoke(t79318, NM(183), SITE(50513), t79319, uint32_t(3)); }); });
(void)({ const Value t79320 = p_40034; ({ const Value t79321[] = {Value((num(w_40035) * 0.85)), Value((num(h4_40036) * 0.74)), Value(function(w5234, "", 1, {}, 2)), Value(0.5)}; invoke(t79320, NM(431), SITE(50514), t79321, uint32_t(4)); }); });
}
}
(void)({ const Value t79322 = p_40034; ({ const Value t79323[] = {listed({listed({Value((0.06 * num(w_40035))), Value((num(h4_40036) * 0.95))}), listed({Value((0.2 * num(w_40035))), Value((num(h4_40036) * 0.55))})}), TX(3765), Value(0.04)}; invoke(t79322, NM(183), SITE(50515), t79323, uint32_t(3)); }); });
return undefined;
}
// function 157134
Value w5305(const Call& c) { (void)c;     Value q2_40320 = c[0]; 
return listed({get(q2_40320, NM(49), SITE(50895)), q2_40320});
}
// cat 157282
Value f5319(Value p_40353, Value t_40354, Value s2_40355) { if (missing(s2_40355)) s2_40355 = Value(object()); 
Value f3_40356 = TX(3911); double tail3_40357 = (std::sin((num(t_40354) * 1.3)) * 0.05); bool blink2_40358 = (Jmod(num(t_40354), 5.3) < 0.15); Value up6_40359 = get(s2_40355, NM(2182), SITE(50957));
(void)({ const Value t80007 = p_40353; ({ const Value t80008[] = {glue({TX(3912), Value((0.37 + tail3_40357)), TX(3913), Value((0.36 + tail3_40357)), TX(3914), Value((0.33 + tail3_40357)), TX(3915)}), Value(0.0), f3_40356, Value(0.035)}; invoke(t80007, NM(217), SITE(50958), t80008, uint32_t(4)); }); });
(void)({ const Value t80009 = p_40353; ({ const Value t80010[] = {TX(3916), f3_40356}; invoke(t80009, NM(217), SITE(50959), t80010, uint32_t(2)); }); });
(void)({ const Value t80011 = p_40353; ({ const Value t80012[] = {TX(3917), f3_40356}; invoke(t80011, NM(217), SITE(50960), t80012, uint32_t(2)); }); });
(void)({ const Value t80013 = p_40353; ({ const Value t80014[] = {TX(3918), f3_40356, f3_40356, Value(0.008)}; invoke(t80013, NM(217), SITE(50961), t80014, uint32_t(4)); }); });
(void)({ const Value t80015 = p_40353; ({ const Value t80016[] = {TX(3919), TX(3920), Value(0.0)}; invoke(t80015, NM(217), SITE(50962), t80016, uint32_t(3)); }); });
for (Walk t80017(listed({Value(0.065), Value(0.13)})); t80017.next();) { Value a2_40360 = t80017.now();
if (blink2_40358) { (void)({ const Value t80018 = p_40353; ({ const Value t80019[] = {listed({listed({Value((num(a2_40360) - 0.014)), Value(0.2)}), listed({add(a2_40360, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80018, NM(183), SITE(50963), t80019, uint32_t(3)); }); });
 } else { (void)({ const Value t80020 = p_40353; ({ const Value t80021[] = {a2_40360, Value(0.2), Value(0.015), Value((truthy(up6_40359) ? 0.018 : 0.012)), TX(3921), Value(0.0)}; invoke(t80020, NM(216), SITE(50964), t80021, uint32_t(6)); }); });
 }
}
(void)({ const Value t80022 = p_40353; ({ const Value t80023[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3922), Value(0.0)}; invoke(t80022, NM(221), SITE(50965), t80023, uint32_t(3)); }); });
return undefined;
}
Value w5319(const Call& c) { (void)c;  return Value(f5319(c[0], c[1], c[2])); }
// function 158739
Value w5440(const Call& c) { (void)c;   const Value R3_40805 = c.fn->held_()[0];  Value q2_40833 = c[0]; 
return Value((num(q2_40833) * (0.86 + (0.28 * num(call(R3_40805, undefined, nullptr, uint32_t(0)))))));
}
// function 158935
Value w5470(const Call& c) { (void)c;     Value p3_40914 = c[0]; 
(void)({ const Value t81442 = p3_40914; ({ const Value t81443[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4114)}; invoke(t81442, NM(126), SITE(51698), t81443, uint32_t(5)); }); });
(void)({ const Value t81444 = p3_40914; ({ const Value t81445[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4114)}; invoke(t81444, NM(126), SITE(51699), t81445, uint32_t(5)); }); });
(void)({ const Value t81446 = p3_40914; ({ const Value t81447[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4157), Value(0.0)}; invoke(t81446, NM(126), SITE(51700), t81447, uint32_t(6)); }); });
return undefined;
}
// function 159936
Value w5543(const Call& c) { (void)c;   const Value p2_41099 = c.fn->held_()[0];  const Value t82102 = listOf(c[0]); Value y_41100 = element(t82102, 0.0); Value q2_41101 = element(t82102, 1.0); 
(void)({ const Value t82103 = p2_41099; ({ const Value t82104[] = {listed({listed({Value(0.0), y_41100}), listed({Value(0.07), y_41100})}), TX(4238), Value(0.006)}; invoke(t82103, NM(183), SITE(52077), t82104, uint32_t(3)); }); });
(void)({ const Value t82105 = p2_41099; ({ const Value t82106[] = {q2_41101, Value(0.09), Value((num(y_41100) - 0.012)), Value(0.034), TX(4238), TX(12)}; invoke(t82105, NM(122), SITE(52078), t82106, uint32_t(6)); }); });
return undefined;
}
// function 160769
Value w5593(const Call& c) { (void)c;     Value p2_41239 = c[0]; 
return f1784(p2_41239, undefined);
}
// function 161017
Value w5651(const Call& c) { (void)c;     Value p2_41426 = c[0]; 
(void)({ const Value t82825 = p2_41426; ({ const Value t82826[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82825, NM(183), SITE(52484), t82826, uint32_t(3)); }); });
for (Walk t82827(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82827.next();) { Value a2_41427 = t82827.now();
(void)({ const Value t82828 = p2_41426; ({ const Value t82829[] = {listed({listed({a2_41427, Value(0.11)}), listed({a2_41427, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82828, NM(183), SITE(52485), t82829, uint32_t(3)); }); });
}
return undefined;
}
// function 161431
Value w5756(const Call& c) { (void)c;   const Value wx_41793 = c.fn->held_()[0];  Value p3_41811 = c[0]; 
(void)({ const Value t83541 = p3_41811; ({ const Value t83542[] = {wx_41793, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83543 = p3_41811; ({ const Value t83544[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4484)}), listed({Value(1.0), TX(4485)})}; invoke(t83543, NM(236), SITE(52990), t83544, uint32_t(6)); }); }), Value(0.0)}; invoke(t83541, NM(126), SITE(52991), t83542, uint32_t(6)); }); });
return undefined;
}
// function 161658
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41995 = c.fn->held_()[0]; const double F6_41985 = num(c.fn->held_()[1]);  Value p2_42001 = c[0]; 
return ({ const Value t83869[] = {p2_42001, Value((num(y_41995) - F6_41985))}; call(G.boxjack_1521, undefined, t83869, uint32_t(2)); });
}
// function 161703
Value w5822(const Call& c) { (void)c;   const Value hx7_42046 = c.fn->held_()[0]; const Value hy2_42047 = c.fn->held_()[1]; const Value t_42044 = c.fn->held_()[2];  Value p_42049 = c[0]; 
return ({ const Value t83952 = p_42049; ({ const Value t83953[] = {hx7_42046, hy2_42047, Value(function(w5823, "", 1, {t_42044}, 2)), Value(0.16)}; invoke(t83952, NM(431), SITE(53193), t83953, uint32_t(4)); }); });
}
// at14 162617
Value f5870(double k_42259, Value v_42260, Value s2_42261) { 
return (truthy(Jmod(k_42259, 2.0)) ? Value((((k_42259 + 1.0) * num(s2_42261)) - num(v_42260))) : add(Value((k_42259 * num(s2_42261))), v_42260));
}
// at 164292
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42376 = c.fn->held_()[0]; const Value y_42369 = c.fn->held_()[1]; const Value back5_42372 = c.fn->held_()[2]; const Value a2_42366 = c.fn->held_()[3]; const Value q2_42365 = c.fn->held_()[4]; const Value kick_42371 = c.fn->held_()[5]; const Value c2_42361 = c.fn->held_()[6]; const Value G16_42364 = c.fn->held_()[7]; const Value d_42362 = c.fn->held_()[8]; const Value A3_42373 = c.fn->held_()[9]; const Value B12_42374 = c.fn->held_()[10]; const Value f3_42367 = c.fn->held_()[11];  Value t_42380 = c[0]; 
Value m3_42381 = (less(t_42380, D9_42376, 0) ? ({ const Value t84539 = y_42369; ({ const Value t84540[] = {Value(Jmin(num(t_42380), num(back5_42372)))}; invoke(t84539, NM(53), SITE(53595), t84540, uint32_t(1)); }); }) : made(SHAPE(917), {TX(2873), a2_42366, Value(1.0), (less(t_42380, add(D9_42376, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42380) - num(D9_42376)))})); Value s2_42382 = ({ Obj* t84541 = object(7); t84541->put(NM(907), get(q2_42365, NM(907), SITE(53596))); t84541->put(NM(7), add(a2_42366, Value(1.0))); t84541->put(NM(114), Value((-1.0))); t84541->put(NM(113), (truthy(({ const Value t84542[] = {t_42380, add(kick_42371, Value(0.2)), add(kick_42371, Value(2.6))}; call(G.on10_5228, undefined, t84542, uint32_t(3)); })) ? get(q2_42365, NM(2266), SITE(53597)) : get(q2_42365, NM(458), SITE(53598)))); t84541->put(NM(122), t_42380); copyInto(t84541, (truthy(get(q2_42365, NM(499), SITE(53601))) ? made(SHAPE(107), {get(q2_42365, NM(499), SITE(53599)), get(q2_42365, NM(149), SITE(53600))}) : Value(0.0))); copyInto(t84541, (truthy(get(q2_42365, NM(664), SITE(53602))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84541}; }); Value o_42383 = ({ const Value t84543[] = {q2_42365, c2_42361, t_42380, kick_42371}; call(G.props_5236, undefined, t84543, uint32_t(4)); }); Value z_42384 = ({ const Value t84544[] = {G16_42364, get(d_42362, NM(235), SITE(53603)), t_42380}; call(G.see2_5241, undefined, t84544, uint32_t(3)); });
if (truthy(({ const Value t84546 = ({ const Value t84545[] = {t_42380, A3_42373, D9_42376}; call(G.on10_5228, undefined, t84545, uint32_t(3)); }); !truthy(t84546) ? t84546 : m3_42381; }))) {
(void)({ const double t84547 = 1.0; set(m3_42381, NM(926), Value(t84547), SITE(53604)); t84547; });
}
return made(SHAPE(999), {made(SHAPE(1000), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42380) - num(kick_42371))) * 0.06))))}), ({ Arr* t84548 = array(3); spread(t84548, get(o_42383, NM(2185), SITE(53605))); t84548->push(s2_42382); spread(t84548, (truthy(({ const Value t84549 = m3_42381; !truthy(t84549) ? t84549 : Value(!truthy(get(m3_42381, NM(926), SITE(53606)))); })) ? listed({m3_42381}) : Value(array()))); Value{t84548}; }), get(o_42383, NM(533), SITE(53607)), get(z_42384, NM(450), SITE(53608)), ({ Arr* t84550 = array(3); spread(t84550, get(z_42384, NM(479), SITE(53609))); spread(t84550, (truthy(({ const Value t84551[] = {t_42380, A3_42373, B12_42374}; call(G.on10_5228, undefined, t84551, uint32_t(3)); })) ? listed({Value(function(w5893, "", 1, {f3_42367, d_42362}, 2))}) : Value(array()))); spread(t84550, get(o_42383, NM(359), SITE(53610))); Value{t84550}; })});
}
// function 164485
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42547 = num(c.fn->held_()[0]);  Value p2_42576 = c[0]; 
return ({ const Value t84876[] = {p2_42576, Value(h4_42547)}; call(G.lid5_5256, undefined, t84876, uint32_t(2)); });
}
// function 168924
Value w5988(const Call& c) { (void)c;   const double W8_42779 = num(c.fn->held_()[0]); const Value fat_42778 = c.fn->held_()[1]; const Value c2_42780 = c.fn->held_()[2]; const double lw_42781 = num(c.fn->held_()[3]); const Value f3_42773 = c.fn->held_()[4];  Value p3_42793 = c[0]; 
(void)({ const Value t85370 = p3_42793; ({ const Value t85371[] = {glue({TX(4690), Value(((-0.225) * W8_42779)), TX(3913), Value(((-0.27) * W8_42779)), TX(4691), Value(((-0.25) * W8_42779)), TX(4692), Value(((0.2 * W8_42779) + (0.1 * num(fat_42778)))), TX(1525), Value(((0.21 * W8_42779) + (0.13 * num(fat_42778)))), TX(4693), Value(((0.17 * W8_42779) + (0.06 * num(fat_42778)))), TX(4694), Value((0.15 * W8_42779)), TX(4695)}), c2_42780, Value(1.0), Value(lw_42781)}; invoke(t85370, NM(217), SITE(54279), t85371, uint32_t(4)); }); });
(void)({ const Value t85372 = p3_42793; ({ const Value t85373[] = {glue({TX(4690), Value(((-0.225) * W8_42779)), TX(3913), Value(((-0.27) * W8_42779)), TX(4691), Value(((-0.25) * W8_42779)), TX(4692), Value(((-0.12) * W8_42779)), TX(1525), Value(((-0.13) * W8_42779)), TX(4691), Value(((-0.09) * W8_42779)), TX(4696)}), TX(4697), Value(0.0)}; invoke(t85372, NM(217), SITE(54280), t85373, uint32_t(3)); }); });
if (!equal(get(f3_42773, NM(1288), SITE(54281)), c2_42780)) {
(void)({ const Value t85374 = p3_42793; ({ const Value t85375[] = {glue({TX(4698), Value(((0.18 * W8_42779) + (0.08 * num(fat_42778)))), TX(4699), Value(((0.18 * W8_42779) + (0.06 * num(fat_42778)))), TX(4700), Value((0.15 * W8_42779)), TX(4701)}), get(f3_42773, NM(1288), SITE(54282)), TX(4702), Value(0.003)}; invoke(t85374, NM(217), SITE(54283), t85375, uint32_t(4)); }); });
}
if (truthy(get(f3_42773, NM(2292), SITE(54284)))) {
(void)({ const Value t85376 = p3_42793; ({ const Value t85377[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42773, NM(2292), SITE(54285)), Value(0.022)}; invoke(t85376, NM(183), SITE(54286), t85377, uint32_t(3)); }); });
}
if (truthy(get(f3_42773, NM(653), SITE(54287)))) {
(void)({ const Value t85378 = p3_42793; ({ const Value t85379[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42773, NM(653), SITE(54288)), Value(1.0), Value(0.003)}; invoke(t85378, NM(221), SITE(54289), t85379, uint32_t(4)); }); });
}
return undefined;
}
// pedal 173169
Value f6044(Value el2_42988, Value key7_42989) { 
Box* id_42990 = box(null); Box* box10_42991 = box(Value(false));
Value set7_42992 = Value(function(w6045, "set7", 1, {key7_42989, el2_42988}, 2));

(void)({ const Value t86024 = el2_42988; ({ const Value t86025[] = {TX(4803), Value(function(w6047, "", 1, {Value(reinterpret_cast<uint64_t>(id_42990), 0), el2_42988, Value(reinterpret_cast<uint64_t>(box10_42991), 0), key7_42989, set7_42992}, 2))}; invoke(t86024, NM(2351), SITE(54954), t86025, uint32_t(2)); }); });
(void)({ const Value t86026 = el2_42988; ({ const Value t86027[] = {TX(4804), Value(function(w6048, "", 1, {Value(reinterpret_cast<uint64_t>(id_42990), 0), el2_42988, key7_42989, Value(reinterpret_cast<uint64_t>(box10_42991), 0), set7_42992}, 2))}; invoke(t86026, NM(2351), SITE(54955), t86027, uint32_t(2)); }); });
for (Walk t86028(listed({TX(4805), TX(4806), TX(4807)})); t86028.next();) { Value n3_43002 = t86028.now();
(void)({ const Value t86029 = el2_42988; ({ const Value t86030[] = {n3_43002, Value(function(w6049, "", 1, {Value(reinterpret_cast<uint64_t>(id_42990), 0), key7_42989, set7_42992, el2_42988}, 2))}; invoke(t86029, NM(2351), SITE(54956), t86030, uint32_t(2)); }); });
}
return set7_42992;
}
// look6 174048
Value f6058() { Globals& G = *now_; 
(void)({ const Value t86182 = get(G.body2_5553, NM(18), SITE(55122)); ({ const Value t86183[] = {TX(4737), Value(!truthy(get(get(G.S36_5579, NM(1032), SITE(55123)), NM(64), SITE(55124))))}; invoke(t86182, NM(19), SITE(55125), t86183, uint32_t(2)); }); });
(void)({ const Value t86184[] = {get(G.S36_5579, NM(1032), SITE(55126))}; call(G.speedSet_270, undefined, t86184, uint32_t(1)); });
(void)({ const Value t86185 = get(G.strip4_5571, NM(1983), SITE(55127)); ({ const Value t86186[] = {made(SHAPE(1063), {get(get(G.S36_5579, NM(1032), SITE(55128)), NM(2364), SITE(55129))})}; invoke(t86185, NM(2365), SITE(55130), t86186, uint32_t(1)); }); });
(void)({ const Value t86187 = get(G.tour_5823, NM(1983), SITE(55131)); ({ const Value t86188[] = {made(SHAPE(1063), {get(get(G.S36_5579, NM(1032), SITE(55132)), NM(2364), SITE(55133))})}; invoke(t86187, NM(2365), SITE(55134), t86188, uint32_t(1)); }); });
(void)({ const Value t86189 = get(G.stage_5572, NM(1983), SITE(55135)); ({ const Value t86190[] = {made(SHAPE(1063), {get(get(G.S36_5579, NM(1032), SITE(55136)), NM(2364), SITE(55137))})}; invoke(t86189, NM(2365), SITE(55138), t86190, uint32_t(1)); }); });
(void)({ const Value t86191 = G.U_21; ({ const Value t86192[] = {get(get(G.S36_5579, NM(1032), SITE(55139)), NM(863), SITE(55140)), ({ Value t86193 = G.cars5_5557; element(t86193, get(G.S36_5579, NM(110), SITE(55141))); })}; invoke(t86191, NM(179), SITE(55142), t86192, uint32_t(2)); }); });
(void)({ Value t86195 = G.tach_5565; ({ const bool t86194 = !!truthy(get(get(G.S36_5579, NM(1032), SITE(55143)), NM(107), SITE(55144))); set(t86195, NM(107), Value(t86194), SITE(55145)); t86194; }); });
(void)({ Value t86202 = G.tach_5565; ({ const Value t86201 = ({ const Value t86200 = ({ Value t86197; t86197 = ({ const Value t86199 = ({ Value t86198 = G.EXTRA_136; element(t86198, (num(get(get(G.S36_5579, NM(1032), SITE(55146)), NM(2049), SITE(55147))) - 1.0)); }); if (t86199.none()) goto L86196; get(t86199, NM(49), SITE(55148)); }); L86196: t86197; }); truthy(t86200) ? t86200 : null; }); set(t86202, NM(562), t86201, SITE(55149)); t86201; }); });
(void)({ const Value t86203 = get(G.body2_5553, NM(18), SITE(55150)); ({ const Value t86204[] = {TX(4824), Value(!!truthy(get(get(G.S36_5579, NM(2357), SITE(55151)), NM(12), SITE(55152))))}; invoke(t86203, NM(19), SITE(55153), t86204, uint32_t(2)); }); });
(void)({ const Value t86205 = get(G.body2_5553, NM(18), SITE(55154)); ({ const Value t86206[] = {TX(678), Value(!!truthy(get(get(G.S36_5579, NM(2357), SITE(55155)), NM(197), SITE(55156))))}; invoke(t86205, NM(19), SITE(55157), t86206, uint32_t(2)); }); });
(void)({ Value t86208 = get(G.body2_5553, NM(2359), SITE(55160)); ({ const Value t86207 = get(get(G.S36_5579, NM(2357), SITE(55158)), NM(428), SITE(55159)); set(t86208, NM(428), t86207, SITE(55161)); t86207; }); });
(void)({ Value t86210 = G.mini_5567; ({ const Value t86209 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86210, NM(2309), t86209, SITE(55162)); t86209; }); });
(void)({ const Value t86211 = get(G.body2_5553, NM(22), SITE(55163)); ({ const Value t86212[] = {TX(4825), ({ Value t86213 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86213, get(get(G.S36_5579, NM(2357), SITE(55164)), NM(177), SITE(55165))); })}; invoke(t86211, NM(23), SITE(55166), t86212, uint32_t(2)); }); });
(void)({ const Value t86214 = get(G.body2_5553, NM(22), SITE(55167)); ({ const Value t86215[] = {TX(4826), ({ Value t86216 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86216, get(get(G.S36_5579, NM(2357), SITE(55168)), NM(299), SITE(55169))); })}; invoke(t86214, NM(23), SITE(55170), t86215, uint32_t(2)); }); });
(void)({ Value t86218 = get(G.body2_5553, NM(2359), SITE(55173)); ({ const Value t86217 = get(get(G.S36_5579, NM(2357), SITE(55171)), NM(299), SITE(55172)); set(t86218, NM(299), t86217, SITE(55174)); t86217; }); });
(void)({ Value t86220 = get(G.body2_5553, NM(2359), SITE(55177)); ({ const Value t86219 = get(get(G.S36_5579, NM(2357), SITE(55175)), NM(177), SITE(55176)); set(t86220, NM(177), t86219, SITE(55178)); t86219; }); });
if (truthy(get(G.S36_5579, NM(928), SITE(55179)))) {
{
for (Walk t86221(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568})); t86221.next();) { Value g_43027 = t86221.now();
(void)({ const Value t86222 = g_43027; ({ const Value t86223[] = {get(G.S36_5579, NM(928), SITE(55180)), get(get(get(G.S36_5579, NM(928), SITE(55181)), NM(2112), SITE(55182)), NM(1840), SITE(55183))}; invoke(t86222, NM(2310), SITE(55184), t86223, uint32_t(2)); }); });
}
(void)({ Value t86225 = G.chan_5566; ({ const Value t86224 = (truthy(get(get(G.mini_5567, NM(77), SITE(55186)), NM(4), SITE(55187))) ? get(G.mini_5567, NM(442), SITE(55185)) : null); set(t86225, NM(2311), t86224, SITE(55188)); t86224; }); });
}
}
return undefined;
}
Value w6058(const Call& c) { (void)c;  return Value(f6058()); }
// callCareer 174705
Value f6074(Value g_43049, Value i_43050, Value j_43051) { Globals& G = *now_; 
if (truthy(g_43049)) {
return ({ const Value t86436 = G.pa_5561; ({ const Value t86437[] = {({ const Value t86438 = element(G.CRANK_5830, g_43049); !t86438.none() ? t86438 : Value(1.0); }), Value(0.3), g_43049}; invoke(t86436, NM(965), SITE(55380), t86437, uint32_t(3)); }); });
}
if (looseEqual(i_43050, null)) {
return undefined;
}
(void)({ const Value t86439 = G.pa_5561; ({ const Value t86440[] = {Value(1.0), Value(0.4), TX(26), add(TX(2518), ({ const Value t86441[] = {i_43050}; call(G.engineOf_88, undefined, t86441, uint32_t(1)); }))}; invoke(t86439, NM(965), SITE(55381), t86440, uint32_t(4)); }); });
if (!looseEqual(j_43051, null)) {
(void)({ const Value t86442 = G.pa_5561; ({ const Value t86443[] = {Value(1.0), Value(0.3), TX(4797), add(TX(2518), ({ const Value t86444[] = {j_43051}; call(G.engineOf_88, undefined, t86444, uint32_t(1)); }))}; invoke(t86442, NM(965), SITE(55382), t86443, uint32_t(4)); }); });
}
return undefined;
}
Value w6074(const Call& c) { (void)c;  return Value(f6074(c[0], c[1], c[2])); }
// chief 24
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_192;
}
// function 429
Value w6154(const Call& c) { (void)c;   const Value a2_43272 = c.fn->held_()[0]; Box* l_43270 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43273 = c[0]; Value i_43274 = c[1]; 
if (equal(q2_43273, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43275 = ({ const Value t87743 = element(a2_43272, (num(i_43274) - 1.0)); !t87743.none() ? t87743 : q2_43273; }); Value r_43276 = ({ const Value t87744 = element(a2_43272, add(i_43274, Value(1.0))); !t87744.none() ? t87744 : q2_43273; });
(void)({ Value t87746 = l_43270->v; ({ const double t87745 = (num(add(add(p_43275, Value((2.0 * num(q2_43273)))), r_43276)) / 4.0); put(t87746, i_43274, Value(t87745)); t87745; }); });
return undefined;
}
// flanks 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;     Value w_43389 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57092))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87976[] = {w_43389}; call(G.flank_69, undefined, t87976, uint32_t(1)); }), (truthy(({ const Value t87978 = get(G.low_60, NM(2362), SITE(57091)); !truthy(t87978) ? t87978 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t87977[] = {w_43389}; call(G.flank_69, undefined, t87977, uint32_t(1)); }))}));
}
// function 690
Value w6198(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43411 = c[0]; Value b_43412 = c[1]; 
return Value(({ Value t88038 = ({ const Value t88034 = G.GROUPED_78; ({ const Value t88035[] = {a2_43411}; invoke(t88034, NM(357), SITE(57146), t88035, uint32_t(1)); }); }); (num(t88038) - num(({ const Value t88036 = G.GROUPED_78; ({ const Value t88037[] = {b_43412}; invoke(t88036, NM(357), SITE(57147), t88037, uint32_t(1)); }); }))); }));
}
// function 953
Value w6235(const Call& c) { (void)c;     Value d_43604 = c[0]; 
return get(d_43604, NM(1), SITE(57498));
}
// max 1288
Value w6278(const Call& c) { (void)c;     Value r_43858 = c[0]; 
return Value(((std::ceil(((num(r_43858) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// wood 4196
Value w6488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45293 = c[0]; Value t_45294 = c[1]; Value w_45295 = c[2]; Value h4_45296 = c[3]; Value r_45297 = c[4]; Value dark5_45298 = c[5]; Value light4_45299 = c[6]; Value t92250 = c[7]; if (t92250.undef()) t92250 = Value(5.0); Value seed2_45300 = t92250; 
Value x_45301 = get(self, NM(7), SITE(59798));
(void)({ const Value t92251 = self; ({ const Value t92252[] = {l_45293, t_45294, w_45295, h4_45296, r_45297, ({ const Value t92253 = self; ({ const Value t92254[] = {l_45293, t_45294, add(l_45293, Value((num(w_45295) * 0.3))), add(t_45294, h4_45296), light4_45299, dark5_45298, light4_45299, dark5_45298}; invoke(t92253, NM(1060), SITE(59799), t92254, uint32_t(8)); }); })}; invoke(t92251, NM(82), SITE(59800), t92252, uint32_t(6)); }); });
(void)({ const Value t92255 = x_45301; invoke(t92255, NM(31), SITE(59801), nullptr, uint32_t(0)); });
(void)({ const Value t92256 = x_45301; invoke(t92256, NM(290), SITE(59802), nullptr, uint32_t(0)); });
Box* s2_45302 = box(seed2_45300);

{ double i_45304 = 0.0;
for (; (i_45304 < 46.0); (i_45304 = (i_45304 + 1.0))) {
{
Value y_45305 = add(t_45294, Value(((num(h4_45296) * i_45304) / 45.0))); double a2_45306 = (2.0 + (f6489(s2_45302) * 5.0)); double f3_45307 = (0.02 + (f6489(s2_45302) * 0.03)); double p_45308 = (f6489(s2_45302) * 9.0);
(void)({ const Value t92258 = (truthy(double(i32(i_45304) & i32(1.0))) ? TX(5765) : TX(5766)); set(x_45301, NM(158), t92258, SITE(59803)); t92258; });
(void)({ const double t92259 = (0.5 + (f6489(s2_45302) * 1.6)); set(x_45301, NM(162), Value(t92259), SITE(59804)); t92259; });
(void)({ const Value t92260 = x_45301; invoke(t92260, NM(159), SITE(59805), nullptr, uint32_t(0)); });
{ Value q2_45309 = l_45293;
for (; ({ Value t92262 = q2_45309; less(t92262, add(l_45293, w_45295), 2); }); (void)(q2_45309 = add(q2_45309, Value(5.0)))) {
(void)({ const Value t92263 = x_45301; ({ const Value t92264[] = {q2_45309, ({ Value t92265 = add(y_45305, Value((std::sin(((num(q2_45309) * f3_45307) + p_45308)) * a2_45306))); add(t92265, Value(((std::sin((((num(q2_45309) * f3_45307) * 2.7) + (p_45308 * 2.0))) * a2_45306) * 0.4))); })}; invoke(t92263, NM(165), SITE(59806), t92264, uint32_t(2)); }); });
} }
(void)({ const Value t92266 = x_45301; invoke(t92266, NM(163), SITE(59807), nullptr, uint32_t(0)); });
}
} }
{ double i_45310 = 0.0;
for (; (i_45310 < 9.0); (i_45310 = (i_45310 + 1.0))) {
{
Value px3_45311 = add(l_45293, Value((f6489(s2_45302) * num(w_45295)))); Value py2_45312 = add(t_45294, Value((f6489(s2_45302) * num(h4_45296)))); double q2_45313 = (2.0 + (f6489(s2_45302) * 4.0));
{ double j_45314 = 3.0;
for (; (j_45314 > 0.0); (j_45314 = (j_45314 - 1.0))) {
(void)({ const Value t92269 = self; ({ const Value t92270[] = {px3_45311, py2_45312, Value(((q2_45313 * j_45314) * 0.7)), Value(0.8), glue({TX(5767), Value((0.5 - (j_45314 * 0.1))), TX(21)})}; invoke(t92269, NM(47), SITE(59808), t92270, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92271 = x_45301; invoke(t92271, NM(38), SITE(59809), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 4398
Value w6510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45449 = c[0]; Value k_45450 = c[1]; Value n3_45451 = c[2]; Value f3_45452 = c[3]; 
(void)({ const Value t92565[] = {x_45449, k_45450}; superCall(self, c.fn, t92565, uint32_t(2), fresh); });
(void)({ const Value t92566 = n3_45451; set(self, NM(115), t92566, SITE(60012)); t92566; });
(void)({ const Value t92567 = f3_45452; set(self, NM(181), t92567, SITE(60013)); t92567; });
(void)({ const bool t92568 = true; set(self, NM(204), Value(t92568), SITE(60014)); t92568; });
return self;
}
// c 4404
Value w6511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45453 = c[0]; 
Value h4_45454 = ({ const Value t92569[] = {q2_45453}; call(G.hue_109, undefined, t92569, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60016))) || less(get(h4_45454, NM(77), SITE(60017)), Value(0.26), 1)) || less(get(h4_45454, NM(183), SITE(60018)), Value(0.3), 0)) ? q2_45453 : ({ const Value t92570[] = {q2_45453, get(self, NM(115), SITE(60015)), Value(0.82)}; call(G.toward_112, undefined, t92570, uint32_t(3)); }));
}
// function 4649
Value w6550(const Call& c) { (void)c;     Value q2_45591 = c[0]; Value i_45592 = c[1]; 
return Value((num(q2_45591) * (truthy(double(i32(num(i_45592)) & i32(1.0))) ? 0.965 : 0.975)));
}
// q2 5763
Value w6639(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46078 = c.fn->held_()[0];  Value i_46084 = c[0]; Value f3_46085 = c[1]; 
return ({ const Value t94620 = p_46078; ({ Arr* t94621 = array(5); spread(t94621, element(get(self, NM(200), SITE(61309)), i_46084)); t94621->push(Value((-120.0))); t94621->push(Value(120.0)); t94621->push(f3_46085); t94621->push(TX(5616)); const Value t94621r = invoke(t94620, NM(2509), SITE(61310), t94621->a, uint32_t(t94621->n)); keep(t94621); t94621r; }); });
}
// squat 6454
Value w6717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95568 = less(get(get(self, NM(77), SITE(61951)), NM(182), SITE(61952)), Value(140.0), 0); t95568 ? Value(t95568) : ({ const Value t95567 = ({ const bool t95566 = !truthy(get(self, NM(30), SITE(61953))); !t95566 ? Value(t95566) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95567) ? t95567 : Value(!truthy(get(G.EYE_73, NM(1781), SITE(61954)))); }); });
}
// lamp8 6819
Value f6748(Value px3_46611, double r_46612, Value c2_46613, Value lit7_46614, Value x_46593, Value y_46604) { Globals& G = *now_; 
if (truthy(lit7_46614)) {
{
(void)({ const double t96118 = 0.22; set(x_46593, NM(45), Value(t96118), SITE(62581)); t96118; });
(void)({ const Value t96119 = c2_46613; set(x_46593, NM(25), t96119, SITE(62582)); t96119; });
(void)({ const Value t96120 = x_46593; invoke(t96120, NM(159), SITE(62583), nullptr, uint32_t(0)); });
(void)({ const Value t96121 = x_46593; ({ const Value t96122[] = {px3_46611, y_46604, Value((r_46612 * 1.5)), Value(0.0), Value(G.TAU2_95)}; invoke(t96121, NM(175), SITE(62584), t96122, uint32_t(5)); }); });
(void)({ const Value t96123 = x_46593; invoke(t96123, NM(161), SITE(62585), nullptr, uint32_t(0)); });
(void)({ const double t96124 = 1.0; set(x_46593, NM(45), Value(t96124), SITE(62586)); t96124; });
}
}
(void)({ const Value t96125 = (truthy(lit7_46614) ? c2_46613 : TX(235)); set(x_46593, NM(25), t96125, SITE(62587)); t96125; });
(void)({ const Value t96126 = x_46593; invoke(t96126, NM(159), SITE(62588), nullptr, uint32_t(0)); });
(void)({ const Value t96127 = x_46593; ({ const Value t96128[] = {px3_46611, y_46604, Value(r_46612), Value(0.0), Value(G.TAU2_95)}; invoke(t96127, NM(175), SITE(62589), t96128, uint32_t(5)); }); });
(void)({ const Value t96129 = x_46593; invoke(t96129, NM(161), SITE(62590), nullptr, uint32_t(0)); });
(void)({ const Value t96130 = (truthy(lit7_46614) ? c2_46613 : TX(5270)); set(x_46593, NM(158), t96130, SITE(62591)); t96130; });
(void)({ const double t96131 = 1.0; set(x_46593, NM(162), Value(t96131), SITE(62592)); t96131; });
(void)({ const Value t96132 = x_46593; invoke(t96132, NM(163), SITE(62593), nullptr, uint32_t(0)); });
return undefined;
}
// rad 6880
Value w6752(const Call& c) { (void)c;     Value d_46632 = c[0]; 
return Value((((num(d_46632) - 90.0) * M_PI) / 180.0));
}
// v 6915
Value w6763(const Call& c) { (void)c;     Value t_46651 = c[0]; 
return ({ const Value t96189 = get(t_46651, NM(2476), SITE(62626)); truthy(t96189) ? t96189 : Value(0.0); });
}
// r1 7982
Value w6885(const Call& c) { (void)c;     Value v_47252 = c[0]; 
return Value((Jround((num(v_47252) * 10.0)) / 10.0));
}
// blend2 8459
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47447 = c[0]; Value b_47448 = c[1]; Value t_47449 = c[2]; 
if ((equal(a2_47447, b_47448) || less(t_47449, Value(0.0), 2))) {
return a2_47447;
}
if (less(t_47449, Value(1.0), 3)) {
return b_47448;
}
Value o_47450 = made(SHAPE(1214), {(less(t_47449, Value(0.5), 0) ? get(a2_47447, NM(49), SITE(64413)) : get(b_47448, NM(49), SITE(64414))), get(a2_47447, NM(49), SITE(64415)), get(b_47448, NM(49), SITE(64416)), t_47449});
for (Walk t98098(G.FIELDS_232); t98098.next();) { Value k_47451 = t98098.now();
(void)({ const Value t98100 = ({ const Value t98099[] = {element(a2_47447, k_47451), element(b_47448, k_47451), t_47449}; call(G.mix3_221, undefined, t98099, uint32_t(3)); }); put(o_47450, k_47451, t98100); t98100; });
}
return o_47450;
}
// road 8843
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47596 = c[0]; 
(void)({ const Value t98470 = K_47596; set(self, NM(986), t98470, SITE(64695)); t98470; });
Value q2_47597 = ({ const Value t98471[] = {Value(std::fabs(num(get(K_47596, NM(167), SITE(64696))))), Value(6.0), Value(26.0)}; call(G.ease_223, undefined, t98471, uint32_t(3)); });
if ((!truthy(get(self, NM(1455), SITE(64697))) || less(q2_47597, Value(0.02), 0))) {
return undefined;
}
const Value t98472 = K_47596; needObject(t98472); Value c2_47598 = get(t98472, NM(128), SITE(64698)); Value PX_47599 = get(t98472, NM(296), SITE(64699)); Value PY_47600 = get(t98472, NM(297), SITE(64700)); Value world_47601 = get(t98472, NM(119), SITE(64701)); Value X02_47602 = get(t98472, NM(117), SITE(64702)); Value X12_47603 = get(t98472, NM(118), SITE(64703)); Value css12_47604 = get(t98472, NM(233), SITE(64704)); Value mixc16_47605 = get(t98472, NM(234), SITE(64705)); Value L3_47606 = get(t98472, NM(171), SITE(64706)); Value s0_47607 = get(t98472, NM(77), SITE(64707)); double sm_47608 = (std::fabs(num(get(K_47596, NM(167), SITE(64708)))) * 0.034); Value q0_47609 = ({ const Value t98473 = world_47601; ({ const Value t98474[] = {s0_47607}; invoke(t98473, NM(116), SITE(64709), t98474, uint32_t(1)); }); }); Value Z6_47610 = ({ const Value t98475 = G.STREAKS_262; ({ const Value t98476[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98479 = ({ const Value t98477[] = {q0_47609, Value(1.0)}; call(G.lanesOf_239, undefined, t98477, uint32_t(2)); }); add(t98479, ({ const Value t98478[] = {q0_47609, Value((-1.0))}; call(G.lanesOf_239, undefined, t98478, uint32_t(2)); })); }))))))}; invoke(t98475, NM(211), SITE(64710), t98476, uint32_t(2)); }); });
for (Walk t98480(listed({Value(0.0), Value(1.0)})); t98480.next();) { Value two7_47611 = t98480.now();
{
(void)({ const Value t98481 = c2_47598; invoke(t98481, NM(159), SITE(64711), nullptr, uint32_t(0)); });
{ Value e_47612 = two7_47611;
for (; ({ Value t98483 = e_47612; less(t98483, lengthOf(Z6_47610, SITE(64712)), 0); }); (void)(e_47612 = add(e_47612, Value(2.0)))) {
{
const Value t98484 = listOf(element(Z6_47610, e_47612)); Value lane3_47613 = element(t98484, 0.0); Value side7_47614 = element(t98484, 1.0); double gap3_47615 = (9.0 + (3.0 * num(e_47612))); Value n__47616 = ({ const Value t98485[] = {q0_47609, Value(1.0)}; call(G.lanesOf_239, undefined, t98485, uint32_t(2)); });
{ double i_47617 = std::floor(((num(X02_47602) - 4.0) / gap3_47615));
for (; ({ double t98487 = (i_47617 * gap3_47615); less(Value(t98487), add(X12_47603, Value(4.0)), 0); }); (i_47617 = (i_47617 + 1.0))) {
{
Value r_47618 = ({ const Value t98488[] = {get(world_47601, NM(106), SITE(64713)), add(Value(1500.0), e_47612), Value(i_47617)}; call(G.hash_224, undefined, t98488, uint32_t(3)); });
if (less(r_47618, Value(0.72), 1)) {
continue;
}
double X_47619 = (({ double t98489 = i_47617; (t98489 + (num(r_47618) / 0.72)); }) * gap3_47615); Value z_47620 = ({ const Value t98490[] = {({ const Value t98491 = world_47601; ({ const Value t98492[] = {Value(X_47619)}; invoke(t98491, NM(116), SITE(64714), t98492, uint32_t(1)); }); }), lane3_47613, side7_47614, n__47616}; call(G.streak_263, undefined, t98490, uint32_t(4)); }); double l_47621 = (0.25 + (sm_47608 * (0.6 + (0.72 * num(({ const Value t98493[] = {get(world_47601, NM(106), SITE(64715)), add(Value(1510.0), e_47612), Value(i_47617)}; call(G.hash_224, undefined, t98493, uint32_t(3)); })))))); Value a2_47622 = ({ const Value t98494[] = {Value((X_47619 - l_47621)), z_47620}; call(PX_47599, undefined, t98494, uint32_t(2)); }); Value b_47623 = ({ const Value t98495[] = {Value((X_47619 + l_47621)), z_47620}; call(PX_47599, undefined, t98495, uint32_t(2)); });
if ((less(b_47623, get(get(K_47596, NM(82), SITE(64716)), NM(7), SITE(64717)), 0) || less(a2_47622, get(K_47596, NM(300), SITE(64718)), 1))) {
continue;
}
(void)({ const Value t98496 = c2_47598; ({ const Value t98497[] = {a2_47622, ({ const Value t98498[] = {({ const Value t98499 = world_47601; ({ const Value t98500[] = {Value((X_47619 - l_47621))}; invoke(t98499, NM(40), SITE(64719), t98500, uint32_t(1)); }); }), z_47620}; call(PY_47600, undefined, t98498, uint32_t(2)); })}; invoke(t98496, NM(166), SITE(64720), t98497, uint32_t(2)); }); });
(void)({ const Value t98501 = c2_47598; ({ const Value t98502[] = {b_47623, ({ const Value t98503[] = {({ const Value t98504 = world_47601; ({ const Value t98505[] = {Value((X_47619 + l_47621))}; invoke(t98504, NM(40), SITE(64721), t98505, uint32_t(1)); }); }), z_47620}; call(PY_47600, undefined, t98503, uint32_t(2)); })}; invoke(t98501, NM(165), SITE(64722), t98502, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98509 = ({ const Value t98506[] = {(truthy(two7_47611) ? ({ const Value t98507[] = {get(L3_47606, NM(48), SITE(64723)), G.WHITE_261, Value((0.3 * num(get(L3_47606, NM(263), SITE(64724)))))}; call(mixc16_47605, undefined, t98507, uint32_t(3)); }) : G.BLACK_260), Value(({ double t98508 = ((truthy(two7_47611) ? 0.13 : 0.3) * num(q2_47597)); (t98508 * (0.45 + (0.55 * Jmax(num(get(L3_47606, NM(263), SITE(64725))), 0.3)))); }))}; call(css12_47604, undefined, t98506, uint32_t(2)); }); set(c2_47598, NM(158), t98509, SITE(64726)); t98509; });
(void)({ const double t98510 = 1.1; set(c2_47598, NM(162), Value(t98510), SITE(64727)); t98510; });
(void)({ const Value t98511 = c2_47598; invoke(t98511, NM(163), SITE(64728), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98512 = self; ({ const Value t98513[] = {K_47596, q2_47597}; invoke(t98512, NM(2646), SITE(64729), t98513, uint32_t(2)); }); });
return undefined;
}
// open 8887
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47642 = c[0]; Value X_47643 = c[1]; 
for (Walk t98550(get(K_47642, NM(197), SITE(64764))); t98550.next();) { Value i_47644 = t98550.now();
if ((equal(get(i_47644, NM(56), SITE(64771)), TX(40)) ? (std::fabs((num(X_47643) - num(get(i_47644, NM(77), SITE(64765))))) < 170.0) : ((((({ Value t98551 = get(i_47644, NM(75), SITE(64766)); !equal(t98551, ({ 0.0; undefined; })); }) && !equal(get(i_47644, NM(56), SITE(64767)), TX(176))) && !equal(get(i_47644, NM(56), SITE(64768)), TX(172))) && less(X_47643, Value((num(get(i_47644, NM(77), SITE(64769))) - 14.0)), 1)) && less(X_47643, add(get(i_47644, NM(75), SITE(64770)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// line 8902
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47660 = c[0]; Value css12_47661 = c[1]; Value x_47662 = c[2]; Value y_47663 = c[3]; Value l_47664 = c[4]; Value col_47665 = c[5]; Value a2_47666 = c[6]; Value w_47667 = c[7]; 
Value g_47668 = ({ const Value t98569 = c2_47660; ({ const Value t98570[] = {x_47662, Value(0.0), add(x_47662, l_47664), Value(0.0)}; invoke(t98569, NM(265), SITE(64801), t98570, uint32_t(4)); }); });
(void)({ const Value t98571 = g_47668; ({ const Value t98572[] = {Value(0.0), ({ const Value t98573[] = {col_47665, a2_47666}; call(css12_47661, undefined, t98573, uint32_t(2)); })}; invoke(t98571, NM(43), SITE(64802), t98572, uint32_t(2)); }); });
(void)({ const Value t98574 = g_47668; ({ const Value t98575[] = {Value(0.35), ({ const Value t98576[] = {col_47665, Value((num(a2_47666) * 0.42))}; call(css12_47661, undefined, t98576, uint32_t(2)); })}; invoke(t98574, NM(43), SITE(64803), t98575, uint32_t(2)); }); });
(void)({ const Value t98577 = g_47668; ({ const Value t98578[] = {Value(1.0), ({ const Value t98579[] = {col_47665, Value(0.0)}; call(css12_47661, undefined, t98579, uint32_t(2)); })}; invoke(t98577, NM(43), SITE(64804), t98578, uint32_t(2)); }); });
(void)({ const Value t98580 = g_47668; set(c2_47660, NM(25), t98580, SITE(64805)); t98580; });
(void)({ const Value t98581 = c2_47660; invoke(t98581, NM(159), SITE(64806), nullptr, uint32_t(0)); });
(void)({ const Value t98582 = c2_47660; ({ const Value t98583[] = {x_47662, Value((num(y_47663) - (num(w_47667) / 2.0)))}; invoke(t98582, NM(166), SITE(64807), t98583, uint32_t(2)); }); });
(void)({ const Value t98584 = c2_47660; ({ const Value t98585[] = {add(x_47662, l_47664), Value((num(y_47663) - (num(w_47667) * 0.2)))}; invoke(t98584, NM(165), SITE(64808), t98585, uint32_t(2)); }); });
(void)({ const Value t98586 = c2_47660; ({ const Value t98587[] = {add(x_47662, l_47664), add(y_47663, Value((num(w_47667) * 0.2)))}; invoke(t98586, NM(165), SITE(64809), t98587, uint32_t(2)); }); });
(void)({ const Value t98588 = c2_47660; ({ const Value t98589[] = {x_47662, add(y_47663, Value((num(w_47667) / 2.0)))}; invoke(t98588, NM(165), SITE(64810), t98589, uint32_t(2)); }); });
(void)({ const Value t98590 = c2_47660; invoke(t98590, NM(161), SITE(64811), nullptr, uint32_t(0)); });
return undefined;
}
// near 8963
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47720 = c[0]; 
const Value t98667 = K_47720; needObject(t98667); Value c2_47721 = get(t98667, NM(128), SITE(64880)); Value f3_47722 = get(t98667, NM(181), SITE(64881)); Value dz_47723 = get(t98667, NM(285), SITE(64882)); Value PX_47724 = get(t98667, NM(296), SITE(64883)); Value PY_47725 = get(t98667, NM(297), SITE(64884)); Value world_47726 = get(t98667, NM(119), SITE(64885)); Value s2_47727 = get(t98667, NM(77), SITE(64886)); Value L3_47728 = get(t98667, NM(171), SITE(64887)); Value css12_47729 = get(t98667, NM(233), SITE(64888)); Value mixc16_47730 = get(t98667, NM(234), SITE(64889)); Value bot_47731 = get(t98667, NM(294), SITE(64890)); Value box10_47732 = get(t98667, NM(82), SITE(64891)); Value right_47733 = get(t98667, NM(300), SITE(64892)); Value here3_47734 = get(t98667, NM(120), SITE(64893)); double v_47735 = std::fabs(num(get(K_47720, NM(167), SITE(64894)))); Value q2_47736 = ({ const Value t98668[] = {Value(v_47735), Value(9.0), Value(26.0)}; call(G.ease_223, undefined, t98668, uint32_t(3)); });
if ((v_47735 > 14.0)) {
(void)({ const Value t98669 = self; ({ const Value t98670[] = {K_47720, Value(({ Value t98672 = get(K_47720, NM(844), SITE(64895)); (num(t98672) - (({ double t98671 = Jsign(num(get(K_47720, NM(1400), SITE(64896)))); (t98671 * num(get(K_47720, NM(58), SITE(64897)))); }) * 0.5)); })), get(K_47720, NM(1400), SITE(64898)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t98669, NM(2647), SITE(64899), t98670, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(183), SITE(64900)), SITE(64901)))) {
{ double n3_47748 = 0.0;
for (; (n3_47748 < 3.0); (n3_47748 = (n3_47748 + 1.0))) {
{
(void)({ const Value t98674 = c2_47721; invoke(t98674, NM(159), SITE(64902), nullptr, uint32_t(0)); });
bool any2_47749 = false;
for (Walk t98675(get(self, NM(183), SITE(64903))); t98675.next();) { Value l_47750 = t98675.now();
{
if (({ Value t98676 = get(l_47750, NM(128), SITE(64904)); !equal(t98676, Value(n3_47748)); })) {
continue;
}
double m3_47751 = (num(f3_47722) / num(add(get(l_47750, NM(108), SITE(64905)), dz_47723))); Value x_47752 = ({ const Value t98677[] = {get(l_47750, NM(83), SITE(64906)), get(l_47750, NM(108), SITE(64907))}; call(PX_47724, undefined, t98677, uint32_t(2)); }); Value y_47753 = ({ const Value t98678[] = {({ Value t98681 = ({ const Value t98679 = world_47726; ({ const Value t98680[] = {get(l_47750, NM(83), SITE(64908))}; invoke(t98679, NM(40), SITE(64909), t98680, uint32_t(1)); }); }); add(t98681, get(l_47750, NM(200), SITE(64910))); }), get(l_47750, NM(108), SITE(64911))}; call(PY_47725, undefined, t98678, uint32_t(2)); }); double r_47754 = ({ double t98683 = ((0.11 * m3_47751) * Jmin(1.0, (num(get(l_47750, NM(122), SITE(64912))) * 6.0))); (t98683 * Jmin(1.0, (({ Value t98682 = get(l_47750, NM(75), SITE(64913)); (num(t98682) - num(get(l_47750, NM(122), SITE(64914)))); }) * 3.0))); }); double a2_47755 = (std::cos(num(get(l_47750, NM(95), SITE(64915)))) * r_47754); double b_47756 = ((std::sin((num(get(l_47750, NM(95), SITE(64916))) * 0.7)) * r_47754) * 0.8);
if ((less(x_47752, Value((num(get(box10_47732, NM(7), SITE(64917))) - 5.0)), 0) || less(x_47752, add(right_47733, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t98684 = c2_47721; ({ const Value t98685[] = {Value((num(x_47752) - a2_47755)), Value((num(y_47753) - b_47756))}; invoke(t98684, NM(166), SITE(64918), t98685, uint32_t(2)); }); });
(void)({ const Value t98686 = c2_47721; ({ const Value t98687[] = {add(x_47752, Value(a2_47755)), add(y_47753, Value(b_47756))}; invoke(t98686, NM(165), SITE(64919), t98687, uint32_t(2)); }); });
(void)(any2_47749 = true);
}
}
if (any2_47749) {
{
(void)({ const Value t98692 = ({ const Value t98688[] = {({ const Value t98689 = L3_47728; ({ const Value t98690[] = {({ Value t98691 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t98691, n3_47748); })}; invoke(t98689, NM(267), SITE(64920), t98690, uint32_t(1)); }); }), Value(0.9)}; call(css12_47729, undefined, t98688, uint32_t(2)); }); set(c2_47721, NM(158), t98692, SITE(64921)); t98692; });
(void)({ const double t98693 = 1.5; set(c2_47721, NM(162), Value(t98693), SITE(64922)); t98693; });
(void)({ const Value t98694 = c2_47721; invoke(t98694, NM(163), SITE(64923), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t98695 = (!truthy(get(self, NM(1455), SITE(64924))) || less(q2_47736, Value(0.02), 0)); t98695 ? Value(t98695) : get(here3_47734, NM(453), SITE(64925)); }))) {
return undefined;
}
Value RR_47737 = ({ Value t98696 = get(K_47720, NM(372), SITE(64926)); element(t98696, get(here3_47734, NM(376), SITE(64927))); });
if (truthy(({ const Value t98697 = get(RR_47737, NM(99), SITE(64928)); truthy(t98697) ? t98697 : Value((std::fabs((num(dz_47723) - num(get(self, NM(533), SITE(64929))))) > 0.5)); }))) {
return undefined;
}
double sm_47738 = (v_47735 * 0.03); Value open11_47739 = Value(function(w7005, "open11", 1, {K_47720, self}, 2)); double side7_47740 = (1.0 - (0.35 * num(get(K_47720, NM(332), SITE(64930)))));
Value leaf4_47741 = ({ const Value t98698 = K_47720; ({ const Value t98699[] = {({ const Value t98700 = L3_47728; ({ const Value t98701[] = {({ const Value t98702 = K_47720; ({ const Value t98703[] = {({ const Value t98706 = ({ const Value t98704 = K_47720; ({ const Value t98705[] = {get(RR_47737, NM(1404), SITE(64931))}; invoke(t98704, NM(937), SITE(64932), t98705, uint32_t(1)); }); }); truthy(t98706) ? t98706 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98702, NM(350), SITE(64933), t98703, uint32_t(1)); }); })}; invoke(t98700, NM(267), SITE(64934), t98701, uint32_t(1)); }); })}; invoke(t98698, NM(281), SITE(64935), t98699, uint32_t(1)); }); }); Value dark5_47742 = ({ const Value t98707[] = {leaf4_47741, G.BLACK_260, Value(0.34)}; call(mixc16_47730, undefined, t98707, uint32_t(3)); });
{ double e_47759 = 0.0;
for (; (e_47759 < 5.0); (e_47759 = (e_47759 + 1.0))) {
{
double z_47760 = (18.2 - (e_47759 * 2.1)); double m3_47761 = (num(f3_47722) / num(add(Value(z_47760), dz_47723))); Value y02_47762 = ({ const Value t98709[] = {({ const Value t98710 = world_47726; ({ const Value t98711[] = {s2_47727}; invoke(t98710, NM(40), SITE(64936), t98711, uint32_t(1)); }); }), Value(z_47760)}; call(PY_47725, undefined, t98709, uint32_t(2)); });
if (({ double t98712 = (num(y02_47762) - (0.5 * m3_47761)); less(Value(t98712), add(bot_47731, Value(3.0)), 1); })) {
break;
}
const Value t98713 = listOf(f7006(z_47760, s2_47727, PX_47724, box10_47732, dz_47723, f3_47722, right_47733)); Value a2_47763 = element(t98713, 0.0); Value b_47764 = element(t98713, 1.0); double gap3_47765 = (0.9 + (0.34 * e_47759));
(void)({ const Value t98714 = c2_47721; invoke(t98714, NM(159), SITE(64937), nullptr, uint32_t(0)); });
{ double i_47766 = std::floor(((num(a2_47763) - sm_47738) / gap3_47765));
for (; ({ double t98716 = i_47766; (t98716 <= ((num(b_47764) / gap3_47765) + 1.0)); }); (i_47766 = (i_47766 + 1.0))) {
{
Value r_47767 = ({ const Value t98717[] = {get(world_47726, NM(106), SITE(64938)), Value((1520.0 + e_47759)), Value(i_47766)}; call(G.hash_224, undefined, t98717, uint32_t(3)); });
if (less(r_47767, Value(0.7), 1)) {
continue;
}
double X_47768 = (({ double t98718 = i_47766; (t98718 + (num(r_47767) / 0.7)); }) * gap3_47765);
if ((!truthy(Jmod(i_47766, 9.0)) && !truthy(({ const Value t98719[] = {Value(X_47768)}; call(open11_47739, undefined, t98719, uint32_t(1)); })))) {
continue;
}
double y_47769 = ({ Value t98724 = ({ const Value t98720[] = {({ const Value t98721 = world_47726; ({ const Value t98722[] = {Value(X_47768)}; invoke(t98721, NM(40), SITE(64939), t98722, uint32_t(1)); }); }), Value(z_47760)}; call(PY_47725, undefined, t98720, uint32_t(2)); }); (num(t98724) - ((0.04 + (0.42 * num(({ const Value t98723[] = {get(world_47726, NM(106), SITE(64940)), Value((1526.0 + e_47759)), Value(i_47766)}; call(G.hash_224, undefined, t98723, uint32_t(3)); })))) * m3_47761)); }); double W8_47770 = (sm_47738 * (0.5 + (0.56 * num(({ const Value t98725[] = {get(world_47726, NM(106), SITE(64941)), Value((1523.0 + e_47759)), Value(i_47766)}; call(G.hash_224, undefined, t98725, uint32_t(3)); })))));
if (less(Value(y_47769), add(bot_47731, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t98726 = c2_47721; ({ const Value t98727[] = {({ const Value t98728[] = {Value((X_47768 - W8_47770)), Value(z_47760)}; call(PX_47724, undefined, t98728, uint32_t(2)); }), Value((y_47769 - (({ Value t98733 = ({ const Value t98729 = world_47726; ({ const Value t98730[] = {Value((X_47768 - W8_47770))}; invoke(t98729, NM(40), SITE(64942), t98730, uint32_t(1)); }); }); (num(t98733) - num(({ const Value t98731 = world_47726; ({ const Value t98732[] = {Value(X_47768)}; invoke(t98731, NM(40), SITE(64943), t98732, uint32_t(1)); }); }))); }) * m3_47761)))}; invoke(t98726, NM(166), SITE(64944), t98727, uint32_t(2)); }); });
(void)({ const Value t98734 = c2_47721; ({ const Value t98735[] = {({ const Value t98736[] = {Value((X_47768 + W8_47770)), Value(z_47760)}; call(PX_47724, undefined, t98736, uint32_t(2)); }), Value((y_47769 - (({ Value t98741 = ({ const Value t98737 = world_47726; ({ const Value t98738[] = {Value((X_47768 + W8_47770))}; invoke(t98737, NM(40), SITE(64945), t98738, uint32_t(1)); }); }); (num(t98741) - num(({ const Value t98739 = world_47726; ({ const Value t98740[] = {Value(X_47768)}; invoke(t98739, NM(40), SITE(64946), t98740, uint32_t(1)); }); }))); }) * m3_47761)))}; invoke(t98734, NM(165), SITE(64947), t98735, uint32_t(2)); }); });
}
} }
(void)({ const Value t98744 = ({ const Value t98742[] = {(truthy(double(i32(e_47759) & i32(1.0))) ? dark5_47742 : ({ const Value t98743[] = {leaf4_47741, G.WHITE_261, Value((0.1 * num(get(L3_47728, NM(263), SITE(64948)))))}; call(mixc16_47730, undefined, t98743, uint32_t(3)); })), Value(((0.55 * num(q2_47736)) * side7_47740))}; call(css12_47729, undefined, t98742, uint32_t(2)); }); set(c2_47721, NM(158), t98744, SITE(64949)); t98744; });
(void)({ const double t98745 = (1.3 + (0.35 * e_47759)); set(c2_47721, NM(162), Value(t98745), SITE(64950)); t98745; });
(void)({ const Value t98746 = c2_47721; invoke(t98746, NM(163), SITE(64951), nullptr, uint32_t(0)); });
}
} }
Value trees3_47744 = ({ const Value t98747 = get(RR_47737, NM(219), SITE(64952)); truthy(t98747) ? t98747 : Value(0.0); });
Value low9_47746 = ({ const Value t98748[] = {Value(v_47735), Value(18.0), Value(32.0)}; call(G.ease_223, undefined, t98748, uint32_t(3)); });
if (((((!truthy(get(get(world_47726, NM(78), SITE(64953)), NM(846), SITE(64954))) && !truthy(get(RR_47737, NM(478), SITE(64955)))) && !truthy(get(RR_47737, NM(1290), SITE(64956)))) && less(trees3_47744, Value(0.05), 1)) && less(low9_47746, Value(0.02), 1))) {
{
const Value t98749 = listOf(f7006(14.0, s2_47727, PX_47724, box10_47732, dz_47723, f3_47722, right_47733)); Value a2_47789 = element(t98749, 0.0); Value b_47790 = element(t98749, 1.0); double gap3_47791 = 19.0;
{ double i_47792 = std::floor((num(a2_47789) / gap3_47791));
for (; ({ double t98751 = i_47792; (t98751 <= (num(b_47790) / gap3_47791)); }); (i_47792 = (i_47792 + 1.0))) {
{
Value r_47793 = ({ const Value t98752[] = {get(world_47726, NM(106), SITE(64957)), Value(1532.0), Value(i_47792)}; call(G.hash_224, undefined, t98752, uint32_t(3)); });
if (less(r_47793, Value((0.1 + (0.6 * num(trees3_47744)))), 1)) {
continue;
}
(void)({ double t98759 = (num(({ double t98754 = i_47792; add(Value(t98754), ({ const Value t98753[] = {get(world_47726, NM(106), SITE(64958)), Value(1533.0), Value(i_47792)}; call(G.hash_224, undefined, t98753, uint32_t(3)); })); })) * gap3_47791); double t98760 = (13.5 + (3.5 * num(({ const Value t98755[] = {get(world_47726, NM(106), SITE(64959)), Value(1534.0), Value(i_47792)}; call(G.hash_224, undefined, t98755, uint32_t(3)); })))); double t98761 = (1.8 + (2.6 * num(({ const Value t98756[] = {get(world_47726, NM(106), SITE(64960)), Value(1535.0), Value(i_47792)}; call(G.hash_224, undefined, t98756, uint32_t(3)); })))); double t98762 = (0.7 + (0.9 * num(({ const Value t98757[] = {get(world_47726, NM(106), SITE(64961)), Value(1536.0), Value(i_47792)}; call(G.hash_224, undefined, t98757, uint32_t(3)); })))); Value t98763 = ({ const Value t98758[] = {leaf4_47741, G.BLACK_260, Value((0.16 + (0.22 * num(r_47793))))}; call(mixc16_47730, undefined, t98758, uint32_t(3)); }); f7007(t98759, t98760, t98761, t98762, t98763, true, Value((0.8 * num(low9_47746))), f3_47722, dz_47723, sm_47738, PX_47724, PY_47725, world_47726, q2_47736, box10_47732, right_47733, open11_47739, c2_47721, css12_47729); });
}
} }
}
}
Value tall2_47747 = ({ const Value t98764[] = {Value(v_47735), Value(25.0), Value(38.0)}; call(G.ease_223, undefined, t98764, uint32_t(3)); });
if ((((less(trees3_47744, Value(0.35), 1) && !truthy(get(RR_47737, NM(478), SITE(64962)))) && !truthy(get(RR_47737, NM(1290), SITE(64963)))) && less(tall2_47747, Value(0.02), 1))) {
{
const Value t98765 = listOf(f7006(10.5, s2_47727, PX_47724, box10_47732, dz_47723, f3_47722, right_47733)); Value a2_47794 = element(t98765, 0.0); Value b_47795 = element(t98765, 1.0); double gap3_47796 = 170.0;
{ double i_47797 = (std::floor((num(a2_47794) / gap3_47796)) - 1.0);
for (; ({ double t98767 = i_47797; (t98767 <= (num(b_47795) / gap3_47796)); }); (i_47797 = (i_47797 + 1.0))) {
{
Value r_47798 = ({ const Value t98768[] = {get(world_47726, NM(106), SITE(64964)), Value(1540.0), Value(i_47797)}; call(G.hash_224, undefined, t98768, uint32_t(3)); });
if (less(r_47798, Value(0.5), 0)) {
(void)({ double t98774 = (num(({ double t98770 = i_47797; add(Value(t98770), ({ const Value t98769[] = {get(world_47726, NM(106), SITE(64965)), Value(1541.0), Value(i_47797)}; call(G.hash_224, undefined, t98769, uint32_t(3)); })); })) * gap3_47796); f7007(t98774, 10.5, 0.36, 14.0, ({ const Value t98771[] = {({ const Value t98772 = L3_47728; ({ const Value t98773[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t98772, NM(267), SITE(64966), t98773, uint32_t(1)); }); }), G.BLACK_260, Value(0.35)}; call(mixc16_47730, undefined, t98771, uint32_t(3)); }), false, tall2_47747, f3_47722, dz_47723, sm_47738, PX_47724, PY_47725, world_47726, q2_47736, box10_47732, right_47733, open11_47739, c2_47721, css12_47729); });
}
}
} }
}
}
if (((less(get(here3_47734, NM(104), SITE(64967)), Value(12.0), 1) && less(get(here3_47734, NM(103), SITE(64968)), Value(0.05), 0)) && less(get(K_47720, NM(276), SITE(64969)), Value(0.4), 0))) {
{
(void)({ const Value t98775 = c2_47721; invoke(t98775, NM(159), SITE(64970), nullptr, uint32_t(0)); });
const Value t98776 = listOf(f7006(9.0, s2_47727, PX_47724, box10_47732, dz_47723, f3_47722, right_47733)); Value a2_47799 = element(t98776, 0.0); Value b_47800 = element(t98776, 1.0); double gap3_47801 = 7.0;
{ double i_47802 = std::floor((num(a2_47799) / gap3_47801));
for (; ({ double t98778 = i_47802; (t98778 <= (num(b_47800) / gap3_47801)); }); (i_47802 = (i_47802 + 1.0))) {
{
Value r_47803 = ({ const Value t98779[] = {get(world_47726, NM(106), SITE(64971)), Value(1550.0), Value(i_47802)}; call(G.hash_224, undefined, t98779, uint32_t(3)); });
if (less(r_47803, Value(0.3), 1)) {
continue;
}
double z_47804 = (8.0 + ((5.0 * num(r_47803)) / 0.3)); double X_47805 = (num(({ double t98781 = i_47802; add(Value(t98781), ({ const Value t98780[] = {get(world_47726, NM(106), SITE(64972)), Value(1551.0), Value(i_47802)}; call(G.hash_224, undefined, t98780, uint32_t(3)); })); })) * gap3_47801); double m3_47806 = (num(f3_47722) / num(add(Value(z_47804), dz_47723))); Value x_47807 = ({ const Value t98782[] = {Value(X_47805), Value(z_47804)}; call(PX_47724, undefined, t98782, uint32_t(2)); }); Value y_47808 = ({ const Value t98783[] = {Value((num(get(K_47720, NM(609), SITE(64973))) - 30.0)), bot_47731, ({ const Value t98784[] = {get(world_47726, NM(106), SITE(64974)), Value(1552.0), Value(i_47802)}; call(G.hash_224, undefined, t98784, uint32_t(3)); })}; call(G.mix3_221, undefined, t98783, uint32_t(3)); }); double l_47809 = ((sm_47738 * m3_47806) * 0.5);
(void)({ const Value t98785 = c2_47721; ({ const Value t98786[] = {Value((num(x_47807) - l_47809)), y_47808}; invoke(t98785, NM(166), SITE(64975), t98786, uint32_t(2)); }); });
(void)({ const Value t98787 = c2_47721; ({ const Value t98788[] = {add(x_47807, Value(l_47809)), add(y_47808, Value(((num(({ const Value t98789[] = {get(world_47726, NM(106), SITE(64976)), Value(1553.0), Value(i_47802)}; call(G.hash_224, undefined, t98789, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t98787, NM(165), SITE(64977), t98788, uint32_t(2)); }); });
}
} }
(void)({ const Value t98793 = ({ const Value t98790[] = {({ const Value t98791[] = {get(L3_47728, NM(48), SITE(64978)), G.WHITE_261, Value(0.5)}; call(mixc16_47730, undefined, t98791, uint32_t(3)); }), Value(({ double t98792 = (0.17 * num(q2_47736)); (t98792 * (0.4 + (0.6 * num(get(L3_47728, NM(263), SITE(64979)))))); }))}; call(css12_47729, undefined, t98790, uint32_t(2)); }); set(c2_47721, NM(158), t98793, SITE(64980)); t98793; });
(void)({ const double t98794 = 1.0; set(c2_47721, NM(162), Value(t98794), SITE(64981)); t98794; });
(void)({ const Value t98795 = c2_47721; invoke(t98795, NM(163), SITE(64982), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// busy 9253
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47927 = c[0]; Value late3_47928 = c[1]; 
double u_47929 = Jmod((Jmod(num(h4_47927), 24.0) + 24.0), 24.0); double day17_47930 = ({ Value t98978 = ({ const Value t98976[] = {Value(u_47929), Value(5.4), Value(9.0)}; call(G.ease_223, undefined, t98976, uint32_t(3)); }); (num(t98978) * (1.0 - num(({ const Value t98977[] = {Value(u_47929), Value(18.5), Value((truthy(late3_47928) ? 27.0 : 23.5))}; call(G.ease_223, undefined, t98977, uint32_t(3)); })))); }); double eve6_47931 = (truthy(late3_47928) ? ((num(({ const Value t98979[] = {Value(u_47929), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t98979, uint32_t(3)); })) * 0.5) + ((u_47929 < 3.0) ? (0.6 * (1.0 - (u_47929 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t98980[] = {Value(((0.05 + (0.95 * day17_47930)) + eve6_47931)), Value(0.04), Value(1.3)}; call(G.clamp4_220, undefined, t98980, uint32_t(3)); });
}
// placeNear 9297
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value w_47935 = c[0]; Value a2_47936 = c[1]; Value b_47937 = c[2]; 
return ({ const Value t98992 = ({ const Value t98990 = w_47935; ({ const Value t98991[] = {Value((num(a2_47936) - G.APART_321)), add(b_47937, Value(G.APART_321))}; invoke(t98990, NM(74), SITE(65160), t98991, uint32_t(2)); }); }); ({ const Value t98993[] = {Value(function(w7031, "", 1, {a2_47936, b_47937}, 2))}; invoke(t98992, NM(55), SITE(65161), t98993, uint32_t(1)); }); });
}
// hi 11961
Value f7182(double X_48663, Value dx_48618, Value i0_48615, Value N8_48616, Value Y_48620) { Globals& G = *now_; 
Value u_48664 = ({ const Value t100529[] = {Value(((X_48663 / num(dx_48618)) - num(i0_48615))), Value(0.0), Value((num(N8_48616) - 1.001))}; call(G.clamp4_220, undefined, t100529, uint32_t(3)); }); double j_48665 = double(i32(num(u_48664)) | i32(0.0));
return ({ const Value t100530[] = {element(Y_48620, j_48665), element(Y_48620, (j_48665 + 1.0)), Value((num(u_48664) - j_48665))}; call(G.mix3_221, undefined, t100530, uint32_t(3)); });
}
// kindAt 12486
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value K_48868 = c[0]; Value z_48869 = c[1]; Value g_48870 = c[2]; Value G16_48871 = c[3]; 
Value type_48872 = get(({ const Value t101005 = get(K_48868, NM(119), SITE(66498)); ({ const Value t101006[] = {Value((num(add(g_48870, Value(0.5))) * num(G16_48871)))}; invoke(t101005, NM(87), SITE(66499), t101006, uint32_t(1)); }); }), NM(89), SITE(66500)); Value p_48873 = element(G.PLACES_502, type_48872);
return (truthy(({ const Value t101011 = p_48873; !truthy(t101011) ? t101011 : ({ const Value t101009 = element(p_48873, 0.0); ({ const Value t101010[] = {z_48869}; invoke(t101009, NM(277), SITE(66502), t101010, uint32_t(1)); }); }); })) ? ({ Value t101007 = get(K_48868, NM(119), SITE(66501)); Value t101008 = element(p_48873, 0.0); f211(t101007, type_48872, t101008, element(p_48873, 1.0), z_48869, g_48870, G16_48871); }) : null);
}
// house7 16287
Value w7470(const Call& c) { (void)c;   const Value K_50690 = c.fn->held_()[0]; const Value T4_50692 = c.fn->held_()[1]; const double m3_50694 = num(c.fn->held_()[2]); const Value i_50691 = c.fn->held_()[3];  const Value t106409 = listOf(c[0]); Value a2_50706 = element(t106409, 0.0); Value up6_50707 = element(t106409, 1.0); Value e_50708 = element(t106409, 2.0); 
return ({ const Value t106410 = get(get(K_50690, NM(119), SITE(70164)), NM(78), SITE(70165)); ({ const Value t106411[] = {K_50690, ({ Value t106412 = get(T4_50692, NM(83), SITE(70166)); add(t106412, Value((num(a2_50706) * m3_50694))); }), Value((({ Value t106413 = get(T4_50692, NM(8), SITE(70167)); (num(t106413) - (num(up6_50707) * m3_50694)); }) + 1.0)), Value((m3_50694 * (0.94 + (0.12 * num(({ const Value t106414 = T4_50692; ({ const Value t106415[] = {Value(3.0), e_50708}; invoke(t106414, NM(126), SITE(70168), t106415, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106416 = get(i_50691, NM(106), SITE(70169)); add(t106416, Value((num(e_50708) * 7.0))); }), Value((21.0 + Jmod(num(e_50708), 3.0))), get(i_50691, NM(108), SITE(70170)), get(i_50691, NM(77), SITE(70171)), ({ const Value t106417 = get(K_50690, NM(171), SITE(70172)); ({ const Value t106418[] = {({ const Value t106419 = T4_50692; ({ const Value t106420[] = {Value(4.0), e_50708}; invoke(t106419, NM(126), SITE(70173), t106420, uint32_t(2)); }); }), ({ const Value t106421 = T4_50692; ({ const Value t106422[] = {Value(5.0), e_50708}; invoke(t106421, NM(126), SITE(70174), t106422, uint32_t(2)); }); })}; invoke(t106417, NM(269), SITE(70175), t106418, uint32_t(2)); }); }), Value((less(({ const Value t106423 = T4_50692; ({ const Value t106424[] = {Value(6.0), e_50708}; invoke(t106423, NM(126), SITE(70176), t106424, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50707)))})}; invoke(t106410, NM(1411), SITE(70177), t106411, uint32_t(5)); }); });
}
// flash 20958
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52030 = get(self, NM(828), SITE(72214)); Value s2_52031 = get(T4_52030, NM(77), SITE(72215));
(void)({ const double t109589 = Jmin(6.0, num(add(get(self, NM(2186), SITE(72216)), Value(1.0)))); set(self, NM(2186), Value(t109589), SITE(72217)); t109589; });
if (less(get(self, NM(2186), SITE(72218)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109590 = self; ({ const Value t109591[] = {Value(true)}; invoke(t109590, NM(517), SITE(72219), t109591, uint32_t(1)); }); });
double n3_52032 = 0.0;
for (Walk t109592(get(T4_52030, NM(183), SITE(72220))); t109592.next();) { Value o_52033 = t109592.now();
{
double d_52034 = (num(get(o_52033, NM(77), SITE(72221))) - num(s2_52031));
if (truthy(({ const Value t109598 = ({ const Value t109596 = ({ const Value t109593 = get(o_52033, NM(523), SITE(72222)); truthy(t109593) ? t109593 : get(o_52033, NM(575), SITE(72223)); }); truthy(t109596) ? t109596 : ({ const Value t109594 = G.SILENT_743; ({ const Value t109595[] = {get(o_52033, NM(135), SITE(72224))}; invoke(t109594, NM(57), SITE(72225), t109595, uint32_t(1)); }); }); }); truthy(t109598) ? t109598 : Value(!truthy((less(get(o_52033, NM(114), SITE(72227)), Value(0.0), 0) ? Value(((d_52034 > 12.0) && (d_52034 < 150.0))) : ({ const Value t109597 = get(o_52033, NM(1192), SITE(72226)); !truthy(t109597) ? t109597 : Value((std::fabs(d_52034) < 25.0)); })))); }))) {
continue;
}
if (((n3_52032 < 2.0) && ({ Value t109601 = ({ const Value t109599 = self; invoke(t109599, NM(1267), SITE(72228), nullptr, uint32_t(0)); }); less(t109601, ({ const Value t109600 = get(get(get(self, NM(1152), SITE(72229)), NM(1896), SITE(72230)), NM(833), SITE(72231)); !t109600.none() ? t109600 : Value(0.22); }), 0); }))) {
{
(n3_52032 = (n3_52032 + 1.0));
(void)({ const Value t109602 = get(self, NM(1941), SITE(72232)); ({ const Value t109603[] = {made(SHAPE(1309), {o_52033, Value((0.4 + (0.7 * num(({ const Value t109604 = self; invoke(t109604, NM(1267), SITE(72233), nullptr, uint32_t(0)); }))))), Value(function(w7754, "do", 1, {}, 2))})}; invoke(t109602, NM(2), SITE(72234), t109603, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 22510
Value w7903(const Call& c) { (void)c;   const Value z0_52775 = c.fn->held_()[0]; const Value to_52778 = c.fn->held_()[1]; const Value h4_52774 = c.fn->held_()[2];  Value e_52781 = c[0]; 
return Value((({ Value t111429 = get(e_52781, NM(96), SITE(74132)); less(t111429, Value((Jmin(num(z0_52775), num(to_52778)) - num(h4_52774))), 1); }) && ({ Value t111430 = get(e_52781, NM(95), SITE(74133)); less(t111430, add(Value(Jmax(num(z0_52775), num(to_52778))), h4_52774), 0); })));
}
// m3 22537
Value w7908(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52796 = c.fn->held_()[0]; const Value o_52786 = c.fn->held_()[1]; const Value h4_52798 = c.fn->held_()[2];  Value k_52805 = c[0]; 
return made(SHAPE(1339), {Value(({ double t111469 = (num(get(r_52796, NM(108), SITE(74166))) - num(k_52805)); Jmin(t111469, (num(({ const Value t111467 = self; ({ const Value t111468[] = {o_52786}; invoke(t111467, NM(108), SITE(74167), t111468, uint32_t(1)); }); })) - num(h4_52798))); })), Value(({ Value t111472 = add(get(r_52796, NM(108), SITE(74168)), k_52805); Jmax(num(t111472), num(add(({ const Value t111470 = self; ({ const Value t111471[] = {o_52786}; invoke(t111470, NM(108), SITE(74169), t111471, uint32_t(1)); }); }), h4_52798))); }))});
}
// smoke 24846
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53715 = c[0]; 
Value u_53716 = ({ const Value t114519[] = {t_53715, Value(6.5), Value(0.9)}; call(G.tog_855, undefined, t114519, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114520[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53716}; call(G.mid2_856, undefined, t114520, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// sneeze 24854
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53719 = c[0]; 
Value a2_53720 = ({ const Value t114524[] = {t_53719, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114524, uint32_t(3)); }); double j_53721 = ({ Value t114527 = ({ const Value t114525[] = {t_53719, Value(1.0), Value(1.12)}; call(G.ease2_854, undefined, t114525, uint32_t(3)); }); (num(t114527) * (1.0 - num(({ const Value t114526[] = {t_53719, Value(1.3), Value(1.9)}; call(G.ease2_854, undefined, t114526, uint32_t(3)); })))); });
return made(SHAPE(1360), {Value(((((-0.12) * num(a2_53720)) * (1.0 - j_53721)) + (0.5 * j_53721))), ({ const Value t114528[] = {G.D2_857, listed({Value(0.13), Value(0.1)}), a2_53720}; call(G.mid2_856, undefined, t114528, uint32_t(3)); }), G.E_858, Value(((((-0.35) * num(a2_53720)) * (1.0 - j_53721)) + (0.5 * j_53721)))});
}
// pump 25032
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
double u_53842 = (0.5 + (0.5 * num(({ const Value t114732[] = {Value((num(t_53841) * 9.0))}; call(G.sin2_844, undefined, t114732, uint32_t(1)); }))));
return made(SHAPE(1403), {Value((0.28 + (0.14 * u_53842))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53842)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// back 25043
Value w8160(const Call& c) { (void)c;     Value t_53848 = c[0]; 
return made(SHAPE(1403), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// verge 29327
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value d_54357 = c[0]; 
return ({ const Value t115671[] = {d_54357, Value(G.SIDE2_1001)}; call(G.edge_1006, undefined, t115671, uint32_t(2)); });
}
// function 29485
Value w8294(const Call& c) { (void)c;     Value a2_54418 = c[0]; Value b_54419 = c[1]; 
return Value(({ Value t115785 = element(b_54419, 1.0); (num(t115785) - num(element(a2_54418, 1.0))); }));
}
// function 36256
Value w8565(const Call& c) { (void)c;     Value a2_55266 = c[0]; 
return ({ const Value t119994 = a2_55266; ({ const Value t119995[] = {Value(1.0)}; invoke(t119994, NM(922), SITE(81609), t119995, uint32_t(1)); }); });
}
// q2 37312
Value w8610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55445 = c[0]; 
return element(l_55445, double(i32(({ Value t120646 = ({ const Value t120645 = self; invoke(t120645, NM(126), SITE(82144), nullptr, uint32_t(0)); }); (num(t120646) * num(lengthOf(l_55445, SITE(82145)))); })) | i32(0.0)));
}
// fits 37834
Value w8685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55656 = c[0]; 
Value N8_55657 = get(self, NM(937), SITE(82831)); Value P14_55658 = get(self, NM(927), SITE(82832));
return ({ const Value t121384 = ({ const Value t121381 = ({ const Value t121377 = ({ const Value t121376 = ({ const Value t121375 = ({ const Value t121373 = ({ const Value t121370 = ({ const Value t121367 = ({ const Value t121364 = ({ const Value t121362 = ({ const bool t121359 = !truthy(get(p_55656, NM(898), SITE(82833))); t121359 ? Value(t121359) : ({ const Value t121357 = get(p_55656, NM(898), SITE(82834)); ({ const Value t121358[] = {get(N8_55657, NM(78), SITE(82835))}; invoke(t121357, NM(277), SITE(82836), t121358, uint32_t(1)); }); }); }); !truthy(t121362) ? t121362 : Value(((!truthy(get(p_55656, NM(948), SITE(82837))) || !truthy(({ const Value t121360 = get(p_55656, NM(948), SITE(82838)); ({ const Value t121361[] = {get(N8_55657, NM(78), SITE(82839))}; invoke(t121360, NM(277), SITE(82840), t121361, uint32_t(1)); }); }))) || equal(get(N8_55657, NM(78), SITE(82841)), TX(55)))); }); !truthy(t121364) ? t121364 : Value((!truthy(get(p_55656, NM(53), SITE(82842))) || ({ Value t121363 = get(p_55656, NM(53), SITE(82843)); equal(t121363, get(P14_55658, NM(56), SITE(82844))); }))); }); !truthy(t121367) ? t121367 : Value((({ Value t121365 = get(p_55656, NM(104), SITE(82845)); equal(t121365, ({ 0.0; undefined; })); }) || ({ Value t121366 = get(N8_55657, NM(104), SITE(82846)); less(t121366, get(p_55656, NM(104), SITE(82847)), 3); }))); }); !truthy(t121370) ? t121370 : Value((({ Value t121368 = get(p_55656, NM(904), SITE(82848)); equal(t121368, ({ 0.0; undefined; })); }) || ({ Value t121369 = get(N8_55657, NM(104), SITE(82849)); less(t121369, get(p_55656, NM(904), SITE(82850)), 2); }))); }); !truthy(t121373) ? t121373 : Value((({ Value t121371 = get(p_55656, NM(203), SITE(82851)); equal(t121371, ({ 0.0; undefined; })); }) || ({ bool t121372 = less(get(N8_55657, NM(203), SITE(82852)), Value(0.5), 1); equal(Value(t121372), get(p_55656, NM(203), SITE(82853))); }))); }); !truthy(t121375) ? t121375 : ({ const bool t121374 = (less(get(N8_55657, NM(103), SITE(82854)), Value(0.12), 0) && !truthy(get(N8_55657, NM(243), SITE(82855)))); t121374 ? Value(t121374) : get(p_55656, NM(488), SITE(82856)); }); }); !truthy(t121376) ? t121376 : Value((!equal(get(p_55656, NM(488), SITE(82857)), TX(827)) || less(get(N8_55657, NM(103), SITE(82858)), Value(0.12), 3))); }); !truthy(t121377) ? t121377 : Value(!(less(get(N8_55657, NM(1179), SITE(82859)), Value(0.3), 1) && !equal(get(p_55656, NM(126), SITE(82860)), Value(0.0)))); }); !truthy(t121381) ? t121381 : ({ const bool t121380 = !truthy(get(p_55656, NM(905), SITE(82861))); t121380 ? Value(t121380) : ({ const Value t121378 = p_55656; ({ const Value t121379[] = {N8_55657, P14_55658}; invoke(t121378, NM(905), SITE(82862), t121379, uint32_t(2)); }); }); }); }); !truthy(t121384) ? t121384 : ({ const bool t121383 = !equal(get(N8_55657, NM(78), SITE(82863)), TX(55)); t121383 ? Value(t121383) : ({ const Value t121382[] = {p_55656, N8_55657}; call(G.moonFits_1134, undefined, t121382, uint32_t(2)); }); }); });
}
// chair 38253
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56031 = c[0]; Value a2_56032 = c[1]; Value x_56033 = c[2]; Value y_56034 = c[3]; Value m3_56035 = c[4]; Value t_56036 = c[5]; Value line8_56037 = c[6]; 
Value P14_56038 = ({ const Value t122088[] = {K_56031, a2_56032, x_56033, y_56034, m3_56035, line8_56037}; call(G.pen2_1184, undefined, t122088, uint32_t(6)); }); Value q2_56039 = ({ const Value t122089[] = {({ const Value t122090 = get(a2_56032, NM(149), SITE(83387)); truthy(t122090) ? t122090 : TX(6798); })}; call(t_56036, undefined, t122089, uint32_t(1)); });
(void)({ const Value t122091 = P14_56038; ({ const Value t122092[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56039, Value(0.06)}; invoke(t122091, NM(48), SITE(83388), t122092, uint32_t(3)); }); });
(void)({ const Value t122093 = P14_56038; ({ const Value t122094[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122095[] = {TX(394)}; call(t_56036, undefined, t122095, uint32_t(1)); }), Value(0.025)}; invoke(t122093, NM(48), SITE(83389), t122094, uint32_t(3)); }); });
(void)({ const Value t122096 = P14_56038; ({ const Value t122097[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122098[] = {TX(394)}; call(t_56036, undefined, t122098, uint32_t(1)); }), Value(0.025)}; invoke(t122096, NM(48), SITE(83390), t122097, uint32_t(3)); }); });
return undefined;
}
// dots 38999
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56533 = c[0]; Value x12_56534 = c[1]; Value y02_56535 = c[2]; Value y12_56536 = c[3]; Value g_56537 = c[4]; Value sd_56538 = c[5]; 
Value t_56539 = TX(2);
{ double j_56540 = 0.0; Value y_56541 = y02_56535;
for (; less(y_56541, y12_56536, 0); (void)(y_56541 = ({ Value t123222 = y_56541; add(t123222, Value((num(g_56537) * 0.8))); })), (j_56540 = (j_56540 + 1.0))) {
{ double i_56542 = 0.0; Value x_56543 = add(x02_56533, Value(((double(i32(j_56540) & i32(1.0)) * num(g_56537)) / 2.0)));
for (; less(x_56543, x12_56534, 0); (void)(x_56543 = add(x_56543, g_56537)), (i_56542 = (i_56542 + 1.0))) {
{
Value X_56544 = ({ Value t123227 = x_56543; add(t123227, Value(({ double t123226 = (num(g_56537) * 0.4); (t123226 * (num(({ const Value t123225[] = {sd_56538, Value(i_56542), Value(j_56540)}; call(G.hash_224, undefined, t123225, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56545 = ({ Value t123230 = y_56541; add(t123230, Value(({ double t123229 = (num(g_56537) * 0.3); (t123229 * (num(({ const Value t123228[] = {sd_56538, Value(i_56542), Value(j_56540), Value(2.0)}; call(G.hash_224, undefined, t123228, uint32_t(4)); })) - 0.5)); }))); }); double r_56546 = (num(g_56537) * (0.2 + (0.1 * num(({ const Value t123231[] = {sd_56538, Value(i_56542), Value(j_56540), Value(3.0)}; call(G.hash_224, undefined, t123231, uint32_t(4)); })))));
(void)(t_56539 = ({ Value t123248 = t_56539; add(t123248, glue({TX(1643), ({ const Value t123232 = add(X_56544, Value(r_56546)); ({ const Value t123233[] = {Value(3.0)}; invoke(t123232, NM(174), SITE(84134), t123233, uint32_t(1)); }); }), TX(197), ({ const Value t123234 = Y_56545; ({ const Value t123235[] = {Value(3.0)}; invoke(t123234, NM(174), SITE(84135), t123235, uint32_t(1)); }); }), TX(1894), ({ const Value t123236 = X_56544; ({ const Value t123237[] = {Value(3.0)}; invoke(t123236, NM(174), SITE(84136), t123237, uint32_t(1)); }); }), TX(197), ({ const Value t123238 = add(Y_56545, Value((r_56546 * 0.8))); ({ const Value t123239[] = {Value(3.0)}; invoke(t123238, NM(174), SITE(84137), t123239, uint32_t(1)); }); }), TX(1894), ({ const Value t123240 = Value((num(X_56544) - r_56546)); ({ const Value t123241[] = {Value(3.0)}; invoke(t123240, NM(174), SITE(84138), t123241, uint32_t(1)); }); }), TX(197), ({ const Value t123242 = Y_56545; ({ const Value t123243[] = {Value(3.0)}; invoke(t123242, NM(174), SITE(84139), t123243, uint32_t(1)); }); }), TX(1894), ({ const Value t123244 = X_56544; ({ const Value t123245[] = {Value(3.0)}; invoke(t123244, NM(174), SITE(84140), t123245, uint32_t(1)); }); }), TX(197), ({ const Value t123246 = Value((num(Y_56545) - (r_56546 * 0.8))); ({ const Value t123247[] = {Value(3.0)}; invoke(t123246, NM(174), SITE(84141), t123247, uint32_t(1)); }); }), TX(3689)})); }));
}
} }
} }
return t_56539;
}
// darkRed 41518
Value w8925(const Call& c) { (void)c;     Value b_56956 = c[0]; 
return Value((((less(element(b_56956, 0.0), Value(124.0), 0) && less(element(b_56956, 0.0), Value(34.0), 1)) && ({ Value t124004 = element(b_56956, 0.0); less(t124004, Value((num(element(b_56956, 1.0)) * 1.8)), 1); })) && ({ Value t124005 = element(b_56956, 0.0); less(t124005, Value((num(element(b_56956, 2.0)) * 1.4)), 1); })));
}
// ENGINES 46122
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1509;
}
// function 46333
Value w9119(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57306 = c.fn->held_()[0];  Value X_57327 = c[0]; 
return Value(((-({ double t124805 = G.OURS_228; (t124805 - num(({ const Value t124802[] = {({ const Value t124803 = w_57306; ({ const Value t124804[] = {X_57327}; invoke(t124803, NM(116), SITE(85177), t124804, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124802, uint32_t(1)); }))); })) + 0.25));
}
// tone3 46425
Value f9143(Value u_57435, bool fresh4_57377, Value D9_57379) { 
return ((fresh4_57377 || less(u_57435, Value(0.62), 0)) ? add(D9_57379, Value(({ double t124987 = ((1.0 - num(D9_57379)) * 0.7); (t124987 * (num(u_57435) / 0.62)); }))) : Value((less(u_57435, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57435) - 0.62))) : (1.07 + (0.35 * (num(u_57435) - 0.8))))));
}
// function 46465
Value w9150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value area5_57365 = c.fn->held_()[3]; const Value j_57355 = c.fn->held_()[4]; const Value D9_57379 = c.fn->held_()[5]; const Value w_57357 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57486 = c[0]; 
double X_57487 = (S03_57359 + ({ Value t125059 = ({ const Value t125058[] = {Value(0.0)}; call(h4_57486, undefined, t125058, uint32_t(1)); }); (num(t125059) * G.CELL7_1338); })); double o_57488 = ({ double t125065 = f9142(Value(X_57487), ({ const Value t125060[] = {Value(1.0)}; call(h4_57486, undefined, t125060, uint32_t(1)); }), w_57357); (t125065 + ({ double t125064 = ({ double t125062 = (less(({ const Value t125061[] = {Value(2.0)}; call(h4_57486, undefined, t125061, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125062 * G.TRACK_255); }); (t125064 * (0.7 + (0.6 * num(({ const Value t125063[] = {Value(3.0)}; call(h4_57486, undefined, t125063, uint32_t(1)); }))))); })); }); double n3_57489 = (less(({ const Value t125066[] = {Value(4.0)}; call(h4_57486, undefined, t125066, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9144(Value((X_57487 - 3.0)), Value((X_57487 + 5.0)), free4_57367, N8_57360))) {
{ double e_57490 = 0.0;
for (; (e_57490 < n3_57489); (e_57490 = (e_57490 + 1.0))) {
(void)({ Value t125082 = ({ const Value t125068 = self; ({ const Value t125069[] = {Value((X_57487 + ({ double t125071 = e_57490; (t125071 * (1.0 + (1.5 * num(({ const Value t125070[] = {Value(5.0)}; call(h4_57486, undefined, t125070, uint32_t(1)); }))))); }))), Value((o_57488 + (({ double t125073 = e_57490; (t125073 * (num(({ const Value t125072[] = {Value(6.0)}; call(h4_57486, undefined, t125072, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125075 = (0.42 * num(({ const Value t125074[] = {Value(7.0)}; call(h4_57486, undefined, t125074, uint32_t(1)); }))); (t125075 / (1.0 + e_57490)); }))), Value((0.75 + (0.6 * num(({ const Value t125076[] = {Value(8.0)}; call(h4_57486, undefined, t125076, uint32_t(1)); }))))), ({ double t125080 = ({ double t125077 = (num(j_57355) * 7.0); (t125077 + (e_57490 * 3.0)); }); add(Value(t125080), ({ const Value t125078[] = {Value((num(({ const Value t125079[] = {Value(9.0)}; call(h4_57486, undefined, t125079, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125078, uint32_t(1)); })); })}; invoke(t125068, NM(1789), SITE(85293), t125069, uint32_t(5)); }); }); Value t125083 = add(D9_57379, Value((0.14 * num(({ const Value t125081[] = {Value(10.0)}; call(h4_57486, undefined, t125081, uint32_t(1)); }))))); f9132(t125082, t125083, made(SHAPE(1514), {Value(1.0), Value(0.8)}), out10_57356); });
} }
}
return undefined;
}
// fly 49233
Value w9347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58737 = c[0]; Value e_58738 = c[1]; 
Value R3_58739 = ({ Value t127760 = G.RATES2_1469; element(t127760, get(e_58738, NM(135), SITE(86978))); }); const Value t127761 = K_58737; needObject(t127761); Value c2_58740 = get(t127761, NM(128), SITE(86979)); double m3_58741 = ({ Value t127763 = get(K_58737, NM(181), SITE(86980)); (num(t127763) / num(({ Value t127762 = get(e_58738, NM(108), SITE(86981)); add(t127762, get(K_58737, NM(285), SITE(86982))); }))); }); Value t_58742 = get(e_58738, NM(122), SITE(86983)); Value x_58743 = ({ const Value t127764 = K_58737; ({ const Value t127765[] = {get(e_58738, NM(83), SITE(86984)), get(e_58738, NM(108), SITE(86985))}; invoke(t127764, NM(296), SITE(86986), t127765, uint32_t(2)); }); }); double hop2_58744 = (truthy(get(R3_58739, NM(817), SITE(86992))) ? ({ double t127767 = std::fabs(std::sin(num(({ double t127766 = (num(t_58742) * 2.6); add(Value(t127766), get(e_58738, NM(49), SITE(86987))); })))); (t127767 * num(get(R3_58739, NM(817), SITE(86988)))); }) : ({ double t127771 = ({ Value t127769 = get(e_58738, NM(182), SITE(86989)); (num(t127769) * (0.8 + (0.35 * num(({ const Value t127768[] = {get(e_58738, NM(49), SITE(86990)), Value(5.0), Value((num(t_58742) * 0.5))}; call(G.noise_225, undefined, t127768, uint32_t(3)); }))))); }); (t127771 + (0.5 * std::sin(num(({ double t127770 = (num(t_58742) * 1.4); add(Value(t127770), get(e_58738, NM(49), SITE(86991))); }))))); }));
if ((less(x_58743, Value((num(get(get(K_58737, NM(82), SITE(86993)), NM(7), SITE(86994))) - (6.0 * m3_58741))), 0) || less(x_58743, add(get(K_58737, NM(300), SITE(86995)), Value((6.0 * m3_58741))), 1))) {
return undefined;
}
Value y_58745 = ({ const Value t127772 = K_58737; ({ const Value t127773[] = {add(({ const Value t127774 = self; ({ const Value t127775[] = {K_58737, get(e_58738, NM(83), SITE(86996)), get(e_58738, NM(108), SITE(86997))}; invoke(t127774, NM(364), SITE(86998), t127775, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_58744))), get(e_58738, NM(108), SITE(86999))}; invoke(t127772, NM(297), SITE(87000), t127773, uint32_t(2)); }); }); Value P14_58746 = Value(function(w9348, "P14", 1, {K_58737, e_58738, self}, 2)); Value ink_58747 = get(K_58737, NM(239), SITE(87001));
if (equal(get(e_58738, NM(135), SITE(87002)), TX(547))) {
{
(void)({ const Value t127777 = ({ const Value t127776[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_58746, undefined, t127776, uint32_t(1)); }); set(c2_58740, NM(158), t127777, SITE(87003)); t127777; });
(void)({ const double t127778 = 1.5; set(c2_58740, NM(162), Value(t127778), SITE(87004)); t127778; });
(void)({ const Value t127779 = c2_58740; invoke(t127779, NM(159), SITE(87005), nullptr, uint32_t(0)); });
(void)({ const Value t127780 = K_58737; ({ const Value t127781[] = {c2_58740, x_58743, y_58745, Value(Jmax(4.0, (0.7 * m3_58741))), Value((num(t_58742) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_58742) * 3.0)))), Value(1.0)}; invoke(t127780, NM(1481), SITE(87006), t127781, uint32_t(8)); }); });
(void)({ const Value t127782 = c2_58740; invoke(t127782, NM(163), SITE(87007), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_58738, NM(135), SITE(87008)), TX(451))) {
{
(void)({ const Value t127783 = c2_58740; invoke(t127783, NM(31), SITE(87009), nullptr, uint32_t(0)); });
(void)({ const Value t127784 = c2_58740; ({ const Value t127785[] = {x_58743, y_58745}; invoke(t127784, NM(180), SITE(87010), t127785, uint32_t(2)); }); });
(void)({ const Value t127786 = c2_58740; ({ const Value t127787[] = {Value(({ double t127789 = (0.22 * std::sin(num(({ double t127788 = (num(t_58742) * 0.7); add(Value(t127788), get(e_58738, NM(49), SITE(87011))); })))); (t127789 + (0.1 * std::sin((num(t_58742) * 1.9)))); }))}; invoke(t127786, NM(553), SITE(87012), t127787, uint32_t(1)); }); });
(void)({ const Value t127790 = K_58737; ({ const Value t127791[] = {c2_58740, TX(451), Value(0.0), Value((1.0 * m3_58741)), Value(m3_58741), made(SHAPE(1551), {Value((-num(get(e_58738, NM(641), SITE(87013))))), Value((std::sin((num(t_58742) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_58742) * 7.5))))), ({ const Value t127792[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_58746, undefined, t127792, uint32_t(1)); }), ({ const Value t127793[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_58746, undefined, t127793, uint32_t(1)); }), ({ const Value t127794[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_58746, undefined, t127794, uint32_t(1)); }), ({ const Value t127795[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_58746, undefined, t127795, uint32_t(1)); }), ({ const Value t127796[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_58746, undefined, t127796, uint32_t(1)); }), ink_58747, Value((num(t_58742) * 1.6)), Value(0.8)})}; invoke(t127790, NM(1482), SITE(87014), t127791, uint32_t(6)); }); });
(void)({ const Value t127797 = c2_58740; invoke(t127797, NM(38), SITE(87015), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127798 = c2_58740; invoke(t127798, NM(31), SITE(87016), nullptr, uint32_t(0)); });
(void)({ const Value t127799 = c2_58740; ({ const Value t127800[] = {x_58743, y_58745}; invoke(t127799, NM(180), SITE(87017), t127800, uint32_t(2)); }); });
{
Value b_58749 = ({ const Value t127802 = ({ Value t127801 = G.BIG2_1470; element(t127801, get(e_58738, NM(135), SITE(87018))); }); truthy(t127802) ? t127802 : Value(1.0); }); double M7_58750 = (m3_58741 * num(b_58749));
(void)({ const Value t127803 = c2_58740; ({ const Value t127804[] = {Value(M7_58750), Value((-M7_58750))}; invoke(t127803, NM(155), SITE(87019), t127804, uint32_t(2)); }); });
(void)({ const double t127805 = (Jmin(1.0, (M7_58750 / 22.0)) / M7_58750); set(c2_58740, NM(162), Value(t127805), SITE(87020)); t127805; });
}
(void)({ const Value t127807 = ({ const Value t127806 = TX(82); set(c2_58740, NM(157), t127806, SITE(87021)); t127806; }); set(c2_58740, NM(156), t127807, SITE(87022)); t127807; });
(void)({ const Value t127808 = ink_58747; set(c2_58740, NM(158), t127808, SITE(87023)); t127808; });
(void)({ const Value t127809 = self; const Value t127810 = element(t127809, get(e_58738, NM(135), SITE(87024))); ({ const Value t127811[] = {K_58737, e_58738, c2_58740, P14_58746, t_58742, Value(m3_58741)}; call(t127810, t127809, t127811, uint32_t(6)); }); });
(void)({ const Value t127812 = c2_58740; invoke(t127812, NM(38), SITE(87025), nullptr, uint32_t(0)); });
if (truthy(({ const Value t127813 = get(R3_58739, NM(2710), SITE(87026)); !truthy(t127813) ? t127813 : Value(less(get(e_58738, NM(108), SITE(87027)), Value(37.0), 1)); }))) {
(void)({ const Value t127814 = K_58737; ({ const Value t127815[] = {Value(({ Value t127818 = get(e_58738, NM(83), SITE(87028)); (num(t127818) - ({ double t127817 = Jsign(num(({ const Value t127816 = get(e_58738, NM(2914), SITE(87029)); truthy(t127816) ? t127816 : Value(1.0); }))); (t127817 * (2.2 + (0.7 * std::sin((num(t_58742) * 0.8))))); })); })), get(e_58738, NM(108), SITE(87030)), ({ Obj* t127819 = object(5); copyInto(t127819, ({ const Value t127820 = K_58737; ({ const Value t127821[] = {get(e_58738, NM(49), SITE(87031))}; invoke(t127820, NM(353), SITE(87032), t127821, uint32_t(1)); }); })); t127819->put(NM(111), Value((num(t_58742) * 9.5))); t127819->put(NM(336), Value(true)); t127819->put(NM(114), Value(Jsign(num(({ const Value t127822 = get(e_58738, NM(2914), SITE(87033)); truthy(t127822) ? t127822 : Value(1.0); }))))); t127819->put(NM(198), Value(true)); Value{t127819}; })}; invoke(t127814, NM(125), SITE(87034), t127815, uint32_t(3)); }); });
}
return undefined;
}
// tiles 49450
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58822 = c[0]; Value e_58823 = c[1]; Value c2_58824 = c[2]; Value P14_58825 = c[3]; Value t_58826 = c[4]; 
(void)({ const Value t128086 = ({ const Value t128085[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58825, undefined, t128085, uint32_t(1)); }); set(c2_58824, NM(25), t128086, SITE(87196)); t128086; });
{ double i_58827 = 0.0;
for (; (i_58827 < 5.0); (i_58827 = (i_58827 + 1.0))) {
{
(void)({ const Value t128088 = c2_58824; invoke(t128088, NM(31), SITE(87197), nullptr, uint32_t(0)); });
(void)({ const Value t128089 = c2_58824; ({ const Value t128090[] = {Value(({ double t128092 = ((-i_58827) * 0.9); (t128092 + (0.5 * std::sin(({ double t128091 = (num(t_58826) * 2.0); (t128091 + (i_58827 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128093 = (num(t_58826) * 1.7); (t128093 + (i_58827 * 1.3)); }))))}; invoke(t128089, NM(180), SITE(87198), t128090, uint32_t(2)); }); });
(void)({ const Value t128094 = c2_58824; ({ const Value t128095[] = {Value(({ double t128096 = (num(t_58826) * (4.0 + i_58827)); (t128096 + i_58827); }))}; invoke(t128094, NM(553), SITE(87199), t128095, uint32_t(1)); }); });
(void)({ const Value t128097 = c2_58824; invoke(t128097, NM(159), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t128098 = c2_58824; ({ const Value t128099[] = {Value((-0.2)), Value((-0.06))}; invoke(t128098, NM(166), SITE(87201), t128099, uint32_t(2)); }); });
(void)({ const Value t128100 = c2_58824; ({ const Value t128101[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128100, NM(212), SITE(87202), t128101, uint32_t(4)); }); });
(void)({ const Value t128102 = c2_58824; ({ const Value t128103[] = {Value(0.2), Value(0.02)}; invoke(t128102, NM(165), SITE(87203), t128103, uint32_t(2)); }); });
(void)({ const Value t128104 = c2_58824; ({ const Value t128105[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128104, NM(212), SITE(87204), t128105, uint32_t(4)); }); });
(void)({ const Value t128106 = c2_58824; invoke(t128106, NM(164), SITE(87205), nullptr, uint32_t(0)); });
(void)({ const Value t128107 = c2_58824; invoke(t128107, NM(161), SITE(87206), nullptr, uint32_t(0)); });
(void)({ const Value t128108 = c2_58824; invoke(t128108, NM(38), SITE(87207), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// held 49817
Value w9387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58926 = c[0]; Value x_58927 = c[1]; Value y_58928 = c[2]; Value m3_58929 = c[3]; Value o_58930 = c[4]; 
const Value t128632 = K_58926; needObject(t128632); Value c2_58931 = get(t128632, NM(128), SITE(87573)); Value here3_58932 = get(t128632, NM(120), SITE(87574)); Value time_58933 = get(t128632, NM(123), SITE(87575)); Value d_58934 = ({ const Value t128633 = get(o_58930, NM(114), SITE(87576)); truthy(t128633) ? t128633 : Value(1.0); }); Value k_58935 = ({ const Value t128634 = get(o_58930, NM(135), SITE(87577)); truthy(t128634) ? t128634 : Value(1.0); });
if (truthy(get(o_58930, NM(148), SITE(87578)))) {
{
Value w_58936 = ({ const Value t128635[] = {Value(((-num(get(here3_58932, NM(273), SITE(87579)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_220, undefined, t128635, uint32_t(3)); }); double sh3_58937 = (equal(get(o_58930, NM(148), SITE(87580)), Value(2.0)) ? (0.12 * std::sin(({ double t128636 = (num(time_58933) * 17.0); (t128636 + (num(x_58927) * 0.01)); }))) : 0.0);
(void)({ const Value t128637 = c2_58931; invoke(t128637, NM(31), SITE(87581), nullptr, uint32_t(0)); });
(void)({ const Value t128638 = c2_58931; ({ const Value t128639[] = {add(x_58927, Value((((num(d_58934) * 0.2) * num(m3_58929)) * num(k_58935)))), Value((num(y_58928) - (((equal(get(o_58930, NM(113), SITE(87582)), TX(866)) ? 0.98 : 1.32) * num(m3_58929)) * num(k_58935))))}; invoke(t128638, NM(180), SITE(87583), t128639, uint32_t(2)); }); });
(void)({ const Value t128640 = c2_58931; ({ const Value t128641[] = {Value((((-num(w_58936)) * 0.6) + sh3_58937))}; invoke(t128640, NM(553), SITE(87584), t128641, uint32_t(1)); }); });
(void)({ const Value t128642 = c2_58931; ({ const Value t128643[] = {Value(({ double t128646 = (num(m3_58929) * num(k_58935)); (t128646 * num(({ const Value t128644[] = {Value(0.12), Value(1.0), ({ const Value t128645 = get(o_58930, NM(371), SITE(87585)); !t128645.none() ? t128645 : Value(1.0); })}; call(G.mix3_221, undefined, t128644, uint32_t(3)); }))); })), Value(((-num(m3_58929)) * num(k_58935)))}; invoke(t128642, NM(155), SITE(87586), t128643, uint32_t(2)); }); });
(void)({ const Value t128647 = c2_58931; const Value t128649 = get(t128647, NM(45), SITE(87587)); const double t128650 = (num(t128649) * num(({ const Value t128651[] = {({ const Value t128652 = get(o_58930, NM(371), SITE(87588)); !t128652.none() ? t128652 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t128651, uint32_t(3)); }))); set(t128647, NM(45), Value(t128650), SITE(87589)); t128650; });
(void)({ const Value t128654 = ({ const Value t128653 = TX(82); set(c2_58931, NM(157), t128653, SITE(87590)); t128653; }); set(c2_58931, NM(156), t128654, SITE(87591)); t128654; });
(void)({ const double t128655 = (1.0 / num(m3_58929)); set(c2_58931, NM(162), Value(t128655), SITE(87592)); t128655; });
(void)({ const Value t128656 = get(K_58926, NM(239), SITE(87593)); set(c2_58931, NM(158), t128656, SITE(87594)); t128656; });
Value col_58938 = ({ const Value t128657 = K_58926; ({ const Value t128658[] = {({ const Value t128659 = K_58926; ({ const Value t128660[] = {({ const Value t128661 = get(K_58926, NM(171), SITE(87595)); ({ const Value t128662[] = {({ const Value t128663 = K_58926; ({ const Value t128664[] = {get(o_58930, NM(2289), SITE(87596))}; invoke(t128663, NM(1471), SITE(87597), t128664, uint32_t(1)); }); })}; invoke(t128661, NM(267), SITE(87598), t128662, uint32_t(1)); }); }), get(get(K_58926, NM(171), SITE(87599)), NM(78), SITE(87600)), Value((0.3 * num(get(get(K_58926, NM(171), SITE(87601)), NM(203), SITE(87602)))))}; invoke(t128659, NM(234), SITE(87603), t128660, uint32_t(3)); }); })}; invoke(t128657, NM(233), SITE(87604), t128658, uint32_t(1)); }); });
(void)({ const Value t128665 = c2_58931; invoke(t128665, NM(159), SITE(87605), nullptr, uint32_t(0)); });
(void)({ const Value t128666 = c2_58931; ({ const Value t128667[] = {Value(0.0), Value((-0.12))}; invoke(t128666, NM(166), SITE(87606), t128667, uint32_t(2)); }); });
(void)({ const Value t128668 = c2_58931; ({ const Value t128669[] = {Value(0.0), Value(0.85)}; invoke(t128668, NM(165), SITE(87607), t128669, uint32_t(2)); }); });
(void)({ const Value t128670 = c2_58931; invoke(t128670, NM(163), SITE(87608), nullptr, uint32_t(0)); });
if (equal(get(o_58930, NM(148), SITE(87609)), Value(2.0))) {
{
(void)({ const Value t128671 = c2_58931; ({ const Value t128672[] = {Value(0.0), Value(0.85)}; invoke(t128671, NM(180), SITE(87610), t128672, uint32_t(2)); }); });
(void)({ const Value t128673 = self; ({ const Value t128674[] = {c2_58931, col_58938, Value(0.0)}; invoke(t128673, NM(465), SITE(87611), t128674, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128675 = c2_58931; ({ const Value t128676[] = {Value(0.0), Value(0.62)}; invoke(t128675, NM(180), SITE(87612), t128676, uint32_t(2)); }); });
(void)({ const Value t128677[] = {c2_58931, Value(0.56), Value(0.28)}; call(G.awning_1472, undefined, t128677, uint32_t(3)); });
(void)({ const Value t128678 = col_58938; set(c2_58931, NM(25), t128678, SITE(87613)); t128678; });
(void)({ const Value t128679 = c2_58931; invoke(t128679, NM(161), SITE(87614), nullptr, uint32_t(0)); });
(void)({ const Value t128680 = c2_58931; invoke(t128680, NM(163), SITE(87615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128681 = c2_58931; invoke(t128681, NM(38), SITE(87616), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58932, NM(104), SITE(87617)), Value(3.0), 0)) {
(void)({ const Value t128682 = self; ({ const Value t128683[] = {K_58926, add(x_58927, Value((((num(d_58934) * 0.22) * num(m3_58929)) * num(k_58935)))), Value((num(y_58928) - ((1.55 * num(m3_58929)) * num(k_58935)))), m3_58929, d_58934, Value((num(x_58927) * 0.13))}; invoke(t128682, NM(2922), SITE(87618), t128683, uint32_t(6)); }); });
}
return undefined;
}
// function 50633
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59503 = c.fn->held_()[0]; const Value q2_59538 = c.fn->held_()[1];   
return ({ const Value t129913 = get(self, NM(1039), SITE(88705)); ({ const Value t129914[] = {K_59503, q2_59538}; invoke(t129913, NM(2934), SITE(88706), t129914, uint32_t(2)); }); });
}
// robot 51817
Value w9573(const Call& c) { (void)c;     Value p_60352 = c[0]; Value t131586 = c[1]; if (t131586.undef()) t131586 = Value(object()); Value s2_60353 = t131586; 
(void)({ const Value t131587 = p_60352; ({ const Value t131588[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131587, NM(315), SITE(89841), t131588, uint32_t(3)); }); });
(void)({ const Value t131589 = p_60352; ({ const Value t131590[] = {TX(7120), TX(335)}; invoke(t131589, NM(217), SITE(89842), t131590, uint32_t(2)); }); });
(void)({ const Value t131591 = p_60352; ({ const Value t131592[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131591, NM(126), SITE(89843), t131592, uint32_t(6)); }); });
(void)({ const Value t131593 = p_60352; ({ const Value t131594[] = {Value((less(get(s2_60353, NM(114), SITE(89844)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60353, NM(122), SITE(89845))), 1.2) < 0.6) ? TX(7121) : TX(7122)), Value(0.0)}; invoke(t131593, NM(112), SITE(89846), t131594, uint32_t(5)); }); });
if (truthy(get(s2_60353, NM(671), SITE(89847)))) {
(void)({ const Value t131595 = p_60352; ({ const Value t131596[] = {Value(0.0), Value(0.09), Value(function(w9574, "", 1, {}, 2))}; invoke(t131595, NM(431), SITE(89848), t131596, uint32_t(3)); }); });
}
return undefined;
}
// function 52868
Value w9669(const Call& c) { (void)c;   const Value f3_60679 = c.fn->held_()[0]; const Value dz_60680 = c.fn->held_()[1]; const Value PX_60676 = c.fn->held_()[2]; const Value PY_60677 = c.fn->held_()[3]; const Value H6_60687 = c.fn->held_()[4]; const Value box10_60674 = c.fn->held_()[5]; const Value right_60675 = c.fn->held_()[6]; const Value c2_60684 = c.fn->held_()[7]; const Value css12_60681 = c.fn->held_()[8]; const Value mixc16_60682 = c.fn->held_()[9]; const Value K_60673 = c.fn->held_()[10]; const Value L3_60683 = c.fn->held_()[11]; const Value WHITE32_60685 = c.fn->held_()[12]; const Value BLACK22_60686 = c.fn->held_()[13];  const Value t132293 = listOf(c[0]); Value k_60691 = element(t132293, 0.0); Value l_60692 = element(t132293, 1.0); 
return listed({Value(((num(k_60691) * 1.2) - 0.3)), Value(function(w9670, "", 0, {l_60692, f3_60679, dz_60680, PX_60676, PY_60677, H6_60687, box10_60674, right_60675, c2_60684, css12_60681, mixc16_60682, K_60673, L3_60683, WHITE32_60685, BLACK22_60686}, 2))});
}
// s8 53497
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value v_60789 = c[0]; 
if (less(v_60789, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60789, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60789, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60789)));
}
double q2_60790 = (num(v_60789) * 4096.0); double i_60791 = double(i32(q2_60790) | i32(0.0));
return ({ Value t132425 = element(G.TO8_1634, i_60791); add(t132425, Value((({ Value t132424 = element(G.TO8_1634, (i_60791 + 1.0)); (num(t132424) - num(element(G.TO8_1634, i_60791))); }) * (q2_60790 - i_60791)))); });
}
// driver2 53925
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60879 = c[0]; Value r_60880 = c[1]; Value t132573 = c[2]; if (t132573.undef()) t132573 = Value(0.0); Value need3_60881 = t132573; 
return Value(({ Value t132576 = ({ const Value t132574[] = {get(L3_60879, NM(352), SITE(90425)), Value((num(r_60880) * num(r_60880))), Value(3.6), Value((-2.6))}; call(G.lampAt_1661, undefined, t132574, uint32_t(4)); }); Jmax(num(t132576), num(({ const Value t132575[] = {need3_60881}; call(G.clamp4_220, undefined, t132575, uint32_t(1)); }))); }));
}
// constructor 53938
Value w9712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132598 = 0.0; set(self, NM(95), Value(t132598), SITE(90429)); t132598; });
(void)({ const double t132599 = 0.0; set(self, NM(77), Value(t132599), SITE(90430)); t132599; });
(void)({ const double t132600 = 0.0; set(self, NM(122), Value(t132600), SITE(90431)); t132600; });
return self;
}
// halfOf2 54084
Value w9721(const Call& c) { (void)c;     Value sky2_60920 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60920, NM(262), SITE(90496)), NM(1620), SITE(90497))))));
}
// firBig 54696
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61165 = c[0]; 
Value l_61166 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61167 = Value(array()); double n3_61168 = (8.0 + double(i32((num(({ const Value t133240[] = {s2_61165, Value(1.0)}; call(G.hash_224, undefined, t133240, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61169 = (0.17 + (0.06 * num(({ const Value t133241[] = {s2_61165, Value(2.0)}; call(G.hash_224, undefined, t133241, uint32_t(2)); }))));
(void)({ const Value t133242 = Value(array()); set(l_61166, NM(243), t133242, SITE(90942)); t133242; });
{ double i_61175 = 0.0;
for (; (i_61175 < n3_61168); (i_61175 = (i_61175 + 1.0))) {
{
const Value t133244 = listOf(f9760(i_61175, 3.0, n3_61168, w_61169, s2_61165)); Value q2_61176 = element(t133244, 0.0); Value y_61177 = element(t133244, 1.0); double g_61178 = (0.93 / n3_61168);
(void)({ const Value t133245 = l_61166; ({ const Value t133246[] = {listed({Value(((-num(q2_61176)) * 0.9)), add(y_61177, Value(0.012))}), listed({Value((-num(q2_61176))), Value((num(y_61177) - 0.006))}), listed({Value(((-num(q2_61176)) * 0.62)), add(y_61177, Value((g_61178 * 0.34)))}), listed({Value(((-num(q2_61176)) * 0.44)), add(y_61177, Value((g_61178 * 0.62)))})}; invoke(t133245, NM(2), SITE(90943), t133246, uint32_t(4)); }); });
if (truthy(i_61175)) {
(void)({ const Value t133247 = get(l_61166, NM(243), SITE(90944)); ({ const Value t133248[] = {listed({listed({Value(((-num(q2_61176)) * 0.98)), add(y_61177, Value(0.002))}), listed({Value(((-num(q2_61176)) * 0.6)), add(y_61177, Value((g_61178 * 0.36)))}), listed({Value(((-num(q2_61176)) * 0.12)), add(y_61177, Value((g_61178 * 0.5)))}), listed({Value(((-num(q2_61176)) * 0.3)), add(y_61177, Value((g_61178 * 0.16)))})})}; invoke(t133247, NM(2), SITE(90945), t133248, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133249 = l_61166; ({ const Value t133250[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133249, NM(2), SITE(90946), t133250, uint32_t(1)); }); });
{ double i_61179 = (n3_61168 - 1.0);
for (; (i_61179 >= 0.0); (i_61179 = (i_61179 - 1.0))) {
{
const Value t133252 = listOf(f9760(i_61179, 4.0, n3_61168, w_61169, s2_61165)); Value q2_61180 = element(t133252, 0.0); Value y_61181 = element(t133252, 1.0); double g_61182 = (0.93 / n3_61168);
(void)({ const Value t133253 = l_61166; ({ const Value t133254[] = {listed({Value((num(q2_61180) * 0.44)), add(y_61181, Value((g_61182 * 0.62)))}), listed({Value((num(q2_61180) * 0.62)), add(y_61181, Value((g_61182 * 0.34)))}), listed({q2_61180, Value((num(y_61181) - 0.006))}), listed({Value((num(q2_61180) * 0.9)), add(y_61181, Value(0.012))})}; invoke(t133253, NM(2), SITE(90947), t133254, uint32_t(4)); }); });
if (truthy(i_61179)) {
(void)({ const Value t133255 = get(l_61166, NM(243), SITE(90948)); ({ const Value t133256[] = {listed({listed({Value((num(q2_61180) * 0.98)), add(y_61181, Value(0.002))}), listed({Value((num(q2_61180) * 0.6)), add(y_61181, Value((g_61182 * 0.36)))}), listed({Value((num(q2_61180) * 0.06)), add(y_61181, Value((g_61182 * 0.5)))}), listed({Value((num(q2_61180) * 0.34)), add(y_61181, Value((g_61182 * 0.16)))})})}; invoke(t133255, NM(2), SITE(90949), t133256, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133257 = l_61166; ({ const Value t133258[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133257, NM(2), SITE(90950), t133258, uint32_t(2)); }); });
(void)({ const Value t133259 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61166, NM(209), t133259, SITE(90951)); t133259; });
(void)({ R3_61167; undefined; });
return l_61166;
}
// function 54876
Value w9789(const Call& c) { (void)c;   Box* l_61310 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61314 = c[0]; Value b_61315 = c[1]; 
return Value(less(lengthOf(({ const Value t133504 = l_61310->v; ({ const Value t133505[] = {a3_61314, b_61315}; invoke(t133504, NM(1354), SITE(91060), t133505, uint32_t(2)); }); }), SITE(91061)), Value(0.0), 1));
}
// function 54877
Value w9790(const Call& c) { (void)c;   const Value w_61309 = c.fn->held_()[0];  Value a3_61316 = c[0]; Value b_61317 = c[1]; 
return ({ const Value t133506 = get(w_61309, NM(1388), SITE(91062)); ({ const Value t133507[] = {a3_61316, b_61317}; invoke(t133506, NM(2725), SITE(91063), t133507, uint32_t(2)); }); });
}
// mat5 60537
Value f9932(Value q2_62222, Value a2_62223, Value css12_62217, Value mixc16_62218, Value K_62215, Value z_62216, Value L3_62219, double dark5_62220) { if (missing(a2_62223)) a2_62223 = Value(1.0); 
return ({ const Value t135853[] = {({ const Value t135854[] = {({ const Value t135855 = K_62215; ({ const Value t135856[] = {z_62216, ({ const Value t135857 = L3_62219; ({ const Value t135858[] = {q2_62222}; invoke(t135857, NM(267), SITE(92466), t135858, uint32_t(1)); }); })}; invoke(t135855, NM(284), SITE(92467), t135856, uint32_t(2)); }); }), get(L3_62219, NM(78), SITE(92468)), Value(dark5_62220)}; call(mixc16_62218, undefined, t135854, uint32_t(3)); }), a2_62223}; call(css12_62217, undefined, t135853, uint32_t(2)); });
}
Value w9932(const Call& c) { (void)c; const Value css12_62217 = c.fn->held_()[0]; const Value mixc16_62218 = c.fn->held_()[1]; const Value K_62215 = c.fn->held_()[2]; const Value z_62216 = c.fn->held_()[3]; const Value L3_62219 = c.fn->held_()[4]; const double dark5_62220 = num(c.fn->held_()[5]); return Value(f9932(c[0], c[1], css12_62217, mixc16_62218, K_62215, z_62216, L3_62219, dark5_62220)); }
// heartsOf2 60777
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value world_62385 = c[0]; Value t_62386 = c[1]; 
if (({ Value t136180 = get(t_62386, NM(2667), SITE(92683)); equal(t136180, ({ 0.0; undefined; })); })) {
(void)({ const Value t136182 = ({ const Value t136181[] = {world_62385, t_62386}; call(G.middle_1831, undefined, t136181, uint32_t(2)); }); set(t_62386, NM(2667), t136182, SITE(92684)); t136182; });
}
return (truthy(get(t_62386, NM(2667), SITE(92686))) ? listed({get(t_62386, NM(2667), SITE(92685))}) : Value(array()));
}
// function 61097
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value e_62438 = c[0]; 
return ({ const Value t136244 = ({ const Value t136243[] = {e_62438}; call(G.day2_1838, undefined, t136243, uint32_t(1)); }); !truthy(t136244) ? t136244 : Value(less(get(get(e_62438, NM(120), SITE(92756)), NM(40), SITE(92757)), Value(1700.0), 1)); });
}
// glow 62104
Value w10098(const Call& c) { (void)c;     Value K_62883 = c[0]; Value x_62884 = c[1]; Value y_62885 = c[2]; Value r_62886 = c[3]; Value col_62887 = c[4]; Value a2_62888 = c[5]; 
if (less(a2_62888, Value(0.02), 0)) {
return undefined;
}
const Value t137199 = K_62883; needObject(t137199); Value c2_62889 = get(t137199, NM(128), SITE(93334)); Value g_62890 = ({ const Value t137200 = c2_62889; ({ const Value t137201[] = {x_62884, y_62885, Value(0.0), x_62884, y_62885, r_62886}; invoke(t137200, NM(42), SITE(93335), t137201, uint32_t(6)); }); });
(void)({ const Value t137202 = g_62890; ({ const Value t137203[] = {Value(0.0), ({ const Value t137204 = K_62883; ({ const Value t137205[] = {col_62887, a2_62888}; invoke(t137204, NM(233), SITE(93336), t137205, uint32_t(2)); }); })}; invoke(t137202, NM(43), SITE(93337), t137203, uint32_t(2)); }); });
(void)({ const Value t137206 = g_62890; ({ const Value t137207[] = {Value(0.4), ({ const Value t137208 = K_62883; ({ const Value t137209[] = {col_62887, Value((num(a2_62888) * 0.34))}; invoke(t137208, NM(233), SITE(93338), t137209, uint32_t(2)); }); })}; invoke(t137206, NM(43), SITE(93339), t137207, uint32_t(2)); }); });
(void)({ const Value t137210 = g_62890; ({ const Value t137211[] = {Value(1.0), ({ const Value t137212 = K_62883; ({ const Value t137213[] = {col_62887, Value(0.0)}; invoke(t137212, NM(233), SITE(93340), t137213, uint32_t(2)); }); })}; invoke(t137210, NM(43), SITE(93341), t137211, uint32_t(2)); }); });
(void)({ const Value t137214 = g_62890; set(c2_62889, NM(25), t137214, SITE(93342)); t137214; });
(void)({ const Value t137215 = c2_62889; ({ const Value t137216[] = {Value((num(x_62884) - num(r_62886))), Value((num(y_62885) - num(r_62886))), Value((num(r_62886) * 2.0)), Value((num(r_62886) * 2.0))}; invoke(t137215, NM(44), SITE(93343), t137216, uint32_t(4)); }); });
return undefined;
}
// ranch 62944
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63220 = c[0]; Value i_63221 = c[1]; Value T4_63222 = c[2]; 
const Value t138066 = T4_63222; needObject(t138066); Value r_63223 = get(t138066, NM(126), SITE(93808)); Value P14_63224 = ({ const Value t138067[] = {K_63220, get(T4_63222, NM(83), SITE(93809)), add(get(T4_63222, NM(8), SITE(93810)), Value(1.0)), get(T4_63222, NM(235), SITE(93811)), get(T4_63222, NM(48), SITE(93812))}; call(G.pen4_1889, undefined, t138067, uint32_t(5)); }); Value wood4_63225 = ({ const Value t138068 = T4_63222; ({ const Value t138069[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138068, NM(240), SITE(93813), t138069, uint32_t(1)); }); }); Value roof4_63226 = ({ const Value t138070 = T4_63222; ({ const Value t138071[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t138070, NM(240), SITE(93814), t138071, uint32_t(1)); }); }); const Value t138072 = K_63220; needObject(t138072); Value c2_63227 = get(t138072, NM(128), SITE(93815)); Value wind_63228 = ({ const Value t138073[] = {get(get(K_63220, NM(120), SITE(93816)), NM(319), SITE(93817)), Value(1.0), Value(8.0)}; call(G.clamp4_220, undefined, t138073, uint32_t(3)); });
(void)({ const double t138074 = 0.9; set(c2_63227, NM(162), Value(t138074), SITE(93818)); t138074; });
(void)({ const Value t138075 = P14_63224; ({ const Value t138076[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t138077 = T4_63222; ({ const Value t138078[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t138077, NM(240), SITE(93819), t138078, uint32_t(1)); }); })}; invoke(t138075, NM(82), SITE(93820), t138076, uint32_t(5)); }); });
(void)({ const Value t138079 = P14_63224; ({ const Value t138080[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_63226}; invoke(t138079, NM(245), SITE(93821), t138080, uint32_t(2)); }); });
(void)({ const Value t138081 = P14_63224; ({ const Value t138082[] = {({ const Value t138083 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t138084[] = {Value(function(w10154, "", 1, {}, 2))}; invoke(t138083, NM(16), SITE(93822), t138084, uint32_t(1)); }); }), wood4_63225, Value(Jmax(1.0, (0.16 * num(get(T4_63222, NM(235), SITE(93823))))))}; invoke(t138081, NM(246), SITE(93824), t138082, uint32_t(3)); }); });
for (Walk t138085(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t138085.next();) { const Value t138086 = listOf(t138085.now()); Value a2_63231 = element(t138086, 0.0); Value b_63232 = element(t138086, 1.0);
(void)({ const Value t138087 = P14_63224; ({ const Value t138088[] = {a2_63231, Value(0.9), b_63232, Value(1.1), ({ const Value t138089[] = {K_63220, ({ const Value t138090[] = {Value(double(i32(num(add(a2_63231, Value(40.0)))) | i32(0.0)))}; call(r_63223, undefined, t138090, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138089, uint32_t(2)); })}; invoke(t138087, NM(82), SITE(93825), t138088, uint32_t(5)); }); });
}
(void)({ const Value t138091 = P14_63224; ({ const Value t138092[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138093 = T4_63222; ({ const Value t138094[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t138093, NM(240), SITE(93826), t138094, uint32_t(1)); }); })}; invoke(t138091, NM(82), SITE(93827), t138092, uint32_t(5)); }); });
(void)({ const Value t138095 = P14_63224; ({ const Value t138096[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t138097 = T4_63222; ({ const Value t138098[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t138097, NM(240), SITE(93828), t138098, uint32_t(1)); }); })}; invoke(t138095, NM(82), SITE(93829), t138096, uint32_t(5)); }); });
(void)({ const Value t138099 = P14_63224; ({ const Value t138100[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t138101 = T4_63222; ({ const Value t138102[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138101, NM(240), SITE(93830), t138102, uint32_t(1)); }); })}; invoke(t138099, NM(82), SITE(93831), t138100, uint32_t(5)); }); });
(void)({ const Value t138103 = P14_63224; ({ const Value t138104[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t138105 = T4_63222; ({ const Value t138106[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138105, NM(240), SITE(93832), t138106, uint32_t(1)); }); })}; invoke(t138103, NM(245), SITE(93833), t138104, uint32_t(2)); }); });
(void)({ const Value t138107 = P14_63224; ({ const Value t138108[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t138109 = T4_63222; ({ const Value t138110[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t138109, NM(240), SITE(93834), t138110, uint32_t(1)); }); })}; invoke(t138107, NM(82), SITE(93835), t138108, uint32_t(5)); }); });
(void)({ const Value t138111 = P14_63224; ({ const Value t138112[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t138113 = T4_63222; ({ const Value t138114[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t138113, NM(240), SITE(93836), t138114, uint32_t(1)); }); }), Value(0.9)}; invoke(t138111, NM(246), SITE(93837), t138112, uint32_t(3)); }); });
Value f3_63229 = Value(array());
for (Walk t138115(listed({Value(0.6), Value(1.2)})); t138115.next();) { Value b_63233 = t138115.now();
(void)({ const Value t138116 = f3_63229; ({ const Value t138117[] = {listed({listed({Value(20.0), b_63233}), listed({Value(44.0), b_63233})})}; invoke(t138116, NM(2), SITE(93838), t138117, uint32_t(1)); }); });
}
{ double a2_63234 = 20.0;
for (; (a2_63234 <= 44.0); (void)(a2_63234 = (a2_63234 + 3.0))) {
(void)({ const Value t138119 = f3_63229; ({ const Value t138120[] = {listed({listed({Value(a2_63234), Value(0.0)}), listed({Value(a2_63234), Value(1.5)})})}; invoke(t138119, NM(2), SITE(93839), t138120, uint32_t(1)); }); });
} }
(void)({ const Value t138121 = P14_63224; ({ const Value t138122[] = {f3_63229, wood4_63225, Value(1.0)}; invoke(t138121, NM(246), SITE(93840), t138122, uint32_t(3)); }); });
(void)({ const Value t138123 = P14_63224; ({ const Value t138124[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t138123, NM(246), SITE(93841), t138124, uint32_t(1)); }); });
{ double e_63235 = 0.0;
for (; (e_63235 < 10.0); (e_63235 = (e_63235 + 1.0))) {
{
Value t_63236 = ({ Value t138129 = ({ const Value t138126 = K_63220; ({ const Value t138127[] = {TX(7410), Value((num(wind_63228) * 0.34))}; invoke(t138126, NM(363), SITE(93842), t138127, uint32_t(2)); }); }); add(t138129, Value((({ double t138128 = e_63235; (t138128 * G.TAU34_1881); }) / 10.0))); });
(void)({ const Value t138130 = P14_63224; ({ const Value t138131[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_63236)) * 1.6))), Value((10.4 + (std::sin(num(t_63236)) * 1.7)))})})}), get(T4_63222, NM(48), SITE(93843)), Value(0.8)}; invoke(t138130, NM(246), SITE(93844), t138131, uint32_t(3)); }); });
}
} }
(void)({ const Value t138132 = P14_63224; ({ const Value t138133[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t138134 = T4_63222; ({ const Value t138135[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t138134, NM(240), SITE(93845), t138135, uint32_t(1)); }); })}; invoke(t138132, NM(245), SITE(93846), t138133, uint32_t(2)); }); });
(void)({ const Value t138136 = P14_63224; ({ const Value t138137[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t138138 = T4_63222; ({ const Value t138139[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t138138, NM(240), SITE(93847), t138139, uint32_t(1)); }); })}; invoke(t138136, NM(82), SITE(93848), t138137, uint32_t(5)); }); });
(void)({ const Value t138140 = P14_63224; ({ const Value t138141[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_63225, Value(Jmax(1.3, (0.3 * num(get(T4_63222, NM(235), SITE(93849))))))}; invoke(t138140, NM(246), SITE(93850), t138141, uint32_t(3)); }); });
if (less(get(T4_63222, NM(235), SITE(93851)), Value(2.0), 1)) {
{
(void)({ const Value t138142 = P14_63224; ({ const Value t138143[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t138144 = T4_63222; ({ const Value t138145[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138144, NM(240), SITE(93852), t138145, uint32_t(1)); }); }), Value(false)}; invoke(t138142, NM(245), SITE(93853), t138143, uint32_t(3)); }); });
(void)({ const Value t138146 = P14_63224; ({ const Value t138147[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t138148 = T4_63222; ({ const Value t138149[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138148, NM(240), SITE(93854), t138149, uint32_t(1)); }); }), Value(1.2)}; invoke(t138146, NM(246), SITE(93855), t138147, uint32_t(3)); }); });
}
}
{ Box* e_63237 = box(Value(0.0));
for (bool t138150 = false;; t138150 = true) { if (t138150) { e_63237 = box(e_63237->v); (e_63237->v = Value((num(e_63237->v) + 1.0)));
 } if (!less(e_63237->v, Value(3.0), 0)) break;
if (less(({ const Value t138151[] = {add(Value(60.0), e_63237->v)}; call(r_63223, undefined, t138151, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t138152[] = {K_63220, Value((1.0 - num(({ const Value t138153[] = {K_63220, ({ const Value t138154[] = {add(Value(64.0), e_63237->v)}; call(r_63223, undefined, t138154, uint32_t(1)); })}; call(G.night__1921, undefined, t138153, uint32_t(2)); })))), Value(function(w10155, "", 0, {K_63220, i_63221, Value(reinterpret_cast<uint64_t>(e_63237), 0), r_63223}, 2))}; call(G.shown_1922, undefined, t138152, uint32_t(3)); });
}
} }
(void)({ const Value t138155[] = {K_63220, i_63221, Value((num(get(i_63221, NM(108), SITE(93856))) - 3.0)), listed({listed({Value(3.0), TX(1284), TX(7411), Value(1.0)})})}; call(G.cars_1920, undefined, t138155, uint32_t(4)); });
return undefined;
}
// function 63349
Value w10203(const Call& c) { (void)c;     Value a2_63504 = c[0]; 
return listed({listed({a2_63504, Value(0.0)}), listed({add(a2_63504, Value(0.1)), Value(0.34)}), listed({add(a2_63504, Value(0.3)), Value(0.4)})});
}
// mailboxes 63418
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63552 = c[0]; Value q2_63553 = c[1]; Value T4_63554 = c[2]; 
Value P14_63555 = ({ const Value t139217[] = {K_63552, q2_63553, T4_63554}; call(G.straight_1926, undefined, t139217, uint32_t(3)); }); double n3_63556 = (3.0 + double(i32((num(({ const Value t139218 = T4_63554; ({ const Value t139219[] = {Value(1.0)}; invoke(t139218, NM(126), SITE(94598), t139219, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139220[] = {K_63552, P14_63555, Value(0.2), Value(0.95)}; call(G.post_1932, undefined, t139220, uint32_t(4)); });
(void)({ const Value t139221[] = {K_63552, P14_63555, Value(((n3_63556 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1932, undefined, t139221, uint32_t(4)); });
(void)({ const Value t139222 = P14_63555; ({ const Value t139223[] = {Value((-0.1)), Value(0.92), Value(((n3_63556 * 0.62) + 0.1)), Value(0.09), ({ const Value t139224 = T4_63554; ({ const Value t139225[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139224, NM(161), SITE(94599), t139225, uint32_t(1)); }); })}; invoke(t139222, NM(82), SITE(94600), t139223, uint32_t(5)); }); });
{ double j_63557 = 0.0;
for (; (j_63557 < n3_63556); (j_63557 = (j_63557 + 1.0))) {
{
double a2_63558 = (j_63557 * 0.62);
(void)({ const Value t139227 = P14_63555; ({ const Value t139228[] = {listed({listed({Value(a2_63558), Value(1.02)}), listed({Value(a2_63558), Value(1.26)}), listed({Value((a2_63558 + 0.08)), Value(1.36)}), listed({Value((a2_63558 + 0.36)), Value(1.36)}), listed({Value((a2_63558 + 0.46)), Value(1.26)}), listed({Value((a2_63558 + 0.46)), Value(1.02)})}), ({ const Value t139229 = T4_63554; ({ const Value t139230[] = {({ Value t139233 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139233, double(i32((num(({ const Value t139231 = T4_63554; ({ const Value t139232[] = {Value((5.0 + j_63557))}; invoke(t139231, NM(126), SITE(94601), t139232, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139229, NM(161), SITE(94602), t139230, uint32_t(1)); }); })}; invoke(t139227, NM(245), SITE(94603), t139228, uint32_t(2)); }); });
if (less(({ const Value t139234 = T4_63554; ({ const Value t139235[] = {Value((20.0 + j_63557))}; invoke(t139234, NM(126), SITE(94604), t139235, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139236 = P14_63555; ({ const Value t139237[] = {listed({listed({listed({Value((a2_63558 + 0.4)), Value(1.2)}), listed({Value((a2_63558 + 0.4)), Value(1.5)}), listed({Value((a2_63558 + 0.28)), Value(1.5)})})}), ({ const Value t139238 = T4_63554; ({ const Value t139239[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139238, NM(161), SITE(94605), t139239, uint32_t(1)); }); }), Value(1.6)}; invoke(t139236, NM(246), SITE(94606), t139237, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// rooms 64306
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value K_63950 = c[0]; Value P14_63951 = c[1]; Value a2_63952 = c[2]; Value b_63953 = c[3]; Value w_63954 = c[4]; Value h4_63955 = c[5]; Value s2_63956 = c[6]; 
if (less(get(get(K_63950, NM(171), SITE(95026)), NM(203), SITE(95027)), Value(0.02), 0)) {
return undefined;
}
Value nx_63957 = ({ const Value t140027[] = {Value(Jround((num(w_63954) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_220, undefined, t140027, uint32_t(3)); }); Value ny_63958 = ({ const Value t140028[] = {Value(Jround((num(h4_63955) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_220, undefined, t140028, uint32_t(3)); });
(void)({ const Value t140029 = P14_63951; ({ const Value t140030[] = {add(a2_63952, Value(1.4)), add(b_63953, Value(2.0)), nx_63957, ny_63958, Value(((num(w_63954) - 2.0) / num(nx_63957))), Value(((num(h4_63955) - 2.0) / num(ny_63958))), Value(Jmax(1.4, ((num(w_63954) / num(nx_63957)) * 0.5))), Value(Jmax(1.4, ((num(h4_63955) / num(ny_63958)) * 0.4))), s2_63956, made(SHAPE(1233), {Value(0.6)})}; invoke(t140029, NM(254), SITE(95028), t140030, uint32_t(10)); }); });
return undefined;
}
// beaverpond 66496
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_64709 = c[0]; Value i_64710 = c[1]; Value T4_64711 = c[2]; 
Value P14_64712 = ({ const Value t141794[] = {K_64709, T4_64711}; call(G.kit3_2039, undefined, t141794, uint32_t(2)); }); Value sky2_64713 = ({ const Value t141795 = K_64709; ({ const Value t141796[] = {({ const Value t141797 = K_64709; ({ const Value t141798[] = {get(get(K_64709, NM(171), SITE(96123)), NM(274), SITE(96124)), get(get(K_64709, NM(171), SITE(96125)), NM(78), SITE(96126)), Value(0.4)}; invoke(t141797, NM(234), SITE(96127), t141798, uint32_t(3)); }); })}; invoke(t141795, NM(233), SITE(96128), t141796, uint32_t(1)); }); });
(void)({ const Value t141799 = P14_64712; ({ const Value t141800[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_64713}; invoke(t141799, NM(245), SITE(96129), t141800, uint32_t(2)); }); });
(void)({ const Value t141801 = P14_64712; ({ const Value t141802[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t141803 = K_64709; ({ const Value t141804[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t141803, NM(281), SITE(96130), t141804, uint32_t(1)); }); }), Value(1.6)}; invoke(t141801, NM(246), SITE(96131), t141802, uint32_t(3)); }); });
{ double e_64714 = 0.0;
for (; (e_64714 < 26.0); (e_64714 = (e_64714 + 1.0))) {
{
double a2_64715 = ((-33.0) + (e_64714 * 2.5));
(void)({ const Value t141806 = P14_64712; ({ const Value t141807[] = {listed({listed({listed({Value((a2_64715 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t141808[] = {Value(e_64714), Value(3.0)}; call(G.hash_224, undefined, t141808, uint32_t(2)); })))))}), listed({Value((a2_64715 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t141809[] = {Value(e_64714), Value(4.0)}; call(G.hash_224, undefined, t141809, uint32_t(2)); })))))})})}), (truthy(double(i32(e_64714) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_64712, NM(235), SITE(96132))))))}; invoke(t141806, NM(246), SITE(96133), t141807, uint32_t(3)); }); });
}
} }
(void)({ const Value t141810 = P14_64712; ({ const Value t141811[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t141810, NM(245), SITE(96134), t141811, uint32_t(2)); }); });
(void)({ const Value t141812 = P14_64712; ({ const Value t141813[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t141812, NM(246), SITE(96135), t141813, uint32_t(3)); }); });
for (Walk t141814(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t141814.next();) { const Value t141815 = listOf(t141814.now()); Value a2_64716 = element(t141815, 0.0); Value h4_64717 = element(t141815, 1.0);
(void)({ const Value t141816 = P14_64712; ({ const Value t141817[] = {listed({listed({listed({a2_64716, Value(0.3)}), listed({add(a2_64716, Value(0.2)), h4_64717})}), listed({listed({add(a2_64716, Value(0.1)), Value((num(h4_64717) * 0.6))}), listed({add(a2_64716, Value(1.0)), Value((num(h4_64717) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t141816, NM(246), SITE(96136), t141817, uint32_t(3)); }); });
}
if ((less(get(get(K_64709, NM(171), SITE(96137)), NM(352), SITE(96138)), Value((-8.0)), 1) && less(get(K_64709, NM(332), SITE(96139)), Value(0.4), 0))) {
{
Value q2_64718 = ({ const Value t141818[] = {K_64709, Value(7.0), Value(0.5), ({ const Value t141819 = T4_64711; ({ const Value t141820[] = {Value(3.0)}; invoke(t141819, NM(126), SITE(96140), t141820, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t141818, uint32_t(4)); }); Value a2_64719 = add(get(q2_64718, NM(7), SITE(96141)), Value(3.0));
(void)({ const Value t141821 = P14_64712; ({ const Value t141822[] = {listed({listed({Value((num(a2_64719) - 0.5)), Value(0.9)}), listed({Value((num(a2_64719) - 0.2)), Value(1.15)}), listed({add(a2_64719, Value(0.4)), Value(1.12)}), listed({add(a2_64719, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t141821, NM(245), SITE(96142), t141822, uint32_t(3)); }); });
(void)({ const Value t141823 = P14_64712; ({ const Value t141824[] = {listed({listed({listed({Value((num(a2_64719) - (0.5 * num(get(q2_64718, NM(114), SITE(96143)))))), Value(0.9)}), listed({Value((num(a2_64719) - (4.0 * num(get(q2_64718, NM(114), SITE(96144)))))), Value(0.8)})})}), ({ const Value t141825 = K_64709; ({ const Value t141826[] = {({ const Value t141827 = K_64709; ({ const Value t141828[] = {get(get(K_64709, NM(171), SITE(96145)), NM(78), SITE(96146)), G.WHITE2_391, Value((0.5 * num(get(get(K_64709, NM(171), SITE(96147)), NM(263), SITE(96148)))))}; invoke(t141827, NM(234), SITE(96149), t141828, uint32_t(3)); }); }), Value(0.4)}; invoke(t141825, NM(233), SITE(96150), t141826, uint32_t(2)); }); }), Value(1.0)}; invoke(t141823, NM(246), SITE(96151), t141824, uint32_t(3)); }); });
}
}
return undefined;
}
// function 67051
Value w10507(const Call& c) { (void)c;     Value a2_65054 = c[0]; 
return listed({listed({a2_65054, Value(0.0)}), listed({a2_65054, Value(11.0)})});
}
// muletrain 67484
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65363 = c[0]; Value q2_65364 = c[1]; Value T4_65365 = c[2]; 
Value g_65366 = ({ const Value t143497[] = {K_65363, Value(130.0), Value(1.3), Value((num(({ const Value t143498 = T4_65365; ({ const Value t143499[] = {Value(1.0)}; invoke(t143498, NM(126), SITE(97192), t143499, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143497, uint32_t(4)); }); Value P14_65367 = f126(K_65363, T4_65365, undefined);
{ double e_65368 = 0.0;
for (; (e_65368 < 5.0); (e_65368 = (e_65368 + 1.0))) {
{
double X_65369 = ({ Value t143503 = ({ Value t143501 = get(q2_65364, NM(77), SITE(97193)); add(t143501, get(g_65366, NM(7), SITE(97194))); }); (num(t143503) - (({ Value t143502 = get(g_65366, NM(114), SITE(97195)); (num(t143502) * e_65368); }) * 3.1)); }); const Value t143506 = listOf(({ const Value t143504 = T4_65365; ({ const Value t143505[] = {Value(X_65369)}; invoke(t143504, NM(53), SITE(97196), t143505, uint32_t(1)); }); })); Value x_65370 = element(t143506, 0.0); Value y_65371 = element(t143506, 1.0); Value Q2_65372 = ({ Value t143508 = ({ Obj* t143507 = object(3); copyInto(t143507, T4_65365); t143507->put(NM(7), x_65370); t143507->put(NM(8), y_65371); Value{t143507}; }); f126(K_65363, t143508, made(SHAPE(183), {get(g_65366, NM(114), SITE(97197))})); });
(void)({ const Value t143509 = K_65363; ({ const Value t143510[] = {TX(771), Value(X_65369), get(q2_65364, NM(108), SITE(97198)), made(SHAPE(1660), {get(g_65366, NM(114), SITE(97199)), Value(({ double t143511 = (num(get(K_65363, NM(123), SITE(97200))) * 3.0); (t143511 + e_65368); })), Value(1.05), ({ Value t143512 = listed({TX(7796), TX(7438), TX(7797), TX(7798), TX(7799)}); element(t143512, e_65368); })})}; invoke(t143509, NM(944), SITE(97201), t143510, uint32_t(4)); }); });
if (truthy(e_65368)) {
{
(void)({ const Value t143513 = Q2_65372; ({ const Value t143514[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143515 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143515, double(i32(e_65368) & i32(1.0))); })}; invoke(t143513, NM(82), SITE(97202), t143514, uint32_t(5)); }); });
(void)({ const Value t143516 = Q2_65372; ({ const Value t143517[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143516, NM(246), SITE(97203), t143517, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143518 = Q2_65372; ({ const Value t143519[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65365, NM(235), SITE(97204))))))}; invoke(t143518, NM(246), SITE(97205), t143519, uint32_t(3)); }); });
(void)({ const Value t143520 = Q2_65372; ({ const Value t143521[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65365, NM(235), SITE(97206))))))}; invoke(t143520, NM(246), SITE(97207), t143521, uint32_t(3)); }); });
(void)({ const Value t143522 = Q2_65372; ({ const Value t143523[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143522, NM(231), SITE(97208), t143523, uint32_t(5)); }); });
(void)({ const Value t143524 = Q2_65372; ({ const Value t143525[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143524, NM(245), SITE(97209), t143525, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// parachutes 68047
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65695 = c[0]; Value q2_65696 = c[1]; Value T4_65697 = c[2]; 
Value P14_65698 = f126(K_65695, T4_65697, undefined);
{ double e_65699 = 0.0;
for (; (e_65699 < 5.0); (e_65699 = (e_65699 + 1.0))) {
{
const Value t144329 = listOf(({ Value t144328 = get(K_65695, NM(123), SITE(97692)); f59(t144328, Value(0.018), Value(e_65699), Value(43.0)); })); Value u_65700 = element(t144329, 0.0); Value r_65701 = element(t144329, 1.0); double al_65702 = ({ Value t144332 = ({ const Value t144330[] = {u_65700, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t144330, uint32_t(3)); }); (num(t144332) * (1.0 - num(({ const Value t144331[] = {u_65700, Value(0.92), Value(1.0)}; call(G.ease_223, undefined, t144331, uint32_t(3)); })))); }); double a2_65703 = ({ double t144336 = ({ double t144334 = ((-44.0) + (82.0 * num(({ const Value t144333[] = {Value(1.0)}; call(r_65701, undefined, t144333, uint32_t(1)); })))); (t144334 + (14.0 * num(u_65700))); }); (t144336 + (2.0 * std::sin(({ double t144335 = (num(get(K_65695, NM(123), SITE(97693))) * 0.4); (t144335 + e_65699); })))); }); double b_65704 = (78.0 * (1.0 - num(u_65700)));
if ((al_65702 < 0.02)) {
continue;
}
(void)({ const Value t144337 = get(K_65695, NM(128), SITE(97694)); const Value t144339 = get(t144337, NM(45), SITE(97695)); const double t144340 = (num(t144339) * al_65702); set(t144337, NM(45), Value(t144340), SITE(97696)); t144340; });
(void)({ const Value t144341 = P14_65698; ({ const Value t144342[] = {listed({listed({Value((a2_65703 - 3.4)), Value((b_65704 + 5.0))}), listed({Value((a2_65703 - 2.6)), Value((b_65704 + 6.8))}), listed({Value(a2_65703), Value((b_65704 + 7.6))}), listed({Value((a2_65703 + 2.6)), Value((b_65704 + 6.8))}), listed({Value((a2_65703 + 3.4)), Value((b_65704 + 5.0))}), listed({Value((a2_65703 + 1.6)), Value((b_65704 + 5.5))}), listed({Value(a2_65703), Value((b_65704 + 5.1))}), listed({Value((a2_65703 - 1.6)), Value((b_65704 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144341, NM(245), SITE(97697), t144342, uint32_t(2)); }); });
(void)({ const Value t144343 = P14_65698; ({ const Value t144344[] = {listed({listed({listed({Value((a2_65703 - 3.4)), Value((b_65704 + 5.0))}), listed({Value(a2_65703), Value((b_65704 + 1.5))})}), listed({listed({Value((a2_65703 + 3.4)), Value((b_65704 + 5.0))}), listed({Value(a2_65703), Value((b_65704 + 1.5))})}), listed({listed({Value(a2_65703), Value((b_65704 + 5.1))}), listed({Value(a2_65703), Value((b_65704 + 1.5))})})}), get(P14_65698, NM(239), SITE(97698)), Value(0.6)}; invoke(t144343, NM(246), SITE(97699), t144344, uint32_t(3)); }); });
(void)({ const Value t144345 = P14_65698; ({ const Value t144346[] = {listed({listed({listed({Value(a2_65703), Value(b_65704)}), listed({Value(a2_65703), Value((b_65704 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65697, NM(235), SITE(97700))))))}; invoke(t144345, NM(246), SITE(97701), t144346, uint32_t(3)); }); });
(void)({ const Value t144347 = get(K_65695, NM(128), SITE(97702)); const Value t144349 = get(t144347, NM(45), SITE(97703)); const double t144350 = (num(t144349) / al_65702); set(t144347, NM(45), Value(t144350), SITE(97704)); t144350; });
}
} }
return undefined;
}
// function 68665
Value w10694(const Call& c) { (void)c;   const double s2_66106 = num(c.fn->held_()[0]);  Value u_66109 = c[0]; 
return listed({Value((s2_66106 * num(f10692((num(u_66109) * 56.0))))), Value(({ double t145431 = (num(u_66109) * 56.0); (t145431 - (truthy(u_66109) ? 0.0 : 8.0)); }))});
}
// function 69715
Value w10751(const Call& c) { (void)c;      
return Value(0.0);
}
// gum 69933
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146485[] = {Value(6.0), G.gum_2127}; call(G.set5_2114, undefined, t146485, uint32_t(2)); });
}
// straight2 70201
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value K_66746 = c[0]; Value q2_66747 = c[1]; Value T4_66748 = c[2]; 
return ({ const Value t146642[] = {K_66746, get(T4_66748, NM(7), SITE(98976)), get(T4_66748, NM(8), SITE(98977)), get(T4_66748, NM(235), SITE(98978)), get(T4_66748, NM(239), SITE(98979))}; call(G.pen4_1889, undefined, t146642, uint32_t(5)); });
}
// pitch 71302
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_67556 = c[0]; Value i_67557 = c[1]; Value T4_67558 = c[2]; 
if (!truthy(({ const Value t148877[] = {K_67556, i_67557, Value((-38.0)), Value(38.0)}; call(G.wide2_2179, undefined, t148877, uint32_t(4)); }))) {
return undefined;
}
const Value t148878 = K_67556; needObject(t148878); Value c2_67559 = get(t148878, NM(128), SITE(100467)); Value PX_67560 = get(t148878, NM(296), SITE(100468)); Value PY_67561 = get(t148878, NM(297), SITE(100469)); Value y_67562 = ({ const Value t148879 = get(K_67556, NM(78), SITE(100470)); ({ const Value t148880[] = {get(i_67557, NM(77), SITE(100471)), get(i_67557, NM(108), SITE(100472))}; invoke(t148879, NM(53), SITE(100473), t148880, uint32_t(2)); }); }); Value wood4_67564 = ({ const Value t148881 = T4_67558; ({ const Value t148882[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148881, NM(240), SITE(100474), t148882, uint32_t(1)); }); });
(void)({ const Value t148883 = c2_67559; invoke(t148883, NM(159), SITE(100475), nullptr, uint32_t(0)); });
(void)({ const Value t148884 = c2_67559; ({ const Value t148885[] = {({ const Value t148886[] = {Value((num(get(i_67557, NM(77), SITE(100476))) - 33.0)), Value((num(get(i_67557, NM(108), SITE(100477))) - 6.0))}; call(PX_67560, undefined, t148886, uint32_t(2)); }), f10994(Value((num(get(i_67557, NM(108), SITE(100478))) - 6.0)), PY_67561, y_67562)}; invoke(t148884, NM(166), SITE(100479), t148885, uint32_t(2)); }); });
(void)({ const Value t148887 = c2_67559; ({ const Value t148888[] = {({ const Value t148889[] = {add(get(i_67557, NM(77), SITE(100480)), Value(33.0)), Value((num(get(i_67557, NM(108), SITE(100481))) - 6.0))}; call(PX_67560, undefined, t148889, uint32_t(2)); }), f10994(Value((num(get(i_67557, NM(108), SITE(100482))) - 6.0)), PY_67561, y_67562)}; invoke(t148887, NM(165), SITE(100483), t148888, uint32_t(2)); }); });
(void)({ const Value t148890 = c2_67559; ({ const Value t148891[] = {({ const Value t148892[] = {add(get(i_67557, NM(77), SITE(100484)), Value(33.0)), add(get(i_67557, NM(108), SITE(100485)), Value(13.0))}; call(PX_67560, undefined, t148892, uint32_t(2)); }), f10994(add(get(i_67557, NM(108), SITE(100486)), Value(13.0)), PY_67561, y_67562)}; invoke(t148890, NM(165), SITE(100487), t148891, uint32_t(2)); }); });
(void)({ const Value t148893 = c2_67559; ({ const Value t148894[] = {({ const Value t148895[] = {Value((num(get(i_67557, NM(77), SITE(100488))) - 33.0)), add(get(i_67557, NM(108), SITE(100489)), Value(13.0))}; call(PX_67560, undefined, t148895, uint32_t(2)); }), f10994(add(get(i_67557, NM(108), SITE(100490)), Value(13.0)), PY_67561, y_67562)}; invoke(t148893, NM(165), SITE(100491), t148894, uint32_t(2)); }); });
(void)({ const Value t148896 = c2_67559; invoke(t148896, NM(164), SITE(100492), nullptr, uint32_t(0)); });
(void)({ const Value t148903 = ({ const Value t148897 = K_67556; ({ const Value t148898[] = {({ const Value t148899 = K_67556; ({ const Value t148900[] = {get(i_67557, NM(108), SITE(100493)), ({ const Value t148901 = get(K_67556, NM(171), SITE(100494)); ({ const Value t148902[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148901, NM(267), SITE(100495), t148902, uint32_t(1)); }); })}; invoke(t148899, NM(284), SITE(100496), t148900, uint32_t(2)); }); }), Value(0.8)}; invoke(t148897, NM(233), SITE(100497), t148898, uint32_t(2)); }); }); set(c2_67559, NM(25), t148903, SITE(100498)); t148903; });
(void)({ const Value t148904 = c2_67559; invoke(t148904, NM(161), SITE(100499), nullptr, uint32_t(0)); });
for (Walk t148905(listed({Value((-32.0)), Value(32.0)})); t148905.next();) { Value a2_67566 = t148905.now();
{
Value P14_67567 = ({ const Value t148906[] = {K_67556, i_67557, T4_67558, a2_67566}; call(G.at5_2178, undefined, t148906, uint32_t(4)); });
(void)({ const Value t148907 = P14_67567; ({ const Value t148908[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67564, Value(Jmax(1.4, (0.12 * num(get(P14_67567, NM(235), SITE(100500))))))}; invoke(t148907, NM(246), SITE(100501), t148908, uint32_t(3)); }); });
}
}
(void)({ const Value t148909[] = {K_67556, ({ const Value t148910[] = {K_67556, get(i_67557, NM(106), SITE(100502)), Value(0.0)}; call(G.day10_2141, undefined, t148910, uint32_t(3)); }), Value(function(w10995, "", 0, {K_67556, i_67557, T4_67558}, 2))}; call(G.show_2143, undefined, t148909, uint32_t(3)); });
return undefined;
}
// bank3 72083
Value w11033(const Call& c) { (void)c;     Value K_67821 = c[0]; Value i_67822 = c[1]; Value T4_67823 = c[2]; Value w_67824 = c[3]; 
const Value t149732 = K_67821; needObject(t149732); Value c2_67825 = get(t149732, NM(128), SITE(101020)); Value m3_67826 = get(T4_67823, NM(235), SITE(101021)); double n3_67827 = 8.0; Value low9_67829 = ({ const Value t149733 = global(NM(154), SITE(101022)); ({ const Value t149734[] = {made(SHAPE(11), {Value((n3_67827 + 1.0))}), Value(function(w11035, "", 2, {K_67821, i_67822, T4_67823, w_67824, Value(n3_67827)}, 2))}; invoke(t149733, NM(100), SITE(101023), t149734, uint32_t(2)); }); });
if (({ Value t149737 = ({ const Value t149735 = global(NM(14), SITE(101024)); ({ Arr* t149736 = array(1); spread(t149736, low9_67829); const Value t149736r = invoke(t149735, NM(288), SITE(101025), t149736->a, uint32_t(t149736->n)); keep(t149736); t149736r; }); }); less(t149737, Value((0.35 * num(m3_67826))), 0); })) {
return undefined;
}
double l_67830 = (Jmax(0.0, num(element(low9_67829, 0.0))) / num(m3_67826)); double r_67831 = (Jmax(0.0, num(element(low9_67829, n3_67827))) / num(m3_67826));
(void)({ const Value t149738 = c2_67825; invoke(t149738, NM(159), SITE(101026), nullptr, uint32_t(0)); });
(void)({ const Value t149739 = c2_67825; ({ const Value t149740[] = {Value(({ Value t149741 = get(T4_67823, NM(83), SITE(101027)); (num(t149741) - (num(w_67824) * num(m3_67826))); })), get(T4_67823, NM(8), SITE(101028))}; invoke(t149739, NM(166), SITE(101029), t149740, uint32_t(2)); }); });
(void)({ const Value t149742 = c2_67825; ({ const Value t149743[] = {({ Value t149744 = get(T4_67823, NM(83), SITE(101030)); add(t149744, Value((num(w_67824) * num(m3_67826)))); }), get(T4_67823, NM(8), SITE(101031))}; invoke(t149742, NM(165), SITE(101032), t149743, uint32_t(2)); }); });
(void)({ const Value t149745 = c2_67825; ({ const Value t149746[] = {({ Value t149747 = get(T4_67823, NM(83), SITE(101033)); add(t149747, Value((num(add(w_67824, Value((1.4 * (r_67831 + 8.0))))) * num(m3_67826)))); }), ({ Value t149748 = get(T4_67823, NM(8), SITE(101034)); add(t149748, Value(((r_67831 + 8.0) * num(m3_67826)))); })}; invoke(t149745, NM(165), SITE(101035), t149746, uint32_t(2)); }); });
{ double e_67835 = n3_67827;
for (; (e_67835 >= 0.0); (e_67835 = (e_67835 - 1.0))) {
(void)({ const Value t149750 = c2_67825; ({ const Value t149751[] = {({ Value t149753 = get(T4_67823, NM(83), SITE(101036)); add(t149753, Value((({ double t149752 = f11034(Value(e_67835), i_67822, w_67824, n3_67827); (t149752 - num(get(i_67822, NM(77), SITE(101037)))); }) * num(m3_67826)))); }), ({ Value t149755 = ({ Value t149754 = get(T4_67823, NM(8), SITE(101038)); add(t149754, Value(Jmax(0.0, num(element(low9_67829, e_67835))))); }); add(t149755, Value((8.0 * num(m3_67826)))); })}; invoke(t149750, NM(165), SITE(101039), t149751, uint32_t(2)); }); });
} }
(void)({ const Value t149756 = c2_67825; ({ const Value t149757[] = {Value(({ Value t149758 = get(T4_67823, NM(83), SITE(101040)); (num(t149758) - (num(add(w_67824, Value((1.4 * (l_67830 + 8.0))))) * num(m3_67826))); })), ({ Value t149759 = get(T4_67823, NM(8), SITE(101041)); add(t149759, Value(((l_67830 + 8.0) * num(m3_67826)))); })}; invoke(t149756, NM(165), SITE(101042), t149757, uint32_t(2)); }); });
(void)({ const Value t149760 = c2_67825; invoke(t149760, NM(164), SITE(101043), nullptr, uint32_t(0)); });
(void)({ const Value t149761 = get(T4_67823, NM(1286), SITE(101044)); set(c2_67825, NM(25), t149761, SITE(101045)); t149761; });
(void)({ const Value t149762 = c2_67825; invoke(t149762, NM(161), SITE(101046), nullptr, uint32_t(0)); });
(void)({ const Value t149765 = ({ const Value t149763 = K_67821; ({ const Value t149764[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149763, NM(233), SITE(101047), t149764, uint32_t(2)); }); }); set(c2_67825, NM(25), t149765, SITE(101048)); t149765; });
(void)({ const Value t149766 = c2_67825; invoke(t149766, NM(161), SITE(101049), nullptr, uint32_t(0)); });
return undefined;
}
// kinds 72651
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68090 = c[0]; 
return ({ Value t150523 = G.SETS2_2219; element(t150523, get(R3_68090, NM(1548), SITE(101496))); });
}
// function 73972
Value w11210(const Call& c) { (void)c;   const double a2_68590 = num(c.fn->held_()[0]);  Value y_68591 = c[0]; 
return listed({listed({Value(((a2_68590 - 4.1) + (num(y_68591) * 0.12))), y_68591}), listed({Value(a2_68590), Value((num(y_68591) - 0.4))}), listed({Value(((a2_68590 + 4.1) - (num(y_68591) * 0.12))), y_68591})});
}
// dogs 74622
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69046 = c[0]; Value q2_69047 = c[1]; Value T4_69048 = c[2]; 
const Value t153157 = T4_69048; needObject(t153157); Value r_69049 = get(t153157, NM(126), SITE(103142)); Value m3_69050 = get(t153157, NM(235), SITE(103143)); double n3_69051 = (1.0 + double(i32((num(({ const Value t153158[] = {Value(1.0)}; call(r_69049, undefined, t153158, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69052 = ({ const Value t153159[] = {K_69046, get(T4_69048, NM(7), SITE(103144)), get(T4_69048, NM(8), SITE(103145)), m3_69050, get(T4_69048, NM(239), SITE(103146))}; call(G.pen5_2238, undefined, t153159, uint32_t(5)); }); Value f3_69053 = get(T4_69048, NM(161), SITE(103147));
{ double j_69054 = 0.0;
for (; (j_69054 < n3_69051); (j_69054 = (j_69054 + 1.0))) {
{
double u_69055 = Jmod(double(i32(({ double t153162 = (num(({ const Value t153161[] = {Value(8.0)}; call(r_69049, undefined, t153161, uint32_t(1)); })) * 3.0); (t153162 + j_69054); })) | i32(0.0)), 3.0); Value c0_69056 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69055);
if (less(({ const Value t153163[] = {Value((3.0 + j_69054))}; call(r_69049, undefined, t153163, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69057 = (j_69054 * 1.6);
(void)({ const Value t153164 = P14_69052; ({ const Value t153165[] = {listed({listed({Value((a2_69057 - 0.5)), Value(0.02)}), listed({Value((a2_69057 - 0.5)), Value(0.34), Value((a2_69057 - 0.1)), Value(0.34)}), listed({Value((a2_69057 + 0.3)), Value(0.32), Value((a2_69057 + 0.38)), Value(0.02)})}), ({ const Value t153166[] = {c0_69056}; call(f3_69053, undefined, t153166, uint32_t(1)); })}; invoke(t153164, NM(481), SITE(103148), t153165, uint32_t(2)); }); });
(void)({ const Value t153167 = P14_69052; ({ const Value t153168[] = {listed({listed({Value((a2_69057 + 0.3)), Value(0.04)}), listed({Value((a2_69057 + 0.4)), Value(0.26), Value((a2_69057 + 0.6)), Value(0.16)}), listed({Value((a2_69057 + 0.74)), Value(0.06)}), listed({Value((a2_69057 + 0.6)), Value(0.0)})}), ({ const Value t153169[] = {c0_69056}; call(f3_69053, undefined, t153169, uint32_t(1)); })}; invoke(t153167, NM(481), SITE(103149), t153168, uint32_t(2)); }); });
(void)({ const Value t153170 = P14_69052; ({ const Value t153171[] = {listed({listed({listed({Value((a2_69057 - 0.48)), Value(0.06)}), listed({Value((a2_69057 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153172 = (num(get(K_69046, NM(123), SITE(103150))) * 2.0); (t153172 + j_69054); })))))})})}), ({ const Value t153173[] = {c0_69056}; call(f3_69053, undefined, t153173, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69050))))}; invoke(t153170, NM(246), SITE(103151), t153171, uint32_t(3)); }); });
}
} else {
{
double w_69058 = ({ double t153175 = (num(get(K_69046, NM(123), SITE(103152))) * 0.2); (t153175 + (num(({ const Value t153174[] = {Value(5.0)}; call(r_69049, undefined, t153174, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153176 = K_69046; ({ const Value t153177[] = {TX(513), ({ Value t153178 = add(get(q2_69047, NM(77), SITE(103153)), Value((std::sin(w_69058) * 3.0))); add(t153178, Value((j_69054 * 1.4))); }), get(q2_69047, NM(108), SITE(103154)), made(SHAPE(399), {Value(((std::cos(w_69058) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69046, NM(123), SITE(103155))) * 5.0)), element(listed({TX(8040), TX(8041), TX(8042)}), u_69055), Value((num(get(K_69046, NM(123), SITE(103156))) * 5.0))})}; invoke(t153176, NM(944), SITE(103157), t153177, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// treefern 75451
Value w11314(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154287[] = {Value(4.0), ({ const Value t154288[] = {G.treefern_2316}; call(G.mid3_2263, undefined, t154288, uint32_t(1)); })}; call(G.set6_2246, undefined, t154287, uint32_t(2)); });
}
// function 76099
Value w11328(const Call& c) { (void)c;   const double b_69571 = num(c.fn->held_()[0]);  Value e_69572 = c[0]; 
return listed({listed({listed({Value((b_69571 + (num(e_69572) * 4.0))), Value(0.3)}), listed({Value((b_69571 + (num(e_69572) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69571), Value((0.4 + (double(i32(num(e_69572)) & i32(1.0)) * 0.4)))}), listed({Value((b_69571 + 12.0)), Value((0.4 + (double(i32(num(e_69572)) & i32(1.0)) * 0.4)))})})});
}
// teafactory 76420
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69800 = c[0]; Value i_69801 = c[1]; Value T4_69802 = c[2]; 
const Value t155282 = T4_69802; needObject(t155282); Value r_69803 = get(t155282, NM(126), SITE(104503)); Value P14_69804 = ({ const Value t155283[] = {K_69800, T4_69802}; call(G.P0_2309, undefined, t155283, uint32_t(2)); }); Value wall4_69805 = ({ const Value t155284 = T4_69802; ({ const Value t155285[] = {({ Value t155287 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155287, double(i32((num(({ const Value t155286[] = {Value(1.0)}; call(r_69803, undefined, t155286, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155284, NM(240), SITE(104504), t155285, uint32_t(1)); }); }); Value rim4_69806 = ({ const Value t155288 = T4_69802; ({ const Value t155289[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155288, NM(240), SITE(104505), t155289, uint32_t(1)); }); }); const Value t155290 = K_69800; needObject(t155290); Value L3_69807 = get(t155290, NM(171), SITE(104506));
(void)({ const Value t155291 = P14_69804; ({ const Value t155292[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69805}; invoke(t155291, NM(82), SITE(104507), t155292, uint32_t(5)); }); });
{ double y_69808 = 0.0;
for (; (y_69808 < 4.0); (y_69808 = (y_69808 + 1.0))) {
{
(void)({ const Value t155294 = P14_69804; ({ const Value t155295[] = {Value((-27.0)), Value(((3.2 * y_69808) + 3.1)), Value(54.0), Value(0.22), rim4_69806, Value(false)}; invoke(t155294, NM(82), SITE(104508), t155295, uint32_t(6)); }); });
{ double e_69809 = 0.0;
for (; (e_69809 < 17.0); (e_69809 = (e_69809 + 1.0))) {
(void)({ const Value t155297 = P14_69804; ({ const Value t155298[] = {Value(((-26.0) + (e_69809 * 3.1))), Value(((y_69808 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155299[] = {K_69800, ({ const Value t155300[] = {get(i_69801, NM(106), SITE(104509)), Value(y_69808), Value(double(i32(e_69809) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t155300, uint32_t(3)); })}; call(G.pane3_2237, undefined, t155299, uint32_t(2)); }), Value(less(get(T4_69802, NM(235), SITE(104510)), Value(2.2), 1))}; invoke(t155297, NM(82), SITE(104511), t155298, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155301 = P14_69804; ({ const Value t155302[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155303 = T4_69802; ({ const Value t155304[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155303, NM(240), SITE(104512), t155304, uint32_t(1)); }); })}; invoke(t155301, NM(245), SITE(104513), t155302, uint32_t(2)); }); });
(void)({ const Value t155305 = P14_69804; ({ const Value t155306[] = {({ const Value t155307 = global(NM(154), SITE(104514)); ({ const Value t155308[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11357, "", 2, {}, 2))}; invoke(t155307, NM(100), SITE(104515), t155308, uint32_t(2)); }); }), ({ const Value t155309[] = {K_69800, Value(0.14)}; call(G.shade5_2310, undefined, t155309, uint32_t(2)); }), Value(0.7)}; invoke(t155305, NM(246), SITE(104516), t155306, uint32_t(3)); }); });
(void)({ const Value t155310 = P14_69804; ({ const Value t155311[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155312 = T4_69802; ({ const Value t155313[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155312, NM(240), SITE(104517), t155313, uint32_t(1)); }); })}; invoke(t155310, NM(82), SITE(104518), t155311, uint32_t(5)); }); });
(void)({ const Value t155314 = P14_69804; ({ const Value t155315[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155316 = T4_69802; ({ const Value t155317[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155316, NM(240), SITE(104519), t155317, uint32_t(1)); }); })}; invoke(t155314, NM(245), SITE(104520), t155315, uint32_t(2)); }); });
(void)({ const Value t155318 = P14_69804; ({ const Value t155319[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155320 = T4_69802; ({ const Value t155321[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155320, NM(240), SITE(104521), t155321, uint32_t(1)); }); })}; invoke(t155318, NM(82), SITE(104522), t155319, uint32_t(5)); }); });
{ double e_69812 = 0.0;
for (; (e_69812 < 5.0); (e_69812 = (e_69812 + 1.0))) {
{
Value u_69813 = ({ Value t155323 = get(K_69800, NM(123), SITE(104523)); f58(t155323, 0.08, e_69812, Value(5.0), undefined); });
(void)({ Value t155331 = get(K_69800, NM(128), SITE(104524)); Value t155332 = ({ const Value t155324 = P14_69804; ({ const Value t155325[] = {Value((31.6 + ((6.0 * num(u_69813)) * num(u_69813))))}; invoke(t155324, NM(83), SITE(104525), t155325, uint32_t(1)); }); }); Value t155333 = ({ const Value t155326 = P14_69804; ({ const Value t155327[] = {Value((14.6 + (8.0 * num(u_69813))))}; invoke(t155326, NM(241), SITE(104526), t155327, uint32_t(1)); }); }); double t155334 = ({ double t155328 = (0.6 + (2.2 * num(u_69813))); (t155328 * num(get(T4_69802, NM(235), SITE(104527)))); }); Value t155335 = ({ const Value t155329 = K_69800; ({ const Value t155330[] = {get(L3_69807, NM(274), SITE(104528)), G.WHITE13_2305, Value(0.3)}; invoke(t155329, NM(234), SITE(104529), t155330, uint32_t(3)); }); }); double t155336 = (0.36 * (1.0 - num(u_69813))); f66(t155331, t155332, t155333, t155334, t155335, Value(t155336), Value(e_69812)); });
}
} }
(void)({ const Value t155337 = P14_69804; ({ const Value t155338[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69806}; invoke(t155337, NM(82), SITE(104530), t155338, uint32_t(5)); }); });
(void)({ const Value t155339 = P14_69804; ({ const Value t155340[] = {TX(8083), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155341 = K_69800; ({ const Value t155342[] = {G.WHITE13_2305, Value(0.94)}; invoke(t155341, NM(233), SITE(104531), t155342, uint32_t(2)); }); })}; invoke(t155339, NM(37), SITE(104532), t155340, uint32_t(5)); }); });
(void)({ const Value t155343 = K_69800; ({ const Value t155344[] = {made(SHAPE(1768), {TX(1997), get(i_69801, NM(106), SITE(104533)), Value((num(get(i_69801, NM(77), SITE(104534))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8044), TX(8046), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69801, NM(108), SITE(104535))) - 1.0)), Value(function(w11358, "", 1, {K_69800, i_69801}, 2))}; invoke(t155343, NM(1473), SITE(104536), t155344, uint32_t(3)); }); });
if (less(get(L3_69807, NM(203), SITE(104537)), Value(0.01), 1)) {
(void)({ const Value t155345[] = {K_69800, P14_69804, ({ const Value t155346 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155347[] = {Value(function(w11359, "", 1, {}, 2))}; invoke(t155346, NM(16), SITE(104538), t155347, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155345, uint32_t(6)); });
}
return undefined;
}
// ridge4 77196
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70357 = c[0]; Value k_70358 = c[1]; Value x_70359 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156868[] = {sd_70357, k_70358, x_70359}; call(G.noise_225, undefined, t156868, uint32_t(3)); })))));
}
// teeth 78022
Value f11477(double a2_70721, double b_70722, double y_70723, Value P14_70716, Value col_70718) { 
{ double x_70724 = a2_70721;
for (; (x_70724 < (b_70722 - 0.4)); (void)(x_70724 = (x_70724 + 1.25))) {
(void)({ const Value t157836 = P14_70716; ({ const Value t157837[] = {listed({listed({Value(x_70724), Value(y_70723)}), listed({Value(x_70724), Value((y_70723 + 0.7))}), listed({Value((x_70724 + 0.35)), Value((y_70723 + 1.1))}), listed({Value((x_70724 + 0.7)), Value((y_70723 + 0.7))}), listed({Value((x_70724 + 0.7)), Value(y_70723)})}), col_70718}; invoke(t157836, NM(245), SITE(106021), t157837, uint32_t(2)); }); });
} }
return undefined;
}
// blanketriders 78579
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71116 = c[0]; Value q2_71117 = c[1]; Value T4_71118 = c[2]; 
double n3_71119 = (1.0 + double(i32((num(({ const Value t159080 = T4_71118; ({ const Value t159081[] = {Value(1.0)}; invoke(t159080, NM(126), SITE(106829), t159081, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71120 = (less(({ const Value t159082 = T4_71118; ({ const Value t159083[] = {Value(2.0)}; invoke(t159082, NM(126), SITE(106830), t159083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71121 = less(({ const Value t159084 = T4_71118; ({ const Value t159085[] = {Value(4.0)}; invoke(t159084, NM(126), SITE(106831), t159085, uint32_t(1)); }); }), Value(0.7), 0); const Value t159087 = listOf((run9_71121 ? ({ const Value t159086[] = {K_71116, T4_71118, Value(1.7), Value(36.0)}; call(G.pace2_2375, undefined, t159086, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71122 = element(t159087, 0.0); Value a2_71123 = element(t159087, 1.0); Value f3_71124 = get(T4_71118, NM(161), SITE(106832));
(void)({ const Value t159088[] = {K_71116, a2_71123, Value(function(w11535, "", 0, {Value(n3_71119), q2_71117, Value(dir_71120), u_71122, K_71116, T4_71118, Value(run9_71121), f3_71124}, 2))}; call(G.faded_2376, undefined, t159088, uint32_t(3)); });
return undefined;
}
// byCape 78695
Value w11563(const Call& c) { (void)c;     Value a2_71276 = c[0]; Value b_71277 = c[1]; Value t159308 = c[2]; if (t159308.undef()) t159308 = Value(1.0); Value most_71278 = t159308; 
return Value(function(w11564, "", 1, {a2_71276, b_71277, most_71278}, 2));
}
// species 79543
Value w11595(const Call& c) { (void)c;     Value r_71314 = c[0]; Value d_71315 = c[1]; 
return (less(d_71315, Value(5.0), 0) ? (less(r_71314, Value(0.66), 0) ? listed({TX(8095), Value(7.0), Value(14.0)}) : (less(r_71314, Value(0.82), 0) ? listed({TX(7983), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71314, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71314, Value(0.5), 0) ? listed({TX(8095), Value(6.0), Value(12.0)}) : (less(r_71314, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7983), Value(3.0), Value(5.0)})))));
}
// bank 80580
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71675 = c[0]; Value X_71676 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160213[] = {sd_71675, Value(1420.0), Value((num(X_71676) / 2600.0))}; call(G.noise_225, undefined, t160213, uint32_t(3)); })))));
}
// species 81116
Value w11717(const Call& c) { (void)c;     Value r_71691 = c[0]; 
return (less(r_71691, Value(0.46), 0) ? listed({TX(8150), Value(14.0), Value(22.0)}) : (less(r_71691, Value(0.72), 0) ? listed({TX(8146), Value(5.0), Value(9.0)}) : (less(r_71691, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8147), Value(9.0), Value(13.0)}))));
}
// dark2 83710
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73037 = c[0]; Value a2_73038 = c[1]; 
return ({ const Value t164187 = K_73037; ({ const Value t164188[] = {G.BLACK15_2534, a2_73038}; invoke(t164187, NM(233), SITE(109873), t164188, uint32_t(2)); }); });
}
// newstower 84454
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K_73268 = c[0]; Value i_73269 = c[1]; Value T4_73270 = c[2]; 
Value P14_73271 = ({ const Value t164642[] = {K_73268, i_73269, T4_73270}; call(G.PT3_2541, undefined, t164642, uint32_t(3)); }); Value mat5_73272 = ({ const Value t164643[] = {K_73268}; call(G.near6_2235, undefined, t164643, uint32_t(1)); }); Value wall4_73273 = ({ const Value t164644[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_73272, undefined, t164644, uint32_t(1)); }); Value rim4_73274 = ({ const Value t164645[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_73272, undefined, t164645, uint32_t(1)); }); Value dk_73275 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t164646[] = {K_73268, P14_73271, i_73269, Value((-40.0)), Value(40.0), mat5_73272}; call(G.quay2_2546, undefined, t164646, uint32_t(6)); });
(void)({ const Value t164647 = P14_73271; ({ const Value t164648[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_73273}; invoke(t164647, NM(82), SITE(110087), t164648, uint32_t(5)); }); });
(void)({ const Value t164649 = P14_73271; ({ const Value t164650[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_73274}; invoke(t164649, NM(82), SITE(110088), t164650, uint32_t(5)); }); });
(void)({ const Value t164651[] = {K_73268, P14_73271, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_73275, Value(double(i32(num(get(i_73269, NM(106), SITE(110089)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2549, undefined, t164651, uint32_t(12)); });
{ double e_73276 = 0.0;
for (; (e_73276 < 7.0); (e_73276 = (e_73276 + 1.0))) {
{
double x_73277 = ((-21.0) + (e_73276 * 7.0));
(void)({ const Value t164653 = P14_73271; ({ const Value t164654[] = {listed({listed({Value((x_73277 - 1.5)), Value(0.1)}), listed({Value((x_73277 - 1.5)), Value(3.0)}), listed({Value((x_73277 - 1.4)), Value(4.4), Value(x_73277), Value(4.5)}), listed({Value((x_73277 + 1.4)), Value(4.4), Value((x_73277 + 1.5)), Value(3.0)}), listed({Value((x_73277 + 1.5)), Value(0.1)})}), ({ const Value t164655 = K_73268; ({ const Value t164656[] = {({ const Value t164657 = K_73268; ({ const Value t164658[] = {({ const Value t164659 = get(K_73268, NM(171), SITE(110090)); ({ const Value t164660[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t164659, NM(267), SITE(110091), t164660, uint32_t(1)); }); }), G.WARM16_2533, Value((0.7 * num(get(get(K_73268, NM(171), SITE(110092)), NM(203), SITE(110093)))))}; invoke(t164657, NM(234), SITE(110094), t164658, uint32_t(3)); }); })}; invoke(t164655, NM(233), SITE(110095), t164656, uint32_t(1)); }); })}; invoke(t164653, NM(481), SITE(110096), t164654, uint32_t(2)); }); });
}
} }
(void)({ const Value t164661 = P14_73271; ({ const Value t164662[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_73273}; invoke(t164661, NM(82), SITE(110097), t164662, uint32_t(5)); }); });
(void)({ const Value t164663[] = {K_73268, P14_73271, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_73275, Value(double(i32(num(add(get(i_73269, NM(106), SITE(110098)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2549, undefined, t164663, uint32_t(12)); });
(void)({ const Value t164664 = P14_73271; ({ const Value t164665[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_73274}; invoke(t164664, NM(82), SITE(110099), t164665, uint32_t(5)); }); });
(void)({ const Value t164666 = P14_73271; ({ const Value t164667[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_73273}; invoke(t164666, NM(82), SITE(110100), t164667, uint32_t(5)); }); });
for (Walk t164668(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t164668.next();) { Value x_73278 = t164668.now();
(void)({ const Value t164669 = P14_73271; ({ const Value t164670[] = {listed({listed({Value((num(x_73278) - 1.2)), Value(53.0)}), listed({Value((num(x_73278) - 1.2)), Value(57.6)}), listed({Value((num(x_73278) - 1.0)), Value(59.4), x_73278, Value(59.5)}), listed({add(x_73278, Value(1.0)), Value(59.4), add(x_73278, Value(1.2)), Value(57.6)}), listed({add(x_73278, Value(1.2)), Value(53.0)})}), ({ const Value t164671[] = {K_73268, Value((0.2 + (num(x_73278) * 0.05)))}; call(G.pane3_2237, undefined, t164671, uint32_t(2)); })}; invoke(t164669, NM(481), SITE(110101), t164670, uint32_t(2)); }); });
}
(void)({ const Value t164672 = P14_73271; ({ const Value t164673[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_73274}; invoke(t164672, NM(82), SITE(110102), t164673, uint32_t(5)); }); });
(void)({ const Value t164674 = P14_73271; ({ const Value t164675[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_73273}; invoke(t164674, NM(82), SITE(110103), t164675, uint32_t(5)); }); });
(void)({ const Value t164676 = P14_73271; ({ const Value t164677[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_73273}; invoke(t164676, NM(82), SITE(110104), t164677, uint32_t(5)); }); });
(void)({ const Value t164678 = P14_73271; ({ const Value t164679[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t164680[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_73272, undefined, t164680, uint32_t(1)); })}; invoke(t164678, NM(481), SITE(110105), t164679, uint32_t(2)); }); });
(void)({ const Value t164681 = P14_73271; ({ const Value t164682[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t164683[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_73272, undefined, t164683, uint32_t(1)); }), Value(1.2)}; invoke(t164681, NM(246), SITE(110106), t164682, uint32_t(3)); }); });
for (Walk t164684(listed({Value((-10.6)), Value(10.6)})); t164684.next();) { Value x_73279 = t164684.now();
(void)({ const Value t164685 = P14_73271; ({ const Value t164686[] = {listed({listed({Value((num(x_73279) - 0.8)), Value(51.8)}), listed({Value((num(x_73279) - 0.5)), Value(55.0)}), listed({x_73279, Value(56.6)}), listed({add(x_73279, Value(0.5)), Value(55.0)}), listed({add(x_73279, Value(0.8)), Value(51.8)})}), rim4_73274}; invoke(t164685, NM(245), SITE(110107), t164686, uint32_t(2)); }); });
}
(void)({ const Value t164687 = P14_73271; ({ const Value t164688[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t164689[] = {K_73268, Value(0.08)}; call(G.dark2_2542, undefined, t164689, uint32_t(2)); }), Value(false)}; invoke(t164687, NM(245), SITE(110108), t164688, uint32_t(3)); }); });
if (less(get(get(K_73268, NM(171), SITE(110109)), NM(203), SITE(110110)), Value(0.01), 1)) {
{
(void)({ const Value t164690[] = {K_73268, ({ const Value t164691 = P14_73271; ({ const Value t164692[] = {Value(0.0)}; invoke(t164691, NM(83), SITE(110111), t164692, uint32_t(1)); }); }), ({ const Value t164693 = P14_73271; ({ const Value t164694[] = {Value(56.0)}; invoke(t164693, NM(241), SITE(110112), t164694, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73271, NM(235), SITE(110113))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_73268, NM(171), SITE(110114)), NM(203), SITE(110115)))))}; call(G.glow2_2239, undefined, t164690, uint32_t(6)); });
(void)({ const Value t164695[] = {K_73268, ({ const Value t164696 = P14_73271; ({ const Value t164697[] = {Value(0.0)}; invoke(t164696, NM(83), SITE(110116), t164697, uint32_t(1)); }); }), ({ const Value t164698 = P14_73271; ({ const Value t164699[] = {Value(30.0)}; invoke(t164698, NM(241), SITE(110117), t164699, uint32_t(1)); }); }), Value((24.0 * num(get(P14_73271, NM(235), SITE(110118))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_73268, NM(171), SITE(110119)), NM(203), SITE(110120)))))}; call(G.glow2_2239, undefined, t164695, uint32_t(6)); });
}
}
for (Walk t164700(listed({Value((-34.0)), Value(34.0)})); t164700.next();) { Value x_73280 = t164700.now();
(void)({ double t164702 = double(i32(num(add(get(i_73269, NM(106), SITE(110121)), x_73280))) & i32(1023.0)); f2910(K_73268, P14_73271, x_73280, Value(15.0), Value(t164702), ({ const Value t164701[] = {G.LEAF2_2536}; call(mat5_73272, undefined, t164701, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// storks 85594
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74071 = c[0]; Value q2_74072 = c[1]; Value T4_74073 = c[2]; 
Value f3_74074 = get(T4_74073, NM(161), SITE(111506)); double n3_74075 = (3.0 + double(i32((num(({ const Value t167307 = T4_74073; ({ const Value t167308[] = {Value(1.0)}; invoke(t167307, NM(126), SITE(111507), t167308, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74076 = 0.0;
for (; (e_74076 < n3_74075); (e_74076 = (e_74076 + 1.0))) {
{
Value X_74077 = ({ Value t167313 = ({ Value t167310 = get(q2_74072, NM(77), SITE(111508)); add(t167310, Value(((e_74076 - (n3_74075 / 2.0)) * 2.1))); }); add(t167313, ({ const Value t167311 = T4_74073; ({ const Value t167312[] = {Value((e_74076 + 5.0))}; invoke(t167311, NM(126), SITE(111509), t167312, uint32_t(1)); }); })); }); Value z_74078 = ({ Value t167314 = get(q2_74072, NM(108), SITE(111510)); add(t167314, Value((Jmod(e_74076, 3.0) * 1.2))); }); const Value t167316 = listOf(({ const Value t167315[] = {K_74071, X_74077, z_74078}; call(G.foot4_2280, undefined, t167315, uint32_t(3)); })); Value x_74079 = element(t167316, 0.0); Value y_74080 = element(t167316, 1.0); Value m3_74081 = element(t167316, 2.0); double d_74082 = (less(({ const Value t167317 = T4_74073; ({ const Value t167318[] = {Value((e_74076 + 10.0))}; invoke(t167317, NM(126), SITE(111511), t167318, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74083 = ({ const Value t167319[] = {K_74071, x_74079, y_74080, m3_74081, get(T4_74073, NM(239), SITE(111512)), Value(d_74082)}; call(G.pen5_2238, undefined, t167319, uint32_t(6)); }); bool dip2_74084 = (std::sin(({ double t167320 = (num(get(K_74071, NM(123), SITE(111513))) * 0.5); (t167320 + (e_74076 * 2.0)); })) > 0.0);
(void)({ const double t167321 = 0.8; set(get(K_74071, NM(128), SITE(111514)), NM(162), Value(t167321), SITE(111515)); t167321; });
(void)({ const Value t167322 = P14_74083; ({ const Value t167323[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167324[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74074, undefined, t167324, uint32_t(1)); }), Value(1.1)}; invoke(t167322, NM(246), SITE(111516), t167323, uint32_t(3)); }); });
(void)({ const Value t167325 = P14_74083; ({ const Value t167326[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167327[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74074, undefined, t167327, uint32_t(1)); })}; invoke(t167325, NM(481), SITE(111517), t167326, uint32_t(2)); }); });
(void)({ const Value t167328 = P14_74083; ({ const Value t167329[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167330[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74074, undefined, t167330, uint32_t(1)); }), Value(false)}; invoke(t167328, NM(245), SITE(111518), t167329, uint32_t(3)); }); });
if (dip2_74084) {
{
(void)({ const Value t167331 = P14_74083; ({ const Value t167332[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167333[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74074, undefined, t167333, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74081))))}; invoke(t167331, NM(246), SITE(111519), t167332, uint32_t(3)); }); });
(void)({ const Value t167334 = P14_74083; ({ const Value t167335[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167336[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74074, undefined, t167336, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74081))))}; invoke(t167334, NM(246), SITE(111520), t167335, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167337 = P14_74083; ({ const Value t167338[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167339[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74074, undefined, t167339, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74081))))}; invoke(t167337, NM(246), SITE(111521), t167338, uint32_t(3)); }); });
(void)({ const Value t167340 = P14_74083; ({ const Value t167341[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167342[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74074, undefined, t167342, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74081))))}; invoke(t167340, NM(246), SITE(111522), t167341, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 85641
Value w12081(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74119 = num(c.fn->held_()[0]); const double r_74116 = num(c.fn->held_()[1]); const double h4_74117 = num(c.fn->held_()[2]); const double d_74108 = num(c.fn->held_()[3]);  Value __74121 = c[0]; Value e_74122 = c[1]; 
double a2_74123 = ({ double t167450 = (num(e_74122) / 18.0); (t167450 * G.TAU43_2531); });
return listed({Value(f12080((cx_74119 + (std::cos(a2_74123) * r_74116)), d_74108)), Value((h4_74117 + ((std::sin(a2_74123) * r_74116) * 0.4)))});
}
// function 85689
Value w12086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74144 = c.fn->held_()[0]; const double dir_74146 = num(c.fn->held_()[1]); const Value u_74147 = c.fn->held_()[2]; const Value K_74143 = c.fn->held_()[3]; const Value T4_74145 = c.fn->held_()[4]; const Value f3_74149 = c.fn->held_()[5];   
Value X_74150 = ({ Value t167554 = get(q2_74144, NM(77), SITE(111659)); add(t167554, Value((dir_74146 * num(u_74147)))); }); const Value t167556 = listOf(({ const Value t167555[] = {K_74143, X_74150, get(q2_74144, NM(108), SITE(111660))}; call(G.foot4_2280, undefined, t167555, uint32_t(3)); })); Value x_74151 = element(t167556, 0.0); Value y_74152 = element(t167556, 1.0); Value m3_74153 = element(t167556, 2.0); Value P14_74154 = ({ const Value t167557[] = {K_74143, x_74151, y_74152, m3_74153, get(T4_74145, NM(239), SITE(111661)), Value(dir_74146)}; call(G.pen5_2238, undefined, t167557, uint32_t(6)); }); Value w_74155 = ({ const Value t167558[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74149, undefined, t167558, uint32_t(1)); }); Value red_74156 = ({ const Value t167559[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_74149, undefined, t167559, uint32_t(1)); });
(void)({ const Value t167560 = K_74143; ({ const Value t167561[] = {TX(977), add(X_74150, Value((dir_74146 * 3.4))), get(q2_74144, NM(108), SITE(111662)), made(SHAPE(1821), {Value(dir_74146), Value((num(u_74147) * 1.6)), get(K_74143, NM(123), SITE(111663)), ({ Value t167562 = listed({TX(6555), TX(7412), TX(7413)}); element(t167562, Jmod(double(i32(num(get(q2_74144, NM(110), SITE(111664)))) & i32(1023.0)), 3.0)); }), TX(634)})}; invoke(t167560, NM(944), SITE(111665), t167561, uint32_t(4)); }); });
(void)({ const Value t167563 = P14_74154; ({ const Value t167564[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t167565[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74149, undefined, t167565, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_74153))))}; invoke(t167563, NM(246), SITE(111666), t167564, uint32_t(3)); }); });
(void)({ const Value t167566 = P14_74154; ({ const Value t167567[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_74155}; invoke(t167566, NM(481), SITE(111667), t167567, uint32_t(2)); }); });
(void)({ const Value t167568 = P14_74154; ({ const Value t167569[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_74156, Value(false)}; invoke(t167568, NM(82), SITE(111668), t167569, uint32_t(6)); }); });
(void)({ const Value t167570 = P14_74154; ({ const Value t167571[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t167572[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74149, undefined, t167572, uint32_t(1)); }), Value(1.2)}; invoke(t167570, NM(246), SITE(111669), t167571, uint32_t(3)); }); });
(void)({ const Value t167573 = P14_74154; ({ const Value t167574[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_74156}; invoke(t167573, NM(245), SITE(111670), t167574, uint32_t(2)); }); });
if (less(m3_74153, Value(4.0), 1)) {
(void)({ const Value t167575 = P14_74154; ({ const Value t167576[] = {listed({({ const Value t167577 = global(NM(154), SITE(111671)); ({ const Value t167578[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12087, "", 2, {}, 2))}; invoke(t167577, NM(100), SITE(111672), t167578, uint32_t(2)); }); })}), w_74155, Value(1.0)}; invoke(t167575, NM(246), SITE(111673), t167576, uint32_t(3)); }); });
}
for (Walk t167579(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t167579.next();) { const Value t167580 = listOf(t167579.now()); Value a__74159 = element(t167580, 0.0); Value r_74160 = element(t167580, 1.0);
{
const Value t167581 = K_74143; needObject(t167581); Value c2_74161 = get(t167581, NM(128), SITE(111674));
(void)({ const Value t167582 = c2_74161; invoke(t167582, NM(159), SITE(111675), nullptr, uint32_t(0)); });
(void)({ const Value t167583 = c2_74161; ({ const Value t167584[] = {({ const Value t167585 = P14_74154; ({ const Value t167586[] = {a__74159}; invoke(t167585, NM(83), SITE(111676), t167586, uint32_t(1)); }); }), ({ const Value t167587 = P14_74154; ({ const Value t167588[] = {r_74160}; invoke(t167587, NM(241), SITE(111677), t167588, uint32_t(1)); }); }), Value((num(r_74160) * num(m3_74153))), Value(0.0), Value(G.TAU43_2531)}; invoke(t167583, NM(175), SITE(111678), t167584, uint32_t(5)); }); });
(void)({ const Value t167590 = ({ const Value t167589[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_74149, undefined, t167589, uint32_t(1)); }); set(c2_74161, NM(158), t167590, SITE(111679)); t167590; });
(void)({ const double t167591 = Jmax(1.2, (0.09 * num(m3_74153))); set(c2_74161, NM(162), Value(t167591), SITE(111680)); t167591; });
(void)({ const Value t167592 = c2_74161; invoke(t167592, NM(163), SITE(111681), nullptr, uint32_t(0)); });
(void)({ const double t167593 = 0.8; set(c2_74161, NM(162), Value(t167593), SITE(111682)); t167593; });
(void)({ const Value t167594 = c2_74161; invoke(t167594, NM(159), SITE(111683), nullptr, uint32_t(0)); });
{ double e_74162 = 0.0;
for (; (e_74162 < 4.0); (e_74162 = (e_74162 + 1.0))) {
{
double g_74163 = ({ double t167596 = (num(u_74147) / num(r_74160)); (t167596 + ((e_74162 * M_PI) / 4.0)); });
(void)({ const Value t167597 = c2_74161; ({ const Value t167598[] = {({ const Value t167599 = P14_74154; ({ const Value t167600[] = {Value((num(a__74159) - (std::cos(g_74163) * num(r_74160))))}; invoke(t167599, NM(83), SITE(111684), t167600, uint32_t(1)); }); }), ({ const Value t167601 = P14_74154; ({ const Value t167602[] = {Value((num(r_74160) - (std::sin(g_74163) * num(r_74160))))}; invoke(t167601, NM(241), SITE(111685), t167602, uint32_t(1)); }); })}; invoke(t167597, NM(166), SITE(111686), t167598, uint32_t(2)); }); });
(void)({ const Value t167603 = c2_74161; ({ const Value t167604[] = {({ const Value t167605 = P14_74154; ({ const Value t167606[] = {add(a__74159, Value((std::cos(g_74163) * num(r_74160))))}; invoke(t167605, NM(83), SITE(111687), t167606, uint32_t(1)); }); }), ({ const Value t167607 = P14_74154; ({ const Value t167608[] = {add(r_74160, Value((std::sin(g_74163) * num(r_74160))))}; invoke(t167607, NM(241), SITE(111688), t167608, uint32_t(1)); }); })}; invoke(t167603, NM(165), SITE(111689), t167604, uint32_t(2)); }); });
}
} }
(void)({ const Value t167609 = c2_74161; invoke(t167609, NM(163), SITE(111690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167610[] = {K_74143, P14_74154, Value(0.7), Value(1.24), ({ const Value t167611[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_74149, undefined, t167611, uint32_t(1)); }), ({ const Value t167612[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_74149, undefined, t167612, uint32_t(1)); })}; call(G.body_2550, undefined, t167610, uint32_t(6)); });
(void)({ const Value t167613 = P14_74154; ({ const Value t167614[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t167615[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_74149, undefined, t167615, uint32_t(1)); }), Value(false)}; invoke(t167613, NM(82), SITE(111691), t167614, uint32_t(6)); }); });
(void)({ const Value t167616[] = {K_74143, P14_74154, Value((-1.5)), Value(1.26), ({ const Value t167617[] = {({ Value t167618 = G.SHADE_2472; element(t167618, Jmod(double(i32(num(get(q2_74144, NM(110), SITE(111692)))) & i32(1023.0)), 6.0)); })}; call(f3_74149, undefined, t167617, uint32_t(1)); }), ({ const Value t167619[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_74149, undefined, t167619, uint32_t(1)); })}; call(G.body_2550, undefined, t167616, uint32_t(6)); });
(void)({ const Value t167620[] = {K_74143, P14_74154, Value((-0.9)), Value(1.2), ({ const Value t167621[] = {({ Value t167622 = G.SHADE_2472; element(t167622, Jmod((double(i32(num(get(q2_74144, NM(110), SITE(111693)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_74149, undefined, t167621, uint32_t(1)); }), ({ const Value t167623[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74149, undefined, t167623, uint32_t(1)); })}; call(G.body_2550, undefined, t167620, uint32_t(6)); });
(void)({ const Value t167624[] = {K_74143, P14_74154, listed({listed({Value(1.2), Value(1.7)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t167624, uint32_t(6)); });
return undefined;
}
// function 86083
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74329 = c.fn->held_()[0]; const Value sd_74330 = c.fn->held_()[1];  Value b_74332 = c[0]; Value X02_74333 = c[1]; 
if (truthy(({ const Value t168013 = ({ const Value t168011 = ({ const Value t168009 = ({ const Value t168007[] = {K_74329, add(X02_74333, Value(72.0))}; call(G.isCity_2599, undefined, t168007, uint32_t(2)); }); !truthy(t168009) ? t168009 : ({ const Value t168008[] = {K_74329, add(X02_74333, Value(72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168008, uint32_t(3)); }); }); !truthy(t168011) ? t168011 : Value(equal(({ const Value t168010[] = {sd_74330, b_74332}; call(G.kindOf4_2597, undefined, t168010, uint32_t(2)); }), TX(8369))); }); !truthy(t168013) ? t168013 : ({ const Value t168012[] = {K_74329, add(X02_74333, Value(72.0)), Value(40.0)}; call(G.free_2601, undefined, t168012, uint32_t(3)); }); }))) {
(void)f2988(K_74329, b_74332);
}
return undefined;
}
// function 86419
Value w12159(const Call& c) { (void)c;     Value e_74437 = c[0]; 
return Value(less(get(e_74437, NM(203), SITE(112034)), Value(0.3), 1));
}
// function 86819
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value e_74461 = c[0]; 
return ({ const Value t168239 = ({ const Value t168238[] = {e_74461}; call(G.day15_2615, undefined, t168238, uint32_t(1)); }); !truthy(t168239) ? t168239 : Value(less(get(get(e_74461, NM(120), SITE(112059)), NM(103), SITE(112060)), Value(0.3), 0)); });
}
// step2 87692
Value w12262(const Call& c) { (void)c;     Value q2_74753 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74753)) / std::log(1.22)) - 0.02))));
}
// roofing 87756
Value w12263(const Call& c) { (void)c;     Value B12_74754 = c[0]; Value w_74755 = c[1]; Value y_74756 = c[2]; Value sd_74757 = c[3]; 

(void)({ const Value t168700 = B12_74754; ({ const Value t168701[] = {Value(((-num(w_74755)) * 0.3)), y_74756, Value((num(w_74755) * 0.22)), Value((2.4 + (2.0 * num(f12264(1.0, sd_74757))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168700, NM(82), SITE(112412), t168701, uint32_t(5)); }); });
(void)({ const Value t168702 = B12_74754; ({ const Value t168703[] = {Value((num(w_74755) * 0.06)), y_74756, Value((num(w_74755) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168702, NM(82), SITE(112413), t168703, uint32_t(5)); }); });
(void)({ const Value t168704 = B12_74754; ({ const Value t168705[] = {listed({listed({Value(({ double t168706 = (num(w_74755) * 0.2); (t168706 * (num(f12264(2.0, sd_74757)) - 0.5)); })), y_74756}), listed({Value(({ double t168707 = (num(w_74755) * 0.2); (t168707 * (num(f12264(2.0, sd_74757)) - 0.5)); })), ({ Value t168708 = add(y_74756, Value(7.0)); add(t168708, Value((9.0 * num(f12264(3.0, sd_74757))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168704, NM(48), SITE(112414), t168705, uint32_t(3)); }); });
if (less(f12264(4.0, sd_74757), Value(0.5), 0)) {
{
(void)({ const Value t168709 = B12_74754; ({ const Value t168710[] = {Value(((-num(w_74755)) * 0.46)), y_74756, Value((num(w_74755) * 0.92)), Value(2.4), sd_74757}; invoke(t168709, NM(71), SITE(112415), t168710, uint32_t(5)); }); });
}
}
return undefined;
}
// crates 87964
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74910 = c[0]; Value w_74911 = c[1]; Value h4_74912 = c[2]; Value sd_74913 = c[3]; 
double W8_74914 = 6.1; double H6_74915 = 2.6;
{ double x_74916 = ((-num(w_74911)) / 2.0); double i_74917 = 0.0;
for (; ({ double t169000 = x_74916; (t169000 < ((num(w_74911) / 2.0) - W8_74914)); }); (void)(x_74916 = (x_74916 + (W8_74914 + 0.3))), (i_74917 = (i_74917 + 1.0))) {
{
double n3_74918 = (1.0 + std::floor(((num(({ const Value t169001[] = {sd_74913, Value(i_74917)}; call(G.hash_224, undefined, t169001, uint32_t(2)); })) * num(h4_74912)) / H6_74915)));
{ double j_74919 = 0.0;
for (; (j_74919 < n3_74918); (j_74919 = (j_74919 + 1.0))) {
{
Value q2_74920 = ({ Value t169004 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169004, double(i32((num(({ const Value t169003[] = {sd_74913, Value(i_74917), Value(j_74919)}; call(G.hash_224, undefined, t169003, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169005 = B12_74910; ({ const Value t169006[] = {Value(x_74916), Value((j_74919 * H6_74915)), Value(W8_74914), Value((H6_74915 - 0.1)), q2_74920}; invoke(t169005, NM(82), SITE(112533), t169006, uint32_t(5)); }); });
{ double e_74921 = 1.0;
for (; (e_74921 < 5.0); (e_74921 = (e_74921 + 1.0))) {
(void)({ const Value t169008 = B12_74910; ({ const Value t169009[] = {listed({listed({Value(({ double t169010 = x_74916; (t169010 + ((e_74921 * W8_74914) / 5.0)); })), Value(((j_74919 * H6_74915) + 0.3))}), listed({Value(({ double t169011 = x_74916; (t169011 + ((e_74921 * W8_74914) / 5.0)); })), Value((((j_74919 * H6_74915) + H6_74915) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169008, NM(48), SITE(112534), t169009, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// BENCH 89316
Value w12426(const Call& c) { (void)c;     Value B12_75488 = c[0]; 
(void)({ const Value t170277 = B12_75488; ({ const Value t170278[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170277, NM(82), SITE(113238), t170278, uint32_t(5)); }); });
(void)({ const Value t170279 = B12_75488; ({ const Value t170280[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170279, NM(82), SITE(113239), t170280, uint32_t(5)); }); });
(void)({ const Value t170281 = B12_75488; ({ const Value t170282[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170281, NM(48), SITE(113240), t170282, uint32_t(3)); }); });
(void)({ const Value t170283 = B12_75488; ({ const Value t170284[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170283, NM(48), SITE(113241), t170284, uint32_t(3)); }); });
return undefined;
}
// PY 89612
Value w12439(const Call& c) { (void)c;   const double S37_75527 = num(c.fn->held_()[0]);  Value y_75531 = c[0]; 
return Value(((-num(y_75531)) * S37_75527));
}
// spanIn 91022
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_75617 = c[0]; Value a2_75618 = c[1]; Value b_75619 = c[2]; 
return Value(((({ Value t170497 = ({ const Value t170495 = K_75617; ({ const Value t170496[] = {b_75619, G.Z1_2804}; invoke(t170495, NM(296), SITE(113405), t170496, uint32_t(2)); }); }); less(t170497, Value((num(get(get(K_75617, NM(82), SITE(113406)), NM(7), SITE(113407))) - 60.0)), 1); }) && ({ Value t170500 = ({ const Value t170498 = K_75617; ({ const Value t170499[] = {a2_75618, G.Z1_2804}; invoke(t170498, NM(296), SITE(113408), t170499, uint32_t(2)); }); }); less(t170500, add(get(K_75617, NM(300), SITE(113409)), Value(60.0)), 0); })) || (({ Value t170503 = ({ const Value t170501 = K_75617; ({ const Value t170502[] = {b_75619, G.Z0_2803}; invoke(t170501, NM(296), SITE(113410), t170502, uint32_t(2)); }); }); less(t170503, Value((num(get(get(K_75617, NM(82), SITE(113411)), NM(7), SITE(113412))) - 60.0)), 1); }) && ({ Value t170506 = ({ const Value t170504 = K_75617; ({ const Value t170505[] = {a2_75618, G.Z0_2803}; invoke(t170504, NM(296), SITE(113413), t170505, uint32_t(2)); }); }); less(t170506, add(get(K_75617, NM(300), SITE(113414)), Value(60.0)), 0); }))));
}
// ROOF2 91353
Value w12504(const Call& c) { (void)c;     Value B12_75737 = c[0]; Value w_75738 = c[1]; Value h4_75739 = c[2]; Value sd_75740 = c[3]; 
(void)({ const Value t170829 = B12_75737; ({ const Value t170830[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170829, NM(82), SITE(113553), t170830, uint32_t(6)); }); });
(void)({ const Value t170831 = B12_75737; ({ const Value t170832[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170831, NM(82), SITE(113554), t170832, uint32_t(6)); }); });
{ double x_75742 = (-6.0);
for (; (x_75742 < 6.0); (void)(x_75742 = (x_75742 + 3.0))) {
(void)({ const Value t170834 = B12_75737; ({ const Value t170835[] = {listed({listed({Value(x_75742), Value(0.0)}), listed({Value(x_75742), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170834, NM(48), SITE(113555), t170835, uint32_t(4)); }); });
} }
(void)({ const Value t170836 = B12_75737; ({ const Value t170837[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170836, NM(48), SITE(113556), t170837, uint32_t(4)); }); });
(void)({ const Value t170838 = B12_75737; ({ const Value t170839[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170838, NM(82), SITE(113557), t170839, uint32_t(6)); }); });
(void)({ const Value t170840 = B12_75737; ({ const Value t170841[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170840, NM(82), SITE(113558), t170841, uint32_t(6)); }); });
double y_75741 = 1.5;
if ((Jmod(num(sd_75740), 3.0) == 0.0)) {
{
{ double x_75743 = (-4.6);
for (; (x_75743 < 4.6); (void)(x_75743 = (x_75743 + 0.5))) {
(void)({ const Value t170843 = B12_75737; ({ const Value t170844[] = {Value(x_75743), Value(y_75741), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170843, NM(82), SITE(113559), t170844, uint32_t(6)); }); });
} }
(void)({ const Value t170845 = B12_75737; ({ const Value t170846[] = {Value((-4.7)), Value((y_75741 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170845, NM(82), SITE(113560), t170846, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75740), 3.0) == 1.0)) {
{
(void)({ const Value t170847 = B12_75737; ({ const Value t170848[] = {listed({listed({Value((-6.0)), Value((y_75741 + 0.32))}), listed({Value(6.0), Value((y_75741 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170847, NM(48), SITE(113561), t170848, uint32_t(3)); }); });
(void)({ const Value t170849 = B12_75737; ({ const Value t170850[] = {listed({listed({Value((-6.0)), Value((y_75741 + 0.7))}), listed({Value(6.0), Value((y_75741 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170849, NM(48), SITE(113562), t170850, uint32_t(3)); }); });
for (Walk t170851(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170851.next();) { Value x_75744 = t170851.now();
(void)({ const Value t170852 = B12_75737; ({ const Value t170853[] = {x_75744, Value(y_75741), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170852, NM(82), SITE(113563), t170853, uint32_t(5)); }); });
}
}
} else {
{ double j_75745 = 0.0;
for (; (j_75745 < 2.0); (j_75745 = (j_75745 + 1.0))) {
{ double i_75746 = 0.0;
for (; ({ double t170856 = i_75746; (t170856 < (9.0 - j_75745)); }); (i_75746 = (i_75746 + 1.0))) {
{
double x_75747 = ({ double t170857 = ((-5.0) + (i_75746 * 1.1)); (t170857 + (j_75745 * 0.55)); }); double Y_75748 = (y_75741 + (j_75745 * 0.36));
(void)({ const Value t170858 = B12_75737; ({ const Value t170859[] = {listed({listed({Value(x_75747), Value(Y_75748)}), listed({Value((x_75747 - 0.1)), Value((Y_75748 + 0.2))}), listed({Value((x_75747 + 0.1)), Value((Y_75748 + 0.38))}), listed({Value((x_75747 + 0.9)), Value((Y_75748 + 0.38))}), listed({Value((x_75747 + 1.06)), Value((Y_75748 + 0.18))}), listed({Value((x_75747 + 0.94)), Value(Y_75748)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170858, NM(245), SITE(113564), t170859, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75738; undefined; });
(void)({ h4_75739; undefined; });
return undefined;
}
// S12 93662
Value w12663(const Call& c) { (void)c;     Value u_76679 = c[0]; 
return Value(({ double t173416 = (num(u_76679) * num(u_76679)); (t173416 * (3.0 - (2.0 * num(u_76679)))); }));
}
// wisteria 93947
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76761 = c[0]; 
return ({ const Value t173529[] = {d_76761, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2954, undefined, t173529, uint32_t(5)); });
}
// function 94154
Value w12725(const Call& c) { (void)c;   const Value x_76956 = c.fn->held_()[0]; const Value w_76958 = c.fn->held_()[1]; const Value y_76957 = c.fn->held_()[2]; const Value h4_76959 = c.fn->held_()[3];  Value u_76966 = c[0]; 
return listed({listed({Value((num(x_76956) - ({ double t173918 = (num(w_76958) * 0.5); (t173918 * std::sqrt((1.0 - (((4.0 * num(u_76966)) * num(u_76966)) * 0.9)))); }))), add(y_76957, Value((num(u_76966) * num(h4_76959))))}), listed({add(x_76956, Value(({ double t173919 = (num(w_76958) * 0.5); (t173919 * std::sqrt((1.0 - (((4.0 * num(u_76966)) * num(u_76966)) * 0.9)))); }))), add(y_76957, Value((num(u_76966) * num(h4_76959))))})});
}
// park3 96330
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_77523 = c[0]; Value X_77524 = c[1]; Value z_77525 = c[2]; Value k_77526 = c[3]; Value dir_77527 = c[4]; Value seed2_77528 = c[5]; 
Value P14_77529 = get(get(get(get(K_77523, NM(119), SITE(115725)), NM(78), SITE(115726)), NM(583), SITE(115727)), NM(267), SITE(115728)); Value H6_77530 = (less(z_77525, Value(52.0), 0) ? get(get(K_77523, NM(119), SITE(115729)), NM(40), SITE(115730)) : Value(function(w12834, "", 1, {K_77523, z_77525}, 2)));
(void)({ const Value t174797 = K_77523; ({ const Value t174798[] = {made(SHAPE(477), {k_77526, add(Value(900.0), ({ const Value t174799[] = {seed2_77528, Value(500.0)}; call(G.mod2_3016, undefined, t174799, uint32_t(2)); })), X_77524, dir_77527, Value(0.0), ({ const Value t174804 = ({ const Value t174803 = ({ Value t174801; t174801 = ({ const Value t174802 = get(get(get(K_77523, NM(119), SITE(115731)), NM(78), SITE(115732)), NM(3062), SITE(115733)); if (t174802.none()) goto L174800; element(t174802, k_77526); }); L174800: t174801; }); truthy(t174803) ? t174803 : element(made(SHAPE(1900), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77526); }); truthy(t174804) ? t174804 : Value(4.4); }), element(P14_77529, ({ const Value t174805[] = {Value((num(seed2_77528) * 7.0)), lengthOf(P14_77529, SITE(115734))}; call(G.mod2_3016, undefined, t174805, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77525, H6_77530}; invoke(t174797, NM(1473), SITE(115735), t174798, uint32_t(3)); }); });
return undefined;
}
// quay3 96796
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77607 = c[0]; Value P14_77608 = c[1]; Value w_77609 = c[2]; Value T4_77610 = c[3]; Value s2_77611 = c[4]; 
(void)({ const Value t174954 = P14_77608; ({ const Value t174955[] = {Value((-num(w_77609))), Value((-9.0)), Value((2.0 * num(w_77609))), Value(11.0), ({ const Value t174956 = T4_77610; ({ const Value t174957[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t174956, NM(240), SITE(115803), t174957, uint32_t(1)); }); })}; invoke(t174954, NM(82), SITE(115804), t174955, uint32_t(5)); }); });
(void)({ const Value t174958 = P14_77608; ({ const Value t174959[] = {Value((-num(w_77609))), Value(0.6), Value((2.0 * num(w_77609))), Value(1.6), ({ const Value t174960 = T4_77610; ({ const Value t174961[] = {(equal(s2_77611, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t174960, NM(240), SITE(115805), t174961, uint32_t(1)); }); }), Value(false)}; invoke(t174958, NM(82), SITE(115806), t174959, uint32_t(6)); }); });
if (!equal(s2_77611, ({ 0.0; undefined; }))) {
{
{ double e_77612 = 0.0;
for (; (e_77612 < 14.0); (e_77612 = (e_77612 + 1.0))) {
if ((std::fabs((e_77612 - 6.5)) > 2.4)) {
(void)({ const Value t174963[] = {K_77607, P14_77608, Value(({ double t174965 = ((-num(w_77609)) + 8.0); (t174965 + (({ double t174964 = e_77612; (t174964 * ((2.0 * num(w_77609)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t174966[] = {s2_77611, Value(e_77612)}; call(G.hash_224, undefined, t174966, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77612, 6.0)), null, Value(1.6)}; call(G.grow2_3003, undefined, t174963, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// frogs 98491
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78604 = c[0]; Value q2_78605 = c[1]; Value T4_78606 = c[2]; 
const Value t177870 = K_78604; needObject(t177870); Value c2_78607 = get(t177870, NM(128), SITE(117349)); Value L3_78608 = get(t177870, NM(171), SITE(117350));
{ double e_78609 = 0.0;
for (; (e_78609 < 5.0); (e_78609 = (e_78609 + 1.0))) {
{
Value u_78610 = ({ Value t177872 = get(K_78604, NM(123), SITE(117351)); double t177873 = e_78609; f58(t177872, 0.35, t177873, Value(5.0), get(q2_78605, NM(110), SITE(117352))); }); Value m3_78611 = get(T4_78606, NM(235), SITE(117353)); const Value t177878 = listOf(({ const Value t177874 = T4_78606; ({ const Value t177875[] = {({ Value t177877 = get(q2_78605, NM(77), SITE(117354)); add(t177877, Value(((num(({ const Value t177876[] = {get(q2_78605, NM(110), SITE(117355)), Value(e_78609)}; call(G.hash_224, undefined, t177876, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177874, NM(53), SITE(117356), t177875, uint32_t(1)); }); })); Value x_78612 = element(t177878, 0.0); Value y_78613 = element(t177878, 1.0);
(void)({ const Value t177883 = ({ const Value t177879 = K_78604; ({ const Value t177880[] = {({ const Value t177881 = K_78604; ({ const Value t177882[] = {get(L3_78608, NM(274), SITE(117357)), G.WHITE23_2942, Value(0.3)}; invoke(t177881, NM(234), SITE(117358), t177882, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78610))))}; invoke(t177879, NM(233), SITE(117359), t177880, uint32_t(2)); }); }); set(c2_78607, NM(158), t177883, SITE(117360)); t177883; });
(void)({ const double t177884 = 0.8; set(c2_78607, NM(162), Value(t177884), SITE(117361)); t177884; });
(void)({ const Value t177885 = c2_78607; invoke(t177885, NM(159), SITE(117362), nullptr, uint32_t(0)); });
(void)({ const Value t177886 = c2_78607; ({ const Value t177887[] = {x_78612, y_78613, Value(((0.1 + (0.6 * num(u_78610))) * num(m3_78611))), Value(((0.02 + (0.09 * num(u_78610))) * num(m3_78611))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t177886, NM(160), SITE(117363), t177887, uint32_t(7)); }); });
(void)({ const Value t177888 = c2_78607; invoke(t177888, NM(163), SITE(117364), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// manju 98770
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78821 = c[0]; Value q2_78822 = c[1]; Value T4_78823 = c[2]; 
Value P14_78824 = ({ const Value t178530[] = {K_78821, T4_78823}; call(G.at7_3108, undefined, t178530, uint32_t(2)); }); Value f3_78825 = ({ const Value t178531[] = {K_78821}; call(G.near6_2235, undefined, t178531, uint32_t(1)); });
(void)({ const Value t178532 = T4_78823; ({ const Value t178533[] = {get(T4_78823, NM(7), SITE(117739)), get(T4_78823, NM(8), SITE(117740)), Value(1.7)}; invoke(t178532, NM(315), SITE(117741), t178533, uint32_t(3)); }); });
(void)({ const Value t178534[] = {K_78821, P14_78824, Value(2.6), TX(8663), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78822, NM(110), SITE(117742))}; call(G.stand4_3115, undefined, t178534, uint32_t(7)); });
{ double e_78826 = 0.0;
for (; (e_78826 < 3.0); (e_78826 = (e_78826 + 1.0))) {
(void)({ const Value t178536 = P14_78824; ({ const Value t178537[] = {Value((-0.9)), Value((0.86 + (e_78826 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178538[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78825, undefined, t178538, uint32_t(1)); })}; invoke(t178536, NM(82), SITE(117743), t178537, uint32_t(5)); }); });
} }
(void)({ const Value t178539[] = {K_78821, P14_78824, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78822, NM(110), SITE(117744))}; call(G.steam_3011, undefined, t178539, uint32_t(8)); });
(void)({ const Value t178540 = K_78821; ({ const Value t178541[] = {add(get(q2_78822, NM(77), SITE(117745)), Value(0.7)), add(get(q2_78822, NM(108), SITE(117746)), Value(0.3)), ({ Obj* t178542 = object(4); copyInto(t178542, ({ const Value t178543 = K_78821; ({ const Value t178544[] = {get(q2_78822, NM(110), SITE(117747))}; invoke(t178543, NM(353), SITE(117748), t178544, uint32_t(1)); }); })); t178542->put(NM(130), TX(8629)); t178542->put(NM(143), Value(1.0)); t178542->put(NM(144), TX(2097)); Value{t178542}; })}; invoke(t178540, NM(125), SITE(117749), t178541, uint32_t(3)); }); });
if (less(({ const Value t178545 = T4_78823; ({ const Value t178546[] = {Value(1.0)}; invoke(t178545, NM(126), SITE(117750), t178546, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178547 = (num(get(q2_78822, NM(77), SITE(117751))) - 1.9); double t178548 = (num(get(q2_78822, NM(108), SITE(117752))) - 0.2); Value t178549 = add(get(q2_78822, NM(110), SITE(117753)), Value(3.0)); f3634(K_78821, Value(t178547), Value(t178548), t178549, made(SHAPE(1918), {Value(1.0)})); });
}
return undefined;
}
// luckycat 98789
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78832 = c[0]; Value q2_78833 = c[1]; Value T4_78834 = c[2]; 
Value P14_78835 = ({ const Value t178572[] = {K_78832, T4_78834}; call(G.at7_3108, undefined, t178572, uint32_t(2)); }); Value f3_78836 = ({ const Value t178573[] = {K_78832}; call(G.near6_2235, undefined, t178573, uint32_t(1)); }); Value w_78837 = ({ const Value t178574[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78836, undefined, t178574, uint32_t(1)); }); Value r_78838 = ({ const Value t178575[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78836, undefined, t178575, uint32_t(1)); }); Value g_78839 = ({ const Value t178576[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78836, undefined, t178576, uint32_t(1)); }); double up6_78840 = (0.14 * std::sin((num(get(K_78832, NM(123), SITE(117769))) * 2.6)));
(void)({ const Value t178577 = T4_78834; ({ const Value t178578[] = {get(T4_78834, NM(7), SITE(117770)), get(T4_78834, NM(8), SITE(117771)), Value(0.7)}; invoke(t178577, NM(315), SITE(117772), t178578, uint32_t(3)); }); });
(void)({ const Value t178579 = P14_78835; ({ const Value t178580[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178581[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78836, undefined, t178581, uint32_t(1)); })}; invoke(t178579, NM(82), SITE(117773), t178580, uint32_t(5)); }); });
(void)({ const Value t178582 = P14_78835; ({ const Value t178583[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78837}; invoke(t178582, NM(481), SITE(117774), t178583, uint32_t(2)); }); });
(void)({ const Value t178584 = P14_78835; ({ const Value t178585[] = {Value(0.0), Value(1.62), Value(0.44), w_78837}; invoke(t178584, NM(231), SITE(117775), t178585, uint32_t(4)); }); });
(void)({ const Value t178586 = P14_78835; ({ const Value t178587[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78837}; invoke(t178586, NM(245), SITE(117776), t178587, uint32_t(2)); }); });
(void)({ const Value t178588 = P14_78835; ({ const Value t178589[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78837}; invoke(t178588, NM(245), SITE(117777), t178589, uint32_t(2)); }); });
(void)({ const Value t178590 = P14_78835; ({ const Value t178591[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78840))})})}), w_78837, Value(Jmax(2.4, (0.2 * num(get(P14_78835, NM(235), SITE(117778))))))}; invoke(t178590, NM(246), SITE(117779), t178591, uint32_t(3)); }); });
(void)({ const Value t178592 = P14_78835; ({ const Value t178593[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78838, Value(Jmax(1.6, (0.1 * num(get(P14_78835, NM(235), SITE(117780))))))}; invoke(t178592, NM(246), SITE(117781), t178593, uint32_t(3)); }); });
(void)({ const Value t178594 = P14_78835; ({ const Value t178595[] = {Value(0.0), Value(1.18), Value(0.1), g_78839, Value(false)}; invoke(t178594, NM(231), SITE(117782), t178595, uint32_t(5)); }); });
(void)({ const Value t178596 = P14_78835; ({ const Value t178597[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78839}; invoke(t178596, NM(82), SITE(117783), t178597, uint32_t(5)); }); });
(void)({ const Value t178598 = P14_78835; ({ const Value t178599[] = {TX(8664), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178600[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78836, undefined, t178600, uint32_t(1)); })}; invoke(t178598, NM(37), SITE(117784), t178599, uint32_t(5)); }); });
(void)({ const Value t178601 = P14_78835; ({ const Value t178602[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178603[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78836, undefined, t178603, uint32_t(1)); }), Value(1.1)}; invoke(t178601, NM(246), SITE(117785), t178602, uint32_t(3)); }); });
return undefined;
}
// add8 99220
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value name_79160 = c[0]; Value q2_79161 = c[1]; Value can5_79162 = c[2]; 
for (Walk t179460(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t179460.next();) { Value k_79163 = t179460.now();
if (equal(Value(kindOf(element(q2_79161, k_79163))), TX(100))) {
(void)({ const Value t179462 = ({ const Value t179461[] = {element(q2_79161, k_79163)}; call(G.P29_3131, undefined, t179461, uint32_t(1)); }); put(q2_79161, k_79163, t179462); t179462; });
}
}
(void)({ const Value t179464 = G.CARS_723; const Value t179465 = name_79160; Value t179463 = element(t179464, t179465); if (!truthy(t179463)) { t179463 = q2_79161; put(t179464, t179465, t179463); } t179463; });
(void)({ const Value t179467 = G.CAN_755; const Value t179468 = name_79160; Value t179466 = element(t179467, t179468); if (!truthy(t179466)) { t179466 = can5_79162; put(t179467, t179468, t179466); } t179466; });
return undefined;
}
// shop 99332
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K_79179 = c[0]; Value i_79180 = c[1]; Value B12_79181 = c[2]; Value T4_79182 = c[3]; 
Value P14_79183 = ({ const Value t179502[] = {K_79179, ({ const Value t179503 = B12_79181; ({ const Value t179504[] = {Value(0.0)}; invoke(t179503, NM(83), SITE(118286), t179504, uint32_t(1)); }); }), ({ const Value t179505 = B12_79181; ({ const Value t179506[] = {Value(0.0)}; invoke(t179505, NM(241), SITE(118287), t179506, uint32_t(1)); }); }), get(B12_79181, NM(235), SITE(118288)), get(T4_79182, NM(239), SITE(118289))}; call(G.pen6_2953, undefined, t179502, uint32_t(5)); }); Value acc_79186 = get(T4_79182, NM(865), SITE(118290)); const Value t179507 = K_79179; needObject(t179507); Value c2_79187 = get(t179507, NM(128), SITE(118291)); Value L3_79188 = get(t179507, NM(171), SITE(118292));
(void)({ const double t179508 = 1.0; set(c2_79187, NM(162), Value(t179508), SITE(118293)); t179508; });
(void)({ const Value t179509 = P14_79183; ({ const Value t179510[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13075(listed({Value(228.0), Value(228.0), Value(222.0)}), K_79179, T4_79182)}; invoke(t179509, NM(82), SITE(118294), t179510, uint32_t(5)); }); });
(void)({ const Value t179511 = P14_79183; ({ const Value t179512[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13075(acc_79186, K_79179, T4_79182)}; invoke(t179511, NM(82), SITE(118295), t179512, uint32_t(5)); }); });
(void)({ const Value t179513 = P14_79183; ({ const Value t179514[] = {({ Value t179515 = listed({TX(8693), TX(8694), TX(8695)}); element(t179515, Jmod(num(get(i_79180, NM(106), SITE(118296))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t179516 = K_79179; ({ const Value t179517[] = {G.WHITE23_2942, Value(0.96)}; invoke(t179516, NM(233), SITE(118297), t179517, uint32_t(2)); }); })}; invoke(t179513, NM(37), SITE(118298), t179514, uint32_t(5)); }); });
(void)({ const Value t179518 = P14_79183; ({ const Value t179519[] = {({ const Value t179521 = ({ const Value t179520 = get(i_79180, NM(64), SITE(118299)); truthy(t179520) ? t179520 : TX(2); }); invoke(t179521, NM(1561), SITE(118300), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t179522 = K_79179; ({ const Value t179523[] = {G.WHITE23_2942, Value(0.92)}; invoke(t179522, NM(233), SITE(118301), t179523, uint32_t(2)); }); })}; invoke(t179518, NM(37), SITE(118302), t179519, uint32_t(5)); }); });
(void)({ const Value t179524 = T4_79182; ({ const Value t179525[] = {B12_79181}; invoke(t179524, NM(419), SITE(118303), t179525, uint32_t(1)); }); });
(void)({ const Value t179526 = P14_79183; ({ const Value t179527[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13075(listed({Value(214.0), Value(216.0), Value(212.0)}), K_79179, T4_79182)}; invoke(t179526, NM(82), SITE(118304), t179527, uint32_t(5)); }); });
(void)({ const Value t179528 = P14_79183; ({ const Value t179529[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13075(listed({Value(92.0), Value(98.0), Value(104.0)}), K_79179, T4_79182)}; invoke(t179528, NM(82), SITE(118305), t179529, uint32_t(5)); }); });
(void)({ const Value t179530 = P14_79183; ({ const Value t179531[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13075(listed({Value(42.0), Value(110.0), Value(178.0)}), K_79179, T4_79182)}; invoke(t179530, NM(82), SITE(118306), t179531, uint32_t(5)); }); });
(void)({ const Value t179532 = P14_79183; ({ const Value t179533[] = {TX(8696), Value(9.1), Value(3.3), Value(0.42), ({ const Value t179534 = K_79179; ({ const Value t179535[] = {G.WHITE23_2942, Value(0.95)}; invoke(t179534, NM(233), SITE(118307), t179535, uint32_t(2)); }); })}; invoke(t179532, NM(37), SITE(118308), t179533, uint32_t(5)); }); });
for (Walk t179536(listed({Value(7.0), Value(11.0)})); t179536.next();) { Value a2_79191 = t179536.now();
(void)({ const Value t179537 = P14_79183; ({ const Value t179538[] = {Value((num(a2_79191) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13075(({ Value t179539 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t179539, (truthy(double(i32(num(a2_79191)) & i32(1.0))) ? 0.0 : 1.0)); }), K_79179, T4_79182)}; invoke(t179537, NM(82), SITE(118309), t179538, uint32_t(5)); }); });
}
(void)({ const Value t179540 = P14_79183; ({ const Value t179541[] = {({ const Value t179542 = global(NM(154), SITE(118310)); ({ const Value t179543[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w13076, "", 2, {K_79179}, 2))}; invoke(t179542, NM(100), SITE(118311), t179543, uint32_t(2)); }); }), f13075(listed({Value(230.0), Value(236.0), Value(240.0)}), K_79179, T4_79182), Value(0.8)}; invoke(t179540, NM(246), SITE(118312), t179541, uint32_t(3)); }); });
(void)f3452(K_79179, P14_79183, Value((-8.0)), get(i_79180, NM(106), SITE(118313)), MISSING);
(void)f3452(K_79179, P14_79183, Value((-9.15)), add(get(i_79180, NM(106), SITE(118314)), Value(1.0)), MISSING);
{ double e_79194 = 0.0;
for (; (e_79194 < 3.0); (e_79194 = (e_79194 + 1.0))) {
{
(void)({ const Value t179545 = P14_79183; ({ const Value t179546[] = {Value(12.8), Value((e_79194 * 0.3)), Value(0.9), Value(0.28), f13075(listed({Value(44.0), Value(46.0), Value(48.0)}), K_79179, T4_79182)}; invoke(t179545, NM(82), SITE(118315), t179546, uint32_t(5)); }); });
}
} }
(void)({ const Value t179547 = P14_79183; ({ const Value t179548[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13075(listed({Value(44.0), Value(104.0), Value(180.0)}), K_79179, T4_79182)}; invoke(t179547, NM(82), SITE(118316), t179548, uint32_t(5)); }); });
(void)({ const Value t179549 = P14_79183; ({ const Value t179550[] = {TX(8697), Value(14.55), Value(0.7), Value(0.28), ({ const Value t179551 = K_79179; ({ const Value t179552[] = {G.WHITE23_2942, Value(0.95)}; invoke(t179551, NM(233), SITE(118317), t179552, uint32_t(2)); }); })}; invoke(t179549, NM(37), SITE(118318), t179550, uint32_t(5)); }); });
{ double e_79195 = 0.0;
for (; (e_79195 < 3.0); (e_79195 = (e_79195 + 1.0))) {
{
double a2_79196 = ((-11.0) - (e_79195 * 1.1));
(void)({ const Value t179554 = P14_79183; ({ const Value t179555[] = {listed({listed({listed({Value(a2_79196), Value(0.0)}), listed({Value(a2_79196), Value(2.7)})})}), f13075(listed({Value(190.0), Value(194.0), Value(196.0)}), K_79179, T4_79182), Value(1.2)}; invoke(t179554, NM(246), SITE(118319), t179555, uint32_t(3)); }); });
double sw_79197 = (0.06 * std::sin(({ double t179556 = (num(get(K_79179, NM(123), SITE(118320))) * 2.0); (t179556 + e_79195); })));
(void)({ const Value t179557 = P14_79183; ({ const Value t179558[] = {listed({listed({Value(a2_79196), Value(2.65)}), listed({Value(((a2_79196 + 0.56) + sw_79197)), Value(2.62)}), listed({Value(((a2_79196 + 0.56) + (sw_79197 * 1.6))), Value(0.7)}), listed({Value(a2_79196), Value(0.74)})}), f13075((truthy(double(i32(e_79195) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_79186), K_79179, T4_79182)}; invoke(t179557, NM(245), SITE(118321), t179558, uint32_t(2)); }); });
(void)({ const Value t179559 = P14_79183; ({ const Value t179560[] = {TX(8698), Value((a2_79196 + 0.28)), Value(1.9), Value(0.34), f13075((truthy(double(i32(e_79195) & i32(1.0))) ? acc_79186 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79179, T4_79182)}; invoke(t179559, NM(37), SITE(118322), t179560, uint32_t(5)); }); });
(void)({ const Value t179561 = P14_79183; ({ const Value t179562[] = {TX(8699), Value((a2_79196 + 0.28)), Value(1.4), Value(0.34), f13075((truthy(double(i32(e_79195) & i32(1.0))) ? acc_79186 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79179, T4_79182)}; invoke(t179561, NM(37), SITE(118323), t179562, uint32_t(5)); }); });
}
} }
if (less(({ const Value t179563[] = {K_79179}; call(G.eve3_2962, undefined, t179563, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t179564[] = {K_79179, P14_79183, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_79186, Value(1.2)}; call(G.tube4_2240, undefined, t179564, uint32_t(5)); });
}
return undefined;
}
// tools 100518
Value w13161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79486 = c[0]; Value f3_79487 = c[1]; Value t180037 = c[2]; if (t180037.undef()) t180037 = Value(900.0); Value w_79488 = t180037; Value t180038 = c[3]; if (t180038.undef()) t180038 = Value(3.0); Value scale_79489 = t180038; 
(void)({ const Value t180039 = get(self, NM(91), SITE(118599)); invoke(t180039, NM(31), SITE(118600), nullptr, uint32_t(0)); });
{ Finally fin_180040([&] {
(void)({ const Value t180041 = get(self, NM(91), SITE(118601)); invoke(t180041, NM(38), SITE(118602), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180042 = self; ({ const Value t180043[] = {get(self, NM(91), SITE(118603)), w_79488, Value(300.0), made(SHAPE(1924), {s2_79486, scale_79489}), f3_79487}; invoke(t180042, NM(2004), SITE(118604), t180043, uint32_t(5)); }); });
}
}
}
// wheels 102858
Value w13302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80222 = c[0]; Value d_80223 = c[1]; Value r_80224 = c[2]; 
for (Walk t181035(l_80222); t181035.next();) { Value X_80225 = t181035.now();
{
(void)({ const Value t181036 = self; ({ const Value t181037[] = {X_80225, r_80224, r_80224, d_80223, get(G.C2_3305, NM(747), SITE(119334))}; invoke(t181036, NM(231), SITE(119335), t181037, uint32_t(5)); }); });
(void)({ const Value t181038 = self; ({ const Value t181039[] = {X_80225, r_80224, Value((num(r_80224) * 0.52)), Value((num(d_80223) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181038, NM(231), SITE(119336), t181039, uint32_t(5)); }); });
}
}
return undefined;
}
// tank 103227
Value w13339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80516 = c[0]; Value d_80517 = c[1]; Value t181648 = c[2]; if (t181648.undef()) t181648 = Value(13.0); Value h4_80518 = t181648; Value t181649 = c[3]; if (t181649.undef()) t181649 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80519 = t181649; 
(void)({ const Value t181650 = self; ({ const Value t181651[] = {X_80516, d_80517}; invoke(t181650, NM(53), SITE(119625), t181651, uint32_t(2)); }); });
double r_80520 = 2.6;
for (Walk t181652(listed({Value((-1.7)), Value(1.7)})); t181652.next();) { Value a2_80521 = t181652.now();
for (Walk t181653(listed({Value((-1.7)), Value(1.7)})); t181653.next();) { Value e_80522 = t181653.now();
(void)({ const Value t181654 = self; ({ const Value t181655[] = {Value((num(add(X_80516, a2_80521)) - 0.2)), add(add(X_80516, a2_80521), Value(0.2)), Value((num(add(d_80517, e_80522)) - 0.2)), add(add(d_80517, e_80522), Value(0.2)), Value(0.0), h4_80518, ({ const Value t181656[] = {c2_80519, Value(0.84)}; call(G.dim6_3304, undefined, t181656, uint32_t(2)); })}; invoke(t181654, NM(82), SITE(119626), t181655, uint32_t(7)); }); });
}
}
for (Walk t181657(listed({Value((num(h4_80518) * 0.33)), Value((num(h4_80518) * 0.66))})); t181657.next();) { Value y_80523 = t181657.now();
(void)({ const Value t181658 = self; ({ const Value t181659[] = {Value((num(X_80516) - 1.8)), add(X_80516, Value(1.8)), Value((num(d_80517) - 1.8)), add(d_80517, Value(1.8)), y_80523, add(y_80523, Value(0.25)), ({ const Value t181660[] = {c2_80519, Value(0.78)}; call(G.dim6_3304, undefined, t181660, uint32_t(2)); })}; invoke(t181658, NM(82), SITE(119627), t181659, uint32_t(7)); }); });
}
{ double i_80524 = 0.0;
for (; (i_80524 < 8.0); (i_80524 = (i_80524 + 1.0))) {
{
double a2_80525 = ((((i_80524 + 0.5) / 8.0) * M_PI) * 2.0); double b_80526 = (a2_80525 + (M_PI / 4.0)); double f3_80528 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80525 + 0.4))))));
if ((!truthy(get(self, NM(1698), SITE(119628))) && (std::sin(((a2_80525 + b_80526) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181662 = self; ({ const Value t181663[] = {listed({f13340(a2_80525, r_80520, h4_80518, X_80516, d_80517), f13340(b_80526, r_80520, h4_80518, X_80516, d_80517), f13340(b_80526, r_80520, add(h4_80518, Value(3.0)), X_80516, d_80517), f13340(a2_80525, r_80520, add(h4_80518, Value(3.0)), X_80516, d_80517)}), ({ const Value t181664[] = {c2_80519, Value(f3_80528)}; call(G.dim6_3304, undefined, t181664, uint32_t(2)); })}; invoke(t181662, NM(641), SITE(119629), t181663, uint32_t(2)); }); });
(void)({ const Value t181665 = self; ({ const Value t181666[] = {listed({f13340(a2_80525, (r_80520 + 0.02), add(h4_80518, Value(2.2)), X_80516, d_80517), f13340(b_80526, (r_80520 + 0.02), add(h4_80518, Value(2.2)), X_80516, d_80517), f13340(b_80526, (r_80520 + 0.02), add(h4_80518, Value(2.7)), X_80516, d_80517), f13340(a2_80525, (r_80520 + 0.02), add(h4_80518, Value(2.7)), X_80516, d_80517)}), ({ const Value t181667[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80528)}; call(G.dim6_3304, undefined, t181667, uint32_t(2)); })}; invoke(t181665, NM(641), SITE(119630), t181666, uint32_t(2)); }); });
(void)({ const Value t181668 = self; ({ const Value t181669[] = {listed({f13340(a2_80525, r_80520, add(h4_80518, Value(3.0)), X_80516, d_80517), f13340(b_80526, r_80520, add(h4_80518, Value(3.0)), X_80516, d_80517), f13340(b_80526, 0.2, add(h4_80518, Value(4.0)), X_80516, d_80517), f13340(a2_80525, 0.2, add(h4_80518, Value(4.0)), X_80516, d_80517)}), ({ const Value t181670[] = {c2_80519, Value((f3_80528 * 1.05))}; call(G.dim6_3304, undefined, t181670, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181668, NM(641), SITE(119631), t181669, uint32_t(4)); }); });
}
} }
for (Walk t181671(listed({Value((-0.2)), Value(0.2)})); t181671.next();) { Value e_80532 = t181671.now();
(void)({ const Value t181672 = self; ({ const Value t181673[] = {add(add(X_80516, Value(1.95)), e_80532), Value((num(d_80517) - 1.95)), Value(0.0), h4_80518, Value(0.05), get(G.C2_3305, NM(1696), SITE(119632))}; invoke(t181672, NM(460), SITE(119633), t181673, uint32_t(6)); }); });
}
{ double i_80533 = 0.0;
for (; ({ double t181675 = i_80533; (t181675 < (num(h4_80518) / 0.8)); }); (i_80533 = (i_80533 + 1.0))) {
(void)({ const Value t181676 = self; ({ const Value t181677[] = {add(X_80516, Value(1.75)), add(X_80516, Value(2.15)), Value((0.4 + (i_80533 * 0.8))), Value((0.45 + (i_80533 * 0.8))), Value((num(d_80517) - 1.95)), get(G.C2_3305, NM(1696), SITE(119634))}; invoke(t181676, NM(341), SITE(119635), t181677, uint32_t(6)); }); });
} }
return undefined;
}
// four 104947
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81207 = c[0]; Value b_81208 = c[1]; Value c2_81209 = c[2]; Value d_81210 = c[3]; 
(void)({ const Value t183686 = G.dv_3336; ({ const Value t183687[] = {Value(0.0), ({ const Value t183688[] = {a2_81207}; call(G.B9_3335, undefined, t183688, uint32_t(1)); })}; invoke(t183686, NM(3120), SITE(120624), t183687, uint32_t(2)); }); });
(void)({ const Value t183689 = G.dv_3336; ({ const Value t183690[] = {Value(1.0), ({ const Value t183691[] = {b_81208}; call(G.B9_3335, undefined, t183691, uint32_t(1)); })}; invoke(t183689, NM(3120), SITE(120625), t183690, uint32_t(2)); }); });
(void)({ const Value t183692 = G.dv_3336; ({ const Value t183693[] = {Value(2.0), ({ const Value t183694[] = {c2_81209}; call(G.B9_3335, undefined, t183694, uint32_t(1)); })}; invoke(t183692, NM(3120), SITE(120626), t183693, uint32_t(2)); }); });
(void)({ const Value t183695 = G.dv_3336; ({ const Value t183696[] = {Value(3.0), Value(({ const double t183698 = double(i32(num(({ const Value t183697[] = {d_81210}; call(G.B9_3335, undefined, t183697, uint32_t(1)); }))) & i32(254.0)); truthy(t183698) ? t183698 : 1.0; }))}; invoke(t183695, NM(3120), SITE(120627), t183696, uint32_t(2)); }); });
return ({ const Value t183699 = G.dv_3336; ({ const Value t183700[] = {Value(0.0), Value(true)}; invoke(t183699, NM(3121), SITE(120628), t183700, uint32_t(2)); }); });
}
// function 105997
Value w13572(const Call& c) { (void)c;     Value f3_81763 = c[0]; 
return add(get(f3_81763, NM(1675), SITE(121343)), Value(0.8));
}
// ro 106194
Value f13617(Value f3_82031) { 
return add(get(f3_82031, NM(1675), SITE(121505)), Value(1.55));
}
Value w13617(const Call& c) { (void)c;  return Value(f13617(c[0])); }
// cross3 107004
Value w13798(const Call& c) { (void)c;     Value a0_82946 = c[0]; Value a1_82947 = c[1]; Value b0_82948 = c[2]; Value b1_82949 = c[3]; 
return Value((Jmin(num(a1_82947), num(b1_82949)) - Jmax(num(a0_82946), num(b0_82948))));
}
// function 110720
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83679 = c[0]; 
return ({ const Value t188187 = self; ({ const Value t188188[] = {i_83679}; invoke(t188187, NM(927), SITE(124033), t188188, uint32_t(1)); }); });
}
// function 110865
Value w14013(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83789 = c.fn->held_()[0]; const double f3_83790 = num(c.fn->held_()[1]);  Value v_83791 = c[0]; Value i2_83792 = c[1]; 
return ({ const Value t188292[] = {v_83791, element(get(B12_83789, NM(221), SITE(124156)), i2_83792), Value(f3_83790)}; call(G.mix3_221, undefined, t188292, uint32_t(3)); });
}
// function 110926
Value w14032(const Call& c) { (void)c;   const Value X2_83840 = c.fn->held_()[0]; const Value r_83841 = c.fn->held_()[1];  Value q2_83842 = c[0]; 
return Value((less(X2_83840, Value((num(get(q2_83842, NM(77), SITE(124196))) - num(r_83841))), 1) && less(X2_83840, add(get(q2_83842, NM(75), SITE(124197)), r_83841), 0)));
}
// relight 111493
Value w14148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4231(self);
for (Walk t189472(({ const Value t189473 = get(self, NM(197), SITE(125209)); invoke(t189473, NM(1294), SITE(125210), nullptr, uint32_t(0)); })); t189472.next();) { Value q2_84486 = t189472.now();
for (Walk t189474(get(q2_84486, NM(440), SITE(125211))); t189474.next();) { Value i_84487 = t189474.now();
if (truthy(get(i_84487, NM(858), SITE(125212)))) {
(void)({ const Value t189478 = ({ const bool t189477 = !equal(get(i_84487, NM(56), SITE(125213)), TX(664)); t189477 ? Value(t189477) : ({ const Value t189475 = get(self, NM(325), SITE(125214)); ({ const Value t189476[] = {i_84487}; invoke(t189475, NM(2358), SITE(125215), t189476, uint32_t(1)); }); }); }); set(i_84487, NM(385), t189478, SITE(125216)); t189478; });
}
}
}
for (Walk t189479(({ const Value t189480 = get(self, NM(455), SITE(125217)); invoke(t189480, NM(1294), SITE(125218), nullptr, uint32_t(0)); })); t189479.next();) { Value q2_84488 = t189479.now();
if (truthy(get(q2_84488, NM(858), SITE(125219)))) {
(void)({ const bool t189481 = true; set(q2_84488, NM(385), Value(t189481), SITE(125220)); t189481; });
}
}
return undefined;
}
// back3 111873
Value w14191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84792 = c[0]; Value out10_84793 = c[1]; Value H6_84794 = c[2]; Value solid3_84795 = c[3]; 
Value c2_84796 = get(i_84792, NM(1726), SITE(126141)); Value V3_84797 = Value(array()); Value S37_84798 = Value(array()); Value sg_84799 = get(i_84792, NM(84), SITE(126142)); double lat2_84800 = (num(sg_84799) * (num(get(i_84792, NM(108), SITE(126143))) - 30.0)); Value hs_84801 = construct(global(NM(396), SITE(126144)), nullptr, uint32_t(0)); Value rise_84802 = Value(function(w14192, "rise", 1, {hs_84801, out10_84793, Value(lat2_84800), sg_84799, i_84792, self}, 2)); Value r0_84803 = ({ const Value t190188[] = {get(i_84792, NM(83), SITE(126145))}; call(rise_84802, undefined, t190188, uint32_t(1)); }); Value r12_84804 = ({ const Value t190189[] = {({ Value t190190 = get(i_84792, NM(83), SITE(126146)); add(t190190, get(i_84792, NM(767), SITE(126147))); })}; call(rise_84802, undefined, t190189, uint32_t(1)); }); bool level2_84805 = ((std::fabs((num(r12_84804) - num(r0_84803))) < 0.8) && (std::fabs((num(({ const Value t190191[] = {({ Value t190192 = get(i_84792, NM(83), SITE(126148)); add(t190192, Value((num(get(i_84792, NM(767), SITE(126149))) / 2.0))); })}; call(rise_84802, undefined, t190191, uint32_t(1)); })) - num(r0_84803))) < 0.8)); double n3_84806 = (level2_84805 ? std::ceil((num(get(i_84792, NM(767), SITE(126150))) / 50.0)) : std::ceil((num(get(i_84792, NM(767), SITE(126151))) / 10.0))); Value up6_84807 = (level2_84805 ? Value(function(w14193, "", 0, {r0_84803}, 2)) : rise_84802); double Y02_84808 = (num(H6_84794) - num(get(out10_84793, NM(8), SITE(126152)))); Value u_84809 = Value(function(w14194, "u", 1, {c2_84796}, 2)); Value at14_84810 = Value(function(w14195, "at14", 2, {out10_84793, Value(Y02_84808), up6_84807, self}, 2));
if (!truthy(solid3_84795)) {
{
{ double j_84830 = 0.0;
for (; (j_84830 < n3_84806); (j_84830 = (j_84830 + 1.0))) {
{
double ma_84831 = ({ double t190195 = ((-num(get(i_84792, NM(767), SITE(126153)))) / 2.0); (t190195 + (({ Value t190194 = get(i_84792, NM(767), SITE(126154)); (num(t190194) * j_84830); }) / n3_84806)); }); double mb_84832 = ({ double t190197 = ((-num(get(i_84792, NM(767), SITE(126155)))) / 2.0); (t190197 + (({ Value t190196 = get(i_84792, NM(767), SITE(126156)); (num(t190196) * (j_84830 + 1.0)); }) / n3_84806)); });
(void)({ Value t190204 = ({ const Value t190198[] = {({ Value t190200 = get(i_84792, NM(83), SITE(126157)); add(t190200, Value((({ Value t190199 = get(i_84792, NM(767), SITE(126158)); (num(t190199) * j_84830); }) / n3_84806))); }), Value(lat2_84800)}; call(at14_84810, undefined, t190198, uint32_t(2)); }); Value t190205 = ({ const Value t190201[] = {({ Value t190203 = get(i_84792, NM(83), SITE(126159)); add(t190203, Value((({ Value t190202 = get(i_84792, NM(767), SITE(126160)); (num(t190202) * (j_84830 + 1.0)); }) / n3_84806))); }), Value(lat2_84800)}; call(at14_84810, undefined, t190201, uint32_t(2)); }); Value t190206 = get(c2_84796, NM(224), SITE(126161)); Value t190207 = get(c2_84796, NM(225), SITE(126162)); double t190208 = f14194(Value((less(sg_84799, Value(0.0), 0) ? ma_84831 : (-ma_84831))), c2_84796); f14196(V3_84797, t190204, t190205, t190206, t190207, t190208, f14194(Value((less(sg_84799, Value(0.0), 0) ? mb_84832 : (-mb_84832))), c2_84796), c2_84796); });
}
} }
for (Walk t190209(({ const Value t190211 = get(c2_84796, NM(341), SITE(126163)); truthy(t190211) ? t190211 : Value(array()); })); t190209.next();) { const Value t190210 = listOf(t190209.now()); Value m3_84833 = element(t190210, 0.0); Value h4_84834 = element(t190210, 1.0); Value s2_84835 = element(t190210, 3.0);
{
if ((((num(s2_84835) * (-num(sg_84799))) < 0.0) || less(h4_84834, Value(5.0), 0))) {
continue;
}
double X_84836 = ({ Value t190213 = ({ Value t190212 = get(i_84792, NM(83), SITE(126164)); add(t190212, Value((num(get(i_84792, NM(767), SITE(126165))) / 2.0))); }); (num(t190213) - (num(sg_84799) * num(m3_84833))); }); double deep4_84837 = Jmin(24.0, (6.0 + (num(h4_84834) * 0.4)));
if ((less(Value(X_84836), get(i_84792, NM(83), SITE(126166)), 0) || less(Value(X_84836), ({ Value t190214 = get(i_84792, NM(83), SITE(126167)); add(t190214, get(i_84792, NM(767), SITE(126168))); }), 1))) {
continue;
}
(void)({ Value t190218 = ({ const Value t190215[] = {Value(X_84836), Value(lat2_84800)}; call(at14_84810, undefined, t190215, uint32_t(2)); }); Value t190219 = ({ const Value t190216[] = {Value(X_84836), Value((lat2_84800 + (num(sg_84799) * deep4_84837)))}; call(at14_84810, undefined, t190216, uint32_t(2)); }); double t190220 = Jmax(num(get(c2_84796, NM(224), SITE(126169))), (-3.0)); double t190221 = ({ Value t190217 = get(c2_84796, NM(225), SITE(126170)); Jmin(num(t190217), num(add(h4_84834, Value(0.4)))); }); double t190222 = f14194(add(m3_84833, Value((num(s2_84835) * 0.3))), c2_84796); f14196(S37_84798, t190218, t190219, Value(t190220), Value(t190221), t190222, f14194(add(m3_84833, Value(((num(s2_84835) * deep4_84837) * 0.7))), c2_84796), c2_84796); });
}
}
(void)({ const Value t190226 = ({ const Value t190223 = get(self, NM(312), SITE(126171)); ({ const Value t190224[] = {TX(2420), ({ const Value t190225[] = {V3_84797}; construct(global(NM(510), SITE(126172)), t190225, uint32_t(1)); })}; invoke(t190223, NM(1730), SITE(126173), t190224, uint32_t(2)); }); }); set(i_84792, NM(235), t190226, SITE(126174)); t190226; });
if (truthy(lengthOf(S37_84798, SITE(126175)))) {
(void)({ const Value t190230 = ({ const Value t190227 = get(self, NM(312), SITE(126176)); ({ const Value t190228[] = {TX(2420), ({ const Value t190229[] = {S37_84798}; construct(global(NM(510), SITE(126177)), t190229, uint32_t(1)); })}; invoke(t190227, NM(1730), SITE(126178), t190228, uint32_t(2)); }); }); set(i_84792, NM(253), t190230, SITE(126179)); t190230; });
}
(void)({ const bool t190231 = true; set(i_84792, NM(3199), Value(t190231), SITE(126180)); t190231; });
}
}
if ((less(get(i_84792, NM(108), SITE(126181)), Value(260.0), 0) && !truthy(solid3_84795))) {
(void)({ const Value t190232 = self; ({ const Value t190233[] = {i_84792, Value(function(w14197, "", 2, {at14_84810, i_84792, sg_84799, Value(lat2_84800)}, 2)), Value((num(get(i_84792, NM(767), SITE(126182))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84809}; invoke(t190232, NM(3200), SITE(126183), t190233, uint32_t(6)); }); });
}
return undefined;
}
// draw 112458
Value w14245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85161 = c[0]; const Value t191152 = c[1]; needObject(t191152); Value yaw_85162 = get(t191152, NM(599), SITE(127144)); Value f3_85163 = get(t191152, NM(181), SITE(127145)); Value w_85164 = get(t191152, NM(4), SITE(127146)); Value h4_85165 = get(t191152, NM(182), SITE(127147)); Value yh_85166 = get(t191152, NM(609), SITE(127148)); Value t191153 = get(t191152, NM(543), SITE(127149)); if (t191153.undef()) t191153 = Value(0.0); Value roll4_85167 = t191153; Value t191154 = get(t191152, NM(550), SITE(127150)); if (t191154.undef()) t191154 = Value(0.0); Value mid5_85168 = t191154; Value hor_85169 = get(t191152, NM(274), SITE(127151)); Value t191155 = get(t191152, NM(1327), SITE(127152)); if (t191155.undef()) t191155 = Value(0.0); Value mist5_85170 = t191155; Value t191156 = get(t191152, NM(123), SITE(127153)); if (t191156.undef()) t191156 = Value(0.0); Value time_85171 = t191156; Value t191157 = get(t191152, NM(203), SITE(127154)); if (t191157.undef()) t191157 = Value(0.0); Value dark5_85172 = t191157; Value t191158 = get(t191152, NM(178), SITE(127155)); if (t191158.undef()) t191158 = Value(1.0); Value clear2_85173 = t191158; 
(void)({ const double t191159 = std::atan(((num(w_85164) / 2.0) / num(f3_85163))); set(self, NM(345), Value(t191159), SITE(127156)); t191159; });
const Value t191160 = listOf(get(self, NM(135), SITE(127157))); Value p_85174 = element(t191160, 0.0); Value q2_85175 = element(t191160, 1.0);
Value A3_85178 = ({ Value t191162; t191162 = ({ const Value t191163 = p_85174; if (t191163.none()) goto L191161; get(t191163, NM(122), SITE(127158)); }); L191161: t191162; }); Value B12_85179 = ({ Value t191165; t191165 = ({ const Value t191166 = q2_85175; if (t191166.none()) goto L191164; get(t191166, NM(122), SITE(127159)); }); L191164: t191165; });
if (!truthy(A3_85178)) {
return Value(false);
}
Value g_85180 = get(gl_85161, NM(236), SITE(127160)); Value lean5_85181 = listed({Value(std::sin(num(roll4_85167))), Value(std::cos(num(roll4_85167))), Value((num(w_85164) / num(h4_85165))), mid5_85168});
(void)({ const Value t191167 = g_85180; ({ const Value t191168[] = {get(g_85180, NM(3219), SITE(127161))}; invoke(t191167, NM(3218), SITE(127162), t191168, uint32_t(1)); }); });
(void)({ const Value t191169 = g_85180; ({ const Value t191170[] = {get(g_85180, NM(1670), SITE(127163))}; invoke(t191169, NM(3218), SITE(127164), t191170, uint32_t(1)); }); });
(void)({ const Value t191171 = gl_85161; ({ const Value t191172[] = {A3_85178, Value(0.0)}; invoke(t191171, NM(917), SITE(127165), t191172, uint32_t(2)); }); });
(void)({ const Value t191173 = gl_85161; ({ const Value t191174[] = {({ const Value t191175 = B12_85179; truthy(t191175) ? t191175 : A3_85178; }), Value(1.0)}; invoke(t191173, NM(917), SITE(127166), t191174, uint32_t(2)); }); });
(void)({ const Value t191176 = gl_85161; ({ const Value t191177[] = {TX(1268), made(SHAPE(2043), {Value(0.0), Value(1.0), (truthy(B12_85179) ? get(self, NM(122), SITE(127167)) : Value(0.0)), f14246(p_85174, yaw_85162), f14246((truthy(B12_85179) ? q2_85175 : p_85174), yaw_85162), listed({Value(f14247(p_85174)), Value(f14247((truthy(B12_85179) ? q2_85175 : p_85174)))}), listed({Value(((num(w_85164) / 2.0) / num(f3_85163))), Value(((num(h4_85165) / 2.0) / num(f3_85163))), Value((1.0 - ((2.0 * num(yh_85166)) / num(h4_85165))))}), hor_85169, listed({Value((1.0 - ((2.0 * num(yh_85166)) / num(h4_85165)))), mist5_85170}), lean5_85181})}; invoke(t191176, NM(596), SITE(127168), t191177, uint32_t(2)); }); });
(void)({ const Value t191178 = g_85180; ({ const Value t191179[] = {get(get(gl_85161, NM(1623), SITE(127169)), NM(167), SITE(127170))}; invoke(t191178, NM(3220), SITE(127171), t191179, uint32_t(1)); }); });
(void)({ const Value t191180 = g_85180; ({ const Value t191181[] = {get(g_85180, NM(3221), SITE(127172)), Value(0.0), Value(4.0)}; invoke(t191180, NM(3222), SITE(127173), t191181, uint32_t(3)); }); });
(void)({ const Value t191182 = g_85180; ({ const Value t191183[] = {get(g_85180, NM(1670), SITE(127174))}; invoke(t191182, NM(1671), SITE(127175), t191183, uint32_t(1)); }); });
(void)({ const Value t191184 = g_85180; ({ const Value t191185[] = {get(g_85180, NM(3229), SITE(127176)), get(g_85180, NM(3230), SITE(127177)), get(g_85180, NM(3231), SITE(127178)), get(g_85180, NM(3229), SITE(127179))}; invoke(t191184, NM(3232), SITE(127180), t191185, uint32_t(4)); }); });
Value see3_85182 = made(SHAPE(2044), {listed({Value(((num(w_85164) / 2.0) / num(f3_85163))), Value(((num(h4_85165) / 2.0) / num(f3_85163))), Value((1.0 - ((2.0 * num(yh_85166)) / num(h4_85165))))}), hor_85169, listed({Value((1.0 - ((2.0 * num(yh_85166)) / num(h4_85165)))), mist5_85170}), lean5_85181});
if (truthy(({ Value t191187; t191187 = ({ const Value t191188 = get(self, NM(3211), SITE(127181)); if (t191188.none()) goto L191186; get(t191188, NM(177), SITE(127182)); }); L191186: t191187; }))) {
{
Value net4_85185 = ({ const Value t191190 = self; Value t191189 = get(t191190, NM(1274), SITE(127183)); if (!truthy(t191189)) { t191189 = ({ const Value t191191 = Value(function(w14248, "", 0, {gl_85161}, 2)); call(t191191, undefined, nullptr, uint32_t(0)); }); set(t191190, NM(1274), t191189, SITE(127184)); } t191189; });
(void)({ const Value t191192 = gl_85161; ({ const Value t191193[] = {TX(6949), ({ Obj* t191194 = object(3); copyInto(t191194, see3_85182); t191194->put(NM(95), Value(0.0)); t191194->put(NM(96), Value(1.0)); Value{t191194}; })}; invoke(t191192, NM(596), SITE(127185), t191193, uint32_t(2)); }); });
for (Walk t191195(({ const Value t191198 = ({ Arr* t191196 = array(1); spread(t191196, ({ const Value t191197 = get(self, NM(3211), SITE(127186)); invoke(t191197, NM(1294), SITE(127187), nullptr, uint32_t(0)); })); Value{t191196}; }); ({ const Value t191199[] = {Value(function(w14249, "", 2, {}, 2))}; invoke(t191198, NM(67), SITE(127188), t191199, uint32_t(1)); }); })); t191195.next();) { Value e_85191 = t191195.now();
{
Value d_85192 = ({ const Value t191200[] = {Value((num(get(e_85191, NM(1383), SITE(127189))) - num(yaw_85162)))}; call(G.wrap_3590, undefined, t191200, uint32_t(1)); }); double g1_85193 = (0.8 + (0.2 * num(get(e_85191, NM(871), SITE(127190))))); double wide4_85194 = (({ Value t191201 = get(e_85191, NM(4), SITE(127191)); (num(t191201) / num(get(e_85191, NM(108), SITE(127192)))); }) * g1_85193); double o_85195 = (({ Value t191202 = get(e_85191, NM(112), SITE(127193)); (num(t191202) * num(get(e_85191, NM(871), SITE(127194)))); }) * num(clear2_85173));
if (((o_85195 < 0.004) || less(Value((std::fabs(num(d_85192)) - (wide4_85194 / 2.0))), add(get(self, NM(345), SITE(127195)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191203 = gl_85161; ({ const Value t191204[] = {get(e_85191, NM(122), SITE(127196)), Value(0.0)}; invoke(t191203, NM(917), SITE(127197), t191204, uint32_t(2)); }); });
(void)({ const Value t191205 = gl_85161; ({ const Value t191206[] = {({ const Value t191207 = get(e_85191, NM(3224), SITE(127198)); truthy(t191207) ? t191207 : get(e_85191, NM(122), SITE(127199)); }), Value(1.0)}; invoke(t191205, NM(917), SITE(127200), t191206, uint32_t(2)); }); });
(void)({ const Value t191208 = gl_85161; ({ const Value t191209[] = {TX(6949), made(SHAPE(2045), {listed({d_85192, Value(({ Value t191210 = get(e_85191, NM(1196), SITE(127201)); (num(t191210) / num(get(e_85191, NM(108), SITE(127202)))); })), Value(wide4_85194), Value((({ Value t191211 = get(e_85191, NM(182), SITE(127203)); (num(t191211) / num(get(e_85191, NM(108), SITE(127204)))); }) * g1_85193))}), get(e_85191, NM(235), SITE(127205)), Value(o_85195), (truthy(get(e_85191, NM(1173), SITE(127207))) ? ({ const Value t191212 = self; ({ const Value t191213[] = {e_85191, time_85171, dark5_85172}; invoke(t191212, NM(3156), SITE(127206), t191213, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191208, NM(596), SITE(127208), t191209, uint32_t(2)); }); });
(void)({ const Value t191214 = gl_85161; ({ const Value t191215[] = {net4_85185}; invoke(t191214, NM(307), SITE(127209), t191215, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191216 = get(p_85174, NM(182), SITE(127210)); !truthy(t191216) ? t191216 : Value(less(clear2_85173, Value(0.01), 1)); }))) {
{
Value q22_85198 = (truthy(({ Value t191218; t191218 = ({ const Value t191219 = q2_85175; if (t191219.none()) goto L191217; get(t191219, NM(182), SITE(127211)); }); L191217: t191218; })) ? q2_85175 : p_85174);
(void)({ const Value t191220 = gl_85161; ({ const Value t191221[] = {get(p_85174, NM(182), SITE(127212)), Value(0.0)}; invoke(t191220, NM(917), SITE(127213), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = gl_85161; ({ const Value t191223[] = {get(q22_85198, NM(182), SITE(127214)), Value(1.0)}; invoke(t191222, NM(917), SITE(127215), t191223, uint32_t(2)); }); });
(void)({ const Value t191224 = gl_85161; ({ const Value t191225[] = {TX(7981), ({ Obj* t191226 = object(8); copyInto(t191226, see3_85182); t191226->put(NM(95), Value(0.0)); t191226->put(NM(96), Value(1.0)); t191226->put(NM(122), (truthy(q2_85175) ? get(self, NM(122), SITE(127216)) : Value(0.0))); t191226->put(NM(2329), f14250(p_85174, yaw_85162)); t191226->put(NM(3227), f14250(q22_85198, yaw_85162)); t191226->put(NM(3228), listed({Value(f14251(p_85174)), Value(f14251(q22_85198))})); t191226->put(NM(178), clear2_85173); Value{t191226}; })}; invoke(t191224, NM(596), SITE(127217), t191225, uint32_t(2)); }); });
(void)({ const Value t191227 = g_85180; ({ const Value t191228[] = {get(get(gl_85161, NM(1623), SITE(127218)), NM(167), SITE(127219))}; invoke(t191227, NM(3220), SITE(127220), t191228, uint32_t(1)); }); });
(void)({ const Value t191229 = g_85180; ({ const Value t191230[] = {get(g_85180, NM(3221), SITE(127221)), Value(0.0), Value(4.0)}; invoke(t191229, NM(3222), SITE(127222), t191230, uint32_t(3)); }); });
}
}
return Value(true);
}
// map 112460
Value f14246(Value e_85183, Value yaw_85162) { Globals& G = *now_; 
return listed({({ const Value t191231[] = {Value((num(yaw_85162) - num(get(e_85183, NM(95), SITE(127223)))))}; call(G.wrap_3590, undefined, t191231, uint32_t(1)); }), Value(0.0), Value(({ Value t191232 = get(e_85183, NM(283), SITE(127224)); (num(t191232) / num(get(e_85183, NM(767), SITE(127225)))); })), Value(({ Value t191233 = get(e_85183, NM(283), SITE(127226)); (num(t191233) / num(get(e_85183, NM(200), SITE(127227)))); }))});
}
// lb 112588
Value w14268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85256 = c[0]; Value t191349 = c[1]; if (t191349.undef()) t191349 = Value(0.5); Value w_85257 = t191349; Value t191350 = c[2]; if (t191350.undef()) t191350 = TX(2498); Value col_85258 = t191350; Value t191351 = c[3]; if (t191351.undef()) t191351 = Value(0.8); Value a2_85259 = t191351; 
(void)({ const Value t191352 = self; ({ const Value t191353[] = {element(({ const Value t191354[] = {d_85256}; call(G.path3_3603, undefined, t191354, uint32_t(1)); }), 1.0), w_85257, col_85258, a2_85259}; invoke(t191352, NM(48), SITE(127313), t191353, uint32_t(4)); }); });
return undefined;
}
// rear 112608
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85279 = c[0]; Value lo_85280 = c[1]; Value hi_85281 = c[2]; Value both_85282 = c[3]; 
if (truthy(({ const Value t191385 = both_85282; !truthy(t191385) ? t191385 : get(get(self, NM(112), SITE(127332)), NM(2284), SITE(127333)); }))) {
{
const Value t191387 = listOf(({ const Value t191386[] = {d_85279}; call(G.span6_3610, undefined, t191386, uint32_t(1)); })); Value x02_85287 = element(t191387, 0.0); Value x12_85288 = element(t191387, 1.0);
for (Walk t191388(listed({Value(1.0), Value((-1.0))})); t191388.next();) { Value s2_85289 = t191388.now();
(void)({ const Value t191389 = get(get(self, NM(112), SITE(127334)), NM(2284), SITE(127335)); ({ const Value t191390[] = {made(SHAPE(2046), {(less(s2_85289, Value(0.0), 1) ? d_85279 : null), d_85279, Value(((num(s2_85289) * num(add(x02_85287, x12_85288))) / 2.0)), add(lo_85280, Value(((num(hi_85281) - num(lo_85280)) * 0.45))), Value((num(x12_85288) - num(x02_85287))), s2_85289, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127336)), NM(837), SITE(127337))))})}; invoke(t191389, NM(2), SITE(127338), t191390, uint32_t(1)); }); });
}
}
}
Value B12_85283 = get(get(self, NM(112), SITE(127339)), NM(542), SITE(127340)); Value p_85284 = ({ Value t191392 = ({ const Value t191391[] = {d_85279}; call(G.path3_3603, undefined, t191391, uint32_t(1)); }); element(t191392, (truthy(both_85282) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191393 = !truthy(B12_85283); t191393 ? Value(t191393) : get(B12_85283, NM(431), SITE(127341)); }))) {
{
(void)({ const Value t191394 = self; ({ const Value t191395[] = {p_85284, ({ const Value t191396 = get(self, NM(128), SITE(127342)); ({ const Value t191397[] = {Value(0.0), lo_85280, Value(0.0), hi_85281}; invoke(t191396, NM(265), SITE(127343), t191397, uint32_t(4)); }); }), (truthy(B12_85283) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191394, NM(3235), SITE(127344), t191395, uint32_t(3)); }); });
return undefined;
}
}
Value g_85286 = ({ const Value t191398 = get(self, NM(128), SITE(127345)); ({ const Value t191399[] = {Value(0.0), lo_85280, Value(0.0), hi_85281}; invoke(t191398, NM(265), SITE(127346), t191399, uint32_t(4)); }); });
for (Walk t191400(listed({listed({Value(0.0), ({ const Value t191402 = get(B12_85283, NM(78), SITE(127347)); ({ const Value t191403[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191402, NM(16), SITE(127348), t191403, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85283, NM(78), SITE(127349))}), listed({Value(0.44), ({ const Value t191404 = get(B12_85283, NM(78), SITE(127350)); ({ const Value t191405[] = {Value(function(w14278, "", 2, {B12_85283}, 2))}; invoke(t191404, NM(16), SITE(127351), t191405, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85283, NM(274), SITE(127352))}), listed({Value(1.0), get(B12_85283, NM(321), SITE(127353))})})); t191400.next();) { const Value t191401 = listOf(t191400.now()); Value t_85295 = element(t191401, 0.0); Value c2_85296 = element(t191401, 1.0);
(void)({ const Value t191406 = g_85286; ({ const Value t191407[] = {t_85295, f14275(c2_85296)}; invoke(t191406, NM(43), SITE(127354), t191407, uint32_t(2)); }); });
}
(void)({ const Value t191408 = g_85286; set(get(self, NM(128), SITE(127355)), NM(25), t191408, SITE(127356)); t191408; });
(void)({ const Value t191409 = get(self, NM(128), SITE(127357)); ({ const Value t191410[] = {p_85284}; invoke(t191409, NM(161), SITE(127358), t191410, uint32_t(1)); }); });
return undefined;
}
// back 115047
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85685 = c[0]; 
(void)({ const Value t192643 = P14_85685; ({ const Value t192644[] = {({ const Value t192645[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3625, undefined, t192645, uint32_t(5)); }), Value(0.7), TX(2525), Value(0.45)}; invoke(t192643, NM(183), SITE(127749), t192644, uint32_t(4)); }); });
(void)({ const Value t192646[] = {P14_85685, ({ const Value t192647[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3625, undefined, t192647, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t192646, uint32_t(5)); });
(void)({ const Value t192648 = P14_85685; ({ const Value t192649[] = {({ const Value t192650[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3625, undefined, t192650, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192648, NM(181), SITE(127750), t192649, uint32_t(3)); }); });
(void)({ const Value t192651 = P14_85685; ({ const Value t192652[] = {TX(8895), Value(1.2), TX(1424), Value(0.8)}; invoke(t192651, NM(183), SITE(127751), t192652, uint32_t(4)); }); });
(void)({ const Value t192653[] = {P14_85685, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3669, undefined, t192653, uint32_t(6)); });
(void)({ const Value t192654 = P14_85685; ({ const Value t192655[] = {({ const Value t192656[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3625, undefined, t192656, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192654, NM(181), SITE(127752), t192655, uint32_t(3)); }); });
(void)({ const Value t192657[] = {P14_85685, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3688, undefined, t192657, uint32_t(6)); });
(void)({ const Value t192658[] = {P14_85685, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8896), Value(true), Value(2.0), TX(1423)}; call(G.lam_6667, undefined, t192658, uint32_t(6)); });
(void)({ const Value t192659[] = {P14_85685, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6670, undefined, t192659, uint32_t(6)); });
(void)({ const Value t192660 = P14_85685; ({ const Value t192661[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192660, NM(570), SITE(127753), t192661, uint32_t(4)); }); });
for (Walk t192662(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192662.next();) { Value x_85686 = t192662.now();
(void)({ const Value t192663 = P14_85685; ({ const Value t192664[] = {({ const Value t192665[] = {Value((num(x_85686) - 3.0)), Value(355.0), add(x_85686, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3625, undefined, t192665, uint32_t(5)); }), TX(45)}; invoke(t192663, NM(181), SITE(127754), t192664, uint32_t(2)); }); });
}
(void)({ const Value t192666 = P14_85685; ({ const Value t192667[] = {({ const Value t192668[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192668, uint32_t(5)); }), TX(45)}; invoke(t192666, NM(96), SITE(127755), t192667, uint32_t(2)); }); });
(void)({ const Value t192669 = P14_85685; ({ const Value t192670[] = {TX(1421), ({ const Value t192671[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3625, undefined, t192671, uint32_t(5)); })}; invoke(t192669, NM(257), SITE(127756), t192670, uint32_t(2)); }); });
(void)({ const Value t192672 = P14_85685; ({ const Value t192673[] = {({ const Value t192674[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3625, undefined, t192674, uint32_t(5)); }), TX(1424)}; invoke(t192672, NM(181), SITE(127757), t192673, uint32_t(2)); }); });
(void)({ const Value t192675[] = {P14_85685, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192675, uint32_t(4)); });
return undefined;
}
// nose 115484
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85741 = c[0]; 
Value d_85742 = ({ const Value t193173[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3625, undefined, t193173, uint32_t(5)); });
(void)({ const Value t193174[] = {P14_85741, d_85742, Value(74.0), Value(92.0)}; call(G.hole2_3650, undefined, t193174, uint32_t(4)); });
(void)({ const Value t193175[] = {P14_85741, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2525), Value(0.8), Value(1.2)}; call(G.slats_3649, undefined, t193175, uint32_t(9)); });
(void)({ const Value t193176 = P14_85741; ({ const Value t193177[] = {d_85742, Value(1.0), TX(2542), Value(0.7)}; invoke(t193176, NM(183), SITE(127893), t193177, uint32_t(4)); }); });
(void)({ const Value t193178 = P14_85741; ({ const Value t193179[] = {TX(180), ({ const Value t193180[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193180, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193178, NM(257), SITE(127894), t193179, uint32_t(3)); }); });
(void)({ const Value t193181 = P14_85741; ({ const Value t193182[] = {({ const Value t193183[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193183, uint32_t(5)); }), Value(1.0), TX(2503), Value(0.9)}; invoke(t193181, NM(1799), SITE(127895), t193182, uint32_t(4)); }); });
(void)({ const Value t193184 = P14_85741; ({ const Value t193185[] = {TX(1857), ({ const Value t193186[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3625, undefined, t193186, uint32_t(5)); })}; invoke(t193184, NM(257), SITE(127896), t193185, uint32_t(2)); }); });
for (Walk t193187(listed({Value(70.0), Value(84.0), Value(97.0)})); t193187.next();) { Value y_85743 = t193187.now();
(void)({ const Value t193188 = P14_85741; ({ const Value t193189[] = {glue({TX(8927), y_85743, TX(8928), y_85743}), Value(3.0), TX(2503), Value(1.0)}; invoke(t193188, NM(183), SITE(127897), t193189, uint32_t(4)); }); });
}
for (Walk t193190(listed({Value(50.0), Value(26.0)})); t193190.next();) { Value x_85744 = t193190.now();
(void)({ const Value t193191 = P14_85741; ({ const Value t193192[] = {glue({TX(1643), x_85744, TX(8929), x_85744, TX(8930)}), Value(3.2), TX(2503), Value(1.0)}; invoke(t193191, NM(1799), SITE(127898), t193192, uint32_t(4)); }); });
}
for (Walk t193193(listed({Value(70.6), Value(84.6), Value(97.6)})); t193193.next();) { Value y_85745 = t193193.now();
(void)({ const Value t193194 = P14_85741; ({ const Value t193195[] = {glue({TX(8927), y_85745, TX(8928), y_85745}), Value(0.6), TX(2525), Value(0.6)}; invoke(t193194, NM(183), SITE(127899), t193195, uint32_t(4)); }); });
}
return undefined;
}
// back 116041
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85828 = c[0]; 
(void)({ const Value t193834[] = {P14_85828, TX(8956)}; call(G.line5_3648, undefined, t193834, uint32_t(2)); });
(void)({ const Value t193835 = P14_85828; ({ const Value t193836[] = {({ const Value t193837[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193837, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193835, NM(181), SITE(128076), t193836, uint32_t(3)); }); });
(void)({ const Value t193838[] = {P14_85828, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8957), Value(true), Value(2.6), TX(8806)}; call(G.lam_6667, undefined, t193838, uint32_t(6)); });
(void)({ const Value t193839 = P14_85828; ({ const Value t193840[] = {TX(1421), ({ const Value t193841[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3625, undefined, t193841, uint32_t(5)); })}; invoke(t193839, NM(257), SITE(128077), t193840, uint32_t(2)); }); });
(void)({ const Value t193842 = P14_85828; ({ const Value t193843[] = {({ const Value t193844[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3625, undefined, t193844, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193842, NM(181), SITE(128078), t193843, uint32_t(3)); }); });
(void)f4585(P14_85828);
(void)({ const Value t193845[] = {P14_85828, Value(76.0), TX(2522), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193845, uint32_t(5)); });
return undefined;
}
// back 116273
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85881 = c[0]; 
(void)f4594(P14_85881, MISSING);
(void)({ const Value t194050 = P14_85881; ({ const Value t194051[] = {({ const Value t194052[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3625, undefined, t194052, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194050, NM(181), SITE(128136), t194051, uint32_t(2)); }); });
(void)({ const Value t194053 = P14_85881; ({ const Value t194054[] = {({ const Value t194055[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3625, undefined, t194055, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194053, NM(181), SITE(128137), t194054, uint32_t(2)); }); });
(void)({ const Value t194056 = P14_85881; ({ const Value t194057[] = {({ const Value t194058[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194058, uint32_t(5)); }), TX(2525)}; invoke(t194056, NM(96), SITE(128138), t194057, uint32_t(2)); }); });
(void)f4587(P14_85881, 132.0, undefined);
(void)({ const Value t194059[] = {P14_85881, Value(116.0), Value(126.0)}; call(G.tops_3704, undefined, t194059, uint32_t(3)); });
return undefined;
}
// lid 116667
Value w14519(const Call& c) { (void)c;     Value P14_85936 = c[0]; 
Value t_85937 = TX(8986);
(void)({ const Value t194350 = P14_85936; ({ const Value t194351[] = {t_85937, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194350, NM(181), SITE(128231), t194351, uint32_t(2)); }); });
(void)({ const Value t194352 = P14_85936; ({ const Value t194353[] = {t_85937, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194352, NM(236), SITE(128232), t194353, uint32_t(4)); }); });
return undefined;
}
// back 117287
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86075 = c[0]; 
(void)f4608(P14_86075);
(void)({ const Value t195003[] = {P14_86075, ({ const Value t195004[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3624, undefined, t195004, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3668, undefined, t195003, uint32_t(5)); });
(void)({ const Value t195005[] = {P14_86075, ({ const Value t195006[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3625, undefined, t195006, uint32_t(4)); }), Value(function(w14575, "", 0, {P14_86075}, 2))}; call(G.inside9_3632, undefined, t195005, uint32_t(3)); });
(void)({ const Value t195007 = P14_86075; ({ const Value t195008[] = {TX(9022), Value(2.2), TX(1424), Value(1.0)}; invoke(t195007, NM(183), SITE(128434), t195008, uint32_t(4)); }); });
(void)({ const Value t195009 = P14_86075; ({ const Value t195010[] = {({ const Value t195011[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t195011, uint32_t(5)); }), TX(2503)}; invoke(t195009, NM(181), SITE(128435), t195010, uint32_t(2)); }); });
(void)({ const Value t195012 = P14_86075; ({ const Value t195013[] = {({ const Value t195014[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195014, uint32_t(5)); }), TX(1424)}; invoke(t195012, NM(96), SITE(128436), t195013, uint32_t(2)); }); });
(void)({ const Value t195015 = P14_86075; ({ const Value t195016[] = {({ const Value t195017[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195017, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195015, NM(96), SITE(128437), t195016, uint32_t(3)); }); });
Value F6_86076 = ({ const Value t195018[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t195018, uint32_t(5)); });
(void)({ const Value t195019 = P14_86075; ({ const Value t195020[] = {F6_86076, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195019, NM(181), SITE(128438), t195020, uint32_t(2)); }); });
(void)({ const Value t195021 = P14_86075; ({ const Value t195022[] = {F6_86076, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195021, NM(236), SITE(128439), t195022, uint32_t(4)); }); });
for (Walk t195023(listed({Value(34.0)})); t195023.next();) { Value x_86077 = t195023.now();
{
(void)({ const Value t195024 = P14_86075; ({ const Value t195025[] = {glue({TX(1643), x_86077, TX(9023), add(x_86077, Value(10.0)), TX(9024)}), Value(5.0), TX(2524), Value(1.0)}; invoke(t195024, NM(1799), SITE(128440), t195025, uint32_t(4)); }); });
(void)({ const Value t195026 = P14_86075; ({ const Value t195027[] = {glue({TX(1643), add(x_86077, Value(1.6)), TX(9023), add(x_86077, Value(11.6)), TX(9024)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195026, NM(1799), SITE(128441), t195027, uint32_t(4)); }); });
(void)({ const Value t195028 = P14_86075; ({ const Value t195029[] = {({ const Value t195030[] = {add(x_86077, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3626, undefined, t195030, uint32_t(3)); }), TX(2503)}; invoke(t195028, NM(96), SITE(128442), t195029, uint32_t(2)); }); });
}
}
(void)({ const Value t195031 = P14_86075; ({ const Value t195032[] = {({ const Value t195033[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3626, undefined, t195033, uint32_t(3)); }), TX(2524)}; invoke(t195031, NM(181), SITE(128443), t195032, uint32_t(2)); }); });
(void)({ const Value t195034 = P14_86075; ({ const Value t195035[] = {({ const Value t195036[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3626, undefined, t195036, uint32_t(3)); }), TX(1424)}; invoke(t195034, NM(181), SITE(128444), t195035, uint32_t(2)); }); });
(void)({ const Value t195037 = P14_86075; ({ const Value t195038[] = {TX(9025), Value(5.0), TX(2524), Value(1.0)}; invoke(t195037, NM(183), SITE(128445), t195038, uint32_t(4)); }); });
(void)({ const Value t195039 = P14_86075; ({ const Value t195040[] = {TX(9026), Value(1.2), TX(1424), Value(0.5)}; invoke(t195039, NM(183), SITE(128446), t195040, uint32_t(4)); }); });
(void)({ const Value t195041 = P14_86075; ({ const Value t195042[] = {({ const Value t195043[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3626, undefined, t195043, uint32_t(3)); }), TX(2503)}; invoke(t195041, NM(181), SITE(128447), t195042, uint32_t(2)); }); });
(void)({ const Value t195044 = P14_86075; ({ const Value t195045[] = {({ const Value t195046[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3625, undefined, t195046, uint32_t(5)); }), TX(2524)}; invoke(t195044, NM(181), SITE(128448), t195045, uint32_t(2)); }); });
(void)({ const Value t195047 = P14_86075; ({ const Value t195048[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195047, NM(570), SITE(128449), t195048, uint32_t(4)); }); });
(void)({ const Value t195049 = P14_86075; ({ const Value t195050[] = {({ const Value t195051[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3625, undefined, t195051, uint32_t(5)); }), TX(1424)}; invoke(t195049, NM(96), SITE(128450), t195050, uint32_t(2)); }); });
(void)({ const Value t195052 = P14_86075; ({ const Value t195053[] = {TX(46), ({ const Value t195054[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195054, uint32_t(5)); })}; invoke(t195052, NM(257), SITE(128451), t195053, uint32_t(2)); }); });
(void)({ const Value t195055 = P14_86075; ({ const Value t195056[] = {TX(1857), ({ const Value t195057[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195057, uint32_t(5)); })}; invoke(t195055, NM(257), SITE(128452), t195056, uint32_t(2)); }); });
(void)({ const Value t195058[] = {P14_86075, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3670, undefined, t195058, uint32_t(7)); });
return undefined;
}
// face 118414
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86299 = c[0]; 
(void)({ const Value t196429 = P14_86299; ({ const Value t196430[] = {({ const Value t196431[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196431, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196429, NM(181), SITE(128916), t196430, uint32_t(3)); }); });
return undefined;
}
// dash 123669
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87604 = c[0]; 
(void)({ const Value t206536 = P14_87604; ({ const Value t206537[] = {TX(10984), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206536, NM(181), SITE(132328), t206537, uint32_t(2)); }); });
(void)({ const Value t206538 = P14_87604; ({ const Value t206539[] = {TX(10985), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206538, NM(236), SITE(132329), t206539, uint32_t(4)); }); });
(void)({ const Value t206540 = P14_87604; ({ const Value t206541[] = {TX(10986), TX(1424)}; invoke(t206540, NM(181), SITE(132330), t206541, uint32_t(2)); }); });
(void)({ const Value t206542 = P14_87604; ({ const Value t206543[] = {TX(10987), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206542, NM(183), SITE(132331), t206543, uint32_t(4)); }); });

(void)f14903(30.0, (-24.0), 9.0, 8.0, P14_87604);
(void)({ const Value t206544 = P14_87604; ({ const Value t206545[] = {TX(10988), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206544, NM(236), SITE(132332), t206545, uint32_t(4)); }); });
(void)({ const Value t206546 = P14_87604; ({ const Value t206547[] = {TX(10989), Value(0.5), TX(1424), Value(0.6)}; invoke(t206546, NM(183), SITE(132333), t206547, uint32_t(4)); }); });
(void)f14903((-47.0), (-22.0), 12.4, 5.0, P14_87604);
(void)f14903((-33.6), (-22.0), 12.4, 5.0, P14_87604);
(void)f14903((-73.0), (-22.6), 9.4, 5.6, P14_87604);
for (Walk t206548(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206548.next();) { Value x_87611 = t206548.now();
{
(void)({ const Value t206549 = P14_87604; ({ const Value t206550[] = {({ const Value t206551[] = {x_87611, Value((-29.4)), Value(3.0)}; call(G.ell_3832, undefined, t206551, uint32_t(3)); }), TX(1424)}; invoke(t206549, NM(181), SITE(132334), t206550, uint32_t(2)); }); });
(void)({ const Value t206552 = P14_87604; ({ const Value t206553[] = {({ const Value t206554[] = {x_87611, Value((-29.4)), Value(2.1)}; call(G.ell_3832, undefined, t206554, uint32_t(3)); }), TX(2503)}; invoke(t206552, NM(181), SITE(132335), t206553, uint32_t(2)); }); });
(void)({ const Value t206555 = P14_87604; ({ const Value t206556[] = {glue({TX(1643), x_87611, TX(10990), add(x_87611, Value(0.9)), TX(10991)}), Value(0.4), TX(2542), Value(0.9)}; invoke(t206555, NM(183), SITE(132336), t206556, uint32_t(4)); }); });
}
}
(void)({ const Value t206557 = P14_87604; ({ const Value t206558[] = {({ const Value t206559[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3833, undefined, t206559, uint32_t(5)); }), TX(1424)}; invoke(t206557, NM(181), SITE(132337), t206558, uint32_t(2)); }); });
(void)({ const Value t206560 = P14_87604; ({ const Value t206561[] = {({ const Value t206562[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3833, undefined, t206562, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206560, NM(181), SITE(132338), t206561, uint32_t(2)); }); });
(void)({ const Value t206563 = P14_87604; ({ const Value t206564[] = {({ const Value t206565[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t206565, uint32_t(5)); }), TX(1424)}; invoke(t206563, NM(181), SITE(132339), t206564, uint32_t(2)); }); });
(void)({ const Value t206566 = P14_87604; ({ const Value t206567[] = {({ const Value t206568[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3832, undefined, t206568, uint32_t(3)); }), TX(45)}; invoke(t206566, NM(181), SITE(132340), t206567, uint32_t(2)); }); });
(void)({ const Value t206569 = P14_87604; ({ const Value t206570[] = {({ const Value t206571[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206571, uint32_t(3)); }), TX(1424)}; invoke(t206569, NM(181), SITE(132341), t206570, uint32_t(2)); }); });
(void)({ const Value t206572 = P14_87604; ({ const Value t206573[] = {({ const Value t206574[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206574, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.9)}; invoke(t206572, NM(183), SITE(132342), t206573, uint32_t(4)); }); });
(void)({ const Value t206575 = P14_87604; ({ const Value t206576[] = {TX(10992), Value(1.4), TX(2524), Value(1.0)}; invoke(t206575, NM(183), SITE(132343), t206576, uint32_t(4)); }); });
(void)({ const Value t206577 = P14_87604; ({ const Value t206578[] = {({ const Value t206579[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3832, undefined, t206579, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2525)}), listed({Value(1.0), TX(1423)})})}; invoke(t206577, NM(236), SITE(132344), t206578, uint32_t(4)); }); });
(void)({ const Value t206580 = P14_87604; ({ const Value t206581[] = {TX(10993), Value(0.5), TX(1424), Value(0.7)}; invoke(t206580, NM(183), SITE(132345), t206581, uint32_t(4)); }); });
(void)({ const Value t206582[] = {P14_87604, Value((-52.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t206582, uint32_t(3)); });
return undefined;
}
// draw 124665
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87791 = c[0]; 
(void)({ const Value t208218 = P14_87791; ({ const Value t208219[] = {({ const Value t208220[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3832, undefined, t208220, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208218, NM(183), SITE(133005), t208219, uint32_t(4)); }); });
(void)({ const Value t208221 = P14_87791; ({ const Value t208222[] = {({ const Value t208223[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208223, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208221, NM(183), SITE(133006), t208222, uint32_t(4)); }); });
for (Walk t208224(listed({Value(1.0), Value((-1.0))})); t208224.next();) { Value s2_87792 = t208224.now();
{
Value S37_87793 = glue({TX(1643), Value((num(s2_87792) * 3.0)), TX(11362), Value((num(s2_87792) * 7.0)), TX(11363), Value((num(s2_87792) * 12.0)), TX(11364), Value((num(s2_87792) * 18.4)), TX(11365), Value((num(s2_87792) * 18.8)), TX(11366), Value((num(s2_87792) * 12.0)), TX(11367), Value((num(s2_87792) * 7.0)), TX(11368), Value((num(s2_87792) * 3.0)), TX(11369)});
(void)({ const Value t208225 = P14_87791; ({ const Value t208226[] = {S37_87793, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208225, NM(181), SITE(133007), t208226, uint32_t(2)); }); });
(void)({ const Value t208227 = P14_87791; ({ const Value t208228[] = {glue({TX(1643), Value((num(s2_87792) * 4.0)), TX(11370), Value((num(s2_87792) * 8.0)), TX(11371), Value((num(s2_87792) * 12.0)), TX(11372), Value((num(s2_87792) * 17.6)), TX(11373)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208227, NM(183), SITE(133008), t208228, uint32_t(4)); }); });
(void)({ const Value t208229 = P14_87791; ({ const Value t208230[] = {S37_87793, Value(0.3), TX(1424), Value(0.7)}; invoke(t208229, NM(183), SITE(133009), t208230, uint32_t(4)); }); });
}
}
(void)({ const Value t208231 = P14_87791; ({ const Value t208232[] = {({ const Value t208233[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208233, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208231, NM(181), SITE(133010), t208232, uint32_t(2)); }); });
(void)({ const Value t208234 = P14_87791; ({ const Value t208235[] = {({ const Value t208236[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208236, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208234, NM(183), SITE(133011), t208235, uint32_t(4)); }); });
(void)({ const Value t208237 = P14_87791; ({ const Value t208238[] = {({ const Value t208239[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3832, undefined, t208239, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.7)}; invoke(t208237, NM(183), SITE(133012), t208238, uint32_t(4)); }); });
(void)({ const Value t208240 = P14_87791; ({ const Value t208241[] = {({ const Value t208242[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3832, undefined, t208242, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208240, NM(236), SITE(133013), t208241, uint32_t(4)); }); });
return undefined;
}
// function 126463
Value w15023(const Call& c) { (void)c;   Box* x_88280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88281 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211436 = listOf(c[0]); Value a3_88283 = element(t211436, 0.0); Value b_88284 = element(t211436, 1.0); 
return glue({({ const Value t211437 = add(x_88280->v, a3_88283); ({ const Value t211438[] = {Value(1.0)}; invoke(t211437, NM(174), SITE(134263), t211438, uint32_t(1)); }); }), TX(1), ({ const Value t211439 = add(y_88281->v, b_88284); ({ const Value t211440[] = {Value(1.0)}; invoke(t211439, NM(174), SITE(134264), t211440, uint32_t(1)); }); })});
}
// cell 126813
Value w15034(const Call& c) { (void)c;     Value t_88352 = c[0]; 
return Value(!truthy(get(t_88352, NM(2317), SITE(134467))));
}
// bonnet 127259
Value w15060(const Call& c) { (void)c;     Value P14_88511 = c[0]; 
Value N8_88512 = TX(12259);
(void)({ const Value t212644 = P14_88511; ({ const Value t212645[] = {N8_88512, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212644, NM(236), SITE(134740), t212645, uint32_t(4)); }); });
(void)({ const Value t212646 = P14_88511; ({ const Value t212647[] = {TX(12260), Value(0.4), TX(2498), Value(0.6)}; invoke(t212646, NM(183), SITE(134741), t212647, uint32_t(4)); }); });
Value H6_88513 = TX(12261);
(void)({ const Value t212648 = P14_88511; ({ const Value t212649[] = {H6_88513, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212648, NM(236), SITE(134742), t212649, uint32_t(4)); }); });
(void)({ const Value t212650 = P14_88511; ({ const Value t212651[] = {TX(12262), Value(0.35), TX(2498), Value(0.4)}; invoke(t212650, NM(183), SITE(134743), t212651, uint32_t(4)); }); });
(void)({ const Value t212652 = P14_88511; ({ const Value t212653[] = {TX(12263), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212652, NM(181), SITE(134744), t212653, uint32_t(2)); }); });
{ double x_88514 = 16.0;
for (; (x_88514 < 37.0); (void)(x_88514 = (x_88514 + 1.6))) {
(void)({ const Value t212655 = P14_88511; ({ const Value t212656[] = {glue({TX(1643), Value(x_88514), TX(12264), Value((26.0 + ((x_88514 - 26.0) * 0.8))), TX(12265)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t212655, NM(183), SITE(134745), t212656, uint32_t(4)); }); });
} }
(void)({ const Value t212657 = P14_88511; ({ const Value t212658[] = {TX(12266), TX(1424), Value(0.85)}; invoke(t212657, NM(181), SITE(134746), t212658, uint32_t(3)); }); });
(void)({ const Value t212659 = P14_88511; ({ const Value t212660[] = {TX(12267), Value(0.9), TX(1424), Value(0.95)}; invoke(t212659, NM(183), SITE(134747), t212660, uint32_t(4)); }); });
return undefined;
}
// bonnet 127939
Value w15079(const Call& c) { (void)c;     Value P14_88692 = c[0]; 
Value N8_88693 = TX(12493);
(void)({ const Value t213856 = P14_88692; ({ const Value t213857[] = {N8_88693, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213856, NM(236), SITE(135221), t213857, uint32_t(4)); }); });
(void)({ const Value t213858 = P14_88692; ({ const Value t213859[] = {TX(12494), Value(0.4), TX(2498), Value(0.6)}; invoke(t213858, NM(183), SITE(135222), t213859, uint32_t(4)); }); });
(void)({ const Value t213860 = P14_88692; ({ const Value t213861[] = {TX(12495), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213860, NM(236), SITE(135223), t213861, uint32_t(4)); }); });
(void)({ const Value t213862 = P14_88692; ({ const Value t213863[] = {TX(12496), Value(0.5), TX(1416), Value(0.5)}; invoke(t213862, NM(183), SITE(135224), t213863, uint32_t(4)); }); });
(void)({ const Value t213864 = P14_88692; ({ const Value t213865[] = {TX(12497), TX(1424), Value(0.85)}; invoke(t213864, NM(181), SITE(135225), t213865, uint32_t(3)); }); });
(void)({ const Value t213866 = P14_88692; ({ const Value t213867[] = {TX(12498), Value(1.0), TX(1424), Value(0.95)}; invoke(t213866, NM(183), SITE(135226), t213867, uint32_t(4)); }); });
return undefined;
}
// top 129758
Value w15140(const Call& c) { (void)c;     Value P14_89107 = c[0]; 
return (truthy(get(get(P14_89107, NM(112), SITE(136444)), NM(1054), SITE(136445))) ? TX(2555) : TX(1446));
}
// front 130268
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89251 = c[0]; 
(void)({ const Value t218269 = P14_89251; ({ const Value t218270[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218269, NM(539), SITE(136787), t218270, uint32_t(3)); }); });
if (!truthy(get(get(P14_89251, NM(112), SITE(136788)), NM(976), SITE(136789)))) {
{
(void)({ const Value t218271 = P14_89251; ({ const Value t218272[] = {({ const Value t218273[] = {TX(13303)}; call(G.run4_3782, undefined, t218273, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218271, NM(183), SITE(136790), t218272, uint32_t(4)); }); });
(void)({ const Value t218274 = P14_89251; ({ const Value t218275[] = {({ const Value t218276[] = {TX(13304)}; call(G.run4_3782, undefined, t218276, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218274, NM(183), SITE(136791), t218275, uint32_t(4)); }); });
}
}
Value B12_89252 = ({ const Value t218277[] = {G.E44_3942}; call(G.half2_3779, undefined, t218277, uint32_t(1)); });
(void)({ const Value t218278 = P14_89251; ({ const Value t218279[] = {B12_89252, TX(1446)}; invoke(t218278, NM(181), SITE(136792), t218279, uint32_t(2)); }); });
(void)({ const Value t218280 = P14_89251; ({ const Value t218281[] = {B12_89252, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218280, NM(236), SITE(136793), t218281, uint32_t(4)); }); });
(void)({ const Value t218282 = P14_89251; ({ const Value t218283[] = {B12_89252, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218282, NM(1798), SITE(136794), t218283, uint32_t(4)); }); });
(void)({ const Value t218284 = P14_89251; ({ const Value t218285[] = {({ const Value t218286[] = {TX(13322)}; call(G.half2_3779, undefined, t218286, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t218284, NM(181), SITE(136795), t218285, uint32_t(2)); }); });
if (!truthy(get(get(P14_89251, NM(112), SITE(136796)), NM(540), SITE(136797)))) {
{
(void)({ const Value t218287 = P14_89251; ({ const Value t218288[] = {({ const Value t218289[] = {TX(13323)}; call(G.half2_3779, undefined, t218289, uint32_t(1)); }), ({ const Value t218290[] = {P14_89251}; call(G.CLOTH7_3947, undefined, t218290, uint32_t(1)); })}; invoke(t218287, NM(181), SITE(136798), t218288, uint32_t(2)); }); });
Value H6_89257 = ({ const Value t218291[] = {TX(13324)}; call(G.half2_3779, undefined, t218291, uint32_t(1)); });
(void)({ const Value t218292 = P14_89251; ({ const Value t218293[] = {H6_89257, G.HELM3_3946}; invoke(t218292, NM(181), SITE(136799), t218293, uint32_t(2)); }); });
(void)({ const Value t218294 = P14_89251; ({ const Value t218295[] = {H6_89257, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218294, NM(236), SITE(136800), t218295, uint32_t(4)); }); });
(void)({ const Value t218296 = P14_89251; ({ const Value t218297[] = {({ const Value t218298[] = {TX(13325)}; call(G.half2_3779, undefined, t218298, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t218296, NM(181), SITE(136801), t218297, uint32_t(2)); }); });
(void)({ const Value t218299 = P14_89251; ({ const Value t218300[] = {({ const Value t218301[] = {TX(13326)}; call(G.half2_3779, undefined, t218301, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t218299, NM(181), SITE(136802), t218300, uint32_t(2)); }); });
(void)({ const Value t218302 = P14_89251; ({ const Value t218303[] = {({ const Value t218304[] = {TX(13326)}; call(G.half2_3779, undefined, t218304, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218302, NM(236), SITE(136803), t218303, uint32_t(4)); }); });
(void)({ const Value t218305 = P14_89251; ({ const Value t218306[] = {({ const Value t218307[] = {TX(13327)}; call(G.half2_3779, undefined, t218307, uint32_t(1)); }), G.HELM3_3946}; invoke(t218305, NM(181), SITE(136804), t218306, uint32_t(2)); }); });
(void)({ const Value t218308 = P14_89251; ({ const Value t218309[] = {({ const Value t218310[] = {TX(13327)}; call(G.half2_3779, undefined, t218310, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218308, NM(236), SITE(136805), t218309, uint32_t(4)); }); });
}
}
Value W8_89253 = ({ const Value t218311[] = {TX(13328)}; call(G.half2_3779, undefined, t218311, uint32_t(1)); });
(void)({ const Value t218312 = P14_89251; ({ const Value t218313[] = {W8_89253, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t218312, NM(181), SITE(136806), t218313, uint32_t(3)); }); });
(void)({ const Value t218314 = P14_89251; ({ const Value t218315[] = {W8_89253, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t218314, NM(236), SITE(136807), t218315, uint32_t(4)); }); });
(void)({ const Value t218316 = P14_89251; ({ const Value t218317[] = {({ const Value t218318[] = {TX(13329)}; call(G.run4_3782, undefined, t218318, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t218316, NM(183), SITE(136808), t218317, uint32_t(4)); }); });
for (Walk t218319(listed({Value(1.0), Value((-1.0))})); t218319.next();) { Value s2_89258 = t218319.now();
{
(void)({ const Value t218320 = P14_89251; ({ const Value t218321[] = {glue({TX(1643), Value((num(s2_89258) * 27.0)), TX(8929), Value((num(s2_89258) * 31.0)), TX(11866)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218320, NM(183), SITE(136809), t218321, uint32_t(4)); }); });
(void)({ const Value t218322 = P14_89251; ({ const Value t218323[] = {({ const Value t218324[] = {Value((num(s2_89258) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218324, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t218322, NM(181), SITE(136810), t218323, uint32_t(2)); }); });
(void)({ const Value t218325 = P14_89251; ({ const Value t218326[] = {({ const Value t218327[] = {Value((num(s2_89258) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218327, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t218325, NM(236), SITE(136811), t218326, uint32_t(4)); }); });
(void)({ const Value t218328 = P14_89251; ({ const Value t218329[] = {({ const Value t218330[] = {Value((num(s2_89258) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218330, uint32_t(4)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t218328, NM(183), SITE(136812), t218329, uint32_t(4)); }); });
}
}
for (Walk t218331(listed({Value(1.0), Value((-1.0))})); t218331.next();) { Value s2_89259 = t218331.now();
{
(void)({ const Value t218332[] = {P14_89251, Value((num(s2_89259) * 24.0)), Value(45.0), Value((num(s2_89259) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3944, undefined, t218332, uint32_t(6)); });
(void)({ const Value t218333[] = {P14_89251, Value((num(s2_89259) * 22.0)), Value(18.0), Value((num(s2_89259) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3944, undefined, t218333, uint32_t(6)); });
(void)({ const Value t218334[] = {P14_89251, Value((num(s2_89259) * 24.0)), Value(27.0), Value((num(s2_89259) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3944, undefined, t218334, uint32_t(6)); });
(void)({ const Value t218335[] = {P14_89251, Value((num(s2_89259) * 24.0)), Value(34.0), Value((num(s2_89259) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3944, undefined, t218335, uint32_t(6)); });
}
}
Value N8_89254 = ({ const Value t218336[] = {TX(13330)}; call(G.half2_3779, undefined, t218336, uint32_t(1)); });
(void)({ const Value t218337 = P14_89251; ({ const Value t218338[] = {N8_89254, TX(1446)}; invoke(t218337, NM(181), SITE(136813), t218338, uint32_t(2)); }); });
(void)({ const Value t218339 = P14_89251; ({ const Value t218340[] = {N8_89254, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.08)}), listed({Value(0.7), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218339, NM(236), SITE(136814), t218340, uint32_t(4)); }); });
(void)({ const Value t218341 = P14_89251; ({ const Value t218342[] = {N8_89254, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.32), TX(1575), Value(0.14)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.68), TX(1575), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218341, NM(1798), SITE(136815), t218342, uint32_t(4)); }); });
(void)({ const Value t218343 = P14_89251; ({ const Value t218344[] = {N8_89254, Value(0.3), TX(1424), Value(0.5)}; invoke(t218343, NM(183), SITE(136816), t218344, uint32_t(4)); }); });
(void)({ const Value t218345 = P14_89251; ({ const Value t218346[] = {({ const Value t218347[] = {TX(13331)}; call(G.half2_3779, undefined, t218347, uint32_t(1)); }), ({ const Value t218348[] = {P14_89251}; call(G.T44_3943, undefined, t218348, uint32_t(1)); })}; invoke(t218345, NM(181), SITE(136817), t218346, uint32_t(2)); }); });
(void)({ const Value t218349 = P14_89251; ({ const Value t218350[] = {({ const Value t218351[] = {TX(13332)}; call(G.half2_3779, undefined, t218351, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t218349, NM(181), SITE(136818), t218350, uint32_t(2)); }); });
Value L3_89255 = ({ const Value t218352[] = {TX(13333)}; call(G.half2_3779, undefined, t218352, uint32_t(1)); });
(void)({ const Value t218353 = P14_89251; ({ const Value t218354[] = {L3_89255, ({ const Value t218355[] = {P14_89251}; call(G.T44_3943, undefined, t218355, uint32_t(1)); })}; invoke(t218353, NM(181), SITE(136819), t218354, uint32_t(2)); }); });
(void)({ const Value t218356 = P14_89251; ({ const Value t218357[] = {L3_89255, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218356, NM(236), SITE(136820), t218357, uint32_t(4)); }); });
(void)({ const Value t218358 = P14_89251; ({ const Value t218359[] = {L3_89255, Value(0.3), TX(1424), Value(0.5)}; invoke(t218358, NM(183), SITE(136821), t218359, uint32_t(4)); }); });
Value M7_89256 = ({ const Value t218360[] = {TX(13334)}; call(G.half2_3779, undefined, t218360, uint32_t(1)); });
(void)({ const Value t218361 = P14_89251; ({ const Value t218362[] = {M7_89256, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218361, NM(181), SITE(136822), t218362, uint32_t(2)); }); });
(void)({ const Value t218363 = P14_89251; ({ const Value t218364[] = {M7_89256, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t218363, NM(236), SITE(136823), t218364, uint32_t(4)); }); });
{ double x_89260 = (-18.0);
for (; (x_89260 <= 18.0); (void)(x_89260 = (x_89260 + 3.0))) {
(void)({ const Value t218366 = P14_89251; ({ const Value t218367[] = {glue({TX(1643), Value(x_89260), TX(13335)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t218366, NM(183), SITE(136824), t218367, uint32_t(4)); }); });
} }
(void)({ const Value t218368 = P14_89251; ({ const Value t218369[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t218368, NM(539), SITE(136825), t218369, uint32_t(3)); }); });
(void)({ const Value t218370 = P14_89251; ({ const Value t218371[] = {({ const Value t218372[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3784, undefined, t218372, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218370, NM(1800), SITE(136826), t218371, uint32_t(4)); }); });
{ double y_89261 = 5.0;
for (; (y_89261 < 58.0); (void)(y_89261 = (y_89261 + 4.2))) {
for (Walk t218374(listed({Value(67.6), Value(76.0)})); t218374.next();) { Value x_89262 = t218374.now();
(void)({ const Value t218375 = P14_89251; ({ const Value t218376[] = {glue({TX(1643), x_89262, TX(1), Value(y_89261), TX(13321)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218375, NM(1799), SITE(136827), t218376, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130647
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89512 = c[0]; Value L3_89513 = c[1]; Value X_89514 = c[2]; 
const Value t218986 = listOf(({ const Value t218985[] = {P14_89512, L3_89513, X_89514, made(SHAPE(2095), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3965, undefined, t218985, uint32_t(4)); })); Value x_89515 = element(t218986, 0.0); Value y_89516 = element(t218986, 1.0);
double a2_89517 = 26.0; double b_89518 = (num(y_89516) * 0.5); double c2_89519 = (num(y_89516) * 0.73);
(void)({ const Value t218987[] = {P14_89512, Value((a2_89517 + 2.0)), Value((a2_89517 + 3.0)), Value((num(y_89516) * 0.02)), Value((num(y_89516) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2090), {Value((num(y_89516) * 0.4)), Value(14.0)})}; call(G.swell_3950, undefined, t218987, uint32_t(8)); });
if (!truthy(get(get(P14_89512, NM(112), SITE(136978)), NM(381), SITE(136979)))) {
(void)({ const Value t218988[] = {P14_89512, glue({TX(1643), ({ const Value t218989[] = {Value((a2_89517 + 1.0))}; call(G.N5_3949, undefined, t218989, uint32_t(1)); }), TX(1), ({ const Value t218990[] = {Value((num(y_89516) * 0.1))}; call(G.N5_3949, undefined, t218990, uint32_t(1)); }), TX(2495), ({ const Value t218991[] = {Value((a2_89517 + 3.0))}; call(G.N5_3949, undefined, t218991, uint32_t(1)); }), TX(1), ({ const Value t218992[] = {Value((c2_89519 + 2.0))}; call(G.N5_3949, undefined, t218992, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218988, uint32_t(4)); });
}
(void)({ const Value t218993[] = {P14_89512, listed({listed({Value((-a2_89517)), Value(b_89518)}), listed({Value(a2_89517), Value(b_89518)}), listed({Value((a2_89517 + 1.0)), Value(c2_89519)}), listed({Value(((-a2_89517) - 1.0)), Value(c2_89519)})}), made(SHAPE(2096), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3957, undefined, t218993, uint32_t(3)); });
return undefined;
}
// home 131572
Value w15345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220119; t220119 = ({ const Value t220120 = get(self, NM(135), SITE(137620)); if (t220120.none()) goto L220118; invoke(t220120, NM(3256), SITE(137621), nullptr, uint32_t(0)); }); L220118: t220119; });
(void)({ Value t220122; t220122 = ({ const Value t220123 = get(self, NM(632), SITE(137622)); if (t220123.none()) goto L220121; invoke(t220123, NM(3256), SITE(137623), nullptr, uint32_t(0)); }); L220121: t220122; });
(void)({ const Value t220125 = ({ const Value t220124 = null; set(self, NM(632), t220124, SITE(137624)); t220124; }); set(self, NM(135), t220125, SITE(137625)); t220125; });
(void)({ const Value t220127 = ({ const Value t220126[] = {made(SHAPE(1630), {get(self, NM(4), SITE(137626))}), Value(function(w15346, "", 0, {self}, 2))}; construct(G.Maker_3988, t220126, uint32_t(2)); }); set(self, NM(235), t220127, SITE(137627)); t220127; });
(void)({ const bool t220128 = true; set(get(self, NM(235), SITE(137628)), NM(94), Value(t220128), SITE(137629)); t220128; });
if (truthy(get(self, NM(1269), SITE(137630)))) {
{
(void)({ const Value t220129 = get(self, NM(235), SITE(137631)); ({ const Value t220130[] = {({ Obj* t220131 = object(2); copyInto(t220131, get(self, NM(1269), SITE(137632))); t220131->put(NM(3076), get(self, NM(1804), SITE(137633))); Value{t220131}; })}; invoke(t220129, NM(53), SITE(137634), t220130, uint32_t(1)); }); });
}
}
(void)({ const Value t220132 = get(self, NM(197), SITE(137635)); invoke(t220132, NM(178), SITE(137636), nullptr, uint32_t(0)); });
(void)({ const Value t220133 = get(self, NM(299), SITE(137637)); invoke(t220133, NM(178), SITE(137638), nullptr, uint32_t(0)); });
(void)({ const Value t220134 = get(self, NM(618), SITE(137639)); invoke(t220134, NM(178), SITE(137640), nullptr, uint32_t(0)); });
return undefined;
}
// able 131859
Value w15377(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4291;
}
// function 132417
Value w15445(const Call& c) { (void)c;     Value a2_90608 = c[0]; Value b_90609 = c[1]; 
return Value(({ Value t221355 = get(b_90609, NM(77), SITE(138620)); (num(t221355) - num(get(a2_90608, NM(77), SITE(138621)))); }));
}
// function 133131
Value w15483(const Call& c) { (void)c;   const Value o_90903 = c.fn->held_()[0];  Value p_90905 = c[0]; 
return listed({glue({TX(1433), get(o_90903, NM(135), SITE(139383)), TX(115), get(p_90905, NM(115), SITE(139384)), get(p_90905, NM(128), SITE(139385)), (truthy(get(o_90903, NM(1781), SITE(139386))) ? TX(1390) : TX(2))}), made(SHAPE(2140), {get(o_90903, NM(135), SITE(139387)), Value(!!truthy(get(o_90903, NM(1781), SITE(139388)))), ({ Obj* t222182 = object(1); copyInto(t222182, p_90905); Value{t222182}; })})});
}
// function 133289
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91019 = c.fn->held_()[0]; const Value H6_91008 = c.fn->held_()[1];   
return ({ const Value t222630[] = {o_91019, H6_91008}; call(G.stands2_4067, undefined, t222630, uint32_t(2)); });
}
// function 133420
Value w15518(const Call& c) { (void)c;   const Value l_91122 = c.fn->held_()[0]; const Value blow3_91128 = c.fn->held_()[1]; const double green4_91130 = num(c.fn->held_()[2]); const Value L3_91111 = c.fn->held_()[3];  Value c2_91143 = c[0]; Value i_91144 = c[1]; 
return ({ const Value t222894 = l_91122; ({ const Value t222895[] = {listed({add(TX(3336), i_91144), Value(((0.0015 + (0.012 * num(blow3_91128))) * green4_91130)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222896 = L3_91111; ({ const Value t222897[] = {c2_91143}; invoke(t222896, NM(267), SITE(140079), t222897, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222894, NM(2), SITE(140080), t222895, uint32_t(1)); }); });
}
// function 134391
Value w15606(const Call& c) { (void)c;   const double gust2_91525 = num(c.fn->held_()[0]); const Value here3_91490 = c.fn->held_()[1]; const Value fwd_91523 = c.fn->held_()[2]; const Value rgt_91524 = c.fn->held_()[3];  Value i_91587 = c[0]; 
return Value(((-gust2_91525) * ({ double t224284 = ({ Value t224281 = ({ const Value t224280 = get(here3_91490, NM(273), SITE(141252)); truthy(t224280) ? t224280 : Value(0.0); }); (num(t224281) * num(element(fwd_91523, i_91587))); }); (t224284 + ({ Value t224283 = ({ const Value t224282 = get(here3_91490, NM(84), SITE(141253)); truthy(t224282) ? t224282 : Value(0.0); }); (num(t224283) * num(element(rgt_91524, i_91587))); })); })));
}
// one8 134465
Value f15613(Value i_91618, Value gl_91610, Value lit6_91606) { 
(void)({ const Value t224332 = gl_91610; ({ const Value t224333[] = {get(i_91618, NM(122), SITE(141293))}; invoke(t224332, NM(917), SITE(141294), t224333, uint32_t(1)); }); });
(void)({ const Value t224334 = gl_91610; ({ const Value t224335[] = {TX(2995), (truthy(({ const Value t224338 = get(i_91618, NM(204), SITE(141296)); !truthy(t224338) ? t224338 : Value(less(element(get(i_91618, NM(204), SITE(141297)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224336 = lit6_91606; ({ const Value t224337[] = {Value(function(w15614, "", 2, {i_91618}, 2))}; invoke(t224336, NM(16), SITE(141295), t224337, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224334, NM(179), SITE(141298), t224335, uint32_t(2)); }); });
(void)({ const Value t224339 = gl_91610; ({ const Value t224340[] = {get(i_91618, NM(444), SITE(141299))}; invoke(t224339, NM(307), SITE(141300), t224340, uint32_t(1)); }); });
return undefined;
}
// ln 134981
Value w15687(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92086 = c[0]; 
return ({ const Value t225312[] = {({ const Value t225313 = a2_92086; ({ const Value t225314[] = {Value(function(w15688, "", 1, {self}, 2))}; invoke(t225313, NM(16), SITE(142033), t225314, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4124, undefined, t225312, uint32_t(2)); });
}
// unlike 136684
Value w15810(const Call& c) { (void)c;     Value a2_92509 = c[0]; Value b_92510 = c[1]; 
if (({ Value t227365 = get(a2_92509, NM(431), SITE(143081)); !equal(t227365, get(b_92510, NM(431), SITE(143082))); })) {
return Value(true);
}
if (truthy(get(a2_92509, NM(431), SITE(143083)))) {
return Value(false);
}
double most_92511 = 0.0;
for (Walk t227366(listed({TX(1268), TX(13704), TX(1763), TX(2780)})); t227366.next();) { Value k_92512 = t227366.now();
(void)(most_92511 = ({ double t227372 = most_92511; Jmax(t227372, ({ double t227371 = ({ double t227369 = std::fabs(({ Value t227367 = element(element(a2_92509, k_92512), 0.0); (num(t227367) - num(element(element(b_92510, k_92512), 0.0))); })); (t227369 + std::fabs(({ Value t227368 = element(element(a2_92509, k_92512), 1.0); (num(t227368) - num(element(element(b_92510, k_92512), 1.0))); }))); }); (t227371 + std::fabs(({ Value t227370 = element(element(a2_92509, k_92512), 2.0); (num(t227370) - num(element(element(b_92510, k_92512), 2.0))); }))); })); }));
}
return Value((most_92511 > 24.0));
}
// hop 137748
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92973 = c[0]; Value u_92974 = c[1]; 
double h4_92975 = (std::fabs(std::sin(((num(u_92974) * G.TAU62_4198) * 1.05))) * 0.07);
(void)({ const Value t228480[] = {o_92973, Value(((G.STAND2_4225 - 0.03) + h4_92975)), Value(10.0), Value(18.0), TX(13710), TX(13710)}; call(G.pose2_4241, undefined, t228480, uint32_t(6)); });
(void)({ const double t228481 = (G.AN_4221 + h4_92975); put(o_92973, Value(4.0), Value(t228481)); t228481; });
(void)({ const double t228482 = 0.24; put(o_92973, Value(6.0), Value(t228482)); t228482; });
(void)({ const double t228483 = (0.5 + h4_92975); put(o_92973, Value(7.0), Value(t228483)); t228483; });
(void)({ const double t228484 = ((-20.0) * G.D5_4199); put(o_92973, Value(8.0), Value(t228484)); t228484; });
return undefined;
}
// function 138329
Value w15943(const Call& c) { (void)c;   const double up6_93104 = num(c.fn->held_()[0]);  Value v_93107 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93107) * up6_93104))) | i32(0.0)));
}
// doused 139049
Value w15996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3427), SITE(145375));
}
// spin 139381
Value f16010(Value q2_93591, Value a2_93592, Value x_93576, Value ox_93584, Value k_93580, Value y_93585) { 
(void)({ const Value t230808 = x_93576; ({ const Value t230809[] = {add(ox_93584, Value((num(q2_93591) * num(k_93580)))), y_93585}; invoke(t230808, NM(180), SITE(145919), t230809, uint32_t(2)); }); });
(void)({ const Value t230810 = x_93576; ({ const Value t230811[] = {a2_93592}; invoke(t230810, NM(553), SITE(145920), t230811, uint32_t(1)); }); });
(void)({ const Value t230812 = x_93576; ({ const Value t230813[] = {Value(({ double t230814 = (-num(ox_93584)); (t230814 - (num(q2_93591) * num(k_93580))); })), Value((-num(y_93585)))}; invoke(t230812, NM(180), SITE(145921), t230813, uint32_t(2)); }); });
return undefined;
}
// arms 139769
Value w16033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93804 = get(self, NM(110), SITE(146338)); Value k_93805 = get(self, NM(56), SITE(146339));
return ((equal(k_93805, TX(1226)) || equal(k_93805, TX(3881))) ? TX(1351) : (truthy(({ const Value t231264 = ({ const Value t231263 = ({ const Value t231261 = G.NOARM_4210; ({ const Value t231262[] = {i_93804}; invoke(t231261, NM(57), SITE(146341), t231262, uint32_t(1)); }); }); truthy(t231263) ? t231263 : Value(equal(k_93805, TX(8788))); }); truthy(t231264) ? t231264 : Value(equal(get(get(self, NM(128), SITE(146342)), NM(922), SITE(146343)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231259; t231259 = ({ const Value t231260 = element(G.ART_1313, i_93804); if (t231260.none()) goto L231258; get(t231260, NM(371), SITE(146340)); }); L231258: t231259; })) ? TX(1332) : TX(678))));
}
// constructor 140167
Value w16065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231790 = ({ Obj* t231789 = object(1); copyInto(t231789, G.REST2_4287); Value{t231789}; }); set(self, NM(221), t231790, SITE(146745)); t231790; });
(void)({ const double t231791 = (-1.0); set(self, NM(122), Value(t231791), SITE(146746)); t231791; });
(void)({ const Value t231792 = TX(2); set(self, NM(56), t231792, SITE(146747)); t231792; });
(void)({ const Value t231793 = null; set(self, NM(509), t231793, SITE(146748)); t231793; });
(void)({ const Value t231795 = ({ const Value t231794[] = {Value(340.0)}; construct(global(NM(510), SITE(146749)), t231794, uint32_t(1)); }); set(self, NM(519), t231795, SITE(146750)); t231795; });
(void)({ const bool t231796 = false; set(self, NM(479), Value(t231796), SITE(146751)); t231796; });
(void)({ const Value t231797 = Value(array()); set(self, NM(3483), t231797, SITE(146752)); t231797; });
(void)({ const double t231798 = 0.0; set(self, NM(1204), Value(t231798), SITE(146753)); t231798; });
(void)({ const double t231799 = 0.0; set(self, NM(1120), Value(t231799), SITE(146754)); t231799; });
(void)({ const Value t231800 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231800, SITE(146755)); t231800; });
return self;
}
// card 140693
Value w16098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94377 = c[0]; Value key7_94378 = c[1]; Value W8_94379 = c[2]; Value H6_94380 = c[3]; Value m3_94381 = c[4]; Value draw4_94382 = c[5]; Value p_94383 = c[6]; Value lit6_94384 = c[7]; Value over21_94385 = c[8]; 
Value gl_94386 = get(A3_94377, NM(312), SITE(147568)); Value g_94387 = get(gl_94386, NM(236), SITE(147569)); Value o_94388 = ({ const Value t232695 = ({ const Value t232698 = A3_94377; Value t232697 = get(t232698, NM(2572), SITE(147570)); if (!truthy(t232697)) { t232697 = Value(object()); set(t232698, NM(2572), t232697, SITE(147571)); } t232697; }); const Value t232696 = key7_94378; Value t232694 = element(t232695, t232696); if (!truthy(t232694)) { t232694 = made(SHAPE(2216), {({ const Value t232699 = gl_94386; ({ const Value t232700[] = {W8_94379, H6_94380}; invoke(t232699, NM(1319), SITE(147572), t232700, uint32_t(2)); }); }), ({ const Value t232705 = ({ const Value t232701 = global(NM(50), SITE(147573)); ({ const Value t232702[] = {({ const Value t232703 = global(NM(5), SITE(147574)); ({ const Value t232704[] = {TX(18)}; invoke(t232703, NM(39), SITE(147575), t232704, uint32_t(1)); }); }), made(SHAPE(620), {W8_94379, H6_94380})}; invoke(t232701, NM(427), SITE(147576), t232702, uint32_t(2)); }); }); ({ const Value t232706[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232705, NM(41), SITE(147577), t232706, uint32_t(2)); }); }), Value(0.0)}); put(t232695, t232696, t232694); } t232694; });
if ((Jmod(({ const Value t232707 = o_94388; const double t232709 = num(get(t232707, NM(115), SITE(147578))); const double t232710 = (t232709 + 1.0); set(t232707, NM(115), Value(t232710), SITE(147579)); t232709; }), 2.0) == 0.0)) {
{
(void)({ const Value t232711 = get(o_94388, NM(128), SITE(147580)); ({ const Value t232712[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232711, NM(1037), SITE(147581), t232712, uint32_t(6)); }); });
(void)({ const Value t232713 = get(o_94388, NM(128), SITE(147582)); ({ const Value t232714[] = {Value(0.0), Value(0.0), W8_94379, H6_94380}; invoke(t232713, NM(1768), SITE(147583), t232714, uint32_t(4)); }); });
(void)({ const Value t232715[] = {get(o_94388, NM(128), SITE(147584))}; call(draw4_94382, undefined, t232715, uint32_t(1)); });
(void)({ const Value t232716 = gl_94386; ({ const Value t232717[] = {get(o_94388, NM(122), SITE(147585)), get(get(o_94388, NM(128), SITE(147586)), NM(1495), SITE(147587))}; invoke(t232716, NM(161), SITE(147588), t232717, uint32_t(2)); }); });
}
}
Value e_94389 = get(A3_94377, NM(802), SITE(147589)); double x_94390 = ({ Value t232718 = element(p_94383, 0.0); (num(t232718) - num(element(e_94389, 0.0))); }); double y_94391 = ({ Value t232719 = element(p_94383, 1.0); (num(t232719) - num(element(e_94389, 1.0))); }); double z_94392 = ({ Value t232720 = element(p_94383, 2.0); (num(t232720) - num(element(e_94389, 2.0))); }); double deep4_94393 = ({ double t232721 = (x_94390 * num(element(get(A3_94377, NM(1667), SITE(147590)), 0.0))); (t232721 + (z_94392 * num(element(get(A3_94377, NM(1667), SITE(147591)), 2.0)))); });
if ((deep4_94393 < 0.3)) {
return undefined;
}
double far7_94394 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94393))); Value X_94395 = get(A3_94377, NM(1468), SITE(147592)); double w_94396 = ((num(W8_94379) / num(m3_94381)) / 2.0); double h4_94397 = (num(H6_94380) / num(m3_94381)); Value l_94398 = ({ const Value t232723 = self; Value t232722 = get(t232723, NM(3497), SITE(147593)); if (!truthy(t232722)) { t232722 = ({ const Value t232724[] = {Value(30.0)}; construct(global(NM(510), SITE(147595)), t232724, uint32_t(1)); }); set(t232723, NM(3497), t232722, SITE(147594)); } t232722; });
double j_94399 = 0.0;
for (Walk t232725(G.CORN3_4288); t232725.next();) { const Value t232726 = listOf(t232725.now()); Value u_94400 = element(t232726, 0.0); Value v_94401 = element(t232726, 1.0);
{
double s2_94402 = (less(v_94401, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232729 = ({ const double t232727 = j_94399; j_94399 = (t232727 + 1.0); t232727; }); ({ const double t232728 = ((x_94390 + ((num(element(X_94395, 0.0)) * num(u_94400)) * w_94396)) * far7_94394); put(l_94398, Value(t232729), Value(t232728)); t232728; }); });
(void)({ const double t232731 = ((y_94391 + (s2_94402 * h4_94397)) * far7_94394); put(l_94398, Value(({ const double t232730 = j_94399; j_94399 = (t232730 + 1.0); t232730; })), Value(t232731)); t232731; });
(void)({ double t232734 = ({ const double t232732 = j_94399; j_94399 = (t232732 + 1.0); t232732; }); ({ const double t232733 = ((z_94392 + ((num(element(X_94395, 2.0)) * num(u_94400)) * w_94396)) * far7_94394); put(l_94398, Value(t232734), Value(t232733)); t232733; }); });
(void)({ double t232737 = ({ const double t232735 = j_94399; j_94399 = (t232735 + 1.0); t232735; }); ({ const double t232736 = (0.5 + (num(u_94400) * 0.5)); put(l_94398, Value(t232737), Value(t232736)); t232736; }); });
(void)({ const double t232739 = (1.0 - s2_94402); put(l_94398, Value(({ const double t232738 = j_94399; j_94399 = (t232738 + 1.0); t232738; })), Value(t232739)); t232739; });
}
}
(void)({ const Value t232740 = g_94387; ({ const Value t232741[] = {get(g_94387, NM(1670), SITE(147596))}; invoke(t232740, NM(1671), SITE(147597), t232741, uint32_t(1)); }); });
(void)({ const Value t232742 = g_94387; ({ const Value t232743[] = {Value(false)}; invoke(t232742, NM(1672), SITE(147598), t232743, uint32_t(1)); }); });
if (truthy(over21_94385)) {
(void)({ const Value t232744 = g_94387; ({ const Value t232745[] = {get(g_94387, NM(3219), SITE(147599))}; invoke(t232744, NM(3218), SITE(147600), t232745, uint32_t(1)); }); });
}
(void)({ const Value t232746 = gl_94386; ({ const Value t232747[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94384) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232748 = lit6_94384; truthy(t232748) ? t232748 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232746, NM(596), SITE(147601), t232747, uint32_t(2)); }); });
(void)({ const Value t232749 = g_94387; ({ const Value t232750[] = {element(get(get(get(get(gl_94386, NM(221), SITE(147602)), NM(1726), SITE(147603)), NM(851), SITE(147604)), NM(641), SITE(147605)), 0.0), Value(0.0), Value(0.0)}; invoke(t232749, NM(3498), SITE(147606), t232750, uint32_t(3)); }); });
(void)({ const Value t232751 = g_94387; ({ const Value t232752[] = {element(get(get(get(get(gl_94386, NM(221), SITE(147607)), NM(1726), SITE(147608)), NM(851), SITE(147609)), NM(53), SITE(147610)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232751, NM(1673), SITE(147611), t232752, uint32_t(4)); }); });
(void)({ const Value t232753 = gl_94386; ({ const Value t232754[] = {get(o_94388, NM(122), SITE(147612))}; invoke(t232753, NM(917), SITE(147613), t232754, uint32_t(1)); }); });
(void)({ const Value t232755 = gl_94386; ({ const Value t232756[] = {TX(2420), l_94398, Value(30.0)}; invoke(t232755, NM(787), SITE(147614), t232756, uint32_t(3)); }); });
(void)({ const Value t232757 = g_94387; ({ const Value t232758[] = {Value(true)}; invoke(t232757, NM(1672), SITE(147615), t232758, uint32_t(1)); }); });
if (truthy(over21_94385)) {
(void)({ const Value t232759 = g_94387; ({ const Value t232760[] = {get(g_94387, NM(3219), SITE(147616))}; invoke(t232759, NM(1671), SITE(147617), t232760, uint32_t(1)); }); });
}
return undefined;
}
// wide 141003
Value w16126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94470 = c[0]; Value box10_94471 = c[1]; Value q2_94472 = c[2]; 
double more7_94473 = (truthy(get(q2_94472, NM(1781), SITE(147808))) ? 0.5 : 1.0); double base10_94474 = (truthy(get(q2_94472, NM(1966), SITE(147809))) ? 0.33 : 0.29); Value C5_94475 = ({ const bool t232927 = equal(get(q2_94472, NM(1341), SITE(147810)), Value(2.0)); !t232927 ? Value(t232927) : ({ Value t232925; t232925 = ({ const Value t232926 = element(G.ENDS_3968, i_94470); if (t232926.none()) goto L232924; get(t232926, NM(1448), SITE(147811)); }); L232924: t232925; }); });
if (!truthy(C5_94475)) {
return Value((base10_94474 + (more7_94473 * (equal(get(q2_94472, NM(1341), SITE(147816)), Value(0.0)) ? (truthy(get(q2_94472, NM(1966), SITE(147812))) ? 0.11 : 0.025) : (truthy(({ const bool t232929 = equal(get(q2_94472, NM(1341), SITE(147815)), Value(1.0)); !t232929 ? Value(t232929) : ({ const Value t232928[] = {i_94470}; call(G.lensOf_4185, undefined, t232928, uint32_t(1)); }); })) ? (truthy(get(q2_94472, NM(1966), SITE(147813))) ? 0.09 : 0.07) : (truthy(get(q2_94472, NM(1966), SITE(147814))) ? 0.17 : 0.13))))));
}
return ({ const Value t232930[] = {Value(({ double t232934 = (-num(({ const Value t232931 = G.Cab_4169; ({ const Value t232932[] = {i_94470, box10_94471, ({ const Value t232933[] = {box10_94471}; call(G.scaleOf_4296, undefined, t232933, uint32_t(1)); }), q2_94472}; invoke(t232931, NM(3507), SITE(147817), t232932, uint32_t(4)); }); }))); (t232934 / num(get(box10_94471, NM(182), SITE(147818)))); })), Value(base10_94474), Value((truthy(get(q2_94472, NM(1966), SITE(147819))) ? 0.48 : 0.42))}; call(G.clamp20_4294, undefined, t232930, uint32_t(3)); });
}
// skip 141178
Value w16153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233260 = get(self, NM(1983), SITE(148178)); invoke(t233260, NM(1635), SITE(148179), nullptr, uint32_t(0)); });
return undefined;
}
// function 143965
Value w16652(const Call& c) { (void)c;     Value e_95688 = c[0]; 
return Value((({ double t238127 = ({ Value t238125 = ({ const Value t238121 = e_95688; ({ const Value t238122[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238121, NM(395), SITE(152152), t238122, uint32_t(3)); }); }); (num(t238125) * num(({ const Value t238123 = e_95688; ({ const Value t238124[] = {TX(205), TX(13997), TX(1799)}; invoke(t238123, NM(53), SITE(152153), t238124, uint32_t(3)); }); }))); }); (t238127 * num(({ Value t238126 = get(e_95688, NM(263), SITE(152154)); add(t238126, get(e_95688, NM(3658), SITE(152155))); }))); }) * 0.7));
}
// function 144412
Value w16824(const Call& c) { (void)c;   const Value r_95936 = c.fn->held_()[0];  Value q2_95961 = c[0]; 
return Value(({ Value t239662 = get(q2_95961, NM(167), SITE(153254)); equal(t239662, get(r_95936, NM(167), SITE(153255))); }));
}
// C6 145101
Value w16900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96285 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96287 = c[0]; Value w_96288 = c[1]; Value d_96289 = c[2]; 
if (truthy(({ const bool t240847 = !equal(get(self, NM(78), SITE(154357)), TX(1577)); t240847 ? Value(t240847) : ({ const Value t240845 = k_96287; ({ const Value t240846[] = {TX(687)}; invoke(t240845, NM(354), SITE(154358), t240846, uint32_t(1)); }); }); }))) {
(void)({ const Value t240848 = self; ({ const Value t240849[] = {k_96287, w_96288, Value((num(d_96289) - 3.0)), made(SHAPE(2273), {get(q2_96285->v, NM(84), SITE(154359)), Value(0.3)})}; invoke(t240848, NM(3616), SITE(154360), t240849, uint32_t(4)); }); });
}
return undefined;
}
// filter 145760
Value f16968(Value type_96585, double f3_96586, Value c2_96554) { 
Value q2_96587 = ({ const Value t241821 = c2_96554; invoke(t241821, NM(3638), SITE(155305), nullptr, uint32_t(0)); });
(void)({ const Value t241822 = type_96585; set(q2_96587, NM(89), t241822, SITE(155306)); t241822; });
(void)({ const double t241823 = f3_96586; set(get(q2_96587, NM(3639), SITE(155307)), NM(495), Value(t241823), SITE(155308)); t241823; });
(void)({ const double t241824 = (-6.0); set(get(q2_96587, NM(1152), SITE(155309)), NM(495), Value(t241824), SITE(155310)); t241824; });
return q2_96587;
}
// function 146117
Value w17002(const Call& c) { (void)c;   const Value w_96713 = c.fn->held_()[0];  Value n3_96714 = c[0]; 
return glue({element(w_96713, 1.0), TX(115), element(w_96713, 2.0), TX(2794), n3_96714});
}
// drop 146208
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242397 = add(({ const Value t242396 = get(self, NM(363), SITE(155875)); truthy(t242396) ? t242396 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242397, SITE(155876)); t242397; });
(void)({ const bool t242399 = ({ const bool t242398 = false; set(self, NM(1873), Value(t242398), SITE(155877)); t242398; }); set(self, NM(2333), Value(t242399), SITE(155878)); t242399; });
(void)({ const double t242400 = 0.0; set(self, NM(926), Value(t242400), SITE(155879)); t242400; });
(void)({ const Value t242401 = Value(object()); set(self, NM(167), t242401, SITE(155880)); t242401; });
(void)({ const Value t242402 = self; invoke(t242402, NM(2374), SITE(155881), nullptr, uint32_t(0)); });
(void)({ const Value t242403 = get(self, NM(182), SITE(155882)); ({ const Value t242404[] = {TX(14119), made(SHAPE(2350), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242403, NM(2313), SITE(155883), t242404, uint32_t(2)); }); });
return undefined;
}
// take3 146226
static Sleeper g17028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96766 = c.fn->held_()[0]; Box* first3_96768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96773 = c[0]; Value file2_96774 = c[1]; Value clips2_96775 = c[2]; Value rate_96776 = c[3]; 
Value raw_96777 = (co_await Wait{({ const Value t242469 = ({ const Value t242468[] = {f17027(file2_96774)}; call(global(NM(1206), SITE(155924)), undefined, t242468, uint32_t(1)); }); ({ const Value t242470[] = {Value(function(w17029, "", 1, {file2_96774}, 2))}; invoke(t242469, NM(1217), SITE(155925), t242470, uint32_t(1)); }); })});
if (!truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96778 = Value(object());
if (truthy(first3_96768->v)) {
(void)({ const Value t242471 = Value(object()); set(self, NM(167), t242471, SITE(155926)); t242471; });
}
Value g_96779 = ({ const Value t242473 = get(self, NM(167), SITE(155927)); const Value t242474 = who4_96773; Value t242472 = element(t242473, t242474); if (!truthy(t242472)) { t242472 = Value(object()); put(t242473, t242474, t242472); } t242472; });
for (Walk t242475(clips2_96775); t242475.next();) { const Value t242476 = listOf(t242475.now()); Value id_96781 = element(t242476, 0.0); const Value t242477 = listOf(element(t242476, 1.0)); Value s2_96782 = element(t242477, 0.0); Value len2_96783 = element(t242477, 1.0); Value t242478 = element(t242477, 2.0); if (t242478.undef()) t242478 = Value(1.0); Value rank_96784 = t242478; Value t242479 = element(t242477, 3.0); if (t242479.undef()) t242479 = TX(2382); Value mood_96785 = t242479; Value t242480 = element(t242477, 4.0); if (t242480.undef()) t242480 = Value(0.2); Value wild3_96786 = t242480; Value t242481 = element(t242477, 5.0); if (t242481.undef()) t242481 = Value(0.0); Value part_96787 = t242481;
{
Value dot3_96788 = ({ const Value t242482 = id_96781; ({ const Value t242483[] = {TX(2794)}; invoke(t242482, NM(1029), SITE(155928), t242483, uint32_t(1)); }); }); Value grp_96789 = (less(dot3_96788, Value(0.0), 1) ? ({ const Value t242484 = id_96781; ({ const Value t242485[] = {Value(0.0), dot3_96788}; invoke(t242484, NM(211), SITE(155929), t242485, uint32_t(2)); }); }) : id_96781);
(void)({ Value t242487 = add(add(who4_96773, TX(115)), id_96781); ({ const Value t242486 = listed({s2_96782, len2_96783}); put(map_96778, t242487, t242486); t242486; }); });
(void)({ const Value t242491 = ({ const Value t242489 = g_96779; const Value t242490 = grp_96789; Value t242488 = element(t242489, t242490); if (!truthy(t242488)) { t242488 = Value(array()); put(t242489, t242490, t242488); } t242488; }); ({ const Value t242492[] = {made(SHAPE(2351), {add(add(who4_96773, TX(115)), id_96781), id_96781, len2_96783, mood_96785, wild3_96786, rank_96784, Value(!truthy(part_96787))})}; invoke(t242491, NM(2), SITE(155930), t242492, uint32_t(1)); }); });
}
}
(void)({ const Value t242493 = get(self, NM(182), SITE(155931)); ({ const Value t242494[] = {TX(14119), made(SHAPE(2352), {get(raw_96777, NM(3749), SITE(155932)), map_96778, rate_96776, first3_96768->v})}; invoke(t242493, NM(2313), SITE(155933), t242494, uint32_t(2)); }); });
(void)(first3_96768->v = Value(false));
co_return undefined;
}
Value w17028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wander 147800
Value w17192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97516 = c[0]; Value dt_97517 = c[1]; Value t244755 = c[2]; if (t244755.undef()) t244755 = Value(object()); const Value t244756 = t244755; needObject(t244756); Value t244757 = get(t244756, NM(1701), SITE(157785)); if (t244757.undef()) t244757 = Value(200.0); Value finish2_97518 = t244757; Value t244758 = get(t244756, NM(787), SITE(157786)); if (t244758.undef()) t244758 = Value(true); Value live3_97519 = t244758; Value t244759 = get(t244756, NM(2313), SITE(157787)); if (t244759.undef()) t244759 = null; Value send2_97520 = t244759; 
Value c2_97521 = get(self, NM(1033), SITE(157788));
if (!truthy(({ Value t244761; t244761 = ({ const Value t244762 = c2_97521; if (t244762.none()) goto L244760; get(t244762, NM(1755), SITE(157789)); }); L244760: t244761; }))) {
return Value(array());
}
(void)({ const Value t244763 = c2_97521; ({ const Value t244764[] = {dt_97517, made(SHAPE(2375), {({ const Value t244765 = get(t_97516, NM(1753), SITE(157790)); truthy(t244765) ? t244765 : Value(0.0); }), ({ const Value t244766 = get(t_97516, NM(1752), SITE(157791)); truthy(t244766) ? t244766 : Value(0.0); }), ({ const Value t244767 = get(t_97516, NM(1400), SITE(157792)); truthy(t244767) ? t244767 : Value(0.0); }), get(get(self, NM(3513), SITE(157793)), NM(102), SITE(157794)), finish2_97518, live3_97519})}; invoke(t244763, NM(397), SITE(157795), t244764, uint32_t(2)); }); });
Value S37_97522 = ({ const Value t244769 = self; Value t244768 = get(t244769, NM(2034), SITE(157796)); if (!truthy(t244768)) { t244768 = Value(object()); set(t244769, NM(2034), t244768, SITE(157797)); } t244768; }); double v_97523 = (truthy(get(c2_97521, NM(921), SITE(157798))) ? 1.0 : 0.0);
if (truthy(({ const Value t244770 = send2_97520; !truthy(t244770) ? t244770 : Value(!equal(element(S37_97522, 125.0), Value(v_97523))); }))) {
{
(void)({ const double t244771 = v_97523; put(S37_97522, Value(125.0), Value(t244771)); t244771; });
(void)({ const Value t244772[] = {Value(125.0), Value(v_97523)}; call(send2_97520, undefined, t244772, uint32_t(2)); });
}
}
return ({ const Value t244773 = get(c2_97521, NM(1216), SITE(157799)); ({ const Value t244774[] = {Value(0.0)}; invoke(t244773, NM(318), SITE(157800), t244774, uint32_t(1)); }); });
}
// yo 148472
Value f17296(double o_98087, Value far7_98067, double y02_98063, Value near13_98066) { 
return ((o_98087 < (-3.7)) ? add(far7_98067, Value((((o_98087 + 3.7) * (num(far7_98067) - y02_98063)) / 3.25))) : add(near13_98066, Value(((o_98087 * (num(near13_98066) - num(far7_98067))) / 3.7))));
}
// horn 149580
Value w17398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98481 = c[0]; 
if (truthy(({ const Value t247303 = ({ const Value t247302 = on13_98481; !truthy(t247302) ? t247302 : Value(!truthy(get(self, NM(2403), SITE(160259)))); }); !truthy(t247303) ? t247303 : get(self, NM(119), SITE(160260)); }))) {
(void)({ Value t247304 = get(self, NM(119), SITE(160261)); f1970(t247304, (truthy(get(self, NM(203), SITE(160262))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247305 = !!truthy(on13_98481); set(self, NM(2403), Value(t247305), SITE(160263)); t247305; });
return undefined;
}
// function 150083
Value w17451(const Call& c) { (void)c;   Box* L3_98769 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98777 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98778 = c[0]; Value i2_98779 = c[1]; 
if (({ Value t248382 = element(q3_98778, 2.0); less(t248382, element(({ Value t248381 = L3_98769->v; element(t248381, k_98777->v); }), 2.0), 1); })) {
(void)(k_98777->v = i2_98779);
}
return undefined;
}
// none 151613
Value w17594(const Call& c) { (void)c;      
return TX(14538);
}
// lines 151675
Value w17612(const Call& c) { (void)c;     Value x_99097 = c[0]; 
return listed({listed({TX(2), TX(14613)}), listed({TX(1392), TX(2968)}), listed({TX(2), TX(14614)}), listed({TX(2), TX(14615)}), listed({TX(2), TX(14616)}), listed({TX(2), TX(14617)}), listed({TX(2), (truthy(get(get(x_99097, NM(181), SITE(162324)), NM(539), SITE(162325))) ? TX(14618) : TX(14619))})});
}
// tease 151860
Value w17670(const Call& c) { (void)c;      
return TX(14844);
}
// ask 151930
Value w17695(const Call& c) { Globals& G = *now_; (void)c;     Value x_99168 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249240[] = {x_99168}; call(G.know_4577, undefined, t249240, uint32_t(1)); })) ? listed({TX(2950), TX(14927), glue({({ const Value t249239[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249239, uint32_t(1)); }), TX(2794)})}) : listed({TX(14928), TX(14929), TX(14930)})), listed({TX(2452), TX(14931), TX(14932)})})});
}
// ok 153501
Value w18015(const Call& c) { (void)c;     Value s2_99643 = c[0]; 
return Value((less(get(s2_99643, NM(64), SITE(163036)), Value(15.0), 1) && (Jmod(num(get(s2_99643, NM(1895), SITE(163037))), 2.0) == 0.0)));
}
// order 153740
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99754 = c[0]; Value i_99755 = c[1]; Value v_99756 = c[2]; 
(void)({ const Value t250226[] = {s2_99754}; call(G.free2_4787, undefined, t250226, uint32_t(1)); });
(void)(i_99755 = Value(num(i_99755)));
(void)({ const Value t250227[] = {({ const Value t250232 = ({ const Value t250228[] = {i_99755}; call(G.forNew_4692, undefined, t250228, uint32_t(1)); }); !truthy(t250232) ? t250232 : Value(({ Value t250231 = get(({ Value t250229 = G.CARS4_4610; element(t250229, i_99755); }), NM(1942), SITE(163263)); less(t250231, ({ const Value t250230[] = {s2_99754}; call(G.tier_4769, undefined, t250230, uint32_t(1)); }), 2); })); }), TX(15447)}; call(G.need2_4786, undefined, t250227, uint32_t(2)); });
(void)({ const Value t250233[] = {Value(less(lengthOf(get(s2_99754, NM(1389), SITE(163264)), SITE(163265)), Value(4.0), 0)), TX(15429)}; call(G.need2_4786, undefined, t250233, uint32_t(2)); });
(void)({ const Value t250234[] = {element(({ Value t250235 = G.PAINTS_1255; element(t250235, i_99755); }), v_99756), TX(15448)}; call(G.need2_4786, undefined, t250234, uint32_t(2)); });
Value p_99757 = ({ const Value t250236[] = {s2_99754, i_99755}; call(G.newPrice_4691, undefined, t250236, uint32_t(2)); });
(void)({ const Value t250237[] = {s2_99754, p_99757}; call(G.cash_4789, undefined, t250237, uint32_t(2)); });
(void)f4979(s2_99754, Value((-num(p_99757))), TX(3240));
Value car3_99758 = f4981(s2_99754, i_99755, Value(0.0));
(void)({ const Value t250238 = global(NM(50), SITE(163266)); ({ const Value t250239[] = {car3_99758, made(SHAPE(2469), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99757, Value(num(v_99756)), add(({ const Value t250240[] = {s2_99754}; call(G.stamp2_4713, undefined, t250240, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(749), {get(({ Value t250241 = G.CARS4_4610; element(t250241, i_99755); }), NM(94), SITE(163267)), Value(98.0)}), glue({TX(15449), ({ const Value t250242[] = {i_99755}; call(G.carName_4616, undefined, t250242, uint32_t(1)); }), TX(2673), ({ const Value t250244 = get(element(({ Value t250243 = G.PAINTS_1255; element(t250243, i_99755); }), v_99756), NM(115), SITE(163268)); invoke(t250244, NM(1974), SITE(163269), nullptr, uint32_t(0)); }), TX(15450), ({ const Value t250245[] = {i_99755, TX(3201), TX(3202)}; call(G.by2_4627, undefined, t250245, uint32_t(3)); }), TX(15451)})})}; invoke(t250238, NM(427), SITE(163270), t250239, uint32_t(2)); }); });
(void)({ const Value t250246 = get(s2_99754, NM(1389), SITE(163271)); ({ const Value t250247[] = {car3_99758}; invoke(t250246, NM(2), SITE(163272), t250247, uint32_t(1)); }); });
(void)({ Value t250250 = get(s2_99754, NM(1920), SITE(163275)); ({ const Value t250249 = add(({ const Value t250248 = get(get(s2_99754, NM(1920), SITE(163273)), NM(2115), SITE(163274)); truthy(t250248) ? t250248 : Value(0.0); }), Value(1.0)); set(t250250, NM(2115), t250249, SITE(163276)); t250249; }); });
(void)({ const Value t250251[] = {s2_99754, glue({TX(15452), ({ const Value t250252[] = {i_99755}; call(G.carName_4616, undefined, t250252, uint32_t(1)); }), TX(3467), ({ const Value t250254 = get(element(({ Value t250253 = G.PAINTS_1255; element(t250253, i_99755); }), v_99756), NM(115), SITE(163277)); invoke(t250254, NM(1974), SITE(163278), nullptr, uint32_t(0)); }), TX(2755), ({ const Value t250255[] = {p_99757}; call(G.money_4599, undefined, t250255, uint32_t(1)); }), TX(15453)})}; call(G.note_4676, undefined, t250251, uint32_t(2)); });
return undefined;
}
// scenelater 154090
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99889 = c[0]; Value id_99890 = c[1]; 
(void)({ const Value t250786[] = {s2_99889}; call(G.free2_4787, undefined, t250786, uint32_t(1)); });
if (truthy(get(s2_99889, NM(1978), SITE(163633)))) {
(void)({ const Value t250787 = id_99890; set(get(s2_99889, NM(1978), SITE(163634)), NM(1941), t250787, SITE(163635)); t250787; });
}
return undefined;
}
// function 154110
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99897 = c[0]; 
return Value((less(get(get(c3_99897, NM(1693), SITE(163831)), NM(12), SITE(163832)), Value(40.0), 1) && equal(get(({ Value t251038 = G.CARS4_4610; element(t251038, get(c3_99897, NM(110), SITE(163833))); }), NM(56), SITE(163834)), TX(2518))));
}
// clampDial 154928
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value e_100060 = c[0]; Value v_100061 = c[1]; 
Value c2_100062 = ({ Value t251383 = G.CLASSES_4646; element(t251383, get(e_100060, NM(2053), SITE(164146))); });
return ({ const Value t251384[] = {(truthy(({ const Value t251386 = c2_100062; !truthy(t251386) ? t251386 : Value(equal(get(e_100060, NM(1335), SITE(164149)), Value(2.0))); })) ? ({ const Value t251385[] = {v_100061, get(c2_100062, NM(1052), SITE(164147)), get(c2_100062, NM(621), SITE(164148))}; call(G.clamp29_4595, undefined, t251385, uint32_t(3)); }) : v_100061)}; call(G.r2_4596, undefined, t251384, uint32_t(1)); });
}
// function 155597
Value w18280(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100146 = c.fn->held_()[0];  Value c2_100170 = c[0]; 
return Value(((equal(({ Value t251693; t251693 = ({ const Value t251694 = get(c2_100170, NM(1909), SITE(164500)); if (t251694.none()) goto L251692; get(t251694, NM(85), SITE(164501)); }); L251692: t251693; }), TX(2735)) && !truthy(get(get(c2_100170, NM(1909), SITE(164502)), NM(12), SITE(164503)))) && ({ Value t251696 = get(c2_100170, NM(922), SITE(164504)); less(t251696, ({ const Value t251695[] = {s2_100146}; call(G.stamp2_4713, undefined, t251695, uint32_t(1)); }), 2); })));
}
// function 155711
Value w18356(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100276 = c.fn->held_()[0]; const Value c2_100279 = c.fn->held_()[1]; const Value m3_100324 = c.fn->held_()[2];  Value h4_100325 = c[0]; 
Value q2_100326 = ({ const Value t252572[] = {s2_100276, c2_100279, h4_100325}; call(G.mixJob_4794, undefined, t252572, uint32_t(3)); });
return ({ const Value t252573[] = {glue({({ const Value t252574[] = {m3_100324}; call(G.cap3_4673, undefined, t252574, uint32_t(1)); }), TX(3531), (equal(h4_100325, TX(2873)) ? TX(16019) : element(({ const Value t252575 = get(element(G.HANDS_4644, h4_100325), NM(64), SITE(165360)); ({ const Value t252576[] = {TX(197)}; invoke(t252575, NM(20), SITE(165361), t252576, uint32_t(1)); }); }), 0.0))}), listed({TX(4526), get(c2_100279, NM(49), SITE(165362)), m3_100324, h4_100325}), made(SHAPE(712), {get(q2_100326, NM(525), SITE(165363)), Value((equal(h4_100325, TX(2873)) ? 1.0 : 0.0)), ({ const Value t252578 = glue({(equal(m3_100324, TX(14565)) ? glue({TX(2820), ({ const Value t252577[] = {Value((f4984(c2_100279, undefined, undefined) * 0.006))}; call(G.sec5_4601, undefined, t252577, uint32_t(1)); }), TX(16020)}) : TX(16021)), TX(197), (equal(h4_100325, TX(2873)) ? (truthy(get(c2_100279, NM(1917), SITE(165365))) ? TX(16022) : glue({TX(16023), Value(Jround((num(get(q2_100326, NM(914), SITE(165364))) * 100.0))), TX(16024)})) : TX(2))}); invoke(t252578, NM(1054), SITE(165366), nullptr, uint32_t(0)); }), (truthy(({ const Value t252584[] = {s2_100276, c2_100279}; call(G.ready6_4711, undefined, t252584, uint32_t(2)); })) ? (truthy(({ const Value t252583 = ({ const bool t252582 = equal(({ Value t252580; t252580 = ({ const Value t252581 = get(c2_100279, NM(585), SITE(165367)); if (t252581.none()) goto L252579; get(t252581, NM(135), SITE(165368)); }); L252579: t252580; }), m3_100324); !t252582 ? Value(t252582) : get(get(c2_100279, NM(585), SITE(165369)), NM(1213), SITE(165370)); }); !truthy(t252583) ? t252583 : get(get(c2_100279, NM(585), SITE(165371)), NM(2337), SITE(165372)); })) ? TX(15504) : TX(2)) : TX(3086))})}; call(G.ch_4856, undefined, t252573, uint32_t(3)); });
}
// function 156747
Value w18512(const Call& c) { (void)c;     Value c2_100656 = c[0]; 
if (equal(get(get(c2_100656, NM(77), SITE(166566)), NM(2165), SITE(166567)), TX(3810))) {
return undefined;
}
(void)({ const Value t253577 = c2_100656; ({ const Value t253578[] = {TX(3789), Value(function(w18513, "", 1, {c2_100656}, 2))}; invoke(t253577, NM(2207), SITE(166568), t253578, uint32_t(2)); }); });
return undefined;
}
// function 157246
Value w18575(const Call& c) { (void)c;     Value c2_100853 = c[0]; 
if (truthy(get(get(c2_100853, NM(77), SITE(167101)), NM(3918), SITE(167102)))) {
return undefined;
}
(void)({ const Value t254118 = c2_100853; ({ const Value t254119[] = {TX(910), Value(function(w18576, "", 1, {c2_100853}, 2))}; invoke(t254118, NM(2207), SITE(167103), t254119, uint32_t(2)); }); });
return undefined;
}
// lidAt 158281
Value w18735(const Call& c) { (void)c;     Value shop2_101202 = c[0]; Value x_101203 = c[1]; 
Value L3_101204 = get(get(get(shop2_101202, NM(928), SITE(167698)), NM(1144), SITE(167699)), NM(849), SITE(167700)); Value q2_101205 = ({ const Value t254951 = L3_101204; !truthy(t254951) ? t254951 : (truthy(get(get(shop2_101202, NM(425), SITE(167703)), NM(552), SITE(167704))) ? get(L3_101204, NM(773), SITE(167701)) : get(L3_101204, NM(1277), SITE(167702))); });
Value y_101206 = Value(0.0); double r_101207 = 0.0;
if (truthy(q2_101205)) {
{ double n3_101208 = 1.0;
for (; ({ double t254953 = n3_101208; less(Value(t254953), lengthOf(q2_101205, SITE(167705)), 0); }); (n3_101208 = (n3_101208 + 1.0))) {
{
const Value t254954 = listOf(element(q2_101205, (n3_101208 - 1.0))); Value a2_101209 = element(t254954, 0.0); Value b_101210 = element(t254954, 1.0); const Value t254955 = listOf(element(q2_101205, n3_101208)); Value c2_101211 = element(t254955, 0.0); Value d_101212 = element(t254955, 1.0);
if ((((std::fabs((num(c2_101211) - num(a2_101209))) > 0.01) && less(x_101203, Value(Jmin(num(a2_101209), num(c2_101211))), 3)) && less(x_101203, Value(Jmax(num(a2_101209), num(c2_101211))), 2))) {
{
Value v_101213 = add(b_101210, Value(({ double t254957 = ({ double t254956 = (num(d_101212) - num(b_101210)); (t254956 * (num(x_101203) - num(a2_101209))); }); (t254957 / (num(c2_101211) - num(a2_101209))); })));
if (less(v_101213, y_101206, 1)) {
{
(void)(y_101206 = v_101213);
(void)(r_101207 = std::atan(({ double t254958 = (num(d_101212) - num(b_101210)); (t254958 / (num(c2_101211) - num(a2_101209))); })));
}
}
}
}
}
} }
}
return (less(y_101206, Value(0.3), 1) ? listed({y_101206, Value(r_101207)}) : null);
}
// at 158547
Value w18783(const Call& c) { (void)c;   const Value w_101327 = c.fn->held_()[0]; const Value t0_101328 = c.fn->held_()[1]; const Value t1_101331 = c.fn->held_()[2];  Value t_101334 = c[0]; 
Value m3_101335 = ({ const Value t255256 = w_101327; ({ const Value t255257[] = {t_101334}; invoke(t255256, NM(53), SITE(167938), t255257, uint32_t(1)); }); });
return made(SHAPE(2578), {m3_101335, (truthy(({ const Value t255261 = ({ const Value t255259 = ({ const Value t255258 = m3_101335; !truthy(t255258) ? t255258 : Value(less(t_101334, t0_101328, 1)); }); !truthy(t255259) ? t255259 : Value(less(t_101334, t1_101331, 0)); }); !truthy(t255261) ? t255261 : Value(({ Value t255260 = get(m3_101335, NM(111), SITE(167939)); equal(t255260, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18784, "", 1, {m3_101335, t_101334, t0_101328, t1_101331}, 2))}) : Value(array()))});
}
// still 158658
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6861;
}
// S18 159181
Value w18890(const Call& c) { Globals& G = *now_; (void)c;     Value t_101492 = c[0]; Value a2_101493 = c[1]; Value b_101494 = c[2]; 
return ({ const Value t255682[] = {Value(({ double t255683 = (num(t_101492) - num(a2_101493)); (t255683 / (num(b_101494) - num(a2_101493))); }))}; call(G.ease16_5032, undefined, t255682, uint32_t(1)); });
}
// key 160547
Value w19080(const Call& c) { (void)c;      
return TX(16611);
}
// ghost 160784
Value w19131(const Call& c) { (void)c;     Value d_102101 = c[0]; Value G16_102102 = c[1]; Value t257479 = c[2]; if (t257479.undef()) t257479 = Value(0.0); Value pitch_102103 = t257479; Value t257480 = c[3]; if (t257480.undef()) t257480 = Value(0.0); Value dx_102104 = t257480; Value t257481 = c[4]; if (t257481.undef()) t257481 = Value(0.0); Value j_102105 = t257481; Value t257482 = c[5]; if (t257482.undef()) t257482 = Value(object()); Value o_102106 = t257482; 
return Value(function(w19132, "", 1, {d_102101, o_102106, dx_102104, G16_102102, pitch_102103, j_102105}, 2));
}
// at 162412
Value w19270(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102492 = c.fn->held_()[0]; const Value h4_102490 = c.fn->held_()[1]; const Value k_102489 = c.fn->held_()[2]; const double a2_102488 = num(c.fn->held_()[3]);  Value t_102493 = c[0]; 
Value f3_102494 = ({ const Value t258246[] = {Value(((num(t_102493) - num(t0_102492)) / 0.34))}; call(G.clamp41_5164, undefined, t258246, uint32_t(1)); }); double b_102495 = (less(t_102493, add(t0_102492, Value(0.34)), 1) ? ({ double t258247 = (std::fabs(std::sin((((num(t_102493) - num(t0_102492)) - 0.34) * 11.0))) * 0.16); (t258247 * std::exp(((-((num(t_102493) - num(t0_102492)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2594), {({ const Value t258248 = h4_102490; ({ const Value t258249[] = {t_102493}; invoke(t258248, NM(53), SITE(170023), t258249, uint32_t(1)); }); }), listed({({ const Value t258250 = k_102489; ({ const Value t258251[] = {t_102493}; invoke(t258250, NM(53), SITE(170024), t258251, uint32_t(1)); }); })}), (truthy(({ const Value t258252[] = {t_102493, t0_102492, add(t0_102492, Value(2.0))}; call(G.on9_5169, undefined, t258252, uint32_t(3)); })) ? listed({Value(function(w19271, "", 1, {Value(a2_102488), f3_102494, Value(b_102495)}, 2))}) : Value(array()))});
}
// function 162527
Value w19304(const Call& c) { (void)c;     Value q2_102597 = c[0]; 
return listed({q2_102597, TX(3925), Value((-3.0)), Value(0.15)});
}
// wideOf 163273
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     Value x_102835 = c[0]; Value text2_102836 = c[1]; 
(void)({ const Value t259278 = ({ const Value t259277[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259277, uint32_t(2)); }); set(x_102835, NM(24), t259278, SITE(170945)); t259278; });
Value all6_102837 = get(({ const Value t259279 = x_102835; ({ const Value t259280[] = {text2_102836}; invoke(t259279, NM(26), SITE(170946), t259280, uint32_t(1)); }); }), NM(27), SITE(170947));
if (less(all6_102837, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102838 = ({ const Value t259281 = text2_102836; ({ const Value t259282[] = {TX(197)}; invoke(t259281, NM(20), SITE(170948), t259282, uint32_t(1)); }); });
double best2_102839 = 1000000000.0;
{ double i_102840 = 1.0;
for (; ({ double t259284 = i_102840; less(Value(t259284), lengthOf(w_102838, SITE(170949)), 0); }); (i_102840 = (i_102840 + 1.0))) {
(void)(best2_102839 = ({ double t259298 = best2_102839; Jmin(t259298, ({ Value t259297 = get(({ const Value t259285 = x_102835; ({ const Value t259286[] = {({ const Value t259289 = ({ const Value t259287 = w_102838; ({ const Value t259288[] = {Value(0.0), Value(i_102840)}; invoke(t259287, NM(211), SITE(170950), t259288, uint32_t(2)); }); }); ({ const Value t259290[] = {TX(197)}; invoke(t259289, NM(17), SITE(170951), t259290, uint32_t(1)); }); })}; invoke(t259285, NM(26), SITE(170952), t259286, uint32_t(1)); }); }), NM(27), SITE(170953)); Jmax(num(t259297), num(get(({ const Value t259291 = x_102835; ({ const Value t259292[] = {({ const Value t259295 = ({ const Value t259293 = w_102838; ({ const Value t259294[] = {Value(i_102840)}; invoke(t259293, NM(211), SITE(170954), t259294, uint32_t(1)); }); }); ({ const Value t259296[] = {TX(197)}; invoke(t259295, NM(17), SITE(170955), t259296, uint32_t(1)); }); })}; invoke(t259291, NM(26), SITE(170956), t259292, uint32_t(1)); }); }), NM(27), SITE(170957)))); })); }));
} }
return Value((best2_102839 + 1.0));
}
// function 163733
Value w19481(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103063 = c[0]; 
return f5299(p2_103063, G16_103003, Value(up6_103011), Value(true));
}
// function 163999
Value w19536(const Call& c) { (void)c;   const Value c3_103221 = c.fn->held_()[0];  Value q2_103222 = c[0]; 
return Value(({ Value t260740 = get(q2_103222, NM(49), SITE(172415)); equal(t260740, get(c3_103221, NM(49), SITE(172416))); }));
}
// low9 164120
double f19559(double n3_103277, Value car3_103272) { Globals& G = *now_; 
return (Jround((num(({ const Value t260900[] = {Value(((n3_103277 - num(get(car3_103272, NM(6), SITE(172573)))) / n3_103277))}; call(G.clamp43_5223, undefined, t260900, uint32_t(1)); })) * 10.0)) / 10.0);
}
// back 164211
Value w19571(const Call& c) { (void)c;     Value p_103318 = c[0]; Value P14_103319 = c[1]; 
(void)({ const Value t260969 = p_103318; ({ const Value t260970[] = {add(get(P14_103319, NM(126), SITE(172632)), Value(0.1)), Value(0.02), Value(function(w19572, "", 1, {}, 2))}; invoke(t260969, NM(431), SITE(172633), t260970, uint32_t(3)); }); });
return undefined;
}
// function 164583
Value w19623(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103444 = c.fn->held_()[0]; const Value d_103443 = c.fn->held_()[1];  Value p2_103445 = c[0]; 
(void)({ const Value t261184 = p2_103445; ({ const Value t261185[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4266), G.INK15_5252, Value(0.1)}; invoke(t261184, NM(126), SITE(172786), t261185, uint32_t(7)); }); });

(void)({ const Value t261186 = p2_103445; ({ const Value t261187[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4135), G.INK15_5252, Value(0.1)}; invoke(t261186, NM(126), SITE(172787), t261187, uint32_t(7)); }); });
(void)f19624((-0.05), 0.07, 0.56, 0.115, p2_103445);
(void)f19624((-0.03), (-0.04), 0.64, 0.12, p2_103445);
(void)f19624((-0.04), (-0.155), 0.58, 0.115, p2_103445);
(void)f19624((-0.07), (-0.255), 0.44, 0.1, p2_103445);
(void)({ const Value t261188 = p2_103445; ({ const Value t261189[] = {Value((-0.3)), Value(0.06), Value(function(w19626, "", 1, {}, 2)), Value(0.62)}; invoke(t261188, NM(431), SITE(172788), t261189, uint32_t(4)); }); });
for (Walk t261190(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261190.next();) { const Value t261191 = listOf(t261190.now()); Value a2_103454 = element(t261191, 0.0); Value b_103455 = element(t261191, 1.0); Value w_103456 = element(t261191, 2.0);
(void)({ const Value t261192 = p2_103445; ({ const Value t261193[] = {listed({listed({a2_103454, b_103455}), listed({add(a2_103454, w_103456), add(b_103455, Value(0.012))})}), TX(16822), Value(0.02)}; invoke(t261192, NM(183), SITE(172789), t261193, uint32_t(3)); }); });
}
for (Walk t261194(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261194.next();) { const Value t261195 = listOf(t261194.now()); Value a2_103457 = element(t261195, 0.0); Value b_103458 = element(t261195, 1.0);
(void)({ const Value t261196 = p2_103445; ({ const Value t261197[] = {a2_103457, Value((num(b_103458) - 0.035)), Value(0.05), Value(0.07), TX(16823), Value(0.0), Value(0.02)}; invoke(t261196, NM(126), SITE(172790), t261197, uint32_t(7)); }); });
}
Value X_103447 = ({ const Value t261198[] = {Value(0.85), Value(0.19), u_103444}; call(G.mix31_5250, undefined, t261198, uint32_t(3)); });
(void)({ const Value t261199 = p2_103445; ({ const Value t261200[] = {X_103447, Value((-0.112)), Value(0.075), Value(0.144), TX(16807), G.INK15_5252, Value(0.02)}; invoke(t261199, NM(126), SITE(172791), t261200, uint32_t(7)); }); });
(void)({ const Value t261201 = p2_103445; ({ const Value t261202[] = {Value((num(X_103447) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4436), G.INK15_5252, Value(0.012)}; invoke(t261201, NM(126), SITE(172792), t261202, uint32_t(7)); }); });
(void)({ const Value t261203 = p2_103445; ({ const Value t261204[] = {get(d_103443, NM(754), SITE(172793)), add(X_103447, Value(0.037)), Value((-0.06)), Value(0.05), TX(16824), TX(11), Value(600.0)}; invoke(t261203, NM(122), SITE(172794), t261204, uint32_t(7)); }); });
if (less(u_103444, Value(0.97), 1)) {
{ double n3_103459 = 0.0;
for (; (n3_103459 < 4.0); (n3_103459 = (n3_103459 + 1.0))) {
(void)({ const Value t261206 = p2_103445; ({ const Value t261207[] = {listed({listed({({ Value t261208 = add(X_103447, Value(0.04)); add(t261208, Value((0.1 * std::cos(((n3_103459 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103459 * 1.57) + 0.8)))))}), listed({({ Value t261209 = add(X_103447, Value(0.04)); add(t261209, Value((0.16 * std::cos(((n3_103459 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103459 * 1.57) + 0.8)))))})}), TX(16825), Value(0.012)}; invoke(t261206, NM(183), SITE(172795), t261207, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 164605
Value w19630(const Call& c) { (void)c;   const Value own8_103466 = c.fn->held_()[0];  Value m3_103470 = c[0]; 
return (equal(get(m3_103470, NM(907), SITE(172813)), TX(2873)) ? ({ Obj* t261228 = object(2); copyInto(t261228, m3_103470); copyInto(t261228, own8_103466); Value{t261228}; }) : m3_103470);
}
// topAt 164971
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103647 = c[0]; 
double i_103648 = 0.0;
while ((({ double t261712 = i_103648; (t261712 < (num(lengthOf(G.TOP10_5301, SITE(173164))) - 2.0)); }) && less(element(({ Value t261713 = G.TOP10_5301; element(t261713, (i_103648 + 1.0)); }), 0.0), a2_103647, 0))) {
(i_103648 = (i_103648 + 1.0));
}
const Value t261716 = listOf(listed({({ Value t261714 = G.TOP10_5301; element(t261714, i_103648); }), ({ Value t261715 = G.TOP10_5301; element(t261715, (i_103648 + 1.0)); })})); Value p_103649 = element(t261716, 0.0); Value q2_103650 = element(t261716, 1.0);
return ({ const Value t261717[] = {element(p_103649, 1.0), element(q2_103650, 1.0), ({ const Value t261718[] = {Value(({ double t261720 = (num(a2_103647) - num(element(p_103649, 0.0))); (t261720 / ({ Value t261719 = element(q2_103650, 0.0); (num(t261719) - num(element(p_103649, 0.0))); })); }))}; call(G.clamp46_5280, undefined, t261718, uint32_t(1)); })}; call(G.mix34_5281, undefined, t261717, uint32_t(3)); });
}
// all 165507
Value w19758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103971 = c[0]; 
return Value((num(({ Value t262547 = ({ const Value t262543 = G.bank6_5329; ({ const Value t262544[] = {c2_103971, Value(0.0)}; invoke(t262543, NM(379), SITE(173607), t262544, uint32_t(2)); }); }); add(t262547, ({ const Value t262545 = G.bank6_5329; ({ const Value t262546[] = {c2_103971, Value(3.0)}; invoke(t262545, NM(379), SITE(173608), t262546, uint32_t(2)); }); })); })) / 2.0));
}
// note 166389
Value w19856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104427 = c[0]; Value top2_104428 = c[1]; 
(void)({ const Value t263865 = p_104427; ({ const Value t263866[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104428) ? TX(17116) : TX(17117)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t263865, NM(126), SITE(174823), t263866, uint32_t(8)); }); });
if (!truthy(top2_104428)) {
return undefined;
}
(void)({ const Value t263867 = p_104427; ({ const Value t263868[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17118), Value(0.002), Value(0.0012)}; invoke(t263867, NM(126), SITE(174824), t263868, uint32_t(8)); }); });
(void)({ const Value t263869 = p_104427; ({ const Value t263870[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17119), TX(17120), Value(0.0012)}; invoke(t263869, NM(216), SITE(174825), t263870, uint32_t(7)); }); });
(void)({ const Value t263871 = p_104427; ({ const Value t263872[] = {Value(0.0), Value(0.003), Value(0.009), TX(17121), Value(0.0)}; invoke(t263871, NM(112), SITE(174826), t263872, uint32_t(5)); }); });
(void)({ const Value t263873 = p_104427; ({ const Value t263874[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17121), Value(0.0)}; invoke(t263873, NM(216), SITE(174827), t263874, uint32_t(6)); }); });
(void)({ const Value t263875 = p_104427; ({ const Value t263876[] = {TX(5147), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17122)}; invoke(t263875, NM(122), SITE(174828), t263876, uint32_t(5)); }); });
(void)({ const Value t263877 = p_104427; ({ const Value t263878[] = {TX(5147), Value(0.05), Value((-0.008)), Value(0.026), TX(17122)}; invoke(t263877, NM(122), SITE(174829), t263878, uint32_t(5)); }); });
return undefined;
}
// function 167783
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105223 = c[0]; 
return ({ const Value t265779[] = {p3_105223, Value(0.0), Value(0.0), Value(function(w20057, "", 0, {}, 2))}; call(G.px2_5290, undefined, t265779, uint32_t(4)); });
}
// function 168129
Value w20117(const Call& c) { (void)c;     Value p2_105375 = c[0]; 
(void)({ const Value t266139 = p2_105375; ({ const Value t266140[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5153)}; invoke(t266139, NM(112), SITE(176103), t266140, uint32_t(4)); }); });
(void)({ const Value t266141 = p2_105375; ({ const Value t266142[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6968), Value(0.035)}; invoke(t266141, NM(255), SITE(176104), t266142, uint32_t(3)); }); });
(void)({ const Value t266143 = p2_105375; ({ const Value t266144[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6968)}; invoke(t266143, NM(126), SITE(176105), t266144, uint32_t(5)); }); });
(void)({ const Value t266145 = p2_105375; ({ const Value t266146[] = {Value((-0.3)), Value(0.03), Value(function(w20118, "", 1, {}, 2))}; invoke(t266145, NM(431), SITE(176106), t266146, uint32_t(3)); }); });
return undefined;
}
// function 168357
Value w20157(const Call& c) { (void)c;   const double u_105465 = num(c.fn->held_()[0]); const Value k_105464 = c.fn->held_()[1];  Value x_105466 = c[0]; Value m3_105467 = c[1]; 
{ double i_105468 = 0.0;
for (; (i_105468 < 5.0); (i_105468 = (i_105468 + 1.0))) {
{
double v_105469 = (u_105465 - (i_105468 * 0.05));
if ((v_105469 > 0.0)) {
(void)({ double t266462 = ((-(0.12 + ((v_105469 * 1.0) * num(k_105464)))) * num(m3_105467)); double t266463 = ((-((0.1 * i_105468) + ((0.7 * v_105469) * v_105469))) * num(m3_105467)); double t266464 = (((0.06 + (0.24 * v_105469)) * num(k_105464)) * num(m3_105467)); Value t266465 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105466, Value(t266462), Value(t266463), t266464, t266465, Value(((0.7 * (1.0 - u_105465)) * Jmin(1.0, (v_105469 * 9.0)))), Value(i_105468)); });
}
}
} }
return undefined;
}
// flagline 169105
Value w20245(const Call& c) { Globals& G = *now_; (void)c;     Value p_105760 = c[0]; Value a2_105761 = c[1]; Value y02_105762 = c[2]; Value y12_105763 = c[3]; 
{ double i_105764 = 0.0;
for (; (i_105764 < 6.0); (i_105764 = (i_105764 + 1.0))) {
(void)({ const Value t267151 = p_105760; ({ const Value t267152[] = {listed({listed({add(a2_105761, Value((truthy(double(i32(i_105764) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267153[] = {y02_105762, y12_105763, Value((i_105764 / 6.0))}; call(G.mix39_5465, undefined, t267153, uint32_t(3)); })}), listed({({ Value t267154 = add(a2_105761, Value(0.09)); add(t267154, Value((truthy(double(i32(i_105764) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267155[] = {y02_105762, y12_105763, Value((i_105764 / 6.0))}; call(G.mix39_5465, undefined, t267155, uint32_t(3)); })}), listed({({ Value t267156 = add(a2_105761, Value(0.09)); add(t267156, Value((truthy(double(i32(i_105764) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267157[] = {y02_105762, y12_105763, Value(((i_105764 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267157, uint32_t(3)); })}), listed({add(a2_105761, Value((truthy(double(i32(i_105764) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267158[] = {y02_105762, y12_105763, Value(((i_105764 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267158, uint32_t(3)); })})}), TX(17550), Value(0.0)}; invoke(t267151, NM(221), SITE(176572), t267152, uint32_t(3)); }); });
} }
return undefined;
}
// live 170038
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value p_106215 = c[0]; Value t_106216 = c[1]; Value q2_106217 = c[2]; 
(void)({ const Value t268491 = p_106215; ({ const Value t268492[] = {Value(4.1), Value((-0.05)), Value(function(w20414, "", 1, {}, 2))}; invoke(t268491, NM(431), SITE(177171), t268492, uint32_t(3)); }); });
(void)({ const Value t268493 = q2_106217; ({ const Value t268494[] = {p_106215, t_106216, TX(2451), Value(4.1), made(SHAPE(2806), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268493, NM(1971), SITE(177172), t268494, uint32_t(6)); }); });
(void)({ const Value t268495 = q2_106217; ({ const Value t268496[] = {p_106215, t_106216, TX(14375), Value(2.0), made(SHAPE(2807), {TX(941), Value((truthy(get(q2_106217, NM(917), SITE(177173))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268495, NM(1971), SITE(177174), t268496, uint32_t(6)); }); });
(void)({ const Value t268497 = q2_106217; ({ const Value t268498[] = {p_106215, t_106216, TX(15033), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268497, NM(1971), SITE(177175), t268498, uint32_t(6)); }); });
(void)({ const Value t268499 = q2_106217; ({ const Value t268500[] = {p_106215, t_106216, TX(3315), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268499, NM(1971), SITE(177176), t268500, uint32_t(6)); }); });
(void)({ const Value t268501 = q2_106217; ({ const Value t268502[] = {p_106215, t_106216, TX(14541), Value(2.8), made(SHAPE(1034), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268501, NM(1971), SITE(177177), t268502, uint32_t(6)); }); });
(void)({ const Value t268503 = q2_106217; ({ const Value t268504[] = {p_106215, t_106216, TX(14545), Value(3.35), (truthy(({ const Value t268505 = get(q2_106217, NM(120), SITE(177178)); ({ const Value t268506[] = {TX(2968)}; invoke(t268505, NM(57), SITE(177179), t268506, uint32_t(1)); }); })) ? made(SHAPE(1602), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1284), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268503, NM(1971), SITE(177180), t268504, uint32_t(6)); }); });
Value held5_106218 = ({ const Value t268507 = get(q2_106217, NM(120), SITE(177181)); ({ const Value t268508[] = {TX(14590)}; invoke(t268507, NM(57), SITE(177182), t268508, uint32_t(1)); }); });
(void)({ const Value t268509 = q2_106217; ({ const Value t268510[] = {p_106215, t_106216, TX(2453), Value(6.25), made(SHAPE(1044), {Value((truthy(({ const bool t268515 = ({ Value t268514 = ({ Value t268512; t268512 = ({ const Value t268513 = get(q2_106217, NM(457), SITE(177183)); if (t268513.none()) goto L268511; get(t268513, NM(1980), SITE(177184)); }); L268511: t268512; }); !equal(t268514, ({ 0.0; undefined; })); }); t268515 ? Value(t268515) : held5_106218; })) ? 1.0 : (-1.0))), (truthy(held5_106218) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268509, NM(1971), SITE(177185), t268510, uint32_t(6)); }); });
(void)({ const Value t268516 = q2_106217; ({ const Value t268517[] = {p_106215, t_106216, TX(2452), Value((truthy(held5_106218) ? 7.15 : 7.35)), made(SHAPE(2808), {Value((-1.0)), (truthy(held5_106218) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268516, NM(1971), SITE(177186), t268517, uint32_t(6)); }); });
if (truthy(held5_106218)) {
{
(void)({ const Value t268518 = p_106215; ({ const Value t268519[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268518, NM(126), SITE(177187), t268519, uint32_t(7)); }); });
(void)({ const Value t268520 = p_106215; ({ const Value t268521[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268520, NM(126), SITE(177188), t268521, uint32_t(7)); }); });
}
}
return undefined;
}
// back 170157
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value p_106255 = c[0]; Value w_106256 = c[1]; Value h4_106257 = c[2]; 
(void)({ const Value t268646[] = {p_106255, w_106256, h4_106257, TX(17806), TX(17807)}; call(G.night10_5427, undefined, t268646, uint32_t(5)); });
Value l_106258 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106259 = 0.0;
for (; (i_106259 <= 14.0); (i_106259 = (i_106259 + 1.0))) {
(void)({ const Value t268648 = l_106258; ({ const Value t268649[] = {listed({Value((({ double t268650 = (i_106259 / 14.0); (t268650 * num(add(w_106256, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268651[] = {Value(i_106259), Value(11.0)}; call(G.hash_224, undefined, t268651, uint32_t(2)); })))))})}; invoke(t268648, NM(2), SITE(177245), t268649, uint32_t(1)); }); });
} }
(void)({ const Value t268652 = l_106258; ({ const Value t268653[] = {listed({add(w_106256, Value(0.2)), Value(0.3)})}; invoke(t268652, NM(2), SITE(177246), t268653, uint32_t(1)); }); });
(void)({ const Value t268654 = p_106255; ({ const Value t268655[] = {l_106258, TX(17808), Value(0.0)}; invoke(t268654, NM(221), SITE(177247), t268655, uint32_t(3)); }); });
(void)({ const Value t268656 = p_106255; ({ const Value t268657[] = {Value((-0.1)), Value((-2.0)), add(w_106256, Value(0.2)), Value(2.42), ({ const Value t268658 = p_106255; ({ const Value t268659[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17809)}), listed({Value(1.0), TX(17810)})}; invoke(t268658, NM(236), SITE(177248), t268659, uint32_t(6)); }); }), Value(0.0)}; invoke(t268656, NM(126), SITE(177249), t268657, uint32_t(6)); }); });
{ double i_106260 = 0.0;
for (; (i_106260 < 34.0); (i_106260 = (i_106260 + 1.0))) {
{
double a2_106261 = (num(({ const Value t268661[] = {Value(i_106260), Value(1.0)}; call(G.hash_224, undefined, t268661, uint32_t(2)); })) * num(w_106256)); double b_106262 = (0.34 - (0.95 * Jpow(num(({ const Value t268662[] = {Value(i_106260), Value(2.0)}; call(G.hash_224, undefined, t268662, uint32_t(2)); })), 1.4))); double s2_106263 = (0.12 + (0.3 * (0.4 - b_106262)));
(void)({ const Value t268663 = p_106255; ({ const Value t268664[] = {listed({listed({Value(a2_106261), Value(b_106262)}), listed({Value((a2_106261 + s2_106263)), Value((b_106262 + 0.03))}), listed({Value((a2_106261 + (s2_106263 * 1.8))), Value((b_106262 - 0.01))})}), TX(17811), Value(0.008)}; invoke(t268663, NM(183), SITE(177250), t268664, uint32_t(3)); }); });
}
} }
(void)({ const Value t268665 = p_106255; ({ const Value t268666[] = {Value((-0.1)), Value(0.3), add(w_106256, Value(0.2)), Value(0.02), TX(4473), Value(0.0)}; invoke(t268665, NM(126), SITE(177251), t268666, uint32_t(6)); }); });
return undefined;
}
// function 170598
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106519 = c[0]; 
(void)({ const Value t269286 = p2_106519; ({ const Value t269287[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17170), G.INK21_5463, Value(0.004)}; invoke(t269286, NM(216), SITE(177542), t269287, uint32_t(7)); }); });
(void)({ const Value t269288 = p2_106519; ({ const Value t269289[] = {TX(17919), TX(17170), G.INK21_5463, Value(0.004)}; invoke(t269288, NM(217), SITE(177543), t269289, uint32_t(4)); }); });
(void)({ const Value t269290 = p2_106519; ({ const Value t269291[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3715), Value(0.0)}; invoke(t269290, NM(126), SITE(177544), t269291, uint32_t(6)); }); });
return undefined;
}
// live 171124
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value p_106870 = c[0]; Value t_106871 = c[1]; Value q3_106872 = c[2]; 
Value e_106873 = ({ Value t270106; t270106 = ({ const Value t270109 = ({ const Value t270108 = ({ const Value t270107 = get(q3_106872, NM(302), SITE(177928)); if (t270107.none()) goto L270105; get(t270107, NM(77), SITE(177929)); }); if (t270108.none()) goto L270105; get(t270108, NM(1978), SITE(177930)); }); if (t270109.none()) goto L270105; get(t270109, NM(75), SITE(177931)); }); L270105: t270106; }); bool car3_106874 = (!equal(e_106873, TX(2956)) && !equal(e_106873, TX(2397)));
(void)({ double t270115 = (num(({ const Value t270110[] = {q3_106872, Value(1.25)}; call(G.pit2_5510, undefined, t270110, uint32_t(2)); })) - (car3_106874 ? 0.08 : 0.02)); f5983(p_106870, TX(2452), 0.62, Value(t270115), 1.25, made(SHAPE(2851), {t_106871, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20626, "what", 2, {}, 2)), ({ const Value t270111 = q3_106872; ({ const Value t270112[] = {TX(2452), t_106871}; invoke(t270111, NM(2281), SITE(177932), t270112, uint32_t(2)); }); }), TX(4646), Value((truthy(get(q3_106872, NM(917), SITE(177933))) ? 1.2 : 0.6)), (truthy(({ const Value t270114 = get(q3_106872, NM(917), SITE(177934)); !truthy(t270114) ? t270114 : Value(less(({ const Value t270113[] = {q3_106872, t_106871}; call(G.now3_5512, undefined, t270113, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4626) : TX(2)), Value((truthy(get(q3_106872, NM(917), SITE(177935))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270116[] = {p_106870, t_106871, Value(1.0), Value((num(({ const Value t270117[] = {q3_106872, Value(1.25)}; call(G.pit2_5510, undefined, t270117, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5426, undefined, t270116, uint32_t(5)); });
if (car3_106874) {
{
(void)({ const Value t270118 = p_106870; ({ const Value t270119[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106872, NM(200), SITE(177936))) * 0.15)), TX(17952), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270118, NM(126), SITE(177937), t270119, uint32_t(8)); }); });
(void)({ const Value t270120 = p_106870; ({ const Value t270121[] = {Value((-0.1)), Value(((num(get(q3_106872, NM(200), SITE(177938))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4473), Value(0.0)}; invoke(t270120, NM(126), SITE(177939), t270121, uint32_t(6)); }); });
(void)({ const Value t270122 = p_106870; ({ const Value t270123[] = {Value((-0.1)), Value((num(get(q3_106872, NM(200), SITE(177940))) - 0.05)), Value(2.0), Value(0.2), TX(17952), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270122, NM(126), SITE(177941), t270123, uint32_t(8)); }); });
}
}
return undefined;
}
// function 171461
Value w20676(const Call& c) { (void)c;     Value q2_107025 = c[0]; 
return element(q2_107025, 0.0);
}
// words 172055
Value w20774(const Call& c) { (void)c;     Value k_107189 = c[0]; 
return ({ Value t271481 = ({ const Value t271478 = element(k_107189, 0.0); invoke(t271478, NM(1561), SITE(179376), nullptr, uint32_t(0)); }); add(t271481, ({ const Value t271479 = k_107189; ({ const Value t271480[] = {Value(1.0)}; invoke(t271479, NM(211), SITE(179377), t271480, uint32_t(1)); }); })); });
}
// back_ 172226
Value w20849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107370 = c[0]; 
Value p_107371 = get(get(self, NM(77), SITE(179926)), NM(1988), SITE(179927)); const Value t272042 = listOf(({ const Value t272040 = self; ({ const Value t272041[] = {v_107370}; invoke(t272040, NM(4037), SITE(179928), t272041, uint32_t(1)); }); })); Value tin_107372 = element(t272042, 0.0); Value facts_107373 = element(t272042, 1.0);
return made(SHAPE(2877), {get(v_107370, NM(1933), SITE(179929)), ({ const Value t272043[] = {get(p_107371, NM(110), SITE(179930))}; call(G.ours2_4619, undefined, t272043, uint32_t(1)); }), glue({(truthy(get(p_107371, NM(2074), SITE(179933))) ? glue({TX(18203), ({ const Value t272044[] = {get(get(p_107371, NM(2074), SITE(179931)), NM(122), SITE(179932))}; call(G.h3_5539, undefined, t272044, uint32_t(1)); }), TX(18309)}) : TX(2)), (truthy(get(v_107370, NM(1967), SITE(179936))) ? ({ const Value t272045 = self; ({ const Value t272046[] = {get(v_107370, NM(1967), SITE(179934))}; invoke(t272045, NM(1967), SITE(179935), t272046, uint32_t(1)); }); }) : TX(2)), ({ const Value t272049 = ({ const Value t272047 = get(p_107371, NM(1216), SITE(179937)); ({ const Value t272048[] = {Value(function(w20850, "", 1, {}, 2))}; invoke(t272047, NM(16), SITE(179938), t272048, uint32_t(1)); }); }); ({ const Value t272050[] = {TX(2)}; invoke(t272049, NM(17), SITE(179939), t272050, uint32_t(1)); }); }), tin_107372, ({ const Value t272053 = ({ const Value t272051 = get(p_107371, NM(246), SITE(179940)); ({ const Value t272052[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t272051, NM(16), SITE(179941), t272052, uint32_t(1)); }); }); ({ const Value t272054[] = {TX(2)}; invoke(t272053, NM(17), SITE(179942), t272054, uint32_t(1)); }); }), ({ const Value t272055 = self; ({ const Value t272056[] = {facts_107373}; invoke(t272055, NM(1830), SITE(179943), t272056, uint32_t(1)); }); }), (looseEqual(get(p_107371, NM(1967), SITE(179948)), null) ? TX(2) : glue({TX(18310), ({ const Value t272057 = self; ({ const Value t272058[] = {get(v_107370, NM(1897), SITE(179944))}; invoke(t272057, NM(2580), SITE(179945), t272058, uint32_t(1)); }); }), (less(lengthOf(get(p_107371, NM(1897), SITE(179946)), SITE(179947)), Value(6.0), 0) ? TX(18311) : TX(2))}))}), ({ const Value t272059 = self; ({ const Value t272060[] = {element(get(element(get(v_107370, NM(1950), SITE(179949)), 0.0), NM(1947), SITE(179950)), 0.0)}; invoke(t272059, NM(1956), SITE(179951), t272060, uint32_t(1)); }); })});
}
// function 172274
Value w20885(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107426 = c.fn->held_()[0];   
return ({ const Value t272250 = ({ const Value t272248 = more7_107426; ({ const Value t272249[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t272248, NM(16), SITE(180148), t272249, uint32_t(1)); }); }); ({ const Value t272251[] = {TX(2)}; invoke(t272250, NM(17), SITE(180149), t272251, uint32_t(1)); }); });
}
// function 172656
Value w20944(const Call& c) { (void)c;   const Value e_107533 = c.fn->held_()[0];   
(void)({ const bool t272631 = true; set(e_107533, NM(950), Value(t272631), SITE(180533)); t272631; });
return undefined;
}
// function 173830
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107682 = c.fn->held_()[0]; const Value s2_107680 = c.fn->held_()[1];   
return ({ const bool t273526 = equal(get(e_107682, NM(2312), SITE(181356)), s2_107680); !t273526 ? Value(t273526) : ({ const Value t273525[] = {e_107682}; call(G.atLine_5747, undefined, t273525, uint32_t(1)); }); });
}
// function 174039
Value w21105(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273609 = get(G.S36_5579, NM(928), SITE(181466)); !truthy(t273609) ? t273609 : f6058(); });
}
// function 174071
Value w21110(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1017), SITE(181476)), TX(2780)) && equal(get(G.S36_5579, NM(322), SITE(181477)), TX(2780))) && !truthy(G.sheet9_5774)) && !truthy(({ const Value t273618 = get(G.body2_5553, NM(18), SITE(181478)); ({ const Value t273619[] = {TX(62)}; invoke(t273618, NM(2342), SITE(181479), t273619, uint32_t(1)); }); }))));
}
// function 174376
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107844 = c.fn->held_()[0];  Value t_107860 = c[0]; 
if (truthy(({ const Value t274406 = G.drivers_4338; ({ const Value t274407[] = {t_107860}; invoke(t274406, NM(4058), SITE(182178), t274407, uint32_t(1)); }); }))) {
(void)({ const Value t274408 = global(NM(2577), SITE(182179)); invoke(t274408, NM(4041), SITE(182180), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274409 = TX(18891); set(b_107844, NM(2312), t274409, SITE(182181)); t274409; });
}
return undefined;
}
// function 174862
Value w21309(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5662, undefined, nullptr, uint32_t(0));
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)w2347, "roadview.js:797 function"},
{(const void*)w2362, "alpsvillage.js:34 function"},
{(const void*)f2397, "nevadaview.js:75 chimney2"},
{(const void*)f2467, "nevadaland.js:55 mirror4"},
{(const void*)w2663, "stalls.js:27 function"},
{(const void*)w2668, "stalls.js:31 function"},
{(const void*)w2708, "asiaview.js:86 function"},
{(const void*)w2728, "asiaview.js:119 function"},
{(const void*)f2853, "africaplaces.js:74 mudhouse"},
{(const void*)w2920, "floridaview.js:307 function"},
{(const void*)w2934, "floridaview.js:332 function"},
{(const void*)w3003, "moonlock.js:42 has"},
{(const void*)f3077, "mooncity.js:79 r"},
{(const void*)f3165, "mooncity.js:177 t"},
{(const void*)w3172, "mooncity.js:180 function"},
{(const void*)f3382, "japankit.js:140 paddies2"},
{(const void*)w3491, "japantokyo.js:167 function"},
{(const void*)w3616, "japanplaces.js:11 function"},
{(const void*)f3640, "japancars.js:22 f3"},
{(const void*)w3670, "coarse.js:47 function"},
{(const void*)f3672, "coarse.js:51 vines2"},
{(const void*)f3773, "bridges.js:15 band5"},
{(const void*)f3907, "stop.js:47 pt"},
{(const void*)w3970, "form3.js:144 hull32"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)f4119, "lineup.js:41 crew"},
{(const void*)w4178, "meet.js:50 function"},
{(const void*)f4233, "lines.js:7 X"},
{(const void*)w4318, "skin.js:13 front"},
{(const void*)f4395, "solid.js:36 X"},
{(const void*)f4406, "solid.js:46 soft9"},
{(const void*)w4411, "solid.js:49 function"},
{(const void*)w4443, "solid.js:68 f3"},
{(const void*)w4488, "solid.js:92 function"},
{(const void*)w4602, "traffic.js:438 function"},
{(const void*)f4714, "scene.js:238 cog"},
{(const void*)w4722, "crash.js:131 function"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)f4959, "story.js:552 after"}, {(const void*)w4959, "story.js:552 after"},
{(const void*)w4997, "career.js:288 function"},
{(const void*)f5029, "career.js:396 listing"},
{(const void*)w5063, "career.js:506 function"},
{(const void*)f5172, "career.js:902 upgrade"},
{(const void*)w5176, "career.js:922 function"},
{(const void*)w5194, "career.js:926 function"},
{(const void*)w5206, "career.js:936 function"},
{(const void*)w5225, "shopcal.js:15 function"},
{(const void*)f5228, "shopyard.js:6 yard2"},
{(const void*)w5305, "shopmarta.js:13 function"},
{(const void*)f5319, "shopmarta.js:47 cat"}, {(const void*)w5319, "shopmarta.js:47 cat"},
{(const void*)w5440, "shopdrive.js:33 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)w5543, "shophome.js:110 function"},
{(const void*)w5593, "shopshed.js:145 function"},
{(const void*)w5651, "shopshed.js:226 function"},
{(const void*)w5756, "shoppaint.js:65 function"},
{(const void*)w5805, "shopacts.js:76 function"},
{(const void*)w5822, "shopacts.js:98 function"},
{(const void*)f5870, "shopvoice.js:21 at14"},
{(const void*)w5892, "shopdeal.js:66 at"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)w5988, "storynear.js:73 function"},
{(const void*)f6044, "main.js:209 pedal"},
{(const void*)f6058, "main.js:338 look6"}, {(const void*)w6058, "main.js:338 look6"},
{(const void*)f6074, "main.js:476 callCareer"}, {(const void*)w6074, "main.js:476 callCareer"},
{(const void*)w6110, "clocks.js:1 chief"},
{(const void*)w6154, "draw.js:83 function"},
{(const void*)w6187, "draw.js:169 flanks"},
{(const void*)w6198, "draw.js:183 function"},
{(const void*)w6235, "draw.js:249 function"},
{(const void*)w6278, "dials2.js:52 max"},
{(const void*)w6488, "dials.js:90 wood"},
{(const void*)w6510, "dials.js:133 constructor"},
{(const void*)w6511, "dials.js:134 c"},
{(const void*)w6550, "dials.js:190 function"},
{(const void*)w6639, "dials.js:390 q2"},
{(const void*)w6717, "dials.js:499 squat"},
{(const void*)f6748, "dials.js:584 lamp8"},
{(const void*)w6752, "clocks.js:6 rad"},
{(const void*)w6763, "clocks.js:19 v"},
{(const void*)w6885, "report.js:6 r1"},
{(const void*)w6960, "roadshape.js:16 blend2"},
{(const void*)w6994, "motion.js:85 road"},
{(const void*)w6996, "motion.js:95 open"},
{(const void*)w6998, "motion.js:101 line"},
{(const void*)w7004, "motion.js:116 near"},
{(const void*)w7028, "townfolk.js:12 busy"},
{(const void*)w7030, "townfolk.js:29 placeNear"},
{(const void*)f7182, "germanyview.js:91 hi"},
{(const void*)w7221, "germanchurches.js:57 kindAt"},
{(const void*)w7470, "germanysights.js:151 house7"},
{(const void*)w7753, "roadhorn.js:62 flash"},
{(const void*)w7903, "roadroom.js:61 function"},
{(const void*)w7908, "roadroom.js:66 m3"},
{(const void*)w8052, "figure.js:27 smoke"},
{(const void*)w8054, "figure.js:29 sneeze"},
{(const void*)w8155, "figure.js:132 pump"},
{(const void*)w8160, "figure.js:137 back"},
{(const void*)w8278, "roadyard.js:14 verge"},
{(const void*)w8294, "roadyard.js:66 function"},
{(const void*)w8565, "stationplays.js:121 function"},
{(const void*)w8610, "stationlife.js:76 q2"},
{(const void*)w8685, "stationlife.js:174 fits"},
{(const void*)w8770, "stationlife.js:261 chair"},
{(const void*)w8839, "africabeasts.js:9 dots"},
{(const void*)w8925, "paint.js:106 darkRed"},
{(const void*)w9027, "shopthings.js:1 ENGINES"},
{(const void*)w9119, "roadage.js:76 function"},
{(const void*)f9143, "roadage.js:100 tone3"},
{(const void*)w9150, "roadage.js:113 function"},
{(const void*)w9347, "wild.js:45 fly"},
{(const void*)w9361, "wild.js:70 tiles"},
{(const void*)w9387, "wild.js:107 held"},
{(const void*)w9459, "weatherview.js:110 function"},
{(const void*)w9573, "shopthings.js:133 robot"},
{(const void*)w9669, "roaddust.js:53 function"},
{(const void*)w9687, "light.js:16 s8"},
{(const void*)w9708, "light.js:152 driver2"},
{(const void*)w9712, "light.js:160 constructor"},
{(const void*)w9721, "light.js:196 halfOf2"},
{(const void*)w9759, "roadview.js:104 firBig"},
{(const void*)w9789, "roadview.js:133 function"},
{(const void*)w9790, "roadview.js:133 function"},
{(const void*)f9932, "alpsland.js:17 mat5"}, {(const void*)w9932, "alpsland.js:17 mat5"},
{(const void*)w9965, "alpsland.js:70 heartsOf2"},
{(const void*)w9992, "alpsregions.js:41 function"},
{(const void*)w10098, "nevadaview.js:17 glow"},
{(const void*)w10153, "nevadaview.js:202 ranch"},
{(const void*)w10203, "nevadaview.js:272 function"},
{(const void*)w10213, "nevadaview.js:280 mailboxes"},
{(const void*)w10292, "nevadaland.js:104 rooms"},
{(const void*)w10455, "nevadasights.js:98 beaverpond"},
{(const void*)w10507, "nevadasights.js:157 function"},
{(const void*)w10568, "nevadalittles.js:68 muletrain"},
{(const void*)w10630, "nevadalittles.js:139 parachutes"},
{(const void*)w10694, "nevadacity.js:51 function"},
{(const void*)w10751, "nevada.js:91 function"},
{(const void*)w10802, "africaplants.js:32 gum"},
{(const void*)w10829, "africalittles.js:4 straight2"},
{(const void*)w10993, "africaview.js:59 pitch"},
{(const void*)w11033, "stalls.js:8 bank3"},
{(const void*)w11121, "africamarket.js:56 kinds"},
{(const void*)w11210, "asiaview.js:233 function"},
{(const void*)w11255, "asiaview.js:318 dogs"},
{(const void*)w11314, "asiaplaces.js:18 treefern"},
{(const void*)w11328, "asiaplaces.js:151 function"},
{(const void*)w11356, "asiaplaces.js:187 teafactory"},
{(const void*)w11426, "africaplaces.js:17 ridge4"},
{(const void*)f11477, "africaplaces.js:158 teeth"},
{(const void*)w11534, "africaplaces.js:231 blanketriders"},
{(const void*)w11563, "africa.js:32 byCape"},
{(const void*)w11595, "africa.js:137 species"},
{(const void*)w11702, "asia.js:38 bank"},
{(const void*)w11717, "asia.js:96 species"},
{(const void*)w11924, "floridaplaces.js:7 dark2"},
{(const void*)w11962, "floridaplaces.js:154 newstower"},
{(const void*)w12076, "floridaplaces.js:266 storks"},
{(const void*)w12081, "floridaplaces.js:272 function"},
{(const void*)w12086, "floridaplaces.js:278 function"},
{(const void*)w12126, "floridacity.js:43 function"},
{(const void*)w12159, "florida.js:46 function"},
{(const void*)w12183, "florida.js:89 function"},
{(const void*)w12262, "moonstamp.js:35 step2"},
{(const void*)w12263, "moonstamp.js:50 roofing"},
{(const void*)w12290, "moonstamp.js:76 crates"},
{(const void*)w12426, "mooncity.js:88 BENCH"},
{(const void*)w12439, "mooncity.js:127 PY"},
{(const void*)w12479, "moonlockview.js:12 spanIn"},
{(const void*)w12504, "moonlockview.js:64 ROOF2"},
{(const void*)w12663, "dream.js:6 S12"},
{(const void*)w12687, "japankit.js:15 wisteria"},
{(const void*)w12725, "japankit.js:82 function"},
{(const void*)w12833, "japansights.js:9 park3"},
{(const void*)w12844, "japansights.js:78 quay3"},
{(const void*)w12985, "japanlittles.js:73 frogs"},
{(const void*)w13016, "japanlittles.js:103 manju"},
{(const void*)w13018, "japanlittles.js:105 luckycat"},
{(const void*)w13069, "japancars.js:5 add8"},
{(const void*)w13073, "japancars.js:35 shop"},
{(const void*)w13161, "stamps.js:17 tools"},
{(const void*)w13302, "sites.js:40 wheels"},
{(const void*)w13339, "sites.js:92 tank"},
{(const void*)w13452, "mend.js:6 four"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)f13617, "moon.js:115 ro"}, {(const void*)w13617, "moon.js:115 ro"},
{(const void*)w13798, "form3.js:12 cross3"},
{(const void*)w13996, "scene.js:105 function"},
{(const void*)w14013, "scene.js:116 function"},
{(const void*)w14032, "scene.js:124 function"},
{(const void*)w14148, "scene.js:241 relight"},
{(const void*)w14191, "scene.js:302 back3"},
{(const void*)w14245, "sky.js:64 draw"},
{(const void*)f14246, "sky.js:65 map"},
{(const void*)w14268, "pen.js:28 lb"},
{(const void*)w14274, "pen.js:33 rear"},
{(const void*)w14399, "traffic.js:217 back"},
{(const void*)w14430, "traffic.js:264 nose"},
{(const void*)w14476, "traffic.js:324 back"},
{(const void*)w14497, "traffic.js:367 back"},
{(const void*)w14519, "traffic.js:419 lid"},
{(const void*)w14574, "traffic.js:504 back"},
{(const void*)w14649, "traffic.js:637 face"},
{(const void*)w14902, "street.js:90 dash"},
{(const void*)w14938, "street.js:422 draw"},
{(const void*)w15023, "icons.js:597 function"},
{(const void*)w15034, "tells.js:5 cell"},
{(const void*)w15060, "cars3.js:143 bonnet"},
{(const void*)w15079, "cars3.js:316 bonnet"},
{(const void*)w15140, "groupc.js:3 top"},
{(const void*)w15163, "groupc.js:169 front"},
{(const void*)w15208, "hoods.js:66 draw"},
{(const void*)w15345, "mirror.js:16 home"},
{(const void*)w15377, "ride.js:1 able"},
{(const void*)w15445, "moonview.js:99 function"},
{(const void*)w15483, "others.js:16 function"},
{(const void*)w15502, "others.js:52 function"},
{(const void*)w15518, "fall.js:17 function"},
{(const void*)w15606, "view.js:75 function"},
{(const void*)f15613, "view.js:87 one8"},
{(const void*)w15687, "room.js:52 ln"},
{(const void*)w15810, "cab.js:38 unlike"},
{(const void*)w15910, "scene.js:145 hop"},
{(const void*)w15943, "scene.js:260 function"},
{(const void*)w15996, "scene.js:478 doused"},
{(const void*)f16010, "scene.js:549 spin"},
{(const void*)w16033, "scene.js:609 arms"},
{(const void*)w16065, "crash.js:12 constructor"},
{(const void*)w16098, "crash.js:116 card"},
{(const void*)w16126, "ride.js:40 wide"},
{(const void*)w16153, "strip.js:16 skip"},
{(const void*)w16652, "surround.js:49 function"},
{(const void*)w16824, "surround.js:235 function"},
{(const void*)w16900, "station.js:107 C6"},
{(const void*)f16968, "station.js:226 filter"},
{(const void*)w17002, "announcer.js:23 function"},
{(const void*)w17024, "announcer.js:50 drop"},
{(const void*)g17028, "announcer.js:56 take3"}, {(const void*)w17028, "announcer.js:56 take3"},
{(const void*)w17192, "venue.js:27 wander"},
{(const void*)f17296, "venue.js:166 yo"},
{(const void*)w17398, "tour.js:87 horn"},
{(const void*)w17451, "tour.js:219 function"},
{(const void*)w17594, "story.js:124 none"},
{(const void*)w17612, "story.js:156 lines"},
{(const void*)w17670, "story.js:264 tease"},
{(const void*)w17695, "story.js:304 ask"},
{(const void*)w18015, "career.js:488 ok"},
{(const void*)w18113, "career.js:560 order"},
{(const void*)w18150, "career.js:596 scenelater"},
{(const void*)w18152, "career.js:598 function"},
{(const void*)w18226, "career.js:780 clampDial"},
{(const void*)w18280, "career.js:967 function"},
{(const void*)w18356, "career.js:1021 function"},
{(const void*)w18512, "shoprudy.js:68 function"},
{(const void*)w18575, "shopmarta.js:39 function"},
{(const void*)w18735, "shopollie.js:118 lidAt"},
{(const void*)w18783, "shopollie.js:183 at"},
{(const void*)w18847, "shopdrive.js:1 still"},
{(const void*)w18890, "shophome.js:5 S18"},
{(const void*)w19080, "shopshed.js:80 key"},
{(const void*)w19131, "shopshed.js:154 ghost"},
{(const void*)w19270, "shoplife.js:38 at"},
{(const void*)w19304, "shoplife.js:49 function"},
{(const void*)w19402, "shop.js:12 wideOf"},
{(const void*)w19481, "shop.js:92 function"},
{(const void*)w19536, "shopview.js:34 function"},
{(const void*)f19559, "shopdeal.js:16 low9"},
{(const void*)w19571, "shopdeal.js:43 back"},
{(const void*)w19623, "shopbig.js:57 function"},
{(const void*)w19630, "shopbig.js:60 function"},
{(const void*)w19696, "firstplaces.js:43 topAt"},
{(const void*)w19758, "firstplaces.js:155 all"},
{(const void*)w19856, "firstevening.js:173 note"},
{(const void*)w20056, "weekcard.js:95 function"},
{(const void*)w20117, "weekcard.js:135 function"},
{(const void*)w20157, "weekcard.js:161 function"},
{(const void*)w20245, "storyart.js:29 flagline"},
{(const void*)w20413, "storyart.js:135 live"},
{(const void*)w20431, "storyart.js:142 back"},
{(const void*)w20511, "storyart.js:188 function"},
{(const void*)w20625, "storyart.js:228 live"},
{(const void*)w20676, "storyview.js:43 function"},
{(const void*)w20774, "careerview.js:147 words"},
{(const void*)w20849, "careerview.js:238 back_"},
{(const void*)w20885, "careerview.js:259 function"},
{(const void*)w20944, "main.js:89 function"},
{(const void*)w21087, "main.js:304 function"},
{(const void*)w21105, "main.js:335 function"},
{(const void*)w21110, "main.js:344 function"},
{(const void*)w21222, "main.js:431 function"},
{(const void*)w21309, "main.js:500 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
