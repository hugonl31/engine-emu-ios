#include "game.hpp"
// function 8525
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7102 = truthy(c.fn->held_()[0]); const Value b_7101 = c.fn->held_()[1]; const Value a2_7100 = c.fn->held_()[2];  Value i_7103 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_250; ({ const Value t153[] = {get(i_7103, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7102 ? Value((({ Value t154 = get(i_7103, NM(7), SITE(97)); less(t154, add(b_7101, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7103, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7103, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7100) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7100, b_7101}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7103}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// dab 9794
Value f71(Value c2_7486, Value x_7487, Value y_7488, double rx_7489, Value ry_7490, Value paint4_7491, double a2_7492) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7492), Value(5.0)}; call(G.each_357, undefined, t652, uint32_t(2)); })}; call(paint4_7491, undefined, t651, uint32_t(1)); }); set(c2_7486, NM(25), t653, SITE(512)); t653; });
{ double e_7493 = 0.0;
for (; (e_7493 < 5.0); (e_7493 = (e_7493 + 1.0))) {
{
double k_7494 = (0.5 + (0.22 * e_7493));
(void)({ const Value t655 = c2_7486; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7486; ({ const Value t657[] = {x_7487, y_7488, Value((rx_7489 * k_7494)), Value((num(ry_7490) * k_7494)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7486; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// out10 9837
double f76(double u_7534, double foot8_7523, double soft9_7522, double ray_7528) { 
return (foot8_7523 + ((soft9_7522 * ray_7528) * u_7534));
}
// turn5 9877
double f82(Value o_7566, Value a2_7567, Value b_7568) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7567, 0.0); (num(t750) - num(element(o_7566, 0.0))); }); (t752 * ({ Value t751 = element(b_7568, 1.0); (num(t751) - num(element(o_7566, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7567, 1.0); (num(t753) - num(element(o_7566, 1.0))); }); (t755 * ({ Value t754 = element(b_7568, 0.0); (num(t754) - num(element(o_7566, 0.0))); })); })); });
}
// function 12173
Value w210(const Call& c) { (void)c;   const Value d_8662 = c.fn->held_()[0];  Value v_8686 = c[0]; 
return Value((num(v_8686) * (truthy(d_8662) ? 0.8 : 0.98)));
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
// r 15044
Value f257(double n3_9111, double k_9112, Value seed2_9096) { Globals& G = *now_; if (missing(k_9112)) k_9112 = 0.0; 
return ({ const Value t3674[] = {seed2_9096, Value(n3_9111), Value(k_9112)}; call(G.hash_224, undefined, t3674, uint32_t(3)); });
}
// gab 16873
Value f279(double a2_9234, double w2_9235, double H6_9236, double R3_9237, Value wall4_9238, Value roof4_9239, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3881 = walls2_9212; ({ const Value t3882[] = {listed({Value(a2_9234), Value(w2_9235), Value(H6_9236), Value(R3_9237)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9234), Value(0.0)}), listed({Value(a2_9234), Value(H6_9236)}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value((H6_9236 + R3_9237))}), listed({Value((a2_9234 + w2_9235)), Value(H6_9236)}), listed({Value((a2_9234 + w2_9235)), Value(0.0)})}); f277(t3883, f273(wall4_9238, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3884 = listed({listed({Value((a2_9234 - 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) + 0.5))}), listed({Value(((a2_9234 + w2_9235) + 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) - 0.8))})}); f277(t3884, f274(roof4_9239, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
}
// fuel 19270
Value w334(const Call& c) { (void)c;   const Value taken_9531 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value r_9490 = c.fn->held_()[2]; const Value c2_9488 = c.fn->held_()[3]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9530 = c.fn->held_()[5];  Value x2_9691 = c[0]; Value over21_9692 = c[1]; 
(void)({ const Value t4910 = taken_9531; ({ const Value t4911[] = {listed({Value((num(x2_9691) - 1100.0)), add(x2_9691, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9691, made(SHAPE(60), {f367(r_9490, get(c2_9488, NM(89), SITE(3065)), NAMES13_9425), TX(193), over21_9692, Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9490; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9488, items_9530);
return undefined;
}
// wished 19025
Value f378(Value c2_9843, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
Value p_9845 = f376(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420); Value pt_9846 = f379(p_9845, REG_9423); Value ct_9847 = f379(c2_9843, REG_9423); Value a2_9848 = (truthy(pt_9846) ? f377(f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(p_9845, REG_9423, seed2_9420)); Value b_9849 = (truthy(ct_9847) ? f377(f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(c2_9843, REG_9423, seed2_9420));
Value far7_9852 = (truthy(ct_9847) ? f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420) : (truthy(pt_9846) ? f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420) : c2_9843)); Value low9_9853 = ({ const Value t5068 = ({ const Value t5063 = f381(p_9845, REG_9423); truthy(t5063) ? t5063 : f381(c2_9843, REG_9423); }); truthy(t5068) ? t5068 : ({ const Value t5067 = ({ const Value t5064 = pt_9846; truthy(t5064) ? t5064 : ct_9847; }); !truthy(t5067) ? t5067 : ({ const Value t5066 = ({ const Value t5065 = f380(p_9845, REG_9423); truthy(t5065) ? t5065 : f380(c2_9843, REG_9423); }); truthy(t5066) ? t5066 : f380(far7_9852, REG_9423); }); }); });
if (truthy(low9_9853)) {
return Value((truthy(({ const Value t5074 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5075[] = {Value(function(w382, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5074, NM(55), SITE(3210), t5075, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5069[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3203)), get(c2_9843, NM(110), SITE(3204))}; call(G.hash_224, undefined, t5069, uint32_t(4)); })))) : (truthy(({ const Value t5072 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5073[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5072, NM(55), SITE(3209), t5073, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5070[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3205)), get(c2_9843, NM(110), SITE(3206))}; call(G.hash_224, undefined, t5070, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5071[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3207)), get(c2_9843, NM(110), SITE(3208))}; call(G.hash_224, undefined, t5071, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5076 = pt_9846; truthy(t5076) ? t5076 : ct_9847; }))) {
return ({ const Value t5077[] = {a2_9848, b_9849, Value((truthy(pt_9846) ? 0.53 : 0.47))}; call(G.mix3_221, undefined, t5077, uint32_t(3)); });
}
return Value((({ Value t5080 = get(p_9845, NM(89), SITE(3214)); equal(t5080, get(c2_9843, NM(89), SITE(3215))); }) ? (num(add(a2_9848, b_9849)) / 2.0) : (Jmin(num(a2_9848), num(b_9849)) + ({ double t5079 = std::fabs((num(a2_9848) - num(b_9849))); (t5079 * num(({ const Value t5078 = get((less(a2_9848, b_9849, 1) ? element(REG_9423->v, get(p_9845, NM(89), SITE(3211))) : element(REG_9423->v, get(c2_9843, NM(89), SITE(3212)))), NM(499), SITE(3213)); !t5078.none() ? t5078 : Value(0.42); }))); }))));
}
Value w378(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f378(c[0], seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); }
// function 26710
Value w679(const Call& c) { (void)c;   const Value face4_11140 = c.fn->held_()[0]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11072 = c.fn->held_()[2];   
if (!truthy(face4_11140)) {
(void)({ const Value t9138 = c2_11066->v; ({ const Value t9139[] = {get(q2_11072, NM(200), SITE(5923))}; invoke(t9138, NM(163), SITE(5924), t9139, uint32_t(1)); }); });
}
return undefined;
}
// function 28356
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11749 = c.fn->held_()[0]; Box* A3_11763 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11744 = c.fn->held_()[2]; Box* c2_11739 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11747 = c.fn->held_()[4]; const Value close3_11750 = c.fn->held_()[5];   
if (truthy(fine_11749)) {
{
(void)({ Value t11174 = c2_11739->v; ({ const double t11173 = ({ Value t11172 = A3_11763->v; (num(t11172) * num(get(K_11744, NM(187), SITE(7133)))); }); set(t11174, NM(45), Value(t11173), SITE(7134)); t11173; }); });
(void)({ Value t11176 = c2_11739->v; ({ const Value t11175 = get(K_11744, NM(48), SITE(7135)); set(t11176, NM(158), t11175, SITE(7136)); t11175; }); });
(void)({ Value t11178 = c2_11739->v; ({ const double t11177 = (num(get(K_11744, NM(831), SITE(7137))) * 2.0); set(t11178, NM(162), Value(t11177), SITE(7138)); t11177; }); });
(void)({ const Value t11179 = c2_11739->v; ({ const Value t11180[] = {get(G.IG_942, NM(96), SITE(7139))}; invoke(t11179, NM(163), SITE(7140), t11180, uint32_t(1)); }); });
(void)({ Value t11182 = c2_11739->v; ({ const Value t11181 = A3_11763->v; set(t11182, NM(45), t11181, SITE(7141)); t11181; }); });
(void)({ Value t11185 = c2_11739->v; ({ const Value t11184 = ({ const Value t11183[] = {base10_11747, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11183, uint32_t(3)); }); set(t11185, NM(25), t11184, SITE(7142)); t11184; }); });
(void)({ const Value t11186 = c2_11739->v; ({ const Value t11187[] = {get(G.IG_942, NM(812), SITE(7143))}; invoke(t11186, NM(161), SITE(7144), t11187, uint32_t(1)); }); });
}
}
(void)({ const Value t11188 = base10_11747; set(c2_11739->v, NM(25), t11188, SITE(7145)); t11188; });
(void)({ const Value t11189 = c2_11739->v; ({ const Value t11190[] = {get(G.IG_942, NM(96), SITE(7146))}; invoke(t11189, NM(161), SITE(7147), t11190, uint32_t(1)); }); });
if (truthy(fine_11749)) {
{
(void)({ Value t11193 = c2_11739->v; ({ const Value t11192 = ({ const Value t11191[] = {base10_11747, TX(601), Value(0.5)}; call(G.blend3_880, undefined, t11191, uint32_t(3)); }); set(t11193, NM(25), t11192, SITE(7148)); t11192; }); });
(void)({ const Value t11194 = c2_11739->v; ({ const Value t11195[] = {get(G.IG_942, NM(838), SITE(7149))}; invoke(t11194, NM(161), SITE(7150), t11195, uint32_t(1)); }); });
(void)({ Value t11198 = c2_11739->v; ({ const Value t11197 = ({ const Value t11196[] = {base10_11747, TX(601), Value(0.24)}; call(G.blend3_880, undefined, t11196, uint32_t(3)); }); set(t11198, NM(25), t11197, SITE(7151)); t11197; }); });
(void)({ const Value t11199 = c2_11739->v; ({ const Value t11200[] = {get(G.IG_942, NM(839), SITE(7152))}; invoke(t11199, NM(161), SITE(7153), t11200, uint32_t(1)); }); });
Value g_11791 = ({ const Value t11201 = c2_11739->v; ({ const Value t11202[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11201, NM(265), SITE(7154), t11202, uint32_t(4)); }); });
(void)({ const Value t11203 = g_11791; ({ const Value t11204[] = {Value(0.0), TX(602)}; invoke(t11203, NM(43), SITE(7155), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11791; ({ const Value t11206[] = {Value(0.35), TX(500)}; invoke(t11205, NM(43), SITE(7156), t11206, uint32_t(2)); }); });
(void)({ const Value t11207 = g_11791; ({ const Value t11208[] = {Value(1.0), TX(603)}; invoke(t11207, NM(43), SITE(7157), t11208, uint32_t(2)); }); });
(void)({ const Value t11209 = g_11791; set(c2_11739->v, NM(25), t11209, SITE(7158)); t11209; });
(void)({ const Value t11210 = c2_11739->v; ({ const Value t11211[] = {get(G.IG_942, NM(96), SITE(7159))}; invoke(t11210, NM(161), SITE(7160), t11211, uint32_t(1)); }); });
}
}
if (truthy(close3_11750)) {
{
(void)({ const Value t11212 = c2_11739->v; invoke(t11212, NM(159), SITE(7161), nullptr, uint32_t(0)); });
{ double i_11792 = 0.0;
for (; (i_11792 < 46.0); (i_11792 = (i_11792 + 1.0))) {
{
double X_11793 = (0.16 - (0.5 * num(({ const Value t11214[] = {Value(i_11792), Value(3.0)}; call(G.hash_224, undefined, t11214, uint32_t(2)); })))); Value Y_11794 = ({ const Value t11215[] = {Value(0.07), Value((num(({ const Value t11216[] = {G.TOP2_938, Value(X_11793)}; call(G.at2_940, undefined, t11216, uint32_t(2)); })) - 0.035)), ({ const Value t11217[] = {Value(i_11792), Value(4.0)}; call(G.hash_224, undefined, t11217, uint32_t(2)); })}; call(G.mix3_221, undefined, t11215, uint32_t(3)); });
(void)({ const Value t11218 = c2_11739->v; ({ const Value t11219[] = {Value(X_11793), Y_11794}; invoke(t11218, NM(166), SITE(7162), t11219, uint32_t(2)); }); });
(void)({ const Value t11220 = c2_11739->v; ({ const Value t11221[] = {Value((X_11793 - 0.008)), Value((num(Y_11794) - 0.002))}; invoke(t11220, NM(165), SITE(7163), t11221, uint32_t(2)); }); });
}
} }
(void)({ const Value t11222 = K_11744; ({ const Value t11223[] = {TX(604), Value(0.008)}; invoke(t11222, NM(307), SITE(7164), t11223, uint32_t(2)); }); });
}
}
return undefined;
}
// legs 28483
Value f733(double d_11854, Value c2_11808, bool go4_11823, Value B12_11832, Value fr_11834, Value tall2_11826, Value eat_11821, double f3_11824, double big3_11825) { Globals& G = *now_; 
(void)({ const Value t11393 = c2_11808; invoke(t11393, NM(159), SITE(7257), nullptr, uint32_t(0)); });
double e_11855 = ((d_11854 == 1.0) ? 0.035 : 0.0);
if (go4_11823) {
{
Value h4_11856 = f732((truthy(e_11855) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11824, big3_11825); Value a2_11857 = f732((truthy(e_11855) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11824, big3_11825); Value hip_11858 = listed({add(add(({ const Value t11394[] = {element(element(B12_11832, 2.0), 0.0), element(element(B12_11832, 4.0), 0.0), Value(0.42)}; call(G.mix3_221, undefined, t11394, uint32_t(3)); }), Value(0.02)), Value((e_11855 * 0.5))), Value((num(element(element(B12_11832, 2.0), 1.0)) - 0.035))}); Value sh3_11859 = listed({Value(((num(element(fr_11834, 0.0)) - 0.06) + (e_11855 * 0.5))), Value((num(element(fr_11834, 1.0)) - 0.06))}); Value toe_11860 = listed({({ Value t11395 = add(element(hip_11858, 0.0), Value(0.02)); add(t11395, element(h4_11856, 0.0)); }), add(Value(0.012), element(h4_11856, 1.0))}); double up6_11861 = (less(element(h4_11856, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11856, 2.0)))) : (Jpow(num(element(h4_11856, 2.0)), 1.5) * 1.15)); Value hk_11862 = listed({Value(({ Value t11397 = element(toe_11860, 0.0); (num(t11397) - (num(({ const Value t11396[] = {Value(up6_11861)}; call(G.cos4_919, undefined, t11396, uint32_t(1)); })) * 0.125)); })), add(({ Value t11399 = element(toe_11860, 1.0); add(t11399, Value((num(({ const Value t11398[] = {Value(up6_11861)}; call(G.sin4_918, undefined, t11398, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11863 = ({ const Value t11400[] = {element(hip_11858, 0.0), element(hip_11858, 1.0), element(hk_11862, 0.0), element(hk_11862, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_898, undefined, t11400, uint32_t(7)); });
(void)({ Value t11403 = listed({hip_11858, listed({({ const Value t11401[] = {element(hip_11858, 0.0), element(kn_11863, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11401, uint32_t(3)); }), ({ const Value t11402[] = {element(hip_11858, 1.0), element(kn_11863, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11402, uint32_t(3)); })}), kn_11863}); f652(c2_11808, t11403, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t11406 = listed({kn_11863, listed({({ const Value t11404[] = {element(kn_11863, 0.0), element(hk_11862, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11404, uint32_t(3)); }), ({ const Value t11405[] = {element(kn_11863, 1.0), element(hk_11862, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11405, uint32_t(3)); })}), hk_11862}); f652(c2_11808, t11406, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t11409 = listed({hk_11862, listed({({ const Value t11407[] = {element(hk_11862, 0.0), element(toe_11860, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11407, uint32_t(3)); }), ({ const Value t11408[] = {element(hk_11862, 1.0), element(toe_11860, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11408, uint32_t(3)); })}), toe_11860}); f652(c2_11808, t11409, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11864 = listed({({ Value t11410 = add(element(sh3_11859, 0.0), Value(0.02)); add(t11410, element(a2_11857, 0.0)); }), add(Value(0.012), element(a2_11857, 1.0))}); Value el2_11865 = ({ const Value t11411[] = {element(sh3_11859, 0.0), element(sh3_11859, 1.0), element(paw_11864, 0.0), element(paw_11864, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11857, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_898, undefined, t11411, uint32_t(7)); });
(void)({ Value t11414 = listed({sh3_11859, el2_11865, listed({({ const Value t11412[] = {element(el2_11865, 0.0), element(paw_11864, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t11412, uint32_t(3)); }), ({ const Value t11413[] = {element(el2_11865, 1.0), element(paw_11864, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t11413, uint32_t(3)); })}), paw_11864}); f652(c2_11808, t11414, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11854 == 2.0)) {
(void)({ Value t11415 = listed({listed({Value(((-0.2) + e_11855)), Value(0.022)}), listed({Value(((-0.12) + e_11855)), Value(0.02)}), listed({Value((((-0.02) + e_11855) - (0.02 * num(tall2_11826)))), Value(0.013)})}); f652(c2_11808, t11415, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11854 == 0.0)) {
return undefined;
}
if (less(tall2_11826, Value(0.98), 0)) {
{
Value k_11866 = tall2_11826; Value a2_11867 = listed({add(({ const Value t11416[] = {Value(0.115), Value(0.06), k_11866}; call(G.mix3_221, undefined, t11416, uint32_t(3)); }), Value(e_11855)), Value(({ Value t11418 = ({ const Value t11417[] = {Value(0.17), Value(0.3), k_11866}; call(G.mix3_221, undefined, t11417, uint32_t(3)); }); (num(t11418) - (0.05 * num(eat_11821))); }))}); Value w_11868 = listed({add(({ const Value t11419[] = {Value(0.135), Value(0.1), k_11866}; call(G.mix3_221, undefined, t11419, uint32_t(3)); }), Value(e_11855)), Value(({ Value t11421 = ({ const Value t11420[] = {Value(0.08), Value(0.235), k_11866}; call(G.mix3_221, undefined, t11420, uint32_t(3)); }); (num(t11421) - (0.03 * num(eat_11821))); }))}); Value p_11869 = listed({add(({ const Value t11422[] = {Value(0.15), Value(0.118), k_11866}; call(G.mix3_221, undefined, t11422, uint32_t(3)); }), Value(e_11855)), ({ const Value t11423[] = {Value(0.013), Value(0.2), k_11866}; call(G.mix3_221, undefined, t11423, uint32_t(3)); })});
(void)({ Value t11424 = listed({a2_11867, w_11868, p_11869}); f652(c2_11808, t11424, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t11425 = listed({listed({Value((0.055 + e_11855)), Value(0.3)}), listed({Value((0.1 + e_11855)), Value(0.235)}), listed({Value((0.118 + e_11855)), Value(0.2)})}); f652(c2_11808, t11425, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 29872
Value w777(const Call& c) { (void)c;     Value v_12221 = c[0]; 
return Value((num(v_12221) * 0.8));
}
// trace3 30106
Value f799(Value z_12355, Value back5_12356, double n3_12344, Value XS_12343, Value c2_12330, Value PX_12335, Value PY_12336, Value world_12331) { 
{ double q2_12357 = 0.0;
for (; (q2_12357 <= n3_12344); (q2_12357 = (q2_12357 + 1.0))) {
{
Value X_12358 = element(XS_12343, (truthy(back5_12356) ? (n3_12344 - q2_12357) : q2_12357)); Value Z6_12359 = ({ const Value t12706[] = {X_12358}; call(z_12355, undefined, t12706, uint32_t(1)); });
(void)({ const Value t12707 = c2_12330; ({ const Value t12708[] = {({ const Value t12709[] = {X_12358, Z6_12359}; call(PX_12335, undefined, t12709, uint32_t(2)); }), ({ const Value t12710[] = {({ const Value t12711 = world_12331; ({ const Value t12712[] = {X_12358}; invoke(t12711, NM(40), SITE(8148), t12712, uint32_t(1)); }); }), Z6_12359}; call(PY_12336, undefined, t12710, uint32_t(2)); })}; invoke(t12707, NM(165), SITE(8149), t12708, uint32_t(2)); }); });
}
} }
return undefined;
}
// tint4 30828
Value f838(Value q2_12563, Value K_12539) { Globals& G = *now_; 
return ({ const Value t13112 = K_12539; ({ const Value t13113[] = {({ const Value t13114 = K_12539; ({ const Value t13115[] = {({ const Value t13116 = K_12539; ({ const Value t13117[] = {({ const Value t13118 = get(K_12539, NM(171), SITE(8425)); ({ const Value t13119[] = {({ const Value t13120[] = {q2_12563}; call(G.hx3_1054, undefined, t13120, uint32_t(1)); })}; invoke(t13118, NM(267), SITE(8426), t13119, uint32_t(1)); }); }), get(get(K_12539, NM(171), SITE(8427)), NM(78), SITE(8428)), Value((0.25 * num(get(get(K_12539, NM(171), SITE(8429)), NM(203), SITE(8430)))))}; invoke(t13116, NM(234), SITE(8431), t13117, uint32_t(3)); }); }), ({ const Value t13121[] = {({ const Value t13122[] = {q2_12563}; call(G.hx3_1054, undefined, t13122, uint32_t(1)); })}; call(G.lampOn_1057, undefined, t13121, uint32_t(1)); }), Value((0.8 * num(get(get(K_12539, NM(171), SITE(8432)), NM(203), SITE(8433)))))}; invoke(t13114, NM(234), SITE(8434), t13115, uint32_t(3)); }); })}; invoke(t13112, NM(233), SITE(8435), t13113, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12539 = c.fn->held_()[0]; return Value(f838(c[0], K_12539)); }
// function 30942
Value w856(const Call& c) { (void)c;   const Value i_12621 = c.fn->held_()[0]; const Value ink_12629 = c.fn->held_()[1]; const Value z_12647 = c.fn->held_()[2];  Value K2_12658 = c[0]; 
return ({ const Value t13304 = f807(K2_12658, i_12621, ink_12629, undefined); ({ const Value t13305[] = {z_12647}; call(t13304, undefined, t13305, uint32_t(1)); }); });
}
// function 31632
Value w929(const Call& c) { (void)c;     Value a2_12930 = c[0]; 
return ({ const Value t14393 = get(a2_12930, NM(936), SITE(9149)); truthy(t14393) ? t14393 : get(a2_12930, NM(928), SITE(9150)); });
}
// function 31799
Value w963(const Call& c) { (void)c;   const Value S37_12992 = c.fn->held_()[0];  Value a2_12994 = c[0]; Value i_12995 = c[1]; 
return ({ const Value t14757 = a2_12994; ({ const Value t14758[] = {add(Value((num(get(S37_12992, NM(7), SITE(9390))) - 1.0)), i_12995), get(S37_12992, NM(108), SITE(9391))}; invoke(t14757, NM(918), SITE(9392), t14758, uint32_t(2)); }); });
}
// n 31892
Value w979(const Call& c) { (void)c;     Value S37_13024 = c[0]; 
return ({ const Value t14972 = S37_13024; ({ const Value t14973[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14972, NM(919), SITE(9531), t14973, uint32_t(4)); }); });
}
// function 32184
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13129 = c[0]; 
Value c2_13130 = ({ const Value t15572 = S37_13129; ({ const Value t15573[] = {TX(1006), get(S37_13129, NM(7), SITE(9967)), add(get(S37_13129, NM(108), SITE(9968)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15572, NM(927), SITE(9969), t15573, uint32_t(4)); }); }); Value a2_13131 = ({ const Value t15574 = S37_13129; ({ const Value t15575[] = {TX(907), TX(687)}; invoke(t15574, NM(920), SITE(9970), t15575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15576 = a2_13131; ({ const Value t15577[] = {get(S37_13129, NM(7), SITE(9971)), get(S37_13129, NM(108), SITE(9972))}; invoke(t15576, NM(918), SITE(9973), t15577, uint32_t(2)); }); })});
(void)({ const double t15578 = 1.0; set(a2_13131, NM(114), Value(t15578), SITE(9974)); t15578; });
(void)({ const Value t15579 = TX(1011); set(a2_13131, NM(458), t15579, SITE(9975)); t15579; });
(void)({ const Value t15580 = S37_13129; ({ const Value t15581[] = {TX(1007), Value((-24.0)), a2_13131}; invoke(t15580, NM(902), SITE(9976), t15581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15582 = a2_13131; ({ const Value t15583[] = {TX(1011), ({ const Value t15584 = S37_13129; ({ const Value t15585[] = {Value(15.0), Value(30.0)}; invoke(t15584, NM(115), SITE(9977), t15585, uint32_t(2)); }); })}; invoke(t15582, NM(922), SITE(9978), t15583, uint32_t(2)); }); })});
if (truthy(({ const Value t15588 = get(get(S37_13129, NM(939), SITE(9979)), NM(787), SITE(9980)); truthy(t15588) ? t15588 : ({ const Value t15586 = S37_13129; ({ const Value t15587[] = {Value(0.4)}; invoke(t15586, NM(221), SITE(9981), t15587, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15589 = S37_13129; ({ const Value t15590[] = {TX(986), Value((-22.0)), a2_13131}; invoke(t15589, NM(902), SITE(9982), t15590, uint32_t(3)); }); });
(void)({ const double t15591 = 0.0; set(a2_13131, NM(458), Value(t15591), SITE(9983)); t15591; });
(void)(co_await Each{({ const Value t15592 = a2_13131; ({ const Value t15593[] = {TX(950), Value(1.0)}; invoke(t15592, NM(922), SITE(9984), t15593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_13131; ({ const Value t15595[] = {TX(1025), Value(2.0)}; invoke(t15594, NM(922), SITE(9985), t15595, uint32_t(2)); }); })});
}
}
(void)({ const double t15596 = 0.0; set(a2_13131, NM(458), Value(t15596), SITE(9986)); t15596; });
(void)(co_await Each{({ const Value t15597 = a2_13131; ({ const Value t15598[] = {TX(730), Value(3.0)}; invoke(t15597, NM(922), SITE(9987), t15598, uint32_t(2)); }); })});
(void)({ const bool t15599 = true; set(c2_13130, NM(928), Value(t15599), SITE(9988)); t15599; });
(void)(co_await Each{({ const Value t15600 = a2_13131; invoke(t15600, NM(447), SITE(9989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 32616
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13273 = c[0]; Value c2_13274 = c[1]; Value l_13275 = c[2]; Value v_13276 = c[3]; 
(void)(co_await Each{({ const Value t16505 = S37_13273; ({ Arr* t16506 = array(2); spread(t16506, ({ const Value t16507 = l_13275; ({ const Value t16508[] = {Value(function(w1098, "", 2, {S37_13273, v_13276}, 2))}; invoke(t16507, NM(16), SITE(10585), t16508, uint32_t(1)); }); })); t16506->push(({ const Value t16509 = Value(function(w1100, "", 0, {c2_13274, v_13276}, 0)); call(t16509, undefined, nullptr, uint32_t(0)); })); const Value t16506r = invoke(t16505, NM(270), SITE(10586), t16506->a, uint32_t(t16506->n)); keep(t16506); t16506r; }); })});
(void)({ const Value t16510 = S37_13273; ({ const Value t16511[] = {TX(1066), Value((-12.0)), v_13276}; invoke(t16510, NM(902), SITE(10587), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = c2_13274; ({ const Value t16513[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16512, NM(922), SITE(10588), t16513, uint32_t(3)); }); })});
(void)({ const Value t16514 = S37_13273; ({ const Value t16515[] = {TX(1067), Value((-18.0)), c2_13274}; invoke(t16514, NM(902), SITE(10589), t16515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16516 = v_13276; ({ const Value t16517[] = {c2_13274, Value(0.2)}; invoke(t16516, NM(931), SITE(10590), t16517, uint32_t(2)); }); })});
(void)({ const Value t16518 = v_13276; invoke(t16518, NM(932), SITE(10591), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16519 = S37_13273; ({ const Value t16520[] = {Value(1.4)}; invoke(t16519, NM(856), SITE(10592), t16520, uint32_t(1)); }); })});
if (!truthy(get(v_13276, NM(72), SITE(10593)))) {
(void)({ const Value t16522 = ({ const Value t16521[] = {S37_13273, TX(1062), v_13276, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16521, uint32_t(4)); }); set(v_13276, NM(72), t16522, SITE(10594)); t16522; });
}
(void)({ const Value t16523 = S37_13273; ({ const Value t16524[] = {TX(737), Value((-12.0)), v_13276}; invoke(t16523, NM(902), SITE(10595), t16524, uint32_t(3)); }); });
(void)({ const Value t16525 = v_13276; invoke(t16525, NM(933), SITE(10596), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32878
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13355 = c[0]; 
Value v_13356 = (co_await Each{({ const Value t17176 = S37_13355; ({ const Value t17177[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17176, NM(930), SITE(11002), t17177, uint32_t(1)); }); })});
if (!truthy(v_13356)) {
co_return undefined;
}
Value a2_13357 = ({ const Value t17178 = v_13356; ({ const Value t17179[] = {TX(684)}; invoke(t17178, NM(924), SITE(11003), t17179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17180 = a2_13357; ({ const Value t17181[] = {({ const Value t17182 = S37_13355; ({ const Value t17183[] = {Value(8.0), Value(14.0)}; invoke(t17182, NM(115), SITE(11004), t17183, uint32_t(2)); }); })}; invoke(t17180, NM(360), SITE(11005), t17181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17184 = a2_13357; ({ const Value t17185[] = {add(get(v_13356, NM(7), SITE(11006)), Value(0.3)), get(v_13356, NM(84), SITE(11007))}; invoke(t17184, NM(918), SITE(11008), t17185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17186 = a2_13357; ({ const Value t17187[] = {TX(927), Value(2.0)}; invoke(t17186, NM(922), SITE(11009), t17187, uint32_t(2)); }); })});
(void)({ const Value t17188 = S37_13355; ({ const Value t17189[] = {TX(984), Value((-18.0)), a2_13357}; invoke(t17188, NM(902), SITE(11010), t17189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17190 = a2_13357; ({ const Value t17191[] = {TX(988), Value(2.0)}; invoke(t17190, NM(922), SITE(11011), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13357; ({ const Value t17193[] = {TX(926), Value(2.0)}; invoke(t17192, NM(922), SITE(11012), t17193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17194 = a2_13357; ({ const Value t17195[] = {TX(180), Value(3.0)}; invoke(t17194, NM(922), SITE(11013), t17195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17196 = a2_13357; ({ const Value t17197[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17196, NM(922), SITE(11014), t17197, uint32_t(3)); }); })});
Value b_13358 = ({ const Value t17198 = S37_13355; ({ const Value t17199[] = {TX(987), ({ const Value t17200 = S37_13355; ({ const Value t17201[] = {TX(12), TX(9)}; invoke(t17200, NM(919), SITE(11015), t17201, uint32_t(2)); }); })}; invoke(t17198, NM(920), SITE(11016), t17199, uint32_t(2)); }); });
(void)({ const Value t17202 = TX(1126); set(b_13358, NM(57), t17202, SITE(11017)); t17202; });
(void)(co_await Each{({ const Value t17203 = b_13358; ({ const Value t17204[] = {add(get(v_13356, NM(7), SITE(11018)), Value(1.2)), get(v_13356, NM(84), SITE(11019))}; invoke(t17203, NM(918), SITE(11020), t17204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17205 = S37_13355; ({ const Value t17206[] = {({ const Value t17207 = b_13358; ({ const Value t17208[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17207, NM(922), SITE(11021), t17208, uint32_t(3)); }); }), ({ const Value t17209 = a2_13357; ({ const Value t17210[] = {TX(780), Value(7.0)}; invoke(t17209, NM(922), SITE(11022), t17210, uint32_t(2)); }); })}; invoke(t17205, NM(270), SITE(11023), t17206, uint32_t(2)); }); })});
(void)({ const Value t17211 = S37_13355; ({ const Value t17212[] = {TX(1127), Value((-14.0)), v_13356}; invoke(t17211, NM(902), SITE(11024), t17212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17213 = S37_13355; ({ const Value t17214[] = {({ const Value t17215 = a2_13357; ({ const Value t17216[] = {TX(791), Value(2.0)}; invoke(t17215, NM(922), SITE(11025), t17216, uint32_t(2)); }); }), ({ const Value t17217 = b_13358; ({ const Value t17218[] = {TX(816), Value(2.0)}; invoke(t17217, NM(922), SITE(11026), t17218, uint32_t(2)); }); })}; invoke(t17213, NM(270), SITE(11027), t17214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17219 = S37_13355; ({ const Value t17220[] = {({ const Value t17221 = a2_13357; ({ const Value t17222[] = {TX(1111), Value(1.6)}; invoke(t17221, NM(922), SITE(11028), t17222, uint32_t(2)); }); }), ({ const Value t17223 = b_13358; ({ const Value t17224[] = {TX(1111), Value(1.6)}; invoke(t17223, NM(922), SITE(11029), t17224, uint32_t(2)); }); })}; invoke(t17219, NM(270), SITE(11030), t17220, uint32_t(2)); }); })});
(void)({ const Value t17225 = S37_13355; ({ const Value t17226[] = {({ const Value t17227 = b_13358; invoke(t17227, NM(924), SITE(11031), nullptr, uint32_t(0)); })}; invoke(t17225, NM(317), SITE(11032), t17226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17228 = v_13356; ({ const Value t17229[] = {a2_13357}; invoke(t17228, NM(931), SITE(11033), t17229, uint32_t(1)); }); })});
(void)({ const Value t17230 = v_13356; invoke(t17230, NM(932), SITE(11034), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17231 = S37_13355; ({ const Value t17232[] = {Value(1.4)}; invoke(t17231, NM(856), SITE(11035), t17232, uint32_t(1)); }); })});
(void)({ const Value t17233 = v_13356; invoke(t17233, NM(933), SITE(11036), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32958
Value w1139(const Call& c) { (void)c;     Value a2_13377 = c[0]; 
(void)({ const Value t17370 = TX(470); set(a2_13377, NM(113), t17370, SITE(11138)); t17370; });
(void)({ const Value t17371 = TX(470); set(a2_13377, NM(458), t17371, SITE(11139)); t17371; });
return undefined;
}
// function 33458
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13488 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1]; const Value S37_13485 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18393 = h4_13488; ({ const Value t18394[] = {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11854)), 0.0)) - 4.0)) : add(element(get(S37_13485, NM(322), SITE(11855)), 1.0), Value(4.0))), get(S37_13485, NM(108), SITE(11856)), made(SHAPE(181), {Value(4.4)})}; invoke(t18393, NM(918), SITE(11857), t18394, uint32_t(3)); }); })});
(void)({ const bool t18395 = true; set(h4_13488, NM(928), Value(t18395), SITE(11858)); t18395; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34251
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13727 = c[0]; 
Value l_13728 = ({ const Value t19964 = listed({Value(0.0), Value(1.0)}); ({ const Value t19965[] = {Value(function(w1290, "", 1, {S37_13727}, 2))}; invoke(t19964, NM(16), SITE(12897), t19965, uint32_t(1)); }); }); Value b_13729 = ({ const Value t19966 = l_13728; ({ const Value t19967[] = {Value(function(w1291, "", 2, {S37_13727}, 2))}; invoke(t19966, NM(16), SITE(12898), t19967, uint32_t(1)); }); });
Box* on13_13730 = box(Value(true));
(void)({ const Value t19968 = S37_13727; ({ const Value t19969[] = {({ const Value t19970 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13730), 0), l_13728, b_13729}, 0)); call(t19970, undefined, nullptr, uint32_t(0)); })}; invoke(t19968, NM(317), SITE(12899), t19969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = S37_13727; ({ Arr* t19972 = array(1); spread(t19972, ({ const Value t19973 = l_13728; ({ const Value t19974[] = {Value(function(w1294, "", 2, {S37_13727}, 2))}; invoke(t19973, NM(16), SITE(12900), t19974, uint32_t(1)); }); })); const Value t19972r = invoke(t19971, NM(270), SITE(12901), t19972->a, uint32_t(t19972->n)); keep(t19972); t19972r; }); })});
(void)(on13_13730->v = Value(false));
(void)(co_await Each{({ const Value t19975 = S37_13727; ({ const Value t19976[] = {({ const Value t19977 = element(l_13728, 0.0); ({ const Value t19978[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19977, NM(922), SITE(12902), t19978, uint32_t(3)); }); }), ({ const Value t19979 = element(l_13728, 1.0); ({ const Value t19980[] = {TX(730), Value(6.0)}; invoke(t19979, NM(922), SITE(12903), t19980, uint32_t(2)); }); })}; invoke(t19975, NM(270), SITE(12904), t19976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = S37_13727; ({ const Value t19982[] = {({ const Value t19983 = element(l_13728, 0.0); ({ const Value t19984[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19983, NM(922), SITE(12905), t19984, uint32_t(3)); }); }), ({ const Value t19985 = element(l_13728, 1.0); ({ const Value t19986[] = {TX(1054), Value(9.0)}; invoke(t19985, NM(922), SITE(12906), t19986, uint32_t(2)); }); })}; invoke(t19981, NM(270), SITE(12907), t19982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19987[] = {S37_13727, element(l_13728, 0.0), element(l_13728, 1.0), Value(10.0)}; call(G.chat_6073, undefined, t19987, uint32_t(4)); })});
(void)(on13_13730->v = Value(true));
(void)({ const Value t19988 = S37_13727; ({ const Value t19989[] = {({ const Value t19990 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13730), 0), l_13728, b_13729}, 0)); call(t19990, undefined, nullptr, uint32_t(0)); })}; invoke(t19988, NM(317), SITE(12908), t19989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19991 = S37_13727; ({ Arr* t19992 = array(1); spread(t19992, ({ const Value t19993 = l_13728; ({ const Value t19994[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19993, NM(16), SITE(12909), t19994, uint32_t(1)); }); })); const Value t19992r = invoke(t19991, NM(270), SITE(12910), t19992->a, uint32_t(t19992->n)); keep(t19992); t19992r; }); })});
(void)(on13_13730->v = Value(false));
(void)({ const Value t19995 = b_13729; ({ const Value t19996[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19995, NM(21), SITE(12911), t19996, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36411
Value w1400(const Call& c) { (void)c;     Value a2_14116 = c[0]; 
return ({ const Value t22388 = a2_14116; ({ const Value t22389[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22388, NM(922), SITE(14460), t22389, uint32_t(3)); }); });
}
// function 36509
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
Value v_14154 = ({ const Value t22626 = S37_14153; ({ const Value t22627[] = {({ Obj* t22628 = object(4); copyInto(t22628, ({ const Value t22629 = S37_14153; ({ const Value t22630[] = {TX(672)}; invoke(t22629, NM(909), SITE(14619), t22630, uint32_t(1)); }); })); t22628->put(NM(143), Value(0.0)); t22628->put(NM(139), Value(0.0)); t22628->put(NM(142), Value(0.0)); Value{t22628}; }), TX(9)}; invoke(t22626, NM(920), SITE(14620), t22627, uint32_t(2)); }); });
(void)({ const double t22631 = 0.82; set(v_14154, NM(135), Value(t22631), SITE(14621)); t22631; });
(void)({ const double t22632 = 1.0; set(v_14154, NM(970), Value(t22632), SITE(14622)); t22632; });
(void)(co_await Each{({ const Value t22633 = v_14154; ({ const Value t22634[] = {add(get(S37_14153, NM(7), SITE(14623)), Value(1.6)), get(S37_14153, NM(108), SITE(14624)), made(SHAPE(181), {Value(0.5)})}; invoke(t22633, NM(918), SITE(14625), t22634, uint32_t(3)); }); })});
(void)({ const double t22635 = (-1.0); set(v_14154, NM(114), Value(t22635), SITE(14626)); t22635; });
Value a2_14155 = ({ const Value t22636 = S37_14153; ({ const Value t22637[] = {TX(679), TX(12), Value(14.1)}; invoke(t22636, NM(920), SITE(14627), t22637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22638 = S37_14153; ({ const Value t22639[] = {({ const Value t22640 = v_14154; ({ const Value t22641[] = {TX(61), Value(9.0)}; invoke(t22640, NM(922), SITE(14628), t22641, uint32_t(2)); }); }), ({ const Value t22642 = a2_14155; ({ const Value t22643[] = {Value((num(get(S37_14153, NM(7), SITE(14629))) - 3.0)), Value(14.1), G.slow3_1135}; invoke(t22642, NM(918), SITE(14630), t22643, uint32_t(3)); }); })}; invoke(t22638, NM(270), SITE(14631), t22639, uint32_t(2)); }); })});
(void)({ const double t22644 = 1.0; set(a2_14155, NM(114), Value(t22644), SITE(14632)); t22644; });
(void)(co_await Each{({ const Value t22645 = a2_14155; ({ const Value t22646[] = {TX(926), Value(1.6)}; invoke(t22645, NM(922), SITE(14633), t22646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22647 = S37_14153; ({ const Value t22648[] = {({ const Value t22649 = v_14154; ({ const Value t22650[] = {TX(790), Value(2.6)}; invoke(t22649, NM(922), SITE(14634), t22650, uint32_t(2)); }); }), ({ const Value t22651 = a2_14155; ({ const Value t22652[] = {TX(60), Value(3.0)}; invoke(t22651, NM(922), SITE(14635), t22652, uint32_t(2)); }); })}; invoke(t22647, NM(270), SITE(14636), t22648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14155; ({ const Value t22654[] = {TX(959), Value(2.4)}; invoke(t22653, NM(922), SITE(14637), t22654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22655 = v_14154; ({ const Value t22656[] = {TX(908), Value(2.2)}; invoke(t22655, NM(922), SITE(14638), t22656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14155; ({ const Value t22658[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22657, NM(922), SITE(14639), t22658, uint32_t(3)); }); })});
(void)({ const double t22659 = 1.0; set(v_14154, NM(114), Value(t22659), SITE(14640)); t22659; });
(void)(co_await Each{({ const Value t22660 = v_14154; ({ const Value t22661[] = {add(element(get(S37_14153, NM(322), SITE(14641)), 1.0), Value(3.0)), get(S37_14153, NM(108), SITE(14642)), made(SHAPE(181), {Value(0.9)})}; invoke(t22660, NM(918), SITE(14643), t22661, uint32_t(3)); }); })});
(void)({ const bool t22662 = true; set(v_14154, NM(928), Value(t22662), SITE(14644)); t22662; });
(void)(co_await Each{({ const Value t22663 = a2_14155; ({ const Value t22664[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22663, NM(922), SITE(14645), t22664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14155; ({ const Value t22666[] = {TX(988), Value(2.4)}; invoke(t22665, NM(922), SITE(14646), t22666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22667 = a2_14155; ({ const Value t22668[] = {TX(792), Value(2.0)}; invoke(t22667, NM(922), SITE(14647), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22669 = a2_14155; ({ const Value t22670[] = {Value((-1.0)), G.slow3_1135}; invoke(t22669, NM(924), SITE(14648), t22670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39442
Value w1506(const Call& c) { (void)c;   const double W8_14575 = num(c.fn->held_()[0]); const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2];   
(void)({ const double t23909 = W8_14575; set(c2_14489, NM(162), Value(t23909), SITE(15630)); t23909; });
(void)({ const Value t23910 = c2_14489; ({ const Value t23911[] = {get(q2_14495, NM(96), SITE(15631))}; invoke(t23910, NM(163), SITE(15632), t23911, uint32_t(1)); }); });
return undefined;
}
// pic2 41123
Value f1547(Value q2_14952, double W8_14831, double H6_14832) { 
Value c2_14953 = ({ const Value t24701 = global(NM(5), SITE(16202)); ({ const Value t24702[] = {TX(18)}; invoke(t24701, NM(39), SITE(16203), t24702, uint32_t(1)); }); });
(void)({ const double t24703 = W8_14831; set(c2_14953, NM(27), Value(t24703), SITE(16204)); t24703; });
(void)({ const double t24704 = H6_14832; set(c2_14953, NM(40), Value(t24704), SITE(16205)); t24704; });
(void)({ const Value t24707 = ({ const Value t24705 = c2_14953; ({ const Value t24706[] = {TX(19)}; invoke(t24705, NM(41), SITE(16206), t24706, uint32_t(1)); }); }); ({ const Value t24708[] = {q2_14952, Value(0.0), Value(0.0)}; invoke(t24707, NM(630), SITE(16207), t24708, uint32_t(3)); }); });
return c2_14953;
}
// function 41697
Value w1556(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15048 = c.fn->held_()[0]; const Value d_15047 = c.fn->held_()[1]; const Value tubes2_15050 = c.fn->held_()[2]; const Value tips_15049 = c.fn->held_()[3];  Value t_15060 = c[0]; Value n3_15061 = c[1]; 
if (truthy(({ Value t24973; t24973 = ({ const Value t24974 = get(out10_15048, NM(1047), SITE(16361)); if (t24974.none()) goto L24972; ({ const Value t24975[] = {n3_15061}; invoke(t24974, NM(57), SITE(16362), t24975, uint32_t(1)); }); }); L24972: t24973; }))) {
return undefined;
}
Value l_15062 = ({ const Value t24976[] = {t_15060}; call(G.nums_1280, undefined, t24976, uint32_t(1)); });
if (truthy(({ const Value t24977 = regex(TX(1374), ""); ({ const Value t24978[] = {t_15060}; invoke(t24977, NM(210), SITE(16363), t24978, uint32_t(1)); }); }))) {
{
const Value t24985 = listOf(({ const Value t24983 = ({ const Value t24981 = ({ const Value t24979 = t_15060; ({ const Value t24980[] = {Value(2.0)}; invoke(t24979, NM(211), SITE(16364), t24980, uint32_t(1)); }); }); ({ const Value t24982[] = {TX(1)}; invoke(t24981, NM(20), SITE(16365), t24982, uint32_t(1)); }); }); ({ const Value t24984[] = {global(NM(1043), SITE(16366))}; invoke(t24983, NM(16), SITE(16367), t24984, uint32_t(1)); }); })); Value x_15080 = element(t24985, 0.0); Value y_15081 = element(t24985, 1.0); Value w_15082 = element(t24985, 2.0); Value h4_15083 = element(t24985, 3.0);
(void)(l_15062 = listed({listed({Value((num(x_15080) - (num(w_15082) / 2.0))), Value((num(y_15081) - (num(h4_15083) / 2.0)))}), listed({add(x_15080, Value((num(w_15082) / 2.0))), Value((num(y_15081) - (num(h4_15083) / 2.0)))}), listed({add(x_15080, Value((num(w_15082) / 2.0))), add(y_15081, Value((num(h4_15083) / 2.0)))}), listed({Value((num(x_15080) - (num(w_15082) / 2.0))), add(y_15081, Value((num(h4_15083) / 2.0)))})}));
}
}
if (less(lengthOf(l_15062, SITE(16368)), Value(3.0), 0)) {
return undefined;
}
Value X_15063 = ({ const Value t24986 = l_15062; ({ const Value t24987[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24986, NM(16), SITE(16369), t24987, uint32_t(1)); }); }); Value Y_15064 = ({ const Value t24988 = l_15062; ({ const Value t24989[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t24988, NM(16), SITE(16370), t24989, uint32_t(1)); }); }); double x02_15065 = num(({ const Value t24990 = global(NM(14), SITE(16371)); ({ Arr* t24991 = array(1); spread(t24991, X_15063); const Value t24991r = invoke(t24990, NM(287), SITE(16372), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); })); double x12_15066 = num(({ const Value t24992 = global(NM(14), SITE(16373)); ({ Arr* t24993 = array(1); spread(t24993, X_15063); const Value t24993r = invoke(t24992, NM(288), SITE(16374), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); })); double y02_15067 = num(({ const Value t24994 = global(NM(14), SITE(16375)); ({ Arr* t24995 = array(1); spread(t24995, Y_15064); const Value t24995r = invoke(t24994, NM(287), SITE(16376), t24995->a, uint32_t(t24995->n)); keep(t24995); t24995r; }); })); double y12_15068 = num(({ const Value t24996 = global(NM(14), SITE(16377)); ({ Arr* t24997 = array(1); spread(t24997, Y_15064); const Value t24997r = invoke(t24996, NM(288), SITE(16378), t24997->a, uint32_t(t24997->n)); keep(t24997); t24997r; }); }));
if ((((((x12_15066 - x02_15065) > 60.0) || ((y12_15068 - y02_15067) > 13.0)) || (y12_15068 > 45.0)) || !truthy(({ const Value t24998 = get(d_15047, NM(1049), SITE(16379)); ({ const Value t24999[] = {Value(function(w1559, "", 1, {Value(x02_15065), Value(x12_15066), Value(y02_15067), Value(y12_15068)}, 2))}; invoke(t24998, NM(55), SITE(16380), t24999, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25002 = ({ const Value t25001 = out10_15048; Value t25000 = get(t25001, NM(1047), SITE(16381)); if (!truthy(t25000)) { t25000 = construct(global(NM(454), SITE(16383)), nullptr, uint32_t(0)); set(t25001, NM(1047), t25000, SITE(16382)); } t25000; }); ({ const Value t25003[] = {n3_15061}; invoke(t25002, NM(232), SITE(16384), t25003, uint32_t(1)); }); });
double mx_15069 = ({ Value t25006 = ({ const Value t25004 = X_15063; ({ const Value t25005[] = {Value(function(w1560, "", 2, {}, 2))}; invoke(t25004, NM(498), SITE(16385), t25005, uint32_t(1)); }); }); (num(t25006) / num(lengthOf(l_15062, SITE(16386)))); }); double my_15070 = ({ Value t25009 = ({ const Value t25007 = Y_15064; ({ const Value t25008[] = {Value(function(w1561, "", 2, {}, 2))}; invoke(t25007, NM(498), SITE(16387), t25008, uint32_t(1)); }); }); (num(t25009) / num(lengthOf(l_15062, SITE(16388)))); });
double sx_15071 = 0.0; double sy_15072 = 0.0;
for (Walk t25010(l_15062); t25010.next();) { const Value t25011 = listOf(t25010.now()); Value x_15092 = element(t25011, 0.0); Value y_15093 = element(t25011, 1.0);
{
(void)(sx_15071 = ({ double t25012 = sx_15071; (t25012 + Jpow((num(x_15092) - mx_15069), 2.0)); }));
(void)(sy_15072 = ({ double t25014 = sy_15072; (t25014 + ({ double t25013 = (num(x_15092) - mx_15069); (t25013 * (num(y_15093) - my_15070)); })); }));
}
}
double lean5_15073 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15071) ? ({ double t25015 = sy_15072; (t25015 / sx_15071); }) : 0.0))); double k_15074 = (1.0 / Jhypot(1.0, lean5_15073)); double nx_15075 = ((-lean5_15073) * k_15074); double ny_15076 = k_15074;
double lo_15077 = 1000000000.0; double hi_15078 = (-1000000000.0);
for (Walk t25016(l_15062); t25016.next();) { const Value t25017 = listOf(t25016.now()); Value x_15094 = element(t25017, 0.0); Value y_15095 = element(t25017, 1.0);
{
double v_15096 = ({ double t25018 = ((num(x_15094) - mx_15069) * nx_15075); (t25018 + ((num(y_15095) - my_15070) * ny_15076)); });
(void)(lo_15077 = Jmin(lo_15077, v_15096));
(void)(hi_15078 = Jmax(hi_15078, v_15096));
}
}
double yc_15079 = (my_15070 + ((x12_15066 - mx_15069) * lean5_15073));
(void)({ const Value t25019 = tubes2_15050; ({ const Value t25020[] = {made(SHAPE(293), {Value(Jmax(1.3, (({ double t25021 = hi_15078; (t25021 - lo_15077); }) * 0.36))), TX(51), ({ const Value t25022 = Value(function(w1562, "", 1, {Value(x12_15066), Value(yc_15079)}, 2)); ({ const Value t25023[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15066))))}; call(t25022, undefined, t25023, uint32_t(1)); }); })})}; invoke(t25019, NM(2), SITE(16389), t25020, uint32_t(1)); }); });
(void)({ const Value t25024 = tips_15049; ({ const Value t25025[] = {made(SHAPE(295), {t_15060, Value(mx_15069), Value(my_15070), Value(nx_15075), Value(ny_15076), Value(lo_15077), Value(hi_15078), Value(x02_15065), Value(x12_15066)})}; invoke(t25024, NM(2), SITE(16390), t25025, uint32_t(1)); }); });
return undefined;
}
// go4 44312
Value f1589(Value P14_15332, Value Q2_15333, double d2_15334) { 
double l_15335 = ({ const double t25475 = ({ double t25474 = ({ Value t25472 = element(Q2_15333, 0.0); (num(t25472) - num(element(P14_15332, 0.0))); }); Jhypot(t25474, ({ Value t25473 = element(Q2_15333, 1.0); (num(t25473) - num(element(P14_15332, 1.0))); })); }); truthy(t25475) ? t25475 : 1.0; }); double m3_15336 = (Jmin(d2_15334, (l_15335 * 0.4)) / l_15335);
return listed({({ Value t25477 = element(P14_15332, 0.0); add(t25477, Value((({ Value t25476 = element(Q2_15333, 0.0); (num(t25476) - num(element(P14_15332, 0.0))); }) * m3_15336))); }), ({ Value t25479 = element(P14_15332, 1.0); add(t25479, Value((({ Value t25478 = element(Q2_15333, 1.0); (num(t25478) - num(element(P14_15332, 1.0))); }) * m3_15336))); })});
}
// heaps 46744
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16003 = c[0]; Value o_16004 = c[1]; Value seed2_16005 = c[2]; Value ph_16006 = c[3]; const Value t27553 = c[4]; needObject(t27553); Value t27554 = get(t27553, NM(188), SITE(18259)); if (t27554.undef()) t27554 = Value(0.06); Value foot8_16007 = t27554; Value t27555 = get(t27553, NM(637), SITE(18260)); if (t27555.undef()) t27555 = Value(1.0); Value flat10_16008 = t27555; Value t27556 = get(t27553, NM(65), SITE(18261)); if (t27556.undef()) t27556 = Value(0.5); Value rough_16009 = t27556; Value t27557 = get(t27553, NM(857), SITE(18262)); if (t27557.undef()) t27557 = Value(0.3); Value soft9_16010 = t27557; Value t27558 = get(t27553, NM(832), SITE(18263)); if (t27558.undef()) t27558 = Value(2.2); Value fine_16011 = t27558; Value t27559 = get(t27553, NM(1128), SITE(18264)); if (t27559.undef()) t27559 = Value(0.1); Value wisp_16012 = t27559; Value t27560 = get(t27553, NM(203), SITE(18265)); if (t27560.undef()) t27560 = Value(0.55); Value dark5_16013 = t27560; Value t27561 = get(t27553, NM(428), SITE(18266)); if (t27561.undef()) t27561 = Value(1.0); Value high4_16014 = t27561; Value t27562 = get(t27553, NM(1129), SITE(18267)); if (t27562.undef()) t27562 = Value(0.3); Value melt_16015 = t27562; Value t27563 = get(t27553, NM(1130), SITE(18268)); if (t27563.undef()) t27563 = Value(0.1); Value fray_16016 = t27563; Value t27564 = get(t27553, NM(1080), SITE(18269)); if (t27564.undef()) t27564 = Value(1.0); Value bump3_16017 = t27564; Value t27565 = get(t27553, NM(1131), SITE(18270)); if (t27565.undef()) t27565 = Value(0.05); Value knit_16018 = t27565; 
Value ox_16019 = ({ const Value t27566[] = {seed2_16005, Value(1.0)}; call(G.hash_224, undefined, t27566, uint32_t(2)); }); Value oy_16020 = ({ Value t27568 = ({ const Value t27567[] = {seed2_16005, Value(2.0)}; call(G.hash_224, undefined, t27567, uint32_t(2)); }); add(t27568, Value((num(ph_16006) * 0.012))); }); Value near13_16021 = Value(array());
Box* row7_16022 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16022), 0), near13_16021, o_16004, flat10_16008, ox_16019, oy_16020, knit_16018, melt_16015, foot8_16007, fine_16011, rough_16009, wisp_16012, fray_16016, soft9_16010, bump3_16017, dark5_16013, high4_16014}, 2));
}
// put6 48264
Value f1732(Value r_16680, Value kind3_16681, double id_16682, double seed2_16683, Value z_16684, double m3_16685, Value X_16686, Value ww_16687, Value hh_16688, Value alt_16689, double come_16690, Value op_16691, Value p_16692, Value plane2_16693, Value t1_16694, Value f3_16615, Value yh_16614, Value dz_16616, Value box10_16611, double soon2_16634, Value right_16612, Value here3_16620, double clear2_16627, Value L3_16610, Value H6_16623, Value K_16608, Value cx_16625, Value stay_16629, Value rain2_16628, Value carX_16622, Box* SPOT2_16643, Box* drawn2_16638, Value time_16619, Value c2_16609) { Globals& G = *now_; 
Value W8_16695 = undefined; Value T4_16696 = undefined; Value y02_16697 = undefined; Value grow3_16698 = Value(1.0);
if (truthy(plane2_16693)) {
{
(void)(W8_16695 = plane2_16693);
(void)(T4_16696 = Value(((num(t1_16694) - num(element(get(r_16680, NM(122), SITE(18784)), 0.0))) * num(f3_16615))));
(void)(y02_16697 = Value((num(yh_16614) - (num(element(get(r_16680, NM(122), SITE(18785)), 0.0)) * num(f3_16615)))));
}
} else {
{
(void)(grow3_16698 = (truthy(get(r_16680, NM(1193), SITE(18786))) ? Value(1.0) : ({ const Value t28780[] = {Value(0.62), Value(1.0), Value(come_16690)}; call(G.mix3_221, undefined, t28780, uint32_t(3)); })));
(void)(W8_16695 = Value((num(ww_16687) * m3_16685)));
(void)(T4_16696 = Value((num(W8_16695) * num(hh_16688))));
(void)(y02_16697 = Value((num(yh_16614) - ({ double t28781 = (num(alt_16689) * num(f3_16615)); (t28781 / num(add(z_16684, dz_16616))); }))));
}
}
double W1_16699 = ({ Value t28782 = W8_16695; (num(t28782) * num(grow3_16698)); }); double T1_16700 = ({ Value t28783 = T4_16696; (num(t28783) * num(grow3_16698)); }); double x02_16701 = (num(X_16686) - (W1_16699 / 2.0)); Value x12_16702 = add(X_16686, Value((W1_16699 / 2.0)));
if ((less(x12_16702, Value((num(get(box10_16611, NM(7), SITE(18787))) - soon2_16634)), 0) || less(Value(x02_16701), add(right_16612, Value(soon2_16634)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16697) - T1_16700)), yh_16614, 1) || ({ Value t28784 = y02_16697; less(t28784, Value((num(get(box10_16611, NM(8), SITE(18788))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16703 = (equal(kind3_16681, TX(1592)) || equal(kind3_16681, TX(1598))); Value res_16704 = ({ const Value t28785 = get(r_16680, NM(1201), SITE(18789)); truthy(t28785) ? t28785 : Value((equal(element(G.KIN2_1428, kind3_16681), TX(1605)) ? 1.7 : (truthy(plane2_16693) ? 0.95 : 1.25))); }); Value cw_16705 = ({ const Value t28786[] = {Value((num(W8_16695) * num(res_16704))), Value((equal(kind3_16681, TX(1606)) ? 1024.0 : (truthy(plane2_16693) ? 576.0 : 512.0)))}; call(G.side2_1430, undefined, t28786, uint32_t(2)); }); Value ch2_16706 = ({ const Value t28787[] = {Value(({ double t28788 = (num(T4_16696) * num(res_16704)); (t28788 * (num(cw_16705) / Jmax(1.0, (num(W8_16695) * num(res_16704))))); })), Value(384.0)}; call(G.side2_1430, undefined, t28787, uint32_t(2)); }); double seen2_16707 = ({ double t28790 = Jmax(0.02, (Jmin(num(x12_16702), num(right_16612)) - Jmax(x02_16701, num(get(box10_16611, NM(7), SITE(18790)))))); (t28790 * Jmin(T1_16700, ({ Value t28789 = y02_16697; (num(t28789) - num(get(box10_16611, NM(8), SITE(18791)))); }))); });
Value tm_16708 = ({ const Value t28791[] = {Value(({ double t28792 = ((num(y02_16697) - (T1_16700 * 0.5)) - num(yh_16614)); (t28792 / (-num(f3_16615))); })), Value(0.02), Value(0.9)}; call(G.clamp4_220, undefined, t28791, uint32_t(3)); }); double far7_16709 = (1.0 - std::exp(({ double t28794 = (-num(z_16684)); (t28794 / Jmax(3000.0, (num(({ const Value t28793 = get(here3_16620, NM(184), SITE(18792)); truthy(t28793) ? t28793 : Value(40000.0); })) * 1.9))); })));
double al_16710 = ({ double t28800 = ({ double t28797 = ((num(op_16691) * num((truthy(({ const Value t28796 = plane2_16693; truthy(t28796) ? t28796 : get(r_16680, NM(1193), SITE(18793)); })) ? Value(come_16690) : ({ const Value t28795[] = {Value(come_16690), Value(0.0), Value(0.55)}; call(G.ease_223, undefined, t28795, uint32_t(3)); })))) * clear2_16627); (t28797 * (1.0 - ((great2_16703 ? 0.12 : (equal(kind3_16681, TX(1604)) ? 0.0 : (equal(element(G.KIN2_1428, kind3_16681), TX(1607)) ? 0.1 : (equal(element(G.KIN2_1428, kind3_16681), TX(1605)) ? 0.24 : 0.45)))) * far7_16709))); }); (t28800 * (equal(kind3_16681, TX(1604)) ? 1.0 : (truthy(({ const Value t28799 = get(r_16680, NM(1193), SITE(18796)); !truthy(t28799) ? t28799 : Value(less(get(L3_16610, NM(326), SITE(18797)), Value(0.0), 1)); })) ? (1.0 - ({ double t28798 = (0.45 * num(get(L3_16610, NM(326), SITE(18794)))); (t28798 * (1.0 - num(get(L3_16610, NM(325), SITE(18795))))); })) : 1.0))); });
Value q2_16711 = ({ const Value t28801 = H6_16623; ({ const Value t28802[] = {Value(id_16682), kind3_16681, cw_16705, ch2_16706, Value(seed2_16683), p_16692, Value(((seen2_16707 > 0.0) ? seen2_16707 : 0.01)), made(SHAPE(321), {L3_16610, K_16608, Value(al_16710), ({ const Value t28803[] = {Value(((num(X_16686) - num(cx_16625)) / num(f3_16615))), Value((-(truthy(stay_16629) ? 3.0 : 1.2))), Value((truthy(stay_16629) ? 3.0 : 1.2))}; call(G.clamp4_220, undefined, t28803, uint32_t(3)); }), tm_16708, get(r_16680, NM(1193), SITE(18798)), (truthy(get(r_16680, NM(1193), SITE(18799))) ? Value(0.0) : ({ const Value t28804[] = {Value(({ double t28806 = (0.9 * num(({ const Value t28805[] = {rain2_16628, Value(0.04), Value(0.4)}; call(G.ease_223, undefined, t28805, uint32_t(3)); }))); (t28806 + (equal(kind3_16681, TX(1592)) ? 0.1 : 0.0)); }))}; call(G.clamp4_220, undefined, t28804, uint32_t(1)); })), ({ const Value t28807[] = {Value(({ double t28808 = ((great2_16703 ? 0.42 : (equal(element(G.KIN2_1428, kind3_16681), TX(1607)) ? 0.34 : (equal(element(G.KIN2_1428, kind3_16681), TX(1605)) ? 0.46 : 0.62))) * far7_16709); (t28808 * (truthy(get(r_16680, NM(1193), SITE(18800))) ? 0.7 : 1.0)); }))}; call(G.clamp4_220, undefined, t28807, uint32_t(1)); })})}; invoke(t28801, NM(176), SITE(18801), t28802, uint32_t(8)); }); });
if (((!truthy(q2_16711) || less(x12_16702, get(box10_16611, NM(7), SITE(18802)), 0)) || less(Value(x02_16701), right_16612, 1))) {
return undefined;
}
if ((al_16710 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28812 = ({ Value t28810; t28810 = ({ const Value t28811 = stay_16629; if (t28811.none()) goto L28809; get(t28811, NM(74), SITE(18803)); }); L28809: t28810; }); !truthy(t28812) ? t28812 : Value(!truthy(plane2_16693)); }))) {
{
(void)({ const Value t28813 = get(stay_16629, NM(74), SITE(18804)); ({ const Value t28814[] = {made(SHAPE(322), {Value(id_16682), q2_16711, Value(((num(X_16686) - num(carX_16622)) / num(f3_16615))), add(z_16684, dz_16616), alt_16689, Value((num(ww_16687) * num(grow3_16698))), Value(({ double t28815 = (num(ww_16687) * num(hh_16688)); (t28815 * num(grow3_16698)); })), Value(al_16710), get(SPOT2_16643->v, NM(221), SITE(18805)), get(SPOT2_16643->v, NM(168), SITE(18806)), Value(equal(kind3_16681, TX(1592)))})}; invoke(t28813, NM(2), SITE(18807), t28814, uint32_t(1)); }); });
(void)({ const Value t28816 = get(H6_16623, NM(1125), SITE(18808)); ({ const Value t28817[] = {listed({q2_16711, Value(x02_16701), Value((num(y02_16697) - T1_16700)), Value(W1_16699), Value(T1_16700), Value(al_16710)})}; invoke(t28816, NM(2), SITE(18809), t28817, uint32_t(1)); }); });
if (great2_16703) {
(void)({ const Value t28818 = get(H6_16623, NM(1191), SITE(18810)); ({ const Value t28819[] = {listed({kind3_16681, Value(x02_16701), Value(W1_16699), Value(al_16710)})}; invoke(t28818, NM(2), SITE(18811), t28819, uint32_t(1)); }); });
}
(drawn2_16638->v = Value((num(drawn2_16638->v) + 1.0)));
return undefined;
}
}
Value on13_16712 = ({ const Value t28820[] = {Value(((num(time_16619) - num(get(q2_16711, NM(1204), SITE(18812)))) / 1.4))}; call(G.clamp4_220, undefined, t28820, uint32_t(1)); });
if (truthy(({ const Value t28821 = get(q2_16711, NM(1205), SITE(18813)); !truthy(t28821) ? t28821 : Value(less(on13_16712, Value(1.0), 3)); }))) {
{
(void)({ const Value t28822 = H6_16623; ({ const Value t28823[] = {get(q2_16711, NM(1205), SITE(18814))}; invoke(t28822, NM(470), SITE(18815), t28823, uint32_t(1)); }); });
(void)({ const Value t28824 = null; set(q2_16711, NM(1205), t28824, SITE(18816)); t28824; });
}
}
if (truthy(({ Value t28826; t28826 = ({ const Value t28827 = get(q2_16711, NM(1205), SITE(18817)); if (t28827.none()) goto L28825; get(t28827, NM(675), SITE(18818)); }); L28825: t28826; }))) {
{
(void)({ const double t28829 = (al_16710 * (1.0 - num(({ const Value t28828[] = {on13_16712, Value(0.45), Value(1.0)}; call(G.ease_223, undefined, t28828, uint32_t(3)); })))); set(c2_16609, NM(45), Value(t28829), SITE(18819)); t28829; });
double t_16715 = f1733(get(q2_16711, NM(1205), SITE(18820)), plane2_16693, r_16680, f3_16615, T1_16700);
(void)({ const Value t28830 = c2_16609; ({ const Value t28831[] = {get(get(q2_16711, NM(1205), SITE(18821)), NM(675), SITE(18822)), Value(x02_16701), Value((num(y02_16697) - t_16715)), Value(W1_16699), Value(t_16715)}; invoke(t28830, NM(46), SITE(18823), t28831, uint32_t(5)); }); });
}
}
(void)({ const double t28833 = (al_16710 * num(({ const Value t28832[] = {on13_16712, Value(0.0), Value((truthy(get(q2_16711, NM(1205), SITE(18824))) ? 0.55 : 1.0))}; call(G.ease_223, undefined, t28832, uint32_t(3)); }))); set(c2_16609, NM(45), Value(t28833), SITE(18825)); t28833; });
{
double t_16716 = f1733(q2_16711, plane2_16693, r_16680, f3_16615, T1_16700);
(void)({ const Value t28834 = c2_16609; ({ const Value t28835[] = {get(q2_16711, NM(675), SITE(18826)), Value(x02_16701), Value((num(y02_16697) - t_16716)), Value(W1_16699), Value(t_16716)}; invoke(t28834, NM(46), SITE(18827), t28835, uint32_t(5)); }); });
}
(drawn2_16638->v = Value((num(drawn2_16638->v) + 1.0)));
if (!equal(element(G.KIN2_1428, kind3_16681), TX(1608))) {
(void)({ const Value t28836 = get(H6_16623, NM(1125), SITE(18828)); ({ const Value t28837[] = {listed({q2_16711, Value(x02_16701), Value(({ Value t28838 = y02_16697; (num(t28838) - f1733(q2_16711, plane2_16693, r_16680, f3_16615, T1_16700)); })), Value(W1_16699), Value(f1733(q2_16711, plane2_16693, r_16680, f3_16615, T1_16700)), Value(al_16710)})}; invoke(t28836, NM(2), SITE(18829), t28837, uint32_t(1)); }); });
}
if (great2_16703) {
(void)({ const Value t28839 = get(H6_16623, NM(1191), SITE(18830)); ({ const Value t28840[] = {listed({kind3_16681, Value(x02_16701), Value(W1_16699), Value(al_16710)})}; invoke(t28839, NM(2), SITE(18831), t28840, uint32_t(1)); }); });
}
if (equal(kind3_16681, TX(1592))) {
(void)f1739(K_16608, H6_16623, q2_16711, Jmod(id_16682, 100000.0), x02_16701, (num(y02_16697) - T1_16700), W1_16699, T1_16700, al_16710);
}
return undefined;
}
// sunAt 49111
Value f1753(Value world_16939, double day17_16940, double el2_16941) { 

return listed({f1755(0.3, 12.5, world_16939, day17_16940, el2_16941), f1755(12.5, 23.9, world_16939, day17_16940, el2_16941)});
}
// cutface 52311
Value f1789(Value K_17123, Value q2_17124, Value o_17125) { Globals& G = *now_; 
const Value t29623 = K_17123; needObject(t29623); Value c2_17126 = get(t29623, NM(128), SITE(19308)); Value css12_17127 = get(t29623, NM(233), SITE(19309)); Value mixc16_17128 = get(t29623, NM(234), SITE(19310)); Value L3_17129 = get(t29623, NM(171), SITE(19311)); Value PX_17130 = get(t29623, NM(296), SITE(19312)); Value PY_17131 = get(t29623, NM(297), SITE(19313)); Value world_17132 = get(t29623, NM(119), SITE(19314)); Value frost_17133 = get(t29623, NM(281), SITE(19315)); Value white2_17134 = get(t29623, NM(332), SITE(19316)); const Value t29624 = o_17125; needObject(t29624); Value pts3_17135 = get(t29624, NM(335), SITE(19317)); Value z_17136 = get(t29624, NM(108), SITE(19318)); Value m3_17137 = get(t29624, NM(235), SITE(19319)); Value a2_17138 = get(t29624, NM(95), SITE(19320)); Value b_17139 = get(t29624, NM(96), SITE(19321)); Value top2_17140 = get(t29624, NM(13), SITE(19322)); Value col_17141 = get(t29624, NM(173), SITE(19323)); Value ground5_17142 = get(t29624, NM(364), SITE(19324)); Value sno_17143 = get(t29624, NM(1280), SITE(19325)); Value crisp_17144 = get(t29624, NM(1281), SITE(19326)); Value blur3_17145 = get(t29624, NM(1282), SITE(19327)); bool soil_17146 = ({ Value t29626 = ({ const Value t29625[] = {get(get(world_17132, NM(78), SITE(19328)), NM(49), SITE(19329)), get(q2_17124, NM(56), SITE(19330))}; call(G.soilOf2_1593, undefined, t29625, uint32_t(2)); }); !equal(t29626, ({ 0.0; undefined; })); }); Value sd_17147 = get(world_17132, NM(106), SITE(19331)); Value dip2_17149 = (soil_17146 ? Value(0.0) : get(q2_17124, NM(842), SITE(19332))); double mid5_17150 = (num(({ Value t29627 = get(q2_17124, NM(95), SITE(19333)); add(t29627, get(q2_17124, NM(96), SITE(19334))); })) / 2.0); double day17_17151 = (0.3 + (0.7 * num(get(L3_17129, NM(263), SITE(19335))))); double high4_17152 = ((num(get(q2_17124, NM(428), SITE(19336))) * 1.35) + 0.4);
double yt_17153 = 1000000000.0; double yb_17154 = (-1000000000.0);
for (Walk t29628(pts3_17135); t29628.next();) { Value p_17164 = t29628.now();
{
(void)(yt_17153 = ({ double t29630 = yt_17153; Jmin(t29630, ({ Value t29629 = element(p_17164, 1.0); (num(t29629) - num(element(p_17164, 2.0))); })); }));
(void)(yb_17154 = ({ double t29631 = yb_17154; Jmax(t29631, num(element(p_17164, 1.0))); }));
}
}
Value x02_17155 = element(element(pts3_17135, 0.0), 0.0); Value x12_17156 = element(({ const Value t29632 = pts3_17135; ({ const Value t29633[] = {Value((-1.0))}; invoke(t29632, NM(53), SITE(19337), t29633, uint32_t(1)); }); }), 0.0);
{
Value g_17165 = ({ const Value t29634 = c2_17126; ({ const Value t29635[] = {Value(0.0), Value(yt_17153), Value(0.0), Value(yb_17154)}; invoke(t29634, NM(265), SITE(19338), t29635, uint32_t(4)); }); });
(void)({ const Value t29636 = g_17165; ({ const Value t29637[] = {Value(0.0), ({ const Value t29638[] = {({ const Value t29639[] = {col_17141, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc16_17128, undefined, t29639, uint32_t(3)); }), Value((0.55 * day17_17151))}; call(css12_17127, undefined, t29638, uint32_t(2)); })}; invoke(t29636, NM(43), SITE(19339), t29637, uint32_t(2)); }); });
(void)({ const Value t29640 = g_17165; ({ const Value t29641[] = {Value(0.45), ({ const Value t29642[] = {col_17141, Value(0.0)}; call(css12_17127, undefined, t29642, uint32_t(2)); })}; invoke(t29640, NM(43), SITE(19340), t29641, uint32_t(2)); }); });
(void)({ const Value t29643 = g_17165; ({ const Value t29644[] = {Value(1.0), ({ const Value t29645[] = {({ const Value t29646[] = {col_17141, G.BLACK6_1591, Value(0.55)}; call(mixc16_17128, undefined, t29646, uint32_t(3)); }), Value(0.62)}; call(css12_17127, undefined, t29645, uint32_t(2)); })}; invoke(t29643, NM(43), SITE(19341), t29644, uint32_t(2)); }); });
(void)({ const Value t29647 = g_17165; set(c2_17126, NM(25), t29647, SITE(19342)); t29647; });
(void)({ const Value t29648 = c2_17126; ({ const Value t29649[] = {x02_17155, Value((yt_17153 - 1.0)), Value((num(x12_17156) - num(x02_17155))), Value((({ double t29650 = yb_17154; (t29650 - yt_17153); }) + 4.0))}; invoke(t29648, NM(44), SITE(19343), t29649, uint32_t(4)); }); });
}

if (soil_17146) {
{
double v_17172 = (1.1 + (2.2 * num(({ const Value t29651[] = {get(q2_17124, NM(110), SITE(19344)), Value(31.0)}; call(G.hash_224, undefined, t29651, uint32_t(2)); }))));
(void)({ Value t29654 = Value(function(w1793, "", 1, {Value(v_17172), sd_17147, m3_17137}, 2)); Value t29655 = Value(function(w1794, "", 1, {sd_17147}, 2)); f1791(t29654, t29655, ({ const Value t29652[] = {({ const Value t29653[] = {col_17141, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc16_17128, undefined, t29653, uint32_t(3)); }), Value((0.3 * day17_17151))}; call(css12_17127, undefined, t29652, uint32_t(2)); }), c2_17126, pts3_17135, m3_17137); });
if (less(({ const Value t29656[] = {get(q2_17124, NM(110), SITE(19345)), Value(32.0)}; call(G.hash_224, undefined, t29656, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29659 = Value(function(w1795, "", 1, {Value(v_17172), sd_17147, m3_17137}, 2)); Value t29660 = Value(function(w1796, "", 1, {sd_17147}, 2)); f1791(t29659, t29660, ({ const Value t29657[] = {({ const Value t29658[] = {col_17141, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc16_17128, undefined, t29658, uint32_t(3)); }), Value((0.3 * day17_17151))}; call(css12_17127, undefined, t29657, uint32_t(2)); }), c2_17126, pts3_17135, m3_17137); });
}
}
} else {
{ Box* e_17177 = box(Value((-9.0)));
for (bool t29661 = false;; t29661 = true) { if (t29661) { e_17177 = box(e_17177->v); (e_17177->v = Value((num(e_17177->v) + 1.0)));
 } if (!less(e_17177->v, Value(14.0), 0)) break;
{
double base10_17178 = ({ double t29663 = (num(e_17177->v) * 1.35); (t29663 + (0.7 * num(({ const Value t29662[] = {get(q2_17124, NM(110), SITE(19346)), e_17177->v}; call(G.hash_224, undefined, t29662, uint32_t(2)); })))); }); Value t_17179 = ({ const Value t29664[] = {get(q2_17124, NM(110), SITE(19347)), e_17177->v, Value(2.0)}; call(G.hash_224, undefined, t29664, uint32_t(3)); });
(void)({ Value t29668 = Value(function(w1797, "", 1, {Value(base10_17178), Value(mid5_17150), dip2_17149, sd_17147, Value(reinterpret_cast<uint64_t>(e_17177), 0), m3_17137}, 2)); Value t29669 = Value(function(w1798, "", 1, {t_17179, sd_17147, Value(reinterpret_cast<uint64_t>(e_17177), 0)}, 2)); f1791(t29668, t29669, ({ const Value t29665[] = {(less(t_17179, Value(0.5), 0) ? ({ const Value t29666[] = {col_17141, G.BLACK6_1591, Value(0.4)}; call(mixc16_17128, undefined, t29666, uint32_t(3)); }) : ({ const Value t29667[] = {col_17141, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc16_17128, undefined, t29667, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_17179) - 0.5))) * 2.0)) * day17_17151))}; call(css12_17127, undefined, t29665, uint32_t(2)); }), c2_17126, pts3_17135, m3_17137); });
}
} }
}
double side7_17158 = ({ Value t29674 = ({ const Value t29670[] = {({ const Value t29671 = get(L3_17129, NM(84), SITE(19348)); truthy(t29671) ? t29671 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t29670, uint32_t(3)); }); (num(t29674) * num(({ const Value t29672[] = {add(({ const Value t29673 = get(L3_17129, NM(282), SITE(19349)); truthy(t29673) ? t29673 : Value(0.0); }), Value(0.3))}; call(G.clamp4_220, undefined, t29672, uint32_t(1)); }))); }); double see3_17159 = ((0.4 + (0.6 * num(crisp_17144))) * day17_17151); Value tones_17160 = listed({Value(array()), Value(array())});
if (!soil_17146) {
{
double G16_17188 = 3.4; Value joints_17189 = Value(array());
{ double e_17192 = (-9.0);
for (; (e_17192 < 14.0); (e_17192 = (e_17192 + 1.0))) {
{ double i_17193 = (std::floor((num(a2_17138) / G16_17188)) - 1.0);
for (; ({ double t29677 = i_17193; (t29677 <= (num(b_17139) / G16_17188)); }); (i_17193 = (i_17193 + 1.0))) {
{
Value R3_17194 = ({ const Value t29678[] = {get(q2_17124, NM(110), SITE(19350)), Value(e_17192), Value(i_17193)}; call(G.hash_224, undefined, t29678, uint32_t(3)); });
if (less(R3_17194, Value(0.3), 1)) {
{
if (less(R3_17194, Value(0.62), 0)) {
(void)({ const Value t29679 = joints_17189; ({ const Value t29680[] = {listed({Value((({ double t29682 = i_17193; (t29682 + (0.5 * num(({ const Value t29681[] = {add(sd_17147, Value(e_17192)), Value(1090.0), Value(i_17193)}; call(G.hash_224, undefined, t29681, uint32_t(3)); })))); }) * G16_17188)), Value(e_17192), Value(((num(({ const Value t29683[] = {add(sd_17147, Value(e_17192)), Value(1092.0), Value(i_17193)}; call(G.hash_224, undefined, t29683, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29679, NM(2), SITE(19351), t29680, uint32_t(1)); }); });
}
continue;
}
}
double X_17195 = (({ double t29685 = i_17193; (t29685 + (0.5 * num(({ const Value t29684[] = {add(sd_17147, Value(e_17192)), Value(1090.0), Value(i_17193)}; call(G.hash_224, undefined, t29684, uint32_t(3)); })))); }) * G16_17188); double W8_17196 = (G16_17188 * (0.45 + (0.8 * num(({ const Value t29686[] = {add(sd_17147, Value(e_17192)), Value(1091.0), Value(i_17193)}; call(G.hash_224, undefined, t29686, uint32_t(3)); }))))); double lo_17197 = f1802(Value(e_17192), Value(X_17195), q2_17124, mid5_17150, dip2_17149, sd_17147); double hi_17198 = f1802(Value((e_17192 + 1.0)), Value(X_17195), q2_17124, mid5_17150, dip2_17149, sd_17147); double lean5_17199 = ((num(({ const Value t29687[] = {add(sd_17147, Value(e_17192)), Value(1092.0), Value(i_17193)}; call(G.hash_224, undefined, t29687, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_17198 < 0.0) || (lo_17197 > high4_17152)) || ((hi_17198 - lo_17197) < 0.4))) {
continue;
}
double mid__17200 = (X_17195 + (W8_17196 * (0.35 + (0.3 * num(({ const Value t29688[] = {add(sd_17147, Value(e_17192)), Value(1093.0), Value(i_17193)}; call(G.hash_224, undefined, t29688, uint32_t(3)); }))))));
(void)({ const Value t29689 = element(tones_17160, (less(R3_17194, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29690[] = {listed({f1799(Value(X_17195), Value(lo_17197), PX_17130, z_17136, m3_17137, PY_17131, world_17132), f1799(Value(mid__17200), Value(f1802(Value(e_17192), Value(mid__17200), q2_17124, mid5_17150, dip2_17149, sd_17147)), PX_17130, z_17136, m3_17137, PY_17131, world_17132), f1799(Value((X_17195 + W8_17196)), Value(f1802(Value(e_17192), Value((X_17195 + W8_17196)), q2_17124, mid5_17150, dip2_17149, sd_17147)), PX_17130, z_17136, m3_17137, PY_17131, world_17132), f1799(Value(((X_17195 + W8_17196) + lean5_17199)), Value(f1802(Value((e_17192 + 1.0)), Value(((X_17195 + W8_17196) + lean5_17199)), q2_17124, mid5_17150, dip2_17149, sd_17147)), PX_17130, z_17136, m3_17137, PY_17131, world_17132), f1799(Value((X_17195 + lean5_17199)), Value(f1802(Value((e_17192 + 1.0)), Value((X_17195 + lean5_17199)), q2_17124, mid5_17150, dip2_17149, sd_17147)), PX_17130, z_17136, m3_17137, PY_17131, world_17132)})}; invoke(t29689, NM(2), SITE(19352), t29690, uint32_t(1)); }); });
}
} }
} }
{ Box* e_17201 = box(Value((-9.0)));
for (bool t29691 = false;; t29691 = true) { if (t29691) { e_17201 = box(e_17201->v); (e_17201->v = Value((num(e_17201->v) + 1.0)));
 } if (!less(e_17201->v, Value(14.0), 0)) break;
if (less(({ const Value t29692[] = {get(q2_17124, NM(110), SITE(19353)), e_17201->v, Value(5.0)}; call(G.hash_224, undefined, t29692, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29693 = c2_17126; invoke(t29693, NM(159), SITE(19354), nullptr, uint32_t(0)); });
(void)({ const Value t29694 = pts3_17135; ({ const Value t29695[] = {Value(function(w1804, "", 2, {c2_17126, Value(reinterpret_cast<uint64_t>(e_17201), 0), m3_17137, q2_17124, Value(mid5_17150), dip2_17149, sd_17147}, 2))}; invoke(t29694, NM(21), SITE(19355), t29695, uint32_t(1)); }); });
{ Value i_17206 = lengthOf(pts3_17135, SITE(19356));
for (; truthy(({ const double t29697 = num(i_17206); i_17206 = Value((t29697 - 1.0)); t29697; })); ) {
(void)({ const Value t29698 = c2_17126; ({ const Value t29699[] = {element(element(pts3_17135, i_17206), 0.0), Value(({ Value t29702 = element(element(pts3_17135, i_17206), 1.0); (num(t29702) - (({ double t29701 = ({ Value t29700 = e_17201->v; f1802(t29700, element(element(pts3_17135, i_17206), 3.0), q2_17124, mid5_17150, dip2_17149, sd_17147); }); (t29701 - f1803(element(element(pts3_17135, i_17206), 3.0), sd_17147, e_17201)); }) * num(m3_17137))); }))}; invoke(t29698, NM(165), SITE(19357), t29699, uint32_t(2)); }); });
} }
(void)({ const Value t29703 = c2_17126; invoke(t29703, NM(164), SITE(19358), nullptr, uint32_t(0)); });
(void)({ const Value t29706 = ({ const Value t29704[] = {({ const Value t29705[] = {col_17141, G.BLACK6_1591, Value(0.6)}; call(mixc16_17128, undefined, t29705, uint32_t(3)); }), Value((0.55 * see3_17159))}; call(css12_17127, undefined, t29704, uint32_t(2)); }); set(c2_17126, NM(25), t29706, SITE(19359)); t29706; });
(void)({ const Value t29707 = c2_17126; invoke(t29707, NM(161), SITE(19360), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29708 = c2_17126; invoke(t29708, NM(159), SITE(19361), nullptr, uint32_t(0)); });
for (Walk t29709(joints_17189); t29709.next();) { const Value t29710 = listOf(t29709.now()); Value X_17207 = element(t29710, 0.0); Value e_17208 = element(t29710, 1.0); Value lean5_17209 = element(t29710, 2.0);
{
double v_17210 = f1802(e_17208, X_17207, q2_17124, mid5_17150, dip2_17149, sd_17147); double v2_17211 = ({ Value t29711 = add(e_17208, Value(1.0)); f1802(t29711, add(X_17207, lean5_17209), q2_17124, mid5_17150, dip2_17149, sd_17147); });
if (((v2_17211 < 0.0) || (v_17210 > high4_17152))) {
continue;
}
Value p_17212 = f1799(X_17207, Value(v_17210), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value q__17213 = f1799(add(add(X_17207, Value((num(lean5_17209) * 0.3))), Value(0.12)), Value(((v_17210 + v2_17211) / 2.0)), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value n3_17214 = f1799(add(X_17207, lean5_17209), Value(v2_17211), PX_17130, z_17136, m3_17137, PY_17131, world_17132);
(void)({ const Value t29712 = c2_17126; ({ const Value t29713[] = {element(p_17212, 0.0), element(p_17212, 1.0)}; invoke(t29712, NM(166), SITE(19362), t29713, uint32_t(2)); }); });
(void)({ const Value t29714 = c2_17126; ({ const Value t29715[] = {element(q__17213, 0.0), element(q__17213, 1.0)}; invoke(t29714, NM(165), SITE(19363), t29715, uint32_t(2)); }); });
(void)({ const Value t29716 = c2_17126; ({ const Value t29717[] = {element(n3_17214, 0.0), element(n3_17214, 1.0)}; invoke(t29716, NM(165), SITE(19364), t29717, uint32_t(2)); }); });
}
}
(void)({ const Value t29720 = ({ const Value t29718[] = {({ const Value t29719[] = {col_17141, G.BLACK6_1591, Value(0.5)}; call(mixc16_17128, undefined, t29719, uint32_t(3)); }), Value((0.5 * see3_17159))}; call(css12_17127, undefined, t29718, uint32_t(2)); }); set(c2_17126, NM(158), t29720, SITE(19365)); t29720; });
(void)({ const double t29721 = Jmax(0.6, (0.05 * num(m3_17137))); set(c2_17126, NM(162), Value(t29721), SITE(19366)); t29721; });
(void)({ const Value t29722 = c2_17126; invoke(t29722, NM(163), SITE(19367), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29723 = c2_17126; invoke(t29723, NM(159), SITE(19368), nullptr, uint32_t(0)); });
double G16_17215 = 4.4;
{ double i_17216 = (std::floor((num(a2_17138) / G16_17215)) - 1.0);
for (; ({ double t29725 = i_17216; (t29725 <= ((num(b_17139) / G16_17215) + 1.0)); }); (i_17216 = (i_17216 + 1.0))) {
{
if (less(({ const Value t29726[] = {get(q2_17124, NM(110), SITE(19369)), Value(i_17216), Value(7.0)}; call(G.hash_224, undefined, t29726, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_17217 = (({ double t29728 = i_17216; (t29728 + (0.7 * num(({ const Value t29727[] = {sd_17147, Value(1095.0), Value(i_17216)}; call(G.hash_224, undefined, t29727, uint32_t(3)); })))); }) * G16_17215); Value t_17218 = ({ const Value t29729[] = {Value(X_17217)}; call(top2_17140, undefined, t29729, uint32_t(1)); }); Value h4_17219 = ({ const Value t29730[] = {sd_17147, Value(1096.0), Value(i_17216)}; call(G.hash_224, undefined, t29730, uint32_t(3)); }); double H6_17220 = (num(t_17218) * (0.4 + (0.42 * num(({ const Value t29731[] = {sd_17147, Value(1097.0), Value(i_17216)}; call(G.hash_224, undefined, t29731, uint32_t(3)); }))))); double sw_17221 = (num(({ const Value t29732[] = {sd_17147, Value(1098.0), Value(i_17216)}; call(G.hash_224, undefined, t29732, uint32_t(3)); })) - 0.5); double w_17222 = (0.05 + (0.09 * num(h4_17219)));
if (less(t_17218, Value(2.0), 0)) {
continue;
}
Value P14_17223 = ({ const Value t29733 = listed({listed({Value((sw_17221 * 0.9)), Value(H6_17220)}), listed({Value(((sw_17221 * 0.5) + 0.16)), Value((H6_17220 * 0.74))}), listed({Value(((sw_17221 * 0.5) - 0.1)), Value((H6_17220 * 0.5))}), listed({Value(((sw_17221 * 0.1) + 0.12)), Value((H6_17220 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29734[] = {Value(function(w1805, "", 1, {Value(X_17217)}, 2))}; invoke(t29733, NM(16), SITE(19370), t29734, uint32_t(1)); }); });
(void)({ const Value t29735 = P14_17223; ({ const Value t29736[] = {Value(function(w1806, "", 2, {Value(w_17222), c2_17126, PX_17130, z_17136, m3_17137, PY_17131, world_17132}, 2))}; invoke(t29735, NM(21), SITE(19371), t29736, uint32_t(1)); }); });
{ double e_17230 = 4.0;
for (; (e_17230 >= 0.0); (e_17230 = (e_17230 - 1.0))) {
{
Value g_17231 = ({ Value t29739 = ({ Value t29738 = element(element(P14_17223, e_17230), 0.0); add(t29738, Value(((w_17222 * e_17230) / 4.0))); }); f1799(t29739, element(element(P14_17223, e_17230), 1.0), PX_17130, z_17136, m3_17137, PY_17131, world_17132); });
(void)({ const Value t29740 = c2_17126; ({ const Value t29741[] = {element(g_17231, 0.0), element(g_17231, 1.0)}; invoke(t29740, NM(165), SITE(19372), t29741, uint32_t(2)); }); });
}
} }
if (less(h4_17219, Value(0.45), 1)) {
{
Value u_17232 = ({ Value t29742 = element(element(P14_17223, 2.0), 0.0); f1799(t29742, element(element(P14_17223, 2.0), 1.0), PX_17130, z_17136, m3_17137, PY_17131, world_17132); }); Value v_17233 = f1799(Value((X_17217 + (((sw_17221 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_17219)))))), Value((H6_17220 * 0.8)), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value k_17234 = ({ Value t29743 = add(element(element(P14_17223, 2.0), 0.0), Value(0.1)); f1799(t29743, Value((num(element(element(P14_17223, 2.0), 1.0)) - 0.3)), PX_17130, z_17136, m3_17137, PY_17131, world_17132); });
(void)({ const Value t29744 = c2_17126; ({ const Value t29745[] = {element(u_17232, 0.0), element(u_17232, 1.0)}; invoke(t29744, NM(166), SITE(19373), t29745, uint32_t(2)); }); });
(void)({ const Value t29746 = c2_17126; ({ const Value t29747[] = {element(v_17233, 0.0), element(v_17233, 1.0)}; invoke(t29746, NM(165), SITE(19374), t29747, uint32_t(2)); }); });
(void)({ const Value t29748 = c2_17126; ({ const Value t29749[] = {element(k_17234, 0.0), element(k_17234, 1.0)}; invoke(t29748, NM(165), SITE(19375), t29749, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29752 = ({ const Value t29750[] = {({ const Value t29751[] = {col_17141, G.BLACK6_1591, Value(0.45)}; call(mixc16_17128, undefined, t29751, uint32_t(3)); }), Value((0.38 * see3_17159))}; call(css12_17127, undefined, t29750, uint32_t(2)); }); set(c2_17126, NM(25), t29752, SITE(19376)); t29752; });
(void)({ const Value t29753 = c2_17126; invoke(t29753, NM(161), SITE(19377), nullptr, uint32_t(0)); });
for (Walk t29754(listed({Value(0.0), Value(1.0)})); t29754.next();) { Value o2_17235 = t29754.now();
{
(void)({ const Value t29755 = c2_17126; invoke(t29755, NM(159), SITE(19378), nullptr, uint32_t(0)); });
double G22_17236 = 7.5;
{ double i_17237 = (std::floor((num(a2_17138) / G22_17236)) - 1.0);
for (; ({ double t29757 = i_17237; (t29757 <= ((num(b_17139) / G22_17236) + 1.0)); }); (i_17237 = (i_17237 + 1.0))) {
{
if (less(({ const Value t29758[] = {get(q2_17124, NM(110), SITE(19379)), Value(i_17237), Value(8.0)}; call(G.hash_224, undefined, t29758, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17238 = (({ double t29760 = i_17237; (t29760 + (0.6 * num(({ const Value t29759[] = {sd_17147, Value(1099.0), Value(i_17237)}; call(G.hash_224, undefined, t29759, uint32_t(3)); })))); }) * G22_17236); Value t_17239 = ({ const Value t29761[] = {Value(X_17238)}; call(top2_17140, undefined, t29761, uint32_t(1)); }); double W8_17240 = (1.6 + (2.4 * num(({ const Value t29762[] = {sd_17147, Value(1100.0), Value(i_17237)}; call(G.hash_224, undefined, t29762, uint32_t(3)); })))); double H6_17241 = ({ double t29764 = (num(t_17239) * 0.5); Jmin(t29764, (W8_17240 * (0.24 + (0.16 * num(({ const Value t29763[] = {sd_17147, Value(1101.0), Value(i_17237)}; call(G.hash_224, undefined, t29763, uint32_t(3)); })))))); }); Value l_17242 = f1799(Value((X_17238 - W8_17240)), Value((-0.1)), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value r__17243 = f1799(Value((X_17238 + W8_17240)), Value((-0.1)), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value h4_17244 = f1799(Value(X_17238), Value(H6_17241), PX_17130, z_17136, m3_17137, PY_17131, world_17132); Value f__17245 = f1799(Value((X_17238 + (0.25 * W8_17240))), Value((-0.1)), PX_17130, z_17136, m3_17137, PY_17131, world_17132);
if (less(t_17239, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29765 = c2_17126; ({ const Value t29766[] = {element(h4_17244, 0.0), element(h4_17244, 1.0)}; invoke(t29765, NM(166), SITE(19380), t29766, uint32_t(2)); }); });
if (equal(o2_17235, Value(((side7_17158 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29767 = c2_17126; ({ const Value t29768[] = {Value(({ Value t29769 = element(h4_17244, 0.0); (num(t29769) - ((W8_17240 * 0.42) * num(m3_17137))); })), element(h4_17244, 1.0), Value(({ Value t29770 = element(h4_17244, 0.0); (num(t29770) - ((W8_17240 * 0.55) * num(m3_17137))); })), ({ Value t29771 = element(h4_17244, 1.0); add(t29771, Value(((H6_17241 * 0.92) * num(m3_17137)))); }), element(l_17242, 0.0), element(l_17242, 1.0)}; invoke(t29767, NM(213), SITE(19381), t29768, uint32_t(6)); }); });
(void)({ const Value t29772 = c2_17126; ({ const Value t29773[] = {element(f__17245, 0.0), element(f__17245, 1.0)}; invoke(t29772, NM(165), SITE(19382), t29773, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29774 = c2_17126; ({ const Value t29775[] = {({ Value t29776 = element(h4_17244, 0.0); add(t29776, Value(((W8_17240 * 0.42) * num(m3_17137)))); }), element(h4_17244, 1.0), ({ Value t29777 = element(h4_17244, 0.0); add(t29777, Value(((W8_17240 * 0.55) * num(m3_17137)))); }), ({ Value t29778 = element(h4_17244, 1.0); add(t29778, Value(((H6_17241 * 0.92) * num(m3_17137)))); }), element(r__17243, 0.0), element(r__17243, 1.0)}; invoke(t29774, NM(213), SITE(19383), t29775, uint32_t(6)); }); });
(void)({ const Value t29779 = c2_17126; ({ const Value t29780[] = {element(f__17245, 0.0), element(f__17245, 1.0)}; invoke(t29779, NM(165), SITE(19384), t29780, uint32_t(2)); }); });
}
}
(void)({ const Value t29781 = c2_17126; invoke(t29781, NM(164), SITE(19385), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29785 = ({ const Value t29782[] = {(truthy(o2_17235) ? ({ const Value t29783[] = {col_17141, G.BLACK6_1591, Value(0.16)}; call(mixc16_17128, undefined, t29783, uint32_t(3)); }) : ({ const Value t29784[] = {col_17141, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_17151))}; call(mixc16_17128, undefined, t29784, uint32_t(3)); })), Value(0.92)}; call(css12_17127, undefined, t29782, uint32_t(2)); }); set(c2_17126, NM(25), t29785, SITE(19386)); t29785; });
(void)({ const Value t29786 = c2_17126; invoke(t29786, NM(161), SITE(19387), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29787 = tones_17160; ({ const Value t29788[] = {Value(function(w1807, "", 2, {Value(side7_17158), Value(see3_17159), c2_17126, css12_17127, mixc16_17128, col_17141}, 2))}; invoke(t29787, NM(21), SITE(19388), t29788, uint32_t(1)); }); });
if (less(crisp_17144, Value(0.04), 1)) {
{
Value deep4_17251 = ({ const Value t29789[] = {col_17141, G.BLACK6_1591, Value(0.52)}; call(mixc16_17128, undefined, t29789, uint32_t(3)); }); Value up6_17252 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_17146) {
for (Walk t29790(listed({Value(0.0), Value(1.0)})); t29790.next();) { Value lit6_17264 = t29790.now();
{
(void)({ const Value t29791 = c2_17126; invoke(t29791, NM(159), SITE(19389), nullptr, uint32_t(0)); });
(void)f1809(3.1, 1020.0, 0.34, Value(function(w1810, "", 3, {sd_17147, m3_17137, lit6_17264, dip2_17149, c2_17126, PX_17130, z_17136, PY_17131, world_17132}, 2)), a2_17138, b_17139, sd_17147, top2_17140, q2_17124);
(void)({ const Value t29794 = ({ const Value t29792[] = {(truthy(lit6_17264) ? ({ const Value t29793[] = {col_17141, up6_17252, Value((0.4 * day17_17151))}; call(mixc16_17128, undefined, t29793, uint32_t(3)); }) : deep4_17251), Value(((truthy(lit6_17264) ? 0.35 : 0.62) * num(crisp_17144)))}; call(css12_17127, undefined, t29792, uint32_t(2)); }); set(c2_17126, NM(25), t29794, SITE(19390)); t29794; });
(void)({ const Value t29795 = c2_17126; invoke(t29795, NM(161), SITE(19391), nullptr, uint32_t(0)); });
}
}
}
if (soil_17146) {
{
Value S37_17275 = Value(array()); double line8_17276 = (1.1 + (2.2 * num(({ const Value t29796[] = {get(q2_17124, NM(110), SITE(19392)), Value(31.0)}; call(G.hash_224, undefined, t29796, uint32_t(2)); }))));
(void)f1809(0.62, 1030.0, 0.5, Value(function(w1811, "", 3, {sd_17147, Value(line8_17276), S37_17275}, 2)), a2_17138, b_17139, sd_17147, top2_17140, q2_17124);
(void)f1809(1.25, 1040.0, 0.55, Value(function(w1812, "", 3, {sd_17147, S37_17275}, 2)), a2_17138, b_17139, sd_17147, top2_17140, q2_17124);
Value tint4_17278 = listed({({ const Value t29797[] = {({ const Value t29798[] = {({ const Value t29799 = L3_17129; ({ const Value t29800[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29799, NM(267), SITE(19393), t29800, uint32_t(1)); }); }), Value(0.2)}; call(frost_17133, undefined, t29798, uint32_t(2)); }), col_17141, Value(0.35)}; call(mixc16_17128, undefined, t29797, uint32_t(3)); }), ({ const Value t29801[] = {({ const Value t29802[] = {({ const Value t29803 = L3_17129; ({ const Value t29804[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29803, NM(267), SITE(19394), t29804, uint32_t(1)); }); }), Value(0.2)}; call(frost_17133, undefined, t29802, uint32_t(2)); }), col_17141, Value(0.35)}; call(mixc16_17128, undefined, t29801, uint32_t(3)); })});
(void)({ const Value t29805 = c2_17126; invoke(t29805, NM(159), SITE(19395), nullptr, uint32_t(0)); });
for (Walk t29806(S37_17275); t29806.next();) { Value s2_17305 = t29806.now();
(void)f1813(s2_17305, 0.0, (num(element(s2_17305, 2.0)) * 0.28), 1.18, m3_17137, c2_17126, PX_17130, z_17136, PY_17131, world_17132);
}
(void)({ const Value t29808 = ({ const Value t29807[] = {deep4_17251, Value((0.55 * num(crisp_17144)))}; call(css12_17127, undefined, t29807, uint32_t(2)); }); set(c2_17126, NM(25), t29808, SITE(19396)); t29808; });
(void)({ const Value t29809 = c2_17126; invoke(t29809, NM(161), SITE(19397), nullptr, uint32_t(0)); });
for (Walk t29810(listed({Value(0.0), Value(1.0)})); t29810.next();) { Value e_17306 = t29810.now();
{
(void)({ const Value t29811 = c2_17126; invoke(t29811, NM(159), SITE(19398), nullptr, uint32_t(0)); });
for (Walk t29812(S37_17275); t29812.next();) { Value s2_17307 = t29812.now();
if (equal(Value(double(i32(num(element(s2_17307, 3.0))) & i32(1.0))), e_17306)) {
(void)f1813(s2_17307, 0.0, 0.0, 1.0, m3_17137, c2_17126, PX_17130, z_17136, PY_17131, world_17132);
}
}
(void)({ const Value t29814 = ({ const Value t29813[] = {element(tint4_17278, e_17306), crisp_17144}; call(css12_17127, undefined, t29813, uint32_t(2)); }); set(c2_17126, NM(25), t29814, SITE(19399)); t29814; });
(void)({ const Value t29815 = c2_17126; invoke(t29815, NM(161), SITE(19400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29816 = c2_17126; invoke(t29816, NM(159), SITE(19401), nullptr, uint32_t(0)); });
for (Walk t29817(S37_17275); t29817.next();) { Value s2_17308 = t29817.now();
(void)({ double t29818 = ((-0.12) * num(element(s2_17308, 2.0))); f1813(s2_17308, t29818, ((-0.26) * num(element(s2_17308, 2.0))), 0.6, m3_17137, c2_17126, PX_17130, z_17136, PY_17131, world_17132); });
}
(void)({ const Value t29821 = ({ const Value t29819[] = {({ const Value t29820[] = {element(tint4_17278, 0.0), up6_17252, Value((0.5 * day17_17151))}; call(mixc16_17128, undefined, t29820, uint32_t(3)); }), Value((0.5 * num(crisp_17144)))}; call(css12_17127, undefined, t29819, uint32_t(2)); }); set(c2_17126, NM(25), t29821, SITE(19402)); t29821; });
(void)({ const Value t29822 = c2_17126; invoke(t29822, NM(161), SITE(19403), nullptr, uint32_t(0)); });
}
}
if (soil_17146) {
{
for (Walk t29823(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29823.next();) { const Value t29824 = listOf(t29823.now()); Value d_17309 = element(t29824, 0.0); Value al_17310 = element(t29824, 1.0);
{
(void)({ const Value t29825 = c2_17126; invoke(t29825, NM(159), SITE(19404), nullptr, uint32_t(0)); });
(void)({ const Value t29826 = pts3_17135; ({ const Value t29827[] = {Value(function(w1814, "", 2, {c2_17126}, 2))}; invoke(t29826, NM(21), SITE(19405), t29827, uint32_t(1)); }); });
{ Value i_17313 = lengthOf(pts3_17135, SITE(19406));
for (; truthy(({ const double t29829 = num(i_17313); i_17313 = Value((t29829 - 1.0)); t29829; })); ) {
{
Value p_17314 = element(pts3_17135, i_17313); Value X_17315 = element(p_17314, 3.0);
(void)({ const Value t29830 = c2_17126; ({ const Value t29831[] = {element(p_17314, 0.0), Value(({ double t29837 = ({ Value t29832 = element(p_17314, 1.0); (num(t29832) - num(element(p_17314, 2.0))); }); (t29837 + ({ Value t29836 = element(p_17314, 2.0); Jmin(num(t29836), ((num(d_17309) * ({ double t29835 = (0.62 + (0.22 * num(({ const Value t29833[] = {sd_17147, Value(987.0), Value((num(X_17315) / 2.6))}; call(G.noise_225, undefined, t29833, uint32_t(3)); })))); (t29835 + (0.16 * num(({ const Value t29834[] = {sd_17147, Value(988.0), Value((num(X_17315) / 0.9))}; call(G.noise_225, undefined, t29834, uint32_t(3)); })))); })) * num(m3_17137))); })); }))}; invoke(t29830, NM(165), SITE(19407), t29831, uint32_t(2)); }); });
}
} }
(void)({ const Value t29838 = c2_17126; invoke(t29838, NM(164), SITE(19408), nullptr, uint32_t(0)); });
(void)({ const Value t29841 = ({ const Value t29839[] = {({ const Value t29840[] = {col_17141, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc16_17128, undefined, t29840, uint32_t(3)); }), al_17310}; call(css12_17127, undefined, t29839, uint32_t(2)); }); set(c2_17126, NM(25), t29841, SITE(19409)); t29841; });
(void)({ const Value t29842 = c2_17126; invoke(t29842, NM(161), SITE(19410), nullptr, uint32_t(0)); });
}
}
if ((less(white2_17134, Value(0.4), 2) && less(m3_17137, Value(6.0), 1))) {
{
(void)({ const Value t29843 = c2_17126; invoke(t29843, NM(159), SITE(19411), nullptr, uint32_t(0)); });
(void)f1809(0.8, 1050.0, 0.5, Value(function(w1815, "", 3, {sd_17147, c2_17126, m3_17137, PX_17130, z_17136, PY_17131, world_17132}, 2)), a2_17138, b_17139, sd_17147, top2_17140, q2_17124);
(void)({ const Value t29846 = ({ const Value t29844[] = {({ const Value t29845[] = {col_17141, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc16_17128, undefined, t29845, uint32_t(3)); }), Value((0.6 * num(crisp_17144)))}; call(css12_17127, undefined, t29844, uint32_t(2)); }); set(c2_17126, NM(158), t29846, SITE(19412)); t29846; });
(void)({ const double t29847 = Jmax(0.7, (0.045 * num(m3_17137))); set(c2_17126, NM(162), Value(t29847), SITE(19413)); t29847; });
(void)({ const Value t29848 = c2_17126; invoke(t29848, NM(163), SITE(19414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29849 = c2_17126; invoke(t29849, NM(159), SITE(19415), nullptr, uint32_t(0)); });
(void)f1809(2.3, 1060.0, 0.42, Value(function(w1816, "", 3, {sd_17147, c2_17126, m3_17137, PX_17130, z_17136, PY_17131, world_17132}, 2)), a2_17138, b_17139, sd_17147, top2_17140, q2_17124);
(void)({ const Value t29852 = ({ const Value t29850[] = {({ const Value t29851[] = {ground5_17142, G.BLACK6_1591, Value(0.12)}; call(mixc16_17128, undefined, t29851, uint32_t(3)); }), Value((0.9 * num(crisp_17144)))}; call(css12_17127, undefined, t29850, uint32_t(2)); }); set(c2_17126, NM(25), t29852, SITE(19416)); t29852; });
(void)({ const Value t29853 = c2_17126; invoke(t29853, NM(161), SITE(19417), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_17134, Value(0.4), 1)) {
{
(void)({ const Value t29854 = c2_17126; invoke(t29854, NM(159), SITE(19418), nullptr, uint32_t(0)); });
{ double e_17331 = (-9.0);
for (; (e_17331 < 14.0); (e_17331 = (e_17331 + 1.0))) {
{
double base10_17332 = (soil_17146 ? (0.6 + ((e_17331 + 9.0) * 1.5)) : ({ double t29857 = (e_17331 * 1.35); (t29857 + (0.7 * num(({ const Value t29856[] = {get(q2_17124, NM(110), SITE(19419)), Value(e_17331)}; call(G.hash_224, undefined, t29856, uint32_t(2)); })))); })); double th2_17333 = ((0.12 + (0.26 * num(({ const Value t29858[] = {get(q2_17124, NM(110), SITE(19420)), Value(e_17331), Value(3.0)}; call(G.hash_224, undefined, t29858, uint32_t(3)); })))) * num(white2_17134));
if ((soil_17146 && (base10_17332 > high4_17152))) {
break;
}
Value run9_17335 = Value(array()); double was_17336 = 0.0; Value last4_17337 = null;
for (Walk t29859(pts3_17135); t29859.next();) { Value p_17344 = t29859.now();
{
Value X_17345 = element(p_17344, 3.0); double on13_17346 = (num(({ const Value t29860[] = {sd_17147, Value((996.0 + double(i32(e_17331) & i32(3.0)))), Value(({ double t29861 = (num(X_17345) / (soil_17146 ? 2.4 : 5.0)); (t29861 + (e_17331 * 3.0)); }))}; call(G.noise_225, undefined, t29860, uint32_t(3)); })) - (soil_17146 ? 0.42 : (-0.06))); double y_17347 = ({ Value t29866 = element(p_17344, 1.0); (num(t29866) - (({ double t29865 = (base10_17332 + ((num(X_17345) - mid5_17150) * num(dip2_17149))); (t29865 + (soil_17146 ? (1.1 * num(({ const Value t29862[] = {sd_17147, Value((1070.0 + double(i32(e_17331) & i32(7.0)))), Value((num(X_17345) / 4.0))}; call(G.noise_225, undefined, t29862, uint32_t(3)); }))) : (0.5 * num(({ const Value t29863[] = {sd_17147, Value(995.0), Value(({ double t29864 = (num(X_17345) / 14.0); (t29864 + (e_17331 * 0.3)); }))}; call(G.noise_225, undefined, t29863, uint32_t(3)); }))))); }) * num(m3_17137))); });
if (truthy(({ const Value t29867 = last4_17337; !truthy(t29867) ? t29867 : Value(!((on13_17346 > 0.0) == (was_17336 > 0.0))); }))) {
{
double u_17348 = ({ double t29868 = was_17336; (t29868 / (was_17336 - on13_17346)); });
(void)({ const Value t29869 = run9_17335; ({ const Value t29870[] = {listed({({ const Value t29871[] = {element(last4_17337, 0.0), element(p_17344, 0.0), Value(u_17348)}; call(G.mix3_221, undefined, t29871, uint32_t(3)); }), ({ const Value t29872[] = {element(last4_17337, 1.0), Value(y_17347), Value(u_17348)}; call(G.mix3_221, undefined, t29872, uint32_t(3)); }), Value(0.0)})}; invoke(t29869, NM(2), SITE(19421), t29870, uint32_t(1)); }); });
if ((on13_17346 <= 0.0)) {
{
(void)f1817(run9_17335, c2_17126);
(void)(run9_17335 = Value(array()));
}
}
}
}
if ((on13_17346 > 0.0)) {
(void)({ const Value t29873 = run9_17335; ({ const Value t29874[] = {listed({element(p_17344, 0.0), Value(y_17347), Value(({ double t29876 = (th2_17333 * num(m3_17137)); (t29876 * num(({ const Value t29875[] = {Value(on13_17346), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t29875, uint32_t(3)); }))); }))})}; invoke(t29873, NM(2), SITE(19422), t29874, uint32_t(1)); }); });
}
(void)(was_17336 = on13_17346);
(void)(last4_17337 = listed({element(p_17344, 0.0), Value(y_17347)}));
}
}
(void)f1817(run9_17335, c2_17126);
}
} }
(void)({ const Value t29878 = ({ const Value t29877[] = {sno_17143, Value(0.85)}; call(css12_17127, undefined, t29877, uint32_t(2)); }); set(c2_17126, NM(25), t29878, SITE(19423)); t29878; });
(void)({ const Value t29879 = c2_17126; invoke(t29879, NM(161), SITE(19424), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29880 = c2_17126; invoke(t29880, NM(159), SITE(19425), nullptr, uint32_t(0)); });
(void)({ const Value t29881 = c2_17126; ({ const Value t29882[] = {x02_17155, Value((yb_17154 + 4.0))}; invoke(t29881, NM(166), SITE(19426), t29882, uint32_t(2)); }); });
for (Walk t29883(pts3_17135); t29883.next();) { Value p_17351 = t29883.now();
(void)({ const Value t29884 = c2_17126; ({ const Value t29885[] = {element(p_17351, 0.0), Value(({ Value t29887 = element(p_17351, 1.0); (num(t29887) - ({ Value t29886 = element(p_17351, 2.0); Jmin(num(t29886), (f1819(element(p_17351, 3.0), sd_17147) * num(m3_17137))); })); }))}; invoke(t29884, NM(165), SITE(19427), t29885, uint32_t(2)); }); });
}
(void)({ const Value t29888 = c2_17126; ({ const Value t29889[] = {x12_17156, Value((yb_17154 + 4.0))}; invoke(t29888, NM(165), SITE(19428), t29889, uint32_t(2)); }); });
(void)({ const Value t29890 = c2_17126; invoke(t29890, NM(164), SITE(19429), nullptr, uint32_t(0)); });
(void)({ const Value t29893 = ({ const Value t29891[] = {(less(white2_17134, Value(0.4), 1) ? sno_17143 : ({ const Value t29892[] = {col_17141, G.BLACK6_1591, Value(0.18)}; call(mixc16_17128, undefined, t29892, uint32_t(3)); })), Value((less(white2_17134, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_17127, undefined, t29891, uint32_t(2)); }); set(c2_17126, NM(25), t29893, SITE(19430)); t29893; });
(void)({ const Value t29894 = c2_17126; invoke(t29894, NM(161), SITE(19431), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 53212
Value w1885(const Call& c) { (void)c;     Value q2_17820 = c[0]; 
return Value(less(get(q2_17820, NM(187), SITE(20028)), Value(0.3), 1));
}
// show4 55853
Value f1991(Value q2_19005, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Value MATS_18653, Value line__18663, Box* win3_18646, Box* c2_18567, Box* time_18582, Box* bot_18601, Box* big3_18670, Box* here3_18595, Box* land_18585, Box* turn5_18584, Value box10_18568, Box* right_18602, Box* hour_18642, Box* k_18587, Box* rests_18571, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* gone__18583, Box* keep4_18677, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* SOFT8_18627, Box* LEAFS2_18651, Box* WX_18625, Box* note2_18671, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
if (truthy(get(q2_19005, NM(307), SITE(21868)))) { (void)({ const Value t33847 = q2_19005; invoke(t33847, NM(307), SITE(21869), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19005, NM(85), SITE(21870)))) { (void)f2065(q2_19005, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
 } else { (void)f2087(q2_19005, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
 }
 }
return undefined;
}
// parcels 55946
Value f2003(double n3_19077, Value z_19078, double i0_19079, double N8_19080, Value x02_19081, double dx_19082, Box* FARS2_18696, Value world_18569, Box* f3_18588, Box* Y_18725, Box* land_18585, Box* RG_18581, Box* PX_18603, Value box10_18568, Box* right_18602, Box* seaNow_18691, Value rill_18647, Box* PY_18604, Box* c2_18567, Box* frost_18656, Box* L3_18624, Box* dry6_18657, Box* now4_18648, Box* across2_18737, Box* tone3_18666, Box* carX_18598, Box* s2_18590, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* doy_18613, Box* bare6_18615, Box* snowy7_18655, Box* white2_18618, Box* ground5_18659, Box* w_18572, Box* sunX_18609, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
Value z2_19083 = element(G.Z3_1693, (n3_19077 + 1.0));
if ((!truthy(z2_19083) || less(z2_19083, FARS2_18696->v, 0))) {
return undefined;
}
double W8_19084 = ((num(z_19078) * 0.42) + 26.0); double off4_19085 = (W8_19084 * num(({ const Value t33998[] = {get(world_18569, NM(106), SITE(21969)), Value(949.0), Value(n3_19077)}; call(G.hash_224, undefined, t33998, uint32_t(3)); }))); double a2_19086 = (std::floor((((i0_19079 * dx_19082) - off4_19085) / W8_19084)) - 1.0); double b_19087 = (std::ceil(((((i0_19079 + N8_19080) * dx_19082) - off4_19085) / W8_19084)) + 1.0); double dx2_19088 = ((G.STEP7_1694 * num(z2_19083)) / num(f3_18588->v));
{ double i_19094 = a2_19086;
for (; (i_19094 <= b_19087); (i_19094 = (i_19094 + 1.0))) {
{
double X_19095 = ((i_19094 * W8_19084) + off4_19085); const Value t34002 = listOf(({ const Value t34000 = world_18569; ({ const Value t34001[] = {Value(X_19095)}; invoke(t34000, NM(400), SITE(21970), t34001, uint32_t(1)); }); })); Value ka_19096 = element(t34002, 0.0); Value kb_19097 = element(t34002, 1.0); Value t_19098 = element(t34002, 2.0); Value R3_19099 = (less(({ const Value t34003[] = {get(world_18569, NM(106), SITE(21971)), Value(951.0), Value(i_19094), Value(n3_19077)}; call(G.hash_224, undefined, t34003, uint32_t(4)); }), t_19098, 0) ? kb_19097 : ka_19096); Value l_19100 = get(element(RG_18581->v, R3_19099), NM(850), SITE(21972));
if ((!truthy(lengthOf(l_19100, SITE(21973))) || ({ Value t34005 = ({ const Value t34004[] = {get(world_18569, NM(106), SITE(21974)), Value((950.0 + n3_19077)), Value(i_19094)}; call(G.hash_224, undefined, t34004, uint32_t(3)); }); less(t34005, get(element(RG_18581->v, R3_19099), NM(1409), SITE(21975)), 1); }))) {
continue;
}
double xb_19101 = (X_19095 + (W8_19084 * (less(({ const Value t34006[] = {get(world_18569, NM(106), SITE(21976)), Value(955.0), Value(i_19094), Value(n3_19077)}; call(G.hash_224, undefined, t34006, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_19102 = listed({f2216(Value(X_19095), z_19078, carX_18598, s2_18590, f3_18588, dz_18580), f2216(Value(xb_19101), z_19078, carX_18598, s2_18590, f3_18588, dz_18580), f2216(Value(xb_19101), z2_19083, carX_18598, s2_18590, f3_18588, dz_18580), f2216(Value(X_19095), z2_19083, carX_18598, s2_18590, f3_18588, dz_18580)});
if ((({ double t34008 = ({ Value t34007 = element(p_19102, 1.0); Jmax(num(t34007), num(element(p_19102, 2.0))); }); less(Value(t34008), get(box10_18568, NM(7), SITE(21977)), 0); }) || less(Value(({ Value t34009 = element(p_19102, 0.0); Jmin(num(t34009), num(element(p_19102, 3.0))); })), right_18602->v, 1))) {
continue;
}
if (truthy(({ const Value t34014 = ({ const Value t34010 = seaNow_18691->v; !truthy(t34010) ? t34010 : Value((less(f2005(X_19095, land_18585, n3_19077, f3_18588, dx2_19088), Value(2.0), 0) || less(f2005(xb_19101, land_18585, n3_19077, f3_18588, dx2_19088), Value(2.0), 0))); }); truthy(t34014) ? t34014 : ({ const Value t34013 = rill_18647; !truthy(t34013) ? t34013 : Value(((less(f2005(X_19095, land_18585, n3_19077, f3_18588, dx2_19088), rill_18647, 0) || less(f2005(xb_19101, land_18585, n3_19077, f3_18588, dx2_19088), rill_18647, 0)) || less(({ const Value t34011 = land_18585->v; ({ const Value t34012[] = {Value(X_19095), z_19078}; invoke(t34011, NM(53), SITE(21978), t34012, uint32_t(2)); }); }), rill_18647, 0))); }); }))) {
continue;
}
Value y_19103 = listed({f2004(Value(X_19095), dx_19082, i0_19079, N8_19080, Y_18725), f2004(Value(xb_19101), dx_19082, i0_19079, N8_19080, Y_18725), Value(f2217(f2005(xb_19101, land_18585, n3_19077, f3_18588, dx2_19088), z2_19083, yh_18600, H0_18597, f3_18588, dz_18580)), Value(f2217(f2005(X_19095, land_18585, n3_19077, f3_18588, dx2_19088), z2_19083, yh_18600, H0_18597, f3_18588, dz_18580))});
double open11_19104 = (({ double t34017 = ({ Value t34015 = element(y_19103, 2.0); (num(t34015) - num(element(y_19103, 1.0))); }); Jmax(t34017, ({ Value t34016 = element(y_19103, 3.0); (num(t34016) - num(element(y_19103, 0.0))); })); }) - 1.5);
if ((open11_19104 <= 0.0)) {
continue;
}
Value was_19105 = get(c2_18567->v, NM(45), SITE(21979));
(void)({ Value t34019 = c2_18567->v; ({ const double t34018 = (num(was_19105) * Jmin(1.0, (open11_19104 / 1.5))); set(t34019, NM(45), Value(t34018), SITE(21980)); t34018; }); });
Value q2_19106 = f2232(({ const Value t34020 = L3_18624->v; ({ const Value t34021[] = {f2233(f2228(element(l_19100, double(i32(({ Value t34023 = ({ const Value t34022[] = {get(world_18569, NM(106), SITE(21981)), Value(952.0), Value(i_19094), Value(n3_19077)}; call(G.hash_224, undefined, t34022, uint32_t(4)); }); (num(t34023) * num(lengthOf(l_19100, SITE(21982)))); })) | i32(0.0))), doy_18613), world_18569, bare6_18615)}; invoke(t34020, NM(267), SITE(21983), t34021, uint32_t(1)); }); }), undefined, snowy7_18655, white2_18618);
if (less(get(L3_18624->v, NM(619), SITE(21984)), Value(0.002), 1)) {
(void)({ Value t34025 = c2_18567->v; ({ const Value t34024 = f1994(z_19078, q2_19106, Value(less(z_19078, Value(400.0), 2)), Value(0.85), ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595); set(t34025, NM(25), t34024, SITE(21985)); t34024; }); });
} else {
(void)({ Value t34028 = c2_18567->v; ({ const Value t34027 = ({ const Value t34026[] = {f2236(z_19078, q2_19106, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), Value(0.85)}; call(G.css2_1625, undefined, t34026, uint32_t(2)); }); set(t34028, NM(25), t34027, SITE(21986)); t34027; }); });
}
(void)({ const Value t34029 = c2_18567->v; invoke(t34029, NM(159), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t34030 = c2_18567->v; ({ const Value t34031[] = {element(p_19102, 0.0), add(element(y_19103, 0.0), Value(0.5))}; invoke(t34030, NM(166), SITE(21988), t34031, uint32_t(2)); }); });
(void)({ const Value t34032 = c2_18567->v; ({ const Value t34033[] = {Value((num(({ Value t34034 = element(p_19102, 0.0); add(t34034, element(p_19102, 1.0)); })) / 2.0)), add(f2004(Value(((X_19095 + xb_19101) / 2.0)), dx_19082, i0_19079, N8_19080, Y_18725), Value(0.5))}; invoke(t34032, NM(165), SITE(21989), t34033, uint32_t(2)); }); });
(void)({ const Value t34035 = c2_18567->v; ({ const Value t34036[] = {element(p_19102, 1.0), add(element(y_19103, 1.0), Value(0.5))}; invoke(t34035, NM(165), SITE(21990), t34036, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_18567->v; ({ const Value t34038[] = {element(p_19102, 2.0), Value(({ Value t34039 = element(y_19103, 1.0); Jmax(num(t34039), num(element(y_19103, 2.0))); }))}; invoke(t34037, NM(165), SITE(21991), t34038, uint32_t(2)); }); });
(void)({ const Value t34040 = c2_18567->v; ({ const Value t34041[] = {element(p_19102, 3.0), Value(({ Value t34042 = element(y_19103, 0.0); Jmax(num(t34042), num(element(y_19103, 3.0))); }))}; invoke(t34040, NM(165), SITE(21992), t34041, uint32_t(2)); }); });
(void)({ const Value t34043[] = {Value(function(w2006, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34043, uint32_t(1)); });
if (((less(z_19078, Value(500.0), 0) && !truthy(get(element(RG_18581->v, R3_19099), NM(1407), SITE(21993)))) && less(({ const Value t34044[] = {get(world_18569, NM(106), SITE(21994)), Value(953.0), Value(i_19094), Value(n3_19077)}; call(G.hash_224, undefined, t34044, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t34045 = c2_18567->v; invoke(t34045, NM(159), SITE(21995), nullptr, uint32_t(0)); });
{ double e_19107 = 1.0;
for (; (e_19107 < 7.0); (e_19107 = (e_19107 + 1.0))) {
{
double u_19108 = (e_19107 / 7.0);
(void)({ const Value t34047 = c2_18567->v; ({ const Value t34048[] = {({ const Value t34049[] = {element(p_19102, 0.0), element(p_19102, 1.0), Value(u_19108)}; call(G.mix3_221, undefined, t34049, uint32_t(3)); }), add(f2004(({ const Value t34050[] = {Value(X_19095), Value(xb_19101), Value(u_19108)}; call(G.mix3_221, undefined, t34050, uint32_t(3)); }), dx_19082, i0_19079, N8_19080, Y_18725), Value(1.0))}; invoke(t34047, NM(166), SITE(21996), t34048, uint32_t(2)); }); });
(void)({ const Value t34051 = c2_18567->v; ({ const Value t34052[] = {({ const Value t34053[] = {element(p_19102, 3.0), element(p_19102, 2.0), Value(u_19108)}; call(G.mix3_221, undefined, t34053, uint32_t(3)); }), Value(({ Value t34055 = element(y_19103, 0.0); Jmax(num(t34055), num(({ const Value t34054[] = {element(y_19103, 3.0), element(y_19103, 2.0), Value(u_19108)}; call(G.mix3_221, undefined, t34054, uint32_t(3)); }))); }))}; invoke(t34051, NM(165), SITE(21997), t34052, uint32_t(2)); }); });
}
} }
(void)({ Value t34059 = c2_18567->v; ({ const Value t34058 = ({ const Value t34056[] = {({ const Value t34057[] = {q2_19106, get(L3_18624->v, NM(78), SITE(21998)), Value(0.6)}; call(G.mixc2_1626, undefined, t34057, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t34056, uint32_t(2)); }); set(t34059, NM(158), t34058, SITE(21999)); t34058; }); });
(void)({ const double t34060 = 0.7; set(c2_18567->v, NM(162), Value(t34060), SITE(22000)); t34060; });
(void)({ const Value t34061 = c2_18567->v; invoke(t34061, NM(163), SITE(22001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34062 = was_19105; set(c2_18567->v, NM(45), t34062, SITE(22002)); t34062; });
}
} }
return undefined;
}
// function 56579
Value w2055(const Call& c) { (void)c;   const double k2_19438 = num(c.fn->held_()[0]);  Value w2_19491 = c[0]; 
return element(get(w2_19491, NM(204), SITE(22557)), k2_19438);
}
// top2 57467
double f2111(Value X_19960, Value q2_19943, Value world_18569) { Globals& G = *now_; 
return (({ double t36636 = ({ Value t36635 = get(q2_19943, NM(428), SITE(23480)); (num(t36635) * num(({ const Value t36633[] = {Value(({ double t36634 = (num(X_19960) - num(get(q2_19943, NM(95), SITE(23481)))); Jmin(t36634, (num(get(q2_19943, NM(96), SITE(23482))) - num(X_19960))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t36633, uint32_t(3)); }))); }); (t36636 * (1.0 + (0.3 * f2110(X_19960, MISSING, world_18569)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19943 = c.fn->held_()[0]; const Value world_18569 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19943, world_18569)); }
// slab2 58056
Value f2156(Value X0__20193, Value X1__20194, double h0_20195, Value h1_20196, Value col_20197, double al_20198, Box* PX_18603, double TZ2_20134, Box* smear_18667, Box* k_18587, Box* PY_18604, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double x02_20199 = ({ Value t37184 = f2216(X0__20193, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37184) - ((num(smear_18667->v) * num(k_18587->v)) * 0.35)); }); Value x12_20200 = ({ Value t37185 = f2216(X1__20194, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); add(t37185, Value(((num(smear_18667->v) * num(k_18587->v)) * 0.35))); }); double y_20201 = f2217(f2154(Value((num(add(X0__20193, X1__20194)) / 2.0)), world_18569), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ Value t37190 = c2_18567->v; ({ const Value t37189 = ({ const Value t37186[] = {col_20197, Value(({ double t37188 = (al_20198 * ({ Value t37187 = f2216(X1__20194, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37187) - num(f2216(X0__20193, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580))); })); (t37188 / Jpow(Jmax(0.01, (num(x12_20200) - x02_20199)), 1.0)); }))}; call(G.css2_1625, undefined, t37186, uint32_t(2)); }); set(t37190, NM(25), t37189, SITE(23783)); t37189; }); });
(void)({ const Value t37191 = c2_18567->v; ({ const Value t37192[] = {Value(x02_20199), Value((y_20201 - (num(h1_20196) * num(k_18587->v)))), Value((num(x12_20200) - x02_20199)), Value(((num(h1_20196) - h0_20195) * num(k_18587->v)))}; invoke(t37191, NM(44), SITE(23784), t37192, uint32_t(4)); }); });
return undefined;
}
// headlamp 58504
Value f2191(Value x_20446, Value y_20447, Value m3_20448, Value dir_20449, Value a2_20450, Value reach7_20451, Value z_20452, Value X_20453, Value H6_20454, Value world_18569, Box* PY_18604, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580, Box* c2_18567) { if (missing(H6_20454)) H6_20454 = get(world_18569, NM(40), SITE(24253)); 
double y12_20455 = f2217(({ const Value t37890[] = {add(X_20453, Value((num(dir_20449) * num(reach7_20451))))}; call(H6_20454, undefined, t37890, uint32_t(1)); }), z_20452, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t37893 = (num(y_20447) - (0.6 * num(m3_20448))); double t37894 = (num(reach7_20451) * num(m3_20448)); double t37895 = (1.15 * num(m3_20448)); double t37896 = ({ double t37892 = ({ double t37891 = (y12_20455 - (0.5 * num(m3_20448))); (t37891 - (num(y_20447) - (0.6 * num(m3_20448)))); }); std::atan2(t37892, (num(reach7_20451) * num(m3_20448))); }); f2192(x_20446, t37893, dir_20449, t37894, t37895, t37896, (num(a2_20450) * 1.25), undefined, c2_18567); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18569, PY_18604, yh_18600, H0_18597, f3_18588, dz_18580, c2_18567)); }
// function 58687
Value w2204(const Call& c) { (void)c;     Value v2_20544 = c[0]; 
return Value((num(v2_20544) * 0.97));
}
// chimney2 62300
Value f2397(Value K_21550, Value x_21551, Value y_21552, double w_21553, double h4_21554, Value o_21555) { Globals& G = *now_; 
const Value t39853 = K_21550; needObject(t39853); Value c2_21556 = get(t39853, NM(128), SITE(25538)); Value L3_21557 = get(t39853, NM(171), SITE(25539)); Value css12_21558 = get(t39853, NM(233), SITE(25540)); Value mixc16_21559 = get(t39853, NM(234), SITE(25541)); Value l_21561 = ({ Value t39854 = G.PROFILE_1914; element(t39854, get(o_21555, NM(56), SITE(25542))); }); Value z_21562 = get(o_21555, NM(108), SITE(25543)); Value d_21563 = get(o_21555, NM(262), SITE(25544)); Value face4_21564 = get(o_21555, NM(644), SITE(25545)); Value glowK_21566 = get(o_21555, NM(314), SITE(25546)); Value Q2_21569 = ({ const Value t39855 = l_21561; ({ const Value t39856[] = {Value(function(w2402, "", 2, {x_21551, Value(w_21553), y_21552, Value(h4_21554), o_21555}, 2))}; invoke(t39855, NM(16), SITE(25547), t39856, uint32_t(1)); }); });

(void)({ const Value t39857 = c2_21556; invoke(t39857, NM(31), SITE(25548), nullptr, uint32_t(0)); });
(void)f2403(c2_21556, Q2_21569, o_21555, y_21552);
(void)({ const Value t39859 = ({ const Value t39858[] = {f2400(face4_21564, mixc16_21559, L3_21557, glowK_21566, K_21550, z_21562)}; call(css12_21558, undefined, t39858, uint32_t(1)); }); set(c2_21556, NM(25), t39859, SITE(25549)); t39859; });
(void)({ const Value t39860 = c2_21556; invoke(t39860, NM(161), SITE(25550), nullptr, uint32_t(0)); });
(void)({ const Value t39861 = c2_21556; invoke(t39861, NM(290), SITE(25551), nullptr, uint32_t(0)); });
Value X02_21571 = element(element(Q2_21569, 0.0), 0.0); double W8_21572 = (num(element(({ const Value t39862 = Q2_21569; ({ const Value t39863[] = {Value((-1.0))}; invoke(t39862, NM(53), SITE(25552), t39863, uint32_t(1)); }); }), 0.0)) - num(X02_21571)); double foot8_21573 = (equal(get(o_21555, NM(56), SITE(25553)), TX(1883)) ? 0.48 : 0.44);
(void)({ const Value t39865 = ({ const Value t39864[] = {f2400(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc16_21559, L3_21557, glowK_21566, K_21550, z_21562)}; call(css12_21558, undefined, t39864, uint32_t(1)); }); set(c2_21556, NM(25), t39865, SITE(25554)); t39865; });
(void)({ const Value t39866 = c2_21556; invoke(t39866, NM(159), SITE(25555), nullptr, uint32_t(0)); });
(void)({ const Value t39867 = c2_21556; ({ const Value t39868[] = {X02_21571, add(y_21552, Value(6.0))}; invoke(t39867, NM(166), SITE(25556), t39868, uint32_t(2)); }); });
(void)({ const Value t39869 = c2_21556; ({ const Value t39870[] = {X02_21571, Value((num(y_21552) - ((h4_21554 * foot8_21573) * 0.9)))}; invoke(t39869, NM(165), SITE(25557), t39870, uint32_t(2)); }); });
double n3_21574 = 14.0;
{ double i_21590 = 0.0;
for (; (i_21590 <= n3_21574); (i_21590 = (i_21590 + 1.0))) {
(void)({ const Value t39872 = c2_21556; ({ const Value t39873[] = {add(X02_21571, Value(((W8_21572 * i_21590) / n3_21574))), Value((num(y_21552) - (h4_21554 * ((foot8_21573 - 0.03) + (0.07 * num(({ const Value t39874[] = {get(o_21555, NM(106), SITE(25558)), Value((60.0 + i_21590))}; call(G.hash_224, undefined, t39874, uint32_t(2)); })))))))}; invoke(t39872, NM(165), SITE(25559), t39873, uint32_t(2)); }); });
} }
(void)({ const Value t39875 = c2_21556; ({ const Value t39876[] = {add(X02_21571, Value(W8_21572)), add(y_21552, Value(6.0))}; invoke(t39875, NM(165), SITE(25560), t39876, uint32_t(2)); }); });
(void)({ const Value t39877 = c2_21556; invoke(t39877, NM(161), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t39878 = c2_21556; invoke(t39878, NM(159), SITE(25562), nullptr, uint32_t(0)); });
{ double i_21591 = 0.0;
for (; (i_21591 < 4.0); (i_21591 = (i_21591 + 1.0))) {
{
double b_21592 = (foot8_21573 * ({ double t39880 = (0.2 + (0.2 * i_21591)); (t39880 + (0.06 * num(f2398((70.0 + i_21591), o_21555)))); }));
(void)({ const Value t39881 = c2_21556; ({ const Value t39882[] = {X02_21571, Value((num(y_21552) - (h4_21554 * b_21592)))}; invoke(t39881, NM(166), SITE(25563), t39882, uint32_t(2)); }); });
{ double e_21593 = 1.0;
for (; (e_21593 <= 9.0); (e_21593 = (e_21593 + 1.0))) {
(void)({ const Value t39884 = c2_21556; ({ const Value t39885[] = {add(X02_21571, Value(((W8_21572 * e_21593) / 9.0))), Value((num(y_21552) - (h4_21554 * (b_21592 + (0.016 * (num(({ const Value t39886[] = {get(o_21555, NM(106), SITE(25564)), Value((80.0 + i_21591)), Value(e_21593)}; call(G.hash_224, undefined, t39886, uint32_t(3)); })) - 0.5))))))}; invoke(t39884, NM(165), SITE(25565), t39885, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39888 = ({ const Value t39887[] = {f2400(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc16_21559, L3_21557, glowK_21566, K_21550, z_21562), Value(0.55)}; call(css12_21558, undefined, t39887, uint32_t(2)); }); set(c2_21556, NM(158), t39888, SITE(25566)); t39888; });
(void)({ const double t39889 = Jmax(0.7, (h4_21554 * 0.016)); set(c2_21556, NM(162), Value(t39889), SITE(25567)); t39889; });
(void)({ const Value t39890 = c2_21556; invoke(t39890, NM(163), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t39891 = c2_21556; invoke(t39891, NM(159), SITE(25569), nullptr, uint32_t(0)); });
{ double i_21594 = 0.0;
for (; (i_21594 < 3.0); (i_21594 = (i_21594 + 1.0))) {
(void)({ const Value t39893 = c2_21556; ({ const Value t39894[] = {X02_21571, Value((num(y_21552) - (h4_21554 * ({ double t39895 = (0.6 + (0.13 * i_21594)); (t39895 + (0.05 * num(f2398((90.0 + i_21594), o_21555)))); })))), Value(W8_21572), Value(Jmax(0.6, (h4_21554 * 0.018)))}; invoke(t39893, NM(214), SITE(25570), t39894, uint32_t(4)); }); });
} }
(void)({ const Value t39896 = c2_21556; ({ const Value t39897[] = {X02_21571, Value((num(y_21552) - (h4_21554 * 1.02))), Value(W8_21572), Value((h4_21554 * 0.075))}; invoke(t39896, NM(214), SITE(25571), t39897, uint32_t(4)); }); });
(void)({ const Value t39899 = ({ const Value t39898[] = {f2400(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc16_21559, L3_21557, glowK_21566, K_21550, z_21562), Value(0.5)}; call(css12_21558, undefined, t39898, uint32_t(2)); }); set(c2_21556, NM(25), t39899, SITE(25572)); t39899; });
(void)({ const Value t39900 = c2_21556; invoke(t39900, NM(161), SITE(25573), nullptr, uint32_t(0)); });
Value shade8_21575 = f2400(({ const Value t39901[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_21564, Value(0.18)}; call(mixc16_21559, undefined, t39901, uint32_t(3)); }), mixc16_21559, L3_21557, glowK_21566, K_21550, z_21562); double hard_21576 = ({ double t39903 = ({ double t39902 = (0.24 + (0.66 * num(get(L3_21557, NM(262), SITE(25574))))); (t39902 * (0.3 + (0.7 * num(get(L3_21557, NM(263), SITE(25575)))))); }); double t39904 = (0.7 * num(glowK_21566)); Jmax(Jmax(t39903, t39904), (0.5 * num(get(L3_21557, NM(263), SITE(25576))))); });
(void)({ const Value t39905 = c2_21556; invoke(t39905, NM(159), SITE(25577), nullptr, uint32_t(0)); });
double cx_21577 = (num(x_21551) - ({ double t39906 = (num(d_21563) * w_21553); (t39906 * (0.02 + (0.06 * num(f2398(5.0, o_21555))))); })); double side7_21578 = (-num(d_21563));
(void)({ const Value t39907 = c2_21556; ({ const Value t39908[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 0.04))), Value((num(y_21552) - (h4_21554 * 1.1)))}; invoke(t39907, NM(166), SITE(25578), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_21556; ({ const Value t39910[] = {Value(cx_21577), Value((num(y_21552) - (h4_21554 * 0.8)))}; invoke(t39909, NM(165), SITE(25579), t39910, uint32_t(2)); }); });
(void)({ const Value t39911 = c2_21556; ({ const Value t39912[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 0.05))), Value((num(y_21552) - (h4_21554 * 0.62)))}; invoke(t39911, NM(165), SITE(25580), t39912, uint32_t(2)); }); });
(void)({ const Value t39913 = c2_21556; ({ const Value t39914[] = {Value((cx_21577 - ((side7_21578 * w_21553) * 0.02))), Value((num(y_21552) - (h4_21554 * foot8_21573)))}; invoke(t39913, NM(165), SITE(25581), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_21556; ({ const Value t39916[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 0.12))), Value((num(y_21552) - ((h4_21554 * foot8_21573) * 0.55)))}; invoke(t39915, NM(165), SITE(25582), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_21556; ({ const Value t39918[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 0.06))), add(y_21552, Value(6.0))}; invoke(t39917, NM(165), SITE(25583), t39918, uint32_t(2)); }); });
(void)({ const Value t39919 = c2_21556; ({ const Value t39920[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 1.2))), add(y_21552, Value(6.0))}; invoke(t39919, NM(165), SITE(25584), t39920, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_21556; ({ const Value t39922[] = {Value((cx_21577 + ((side7_21578 * w_21553) * 1.2))), Value((num(y_21552) - (h4_21554 * 1.1)))}; invoke(t39921, NM(165), SITE(25585), t39922, uint32_t(2)); }); });
(void)({ const Value t39923 = c2_21556; invoke(t39923, NM(164), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t39925 = ({ const Value t39924[] = {shade8_21575, Value((0.72 * hard_21576))}; call(css12_21558, undefined, t39924, uint32_t(2)); }); set(c2_21556, NM(25), t39925, SITE(25587)); t39925; });
(void)({ const Value t39926 = c2_21556; invoke(t39926, NM(161), SITE(25588), nullptr, uint32_t(0)); });
(void)({ const Value t39927 = c2_21556; invoke(t39927, NM(159), SITE(25589), nullptr, uint32_t(0)); });
double m3_21579 = Jround(num(({ const Value t39928[] = {Value((w_21553 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_220, undefined, t39928, uint32_t(3)); })));
{ double i_21595 = 0.0;
for (; (i_21595 < m3_21579); (i_21595 = (i_21595 + 1.0))) {
{
double a2_21596 = (((({ double t39930 = (i_21595 + 0.2); (t39930 + (0.6 * num(f2398((100.0 + i_21595), o_21555)))); }) / m3_21579) * 1.8) - 0.9); Value xx_21597 = add(x_21551, Value(((a2_21596 * w_21553) * 0.5))); double y02_21598 = (num(y_21552) - (h4_21554 * (0.97 - (0.06 * num(f2398((130.0 + i_21595), o_21555)))))); double y12_21599 = (num(y_21552) - (h4_21554 * ((foot8_21573 + 0.02) + (0.12 * num(f2398((150.0 + i_21595), o_21555)))))); double t_21600 = Jmax(0.7, (w_21553 * (0.006 + (0.014 * num(f2398((170.0 + i_21595), o_21555))))));
(void)({ const Value t39931 = c2_21556; ({ const Value t39932[] = {xx_21597, Value(y02_21598)}; invoke(t39931, NM(166), SITE(25590), t39932, uint32_t(2)); }); });
(void)({ const Value t39933 = c2_21556; ({ const Value t39934[] = {add(xx_21597, Value((side7_21578 * t_21600))), Value((y02_21598 + 2.0))}; invoke(t39933, NM(165), SITE(25591), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_21556; ({ const Value t39936[] = {add(xx_21597, Value(((side7_21578 * t_21600) * 1.4))), Value(y12_21599)}; invoke(t39935, NM(165), SITE(25592), t39936, uint32_t(2)); }); });
(void)({ const Value t39937 = c2_21556; ({ const Value t39938[] = {xx_21597, Value((y12_21599 + (h4_21554 * 0.03)))}; invoke(t39937, NM(165), SITE(25593), t39938, uint32_t(2)); }); });
(void)({ const Value t39939 = c2_21556; invoke(t39939, NM(164), SITE(25594), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39941 = ({ const Value t39940[] = {shade8_21575, Value(((0.6 * hard_21576) + 0.12))}; call(css12_21558, undefined, t39940, uint32_t(2)); }); set(c2_21556, NM(25), t39941, SITE(25595)); t39941; });
(void)({ const Value t39942 = c2_21556; invoke(t39942, NM(161), SITE(25596), nullptr, uint32_t(0)); });
(void)({ const Value t39943 = c2_21556; invoke(t39943, NM(159), SITE(25597), nullptr, uint32_t(0)); });
{ double i_21601 = 0.0;
for (; (i_21601 < 7.0); (i_21601 = (i_21601 + 1.0))) {
{
double a2_21602 = ((-1.0) + ((2.0 * num(({ double t39945 = i_21601; add(Value(t39945), f2398((190.0 + i_21601), o_21555)); }))) / 7.0)); Value xx_21603 = add(x_21551, Value(((a2_21602 * w_21553) * 0.5))); double y02_21604 = (num(y_21552) - ((h4_21554 * foot8_21573) * (1.0 - (0.5 * std::fabs(a2_21602)))));
(void)({ const Value t39946 = c2_21556; ({ const Value t39947[] = {xx_21603, Value(y02_21604)}; invoke(t39946, NM(166), SITE(25598), t39947, uint32_t(2)); }); });
(void)({ const Value t39948 = c2_21556; ({ const Value t39949[] = {add(xx_21603, Value(((a2_21602 * w_21553) * 0.09))), Value((y02_21604 + (h4_21554 * 0.14)))}; invoke(t39948, NM(165), SITE(25599), t39949, uint32_t(2)); }); });
(void)({ const Value t39950 = c2_21556; ({ const Value t39951[] = {add(add(xx_21603, Value(((a2_21602 * w_21553) * 0.2))), Value(2.0)), Value((y02_21604 + (h4_21554 * 0.34)))}; invoke(t39950, NM(165), SITE(25600), t39951, uint32_t(2)); }); });
(void)({ const Value t39952 = c2_21556; ({ const Value t39953[] = {add(xx_21603, Value(((a2_21602 * w_21553) * 0.1))), Value((y02_21604 + (h4_21554 * 0.2)))}; invoke(t39952, NM(165), SITE(25601), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_21556; invoke(t39954, NM(164), SITE(25602), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39956 = ({ const Value t39955[] = {shade8_21575, Value((0.42 * hard_21576))}; call(css12_21558, undefined, t39955, uint32_t(2)); }); set(c2_21556, NM(25), t39956, SITE(25603)); t39956; });
(void)({ const Value t39957 = c2_21556; invoke(t39957, NM(161), SITE(25604), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39958 = less(get(K_21550, NM(332), SITE(25605)), Value(0.15), 1); t39958 ? Value(t39958) : get(o_21555, NM(243), SITE(25606)); }))) {
{
(void)({ const Value t39959 = c2_21556; invoke(t39959, NM(159), SITE(25607), nullptr, uint32_t(0)); });
{ double i_21605 = 0.0;
for (; (i_21605 < 9.0); (i_21605 = (i_21605 + 1.0))) {
{
Value xx_21606 = add(X02_21571, Value(((W8_21572 * num(({ double t39961 = i_21605; add(Value(t39961), f2398((210.0 + i_21605), o_21555)); }))) / 9.0)));
(void)({ const Value t39962 = c2_21556; ({ const Value t39963[] = {xx_21606, Value((num(y_21552) - (h4_21554 * (foot8_21573 * num(f2398((220.0 + i_21605), o_21555)))))), Value((W8_21572 * 0.09)), Value(1.0)}; invoke(t39962, NM(214), SITE(25608), t39963, uint32_t(4)); }); });
}
} }
(void)({ const Value t39964 = c2_21556; ({ const Value t39965[] = {X02_21571, Value((num(y_21552) - (h4_21554 * 1.02))), Value(W8_21572), Value((h4_21554 * 0.05))}; invoke(t39964, NM(214), SITE(25609), t39965, uint32_t(4)); }); });
(void)({ const Value t39968 = ({ const Value t39966[] = {({ const Value t39967[] = {get(L3_21557, NM(78), SITE(25610)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_21557, NM(263), SITE(25611))))))}; call(mixc16_21559, undefined, t39967, uint32_t(3)); }), Value(0.85)}; call(css12_21558, undefined, t39966, uint32_t(2)); }); set(c2_21556, NM(25), t39968, SITE(25612)); t39968; });
(void)({ const Value t39969 = c2_21556; invoke(t39969, NM(161), SITE(25613), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39970 = c2_21556; invoke(t39970, NM(38), SITE(25614), nullptr, uint32_t(0)); });
(void)f2403(c2_21556, Q2_21569, o_21555, y_21552);
(void)({ const Value t39975 = ({ const Value t39971[] = {({ const Value t39972[] = {get(K_21550, NM(48), SITE(25615)), get(L3_21557, NM(274), SITE(25616)), Value(((num(({ const Value t39973 = K_21550; ({ const Value t39974[] = {z_21562}; invoke(t39973, NM(292), SITE(25617), t39974, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc16_21559, undefined, t39972, uint32_t(3)); }), Value(0.7)}; call(css12_21558, undefined, t39971, uint32_t(2)); }); set(c2_21556, NM(158), t39975, SITE(25618)); t39975; });
(void)({ const double t39976 = 0.9; set(c2_21556, NM(162), Value(t39976), SITE(25619)); t39976; });
(void)({ const Value t39977 = c2_21556; invoke(t39977, NM(163), SITE(25620), nullptr, uint32_t(0)); });
return undefined;
}
// r 64328
Value f2492(double n3_22292, double s2_22282) { Globals& G = *now_; 
return ({ const Value t41363[] = {Value(s2_22282), Value(n3_22292)}; call(G.hash_224, undefined, t41363, uint32_t(2)); });
}
// rondavel 69976
Value w2593(const Call& c) { Globals& G = *now_; (void)c;     Value K_22906 = c[0]; Value P14_22907 = c[1]; Value mat5_22908 = c[2]; Value s2_22909 = c[3]; Value t42735 = c[4]; if (t42735.undef()) t42735 = Value(object()); const Value t42736 = t42735; needObject(t42736); Value t42737 = get(t42736, NM(7), SITE(27297)); if (t42737.undef()) t42737 = Value(0.0); Value x_22910 = t42737; Value t42738 = get(t42736, NM(126), SITE(27298)); if (t42738.undef()) t42738 = Value(2.3); Value r_22911 = t42738; Value t42739 = get(t42736, NM(182), SITE(27299)); if (t42739.undef()) t42739 = Value(1.9); Value h4_22912 = t42739; Value t42740 = get(t42736, NM(341), SITE(27300)); if (t42740.undef()) t42740 = ({ Value t42742 = G.CLAY2_2150; element(t42742, double(i32((num(({ const Value t42741[] = {s2_22909, Value(1.0)}; call(G.hash_224, undefined, t42741, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_22913 = t42740; Value t42743 = get(t42736, NM(1541), SITE(27301)); if (t42743.undef()) t42743 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_22914 = t42743; Value t42744 = get(t42736, NM(204), SITE(27302)); if (t42744.undef()) t42744 = Value(0.0); Value lit6_22915 = t42744; 
Value H6_22917 = add(h4_22912, Value((num(r_22911) * (0.95 + (0.2 * num(f2594(2.0, s2_22909))))))); double e_22918 = (num(r_22911) * 1.24); double y_22919 = (num(h4_22912) - 0.16); Value rim4_22920 = Value(array()); Value sun_22921 = ({ const Value t42745 = get(get(K_22906, NM(171), SITE(27303)), NM(1542), SITE(27304)); truthy(t42745) ? t42745 : Value(1.0); }); Value band5_22922 = f2594(3.0, s2_22909);
(void)({ const Value t42746 = P14_22907; ({ const Value t42747[] = {listed({listed({Value((num(x_22910) - num(r_22911))), Value(0.0)}), listed({Value((num(x_22910) - num(r_22911))), h4_22912}), listed({add(x_22910, r_22911), h4_22912}), listed({add(x_22910, r_22911), Value(0.0)})}), ({ const Value t42748[] = {wall4_22913}; call(mat5_22908, undefined, t42748, uint32_t(1)); })}; invoke(t42746, NM(245), SITE(27305), t42747, uint32_t(2)); }); });
(void)({ const Value t42749 = P14_22907; ({ const Value t42750[] = {listed({listed({add(x_22910, Value((num(r_22911) * 0.3))), Value(0.0)}), listed({add(x_22910, Value((num(r_22911) * 0.3))), h4_22912}), listed({add(x_22910, r_22911), h4_22912}), listed({add(x_22910, r_22911), Value(0.0)})}), ({ const Value t42751 = K_22906; ({ const Value t42752[] = {G.BLACK9_2148, Value(0.13)}; invoke(t42751, NM(233), SITE(27306), t42752, uint32_t(2)); }); }), Value(false)}; invoke(t42749, NM(245), SITE(27307), t42750, uint32_t(3)); }); });
if (truthy(({ const Value t42753[] = {P14_22907}; call(G.all2_2153, undefined, t42753, uint32_t(1)); }))) {
{
if (less(band5_22922, Value(0.3), 0)) {
{
(void)({ const Value t42754 = P14_22907; ({ const Value t42755[] = {Value((num(x_22910) - num(r_22911))), Value(0.0), Value((num(r_22911) * 2.0)), Value(0.5), ({ const Value t42756[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_22908, undefined, t42756, uint32_t(1)); }), Value(false)}; invoke(t42754, NM(82), SITE(27308), t42755, uint32_t(6)); }); });
}
} else {
if (less(band5_22922, Value(0.52), 0)) {
{
Value l_22924 = Value(array());
{ double i_22925 = 0.0;
for (; (i_22925 <= 10.0); (i_22925 = (i_22925 + 1.0))) {
(void)({ const Value t42758 = l_22924; ({ const Value t42759[] = {listed({Value(({ double t42761 = (num(x_22910) - num(r_22911)); (t42761 + (({ double t42760 = (num(r_22911) * 2.0); (t42760 * i_22925); }) / 10.0)); })), Value((truthy(double(i32(i_22925) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t42758, NM(2), SITE(27309), t42759, uint32_t(1)); }); });
} }
(void)({ const Value t42762 = P14_22907; ({ const Value t42763[] = {listed({l_22924}), ({ const Value t42764[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_22908, undefined, t42764, uint32_t(1)); }), Value(1.4)}; invoke(t42762, NM(246), SITE(27310), t42763, uint32_t(3)); }); });
(void)({ const Value t42765 = P14_22907; ({ const Value t42766[] = {Value((num(x_22910) - num(r_22911))), Value(0.0), Value((num(r_22911) * 2.0)), Value(0.4), ({ const Value t42767[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_22908, undefined, t42767, uint32_t(1)); }), Value(false)}; invoke(t42765, NM(82), SITE(27311), t42766, uint32_t(6)); }); });
}
} else {
if (less(band5_22922, Value(0.66), 0)) {
(void)({ const Value t42768 = P14_22907; ({ const Value t42769[] = {Value((num(x_22910) - num(r_22911))), Value((num(h4_22912) * 0.55)), Value((num(r_22911) * 2.0)), Value((num(h4_22912) * 0.45)), ({ const Value t42770[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_22908, undefined, t42770, uint32_t(1)); }), Value(false)}; invoke(t42768, NM(82), SITE(27312), t42769, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t42771[] = {K_22906, P14_22907, Value((num(x_22910) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_22912) - 0.14))), ({ const Value t42772[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_22908, undefined, t42772, uint32_t(1)); }), add(s2_22909, Value(4.0)), lit6_22915, ({ const Value t42773[] = {P14_22907}; call(G.all2_2153, undefined, t42773, uint32_t(1)); })}; call(G.window2_2144, undefined, t42771, uint32_t(10)); });
if (truthy(({ const Value t42774[] = {P14_22907}; call(G.all2_2153, undefined, t42774, uint32_t(1)); }))) {
(void)({ const Value t42775[] = {K_22906, P14_22907, add(x_22910, Value((num(r_22911) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t42776[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_22908, undefined, t42776, uint32_t(1)); }), add(s2_22909, Value(4.0)), lit6_22915}; call(G.window2_2144, undefined, t42775, uint32_t(9)); });
}
{ double i_22926 = 0.0;
for (; (i_22926 <= 12.0); (i_22926 = (i_22926 + 1.0))) {
(void)({ const Value t42778 = rim4_22920; ({ const Value t42779[] = {listed({Value(({ Value t42780 = add(x_22910, Value(e_22918)); (num(t42780) - (((2.0 * e_22918) * i_22926) / 12.0)); })), Value(({ double t42782 = (y_22919 - (truthy(double(i32(i_22926) & i32(1.0))) ? 0.16 : 0.0)); (t42782 - (0.1 * num(({ const Value t42781[] = {s2_22909, Value((20.0 + i_22926))}; call(G.hash_224, undefined, t42781, uint32_t(2)); })))); }))})}; invoke(t42778, NM(2), SITE(27313), t42779, uint32_t(1)); }); });
} }
(void)({ const Value t42783 = P14_22907; ({ const Value t42784[] = {({ Arr* t42785 = array(7); t42785->push(listed({Value((num(x_22910) - e_22918)), Value(y_22919)})); t42785->push(listed({Value((num(x_22910) - (e_22918 * 0.52))), Value((y_22919 + ((num(H6_22917) - num(h4_22912)) * 0.52)))})); t42785->push(listed({Value((num(x_22910) - 0.16)), H6_22917})); t42785->push(listed({x_22910, add(H6_22917, Value(0.26))})); t42785->push(listed({add(x_22910, Value(0.16)), H6_22917})); t42785->push(listed({add(x_22910, Value((e_22918 * 0.52))), Value((y_22919 + ((num(H6_22917) - num(h4_22912)) * 0.52)))})); spread(t42785, rim4_22920); Value{t42785}; }), ({ const Value t42786[] = {thatch_22914}; call(mat5_22908, undefined, t42786, uint32_t(1)); })}; invoke(t42783, NM(245), SITE(27314), t42784, uint32_t(2)); }); });
(void)({ const Value t42787 = P14_22907; ({ const Value t42788[] = {listed({listed({add(x_22910, Value((0.1 * num(sun_22921)))), H6_22917}), listed({add(x_22910, Value(0.16)), H6_22917}), listed({add(x_22910, Value((e_22918 * 0.52))), Value((y_22919 + ((num(H6_22917) - num(h4_22912)) * 0.52)))}), listed({add(x_22910, Value(e_22918)), Value(y_22919)}), listed({add(x_22910, Value((e_22918 * 0.3))), Value((y_22919 - 0.1))})}), ({ const Value t42789 = K_22906; ({ const Value t42790[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42789, NM(233), SITE(27315), t42790, uint32_t(2)); }); }), Value(false)}; invoke(t42787, NM(245), SITE(27316), t42788, uint32_t(3)); }); });
if (truthy(({ const Value t42791[] = {P14_22907}; call(G.all2_2153, undefined, t42791, uint32_t(1)); }))) {
(void)({ const Value t42792 = P14_22907; ({ const Value t42793[] = {({ const Value t42794 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t42795[] = {Value(function(w2595, "", 1, {x_22910, H6_22917, Value(e_22918), Value(y_22919), h4_22912}, 2))}; invoke(t42794, NM(16), SITE(27317), t42795, uint32_t(1)); }); }), ({ const Value t42796 = K_22906; ({ const Value t42797[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42796, NM(233), SITE(27318), t42797, uint32_t(2)); }); }), Value(0.7)}; invoke(t42792, NM(246), SITE(27319), t42793, uint32_t(3)); }); });
}
return undefined;
}
// function 70835
Value w2623(const Call& c) { (void)c;   const Value K_23110 = c.fn->held_()[0]; const Value X_23111 = c.fn->held_()[1]; const Value z_23112 = c.fn->held_()[2]; const Value i_23113 = c.fn->held_()[3];   
(void)({ const Value t43216 = K_23110; ({ const Value t43217[] = {Value((num(X_23111) - 2.9)), z_23112, ({ Obj* t43218 = object(3); copyInto(t43218, ({ const Value t43219 = K_23110; ({ const Value t43220[] = {i_23113}; invoke(t43219, NM(353), SITE(27565), t43220, uint32_t(1)); }); })); t43218->put(NM(113), TX(866)); t43218->put(NM(538), TX(1044)); Value{t43218}; })}; invoke(t43216, NM(125), SITE(27566), t43217, uint32_t(3)); }); });
(void)({ const Value t43221 = K_23110; ({ const Value t43222[] = {add(X_23111, Value(3.8)), z_23112, ({ Obj* t43223 = object(4); copyInto(t43223, ({ const Value t43224 = K_23110; ({ const Value t43225[] = {add(i_23113, Value(1.0))}; invoke(t43224, NM(353), SITE(27567), t43225, uint32_t(1)); }); })); t43223->put(NM(57), ((Jmod(num(get(K_23110, NM(123), SITE(27568))), 20.0) < 9.0) ? TX(624) : TX(623))); t43223->put(NM(143), Value(2.0)); t43223->put(NM(144), TX(1977)); Value{t43223}; })}; invoke(t43221, NM(125), SITE(27569), t43222, uint32_t(3)); }); });
return undefined;
}
// function 72770
Value w2698(const Call& c) { (void)c;   const double X_23697 = num(c.fn->held_()[0]);  Value q2_23701 = c[0]; 
return Value(((equal(get(q2_23701, NM(56), SITE(28314)), TX(52)) && less(Value(X_23697), add(get(q2_23701, NM(77), SITE(28315)), Value(30.0)), 1)) && (X_23697 < (num(get(q2_23701, NM(75), SITE(28316))) - 40.0))));
}
// put6 73300
Value f2725(Value key7_23901, Value p_23902, Value G16_23881) { 
Value l_23903 = ({ const Value t44773 = G16_23881; ({ const Value t44774[] = {key7_23901}; invoke(t44773, NM(176), SITE(28549), t44774, uint32_t(1)); }); });
if (!truthy(l_23903)) {
(void)({ const Value t44775 = G16_23881; ({ const Value t44776[] = {key7_23901, (l_23903 = Value(array()))}; invoke(t44775, NM(179), SITE(28550), t44776, uint32_t(2)); }); });
}
(void)({ const Value t44777 = l_23903; ({ const Value t44778[] = {p_23902}; invoke(t44777, NM(2), SITE(28551), t44778, uint32_t(1)); }); });
return undefined;
}
// function 75657
Value w2798(const Call& c) { (void)c;   const Value css12_24592 = c.fn->held_()[0]; const Value mixc16_24593 = c.fn->held_()[1]; const Value tone3_24594 = c.fn->held_()[2]; const Value z_24583 = c.fn->held_()[3]; const Value L3_24591 = c.fn->held_()[4];  Value q2_24600 = c[0]; 
return ({ const Value t46286[] = {({ const Value t46287[] = {({ const Value t46288[] = {z_24583, ({ const Value t46289 = L3_24591; ({ const Value t46290[] = {q2_24600}; invoke(t46289, NM(267), SITE(29446), t46290, uint32_t(1)); }); })}; call(tone3_24594, undefined, t46288, uint32_t(2)); }), get(L3_24591, NM(78), SITE(29447)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24591, NM(263), SITE(29448)))))))}; call(mixc16_24593, undefined, t46287, uint32_t(3)); })}; call(css12_24592, undefined, t46286, uint32_t(1)); });
}
// function 77538
Value w2861(const Call& c) { (void)c;   const Value w_25172 = c.fn->held_()[0];  Value __25189 = c[0]; Value e_25190 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25190) * (num(w_25172) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25190) * (num(w_25172) - 0.6)) / 11.0))), Value(4.6)})});
}
// fronts12 84315
Value f2982(Value K_26331) { Globals& G = *now_; 
Value t_26332 = ({ const Value t50010 = get(K_26331, NM(197), SITE(31389)); ({ const Value t50011[] = {Value(function(w2983, "", 1, {K_26331}, 2))}; invoke(t50010, NM(355), SITE(31390), t50011, uint32_t(1)); }); }); Value look7_26333 = ({ const Value t50015 = t_26332; !truthy(t50015) ? t50015 : get(get(({ const Value t50012 = get(K_26331, NM(119), SITE(31391)); ({ const Value t50013[] = {Value((num(({ Value t50014 = get(t_26332, NM(77), SITE(31392)); add(t50014, get(t_26332, NM(75), SITE(31393))); })) / 2.0))}; invoke(t50012, NM(87), SITE(31394), t50013, uint32_t(1)); }); }), NM(90), SITE(31395)), NM(91), SITE(31396)); });
if (equal(look7_26333, TX(2085))) {
{
(void)f2869(K_26331, 24.0, G.bayblock_6336, 0.95, G.ROOM7_2577);
(void)f2978(K_26331, t_26332);
}
} else {
if (equal(look7_26333, TX(2086))) {
(void)f2869(K_26331, 9.4, G.spanishhouse_6337, 0.95, G.ROOM7_2577);
} else {
if (equal(look7_26333, TX(2087))) {
(void)f2869(K_26331, 9.0, G.callehouse_6338, 0.95, G.ROOM7_2577);
} else {
(void)({ const Value t50016 = G.view6_2526; ({ const Value t50017[] = {K_26331}; invoke(t50016, NM(1367), SITE(31397), t50017, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2982(const Call& c) { (void)c;  return Value(f2982(c[0])); }
// warmUp 90243
Value f3188() { Globals& G = *now_; 
(void)({ G.queue2_2775; undefined; });
(void)(G.queue2_2775 = Value(array()));
return undefined;
}
// cometAt 90614
Value f3243(Value w_27998, Value s2_27999) { Globals& G = *now_; 
Value c2_28000 = ({ const Value t54024 = w_27998; ({ const Value t54025[] = {s2_27999}; invoke(t54024, NM(87), SITE(33970), t54025, uint32_t(1)); }); }); double n3_28001 = 0.0;
if (truthy(({ const Value t54027 = get(c2_28000, NM(1290), SITE(33971)); !truthy(t54027) ? t54027 : Value(less(s2_27999, Value((num(({ Value t54026 = get(get(c2_28000, NM(1290), SITE(33972)), NM(77), SITE(33973)); add(t54026, get(get(c2_28000, NM(1290), SITE(33974)), NM(75), SITE(33975))); })) / 2.0)), 0)); }))) {
(void)(c2_28000 = ({ const Value t54028 = w_27998; ({ const Value t54029[] = {Value((num(get(c2_28000, NM(98), SITE(33976))) - 1.0))}; invoke(t54028, NM(87), SITE(33977), t54029, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_28000, NM(1290), SITE(33978))) && (({ const double t54030 = n3_28001; n3_28001 = (t54030 + 1.0); t54030; }) < 14.0))) {
(void)(c2_28000 = ({ const Value t54031 = w_27998; ({ const Value t54032[] = {Value((num(get(c2_28000, NM(98), SITE(33979))) - 1.0))}; invoke(t54031, NM(87), SITE(33980), t54032, uint32_t(1)); }); }));
}
return (({ Value t54034 = ({ const Value t54033[] = {get(w_27998, NM(106), SITE(33982)), Value(7990.0), Value(Jround(num(get(c2_28000, NM(98), SITE(33983)))))}; call(G.hash_224, undefined, t54033, uint32_t(3)); }); less(t54034, Value(G.COMET_2791), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_28000, NM(98), SITE(33981)))))}) : null);
}
// boardFace 91712
Value f3304(Value B12_28585, Value w_28586, Value q2_28587, Value S37_28588, Value i_28589, Value k_28590, Value time_28591) { Globals& G = *now_; 
(void)({ const Value t55253 = G.PANEL_2824; const Value t55254 = element(t55253, k_28590); ({ const Value t55255[] = {B12_28585, Value(12.0), Value(G.H3_2805), i_28589}; call(t55254, t55253, t55255, uint32_t(4)); }); });
(void)({ const Value t55256[] = {B12_28585, Value(function(w3305, "", 1, {w_28586, time_28591, q2_28587, S37_28588, i_28589, k_28590}, 2))}; call(G.onto3_2834, undefined, t55256, uint32_t(2)); });
return undefined;
}
// W8 93021
Value f3354(double y_28983, double w0_28974, double w1_28975, Value h4_28976) { Globals& G = *now_; 
return ({ const Value t56132[] = {Value(w0_28974), Value(w1_28975), Value((y_28983 / num(h4_28976)))}; call(G.mix3_221, undefined, t56132, uint32_t(3)); });
}
// paddies2 94486
Value f3382(Value K_29159, Value n3_29160, Value z_29161, Value i0_29162, Value N8_29163, Value x02_29164, Value dx_29165, Value SP_29166, Value Y_29167) { Globals& G = *now_; 
const Value t56533 = K_29159; needObject(t56533); Value c2_29168 = get(t56533, NM(128), SITE(35519)); Value L3_29169 = get(t56533, NM(171), SITE(35520)); Value css12_29170 = get(t56533, NM(233), SITE(35521)); Value mixc16_29171 = get(t56533, NM(234), SITE(35522)); Value world_29172 = get(t56533, NM(119), SITE(35523)); Value land_29173 = get(t56533, NM(78), SITE(35524)); Value PX_29174 = get(t56533, NM(296), SITE(35525)); Value PY_29175 = get(t56533, NM(297), SITE(35526)); Value tone3_29176 = get(t56533, NM(284), SITE(35527)); Value W8_29177 = element(G.PLOT2_3008, z_29161); Value z2_29178 = ({ Value t56534 = G.ROWS5_2948; element(t56534, add(n3_29160, Value(1.0))); }); Value sd_29179 = get(world_29172, NM(106), SITE(35528)); Value d0_29180 = ({ const Value t56535[] = {K_29159}; call(G.dayOf2_2950, undefined, t56535, uint32_t(1)); }); double dx2_29181 = ({ double t56536 = (num(get(K_29159, NM(1468), SITE(35529))) * num(z2_29178)); (t56536 / num(get(K_29159, NM(181), SITE(35530)))); }); Value bunds_29184 = Value(array()); Value rows3_29185 = Value(object()); double m3_29186 = ({ Value t56537 = get(K_29159, NM(181), SITE(35531)); (num(t56537) / num(add(z2_29178, get(K_29159, NM(285), SITE(35532))))); }); bool white2_29187 = less(get(K_29159, NM(332), SITE(35533)), Value(0.35), 1);
{ Box* i_29192 = box(Value((std::floor(((num(i0_29162) * num(dx_29165)) / num(W8_29177))) - 1.0))); double b_29193 = (std::ceil(((num(add(i0_29162, N8_29163)) * num(dx_29165)) / num(W8_29177))) + 1.0);
for (bool t56538 = false;; t56538 = true) { if (t56538) { i_29192 = box(i_29192->v); (i_29192->v = Value((num(i_29192->v) + 1.0)));
 } if (!less(i_29192->v, Value(b_29193), 2)) break;
{
double X_29195 = (num(({ Value t56539 = i_29192->v; add(t56539, Value((0.1 * num(f3385(9.0, sd_29179, i_29192, n3_29160))))); })) * num(W8_29177)); double xb_29196 = (num(({ Value t56541 = add(i_29192->v, Value(1.0)); add(t56541, Value((0.1 * num(({ const Value t56540[] = {sd_29179, Value(3409.0), add(i_29192->v, Value(1.0)), n3_29160}; call(G.hash_224, undefined, t56540, uint32_t(4)); }))))); })) * num(W8_29177)); Value kind3_29197 = ({ const Value t56542 = world_29172; ({ const Value t56543[] = {Value(((X_29195 + xb_29196) / 2.0)), Value(function(w3386, "", 1, {}, 2))}; invoke(t56542, NM(302), SITE(35534), t56543, uint32_t(2)); }); });
if ((((less(kind3_29197, Value(0.75), 0) || less(f3385(0.0, sd_29179, i_29192, n3_29160), Value(0.9), 1)) || less(({ const Value t56544 = land_29173; ({ const Value t56545[] = {Value(X_29195), z_29161}; invoke(t56544, NM(306), SITE(35535), t56545, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t56551 = ({ Value t56550 = ({ const Value t56546 = land_29173; ({ const Value t56547[] = {Value(((X_29195 + xb_29196) / 2.0)), z_29161}; invoke(t56546, NM(53), SITE(35536), t56547, uint32_t(2)); }); }); (num(t56550) - num(({ const Value t56548 = world_29172; ({ const Value t56549[] = {Value(X_29195)}; invoke(t56548, NM(40), SITE(35537), t56549, uint32_t(1)); }); }))); }); (t56551 > (5.0 + (3.0 * num(f3385(8.0, sd_29179, i_29192, n3_29160))))); }))) {
continue;
}
Value l1_29198 = ({ const Value t56552[] = {Value(X_29195), z_29161}; call(PX_29174, undefined, t56552, uint32_t(2)); }); Value r12_29199 = ({ const Value t56553[] = {Value(xb_29196), z_29161}; call(PX_29174, undefined, t56553, uint32_t(2)); }); Value l2_29200 = ({ const Value t56554[] = {Value(X_29195), z2_29178}; call(PX_29174, undefined, t56554, uint32_t(2)); }); Value r22_29201 = ({ const Value t56555[] = {Value(xb_29196), z2_29178}; call(PX_29174, undefined, t56555, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_29199), num(r22_29201))), get(get(K_29159, NM(82), SITE(35538)), NM(7), SITE(35539)), 0) || less(Value(Jmin(num(l1_29198), num(l2_29200))), get(K_29159, NM(300), SITE(35540)), 1))) {
continue;
}
Value ya_29202 = f3383(X_29195, dx_29165, i0_29162, N8_29163, Y_29167); Value yb_29203 = f3383(xb_29196, dx_29165, i0_29162, N8_29163, Y_29167); Value yc_29204 = f3384(X_29195, PY_29175, land_29173, n3_29160, K_29159, dx2_29181, z2_29178); Value yd_29205 = f3384(xb_29196, PY_29175, land_29173, n3_29160, K_29159, dx2_29181, z2_29178);
if ((less(yc_29204, add(ya_29202, Value(0.8)), 0) && less(yd_29205, add(yb_29203, Value(0.8)), 0))) {
continue;
}

const Value t56557 = listOf(({ const Value t56556[] = {add(d0_29180, Value(((num(f3385(1.0, sd_29179, i_29192, n3_29160)) - 0.5) * 16.0)))}; call(G.crop2_2956, undefined, t56556, uint32_t(1)); })); Value k_29208 = element(t56557, 0.0); Value u_29209 = element(t56557, 1.0);
if (less(f3385(7.0, sd_29179, i_29192, n3_29160), Value(0.1), 0)) {
(void)(k_29208 = TX(2203));
}
bool wet7_29210 = ((equal(k_29208, TX(57)) || equal(k_29208, TX(36))) || ((equal(k_29208, TX(1984)) && less(get(get(K_29159, NM(120), SITE(35541)), NM(488), SITE(35542)), Value(0.5), 1)) && less(f3385(2.0, sd_29179, i_29192, n3_29160), Value(0.4), 0)));
(void)f3388(c2_29168, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205);
if ((wet7_29210 && !white2_29187)) {
{
(void)({ const Value t56559 = ({ const Value t56558[] = {K_29159}; call(G.sheen_2267, undefined, t56558, uint32_t(1)); }); set(c2_29168, NM(25), t56559, SITE(35543)); t56559; });
(void)({ const Value t56560 = c2_29168; invoke(t56560, NM(161), SITE(35544), nullptr, uint32_t(0)); });
if (equal(k_29208, TX(36))) {
{
(void)({ const Value t56565 = ({ const Value t56561[] = {({ const Value t56562[] = {z_29161, ({ const Value t56563 = L3_29169; ({ const Value t56564[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t56563, NM(267), SITE(35545), t56564, uint32_t(1)); }); })}; call(tone3_29176, undefined, t56562, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_29209))))}; call(css12_29170, undefined, t56561, uint32_t(2)); }); set(c2_29168, NM(25), t56565, SITE(35546)); t56565; });
(void)({ const Value t56566 = c2_29168; invoke(t56566, NM(161), SITE(35547), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_29215 = (equal(k_29208, TX(2203)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_29208, TX(43)) ? ({ const Value t56567[] = {({ const Value t56568[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t56569[] = {u_29209, Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t56569, uint32_t(3)); })}; call(mixc16_29171, undefined, t56568, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t56571 = (num(({ const Value t56570[] = {u_29209, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t56570, uint32_t(3)); })) * 0.7); (t56571 + (num(f3385(3.0, sd_29179, i_29192, n3_29160)) * 0.12)); }))}; call(mixc16_29171, undefined, t56567, uint32_t(3)); }) : (equal(k_29208, TX(1983)) ? ({ const Value t56572[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t56573[] = {add(u_29209, Value((0.3 * (num(f3385(3.0, sd_29179, i_29192, n3_29160)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t56573, uint32_t(3)); })}; call(mixc16_29171, undefined, t56572, uint32_t(3)); }) : ({ const Value t56574[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3385(4.0, sd_29179, i_29192, n3_29160)}; call(mixc16_29171, undefined, t56574, uint32_t(3)); }))));
(void)({ const Value t56581 = ({ const Value t56575[] = {({ const Value t56576[] = {z_29161, ({ const Value t56577 = K_29159; ({ const Value t56578[] = {({ const Value t56579 = L3_29169; ({ const Value t56580[] = {q2_29215}; invoke(t56579, NM(267), SITE(35548), t56580, uint32_t(1)); }); }), Value(1.0)}; invoke(t56577, NM(281), SITE(35549), t56578, uint32_t(2)); }); })}; call(tone3_29176, undefined, t56576, uint32_t(2)); })}; call(css12_29170, undefined, t56575, uint32_t(1)); }); set(c2_29168, NM(25), t56581, SITE(35550)); t56581; });
(void)({ const Value t56582 = c2_29168; invoke(t56582, NM(161), SITE(35551), nullptr, uint32_t(0)); });
}
}
if (((less(z_29161, Value(260.0), 2) && less(get(L3_29169, NM(263), SITE(35552)), Value(0.05), 1)) && !white2_29187)) {
{
Value e1_29216 = ({ const Value t56583[] = {Value(Jround(({ double t56584 = (num(r22_29201) - num(l2_29200)); (t56584 / (equal(k_29208, TX(36)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_220, undefined, t56583, uint32_t(3)); }); Value G16_29217 = ({ const Value t56586 = rows3_29185; const Value t56587 = k_29208; Value t56585 = element(t56586, t56587); if (!truthy(t56585)) { t56585 = made(SHAPE(519), {({ Value t56588 = made(SHAPE(520), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t56588, k_29208); }), Value(array())}); put(t56586, t56587, t56585); } t56585; });
if (!equal(k_29208, TX(57))) {
{ double e_29218 = 1.0;
for (; less(Value(e_29218), e1_29216, 0); (e_29218 = (e_29218 + 1.0))) {
(void)({ const Value t56590 = get(G16_29217, NM(183), SITE(35553)); ({ const Value t56591[] = {listed({f3387((e_29218 / num(e1_29216)), 0.04, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205), f3387(({ double t56592 = (e_29218 / num(e1_29216)); (t56592 + (0.004 * (num(f3385(6.0, sd_29179, i_29192, n3_29160)) - 0.5))); }), 0.97, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)})}; invoke(t56590, NM(2), SITE(35554), t56591, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t56593 = bunds_29184; ({ const Value t56594[] = {listed({f3387(0.0, 0.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205), f3387(0.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)}), listed({f3387(0.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205), f3387(1.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)})}; invoke(t56593, NM(2), SITE(35555), t56594, uint32_t(2)); }); });
}
} }
for (Keys t56595(rows3_29185); t56595.next();) { Value k_29219 = t56595.now();
{
Value q2_29220 = element(rows3_29185, k_29219);
(void)({ const Value t56596 = c2_29168; invoke(t56596, NM(159), SITE(35556), nullptr, uint32_t(0)); });
for (Walk t56597(get(q2_29220, NM(183), SITE(35557))); t56597.next();) { const Value t56598 = listOf(t56597.now()); Value a2_29221 = element(t56598, 0.0); Value b_29222 = element(t56598, 1.0);
{
(void)({ const Value t56599 = c2_29168; ({ const Value t56600[] = {element(a2_29221, 0.0), element(a2_29221, 1.0)}; invoke(t56599, NM(166), SITE(35558), t56600, uint32_t(2)); }); });
(void)({ const Value t56601 = c2_29168; ({ const Value t56602[] = {element(b_29222, 0.0), element(b_29222, 1.0)}; invoke(t56601, NM(165), SITE(35559), t56602, uint32_t(2)); }); });
}
}
if (equal(k_29219, TX(36))) {
(void)({ const Value t56603 = c2_29168; ({ const Value t56604[] = {listed({Value(1.3), Value(2.4)})}; invoke(t56603, NM(1124), SITE(35560), t56604, uint32_t(1)); }); });
}
if (equal(k_29219, TX(1984))) {
(void)({ const Value t56605 = c2_29168; ({ const Value t56606[] = {listed({Value(1.6), Value(1.8)})}; invoke(t56605, NM(1124), SITE(35561), t56606, uint32_t(1)); }); });
}
(void)({ const Value t56610 = ({ const Value t56607[] = {({ const Value t56608 = L3_29169; ({ const Value t56609[] = {get(q2_29220, NM(554), SITE(35562))}; invoke(t56608, NM(267), SITE(35563), t56609, uint32_t(1)); }); }), Value((equal(k_29219, TX(36)) ? 0.8 : 0.28))}; call(css12_29170, undefined, t56607, uint32_t(2)); }); set(c2_29168, NM(158), t56610, SITE(35564)); t56610; });
(void)({ const double t56611 = (equal(k_29219, TX(36)) ? 1.1 : 0.7); set(c2_29168, NM(162), Value(t56611), SITE(35565)); t56611; });
(void)({ const Value t56612 = c2_29168; invoke(t56612, NM(163), SITE(35566), nullptr, uint32_t(0)); });
(void)({ const Value t56613 = c2_29168; ({ const Value t56614[] = {Value(array())}; invoke(t56613, NM(1124), SITE(35567), t56614, uint32_t(1)); }); });
}
}
(void)({ const Value t56615 = c2_29168; invoke(t56615, NM(159), SITE(35568), nullptr, uint32_t(0)); });
for (Walk t56616(bunds_29184); t56616.next();) { const Value t56617 = listOf(t56616.now()); Value a2_29223 = element(t56617, 0.0); Value b_29224 = element(t56617, 1.0);
{
(void)({ const Value t56618 = c2_29168; ({ const Value t56619[] = {element(a2_29223, 0.0), element(a2_29223, 1.0)}; invoke(t56618, NM(166), SITE(35569), t56619, uint32_t(2)); }); });
(void)({ const Value t56620 = c2_29168; ({ const Value t56621[] = {element(b_29224, 0.0), element(b_29224, 1.0)}; invoke(t56620, NM(165), SITE(35570), t56621, uint32_t(2)); }); });
}
}
(void)({ const Value t56629 = ({ const Value t56622[] = {({ const Value t56623[] = {({ const Value t56624[] = {z_29161, ({ const Value t56625 = K_29159; ({ const Value t56626[] = {({ const Value t56627 = L3_29169; ({ const Value t56628[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t56627, NM(267), SITE(35571), t56628, uint32_t(1)); }); }), Value(1.0)}; invoke(t56625, NM(281), SITE(35572), t56626, uint32_t(2)); }); })}; call(tone3_29176, undefined, t56624, uint32_t(2)); }), get(L3_29169, NM(78), SITE(35573)), Value(0.2)}; call(mixc16_29171, undefined, t56623, uint32_t(3)); }), Value(0.95)}; call(css12_29170, undefined, t56622, uint32_t(2)); }); set(c2_29168, NM(158), t56629, SITE(35574)); t56629; });
(void)({ const Value t56631 = ({ const Value t56630[] = {Value((0.42 * m3_29186)), Value(0.8), Value(3.0)}; call(G.clamp4_220, undefined, t56630, uint32_t(3)); }); set(c2_29168, NM(162), t56631, SITE(35575)); t56631; });
(void)({ const Value t56632 = c2_29168; invoke(t56632, NM(163), SITE(35576), nullptr, uint32_t(0)); });
return undefined;
}
// function 95877
Value w3525(const Call& c) { (void)c;   const Value c2_30206 = c.fn->held_()[0];  Value v_30241 = c[0]; Value e_30242 = c[1]; 
return ({ const Value t59088 = c2_30206; const Value t59089 = element(t59088, (truthy(e_30242) ? TX(102) : TX(103))); ({ const Value t59090[] = {element(v_30241, 0.0), element(v_30241, 1.0)}; call(t59089, t59088, t59090, uint32_t(2)); }); });
}
// templegate 96650
Value f3588(Value K_30686, Value i_30687, Value T4_30688) { Globals& G = *now_; 
Value P14_30689 = ({ const Value t60303[] = {K_30686, T4_30688}; call(G.at6_3069, undefined, t60303, uint32_t(2)); }); Value f3_30690 = ({ const Value t60304[] = {K_30686}; call(G.near6_2235, undefined, t60304, uint32_t(1)); }); Value s2_30691 = get(i_30687, NM(106), SITE(37368));
(void)({ const Value t60305[] = {K_30686, P14_30689, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30691}; call(G.trees_3074, undefined, t60305, uint32_t(4)); });
for (Walk t60306(listed({Value((-1.0)), Value(1.0)})); t60306.next();) { Value d_30692 = t60306.now();
{
(void)({ const Value t60307 = P14_30689; ({ const Value t60308[] = {Value(((num(d_30692) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60309[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30690, undefined, t60309, uint32_t(1)); })}; invoke(t60307, NM(82), SITE(37369), t60308, uint32_t(5)); }); });
(void)({ const Value t60310 = P14_30689; ({ const Value t60311[] = {listed({listed({Value(((num(d_30692) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30692) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30692) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30692) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60312[] = {element(G.TILE5_3057, 1.0)}; call(f3_30690, undefined, t60312, uint32_t(1)); })}; invoke(t60310, NM(245), SITE(37370), t60311, uint32_t(2)); }); });
}
}
(void)({ double t60317 = (9.0 + (3.0 * num(({ const Value t60313 = T4_30688; ({ const Value t60314[] = {Value(1.0)}; invoke(t60313, NM(126), SITE(37371), t60314, uint32_t(1)); }); })))); f3548(K_30686, P14_30689, 0.0, t60317, made(SHAPE(558), {s2_30691, ({ Value t60316 = listed({TX(2331), TX(2332), TX(2333)}); element(t60316, ({ const Value t60315[] = {s2_30691, Value(3.0)}; call(G.mod2_3016, undefined, t60315, uint32_t(2)); })); })})); });
for (Walk t60318(listed({Value((-1.0)), Value(1.0)})); t60318.next();) { Value d_30693 = t60318.now();
(void)({ const Value t60319[] = {K_30686, P14_30689, Value((num(d_30693) * 8.0)), Value(2.0)}; call(G.lantern_3063, undefined, t60319, uint32_t(4)); });
}
(void)G.komainu_3064;
return undefined;
}
Value w3588(const Call& c) { (void)c;  return Value(f3588(c[0], c[1], c[2])); }
// warehouses 96929
Value f3604(Value K_30889, Value i_30890, Value T4_30891) { Globals& G = *now_; 
Value P14_30892 = ({ const Value t60996[] = {K_30889, T4_30891}; call(G.at6_3069, undefined, t60996, uint32_t(2)); }); Value f3_30893 = ({ const Value t60997[] = {K_30889}; call(G.near6_2235, undefined, t60997, uint32_t(1)); }); Value s2_30894 = get(i_30890, NM(106), SITE(37713));
{ double e_30895 = 0.0;
for (; (e_30895 < 3.0); (e_30895 = (e_30895 + 1.0))) {
{
double a2_30896 = ((-25.0) + (e_30895 * 17.0));
(void)({ const Value t60999 = P14_30892; ({ const Value t61000[] = {Value(a2_30896), Value(0.0), Value(16.0), Value(7.0), ({ const Value t61001[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30893, undefined, t61001, uint32_t(1)); })}; invoke(t60999, NM(82), SITE(37714), t61000, uint32_t(5)); }); });
(void)({ const Value t61002 = P14_30892; ({ const Value t61003[] = {listed({listed({Value((a2_30896 - 0.4)), Value(7.0)}), listed({Value((a2_30896 + 8.0)), Value(10.4)}), listed({Value((a2_30896 + 16.4)), Value(7.0)})}), ({ const Value t61004[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30893, undefined, t61004, uint32_t(1)); })}; invoke(t61002, NM(245), SITE(37715), t61003, uint32_t(2)); }); });
(void)({ const Value t61005 = P14_30892; ({ const Value t61006[] = {Value((a2_30896 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61007[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30893, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(82), SITE(37716), t61006, uint32_t(5)); }); });
for (Walk t61008(listed({Value(1.6), Value(12.4)})); t61008.next();) { Value x_30897 = t61008.now();
(void)({ const Value t61009 = P14_30892; ({ const Value t61010[] = {add(Value(a2_30896), x_30897), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61011 = K_30889; ({ const Value t61012[] = {({ const Value t61013 = K_30889; ({ const Value t61014[] = {({ const Value t61015 = get(K_30889, NM(171), SITE(37717)); ({ const Value t61016[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61015, NM(267), SITE(37718), t61016, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t61017[] = {K_30889, ({ const Value t61018[] = {s2_30894, Value(e_30895), x_30897}; call(G.hash_224, undefined, t61018, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2963, undefined, t61017, uint32_t(3)); }))))}; invoke(t61013, NM(234), SITE(37719), t61014, uint32_t(3)); }); })}; invoke(t61011, NM(233), SITE(37720), t61012, uint32_t(1)); }); })}; invoke(t61009, NM(82), SITE(37721), t61010, uint32_t(5)); }); });
}
(void)({ const Value t61019 = P14_30892; ({ const Value t61020[] = {Value(a2_30896), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61021[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30893, undefined, t61021, uint32_t(1)); }), Value(false)}; invoke(t61019, NM(82), SITE(37722), t61020, uint32_t(6)); }); });
(void)({ const Value t61022 = P14_30892; ({ const Value t61023[] = {add(({ Value t61024 = listed({TX(2351), TX(2352), TX(2353)}); element(t61024, e_30895); }), TX(2354)), Value((a2_30896 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61025[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30893, undefined, t61025, uint32_t(1)); })}; invoke(t61022, NM(37), SITE(37723), t61023, uint32_t(5)); }); });
}
} }
{ double e_30898 = 0.0;
for (; (e_30898 < 4.0); (e_30898 = (e_30898 + 1.0))) {
(void)({ const Value t61027 = P14_30892; ({ const Value t61028[] = {Value(((-26.0) + (e_30898 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61029[] = {({ Value t61031 = G.BAND_2949; element(t61031, ({ const Value t61030[] = {add(s2_30894, Value((e_30898 * 3.0))), Value(8.0)}; call(G.mod2_3016, undefined, t61030, uint32_t(2)); })); })}; call(f3_30893, undefined, t61029, uint32_t(1)); })}; invoke(t61027, NM(82), SITE(37724), t61028, uint32_t(5)); }); });
} }
(void)({ const Value t61032[] = {K_30889, add(get(i_30890, NM(77), SITE(37725)), Value(17.0)), Value((num(get(i_30890, NM(108), SITE(37726))) - 2.4)), TX(1997), Value(1.0), s2_30894}; call(G.park3_3072, undefined, t61032, uint32_t(6)); });
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// either3 99403
Value f3643(Value k_31187, Value A3_31184, Value B12_31185) { 
return ({ const Value t61763 = element(A3_31184, k_31187); truthy(t61763) ? t61763 : element(B12_31185, k_31187); });
}
// tape2 104869
Value f3859(double x_32877, double w_32878, double n3_32879, Value L3_32652, Value R3_32653, Value out10_32651) { 
{ double i_32880 = 0.0;
for (; (i_32880 < 24.0); (i_32880 = (i_32880 + 1.0))) {
{ double j_32881 = 0.0;
for (; (j_32881 < n3_32879); (j_32881 = (j_32881 + 1.0))) {
{
Value o_32882 = add(L3_32652, Value((({ double t64236 = (num(R3_32653) - num(L3_32652)); (t64236 * i_32880); }) / 24.0))); Value e_32883 = add(L3_32652, Value((({ double t64237 = (num(R3_32653) - num(L3_32652)); (t64237 * (i_32880 + 1.0)); }) / 24.0))); double u_32884 = (x_32877 + (j_32881 * w_32878));
(void)({ const Value t64238 = out10_32651; ({ const Value t64239[] = {made(SHAPE(582), {listed({listed({Value(u_32884), o_32882}), listed({Value((u_32884 + w_32878)), o_32882}), listed({Value((u_32884 + w_32878)), e_32883}), listed({Value(u_32884), e_32883})}), (truthy(double(i32(({ double t64240 = i_32880; (t64240 + j_32881); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64238, NM(2), SITE(39269), t64239, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// function 104890
Value w3861(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2];  Value i_32894 = c[0]; Value X_32895 = c[1]; Value h4_32896 = c[2]; 
if (less(({ const Value t64257[] = {Value(0.0)}; call(h4_32896, undefined, t64257, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64258 = out10_32651; ({ const Value t64259[] = {made(SHAPE(584), {listed({listed({X_32895, add(L3_32652, Value(0.5))}), listed({add(X_32895, Value(1.0)), Value((-2.0))}), listed({add(X_32895, Value(0.4)), R3_32653})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64258, NM(2), SITE(39271), t64259, uint32_t(1)); }); });
}
return undefined;
}
// function 107280
Value w3937(const Call& c) { (void)c;     Value s2_33500 = c[0]; 
return listed({get(s2_33500, NM(224), SITE(40237)), (truthy(get(s2_33500, NM(249), SITE(40241))) ? get(get(s2_33500, NM(249), SITE(40238)), NM(225), SITE(40239)) : get(s2_33500, NM(225), SITE(40240)))});
}
// function 107957
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34042 = c.fn->held_()[2]; const double q2_34054 = num(c.fn->held_()[3]); const double k_34048 = num(c.fn->held_()[4]);  Value s2_34120 = c[0]; 
return Value(less(({ const Value t66536[] = {get(s2_34120, NM(222), SITE(41090)), get(s2_34120, NM(223), SITE(41091)), f4055(x02_34086->v, card3_34042, q2_34054, k_34048), f4055(x12_34087->v, card3_34042, q2_34054, k_34048)}; call(G.cross3_3410, undefined, t66536, uint32_t(4)); }), Value(0.0), 1));
}
// street7 108167
Value f4083(Value sc_34274, Value i_34275, Value out10_34276, Value W8_34277, Value off3_34278, Value ground5_34279, Value drawn2_34280) { 
Value f3_34281 = get(i_34275, NM(381), SITE(41254)); Value sg_34282 = get(i_34275, NM(84), SITE(41255)); Value M7_34283 = ({ Value t66721 = get(i_34275, NM(83), SITE(41256)); add(t66721, Value((num(W8_34277) / 2.0))); }); Value cols_34284 = construct(global(NM(396), SITE(41257)), nullptr, uint32_t(0)); Value at14_34286 = Value(function(w4085, "at14", 2, {off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276}, 2));
(void)f4064(f3_34281);
Value lots_34288 = construct(global(NM(396), SITE(41258)), nullptr, uint32_t(0)); Value mid5_34290 = construct(global(NM(396), SITE(41259)), nullptr, uint32_t(0));
for (Walk t66722(get(f3_34281, NM(183), SITE(41260))); t66722.next();) { Value s2_34308 = t66722.now();
if (!truthy(get(s2_34308, NM(1290), SITE(41261)))) {
{
Value e_34309 = ({ const Value t66723 = mid5_34290; ({ const Value t66724[] = {get(s2_34308, NM(1729), SITE(41262))}; invoke(t66723, NM(176), SITE(41263), t66724, uint32_t(1)); }); });
if (!truthy(e_34309)) {
(void)({ const Value t66725 = mid5_34290; ({ const Value t66726[] = {get(s2_34308, NM(1729), SITE(41264)), listed({get(s2_34308, NM(222), SITE(41265)), get(s2_34308, NM(223), SITE(41266))})}; invoke(t66725, NM(179), SITE(41267), t66726, uint32_t(2)); }); });
} else {
{
(void)({ const double t66728 = ({ Value t66727 = element(e_34309, 0.0); Jmin(num(t66727), num(get(s2_34308, NM(222), SITE(41268)))); }); put(e_34309, Value(0.0), Value(t66728)); t66728; });
(void)({ const double t66730 = ({ Value t66729 = element(e_34309, 1.0); Jmax(num(t66729), num(get(s2_34308, NM(223), SITE(41269)))); }); put(e_34309, Value(1.0), Value(t66730)); t66730; });
}
}
}
}
}

Value p0_34293 = f4084(Value(0.0), cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); Value side7_34294 = listed({get(p0_34293, NM(128), SITE(41270)), get(p0_34293, NM(115), SITE(41271))});
return made(SHAPE(604), {Value(std::fabs(num(({ const Value t66731[] = {p0_34293}; call(off3_34278, undefined, t66731, uint32_t(1)); })))), listed({Value(((-num(W8_34277)) / 2.0)), Value((num(W8_34277) / 2.0))}), side7_34294, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t66732 = (-num(sg_34282)); (t66732 * num(get(p0_34293, NM(115), SITE(41272)))); })), Value((num(sg_34282) * num(get(p0_34293, NM(128), SITE(41273)))))}), listed({Value((num(sg_34282) * num(get(p0_34293, NM(128), SITE(41274))))), Value((num(sg_34282) * num(get(p0_34293, NM(115), SITE(41275)))))}), Value(function(w4090, "body", 1, {at14_34286, out10_34276, sg_34282, lots_34288, drawn2_34280, ground5_34279, off3_34278, M7_34283, cols_34284, sc_34274}, 2)), at14_34286, Value(function(w4092, "sheet", 2, {at14_34286, out10_34276, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, lots_34288, drawn2_34280, ground5_34279}, 2))});
}
// crew 108509
Value f4119(Value c2_34501, double m3_34502, Value H6_34503, Value tone3_34504) { Globals& G = *now_; if (missing(tone3_34504)) tone3_34504 = Value(function(w4120, "tone3", 1, {}, 2)); 
Value P14_34506 = get(H6_34503, NM(633), SITE(41546));
if (!truthy(P14_34506)) {
return undefined;
}
double w_34507 = (1.5 / m3_34502); double st4_34508 = (truthy(get(H6_34503, NM(111), SITE(41548))) ? std::sin(num(get(H6_34503, NM(111), SITE(41547)))) : 0.0); double up6_34509 = (0.02 * std::fabs(st4_34508));
(void)({ const Value t67056 = c2_34501; invoke(t67056, NM(31), SITE(41549), nullptr, uint32_t(0)); });
(void)({ const Value t67057 = c2_34501; ({ const Value t67058[] = {Value(m3_34502), Value((-m3_34502))}; invoke(t67057, NM(155), SITE(41550), t67058, uint32_t(2)); }); });
(void)({ const Value t67060 = ({ const Value t67059 = TX(82); set(c2_34501, NM(156), t67059, SITE(41551)); t67059; }); set(c2_34501, NM(157), t67060, SITE(41552)); t67060; });

for (Walk t67061(listed({Value((-1.0)), Value(1.0)})); t67061.next();) { Value s2_34519 = t67061.now();
{
double l_34520 = (Jmax(0.0, (num(s2_34519) * st4_34508)) * 0.1);
(void)({ Value t67063 = listed({listed({Value((num(s2_34519) * 0.085)), Value((0.9 + up6_34509))}), listed({Value((num(s2_34519) * 0.11)), Value((0.48 + l_34520))}), listed({Value((num(s2_34519) * 0.125)), Value((0.07 + l_34520))})}); f4121(t67063, 0.135, ({ const Value t67062[] = {G.LEGS7_3455}; call(tone3_34504, undefined, t67062, uint32_t(1)); }), tone3_34504, w_34507, c2_34501); });
(void)({ Value t67065 = listed({listed({Value((num(s2_34519) * 0.125)), Value((0.045 + l_34520))}), listed({Value((num(s2_34519) * 0.16)), Value((0.035 + l_34520))})}); f4121(t67065, 0.085, ({ const Value t67064[] = {TX(2443)}; call(tone3_34504, undefined, t67064, uint32_t(1)); }), tone3_34504, w_34507, c2_34501); });
}
}
double y_34511 = (1.42 + up6_34509);
(void)({ const Value t67066 = c2_34501; invoke(t67066, NM(159), SITE(41553), nullptr, uint32_t(0)); });
(void)({ const Value t67067 = c2_34501; ({ const Value t67068[] = {Value((-0.21)), Value(y_34511)}; invoke(t67067, NM(166), SITE(41554), t67068, uint32_t(2)); }); });
(void)({ const Value t67069 = c2_34501; ({ const Value t67070[] = {Value(0.0), Value((y_34511 + 0.07)), Value(0.21), Value(y_34511)}; invoke(t67069, NM(212), SITE(41555), t67070, uint32_t(4)); }); });
(void)({ const Value t67071 = c2_34501; ({ const Value t67072[] = {Value(0.165), Value((0.88 + up6_34509))}; invoke(t67071, NM(165), SITE(41556), t67072, uint32_t(2)); }); });
(void)({ const Value t67073 = c2_34501; ({ const Value t67074[] = {Value((-0.165)), Value((0.88 + up6_34509))}; invoke(t67073, NM(165), SITE(41557), t67074, uint32_t(2)); }); });
(void)({ const Value t67075 = c2_34501; invoke(t67075, NM(164), SITE(41558), nullptr, uint32_t(0)); });
(void)({ const Value t67077 = ({ const Value t67076[] = {G.SHIRT2_3453}; call(tone3_34504, undefined, t67076, uint32_t(1)); }); set(c2_34501, NM(25), t67077, SITE(41559)); t67077; });
(void)({ const Value t67079 = ({ const Value t67078[] = {G.DARK7_3457}; call(tone3_34504, undefined, t67078, uint32_t(1)); }); set(c2_34501, NM(158), t67079, SITE(41560)); t67079; });
(void)({ const double t67080 = w_34507; set(c2_34501, NM(162), Value(t67080), SITE(41561)); t67080; });
(void)({ const Value t67081 = c2_34501; invoke(t67081, NM(163), SITE(41562), nullptr, uint32_t(0)); });
(void)({ const Value t67082 = c2_34501; invoke(t67082, NM(161), SITE(41563), nullptr, uint32_t(0)); });
(void)({ const Value t67084 = ({ const Value t67083[] = {G.BAND2_3454}; call(tone3_34504, undefined, t67083, uint32_t(1)); }); set(c2_34501, NM(25), t67084, SITE(41564)); t67084; });
(void)({ const Value t67085 = c2_34501; ({ const Value t67086[] = {Value((-0.172)), Value((1.02 + up6_34509)), Value(0.344), Value(0.05)}; invoke(t67085, NM(44), SITE(41565), t67086, uint32_t(4)); }); });
for (Walk t67087(listed({Value((-1.0)), Value(1.0)})); t67087.next();) { Value s2_34521 = t67087.now();
(void)({ const Value t67088 = c2_34501; ({ const Value t67089[] = {Value(((num(s2_34521) * 0.115) - 0.022)), Value((1.07 + up6_34509)), Value(0.044), Value(0.36)}; invoke(t67088, NM(44), SITE(41566), t67089, uint32_t(4)); }); });
}
(void)({ const Value t67091 = ({ const Value t67090[] = {G.SKIN8_3456}; call(tone3_34504, undefined, t67090, uint32_t(1)); }); set(c2_34501, NM(25), t67091, SITE(41567)); t67091; });
(void)({ const Value t67092 = c2_34501; ({ const Value t67093[] = {Value((-0.045)), Value(y_34511), Value(0.09), Value(0.12)}; invoke(t67092, NM(44), SITE(41568), t67093, uint32_t(4)); }); });
(void)({ const Value t67094 = c2_34501; invoke(t67094, NM(159), SITE(41569), nullptr, uint32_t(0)); });
(void)({ const Value t67095 = c2_34501; ({ const Value t67096[] = {Value(0.0), Value((1.62 + up6_34509)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67095, NM(160), SITE(41570), t67096, uint32_t(7)); }); });
(void)({ const Value t67097 = c2_34501; invoke(t67097, NM(163), SITE(41571), nullptr, uint32_t(0)); });
(void)({ const Value t67098 = c2_34501; invoke(t67098, NM(161), SITE(41572), nullptr, uint32_t(0)); });
(void)({ const Value t67099 = c2_34501; invoke(t67099, NM(159), SITE(41573), nullptr, uint32_t(0)); });
(void)({ const Value t67100 = c2_34501; ({ const Value t67101[] = {Value(0.0), Value((1.655 + up6_34509)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t67100, NM(160), SITE(41574), t67101, uint32_t(7)); }); });
(void)({ const Value t67102 = c2_34501; invoke(t67102, NM(164), SITE(41575), nullptr, uint32_t(0)); });
(void)({ const Value t67104 = ({ const Value t67103[] = {G.CAP2_3458}; call(tone3_34504, undefined, t67103, uint32_t(1)); }); set(c2_34501, NM(25), t67104, SITE(41576)); t67104; });
(void)({ const Value t67105 = c2_34501; invoke(t67105, NM(161), SITE(41577), nullptr, uint32_t(0)); });
(void)({ const Value t67106 = c2_34501; ({ const Value t67107[] = {Value((-0.1)), Value((1.635 + up6_34509)), Value(0.2), Value(0.025)}; invoke(t67106, NM(44), SITE(41578), t67107, uint32_t(4)); }); });
(void)({ const Value t67109 = ({ const Value t67108[] = {TX(2444)}; call(tone3_34504, undefined, t67108, uint32_t(1)); }); set(c2_34501, NM(158), t67109, SITE(41579)); t67109; });
(void)({ const double t67110 = 0.012; set(c2_34501, NM(162), Value(t67110), SITE(41580)); t67110; });
(void)({ const Value t67111 = c2_34501; invoke(t67111, NM(159), SITE(41581), nullptr, uint32_t(0)); });
(void)({ const Value t67112 = c2_34501; ({ const Value t67113[] = {Value((-0.028)), Value((1.565 + up6_34509))}; invoke(t67112, NM(166), SITE(41582), t67113, uint32_t(2)); }); });
(void)({ const Value t67114 = c2_34501; ({ const Value t67115[] = {Value(0.028), Value((1.565 + up6_34509))}; invoke(t67114, NM(165), SITE(41583), t67115, uint32_t(2)); }); });
(void)({ const Value t67116 = c2_34501; invoke(t67116, NM(163), SITE(41584), nullptr, uint32_t(0)); });
for (Walk t67117(listed({Value((-1.0)), Value(1.0)})); t67117.next();) { Value s2_34522 = t67117.now();
{
Value S37_34523 = listed({Value((num(s2_34522) * 0.2)), Value((y_34511 - 0.045))}); Value e_34524 = listed({({ Value t67118 = element(S37_34523, 0.0); add(t67118, Value((num(s2_34522) * num(element(get(P14_34506, NM(216), SITE(41585)), 0.0))))); }), ({ Value t67119 = element(S37_34523, 1.0); add(t67119, element(get(P14_34506, NM(216), SITE(41586)), 1.0)); })}); Value h4_34525 = listed({({ Value t67120 = element(S37_34523, 0.0); add(t67120, Value((num(s2_34522) * num(element(get(P14_34506, NM(182), SITE(41587)), 0.0))))); }), ({ Value t67121 = element(S37_34523, 1.0); add(t67121, element(get(P14_34506, NM(182), SITE(41588)), 1.0)); })});
(void)({ Value t67123 = listed({S37_34523, e_34524, h4_34525}); f4121(t67123, 0.092, ({ const Value t67122[] = {G.SHIRT2_3453}; call(tone3_34504, undefined, t67122, uint32_t(1)); }), tone3_34504, w_34507, c2_34501); });
Value f3_34526 = get(H6_34503, NM(181), SITE(41589));
(void)({ const Value t67125 = ({ const Value t67124[] = {(equal(f3_34526, Value(1.0)) ? TX(2445) : TX(2446))}; call(tone3_34504, undefined, t67124, uint32_t(1)); }); set(c2_34501, NM(25), t67125, SITE(41590)); t67125; });
(void)({ const Value t67127 = ({ const Value t67126[] = {G.DARK7_3457}; call(tone3_34504, undefined, t67126, uint32_t(1)); }); set(c2_34501, NM(158), t67127, SITE(41591)); t67127; });
(void)({ const double t67128 = w_34507; set(c2_34501, NM(162), Value(t67128), SITE(41592)); t67128; });
(void)({ const Value t67129 = c2_34501; invoke(t67129, NM(159), SITE(41593), nullptr, uint32_t(0)); });
if (equal(f3_34526, Value(1.0))) {
(void)({ const Value t67130 = c2_34501; ({ const Value t67131[] = {element(h4_34525, 0.0), add(element(h4_34525, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67130, NM(160), SITE(41594), t67131, uint32_t(7)); }); });
} else {
if (equal(f3_34526, Value(2.0))) {
(void)({ const Value t67132 = c2_34501; ({ const Value t67133[] = {element(h4_34525, 0.0), add(element(h4_34525, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67132, NM(160), SITE(41595), t67133, uint32_t(7)); }); });
} else {
if (equal(f3_34526, Value(3.0))) {
(void)({ const Value t67134 = c2_34501; ({ const Value t67135[] = {element(h4_34525, 0.0), add(element(h4_34525, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67134, NM(160), SITE(41596), t67135, uint32_t(7)); }); });
} else {
(void)({ const Value t67136 = c2_34501; ({ const Value t67137[] = {element(h4_34525, 0.0), add(element(h4_34525, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_34506, NM(217), SITE(41597)))))), Value(0.0), Value(0.0), Value(G.TAU55_3444)}; invoke(t67136, NM(160), SITE(41598), t67137, uint32_t(7)); }); });
}
}
}
(void)({ const Value t67138 = c2_34501; invoke(t67138, NM(163), SITE(41599), nullptr, uint32_t(0)); });
(void)({ const Value t67139 = c2_34501; invoke(t67139, NM(161), SITE(41600), nullptr, uint32_t(0)); });
if (equal(f3_34526, Value(1.0))) {
{
(void)({ const double t67140 = (w_34507 * 0.7); set(c2_34501, NM(162), Value(t67140), SITE(41601)); t67140; });
(void)({ const Value t67141 = c2_34501; invoke(t67141, NM(159), SITE(41602), nullptr, uint32_t(0)); });
for (Walk t67142(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67142.next();) { Value i_34527 = t67142.now();
{
(void)({ const Value t67143 = c2_34501; ({ const Value t67144[] = {({ Value t67145 = element(h4_34525, 0.0); add(t67145, Value((num(i_34527) * 0.028))); }), add(element(h4_34525, 1.0), Value(0.05))}; invoke(t67143, NM(166), SITE(41603), t67144, uint32_t(2)); }); });
(void)({ const Value t67146 = c2_34501; ({ const Value t67147[] = {({ Value t67148 = element(h4_34525, 0.0); add(t67148, Value((num(i_34527) * 0.028))); }), add(element(h4_34525, 1.0), Value(0.085))}; invoke(t67146, NM(165), SITE(41604), t67147, uint32_t(2)); }); });
}
}
(void)({ const Value t67149 = c2_34501; invoke(t67149, NM(163), SITE(41605), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_34526, Value(3.0)) || equal(f3_34526, Value(0.0)))) {
{
(void)({ const double t67150 = (w_34507 * 0.7); set(c2_34501, NM(162), Value(t67150), SITE(41606)); t67150; });
(void)({ const Value t67151 = c2_34501; invoke(t67151, NM(159), SITE(41607), nullptr, uint32_t(0)); });
for (Walk t67152(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t67152.next();) { Value i_34528 = t67152.now();
{
(void)({ const Value t67153 = c2_34501; ({ const Value t67154[] = {({ Value t67155 = element(h4_34525, 0.0); add(t67155, Value((num(i_34528) * 0.022))); }), add(element(h4_34525, 1.0), Value(0.075))}; invoke(t67153, NM(166), SITE(41608), t67154, uint32_t(2)); }); });
(void)({ const Value t67156 = c2_34501; ({ const Value t67157[] = {({ Value t67158 = element(h4_34525, 0.0); add(t67158, Value((num(i_34528) * 0.024))); }), add(element(h4_34525, 1.0), Value(0.125))}; invoke(t67156, NM(165), SITE(41609), t67157, uint32_t(2)); }); });
}
}
(void)({ const Value t67159 = c2_34501; invoke(t67159, NM(163), SITE(41610), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t67160 = c2_34501; invoke(t67160, NM(38), SITE(41611), nullptr, uint32_t(0)); });
return undefined;
}
// function 109047
Value w4141(const Call& c) { (void)c;     Value a2_34661 = c[0]; Value b_34662 = c[1]; 
return Value(({ const double t67462 = ({ Value t67460 = get(b_34662, NM(217), SITE(41823)); (num(t67460) - num(get(a2_34661, NM(217), SITE(41824)))); }); truthy(t67462) ? t67462 : ({ Value t67461 = get(a2_34661, NM(110), SITE(41825)); (num(t67461) - num(get(b_34662, NM(110), SITE(41826)))); }); }));
}
// at14 109380
Value f4186(Value X_34875, Value o_34876, Value h4_34877, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
Value p_34878 = f4185(X_34875, cache2_34760, sc_34753, S03_34757, out10_34755);
return listed({({ Value t68079 = get(p_34878, NM(7), SITE(42101)); add(t68079, Value((num(get(p_34878, NM(128), SITE(42102))) * num(o_34876)))); }), add(Value(({ Value t68080 = get(p_34878, NM(200), SITE(42103)); (num(t68080) - num(get(out10_34755, NM(8), SITE(42104)))); })), h4_34877), ({ Value t68081 = get(p_34878, NM(108), SITE(42105)); add(t68081, Value((num(get(p_34878, NM(115), SITE(42106))) * num(o_34876)))); })});
}
// dim12 109383
Value f4187(Value c2_34879, double f3_34880) { 
return listed({Value((num(element(c2_34879, 0.0)) * f3_34880)), Value((num(element(c2_34879, 1.0)) * f3_34880)), Value((num(element(c2_34879, 2.0)) * f3_34880))});
}
// board6 109628
Value f4196(Value text2_34982, Value warn_34983) { 
Value c2_34984 = ({ const Value t68096 = global(NM(5), SITE(42110)); ({ const Value t68097[] = {TX(18)}; invoke(t68096, NM(39), SITE(42111), t68097, uint32_t(1)); }); });
(void)({ const double t68098 = 256.0; set(c2_34984, NM(27), Value(t68098), SITE(42112)); t68098; });
(void)({ const double t68099 = 128.0; set(c2_34984, NM(40), Value(t68099), SITE(42113)); t68099; });
Value x_34985 = ({ const Value t68100 = c2_34984; ({ const Value t68101[] = {TX(19)}; invoke(t68100, NM(41), SITE(42114), t68101, uint32_t(1)); }); });
(void)({ const Value t68102 = (truthy(warn_34983) ? TX(2484) : TX(2485)); set(x_34985, NM(25), t68102, SITE(42115)); t68102; });
(void)({ const Value t68103 = x_34985; ({ const Value t68104[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68103, NM(44), SITE(42116), t68104, uint32_t(4)); }); });
(void)({ const Value t68105 = TX(2486); set(x_34985, NM(158), t68105, SITE(42117)); t68105; });
(void)({ const double t68106 = 6.0; set(x_34985, NM(162), Value(t68106), SITE(42118)); t68106; });
(void)({ const Value t68107 = x_34985; ({ const Value t68108[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68107, NM(361), SITE(42119), t68108, uint32_t(4)); }); });
(void)({ const Value t68109 = TX(2487); set(x_34985, NM(25), t68109, SITE(42120)); t68109; });
(void)({ const Value t68110 = TX(2488); set(x_34985, NM(24), t68110, SITE(42121)); t68110; });
(void)({ const Value t68111 = TX(11); set(x_34985, NM(28), t68111, SITE(42122)); t68111; });
(void)({ const Value t68112 = TX(2426); set(x_34985, NM(1738), t68112, SITE(42123)); t68112; });
(void)({ const Value t68113 = x_34985; ({ const Value t68114[] = {text2_34982, Value(128.0), Value(69.0)}; invoke(t68113, NM(29), SITE(42124), t68114, uint32_t(3)); }); });
return c2_34984;
}
Value w4196(const Call& c) { (void)c;  return Value(f4196(c[0], c[1])); }
// at14 109798
Value f4220(Value X_35153, double h4_35154, Value A3_35144, Value m3_35147, double o_35150, Value e_35149) { 
Value p_35155 = ({ const Value t68422 = get(A3_35144, NM(1432), SITE(42373)); ({ const Value t68423[] = {add(get(m3_35147, NM(77), SITE(42374)), X_35153), Value(o_35150), Value(h4_35154)}; invoke(t68422, NM(826), SITE(42375), t68423, uint32_t(3)); }); });
return listed({Value(({ Value t68424 = element(p_35155, 0.0); (num(t68424) - num(element(e_35149, 0.0))); })), Value(({ Value t68425 = element(p_35155, 1.0); (num(t68425) - num(element(e_35149, 1.0))); })), Value(({ Value t68426 = element(p_35155, 2.0); (num(t68426) - num(element(e_35149, 2.0))); }))});
}
// hh 110109
double f4256(Value X_35405, double H6_35384, Value a0_35396, Value b0_35397) { Globals& G = *now_; 
return (H6_35384 * num(({ const Value t68840[] = {Value(({ double t68841 = (num(X_35405) - num(a0_35396)); Jmin(t68841, (num(b0_35397) - num(X_35405))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t68840, uint32_t(3)); })));
}
Value w4256(const Call& c) { (void)c; const double H6_35384 = num(c.fn->held_()[0]); const Value a0_35396 = c.fn->held_()[1]; const Value b0_35397 = c.fn->held_()[2]; return Value(f4256(c[0], H6_35384, a0_35396, b0_35397)); }
// function 110249
Value w4294(const Call& c) { (void)c;   const Value k_35606 = c.fn->held_()[0];  Value q2_35607 = c[0]; 
return Value((truthy(element(q2_35607, k_35606)) ? 1.0 : 0.0));
}
// W8 110258
Value f4299(Value p_35624, Value z_35625, Value S03_35568) { 
return listed({Value((num(({ double t69133 = Jmod(num(S03_35568), 4000.0); add(Value(t69133), get(p_35624, NM(77), SITE(42840))); })) - num(S03_35568))), z_35625});
}
// function 113361
Value w4439(const Call& c) { (void)c;   const double z_36424 = num(c.fn->held_()[0]); const double y_36425 = num(c.fn->held_()[1]);  Value a2_36426 = c[0]; 
return Value(({ double t70738 = ({ double t70737 = (z_36424 - num(get(a2_36426, NM(7), SITE(43744)))); Jhypot(t70737, (y_36425 - num(get(a2_36426, NM(126), SITE(43745))))); }); less(Value(t70738), add(get(a2_36426, NM(126), SITE(43746)), Value(5.0)), 0); }));
}
// function 113767
Value w4529(const Call& c) { (void)c;   const Value m4_36959 = c.fn->held_()[0]; const Value rim4_36948 = c.fn->held_()[1]; const Value L3_36960 = c.fn->held_()[2]; const Value s2_36958 = c.fn->held_()[3];  const Value t71089 = listOf(c[0]); Value a2_36972 = element(t71089, 0.0); Value b_36973 = element(t71089, 1.0); 
return f4527(({ Arr* t71090 = array(2); spread(t71090, element(L3_36960, b_36973)); t71090->push(a2_36972); const Value t71090r = call(rim4_36948, undefined, t71090->a, uint32_t(t71090->n)); keep(t71090); t71090r; }), s2_36958);
}
// function 116386
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37254 = c.fn->held_()[0];   
(void)({ const Value t71825 = P14_37254; ({ const Value t71826[] = {({ const Value t71827[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3625, undefined, t71827, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71825, NM(181), SITE(44223), t71826, uint32_t(2)); }); });
return undefined;
}
// X 133775
Value f4676(Value lat2_37723, Value d_37724, Value G16_37717, double F6_37718, double hand7_37713, Value R3_37710, double off3_37720) { Globals& G = *now_; 
return ({ Value t73009 = get(G16_37717, NM(7), SITE(44944)); add(t73009, Value(((F6_37718 * ((hand7_37713 * num(add(lat2_37723, ({ const Value t73008[] = {R3_37710, get(R3_37710, NM(7), SITE(44945)), d_37724}; call(G.lay2_4102, undefined, t73008, uint32_t(3)); })))) - off3_37720)) / num(d_37724)))); });
}
Value w4676(const Call& c) { (void)c; const Value G16_37717 = c.fn->held_()[0]; const double F6_37718 = num(c.fn->held_()[1]); const double hand7_37713 = num(c.fn->held_()[2]); const Value R3_37710 = c.fn->held_()[3]; const double off3_37720 = num(c.fn->held_()[4]); return Value(f4676(c[0], c[1], G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720)); }
// function 140775
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38111 = c.fn->held_()[0]; const Value s2_38114 = c.fn->held_()[1]; const double y02_38116 = num(c.fn->held_()[2]);  const Value t73727 = listOf(c[0]); Value X_38130 = element(t73727, 0.0); Value Y_38131 = element(t73727, 1.0); Value i_38132 = c[1]; 
return listed({Value(({ double t73731 = ({ double t73728 = (num(X_38130) * 0.98); (t73728 + (num(mid5_38111) * 0.02)); }); (t73731 + ((num(({ const Value t73729[] = {Value(({ double t73730 = (num(i_38132) * 3.0); (t73730 + (num(element(s2_38114, 4.0)) * 40.0)); }))}; call(G.rand_4285, undefined, t73729, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73732[] = {Value(y02_38116), Y_38131, Value((0.45 + (0.22 * num(({ const Value t73733[] = {Value(({ double t73734 = (num(i_38132) * 5.0); (t73734 + (num(element(s2_38114, 3.0)) * 30.0)); }))}; call(G.rand_4285, undefined, t73733, uint32_t(1)); })))))}; call(G.mix14_4280, undefined, t73732, uint32_t(3)); })});
}
// function 145932
Value w4790(const Call& c) { (void)c;   const double far7_38458 = num(c.fn->held_()[0]); const Value near13_38477 = c.fn->held_()[1];  Value k_38482 = c[0]; 
return Value((!truthy(far7_38458) || !truthy(({ const Value t74422 = near13_38477; ({ const Value t74423[] = {k_38482}; invoke(t74422, NM(277), SITE(45794), t74423, uint32_t(1)); }); }))));
}
// dreamFor 150985
Value f4867(Value s2_38826, Value c2_38827, Box* die2_38574) { 
Value k_38828 = ({ const Value t75112 = f4864(s2_38826, die2_38574); ({ const Value t75113[] = {Value(function(w4868, "", 1, {c2_38827}, 2))}; invoke(t75112, NM(355), SITE(46568), t75113, uint32_t(1)); }); });
return (truthy(({ const Value t75116 = k_38828; !truthy(t75116) ? t75116 : Value(!truthy(({ const Value t75115 = get(get(s2_38826, NM(1925), SITE(46569)), NM(1928), SITE(46570)); !truthy(t75115) ? t75115 : Value(({ Value t75114 = get(get(get(s2_38826, NM(1925), SITE(46571)), NM(1928), SITE(46572)), NM(49), SITE(46573)); !equal(t75114, get(c2_38827, NM(49), SITE(46574))); })); }))); })) ? k_38828 : TX(2));
}
// function 151083
Value w4884(const Call& c) { (void)c;   const Value d_38865 = c.fn->held_()[0];  Value g_38869 = c[0]; 
return Value(({ Value t75234 = get(g_38869, NM(930), SITE(46671)); !equal(t75234, get(d_38865, NM(49), SITE(46672))); }));
}
// function 153593
Value w5070(const Call& c) { (void)c;   const Value what_39482 = c.fn->held_()[0];  Value x_39495 = c[0]; 
return Value(!equal(get(x_39495, NM(181), SITE(48275)), what_39482));
}
// function 154681
Value w5095(const Call& c) { Globals& G = *now_; (void)c;     Value x_39576 = c[0]; Value k_39577 = c[1]; Value l2_39578 = c[2]; 
return Value((!truthy(({ const Value t77452[] = {get(x_39576, NM(110), SITE(48658))}; call(G.noRoof_4817, undefined, t77452, uint32_t(1)); })) && equal(({ const Value t77453 = l2_39578; ({ const Value t77454[] = {x_39576}; invoke(t77453, NM(357), SITE(48659), t77454, uint32_t(1)); }); }), k_39577)));
}
// function 155251
Value w5144(const Call& c) { (void)c;   const Value e_39748 = c.fn->held_()[0];  Value l_39778 = c[0]; 
return (truthy(get(e_39748, NM(857), SITE(49696))) ? ({ Obj* t78381 = object(2); copyInto(t78381, l_39778); t78381->put(NM(2053), null); Value{t78381}; }) : l_39778);
}
// south 155406
Value w5163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
Value c2_39846 = element(({ const Value t78693 = get(s2_39838, NM(1391), SITE(50020)); ({ const Value t78694[] = {Value(function(w5164, "", 1, {s2_39838}, 2))}; invoke(t78693, NM(52), SITE(50021), t78694, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78695[] = {c2_39846, TX(3613)}; call(G.need2_4786, undefined, t78695, uint32_t(2)); });
(void)({ const Value t78696[] = {s2_39838, Value(G.SOUTH3_4661)}; call(G.cash_4789, undefined, t78696, uint32_t(2)); });
(void)f4979(s2_39838, Value((-G.SOUTH3_4661)), TX(40));
(void)({ const Value t78697[] = {s2_39838, Value(12.0)}; call(G.known2_4680, undefined, t78697, uint32_t(2)); });
Value q2_39847 = ({ const Value t78698[] = {s2_39838}; call(G.southern_4837, undefined, t78698, uint32_t(1)); });
double n3_39848 = 0.0; Value v_39849 = Value(0.0);
{ double k2_39851 = 0.0;
for (; (k2_39851 < 3.0); (k2_39851 = (k2_39851 + 1.0))) {
if (truthy(({ const Value t78700[] = {s2_39838, get(q2_39847, NM(221), SITE(50022))}; call(G.hit_4606, undefined, t78700, uint32_t(2)); }))) {
{
(n3_39848 = (n3_39848 + 1.0));
(void)(v_39849 = ({ Value t78704 = v_39849; add(t78704, ({ const Value t78701[] = {Value(({ Value t78703 = get(q2_39847, NM(863), SITE(50023)); (num(t78703) * num(({ const Value t78702[] = {s2_39838, Value(0.75), Value(1.25)}; call(G.between5_4605, undefined, t78702, uint32_t(3)); }))); }))}; call(G.round52_4600, undefined, t78701, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39849)) {
{
(void)f4980(s2_39838, v_39849, TX(3021), Value(false));
(void)({ const Value t78705[] = {s2_39838, glue({({ const Value t78706[] = {({ Value t78707 = listed({TX(2), TX(2397), TX(3614), TX(3615)}); element(t78707, n3_39848); })}; call(G.cap3_4673, undefined, t78706, uint32_t(1)); }), TX(3616), ((n3_39848 > 1.0) ? TX(494) : TX(2)), TX(3617), ({ const Value t78708[] = {v_39849}; call(G.money_4599, undefined, t78708, uint32_t(1)); }), TX(3618)}), TX(2786)}; call(G.note_4676, undefined, t78705, uint32_t(3)); });
}
}
for (Walk t78709(get(c2_39846, NM(1911), SITE(50024))); t78709.next();) { Value x_39852 = t78709.now();
(void)({ const bool t78710 = true; set(x_39852, NM(1895), Value(t78710), SITE(50025)); t78710; });
}
(void)({ const Value t78711[] = {s2_39838, TX(3619)}; call(G.note_4676, undefined, t78711, uint32_t(2)); });
return undefined;
}
// function 155529
Value w5180(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0]; const Value q2_39895 = c.fn->held_()[1];  Value r_39899 = c[0]; 
return f5084(s2_39873, get(q2_39895, NM(193), SITE(50243)), r_39899);
}
// function 155530
Value w5184(const Call& c) { (void)c;     Value x_39903 = c[0]; 
return get(x_39903, NM(854), SITE(50250));
}
// function 157185
Value w5314(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40345 = c[0]; 
return f5317(p2_40345, ({ const Value t79974 = get(s2_40326, NM(1837), SITE(50949)); !t79974.none() ? t79974 : Value(0.4); }));
}
// function 158131
Value w5402(const Call& c) { (void)c;   const Value n3_40653 = c.fn->held_()[0]; const Value c2_40652 = c.fn->held_()[1]; const Value d_40635 = c.fn->held_()[2];  Value p3_40654 = c[0]; 
return ({ const Value t80701 = p3_40654; ({ const Value t80702[] = {(equal(n3_40653, Value(0.0)) ? TX(4065) : TX(4066)), f5395(c2_40652, d_40635), Value(0.0)}; invoke(t80701, NM(217), SITE(51319), t80702, uint32_t(3)); }); });
}
// function 159640
Value w5510(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41036 = c[0]; 
return ({ const Value t81903[] = {p2_41036, made(SHAPE(280), {Value((truthy(get(get(H6_40969, NM(35), SITE(51965)), NM(2220), SITE(51966))) ? 2.0 : (truthy(get(get(H6_40969, NM(35), SITE(51963)), NM(1784), SITE(51964))) ? 1.0 : 0.0)))})}; call(G.overall_5060, undefined, t81903, uint32_t(2)); });
}
// view 160724
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41191 = c.fn->held_()[0];  Value t_41195 = c[0]; 
return (less(t_41195, Value(7.6), 0) ? listed({X_41191, Value(0.95), ({ const Value t82346[] = {Value(1.55), Value(1.85), ({ const Value t82347[] = {t_41195, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82347, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82346, uint32_t(3)); })}) : (less(t_41195, Value(12.9), 0) ? listed({({ const Value t82348[] = {add(X_41191, Value(0.02)), Value((num(X_41191) - 0.28)), ({ const Value t82349[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82349, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82348, uint32_t(3)); }), ({ const Value t82350[] = {Value(0.66), Value(0.36), ({ const Value t82351[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82351, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82350, uint32_t(3)); }), ({ const Value t82352[] = {Value(6.0), Value(8.0), ({ const Value t82353[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82353, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82352, uint32_t(3)); })}) : listed({Value((num(X_41191) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 160847
Value w5604(const Call& c) { (void)c;     Value p2_41270 = c[0]; 
(void)({ const Value t82627 = p2_41270; ({ const Value t82628[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4169)}; invoke(t82627, NM(221), SITE(52335), t82628, uint32_t(2)); }); });
return undefined;
}
// view 161091
Value w5670(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0];  Value t_41497 = c[0]; 
return listed({({ const Value t82940[] = {add(get(P14_41488, NM(128), SITE(52571)), Value(0.6)), Value((num(get(P14_41488, NM(128), SITE(52572))) - 0.1)), ({ const Value t82941[] = {t_41497, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t82941, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82940, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// x 161118
double f5679(Value t_41525, double hit2_41521) { 
return (less(t_41525, Value(hit2_41521), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41525) / hit2_41521)), 1.5)) : 0.0);
}
// view 161178
Value w5705(const Call& c) { (void)c;   const Value P14_41579 = c.fn->held_()[0];  Value t_41588 = c[0]; 
return (less(t_41588, Value(6.8), 0) ? listed({Value((num(get(P14_41579, NM(128), SITE(52698))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41579, NM(128), SITE(52699))) - 0.1)), Value(1.25), Value(1.42)}));
}
// passes 161299
Value f5734(Value G16_41667, double a2_41668, double b_41669, double c2_41670, double d_41671) { 
Value x02_41672 = get(G16_41667, NM(534), SITE(52832)); Value x12_41673 = get(G16_41667, NM(532), SITE(52833)); double go4_41674 = Jmin((num(get(G16_41667, NM(58), SITE(52834))) * 0.74), (2.35 * (b_41669 - a2_41668))); double top2_41675 = Jmin(({ Value t83329 = get(G16_41667, NM(428), SITE(52835)); (num(t83329) - (truthy(get(G16_41667, NM(1133), SITE(52836))) ? 0.3 : 0.2)); }), 1.72); double low9_41676 = Jmax(num(add(get(G16_41667, NM(528), SITE(52837)), Value(0.16))), 0.5); double m3_41677 = ((top2_41675 + low9_41676) / 2.0); Value tall2_41678 = (less(get(G16_41667, NM(428), SITE(52839)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41667, NM(428), SITE(52838)), Value(0.3))); Value from3_41679 = add(x02_41672, Value((equal(get(G16_41667, NM(56), SITE(52842)), TX(1285)) ? (num(get(G16_41667, NM(58), SITE(52840))) * 0.29) : ((num(get(G16_41667, NM(58), SITE(52841))) - go4_41674) * 0.1)))); double back5_41680 = (num(x12_41673) - (go4_41674 * 0.98));
return made(SHAPE(939), {Value(top2_41675), Value(low9_41676), Value(function(w5735, "at", 1, {Value(b_41669), Value(a2_41668), from3_41679, Value(go4_41674), Value(top2_41675), G16_41667, x02_41672, x12_41673, tall2_41678, Value(m3_41677), Value(c2_41670), Value(d_41671), Value(back5_41680), Value(low9_41676)}, 0))});
}
// function 161409
Value w5753(const Call& c) { (void)c;     Value p2_41785 = c[0]; 
return ({ const Value t83467 = p2_41785; ({ const Value t83468[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83467, NM(315), SITE(52953), t83468, uint32_t(3)); }); });
}
// function 161884
Value w5856(const Call& c) { (void)c;     Value q2_42186 = c[0]; 
return Value(less(element(q2_42186, 0.0), Value(4.0), 0));
}
// function 162172
Value w5861(const Call& c) { (void)c;   const Value visit3_42195 = c.fn->held_()[0]; const Value mem_42192 = c.fn->held_()[1];  Value id2_42201 = c[0]; 
return Value(((num(visit3_42195) - num(({ const Value t84219 = element(mem_42192, id2_42201); !t84219.none() ? t84219 : Value((-99.0)); }))) > 10.0));
}
// weeks3 162577
Value f5863(Value room8_42204, Value q2_42205) { Globals& G = *now_; 
Value w_42206 = ({ const Value t84223 = get(q2_42205, NM(1900), SITE(53366)); truthy(t84223) ? t84223 : Value(1.0); }); Value s2_42207 = ({ const Value t84224 = get(q2_42205, NM(1342), SITE(53367)); truthy(t84224) ? t84224 : w_42206; }); Value L3_42208 = ({ const Value t84225[] = {Value(((num(w_42206) - 1.0) / 19.0))}; call(G.clamp41_5164, undefined, t84225, uint32_t(1)); });
if (truthy(element(G.OWN9_5122, room8_42204))) {
return ({ const Value t84231 = ({ Value t84227; t84227 = ({ const Value t84228 = element(G.OWN9_5122, room8_42204); const Value t84229 = get(t84228, NM(1962), SITE(53368)); if (t84229.none()) goto L84226; ({ const Value t84230[] = {q2_42205, s2_42207, L3_42208}; call(t84229, t84228, t84230, uint32_t(3)); }); }); L84226: t84227; }); truthy(t84231) ? t84231 : Value(object()); });
}
if (equal(room8_42204, TX(2884))) {
return made(SHAPE(994), {Value(Jmod(num(add(({ const Value t84232[] = {w_42206}; call(G.monthOf_4564, undefined, t84232, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42207), 9.0)), ({ Value t84233 = listed({TX(3836), TX(4535), TX(4536), TX(4537), TX(4538)}); element(t84233, Jmod(num(s2_42207), 5.0)); }), Value((((3.0 - Jmod(num(s2_42207), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42207), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84234[] = {Value((num(s2_42207) / 14.0))}; call(G.clamp41_5164, undefined, t84234, uint32_t(1)); })}), ((Jmod(num(s2_42207), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42207), 6.0) == 3.0) ? TX(2743) : Value(true))), Value((Jmod(num(s2_42207), 6.0) == 4.0)), Value((Jmod(num(s2_42207), 4.0) == 3.0)), ((Jmod(num(s2_42207), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42207), 40.0) < 6.0) ? made(SHAPE(995), {Value(0.0), Value(1.0)}) : made(SHAPE(996), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42207), 20.0) == 19.0) ? TX(3817) : TX(4539))});
}
return made(SHAPE(997), {Value((7.0 + std::floor((num(s2_42207) * 1.6)))), ({ const Value t84235[] = {add(Value(0.05), L3_42208)}; call(G.clamp41_5164, undefined, t84235, uint32_t(1)); }), ({ const Value t84236[] = {Value((0.15 + (num(L3_42208) * 0.85)))}; call(G.clamp41_5164, undefined, t84236, uint32_t(1)); })});
}
// function 164164
Value w5885(const Call& c) { (void)c;     Value q2_42338 = c[0]; 
return element(q2_42338, 1.0);
}
// function 164409
Value w5909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42475 = c[0]; 
(void)({ const Value t84727 = p2_42475; ({ const Value t84728[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4582), G.INK14_5226, Value(0.02)}; invoke(t84727, NM(126), SITE(53762), t84728, uint32_t(7)); }); });
(void)({ const Value t84729 = p2_42475; ({ const Value t84730[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4583), G.INK14_5226, Value(0.01)}; invoke(t84729, NM(126), SITE(53763), t84730, uint32_t(7)); }); });
return undefined;
}
// at 164518
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42591 = num(c.fn->held_()[0]); const Value d_42586 = c.fn->held_()[1];  Value t_42592 = c[0]; 
return made(SHAPE(1025), {Value(1.0), Value(array()), made(SHAPE(1019), {(less(t_42592, Value(run9_42591), 0) ? ({ const Value t84891[] = {Value(({ Value t84892 = get(d_42586, NM(2051), SITE(53879)); (num(t84892) * Jmin(1.0, (num(t_42592) / run9_42591))); }))}; call(G.sec6_5261, undefined, t84891, uint32_t(1)); }) : (truthy(({ const Value t84894[] = {Value(Jmod((num(t_42592) - run9_42591), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5254, undefined, t84894, uint32_t(3)); })) ? TX(2) : ({ const Value t84893[] = {get(d_42586, NM(2051), SITE(53880))}; call(G.sec6_5261, undefined, t84893, uint32_t(1)); }))), Value((less(t_42592, Value(run9_42591), 1) ? 1.0 : 0.0))})});
}
// no 9
Value f6097() { 
return undefined;
}
Value w6097(const Call& c) { (void)c;  return Value(f6097()); }
// function 2438
Value w6366(const Call& c) { (void)c;   const Value p_44477 = c.fn->held_()[0];  const Value t90621 = listOf(c[0]); Value c2_44497 = element(t90621, 0.0); Value on13_44498 = element(t90621, 1.0); Value i_44499 = c[1]; 
return ({ const Value t90622 = p_44477; ({ const Value t90623[] = {Value(((-20.0) + (num(i_44499) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44498) ? c2_44497 : TX(5180))}; invoke(t90622, NM(82), SITE(58824), t90623, uint32_t(6)); }); });
}
// function 4534
Value w6542(const Call& c) { (void)c;     Value q2_45557 = c[0]; Value i_45558 = c[1]; 
return Value((truthy(double(i32(num(i_45558)) & i32(1.0))) ? (num(q2_45557) * 0.945) : ((-40.0) + (num(add(q2_45557, Value(40.0))) * 0.945))));
}
// wing 5493
Value w6610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45938 = c[0]; Value m3_45939 = c[1]; Value f0_45940 = c[2]; Value f1_45941 = c[3]; Value c2_45942 = c[4]; 
if (less(f1_45941, f0_45940, 2)) {
return undefined;
}
Value x_45943 = get(p_45938, NM(7), SITE(61050)); double n3_45944 = Jmax(2.0, std::ceil(((num(f1_45941) - num(f0_45940)) * 22.0)));
(void)({ const Value t94212 = x_45943; invoke(t94212, NM(159), SITE(61051), nullptr, uint32_t(0)); });
{ double i_45945 = 0.0;
for (; (i_45945 <= n3_45944); (i_45945 = (i_45945 + 1.0))) {
{
const Value t94217 = listOf(({ const Value t94214 = self; ({ const Value t94215[] = {({ const Value t94216[] = {f0_45940, f1_45941, Value((i_45945 / n3_45944))}; call(G.mix_98, undefined, t94216, uint32_t(3)); }), m3_45939}; invoke(t94214, NM(53), SITE(61052), t94215, uint32_t(2)); }); })); Value a2_45946 = element(t94217, 0.0); Value b_45947 = element(t94217, 1.0);
(void)({ const Value t94218 = x_45943; ({ const Value t94219[] = {a2_45946, b_45947}; invoke(t94218, NM(165), SITE(61053), t94219, uint32_t(2)); }); });
}
} }
{ double i_45948 = n3_45944;
for (; (i_45948 >= 0.0); (i_45948 = (i_45948 - 1.0))) {
{
Value f3_45949 = ({ const Value t94221[] = {f0_45940, f1_45941, Value((i_45948 / n3_45944))}; call(G.mix_98, undefined, t94221, uint32_t(3)); }); const Value t94224 = listOf(({ const Value t94222 = self; ({ const Value t94223[] = {f3_45949, m3_45939}; invoke(t94222, NM(53), SITE(61054), t94223, uint32_t(2)); }); })); Value a2_45950 = element(t94224, 0.0); Value b_45951 = element(t94224, 1.0);
(void)({ const Value t94225 = x_45943; ({ const Value t94226[] = {add(a2_45950, Value((num(m3_45939) * 5.0))), ({ Value t94227 = add(b_45951, Value(7.0)); add(t94227, Value((num(f3_45949) * 20.0))); })}; invoke(t94225, NM(165), SITE(61055), t94226, uint32_t(2)); }); });
}
} }
(void)({ const Value t94228 = x_45943; invoke(t94228, NM(164), SITE(61056), nullptr, uint32_t(0)); });
(void)({ const Value t94229 = c2_45942; set(x_45943, NM(25), t94229, SITE(61057)); t94229; });
(void)({ const Value t94230 = x_45943; invoke(t94230, NM(161), SITE(61058), nullptr, uint32_t(0)); });
return undefined;
}
// T 6006
Value w6667(const Call& c) { (void)c;     Value f3_46196 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46196))));
}
// small 7412
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value i_46873 = c[0]; Value C5_46874 = c[1]; 
Value q2_46875 = ({ const Value t96556 = G.minor_186; ({ const Value t96557[] = {i_46873}; invoke(t96556, NM(176), SITE(62942), t96557, uint32_t(1)); }); });
if (!truthy(q2_46875)) {
{
Value D9_46876 = ({ const Value t96558[] = {i_46873, C5_46874}; call(G.chief_192, undefined, t96558, uint32_t(2)); });
(void)({ const Value t96559 = G.minor_186; ({ const Value t96560[] = {i_46873, (q2_46875 = ({ const Value t96564 = ({ const Value t96562 = ({ const Value t96561[] = {i_46873}; call(G.norm_181, undefined, t96561, uint32_t(1)); }); ({ const Value t96563[] = {Value(function(w6822, "", 2, {D9_46876}, 2))}; invoke(t96562, NM(52), SITE(62943), t96563, uint32_t(1)); }); }); ({ const Value t96565[] = {Value(function(w6823, "", 1, {}, 2))}; invoke(t96564, NM(16), SITE(62944), t96565, uint32_t(1)); }); }))}; invoke(t96559, NM(179), SITE(62945), t96560, uint32_t(2)); }); });
}
}
return q2_46875;
}
// start 8098
Value w6910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47287 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64015)))) {
return undefined;
}
Value t_47288 = ({ const Value t97647 = ({ const Value t97646 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(2606), t97646, SITE(64016)); t97646; }); set(self, NM(1138), t97647, SITE(64017)); t97647; }); double gap3_47289 = (truthy(get(self, NM(1271), SITE(64019))) ? (num(ts_47287) - num(get(self, NM(1271), SITE(64018)))) : 0.0);
(void)({ const Value t97648 = ts_47287; set(self, NM(1271), t97648, SITE(64020)); t97648; });
(void)({ const Value t97649 = Value(object()); set(self, NM(221), t97649, SITE(64021)); t97649; });
if (truthy(get(self, NM(2607), SITE(64022)))) {
{
const Value t97650 = get(self, NM(2607), SITE(64023)); needObject(t97650); Value g_47290 = get(t97650, NM(236), SITE(64024)); Value s2_47291 = get(t97650, NM(77), SITE(64025));
{ try {
if (({ Value t97654 = ({ const Value t97652 = g_47290; ({ const Value t97653[] = {s2_47291, get(g_47290, NM(2608), SITE(64026))}; invoke(t97652, NM(2609), SITE(64027), t97653, uint32_t(2)); }); }); !equal(t97654, get(g_47290, NM(2610), SITE(64028))); })) {
({ const Value t97655 = self; const Value t97657 = get(t97655, NM(542), SITE(64029)); const double t97658 = (num(t97657) + 1.0); set(t97655, NM(542), Value(t97658), SITE(64030)); t97658; });
}
(void)({ const Value t97659 = g_47290; ({ const Value t97660[] = {s2_47291}; invoke(t97659, NM(2611), SITE(64031), t97660, uint32_t(1)); }); });
}
 catch (Thrown& t97651) { (void)t97651; 
} }
(void)({ const Value t97661 = null; set(self, NM(2607), t97661, SITE(64032)); t97661; });
}
}
if ((((gap3_47289 > 0.0) && (gap3_47289 < 60000.0)) && !truthy(get(global(NM(5), SITE(64033)), NM(952), SITE(64034))))) {
{
(void)({ const Value t97662 = get(self, NM(1306), SITE(64035)); ({ const Value t97663[] = {Value(gap3_47289)}; invoke(t97662, NM(2), SITE(64036), t97663, uint32_t(1)); }); });
if ((gap3_47289 > 250.0)) {
(void)({ const Value t97664 = self; ({ const Value t97665[] = {TX(6447), made(SHAPE(1207), {Value(Jround(gap3_47289)), get(self, NM(1200), SITE(64037))})}; invoke(t97664, NM(2034), SITE(64038), t97665, uint32_t(2)); }); });
} else {
if (((gap3_47289 > 28.0) && less(lengthOf(get(self, NM(948), SITE(64039)), SITE(64040)), Value(12.0), 0))) {
(void)({ const Value t97666 = get(self, NM(948), SITE(64041)); ({ const Value t97667[] = {({ Arr* t97668 = array(2); t97668->push(Value(Jround(gap3_47289))); spread(t97668, ({ const Value t97669 = get(self, NM(1200), SITE(64042)); truthy(t97669) ? t97669 : Value(array()); })); Value{t97668}; })}; invoke(t97666, NM(2), SITE(64043), t97667, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47288; undefined; });
return undefined;
}
// shape 8443
Value w6959(const Call& c) { (void)c;     Value id_47440 = c[0]; Value n3_47441 = c[1]; Value m3_47442 = c[2]; Value sep_47443 = c[3]; Value hard_47444 = c[4]; Value far7_47445 = c[5]; Value rail3_47446 = c[6]; Value mid5_47447 = c[7]; Value edge5_47448 = c[8]; 
return made(SHAPE(1217), {id_47440, n3_47441, m3_47442, sep_47443, hard_47444, far7_47445, rail3_47446, mid5_47447, edge5_47448, Value(0.0)});
}
// near 8963
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47722 = c[0]; 
const Value t98675 = K_47722; needObject(t98675); Value c2_47723 = get(t98675, NM(128), SITE(64892)); Value f3_47724 = get(t98675, NM(181), SITE(64893)); Value dz_47725 = get(t98675, NM(285), SITE(64894)); Value PX_47726 = get(t98675, NM(296), SITE(64895)); Value PY_47727 = get(t98675, NM(297), SITE(64896)); Value world_47728 = get(t98675, NM(119), SITE(64897)); Value s2_47729 = get(t98675, NM(77), SITE(64898)); Value L3_47730 = get(t98675, NM(171), SITE(64899)); Value css12_47731 = get(t98675, NM(233), SITE(64900)); Value mixc16_47732 = get(t98675, NM(234), SITE(64901)); Value bot_47733 = get(t98675, NM(294), SITE(64902)); Value box10_47734 = get(t98675, NM(82), SITE(64903)); Value right_47735 = get(t98675, NM(300), SITE(64904)); Value here3_47736 = get(t98675, NM(120), SITE(64905)); double v_47737 = std::fabs(num(get(K_47722, NM(167), SITE(64906)))); Value q2_47738 = ({ const Value t98676[] = {Value(v_47737), Value(9.0), Value(26.0)}; call(G.ease_223, undefined, t98676, uint32_t(3)); });
if ((v_47737 > 14.0)) {
(void)({ const Value t98677 = self; ({ const Value t98678[] = {K_47722, Value(({ Value t98680 = get(K_47722, NM(846), SITE(64907)); (num(t98680) - (({ double t98679 = Jsign(num(get(K_47722, NM(1402), SITE(64908)))); (t98679 * num(get(K_47722, NM(58), SITE(64909)))); }) * 0.5)); })), get(K_47722, NM(1402), SITE(64910)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t98677, NM(2651), SITE(64911), t98678, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(183), SITE(64912)), SITE(64913)))) {
{ double n3_47750 = 0.0;
for (; (n3_47750 < 3.0); (n3_47750 = (n3_47750 + 1.0))) {
{
(void)({ const Value t98682 = c2_47723; invoke(t98682, NM(159), SITE(64914), nullptr, uint32_t(0)); });
bool any2_47751 = false;
for (Walk t98683(get(self, NM(183), SITE(64915))); t98683.next();) { Value l_47752 = t98683.now();
{
if (({ Value t98684 = get(l_47752, NM(128), SITE(64916)); !equal(t98684, Value(n3_47750)); })) {
continue;
}
double m3_47753 = (num(f3_47724) / num(add(get(l_47752, NM(108), SITE(64917)), dz_47725))); Value x_47754 = ({ const Value t98685[] = {get(l_47752, NM(83), SITE(64918)), get(l_47752, NM(108), SITE(64919))}; call(PX_47726, undefined, t98685, uint32_t(2)); }); Value y_47755 = ({ const Value t98686[] = {({ Value t98689 = ({ const Value t98687 = world_47728; ({ const Value t98688[] = {get(l_47752, NM(83), SITE(64920))}; invoke(t98687, NM(40), SITE(64921), t98688, uint32_t(1)); }); }); add(t98689, get(l_47752, NM(200), SITE(64922))); }), get(l_47752, NM(108), SITE(64923))}; call(PY_47727, undefined, t98686, uint32_t(2)); }); double r_47756 = ({ double t98691 = ((0.11 * m3_47753) * Jmin(1.0, (num(get(l_47752, NM(122), SITE(64924))) * 6.0))); (t98691 * Jmin(1.0, (({ Value t98690 = get(l_47752, NM(75), SITE(64925)); (num(t98690) - num(get(l_47752, NM(122), SITE(64926)))); }) * 3.0))); }); double a2_47757 = (std::cos(num(get(l_47752, NM(95), SITE(64927)))) * r_47756); double b_47758 = ((std::sin((num(get(l_47752, NM(95), SITE(64928))) * 0.7)) * r_47756) * 0.8);
if ((less(x_47754, Value((num(get(box10_47734, NM(7), SITE(64929))) - 5.0)), 0) || less(x_47754, add(right_47735, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t98692 = c2_47723; ({ const Value t98693[] = {Value((num(x_47754) - a2_47757)), Value((num(y_47755) - b_47758))}; invoke(t98692, NM(166), SITE(64930), t98693, uint32_t(2)); }); });
(void)({ const Value t98694 = c2_47723; ({ const Value t98695[] = {add(x_47754, Value(a2_47757)), add(y_47755, Value(b_47758))}; invoke(t98694, NM(165), SITE(64931), t98695, uint32_t(2)); }); });
(void)(any2_47751 = true);
}
}
if (any2_47751) {
{
(void)({ const Value t98700 = ({ const Value t98696[] = {({ const Value t98697 = L3_47730; ({ const Value t98698[] = {({ Value t98699 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t98699, n3_47750); })}; invoke(t98697, NM(267), SITE(64932), t98698, uint32_t(1)); }); }), Value(0.9)}; call(css12_47731, undefined, t98696, uint32_t(2)); }); set(c2_47723, NM(158), t98700, SITE(64933)); t98700; });
(void)({ const double t98701 = 1.5; set(c2_47723, NM(162), Value(t98701), SITE(64934)); t98701; });
(void)({ const Value t98702 = c2_47723; invoke(t98702, NM(163), SITE(64935), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t98703 = (!truthy(get(self, NM(1457), SITE(64936))) || less(q2_47738, Value(0.02), 0)); t98703 ? Value(t98703) : get(here3_47736, NM(453), SITE(64937)); }))) {
return undefined;
}
Value RR_47739 = ({ Value t98704 = get(K_47722, NM(372), SITE(64938)); element(t98704, get(here3_47736, NM(376), SITE(64939))); });
if (truthy(({ const Value t98705 = get(RR_47739, NM(99), SITE(64940)); truthy(t98705) ? t98705 : Value((std::fabs((num(dz_47725) - num(get(self, NM(533), SITE(64941))))) > 0.5)); }))) {
return undefined;
}
double sm_47740 = (v_47737 * 0.03); Value open11_47741 = Value(function(w7005, "open11", 1, {K_47722, self}, 2)); double side7_47742 = (1.0 - (0.35 * num(get(K_47722, NM(332), SITE(64942)))));
Value leaf4_47743 = ({ const Value t98706 = K_47722; ({ const Value t98707[] = {({ const Value t98708 = L3_47730; ({ const Value t98709[] = {({ const Value t98710 = K_47722; ({ const Value t98711[] = {({ const Value t98714 = ({ const Value t98712 = K_47722; ({ const Value t98713[] = {get(RR_47739, NM(1406), SITE(64943))}; invoke(t98712, NM(939), SITE(64944), t98713, uint32_t(1)); }); }); truthy(t98714) ? t98714 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98710, NM(350), SITE(64945), t98711, uint32_t(1)); }); })}; invoke(t98708, NM(267), SITE(64946), t98709, uint32_t(1)); }); })}; invoke(t98706, NM(281), SITE(64947), t98707, uint32_t(1)); }); }); Value dark5_47744 = ({ const Value t98715[] = {leaf4_47743, G.BLACK_260, Value(0.34)}; call(mixc16_47732, undefined, t98715, uint32_t(3)); });
{ double e_47761 = 0.0;
for (; (e_47761 < 5.0); (e_47761 = (e_47761 + 1.0))) {
{
double z_47762 = (18.2 - (e_47761 * 2.1)); double m3_47763 = (num(f3_47724) / num(add(Value(z_47762), dz_47725))); Value y02_47764 = ({ const Value t98717[] = {({ const Value t98718 = world_47728; ({ const Value t98719[] = {s2_47729}; invoke(t98718, NM(40), SITE(64948), t98719, uint32_t(1)); }); }), Value(z_47762)}; call(PY_47727, undefined, t98717, uint32_t(2)); });
if (({ double t98720 = (num(y02_47764) - (0.5 * m3_47763)); less(Value(t98720), add(bot_47733, Value(3.0)), 1); })) {
break;
}
const Value t98721 = listOf(f7006(z_47762, s2_47729, PX_47726, box10_47734, dz_47725, f3_47724, right_47735)); Value a2_47765 = element(t98721, 0.0); Value b_47766 = element(t98721, 1.0); double gap3_47767 = (0.9 + (0.34 * e_47761));
(void)({ const Value t98722 = c2_47723; invoke(t98722, NM(159), SITE(64949), nullptr, uint32_t(0)); });
{ double i_47768 = std::floor(((num(a2_47765) - sm_47740) / gap3_47767));
for (; ({ double t98724 = i_47768; (t98724 <= ((num(b_47766) / gap3_47767) + 1.0)); }); (i_47768 = (i_47768 + 1.0))) {
{
Value r_47769 = ({ const Value t98725[] = {get(world_47728, NM(106), SITE(64950)), Value((1520.0 + e_47761)), Value(i_47768)}; call(G.hash_224, undefined, t98725, uint32_t(3)); });
if (less(r_47769, Value(0.7), 1)) {
continue;
}
double X_47770 = (({ double t98726 = i_47768; (t98726 + (num(r_47769) / 0.7)); }) * gap3_47767);
if ((!truthy(Jmod(i_47768, 9.0)) && !truthy(({ const Value t98727[] = {Value(X_47770)}; call(open11_47741, undefined, t98727, uint32_t(1)); })))) {
continue;
}
double y_47771 = ({ Value t98732 = ({ const Value t98728[] = {({ const Value t98729 = world_47728; ({ const Value t98730[] = {Value(X_47770)}; invoke(t98729, NM(40), SITE(64951), t98730, uint32_t(1)); }); }), Value(z_47762)}; call(PY_47727, undefined, t98728, uint32_t(2)); }); (num(t98732) - ((0.04 + (0.42 * num(({ const Value t98731[] = {get(world_47728, NM(106), SITE(64952)), Value((1526.0 + e_47761)), Value(i_47768)}; call(G.hash_224, undefined, t98731, uint32_t(3)); })))) * m3_47763)); }); double W8_47772 = (sm_47740 * (0.5 + (0.56 * num(({ const Value t98733[] = {get(world_47728, NM(106), SITE(64953)), Value((1523.0 + e_47761)), Value(i_47768)}; call(G.hash_224, undefined, t98733, uint32_t(3)); })))));
if (less(Value(y_47771), add(bot_47733, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t98734 = c2_47723; ({ const Value t98735[] = {({ const Value t98736[] = {Value((X_47770 - W8_47772)), Value(z_47762)}; call(PX_47726, undefined, t98736, uint32_t(2)); }), Value((y_47771 - (({ Value t98741 = ({ const Value t98737 = world_47728; ({ const Value t98738[] = {Value((X_47770 - W8_47772))}; invoke(t98737, NM(40), SITE(64954), t98738, uint32_t(1)); }); }); (num(t98741) - num(({ const Value t98739 = world_47728; ({ const Value t98740[] = {Value(X_47770)}; invoke(t98739, NM(40), SITE(64955), t98740, uint32_t(1)); }); }))); }) * m3_47763)))}; invoke(t98734, NM(166), SITE(64956), t98735, uint32_t(2)); }); });
(void)({ const Value t98742 = c2_47723; ({ const Value t98743[] = {({ const Value t98744[] = {Value((X_47770 + W8_47772)), Value(z_47762)}; call(PX_47726, undefined, t98744, uint32_t(2)); }), Value((y_47771 - (({ Value t98749 = ({ const Value t98745 = world_47728; ({ const Value t98746[] = {Value((X_47770 + W8_47772))}; invoke(t98745, NM(40), SITE(64957), t98746, uint32_t(1)); }); }); (num(t98749) - num(({ const Value t98747 = world_47728; ({ const Value t98748[] = {Value(X_47770)}; invoke(t98747, NM(40), SITE(64958), t98748, uint32_t(1)); }); }))); }) * m3_47763)))}; invoke(t98742, NM(165), SITE(64959), t98743, uint32_t(2)); }); });
}
} }
(void)({ const Value t98752 = ({ const Value t98750[] = {(truthy(double(i32(e_47761) & i32(1.0))) ? dark5_47744 : ({ const Value t98751[] = {leaf4_47743, G.WHITE_261, Value((0.1 * num(get(L3_47730, NM(263), SITE(64960)))))}; call(mixc16_47732, undefined, t98751, uint32_t(3)); })), Value(((0.55 * num(q2_47738)) * side7_47742))}; call(css12_47731, undefined, t98750, uint32_t(2)); }); set(c2_47723, NM(158), t98752, SITE(64961)); t98752; });
(void)({ const double t98753 = (1.3 + (0.35 * e_47761)); set(c2_47723, NM(162), Value(t98753), SITE(64962)); t98753; });
(void)({ const Value t98754 = c2_47723; invoke(t98754, NM(163), SITE(64963), nullptr, uint32_t(0)); });
}
} }
Value trees3_47746 = ({ const Value t98755 = get(RR_47739, NM(219), SITE(64964)); truthy(t98755) ? t98755 : Value(0.0); });
Value low9_47748 = ({ const Value t98756[] = {Value(v_47737), Value(18.0), Value(32.0)}; call(G.ease_223, undefined, t98756, uint32_t(3)); });
if (((((!truthy(get(get(world_47728, NM(78), SITE(64965)), NM(848), SITE(64966))) && !truthy(get(RR_47739, NM(478), SITE(64967)))) && !truthy(get(RR_47739, NM(1292), SITE(64968)))) && less(trees3_47746, Value(0.05), 1)) && less(low9_47748, Value(0.02), 1))) {
{
const Value t98757 = listOf(f7006(14.0, s2_47729, PX_47726, box10_47734, dz_47725, f3_47724, right_47735)); Value a2_47791 = element(t98757, 0.0); Value b_47792 = element(t98757, 1.0); double gap3_47793 = 19.0;
{ double i_47794 = std::floor((num(a2_47791) / gap3_47793));
for (; ({ double t98759 = i_47794; (t98759 <= (num(b_47792) / gap3_47793)); }); (i_47794 = (i_47794 + 1.0))) {
{
Value r_47795 = ({ const Value t98760[] = {get(world_47728, NM(106), SITE(64969)), Value(1532.0), Value(i_47794)}; call(G.hash_224, undefined, t98760, uint32_t(3)); });
if (less(r_47795, Value((0.1 + (0.6 * num(trees3_47746)))), 1)) {
continue;
}
(void)({ double t98767 = (num(({ double t98762 = i_47794; add(Value(t98762), ({ const Value t98761[] = {get(world_47728, NM(106), SITE(64970)), Value(1533.0), Value(i_47794)}; call(G.hash_224, undefined, t98761, uint32_t(3)); })); })) * gap3_47793); double t98768 = (13.5 + (3.5 * num(({ const Value t98763[] = {get(world_47728, NM(106), SITE(64971)), Value(1534.0), Value(i_47794)}; call(G.hash_224, undefined, t98763, uint32_t(3)); })))); double t98769 = (1.8 + (2.6 * num(({ const Value t98764[] = {get(world_47728, NM(106), SITE(64972)), Value(1535.0), Value(i_47794)}; call(G.hash_224, undefined, t98764, uint32_t(3)); })))); double t98770 = (0.7 + (0.9 * num(({ const Value t98765[] = {get(world_47728, NM(106), SITE(64973)), Value(1536.0), Value(i_47794)}; call(G.hash_224, undefined, t98765, uint32_t(3)); })))); Value t98771 = ({ const Value t98766[] = {leaf4_47743, G.BLACK_260, Value((0.16 + (0.22 * num(r_47795))))}; call(mixc16_47732, undefined, t98766, uint32_t(3)); }); f7007(t98767, t98768, t98769, t98770, t98771, true, Value((0.8 * num(low9_47748))), f3_47724, dz_47725, sm_47740, PX_47726, PY_47727, world_47728, q2_47738, box10_47734, right_47735, open11_47741, c2_47723, css12_47731); });
}
} }
}
}
Value tall2_47749 = ({ const Value t98772[] = {Value(v_47737), Value(25.0), Value(38.0)}; call(G.ease_223, undefined, t98772, uint32_t(3)); });
if ((((less(trees3_47746, Value(0.35), 1) && !truthy(get(RR_47739, NM(478), SITE(64974)))) && !truthy(get(RR_47739, NM(1292), SITE(64975)))) && less(tall2_47749, Value(0.02), 1))) {
{
const Value t98773 = listOf(f7006(10.5, s2_47729, PX_47726, box10_47734, dz_47725, f3_47724, right_47735)); Value a2_47796 = element(t98773, 0.0); Value b_47797 = element(t98773, 1.0); double gap3_47798 = 170.0;
{ double i_47799 = (std::floor((num(a2_47796) / gap3_47798)) - 1.0);
for (; ({ double t98775 = i_47799; (t98775 <= (num(b_47797) / gap3_47798)); }); (i_47799 = (i_47799 + 1.0))) {
{
Value r_47800 = ({ const Value t98776[] = {get(world_47728, NM(106), SITE(64976)), Value(1540.0), Value(i_47799)}; call(G.hash_224, undefined, t98776, uint32_t(3)); });
if (less(r_47800, Value(0.5), 0)) {
(void)({ double t98782 = (num(({ double t98778 = i_47799; add(Value(t98778), ({ const Value t98777[] = {get(world_47728, NM(106), SITE(64977)), Value(1541.0), Value(i_47799)}; call(G.hash_224, undefined, t98777, uint32_t(3)); })); })) * gap3_47798); f7007(t98782, 10.5, 0.36, 14.0, ({ const Value t98779[] = {({ const Value t98780 = L3_47730; ({ const Value t98781[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t98780, NM(267), SITE(64978), t98781, uint32_t(1)); }); }), G.BLACK_260, Value(0.35)}; call(mixc16_47732, undefined, t98779, uint32_t(3)); }), false, tall2_47749, f3_47724, dz_47725, sm_47740, PX_47726, PY_47727, world_47728, q2_47738, box10_47734, right_47735, open11_47741, c2_47723, css12_47731); });
}
}
} }
}
}
if (((less(get(here3_47736, NM(104), SITE(64979)), Value(12.0), 1) && less(get(here3_47736, NM(103), SITE(64980)), Value(0.05), 0)) && less(get(K_47722, NM(276), SITE(64981)), Value(0.4), 0))) {
{
(void)({ const Value t98783 = c2_47723; invoke(t98783, NM(159), SITE(64982), nullptr, uint32_t(0)); });
const Value t98784 = listOf(f7006(9.0, s2_47729, PX_47726, box10_47734, dz_47725, f3_47724, right_47735)); Value a2_47801 = element(t98784, 0.0); Value b_47802 = element(t98784, 1.0); double gap3_47803 = 7.0;
{ double i_47804 = std::floor((num(a2_47801) / gap3_47803));
for (; ({ double t98786 = i_47804; (t98786 <= (num(b_47802) / gap3_47803)); }); (i_47804 = (i_47804 + 1.0))) {
{
Value r_47805 = ({ const Value t98787[] = {get(world_47728, NM(106), SITE(64983)), Value(1550.0), Value(i_47804)}; call(G.hash_224, undefined, t98787, uint32_t(3)); });
if (less(r_47805, Value(0.3), 1)) {
continue;
}
double z_47806 = (8.0 + ((5.0 * num(r_47805)) / 0.3)); double X_47807 = (num(({ double t98789 = i_47804; add(Value(t98789), ({ const Value t98788[] = {get(world_47728, NM(106), SITE(64984)), Value(1551.0), Value(i_47804)}; call(G.hash_224, undefined, t98788, uint32_t(3)); })); })) * gap3_47803); double m3_47808 = (num(f3_47724) / num(add(Value(z_47806), dz_47725))); Value x_47809 = ({ const Value t98790[] = {Value(X_47807), Value(z_47806)}; call(PX_47726, undefined, t98790, uint32_t(2)); }); Value y_47810 = ({ const Value t98791[] = {Value((num(get(K_47722, NM(612), SITE(64985))) - 30.0)), bot_47733, ({ const Value t98792[] = {get(world_47728, NM(106), SITE(64986)), Value(1552.0), Value(i_47804)}; call(G.hash_224, undefined, t98792, uint32_t(3)); })}; call(G.mix3_221, undefined, t98791, uint32_t(3)); }); double l_47811 = ((sm_47740 * m3_47808) * 0.5);
(void)({ const Value t98793 = c2_47723; ({ const Value t98794[] = {Value((num(x_47809) - l_47811)), y_47810}; invoke(t98793, NM(166), SITE(64987), t98794, uint32_t(2)); }); });
(void)({ const Value t98795 = c2_47723; ({ const Value t98796[] = {add(x_47809, Value(l_47811)), add(y_47810, Value(((num(({ const Value t98797[] = {get(world_47728, NM(106), SITE(64988)), Value(1553.0), Value(i_47804)}; call(G.hash_224, undefined, t98797, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t98795, NM(165), SITE(64989), t98796, uint32_t(2)); }); });
}
} }
(void)({ const Value t98801 = ({ const Value t98798[] = {({ const Value t98799[] = {get(L3_47730, NM(48), SITE(64990)), G.WHITE_261, Value(0.5)}; call(mixc16_47732, undefined, t98799, uint32_t(3)); }), Value(({ double t98800 = (0.17 * num(q2_47738)); (t98800 * (0.4 + (0.6 * num(get(L3_47730, NM(263), SITE(64991)))))); }))}; call(css12_47731, undefined, t98798, uint32_t(2)); }); set(c2_47723, NM(158), t98801, SITE(64992)); t98801; });
(void)({ const double t98802 = 1.0; set(c2_47723, NM(162), Value(t98802), SITE(64993)); t98802; });
(void)({ const Value t98803 = c2_47723; invoke(t98803, NM(163), SITE(64994), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 12291
Value w7208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48808 = c[0]; Value r_48809 = c[1]; Value s2_48810 = c[2]; 
for (Walk t100750(listed({Value(9.0), Value(37.0)})); t100750.next();) { Value a2_48811 = t100750.now();
{
(void)({ const Value t100751 = P14_48808; ({ const Value t100752[] = {a2_48811, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_478}; invoke(t100751, NM(255), SITE(66405), t100752, uint32_t(5)); }); });
(void)({ const Value t100753[] = {P14_48808, a2_48811, Value(39.0), Value(6.4), Value(9.0), G.LEAD_483}; call(G.tri_488, undefined, t100753, uint32_t(6)); });
(void)({ const Value t100754[] = {P14_48808, add(a2_48811, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48810, a2_48811), Value(0.2)}; call(G.win_489, undefined, t100754, uint32_t(9)); });
}
}
(void)({ const Value t100755 = P14_48808; ({ const Value t100756[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_478}; invoke(t100755, NM(82), SITE(66406), t100756, uint32_t(5)); }); });
(void)({ const Value t100757 = P14_48808; ({ const Value t100758[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_478}; invoke(t100757, NM(82), SITE(66407), t100758, uint32_t(5)); }); });
(void)({ const Value t100759[] = {P14_48808, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48810}; call(G.win_489, undefined, t100759, uint32_t(8)); });
(void)({ const Value t100760 = P14_48808; ({ const Value t100761[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100762 = P14_48808; ({ const Value t100763[] = {G.LEAD_483}; invoke(t100762, NM(249), SITE(66408), t100763, uint32_t(1)); }); })}; invoke(t100760, NM(245), SITE(66409), t100761, uint32_t(2)); }); });
(void)({ const Value t100764[] = {P14_48808, Value(26.0), Value(44.5)}; call(G.cross_490, undefined, t100764, uint32_t(3)); });
(void)({ const Value t100765[] = {P14_48808, Value(0.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48810, Value(1.0))}; call(G.apse_492, undefined, t100765, uint32_t(7)); });
(void)({ const Value t100766[] = {P14_48808, Value(35.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48810, Value(2.0))}; call(G.apse_492, undefined, t100766, uint32_t(7)); });
(void)({ const Value t100767 = P14_48808; ({ const Value t100768[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_478}; invoke(t100767, NM(255), SITE(66410), t100768, uint32_t(5)); }); });
(void)({ const Value t100769 = P14_48808; ({ const Value t100770[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100771 = P14_48808; ({ const Value t100772[] = {G.LEAD_483}; invoke(t100771, NM(249), SITE(66411), t100772, uint32_t(1)); }); })}; invoke(t100769, NM(245), SITE(66412), t100770, uint32_t(2)); }); });
(void)({ const Value t100773[] = {P14_48808, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48810, Value(3.0))}; call(G.win_489, undefined, t100773, uint32_t(8)); });
(void)({ const Value t100774 = P14_48808; ({ const Value t100775[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48808, NM(235), SITE(66413))))))}; invoke(t100774, NM(246), SITE(66414), t100775, uint32_t(3)); }); });
return undefined;
}
// bees 14303
Value w7360(const Call& c) { (void)c;     Value K_49732 = c[0]; Value q2_49733 = c[1]; Value T4_49734 = c[2]; 
const Value t103244 = K_49732; needObject(t103244); Value c2_49735 = get(t103244, NM(128), SITE(68082)); const Value t103245 = T4_49734; needObject(t103245); Value x_49736 = get(t103245, NM(7), SITE(68083)); Value y_49737 = get(t103245, NM(8), SITE(68084)); Value m3_49738 = get(t103245, NM(235), SITE(68085));
(void)({ const Value t103246 = T4_49734; ({ const Value t103247[] = {x_49736, y_49737, Value(2.0)}; invoke(t103246, NM(315), SITE(68086), t103247, uint32_t(3)); }); });
(void)({ const Value t103250 = ({ const Value t103248 = T4_49734; ({ const Value t103249[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103248, NM(161), SITE(68087), t103249, uint32_t(1)); }); }); set(c2_49735, NM(25), t103250, SITE(68088)); t103250; });
(void)({ const Value t103251 = c2_49735; ({ const Value t103252[] = {Value((num(x_49736) - (2.0 * num(m3_49738)))), Value((num(y_49737) - (1.62 * num(m3_49738)))), Value((3.9 * num(m3_49738))), Value((1.3 * num(m3_49738)))}; invoke(t103251, NM(44), SITE(68089), t103252, uint32_t(4)); }); });
for (Walk t103253(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103253.next();) { Value a2_49739 = t103253.now();
(void)({ const Value t103254 = c2_49735; ({ const Value t103255[] = {add(x_49736, Value((num(a2_49739) * num(m3_49738)))), Value((num(y_49737) - (0.4 * num(m3_49738)))), Value((0.13 * num(m3_49738))), Value((0.4 * num(m3_49738)))}; invoke(t103254, NM(44), SITE(68090), t103255, uint32_t(4)); }); });
}
{ double b_49740 = 0.0;
for (; (b_49740 < 2.0); (b_49740 = (b_49740 + 1.0))) {
{ double e_49741 = 0.0;
for (; (e_49741 < 6.0); (e_49741 = (e_49741 + 1.0))) {
{
(void)({ const Value t103266 = ({ const Value t103258 = T4_49734; ({ const Value t103259[] = {({ Value t103265 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103265, ({ double t103264 = Jmod(num(({ double t103261 = ({ double t103260 = (e_49741 * 3.0); (t103260 + (b_49740 * 2.0)); }); add(Value(t103261), get(q2_49733, NM(110), SITE(68091))); })), 5.0); (t103264 + ((Jmod(num(({ double t103263 = ({ double t103262 = (e_49741 * 3.0); (t103262 + (b_49740 * 2.0)); }); add(Value(t103263), get(q2_49733, NM(110), SITE(68092))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103258, NM(161), SITE(68093), t103259, uint32_t(1)); }); }); set(c2_49735, NM(25), t103266, SITE(68094)); t103266; });
(void)({ const Value t103267 = get(T4_49734, NM(239), SITE(68095)); set(c2_49735, NM(158), t103267, SITE(68096)); t103267; });
(void)({ const double t103268 = 0.7; set(c2_49735, NM(162), Value(t103268), SITE(68097)); t103268; });
(void)({ const Value t103269 = c2_49735; invoke(t103269, NM(159), SITE(68098), nullptr, uint32_t(0)); });
(void)({ const Value t103270 = c2_49735; ({ const Value t103271[] = {add(x_49736, Value((((e_49741 - 3.0) * 0.62) * num(m3_49738)))), Value((num(y_49737) - ((0.95 + (b_49740 * 0.62)) * num(m3_49738)))), Value((0.58 * num(m3_49738))), Value((0.56 * num(m3_49738)))}; invoke(t103270, NM(214), SITE(68099), t103271, uint32_t(4)); }); });
(void)({ const Value t103272 = c2_49735; invoke(t103272, NM(161), SITE(68100), nullptr, uint32_t(0)); });
(void)({ const Value t103273 = c2_49735; invoke(t103273, NM(163), SITE(68101), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103276 = ({ const Value t103274 = T4_49734; ({ const Value t103275[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103274, NM(161), SITE(68102), t103275, uint32_t(1)); }); }); set(c2_49735, NM(25), t103276, SITE(68103)); t103276; });
(void)({ const Value t103277 = c2_49735; invoke(t103277, NM(159), SITE(68104), nullptr, uint32_t(0)); });
(void)({ const Value t103278 = c2_49735; ({ const Value t103279[] = {Value((num(x_49736) - (2.25 * num(m3_49738)))), Value((num(y_49737) - (1.56 * num(m3_49738))))}; invoke(t103278, NM(166), SITE(68105), t103279, uint32_t(2)); }); });
(void)({ const Value t103280 = c2_49735; ({ const Value t103281[] = {add(x_49736, Value((2.15 * num(m3_49738)))), Value((num(y_49737) - (1.56 * num(m3_49738))))}; invoke(t103280, NM(165), SITE(68106), t103281, uint32_t(2)); }); });
(void)({ const Value t103282 = c2_49735; ({ const Value t103283[] = {add(x_49736, Value((1.95 * num(m3_49738)))), Value((num(y_49737) - (1.86 * num(m3_49738))))}; invoke(t103282, NM(165), SITE(68107), t103283, uint32_t(2)); }); });
(void)({ const Value t103284 = c2_49735; ({ const Value t103285[] = {Value((num(x_49736) - (2.05 * num(m3_49738)))), Value((num(y_49737) - (1.86 * num(m3_49738))))}; invoke(t103284, NM(165), SITE(68108), t103285, uint32_t(2)); }); });
(void)({ const Value t103286 = c2_49735; invoke(t103286, NM(164), SITE(68109), nullptr, uint32_t(0)); });
(void)({ const Value t103287 = c2_49735; invoke(t103287, NM(161), SITE(68110), nullptr, uint32_t(0)); });
(void)({ const Value t103288 = c2_49735; invoke(t103288, NM(163), SITE(68111), nullptr, uint32_t(0)); });
(void)({ const Value t103289 = K_49732; ({ const Value t103290[] = {add(get(q2_49733, NM(77), SITE(68112)), Value(2.9)), get(q2_49733, NM(108), SITE(68113)), made(SHAPE(1255), {TX(6538), TX(6538), Value(2.0), TX(6538), TX(625), Value((-1.0))})}; invoke(t103289, NM(125), SITE(68114), t103290, uint32_t(3)); }); });
return undefined;
}
// glass 16734
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51030 = c[0]; Value r_51031 = c[1]; Value s2_51032 = c[2]; 
{ double e_51033 = 0.0;
for (; (e_51033 < 3.0); (e_51033 = (e_51033 + 1.0))) {
{
double a2_51034 = ((-34.0) + (e_51033 * 24.0)); double f3_51035 = (5.0 + double(i32((num(({ const Value t107229[] = {s2_51032, Value(e_51033)}; call(G.hash_224, undefined, t107229, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51036 = (17.0 + (4.0 * num(({ const Value t107230[] = {s2_51032, Value(e_51033), Value(2.0)}; call(G.hash_224, undefined, t107230, uint32_t(3)); })))); Value q2_51037 = ({ Value t107231 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107231, Jmod(num(add(Value(e_51033), s2_51032)), 3.0)); });
(void)({ const Value t107232 = P14_51030; ({ const Value t107233[] = {Value(a2_51034), Value((-1.0)), Value(w_51036), Value(((f3_51035 * 3.6) + 1.0)), q2_51037}; invoke(t107232, NM(82), SITE(70628), t107233, uint32_t(5)); }); });
(void)({ const Value t107234 = P14_51030; ({ const Value t107235[] = {Value((a2_51034 + 0.8)), Value(1.0), Value(5.0), Value(f3_51035), Value((w_51036 / 5.0)), Value(3.6), Value(((w_51036 / 5.0) - 0.9)), Value(2.5), add(s2_51032, Value(e_51033)), made(SHAPE(432), {Value(0.8)})}; invoke(t107234, NM(254), SITE(70629), t107235, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 16815
Value w7536(const Call& c) { (void)c;   const Value c2_51117 = c.fn->held_()[0];  const Value t107409 = listOf(c[0]); Value x_51122 = element(t107409, 0.0); Value y_51123 = element(t107409, 1.0); Value e_51124 = c[1]; 
return ({ const Value t107410 = c2_51117; const Value t107411 = element(t107410, (truthy(e_51124) ? TX(102) : TX(103))); ({ const Value t107412[] = {x_51122, y_51123}; call(t107411, t107410, t107412, uint32_t(2)); }); });
}
// species 17309
Value w7574(const Call& c) { (void)c;     Value r_51263 = c[0]; 
return (less(r_51263, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// whitegate 17991
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51427 = c[0]; Value q2_51428 = c[1]; Value T4_51429 = c[2]; 
Value P14_51430 = f126(K_51427, T4_51429, undefined); Value w_51431 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51432 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108029(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108029.next();) { Value a2_51433 = t108029.now();
(void)({ const Value t108030 = P14_51430; ({ const Value t108031[] = {Value((num(a2_51433) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51433, Value(2.4)) || equal(a2_51433, Value((-2.6)))) ? 4.0 : 3.4)), w_51431}; invoke(t108030, NM(82), SITE(71177), t108031, uint32_t(5)); }); });
}
(void)({ const Value t108032 = P14_51430; ({ const Value t108033[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51431}; invoke(t108032, NM(245), SITE(71178), t108033, uint32_t(2)); }); });
(void)({ const Value t108034 = P14_51430; ({ const Value t108035[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51432}; invoke(t108034, NM(82), SITE(71179), t108035, uint32_t(5)); }); });
(void)({ const Value t108036 = P14_51430; ({ const Value t108037[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51432}; invoke(t108036, NM(82), SITE(71180), t108037, uint32_t(5)); }); });
(void)({ const Value t108038 = P14_51430; ({ const Value t108039[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51431, Value(1.2)}; invoke(t108038, NM(246), SITE(71181), t108039, uint32_t(3)); }); });
(void)({ const Value t108040 = P14_51430; ({ const Value t108041[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108040, NM(231), SITE(71182), t108041, uint32_t(4)); }); });
if (less(get(K_51427, NM(276), SITE(71183)), Value(0.4), 0)) {
(void)({ const Value t108042[] = {P14_51430, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_647, undefined, t108042, uint32_t(7)); });
(void)({ const Value t108043[] = {P14_51430, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_647, undefined, t108043, uint32_t(7)); });
}
return undefined;
}
// terrace 18564
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51762 = c[0]; Value X_51763 = c[1]; 
return ({ const Value t109017[] = {({ const Value t109018[] = {sd_51762, Value(1470.0), Value((num(X_51763) / 520.0))}; call(G.noise_225, undefined, t109018, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_223, undefined, t109017, uint32_t(3)); });
}
// valley 18565
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value X_51764 = c[0]; Value z_51765 = c[1]; Value base10_51766 = c[2]; Value k_51767 = c[3]; Value sd_51768 = c[4]; Value w_51769 = c[5]; Value land_51770 = c[6]; 
Value R3_51771 = ({ const Value t109019[] = {sd_51768, add(Value(1430.0), k_51767), Value((num(X_51764) / ((num(z_51765) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t109019, uint32_t(3)); }); Value q2_51772 = ({ const Value t109020[] = {sd_51768, add(Value(1440.0), k_51767), Value((num(X_51764) / ((num(z_51765) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t109020, uint32_t(3)); }); Value B12_51773 = ({ const Value t109021[] = {w_51769, X_51764}; call(G.far2_475, undefined, t109021, uint32_t(2)); });
Value T4_51774 = ({ const Value t109022[] = {sd_51768, X_51764}; call(G.terrace_653, undefined, t109022, uint32_t(2)); });
if (less(z_51765, Value(60.0), 0)) {
return ({ Value t109025 = ({ const Value t109023[] = {Value(({ double t109024 = (G.WATER_651 + 2.0); Jmax(t109024, (num(base10_51766) - 7.0)); })), Value((num(base10_51766) - 0.5)), T4_51774}; call(G.mix3_221, undefined, t109023, uint32_t(3)); }); add(t109025, Value((0.5 * num(q2_51772)))); });
}
if (less(z_51765, Value(80.0), 0)) {
return ({ Value t109028 = ({ const Value t109026[] = {Value((G.WATER_651 + 2.0)), Value(({ double t109027 = (G.WATER_651 + 2.0); Jmax(t109027, (num(base10_51766) - 5.0)); })), T4_51774}; call(G.mix3_221, undefined, t109026, uint32_t(3)); }); add(t109028, Value((0.6 * num(q2_51772)))); });
}
if (less(z_51765, Value(120.0), 0)) {
return ({ double t109030 = G.WATER_651; add(Value(t109030), (less(({ const Value t109029[] = {sd_51768, Value(1450.0), Value((num(X_51764) / 700.0))}; call(G.noise_225, undefined, t109029, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51772) : Value((-3.0)))); });
}
if (less(z_51765, Value(200.0), 0)) {
return Value((G.WATER_651 - 4.0));
}
if (less(z_51765, Value(300.0), 0)) {
return Value((less(B12_51773, Value(262.0), 0) ? ({ double t109031 = (G.WATER_651 + 2.5); (t109031 + (1.5 * num(q2_51772))); }) : (G.WATER_651 - 4.0)));
}
if (less(z_51765, Value(600.0), 0)) {
return Value(({ double t109033 = ({ double t109032 = (G.WATER_651 + 6.0); (t109032 + (9.0 * num(add(R3_51771, Value(0.5))))); }); (t109033 + (2.0 * num(q2_51772))); }));
}
Value hill2_51775 = ({ const Value t109034[] = {sd_51768, Value(1460.0), Value((num(X_51764) / 2300.0))}; call(G.noise_225, undefined, t109034, uint32_t(3)); });
if (less(z_51765, Value(1200.0), 0)) {
return Value(({ double t109036 = ({ double t109035 = (G.WATER_651 + 66.0); (t109035 + (30.0 * num(add(R3_51771, Value((num(hill2_51775) * 0.7)))))); }); (t109036 + (7.0 * num(q2_51772))); }));
}
if (less(z_51765, Value(2400.0), 0)) {
return Value(({ double t109038 = ({ double t109037 = (G.WATER_651 + 138.0); (t109037 + (34.0 * num(R3_51771))); }); (t109038 + (9.0 * num(q2_51772))); }));
}
return Value(({ double t109042 = ({ double t109041 = ({ double t109040 = ({ double t109039 = G.WATER_651; (t109039 + (less(z_51765, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109040 + (22.0 * num(R3_51771))); }); (t109041 + (8.0 * num(q2_51772))); }); (t109042 + (Jmax(0.0, (num(z_51765) - 6000.0)) * 0.004)); }));
}
// sledge 20252
Value w7725(const Call& c) { (void)c;     Value c2_51934 = c[0]; Value a2_51935 = c[1]; Value b_51936 = c[2]; Value y_51937 = c[3]; 
double m3_51938 = (num(add(a2_51935, b_51936)) / 2.0);
(void)({ const Value t109280 = c2_51934; ({ const Value t109281[] = {Value((m3_51938 - 0.6)), add(y_51937, Value(0.08))}; invoke(t109280, NM(166), SITE(71909), t109281, uint32_t(2)); }); });
(void)({ const Value t109282 = c2_51934; ({ const Value t109283[] = {Value((m3_51938 + 0.4)), add(y_51937, Value(0.08))}; invoke(t109282, NM(165), SITE(71910), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_51934; ({ const Value t109285[] = {Value((m3_51938 + 0.65)), add(y_51937, Value(0.1)), Value((m3_51938 + 0.6)), add(y_51937, Value(0.36))}; invoke(t109284, NM(212), SITE(71911), t109285, uint32_t(4)); }); });
(void)({ const Value t109286 = c2_51934; ({ const Value t109287[] = {Value((m3_51938 - 0.55)), add(y_51937, Value(0.3))}; invoke(t109286, NM(166), SITE(71912), t109287, uint32_t(2)); }); });
(void)({ const Value t109288 = c2_51934; ({ const Value t109289[] = {Value((m3_51938 + 0.5)), add(y_51937, Value(0.3))}; invoke(t109288, NM(165), SITE(71913), t109289, uint32_t(2)); }); });
(void)({ const Value t109290 = c2_51934; ({ const Value t109291[] = {Value((m3_51938 - 0.4)), add(y_51937, Value(0.08))}; invoke(t109290, NM(166), SITE(71914), t109291, uint32_t(2)); }); });
(void)({ const Value t109292 = c2_51934; ({ const Value t109293[] = {Value((m3_51938 - 0.4)), add(y_51937, Value(0.3))}; invoke(t109292, NM(165), SITE(71915), t109293, uint32_t(2)); }); });
(void)({ const Value t109294 = c2_51934; ({ const Value t109295[] = {Value((m3_51938 + 0.2)), add(y_51937, Value(0.08))}; invoke(t109294, NM(166), SITE(71916), t109295, uint32_t(2)); }); });
(void)({ const Value t109296 = c2_51934; ({ const Value t109297[] = {Value((m3_51938 + 0.2)), add(y_51937, Value(0.3))}; invoke(t109296, NM(165), SITE(71917), t109297, uint32_t(2)); }); });
return undefined;
}
// step 23332
Value w7969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53191 = c[0]; Value dt_53192 = c[1]; Value lead_53193 = c[2]; Value who4_53194 = c[3]; Value want_53195 = c[4]; 
Value T4_53196 = get(self, NM(830), SITE(75417));
Value c2_53197 = get(o_53191, NM(15), SITE(75418));
if (truthy(c2_53197)) {
{
Value e_53198 = ({ const Value t112616 = self; ({ const Value t112617[] = {c2_53197, get(o_53191, NM(114), SITE(75419))}; invoke(t112616, NM(1271), SITE(75420), t112617, uint32_t(2)); }); });
if (truthy(({ const Value t112627 = ({ const Value t112625 = ({ const Value t112623 = ({ const bool t112622 = !truthy(({ const Value t112618 = get(T4_53196, NM(183), SITE(75421)); ({ const Value t112619[] = {c2_53197}; invoke(t112618, NM(277), SITE(75422), t112619, uint32_t(1)); }); })); t112622 ? Value(t112622) : ({ const Value t112620 = self; ({ const Value t112621[] = {o_53191, e_53198, Value((2.5 + (num(get(e_53198, NM(167), SITE(75423))) * 0.4)))}; invoke(t112620, NM(2757), SITE(75424), t112621, uint32_t(3)); }); }); }); truthy(t112623) ? t112623 : Value((less(get(get(o_53191, NM(554), SITE(75425)), NM(115), SITE(75426)), Value(1.5), 1) && less(get(o_53191, NM(114), SITE(75427)), Value(0.0), 1))); }); truthy(t112625) ? t112625 : Value(({ Value t112624 = get(o_53191, NM(2730), SITE(75428)); !equal(t112624, ({ 0.0; undefined; })); })); }); truthy(t112627) ? t112627 : Value(({ Value t112626 = get(T4_53196, NM(123), SITE(75429)); less(t112626, get(o_53191, NM(962), SITE(75430)), 1); })); }))) {
(void)(c2_53197 = null);
} else {
if (truthy(({ const Value t112628 = self; ({ const Value t112629[] = {o_53191, c2_53197}; invoke(t112628, NM(1970), SITE(75431), t112629, uint32_t(2)); }); }))) {
{
(void)(c2_53197 = null);
(void)({ const Value t112630 = add(get(T4_53196, NM(123), SITE(75432)), Value(1.0)); set(o_53191, NM(2790), t112630, SITE(75433)); t112630; });
({ const Value t112631 = get(self, NM(2277), SITE(75434)); const Value t112633 = get(t112631, NM(1930), SITE(75435)); const double t112634 = (num(t112633) + 1.0); set(t112631, NM(1930), Value(t112634), SITE(75436)); t112634; });
}
}
}
if (!truthy(c2_53197)) {
{
(void)({ const Value t112635 = ({ 0.0; undefined; }); set(o_53191, NM(15), t112635, SITE(75437)); t112635; });
return null;
}
}
return ({ const Value t112638 = ({ const Value t112636 = self; ({ const Value t112637[] = {o_53191, c2_53197}; invoke(t112636, NM(84), SITE(75438), t112637, uint32_t(2)); }); }); set(o_53191, NM(2315), t112638, SITE(75439)); t112638; });
}
}
if (truthy(({ const Value t112653 = ({ const Value t112651 = ({ const Value t112650 = ({ const Value t112648 = ({ const Value t112647 = ({ const Value t112645 = ({ const Value t112643 = ({ const bool t112642 = ((((!truthy(who4_53194) || equal(who4_53194, T4_53196)) || !truthy(({ const Value t112639[] = {who4_53194}; call(G.slow_817, undefined, t112639, uint32_t(1)); }))) || ({ Value t112640 = get(who4_53194, NM(114), SITE(75440)); !equal(t112640, get(o_53191, NM(114), SITE(75441))); })) || less(lead_53193, Value((9.0 + (num(get(o_53191, NM(167), SITE(75442))) * 2.0))), 1)); t112642 ? Value(t112642) : ({ const Value t112641[] = {o_53191}; call(G.slow_817, undefined, t112641, uint32_t(1)); }); }); truthy(t112643) ? t112643 : get(o_53191, NM(519), SITE(75443)); }); truthy(t112645) ? t112645 : Value(({ Value t112644 = get(o_53191, NM(1993), SITE(75444)); !equal(t112644, ({ 0.0; undefined; })); })); }); truthy(t112647) ? t112647 : Value(({ Value t112646 = get(o_53191, NM(2730), SITE(75445)); !equal(t112646, ({ 0.0; undefined; })); })); }); truthy(t112648) ? t112648 : get(o_53191, NM(928), SITE(75446)); }); truthy(t112650) ? t112650 : Value(({ Value t112649 = get(o_53191, NM(2468), SITE(75447)); !equal(t112649, ({ 0.0; undefined; })); })); }); truthy(t112651) ? t112651 : Value(less(get(o_53191, NM(2232), SITE(75448)), Value(0.0), 1)); }); truthy(t112653) ? t112653 : Value(({ Value t112652 = get(o_53191, NM(2790), SITE(75449)); less(t112652, get(T4_53196, NM(123), SITE(75450)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t112654 = self; ({ const Value t112655[] = {o_53191, who4_53194, lead_53193, Value(({ double t112662 = (truthy(get(o_53191, NM(593), SITE(75451))) ? 0.9 : 1.6); Jmin(t112662, (0.8 * ({ Value t112661 = ({ const Value t112656[] = {o_53191}; call(G.drive_766, undefined, t112656, uint32_t(1)); }); (num(t112661) - ({ double t112660 = ({ double t112659 = G.G3_816; (t112659 * num(get(({ const Value t112657 = get(T4_53196, NM(80), SITE(75452)); ({ const Value t112658[] = {get(o_53191, NM(77), SITE(75453))}; invoke(t112657, NM(53), SITE(75454), t112658, uint32_t(1)); }); }), NM(391), SITE(75455)))); }); (t112660 * num(get(o_53191, NM(114), SITE(75456)))); })); }))); })), want_53195}; invoke(t112654, NM(1597), SITE(75457), t112655, uint32_t(5)); }); }))) {
{
(void)({ const Value t112663 = add(get(T4_53196, NM(123), SITE(75458)), Value(0.3)); set(o_53191, NM(2790), t112663, SITE(75459)); t112663; });
return null;
}
}
(void)({ const Value t112664 = who4_53194; set(o_53191, NM(15), t112664, SITE(75460)); t112664; });
(void)({ const Value t112665 = add(get(T4_53196, NM(123), SITE(75461)), Value(25.0)); set(o_53191, NM(962), t112665, SITE(75462)); t112665; });
({ const Value t112666 = get(self, NM(2277), SITE(75463)); const Value t112668 = get(t112666, NM(2788), SITE(75464)); const double t112669 = (num(t112668) + 1.0); set(t112666, NM(2788), Value(t112669), SITE(75465)); t112669; });
return ({ const Value t112672 = ({ const Value t112670 = self; ({ const Value t112671[] = {o_53191, who4_53194}; invoke(t112670, NM(84), SITE(75466), t112671, uint32_t(2)); }); }); set(o_53191, NM(2315), t112672, SITE(75467)); t112672; });
}
// home 23487
Value w7987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53241 = c[0]; Value lane3_53242 = c[1]; Value q2_53243 = c[2]; 
double edge5_53244 = (equal(get(o_53241, NM(135), SITE(75649)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53241, NM(114), SITE(75653)), Value(0.0), 1) ? ({ const Value t112861 = lane3_53242; truthy(t112861) ? t112861 : Value((-edge5_53244)); }) : Value(((truthy(get(o_53241, NM(2737), SITE(75652))) ? (num(lane3_53242) - num(get(q2_53243, NM(235), SITE(75650)))) : Jmin((-1.0), (num(lane3_53242) - num(get(q2_53243, NM(235), SITE(75651)))))) - edge5_53244)));
}
// function 26152
Value w8181(const Call& c) { (void)c;     Value a2_53951 = c[0]; Value b_53952 = c[1]; 
return add(Value((num(a2_53951) * 7.0)), b_53952);
}
// P7 28643
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value t_54081 = c[0]; 
return (truthy(({ const Value t115119 = t_54081; !truthy(t115119) ? t115119 : Value(G.DOM5_948); })) ? ({ const Value t115118[] = {t_54081}; construct(global(NM(369), SITE(77815)), t115118, uint32_t(1)); }) : t_54081);
}
// paved 29054
Value w8226(const Call& c) { (void)c;     Value q2_54138 = c[0]; Value side7_54139 = c[1]; 
return (less(side7_54139, Value(0.0), 0) ? get(q2_54138, NM(337), SITE(77893)) : get(q2_54138, NM(1307), SITE(77894)));
}
// step 29464
Value w8289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115734 = c[0]; needObject(t115734); Value s2_54390 = get(t115734, NM(77), SITE(78249)); Value v_54391 = get(t115734, NM(167), SITE(78250)); Value dt_54392 = get(t115734, NM(2414), SITE(78251)); Value len2_54393 = get(t115734, NM(58), SITE(78252)); Value d_54394 = get(t115734, NM(217), SITE(78253)); Value things20_54395 = get(t115734, NM(1361), SITE(78254)); Value t115735 = get(t115734, NM(880), SITE(78255)); if (t115735.undef()) t115735 = Value(0.0); Value pump_54396 = t115735; Value inside12_54397 = get(t115734, NM(981), SITE(78256)); 
double mid5_54398 = (num(s2_54390) - num(d_54394));
if (less(dt_54392, Value(0.0), 1)) {
{
(void)({ const Value t115736 = self; const Value t115738 = get(t115736, NM(95), SITE(78257)); const Value t115739 = add(t115738, Value(({ double t115741 = ({ double t115740 = ((num(v_54391) - num(get(self, NM(1200), SITE(78258)))) / num(dt_54392)); (t115740 - num(get(self, NM(95), SITE(78259)))); }); (t115741 * (1.0 - std::exp(((-num(dt_54392)) / 0.15)))); }))); set(t115736, NM(95), t115739, SITE(78260)); t115739; });
(void)({ const Value t115742 = v_54391; set(self, NM(1200), t115742, SITE(78261)); t115742; });
}
}
if (((!truthy(inside12_54397) && less(({ const Value t115743[] = {Value(({ Value t115744 = get(self, NM(853), SITE(78262)); (num(t115744) - num(get(G.STOP_672, NM(854), SITE(78263)))); }))}; call(G.abs4_992, undefined, t115743, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(602), SITE(78264))))) {
{
(void)({ const Value t115745 = get(G.STOP_672, NM(854), SITE(78265)); set(self, NM(853), t115745, SITE(78266)); t115745; });
(void)({ const Value t115746 = TX(6695); set(self, NM(519), t115746, SITE(78267)); t115746; });
return Value(0.0);
}
}
Value V3_54399 = ({ const Value t115747[] = {v_54391}; call(G.abs4_992, undefined, t115747, uint32_t(1)); }); Value o_54400 = made(SHAPE(1414), {s2_54390, get(self, NM(853), SITE(78268)), get(self, NM(602), SITE(78269)), len2_54393, V3_54399, Value(1.9)});
Value tightest_54401 = undefined;
if (truthy(({ const bool t115748 = less(V3_54399, Value(0.02), 1); !t115748 ? Value(t115748) : lengthOf(things20_54395, SITE(78270)); }))) {
{
bool flip4_54403 = less(v_54391, Value(0.0), 0); Value T4_54404 = (flip4_54403 ? ({ const Value t115749 = things20_54395; ({ const Value t115750[] = {Value(function(w8290, "", 1, {Value(mid5_54398)}, 2))}; invoke(t115749, NM(16), SITE(78271), t115750, uint32_t(1)); }); }) : things20_54395); Value q3_54405 = (flip4_54403 ? ({ Obj* t115751 = object(3); copyInto(t115751, o_54400); t115751->put(NM(77), Value(((2.0 * mid5_54398) - num(s2_54390)))); t115751->put(NM(602), Value((-num(get(o_54400, NM(602), SITE(78272)))))); Value{t115751}; }) : o_54400); double far7_54406 = ({ double t115752 = (9.0 + (num(V3_54399) * 3.0)); (t115752 + ((num(V3_54399) * num(V3_54399)) / 5.0)); }); Value n3_54408 = ({ const Value t115753[] = {len2_54393, Value(1.9)}; call(G.need_1023, undefined, t115753, uint32_t(2)); }); bool slow5_54409 = (({ Value t115755 = get(self, NM(95), SITE(78273)); (num(t115755) * num(({ const Value t115754[] = {v_54391}; call(G.sign_999, undefined, t115754, uint32_t(1)); }))); }) < (-0.12)); double halt_54410 = (slow5_54409 ? ({ double t115758 = (num(V3_54399) * num(V3_54399)); (t115758 / ({ double t115757 = (2.0 * (-num(get(self, NM(95), SITE(78274))))); (t115757 * num(({ const Value t115756[] = {v_54391}; call(G.sign_999, undefined, t115756, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_54411 = f8291(get(self, NM(519), SITE(78275)), q3_54405, mid5_54398, T4_54404, far7_54406); Value trig_54412 = ({ const Value t115759[] = {({ Value t115760 = add(n3_54408, Value(0.5)); add(t115760, Value((num(V3_54399) * 1.2))); }), Value((less(V3_54399, Value(4.0), 1) ? ((2.0 * num(({ const Value t115761[] = {Value(((0.6 * num(V3_54399)) * num(V3_54399)))}; call(G.sqrt4_998, undefined, t115761, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_996, undefined, t115759, uint32_t(2)); });
if (!equal(get(self, NM(519), SITE(78276)), TX(6695))) {
{
Value h5_54416 = f8291(TX(6695), q3_54405, mid5_54398, T4_54404, far7_54406);
if ((!truthy(get(h5_54416, NM(858), SITE(78277))) || (({ Value t115763 = get(h5_54416, NM(470), SITE(78278)); less(t115763, ({ const Value t115762[] = {add(n3_54408, Value(5.0)), add(trig_54412, Value(4.0))}; call(G.max5_996, undefined, t115762, uint32_t(2)); }), 1); }) && ({ Value t115764 = get(h5_54416, NM(470), SITE(78279)); less(t115764, Value((num(get(now4_54411, NM(470), SITE(78280))) - 1.0)), 1); })))) {
(void)({ const Value t115765 = TX(6695); set(self, NM(519), t115765, SITE(78281)); t115765; });
}
}
}
if (truthy(({ const Value t115768 = ({ const Value t115767 = ({ const Value t115766 = get(now4_54411, NM(858), SITE(78282)); !truthy(t115766) ? t115766 : Value(less(get(now4_54411, NM(470), SITE(78283)), trig_54412, 0)); }); !truthy(t115767) ? t115767 : Value(!(halt_54410 < (num(get(now4_54411, NM(470), SITE(78284))) - 0.2))); }); !truthy(t115768) ? t115768 : Value(!((((slow5_54409 && !flip4_54403) && less(pump_54396, Value((-0.4)), 1)) && less(pump_54396, get(now4_54411, NM(470), SITE(78285)), 0)) && less(V3_54399, Value(5.0), 0))); }))) {
{
Value l_54417 = element(({ const Value t115773 = ({ const Value t115771 = ({ const Value t115769 = listed({TX(6695), TX(1524), TX(1641)}); ({ const Value t115770[] = {Value(function(w8292, "", 1, {self}, 2))}; invoke(t115769, NM(52), SITE(78286), t115770, uint32_t(1)); }); }); ({ const Value t115772[] = {Value(function(w8293, "", 1, {q3_54405, Value(mid5_54398), T4_54404, Value(far7_54406)}, 2))}; invoke(t115771, NM(16), SITE(78287), t115772, uint32_t(1)); }); }); ({ const Value t115774[] = {Value(function(w8294, "", 2, {}, 2))}; invoke(t115773, NM(67), SITE(78288), t115774, uint32_t(1)); }); }), 0.0);
if (({ Value t115775 = element(l_54417, 1.0); less(t115775, add(get(now4_54411, NM(470), SITE(78289)), Value(1.5)), 1); })) {
(void)({ const Value t115776 = element(l_54417, 0.0); set(self, NM(519), t115776, SITE(78290)); t115776; });
} else {
if (equal(get(self, NM(519), SITE(78291)), TX(6695))) {
(void)({ const Value t115777 = TX(1524); set(self, NM(519), t115777, SITE(78292)); t115777; });
}
}
}
}
Value h4_54413 = f757(q3_54405, ({ Value t115778 = G.YARD_1000; element(t115778, get(self, NM(519), SITE(78293))); }), Value(mid5_54398), T4_54404, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t115779 = get(h4_54413, NM(858), SITE(78294)); !truthy(t115779) ? t115779 : Value(less(get(h4_54413, NM(470), SITE(78295)), Value(5.0), 0)); }))) {
(void)(tightest_54401 = ({ const Value t115780[] = {Value(1.1), Value((({ Value t115783 = ({ const Value t115781[] = {len2_54393}; call(G.tight_1014, undefined, t115781, uint32_t(1)); }); (num(t115783) * num(({ const Value t115782[] = {Value((num(add(get(h4_54413, NM(470), SITE(78296)), Value(0.4))) / num(n3_54408)))}; call(G.clamp01_1027, undefined, t115782, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_996, undefined, t115780, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_54395, SITE(78297)))) {
(void)({ const Value t115784 = TX(6695); set(self, NM(519), t115784, SITE(78298)); t115784; });
}
}
Value q2_54402 = made(SHAPE(1415), {s2_54390, get(self, NM(853), SITE(78299)), get(self, NM(602), SITE(78300))});
if (less(V3_54399, Value(0.0), 1)) {
(void)({ Value t115786 = ({ Value t115785 = G.YARD_1000; element(t115785, get(self, NM(519), SITE(78301))); }); double t115787 = (num(v_54391) * num(dt_54392)); f756(q2_54402, t115786, Value(t115787), V3_54399, len2_54393, Value(5.0), tightest_54401); });
}
(void)({ const Value t115788 = get(q2_54402, NM(853), SITE(78302)); set(self, NM(853), t115788, SITE(78303)); t115788; });
(void)({ const Value t115789 = get(q2_54402, NM(602), SITE(78304)); set(self, NM(602), t115789, SITE(78305)); t115789; });
return Value(({ Value t115790 = get(self, NM(853), SITE(78306)); (num(t115790) - num(get(G.STOP_672, NM(854), SITE(78307)))); }));
}
// hx3 30097
Value w8338(const Call& c) { (void)c;     Value s2_54532 = c[0]; 
return ({ const Value t116271 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116272[] = {Value(function(w8339, "", 1, {s2_54532}, 2))}; invoke(t116271, NM(16), SITE(78723), t116272, uint32_t(1)); }); });
}
// others 30507
Value w8364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(78972))) ? ({ const Value t116641 = get(self, NM(183), SITE(78970)); ({ const Value t116642[] = {Value(function(w8365, "", 1, {}, 2))}; invoke(t116641, NM(52), SITE(78971), t116642, uint32_t(1)); }); }) : Value(array()));
}
// water 38498
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56349 = c[0]; Value a2_56350 = c[1]; Value x_56351 = c[2]; Value y_56352 = c[3]; Value m3_56353 = c[4]; 
Value P14_56354 = ({ const Value t122530[] = {K_56349, a2_56350, x_56351, y_56352, m3_56353}; call(G.pen2_1184, undefined, t122530, uint32_t(5)); }); Value u_56355 = ({ const Value t122531[] = {Value((num(get(a2_56350, NM(122), SITE(83624))) / 0.5))}; call(G.clamp6_1166, undefined, t122531, uint32_t(1)); });
(void)({ const Value t122532 = get(K_56349, NM(128), SITE(83625)); invoke(t122532, NM(31), SITE(83626), nullptr, uint32_t(0)); });
(void)({ const Value t122533 = get(K_56349, NM(128), SITE(83627)); const Value t122535 = get(t122533, NM(45), SITE(83628)); const double t122536 = (num(t122535) * (1.0 - num(({ const Value t122537[] = {Value(((num(get(a2_56350, NM(122), SITE(83629))) - 0.4) / 0.4))}; call(G.clamp6_1166, undefined, t122537, uint32_t(1)); })))); set(t122533, NM(45), Value(t122536), SITE(83630)); t122536; });
{ double i_56356 = 0.0;
for (; (i_56356 < 12.0); (i_56356 = (i_56356 + 1.0))) {
(void)({ const Value t122539 = P14_56354; ({ const Value t122540[] = {Value((0.1 + (num(u_56355) * (1.4 + (Jmod(i_56356, 4.0) * 0.2))))), Value(({ double t122542 = ({ double t122541 = (1.0 + (0.5 * num(u_56355))); (t122541 - ((1.6 * num(u_56355)) * num(u_56355))); }); (t122542 + (Jmod(i_56356, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122543 = K_56349; ({ const Value t122544[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122543, NM(233), SITE(83631), t122544, uint32_t(2)); }); }), Value(false)}; invoke(t122539, NM(231), SITE(83632), t122540, uint32_t(5)); }); });
} }
(void)({ const Value t122545 = get(K_56349, NM(128), SITE(83633)); invoke(t122545, NM(38), SITE(83634), nullptr, uint32_t(0)); });
return undefined;
}
// function 39742
Value w8853(const Call& c) { (void)c;   const double s2_56591 = num(c.fn->held_()[0]);  Value q3_56597 = c[0]; 
return Value(less(get(q3_56597, NM(75), SITE(84239)), Value((s2_56591 - 420.0)), 1));
}
// draw 41304
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value x_56826 = c[0]; Value w_56827 = c[1]; Value h4_56828 = c[2]; Value r_56829 = c[3]; 
(void)({ const Value t123767 = TX(6848); set(x_56826, NM(25), t123767, SITE(84608)); t123767; });
(void)({ const Value t123768 = x_56826; ({ const Value t123769[] = {Value(0.0), Value(0.0), w_56827, h4_56828}; invoke(t123768, NM(44), SITE(84609), t123769, uint32_t(4)); }); });
(void)({ const Value t123770[] = {x_56826, w_56827, h4_56828, r_56829, listed({TX(6849), TX(6850), TX(6851), TX(6852)}), Value(26.0), Value(0.35)}; call(G.cloudy_1257, undefined, t123770, uint32_t(7)); });
{ double i_56830 = 0.0;
for (; (i_56830 < 150.0); (i_56830 = (i_56830 + 1.0))) {
{
Value t_56831 = call(r_56829, undefined, nullptr, uint32_t(0)); double X_56832 = (num(w_56827) * num(t_56831)); double Y_56833 = ({ double t123774 = (num(h4_56828) * (0.62 - (0.3 * num(t_56831)))); (t123774 + ({ double t123773 = ({ double t123772 = (num(h4_56828) * 0.3); (t123772 * (num(call(r_56829, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123773 * num(call(r_56829, undefined, nullptr, uint32_t(0)))); })); }); double R3_56834 = (num(h4_56828) * (0.05 + (0.16 * num(call(r_56829, undefined, nullptr, uint32_t(0)))))); Value g_56835 = ({ const Value t123775 = x_56826; ({ const Value t123776[] = {Value(X_56832), Value(Y_56833), Value(0.0), Value(X_56832), Value(Y_56833), Value(R3_56834)}; invoke(t123775, NM(42), SITE(84610), t123776, uint32_t(6)); }); });
(void)({ const Value t123777 = g_56835; ({ const Value t123778[] = {Value(0.0), TX(6853)}; invoke(t123777, NM(43), SITE(84611), t123778, uint32_t(2)); }); });
(void)({ const Value t123779 = g_56835; ({ const Value t123780[] = {Value(1.0), TX(6854)}; invoke(t123779, NM(43), SITE(84612), t123780, uint32_t(2)); }); });
(void)({ const Value t123781 = g_56835; set(x_56826, NM(25), t123781, SITE(84613)); t123781; });
(void)({ const Value t123782 = x_56826; ({ const Value t123783[] = {Value((X_56832 - R3_56834)), Value((Y_56833 - R3_56834)), Value((2.0 * R3_56834)), Value((2.0 * R3_56834))}; invoke(t123782, NM(44), SITE(84614), t123783, uint32_t(4)); }); });
}
} }
{ double i_56836 = 0.0;
for (; (i_56836 < 520.0); (i_56836 = (i_56836 + 1.0))) {
{
(void)({ const double t123785 = (0.3 + (0.7 * num(call(r_56829, undefined, nullptr, uint32_t(0))))); set(x_56826, NM(45), Value(t123785), SITE(84615)); t123785; });
(void)({ const Value t123787 = ({ Value t123786 = listed({TX(265), TX(6855), TX(6856)}); element(t123786, Jmod(i_56836, 3.0)); }); set(x_56826, NM(25), t123787, SITE(84616)); t123787; });
double s2_56837 = ((Jpow(num(call(r_56829, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123788 = x_56826; invoke(t123788, NM(159), SITE(84617), nullptr, uint32_t(0)); });
(void)({ const Value t123789 = x_56826; ({ const Value t123790[] = {Value((num(call(r_56829, undefined, nullptr, uint32_t(0))) * num(w_56827))), Value((num(call(r_56829, undefined, nullptr, uint32_t(0))) * num(h4_56828))), Value(s2_56837), Value(0.0), Value(7.0)}; invoke(t123789, NM(175), SITE(84618), t123790, uint32_t(5)); }); });
(void)({ const Value t123791 = x_56826; invoke(t123791, NM(161), SITE(84619), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123792 = 1.0; set(x_56826, NM(45), Value(t123792), SITE(84620)); t123792; });
return undefined;
}
// nums 41685
Value w8936(const Call& c) { (void)c;     Value t_56997 = c[0]; 
return ({ const Value t124109 = ({ const Value t124108 = ({ const Value t124106 = t_56997; ({ const Value t124107[] = {regex(TX(1398), "g")}; invoke(t124106, NM(1045), SITE(84765), t124107, uint32_t(1)); }); }); truthy(t124108) ? t124108 : Value(array()); }); ({ const Value t124110[] = {Value(function(w8937, "", 1, {}, 2))}; invoke(t124109, NM(16), SITE(84766), t124110, uint32_t(1)); }); });
}
// function 44692
Value w8961(const Call& c) { (void)c;     const Value t124310 = listOf(c[0]); Value x_57100 = element(t124310, 0.0); Value r_57101 = element(t124310, 1.0); Value rim4_57102 = element(t124310, 2.0); Value style_57103 = element(t124310, 3.0); Value kind3_57104 = element(t124310, 4.0); 
return made(SHAPE(1498), {Value((num(x_57100) / 100.0)), Value((num(r_57101) / 100.0)), Value((num(r_57101) / 100.0)), Value((num(rim4_57102) / 100.0)), style_57103, ({ const Value t124311 = kind3_57104; truthy(t124311) ? t124311 : TX(2); })});
}
// mouse 46162
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1545;
}
// lost 46220
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57224 = c[0]; 
return ({ const Value t124586[] = {Value(((0.72 - num(paint4_57224)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_220, undefined, t124586, uint32_t(3)); });
}
// function 46514
Value w9162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const bool slabs2_57377 = truthy(c.fn->held_()[5]); const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57534 = c[0]; 
double X_57535 = (S03_57361 + ({ Value t125193 = ({ const Value t125192[] = {Value(0.0)}; call(h4_57534, undefined, t125192, uint32_t(1)); }); (num(t125193) * G.CELL7_1338); })); double o_57536 = ({ double t125196 = f9142(Value(X_57535), ({ const Value t125194[] = {Value(1.0)}; call(h4_57534, undefined, t125194, uint32_t(1)); }), w_57359); (t125196 + ((num(({ const Value t125195[] = {Value(2.0)}; call(h4_57534, undefined, t125195, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9144(Value((X_57535 - 2.0)), Value((X_57535 + 2.0)), free4_57369, N8_57362))) {
(void)({ Value t125204 = ({ const Value t125197 = self; ({ const Value t125198[] = {Value(X_57535), Value(o_57536), Value((0.16 + (0.2 * num(({ const Value t125199[] = {Value(3.0)}; call(h4_57534, undefined, t125199, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125200[] = {Value(4.0)}; call(h4_57534, undefined, t125200, uint32_t(1)); }))))), ({ double t125203 = (num(j_57357) * 5.0); add(Value(t125203), ({ const Value t125201[] = {Value((num(({ const Value t125202[] = {Value(5.0)}; call(h4_57534, undefined, t125202, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125201, uint32_t(1)); })); })}; invoke(t125197, NM(1794), SITE(85327), t125198, uint32_t(5)); }); }); f9132(t125204, Value((slabs2_57377 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57358); });
}
return undefined;
}
// function 48008
Value w9279(const Call& c) { (void)c;   const Value q2_58386 = c.fn->held_()[0];  Value e_58392 = c[0]; Value i_58393 = c[1]; 
return Value((std::fabs((num(e_58392) - num(element(get(q2_58386, NM(2878), SITE(85757)), i_58393)))) < 5.0));
}
// pick 48627
Value w9297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58495 = c[0]; 
double r_58496 = ({ Value t126857 = ({ const Value t126854 = self; invoke(t126854, NM(1269), SITE(86136), nullptr, uint32_t(0)); }); (num(t126857) * num(({ const Value t126855 = l_58495; ({ const Value t126856[] = {Value(function(w9298, "", 2, {}, 2)), Value(0.0)}; invoke(t126855, NM(498), SITE(86137), t126856, uint32_t(2)); }); }))); });
for (Walk t126858(l_58495); t126858.next();) { Value e_58499 = t126858.now();
if (((r_58496 = ({ double t126859 = r_58496; (t126859 - num(element(e_58499, 1.0))); })) <= 0.0)) {
return element(e_58499, 0.0);
}
}
return ({ Value t126861; t126861 = ({ const Value t126862 = element(l_58495, 0.0); if (t126862.none()) goto L126860; element(t126862, 0.0); }); L126860: t126861; });
}
// held 49817
Value w9387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58928 = c[0]; Value x_58929 = c[1]; Value y_58930 = c[2]; Value m3_58931 = c[3]; Value o_58932 = c[4]; 
const Value t128640 = K_58928; needObject(t128640); Value c2_58933 = get(t128640, NM(128), SITE(87585)); Value here3_58934 = get(t128640, NM(120), SITE(87586)); Value time_58935 = get(t128640, NM(123), SITE(87587)); Value d_58936 = ({ const Value t128641 = get(o_58932, NM(114), SITE(87588)); truthy(t128641) ? t128641 : Value(1.0); }); Value k_58937 = ({ const Value t128642 = get(o_58932, NM(135), SITE(87589)); truthy(t128642) ? t128642 : Value(1.0); });
if (truthy(get(o_58932, NM(148), SITE(87590)))) {
{
Value w_58938 = ({ const Value t128643[] = {Value(((-num(get(here3_58934, NM(273), SITE(87591)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_220, undefined, t128643, uint32_t(3)); }); double sh3_58939 = (equal(get(o_58932, NM(148), SITE(87592)), Value(2.0)) ? (0.12 * std::sin(({ double t128644 = (num(time_58935) * 17.0); (t128644 + (num(x_58929) * 0.01)); }))) : 0.0);
(void)({ const Value t128645 = c2_58933; invoke(t128645, NM(31), SITE(87593), nullptr, uint32_t(0)); });
(void)({ const Value t128646 = c2_58933; ({ const Value t128647[] = {add(x_58929, Value((((num(d_58936) * 0.2) * num(m3_58931)) * num(k_58937)))), Value((num(y_58930) - (((equal(get(o_58932, NM(113), SITE(87594)), TX(866)) ? 0.98 : 1.32) * num(m3_58931)) * num(k_58937))))}; invoke(t128646, NM(180), SITE(87595), t128647, uint32_t(2)); }); });
(void)({ const Value t128648 = c2_58933; ({ const Value t128649[] = {Value((((-num(w_58938)) * 0.6) + sh3_58939))}; invoke(t128648, NM(556), SITE(87596), t128649, uint32_t(1)); }); });
(void)({ const Value t128650 = c2_58933; ({ const Value t128651[] = {Value(({ double t128654 = (num(m3_58931) * num(k_58937)); (t128654 * num(({ const Value t128652[] = {Value(0.12), Value(1.0), ({ const Value t128653 = get(o_58932, NM(371), SITE(87597)); !t128653.none() ? t128653 : Value(1.0); })}; call(G.mix3_221, undefined, t128652, uint32_t(3)); }))); })), Value(((-num(m3_58931)) * num(k_58937)))}; invoke(t128650, NM(155), SITE(87598), t128651, uint32_t(2)); }); });
(void)({ const Value t128655 = c2_58933; const Value t128657 = get(t128655, NM(45), SITE(87599)); const double t128658 = (num(t128657) * num(({ const Value t128659[] = {({ const Value t128660 = get(o_58932, NM(371), SITE(87600)); !t128660.none() ? t128660 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t128659, uint32_t(3)); }))); set(t128655, NM(45), Value(t128658), SITE(87601)); t128658; });
(void)({ const Value t128662 = ({ const Value t128661 = TX(82); set(c2_58933, NM(157), t128661, SITE(87602)); t128661; }); set(c2_58933, NM(156), t128662, SITE(87603)); t128662; });
(void)({ const double t128663 = (1.0 / num(m3_58931)); set(c2_58933, NM(162), Value(t128663), SITE(87604)); t128663; });
(void)({ const Value t128664 = get(K_58928, NM(239), SITE(87605)); set(c2_58933, NM(158), t128664, SITE(87606)); t128664; });
Value col_58940 = ({ const Value t128665 = K_58928; ({ const Value t128666[] = {({ const Value t128667 = K_58928; ({ const Value t128668[] = {({ const Value t128669 = get(K_58928, NM(171), SITE(87607)); ({ const Value t128670[] = {({ const Value t128671 = K_58928; ({ const Value t128672[] = {get(o_58932, NM(2293), SITE(87608))}; invoke(t128671, NM(1473), SITE(87609), t128672, uint32_t(1)); }); })}; invoke(t128669, NM(267), SITE(87610), t128670, uint32_t(1)); }); }), get(get(K_58928, NM(171), SITE(87611)), NM(78), SITE(87612)), Value((0.3 * num(get(get(K_58928, NM(171), SITE(87613)), NM(203), SITE(87614)))))}; invoke(t128667, NM(234), SITE(87615), t128668, uint32_t(3)); }); })}; invoke(t128665, NM(233), SITE(87616), t128666, uint32_t(1)); }); });
(void)({ const Value t128673 = c2_58933; invoke(t128673, NM(159), SITE(87617), nullptr, uint32_t(0)); });
(void)({ const Value t128674 = c2_58933; ({ const Value t128675[] = {Value(0.0), Value((-0.12))}; invoke(t128674, NM(166), SITE(87618), t128675, uint32_t(2)); }); });
(void)({ const Value t128676 = c2_58933; ({ const Value t128677[] = {Value(0.0), Value(0.85)}; invoke(t128676, NM(165), SITE(87619), t128677, uint32_t(2)); }); });
(void)({ const Value t128678 = c2_58933; invoke(t128678, NM(163), SITE(87620), nullptr, uint32_t(0)); });
if (equal(get(o_58932, NM(148), SITE(87621)), Value(2.0))) {
{
(void)({ const Value t128679 = c2_58933; ({ const Value t128680[] = {Value(0.0), Value(0.85)}; invoke(t128679, NM(180), SITE(87622), t128680, uint32_t(2)); }); });
(void)({ const Value t128681 = self; ({ const Value t128682[] = {c2_58933, col_58940, Value(0.0)}; invoke(t128681, NM(465), SITE(87623), t128682, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128683 = c2_58933; ({ const Value t128684[] = {Value(0.0), Value(0.62)}; invoke(t128683, NM(180), SITE(87624), t128684, uint32_t(2)); }); });
(void)({ const Value t128685[] = {c2_58933, Value(0.56), Value(0.28)}; call(G.awning_1472, undefined, t128685, uint32_t(3)); });
(void)({ const Value t128686 = col_58940; set(c2_58933, NM(25), t128686, SITE(87625)); t128686; });
(void)({ const Value t128687 = c2_58933; invoke(t128687, NM(161), SITE(87626), nullptr, uint32_t(0)); });
(void)({ const Value t128688 = c2_58933; invoke(t128688, NM(163), SITE(87627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128689 = c2_58933; invoke(t128689, NM(38), SITE(87628), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58934, NM(104), SITE(87629)), Value(3.0), 0)) {
(void)({ const Value t128690 = self; ({ const Value t128691[] = {K_58928, add(x_58929, Value((((num(d_58936) * 0.22) * num(m3_58931)) * num(k_58937)))), Value((num(y_58930) - ((1.55 * num(m3_58931)) * num(k_58937)))), m3_58931, d_58936, Value((num(x_58929) * 0.13))}; invoke(t128690, NM(2926), SITE(87630), t128691, uint32_t(6)); }); });
}
return undefined;
}
// sky 50240
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59176 = c[0]; 
const Value t129231 = K_59176; needObject(t129231); Value c2_59177 = get(t129231, NM(128), SITE(88107)); Value box10_59178 = get(t129231, NM(82), SITE(88108)); Value right_59179 = get(t129231, NM(300), SITE(88109)); Value css12_59180 = get(t129231, NM(233), SITE(88110)); Value mixc16_59181 = get(t129231, NM(234), SITE(88111)); Value L3_59182 = get(t129231, NM(171), SITE(88112)); Value yh_59183 = get(t129231, NM(612), SITE(88113)); Value s2_59184 = get(t129231, NM(77), SITE(88114)); Value here3_59185 = get(t129231, NM(120), SITE(88115)); double H6_59186 = (num(yh_59183) - num(get(box10_59178, NM(8), SITE(88116)))); double hide_59187 = ({ double t129235 = (0.96 * num(get(self, NM(836), SITE(88117)))); double t129236 = (0.8 * num(({ const Value t129232[] = {get(self, NM(2933), SITE(88118)), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t129232, uint32_t(3)); }))); double t129237 = (0.97 * num(({ const Value t129233[] = {get(here3_59185, NM(189), SITE(88119)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t129233, uint32_t(3)); }))); Jmax(Jmax(Jmax(t129235, t129236), t129237), (0.5 * num(({ const Value t129234[] = {get(here3_59185, NM(103), SITE(88120)), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t129234, uint32_t(3)); })))); });
if ((hide_59187 > 0.02)) {
{
Value g_59189 = ({ const Value t129238 = c2_59177; ({ const Value t129239[] = {Value(0.0), get(box10_59178, NM(8), SITE(88121)), Value(0.0), add(yh_59183, Value(2.0))}; invoke(t129238, NM(265), SITE(88122), t129239, uint32_t(4)); }); });
(void)({ const Value t129240 = g_59189; ({ const Value t129241[] = {Value(0.0), ({ const Value t129242[] = {get(L3_59182, NM(13), SITE(88123)), Value(hide_59187)}; call(css12_59180, undefined, t129242, uint32_t(2)); })}; invoke(t129240, NM(43), SITE(88124), t129241, uint32_t(2)); }); });
(void)({ const Value t129243 = g_59189; ({ const Value t129244[] = {Value(1.0), ({ const Value t129245[] = {get(L3_59182, NM(274), SITE(88125)), Value(hide_59187)}; call(css12_59180, undefined, t129245, uint32_t(2)); })}; invoke(t129243, NM(43), SITE(88126), t129244, uint32_t(2)); }); });
(void)({ const Value t129246 = g_59189; set(c2_59177, NM(25), t129246, SITE(88127)); t129246; });
(void)({ const Value t129247 = c2_59177; ({ const Value t129248[] = {get(box10_59178, NM(7), SITE(88128)), get(box10_59178, NM(8), SITE(88129)), Value((num(right_59179) - num(get(box10_59178, NM(7), SITE(88130))))), Value((H6_59186 + 2.0))}; invoke(t129247, NM(44), SITE(88131), t129248, uint32_t(4)); }); });
}
}
double h4_59188 = ({ double t129250 = ({ Value t129249 = get(self, NM(593), SITE(88132)); (num(t129249) * (1.0 - num(get(self, NM(836), SITE(88133))))); }); (t129250 * (1.0 - num(get(here3_59185, NM(189), SITE(88134))))); });
if ((h4_59188 > 0.04)) {
for (Walk t129251(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t129251.next();) { const Value t129252 = listOf(t129251.now()); Value e_59190 = element(t129252, 0.0); Value low9_59191 = element(t129252, 1.0); Value sc_59192 = element(t129252, 2.0); Value al_59193 = element(t129252, 3.0); Value sp_59194 = element(t129252, 4.0);
{
Value y02_59195 = ({ Value t129253 = get(box10_59178, NM(8), SITE(88135)); add(t129253, Value(((H6_59186 * num(low9_59191)) * (0.55 + (0.45 * h4_59188))))); }); double off3_59196 = ({ double t129255 = ({ double t129254 = ((num(s2_59184) * 0.05) * num(sp_59194)); (t129254 - ((num(get(self, NM(1192), SITE(88136))) * 1.6) * num(sp_59194))); }); (t129255 + (900.0 * num(e_59190))); }); Value col_59197 = ({ const Value t129256[] = {({ const Value t129257[] = {get(L3_59182, NM(13), SITE(88137)), get(L3_59182, NM(78), SITE(88138)), Value((0.3 + (0.12 * num(e_59190))))}; call(mixc16_59181, undefined, t129257, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_59182, NM(263), SITE(88139)))))}; call(mixc16_59181, undefined, t129256, uint32_t(3)); }); Value g_59198 = ({ const Value t129258 = c2_59177; ({ const Value t129259[] = {Value(0.0), get(box10_59178, NM(8), SITE(88140)), Value(0.0), add(y02_59195, Value(34.0))}; invoke(t129258, NM(265), SITE(88141), t129259, uint32_t(4)); }); });
(void)({ const Value t129260 = g_59198; ({ const Value t129261[] = {Value(0.0), ({ const Value t129262[] = {col_59197, Value((num(al_59193) * h4_59188))}; call(css12_59180, undefined, t129262, uint32_t(2)); })}; invoke(t129260, NM(43), SITE(88142), t129261, uint32_t(2)); }); });
(void)({ const Value t129263 = g_59198; ({ const Value t129264[] = {Value(0.62), ({ const Value t129265[] = {col_59197, Value(((num(al_59193) * h4_59188) * 0.9))}; call(css12_59180, undefined, t129265, uint32_t(2)); })}; invoke(t129263, NM(43), SITE(88143), t129264, uint32_t(2)); }); });
(void)({ const Value t129266 = g_59198; ({ const Value t129267[] = {Value(1.0), ({ const Value t129268[] = {col_59197, Value(0.0)}; call(css12_59180, undefined, t129268, uint32_t(2)); })}; invoke(t129266, NM(43), SITE(88144), t129267, uint32_t(2)); }); });
(void)({ const Value t129269 = g_59198; set(c2_59177, NM(25), t129269, SITE(88145)); t129269; });
(void)({ const Value t129270 = c2_59177; invoke(t129270, NM(159), SITE(88146), nullptr, uint32_t(0)); });
double x02_59199 = ({ double t129271 = (num(get(box10_59178, NM(7), SITE(88147))) - 12.0); (t129271 - Jmod((Jmod(num(add(get(box10_59178, NM(7), SITE(88148)), Value(off3_59196))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t129272 = c2_59177; ({ const Value t129273[] = {Value(x02_59199), get(box10_59178, NM(8), SITE(88149))}; invoke(t129272, NM(166), SITE(88150), t129273, uint32_t(2)); }); });
{ double x_59200 = x02_59199;
for (; ({ double t129275 = x_59200; less(Value(t129275), add(right_59179, Value(12.0)), 2); }); (void)(x_59200 = (x_59200 + 12.0))) {
{
double u_59201 = ((x_59200 + off3_59196) / num(sc_59192));
(void)({ const Value t129276 = c2_59177; ({ const Value t129277[] = {Value(x_59200), Value(({ double t129283 = ({ double t129281 = ({ double t129279 = (num(y02_59195) - 14.0); (t129279 + (34.0 * std::fabs(num(({ const Value t129278[] = {Value(61.0), e_59190, Value(u_59201)}; call(G.noise_225, undefined, t129278, uint32_t(3)); }))))); }); (t129281 + (15.0 * std::fabs(num(({ const Value t129280[] = {Value(62.0), e_59190, Value((u_59201 * 2.7))}; call(G.noise_225, undefined, t129280, uint32_t(3)); }))))); }); (t129283 + (4.0 * num(({ const Value t129282[] = {Value(63.0), e_59190, Value((u_59201 * 7.0))}; call(G.noise_225, undefined, t129282, uint32_t(3)); })))); }))}; invoke(t129276, NM(165), SITE(88151), t129277, uint32_t(2)); }); });
}
} }
(void)({ const Value t129284 = c2_59177; ({ const Value t129285[] = {add(right_59179, Value(12.0)), get(box10_59178, NM(8), SITE(88152))}; invoke(t129284, NM(165), SITE(88153), t129285, uint32_t(2)); }); });
(void)({ const Value t129286 = c2_59177; invoke(t129286, NM(164), SITE(88154), nullptr, uint32_t(0)); });
(void)({ const Value t129287 = c2_59177; invoke(t129287, NM(161), SITE(88155), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t129288 = self; ({ const Value t129289[] = {K_59176}; invoke(t129288, NM(1367), SITE(88156), t129289, uint32_t(1)); }); });
return undefined;
}
// function 50393
Value w9440(const Call& c) { (void)c;   const double w_59323 = num(c.fn->held_()[0]);  Value q2_59325 = c[0]; 
return Value((num(q2_59325) - w_59323));
}
// sunk 50581
Value w9455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59483 = c[0]; Value A3_59484 = c[1]; 
const Value t129806 = K_59483; needObject(t129806); Value c2_59485 = get(t129806, NM(128), SITE(88593)); Value css12_59486 = get(t129806, NM(233), SITE(88594)); Value mixc16_59487 = get(t129806, NM(234), SITE(88595)); Value L3_59488 = get(t129806, NM(171), SITE(88596)); Value PX_59489 = get(t129806, NM(296), SITE(88597)); Value PY_59490 = get(t129806, NM(297), SITE(88598)); Value WHITE32_59491 = get(t129806, NM(1023), SITE(88599)); Value time_59492 = get(t129806, NM(123), SITE(88600));
for (Walk t129807(({ const Value t129808 = get(self, NM(2650), SITE(88601)); truthy(t129808) ? t129808 : Value(array()); })); t129807.next();) { Value q2_59493 = t129807.now();
{
if (((({ Value t129810 = ({ Value t129809 = get(K_59483, NM(846), SITE(88602)); add(t129809, get(A3_59484, NM(58), SITE(88603))); }); less(t129810, get(q2_59493, NM(100), SITE(88604)), 0); }) || ({ double t129812 = ({ Value t129811 = get(K_59483, NM(846), SITE(88605)); (num(t129811) - num(get(A3_59484, NM(58), SITE(88606)))); }); less(Value(t129812), get(q2_59493, NM(504), SITE(88607)), 1); })) || (({ Value t129815 = get(q2_59493, NM(13), SITE(88608)); (num(t129815) - num(({ const Value t129813 = get(self, NM(4), SITE(88609)); ({ const Value t129814[] = {get(K_59483, NM(846), SITE(88610))}; invoke(t129813, NM(40), SITE(88611), t129814, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_59494 = (num(get(A3_59484, NM(1401), SITE(88612))) - 1.0); Value y02_59495 = ({ const Value t129816[] = {get(q2_59493, NM(13), SITE(88613)), Value(z_59494)}; call(PY_59490, undefined, t129816, uint32_t(2)); }); Value y12_59496 = ({ const Value t129817[] = {get(q2_59493, NM(13), SITE(88614)), Value(24.5)}; call(PY_59490, undefined, t129817, uint32_t(2)); }); Value g_59497 = ({ const Value t129818 = c2_59485; ({ const Value t129819[] = {Value(0.0), y02_59495, Value(0.0), y12_59496}; invoke(t129818, NM(265), SITE(88615), t129819, uint32_t(4)); }); }); Value mud_59498 = ({ const Value t129820[] = {({ const Value t129821 = L3_59488; ({ const Value t129822[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129821, NM(267), SITE(88616), t129822, uint32_t(1)); }); }), get(L3_59488, NM(274), SITE(88617)), Value(0.42)}; call(mixc16_59487, undefined, t129820, uint32_t(3)); }); double a2_59499 = ({ Value t129823 = get(K_59483, NM(117), SITE(88618)); Jmax(num(t129823), num(get(q2_59493, NM(100), SITE(88619)))); }); double b_59500 = ({ Value t129824 = get(K_59483, NM(118), SITE(88620)); Jmin(num(t129824), num(get(q2_59493, NM(504), SITE(88621)))); });
(void)({ const Value t129825 = g_59497; ({ const Value t129826[] = {Value(0.0), ({ const Value t129827[] = {mud_59498, Value(0.92)}; call(css12_59486, undefined, t129827, uint32_t(2)); })}; invoke(t129825, NM(43), SITE(88622), t129826, uint32_t(2)); }); });
(void)({ const Value t129828 = g_59497; ({ const Value t129829[] = {Value(1.0), ({ const Value t129830[] = {mud_59498, Value(0.0)}; call(css12_59486, undefined, t129830, uint32_t(2)); })}; invoke(t129828, NM(43), SITE(88623), t129829, uint32_t(2)); }); });
(void)({ const Value t129831 = g_59497; set(c2_59485, NM(25), t129831, SITE(88624)); t129831; });
(void)({ const Value t129832 = c2_59485; invoke(t129832, NM(159), SITE(88625), nullptr, uint32_t(0)); });
(void)({ const Value t129833 = c2_59485; ({ const Value t129834[] = {({ const Value t129835[] = {Value(a2_59499), Value(z_59494)}; call(PX_59489, undefined, t129835, uint32_t(2)); }), ({ const Value t129836[] = {get(q2_59493, NM(13), SITE(88626)), Value(z_59494)}; call(PY_59490, undefined, t129836, uint32_t(2)); })}; invoke(t129833, NM(166), SITE(88627), t129834, uint32_t(2)); }); });
for (Walk t129837(((b_59500 > a2_59499) ? ({ const Value t129838 = K_59483; ({ const Value t129839[] = {Value(a2_59499), Value(b_59500), Value(1.2)}; invoke(t129838, NM(366), SITE(88628), t129839, uint32_t(3)); }); }) : Value(array()))); t129837.next();) { Value X2_59504 = t129837.now();
{
(void)({ const Value t129840 = c2_59485; ({ const Value t129841[] = {({ const Value t129842[] = {X2_59504, Value(z_59494)}; call(PX_59489, undefined, t129842, uint32_t(2)); }), add(y02_59495, Value((0.7 * std::sin(({ double t129843 = (num(X2_59504) * 1.3); (t129843 + (num(time_59492) * 3.0)); })))))}; invoke(t129840, NM(165), SITE(88629), t129841, uint32_t(2)); }); });
}
}
(void)({ const Value t129844 = c2_59485; ({ const Value t129845[] = {({ const Value t129846[] = {Value(b_59500), Value(24.5)}; call(PX_59489, undefined, t129846, uint32_t(2)); }), y12_59496}; invoke(t129844, NM(165), SITE(88630), t129845, uint32_t(2)); }); });
(void)({ const Value t129847 = c2_59485; ({ const Value t129848[] = {({ const Value t129849[] = {Value(a2_59499), Value(24.5)}; call(PX_59489, undefined, t129849, uint32_t(2)); }), y12_59496}; invoke(t129847, NM(165), SITE(88631), t129848, uint32_t(2)); }); });
(void)({ const Value t129850 = c2_59485; invoke(t129850, NM(164), SITE(88632), nullptr, uint32_t(0)); });
(void)({ const Value t129851 = c2_59485; invoke(t129851, NM(161), SITE(88633), nullptr, uint32_t(0)); });
(void)({ const Value t129854 = ({ const Value t129852[] = {({ const Value t129853[] = {get(L3_59488, NM(274), SITE(88634)), WHITE32_59491, Value(0.5)}; call(mixc16_59487, undefined, t129853, uint32_t(3)); }), Value(0.5)}; call(css12_59486, undefined, t129852, uint32_t(2)); }); set(c2_59485, NM(158), t129854, SITE(88635)); t129854; });
(void)({ const double t129855 = 0.9; set(c2_59485, NM(162), Value(t129855), SITE(88636)); t129855; });
(void)({ const Value t129856 = c2_59485; invoke(t129856, NM(159), SITE(88637), nullptr, uint32_t(0)); });
Value m3_59501 = get(A3_59484, NM(846), SITE(88638)); Value v_59502 = ({ const Value t129857[] = {Value((num(get(K_59483, NM(167), SITE(88639))) / 12.0))}; call(G.clamp4_220, undefined, t129857, uint32_t(1)); }); Value X_59503 = ({ Value t129858 = get(A3_59484, NM(1187), SITE(88640)); add(t129858, Value(((num(get(A3_59484, NM(58), SITE(88641))) * 0.5) * num(m3_59501)))); });
(void)({ const Value t129859 = c2_59485; ({ const Value t129860[] = {add(X_59503, Value((((6.0 * num(v_59502)) * num(m3_59501)) * 0.3))), Value((num(y02_59495) - 1.0))}; invoke(t129859, NM(166), SITE(88642), t129860, uint32_t(2)); }); });
(void)({ const Value t129861 = c2_59485; ({ const Value t129862[] = {X_59503, add(y02_59495, Value(1.0)), Value((num(X_59503) - ((num(get(A3_59484, NM(58), SITE(88643))) * num(m3_59501)) * 1.1))), ({ Value t129863 = add(y02_59495, Value(3.0)); add(t129863, Value((5.0 * num(v_59502)))); })}; invoke(t129861, NM(212), SITE(88644), t129862, uint32_t(4)); }); });
(void)({ const Value t129864 = c2_59485; invoke(t129864, NM(163), SITE(88645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arc 51156
Value w9498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60059 = c[0]; Value b_60060 = c[1]; Value r_60061 = c[2]; Value u_60062 = c[3]; Value v_60063 = c[4]; Value s2_60064 = c[5]; Value w_60065 = c[6]; 
Value x_60066 = get(self, NM(7), SITE(89362));
(void)({ const Value t130717 = x_60066; invoke(t130717, NM(159), SITE(89363), nullptr, uint32_t(0)); });
(void)({ const Value t130718 = x_60066; ({ const Value t130719[] = {a2_60059, b_60060, r_60061, u_60062, v_60063}; invoke(t130718, NM(175), SITE(89364), t130719, uint32_t(5)); }); });
(void)({ const Value t130720 = self; ({ const Value t130721[] = {s2_60064, w_60065}; invoke(t130720, NM(239), SITE(89365), t130721, uint32_t(2)); }); });
return undefined;
}
// function 52207
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60516 = c[0]; 
for (Walk t131949(listed({Value((-0.8)), Value(0.8)})); t131949.next();) { Value a2_60517 = t131949.now();
(void)({ const Value t131950 = p3_60516; ({ const Value t131951[] = {listed({listed({a2_60517, Value(0.0)}), listed({a2_60517, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t131950, NM(183), SITE(90058), t131951, uint32_t(3)); }); });
}
(void)({ const Value t131952 = p3_60516; ({ const Value t131953[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1558, Value(0.02)}; invoke(t131952, NM(126), SITE(90059), t131953, uint32_t(7)); }); });
(void)({ const Value t131954 = p3_60516; ({ const Value t131955[] = {TX(7219), Value(0.0), Value(0.7), Value(0.36), TX(7220)}; invoke(t131954, NM(122), SITE(90060), t131955, uint32_t(5)); }); });
return undefined;
}
// ease1 52700
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value x_60546 = c[0]; Value a2_60547 = c[1]; Value b_60548 = c[2]; 
Value t_60549 = ({ const Value t132020[] = {Value(({ double t132021 = (num(x_60546) - num(a2_60547)); (t132021 / (num(b_60548) - num(a2_60547))); }))}; call(G.clamp4_220, undefined, t132020, uint32_t(1)); });
return Value(({ double t132022 = (num(t_60549) * num(t_60549)); (t132022 * (3.0 - (2.0 * num(t_60549)))); }));
}
// function 52848
Value w9663(const Call& c) { (void)c;     Value v_60656 = c[0]; Value i_60657 = c[1]; 
return Value(Jmin(255.0, (num(v_60656) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60657)))));
}
// tarCol 52923
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value K_60742 = c[0]; Value q2_60743 = c[1]; 
return ({ const Value t132370[] = {K_60742, q2_60743, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60742, NM(171), SITE(90384)), NM(326), SITE(90385)))))))}; call(G.mixc__1610, undefined, t132370, uint32_t(3)); });
}
// frac3 53935
Value w9710(const Call& c) { (void)c;     Value x_60895 = c[0]; 
return Value((num(x_60895) - std::floor(num(x_60895))));
}
// function 59296
Value w9806(const Call& c) { (void)c;   const Value h4_61404 = c.fn->held_()[0]; const Value a2_61402 = c.fn->held_()[1]; const double lean5_61406 = num(c.fn->held_()[2]); const Value b_61403 = c.fn->held_()[3];  Value __61412 = c[0]; Value e_61413 = c[1]; 
double u_61414 = ({ Value t133706 = add(e_61413, Value(0.6)); (num(t133706) / (num(h4_61404) * 2.2)); }); Value x_61415 = add(a2_61402, Value((lean5_61406 * u_61414))); double w_61416 = (0.24 - (0.08 * u_61414));
return listed({listed({Value((num(x_61415) - w_61416)), add(add(b_61403, Value((num(h4_61404) * u_61414))), Value(0.05))}), listed({x_61415, Value((num(add(b_61403, Value((num(h4_61404) * u_61414)))) - 0.05))}), listed({add(x_61415, Value(w_61416)), add(add(b_61403, Value((num(h4_61404) * u_61414))), Value(0.05))})});
}
// way3 59945
Value f9856(double e_61847, double v_61848, Value o_61849, Value M7_61835) { Globals& G = *now_; 
Value a2_61850 = element(M7_61835, e_61847); Value b_61851 = element(M7_61835, (e_61847 + 1.0)); double k_61852 = (1.0 - v_61848);
return listed({Value(({ double t134998 = ({ double t134994 = (num(get(a2_61850, NM(7), SITE(91954))) * k_61852); (t134994 + (num(get(b_61851, NM(7), SITE(91955))) * v_61848)); }); (t134998 + (num(o_61849) * num(({ const Value t134995[] = {Value(({ Value t134996 = get(a2_61850, NM(4), SITE(91956)); (num(t134996) * num(get(a2_61850, NM(235), SITE(91957)))); })), Value(({ Value t134997 = get(b_61851, NM(4), SITE(91958)); (num(t134997) * num(get(b_61851, NM(235), SITE(91959)))); })), Value(v_61848)}; call(G.mix3_221, undefined, t134995, uint32_t(3)); })))); })), ({ Value t135005 = ({ const Value t134999[] = {Value(({ Value t135001 = get(a2_61850, NM(8), SITE(91960)); (num(t135001) - ({ Value t135000 = get(a2_61850, NM(182), SITE(91961)); (num(t135000) * num(get(a2_61850, NM(235), SITE(91962)))); })); })), Value(({ Value t135003 = get(b_61851, NM(8), SITE(91963)); (num(t135003) - ({ Value t135002 = get(b_61851, NM(182), SITE(91964)); (num(t135002) * num(get(b_61851, NM(235), SITE(91965)))); })); })), Value(v_61848)}; call(G.mix3_221, undefined, t134999, uint32_t(3)); }); add(t135005, Value(((((4.0 * v_61848) * k_61852) * 2.2) * num(({ const Value t135004[] = {get(a2_61850, NM(235), SITE(91966)), get(b_61851, NM(235), SITE(91967)), Value(v_61848)}; call(G.mix3_221, undefined, t135004, uint32_t(3)); }))))); })});
}
// function 60505
Value w9926(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62171 = c.fn->held_()[0]; const Value soft9_62174 = c.fn->held_()[1]; const Value low9_62172 = c.fn->held_()[2]; const Value more7_62173 = c.fn->held_()[3];  Value X_62175 = c[0]; Value z_62176 = c[1]; Value base10_62177 = c[2]; Value k_62178 = c[3]; Value sd_62179 = c[4]; Value w_62180 = c[5]; 
Value B12_62181 = ({ const Value t135817[] = {w_62180, X_62175}; call(G.far2_475, undefined, t135817, uint32_t(2)); }); double R3_62182 = (0.5 + (0.5 * num(({ const Value t135818[] = {sd_62179, add(Value(1430.0), k_62178), Value((num(X_62175) / ((num(z_62176) * 0.9) + 400.0)))}; call(G.noise_225, undefined, t135818, uint32_t(3)); })))); Value q2_62183 = ({ const Value t135819[] = {sd_62179, add(Value(1440.0), k_62178), Value((num(X_62175) / ((num(z_62176) * 0.16) + 80.0)))}; call(G.noise_225, undefined, t135819, uint32_t(3)); });
if (less(z_62176, Value(62.0), 0)) {
return Value(({ Value t135821 = add(V3_62171, Value(1.6)); Jmax(num(t135821), ({ double t135820 = (num(base10_62177) - 1.4); (t135820 + (0.3 * num(q2_62183))); })); }));
}
if (less(z_62176, Value(78.0), 0)) {
return Value((less(B12_62181, Value(90.0), 0) ? ({ Value t135822 = add(V3_62171, Value(1.4)); Jmax(num(t135822), (num(base10_62177) - 2.0)); }) : ({ Value t135823 = add(V3_62171, Value(0.9)); Jmax(num(t135823), (num(base10_62177) - 3.4)); })));
}
double d_62184 = Jmax(0.0, ((num(z_62176) - Jmax(70.0, num(B12_62181))) - 20.0)); Value up6_62185 = ({ Value t135828 = ({ Value t135827 = ({ const Value t135824[] = {Value((num(base10_62177) - 1.5)), add(V3_62171, Value(3.0)), ({ const Value t135825[] = {B12_62181, Value(80.0), Value(200.0)}; call(G.ease_223, undefined, t135825, uint32_t(3)); })}; call(G.mix3_221, undefined, t135824, uint32_t(3)); }); add(t135827, Value(({ double t135826 = (1.0 - std::exp(((-d_62184) / num(soft9_62174)))); (t135826 * num(add(low9_62172, Value((num(more7_62173) * R3_62182))))); }))); }); add(t135828, Value(((2.0 + (num(z_62176) * 0.003)) * num(q2_62183)))); });
return ({ const Value t135829[] = {Value((num(V3_62171) - 3.0)), up6_62185, ({ const Value t135830[] = {Value((num(z_62176) - num(B12_62181))), Value(((-12.0) - (num(z_62176) * 0.05))), Value((8.0 + (num(z_62176) * 0.05)))}; call(G.ease_223, undefined, t135830, uint32_t(3)); })}; call(G.mix3_221, undefined, t135829, uint32_t(3)); });
}
// heartsOf2 60777
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value world_62387 = c[0]; Value t_62388 = c[1]; 
if (({ Value t136188 = get(t_62388, NM(2671), SITE(92695)); equal(t136188, ({ 0.0; undefined; })); })) {
(void)({ const Value t136190 = ({ const Value t136189[] = {world_62387, t_62388}; call(G.middle_1831, undefined, t136189, uint32_t(2)); }); set(t_62388, NM(2671), t136190, SITE(92696)); t136190; });
}
return (truthy(get(t_62388, NM(2671), SITE(92698))) ? listed({get(t_62388, NM(2671), SITE(92697))}) : Value(array()));
}
// species 61015
Value w9986(const Call& c) { (void)c;     Value r_62432 = c[0]; 
return (less(r_62432, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62432, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62432, Value(0.9), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// umbrella2 61137
Value w10002(const Call& c) { (void)c;     Value P14_62454 = c[0]; Value a2_62455 = c[1]; Value h4_62456 = c[2]; Value w_62457 = c[3]; Value q2_62458 = c[4]; 
(void)({ const Value t136261 = P14_62454; ({ const Value t136262[] = {listed({listed({listed({a2_62455, Value(0.0)}), listed({a2_62455, h4_62456})})}), get(P14_62454, NM(239), SITE(92789)), Value(1.0)}; invoke(t136261, NM(246), SITE(92790), t136262, uint32_t(3)); }); });
(void)({ const Value t136263 = P14_62454; ({ const Value t136264[] = {listed({listed({Value((num(a2_62455) - num(w_62457))), Value((num(h4_62456) - 0.5))}), listed({Value((num(a2_62455) - (num(w_62457) * 0.5))), Value((num(h4_62456) - 0.05))}), listed({a2_62455, add(h4_62456, Value(0.15))}), listed({add(a2_62455, Value((num(w_62457) * 0.5))), Value((num(h4_62456) - 0.05))}), listed({add(a2_62455, w_62457), Value((num(h4_62456) - 0.5))})}), q2_62458}; invoke(t136263, NM(245), SITE(92791), t136264, uint32_t(2)); }); });
return undefined;
}
// saguaro 62250
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137411[] = {Value(8.0), G.saguaro_1899}; call(G.set3_1894, undefined, t137411, uint32_t(2)); });
}
// ranch 62944
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63222 = c[0]; Value i_63223 = c[1]; Value T4_63224 = c[2]; 
const Value t138074 = T4_63224; needObject(t138074); Value r_63225 = get(t138074, NM(126), SITE(93820)); Value P14_63226 = ({ const Value t138075[] = {K_63222, get(T4_63224, NM(83), SITE(93821)), add(get(T4_63224, NM(8), SITE(93822)), Value(1.0)), get(T4_63224, NM(235), SITE(93823)), get(T4_63224, NM(48), SITE(93824))}; call(G.pen4_1889, undefined, t138075, uint32_t(5)); }); Value wood4_63227 = ({ const Value t138076 = T4_63224; ({ const Value t138077[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138076, NM(240), SITE(93825), t138077, uint32_t(1)); }); }); Value roof4_63228 = ({ const Value t138078 = T4_63224; ({ const Value t138079[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t138078, NM(240), SITE(93826), t138079, uint32_t(1)); }); }); const Value t138080 = K_63222; needObject(t138080); Value c2_63229 = get(t138080, NM(128), SITE(93827)); Value wind_63230 = ({ const Value t138081[] = {get(get(K_63222, NM(120), SITE(93828)), NM(319), SITE(93829)), Value(1.0), Value(8.0)}; call(G.clamp4_220, undefined, t138081, uint32_t(3)); });
(void)({ const double t138082 = 0.9; set(c2_63229, NM(162), Value(t138082), SITE(93830)); t138082; });
(void)({ const Value t138083 = P14_63226; ({ const Value t138084[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t138085 = T4_63224; ({ const Value t138086[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t138085, NM(240), SITE(93831), t138086, uint32_t(1)); }); })}; invoke(t138083, NM(82), SITE(93832), t138084, uint32_t(5)); }); });
(void)({ const Value t138087 = P14_63226; ({ const Value t138088[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_63228}; invoke(t138087, NM(245), SITE(93833), t138088, uint32_t(2)); }); });
(void)({ const Value t138089 = P14_63226; ({ const Value t138090[] = {({ const Value t138091 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t138092[] = {Value(function(w10154, "", 1, {}, 2))}; invoke(t138091, NM(16), SITE(93834), t138092, uint32_t(1)); }); }), wood4_63227, Value(Jmax(1.0, (0.16 * num(get(T4_63224, NM(235), SITE(93835))))))}; invoke(t138089, NM(246), SITE(93836), t138090, uint32_t(3)); }); });
for (Walk t138093(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t138093.next();) { const Value t138094 = listOf(t138093.now()); Value a2_63233 = element(t138094, 0.0); Value b_63234 = element(t138094, 1.0);
(void)({ const Value t138095 = P14_63226; ({ const Value t138096[] = {a2_63233, Value(0.9), b_63234, Value(1.1), ({ const Value t138097[] = {K_63222, ({ const Value t138098[] = {Value(double(i32(num(add(a2_63233, Value(40.0)))) | i32(0.0)))}; call(r_63225, undefined, t138098, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138097, uint32_t(2)); })}; invoke(t138095, NM(82), SITE(93837), t138096, uint32_t(5)); }); });
}
(void)({ const Value t138099 = P14_63226; ({ const Value t138100[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138101 = T4_63224; ({ const Value t138102[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t138101, NM(240), SITE(93838), t138102, uint32_t(1)); }); })}; invoke(t138099, NM(82), SITE(93839), t138100, uint32_t(5)); }); });
(void)({ const Value t138103 = P14_63226; ({ const Value t138104[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t138105 = T4_63224; ({ const Value t138106[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t138105, NM(240), SITE(93840), t138106, uint32_t(1)); }); })}; invoke(t138103, NM(82), SITE(93841), t138104, uint32_t(5)); }); });
(void)({ const Value t138107 = P14_63226; ({ const Value t138108[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t138109 = T4_63224; ({ const Value t138110[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138109, NM(240), SITE(93842), t138110, uint32_t(1)); }); })}; invoke(t138107, NM(82), SITE(93843), t138108, uint32_t(5)); }); });
(void)({ const Value t138111 = P14_63226; ({ const Value t138112[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t138113 = T4_63224; ({ const Value t138114[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138113, NM(240), SITE(93844), t138114, uint32_t(1)); }); })}; invoke(t138111, NM(245), SITE(93845), t138112, uint32_t(2)); }); });
(void)({ const Value t138115 = P14_63226; ({ const Value t138116[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t138117 = T4_63224; ({ const Value t138118[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t138117, NM(240), SITE(93846), t138118, uint32_t(1)); }); })}; invoke(t138115, NM(82), SITE(93847), t138116, uint32_t(5)); }); });
(void)({ const Value t138119 = P14_63226; ({ const Value t138120[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t138121 = T4_63224; ({ const Value t138122[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t138121, NM(240), SITE(93848), t138122, uint32_t(1)); }); }), Value(0.9)}; invoke(t138119, NM(246), SITE(93849), t138120, uint32_t(3)); }); });
Value f3_63231 = Value(array());
for (Walk t138123(listed({Value(0.6), Value(1.2)})); t138123.next();) { Value b_63235 = t138123.now();
(void)({ const Value t138124 = f3_63231; ({ const Value t138125[] = {listed({listed({Value(20.0), b_63235}), listed({Value(44.0), b_63235})})}; invoke(t138124, NM(2), SITE(93850), t138125, uint32_t(1)); }); });
}
{ double a2_63236 = 20.0;
for (; (a2_63236 <= 44.0); (void)(a2_63236 = (a2_63236 + 3.0))) {
(void)({ const Value t138127 = f3_63231; ({ const Value t138128[] = {listed({listed({Value(a2_63236), Value(0.0)}), listed({Value(a2_63236), Value(1.5)})})}; invoke(t138127, NM(2), SITE(93851), t138128, uint32_t(1)); }); });
} }
(void)({ const Value t138129 = P14_63226; ({ const Value t138130[] = {f3_63231, wood4_63227, Value(1.0)}; invoke(t138129, NM(246), SITE(93852), t138130, uint32_t(3)); }); });
(void)({ const Value t138131 = P14_63226; ({ const Value t138132[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t138131, NM(246), SITE(93853), t138132, uint32_t(1)); }); });
{ double e_63237 = 0.0;
for (; (e_63237 < 10.0); (e_63237 = (e_63237 + 1.0))) {
{
Value t_63238 = ({ Value t138137 = ({ const Value t138134 = K_63222; ({ const Value t138135[] = {TX(7417), Value((num(wind_63230) * 0.34))}; invoke(t138134, NM(363), SITE(93854), t138135, uint32_t(2)); }); }); add(t138137, Value((({ double t138136 = e_63237; (t138136 * G.TAU34_1881); }) / 10.0))); });
(void)({ const Value t138138 = P14_63226; ({ const Value t138139[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_63238)) * 1.6))), Value((10.4 + (std::sin(num(t_63238)) * 1.7)))})})}), get(T4_63224, NM(48), SITE(93855)), Value(0.8)}; invoke(t138138, NM(246), SITE(93856), t138139, uint32_t(3)); }); });
}
} }
(void)({ const Value t138140 = P14_63226; ({ const Value t138141[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t138142 = T4_63224; ({ const Value t138143[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t138142, NM(240), SITE(93857), t138143, uint32_t(1)); }); })}; invoke(t138140, NM(245), SITE(93858), t138141, uint32_t(2)); }); });
(void)({ const Value t138144 = P14_63226; ({ const Value t138145[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t138146 = T4_63224; ({ const Value t138147[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t138146, NM(240), SITE(93859), t138147, uint32_t(1)); }); })}; invoke(t138144, NM(82), SITE(93860), t138145, uint32_t(5)); }); });
(void)({ const Value t138148 = P14_63226; ({ const Value t138149[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_63227, Value(Jmax(1.3, (0.3 * num(get(T4_63224, NM(235), SITE(93861))))))}; invoke(t138148, NM(246), SITE(93862), t138149, uint32_t(3)); }); });
if (less(get(T4_63224, NM(235), SITE(93863)), Value(2.0), 1)) {
{
(void)({ const Value t138150 = P14_63226; ({ const Value t138151[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t138152 = T4_63224; ({ const Value t138153[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138152, NM(240), SITE(93864), t138153, uint32_t(1)); }); }), Value(false)}; invoke(t138150, NM(245), SITE(93865), t138151, uint32_t(3)); }); });
(void)({ const Value t138154 = P14_63226; ({ const Value t138155[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t138156 = T4_63224; ({ const Value t138157[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138156, NM(240), SITE(93866), t138157, uint32_t(1)); }); }), Value(1.2)}; invoke(t138154, NM(246), SITE(93867), t138155, uint32_t(3)); }); });
}
}
{ Box* e_63239 = box(Value(0.0));
for (bool t138158 = false;; t138158 = true) { if (t138158) { e_63239 = box(e_63239->v); (e_63239->v = Value((num(e_63239->v) + 1.0)));
 } if (!less(e_63239->v, Value(3.0), 0)) break;
if (less(({ const Value t138159[] = {add(Value(60.0), e_63239->v)}; call(r_63225, undefined, t138159, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t138160[] = {K_63222, Value((1.0 - num(({ const Value t138161[] = {K_63222, ({ const Value t138162[] = {add(Value(64.0), e_63239->v)}; call(r_63225, undefined, t138162, uint32_t(1)); })}; call(G.night__1921, undefined, t138161, uint32_t(2)); })))), Value(function(w10155, "", 0, {K_63222, i_63223, Value(reinterpret_cast<uint64_t>(e_63239), 0), r_63225}, 2))}; call(G.shown_1922, undefined, t138160, uint32_t(3)); });
}
} }
(void)({ const Value t138163[] = {K_63222, i_63223, Value((num(get(i_63223, NM(108), SITE(93868))) - 3.0)), listed({listed({Value(3.0), TX(1284), TX(7418), Value(1.0)})})}; call(G.cars_1920, undefined, t138163, uint32_t(4)); });
return undefined;
}
// function 63118
Value w10166(const Call& c) { (void)c;   const Value c2_63307 = c.fn->held_()[0]; const Value P14_63310 = c.fn->held_()[1];  Value p_63316 = c[0]; Value e_63317 = c[1]; 
return ({ const Value t138519 = c2_63307; const Value t138520 = element(t138519, (truthy(e_63317) ? TX(102) : TX(103))); ({ const Value t138521[] = {({ const Value t138522 = P14_63310; ({ const Value t138523[] = {element(p_63316, 0.0)}; invoke(t138522, NM(83), SITE(94087), t138523, uint32_t(1)); }); }), ({ const Value t138524 = P14_63310; ({ const Value t138525[] = {element(p_63316, 1.0)}; invoke(t138524, NM(241), SITE(94088), t138525, uint32_t(1)); }); })}; call(t138520, t138519, t138521, uint32_t(2)); }); });
}
// bighorns 63323
Value w10195(const Call& c) { (void)c;     Value K_63468 = c[0]; Value q2_63469 = c[1]; Value T4_63470 = c[2]; 
(void)({ const Value t139000 = K_63468; ({ const Value t139001[] = {q2_63469, TX(7469), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139002 = T4_63470; ({ const Value t139003[] = {Value(1.0)}; invoke(t139002, NM(126), SITE(94444), t139003, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7470), TX(7471)}), listed({TX(7472), TX(7446)})})})}; invoke(t139000, NM(1446), SITE(94445), t139001, uint32_t(3)); }); });
return undefined;
}
// shield 63435
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63569 = c[0]; Value q2_63570 = c[1]; Value T4_63571 = c[2]; 
Value P14_63572 = ({ const Value t139261[] = {K_63569, q2_63570, T4_63571}; call(G.straight_1926, undefined, t139261, uint32_t(3)); });
(void)({ const Value t139262[] = {K_63569, P14_63572, Value(0.0), Value(2.2)}; call(G.post_1932, undefined, t139262, uint32_t(4)); });
Value l_63573 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139263 = P14_63572; ({ const Value t139264[] = {l_63573, ({ const Value t139265 = T4_63571; ({ const Value t139266[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139265, NM(161), SITE(94624), t139266, uint32_t(1)); }); })}; invoke(t139263, NM(245), SITE(94625), t139264, uint32_t(2)); }); });
(void)({ const Value t139267 = P14_63572; ({ const Value t139268[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139269 = K_63569; ({ const Value t139270[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139269, NM(233), SITE(94626), t139270, uint32_t(2)); }); }), Value(1.0)}; invoke(t139267, NM(246), SITE(94627), t139268, uint32_t(3)); }); });
(void)({ const Value t139271 = P14_63572; ({ const Value t139272[] = {TX(7493), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139273 = K_63569; ({ const Value t139274[] = {G.BLACK8_1884, Value(0.92)}; invoke(t139273, NM(233), SITE(94628), t139274, uint32_t(2)); }); })}; invoke(t139271, NM(37), SITE(94629), t139272, uint32_t(5)); }); });
return undefined;
}
// Y 63790
Value w10242(const Call& c) { (void)c;   const Value P14_63713 = c.fn->held_()[0];  Value b_63723 = c[0]; 
return ({ const Value t139698 = P14_63713; ({ const Value t139699[] = {add(b_63723, Value(0.2))}; invoke(t139698, NM(241), SITE(94926), t139699, uint32_t(1)); }); });
}
// sierra 63824
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63741 = c[0]; Value X_63742 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139777[] = {sd_63741, Value(1428.0), Value((num(X_63742) / 3200.0))}; call(G.noise_225, undefined, t139777, uint32_t(3)); })))));
}
// function 65780
Value w10390(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64282 = c[0]; 
return ({ Arr* t140536 = array(1); spread(t140536, p_64282); const Value t140536r = call(R3_64276, undefined, t140536->a, uint32_t(t140536->n)); keep(t140536); t140536r; });
}
// function 66065
Value w10420(const Call& c) { (void)c;     Value v_64480 = c[0]; 
return Value((num(v_64480) * 0.93));
}
// archdam 66335
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value K_64625 = c[0]; Value i_64626 = c[1]; Value T4_64627 = c[2]; 
Value o_64628 = ({ const Value t141543[] = {K_64625, i_64626, T4_64627, Value(40.0)}; call(G.across_1766, undefined, t141543, uint32_t(4)); });
if (!truthy(o_64628)) {
return undefined;
}
Value up6_64629 = (truthy(get(i_64626, NM(1622), SITE(95971))) ? Value(0.0) : ({ const Value t141544[] = {K_64625, get(i_64626, NM(77), SITE(95967)), get(o_64628, NM(108), SITE(95968)), get(get(o_64628, NM(90), SITE(95969)), NM(422), SITE(95970))}; call(G.hidden_2047, undefined, t141544, uint32_t(4)); }));
if (less(up6_64629, Value(60.0), 1)) {
return undefined;
}
Value P14_64630 = ({ const Value t141545[] = {K_64625, ({ Obj* t141546 = object(2); copyInto(t141546, get(o_64628, NM(830), SITE(95972))); t141546->put(NM(8), Value(({ Value t141547 = get(get(o_64628, NM(830), SITE(95973)), NM(8), SITE(95974)); (num(t141547) - (num(up6_64629) * num(get(get(o_64628, NM(830), SITE(95975)), NM(235), SITE(95976))))); }))); Value{t141546}; }), made(SHAPE(1274), {Value(Jmax(1.0, (0.95 / num(get(get(o_64628, NM(830), SITE(95977)), NM(235), SITE(95978)))))), Value((less(({ const Value t141548 = T4_64627; ({ const Value t141549[] = {Value(1.0)}; invoke(t141548, NM(126), SITE(95979), t141549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141545, uint32_t(3)); }); Value rock3_64631 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_64632 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t141550 = P14_64630; ({ const Value t141551[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64630, NM(235), SITE(95980))))))}; invoke(t141550, NM(246), SITE(95981), t141551, uint32_t(3)); }); });
Value arch4_64633 = Value(array()); Value st4_64634 = Value(array());
{ double e_64635 = 0.0;
for (; (e_64635 <= 20.0); (e_64635 = (e_64635 + 1.0))) {
{
double u_64636 = (((e_64635 / 20.0) * 2.0) - 1.0); double y_64637 = (14.0 + (58.0 * (1.0 - (u_64636 * u_64636))));
(void)({ const Value t141553 = arch4_64633; ({ const Value t141554[] = {listed({Value((u_64636 * 118.0)), Value(y_64637)})}; invoke(t141553, NM(2), SITE(95982), t141554, uint32_t(1)); }); });
if ((Jmod(e_64635, 2.0) == 0.0)) {
(void)({ const Value t141555 = st4_64634; ({ const Value t141556[] = {listed({listed({Value((u_64636 * 118.0)), Value(y_64637)}), listed({Value((u_64636 * 118.0)), Value(78.0)})})}; invoke(t141555, NM(2), SITE(95983), t141556, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141557 = P14_64630; ({ const Value t141558[] = {listed({arch4_64633}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_64630, NM(235), SITE(95984))))))}; invoke(t141557, NM(246), SITE(95985), t141558, uint32_t(3)); }); });
(void)({ const Value t141559 = P14_64630; ({ const Value t141560[] = {st4_64634, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t141559, NM(246), SITE(95986), t141560, uint32_t(3)); }); });
for (Walk t141561(listed({Value((-1.0)), Value(1.0)})); t141561.next();) { Value d_64638 = t141561.now();
{
Value l_64639 = listed({listed({Value((num(d_64638) * 260.0)), Value((-20.0))})});
{ double e_64640 = 0.0;
for (; (e_64640 <= 10.0); (e_64640 = (e_64640 + 1.0))) {
(void)({ const Value t141563 = l_64639; ({ const Value t141564[] = {listed({Value((num(d_64638) * (250.0 - (e_64640 * 17.0)))), Value(({ double t141566 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_64640 / 10.0) * 0.62) + 0.02))))); (t141566 * (0.8 + (0.3 * num(({ const Value t141565[] = {get(i_64626, NM(106), SITE(95987)), Value(e_64640), add(d_64638, Value(1.0))}; call(G.hash_224, undefined, t141565, uint32_t(3)); }))))); }))})}; invoke(t141563, NM(2), SITE(95988), t141564, uint32_t(1)); }); });
} }
(void)({ const Value t141567 = l_64639; ({ const Value t141568[] = {listed({Value((num(d_64638) * 72.0)), Value(40.0)}), listed({Value((num(d_64638) * 66.0)), Value(18.0)}), listed({Value((num(d_64638) * 62.0)), Value((-20.0))})}; invoke(t141567, NM(2), SITE(95989), t141568, uint32_t(3)); }); });
(void)({ const Value t141569[] = {K_64625, P14_64630, l_64639, rock3_64631, Value(9.0), Value(0.13)}; call(G.beds_2051, undefined, t141569, uint32_t(6)); });
(void)({ const Value t141570 = P14_64630; ({ const Value t141571[] = {listed({listed({Value((num(d_64638) * 66.0)), Value((-2.0))}), listed({Value((num(d_64638) * 66.0)), Value(9.0)}), listed({Value((num(d_64638) * 250.0)), Value(9.0)}), listed({Value((num(d_64638) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t141570, NM(245), SITE(95990), t141571, uint32_t(3)); }); });
}
}
(void)({ const Value t141572 = P14_64630; ({ const Value t141573[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_64632}; invoke(t141572, NM(245), SITE(95991), t141573, uint32_t(2)); }); });
(void)({ const Value t141574 = P14_64630; ({ const Value t141575[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141574, NM(82), SITE(95992), t141575, uint32_t(5)); }); });
for (Walk t141576(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t141576.next();) { Value a2_64641 = t141576.now();
{
(void)({ const Value t141577 = P14_64630; ({ const Value t141578[] = {Value((num(a2_64641) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_64632, Value(7.6)}; invoke(t141577, NM(255), SITE(95993), t141578, uint32_t(6)); }); });
(void)({ const Value t141579 = P14_64630; ({ const Value t141580[] = {Value((num(a2_64641) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141579, NM(82), SITE(95994), t141580, uint32_t(5)); }); });
(void)({ const Value t141581 = P14_64630; ({ const Value t141582[] = {listed({listed({Value((num(a2_64641) - 3.0)), Value(25.0)}), listed({Value((num(a2_64641) - 1.4)), Value(28.6)}), listed({add(a2_64641, Value(1.4)), Value(28.6)}), listed({add(a2_64641, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t141581, NM(245), SITE(95995), t141582, uint32_t(2)); }); });
(void)({ const Value t141583 = P14_64630; ({ const Value t141584[] = {Value((num(a2_64641) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_64626, NM(106), SITE(95996)), a2_64641), made(SHAPE(427), {Value(1.0)})}; invoke(t141583, NM(254), SITE(95997), t141584, uint32_t(10)); }); });
(void)({ const Value t141585 = P14_64630; ({ const Value t141586[] = {listed({listed({Value((num(a2_64641) - 4.0)), Value(0.0)}), listed({Value((num(a2_64641) - 4.0)), Value(24.0)}), listed({add(a2_64641, Value(4.0)), Value(24.0)}), listed({add(a2_64641, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t141585, NM(252), SITE(95998), t141586, uint32_t(3)); }); });
}
}
{ double e_64642 = 0.0;
for (; (e_64642 < 9.0); (e_64642 = (e_64642 + 1.0))) {
(void)({ const Value t141588 = P14_64630; ({ const Value t141589[] = {Value(((-64.0) + (e_64642 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t141588, NM(257), SITE(95999), t141589, uint32_t(4)); }); });
} }
(void)({ const Value t141590[] = {K_64625, P14_64630, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_403, undefined, t141590, uint32_t(6)); });
return undefined;
}
// muledeer 67843
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65565 = c[0]; Value q2_65566 = c[1]; Value T4_65567 = c[2]; 
(void)({ const Value t144024[] = {K_65565, q2_65566, (less(({ const Value t144025 = T4_65567; ({ const Value t144026[] = {Value(2.0)}; invoke(t144025, NM(126), SITE(97513), t144026, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144027 = T4_65567; ({ const Value t144028[] = {Value(1.0)}; invoke(t144027, NM(126), SITE(97514), t144028, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1686), {TX(1827), listed({TX(7796), TX(7827)}), Value(0.86)})}; call(G.flock_2075, undefined, t144024, uint32_t(6)); });
return undefined;
}
// baboons 70315
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value K_66853 = c[0]; Value q2_66854 = c[1]; Value T4_66855 = c[2]; 
Value n3_66856 = ({ const Value t146761[] = {T4_66855, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146761, uint32_t(4)); }); Value P14_66857 = ({ const Value t146762[] = {K_66853, q2_66854, T4_66855}; call(G.straight2_2158, undefined, t146762, uint32_t(3)); });
if (less(({ const Value t146763 = T4_66855; ({ const Value t146764[] = {Value(6.0)}; invoke(t146763, NM(126), SITE(99062), t146764, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146765 = P14_66857; ({ const Value t146766[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146767 = T4_66855; ({ const Value t146768[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146767, NM(161), SITE(99063), t146768, uint32_t(1)); }); })}; invoke(t146765, NM(245), SITE(99064), t146766, uint32_t(2)); }); });
}
{ Box* j_66858 = box(Value(0.0));
for (bool t146769 = false;; t146769 = true) { if (t146769) { j_66858 = box(j_66858->v); (j_66858->v = Value((num(j_66858->v) + 1.0)));
 } if (!less(j_66858->v, n3_66856, 0)) break;
{
bool sit2_66860 = less(f10859(1.0, T4_66855, j_66858), Value(0.6), 0); Value X_66861 = ({ Value t146772 = ({ Value t146771 = get(q2_66854, NM(77), SITE(99065)); add(t146771, Value((({ Value t146770 = j_66858->v; (num(t146770) - (num(n3_66856) / 2.0)); }) * 1.7))); }); add(t146772, f10859(2.0, T4_66855, j_66858)); }); Value z_66862 = ({ Value t146773 = get(q2_66854, NM(108), SITE(99066)); add(t146773, Value((1.6 * (num(f10859(3.0, T4_66855, j_66858)) - 0.4)))); });
if (sit2_66860) {
(void)({ const Value t146774 = K_66853; ({ const Value t146775[] = {TX(1150), X_66861, z_66862, made(SHAPE(1724), {Value((less(f10859(4.0, T4_66855, j_66858), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10859(5.0, T4_66855, j_66858), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146776 = (num(get(K_66853, NM(123), SITE(99067))) * 0.8); (t146776 + (num(j_66858->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146774, NM(946), SITE(99068), t146775, uint32_t(4)); }); });
} else {
{
double u_66864 = Jmod(num(({ double t146777 = (num(get(K_66853, NM(123), SITE(99069))) / 24.0); add(Value(t146777), f10859(4.0, T4_66855, j_66858)); })), 2.0); double go4_66865 = (((u_66864 < 1.0) ? u_66864 : (2.0 - u_66864)) * 16.0);
(void)({ const Value t146778 = K_66853; ({ const Value t146779[] = {TX(1149), Value((num(add(X_66861, Value(go4_66865))) - 8.0)), z_66862, made(SHAPE(1725), {Value(((u_66864 < 1.0) ? 1.0 : (-1.0))), Value(go4_66865), Value((less(f10859(5.0, T4_66855, j_66858), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146778, NM(946), SITE(99070), t146779, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fruitstall 70485
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67021 = c[0]; Value q2_67022 = c[1]; Value T4_67023 = c[2]; 
Value P14_67024 = ({ const Value t147130[] = {K_67021, q2_67022, T4_67023}; call(G.straight2_2158, undefined, t147130, uint32_t(3)); }); Value wood4_67025 = ({ const Value t147131 = T4_67023; ({ const Value t147132[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147131, NM(161), SITE(99286), t147132, uint32_t(1)); }); }); Value cl_67026 = ({ const Value t147133 = T4_67023; ({ const Value t147134[] = {({ Value t147137 = G.STRONG_2149; element(t147137, double(i32((num(({ const Value t147135 = T4_67023; ({ const Value t147136[] = {Value(2.0)}; invoke(t147135, NM(126), SITE(99287), t147136, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147133, NM(161), SITE(99288), t147134, uint32_t(1)); }); });
if (less(({ const Value t147138 = T4_67023; ({ const Value t147139[] = {Value(3.0)}; invoke(t147138, NM(126), SITE(99289), t147139, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147140[] = {K_67021, P14_67024, Value(0.0), Value(3.6), Value(2.15), cl_67026}; call(G.shade4_2168, undefined, t147140, uint32_t(6)); });
} else {
(void)({ const Value t147141[] = {K_67021, P14_67024, Value(0.2), cl_67026}; call(G.parasol_2169, undefined, t147141, uint32_t(4)); });
}
(void)({ const Value t147142[] = {K_67021, P14_67024, T4_67023, Value(0.0), Value(3.0), wood4_67025}; call(G.table6_2167, undefined, t147142, uint32_t(6)); });
(void)({ const Value t147143[] = {T4_67023, P14_67024, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2171, undefined, t147143, uint32_t(6)); });
{ double e_67027 = 0.0;
for (; (e_67027 < 3.0); (e_67027 = (e_67027 + 1.0))) {
{
(void)({ const Value t147145 = P14_67024; ({ const Value t147146[] = {Value(((-1.4) + (e_67027 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147147 = T4_67023; ({ const Value t147148[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147147, NM(161), SITE(99290), t147148, uint32_t(1)); }); })}; invoke(t147145, NM(82), SITE(99291), t147146, uint32_t(5)); }); });
(void)({ const Value t147149[] = {T4_67023, P14_67024, Value(((-1.38) + (e_67027 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2171, undefined, t147149, uint32_t(7)); });
}
} }
(void)({ Value t147150 = add(get(q2_67022, NM(77), SITE(99292)), Value(0.5)); Value t147151 = add(get(q2_67022, NM(108), SITE(99293)), Value(0.6)); Value t147152 = get(q2_67022, NM(110), SITE(99294)); f2610(K_67021, t147150, t147151, t147152, made(SHAPE(551), {((Jmod(num(get(K_67021, NM(123), SITE(99295))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147153 = T4_67023; ({ const Value t147154[] = {Value(5.0)}; invoke(t147153, NM(126), SITE(99296), t147154, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147155 = K_67021; ({ const Value t147156[] = {Value((num(get(q2_67022, NM(77), SITE(99297))) - 2.6)), get(q2_67022, NM(108), SITE(99298)), ({ Obj* t147157 = object(2); copyInto(t147157, ({ const Value t147158 = K_67021; ({ const Value t147159[] = {add(get(q2_67022, NM(110), SITE(99299)), Value(4.0))}; invoke(t147158, NM(353), SITE(99300), t147159, uint32_t(1)); }); })); t147157->put(NM(114), Value(1.0)); Value{t147157}; })}; invoke(t147155, NM(125), SITE(99301), t147156, uint32_t(3)); }); });
}
}
if (less(({ const Value t147160 = T4_67023; ({ const Value t147161[] = {Value(6.0)}; invoke(t147160, NM(126), SITE(99302), t147161, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147162[] = {K_67021, q2_67022, made(SHAPE(1738), {TX(1287), add(get(q2_67022, NM(77), SITE(99303)), Value(6.4)), Value(5.0), TX(7964)})}; call(G.van_2172, undefined, t147162, uint32_t(3)); });
}
return undefined;
}
// herd 71005
Value f10957(Value l_67375, Value T4_67370, Value K_67368, Value i_67369) { 
return ({ const Value t148221 = l_67375; ({ const Value t148222[] = {Value(function(w10958, "", 2, {T4_67370, K_67368, i_67369}, 2))}; invoke(t148221, NM(21), SITE(99995), t148222, uint32_t(1)); }); });
}
// function 71071
Value w10969(const Call& c) { (void)c;   const Value K_67414 = c.fn->held_()[0]; const Value i_67415 = c.fn->held_()[1];   
{ double j_67418 = 0.0;
for (; (j_67418 < 3.0); (j_67418 = (j_67418 + 1.0))) {
(void)({ const Value t148379 = K_67414; ({ const Value t148380[] = {TX(7954), Value(({ double t148381 = (num(get(i_67415, NM(77), SITE(100101))) - 3.0); (t148381 + (j_67418 * 2.8)); })), Value((num(get(i_67415, NM(108), SITE(100102))) - 1.0)), made(SHAPE(1730), {Value((truthy(double(i32(j_67418) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148382 = get(K_67414, NM(123), SITE(100103)); add(t148382, Value(j_67418)); })})}; invoke(t148379, NM(946), SITE(100104), t148380, uint32_t(4)); }); });
} }
return undefined;
}
// glow2 72861
Value w11146(const Call& c) { (void)c;     Value K_68184 = c[0]; Value x_68185 = c[1]; Value y_68186 = c[2]; Value r_68187 = c[3]; Value col_68188 = c[4]; Value a2_68189 = c[5]; 
if ((less(a2_68189, Value(0.02), 0) || less(r_68187, Value(1.0), 0))) {
return undefined;
}
const Value t150739 = K_68184; needObject(t150739); Value c2_68190 = get(t150739, NM(128), SITE(101649)); Value g_68191 = ({ const Value t150740 = c2_68190; ({ const Value t150741[] = {x_68185, y_68186, Value(0.0), x_68185, y_68186, r_68187}; invoke(t150740, NM(42), SITE(101650), t150741, uint32_t(6)); }); });
(void)({ const Value t150742 = g_68191; ({ const Value t150743[] = {Value(0.0), ({ const Value t150744 = K_68184; ({ const Value t150745[] = {col_68188, a2_68189}; invoke(t150744, NM(233), SITE(101651), t150745, uint32_t(2)); }); })}; invoke(t150742, NM(43), SITE(101652), t150743, uint32_t(2)); }); });
(void)({ const Value t150746 = g_68191; ({ const Value t150747[] = {Value(0.4), ({ const Value t150748 = K_68184; ({ const Value t150749[] = {col_68188, Value((num(a2_68189) * 0.34))}; invoke(t150748, NM(233), SITE(101653), t150749, uint32_t(2)); }); })}; invoke(t150746, NM(43), SITE(101654), t150747, uint32_t(2)); }); });
(void)({ const Value t150750 = g_68191; ({ const Value t150751[] = {Value(1.0), ({ const Value t150752 = K_68184; ({ const Value t150753[] = {col_68188, Value(0.0)}; invoke(t150752, NM(233), SITE(101655), t150753, uint32_t(2)); }); })}; invoke(t150750, NM(43), SITE(101656), t150751, uint32_t(2)); }); });
(void)({ const Value t150754 = g_68191; set(c2_68190, NM(25), t150754, SITE(101657)); t150754; });
(void)({ const Value t150755 = c2_68190; ({ const Value t150756[] = {Value((num(x_68185) - num(r_68187))), Value((num(y_68186) - num(r_68187))), Value((num(r_68187) * 2.0)), Value((num(r_68187) * 2.0))}; invoke(t150755, NM(44), SITE(101658), t150756, uint32_t(4)); }); });
return undefined;
}
// bamboo 72989
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68309 = c[0]; 
Value m3_68310 = Value(array());
{ double i_68312 = 0.0;
for (; (i_68312 < 9.0); (i_68312 = (i_68312 + 1.0))) {
{
double u_68313 = (((i_68312 / 8.0) * 2.0) - 1.0); double a2_68314 = ((u_68313 * 0.34) + (0.1 * (num(({ const Value t150935[] = {s2_68309, Value(i_68312)}; call(G.hash_224, undefined, t150935, uint32_t(2)); })) - 0.5))); double L3_68315 = (0.78 + (0.22 * num(({ const Value t150936[] = {s2_68309, Value(i_68312), Value(2.0)}; call(G.hash_224, undefined, t150936, uint32_t(3)); })))); double x12_68316 = ((std::sin(a2_68314) * L3_68315) * 0.7); double y12_68317 = ((std::cos(a2_68314) * L3_68315) * 0.78); double x2_68318 = ((x12_68316 + (u_68313 * 0.17)) + (0.06 * (num(({ const Value t150937[] = {s2_68309, Value(i_68312), Value(5.0)}; call(G.hash_224, undefined, t150937, uint32_t(3)); })) - 0.5))); double y2_68319 = (y12_68317 + 0.1);
(void)({ const Value t150938 = m3_68310; ({ const Value t150939[] = {({ const Value t150940[] = {Value((u_68313 * 0.06)), Value(0.0), Value(x12_68316), Value(y12_68317), Value(0.008), Value(0.006)}; call(G.stick3_2249, undefined, t150940, uint32_t(6)); }), ({ const Value t150941[] = {Value(x12_68316), Value(y12_68317), Value(x2_68318), Value(y2_68319), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t150941, uint32_t(6)); })}; invoke(t150938, NM(2), SITE(101736), t150939, uint32_t(2)); }); });
{ double e_68320 = 0.0;
for (; (e_68320 < 4.0); (e_68320 = (e_68320 + 1.0))) {
{
double v_68321 = (0.45 + (0.18 * e_68320)); Value px3_68322 = ({ const Value t150943[] = {Value((u_68313 * 0.06)), Value(x12_68316), Value(v_68321)}; call(G.mix3_221, undefined, t150943, uint32_t(3)); }); double py2_68323 = (y12_68317 * v_68321);
(void)({ const Value t150944 = m3_68310; ({ const Value t150945[] = {({ const Value t150946[] = {Value(({ double t150948 = ({ double t150947 = (num(s2_68309) * 9.0); (t150947 + (i_68312 * 5.0)); }); (t150948 + e_68320); })), add(px3_68322, Value((0.06 * (num(({ const Value t150949[] = {s2_68309, Value(i_68312), Value((e_68320 + 9.0))}; call(G.hash_224, undefined, t150949, uint32_t(3)); })) - 0.5)))), Value((py2_68323 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t150946, uint32_t(7)); })}; invoke(t150944, NM(2), SITE(101737), t150945, uint32_t(1)); }); });
}
} }
(void)({ const Value t150950 = m3_68310; ({ const Value t150951[] = {({ const Value t150952[] = {Value(({ double t150953 = (num(s2_68309) * 7.0); (t150953 + i_68312); })), Value((x2_68318 * 0.95)), Value((y2_68319 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t150952, uint32_t(7)); })}; invoke(t150950, NM(2), SITE(101738), t150951, uint32_t(1)); }); });
}
} }
Value g_68311 = ({ const Value t150954[] = {m3_68310}; call(G.many3_2248, undefined, t150954, uint32_t(1)); });
(void)({ const double t150955 = 14.0; set(g_68311, NM(1419), Value(t150955), SITE(101739)); t150955; });
(void)({ const Value t150956 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68311, NM(337), t150956, SITE(101740)); t150956; });
return g_68311;
}
// function 76179
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69596 = c.fn->held_()[0]; const Value K_69592 = c.fn->held_()[1]; const Value T4_69594 = c.fn->held_()[2];  const Value t154681 = listOf(c[0]); Value a2_69625 = element(t154681, 0.0); Value b_69626 = element(t154681, 1.0); Value e_69627 = c[1]; 
return ({ const Value t154687 = e_69627; !truthy(t154687) ? t154687 : ({ const Value t154682 = P14_69596; ({ const Value t154683[] = {listed({listed({Value((num(a2_69625) - 0.3)), b_69626}), listed({add(a2_69625, Value(0.3)), b_69626}), listed({add(a2_69625, Value((0.04 * std::sin(num(add(Value((num(get(K_69592, NM(123), SITE(104195))) * 3.0)), e_69627)))))), Value((num(b_69626) - 0.6))})}), ({ const Value t154684 = T4_69594; ({ const Value t154685[] = {({ Value t154686 = G.FRUIT3_2291; element(t154686, Jmod(num(e_69627), 5.0)); })}; invoke(t154684, NM(240), SITE(104196), t154685, uint32_t(1)); }); }), Value(false)}; invoke(t154682, NM(245), SITE(104197), t154683, uint32_t(3)); }); }); });
}
// teafactory 76420
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69802 = c[0]; Value i_69803 = c[1]; Value T4_69804 = c[2]; 
const Value t155290 = T4_69804; needObject(t155290); Value r_69805 = get(t155290, NM(126), SITE(104515)); Value P14_69806 = ({ const Value t155291[] = {K_69802, T4_69804}; call(G.P0_2309, undefined, t155291, uint32_t(2)); }); Value wall4_69807 = ({ const Value t155292 = T4_69804; ({ const Value t155293[] = {({ Value t155295 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155295, double(i32((num(({ const Value t155294[] = {Value(1.0)}; call(r_69805, undefined, t155294, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155292, NM(240), SITE(104516), t155293, uint32_t(1)); }); }); Value rim4_69808 = ({ const Value t155296 = T4_69804; ({ const Value t155297[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155296, NM(240), SITE(104517), t155297, uint32_t(1)); }); }); const Value t155298 = K_69802; needObject(t155298); Value L3_69809 = get(t155298, NM(171), SITE(104518));
(void)({ const Value t155299 = P14_69806; ({ const Value t155300[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69807}; invoke(t155299, NM(82), SITE(104519), t155300, uint32_t(5)); }); });
{ double y_69810 = 0.0;
for (; (y_69810 < 4.0); (y_69810 = (y_69810 + 1.0))) {
{
(void)({ const Value t155302 = P14_69806; ({ const Value t155303[] = {Value((-27.0)), Value(((3.2 * y_69810) + 3.1)), Value(54.0), Value(0.22), rim4_69808, Value(false)}; invoke(t155302, NM(82), SITE(104520), t155303, uint32_t(6)); }); });
{ double e_69811 = 0.0;
for (; (e_69811 < 17.0); (e_69811 = (e_69811 + 1.0))) {
(void)({ const Value t155305 = P14_69806; ({ const Value t155306[] = {Value(((-26.0) + (e_69811 * 3.1))), Value(((y_69810 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155307[] = {K_69802, ({ const Value t155308[] = {get(i_69803, NM(106), SITE(104521)), Value(y_69810), Value(double(i32(e_69811) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t155308, uint32_t(3)); })}; call(G.pane3_2237, undefined, t155307, uint32_t(2)); }), Value(less(get(T4_69804, NM(235), SITE(104522)), Value(2.2), 1))}; invoke(t155305, NM(82), SITE(104523), t155306, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155309 = P14_69806; ({ const Value t155310[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155311 = T4_69804; ({ const Value t155312[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155311, NM(240), SITE(104524), t155312, uint32_t(1)); }); })}; invoke(t155309, NM(245), SITE(104525), t155310, uint32_t(2)); }); });
(void)({ const Value t155313 = P14_69806; ({ const Value t155314[] = {({ const Value t155315 = global(NM(154), SITE(104526)); ({ const Value t155316[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11357, "", 2, {}, 2))}; invoke(t155315, NM(100), SITE(104527), t155316, uint32_t(2)); }); }), ({ const Value t155317[] = {K_69802, Value(0.14)}; call(G.shade5_2310, undefined, t155317, uint32_t(2)); }), Value(0.7)}; invoke(t155313, NM(246), SITE(104528), t155314, uint32_t(3)); }); });
(void)({ const Value t155318 = P14_69806; ({ const Value t155319[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155320 = T4_69804; ({ const Value t155321[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155320, NM(240), SITE(104529), t155321, uint32_t(1)); }); })}; invoke(t155318, NM(82), SITE(104530), t155319, uint32_t(5)); }); });
(void)({ const Value t155322 = P14_69806; ({ const Value t155323[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155324 = T4_69804; ({ const Value t155325[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155324, NM(240), SITE(104531), t155325, uint32_t(1)); }); })}; invoke(t155322, NM(245), SITE(104532), t155323, uint32_t(2)); }); });
(void)({ const Value t155326 = P14_69806; ({ const Value t155327[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155328 = T4_69804; ({ const Value t155329[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155328, NM(240), SITE(104533), t155329, uint32_t(1)); }); })}; invoke(t155326, NM(82), SITE(104534), t155327, uint32_t(5)); }); });
{ double e_69814 = 0.0;
for (; (e_69814 < 5.0); (e_69814 = (e_69814 + 1.0))) {
{
Value u_69815 = ({ Value t155331 = get(K_69802, NM(123), SITE(104535)); f58(t155331, 0.08, e_69814, Value(5.0), undefined); });
(void)({ Value t155339 = get(K_69802, NM(128), SITE(104536)); Value t155340 = ({ const Value t155332 = P14_69806; ({ const Value t155333[] = {Value((31.6 + ((6.0 * num(u_69815)) * num(u_69815))))}; invoke(t155332, NM(83), SITE(104537), t155333, uint32_t(1)); }); }); Value t155341 = ({ const Value t155334 = P14_69806; ({ const Value t155335[] = {Value((14.6 + (8.0 * num(u_69815))))}; invoke(t155334, NM(241), SITE(104538), t155335, uint32_t(1)); }); }); double t155342 = ({ double t155336 = (0.6 + (2.2 * num(u_69815))); (t155336 * num(get(T4_69804, NM(235), SITE(104539)))); }); Value t155343 = ({ const Value t155337 = K_69802; ({ const Value t155338[] = {get(L3_69809, NM(274), SITE(104540)), G.WHITE13_2305, Value(0.3)}; invoke(t155337, NM(234), SITE(104541), t155338, uint32_t(3)); }); }); double t155344 = (0.36 * (1.0 - num(u_69815))); f66(t155339, t155340, t155341, t155342, t155343, Value(t155344), Value(e_69814)); });
}
} }
(void)({ const Value t155345 = P14_69806; ({ const Value t155346[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69808}; invoke(t155345, NM(82), SITE(104542), t155346, uint32_t(5)); }); });
(void)({ const Value t155347 = P14_69806; ({ const Value t155348[] = {TX(8090), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155349 = K_69802; ({ const Value t155350[] = {G.WHITE13_2305, Value(0.94)}; invoke(t155349, NM(233), SITE(104543), t155350, uint32_t(2)); }); })}; invoke(t155347, NM(37), SITE(104544), t155348, uint32_t(5)); }); });
(void)({ const Value t155351 = K_69802; ({ const Value t155352[] = {made(SHAPE(1772), {TX(1997), get(i_69803, NM(106), SITE(104545)), Value((num(get(i_69803, NM(77), SITE(104546))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8051), TX(8053), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69803, NM(108), SITE(104547))) - 1.0)), Value(function(w11358, "", 1, {K_69802, i_69803}, 2))}; invoke(t155351, NM(1475), SITE(104548), t155352, uint32_t(3)); }); });
if (less(get(L3_69809, NM(203), SITE(104549)), Value(0.01), 1)) {
(void)({ const Value t155353[] = {K_69802, P14_69806, ({ const Value t155354 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155355[] = {Value(function(w11359, "", 1, {}, 2))}; invoke(t155354, NM(16), SITE(104550), t155355, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155353, uint32_t(6)); });
}
return undefined;
}
// function 76662
Value w11380(const Call& c) { (void)c;   Box* a2_69997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_69999 = num(c.fn->held_()[1]); const double up6_70000 = num(c.fn->held_()[2]);  Value __70004 = c[0]; Value e_70005 = c[1]; 
return listed({listed({({ Value t155884 = add(a2_69997->v, Value(0.3)); add(t155884, Value(((num(e_70005) * (w_69999 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155885 = add(a2_69997->v, Value(0.3)); add(t155885, Value(((num(e_70005) * (w_69999 - 0.6)) / 5.0))); }), Value(up6_70000)})});
}
// u 77740
double f11448(double y_70511) { 
return (2.7 - (0.06 * y_70511));
}
// function 80400
Value w11675(const Call& c) { (void)c;   const double x_71576 = num(c.fn->held_()[0]); const double y_71578 = num(c.fn->held_()[1]);  Value __71581 = c[0]; Value k_71582 = c[1]; 
return listed({listed({Value((x_71576 + (num(k_71582) * 0.52))), Value(y_71578)}), listed({Value((x_71576 + (num(k_71582) * 0.52))), Value((y_71578 + 2.2))})});
}
// soft4 81479
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71856 = c[0]; 
return ({ const Value t160480 = global(NM(50), SITE(107556)); ({ const Value t160481[] = {({ const Value t160482[] = {Value(5.0), f3_71856}; call(G.set6_2246, undefined, t160482, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t160480, NM(427), SITE(107557), t160481, uint32_t(2)); }); });
}
// royal 81480
Value w11751(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160485[] = {Value(4.0), ({ const Value t160486[] = {G.royal_2484}; call(G.mid3_2263, undefined, t160486, uint32_t(1)); })}; call(G.set6_2246, undefined, t160485, uint32_t(2)); });
}
// function 81518
Value w11763(const Call& c) { (void)c;     Value x_71867 = c[0]; 
return glue({TX(1643), Value((num(x_71867) - 0.18)), TX(8215), x_71867, TX(8216), add(x_71867, Value(0.18)), TX(8217), add(x_71867, Value(0.13)), TX(8218), add(x_71867, Value(0.13)), TX(8219)});
}
// biglobster 82239
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_72188 = c[0]; Value i_72189 = c[1]; Value T4_72190 = c[2]; 
Value P14_72191 = ({ const Value t161417[] = {K_72188, i_72189, T4_72190}; call(G.begin_2476, undefined, t161417, uint32_t(3)); }); Value mat5_72192 = ({ const Value t161418[] = {K_72188}; call(G.near6_2235, undefined, t161418, uint32_t(1)); }); Value red_72193 = ({ const Value t161419[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_72192, undefined, t161419, uint32_t(1)); }); Value dk_72194 = ({ const Value t161420[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_72192, undefined, t161420, uint32_t(1)); }); const Value t161421 = K_72188; needObject(t161421); Value L3_72195 = get(t161421, NM(171), SITE(108093));
(void)({ const Value t161422 = P14_72191; ({ const Value t161423[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161424[] = {element(G.PASTEL_2469, 2.0)}; call(mat5_72192, undefined, t161424, uint32_t(1)); })}; invoke(t161422, NM(82), SITE(108094), t161423, uint32_t(5)); }); });
(void)({ const Value t161425 = P14_72191; ({ const Value t161426[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161427[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72192, undefined, t161427, uint32_t(1)); })}; invoke(t161425, NM(245), SITE(108095), t161426, uint32_t(2)); }); });
(void)({ const Value t161428 = P14_72191; ({ const Value t161429[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161430[] = {K_72188, Value(0.2)}; call(G.pane3_2237, undefined, t161430, uint32_t(2)); })}; invoke(t161428, NM(82), SITE(108096), t161429, uint32_t(5)); }); });
(void)({ const Value t161431 = P14_72191; ({ const Value t161432[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161433[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_72192, undefined, t161433, uint32_t(1)); })}; invoke(t161431, NM(82), SITE(108097), t161432, uint32_t(5)); }); });
(void)({ const Value t161434 = P14_72191; ({ const Value t161435[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161436[] = {K_72188, Value(0.6)}; call(G.pane3_2237, undefined, t161436, uint32_t(2)); })}; invoke(t161434, NM(82), SITE(108098), t161435, uint32_t(5)); }); });
(void)({ const Value t161437 = P14_72191; ({ const Value t161438[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161439[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_72192, undefined, t161439, uint32_t(1)); })}; invoke(t161437, NM(82), SITE(108099), t161438, uint32_t(5)); }); });
(void)({ const Value t161440 = P14_72191; ({ const Value t161441[] = {TX(8239), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161442 = K_72188; ({ const Value t161443[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161442, NM(233), SITE(108100), t161443, uint32_t(1)); }); })}; invoke(t161440, NM(37), SITE(108101), t161441, uint32_t(5)); }); });
(void)({ const Value t161444 = P14_72191; ({ const Value t161445[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161446[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_72192, undefined, t161446, uint32_t(1)); })}; invoke(t161444, NM(82), SITE(108102), t161445, uint32_t(5)); }); });
(void)({ const Value t161447 = P14_72191; ({ const Value t161448[] = {({ const Value t161449 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161450[] = {Value(function(w11801, "", 1, {}, 2))}; invoke(t161449, NM(472), SITE(108103), t161450, uint32_t(1)); }); }), dk_72194, Value(Jmax(1.4, (0.2 * num(get(P14_72191, NM(235), SITE(108104))))))}; invoke(t161447, NM(246), SITE(108105), t161448, uint32_t(3)); }); });
(void)({ const Value t161451 = P14_72191; ({ const Value t161452[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_72193}; invoke(t161451, NM(481), SITE(108106), t161452, uint32_t(2)); }); });
(void)({ const Value t161453 = P14_72191; ({ const Value t161454[] = {({ const Value t161455 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161456[] = {Value(function(w11802, "", 1, {}, 2))}; invoke(t161455, NM(16), SITE(108107), t161456, uint32_t(1)); }); }), ({ const Value t161457 = K_72188; ({ const Value t161458[] = {G.BLACK14_2467, Value(0.35)}; invoke(t161457, NM(233), SITE(108108), t161458, uint32_t(2)); }); }), Value(1.0)}; invoke(t161453, NM(246), SITE(108109), t161454, uint32_t(3)); }); });
(void)({ const Value t161459 = P14_72191; ({ const Value t161460[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_72193}; invoke(t161459, NM(245), SITE(108110), t161460, uint32_t(2)); }); });
(void)({ const Value t161461 = P14_72191; ({ const Value t161462[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_72193}; invoke(t161461, NM(245), SITE(108111), t161462, uint32_t(2)); }); });
(void)({ const Value t161463 = P14_72191; ({ const Value t161464[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_72194, Value(1.2)}; invoke(t161463, NM(246), SITE(108112), t161464, uint32_t(3)); }); });
(void)({ const Value t161465 = P14_72191; ({ const Value t161466[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_72193}; invoke(t161465, NM(245), SITE(108113), t161466, uint32_t(2)); }); });
(void)({ const Value t161467 = P14_72191; ({ const Value t161468[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161469 = K_72188; ({ const Value t161470[] = {G.BLACK14_2467, Value(0.3)}; invoke(t161469, NM(233), SITE(108114), t161470, uint32_t(2)); }); }), Value(0.8)}; invoke(t161467, NM(246), SITE(108115), t161468, uint32_t(3)); }); });
(void)({ const Value t161471 = P14_72191; ({ const Value t161472[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161473 = K_72188; ({ const Value t161474[] = {G.BLACK14_2467}; invoke(t161473, NM(233), SITE(108116), t161474, uint32_t(1)); }); }), Value(false)}; invoke(t161471, NM(231), SITE(108117), t161472, uint32_t(5)); }); });
for (Walk t161475(listed({Value((-13.0)), Value(22.0)})); t161475.next();) { Value x_72198 = t161475.now();
(void)({ double t161477 = double(i32(num(add(get(i_72189, NM(106), SITE(108118)), x_72198))) | i32(0.0)); f2910(K_72188, P14_72191, x_72198, Value(8.4), Value(t161477), ({ const Value t161476[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72192, undefined, t161476, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161478[] = {K_72188, P14_72191, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM15_2466, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t161478, uint32_t(6)); });
if (less(get(L3_72195, NM(203), SITE(108119)), Value(0.6), 0)) {
(void)({ const Value t161479 = K_72188; ({ const Value t161480[] = {Value((num(get(i_72189, NM(77), SITE(108120))) - 3.0)), Value((num(get(i_72189, NM(108), SITE(108121))) - 2.4)), ({ Obj* t161481 = object(3); copyInto(t161481, ({ const Value t161482 = K_72188; ({ const Value t161483[] = {get(i_72189, NM(106), SITE(108122))}; invoke(t161482, NM(353), SITE(108123), t161483, uint32_t(1)); }); })); t161481->put(NM(57), TX(624)); t161481->put(NM(114), Value(1.0)); Value{t161481}; })}; invoke(t161479, NM(125), SITE(108124), t161480, uint32_t(3)); }); });
}
return undefined;
}
// bridgefishers 82987
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72707 = c[0]; Value q2_72708 = c[1]; Value T4_72709 = c[2]; 
{ double j_72710 = 0.0;
for (; (j_72710 < 3.0); (j_72710 = (j_72710 + 1.0))) {
{
double a2_72711 = ((-3.0) + (j_72710 * 3.0)); Value P14_72712 = ({ const Value t163154[] = {K_72707, T4_72709}; call(G.small6_2477, undefined, t163154, uint32_t(2)); });
(void)({ const Value t163155 = K_72707; ({ const Value t163156[] = {add(get(q2_72708, NM(77), SITE(109156)), Value(a2_72711)), get(q2_72708, NM(108), SITE(109157)), ({ Obj* t163157 = object(4); copyInto(t163157, ({ const Value t163158 = K_72707; ({ const Value t163159[] = {({ Value t163160 = get(q2_72708, NM(110), SITE(109158)); add(t163160, Value(j_72710)); })}; invoke(t163158, NM(353), SITE(109159), t163159, uint32_t(1)); }); })); t163157->put(NM(143), Value((truthy(double(i32(j_72710) & i32(1.0))) ? 2.0 : 1.0))); t163157->put(NM(144), TX(8007)); t163157->put(NM(113), ((j_72710 == 1.0) ? TX(866) : TX(61))); Value{t163157}; })}; invoke(t163155, NM(125), SITE(109160), t163156, uint32_t(3)); }); });
double Y_72713 = ((j_72710 == 1.0) ? (-0.4) : 0.0); Value tip2_72714 = listed({({ const Value t163161 = P14_72712; ({ const Value t163162[] = {Value((a2_72711 + 1.5))}; invoke(t163161, NM(83), SITE(109161), t163162, uint32_t(1)); }); }), ({ const Value t163163 = P14_72712; ({ const Value t163164[] = {Value((2.9 + Y_72713))}; invoke(t163163, NM(241), SITE(109162), t163164, uint32_t(1)); }); })}); Value far7_72715 = listed({({ const Value t163165 = K_72707; ({ const Value t163166[] = {add(add(get(q2_72708, NM(77), SITE(109163)), Value(a2_72711)), Value(3.4)), Value(104.0)}; invoke(t163165, NM(296), SITE(109164), t163166, uint32_t(2)); }); }), ({ const Value t163167 = K_72707; ({ const Value t163168[] = {Value(0.0), Value(104.0)}; invoke(t163167, NM(297), SITE(109165), t163168, uint32_t(2)); }); })});
(void)({ const Value t163169 = P14_72712; ({ const Value t163170[] = {listed({listed({listed({Value((a2_72711 + 0.22)), Value((1.0 + Y_72713))}), listed({Value((a2_72711 + 1.5)), Value((2.9 + Y_72713))})})}), ({ const Value t163171 = K_72707; ({ const Value t163172[] = {get(K_72707, NM(48), SITE(109166)), Value(0.8)}; invoke(t163171, NM(233), SITE(109167), t163172, uint32_t(2)); }); }), Value(0.9)}; invoke(t163169, NM(246), SITE(109168), t163170, uint32_t(3)); }); });
(void)({ Value t163176 = get(K_72707, NM(128), SITE(109171)); ({ const Value t163175 = ({ const Value t163173 = K_72707; ({ const Value t163174[] = {get(K_72707, NM(48), SITE(109169)), Value(0.45)}; invoke(t163173, NM(233), SITE(109170), t163174, uint32_t(2)); }); }); set(t163176, NM(158), t163175, SITE(109172)); t163175; }); });
(void)({ const double t163177 = 0.6; set(get(K_72707, NM(128), SITE(109173)), NM(162), Value(t163177), SITE(109174)); t163177; });
(void)({ const Value t163178 = get(K_72707, NM(128), SITE(109175)); invoke(t163178, NM(159), SITE(109176), nullptr, uint32_t(0)); });
(void)({ const Value t163179 = get(K_72707, NM(128), SITE(109177)); ({ Arr* t163180 = array(1); spread(t163180, tip2_72714); const Value t163180r = invoke(t163179, NM(166), SITE(109178), t163180->a, uint32_t(t163180->n)); keep(t163180); t163180r; }); });
(void)({ const Value t163181 = get(K_72707, NM(128), SITE(109179)); ({ Arr* t163182 = array(3); t163182->push(({ Value t163184 = element(tip2_72714, 0.0); add(t163184, Value((({ Value t163183 = element(far7_72715, 0.0); (num(t163183) - num(element(tip2_72714, 0.0))); }) * 0.7))); })); t163182->push(element(tip2_72714, 1.0)); spread(t163182, far7_72715); const Value t163182r = invoke(t163181, NM(212), SITE(109180), t163182->a, uint32_t(t163182->n)); keep(t163182); t163182r; }); });
(void)({ const Value t163185 = get(K_72707, NM(128), SITE(109181)); invoke(t163185, NM(163), SITE(109182), nullptr, uint32_t(0)); });
(void)({ const Value t163186 = P14_72712; ({ const Value t163187[] = {Value((a2_72711 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163188 = T4_72709; ({ const Value t163189[] = {({ Value t163191 = G.SHADE_2472; element(t163191, Jmod(num(({ double t163190 = j_72710; add(Value(t163190), get(q2_72708, NM(110), SITE(109183))); })), 6.0)); })}; invoke(t163188, NM(161), SITE(109184), t163189, uint32_t(1)); }); })}; invoke(t163186, NM(82), SITE(109185), t163187, uint32_t(5)); }); });
}
} }
return undefined;
}
// low5 83767
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value w_73109 = c[0]; Value X_73110 = c[1]; 
if (!truthy(({ Value t164303; t164303 = ({ const Value t164304 = w_73109; if (t164304.none()) goto L164302; get(t164304, NM(74), SITE(109945)); }); L164302: t164303; }))) {
return Value(0.0);
}
Value m3_73111 = ({ const Value t164305 = G.LOW6_2556; ({ const Value t164306[] = {w_73109}; invoke(t164305, NM(176), SITE(109946), t164306, uint32_t(1)); }); });
if (!truthy(m3_73111)) {
(void)({ const Value t164307 = G.LOW6_2556; ({ const Value t164308[] = {w_73109, (m3_73111 = construct(global(NM(396), SITE(109947)), nullptr, uint32_t(0)))}; invoke(t164307, NM(179), SITE(109948), t164308, uint32_t(2)); }); });
}
double k_73112 = std::floor((num(X_73110) / 2000.0));
Value l_73113 = ({ const Value t164309 = m3_73111; ({ const Value t164310[] = {Value(k_73112)}; invoke(t164309, NM(176), SITE(109949), t164310, uint32_t(1)); }); });
if (!truthy(l_73113)) {
{
if (less(get(m3_73111, NM(177), SITE(109950)), Value(60.0), 1)) {
(void)({ const Value t164311 = m3_73111; invoke(t164311, NM(178), SITE(109951), nullptr, uint32_t(0)); });
}
(void)({ const Value t164312 = m3_73111; ({ const Value t164313[] = {Value(k_73112), (l_73113 = ({ const Value t164318 = ({ const Value t164316 = ({ const Value t164314 = w_73109; ({ const Value t164315[] = {Value(((k_73112 * 2000.0) - 300.0)), Value(((k_73112 * 2000.0) + 2300.0)), TX(172)}; invoke(t164314, NM(74), SITE(109952), t164315, uint32_t(3)); }); }); ({ const Value t164317[] = {Value(function(w11938, "", 1, {}, 2))}; invoke(t164316, NM(52), SITE(109953), t164317, uint32_t(1)); }); }); ({ const Value t164319[] = {Value(function(w11939, "", 1, {}, 2))}; invoke(t164318, NM(16), SITE(109954), t164319, uint32_t(1)); }); }))}; invoke(t164312, NM(179), SITE(109955), t164313, uint32_t(2)); }); });
}
}
double o_73114 = 0.0;
for (Walk t164320(l_73113); t164320.next();) { const Value t164321 = listOf(t164320.now()); Value s2_73117 = element(t164321, 0.0); Value W8_73118 = element(t164321, 1.0);
(void)(o_73114 = ({ double t164323 = o_73114; Jmax(t164323, (1.0 - num(({ const Value t164322[] = {Value(std::fabs((num(X_73110) - num(s2_73117)))), W8_73118, add(W8_73118, Value(55.0))}; call(G.ease_223, undefined, t164322, uint32_t(3)); })))); }));
}
return Value(o_73114);
}
// function 84913
Value w12000(const Call& c) { (void)c;     Value x_73563 = c[0]; 
return listed({listed({x_73563, Value(0.0)}), listed({x_73563, Value(3.4)})});
}
// function 85548
Value w12071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74036 = c.fn->held_()[0]; const Value u_74039 = c.fn->held_()[1]; const Value K_74035 = c.fn->held_()[2]; const Value T4_74037 = c.fn->held_()[3]; const Value f3_74038 = c.fn->held_()[4];   
{ double e_74041 = 0.0;
for (; (e_74041 < 5.0); (e_74041 = (e_74041 + 1.0))) {
{
double X_74042 = (num(({ Value t167229 = add(get(q2_74036, NM(77), SITE(111470)), u_74039); add(t167229, Value((e_74041 * 1.9))); })) - 4.0); Value P14_74043 = ({ const Value t167230[] = {K_74035, T4_74037, Value(X_74042), ({ Value t167231 = get(q2_74036, NM(108), SITE(111471)); add(t167231, Value((double(i32(e_74041) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2585, undefined, t167230, uint32_t(4)); }); Value c0_74044 = ({ const Value t167232[] = {({ Value t167234 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167234, Jmod(double(i32(num(({ double t167233 = e_74041; add(Value(t167233), get(q2_74036, NM(110), SITE(111472))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74038, undefined, t167232, uint32_t(1)); }); double b_74045 = (0.04 * std::sin(({ double t167235 = (num(get(K_74035, NM(123), SITE(111473))) * 1.4); (t167235 + e_74041); })));
(void)({ const Value t167236 = P14_74043; ({ const Value t167237[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74045))}), listed({Value((-0.8)), Value((0.42 + b_74045)), Value(0.0), Value((0.42 + b_74045))}), listed({Value(0.8), Value((0.42 + b_74045)), Value(0.8), Value((0.1 + b_74045))}), listed({Value(0.7), Value(((-0.12) + b_74045)), Value(0.0), Value(((-0.12) + b_74045))}), listed({Value((-0.7)), Value(((-0.12) + b_74045)), Value((-0.8)), Value((0.1 + b_74045))})}), c0_74044}; invoke(t167236, NM(481), SITE(111474), t167237, uint32_t(2)); }); });
if ((e_74041 == 2.0)) {
{
(void)({ const Value t167238 = P14_74043; ({ const Value t167239[] = {Value((-0.32)), Value((0.3 + b_74045)), Value(0.64), Value(0.36), ({ const Value t167240[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74038, undefined, t167240, uint32_t(1)); })}; invoke(t167238, NM(82), SITE(111475), t167239, uint32_t(5)); }); });
(void)({ const Value t167241 = P14_74043; ({ const Value t167242[] = {Value((-0.34)), Value((0.62 + b_74045)), Value(0.68), Value(0.1), ({ const Value t167243[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74038, undefined, t167243, uint32_t(1)); })}; invoke(t167241, NM(82), SITE(111476), t167242, uint32_t(5)); }); });
continue;
}
}
Value sk_74046 = ({ const Value t167244[] = {({ Value t167245 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167245, Jmod(e_74041, 3.0)); })}; call(f3_74038, undefined, t167244, uint32_t(1)); });
(void)({ const Value t167246 = P14_74043; ({ const Value t167247[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74045))}), listed({Value(0.3), Value((0.42 + b_74045))}), listed({Value(1.0), Value((0.36 + b_74045))})})}), sk_74046, Value(Jmax(1.4, (0.18 * num(get(P14_74043, NM(235), SITE(111477))))))}; invoke(t167246, NM(246), SITE(111478), t167247, uint32_t(3)); }); });
(void)({ const Value t167248 = P14_74043; ({ const Value t167249[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74045))}), listed({Value(0.12), Value((0.46 + b_74045))})})}), ({ const Value t167250[] = {({ Value t167252 = G.SHADE_2472; element(t167252, Jmod(double(i32(num(({ double t167251 = e_74041; add(Value(t167251), get(q2_74036, NM(110), SITE(111479))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74038, undefined, t167250, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74043, NM(235), SITE(111480))))))}; invoke(t167248, NM(246), SITE(111481), t167249, uint32_t(3)); }); });
(void)({ const Value t167253 = P14_74043; ({ const Value t167254[] = {Value((-0.62)), Value((0.6 + b_74045)), Value(0.14), sk_74046, Value(false)}; invoke(t167253, NM(231), SITE(111482), t167254, uint32_t(5)); }); });
(void)({ const Value t167255 = P14_74043; ({ const Value t167256[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74045))}), listed({Value((-0.62)), Value((0.82 + b_74045))}), listed({Value((-0.4)), Value((0.66 + b_74045))})}), ({ const Value t167257[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74038, undefined, t167257, uint32_t(1)); }), Value(false)}; invoke(t167255, NM(245), SITE(111483), t167256, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85751
Value w12093(const Call& c) { (void)c;   const double n3_74194 = num(c.fn->held_()[0]); const Value K_74190 = c.fn->held_()[1]; const Value q2_74191 = c.fn->held_()[2]; const double dir_74193 = num(c.fn->held_()[3]); const Value u_74195 = c.fn->held_()[4]; const Value T4_74192 = c.fn->held_()[5];   
{ double e_74197 = 0.0;
for (; (e_74197 < n3_74194); (e_74197 = (e_74197 + 1.0))) {
(void)({ Value t167706 = ({ Value t167702 = get(q2_74191, NM(77), SITE(111736)); add(t167702, Value((dir_74193 * (num(u_74195) - (e_74197 * 3.6))))); }); Value t167707 = ({ Value t167703 = get(q2_74191, NM(108), SITE(111737)); add(t167703, Value((double(i32(e_74197) & i32(1.0)) * 1.2))); }); Value t167708 = ({ Value t167704 = get(q2_74191, NM(110), SITE(111738)); add(t167704, Value(e_74197)); }); f2984(K_74190, t167706, t167707, t167708, dir_74193, ({ double t167705 = (num(u_74195) * 1.3); (t167705 + e_74197); }), T4_74192, false); });
} }
return undefined;
}
// at 86006
Value w12120(const Call& c) { (void)c;   const Value K_74305 = c.fn->held_()[0]; const Value z_74308 = c.fn->held_()[1];  Value Q2_74316 = c[0]; 
return listed({({ const Value t167972 = K_74305; ({ const Value t167973[] = {Q2_74316, z_74308}; invoke(t167972, NM(296), SITE(111900), t167973, uint32_t(2)); }); }), ({ const Value t167974 = K_74305; ({ const Value t167975[] = {({ const Value t167976 = get(K_74305, NM(78), SITE(111901)); ({ const Value t167977[] = {Q2_74316, z_74308}; invoke(t167976, NM(53), SITE(111902), t167977, uint32_t(2)); }); }), z_74308}; invoke(t167974, NM(297), SITE(111903), t167975, uint32_t(2)); }); })});
}
// species 86648
Value w12171(const Call& c) { (void)c;     Value r_74451 = c[0]; 
return (less(r_74451, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74451, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// step2 87692
Value w12262(const Call& c) { (void)c;     Value q2_74755 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74755)) / std::log(1.22)) - 0.02))));
}
// sail 87808
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74800 = c[0]; Value w_74801 = c[1]; Value h4_74802 = c[2]; Value sd_74803 = c[3]; 
double s2_74804 = (truthy(double(i32(num(sd_74803)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74807 = Value(array()); double n3_74808 = 14.0;
{ double i_74812 = 0.0;
for (; (i_74812 <= n3_74808); (i_74812 = (i_74812 + 1.0))) {
(void)({ const Value t168785 = l_74807; ({ const Value t168786[] = {listed({Value((s2_74804 * f12274((i_74812 / n3_74808), w_74801))), Value(((num(h4_74802) * i_74812) / n3_74808))})}; invoke(t168785, NM(2), SITE(112453), t168786, uint32_t(1)); }); });
} }
{ double i_74813 = n3_74808;
for (; (i_74813 >= 0.0); (i_74813 = (i_74813 - 1.0))) {
(void)({ const Value t168788 = l_74807; ({ const Value t168789[] = {listed({Value((s2_74804 * f12275((i_74813 / n3_74808), w_74801))), Value(((num(h4_74802) * i_74813) / n3_74808))})}; invoke(t168788, NM(2), SITE(112454), t168789, uint32_t(1)); }); });
} }
(void)({ const Value t168790 = B12_74800; ({ const Value t168791[] = {l_74807, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168790, NM(245), SITE(112455), t168791, uint32_t(2)); }); });
Value c2_74809 = get(B12_74800, NM(128), SITE(112456));
(void)({ const Value t168792 = c2_74809; invoke(t168792, NM(31), SITE(112457), nullptr, uint32_t(0)); });
(void)({ const Value t168793 = B12_74800; ({ const Value t168794[] = {l_74807}; invoke(t168793, NM(244), SITE(112458), t168794, uint32_t(1)); }); });
(void)({ const Value t168795 = c2_74809; invoke(t168795, NM(164), SITE(112459), nullptr, uint32_t(0)); });
(void)({ const Value t168796 = c2_74809; invoke(t168796, NM(290), SITE(112460), nullptr, uint32_t(0)); });
(void)({ const Value t168797 = B12_74800; ({ const Value t168798[] = {Value(((-num(w_74801)) / 2.0)), Value((num(w_74801) / 2.0)), Value(3.0), Value((num(h4_74802) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74803, Value(0.56), (truthy(Jmod(num(sd_74803), 3.0)) ? G.WARM18_2680 : G.TEAL_2683)}; invoke(t168797, NM(1605), SITE(112461), t168798, uint32_t(11)); }); });
{ double y_74814 = (-num(w_74801));
for (; ({ double t168801 = y_74814; less(Value(t168801), add(h4_74802, w_74801), 0); }); (void)(y_74814 = ({ double t168799 = y_74814; (t168799 + (num(w_74801) * 0.62)); }))) {
{
(void)({ const Value t168802 = B12_74800; ({ const Value t168803[] = {listed({listed({Value(((-num(w_74801)) / 2.0)), Value(y_74814)}), listed({Value((num(w_74801) / 2.0)), Value(({ double t168804 = y_74814; (t168804 + (num(w_74801) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168802, NM(48), SITE(112462), t168803, uint32_t(4)); }); });
(void)({ const Value t168805 = B12_74800; ({ const Value t168806[] = {listed({listed({Value((num(w_74801) / 2.0)), Value(y_74814)}), listed({Value(((-num(w_74801)) / 2.0)), Value(({ double t168807 = y_74814; (t168807 + (num(w_74801) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168805, NM(48), SITE(112463), t168806, uint32_t(4)); }); });
}
} }
(void)({ const Value t168808 = c2_74809; invoke(t168808, NM(38), SITE(112464), nullptr, uint32_t(0)); });
(void)({ const Value t168809 = B12_74800; ({ const Value t168810[] = {({ const Value t168811 = l_74807; ({ const Value t168812[] = {Value(0.0), Value((n3_74808 + 1.0))}; invoke(t168811, NM(211), SITE(112465), t168812, uint32_t(2)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168809, NM(48), SITE(112466), t168810, uint32_t(3)); }); });
(void)({ const Value t168813 = B12_74800; ({ const Value t168814[] = {({ const Value t168815 = l_74807; ({ const Value t168816[] = {Value((n3_74808 + 1.0))}; invoke(t168815, NM(211), SITE(112467), t168816, uint32_t(1)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168813, NM(48), SITE(112468), t168814, uint32_t(3)); }); });
return undefined;
}
// mixc4 88859
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75394 = c[0]; Value b_75395 = c[1]; Value t_75396 = c[2]; 
return listed({({ const Value t170155[] = {element(a2_75394, 0.0), element(b_75395, 0.0), t_75396}; call(G.mix3_221, undefined, t170155, uint32_t(3)); }), ({ const Value t170156[] = {element(a2_75394, 1.0), element(b_75395, 1.0), t_75396}; call(G.mix3_221, undefined, t170156, uint32_t(3)); }), ({ const Value t170157[] = {element(a2_75394, 2.0), element(b_75395, 2.0), t_75396}; call(G.mix3_221, undefined, t170157, uint32_t(3)); })});
}
// hx5 88863
Value w12393(const Call& c) { (void)c;     Value s2_75397 = c[0]; 
return ({ const Value t170158 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170159[] = {Value(function(w12394, "", 1, {s2_75397}, 2))}; invoke(t170158, NM(16), SITE(113151), t170159, uint32_t(1)); }); });
}
// function 91347
Value w12501(const Call& c) { (void)c;   const Value v_75733 = c.fn->held_()[0];  Value i_75734 = c[0]; 
return ({ const Value t170828[] = {({ const Value t170829 = v_75733; ({ const Value t170830[] = {i_75734, add(i_75734, Value(2.0))}; invoke(t170829, NM(211), SITE(113559), t170830, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113558)), undefined, t170828, uint32_t(2)); });
}
// height 91660
Value w12514(const Call& c) { (void)c;      
return Value(0.0);
}
// picnic 92059
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_76001 = c[0]; Value q2_76002 = c[1]; Value T4_76003 = c[2]; 
Value P14_76004 = ({ const Value t171576[] = {K_76001, T4_76003}; call(G.small8_2898, undefined, t171576, uint32_t(2)); }); Value f3_76005 = get(T4_76003, NM(161), SITE(114029));
(void)({ const Value t171577 = P14_76004; ({ const Value t171578[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171579[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76005, undefined, t171579, uint32_t(1)); })}; invoke(t171577, NM(245), SITE(114030), t171578, uint32_t(2)); }); });
(void)({ const Value t171580 = P14_76004; ({ const Value t171581[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171582[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76005, undefined, t171582, uint32_t(1)); })}; invoke(t171580, NM(82), SITE(114031), t171581, uint32_t(5)); }); });
for (Walk t171583(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171583.next();) { const Value t171584 = listOf(t171583.now()); Value x_76006 = element(t171584, 0.0); Value b_76007 = element(t171584, 1.0);
{
(void)({ const Value t171585 = P14_76004; ({ const Value t171586[] = {listed({listed({listed({Value((num(x_76006) - 0.4)), Value(0.0)}), listed({add(x_76006, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76006, Value(0.4)), Value(0.0)}), listed({Value((num(x_76006) - 0.3)), Value(0.5)}), listed({Value((num(x_76006) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76006) - 0.3)), Value(0.5)}), listed({add(x_76006, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171585, NM(246), SITE(114032), t171586, uint32_t(3)); }); });
(void)({ const Value t171587[] = {K_76001, add(get(q2_76002, NM(77), SITE(114033)), x_76006), Value((num(get(q2_76002, NM(108), SITE(114034))) - 0.1)), made(SHAPE(1880), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2906, b_76007)})}; call(G.who_2907, undefined, t171587, uint32_t(4)); });
}
}
return undefined;
}
// span4 93939
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value d_76752 = c[0]; Value a2_76753 = c[1]; Value b_76754 = c[2]; Value c2_76755 = c[3]; Value e_76756 = c[4]; 
return Value(({ Value t173530 = ({ const Value t173528[] = {d_76752, a2_76753, b_76754}; call(G.ease_223, undefined, t173528, uint32_t(3)); }); (num(t173530) * (1.0 - num(({ const Value t173529[] = {d_76752, c2_76755, e_76756}; call(G.ease_223, undefined, t173529, uint32_t(3)); })))); }));
}
// noren 94158
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value K_76970 = c[0]; Value P14_76971 = c[1]; Value o_76972 = restArgs(c, 2); 
return ({ const Value t173928[] = {K_76970, P14_76971, Value(function(w12727, "", 2, {o_76972}, 2))}; call(G.alive_1679, undefined, t173928, uint32_t(3)); });
}
// foxes 97930
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value K_78285 = c[0]; Value P14_78286 = c[1]; Value x_78287 = c[2]; Value d_78288 = c[3]; 
for (Walk t177004(listed({Value((-1.0)), Value(1.0)})); t177004.next();) { Value e_78289 = t177004.now();
{
Value a2_78290 = add(x_78287, Value((num(e_78289) * 1.5))); Value f3_78291 = ({ const Value t177006 = ({ const Value t177005[] = {K_78285}; call(G.near6_2235, undefined, t177005, uint32_t(1)); }); ({ const Value t177007[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t177006, undefined, t177007, uint32_t(1)); }); });
(void)({ const Value t177008 = P14_78286; ({ const Value t177009[] = {Value((num(a2_78290) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177011 = ({ const Value t177010[] = {K_78285}; call(G.near6_2235, undefined, t177010, uint32_t(1)); }); ({ const Value t177012[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177011, undefined, t177012, uint32_t(1)); }); })}; invoke(t177008, NM(82), SITE(116870), t177009, uint32_t(5)); }); });
(void)({ const Value t177013 = P14_78286; ({ const Value t177014[] = {listed({listed({Value((num(a2_78290) - ((0.3 * num(e_78289)) * num(d_78288)))), Value(0.9)}), listed({Value((num(a2_78290) - ((0.5 * num(e_78289)) * num(d_78288)))), Value(1.5)}), listed({Value((num(a2_78290) - ((0.3 * num(e_78289)) * num(d_78288)))), Value(1.9)}), listed({Value((num(a2_78290) - ((0.16 * num(e_78289)) * num(d_78288)))), Value(1.5)}), listed({a2_78290, Value(1.7)}), listed({add(a2_78290, Value(((0.06 * num(e_78289)) * num(d_78288)))), Value(2.05)}), listed({add(a2_78290, Value(((0.14 * num(e_78289)) * num(d_78288)))), Value(1.94)}), listed({add(a2_78290, Value(((0.24 * num(e_78289)) * num(d_78288)))), Value(2.04)}), listed({add(a2_78290, Value(((0.4 * num(e_78289)) * num(d_78288)))), Value(1.76)}), listed({add(a2_78290, Value(((0.2 * num(e_78289)) * num(d_78288)))), Value(1.6)}), listed({add(a2_78290, Value(((0.24 * num(e_78289)) * num(d_78288)))), Value(0.9)})}), f3_78291}; invoke(t177013, NM(245), SITE(116871), t177014, uint32_t(2)); }); });
(void)({ const Value t177015 = P14_78286; ({ const Value t177016[] = {Value((num(a2_78290) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177018 = ({ const Value t177017[] = {K_78285}; call(G.near6_2235, undefined, t177017, uint32_t(1)); }); ({ const Value t177019[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177018, undefined, t177019, uint32_t(1)); }); }), Value(false)}; invoke(t177015, NM(82), SITE(116872), t177016, uint32_t(6)); }); });
}
}
return undefined;
}
// manju 98770
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78823 = c[0]; Value q2_78824 = c[1]; Value T4_78825 = c[2]; 
Value P14_78826 = ({ const Value t178538[] = {K_78823, T4_78825}; call(G.at7_3108, undefined, t178538, uint32_t(2)); }); Value f3_78827 = ({ const Value t178539[] = {K_78823}; call(G.near6_2235, undefined, t178539, uint32_t(1)); });
(void)({ const Value t178540 = T4_78825; ({ const Value t178541[] = {get(T4_78825, NM(7), SITE(117751)), get(T4_78825, NM(8), SITE(117752)), Value(1.7)}; invoke(t178540, NM(315), SITE(117753), t178541, uint32_t(3)); }); });
(void)({ const Value t178542[] = {K_78823, P14_78826, Value(2.6), TX(8670), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78824, NM(110), SITE(117754))}; call(G.stand4_3115, undefined, t178542, uint32_t(7)); });
{ double e_78828 = 0.0;
for (; (e_78828 < 3.0); (e_78828 = (e_78828 + 1.0))) {
(void)({ const Value t178544 = P14_78826; ({ const Value t178545[] = {Value((-0.9)), Value((0.86 + (e_78828 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178546[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78827, undefined, t178546, uint32_t(1)); })}; invoke(t178544, NM(82), SITE(117755), t178545, uint32_t(5)); }); });
} }
(void)({ const Value t178547[] = {K_78823, P14_78826, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78824, NM(110), SITE(117756))}; call(G.steam_3011, undefined, t178547, uint32_t(8)); });
(void)({ const Value t178548 = K_78823; ({ const Value t178549[] = {add(get(q2_78824, NM(77), SITE(117757)), Value(0.7)), add(get(q2_78824, NM(108), SITE(117758)), Value(0.3)), ({ Obj* t178550 = object(4); copyInto(t178550, ({ const Value t178551 = K_78823; ({ const Value t178552[] = {get(q2_78824, NM(110), SITE(117759))}; invoke(t178551, NM(353), SITE(117760), t178552, uint32_t(1)); }); })); t178550->put(NM(130), TX(8636)); t178550->put(NM(143), Value(1.0)); t178550->put(NM(144), TX(2097)); Value{t178550}; })}; invoke(t178548, NM(125), SITE(117761), t178549, uint32_t(3)); }); });
if (less(({ const Value t178553 = T4_78825; ({ const Value t178554[] = {Value(1.0)}; invoke(t178553, NM(126), SITE(117762), t178554, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178555 = (num(get(q2_78824, NM(77), SITE(117763))) - 1.9); double t178556 = (num(get(q2_78824, NM(108), SITE(117764))) - 0.2); Value t178557 = add(get(q2_78824, NM(110), SITE(117765)), Value(3.0)); f3634(K_78823, Value(t178555), Value(t178556), t178557, made(SHAPE(1922), {Value(1.0)})); });
}
return undefined;
}
// deers 99017
Value w13042(const Call& c) { (void)c;     Value K_78999 = c[0]; Value q2_79000 = c[1]; Value T4_79001 = c[2]; 
double n3_79002 = (2.0 + double(i32((num(({ const Value t179059 = T4_79001; ({ const Value t179060[] = {Value(1.0)}; invoke(t179059, NM(126), SITE(118060), t179060, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79003 = 0.0;
for (; (j_79003 < n3_79002); (j_79003 = (j_79003 + 1.0))) {
(void)({ const Value t179062 = K_78999; ({ const Value t179063[] = {TX(8688), ({ Value t179067 = ({ Value t179064 = get(q2_79000, NM(77), SITE(118061)); add(t179064, Value(((j_79003 - (n3_79002 / 2.0)) * 2.0))); }); add(t179067, ({ const Value t179065 = T4_79001; ({ const Value t179066[] = {Value((3.0 + j_79003))}; invoke(t179065, NM(126), SITE(118062), t179066, uint32_t(1)); }); })); }), Value(({ Value t179068 = get(q2_79000, NM(108), SITE(118063)); (num(t179068) - (0.6 * double(i32(j_79003) & i32(1.0)))); })), made(SHAPE(1923), {Value((less(({ const Value t179069 = T4_79001; ({ const Value t179070[] = {Value((8.0 + j_79003))}; invoke(t179069, NM(126), SITE(118064), t179070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179071 = (num(get(K_78999, NM(123), SITE(118065))) * 0.23); (t179071 + (j_79003 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8689), TX(8690), Value(((j_79003 == (n3_79002 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179072 = (num(get(K_78999, NM(123), SITE(118066))) * 3.0); (t179072 + j_79003); }))})}; invoke(t179062, NM(946), SITE(118067), t179063, uint32_t(4)); }); });
} }
return undefined;
}
// about2 101414
double f13218(Value i_79746, Value G16_79733) { 
Value a2_79747 = Value(0.0); double n4_79748 = 0.0;
{ double e_79749 = (-8.0);
for (; (e_79749 <= 8.0); (e_79749 = (e_79749 + 1.0))) {
if (({ Value t180489 = element(G16_79733, add(i_79746, Value(e_79749))); !equal(t180489, ({ 0.0; undefined; })); })) {
{
(void)(a2_79747 = ({ Value t180490 = a2_79747; add(t180490, element(G16_79733, add(i_79746, Value(e_79749)))); }));
(n4_79748 = (n4_79748 + 1.0));
}
}
} }
return ({ Value t180491 = a2_79747; (num(t180491) / n4_79748); });
}
// stall 102964
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80294 = c[0]; Value d_80295 = c[1]; Value w_80296 = c[2]; Value c2_80297 = c[3]; Value t181231 = c[4]; if (t181231.undef()) t181231 = Value(object()); Value o_80298 = t181231; 
(void)({ const Value t181232 = self; ({ const Value t181233[] = {X_80294, d_80295}; invoke(t181232, NM(53), SITE(119440), t181233, uint32_t(2)); }); });
double y_80299 = 2.45; Value D9_80300 = add(d_80295, Value(2.2));
(void)({ const Value t181234 = self; ({ const Value t181235[] = {X_80294, add(X_80294, w_80296), Value(0.0), Value(2.2), D9_80300, ({ const Value t181236[] = {({ const Value t181237 = get(o_80298, NM(533), SITE(119441)); truthy(t181237) ? t181237 : get(G.C2_3305, NM(385), SITE(119442)); }), Value(0.55)}; call(G.dim6_3304, undefined, t181236, uint32_t(2)); })}; invoke(t181234, NM(341), SITE(119443), t181235, uint32_t(6)); }); });
(void)({ const Value t181238 = self; ({ const Value t181239[] = {X_80294, add(d_80295, Value(0.7)), D9_80300, Value(0.0), Value(2.3), ({ const Value t181240[] = {get(G.C2_3305, NM(385), SITE(119444)), Value(0.6)}; call(G.dim6_3304, undefined, t181240, uint32_t(2)); })}; invoke(t181238, NM(84), SITE(119445), t181239, uint32_t(6)); }); });
(void)({ const Value t181241 = self; ({ const Value t181242[] = {add(X_80294, w_80296), add(d_80295, Value(0.7)), D9_80300, Value(0.0), Value(2.3), ({ const Value t181243[] = {get(G.C2_3305, NM(385), SITE(119446)), Value(0.66)}; call(G.dim6_3304, undefined, t181243, uint32_t(2)); })}; invoke(t181241, NM(84), SITE(119447), t181242, uint32_t(6)); }); });
(void)({ const Value t181244 = self; ({ const Value t181245[] = {add(X_80294, Value((num(w_80296) * (0.3 + (0.4 * num(({ const Value t181246 = self; invoke(t181246, NM(126), SITE(119448), nullptr, uint32_t(0)); }))))))), add(d_80295, Value(1.35)), Value(0.4)}; invoke(t181244, NM(1658), SITE(119449), t181245, uint32_t(3)); }); });
(void)({ const Value t181247 = self; ({ const Value t181248[] = {X_80294, add(X_80294, w_80296), d_80295, add(d_80295, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181249 = get(o_80298, NM(359), SITE(119450)); truthy(t181249) ? t181249 : get(G.C2_3305, NM(621), SITE(119451)); })}; invoke(t181247, NM(82), SITE(119452), t181248, uint32_t(7)); }); });
Value l_80301 = ({ const Value t181250 = get(o_80298, NM(912), SITE(119453)); truthy(t181250) ? t181250 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80302 = Jmax(3.0, Jround((num(w_80296) / 0.55)));
{ double i_80305 = 0.0;
for (; (i_80305 < m3_80302); (i_80305 = (i_80305 + 1.0))) {
(void)({ const Value t181252 = self; ({ const Value t181253[] = {add(X_80294, Value((((i_80305 + 0.12) * num(w_80296)) / m3_80302))), add(X_80294, Value((((i_80305 + 0.88) * num(w_80296)) / m3_80302))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181254 = self; invoke(t181254, NM(126), SITE(119454), nullptr, uint32_t(0)); }))))), add(d_80295, Value(0.2)), ({ const Value t181255 = self; ({ const Value t181256[] = {l_80301}; invoke(t181255, NM(919), SITE(119455), t181256, uint32_t(1)); }); })}; invoke(t181252, NM(341), SITE(119456), t181253, uint32_t(6)); }); });
} }
double k_80303 = Jmax(4.0, Jround((num(w_80296) / 0.5))); Value c22_80304 = ({ const Value t181258 = get(o_80298, NM(3101), SITE(119457)); truthy(t181258) ? t181258 : ({ const Value t181257[] = {get(G.C2_3305, NM(1497), SITE(119458)), Value(1.02)}; call(G.dim6_3304, undefined, t181257, uint32_t(2)); }); });
{ double i_80306 = 0.0;
for (; (i_80306 < k_80303); (i_80306 = (i_80306 + 1.0))) {
{
double a2_80307 = ({ double t181261 = (num(X_80294) - 0.15); (t181261 + (({ Value t181260 = add(w_80296, Value(0.3)); (num(t181260) * i_80306); }) / k_80303)); }); double b_80308 = ({ double t181263 = (num(X_80294) - 0.15); (t181263 + (({ Value t181262 = add(w_80296, Value(0.3)); (num(t181262) * (i_80306 + 1.0)); }) / k_80303)); });
(void)({ const Value t181264 = self; ({ const Value t181265[] = {Value(a2_80307), Value(b_80308), Value((num(d_80295) - 0.7)), D9_80300, Value((y_80299 - 0.35)), Value((y_80299 + 0.45)), (truthy(double(i32(i_80306) & i32(1.0))) ? c2_80297 : c22_80304)}; invoke(t181264, NM(418), SITE(119459), t181265, uint32_t(7)); }); });
(void)({ const Value t181266 = self; ({ const Value t181267[] = {Value(a2_80307), Value(b_80308), Value((y_80299 - 0.55)), Value((y_80299 - 0.34)), Value((num(d_80295) - 0.7)), ({ const Value t181268[] = {(truthy(double(i32(i_80306) & i32(1.0))) ? c2_80297 : c22_80304), Value(0.85)}; call(G.dim6_3304, undefined, t181268, uint32_t(2)); })}; invoke(t181266, NM(341), SITE(119460), t181267, uint32_t(6)); }); });
}
} }
(void)({ const Value t181269 = self; ({ const Value t181270[] = {add(X_80294, Value(0.3)), Value((num(add(X_80294, w_80296)) - 0.3)), Value(1.92), Value(1.98), add(d_80295, Value(0.3)), ({ const Value t181271 = get(o_80298, NM(271), SITE(119461)); truthy(t181271) ? t181271 : get(G.C2_3305, NM(257), SITE(119462)); }), Value(2.0)}; invoke(t181269, NM(341), SITE(119463), t181270, uint32_t(7)); }); });
(void)({ const Value t181272 = get(self, NM(258), SITE(119464)); ({ const Value t181273[] = {made(SHAPE(1942), {add(X_80294, Value((num(w_80296) / 2.0))), add(d_80295, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181272, NM(2), SITE(119465), t181273, uint32_t(1)); }); });
return undefined;
}
// flag 103005
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80322 = c[0]; Value d_80323 = c[1]; Value h4_80324 = c[2]; Value c2_80325 = c[3]; Value t181313 = c[4]; if (t181313.undef()) t181313 = c2_80325; Value c22_80326 = t181313; 
(void)({ const Value t181314 = self; ({ const Value t181315[] = {X_80322, d_80323}; invoke(t181314, NM(53), SITE(119490), t181315, uint32_t(2)); }); });
(void)({ const Value t181316 = self; ({ const Value t181317[] = {X_80322, d_80323, Value(0.0), h4_80324, Value(0.07), get(G.C2_3305, NM(1698), SITE(119491))}; invoke(t181316, NM(460), SITE(119492), t181317, uint32_t(6)); }); });
{ double i_80327 = 0.0;
for (; (i_80327 < 3.0); (i_80327 = (i_80327 + 1.0))) {
(void)({ const Value t181319 = self; ({ const Value t181320[] = {listed({listed({add(X_80322, Value((i_80327 * 0.55))), Value(({ double t181321 = (num(h4_80324) - 1.0); (t181321 + (0.06 * double(i32(i_80327) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value(((i_80327 + 1.0) * 0.55))), Value(({ double t181322 = (num(h4_80324) - 1.0); (t181322 + (0.06 * double(i32((i_80327 + 1.0)) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value(((i_80327 + 1.0) * 0.55))), Value(({ double t181323 = (num(h4_80324) - 0.05); (t181323 + (0.06 * double(i32((i_80327 + 1.0)) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value((i_80327 * 0.55))), Value(({ double t181324 = (num(h4_80324) - 0.05); (t181324 + (0.06 * double(i32(i_80327) & i32(1.0)))); })), d_80323})}), ({ const Value t181325[] = {((i_80327 == 1.0) ? c22_80326 : c2_80325), Value((1.0 - (0.06 * i_80327)))}; call(G.dim6_3304, undefined, t181325, uint32_t(2)); })}; invoke(t181319, NM(644), SITE(119493), t181320, uint32_t(2)); }); });
} }
return undefined;
}
// speakers 103038
Value w13320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80347 = c[0]; Value d_80348 = c[1]; Value t181364 = c[2]; if (t181364.undef()) t181364 = Value(3.0); Value n3_80349 = t181364; 
(void)({ const Value t181365 = self; ({ const Value t181366[] = {X_80347, d_80348}; invoke(t181365, NM(53), SITE(119518), t181366, uint32_t(2)); }); });
{ double i_80350 = 0.0;
for (; less(Value(i_80350), n3_80349, 0); (i_80350 = (i_80350 + 1.0))) {
{
double y_80351 = (i_80350 * 1.02);
(void)({ const Value t181368 = self; ({ const Value t181369[] = {X_80347, add(X_80347, Value(1.2)), d_80348, add(d_80348, Value(0.9)), Value(y_80351), Value((y_80351 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181368, NM(82), SITE(119519), t181369, uint32_t(7)); }); });
(void)({ const Value t181370 = self; ({ const Value t181371[] = {add(X_80347, Value(0.6)), Value((y_80351 + 0.4)), Value(0.34), Value((num(d_80348) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181370, NM(231), SITE(119520), t181371, uint32_t(5)); }); });
(void)({ const Value t181372 = self; ({ const Value t181373[] = {add(X_80347, Value(0.6)), Value((y_80351 + 0.82)), Value(0.11), Value((num(d_80348) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181372, NM(231), SITE(119521), t181373, uint32_t(5)); }); });
}
} }
return undefined;
}
// seat 103090
Value w13329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80413 = c[0]; Value d_80414 = c[1]; Value c2_80415 = c[2]; Value t181435 = c[3]; if (t181435.undef()) t181435 = Value(1.0); Value full_80416 = t181435; 
(void)({ const Value t181436 = self; ({ const Value t181437[] = {X_80413, d_80414}; invoke(t181436, NM(53), SITE(119555), t181437, uint32_t(2)); }); });
for (Walk t181438(listed({Value((-0.2)), Value(0.2)})); t181438.next();) { Value q2_80417 = t181438.now();
{
(void)({ const Value t181439 = self; ({ const Value t181440[] = {add(X_80413, q2_80417), d_80414, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181441[] = {c2_80415, Value(0.8)}; call(G.dim6_3304, undefined, t181441, uint32_t(2)); })}; invoke(t181439, NM(460), SITE(119556), t181440, uint32_t(6)); }); });
(void)({ const Value t181442 = self; ({ const Value t181443[] = {add(X_80413, q2_80417), add(d_80414, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181444[] = {c2_80415, Value(0.7)}; call(G.dim6_3304, undefined, t181444, uint32_t(2)); })}; invoke(t181442, NM(460), SITE(119557), t181443, uint32_t(6)); }); });
}
}
(void)({ const Value t181445 = self; ({ const Value t181446[] = {Value((num(X_80413) - 0.24)), add(X_80413, Value(0.24)), Value((num(d_80414) - 0.02)), add(d_80414, Value(0.42)), Value(0.42), Value(0.42), c2_80415}; invoke(t181445, NM(418), SITE(119558), t181446, uint32_t(7)); }); });
(void)({ const Value t181447 = self; ({ const Value t181448[] = {Value((num(X_80413) - 0.24)), add(X_80413, Value(0.24)), Value(0.46), Value(0.86), add(d_80414, Value(0.42)), ({ const Value t181449[] = {c2_80415, Value(0.92)}; call(G.dim6_3304, undefined, t181449, uint32_t(2)); })}; invoke(t181447, NM(341), SITE(119559), t181448, uint32_t(6)); }); });
if (truthy(full_80416)) {
(void)({ const Value t181450 = self; ({ const Value t181451[] = {X_80413, add(d_80414, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181450, NM(1658), SITE(119560), t181451, uint32_t(4)); }); });
}
return undefined;
}
// power 103318
Value w13345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80585 = c[0]; Value d_80586 = c[1]; 
(void)({ const Value t181814 = self; ({ const Value t181815[] = {X_80585, d_80586}; invoke(t181814, NM(53), SITE(119699), t181815, uint32_t(2)); }); });
(void)({ const Value t181816 = self; ({ const Value t181817[] = {X_80585, add(X_80585, Value(1.5)), d_80586, add(d_80586, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181816, NM(82), SITE(119700), t181817, uint32_t(7)); }); });
(void)({ const Value t181818 = self; ({ const Value t181819[] = {add(X_80585, Value(0.15)), add(X_80585, Value(0.7)), add(d_80586, Value(0.1)), add(d_80586, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181818, NM(82), SITE(119701), t181819, uint32_t(7)); }); });
(void)({ const Value t181820 = self; ({ const Value t181821[] = {add(X_80585, Value(0.82)), add(X_80585, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80586) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181820, NM(341), SITE(119702), t181821, uint32_t(6)); }); });
(void)({ const Value t181822 = self; ({ const Value t181823[] = {add(X_80585, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80586) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181822, NM(231), SITE(119703), t181823, uint32_t(5)); }); });
for (Walk t181824(listed({add(X_80585, Value(0.3)), add(X_80585, Value(1.2))})); t181824.next();) { Value q2_80587 = t181824.now();
(void)({ const Value t181825 = self; ({ const Value t181826[] = {q2_80587, Value(0.2), Value(0.2), add(d_80586, Value(0.05)), get(G.C2_3305, NM(750), SITE(119704))}; invoke(t181825, NM(231), SITE(119705), t181826, uint32_t(5)); }); });
}
(void)({ const Value t181827 = self; ({ const Value t181828[] = {add(X_80585, Value(0.35)), add(d_80586, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3305, NM(2257), SITE(119706))}; invoke(t181827, NM(460), SITE(119707), t181828, uint32_t(6)); }); });
(void)({ const Value t181829 = self; ({ const Value t181830[] = {add(X_80585, Value(1.75)), add(X_80585, Value(2.1)), add(d_80586, Value(0.2)), add(d_80586, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181829, NM(82), SITE(119708), t181830, uint32_t(7)); }); });
(void)({ const Value t181831 = get(self, NM(1762), SITE(119709)); ({ const Value t181832[] = {made(SHAPE(1944), {add(X_80585, Value(0.35)), add(d_80586, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181831, NM(2), SITE(119710), t181832, uint32_t(1)); }); });
return undefined;
}
// function 104218
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1]; const Value PAINTS2_81051 = c.fn->held_()[2];  Value q2_81089 = c[0]; 
(void)({ const Value t183311 = K_81041; ({ const Value t183312[] = {q2_81089, Value(3.2), Value(2.8), element(SHEET3_81049, 1.0), made(SHAPE(1945), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183313[] = {element(PAINTS2_81051, 3.0), Value(0.95)}; call(G.dim6_3304, undefined, t183313, uint32_t(2)); })})}; invoke(t183311, NM(1690), SITE(120420), t183312, uint32_t(5)); }); });
(void)({ const Value t183314 = K_81041; ({ const Value t183315[] = {add(q2_81089, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3305, NM(1698), SITE(120421))}; invoke(t183314, NM(231), SITE(120422), t183315, uint32_t(5)); }); });
(void)({ const Value t183316 = K_81041; ({ const Value t183317[] = {add(q2_81089, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3305, NM(203), SITE(120423))}; invoke(t183316, NM(231), SITE(120424), t183317, uint32_t(5)); }); });
{ double i_81090 = 0.0;
for (; (i_81090 < 7.0); (i_81090 = (i_81090 + 1.0))) {
(void)({ const Value t183319 = K_81041; ({ const Value t183320[] = {({ Value t183321 = add(q2_81089, Value(3.0)); add(t183321, Value((i_81090 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183322 = add(q2_81089, Value(3.3)); add(t183322, Value((i_81090 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183319, NM(576), SITE(120425), t183320, uint32_t(8)); }); });
} }
return undefined;
}
// function 104241
Value w13426(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value PAINTS2_81051 = c.fn->held_()[1];  Value a2_81094 = c[0]; 
return ({ const Value t183335 = K_81041; ({ const Value t183336[] = {a2_81094, add(Value(3.6), ({ const Value t183337 = K_81041; invoke(t183337, NM(126), SITE(120431), nullptr, uint32_t(0)); })), ({ const Value t183338 = K_81041; ({ const Value t183339[] = {PAINTS2_81051}; invoke(t183338, NM(919), SITE(120432), t183339, uint32_t(1)); }); }), Value(7.0)}; invoke(t183335, NM(3118), SITE(120433), t183336, uint32_t(4)); }); });
}
// constructor 105481
Value w13480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81314 = c[0]; Value stamps_81315 = c[1]; 
(void)({ const Value t183841 = gl_81314; set(self, NM(312), t183841, SITE(120751)); t183841; });
(void)({ const Value t183842 = stamps_81315; set(self, NM(121), t183842, SITE(120752)); t183842; });
(void)({ const Value t183845 = ({ const Value t183843 = gl_81314; ({ const Value t183844[] = {Value(G.S14_3370), Value(G.S14_3370)}; invoke(t183843, NM(1321), SITE(120753), t183844, uint32_t(2)); }); }); set(self, NM(1321), t183845, SITE(120754)); t183845; });
(void)({ const Value t183846 = construct(global(NM(396), SITE(120755)), nullptr, uint32_t(0)); set(self, NM(1610), t183846, SITE(120756)); t183846; });
(void)({ const Value t183847 = call(G.sheet3_3373, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183847, SITE(120757)); t183847; });
(void)({ const Value t183849 = ({ const Value t183848[] = {Value((24.0 * 60000.0))}; construct(global(NM(1748), SITE(120758)), t183848, uint32_t(1)); }); set(self, NM(96), t183849, SITE(120759)); t183849; });
(void)({ const Value t183851 = ({ const Value t183850[] = {get(self, NM(96), SITE(120760))}; construct(global(NM(510), SITE(120761)), t183850, uint32_t(1)); }); set(self, NM(181), t183851, SITE(120762)); t183851; });
(void)({ const Value t183853 = ({ const Value t183852[] = {get(self, NM(96), SITE(120763))}; construct(global(NM(1137), SITE(120764)), t183852, uint32_t(1)); }); set(self, NM(853), t183853, SITE(120765)); t183853; });
return self;
}
// function 105518
Value w13484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81328 = c.fn->held_()[0];  Value c2_81330 = c[0]; Value p_81331 = c[1]; 
Value n3_81332 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81328); Value g_81333 = ({ const Value t183889 = self; ({ const Value t183890[] = {c2_81330}; invoke(t183889, NM(315), SITE(120792), t183890, uint32_t(1)); }); });
{ double i_81334 = 0.0;
for (; less(Value(i_81334), n3_81332, 0); (i_81334 = (i_81334 + 1.0))) {
{
double u_81335 = (num(({ const Value t183892[] = {p_81331, Value(i_81334), add(Value(3.0), kind3_81328)}; call(G.hash_224, undefined, t183892, uint32_t(3)); })) - 0.5); double x_81336 = (u_81335 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81328))); double h4_81337 = ((0.45 + (0.55 * num(({ const Value t183893[] = {p_81331, Value(i_81334), Value(5.0)}; call(G.hash_224, undefined, t183893, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81335)))); double lean5_81338 = ({ double t183896 = (u_81335 * (0.5 + (0.5 * num(({ const Value t183894[] = {p_81331, Value(i_81334), Value(7.0)}; call(G.hash_224, undefined, t183894, uint32_t(3)); }))))); (t183896 + ((num(({ const Value t183895[] = {p_81331, Value(i_81334), Value(8.0)}; call(G.hash_224, undefined, t183895, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81339 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81328);
(void)({ const Value t183897 = c2_81330; invoke(t183897, NM(159), SITE(120793), nullptr, uint32_t(0)); });
(void)({ const Value t183898 = c2_81330; ({ const Value t183899[] = {Value((x_81336 - num(w_81339))), Value(0.0)}; invoke(t183898, NM(166), SITE(120794), t183899, uint32_t(2)); }); });
(void)({ const Value t183900 = c2_81330; ({ const Value t183901[] = {Value(((x_81336 - (num(w_81339) * 0.8)) + (lean5_81338 * 0.2))), Value((h4_81337 * 0.6)), Value((x_81336 + lean5_81338)), Value(h4_81337)}; invoke(t183900, NM(212), SITE(120795), t183901, uint32_t(4)); }); });
(void)({ const Value t183902 = c2_81330; ({ const Value t183903[] = {Value(((x_81336 + (num(w_81339) * 0.8)) + (lean5_81338 * 0.3))), Value((h4_81337 * 0.55)), add(Value(x_81336), w_81339), Value(0.0)}; invoke(t183902, NM(212), SITE(120796), t183903, uint32_t(4)); }); });
(void)({ const Value t183904 = c2_81330; invoke(t183904, NM(164), SITE(120797), nullptr, uint32_t(0)); });
(void)({ const Value t183905 = (truthy(Jmod(i_81334, 3.0)) ? g_81333 : TX(8760)); set(c2_81330, NM(25), t183905, SITE(120798)); t183905; });
(void)({ const Value t183906 = c2_81330; invoke(t183906, NM(161), SITE(120799), nullptr, uint32_t(0)); });
if ((equal(kind3_81328, Value(1.0)) && (Jmod(i_81334, 3.0) == 0.0))) {
{
(void)({ const Value t183907 = c2_81330; invoke(t183907, NM(159), SITE(120800), nullptr, uint32_t(0)); });
(void)({ const Value t183908 = c2_81330; ({ const Value t183909[] = {Value((x_81336 + lean5_81338)), Value((h4_81337 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81338)), Value(0.0), Value(7.0)}; invoke(t183908, NM(160), SITE(120801), t183909, uint32_t(7)); }); });
(void)({ const Value t183910 = TX(1357); set(c2_81330, NM(25), t183910, SITE(120802)); t183910; });
(void)({ const Value t183911 = c2_81330; invoke(t183911, NM(161), SITE(120803), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// dir 105709
Value w13508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81495 = c[0]; Value s2_81496 = c[1]; 
double k_81497 = Jround((num(s2_81496) / 10.0));
if (!equal(get(self, NM(3130), SITE(121017)), Value(k_81497))) {
{
(void)({ const double t184212 = k_81497; set(self, NM(3130), Value(t184212), SITE(121018)); t184212; });
Value a2_81498 = get(({ const Value t184213 = get(sc_81495, NM(122), SITE(121019)); ({ const Value t184214[] = {Value((k_81497 * 10.0)), Value(object())}; invoke(t184213, NM(53), SITE(121020), t184214, uint32_t(2)); }); }), NM(95), SITE(121021));
(void)({ const Value t184215 = listed({Value(std::cos(num(a2_81498))), Value(std::sin(num(a2_81498)))}); set(self, NM(2738), t184215, SITE(121022)); t184215; });
}
}
return get(self, NM(2738), SITE(121023));
}
// function 105904
Value w13545(const Call& c) { (void)c;     Value p_81662 = c[0]; Value q2_81663 = c[1]; 
return Value((num(p_81662) - num(q2_81663)));
}
// function 105997
Value w13573(const Call& c) { (void)c;     Value f3_81766 = c[0]; 
return add(get(f3_81766, NM(1677), SITE(121356)), Value(0.8));
}
// function 106181
Value w13613(const Call& c) { (void)c;   Box* s2_82018 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82019 = c[0]; 
return Value((std::fabs((num(g_82019) - num(s2_82018->v))) < 1.1));
}
// at14 106364
Value f13654(Value p_82279, Value o_82280, Value h4_82281, Value pt_82267) { 
return ({ const Value t185370[] = {p_82279, o_82280, Value((num(h4_82281) - num(get(p_82279, NM(200), SITE(121674)))))}; call(pt_82267, undefined, t185370, uint32_t(3)); });
}
Value w13654(const Call& c) { (void)c; const Value pt_82267 = c.fn->held_()[0]; return Value(f13654(c[0], c[1], c[2], pt_82267)); }
// function 106410
Value w13666(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0]; const Value e_82326 = c.fn->held_()[1];  Value f3_82330 = c[0]; 
return add(({ const Value t185462[] = {f3_82330}; call(o_82317, undefined, t185462, uint32_t(1)); }), e_82326);
}
// lake 106519
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82525 = c[0]; Value l_82526 = c[1]; Value o_82527 = c[2]; Value z0_82528 = c[3]; Value z1_82529 = c[4]; Value U2_82530 = c[5]; 
const Value t185661 = k_82525; needObject(t185661); Value band5_82531 = get(t185661, NM(568), SITE(121897)); Value fine_82532 = get(t185661, NM(832), SITE(121898));
(void)({ const Value t185662[] = {l_82526, ({ const Value t185663[] = {z0_82528}; call(o_82527, undefined, t185663, uint32_t(1)); }), Value(0.02), ({ const Value t185664[] = {z0_82528}; call(o_82527, undefined, t185664, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82530, Value(3.0))}; call(band5_82531, undefined, t185662, uint32_t(7)); });
Value n3_82533 = (truthy(fine_82532) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82534 = 0.0;
for (; ({ double t185666 = (i_82534 + 1.0); less(Value(t185666), lengthOf(n3_82533, SITE(121899)), 0); }); (i_82534 = (i_82534 + 1.0))) {
(void)({ const Value t185667[] = {l_82526, ({ const Value t185668[] = {element(n3_82533, i_82534)}; call(o_82527, undefined, t185668, uint32_t(1)); }), Value((-2.6)), ({ const Value t185669[] = {element(n3_82533, (i_82534 + 1.0))}; call(o_82527, undefined, t185669, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82530, Value(1.0))}; call(band5_82531, undefined, t185667, uint32_t(7)); });
} }
(void)({ const Value t185670[] = {l_82526, ({ const Value t185671[] = {z1_82529}; call(o_82527, undefined, t185671, uint32_t(1)); }), Value((-2.7)), ({ const Value t185672[] = {z1_82529}; call(o_82527, undefined, t185672, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82530, Value(3.0))}; call(band5_82531, undefined, t185670, uint32_t(7)); });
return undefined;
}
// free 106638
Value w13740(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82649 = c.fn->held_()[0];   
return ({ const Value t185833 = get(self, NM(312), SITE(122043)); ({ const Value t185834[] = {t_82649}; invoke(t185833, NM(928), SITE(122044), t185834, uint32_t(1)); }); });
}
// drop 106660
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122063)))) {
(void)({ const Value t185847 = get(get(self, NM(1302), SITE(122064)), NM(312), SITE(122065)); ({ const Value t185848[] = {get(self, NM(122), SITE(122066))}; invoke(t185847, NM(928), SITE(122067), t185848, uint32_t(1)); }); });
}
(void)({ const Value t185849 = null; set(self, NM(122), t185849, SITE(122068)); t185849; });
return undefined;
}
// TREE 108340
Value w13839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3508);
}
// tail 108676
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83145 = c[0]; Value u_83146 = c[1]; Value kind3_83147 = c[2]; Value wb_83148 = c[3]; 
double up6_83149 = (num(get(c2_83145, NM(830), SITE(122771))) * 0.4); double fl_83150 = Jmax(0.12, (num(get(c2_83145, NM(78), SITE(122772))) - up6_83149)); double top2_83151 = ((equal(kind3_83147, TX(1285)) || equal(kind3_83147, TX(2977))) ? 0.4 : (equal(kind3_83147, TX(8795)) ? 3.2 : 1.0)); double q2_83152 = (num(u_83146) - up6_83149);
return Value((((q2_83152 > 0.0) && less(u_83146, get(c2_83145, NM(78), SITE(122774)), 0)) ? std::atan2(((({ double t186628 = (num(({ const Value t186627[] = {Value(((num(get(c2_83145, NM(1307), SITE(122773))) * 1.6) - 0.25))}; call(G.clamp13_3461, undefined, t186627, uint32_t(1)); })) * top2_83151); (t186628 * (G.G11_3460 / 2.0)); }) * q2_83152) * (fl_83150 - q2_83152)), num(wb_83148)) : 0.0));
}
// W8 110897
Value f14022(Value e_83818, Value a2_83811, Value b_83812) { 
return listed({Value(({ double t188317 = Jmod(num(get(a2_83811, NM(77), SITE(124193))), 4000.0); (t188317 + (equal(e_83818, b_83812) ? ({ Value t188316 = get(b_83812, NM(77), SITE(124194)); (num(t188316) - num(get(a2_83811, NM(77), SITE(124195)))); }) : 0.0)); })), Value((equal(e_83818, b_83812) ? (0.5 * num(get(b_83812, NM(768), SITE(124196)))) : (0.5 * num(get(a2_83811, NM(768), SITE(124197))))))});
}
// function 110927
Value w14036(const Call& c) { (void)c;   const Value at14_83649 = c.fn->held_()[0]; const Value oy_83629 = c.fn->held_()[1];  Value p_83848 = c[0]; Value o_83849 = c[1]; Value h4_83850 = c[2]; Value along3_83851 = c[3]; 
Value q2_83852 = f13994(p_83848, o_83849, h4_83850, oy_83629);
return listed({({ Value t188334 = element(q2_83852, 0.0); add(t188334, Value((num(get(p_83848, NM(115), SITE(124215))) * num(along3_83851)))); }), element(q2_83852, 1.0), Value(({ Value t188335 = element(q2_83852, 2.0); (num(t188335) - (num(get(p_83848, NM(128), SITE(124216))) * num(along3_83851))); }))});
}
// over 111339
Value w14125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84305 = c[0]; Value X_84306 = c[1]; 
return Value(({ Value t189142 = ({ const Value t189138 = self; ({ const Value t189139[] = {p_84305, Value((-1.0)), add(get(p_84305, NM(1664), SITE(124876)), Value(0.01)), X_84306}; invoke(t189138, NM(1166), SITE(124877), t189139, uint32_t(4)); }); }); Jmin(num(t189142), num(({ const Value t189140 = self; ({ const Value t189141[] = {p_84305, Value(1.0), add(get(p_84305, NM(1665), SITE(124878)), Value(0.01)), X_84306}; invoke(t189140, NM(1166), SITE(124879), t189141, uint32_t(4)); }); }))); }));
}
// back3 111873
Value w14191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84794 = c[0]; Value out10_84795 = c[1]; Value H6_84796 = c[2]; Value solid3_84797 = c[3]; 
Value c2_84798 = get(i_84794, NM(1728), SITE(126153)); Value V3_84799 = Value(array()); Value S37_84800 = Value(array()); Value sg_84801 = get(i_84794, NM(84), SITE(126154)); double lat2_84802 = (num(sg_84801) * (num(get(i_84794, NM(108), SITE(126155))) - 30.0)); Value hs_84803 = construct(global(NM(396), SITE(126156)), nullptr, uint32_t(0)); Value rise_84804 = Value(function(w14192, "rise", 1, {hs_84803, out10_84795, Value(lat2_84802), sg_84801, i_84794, self}, 2)); Value r0_84805 = ({ const Value t190196[] = {get(i_84794, NM(83), SITE(126157))}; call(rise_84804, undefined, t190196, uint32_t(1)); }); Value r12_84806 = ({ const Value t190197[] = {({ Value t190198 = get(i_84794, NM(83), SITE(126158)); add(t190198, get(i_84794, NM(770), SITE(126159))); })}; call(rise_84804, undefined, t190197, uint32_t(1)); }); bool level2_84807 = ((std::fabs((num(r12_84806) - num(r0_84805))) < 0.8) && (std::fabs((num(({ const Value t190199[] = {({ Value t190200 = get(i_84794, NM(83), SITE(126160)); add(t190200, Value((num(get(i_84794, NM(770), SITE(126161))) / 2.0))); })}; call(rise_84804, undefined, t190199, uint32_t(1)); })) - num(r0_84805))) < 0.8)); double n3_84808 = (level2_84807 ? std::ceil((num(get(i_84794, NM(770), SITE(126162))) / 50.0)) : std::ceil((num(get(i_84794, NM(770), SITE(126163))) / 10.0))); Value up6_84809 = (level2_84807 ? Value(function(w14193, "", 0, {r0_84805}, 2)) : rise_84804); double Y02_84810 = (num(H6_84796) - num(get(out10_84795, NM(8), SITE(126164)))); Value u_84811 = Value(function(w14194, "u", 1, {c2_84798}, 2)); Value at14_84812 = Value(function(w14195, "at14", 2, {out10_84795, Value(Y02_84810), up6_84809, self}, 2));
if (!truthy(solid3_84797)) {
{
{ double j_84832 = 0.0;
for (; (j_84832 < n3_84808); (j_84832 = (j_84832 + 1.0))) {
{
double ma_84833 = ({ double t190203 = ((-num(get(i_84794, NM(770), SITE(126165)))) / 2.0); (t190203 + (({ Value t190202 = get(i_84794, NM(770), SITE(126166)); (num(t190202) * j_84832); }) / n3_84808)); }); double mb_84834 = ({ double t190205 = ((-num(get(i_84794, NM(770), SITE(126167)))) / 2.0); (t190205 + (({ Value t190204 = get(i_84794, NM(770), SITE(126168)); (num(t190204) * (j_84832 + 1.0)); }) / n3_84808)); });
(void)({ Value t190212 = ({ const Value t190206[] = {({ Value t190208 = get(i_84794, NM(83), SITE(126169)); add(t190208, Value((({ Value t190207 = get(i_84794, NM(770), SITE(126170)); (num(t190207) * j_84832); }) / n3_84808))); }), Value(lat2_84802)}; call(at14_84812, undefined, t190206, uint32_t(2)); }); Value t190213 = ({ const Value t190209[] = {({ Value t190211 = get(i_84794, NM(83), SITE(126171)); add(t190211, Value((({ Value t190210 = get(i_84794, NM(770), SITE(126172)); (num(t190210) * (j_84832 + 1.0)); }) / n3_84808))); }), Value(lat2_84802)}; call(at14_84812, undefined, t190209, uint32_t(2)); }); Value t190214 = get(c2_84798, NM(224), SITE(126173)); Value t190215 = get(c2_84798, NM(225), SITE(126174)); double t190216 = f14194(Value((less(sg_84801, Value(0.0), 0) ? ma_84833 : (-ma_84833))), c2_84798); f14196(V3_84799, t190212, t190213, t190214, t190215, t190216, f14194(Value((less(sg_84801, Value(0.0), 0) ? mb_84834 : (-mb_84834))), c2_84798), c2_84798); });
}
} }
for (Walk t190217(({ const Value t190219 = get(c2_84798, NM(341), SITE(126175)); truthy(t190219) ? t190219 : Value(array()); })); t190217.next();) { const Value t190218 = listOf(t190217.now()); Value m3_84835 = element(t190218, 0.0); Value h4_84836 = element(t190218, 1.0); Value s2_84837 = element(t190218, 3.0);
{
if ((((num(s2_84837) * (-num(sg_84801))) < 0.0) || less(h4_84836, Value(5.0), 0))) {
continue;
}
double X_84838 = ({ Value t190221 = ({ Value t190220 = get(i_84794, NM(83), SITE(126176)); add(t190220, Value((num(get(i_84794, NM(770), SITE(126177))) / 2.0))); }); (num(t190221) - (num(sg_84801) * num(m3_84835))); }); double deep4_84839 = Jmin(24.0, (6.0 + (num(h4_84836) * 0.4)));
if ((less(Value(X_84838), get(i_84794, NM(83), SITE(126178)), 0) || less(Value(X_84838), ({ Value t190222 = get(i_84794, NM(83), SITE(126179)); add(t190222, get(i_84794, NM(770), SITE(126180))); }), 1))) {
continue;
}
(void)({ Value t190226 = ({ const Value t190223[] = {Value(X_84838), Value(lat2_84802)}; call(at14_84812, undefined, t190223, uint32_t(2)); }); Value t190227 = ({ const Value t190224[] = {Value(X_84838), Value((lat2_84802 + (num(sg_84801) * deep4_84839)))}; call(at14_84812, undefined, t190224, uint32_t(2)); }); double t190228 = Jmax(num(get(c2_84798, NM(224), SITE(126181))), (-3.0)); double t190229 = ({ Value t190225 = get(c2_84798, NM(225), SITE(126182)); Jmin(num(t190225), num(add(h4_84836, Value(0.4)))); }); double t190230 = f14194(add(m3_84835, Value((num(s2_84837) * 0.3))), c2_84798); f14196(S37_84800, t190226, t190227, Value(t190228), Value(t190229), t190230, f14194(add(m3_84835, Value(((num(s2_84837) * deep4_84839) * 0.7))), c2_84798), c2_84798); });
}
}
(void)({ const Value t190234 = ({ const Value t190231 = get(self, NM(312), SITE(126183)); ({ const Value t190232[] = {TX(2420), ({ const Value t190233[] = {V3_84799}; construct(global(NM(510), SITE(126184)), t190233, uint32_t(1)); })}; invoke(t190231, NM(1732), SITE(126185), t190232, uint32_t(2)); }); }); set(i_84794, NM(235), t190234, SITE(126186)); t190234; });
if (truthy(lengthOf(S37_84800, SITE(126187)))) {
(void)({ const Value t190238 = ({ const Value t190235 = get(self, NM(312), SITE(126188)); ({ const Value t190236[] = {TX(2420), ({ const Value t190237[] = {S37_84800}; construct(global(NM(510), SITE(126189)), t190237, uint32_t(1)); })}; invoke(t190235, NM(1732), SITE(126190), t190236, uint32_t(2)); }); }); set(i_84794, NM(253), t190238, SITE(126191)); t190238; });
}
(void)({ const bool t190239 = true; set(i_84794, NM(3203), Value(t190239), SITE(126192)); t190239; });
}
}
if ((less(get(i_84794, NM(108), SITE(126193)), Value(260.0), 0) && !truthy(solid3_84797))) {
(void)({ const Value t190240 = self; ({ const Value t190241[] = {i_84794, Value(function(w14197, "", 2, {at14_84812, i_84794, sg_84801, Value(lat2_84802)}, 2)), Value((num(get(i_84794, NM(770), SITE(126194))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84811}; invoke(t190240, NM(3204), SITE(126195), t190241, uint32_t(6)); }); });
}
return undefined;
}
// grad 112591
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85262 = c[0]; Value g_85263 = c[1]; Value stops2_85264 = c[2]; 
for (Walk t191363(stops2_85264); t191363.next();) { const Value t191364 = listOf(t191363.now()); Value t_85265 = element(t191364, 0.0); Value col_85266 = element(t191364, 1.0); Value t191365 = element(t191364, 2.0); if (t191365.undef()) t191365 = Value(1.0); Value a2_85267 = t191365;
(void)({ const Value t191366 = g_85263; ({ const Value t191367[] = {t_85265, ({ const Value t191368 = self; ({ const Value t191369[] = {col_85266, a2_85267}; invoke(t191368, NM(233), SITE(127326), t191369, uint32_t(2)); }); })}; invoke(t191366, NM(43), SITE(127327), t191367, uint32_t(2)); }); });
}
(void)({ const Value t191370 = g_85263; set(get(self, NM(128), SITE(127328)), NM(25), t191370, SITE(127329)); t191370; });
(void)({ const Value t191371 = get(self, NM(128), SITE(127330)); ({ const Value t191372[] = {p_85262}; invoke(t191371, NM(161), SITE(127331), t191372, uint32_t(1)); }); });
return undefined;
}
// lamp 112623
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85299 = c[0]; Value d_85300 = c[1]; Value t191422 = c[2]; if (t191422.undef()) t191422 = (equal(kind3_85299, TX(1857)) ? TX(1426) : (truthy(({ const Value t191423 = regex(TX(8814), ""); ({ const Value t191424[] = {kind3_85299}; invoke(t191423, NM(210), SITE(127373), t191424, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85301 = t191422; 
Value p_85302 = ({ Value t191426 = ({ const Value t191425[] = {d_85300}; call(G.path3_3603, undefined, t191425, uint32_t(1)); }); element(t191426, (equal(kind3_85299, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85303 = (equal(Value(kindOf(col_85301)), TX(100)) ? element(get(self, NM(135), SITE(127374)), col_85301) : col_85301); Value glass3_85304 = ({ const Value t191427[] = {raw_85303, get(get(self, NM(135), SITE(127375)), NM(6), SITE(127376)), Value(1.0)}; call(G.ruby_1273, undefined, t191427, uint32_t(3)); }); bool red_85305 = !equal(glass3_85304, raw_85303); Value on13_85306 = (equal(get(get(self, NM(112), SITE(127379)), NM(204), SITE(127380)), TX(8816)) ? Value(1.0) : ({ const Value t191431 = ({ Value t191429; t191429 = ({ const Value t191430 = get(get(self, NM(112), SITE(127377)), NM(204), SITE(127378)); if (t191430.none()) goto L191428; element(t191430, (equal(kind3_85299, TX(46)) ? TX(160) : (equal(kind3_85299, TX(1421)) ? TX(4892) : (equal(kind3_85299, TX(8815)) ? TX(180) : kind3_85299)))); }); L191428: t191429; }); truthy(t191431) ? t191431 : Value(0.0); }));
(void)({ const bool t191432 = true; set(self, NM(314), Value(t191432), SITE(127381)); t191432; });
(void)({ const Value t191433 = self; ({ const Value t191434[] = {p_85302, glass3_85304, Value(1.0)}; invoke(t191433, NM(3238), SITE(127382), t191434, uint32_t(3)); }); });
if (red_85305) {
(void)({ const Value t191435 = self; ({ const Value t191436[] = {p_85302, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191435, NM(48), SITE(127383), t191436, uint32_t(4)); }); });
} else {
(void)({ const Value t191437 = self; ({ const Value t191438[] = {p_85302, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191437, NM(48), SITE(127384), t191438, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127385)), NM(476), SITE(127386)))) {
{
Value n3_85307 = ({ const Value t191439[] = {d_85300}; call(G.nums2_3604, undefined, t191439, uint32_t(1)); }); Value x_85308 = ({ const Value t191440 = n3_85307; ({ const Value t191441[] = {Value(function(w14280, "", 2, {}, 2))}; invoke(t191440, NM(52), SITE(127387), t191441, uint32_t(1)); }); }); Value y_85309 = ({ const Value t191442 = n3_85307; ({ const Value t191443[] = {Value(function(w14281, "", 2, {}, 2))}; invoke(t191442, NM(52), SITE(127388), t191443, uint32_t(1)); }); });
(void)({ const Value t191444 = get(get(self, NM(112), SITE(127389)), NM(476), SITE(127390)); ({ const Value t191445[] = {made(SHAPE(2051), {kind3_85299, ({ const Value t191456 = ({ const Value t191446 = self; ({ const Value t191447[] = {d_85300}; invoke(t191446, NM(82), SITE(127391), t191447, uint32_t(1)); }); }); truthy(t191456) ? t191456 : listed({({ const Value t191448 = global(NM(14), SITE(127392)); ({ Arr* t191449 = array(1); spread(t191449, x_85308); const Value t191449r = invoke(t191448, NM(287), SITE(127393), t191449->a, uint32_t(t191449->n)); keep(t191449); t191449r; }); }), ({ const Value t191450 = global(NM(14), SITE(127394)); ({ Arr* t191451 = array(1); spread(t191451, y_85309); const Value t191451r = invoke(t191450, NM(287), SITE(127395), t191451->a, uint32_t(t191451->n)); keep(t191451); t191451r; }); }), ({ const Value t191452 = global(NM(14), SITE(127396)); ({ Arr* t191453 = array(1); spread(t191453, x_85308); const Value t191453r = invoke(t191452, NM(288), SITE(127397), t191453->a, uint32_t(t191453->n)); keep(t191453); t191453r; }); }), ({ const Value t191454 = global(NM(14), SITE(127398)); ({ Arr* t191455 = array(1); spread(t191455, y_85309); const Value t191455r = invoke(t191454, NM(288), SITE(127399), t191455->a, uint32_t(t191455->n)); keep(t191455); t191455r; }); })}); })})}; invoke(t191444, NM(2), SITE(127400), t191445, uint32_t(1)); }); });
}
}
if (less(on13_85306, Value(0.01), 1)) {
{
(void)({ const Value t191457 = self; ({ const Value t191458[] = {p_85302, element(G.GLOW_3609, kind3_85299), on13_85306}; invoke(t191457, NM(3238), SITE(127401), t191458, uint32_t(3)); }); });
(void)({ const Value t191459 = self; ({ const Value t191460[] = {p_85302, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85299, TX(160)) || (equal(kind3_85299, TX(46)) && !truthy(({ Value t191462; t191462 = ({ const Value t191463 = get(get(self, NM(112), SITE(127402)), NM(204), SITE(127403)); if (t191463.none()) goto L191461; get(t191463, NM(535), SITE(127404)); }); L191461: t191462; })))) ? 0.04 : 0.12) * num(on13_85306)))}; invoke(t191459, NM(3238), SITE(127405), t191460, uint32_t(3)); }); });
}
}
(void)({ const bool t191464 = false; set(self, NM(314), Value(t191464), SITE(127406)); t191464; });
return undefined;
}
// e 112676
Value f14287(Value a2_85347, Value q2_85348, Value x_85340, Value y_85341) { 
return glue({TX(1643), Value((num(x_85340) - num(a2_85347))), TX(1), y_85341, TX(8822), a2_85347, TX(1), q2_85348, TX(2595), Value((2.0 * num(a2_85347))), TX(8823), a2_85347, TX(1), q2_85348, TX(2595), Value(((-2.0) * num(a2_85347))), TX(8824)});
}
// line4 112939
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value l_85369 = c[0]; Value x_85370 = c[1]; 
if (less(x_85370, element(element(l_85369, 0.0), 0.0), 2)) {
return element(element(l_85369, 0.0), 1.0);
}
{ double i_85371 = 1.0;
for (; ({ double t191553 = i_85371; less(Value(t191553), lengthOf(l_85369, SITE(127442)), 0); }); (i_85371 = (i_85371 + 1.0))) {
if (less(x_85370, element(element(l_85369, i_85371), 0.0), 2)) {
return ({ const Value t191554[] = {element(element(l_85369, (i_85371 - 1.0)), 1.0), element(element(l_85369, i_85371), 1.0), Value(({ double t191556 = (num(x_85370) - num(element(element(l_85369, (i_85371 - 1.0)), 0.0))); (t191556 / Jmax(0.000001, ({ Value t191555 = element(element(l_85369, i_85371), 0.0); (num(t191555) - num(element(element(l_85369, (i_85371 - 1.0)), 0.0))); }))); }))}; call(G.mix3_221, undefined, t191554, uint32_t(3)); });
}
} }
return element(({ const Value t191557 = l_85369; ({ const Value t191558[] = {Value((-1.0))}; invoke(t191557, NM(53), SITE(127443), t191558, uint32_t(1)); }); }), 1.0);
}
// first 115038
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85685 = c[0]; 
(void)({ const Value t192633 = P14_85685; ({ const Value t192634[] = {({ const Value t192635[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192635, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192633, NM(181), SITE(127755), t192634, uint32_t(2)); }); });
(void)({ const Value t192636 = P14_85685; ({ const Value t192637[] = {({ const Value t192638[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192638, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192636, NM(236), SITE(127756), t192637, uint32_t(4)); }); });
(void)({ const Value t192639 = P14_85685; ({ const Value t192640[] = {({ const Value t192641[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192641, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192639, NM(183), SITE(127757), t192640, uint32_t(4)); }); });
return undefined;
}
// pair2 116444
Value w14504(const Call& c) { (void)c;     Value x02_85897 = c[0]; Value x12_85898 = c[1]; Value y02_85899 = c[2]; Value y12_85900 = c[3]; Value t194112 = c[4]; if (t194112.undef()) t194112 = Value(3.0); Value r_85901 = t194112; 
return Value(function(w14505, "", 1, {x02_85897, x12_85898, y02_85899, y12_85900, r_85901}, 2));
}
// back 117021
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86018 = c[0]; 
(void)f4586(P14_86018, 123.0, 118.0, 402.0, made(SHAPE(2070), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194695 = P14_86018; ({ const Value t194696[] = {({ const Value t194697[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3625, undefined, t194697, uint32_t(4)); }), TX(2531)}; invoke(t194695, NM(96), SITE(128353), t194696, uint32_t(2)); }); });
(void)f4603(P14_86018, Value(112.0), MISSING);
(void)({ const Value t194698[] = {P14_86018, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3714, undefined, t194698, uint32_t(4)); });
for (Walk t194699(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194699.next();) { Value x_86019 = t194699.now();
(void)({ const Value t194700 = P14_86018; ({ const Value t194701[] = {({ const Value t194702[] = {Value((num(x_86019) - 4.0)), Value(406.0), add(x_86019, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3625, undefined, t194702, uint32_t(5)); }), TX(45)}; invoke(t194700, NM(181), SITE(128354), t194701, uint32_t(2)); }); });
}
(void)({ const Value t194703[] = {P14_86018, Value(122.0), Value(406.0)}; call(G.tops_3704, undefined, t194703, uint32_t(3)); });
return undefined;
}
// nose 117117
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86042 = c[0]; 
(void)({ const Value t194806 = P14_86042; ({ const Value t194807[] = {({ const Value t194808[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3625, undefined, t194808, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194806, NM(181), SITE(128385), t194807, uint32_t(3)); }); });
(void)f4599(P14_86042, made(SHAPE(2072), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2562), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2532), listed({Value(42.0), Value(106.0), TX(2532)}), ({ const Value t194809[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3710, undefined, t194809, uint32_t(5)); }), Value(1.0)}));
for (Walk t194810(listed({Value(30.0), Value(60.0), Value(90.0)})); t194810.next();) { Value x_86043 = t194810.now();
(void)({ const Value t194811 = P14_86042; ({ const Value t194812[] = {({ const Value t194813[] = {Value((num(x_86043) - 5.0)), Value(374.0), add(x_86043, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3625, undefined, t194813, uint32_t(5)); }), TX(1426)}; invoke(t194811, NM(96), SITE(128386), t194812, uint32_t(2)); }); });
}
return undefined;
}
// back 117288
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86077 = c[0]; 
(void)f4608(P14_86077);
(void)({ const Value t195011[] = {P14_86077, ({ const Value t195012[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3624, undefined, t195012, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3668, undefined, t195011, uint32_t(5)); });
(void)({ const Value t195013[] = {P14_86077, ({ const Value t195014[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3625, undefined, t195014, uint32_t(4)); }), Value(function(w14575, "", 0, {P14_86077}, 2))}; call(G.inside9_3632, undefined, t195013, uint32_t(3)); });
(void)({ const Value t195015 = P14_86077; ({ const Value t195016[] = {TX(9029), Value(2.2), TX(1424), Value(1.0)}; invoke(t195015, NM(183), SITE(128446), t195016, uint32_t(4)); }); });
(void)({ const Value t195017 = P14_86077; ({ const Value t195018[] = {({ const Value t195019[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t195019, uint32_t(5)); }), TX(2510)}; invoke(t195017, NM(181), SITE(128447), t195018, uint32_t(2)); }); });
(void)({ const Value t195020 = P14_86077; ({ const Value t195021[] = {({ const Value t195022[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195022, uint32_t(5)); }), TX(1424)}; invoke(t195020, NM(96), SITE(128448), t195021, uint32_t(2)); }); });
(void)({ const Value t195023 = P14_86077; ({ const Value t195024[] = {({ const Value t195025[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195025, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195023, NM(96), SITE(128449), t195024, uint32_t(3)); }); });
Value F6_86078 = ({ const Value t195026[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t195026, uint32_t(5)); });
(void)({ const Value t195027 = P14_86077; ({ const Value t195028[] = {F6_86078, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195027, NM(181), SITE(128450), t195028, uint32_t(2)); }); });
(void)({ const Value t195029 = P14_86077; ({ const Value t195030[] = {F6_86078, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195029, NM(236), SITE(128451), t195030, uint32_t(4)); }); });
for (Walk t195031(listed({Value(34.0)})); t195031.next();) { Value x_86079 = t195031.now();
{
(void)({ const Value t195032 = P14_86077; ({ const Value t195033[] = {glue({TX(1643), x_86079, TX(9030), add(x_86079, Value(10.0)), TX(9031)}), Value(5.0), TX(2531), Value(1.0)}; invoke(t195032, NM(1804), SITE(128452), t195033, uint32_t(4)); }); });
(void)({ const Value t195034 = P14_86077; ({ const Value t195035[] = {glue({TX(1643), add(x_86079, Value(1.6)), TX(9030), add(x_86079, Value(11.6)), TX(9031)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195034, NM(1804), SITE(128453), t195035, uint32_t(4)); }); });
(void)({ const Value t195036 = P14_86077; ({ const Value t195037[] = {({ const Value t195038[] = {add(x_86079, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3626, undefined, t195038, uint32_t(3)); }), TX(2510)}; invoke(t195036, NM(96), SITE(128454), t195037, uint32_t(2)); }); });
}
}
(void)({ const Value t195039 = P14_86077; ({ const Value t195040[] = {({ const Value t195041[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3626, undefined, t195041, uint32_t(3)); }), TX(2531)}; invoke(t195039, NM(181), SITE(128455), t195040, uint32_t(2)); }); });
(void)({ const Value t195042 = P14_86077; ({ const Value t195043[] = {({ const Value t195044[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3626, undefined, t195044, uint32_t(3)); }), TX(1424)}; invoke(t195042, NM(181), SITE(128456), t195043, uint32_t(2)); }); });
(void)({ const Value t195045 = P14_86077; ({ const Value t195046[] = {TX(9032), Value(5.0), TX(2531), Value(1.0)}; invoke(t195045, NM(183), SITE(128457), t195046, uint32_t(4)); }); });
(void)({ const Value t195047 = P14_86077; ({ const Value t195048[] = {TX(9033), Value(1.2), TX(1424), Value(0.5)}; invoke(t195047, NM(183), SITE(128458), t195048, uint32_t(4)); }); });
(void)({ const Value t195049 = P14_86077; ({ const Value t195050[] = {({ const Value t195051[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3626, undefined, t195051, uint32_t(3)); }), TX(2510)}; invoke(t195049, NM(181), SITE(128459), t195050, uint32_t(2)); }); });
(void)({ const Value t195052 = P14_86077; ({ const Value t195053[] = {({ const Value t195054[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3625, undefined, t195054, uint32_t(5)); }), TX(2531)}; invoke(t195052, NM(181), SITE(128460), t195053, uint32_t(2)); }); });
(void)({ const Value t195055 = P14_86077; ({ const Value t195056[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195055, NM(573), SITE(128461), t195056, uint32_t(4)); }); });
(void)({ const Value t195057 = P14_86077; ({ const Value t195058[] = {({ const Value t195059[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3625, undefined, t195059, uint32_t(5)); }), TX(1424)}; invoke(t195057, NM(96), SITE(128462), t195058, uint32_t(2)); }); });
(void)({ const Value t195060 = P14_86077; ({ const Value t195061[] = {TX(46), ({ const Value t195062[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195062, uint32_t(5)); })}; invoke(t195060, NM(257), SITE(128463), t195061, uint32_t(2)); }); });
(void)({ const Value t195063 = P14_86077; ({ const Value t195064[] = {TX(1857), ({ const Value t195065[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195065, uint32_t(5)); })}; invoke(t195063, NM(257), SITE(128464), t195064, uint32_t(2)); }); });
(void)({ const Value t195066[] = {P14_86077, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3670, undefined, t195066, uint32_t(7)); });
return undefined;
}
// face 118415
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86301 = c[0]; 
(void)({ const Value t196437 = P14_86301; ({ const Value t196438[] = {({ const Value t196439[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196439, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196437, NM(181), SITE(128928), t196438, uint32_t(3)); }); });
return undefined;
}
// function 121113
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86979 = c[0]; 
return ({ const Value t201472[] = {({ const Value t201473[] = {s2_86979}; call(G.list2_3776, undefined, t201473, uint32_t(1)); }), Value(false)}; call(G.curve2_3777, undefined, t201472, uint32_t(2)); });
}
// ov2 121114
Value w14785(const Call& c) { (void)c;     Value x_86980 = c[0]; Value y_86981 = c[1]; Value a2_86982 = c[2]; Value t201474 = c[3]; if (t201474.undef()) t201474 = a2_86982; Value b_86983 = t201474; 
return glue({TX(1643), Value((num(x_86980) - num(a2_86982))), TX(1), y_86981, TX(8822), a2_86982, TX(1), b_86983, TX(2595), Value((2.0 * num(a2_86982))), TX(8823), a2_86982, TX(1), b_86983, TX(2595), Value(((-2.0) * num(a2_86982))), TX(8824)});
}
// rear 122341
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87304 = c[0]; 
(void)({ const Value t204036 = P14_87304; ({ const Value t204037[] = {({ const Value t204038[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204038, uint32_t(4)); }), TX(1424)}; invoke(t204036, NM(181), SITE(131492), t204037, uint32_t(2)); }); });
(void)({ const Value t204039 = P14_87304; ({ const Value t204040[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204039, NM(539), SITE(131493), t204040, uint32_t(3)); }); });
(void)({ const Value t204041 = P14_87304; ({ const Value t204042[] = {({ const Value t204043[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t204043, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204041, NM(236), SITE(131494), t204042, uint32_t(4)); }); });
(void)({ const Value t204044 = P14_87304; ({ const Value t204045[] = {({ const Value t204046[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204046, uint32_t(1)); })}; invoke(t204044, NM(181), SITE(131495), t204045, uint32_t(1)); }); });
(void)({ const Value t204047 = P14_87304; ({ const Value t204048[] = {({ const Value t204049[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204049, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204047, NM(236), SITE(131496), t204048, uint32_t(4)); }); });
(void)({ const Value t204050[] = {P14_87304, get(get(P14_87304, NM(112), SITE(131497)), NM(1056), SITE(131498)), Value(function(w14844, "", 0, {P14_87304}, 2))}; call(G.dress6_3789, undefined, t204050, uint32_t(3)); });
(void)({ const Value t204051 = P14_87304; ({ const Value t204052[] = {({ const Value t204053[] = {TX(10545)}; call(G.half2_3779, undefined, t204053, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204051, NM(236), SITE(131499), t204052, uint32_t(4)); }); });
(void)({ const Value t204054 = P14_87304; ({ const Value t204055[] = {({ const Value t204056[] = {TX(10546)}; call(G.arch2_3780, undefined, t204056, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t204054, NM(183), SITE(131500), t204055, uint32_t(4)); }); });
(void)({ const Value t204057 = P14_87304; ({ const Value t204058[] = {({ const Value t204059[] = {TX(10547)}; call(G.half2_3779, undefined, t204059, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204057, NM(181), SITE(131501), t204058, uint32_t(3)); }); });
(void)({ const Value t204060 = P14_87304; ({ const Value t204061[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204060, NM(573), SITE(131502), t204061, uint32_t(4)); }); });
(void)({ const Value t204062 = P14_87304; ({ const Value t204063[] = {({ const Value t204064[] = {TX(10548)}; call(G.shut_3781, undefined, t204064, uint32_t(1)); }), TX(1424)}; invoke(t204062, NM(181), SITE(131503), t204063, uint32_t(2)); }); });
(void)({ const Value t204065 = P14_87304; ({ const Value t204066[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204065, NM(743), SITE(131504), t204066, uint32_t(5)); }); });
(void)({ const Value t204067 = P14_87304; ({ const Value t204068[] = {({ const Value t204069[] = {TX(10549)}; call(G.shut_3781, undefined, t204069, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204067, NM(96), SITE(131505), t204068, uint32_t(2)); }); });
(void)({ const Value t204070 = P14_87304; ({ const Value t204071[] = {({ const Value t204072[] = {TX(10550)}; call(G.run4_3782, undefined, t204072, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204070, NM(1804), SITE(131506), t204071, uint32_t(4)); }); });
return undefined;
}
// bonnet 124338
Value w14924(const Call& c) { (void)c;     Value P14_87721 = c[0]; 
Value N8_87722 = TX(11253);
(void)({ const Value t207670 = P14_87721; ({ const Value t207671[] = {N8_87722, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207670, NM(236), SITE(132796), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = P14_87721; ({ const Value t207673[] = {TX(11254), Value(0.4), TX(2505), Value(0.6)}; invoke(t207672, NM(183), SITE(132797), t207673, uint32_t(4)); }); });
(void)({ const Value t207674 = P14_87721; ({ const Value t207675[] = {TX(11255), Value(0.6), TX(1416), Value(0.45)}; invoke(t207674, NM(183), SITE(132798), t207675, uint32_t(4)); }); });
(void)({ const Value t207676 = P14_87721; ({ const Value t207677[] = {TX(11256), Value(0.4), TX(2505), Value(0.55)}; invoke(t207676, NM(183), SITE(132799), t207677, uint32_t(4)); }); });
(void)({ const Value t207678 = P14_87721; ({ const Value t207679[] = {TX(11257), Value(0.8), TX(2549), Value(0.9)}; invoke(t207678, NM(183), SITE(132800), t207679, uint32_t(4)); }); });
(void)({ const Value t207680 = P14_87721; ({ const Value t207681[] = {TX(11258), Value(0.8), TX(2549), Value(0.9)}; invoke(t207680, NM(183), SITE(132801), t207681, uint32_t(4)); }); });
return undefined;
}
// front 130269
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89253 = c[0]; 
(void)({ const Value t218277 = P14_89253; ({ const Value t218278[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218277, NM(539), SITE(136799), t218278, uint32_t(3)); }); });
if (!truthy(get(get(P14_89253, NM(112), SITE(136800)), NM(978), SITE(136801)))) {
{
(void)({ const Value t218279 = P14_89253; ({ const Value t218280[] = {({ const Value t218281[] = {TX(13310)}; call(G.run4_3782, undefined, t218281, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218279, NM(183), SITE(136802), t218280, uint32_t(4)); }); });
(void)({ const Value t218282 = P14_89253; ({ const Value t218283[] = {({ const Value t218284[] = {TX(13311)}; call(G.run4_3782, undefined, t218284, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218282, NM(183), SITE(136803), t218283, uint32_t(4)); }); });
}
}
Value B12_89254 = ({ const Value t218285[] = {G.E44_3942}; call(G.half2_3779, undefined, t218285, uint32_t(1)); });
(void)({ const Value t218286 = P14_89253; ({ const Value t218287[] = {B12_89254, TX(1446)}; invoke(t218286, NM(181), SITE(136804), t218287, uint32_t(2)); }); });
(void)({ const Value t218288 = P14_89253; ({ const Value t218289[] = {B12_89254, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218288, NM(236), SITE(136805), t218289, uint32_t(4)); }); });
(void)({ const Value t218290 = P14_89253; ({ const Value t218291[] = {B12_89254, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218290, NM(1803), SITE(136806), t218291, uint32_t(4)); }); });
(void)({ const Value t218292 = P14_89253; ({ const Value t218293[] = {({ const Value t218294[] = {TX(13329)}; call(G.half2_3779, undefined, t218294, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t218292, NM(181), SITE(136807), t218293, uint32_t(2)); }); });
if (!truthy(get(get(P14_89253, NM(112), SITE(136808)), NM(540), SITE(136809)))) {
{
(void)({ const Value t218295 = P14_89253; ({ const Value t218296[] = {({ const Value t218297[] = {TX(13330)}; call(G.half2_3779, undefined, t218297, uint32_t(1)); }), ({ const Value t218298[] = {P14_89253}; call(G.CLOTH7_3947, undefined, t218298, uint32_t(1)); })}; invoke(t218295, NM(181), SITE(136810), t218296, uint32_t(2)); }); });
Value H6_89259 = ({ const Value t218299[] = {TX(13331)}; call(G.half2_3779, undefined, t218299, uint32_t(1)); });
(void)({ const Value t218300 = P14_89253; ({ const Value t218301[] = {H6_89259, G.HELM3_3946}; invoke(t218300, NM(181), SITE(136811), t218301, uint32_t(2)); }); });
(void)({ const Value t218302 = P14_89253; ({ const Value t218303[] = {H6_89259, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218302, NM(236), SITE(136812), t218303, uint32_t(4)); }); });
(void)({ const Value t218304 = P14_89253; ({ const Value t218305[] = {({ const Value t218306[] = {TX(13332)}; call(G.half2_3779, undefined, t218306, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t218304, NM(181), SITE(136813), t218305, uint32_t(2)); }); });
(void)({ const Value t218307 = P14_89253; ({ const Value t218308[] = {({ const Value t218309[] = {TX(13333)}; call(G.half2_3779, undefined, t218309, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t218307, NM(181), SITE(136814), t218308, uint32_t(2)); }); });
(void)({ const Value t218310 = P14_89253; ({ const Value t218311[] = {({ const Value t218312[] = {TX(13333)}; call(G.half2_3779, undefined, t218312, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218310, NM(236), SITE(136815), t218311, uint32_t(4)); }); });
(void)({ const Value t218313 = P14_89253; ({ const Value t218314[] = {({ const Value t218315[] = {TX(13334)}; call(G.half2_3779, undefined, t218315, uint32_t(1)); }), G.HELM3_3946}; invoke(t218313, NM(181), SITE(136816), t218314, uint32_t(2)); }); });
(void)({ const Value t218316 = P14_89253; ({ const Value t218317[] = {({ const Value t218318[] = {TX(13334)}; call(G.half2_3779, undefined, t218318, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218316, NM(236), SITE(136817), t218317, uint32_t(4)); }); });
}
}
Value W8_89255 = ({ const Value t218319[] = {TX(13335)}; call(G.half2_3779, undefined, t218319, uint32_t(1)); });
(void)({ const Value t218320 = P14_89253; ({ const Value t218321[] = {W8_89255, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t218320, NM(181), SITE(136818), t218321, uint32_t(3)); }); });
(void)({ const Value t218322 = P14_89253; ({ const Value t218323[] = {W8_89255, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t218322, NM(236), SITE(136819), t218323, uint32_t(4)); }); });
(void)({ const Value t218324 = P14_89253; ({ const Value t218325[] = {({ const Value t218326[] = {TX(13336)}; call(G.run4_3782, undefined, t218326, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t218324, NM(183), SITE(136820), t218325, uint32_t(4)); }); });
for (Walk t218327(listed({Value(1.0), Value((-1.0))})); t218327.next();) { Value s2_89260 = t218327.now();
{
(void)({ const Value t218328 = P14_89253; ({ const Value t218329[] = {glue({TX(1643), Value((num(s2_89260) * 27.0)), TX(8936), Value((num(s2_89260) * 31.0)), TX(11873)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218328, NM(183), SITE(136821), t218329, uint32_t(4)); }); });
(void)({ const Value t218330 = P14_89253; ({ const Value t218331[] = {({ const Value t218332[] = {Value((num(s2_89260) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218332, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t218330, NM(181), SITE(136822), t218331, uint32_t(2)); }); });
(void)({ const Value t218333 = P14_89253; ({ const Value t218334[] = {({ const Value t218335[] = {Value((num(s2_89260) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218335, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t218333, NM(236), SITE(136823), t218334, uint32_t(4)); }); });
(void)({ const Value t218336 = P14_89253; ({ const Value t218337[] = {({ const Value t218338[] = {Value((num(s2_89260) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3783, undefined, t218338, uint32_t(4)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t218336, NM(183), SITE(136824), t218337, uint32_t(4)); }); });
}
}
for (Walk t218339(listed({Value(1.0), Value((-1.0))})); t218339.next();) { Value s2_89261 = t218339.now();
{
(void)({ const Value t218340[] = {P14_89253, Value((num(s2_89261) * 24.0)), Value(45.0), Value((num(s2_89261) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3944, undefined, t218340, uint32_t(6)); });
(void)({ const Value t218341[] = {P14_89253, Value((num(s2_89261) * 22.0)), Value(18.0), Value((num(s2_89261) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3944, undefined, t218341, uint32_t(6)); });
(void)({ const Value t218342[] = {P14_89253, Value((num(s2_89261) * 24.0)), Value(27.0), Value((num(s2_89261) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3944, undefined, t218342, uint32_t(6)); });
(void)({ const Value t218343[] = {P14_89253, Value((num(s2_89261) * 24.0)), Value(34.0), Value((num(s2_89261) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3944, undefined, t218343, uint32_t(6)); });
}
}
Value N8_89256 = ({ const Value t218344[] = {TX(13337)}; call(G.half2_3779, undefined, t218344, uint32_t(1)); });
(void)({ const Value t218345 = P14_89253; ({ const Value t218346[] = {N8_89256, TX(1446)}; invoke(t218345, NM(181), SITE(136825), t218346, uint32_t(2)); }); });
(void)({ const Value t218347 = P14_89253; ({ const Value t218348[] = {N8_89256, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.08)}), listed({Value(0.7), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218347, NM(236), SITE(136826), t218348, uint32_t(4)); }); });
(void)({ const Value t218349 = P14_89253; ({ const Value t218350[] = {N8_89256, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.32), TX(1575), Value(0.14)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.68), TX(1575), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218349, NM(1803), SITE(136827), t218350, uint32_t(4)); }); });
(void)({ const Value t218351 = P14_89253; ({ const Value t218352[] = {N8_89256, Value(0.3), TX(1424), Value(0.5)}; invoke(t218351, NM(183), SITE(136828), t218352, uint32_t(4)); }); });
(void)({ const Value t218353 = P14_89253; ({ const Value t218354[] = {({ const Value t218355[] = {TX(13338)}; call(G.half2_3779, undefined, t218355, uint32_t(1)); }), ({ const Value t218356[] = {P14_89253}; call(G.T44_3943, undefined, t218356, uint32_t(1)); })}; invoke(t218353, NM(181), SITE(136829), t218354, uint32_t(2)); }); });
(void)({ const Value t218357 = P14_89253; ({ const Value t218358[] = {({ const Value t218359[] = {TX(13339)}; call(G.half2_3779, undefined, t218359, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t218357, NM(181), SITE(136830), t218358, uint32_t(2)); }); });
Value L3_89257 = ({ const Value t218360[] = {TX(13340)}; call(G.half2_3779, undefined, t218360, uint32_t(1)); });
(void)({ const Value t218361 = P14_89253; ({ const Value t218362[] = {L3_89257, ({ const Value t218363[] = {P14_89253}; call(G.T44_3943, undefined, t218363, uint32_t(1)); })}; invoke(t218361, NM(181), SITE(136831), t218362, uint32_t(2)); }); });
(void)({ const Value t218364 = P14_89253; ({ const Value t218365[] = {L3_89257, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218364, NM(236), SITE(136832), t218365, uint32_t(4)); }); });
(void)({ const Value t218366 = P14_89253; ({ const Value t218367[] = {L3_89257, Value(0.3), TX(1424), Value(0.5)}; invoke(t218366, NM(183), SITE(136833), t218367, uint32_t(4)); }); });
Value M7_89258 = ({ const Value t218368[] = {TX(13341)}; call(G.half2_3779, undefined, t218368, uint32_t(1)); });
(void)({ const Value t218369 = P14_89253; ({ const Value t218370[] = {M7_89258, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218369, NM(181), SITE(136834), t218370, uint32_t(2)); }); });
(void)({ const Value t218371 = P14_89253; ({ const Value t218372[] = {M7_89258, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t218371, NM(236), SITE(136835), t218372, uint32_t(4)); }); });
{ double x_89262 = (-18.0);
for (; (x_89262 <= 18.0); (void)(x_89262 = (x_89262 + 3.0))) {
(void)({ const Value t218374 = P14_89253; ({ const Value t218375[] = {glue({TX(1643), Value(x_89262), TX(13342)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t218374, NM(183), SITE(136836), t218375, uint32_t(4)); }); });
} }
(void)({ const Value t218376 = P14_89253; ({ const Value t218377[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t218376, NM(539), SITE(136837), t218377, uint32_t(3)); }); });
(void)({ const Value t218378 = P14_89253; ({ const Value t218379[] = {({ const Value t218380[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3784, undefined, t218380, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218378, NM(1805), SITE(136838), t218379, uint32_t(4)); }); });
{ double y_89263 = 5.0;
for (; (y_89263 < 58.0); (void)(y_89263 = (y_89263 + 4.2))) {
for (Walk t218382(listed({Value(67.6), Value(76.0)})); t218382.next();) { Value x_89264 = t218382.now();
(void)({ const Value t218383 = P14_89253; ({ const Value t218384[] = {glue({TX(1643), x_89264, TX(1), Value(y_89263), TX(13328)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218383, NM(1804), SITE(136839), t218384, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130656
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89522 = c[0]; Value L3_89523 = c[1]; Value X_89524 = c[2]; 
Value q2_89525 = ({ const Value t219002[] = {Value((num(L3_89523) * 0.5))}; call(X_89524, undefined, t219002, uint32_t(1)); }); double y_89526 = (num(L3_89523) * 0.34);
for (Walk t219003(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t219003.next();) { Value e_89527 = t219003.now();
(void)({ const Value t219004[] = {P14_89522, Value((num(e_89527) * 24.0)), Value(y_89526), Value((y_89526 + (num(L3_89523) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3958, undefined, t219004, uint32_t(7)); });
}
(void)({ const Value t219005[] = {P14_89522, Value((num(q2_89525) * 0.86)), Value((num(q2_89525) * 0.84)), Value(0.0), add(L3_89523, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219005, uint32_t(8)); });
(void)({ const Value t219006[] = {P14_89522, glue({TX(1643), ({ const Value t219007[] = {Value((num(q2_89525) * 0.74))}; call(G.N5_3949, undefined, t219007, uint32_t(1)); }), TX(8818), ({ const Value t219008[] = {Value((num(q2_89525) * 0.62))}; call(G.N5_3949, undefined, t219008, uint32_t(1)); }), TX(1), ({ const Value t219009[] = {Value((num(L3_89523) - 12.0))}; call(G.N5_3949, undefined, t219009, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3955, undefined, t219006, uint32_t(4)); });
(void)({ const Value t219010[] = {P14_89522, Value((num(q2_89525) * 0.44)), Value((num(q2_89525) * 0.8)), Value((num(L3_89523) * 0.7)), Value((num(L3_89523) * 0.9))}; call(G.lid4_3960, undefined, t219010, uint32_t(5)); });
return undefined;
}
// draw 130856
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89665 = c[0]; Value L3_89666 = c[1]; Value X_89667 = c[2]; 
Value q2_89668 = ({ const Value t219336[] = {Value((num(L3_89666) * 0.5))}; call(X_89667, undefined, t219336, uint32_t(1)); });
(void)({ const Value t219337 = P14_89665; ({ const Value t219338[] = {({ const Value t219339[] = {Value(((-num(q2_89668)) * 0.05)), Value((num(L3_89666) * 0.36)), Value((num(q2_89668) * 0.05)), Value((num(L3_89666) * 0.56)), Value(3.0)}; call(G.box8_3959, undefined, t219339, uint32_t(5)); }), Value((num(L3_89666) * 0.34)), Value((num(L3_89666) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219337, NM(236), SITE(137032), t219338, uint32_t(4)); }); });
(void)({ const Value t219340 = P14_89665; ({ const Value t219341[] = {glue({TX(1643), ({ const Value t219342[] = {Value(((-num(q2_89668)) * 0.5))}; call(G.N5_3949, undefined, t219342, uint32_t(1)); }), TX(1), ({ const Value t219343[] = {Value((num(L3_89666) * 0.3))}; call(G.N5_3949, undefined, t219343, uint32_t(1)); }), TX(2502), ({ const Value t219344[] = {Value((num(q2_89668) * 0.5))}; call(G.N5_3949, undefined, t219344, uint32_t(1)); }), TX(1), ({ const Value t219345[] = {Value((num(L3_89666) * 0.3))}; call(G.N5_3949, undefined, t219345, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219340, NM(183), SITE(137033), t219341, uint32_t(4)); }); });
for (Walk t219346(listed({Value((-1.0)), Value(1.0)})); t219346.next();) { Value s2_89669 = t219346.now();
{
(void)({ const Value t219347 = P14_89665; ({ const Value t219348[] = {({ const Value t219349[] = {Value((less(s2_89669, Value(0.0), 1) ? (num(q2_89668) * 0.6) : ((-num(q2_89668)) * 0.98))), Value(0.0), Value((less(s2_89669, Value(0.0), 1) ? (num(q2_89668) * 0.98) : ((-num(q2_89668)) * 0.6))), Value((num(L3_89666) * 0.84)), Value(9.0)}; call(G.box8_3959, undefined, t219349, uint32_t(5)); }), Value(0.0), Value((num(L3_89666) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219347, NM(236), SITE(137034), t219348, uint32_t(4)); }); });
(void)({ const Value t219350 = P14_89665; ({ const Value t219351[] = {glue({TX(1643), ({ const Value t219352[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.56))}; call(G.N5_3949, undefined, t219352, uint32_t(1)); }), TX(1), ({ const Value t219353[] = {Value((num(L3_89666) * 0.06))}; call(G.N5_3949, undefined, t219353, uint32_t(1)); }), TX(8817), ({ const Value t219354[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.52))}; call(G.N5_3949, undefined, t219354, uint32_t(1)); }), TX(1), ({ const Value t219355[] = {Value((num(L3_89666) * 0.5))}; call(G.N5_3949, undefined, t219355, uint32_t(1)); }), TX(197), ({ const Value t219356[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.44))}; call(G.N5_3949, undefined, t219356, uint32_t(1)); }), TX(1), ({ const Value t219357[] = {Value((num(L3_89666) * 0.86))}; call(G.N5_3949, undefined, t219357, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219350, NM(183), SITE(137035), t219351, uint32_t(4)); }); });
}
}
return undefined;
}
// id 131442
Value f15329(Value m3_90038) { 
return ({ const Value t220027 = ({ Value t220025; t220025 = ({ const Value t220026 = m3_90038; if (t220026.none()) goto L220024; get(t220026, NM(49), SITE(137512)); }); L220024: t220025; }); truthy(t220027) ? t220027 : Value(0.0); });
}
// function 131941
Value w15390(const Call& c) { (void)c;     Value a2_90213 = c[0]; Value b_90214 = c[1]; 
return Value(({ Value t220620 = (truthy(get(b_90214, NM(122), SITE(138085))) ? Value(({ Value t220618 = get(b_90214, NM(1136), SITE(138082)); (num(t220618) * Jmin(400.0, num(add(get(b_90214, NM(1818), SITE(138083)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90214, NM(1818), SITE(138084)))); (num(t220620) - num((truthy(get(a2_90213, NM(122), SITE(138089))) ? Value(({ Value t220619 = get(a2_90213, NM(1136), SITE(138086)); (num(t220619) * Jmin(400.0, num(add(get(a2_90213, NM(1818), SITE(138087)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90213, NM(1818), SITE(138088)))))); }));
}
// moves 132332
Value w15437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90522 = c[0]; Value s2_90523 = c[1]; Value time_90524 = c[2]; 
Value w_90525 = get(self, NM(4), SITE(138533)); Value t_90526 = get(self, NM(122), SITE(138534)); Value halls_90527 = (truthy(t_90526) ? get(t_90526, NM(76), SITE(138535)) : Value(array())); Value M7_90528 = ({ const Value t221185 = self; Value t221184 = get(t221185, NM(3275), SITE(138536)); if (!truthy(t221184)) { t221184 = construct(G.Movers_4024, nullptr, uint32_t(0)); set(t221185, NM(3275), t221184, SITE(138537)); } t221184; }); Value n3_90529 = ({ const Value t221186 = M7_90528; ({ const Value t221187[] = {get(self, NM(1385), SITE(138538)), w_90525, halls_90527, ({ const Value t221188[] = {w_90525, Value((num(s2_90523) - 100.0)), add(s2_90523, Value(2400.0))}; call(G.domesNear_2673, undefined, t221188, uint32_t(3)); }), s2_90523, time_90524, (truthy(({ const Value t221197 = t_90526; !truthy(t221197) ? t221197 : ({ const Value t221196[] = {w_90525, s2_90523}; call(G.underAt_2662, undefined, t221196, uint32_t(2)); }); })) ? ({ const Value t221189[] = {Value(Jmod((Jmod(num(get(st4_90522, NM(122), SITE(138539))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t221189, uint32_t(1)); }) : ({ const Value t221190[] = {Value(((num(({ const Value t221195 = ({ Value t221192; t221192 = ({ const Value t221194 = ({ const Value t221193 = get(get(self, NM(312), SITE(138540)), NM(3273), SITE(138541)); if (t221193.none()) goto L221191; get(t221193, NM(3274), SITE(138542)); }); if (t221194.none()) goto L221191; element(t221194, 1.0); }); L221191: t221192; }); !t221195.none() ? t221195 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_220, undefined, t221190, uint32_t(1)); }))}; invoke(t221186, NM(307), SITE(138543), t221187, uint32_t(7)); }); }); Value gl_90530 = get(self, NM(312), SITE(138544));
if (truthy(n3_90529)) {
{
(void)({ const Value t221198 = gl_90530; ({ const Value t221199[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221198, NM(179), SITE(138545), t221199, uint32_t(2)); }); });
(void)({ const Value t221200 = gl_90530; ({ const Value t221201[] = {TX(2490), Value(1.0)}; invoke(t221200, NM(179), SITE(138546), t221201, uint32_t(2)); }); });
(void)({ const Value t221202 = gl_90530; ({ const Value t221203[] = {TX(1763), get(get(M7_90528, NM(171), SITE(138547)), NM(181), SITE(138548)), Value((num(n3_90529) * 6.0))}; invoke(t221202, NM(790), SITE(138549), t221203, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 133948
Value w15554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91327 = c[0]; Value opt_91328 = c[1]; 
(void)({ const Value t223245 = ({ const Value t223244[] = {world_91327}; call(G.leftHand_3196, undefined, t223244, uint32_t(1)); }); set(self, NM(12), t223245, SITE(140323)); t223245; });
(void)({ const Value t223252 = ({ const Value t223246 = G.GL2_4052; ({ const Value t223247[] = {Value(!truthy(({ const bool t223251 = equal(get(get(world_91327, NM(78), SITE(140324)), NM(49), SITE(140325)), TX(55)); t223251 ? Value(t223251) : ({ Value t223249; t223249 = ({ const Value t223250 = opt_91328; if (t223250.none()) goto L223248; get(t223250, NM(1307), SITE(140326)); }); L223248: t223249; }); })))}; invoke(t223246, NM(1042), SITE(140327), t223247, uint32_t(1)); }); }); set(self, NM(312), t223252, SITE(140328)); t223252; });
(void)({ const Value t223253 = get(get(self, NM(312), SITE(140329)), NM(631), SITE(140330)); set(self, NM(631), t223253, SITE(140331)); t223253; });
(void)({ const Value t223254 = world_91327; set(self, NM(4), t223254, SITE(140332)); t223254; });
(void)({ const Value t223256 = ({ const Value t223255[] = {world_91327}; construct(G.Track_3188, t223255, uint32_t(1)); }); set(self, NM(1432), t223256, SITE(140333)); t223256; });
(void)({ const Value t223258 = ({ const Value t223257[] = {get(self, NM(312), SITE(140334)), world_91327, opt_91328}; construct(G.Mirror_3997, t223257, uint32_t(3)); }); set(self, NM(1667), t223258, SITE(140335)); t223258; });
(void)({ const Value t223262 = ({ Value t223261 = get(self, NM(1667), SITE(140336)); ({ const Value t223260 = ({ const Value t223259[] = {Value(function(w15555, "", 1, {self}, 2))}; construct(G.Sky_3598, t223259, uint32_t(1)); }); set(t223261, NM(321), t223260, SITE(140337)); t223260; }); }); set(self, NM(321), t223262, SITE(140338)); t223262; });
(void)({ Value t223264 = get(self, NM(321), SITE(140341)); ({ const bool t223263 = !!truthy(get(get(self, NM(1667), SITE(140339)), NM(135), SITE(140340))); set(t223264, NM(1324), Value(t223263), SITE(140342)); t223263; }); });
(void)({ const double t223265 = 0.0; set(self, NM(115), Value(t223265), SITE(140343)); t223265; });
(void)({ const double t223266 = 0.0; set(self, NM(1271), Value(t223266), SITE(140344)); t223266; });
(void)({ const Value t223267 = construct(G.Others_4072, nullptr, uint32_t(0)); set(self, NM(979), t223267, SITE(140345)); t223267; });
(void)({ const Value t223269 = ({ const Value t223268[] = {get(self, NM(312), SITE(140346))}; construct(G.Fall_4078, t223268, uint32_t(1)); }); set(self, NM(1929), t223269, SITE(140347)); t223269; });
(void)({ const Value t223270 = construct(G.Clouds_4079, nullptr, uint32_t(0)); set(self, NM(2874), t223270, SITE(140348)); t223270; });
(void)({ const Value t223272 = ({ const Value t223271[] = {get(self, NM(312), SITE(140349))}; construct(G.Herd_4018, t223271, uint32_t(1)); }); set(self, NM(1446), t223272, SITE(140350)); t223272; });
(void)({ const Value t223274 = ({ const Value t223273[] = {get(self, NM(312), SITE(140351))}; construct(G.Folk_4034, t223273, uint32_t(1)); }); set(self, NM(125), t223274, SITE(140352)); t223274; });
(void)({ const Value t223276 = ((equal(get(get(world_91327, NM(78), SITE(140353)), NM(49), SITE(140354)), TX(55)) && !truthy(get(world_91327, NM(92), SITE(140355)))) ? ({ const Value t223275[] = {self}; construct(G.MoonView_4025, t223275, uint32_t(1)); }) : null); set(self, NM(325), t223276, SITE(140356)); t223276; });
(void)({ const Value t223277 = construct(G.Yard_4041, nullptr, uint32_t(0)); set(self, NM(1414), t223277, SITE(140357)); t223277; });
(void)({ const Value t223278 = construct(G.Alive_3347, nullptr, uint32_t(0)); set(self, NM(2100), t223278, SITE(140358)); t223278; });
(void)({ const Value t223280 = ({ const Value t223279[] = {G.Heap_3585}; construct(G.Trains_3245, t223279, uint32_t(1)); }); set(self, NM(3303), t223280, SITE(140359)); t223280; });
(void)({ const Value t223282 = ({ const Value t223281[] = {get(self, NM(312), SITE(140360))}; construct(G.SunMap_4057, t223281, uint32_t(1)); }); set(self, NM(262), t223282, SITE(140361)); t223282; });
(void)({ const Value t223284 = ({ const Value t223283[] = {Value(48000.0)}; construct(global(NM(510), SITE(140362)), t223283, uint32_t(1)); }); set(self, NM(3315), t223284, SITE(140363)); t223284; });
(void)({ const Value t223286 = ({ const Value t223285[] = {Value(16384.0)}; construct(global(NM(510), SITE(140364)), t223285, uint32_t(1)); }); set(self, NM(3316), t223286, SITE(140365)); t223286; });
(void)({ const Value t223287 = null; set(self, NM(602), t223287, SITE(140366)); t223287; });
(void)({ const Value t223292 = ({ const Value t223290 = ({ const Value t223288 = global(NM(5), SITE(140367)); ({ const Value t223289[] = {TX(18)}; invoke(t223288, NM(39), SITE(140368), t223289, uint32_t(1)); }); }); ({ const Value t223291[] = {TX(19)}; invoke(t223290, NM(41), SITE(140369), t223291, uint32_t(1)); }); }); set(self, NM(3268), t223292, SITE(140370)); t223292; });
(void)({ const double t223293 = 64.0; set(get(get(self, NM(3268), SITE(140371)), NM(1497), SITE(140372)), NM(27), Value(t223293), SITE(140373)); t223293; });
(void)({ const double t223294 = 64.0; set(get(get(self, NM(3268), SITE(140374)), NM(1497), SITE(140375)), NM(40), Value(t223294), SITE(140376)); t223294; });
return self;
}
// function 134226
Value w15582(const Call& c) { (void)c;     Value a2_91542 = c[0]; Value b_91543 = c[1]; 
return Value(({ Value t224202 = get(b_91543, NM(77), SITE(141191)); (num(t224202) - num(get(a2_91542, NM(77), SITE(141192)))); }));
}
// function 134468
Value w15614(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91620 = c.fn->held_()[0];  Value v_91621 = c[0]; Value k_91622 = c[1]; 
return ({ const Value t224349[] = {Value((num(v_91621) / Jmax(0.04, num(element(get(i_91620, NM(204), SITE(141314)), k_91622))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224349, uint32_t(3)); });
}
// facing 134678
Value w15628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91765 = c[0]; Value turn5_91766 = c[1]; Value who4_91767 = c[2]; 
double c2_91768 = ({ double t224691 = std::fabs(({ double t224686 = ({ Value t224684 = element(turn5_91766, 8.0); (num(t224684) * num(element(at14_91765, 0.0))); }); (t224686 + ({ Value t224685 = element(turn5_91766, 10.0); (num(t224685) * num(element(at14_91765, 2.0))); })); })); (t224691 / ({ const double t224690 = ({ double t224689 = ({ Value t224687 = element(turn5_91766, 8.0); Jhypot(num(t224687), num(element(turn5_91766, 10.0))); }); (t224689 * ({ Value t224688 = element(at14_91765, 0.0); Jhypot(num(t224688), num(element(at14_91765, 2.0))); })); }); truthy(t224690) ? t224690 : 1.0; })); });
if (!truthy(who4_91767)) {
return ({ const Value t224692[] = {Value(c2_91768), Value(0.77), Value(0.82)}; call(G.ease_223, undefined, t224692, uint32_t(3)); });
}
Value t_91769 = ({ const Value t224693 = get(get(self, NM(979), SITE(141627)), NM(123), SITE(141628)); truthy(t224693) ? t224693 : Value(0.0); }); Value w_91770 = ({ const Value t224695 = who4_91767; Value t224694 = get(t224695, NM(3357), SITE(141629)); if (!truthy(t224694)) { t224694 = made(SHAPE(2172), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t224695, NM(3357), t224694, SITE(141630)); } t224694; }); double d_91771 = (num(t_91769) - num(get(w_91770, NM(122), SITE(141631))));
if (((d_91771 < 0.0) || (d_91771 > 0.6))) {
{
(void)({ const double t224697 = ({ const double t224696 = ((c2_91768 > 0.79) ? 1.0 : 0.0); set(w_91770, NM(167), Value(t224696), SITE(141632)); t224696; }); set(w_91770, NM(504), Value(t224697), SITE(141633)); t224697; });
(void)({ const double t224698 = (-9.0); set(w_91770, NM(53), Value(t224698), SITE(141634)); t224698; });
}
} else {
if (truthy(d_91771)) {
{
Value to_91772 = ((c2_91768 > 0.87) ? Value(1.0) : ((c2_91768 < 0.7) ? Value(0.0) : get(w_91770, NM(504), SITE(141635))));
if ((!equal(to_91772, get(w_91770, NM(504), SITE(141636))) && (((((num(t_91769) - num(get(w_91770, NM(53), SITE(141637)))) > 1.2) || less(t_91769, get(w_91770, NM(53), SITE(141638)), 0)) || (c2_91768 > 0.96)) || (c2_91768 < 0.3)))) {
{
(void)({ const Value t224699 = to_91772; set(w_91770, NM(504), t224699, SITE(141639)); t224699; });
(void)({ const Value t224700 = t_91769; set(w_91770, NM(53), t224700, SITE(141640)); t224700; });
}
}
(void)({ const Value t224701 = w_91770; const Value t224703 = get(t224701, NM(167), SITE(141641)); const Value t224704 = add(t224703, ({ const Value t224705[] = {Value(({ Value t224706 = get(w_91770, NM(504), SITE(141642)); (num(t224706) - num(get(w_91770, NM(167), SITE(141643)))); })), Value(((-d_91771) / 0.15)), Value((d_91771 / 0.15))}; call(G.clamp4_220, undefined, t224705, uint32_t(3)); })); set(t224701, NM(167), t224704, SITE(141644)); t224704; });
}
}
}
(void)({ const Value t224707 = t_91769; set(w_91770, NM(122), t224707, SITE(141645)); t224707; });
return get(w_91770, NM(167), SITE(141646));
}
// function 134914
Value w15660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91963 = c.fn->held_()[0];  const Value t225105 = listOf(c[0]); Value b_91964 = element(t225105, 0.0); Value h4_91965 = element(t225105, 1.0); Value c2_91966 = element(t225105, 2.0); 
return ({ Arr* t225106 = array(2); spread(t225106, ({ const Value t225107 = self; ({ const Value t225108[] = {b_91964, h4_91965, o_91963}; invoke(t225107, NM(53), SITE(141948), t225108, uint32_t(3)); }); })); t225106->push(c2_91966); Value{t225106}; });
}
// function 134986
Value w15679(const Call& c) { (void)c;   const Value w_92048 = c.fn->held_()[0];  const Value t225261 = listOf(c[0]); Value u_92055 = element(t225261, 0.0); Value v_92056 = element(t225261, 1.0); Value c2_92057 = element(t225261, 2.0); 
return listed({add(u_92055, Value((num(w_92048) * 0.85))), Value((num(v_92056) - 0.3)), c2_92057});
}
// door 136342
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92408 = c[0]; 
Value I2_92409 = TX(13678);
(void)({ const Value t227031 = D9_92408; ({ const Value t227032[] = {I2_92409, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t227031, NM(181), SITE(142902), t227032, uint32_t(2)); }); });
(void)({ const Value t227033 = D9_92408; ({ const Value t227034[] = {I2_92409, Value(0.4), TX(1424), Value(0.7)}; invoke(t227033, NM(47), SITE(142903), t227034, uint32_t(4)); }); });
(void)({ const Value t227035 = D9_92408; ({ const Value t227036[] = {({ const Value t227037 = D9_92408; ({ const Value t227038[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227037, NM(82), SITE(142904), t227038, uint32_t(5)); }); }), TX(1424)}; invoke(t227035, NM(181), SITE(142905), t227036, uint32_t(2)); }); });
(void)({ const Value t227039 = D9_92408; ({ const Value t227040[] = {({ const Value t227041 = D9_92408; ({ const Value t227042[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227041, NM(82), SITE(142906), t227042, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227039, NM(181), SITE(142907), t227040, uint32_t(4)); }); });
(void)({ const Value t227043 = D9_92408; ({ const Value t227044[] = {TX(13679), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227043, NM(181), SITE(142908), t227044, uint32_t(4)); }); });
(void)({ const Value t227045 = D9_92408; ({ const Value t227046[] = {TX(13680), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227045, NM(183), SITE(142909), t227046, uint32_t(5)); }); });
(void)({ const Value t227047 = D9_92408; ({ const Value t227048[] = {TX(13681), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227047, NM(181), SITE(142910), t227048, uint32_t(4)); }); });
(void)({ const Value t227049 = D9_92408; ({ const Value t227050[] = {TX(13681), Value(0.4), TX(1424), Value(0.8)}; invoke(t227049, NM(47), SITE(142911), t227050, uint32_t(4)); }); });
(void)({ const Value t227051[] = {D9_92408, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227051, uint32_t(4)); });
return undefined;
}
// door 136391
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92415 = c[0]; 
Value I2_92416 = TX(13686);
(void)({ const Value t227076 = D9_92415; ({ const Value t227077[] = {I2_92416, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227076, NM(181), SITE(142922), t227077, uint32_t(2)); }); });
(void)({ const Value t227078 = D9_92415; ({ const Value t227079[] = {I2_92416, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227078, NM(47), SITE(142923), t227079, uint32_t(4)); }); });
for (Walk t227080(listed({Value(20.0), Value(36.0), Value(52.0)})); t227080.next();) { Value b_92417 = t227080.now();
(void)({ const Value t227081 = D9_92415; ({ const Value t227082[] = {listed({listed({b_92417, Value(8.6)}), listed({Value((num(b_92417) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227081, NM(183), SITE(142924), t227082, uint32_t(4)); }); });
}
(void)({ const Value t227083 = D9_92415; ({ const Value t227084[] = {TX(13687), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227083, NM(181), SITE(142925), t227084, uint32_t(4)); }); });
(void)({ const Value t227085 = D9_92415; ({ const Value t227086[] = {TX(13688), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227085, NM(183), SITE(142926), t227086, uint32_t(5)); }); });
(void)({ const Value t227087 = D9_92415; ({ const Value t227088[] = {({ const Value t227089 = D9_92415; ({ const Value t227090[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227089, NM(82), SITE(142927), t227090, uint32_t(5)); }); }), TX(1424)}; invoke(t227087, NM(181), SITE(142928), t227088, uint32_t(2)); }); });
(void)({ const Value t227091 = D9_92415; ({ const Value t227092[] = {({ const Value t227093 = D9_92415; ({ const Value t227094[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227093, NM(82), SITE(142929), t227094, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227091, NM(181), SITE(142930), t227092, uint32_t(4)); }); });
(void)({ const Value t227095 = D9_92415; ({ const Value t227096[] = {TX(13689), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227095, NM(183), SITE(142931), t227096, uint32_t(4)); }); });
(void)({ const Value t227097 = D9_92415; ({ const Value t227098[] = {TX(13690), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227097, NM(181), SITE(142932), t227098, uint32_t(2)); }); });
(void)({ const Value t227099[] = {D9_92415, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227099, uint32_t(4)); });
return undefined;
}
// door 136433
Value w15777(const Call& c) { (void)c;     Value D9_92421 = c[0]; Value P14_92422 = c[1]; 
Value K_92423 = ({ const Value t227122 = D9_92421; ({ const Value t227123[] = {TX(13694)}; invoke(t227122, NM(221), SITE(142943), t227123, uint32_t(1)); }); });
(void)({ const Value t227124 = get(D9_92421, NM(3375), SITE(142944)); ({ const Value t227125[] = {K_92423, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227124, NM(181), SITE(142945), t227125, uint32_t(2)); }); });
(void)({ const Value t227126 = get(D9_92421, NM(3375), SITE(142946)); ({ const Value t227127[] = {K_92423, Value(0.3), TX(1424), Value(0.6)}; invoke(t227126, NM(183), SITE(142947), t227127, uint32_t(4)); }); });
(void)({ const Value t227128 = get(D9_92421, NM(3375), SITE(142948)); ({ const Value t227129[] = {({ const Value t227130 = D9_92421; ({ const Value t227131[] = {TX(13695)}; invoke(t227130, NM(221), SITE(142949), t227131, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227128, NM(181), SITE(142950), t227129, uint32_t(2)); }); });
(void)({ const Value t227132 = D9_92421; ({ const Value t227133[] = {made(SHAPE(2176), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227132, NM(1098), SITE(142951), t227133, uint32_t(1)); }); });
(void)({ const Value t227134 = P14_92422; ({ const Value t227135[] = {({ const Value t227136 = D9_92421; ({ const Value t227137[] = {TX(13696), Value(false)}; invoke(t227136, NM(221), SITE(142952), t227137, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227134, NM(183), SITE(142953), t227135, uint32_t(4)); }); });
{ Box* u_92425 = box(Value(46.0));
for (bool t227138 = false;; t227138 = true) { if (t227138) { u_92425 = box(u_92425->v); (void)(u_92425->v = add(u_92425->v, Value(4.0)));
 } if (!less(u_92425->v, Value(104.0), 0)) break;
(void)({ const Value t227139 = P14_92422; ({ const Value t227140[] = {({ const Value t227141 = D9_92421; ({ const Value t227142[] = {({ const Value t227145 = ({ const Value t227143 = D9_92421; ({ const Value t227144[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227143, NM(15), SITE(142954), t227144, uint32_t(3)); }); }); ({ const Value t227146[] = {Value(function(w15778, "", 1, {Value(reinterpret_cast<uint64_t>(u_92425), 0)}, 2))}; invoke(t227145, NM(16), SITE(142955), t227146, uint32_t(1)); }); })}; invoke(t227141, NM(221), SITE(142956), t227142, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227139, NM(181), SITE(142957), t227140, uint32_t(3)); }); });
} }
Value C5_92424 = ({ const Value t227147 = D9_92421; ({ const Value t227148[] = {TX(13697)}; invoke(t227147, NM(221), SITE(142958), t227148, uint32_t(1)); }); });
(void)({ const Value t227149 = P14_92422; ({ const Value t227150[] = {C5_92424, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227149, NM(181), SITE(142959), t227150, uint32_t(2)); }); });
(void)({ const Value t227151 = P14_92422; ({ const Value t227152[] = {C5_92424, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227151, NM(236), SITE(142960), t227152, uint32_t(4)); }); });
(void)({ const Value t227153 = P14_92422; ({ const Value t227154[] = {C5_92424, Value(0.4), TX(1424), Value(0.8)}; invoke(t227153, NM(183), SITE(142961), t227154, uint32_t(4)); }); });
return undefined;
}
// function 136799
Value w15820(const Call& c) { (void)c;      
return Value(0.755);
}
// blades 137019
Value w15842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92688 = c[0]; 
return (equal(side7_92688, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92688, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// function 138802
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93329 = c.fn->held_()[0];  Value q2_93332 = c[0]; 
(void)({ Value t229715 = get(self, NM(799), SITE(144894)); ({ const double t229714 = 0.0; put(t229715, add(i_93329, Value(9.0)), Value(t229714)); t229714; }); });
(void)({ const Value t229716 = TX(2630); set(q2_93332, NM(57), t229716, SITE(144895)); t229716; });
return undefined;
}
// brow 141048
Value w16134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94509 = c[0]; Value r_94510 = c[1]; 
return (truthy(get(self, NM(2405), SITE(147880))) ? ({ const Value t232999 = ({ const Value t232998 = get(get(self, NM(1450), SITE(147876)), NM(3402), SITE(147877)); truthy(t232998) ? t232998 : Value(array()); }); ({ const Value t233000[] = {Value(function(w16135, "", 2, {r_94510, l_94509}, 2)), ({ const Value t233001 = self; ({ const Value t233002[] = {l_94509, r_94510}; invoke(t233001, NM(249), SITE(147878), t233002, uint32_t(2)); }); })}; invoke(t232999, NM(498), SITE(147879), t233000, uint32_t(2)); }); }) : Value(9999.0));
}
// lim2 142639
Value w16303(const Call& c) { (void)c;     Value x_95112 = c[0]; Value t235041 = c[1]; if (t235041.undef()) t235041 = Value(0.0); Value a2_95113 = t235041; Value t235042 = c[2]; if (t235042.undef()) t235042 = Value(1.0); Value b_95114 = t235042; 
return (less(x_95112, a2_95113, 0) ? a2_95113 : (less(x_95112, b_95114, 1) ? b_95114 : x_95112));
}
// function 143263
Value w16352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95259 = c[0]; Value b_95260 = c[1]; 
return Value(({ Value t235912 = ({ const Value t235909 = ({ Value t235908 = get(self, NM(2876), SITE(150752)); element(t235908, get(a2_95259, NM(49), SITE(150753))); }); !t235909.none() ? t235909 : Value((-99.0)); }); (num(t235912) - num(({ const Value t235911 = ({ Value t235910 = get(self, NM(2876), SITE(150754)); element(t235910, get(b_95260, NM(49), SITE(150755))); }); !t235911.none() ? t235911 : Value((-99.0)); }))); }));
}
// function 143757
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value e_95529 = c[0]; 
return Value(({ Value t237163 = ({ const Value t237160[] = {e_95529, TX(14022), TX(1903), TX(14026)}; call(G.at12_4388, undefined, t237160, uint32_t(4)); }); (num(t237163) * num(({ Value t237162 = ({ Value t237161 = get(e_95529, NM(326), SITE(151731)); add(t237161, Value((0.7 * num(get(e_95529, NM(3664), SITE(151732)))))); }); add(t237162, Value((0.06 * num(get(e_95529, NM(263), SITE(151733)))))); }))); }));
}
// function 143849
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95615 = c[0]; 
return Value((({ Value t237807 = ({ const Value t237806[] = {e_95615, TX(166), TX(14003), TX(6573), TX(14059), TX(1762), TX(2085), TX(14041), TX(14028)}; call(G.at12_4388, undefined, t237806, uint32_t(9)); }); (num(t237807) * (equal(get(e_95615, NM(376), SITE(152016)), TX(14028)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 143894
Value w16617(const Call& c) { Globals& G = *now_; (void)c;     Value e_95658 = c[0]; 
return Value(({ Value t238003 = ({ const Value t238001[] = {e_95658}; call(G.eve5_4404, undefined, t238001, uint32_t(1)); }); (num(t238003) * num(({ const Value t238002[] = {e_95658}; call(G.dry5_4402, undefined, t238002, uint32_t(1)); }))); }));
}
// function 144039
Value w16704(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ Value t238520 = get(e_95750, NM(326), SITE(152384)); (num(t238520) * num(({ Value t238519 = ({ const Value t238515 = e_95750; ({ const Value t238516[] = {TX(88), TX(1903)}; invoke(t238515, NM(53), SITE(152385), t238516, uint32_t(2)); }); }); add(t238519, Value((0.4 * num(({ const Value t238517 = e_95750; ({ const Value t238518[] = {TX(1746)}; invoke(t238517, NM(53), SITE(152386), t238518, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 144071
Value w16733(const Call& c) { (void)c;     Value e_95779 = c[0]; 
return Value(({ double t238701 = ({ double t238700 = ({ Value t238697 = ({ const Value t238693 = e_95779; ({ const Value t238694[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238693, NM(395), SITE(152490), t238694, uint32_t(3)); }); }); (num(t238697) * ({ double t238696 = ({ double t238695 = (num(get(e_95779, NM(3664), SITE(152491))) * 1.8); (t238695 + (num(get(e_95779, NM(3663), SITE(152492))) * 1.4)); }); (t238696 + (0.25 * num(get(e_95779, NM(103), SITE(152493))))); })); }); (t238700 * num(({ const Value t238698 = e_95779; ({ const Value t238699[] = {TX(1854), TX(57)}; invoke(t238698, NM(53), SITE(152494), t238699, uint32_t(2)); }); }))); }); (t238701 * double(less(get(e_95779, NM(104), SITE(152495)), Value(17.0), 1))); }));
}
// function 144079
Value w16741(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value((({ double t238761 = ({ Value t238759 = ({ const Value t238757 = e_95787; ({ const Value t238758[] = {TX(52)}; invoke(t238757, NM(53), SITE(152528), t238758, uint32_t(1)); }); }); (num(t238759) * double(!equal(get(e_95787, NM(376), SITE(152529)), TX(14040)))); }); (t238761 * num(({ Value t238760 = get(e_95787, NM(263), SITE(152530)); add(t238760, get(e_95787, NM(3664), SITE(152531))); }))); }) * 0.7));
}
// warm 144934
Value w16884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96220 = c[0]; 
if (truthy(({ const Value t240550 = ({ const bool t240549 = less(get(self, NM(119), SITE(154084)), Value(0.004), 1); !t240549 ? Value(t240549) : ({ const Value t240548 = self; invoke(t240548, NM(3629), SITE(154085), nullptr, uint32_t(0)); }); }); !truthy(t240550) ? t240550 : Value(equal(get(get(get(self, NM(182), SITE(154086)), NM(1991), SITE(154087)), NM(520), SITE(154088)), TX(13998))); }))) {
for (Walk t240551(({ const Value t240552 = L3_96220; ({ const Value t240553[] = {Value(0.0), Value(6.0)}; invoke(t240552, NM(211), SITE(154089), t240553, uint32_t(2)); }); })); t240551.next();) { Value k_96221 = t240551.now();
(void)({ const Value t240554 = self; ({ const Value t240555[] = {k_96221}; invoke(t240554, NM(1208), SITE(154090), t240555, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145561
Value w16948(const Call& c) { (void)c;   const Value s2_96441 = c.fn->held_()[0]; const Value f3_96442 = c.fn->held_()[1]; const Value g_96443 = c.fn->held_()[2]; Box* extra2_96446 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241512(({ Arr* t241513 = array(4); t241513->push(s2_96441); t241513->push(f3_96442); t241513->push(g_96443); spread(t241513, extra2_96446->v); Value{t241513}; })); t241512.next();) { Value q2_96457 = t241512.now();
{ try {
(void)({ Value t241516; t241516 = ({ const Value t241517 = q2_96457; if (t241517.none()) goto L241515; invoke(t241517, NM(3562), SITE(155076), nullptr, uint32_t(0)); }); L241515: t241516; });
}
 catch (Thrown& t241514) { (void)t241514; 
} }
}
return undefined;
}
// hand7 147609
Value f17181(double u_97454, double l_97455, double w_97456, Value c2_97457, Value x_97446, Value a2_97447, Value b_97448, Value r_97449) { Globals& G = *now_; if (missing(c2_97457)) c2_97457 = G.INK7_4466; 
(void)({ const Value t244469 = c2_97457; set(x_97446, NM(158), t244469, SITE(157519)); t244469; });
(void)({ const double t244470 = w_97456; set(x_97446, NM(162), Value(t244470), SITE(157520)); t244470; });
(void)({ const Value t244471 = x_97446; invoke(t244471, NM(159), SITE(157521), nullptr, uint32_t(0)); });
(void)({ const Value t244472 = x_97446; ({ const Value t244473[] = {a2_97447, b_97448}; invoke(t244472, NM(166), SITE(157522), t244473, uint32_t(2)); }); });
(void)({ const Value t244474 = x_97446; ({ const Value t244475[] = {add(a2_97447, Value(((std::sin((u_97454 * G.TAU65_4464)) * l_97455) * num(r_97449)))), Value((num(b_97448) - ((std::cos((u_97454 * G.TAU65_4464)) * l_97455) * num(r_97449))))}; invoke(t244474, NM(165), SITE(157523), t244475, uint32_t(2)); }); });
(void)({ const Value t244476 = x_97446; invoke(t244476, NM(163), SITE(157524), nullptr, uint32_t(0)); });
return undefined;
}
// flat10 148473
Value w17295(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98090 = c[0]; 
return ({ const Value t246052[] = {({ const Value t246053 = self; ({ const Value t246054[] = {q2_98090}; invoke(t246053, NM(3777), SITE(158906), t246054, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t246052, uint32_t(1)); });
}
// glow 148587
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246135 = get(self, NM(988), SITE(158946)); needObject(t246135); Value c2_98156 = get(t246135, NM(128), SITE(158947)); Value lit6_98157 = get(t246135, NM(204), SITE(158948)); Value thick_98158 = get(t246135, NM(1000), SITE(158949));
if (truthy(({ const bool t246139 = less(lit6_98157, Value(0.04), 0); t246139 ? Value(t246139) : ({ Value t246137; t246137 = ({ const Value t246138 = get(get(self, NM(988), SITE(158950)), NM(1745), SITE(158951)); if (t246138.none()) goto L246136; get(t246138, NM(249), SITE(158952)); }); L246136: t246137; }); }))) {
return undefined;
}
double h4_98159 = Jmin(1.0, (0.35 + (num(thick_98158) * 2.5)));
for (Walk t246140(({ const Value t246142 = get(self, NM(3779), SITE(158953)); truthy(t246142) ? t246142 : Value(array()); })); t246140.next();) { const Value t246141 = listOf(t246140.now()); Value x_98160 = element(t246141, 0.0); Value y_98161 = element(t246141, 1.0); Value e_98162 = element(t246141, 2.0);
{
(void)({ Value t246145 = add(y_98161, Value(1.0)); double t246146 = (13.0 + (24.0 * num(thick_98158))); double t246147 = (11.0 + (20.0 * num(thick_98158))); Value t246148 = (truthy(e_98162) ? ({ const Value t246143 = get(e_98162, NM(128), SITE(158954)); ({ const Value t246144[] = {Value(function(w17307, "", 1, {}, 2))}; invoke(t246143, NM(16), SITE(158955), t246144, uint32_t(1)); }); }) : G.LAMP5_4479); f1760(c2_98156, x_98160, t246145, Value(t246146), Value(t246147), t246148, Value(((0.5 * num(lit6_98157)) * h4_98159))); });
(void)({ const Value t246150 = ({ const Value t246149[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98157}; call(G.css2_1625, undefined, t246149, uint32_t(2)); }); set(c2_98156, NM(25), t246150, SITE(158956)); t246150; });
(void)({ const Value t246151 = c2_98156; ({ const Value t246152[] = {Value((num(x_98160) - 4.0)), Value((num(y_98161) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246151, NM(44), SITE(158957), t246152, uint32_t(4)); }); });
}
}
return undefined;
}
// say5 149167
Value w17351(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98384 = c.fn->held_()[0];  Value k_98396 = c[0]; Value x_98397 = c[1]; Value t246921 = c[2]; if (t246921.undef()) t246921 = Value(0.0); Value near13_98398 = t246921; 
Value w_98399 = element(get(self, NM(2038), SITE(159746)), k_98396);
if (((equal(w_98399, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98399) - num(x_98397)))), near13_98398, 1)) || (equal(x_98397, Value(0.0)) && !equal(w_98399, Value(0.0))))) {
{
(void)({ const Value t246922 = x_98397; put(get(self, NM(2038), SITE(159747)), k_98396, t246922); t246922; });
(void)({ const Value t246923[] = {k_98396, x_98397}; call(send2_98384, undefined, t246923, uint32_t(2)); });
}
}
return undefined;
}
// filling 150071
Value f17444(Value X_98762, double Y_98763, Value x_98639, Box* fuel2_98679, Box* level2_98681) { 
(void)({ const Value t248370 = TX(14302); set(x_98639, NM(25), t248370, SITE(161635)); t248370; });
(void)({ const Value t248371 = x_98639; ({ const Value t248372[] = {fuel2_98679->v, X_98762, Value(Y_98763)}; invoke(t248371, NM(29), SITE(161636), t248372, uint32_t(3)); }); });
(void)({ const Value t248373[] = {X_98762, Value(Y_98763)}; call(level2_98681->v, undefined, t248373, uint32_t(2)); });
return undefined;
}
// wide_ 150093
Value f17447(Value q3_98776, Value x_98639) { 
return ({ double t248399 = (truthy(element(q3_98776, 4.0)) ? 15.0 : 0.0); add(Value(t248399), get(({ const Value t248397 = x_98639; ({ const Value t248398[] = {element(q3_98776, 1.0)}; invoke(t248397, NM(26), SITE(161655), t248398, uint32_t(1)); }); }), NM(27), SITE(161656))); });
}
// function 150148
Value w17458(const Call& c) { (void)c;   const double air_98807 = num(c.fn->held_()[0]); const Value x_98639 = c.fn->held_()[1];  Value s2_98813 = c[0]; Value q2_98814 = c[1]; 
return add(add(s2_98813, f17456(q2_98814, x_98639)), Value(air_98807));
}
// constructor 150503
Value w17487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98911 = c[0]; Value t248749 = c[1]; if (t248749.undef()) t248749 = Value(function(w17488, "get", 0, {}, 2)); Value get_98912 = t248749; 
(void)({ const Value t248750 = h4_98911; set(self, NM(182), t248750, SITE(161905)); t248750; });
(void)({ const Value t248751 = get_98912; set(self, NM(176), t248751, SITE(161906)); t248751; });
(void)({ const Value t248753 = ({ Obj* t248752 = object(1); copyInto(t248752, G.STD_4548); Value{t248752}; }); set(self, NM(16), t248753, SITE(161907)); t248753; });
(void)({ const Value t248754 = TX(1442); set(self, NM(387), t248754, SITE(161908)); t248754; });
(void)({ const double t248755 = 1.0; set(self, NM(481), Value(t248755), SITE(161909)); t248755; });
(void)({ const double t248756 = 0.06; set(self, NM(2131), Value(t248756), SITE(161910)); t248756; });
(void)({ const Value t248757 = Value(object()); set(self, NM(1200), t248757, SITE(161911)); t248757; });
(void)({ const Value t248758 = Value(object()); set(self, NM(167), t248758, SITE(161912)); t248758; });
(void)({ const Value t248759 = Value(object()); set(self, NM(458), t248759, SITE(161913)); t248759; });
(void)({ const Value t248760 = made(SHAPE(2438), {Value(true), Value(true)}); set(self, NM(3841), t248760, SITE(161914)); t248760; });
(void)({ const double t248761 = 0.0; set(self, NM(3842), Value(t248761), SITE(161915)); t248761; });
return self;
}
// none 151488
Value w17552(const Call& c) { (void)c;     Value x_99054 = c[0]; 
(void)({ const double t249198 = 1.0; set(get(x_99054, NM(181), SITE(162309)), NM(1194), Value(t249198), SITE(162310)); t249198; });
return TX(14379);
}
// ask 151679
Value w17607(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14597), TX(14599), TX(14600)}), listed({TX(640), TX(14601), TX(14602)})})});
}
// then 151752
Value w17629(const Call& c) { (void)c;     Value x_99122 = c[0]; Value k_99123 = c[1]; 
return (equal(k_99123, TX(2957)) ? listed({listed({TX(2), TX(14696)}), listed({TX(1392), TX(14681)}), listed({TX(2960), TX(14697), TX(14567)}), listed({TX(2960), TX(14698), TX(14567)}), listed({TX(2), TX(14699)})}) : ({ Arr* t249235 = array(5); spread(t249235, (equal(k_99123, TX(3335)) ? listed({listed({TX(2960), TX(14700), TX(14701)})}) : listed({listed({TX(2), TX(14702)})}))); t249235->push(listed({TX(1392), TX(14703)})); t249235->push(listed({TX(2), TX(14704)})); t249235->push(listed({TX(2), TX(14705), TX(14706)})); spread(t249235, (truthy(get(get(x_99122, NM(181), SITE(162372)), NM(74), SITE(162373))) ? listed({listed({TX(1392), TX(14707)}), listed({TX(2), TX(14708)}), listed({TX(2), TX(14709)}), listed({TX(1392), TX(14710)}), listed({TX(2960), TX(14711), TX(14712)}), listed({TX(2), TX(14713)})}) : listed({listed({TX(1392), TX(14707)}), listed({TX(2), TX(14714)}), listed({TX(1392), TX(14715)}), listed({TX(2), TX(14716)}), listed({TX(1392), TX(14717)}), listed({TX(2960), TX(14718), TX(2057)}), listed({TX(2), TX(14719)})}))); Value{t249235}; }));
}
// title 152224
Value w17763(const Call& c) { (void)c;     Value x_99258 = c[0]; 
return (equal(get(get(get(x_99258, NM(77), SITE(162568)), NM(1983), SITE(162569)), NM(75), SITE(162570)), TX(2964)) ? TX(15239) : (equal(get(get(get(x_99258, NM(77), SITE(162565)), NM(1983), SITE(162566)), NM(75), SITE(162567)), TX(2965)) ? TX(15240) : TX(15241)));
}
// beat 153454
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99630 = c[0]; 
Value cls_99631 = ({ const Value t249939[] = {s2_99630}; call(G.classFor_4775, undefined, t249939, uint32_t(1)); }); Value l_99632 = ({ const Value t249942 = ({ const Value t249940 = global(NM(50), SITE(163038)); ({ const Value t249941[] = {G.RIVALS_4663}; invoke(t249940, NM(442), SITE(163039), t249941, uint32_t(1)); }); }); ({ const Value t249943[] = {Value(function(w17997, "", 1, {cls_99631}, 2))}; invoke(t249942, NM(52), SITE(163040), t249943, uint32_t(1)); }); }); Value id_99633 = ({ const Value t249944[] = {s2_99630, l_99632}; call(G.pick4_4604, undefined, t249944, uint32_t(2)); });
return made(SHAPE(2470), {TX(3176), id_99633, Value(2.0), glue({TX(3504), get(element(G.RIVALS_4663, id_99633), NM(115), SITE(163041)), TX(15375)})});
}
// text 153532
Value w18048(const Call& c) { (void)c;      
return TX(15409);
}
// title 153535
Value w18058(const Call& c) { (void)c;      
return TX(15414);
}
// haggle 153706
Value w18102(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99735 = c[0]; Value id_99736 = c[1]; 
(void)({ const Value t250154[] = {s2_99735}; call(G.free2_4787, undefined, t250154, uint32_t(1)); });
Value l_99737 = ({ const Value t250155 = get(s2_99735, NM(1729), SITE(163211)); ({ const Value t250156[] = {Value(function(w18103, "", 1, {id_99736}, 2))}; invoke(t250155, NM(355), SITE(163212), t250156, uint32_t(1)); }); });
(void)({ const Value t250157[] = {({ const Value t250158 = l_99737; !truthy(t250158) ? t250158 : Value(!truthy(get(l_99737, NM(2081), SITE(163213)))); }), TX(15431)}; call(G.need2_4786, undefined, t250157, uint32_t(2)); });
(void)({ const bool t250159 = true; set(l_99737, NM(2081), Value(t250159), SITE(163214)); t250159; });
Value b_99738 = ({ const Value t250160[] = {get(get(l_99737, NM(930), SITE(163215)), NM(110), SITE(163216))}; call(G.baseOf2_4683, undefined, t250160, uint32_t(1)); }); Value seen2_99739 = ({ Arr* t250161 = array(1); spread(t250161, ({ const Value t250162[] = {({ Arr* t250163 = array(2); spread(t250163, get(l_99737, NM(1895), SITE(163217))); spread(t250163, ({ const Value t250167 = ({ Value t250165; t250165 = ({ const Value t250166 = get(l_99737, NM(2080), SITE(163218)); if (t250166.none()) goto L250164; get(t250166, NM(3891), SITE(163219)); }); L250164: t250165; }); truthy(t250167) ? t250167 : Value(array()); })); Value{t250163}; })}; construct(global(NM(454), SITE(163220)), t250162, uint32_t(1)); })); Value{t250161}; }); Value arg_99740 = ({ const Value t250168[] = {({ const Value t250169 = seen2_99739; ({ const Value t250170[] = {Value(function(w18104, "", 1, {b_99738}, 2))}; invoke(t250169, NM(16), SITE(163221), t250170, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t250168, uint32_t(1)); }); double room8_99741 = (equal(get(l_99737, NM(2041), SITE(163223)), TX(3162)) ? 0.02 : (equal(get(l_99737, NM(2041), SITE(163222)), TX(205)) ? 0.08 : 0.01));
double floor9_99742 = (f4983(get(l_99737, NM(930), SITE(163224))) * 0.96); Value to_99743 = ({ const Value t250171[] = {Value(Jmax(floor9_99742, ({ double t250174 = ({ Value t250173 = get(l_99737, NM(517), SITE(163225)); (num(t250173) * (1.0 - (room8_99741 * num(({ const Value t250172[] = {s2_99735, Value(0.6), Value(1.2)}; call(G.between5_4605, undefined, t250172, uint32_t(3)); }))))); }); (t250174 - (num(arg_99740) * (equal(get(l_99737, NM(2041), SITE(163226)), TX(3162)) ? 0.5 : 0.9))); })))}; call(G.round52_4600, undefined, t250171, uint32_t(1)); });
if (truthy(({ const Value t250177 = ({ const bool t250176 = equal(get(l_99737, NM(2041), SITE(163227)), TX(3162)); !t250176 ? Value(t250176) : ({ const Value t250175[] = {s2_99735, Value(0.25)}; call(G.hit_4606, undefined, t250175, uint32_t(2)); }); }); !truthy(t250177) ? t250177 : Value(!truthy(arg_99740)); }))) {
{
(void)({ const double t250178 = 0.0; set(l_99737, NM(871), Value(t250178), SITE(163228)); t250178; });
(void)({ const bool t250179 = true; set(l_99737, NM(928), Value(t250179), SITE(163229)); t250179; });
(void)({ const Value t250182 = ({ const Value t250180 = get(s2_99735, NM(1729), SITE(163230)); ({ const Value t250181[] = {Value(function(w18105, "", 1, {l_99737}, 2))}; invoke(t250180, NM(52), SITE(163231), t250181, uint32_t(1)); }); }); set(s2_99735, NM(1729), t250182, SITE(163232)); t250182; });
(void)({ const Value t250183[] = {s2_99735, glue({TX(15432), ({ const Value t250184[] = {get(get(l_99737, NM(930), SITE(163233)), NM(110), SITE(163234))}; call(G.a_4628, undefined, t250184, uint32_t(1)); }), TX(15433)})}; call(G.note_4676, undefined, t250183, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250186 = equal(get(l_99737, NM(2041), SITE(163235)), TX(205)); !t250186 ? Value(t250186) : ({ const Value t250185[] = {s2_99735, Value(0.12)}; call(G.hit_4606, undefined, t250185, uint32_t(2)); }); }))) {
{
(void)({ const Value t250189 = ({ const Value t250187 = get(s2_99735, NM(1729), SITE(163236)); ({ const Value t250188[] = {Value(function(w18106, "", 1, {l_99737}, 2))}; invoke(t250187, NM(52), SITE(163237), t250188, uint32_t(1)); }); }); set(s2_99735, NM(1729), t250189, SITE(163238)); t250189; });
(void)({ const Value t250190[] = {s2_99735, glue({TX(15434), ({ const Value t250191[] = {get(get(l_99737, NM(930), SITE(163239)), NM(110), SITE(163240))}; call(G.a_4628, undefined, t250191, uint32_t(1)); }), TX(15435)})}; call(G.note_4676, undefined, t250190, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250192 = get(l_99737, NM(517), SITE(163241)); set(l_99737, NM(1200), t250192, SITE(163242)); t250192; });
(void)({ const double t250193 = Jmin(num(get(l_99737, NM(517), SITE(163243))), num(to_99743)); set(l_99737, NM(517), Value(t250193), SITE(163244)); t250193; });
return undefined;
}
// buy 153728
Value w18107(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99748 = c[0]; Value id_99749 = c[1]; 
(void)({ const Value t250197[] = {s2_99748}; call(G.free2_4787, undefined, t250197, uint32_t(1)); });
Value l_99750 = ({ const Value t250198 = get(s2_99748, NM(1729), SITE(163248)); ({ const Value t250199[] = {Value(function(w18108, "", 1, {id_99749}, 2))}; invoke(t250198, NM(355), SITE(163249), t250199, uint32_t(1)); }); });
(void)({ const Value t250200[] = {l_99750, TX(15428)}; call(G.need2_4786, undefined, t250200, uint32_t(2)); });
(void)({ const Value t250201[] = {Value(less(lengthOf(get(s2_99748, NM(1391), SITE(163250)), SITE(163251)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250201, uint32_t(2)); });
(void)({ const Value t250202[] = {s2_99748, get(l_99750, NM(517), SITE(163252))}; call(G.cash_4789, undefined, t250202, uint32_t(2)); });
(void)f4979(s2_99748, Value((-num(get(l_99750, NM(517), SITE(163253))))), TX(3247));
Value car3_99751 = get(l_99750, NM(930), SITE(163254));
for (Walk t250203(get(l_99750, NM(1895), SITE(163255))); t250203.next();) { Value f3_99753 = t250203.now();
{
Value x_99754 = ({ const Value t250204 = get(car3_99751, NM(1911), SITE(163256)); ({ const Value t250205[] = {Value(function(w18109, "", 1, {f3_99753}, 2))}; invoke(t250204, NM(355), SITE(163257), t250205, uint32_t(1)); }); });
if (truthy(x_99754)) {
(void)({ const bool t250206 = true; set(x_99754, NM(1895), Value(t250206), SITE(163258)); t250206; });
}
}
}
(void)({ const Value t250207 = get(l_99750, NM(517), SITE(163259)); set(car3_99751, NM(1933), t250207, SITE(163260)); t250207; });
(void)({ const Value t250208 = get(s2_99748, NM(1391), SITE(163261)); ({ const Value t250209[] = {car3_99751}; invoke(t250208, NM(2), SITE(163262), t250209, uint32_t(1)); }); });
(void)({ const Value t250212 = ({ const Value t250210 = get(s2_99748, NM(1729), SITE(163263)); ({ const Value t250211[] = {Value(function(w18110, "", 1, {l_99750}, 2))}; invoke(t250210, NM(52), SITE(163264), t250211, uint32_t(1)); }); }); set(s2_99748, NM(1729), t250212, SITE(163265)); t250212; });
(void)({ Value t250215 = get(s2_99748, NM(1925), SITE(163268)); ({ const Value t250214 = add(({ const Value t250213 = get(get(s2_99748, NM(1925), SITE(163266)), NM(2119), SITE(163267)); truthy(t250213) ? t250213 : Value(0.0); }), Value(1.0)); set(t250215, NM(2119), t250214, SITE(163269)); t250214; }); });
(void)({ const Value t250216[] = {s2_99748, ({ const Value t250217[] = {s2_99748, TX(4586), listed({glue({TX(15437), ({ const Value t250218[] = {get(car3_99751, NM(110), SITE(163270))}; call(G.a_4628, undefined, t250218, uint32_t(1)); }), TX(3122), ({ const Value t250219[] = {get(l_99750, NM(517), SITE(163271))}; call(G.money_4599, undefined, t250219, uint32_t(1)); }), TX(2762), (truthy(({ const Value t250221 = get(l_99750, NM(1895), SITE(163273)); ({ const Value t250222[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t250221, NM(55), SITE(163274), t250222, uint32_t(1)); }); })) ? TX(15438) : ({ const Value t250220[] = {get(car3_99751, NM(110), SITE(163272)), TX(15439), TX(15440)}; call(G.by2_4627, undefined, t250220, uint32_t(3)); }))}), glue({({ const Value t250223[] = {get(l_99750, NM(517), SITE(163275))}; call(G.money_4599, undefined, t250223, uint32_t(1)); }), TX(15441), ({ const Value t250224[] = {get(car3_99751, NM(110), SITE(163276))}; call(G.a_4628, undefined, t250224, uint32_t(1)); }), TX(2801)}), glue({({ const Value t250225[] = {({ const Value t250226[] = {get(car3_99751, NM(110), SITE(163277))}; call(G.a_4628, undefined, t250226, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250225, uint32_t(1)); }), TX(15442), ({ const Value t250227[] = {get(l_99750, NM(517), SITE(163278))}; call(G.money_4599, undefined, t250227, uint32_t(1)); }), TX(15443), (truthy(get(l_99750, NM(2080), SITE(163279))) ? TX(15444) : TX(15445))})})}; call(G.say2_4608, undefined, t250217, uint32_t(3)); })}; call(G.note_4676, undefined, t250216, uint32_t(2)); });
return undefined;
}
// function 155766
Value w18371(const Call& c) { (void)c;   const Value c2_100357 = c.fn->held_()[0]; const Value now4_100358 = c.fn->held_()[1]; const Value s2_100355 = c.fn->held_()[2];  const Value t252683 = listOf(c[0]); Value k_100364 = element(t252683, 0.0); Value p_100365 = element(t252683, 1.0); 
return ({ Value t252684 = add(TX(4462), k_100364); f18369(t252684, get(p_100365, NM(115), SITE(165478)), c2_100357, now4_100358, s2_100355); });
}
// function 155776
Value w18382(const Call& c) { (void)c;     Value h4_100386 = c[0]; 
return get(h4_100386, NM(263), SITE(165609));
}
// trap 155801
Value w18405(const Call& c) { Globals& G = *now_; (void)c;     Value i_100421 = c[0]; 
return element(get(element(G.T3_4615, i_100421), NM(1861), SITE(165740)), 2.0);
}
// function 156787
Value w18519(const Call& c) { (void)c;   const Value c2_100676 = c.fn->held_()[0];  Value p_100677 = c[0]; 
return ({ const Value t253632 = p_100677; ({ const Value t253633[] = {Value(0.0), Value(0.0), Value(function(w18520, "", 1, {c2_100676}, 2)), Value(0.0), Value(0.9)}; invoke(t253632, NM(431), SITE(166620), t253633, uint32_t(5)); }); });
}
// ALWAYS 157414
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5006;
}
// run8 157614
Value w18662(const Call& c) { (void)c;     Value G16_100984 = c[0]; 
return Value(({ double t254326 = (truthy(({ const Value t254321 = get(G16_100984, NM(2168), SITE(167299)); !truthy(t254321) ? t254321 : get(G16_100984, NM(555), SITE(167300)); })) ? (({ double t254320 = ({ Value t254319 = get(G16_100984, NM(128), SITE(167296)); (num(t254319) - num(get(G16_100984, NM(1915), SITE(167297)))); }); (t254320 + (num(get(G16_100984, NM(770), SITE(167298))) / 2.0)); }) + 0.1) : 0.0); double t254327 = ({ Value t254323 = ({ Value t254322 = get(get(G16_100984, NM(359), SITE(167301)), NM(7), SITE(167302)); add(t254322, Value((num(get(get(G16_100984, NM(359), SITE(167303)), NM(126), SITE(167304))) * 0.6))); }); (num(t254323) - num(get(G16_100984, NM(128), SITE(167305)))); }); Jmax(Jmax(Jmax(1.95, t254326), t254327), ({ double t254325 = ({ Value t254324 = get(G16_100984, NM(128), SITE(167306)); (num(t254324) - num(get(get(G16_100984, NM(533), SITE(167307)), NM(7), SITE(167308)))); }); (t254325 + (num(get(get(G16_100984, NM(533), SITE(167309)), NM(126), SITE(167310))) * 0.6)); })); }));
}
// lift4 158081
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101082 = c[0]; Value G16_101083 = c[1]; Value up6_101084 = c[2]; Value near13_101085 = c[3]; Value P14_101086 = c[4]; Value s2_101087 = c[5]; 
if (!truthy(get(P14_101086, NM(645), SITE(167488)))) {
return undefined;
}
double deck4_101088 = ({ double t254690 = G.DECK3_4953; Jmax(t254690, num(({ const Value t254689 = ({ Value t254687; t254687 = ({ const Value t254688 = get(s2_101087, NM(930), SITE(167489)); if (t254688.none()) goto L254686; get(t254688, NM(1145), SITE(167490)); }); L254686: t254687; }); !t254689.none() ? t254689 : up6_101084; }))); }); Value c2_101089 = get(P14_101086, NM(128), SITE(167491)); Value R3_101090 = get(P14_101086, NM(336), SITE(167492));
(void)({ const Value t254691[] = {Value(function(w18689, "", 1, {c2_101089, near13_101085, R3_101090, Value(deck4_101088)}, 2))}; call(floor9_101082, undefined, t254691, uint32_t(1)); });
return undefined;
}
// state 158318
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101229 = c[0]; Value s2_101230 = c[1]; Value r_101231 = c[2]; Value touch2_101232 = c[3]; Value n3_101233 = c[4]; 
Value cold3_101234 = ({ const Value t254997 = ({ const Value t254996 = ({ const Value t254995 = get(get(shop2_101229, NM(554), SITE(167751)), NM(977), SITE(167752)); truthy(t254995) ? t254995 : get(get(shop2_101229, NM(167), SITE(167753)), NM(1721), SITE(167754)); }); truthy(t254996) ? t254996 : get(get(shop2_101229, NM(425), SITE(167755)), NM(1133), SITE(167756)); }); truthy(t254997) ? t254997 : Value(!truthy(get(get(shop2_101229, NM(425), SITE(167757)), NM(930), SITE(167758)))); }); Value G16_101235 = get(shop2_101229, NM(425), SITE(167759)); Value run9_101236 = get(shop2_101229, NM(336), SITE(167760)); double x_101237 = (truthy(get(G16_101235, NM(555), SITE(167765))) ? ({ Value t254998 = get(G16_101235, NM(1915), SITE(167761)); Jmax(num(t254998), num(add(get(G16_101235, NM(534), SITE(167762)), Value(0.3)))); }) : ({ Value t254999 = add(get(G16_101235, NM(1915), SITE(167763)), Value(0.1)); Jmin(num(t254999), (num(get(G16_101235, NM(532), SITE(167764))) - 0.35)); })); Value lid6_101238 = ({ const bool t255001 = (!truthy(cold3_101234) && !truthy(get(get(shop2_101229, NM(554), SITE(167766)), NM(371), SITE(167767)))); !t255001 ? Value(t255001) : ({ const Value t255000[] = {shop2_101229, Value(x_101237)}; call(G.lidAt_4989, undefined, t255000, uint32_t(2)); }); });
if (truthy(({ const Value t255002 = run9_101236; !truthy(t255002) ? t255002 : Value(!truthy(get(get(shop2_101229, NM(167), SITE(167768)), NM(1721), SITE(167769)))); }))) {
(void)({ const double t255003 = 1.0; set(get(shop2_101229, NM(167), SITE(167770)), NM(1721), Value(t255003), SITE(167771)); t255003; });
}
if ((equal(({ Value t255005; t255005 = ({ const Value t255006 = run9_101236; if (t255006.none()) goto L255004; get(t255006, NM(49), SITE(167772)); }); L255004: t255005; }), TX(2742)) && ({ Value t255007 = get(run9_101236, NM(853), SITE(167773)); less(t255007, Value((num(get(run9_101236, NM(58), SITE(167774))) - 0.5)), 1); }))) {
(void)({ const double t255008 = 0.0; set(get(shop2_101229, NM(167), SITE(167775)), NM(1721), Value(t255008), SITE(167776)); t255008; });
}
return made(SHAPE(2577), {(equal(r_101231, TX(16358)) ? TX(3950) : (truthy(({ const Value t255009 = lid6_101238; !truthy(t255009) ? t255009 : Value(!truthy(run9_101236)); })) ? TX(1109) : TX(3950))), ({ const Value t255011 = lid6_101238; !truthy(t255011) ? t255011 : ({ Arr* t255010 = array(2); t255010->push(Value(x_101237)); spread(t255010, lid6_101238); Value{t255010}; }); }), Value((less(({ const Value t255012[] = {TX(3950)}; call(touch2_101232, undefined, t255012, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t255013[] = {TX(910)}; call(touch2_101232, undefined, t255013, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t255014[] = {TX(3948)}; call(touch2_101232, undefined, t255014, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t255015[] = {TX(3940)}; call(touch2_101232, undefined, t255015, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t255016[] = {TX(16359)}; call(n3_101233, undefined, t255016, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t255017[] = {TX(16360)}; call(n3_101233, undefined, t255017, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t255018[] = {TX(16359)}; call(touch2_101232, undefined, t255018, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t255019[] = {TX(16360)}; call(touch2_101232, undefined, t255019, uint32_t(1)); })) / 4.0)))), Value((equal(r_101231, TX(9)) || (less(({ const Value t255020[] = {TX(3943)}; call(touch2_101232, undefined, t255020, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t255021[] = {TX(3943)}; call(n3_101233, undefined, t255021, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101231, TX(1743))), (equal(r_101231, TX(8795)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101231, TX(7249))), Value(equal(r_101231, TX(16358))), Value(equal(r_101231, TX(16361))), Value(less(({ const Value t255022[] = {TX(16362)}; call(touch2_101232, undefined, t255022, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101231, TX(16361))), Value(equal(r_101231, TX(3904))), Value(equal(r_101231, TX(16363))), Value(equal(r_101231, TX(16364))), Value(0.0)});
}
// DIM 158637
Value w18812(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5041;
}
// function 159044
Value w18863(const Call& c) { (void)c;     Value c2_101409 = c[0]; 
double u_101410 = (Jmod(num(get(c2_101409, NM(122), SITE(168091))), 27.0) / 5.0); const Value t255472 = c2_101409; needObject(t255472); Value P14_101411 = get(t255472, NM(633), SITE(168092)); Value V3_101412 = get(t255472, NM(2205), SITE(168093)); Value X_101413 = get(t255472, NM(83), SITE(168094));
if (((u_101410 < 1.0) && !truthy(({ const Value t255473 = listed({TX(1966), TX(3316)}); ({ const Value t255474[] = {get(P14_101411, NM(929), SITE(168095))}; invoke(t255473, NM(277), SITE(168096), t255474, uint32_t(1)); }); })))) {
{
double L3_101414 = ({ Value t255475 = get(P14_101411, NM(300), SITE(168097)); (num(t255475) - num(get(P14_101411, NM(12), SITE(168098)))); });
(void)({ const Value t255476 = get(c2_101409, NM(7), SITE(168099)); invoke(t255476, NM(31), SITE(168100), nullptr, uint32_t(0)); });
(void)({ const Value t255477 = get(c2_101409, NM(7), SITE(168101)); invoke(t255477, NM(159), SITE(168102), nullptr, uint32_t(0)); });
Value z0_101415 = ({ const Value t255478[] = {Value(({ Value t255479 = element(get(P14_101411, NM(444), SITE(168103)), 0.0); (num(t255479) - (equal(get(P14_101411, NM(929), SITE(168104)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101413, undefined, t255478, uint32_t(1)); }); Value bin_101416 = ({ const Value t255481 = get(get(P14_101411, NM(53), SITE(168105)), NM(3250), SITE(168106)); !truthy(t255481) ? t255481 : Value(Jmin(num(z0_101415), num(({ const Value t255480[] = {Value((num(get(get(get(P14_101411, NM(53), SITE(168107)), NM(3250), SITE(168108)), NM(7), SITE(168109))) - 0.04))}; call(X_101413, undefined, t255480, uint32_t(1)); })))); });
(void)({ const Value t255482 = get(c2_101409, NM(7), SITE(168110)); ({ const Value t255483[] = {Value(0.0), Value(0.0), ({ const Value t255484 = bin_101416; !t255484.none() ? t255484 : z0_101415; }), get(V3_101412, NM(88), SITE(168111))}; invoke(t255482, NM(214), SITE(168112), t255483, uint32_t(4)); }); });
if (truthy(({ const Value t255485 = bin_101416; !truthy(t255485) ? t255485 : Value(less(z0_101415, bin_101416, 1)); }))) {
(void)({ const Value t255486 = get(c2_101409, NM(7), SITE(168113)); ({ const Value t255487[] = {bin_101416, Value(0.0), Value((num(z0_101415) - num(bin_101416))), Value(({ Value t255488 = get(V3_101412, NM(88), SITE(168114)); (num(t255488) - (1.1 * num(get(V3_101412, NM(135), SITE(168115))))); }))}; invoke(t255486, NM(214), SITE(168116), t255487, uint32_t(4)); }); });
}
if (truthy(({ const Value t255489 = get(P14_101411, NM(2093), SITE(168117)); !truthy(t255489) ? t255489 : Value(!equal(get(P14_101411, NM(929), SITE(168118)), TX(1799))); }))) {
(void)({ const Value t255490 = get(c2_101409, NM(7), SITE(168119)); ({ const Value t255491[] = {({ const Value t255492[] = {add(element(get(P14_101411, NM(444), SITE(168120)), 1.0), Value(0.4))}; call(X_101413, undefined, t255492, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255495 = ({ const Value t255493[] = {Value((num(get(P14_101411, NM(2093), SITE(168121))) - 0.12))}; call(X_101413, undefined, t255493, uint32_t(1)); }); (num(t255495) - num(({ const Value t255494[] = {add(element(get(P14_101411, NM(444), SITE(168122)), 1.0), Value(0.4))}; call(X_101413, undefined, t255494, uint32_t(1)); }))); }))), get(V3_101412, NM(88), SITE(168123))}; invoke(t255490, NM(214), SITE(168124), t255491, uint32_t(4)); }); });
}
(void)({ const Value t255496 = get(c2_101409, NM(7), SITE(168125)); invoke(t255496, NM(290), SITE(168126), nullptr, uint32_t(0)); });
(void)({ const Value t255497 = get(c2_101409, NM(221), SITE(168127)); ({ const Value t255498[] = {({ const Value t255499[] = {Value(0.0)}; call(X_101413, undefined, t255499, uint32_t(1)); }), Value(({ Value t255500 = get(V3_101412, NM(88), SITE(168128)); (num(t255500) - (0.55 * num(get(V3_101412, NM(135), SITE(168129))))); })), Value(function(w18864, "", 1, {c2_101409, P14_101411, Value(L3_101414), Value(u_101410)}, 2))}; invoke(t255497, NM(53), SITE(168130), t255498, uint32_t(3)); }); });
(void)({ const Value t255501 = TX(1443); set(get(c2_101409, NM(7), SITE(168131)), NM(25), t255501, SITE(168132)); t255501; });
(void)({ const Value t255502 = get(c2_101409, NM(7), SITE(168133)); invoke(t255502, NM(38), SITE(168134), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159147
Value w18881(const Call& c) { (void)c;     Value c2_101472 = c[0]; 
if (truthy(({ const Value t255646 = ({ const Value t255644 = listed({TX(1966), TX(3316)}); ({ const Value t255645[] = {get(get(c2_101472, NM(633), SITE(168278)), NM(929), SITE(168279))}; invoke(t255644, NM(277), SITE(168280), t255645, uint32_t(1)); }); }); truthy(t255646) ? t255646 : get(get(c2_101472, NM(77), SITE(168281)), NM(488), SITE(168282)); }))) {
return undefined;
}
{ Box* n3_101473 = box(Value(0.0));
for (bool t255647 = false;; t255647 = true) { if (t255647) { n3_101473 = box(n3_101473->v); (n3_101473->v = Value((num(n3_101473->v) + 1.0)));
 } if (!less(n3_101473->v, Value(4.0), 0)) break;
{
Value u_101474 = ({ Value t255648 = get(c2_101472, NM(122), SITE(168283)); f58(t255648, 0.08, num(n3_101473->v), Value(4.0), undefined); });
(void)({ const Value t255649 = get(c2_101472, NM(221), SITE(168284)); ({ const Value t255650[] = {({ const Value t255651 = c2_101472; ({ const Value t255652[] = {add(get(get(c2_101472, NM(633), SITE(168285)), NM(12), SITE(168286)), Value(0.55))}; invoke(t255651, NM(83), SITE(168287), t255652, uint32_t(1)); }); }), Value(({ Value t255654 = get(get(c2_101472, NM(2205), SITE(168288)), NM(88), SITE(168289)); (num(t255654) - ({ double t255653 = (1.95 + (num(u_101474) * 1.5)); (t255653 * num(get(get(c2_101472, NM(2205), SITE(168290)), NM(135), SITE(168291)))); })); })), Value(function(w18882, "", 1, {u_101474, c2_101472, Value(reinterpret_cast<uint64_t>(n3_101473), 0)}, 2))}; invoke(t255649, NM(53), SITE(168292), t255650, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159430
Value w18926(const Call& c) { (void)c;     Value p2_101588 = c[0]; 
for (Walk t256053(listed({Value((-0.2)), Value(0.22)})); t256053.next();) { Value a2_101589 = t256053.now();
(void)({ const Value t256054 = p2_101588; ({ const Value t256055[] = {a2_101589, Value(0.08), Value(0.08), TX(210)}; invoke(t256054, NM(112), SITE(168528), t256055, uint32_t(4)); }); });
}
(void)({ const Value t256056 = p2_101588; ({ const Value t256057[] = {TX(16491), TX(3909)}; invoke(t256056, NM(217), SITE(168529), t256057, uint32_t(2)); }); });
(void)({ const Value t256058 = p2_101588; ({ const Value t256059[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3981)}; invoke(t256058, NM(126), SITE(168530), t256059, uint32_t(5)); }); });
(void)({ const Value t256060 = p2_101588; ({ const Value t256061[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256060, NM(126), SITE(168531), t256061, uint32_t(5)); }); });
{ double n3_101590 = 0.0;
for (; (n3_101590 < 4.0); (n3_101590 = (n3_101590 + 1.0))) {
(void)({ const Value t256063 = p2_101588; ({ const Value t256064[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101590 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101590 * 0.03)))})}), TX(16476), Value(0.008)}; invoke(t256063, NM(183), SITE(168532), t256064, uint32_t(3)); }); });
} }
(void)({ const Value t256065 = p2_101588; ({ const Value t256066[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256065, NM(255), SITE(168533), t256066, uint32_t(3)); }); });
(void)({ const Value t256067 = p2_101588; ({ const Value t256068[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256067, NM(112), SITE(168534), t256068, uint32_t(4)); }); });
return undefined;
}
// function 159839
Value w18952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101656 = c.fn->held_()[0];  Value p_101657 = c[0]; 
return ({ const Value t256217[] = {p_101657, get(c2_101656, NM(122), SITE(168637)), made(SHAPE(1007), {get(get(c2_101656, NM(77), SITE(168638)), NM(3945), SITE(168639))})}; call(G.cold2_5050, undefined, t256217, uint32_t(3)); });
}
// function 160156
Value w19023(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160381
Value w19051(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101866 = truthy(c.fn->held_()[0]); const Value shop2_101854 = c.fn->held_()[1];  Value p3_101894 = c[0]; 
(void)({ const Value t256959 = p3_101894; ({ const Value t256960[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t256959, NM(315), SITE(169153), t256960, uint32_t(3)); }); });
(void)({ const Value t256961 = p3_101894; ({ const Value t256962[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16578), G.INK13_5082, Value(0.03)}; invoke(t256961, NM(126), SITE(169154), t256962, uint32_t(7)); }); });
(void)({ const Value t256963 = p3_101894; ({ const Value t256964[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4102), Value(0.0)}; invoke(t256963, NM(126), SITE(169155), t256964, uint32_t(6)); }); });
(void)({ const Value t256965 = p3_101894; ({ const Value t256966[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t256965, NM(126), SITE(169156), t256966, uint32_t(6)); }); });
(void)({ const Value t256967 = p3_101894; ({ const Value t256968[] = {TX(8455), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t256967, NM(122), SITE(169157), t256968, uint32_t(7)); }); });
(void)({ const Value t256969 = p3_101894; ({ const Value t256970[] = {TX(16579), Value(0.5), Value(0.3), Value(0.055), TX(3823)}; invoke(t256969, NM(122), SITE(169158), t256970, uint32_t(5)); }); });
(void)({ const Value t256971 = p3_101894; ({ const Value t256972[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16580), G.INK13_5082, Value(0.004)}; invoke(t256971, NM(126), SITE(169159), t256972, uint32_t(7)); }); });
(void)({ const Value t256973 = p3_101894; ({ const Value t256974[] = {Value(0.3), Value(0.855), Value(function(w19052, "", 1, {}, 2))}; invoke(t256973, NM(431), SITE(169160), t256974, uint32_t(3)); }); });
if (truck3_101866) {
{
(void)({ const Value t256975 = p3_101894; ({ const Value t256976[] = {TX(16581), TX(16582)}; invoke(t256975, NM(217), SITE(169161), t256976, uint32_t(2)); }); });
(void)({ const Value t256977 = p3_101894; ({ const Value t256978[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4068), Value(0.02)}; invoke(t256977, NM(183), SITE(169162), t256978, uint32_t(3)); }); });
(void)({ const Value t256979 = p3_101894; ({ const Value t256980[] = {TX(16583), TX(4455), Value(0.0)}; invoke(t256979, NM(217), SITE(169163), t256980, uint32_t(3)); }); });
}
} else {
(void)({ const Value t256981 = p3_101894; ({ const Value t256982[] = {Value(0.82), Value(0.82), Value(function(w19053, "", 1, {}, 2))}; invoke(t256981, NM(431), SITE(169164), t256982, uint32_t(3)); }); });
}
(void)({ const Value t256983 = p3_101894; ({ const Value t256984[] = {({ const Value t256986 = ({ Value t256985 = made(SHAPE(2608), {TX(16584), TX(16585), TX(16586)}); element(t256985, get(get(shop2_101854, NM(554), SITE(169165)), NM(1928), SITE(169166))); }); truthy(t256986) ? t256986 : TX(16587); }), Value(0.27), Value(0.828), Value(0.026), TX(16588)}; invoke(t256983, NM(122), SITE(169167), t256984, uint32_t(5)); }); });
return undefined;
}
// onseat 160879
Value w19142(const Call& c) { (void)c;     Value p_102139 = c[0]; Value x_102140 = c[1]; Value y_102141 = c[2]; Value bottle2_102142 = c[3]; 
(void)({ const Value t257553 = p_102139; ({ const Value t257554[] = {Value((num(x_102140) - 0.9)), Value((num(y_102141) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257553, NM(126), SITE(169513), t257554, uint32_t(6)); }); });
(void)({ const Value t257555 = p_102139; ({ const Value t257556[] = {x_102140, y_102141, Value(function(w19143, "", 1, {bottle2_102142}, 2))}; invoke(t257555, NM(431), SITE(169514), t257556, uint32_t(3)); }); });
return undefined;
}
// function 161868
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value t_102276 = c[0]; 
return Value((num(t_102276) - G.HALF8_5156));
}
// function 162389
Value w19259(const Call& c) { (void)c;   const Value front6_102463 = c.fn->held_()[0]; const Value gone2_102464 = c.fn->held_()[1];  Value q3_102467 = c[0]; 
return Value((({ Value t258177 = element(q3_102467, 0.0); less(t258177, Value((num(front6_102463) - 0.1)), 0); }) && ({ Value t258178 = element(q3_102467, 0.0); less(t258178, add(gone2_102464, Value(0.3)), 1); })));
}
// function 162555
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value k_102613 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102613), 0.0), TX(2886)));
}
// function 163866
Value w19495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103136 = num(c.fn->held_()[0]);  Value p3_103139 = c[0]; 
(void)({ const Value t260470 = p3_103139; ({ const Value t260471[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103136))}), listed({Value(0.02), Value((std::fabs(w_103136) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103136) - 0.04))})}), ({ const Value t260475 = ({ Value t260473; t260473 = ({ const Value t260474 = get(get(get(self, NM(930), SITE(172168)), NM(1146), SITE(172169)), NM(91), SITE(172170)); if (t260474.none()) goto L260472; get(t260474, NM(1961), SITE(172171)); }); L260472: t260473; }); truthy(t260475) ? t260475 : TX(4011); })}; invoke(t260470, NM(221), SITE(172172), t260471, uint32_t(2)); }); });
return undefined;
}
// function 163902
Value w19503(const Call& c) { (void)c;   const Value t_103159 = c.fn->held_()[0];  Value p2_103174 = c[0]; 
(void)({ const Value t260547 = p2_103174; ({ const Value t260548[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16752), Value(0.0)}; invoke(t260547, NM(216), SITE(172244), t260548, uint32_t(6)); }); });
(void)({ const Value t260549 = p2_103174; ({ const Value t260550[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260549, NM(314), SITE(172245), t260550, uint32_t(5)); }); });
(void)({ const Value t260551 = p2_103174; ({ const Value t260552[] = {TX(16753), TX(16754)}; invoke(t260551, NM(217), SITE(172246), t260552, uint32_t(2)); }); });
(void)({ const Value t260553 = p2_103174; ({ const Value t260554[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16755), Value(0.0)}; invoke(t260553, NM(216), SITE(172247), t260554, uint32_t(6)); }); });
(void)({ const Value t260555 = p2_103174; ({ const Value t260556[] = {Value(0.055), Value(0.055), Value(0.018), TX(3774)}; invoke(t260555, NM(112), SITE(172248), t260556, uint32_t(4)); }); });
double f3_103175 = (std::sin((num(t_103159) * 13.0)) * 0.02);
(void)({ const Value t260557 = p2_103174; ({ const Value t260558[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103175))})}), TX(16755), Value(0.02)}; invoke(t260557, NM(183), SITE(172249), t260558, uint32_t(3)); }); });
return undefined;
}
// function 164266
Value w19582(const Call& c) { (void)c;   const Value c2_103347 = c.fn->held_()[0]; const Value t_103348 = c.fn->held_()[1]; const Value kick_103349 = c.fn->held_()[2];  Value p_103351 = c[0]; 
return ({ const Value t261048 = p_103351; ({ const Value t261049[] = {Value((num(get(get(c2_103347, NM(633), SITE(172704)), NM(128), SITE(172705))) - 0.9)), Value(0.02), Value(function(w19583, "", 1, {t_103348, kick_103349}, 2))}; invoke(t261048, NM(431), SITE(172706), t261049, uint32_t(3)); }); });
}
// sign 165526
Value w19758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103980 = c[0]; Value n3_103981 = c[1]; 
return ({ const Value t262574[] = {get(c2_103980, NM(122), SITE(173642)), Value(({ double t262575 = G.GLOW2_5321; (t262575 + (num(n3_103981) * 0.16)); })), Value((({ double t262576 = G.GLOW2_5321; (t262576 + (num(n3_103981) * 0.16)); }) + 0.22))}; call(G.st_5283, undefined, t262574, uint32_t(3)); });
}
// function 165636
Value w19780(const Call& c) { (void)c;     Value u_104040 = c[0]; 
return listed({Value((0.032 - (num(u_104040) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104040) * 5.0)))))});
}
// function 166436
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104470 = c.fn->held_()[0]; const Value v_104471 = c.fn->held_()[1]; Box* i_104468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104465 = c.fn->held_()[3]; const Value r_104469 = c.fn->held_()[4];  Value p_104472 = c[0]; 
return ({ const Value t263968 = p_104472; ({ const Value t263969[] = {u_104470, v_104471, Value(function(w19864, "", 1, {Value(reinterpret_cast<uint64_t>(i_104468), 0), m3_104465, self}, 2)), r_104469}; invoke(t263968, NM(431), SITE(174882), t263969, uint32_t(4)); }); });
}
// function 166553
Value w19895(const Call& c) { (void)c;     Value a2_104571 = c[0]; Value b_104572 = c[1]; 
return Value(({ double t264110 = std::fabs(num(element(b_104572, 1.0))); (t264110 - std::fabs(num(element(a2_104571, 1.0)))); }));
}
// function 166948
Value w19946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104742 = c[0]; 
return Value(({ Value t264617 = element(e2_104742, 0.0); less(t264617, get(self, NM(122), SITE(175351)), 2); }));
}
// function 168177
Value w20123(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105390 = c.fn->held_()[0]; const bool up6_105392 = truthy(c.fn->held_()[1]);  Value p2_105395 = c[0]; 
(void)({ const Value t266200 = p2_105395; ({ const Value t266201[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266200, NM(315), SITE(176154), t266201, uint32_t(4)); }); });
bool sits_105396 = (less(t_105390, Value(4.3), 1) && less(t_105390, Value(7.0), 0));
if (sits_105396) {
(void)({ const Value t266202 = p2_105395; ({ const Value t266203[] = {Value(0.62), Value(0.03), Value(function(w20124, "", 1, {t_105390}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266204[] = {Value(0.62), Value(1.0), Value(({ Value t266207 = ({ const Value t266205[] = {t_105390, Value(4.3), Value(4.6)}; call(G.st3_5365, undefined, t266205, uint32_t(3)); }); (num(t266207) * (1.0 - num(({ const Value t266206[] = {t_105390, Value(6.75), Value(7.0)}; call(G.st3_5365, undefined, t266206, uint32_t(3)); })))); }))}; call(G.mix38_5410, undefined, t266204, uint32_t(3)); }))))}; invoke(t266202, NM(431), SITE(176155), t266203, uint32_t(6)); }); });
} else {
(void)({ const Value t266208[] = {p2_105395, made(SHAPE(2752), {t_105390, (up6_105392 ? TX(790) : Value(0.0)), Value((up6_105392 ? 1.0 : 0.0)), Value(((up6_105392 || (less(t_105390, Value(7.4), 1) && less(t_105390, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105392 ? 1.0 : 0.0)), Value((less(t_105390, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266209[] = {Value((num(t_105390) * 2.4))}; call(G.sin9_5413, undefined, t266209, uint32_t(1)); })))) : (up6_105392 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266210[] = {t_105390, Value(8.4), Value(9.2)}; call(G.st3_5365, undefined, t266210, uint32_t(3)); })))))))})}; call(G.dog_1543, undefined, t266208, uint32_t(2)); });
}
return undefined;
}
// back 168201
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     Value p_105406 = c[0]; Value w_105407 = c[1]; Value h4_105408 = c[2]; 
(void)({ const Value t266217[] = {p_105406, Value((-0.1)), add(w_105407, Value(0.2)), h4_105408, TX(17395), TX(3751)}; call(G.block6_5430, undefined, t266217, uint32_t(6)); });
(void)({ const Value t266218[] = {p_105406, Value(0.7), Value(2.6), Value(1.6), TX(17396)}; call(G.planks3_5439, undefined, t266218, uint32_t(5)); });
for (Walk t266219(listed({Value(0.12), Value(1.02)})); t266219.next();) { Value y_105409 = t266219.now();
(void)({ const Value t266220 = p_105406; ({ const Value t266221[] = {Value(0.72), y_105409, Value(2.56), Value(0.1), TX(17397), G.INK20_5408}; invoke(t266220, NM(126), SITE(176157), t266221, uint32_t(6)); }); });
}
for (Walk t266222(listed({Value(0.13), Value(1.03)})); t266222.next();) { Value y_105410 = t266222.now();
{
(void)({ const Value t266223 = p_105406; ({ const Value t266224[] = {Value(0.6), y_105410, Value(0.5), Value(0.07), TX(5572), G.INK20_5408, Value(0.02)}; invoke(t266223, NM(126), SITE(176158), t266224, uint32_t(7)); }); });
(void)({ const Value t266225 = p_105406; ({ const Value t266226[] = {Value(1.02), add(y_105410, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266225, NM(112), SITE(176159), t266226, uint32_t(5)); }); });
}
}
(void)({ const Value t266227 = p_105406; ({ const Value t266228[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4163), G.INK20_5408, Value(0.015)}; invoke(t266227, NM(126), SITE(176160), t266228, uint32_t(7)); }); });
(void)({ const Value t266229 = p_105406; ({ const Value t266230[] = {Value(1.96), Value(0.9), Value(0.035), TX(3852), G.INK20_5408, Value(0.006)}; invoke(t266229, NM(112), SITE(176161), t266230, uint32_t(6)); }); });
(void)({ const Value t266231 = p_105406; ({ const Value t266232[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266231, NM(126), SITE(176162), t266232, uint32_t(6)); }); });
(void)({ const Value t266233 = p_105406; ({ const Value t266234[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5408, Value(0.02)}; invoke(t266233, NM(126), SITE(176163), t266234, uint32_t(7)); }); });
{ double i_105411 = 0.0;
for (; (i_105411 < 17.0); (i_105411 = (i_105411 + 1.0))) {
{
double a2_105412 = (1.82 + (0.28 * num(({ const Value t266236[] = {Value(1.0), Value(i_105411)}; call(G.hash_224, undefined, t266236, uint32_t(2)); })))); double y_105413 = (0.72 + (0.28 * num(({ const Value t266237[] = {Value(2.0), Value(i_105411)}; call(G.hash_224, undefined, t266237, uint32_t(2)); })))); double r_105414 = (0.06 + (0.13 * num(({ const Value t266238[] = {Value(3.0), Value(i_105411)}; call(G.hash_224, undefined, t266238, uint32_t(2)); }))));
(void)({ const Value t266239 = p_105406; ({ const Value t266240[] = {listed({listed({Value(a2_105412), Value(y_105413)}), listed({Value((a2_105412 + (r_105414 * (num(({ const Value t266241[] = {Value(4.0), Value(i_105411)}; call(G.hash_224, undefined, t266241, uint32_t(2)); })) - 0.35)))), Value((y_105413 - (r_105414 * 0.6)))})}), (truthy(Jmod(i_105411, 3.0)) ? TX(1696) : TX(17398)), Value(0.007)}; invoke(t266239, NM(183), SITE(176164), t266240, uint32_t(3)); }); });
}
} }
(void)({ const Value t266242 = p_105406; ({ const Value t266243[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17399), G.INK20_5408, Value(0.004)}; invoke(t266242, NM(221), SITE(176165), t266243, uint32_t(4)); }); });
(void)({ const Value t266244[] = {p_105406, w_105407, TX(17400), Value(0.06)}; call(G.tarmac2_5429, undefined, t266244, uint32_t(4)); });
{ double i_105415 = 0.0;
for (; (i_105415 < 12.0); (i_105415 = (i_105415 + 1.0))) {
(void)({ const Value t266246 = p_105406; ({ const Value t266247[] = {listed({listed({Value((num(({ const Value t266248[] = {Value(5.0), Value(i_105415)}; call(G.hash_224, undefined, t266248, uint32_t(2)); })) * num(w_105407))), Value(0.06)}), listed({Value(((num(({ const Value t266249[] = {Value(5.0), Value(i_105415)}; call(G.hash_224, undefined, t266249, uint32_t(2)); })) * num(w_105407)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266250[] = {Value(6.0), Value(i_105415)}; call(G.hash_224, undefined, t266250, uint32_t(2)); })))))})}), TX(17383), Value(0.008)}; invoke(t266246, NM(183), SITE(176166), t266247, uint32_t(3)); }); });
} }
(void)({ const Value t266251 = p_105406; ({ const Value t266252[] = {Value(2.65), Value((-0.07)), Value(function(w20128, "", 1, {}, 2))}; invoke(t266251, NM(431), SITE(176167), t266252, uint32_t(3)); }); });
(void)({ const Value t266253 = p_105406; ({ const Value t266254[] = {Value(3.72), Value((-0.06)), Value(function(w20129, "", 1, {}, 2))}; invoke(t266253, NM(431), SITE(176168), t266254, uint32_t(3)); }); });
return undefined;
}
// function 169548
Value w20323(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106011 = c.fn->held_()[0];  Value p2_106021 = c[0]; 
(void)({ const Value t267823 = p2_106021; ({ const Value t267824[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4395), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267823, NM(126), SITE(176928), t267824, uint32_t(8)); }); });
(void)({ const Value t267825 = p2_106021; ({ const Value t267826[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t267827 = p2_106021; ({ const Value t267828[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17606)}), listed({Value(0.4), TX(17659)}), listed({Value(1.0), TX(17660)})}; invoke(t267827, NM(236), SITE(176929), t267828, uint32_t(7)); }); }), Value(0.0)}; invoke(t267825, NM(126), SITE(176930), t267826, uint32_t(6)); }); });
(void)({ const Value t267829 = p2_106021; ({ const Value t267830[] = {Value(0.15), Value(0.055), Value(function(w20324, "", 1, {q2_106011}, 2))}; invoke(t267829, NM(431), SITE(176931), t267830, uint32_t(3)); }); });
(void)({ const Value t267831[] = {p2_106021, Value(0.15), Value(0.225), TX(17567)}; call(G.magnet_5508, undefined, t267831, uint32_t(4)); });
return undefined;
}
// lightout 169895
Value w20386(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20387, "back", 3, {}, 2)), Value(function(w20388, "live", 3, {}, 2)), Value(function(w20389, "over", 1, {}, 2))});
}
// back 170018
Value w20409(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106208 = c.fn->held_()[0];  Value p_106209 = c[0]; Value w_106210 = c[1]; Value h4_106211 = c[2]; 
(void)({ const Value t268479[] = {p_106209, w_106210, h4_106211, ({ Obj* t268480 = object(3); copyInto(t268480, G.NIGHTFIELD_5505); t268480->put(NM(2299), Value(0.9)); t268480->put(NM(2300), Value(0.26)); Value{t268480}; })}; call(G.strip3_5500, undefined, t268479, uint32_t(4)); });
(void)({ const Value t268481[] = {p_106209, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268483; t268483 = ({ const Value t268485 = ({ const Value t268484 = get(q2_106208, NM(302), SITE(177191)); if (t268484.none()) goto L268482; get(t268484, NM(181), SITE(177192)); }); if (t268485.none()) goto L268482; get(t268485, NM(74), SITE(177193)); }); L268482: t268483; })))})}; call(G.rail2_5476, undefined, t268481, uint32_t(5)); });
(void)({ const Value t268486[] = {p_106209, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268486, uint32_t(4)); });
for (Walk t268487(listed({Value(3.0), Value(3.22)})); t268487.next();) { Value a2_106212 = t268487.now();
(void)({ const Value t268488[] = {p_106209, a2_106212, Value(0.0), Value(0.0)}; call(G.hole4_5486, undefined, t268488, uint32_t(4)); });
}
return undefined;
}
// back 170105
Value w20424(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106242 = c.fn->held_()[0];  Value p_106243 = c[0]; Value w_106244 = c[1]; Value h4_106245 = c[2]; 
(void)({ const Value t268586[] = {p_106243, w_106244, h4_106245, made(SHAPE(2792), {listed({TX(17714), TX(17802)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5500, undefined, t268586, uint32_t(4)); });
(void)({ const Value t268587[] = {p_106243, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268589; t268589 = ({ const Value t268591 = ({ const Value t268590 = get(q2_106242, NM(302), SITE(177237)); if (t268590.none()) goto L268588; get(t268590, NM(181), SITE(177238)); }); if (t268591.none()) goto L268588; get(t268591, NM(74), SITE(177239)); }); L268588: t268589; })))})}; call(G.rail2_5476, undefined, t268587, uint32_t(5)); });
(void)({ const Value t268592[] = {p_106243, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268592, uint32_t(4)); });
(void)({ const Value t268593[] = {p_106243, Value(3.98), Value(0.42)}; call(G.eye3_5477, undefined, t268593, uint32_t(3)); });
return undefined;
}
// function 170508
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value p_106459 = c[0]; Value w_106460 = c[1]; Value h4_106461 = c[2]; 
(void)({ const Value t269112 = p_106459; ({ const Value t269113[] = {Value((-0.1)), Value((-0.1)), add(w_106460, Value(0.2)), add(h4_106461, Value(0.2)), TX(17680), Value(0.0)}; invoke(t269112, NM(126), SITE(177484), t269113, uint32_t(6)); }); });
for (Walk t269114(listed({Value(0.12), Value(0.56)})); t269114.next();) { Value a2_106462 = t269114.now();
(void)({ const Value t269115 = p_106459; ({ const Value t269116[] = {a2_106462, Value((num(h4_106461) * 0.42)), Value(0.34), h4_106461, TX(17889), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269115, NM(126), SITE(177485), t269116, uint32_t(8)); }); });
}
(void)({ const Value t269117 = p_106459; ({ const Value t269118[] = {Value((-0.1)), Value((-0.1)), add(w_106460, Value(0.2)), Value((num(h4_106461) * 0.4)), ({ const Value t269119 = p_106459; ({ const Value t269120[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106461) * 0.3)), listed({Value(0.0), TX(17779)}), listed({Value(1.0), TX(17890)})}; invoke(t269119, NM(236), SITE(177486), t269120, uint32_t(6)); }); }), G.INK21_5463}; invoke(t269117, NM(126), SITE(177487), t269118, uint32_t(6)); }); });
(void)({ const Value t269121 = p_106459; ({ const Value t269122[] = {listed({listed({Value((-0.1)), Value((num(h4_106461) * 0.1))}), listed({add(w_106460, Value(0.1)), Value((num(h4_106461) * 0.1))}), listed({add(w_106460, Value(0.1)), Value((num(h4_106461) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106461) * 0.17))})}), TX(17891), Value(0.0)}; invoke(t269121, NM(221), SITE(177488), t269122, uint32_t(3)); }); });
return undefined;
}
// function 170852
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p_106694 = c[0]; Value w_106695 = c[1]; Value h4_106696 = c[2]; 
(void)({ const Value t269709[] = {p_106694, w_106695, h4_106696, TX(17767), TX(17768)}; call(G.night10_5427, undefined, t269709, uint32_t(5)); });
for (Walk t269710(listed({listed({Value(0.12), TX(17771)}), listed({Value(1.42), TX(17772)})})); t269710.next();) { const Value t269711 = listOf(t269710.now()); Value a2_106697 = element(t269711, 0.0); Value c2_106698 = element(t269711, 1.0);
{
(void)({ const Value t269712 = p_106694; ({ const Value t269713[] = {Value((num(a2_106697) - 0.3)), Value((num(h4_106696) * 0.2)), Value(0.72), Value((num(h4_106696) * 0.4)), c2_106698}; invoke(t269712, NM(126), SITE(177764), t269713, uint32_t(5)); }); });
(void)({ const Value t269714 = p_106694; ({ const Value t269715[] = {listed({listed({Value((num(a2_106697) - 0.4)), Value((num(h4_106696) * 0.6))}), listed({add(a2_106697, Value(0.5)), Value((num(h4_106696) * 0.6))}), listed({add(a2_106697, Value(0.36)), Value((num(h4_106696) * 0.74))}), listed({Value((num(a2_106697) - 0.26)), Value((num(h4_106696) * 0.74))})}), TX(17774)}; invoke(t269714, NM(221), SITE(177765), t269715, uint32_t(2)); }); });
(void)({ const Value t269716 = p_106694; ({ const Value t269717[] = {a2_106697, Value((num(h4_106696) * 0.2)), Value(0.16), Value((num(h4_106696) * 0.26)), TX(17737)}; invoke(t269716, NM(126), SITE(177766), t269717, uint32_t(5)); }); });
}
}
(void)({ const Value t269718 = p_106694; ({ const Value t269719[] = {Value((-0.1)), Value((-0.1)), add(w_106695, Value(0.2)), Value((num(h4_106696) * 0.32)), TX(17683), Value(0.0)}; invoke(t269718, NM(126), SITE(177767), t269719, uint32_t(6)); }); });
return undefined;
}
// put 171447
Value w20670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107022 = c[0]; Value S37_107023 = c[1]; 
Value x_107024 = ({ const Value t270577 = get(self, NM(3526), SITE(178335)); invoke(t270577, NM(1991), SITE(178336), nullptr, uint32_t(0)); });
(void)({ const Value t270578 = art2_107022; ({ const Value t270579[] = {made(SHAPE(2864), {({ const Value t270580 = listed({get(S37_107023, NM(49), SITE(178337)), get(S37_107023, NM(179), SITE(178338)), get(get(x_107024, NM(77), SITE(178339)), NM(106), SITE(178340)), get(x_107024, NM(115), SITE(178341)), get(get(get(x_107024, NM(77), SITE(178342)), NM(1983), SITE(178343)), NM(75), SITE(178344))}); invoke(t270580, NM(17), SITE(178345), nullptr, uint32_t(0)); }), get(S37_107023, NM(179), SITE(178346)), get(S37_107023, NM(49), SITE(178347)), get(x_107024, NM(115), SITE(178348)), ({ const Value t270581 = self; ({ const Value t270582[] = {S37_107023}; invoke(t270581, NM(909), SITE(178349), t270582, uint32_t(1)); }); }), x_107024, ({ const Value t270583 = get(self, NM(3526), SITE(178350)); invoke(t270583, NM(846), SITE(178351), nullptr, uint32_t(0)); }), get(S37_107023, NM(1938), SITE(178352))})}; invoke(t270578, NM(448), SITE(178353), t270579, uint32_t(1)); }); });
return undefined;
}
// goto 171773
Value w20730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107102 = restArgs(c, 0); 
(void)({ const Value t271000 = self; invoke(t271000, NM(2102), SITE(178805), nullptr, uint32_t(0)); });
(void)({ const Value t271001 = self; invoke(t271001, NM(900), SITE(178806), nullptr, uint32_t(0)); });
(void)({ const Value t271002 = at14_107102; set(self, NM(53), t271002, SITE(178807)); t271002; });
(void)({ const Value t271003 = null; set(self, NM(301), t271003, SITE(178808)); t271003; });
(void)({ const Value t271004 = self; invoke(t271004, NM(307), SITE(178809), nullptr, uint32_t(0)); });
return undefined;
}
// function 172260
Value w20860(const Call& c) { (void)c;     Value p_107403 = c[0]; Value k_107404 = c[1]; 
return (truthy(p_107403) ? listed({Value(((2.0 * num(k_107404)) + 2.0))}) : Value(array()));
}
// function 172680
Value w20946(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))));
}
// function 173322
Value w20990(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107624 = G.maybe_5643;
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.late2_5644 = m3_107624);
return undefined;
}
// function 173699
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273408 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t273408) ? t273408 : Value(!truthy(call(G.burnable_5719, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273406 = G.host3_5560; ({ const Value t273407[] = {TX(3036)}; invoke(t273406, NM(2317), SITE(181257), t273407, uint32_t(1)); }); }) : call(G.aDown_5716, undefined, nullptr, uint32_t(0)));
}
// function 173813
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107681 = c.fn->held_()[0];   
(void)(G.woke_5743 = ({ const Value t273506 = global(NM(1028), SITE(181349)); invoke(t273506, NM(939), SITE(181350), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273509 = equal(q2_107681, TX(13798)); !t273509 ? Value(t273509) : ({ const Value t273507 = get(G.body2_5553, NM(18), SITE(181351)); ({ const Value t273508[] = {TX(4754)}; invoke(t273507, NM(2346), SITE(181352), t273508, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174125
Value w21129(const Call& c) { (void)c;     Value l_107744 = c[0]; 
return get(l_107744, NM(64), SITE(181598));
}
// rumbleAsk 174180
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273963[] = {TX(18753), TX(18754), listed({listed({Value(0.0), TX(18627)}), listed({Value(2.0), TX(18755)}), listed({Value(1.0), TX(18551)}), listed({Value(3.0), TX(18756)})}), get(get(G.S36_5579, NM(2361), SITE(181836)), NM(3306), SITE(181837)), (truthy(get(G.pad2_5848, NM(101), SITE(181838))) ? TX(2) : call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)))}; call(G.ask_5786, undefined, t273963, uint32_t(5)); }), (truthy(({ const Value t273966 = get(G.pad2_5848, NM(101), SITE(181841)); !truthy(t273966) ? t273966 : get(get(G.S36_5579, NM(2361), SITE(181842)), NM(3306), SITE(181843)); })) ? glue({TX(18757), (truthy(({ const Value t273965 = get(G.rum_5847, NM(2081), SITE(181839)); truthy(t273965) ? t273965 : Value(equal(({ const Value t273964 = G.rum_5847; invoke(t273964, NM(675), SITE(181840), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18089), call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)), TX(18075)}) : TX(2))}) : TX(2))});
}
// open9 174820
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274609 = get(G.S36_5579, NM(2337), SITE(182384)); !truthy(t274609) ? t274609 : Value(!truthy(get(({ const Value t274608[] = {TX(4762)}; call(G.__5552, undefined, t274608, uint32_t(1)); }), NM(952), SITE(182385)))); });
}
// function 174878
Value w21306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274690 = G.tour_5823; ({ const Value t274691[] = {Value((-1.0))}; invoke(t274690, NM(2385), SITE(182437), t274691, uint32_t(1)); }); });
}
// go3 175759
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5883 = false);
if ((!truthy(G.m2_5881) || ({ Value t274922 = G.open10_5882; less(t274922, Value(G.MOST17_5886), 1); }))) {
return undefined;
}
Value more7_107998 = Value(false);
{ try {
(void)(more7_107998 = ({ const Value t274924 = G.m2_5881; ({ const Value t274925[] = {Value(12.0), Value(4.0)}; invoke(t274924, NM(397), SITE(182706), t274925, uint32_t(2)); }); }));
}
 catch (Thrown& t274923) { (void)t274923; Value e_107999 = t274923.v;
(void)({ const Value t274926[] = {listed({listed({TX(13384), ({ Value t274930 = add(get(e_107999, NM(2597), SITE(182708)), TX(197)); add(t274930, ({ const Value t274928 = ({ const Value t274927 = get(e_107999, NM(1491), SITE(182709)); truthy(t274927) ? t274927 : TX(2); }); ({ const Value t274929[] = {Value(0.0), Value(500.0)}; invoke(t274928, NM(211), SITE(182710), t274929, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182707)), undefined, t274926, uint32_t(1)); });
} }
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
if (truthy(more7_107998)) {
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w12, "roadshape.js:52 function"},
{(const void*)f71, "shadows.js:14 dab"},
{(const void*)f76, "shadows.js:27 out10"},
{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)f257, "window.js:8 r"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)f1753, "weather.js:217 sunAt"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)w2204, "roadview.js:727 function"},
{(const void*)f2397, "nevadaview.js:75 chimney2"},
{(const void*)f2492, "nevadaland.js:108 r"},
{(const void*)w2593, "africahouses.js:15 rondavel"},
{(const void*)w2623, "africalittles.js:107 function"},
{(const void*)w2698, "africamarket.js:91 function"},
{(const void*)f2725, "asiaview.js:117 put6"},
{(const void*)w2798, "asiaplaces.js:70 function"},
{(const void*)w2861, "africaplaces.js:90 function"},
{(const void*)f2982, "floridaplaces.js:133 fronts12"}, {(const void*)w2982, "floridaplaces.js:133 fronts12"},
{(const void*)f3188, "mooncity.js:197 warmUp"},
{(const void*)f3243, "moonsky.js:26 cometAt"},
{(const void*)f3304, "moonlockview.js:131 boardFace"},
{(const void*)f3354, "dreamview.js:98 W8"},
{(const void*)f3382, "japankit.js:140 paddies2"},
{(const void*)w3525, "japantokyo.js:217 function"},
{(const void*)f3588, "japansights.js:59 templegate"}, {(const void*)w3588, "japansights.js:59 templegate"},
{(const void*)f3604, "japansights.js:87 warehouses"}, {(const void*)w3604, "japansights.js:87 warehouses"},
{(const void*)f3643, "japanview.js:10 either3"},
{(const void*)f3859, "sites.js:344 tape2"},
{(const void*)w3861, "sites.js:348 function"},
{(const void*)w3937, "form3.js:68 function"},
{(const void*)w4057, "form3.js:195 function"},
{(const void*)f4083, "houses.js:31 street7"},
{(const void*)f4119, "lineup.js:41 crew"},
{(const void*)w4141, "storypeople.js:35 function"},
{(const void*)f4186, "meet.js:17 at14"},
{(const void*)f4187, "meet.js:17 dim12"},
{(const void*)f4196, "meet.js:77 board6"}, {(const void*)w4196, "meet.js:77 board6"},
{(const void*)f4220, "meet.js:114 at14"},
{(const void*)f4256, "tokyo.js:34 hh"}, {(const void*)w4256, "tokyo.js:34 hh"},
{(const void*)w4294, "wetland.js:10 function"},
{(const void*)f4299, "wetland.js:13 W8"},
{(const void*)w4439, "solid.js:67 function"},
{(const void*)w4529, "solid.js:137 function"},
{(const void*)w4598, "traffic.js:380 function"},
{(const void*)f4676, "rear.js:58 X"}, {(const void*)w4676, "rear.js:58 X"},
{(const void*)w4720, "crash.js:130 function"},
{(const void*)w4790, "radio.js:24 function"},
{(const void*)f4867, "builder.js:16 dreamFor"},
{(const void*)w4884, "builder.js:41 function"},
{(const void*)w5070, "career.js:534 function"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)w5144, "career.js:845 function"},
{(const void*)w5163, "career.js:886 south"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)w5314, "shopmarta.js:22 function"},
{(const void*)w5402, "shopollie.js:92 function"},
{(const void*)w5510, "shophome.js:61 function"},
{(const void*)w5566, "shopshed.js:121 view"},
{(const void*)w5604, "shopshed.js:166 function"},
{(const void*)w5670, "shopshed.js:251 view"},
{(const void*)f5679, "shopshed.js:258 x"},
{(const void*)w5705, "shopshed.js:277 view"},
{(const void*)f5734, "shoppaint.js:10 passes"},
{(const void*)w5753, "shoppaint.js:52 function"},
{(const void*)w5856, "shopacts.js:177 function"},
{(const void*)w5861, "shoplines.js:39 function"},
{(const void*)f5863, "shoplife.js:63 weeks3"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w5909, "shopdeal.js:100 function"},
{(const void*)w5947, "shopbig.js:39 at"},
{(const void*)f6097, "shim.js:2 no"}, {(const void*)w6097, "shim.js:2 no"},
{(const void*)w6366, "dials2.js:290 function"},
{(const void*)w6542, "dials.js:169 function"},
{(const void*)w6610, "dials.js:339 wing"},
{(const void*)w6667, "dials.js:421 T"},
{(const void*)w6821, "clocks.js:210 small"},
{(const void*)w6910, "report.js:27 start"},
{(const void*)w6959, "roadshape.js:10 shape"},
{(const void*)w7004, "motion.js:116 near"},
{(const void*)w7208, "germanchurches.js:20 draw"},
{(const void*)w7360, "alpsview.js:133 bees"},
{(const void*)w7514, "germanyland.js:49 glass"},
{(const void*)w7536, "germanyland.js:70 function"},
{(const void*)w7574, "germanyregions.js:8 species"},
{(const void*)w7613, "germanylittles.js:45 whitegate"},
{(const void*)w7663, "europe.js:15 terrace"},
{(const void*)w7664, "europe.js:17 valley"},
{(const void*)w7725, "roadcars.js:84 sledge"},
{(const void*)w7969, "roadround.js:31 step"},
{(const void*)w7987, "traffic.js:31 home"},
{(const void*)w8181, "fauna.js:114 function"},
{(const void*)w8210, "roadbeasts.js:5 P7"},
{(const void*)w8226, "roadside.js:13 paved"},
{(const void*)w8289, "roadyard.js:60 step"},
{(const void*)w8338, "roadstop.js:11 hx3"},
{(const void*)w8364, "roadstop.js:120 others"},
{(const void*)w8809, "stationlife.js:266 water"},
{(const void*)w8853, "roadherd.js:17 function"},
{(const void*)w8900, "paint.js:75 draw"},
{(const void*)w8936, "carpipes.js:18 nums"},
{(const void*)w8961, "carart.js:1310 function"},
{(const void*)w9067, "shopthings.js:1 mouse"},
{(const void*)w9089, "roadage.js:42 lost"},
{(const void*)w9162, "roadage.js:125 function"},
{(const void*)w9279, "clouds.js:143 function"},
{(const void*)w9297, "weather.js:75 pick"},
{(const void*)w9387, "wild.js:107 held"},
{(const void*)w9425, "weatherview.js:45 sky"},
{(const void*)w9440, "weatherview.js:77 function"},
{(const void*)w9455, "weatherview.js:102 sunk"},
{(const void*)w9498, "shopthings.js:31 arc"},
{(const void*)w9635, "shopwrecks.js:110 function"},
{(const void*)w9650, "groundwork.js:28 ease1"},
{(const void*)w9663, "roaddust.js:47 function"},
{(const void*)w9675, "roadpaint.js:13 tarCol"},
{(const void*)w9710, "light.js:155 frac3"},
{(const void*)w9806, "alpssights.js:13 function"},
{(const void*)f9856, "alpssights.js:92 way3"},
{(const void*)w9926, "alpsland.js:10 function"},
{(const void*)w9965, "alpsland.js:70 heartsOf2"},
{(const void*)w9986, "alpsregions.js:28 species"},
{(const void*)w10002, "alpslittles.js:5 umbrella2"},
{(const void*)w10120, "nevadaview.js:41 saguaro"},
{(const void*)w10153, "nevadaview.js:202 ranch"},
{(const void*)w10166, "nevadaview.js:227 function"},
{(const void*)w10195, "nevadaview.js:267 bighorns"},
{(const void*)w10215, "nevadaview.js:282 shield"},
{(const void*)w10242, "nevadaview.js:342 Y"},
{(const void*)w10246, "nevadaland.js:4 sierra"},
{(const void*)w10390, "nevadasights.js:22 function"},
{(const void*)w10420, "nevadasights.js:55 function"},
{(const void*)w10443, "nevadasights.js:84 archdam"},
{(const void*)w10603, "nevadalittles.js:112 muledeer"},
{(const void*)w10858, "africalittles.js:39 baboons"},
{(const void*)w10893, "africalittles.js:64 fruitstall"},
{(const void*)f10957, "africaview.js:29 herd"},
{(const void*)w10969, "africaview.js:35 function"},
{(const void*)w11146, "asiaview.js:18 glow2"},
{(const void*)w11165, "asiaview.js:45 bamboo"},
{(const void*)w11333, "asiaplaces.js:161 function"},
{(const void*)w11356, "asiaplaces.js:187 teafactory"},
{(const void*)w11380, "asiaplaces.js:208 function"},
{(const void*)f11448, "africaplaces.js:128 u"},
{(const void*)w11675, "asiabazaar.js:76 function"},
{(const void*)w11749, "floridaview.js:30 soft4"},
{(const void*)w11751, "floridaview.js:31 royal"},
{(const void*)w11763, "floridaview.js:57 function"},
{(const void*)w11800, "floridaview.js:176 biglobster"},
{(const void*)w11866, "floridaview.js:251 bridgefishers"},
{(const void*)w11937, "floridaplaces.js:29 low5"},
{(const void*)w12000, "floridaplaces.js:194 function"},
{(const void*)w12071, "floridaplaces.js:258 function"},
{(const void*)w12093, "floridaplaces.js:284 function"},
{(const void*)w12120, "floridacity.js:25 at"},
{(const void*)w12171, "florida.js:70 species"},
{(const void*)w12262, "moonstamp.js:35 step2"},
{(const void*)w12273, "moonstamp.js:60 sail"},
{(const void*)w12392, "mooncity.js:5 mixc4"},
{(const void*)w12393, "mooncity.js:5 hx5"},
{(const void*)w12501, "moonlockview.js:60 function"},
{(const void*)w12514, "moonlockview.js:118 height"},
{(const void*)w12548, "moonsights.js:56 picnic"},
{(const void*)w12680, "japankit.js:11 span4"},
{(const void*)w12726, "japankit.js:84 noren"},
{(const void*)w12928, "japanplaces.js:101 foxes"},
{(const void*)w13016, "japanlittles.js:103 manju"},
{(const void*)w13042, "japanlittles.js:130 deers"},
{(const void*)f13218, "rails.js:14 about2"},
{(const void*)w13311, "sites.js:54 stall"},
{(const void*)w13315, "sites.js:59 flag"},
{(const void*)w13320, "sites.js:65 speakers"},
{(const void*)w13329, "sites.js:74 seat"},
{(const void*)w13345, "sites.js:102 power"},
{(const void*)w13424, "sites.js:228 function"},
{(const void*)w13426, "sites.js:229 function"},
{(const void*)w13480, "close.js:7 constructor"},
{(const void*)w13484, "close.js:14 function"},
{(const void*)w13508, "close.js:40 dir"},
{(const void*)w13545, "moon.js:51 function"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)w13613, "moon.js:113 function"},
{(const void*)f13654, "moon.js:145 at14"}, {(const void*)w13654, "moon.js:145 at14"},
{(const void*)w13666, "moon.js:152 function"},
{(const void*)w13719, "moon.js:165 lake"},
{(const void*)w13740, "moon.js:182 free"},
{(const void*)w13743, "moon.js:188 drop"},
{(const void*)w13839, "meet.js:1 TREE"},
{(const void*)w13879, "loose.js:29 tail"},
{(const void*)f14022, "scene.js:118 W8"},
{(const void*)w14036, "scene.js:125 function"},
{(const void*)w14125, "scene.js:206 over"},
{(const void*)w14191, "scene.js:302 back3"},
{(const void*)w14269, "pen.js:29 grad"},
{(const void*)w14279, "pen.js:38 lamp"},
{(const void*)f14287, "pen.js:46 e"},
{(const void*)w14297, "solid.js:5 line4"},
{(const void*)w14397, "traffic.js:215 first"},
{(const void*)w14504, "traffic.js:391 pair2"},
{(const void*)w14545, "traffic.js:466 back"},
{(const void*)w14559, "traffic.js:476 nose"},
{(const void*)w14574, "traffic.js:504 back"},
{(const void*)w14649, "traffic.js:637 face"},
{(const void*)w14784, "young.js:13 function"},
{(const void*)w14785, "young.js:14 ov2"},
{(const void*)w14843, "young.js:439 rear"},
{(const void*)w14924, "street.js:304 bonnet"},
{(const void*)w15163, "groupc.js:169 front"},
{(const void*)w15209, "hoods.js:68 draw"},
{(const void*)w15236, "hoods.js:99 draw"},
{(const void*)f15329, "maker.js:31 id"},
{(const void*)w15390, "herd.js:23 function"},
{(const void*)w15437, "moonview.js:86 moves"},
{(const void*)w15554, "view.js:7 constructor"},
{(const void*)w15582, "view.js:54 function"},
{(const void*)w15614, "view.js:87 function"},
{(const void*)w15628, "view.js:125 facing"},
{(const void*)w15660, "room.js:26 function"},
{(const void*)w15679, "room.js:45 function"},
{(const void*)w15773, "cars2.js:15 door"},
{(const void*)w15775, "cars2.js:27 door"},
{(const void*)w15777, "cars2.js:38 door"},
{(const void*)w15820, "cab.js:56 function"},
{(const void*)w15842, "glass.js:7 blades"},
{(const void*)w15986, "scene.js:406 function"},
{(const void*)w16134, "ride.js:52 brow"},
{(const void*)w16303, "crowd.js:24 lim2"},
{(const void*)w16352, "crowd.js:217 function"},
{(const void*)w16491, "surroundlife.js:89 function"},
{(const void*)w16577, "surroundlife.js:179 function"},
{(const void*)w16617, "surroundlife.js:209 function"},
{(const void*)w16704, "surround.js:102 function"},
{(const void*)w16733, "surround.js:133 function"},
{(const void*)w16741, "surround.js:141 function"},
{(const void*)w16884, "station.js:68 warm"},
{(const void*)w16948, "station.js:188 function"},
{(const void*)f17181, "stage.js:164 hand7"},
{(const void*)w17295, "venue.js:164 flat10"},
{(const void*)w17306, "venue.js:178 glow"},
{(const void*)w17351, "roadfeel.js:11 say5"},
{(const void*)f17444, "tour.js:202 filling"},
{(const void*)f17447, "tour.js:218 wide_"},
{(const void*)w17458, "tour.js:230 function"},
{(const void*)w17487, "pad.js:26 constructor"},
{(const void*)w17552, "story.js:41 none"},
{(const void*)w17607, "story.js:147 ask"},
{(const void*)w17629, "story.js:190 then"},
{(const void*)w17763, "story.js:418 title"},
{(const void*)w17996, "career.js:461 beat"},
{(const void*)w18048, "career.js:496 text"},
{(const void*)w18058, "career.js:499 title"},
{(const void*)w18102, "career.js:555 haggle"},
{(const void*)w18107, "career.js:556 buy"},
{(const void*)w18371, "career.js:1036 function"},
{(const void*)w18382, "career.js:1043 function"},
{(const void*)w18405, "career.js:1052 trap"},
{(const void*)w18519, "shoprudy.js:70 function"},
{(const void*)w18610, "shopollie.js:1 ALWAYS"},
{(const void*)w18662, "shopollie.js:14 run8"},
{(const void*)w18688, "shopollie.js:84 lift4"},
{(const void*)w18739, "shopollie.js:121 state"},
{(const void*)w18812, "shophome.js:1 DIM"},
{(const void*)w18863, "shopdrive.js:59 function"},
{(const void*)w18881, "shopdrive.js:66 function"},
{(const void*)w18926, "shophome.js:39 function"},
{(const void*)w18952, "shophome.js:93 function"},
{(const void*)w19023, "shophome.js:146 function"},
{(const void*)w19051, "shopshed.js:52 function"},
{(const void*)w19142, "shopshed.js:177 onseat"},
{(const void*)w19182, "shopacts.js:169 function"},
{(const void*)w19259, "shoplife.js:35 function"},
{(const void*)w19308, "shoplife.js:52 function"},
{(const void*)w19495, "shop.js:107 function"},
{(const void*)w19503, "shop.js:113 function"},
{(const void*)w19582, "shopdeal.js:54 function"},
{(const void*)w19758, "firstplaces.js:155 sign"},
{(const void*)w19780, "firstevening.js:29 function"},
{(const void*)w19863, "firstevening.js:176 function"},
{(const void*)w19895, "tin.js:16 function"},
{(const void*)w19946, "tin.js:108 function"},
{(const void*)w20123, "weekcard.js:138 function"},
{(const void*)w20127, "weekcard.js:142 back"},
{(const void*)w20323, "storyart.js:93 function"},
{(const void*)w20386, "storyart.js:122 lightout"},
{(const void*)w20409, "storyart.js:132 back"},
{(const void*)w20424, "storyart.js:138 back"},
{(const void*)w20493, "storyart.js:181 function"},
{(const void*)w20566, "storyart.js:207 function"},
{(const void*)w20670, "storyview.js:33 put"},
{(const void*)w20730, "careerview.js:82 goto"},
{(const void*)w20860, "careerview.js:247 function"},
{(const void*)w20946, "main.js:89 function"},
{(const void*)w20990, "main.js:229 function"},
{(const void*)w21044, "main.js:286 function"},
{(const void*)w21076, "main.js:299 function"},
{(const void*)w21129, "main.js:359 function"},
{(const void*)w21164, "main.js:385 rumbleAsk"},
{(const void*)w21285, "main.js:489 open9"},
{(const void*)w21306, "main.js:500 function"},
{(const void*)w21377, "makerwork.js:4 go3"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
